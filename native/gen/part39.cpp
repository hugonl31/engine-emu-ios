#include "game.hpp"
// P15 9265
Value f28(double a2_8765, double b_8766, Value x_8753, double ax2_8758, double w_8757, Box* nx_8760, double z_8756, Value y_8754, double ay2_8759, Box* ny_8761) { 
return listed({({ Value t414 = add(x_8753, Value(((ax2_8758 * a2_8765) * w_8757))); add(t414, Value(((num(nx_8760->v) * b_8766) * z_8756))); }), ({ Value t415 = add(y_8754, Value(((ay2_8759 * a2_8765) * w_8757))); add(t415, Value(((num(ny_8761->v) * b_8766) * z_8756))); })});
}
// function 12082
Value w110(const Call& c) { (void)c;     Value p_9365 = c[0]; 
return element(p_9365, 0.0);
}
// function 18555
Value w156(const Call& c) { (void)c;   const Value f3_9611 = c.fn->held_()[0];  Value L5_9612 = c[0]; 
return made(SHAPE(12), {(({ Value t2136 = element(element(L5_9612, 0.0), 0.0); less(t2136, element(element(L5_9612, (num(lengthOf(L5_9612, SITE(971))) - 1.0)), 0.0), 1); }) ? ({ const Value t2135 = ({ Arr* t2134 = array(1); spread(t2134, L5_9612); Value{t2134}; }); invoke(t2135, NM(59), SITE(970), nullptr, uint32_t(0)); }) : L5_9612), get(f3_9611, NM(152), SITE(972)), get(f3_9611, NM(209), SITE(973))});
}
// function 24163
Value w317(const Call& c) { (void)c;   const Value p_10730 = c.fn->held_()[0]; const Value tone3_10740 = c.fn->held_()[1]; const Value ctx_10722 = c.fn->held_()[2]; const Value d_10729 = c.fn->held_()[3];  Value c2_10848 = c[0]; Value n3_10849 = c[1]; 
return ({ const Value t4548 = element(p_10730, add(TX(369), n3_10849)); !truthy(t4548) ? t4548 : ({ ({ const Value t4544 = ({ const Value t4543[] = {c2_10848}; call(tone3_10740, undefined, t4543, uint32_t(1)); }); set(ctx_10722, NM(289), t4544, SITE(2578)); t4544; }); ({ const double t4545 = (truthy(get(d_10729, NM(189), SITE(2579))) ? 0.8 : 1.5); set(ctx_10722, NM(290), Value(t4545), SITE(2580)); t4545; }); (({ const Value t4546 = ctx_10722; ({ const Value t4547[] = {element(p_10730, add(TX(369), n3_10849))}; invoke(t4546, NM(291), SITE(2581), t4547, uint32_t(1)); }); })); }); });
}
// lens5 25246
Value f358(Value y2_11111, double h4_11112, Value L5_11113, Value ctx_10722, Value tone3_10740) { 
Value g_11114 = ({ const Value t5699 = ctx_10722; ({ const Value t5700[] = {Value(0.0), add(y2_11111, Value(h4_11112)), Value(0.0), Value((num(y2_11111) - h4_11112))}; invoke(t5699, NM(301), SITE(3437), t5700, uint32_t(4)); }); });
(void)({ const Value t5701 = L5_11113; ({ const Value t5702[] = {Value(function(w359, "", 2, {g_11114, L5_11113, tone3_10740}, 2))}; invoke(t5701, NM(21), SITE(3438), t5702, uint32_t(1)); }); });
return g_11114;
}
// function 39407
Value w449(const Call& c) { (void)c; Value self = c.self;  const Value O2_11719 = c.fn->held_()[0]; const Value soft9_11721 = c.fn->held_()[1];  Value a2_11734 = restArgs(c, 0); 
Value g_11735 = ({ const Value t6523 = get(O2_11719, NM(44), SITE(4095)); ({ const Value t6524[] = {self, a2_11734}; invoke(t6523, NM(547), SITE(4096), t6524, uint32_t(2)); }); }); Value add11_11736 = get(g_11735, NM(45), SITE(4097));
(void)({ const Value t6525 = Value(function(w450, "", 2, {soft9_11721, add11_11736}, 0)); set(g_11735, NM(45), t6525, SITE(4098)); t6525; });
return g_11735;
}
// off3 40325
double f528(double i_12381, Value T6_12377, Value PX_12338, Value box11_12340, double pad3_12357, Value right2_12341) { 
const Value t7689 = listOf(element(T6_12377, i_12381)); Value X_12382 = element(t7689, 0.0); Value n3_12383 = element(t7689, 1.0); Value q2_12384 = element(t7689, 2.0); Value a2_12385 = ({ const Value t7690[] = {X_12382, n3_12383}; call(PX_12338, undefined, t7690, uint32_t(2)); }); Value e_12386 = ({ const Value t7691[] = {X_12382, q2_12384}; call(PX_12338, undefined, t7691, uint32_t(2)); });
return ((Jmax(num(a2_12385), num(e_12386)) < (num(get(box11_12340, NM(7), SITE(4843))) - pad3_12357)) ? (-1.0) : (less(Value(Jmin(num(a2_12385), num(e_12386))), add(right2_12341, Value(pad3_12357)), 1) ? 1.0 : 0.0));
}
// P15 42194
Value f578(Value c2_12767, Value K2_12761) { 
return ({ const Value t8375 = K2_12761; ({ const Value t8376[] = {({ const Value t8377 = get(K2_12761, NM(207), SITE(5238)); ({ const Value t8378[] = {c2_12767}; invoke(t8377, NM(193), SITE(5239), t8378, uint32_t(1)); }); }), get(get(K2_12761, NM(207), SITE(5240)), NM(104), SITE(5241)), Value(0.1)}; invoke(t8375, NM(556), SITE(5242), t8376, uint32_t(3)); }); });
}
// function 44509
Value w611(const Call& c) { Globals& G = *now_; (void)c;     Value v_13075 = c[0]; Value i_13076 = c[1]; 
return ({ const Value t9249[] = {v_13075, element(G.GLASS4_1360, i_13076), Value(0.56)}; call(G.mix3_265, undefined, t9249, uint32_t(3)); });
}
// function 48970
Value w735(const Call& c) { (void)c;     Value i_13820 = c[0]; 
return Value((equal(get(i_13820, NM(83), SITE(6622)), TX(616)) && equal(get(i_13820, NM(478), SITE(6623)), TX(643))));
}
// function 49831
Value w849(const Call& c) { Globals& G = *now_; (void)c;   const double id_14388 = num(c.fn->held_()[0]); const Value c2_14382 = c.fn->held_()[1]; const Value T6_14385 = c.fn->held_()[2]; const Value look7_14387 = c.fn->held_()[3]; const double m3_14386 = num(c.fn->held_()[4]);  Value p_14394 = c[0]; Value i_14395 = c[1]; 
if (less(({ const Value t11599[] = {Value(id_14388), Value(56.0), i_14395}; call(G.hash_268, undefined, t11599, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t11601 = element(p_14394, 0.0); Value t11602 = element(p_14394, 1.0); Value t11603 = add(Value((id_14388 * 7.0)), i_14395); f846(c2_14382, T6_14385, t11601, t11602, t11603, look7_14387, made(SHAPE(139), {({ const Value t11600 = element(p_14394, 2.0); !t11600.none() ? t11600 : Value(2.0); }), Value(m3_14386)})); });
}
return undefined;
}
// stonesIn 51237
Value f892(Value w_14761, Value a2_14762, Value b_14763) { 
Value l_14764 = Value(array());
if (!equal(get(get(w_14761, NM(104), SITE(8076)), NM(80), SITE(8077)), TX(509))) {
return l_14764;
}
{ double k_14765 = std::ceil((num(a2_14762) / 1000.0));
for (; less(Value((k_14765 * 1000.0)), b_14763, 0); (k_14765 = (k_14765 + 1.0))) {
{
double s2_14766 = (k_14765 * 1000.0);
if (truthy(({ const Value t12452 = get(({ Value t12447 = get(get(w_14761, NM(104), SITE(8078)), NM(675), SITE(8079)); element(t12447, get(({ const Value t12445 = w_14761; ({ const Value t12446[] = {Value(s2_14766)}; invoke(t12445, NM(480), SITE(8080), t12446, uint32_t(1)); }); }), NM(199), SITE(8081))); }), NM(487), SITE(8082)); truthy(t12452) ? t12452 : ({ const Value t12450 = ({ const Value t12448 = w_14761; ({ const Value t12449[] = {Value((s2_14766 - 110.0)), Value((s2_14766 + 110.0))}; invoke(t12448, NM(100), SITE(8083), t12449, uint32_t(2)); }); }); ({ const Value t12451[] = {Value(function(w893, "", 1, {Value(s2_14766)}, 2))}; invoke(t12450, NM(73), SITE(8084), t12451, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t12453 = l_14764; ({ const Value t12454[] = {made(SHAPE(151), {TX(762), Value(s2_14766), Value(Jmod(std::fabs(k_14765), 1000.0))})}; invoke(t12453, NM(2), SITE(8085), t12454, uint32_t(1)); }); });
}
} }
return l_14764;
}
// often 54133
Value f900(Value k_14814, Value id_14815, Value now4_14816, Value road7_14817) { Globals& G = *now_; 
if (equal(id_14815, TX(191))) {
return Value(1.0);
}
Value kind3_14818 = ({ const Value t12568[] = {k_14814}; call(G.kinOf_1733, undefined, t12568, uint32_t(1)); }); Value what_14819 = ((equal(kind3_14818, TX(259)) && (equal(id_14815, TX(493)) || equal(id_14815, TX(509)))) ? TX(763) : kind3_14818); Value h4_14820 = ({ const Value t12569 = get(now4_14816, NM(488), SITE(8196)); !t12569.none() ? t12569 : Value(12.0); }); Value d_14821 = ({ const Value t12570 = get(now4_14816, NM(853), SITE(8197)); !t12570.none() ? t12570 : Value(2.0); }); bool free4_14822 = less(d_14821, Value(4.0), 1); Value wet7_14823 = ({ const Value t12571 = get(now4_14816, NM(754), SITE(8198)); truthy(t12571) ? t12571 : Value(0.0); }); Value snow2_14824 = ({ const Value t12572 = get(now4_14816, NM(561), SITE(8199)); truthy(t12572) ? t12572 : Value(0.0); }); Value dark5_14825 = ({ const Value t12573 = get(now4_14816, NM(65), SITE(8200)); truthy(t12573) ? t12573 : Value(0.0); }); Value T6_14826 = ({ const Value t12574 = get(now4_14816, NM(490), SITE(8201)); !t12574.none() ? t12574 : Value(18.0); });
if (equal(what_14819, TX(179))) {
return ({ const Value t12575[] = {id_14815, now4_14816}; call(G.fieldwork_1749, undefined, t12575, uint32_t(2)); });
}
if (equal(what_14819, TX(764))) {
return Value((0.35 + (0.65 * num(({ const Value t12576[] = {({ double t12578 = (num(snow2_14824) * 3.0); add(Value(t12578), ({ const Value t12577 = get(now4_14816, NM(613), SITE(8202)); truthy(t12577) ? t12577 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12576, uint32_t(1)); })))));
}
if (equal(what_14819, TX(765))) {
{
Value H7_14831 = element(G.HOLIDAY_1745, id_14815);
return Value((truthy(({ const bool t12582 = free4_14822; t12582 ? Value(t12582) : ({ const Value t12581 = H7_14831; !truthy(t12581) ? t12581 : ({ const Value t12579[] = {({ const Value t12580 = get(now4_14816, NM(614), SITE(8203)); !t12580.none() ? t12580 : Value(100.0); }), H7_14831}; call(G.within2_1748, undefined, t12579, uint32_t(2)); }); }); })) ? 0.0 : (((less(h4_14820, Value(6.4), 1) && less(h4_14820, Value(8.7), 0)) || (less(h4_14820, Value(13.8), 1) && less(h4_14820, Value(16.6), 0))) ? 1.6 : 0.0)));
}
}
double q2_14827 = ({ Value t12584 = ({ const Value t12583[] = {((free4_14822 && !(equal(id_14815, TX(509)) && equal(d_14821, Value(5.0)))) ? G.FREE_1735 : G.CARS2_1734), h4_14820}; call(G.at5_1739, undefined, t12583, uint32_t(2)); }); Jpow(num(t12584), G.KEEP_1740); });
Value R6_14828 = element(G.REST2_1743, id_14815); Value rest5_14829 = (truthy(({ const Value t12585 = R6_14828; !truthy(t12585) ? t12585 : Value(free4_14822); })) ? element(R6_14828, (num(d_14821) - 5.0)) : Value(1.0));
if (equal(what_14819, TX(766))) {
(void)(q2_14827 = (({ Value t12587 = ({ const Value t12586[] = {G.HAUL_1736, h4_14820}; call(G.at5_1739, undefined, t12586, uint32_t(2)); }); Jpow(num(t12587), (equal(road7_14817, TX(621)) ? G.HAULS_1741 : G.BACKROAD_1742)); }) * num(rest5_14829)));
} else {
if (equal(what_14819, TX(767))) {
(void)(q2_14827 = (((less(h4_14820, Value(19.0), 1) || less(h4_14820, Value(6.0), 0)) ? 1.8 : 0.6) * num(rest5_14829)));
} else {
if (equal(what_14819, TX(768))) {
(void)(q2_14827 = (Jpow(num(({ const Value t12588[] = {G.SHOP_1737, h4_14820}; call(G.at5_1739, undefined, t12588, uint32_t(2)); })), 0.7) * std::sqrt(num(rest5_14829))));
} else {
if (equal(what_14819, TX(769))) {
(void)(q2_14827 = Jpow(num(({ const Value t12589[] = {G.PLAY_1738, h4_14820}; call(G.at5_1739, undefined, t12589, uint32_t(2)); })), 0.5));
} else {
if (equal(what_14819, TX(770))) {
(void)(q2_14827 = Jmax(q2_14827, 0.55));
} else {
if ((equal(what_14819, TX(771)) || equal(what_14819, TX(259)))) {
{
(void)(q2_14827 = (Jpow(num(({ const Value t12590[] = {G.PLAY_1738, h4_14820}; call(G.at5_1739, undefined, t12590, uint32_t(2)); })), 0.7) * (free4_14822 ? 1.5 : 1.0)));
if ((equal(k_14814, TX(265)) || equal(what_14819, TX(259)))) {
(void)(q2_14827 = ({ double t12598 = q2_14827; (t12598 * ({ double t12597 = ({ Value t12593 = ({ const Value t12591[] = {Value(((num(T6_14826) - 2.0) / 12.0)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t12591, uint32_t(3)); }); (num(t12593) * (1.0 - (0.75 * num(({ const Value t12592[] = {Value((num(wet7_14823) * 2.5))}; call(G.clamp4_264, undefined, t12592, uint32_t(1)); }))))); }); (t12597 * (1.0 - (0.95 * num(({ const Value t12594[] = {({ double t12596 = (num(snow2_14824) * 3.0); add(Value(t12596), ({ const Value t12595 = get(now4_14816, NM(613), SITE(8204)); truthy(t12595) ? t12595 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12594, uint32_t(1)); }))))); })); }));
}
}
} else {
if (equal(what_14819, TX(763))) {
(void)(q2_14827 = ({ double t12604 = q2_14827; (t12604 * ({ Value t12603 = ({ const Value t12599[] = {Value(1.0), element(({ const Value t12600 = element(G.HARDY_1746, id_14815); truthy(t12600) ? t12600 : listed({Value(0.35)}); }), 0.0), ({ const Value t12601[] = {Value((num(wet7_14823) * 2.5))}; call(G.clamp4_264, undefined, t12601, uint32_t(1)); })}; call(G.mix3_265, undefined, t12599, uint32_t(3)); }); (num(t12603) * num(({ const Value t12602[] = {Value((num(add(T6_14826, Value(2.0))) / 12.0)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t12602, uint32_t(3)); }))); })); }));
} else {
if (equal(what_14819, TX(772))) {
(void)(q2_14827 = ({ double t12617 = ({ double t12613 = ({ double t12611 = ({ double t12607 = Jpow(num(({ const Value t12605[] = {G.PLAY_1738, h4_14820}; call(G.at5_1739, undefined, t12605, uint32_t(2)); })), 0.6); (t12607 * num(({ const Value t12606[] = {Value(1.0), Value(((equal(id_14815, TX(509)) || equal(id_14815, TX(493))) ? 0.3 : 0.05)), dark5_14825}; call(G.mix3_265, undefined, t12606, uint32_t(3)); }))); }); (t12611 * num(({ const Value t12608[] = {Value(1.0), element(({ const Value t12609 = element(G.HARDY_1746, id_14815); truthy(t12609) ? t12609 : listed({Value(0.0), Value(0.2)}); }), 1.0), ({ const Value t12610[] = {Value((num(wet7_14823) * 2.5))}; call(G.clamp4_264, undefined, t12610, uint32_t(1)); })}; call(G.mix3_265, undefined, t12608, uint32_t(3)); }))); }); (t12613 * num(({ const Value t12612[] = {Value((num(add(T6_14826, Value(1.0))) / 11.0)), Value(0.06), Value(1.0)}; call(G.clamp4_264, undefined, t12612, uint32_t(3)); }))); }); (t12617 * (1.0 - (0.95 * num(({ const Value t12614[] = {({ double t12616 = (num(snow2_14824) * 3.0); add(Value(t12616), ({ const Value t12615 = get(now4_14816, NM(613), SITE(8205)); truthy(t12615) ? t12615 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12614, uint32_t(1)); }))))); }));
}
}
}
}
}
}
}
}
Value Y_14830 = element(G.YEAR2_1744, id_14815);
if (truthy(Y_14830)) {
(void)(q2_14827 = ({ double t12621 = q2_14827; (t12621 * (1.0 - ({ Value t12620 = element(Y_14830, 1.0); (num(t12620) * (0.5 - (0.5 * std::cos((((({ Value t12619 = ({ const Value t12618 = get(now4_14816, NM(614), SITE(8206)); !t12618.none() ? t12618 : element(Y_14830, 0.0); }); (num(t12619) - num(element(Y_14830, 0.0))); }) / 365.0) * 2.0) * M_PI))))); }))); }));
}
return Value(({ double t12623 = ({ double t12622 = q2_14827; (t12622 * (1.0 - (0.12 * num(wet7_14823)))); }); (t12623 * (1.0 - (0.38 * num(snow2_14824)))); }));
}
// one11 55913
Value f923(double q3_15106, double on14_15107, Value z0_15099, Value z1_15100, Value a2_15097, Value b_15098, Value tint4_15102, double dz_15101) { Globals& G = *now_; 
Value Zn_15108 = (equal(z0_15099, null) ? Value((0.4 * num(add(z1_15100, Value(q3_15106))))) : add(z0_15099, Value(q3_15106))); double n3_15109 = (1.0 / num(Zn_15108)); double f3_15110 = (1.0 / num(add(z1_15100, Value(q3_15106)))); double h4_15111 = (equal(z0_15099, null) ? 64.0 : G.NY2_1786); Value cv_15112 = ({ const Value t13130[] = {add(TX(199), ({ Arr* t13131 = array(6); t13131->push(a2_15097); t13131->push(b_15098); t13131->push(({ const Value t13132 = z0_15099; !t13132.none() ? t13132 : Value((-99.0)); })); t13131->push(z1_15100); t13131->push(Value(q3_15106)); spread(t13131, tint4_15102); const Value t13131r = call(G.key__1798, undefined, t13131->a, uint32_t(t13131->n)); keep(t13131); t13131r; })), Value(G.NX2_1785), Value(h4_15111), Value(function(w924, "", 2, {Value(f3_15110), Value(n3_15109), Value(h4_15111), Value(q3_15106), b_15098, z1_15100, a2_15097, z0_15099, Zn_15108}, 2))}; call(G.bake_1795, undefined, t13130, uint32_t(4)); });
double un2_15113 = (1.0 / num((equal(z0_15099, null) ? Zn_15108 : add(z0_15099, Value(dz_15101)))));
return ({ const Value t13133 = cv_15112; !truthy(t13133) ? t13133 : made(SHAPE(158), {cv_15112, Value(on14_15107), Value((G.APART3_1782 * un2_15113)), Value(un2_15113), Value((1.0 / num(add(z1_15100, Value(dz_15101)))))}); });
}
// straw3 57291
Value f966(Value a2_15356, Value b_15357, Value S44_15335, Value tint4_15330, Value c2_15327, Value w_15328, Value line10_15331) { Globals& G = *now_; 
Value p_15358 = listed({add(element(S44_15335, 0.0), Value(0.13)), add(element(S44_15335, 1.0), Value(0.1))}); Value d_15359 = ({ const Value t13847[] = {Value((num(element(p_15358, 0.0)) - num(a2_15356))), Value((num(element(p_15358, 1.0)) - num(b_15357)))}; call(G.hypot2_1848, undefined, t13847, uint32_t(2)); });
if (less(d_15359, Value(0.36), 1)) {
{
(void)({ Value t13849 = listed({listed({a2_15356, b_15357}), listed({add(a2_15356, Value(0.02)), add(b_15357, Value(0.1))})}); f964(t13849, 0.014, ({ const Value t13848[] = {TX(798)}; call(tint4_15330, undefined, t13848, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
}
(void)({ const Value t13851 = ({ const Value t13850[] = {TX(798)}; call(tint4_15330, undefined, t13850, uint32_t(1)); }); set(c2_15327, NM(289), t13851, SITE(9072)); t13851; });
(void)({ const Value t13853 = ({ const Value t13852[] = {Value(0.014), Value((0.9 * num(w_15328)))}; call(G.max3_1845, undefined, t13852, uint32_t(2)); }); set(c2_15327, NM(290), t13853, SITE(9073)); t13853; });
(void)({ const Value t13854 = c2_15327; invoke(t13854, NM(119), SITE(9074), nullptr, uint32_t(0)); });
(void)({ const Value t13855 = c2_15327; ({ const Value t13856[] = {a2_15356, b_15357}; invoke(t13855, NM(326), SITE(9075), t13856, uint32_t(2)); }); });
(void)({ const Value t13857 = c2_15327; ({ const Value t13858[] = {add(a2_15356, Value(0.01)), add(b_15357, Value(0.09)), element(p_15358, 0.0), element(p_15358, 1.0)}; invoke(t13857, NM(327), SITE(9076), t13858, uint32_t(4)); }); });
(void)({ const Value t13859 = c2_15327; invoke(t13859, NM(291), SITE(9077), nullptr, uint32_t(0)); });
return undefined;
}
// horn3 58101
Value f1069(bool far8_15574, Value q2_15425, bool young2_15430, Value o_15424, bool near15_15435, double m3_15428, Box* c2_15419, bool close3_15436, Value face7_15493, Value id_15431) { Globals& G = *now_; 
if ((!truthy(get(q2_15425, NM(1012), SITE(9440))) || (young2_15430 && !equal(get(q2_15425, NM(1012), SITE(9441)), TX(906))))) {
return undefined;
}
Value col_15575 = ({ const Value t14862 = get(o_15424, NM(1012), SITE(9442)); truthy(t14862) ? t14862 : TX(928); }); Value H7_15576 = ({ const Value t14863[] = {col_15575, TX(926), Value(((truthy(get(q2_15425, NM(987), SITE(9447))) ? 0.5 : (truthy(get(o_15424, NM(1012), SITE(9446))) ? 0.0 : (equal(get(q2_15425, NM(1012), SITE(9445)), TX(929)) ? 0.62 : (truthy(({ const Value t14864 = get(q2_15425, NM(506), SITE(9443)); !truthy(t14864) ? t14864 : get(q2_15425, NM(1013), SITE(9444)); })) ? 0.5 : 0.0)))) + (far8_15574 ? 0.3 : 0.0)))}; call(G.blend3_1878, undefined, t14863, uint32_t(3)); }); Value rings4_15578 = Value(array()); double e_15579 = (far8_15574 ? 0.035 : 0.0);
Value F6_15580 = face7_15493; double sg_15581 = (far8_15574 ? (-1.0) : 1.0);
(void)({ const Value t14865 = c2_15419->v; invoke(t14865, NM(119), SITE(9448), nullptr, uint32_t(0)); });
if (equal(get(q2_15425, NM(1012), SITE(9449)), TX(930))) {
{
if (less(({ const Value t14866[] = {id_15431, Value(47.0)}; call(G.hash_268, undefined, t14866, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_15596 = (0.7 + (0.6 * num(({ const Value t14867[] = {id_15431, Value(48.0)}; call(G.hash_268, undefined, t14867, uint32_t(2)); }))));
if (truthy(F6_15580)) { (void)f1070(listed({listed({Value((sg_15581 * 0.035)), Value(0.1)}), listed({Value((sg_15581 * 0.06)), Value((0.1 + (0.14 * l_15596)))}), listed({Value((sg_15581 * 0.15)), Value((0.1 + (0.2 * l_15596)))})}), 0.034, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 } else { (void)f1070(listed({listed({Value((0.035 + e_15579)), Value(0.095)}), listed({Value((0.02 + e_15579)), Value((0.1 + (0.17 * l_15596)))}), listed({Value((((-0.13) * l_15596) + e_15579)), Value((0.1 + (0.2 * l_15596)))})}), 0.038, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 }
}
}
if (equal(get(q2_15425, NM(1012), SITE(9450)), TX(906))) {
{
if (young2_15430) {
return undefined;
}
if (truthy(F6_15580)) { (void)f1070(listed({listed({Value((sg_15581 * 0.085)), Value(0.09)}), listed({Value((sg_15581 * 0.19)), Value(0.1)}), listed({Value((sg_15581 * 0.2)), Value(0.22)})}), 0.036, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 } else { (void)f1070(listed({listed({Value(((-0.01) + e_15579)), Value(0.1)}), listed({Value((0.05 + e_15579)), Value(0.19)}), listed({Value((0.12 + e_15579)), Value(0.2)})}), 0.038, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 }
}
}
if (equal(get(q2_15425, NM(1012), SITE(9451)), TX(931))) {
(void)f1070(listed({listed({Value((0.0 + e_15579)), Value(0.065)}), listed({Value(((-0.085) + e_15579)), Value(0.035)}), listed({Value(((-0.175) + e_15579)), Value((0.125 + e_15579))})}), 0.05, 0.014, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
}
if (equal(get(q2_15425, NM(1012), SITE(9452)), TX(929))) {
if (truthy(F6_15580)) { (void)f1070(listed({listed({Value((sg_15581 * 0.08)), Value(0.09)}), listed({Value((sg_15581 * 0.42)), Value(0.08)}), listed({Value((sg_15581 * 0.34)), Value(0.34)})}), 0.055, 0.014, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 } else { (void)f1070(listed({listed({Value((0.0 + e_15579)), Value(0.07)}), listed({Value(((-0.34) + e_15579)), Value(0.02)}), listed({Value(((-0.52) + e_15579)), Value(0.2)})}), 0.07, 0.016, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 }
}
if (equal(get(q2_15425, NM(1012), SITE(9453)), TX(932))) {
if (truthy(F6_15580)) { (void)f1070(listed({listed({Value((sg_15581 * 0.07)), Value(0.1)}), listed({Value((sg_15581 * 0.2)), Value(0.2)}), listed({Value((sg_15581 * 0.1)), Value(0.36)})}), 0.038, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 } else { (void)f1070(listed({listed({Value(((-0.01) + e_15579)), Value(0.1)}), listed({Value(((-0.02) + e_15579)), Value(0.25)}), listed({Value((0.06 + e_15579)), Value(0.34)})}), 0.04, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 }
}
if (equal(get(q2_15425, NM(1012), SITE(9454)), TX(506))) {
if (truthy(F6_15580)) { (void)f1070(listed({listed({Value((sg_15581 * 0.09)), Value(0.09)}), listed({Value((sg_15581 * 0.5)), Value(0.04)}), listed({Value((sg_15581 * 0.62)), Value(0.22)})}), 0.05, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 } else { if (far8_15574) { (void)f1070(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 } else { (void)f1070(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 }
 }
}
if (equal(get(q2_15425, NM(1012), SITE(9455)), TX(933))) {
if (truthy(F6_15580)) { (void)f1070(listed({listed({Value((sg_15581 * 0.025)), Value(0.09)}), listed({Value((sg_15581 * 0.03)), Value(0.2)}), listed({Value((sg_15581 * 0.035)), Value(0.26)})}), 0.02, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 } else { (void)f1070(listed({listed({Value((0.03 + e_15579)), Value(0.085)}), listed({Value((0.09 + e_15579)), Value(0.24)}), listed({Value((0.06 + e_15579)), Value(0.34)}), listed({Value((0.0 + e_15579)), Value(0.25)})}), 0.022, 0.01, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 }
}
if (equal(get(q2_15425, NM(1012), SITE(9456)), TX(934))) {
if (truthy(F6_15580)) { (void)f1070(listed({listed({Value((sg_15581 * 0.035)), Value(0.1)}), listed({Value((sg_15581 * 0.1)), Value(0.34)}), listed({Value((sg_15581 * 0.2)), Value(0.52)})}), 0.06, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 } else { (void)f1070(listed({listed({Value((0.05 + e_15579)), Value(0.1)}), listed({Value((0.02 + e_15579)), Value(0.5)}), listed({Value(((-0.34) + e_15579)), Value(0.62)}), listed({Value(((-0.42) + e_15579)), Value(0.34)})}), 0.07, 0.02, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 }
}
if (equal(get(q2_15425, NM(1012), SITE(9457)), TX(935))) {
if (truthy(F6_15580)) { (void)f1070(listed({listed({Value((sg_15581 * 0.04)), Value(0.1)}), listed({Value((sg_15581 * 0.22)), Value(0.2)}), listed({Value((sg_15581 * 0.26)), Value((-0.08))}), listed({Value((sg_15581 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 } else { (void)f1070(listed({listed({Value((0.04 + e_15579)), Value(0.1)}), listed({Value(((-0.16) + e_15579)), Value(0.3)}), listed({Value(((-0.26) + e_15579)), Value((-0.12))}), listed({Value((0.08 + e_15579)), Value((-0.08))})}), 0.085, 0.02, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 }
}
if (equal(get(q2_15425, NM(1012), SITE(9458)), TX(936))) {
if (truthy(F6_15580)) { (void)f1070(listed({listed({Value((sg_15581 * 0.035)), Value(0.09)}), listed({Value((sg_15581 * 0.06)), Value(0.22)}), listed({Value((sg_15581 * 0.03)), Value(0.3)})}), 0.026, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 } else { (void)f1070(listed({listed({Value((0.05 + e_15579)), Value(0.09)}), listed({Value((0.07 + e_15579)), Value(0.2)}), listed({Value((0.02 + e_15579)), Value(0.3)})}), 0.03, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
(void)f1070(listed({listed({Value((0.06 + e_15579)), Value(0.17)}), listed({Value((0.1 + e_15579)), Value(0.19)}), listed({Value((0.12 + e_15579)), Value(0.22)})}), 0.02, MISSING, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
 }
}
if (equal(get(q2_15425, NM(1012), SITE(9459)), TX(937))) {
{
Value A3_15597 = (truthy(F6_15580) ? listed({listed({Value((sg_15581 * 0.03)), Value(0.09)}), listed({Value((sg_15581 * 0.22)), Value(0.26)}), listed({Value((sg_15581 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_15579)), Value(0.09)}), listed({Value(((-0.2) + e_15579)), Value(0.34)}), listed({Value(((-0.04) + e_15579)), Value(0.66)})}));
(void)f1070(A3_15597, 0.03, 0.014, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
for (Walk t14868(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t14868.next();) { const Value t14869 = listOf(t14868.now()); Value t_15598 = element(t14869, 0.0); Value dx_15599 = element(t14869, 1.0); Value dy_15600 = element(t14869, 2.0);
{
double u_15601 = (1.0 - num(t_15598)); double X_15602 = ({ double t14873 = ({ double t14871 = ((u_15601 * u_15601) * num(element(element(A3_15597, 0.0), 0.0))); (t14871 + ({ double t14870 = ((2.0 * u_15601) * num(t_15598)); (t14870 * num(element(element(A3_15597, 1.0), 0.0))); })); }); (t14873 + ({ double t14872 = (num(t_15598) * num(t_15598)); (t14872 * num(element(element(A3_15597, 2.0), 0.0))); })); }); double Y_15603 = ({ double t14877 = ({ double t14875 = ((u_15601 * u_15601) * num(element(element(A3_15597, 0.0), 1.0))); (t14875 + ({ double t14874 = ((2.0 * u_15601) * num(t_15598)); (t14874 * num(element(element(A3_15597, 1.0), 1.0))); })); }); (t14877 + ({ double t14876 = (num(t_15598) * num(t_15598)); (t14876 * num(element(element(A3_15597, 2.0), 1.0))); })); }); double d_15604 = (truthy(F6_15580) ? ((-sg_15581) * 0.6) : 1.0);
(void)f1070(listed({listed({Value(X_15602), Value(Y_15603)}), listed({Value((X_15602 + ((num(dx_15599) * d_15604) * 0.7))), Value((Y_15603 + (num(dy_15600) * 0.2)))}), listed({Value((X_15602 + (num(dx_15599) * d_15604))), add(Value(Y_15603), dy_15600)})}), 0.02, 0.009, near15_15435, m3_15428, c2_15419, close3_15436, q2_15425, rings4_15578);
}
}
}
}
(void)({ const Value t14878 = H7_15576; set(c2_15419->v, NM(27), t14878, SITE(9460)); t14878; });
(void)({ const Value t14879 = c2_15419->v; invoke(t14879, NM(204), SITE(9461), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_15578, SITE(9462)))) {
{
(void)({ const Value t14880 = c2_15419->v; invoke(t14880, NM(119), SITE(9463), nullptr, uint32_t(0)); });
for (Walk t14881(rings4_15578); t14881.next();) { Value v_15605 = t14881.now();
{
(void)({ const Value t14882 = c2_15419->v; ({ const Value t14883[] = {element(v_15605, 0.0), element(v_15605, 1.0)}; invoke(t14882, NM(326), SITE(9464), t14883, uint32_t(2)); }); });
(void)({ const Value t14884 = c2_15419->v; ({ const Value t14885[] = {element(v_15605, 2.0), element(v_15605, 3.0)}; invoke(t14884, NM(276), SITE(9465), t14885, uint32_t(2)); }); });
}
}
(void)({ Value t14888 = c2_15419->v; ({ const Value t14887 = ({ const Value t14886[] = {col_15575, TX(938), Value(0.45)}; call(G.blend3_1878, undefined, t14886, uint32_t(3)); }); set(t14888, NM(289), t14887, SITE(9466)); t14887; }); });
(void)({ const double t14889 = 0.008; set(c2_15419->v, NM(290), Value(t14889), SITE(9467)); t14889; });
(void)({ const Value t14890 = c2_15419->v; invoke(t14890, NM(291), SITE(9468), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59117
Value w1101(const Call& c) { (void)c;   const Value o_15784 = c.fn->held_()[0];  Value v_15868 = c[0]; 
return ({ const Value t16296 = o_15784; ({ const Value t16297[] = {v_15868}; invoke(t16296, NM(168), SITE(10439), t16297, uint32_t(1)); }); });
}
// s2 60042
Value f1133(double off3_16131, double S44_16132, bool go4_16106, double f3_16122, double ph_16107) { Globals& G = *now_; 
if (!go4_16106) {
return listed({Value((truthy(f3_16122) ? 0.025 : 0.0)), Value(0.0)});
}
double p_16133 = Jmod((ph_16107 + off3_16131), 1.0);
return ((p_16133 < 0.62) ? listed({Value((S44_16132 * (1.0 - ((2.0 * p_16133) / 0.62)))), Value(0.0)}) : listed({Value((S44_16132 * ((-1.0) + ((2.0 * (p_16133 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t17275[] = {Value((((p_16133 - 0.62) / 0.38) * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17275, uint32_t(1)); }))))}));
}
// hits 61110
bool f1163(Value p_16400, Value q2_16401, Value m3_16402, Value n3_16403) { Globals& G = *now_; if (missing(m3_16402)) m3_16402 = Value(0.0); if (missing(n3_16403)) n3_16403 = m3_16402; 
double X_16404 = ({ Value t18008 = get(q2_16401, NM(7), SITE(11413)); (num(t18008) - num(get(p_16400, NM(7), SITE(11414)))); }); double Y_16405 = ({ Value t18009 = get(q2_16401, NM(8), SITE(11415)); (num(t18009) - num(get(p_16400, NM(8), SITE(11416)))); }); Value a2_16406 = add(get(p_16400, NM(60), SITE(11417)), n3_16403); Value b_16407 = add(get(p_16400, NM(129), SITE(11418)), m3_16402);
if ((((X_16404 * X_16404) + (Y_16405 * Y_16405)) > Jpow(num(({ Value t18011 = ({ Value t18010 = add(a2_16406, b_16407); add(t18010, get(q2_16401, NM(60), SITE(11419))); }); add(t18011, get(q2_16401, NM(129), SITE(11420))); })), 2.0))) {
return false;
}
Value C7_16408 = ({ const Value t18012[] = {Value(({ double t18015 = ({ Value t18013 = get(p_16400, NM(186), SITE(11421)); (num(t18013) * num(get(q2_16401, NM(186), SITE(11422)))); }); (t18015 + ({ Value t18014 = get(p_16400, NM(103), SITE(11423)); (num(t18014) * num(get(q2_16401, NM(103), SITE(11424)))); })); }))}; call(G.abs5_1992, undefined, t18012, uint32_t(1)); }); Value S44_16409 = ({ const Value t18016[] = {Value(({ double t18019 = ({ Value t18017 = get(p_16400, NM(186), SITE(11425)); (num(t18017) * num(get(q2_16401, NM(103), SITE(11426)))); }); (t18019 - ({ Value t18018 = get(p_16400, NM(103), SITE(11427)); (num(t18018) * num(get(q2_16401, NM(186), SITE(11428)))); })); }))}; call(G.abs5_1992, undefined, t18016, uint32_t(1)); });
return (((({ Value t18023 = ({ const Value t18020[] = {Value(({ double t18021 = (X_16404 * num(get(p_16400, NM(186), SITE(11429)))); (t18021 + (Y_16405 * num(get(p_16400, NM(103), SITE(11430))))); }))}; call(G.abs5_1992, undefined, t18020, uint32_t(1)); }); less(t18023, ({ Value t18022 = add(a2_16406, Value((num(get(q2_16401, NM(60), SITE(11431))) * num(C7_16408)))); add(t18022, Value((num(get(q2_16401, NM(129), SITE(11432))) * num(S44_16409)))); }), 0); }) && ({ Value t18027 = ({ const Value t18024[] = {Value(({ double t18025 = ((-X_16404) * num(get(p_16400, NM(103), SITE(11433)))); (t18025 + (Y_16405 * num(get(p_16400, NM(186), SITE(11434))))); }))}; call(G.abs5_1992, undefined, t18024, uint32_t(1)); }); less(t18027, ({ Value t18026 = add(b_16407, Value((num(get(q2_16401, NM(60), SITE(11435))) * num(S44_16409)))); add(t18026, Value((num(get(q2_16401, NM(129), SITE(11436))) * num(C7_16408)))); }), 0); })) && ({ Value t18032 = ({ const Value t18028[] = {Value(({ double t18029 = (X_16404 * num(get(q2_16401, NM(186), SITE(11437)))); (t18029 + (Y_16405 * num(get(q2_16401, NM(103), SITE(11438))))); }))}; call(G.abs5_1992, undefined, t18028, uint32_t(1)); }); less(t18032, ({ Value t18031 = ({ Value t18030 = get(q2_16401, NM(60), SITE(11439)); add(t18030, Value((num(a2_16406) * num(C7_16408)))); }); add(t18031, Value((num(b_16407) * num(S44_16409)))); }), 0); })) && ({ Value t18037 = ({ const Value t18033[] = {Value(({ double t18034 = ((-X_16404) * num(get(q2_16401, NM(103), SITE(11440)))); (t18034 + (Y_16405 * num(get(q2_16401, NM(186), SITE(11441))))); }))}; call(G.abs5_1992, undefined, t18033, uint32_t(1)); }); less(t18037, ({ Value t18036 = ({ Value t18035 = get(q2_16401, NM(129), SITE(11442)); add(t18035, Value((num(a2_16406) * num(S44_16409)))); }); add(t18036, Value((num(b_16407) * num(C7_16408)))); }), 0); }));
}
// function 64442
static Sleeper g1426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_17549 = c.fn->held_()[0]; const Value a2_17551 = c.fn->held_()[1];  
while (less(get(t_17549, NM(145), SITE(13742)), Value(0.0), 1)) {
{
(void)({ const Value t21677 = ({ Value t21676 = get(a2_17551, NM(7), SITE(13743)); add(t21676, Value((num(get(a2_17551, NM(370), SITE(13744))) * 0.42))); }); set(t_17549, NM(7), t21677, SITE(13745)); t21677; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64474
Value w1434(const Call& c) { (void)c;     Value a2_17564 = c[0]; 
return ({ const Value t21741 = TX(1279); set(a2_17564, NM(84), t21741, SITE(13787)); t21741; });
}
// function 64491
Value w1440(const Call& c) { (void)c;   const Value S44_17569 = c.fn->held_()[0]; const Value T6_17571 = c.fn->held_()[1];  Value i_17575 = c[0]; 
return ({ const Value t21807 = S44_17569; ({ const Value t21808[] = {element(T6_17571, 0.0), null, made(SHAPE(287), {({ Value t21809 = add(get(S44_17569, NM(7), SITE(13836)), Value(1.2)); add(t21809, Value((num(i_17575) * 0.3))); }), Value((num(get(S44_17569, NM(493), SITE(13837))) - 0.06))})}; invoke(t21807, NM(1130), SITE(13838), t21808, uint32_t(3)); }); });
}
// function 64663
static Sleeper g1471(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17636 = c[0]; 
Value l_17637 = ({ const Value t22134[] = {S44_17636, Value(function(w1472, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_2133, undefined, t22134, uint32_t(5)); }); Value d_17638 = ({ const Value t22135 = S44_17636; ({ const Value t22136[] = {({ Obj* t22137 = object(2); copyInto(t22137, ({ const Value t22138 = S44_17636; ({ const Value t22139[] = {TX(1119)}; invoke(t22138, NM(425), SITE(14069), t22139, uint32_t(1)); }); })); t22137->put(NM(460), TX(1160)); Value{t22137}; }), TX(9)}; invoke(t22135, NM(1129), SITE(14070), t22136, uint32_t(2)); }); });
(void)({ const Value t22140 = TX(1105); set(d_17638, NM(84), t22140, SITE(14071)); t22140; });
(void)(co_await Each{({ const Value t22141 = S44_17636; ({ Arr* t22142 = array(2); t22142->push(({ const Value t22143 = d_17638; ({ const Value t22144[] = {add(get(S44_17636, NM(7), SITE(14072)), Value(2.6)), get(S44_17636, NM(493), SITE(14073))}; invoke(t22143, NM(1127), SITE(14074), t22144, uint32_t(2)); }); })); spread(t22142, ({ const Value t22145 = l_17637; ({ const Value t22146[] = {Value(function(w1473, "", 2, {S44_17636}, 2))}; invoke(t22145, NM(16), SITE(14075), t22146, uint32_t(1)); }); })); const Value t22142r = invoke(t22141, NM(292), SITE(14076), t22142->a, uint32_t(t22142->n)); keep(t22142); t22142r; }); })});
Value t_17639 = ({ const Value t22147 = S44_17636; ({ const Value t22148[] = {TX(1497), get(d_17638, NM(7), SITE(14077)), add(get(d_17638, NM(493), SITE(14078)), Value(0.05))}; invoke(t22147, NM(411), SITE(14079), t22148, uint32_t(3)); }); });
(void)({ const double t22149 = (-1.0); set(d_17638, NM(370), Value(t22149), SITE(14080)); t22149; });
(void)({ const Value t22151 = ({ const Value t22150 = TX(1105); set(d_17638, NM(361), t22150, SITE(14081)); t22150; }); set(d_17638, NM(723), t22151, SITE(14082)); t22151; });
Value o_17640 = ({ const Value t22152 = S44_17636; ({ const Value t22153[] = {TX(1316), d_17638, Value((-12.0))}; invoke(t22152, NM(1144), SITE(14083), t22153, uint32_t(3)); }); });
{ Box* i_17644 = box(Value(0.0));
for (bool t22154 = false;; t22154 = true) { if (t22154) { i_17644 = box(i_17644->v); (i_17644->v = Value((num(i_17644->v) + 1.0)));
 } if (!less(i_17644->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t22155 = S44_17636; ({ Arr* t22156 = array(1); spread(t22156, ({ const Value t22157 = l_17637; ({ const Value t22158[] = {Value(function(w1474, "", 1, {Value(reinterpret_cast<uint64_t>(i_17644), 0)}, 2))}; invoke(t22157, NM(16), SITE(14084), t22158, uint32_t(1)); }); })); const Value t22156r = invoke(t22155, NM(292), SITE(14085), t22156->a, uint32_t(t22156->n)); keep(t22156); t22156r; }); })});
} }
(void)call(o_17640, undefined, nullptr, uint32_t(0));
(void)({ const double t22159 = 0.0; set(d_17638, NM(723), Value(t22159), SITE(14086)); t22159; });
(void)({ const Value t22160 = TX(500); set(d_17638, NM(361), t22160, SITE(14087)); t22160; });
(void)({ const bool t22161 = true; set(t_17639, NM(1135), Value(t22161), SITE(14088)); t22161; });
(void)({ const Value t22162 = S44_17636; ({ const Value t22163[] = {TX(1236), Value((-16.0)), element(l_17637, 1.0)}; invoke(t22162, NM(1113), SITE(14089), t22163, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22164 = S44_17636; ({ Arr* t22165 = array(1); spread(t22165, ({ const Value t22166 = l_17637; ({ const Value t22167[] = {Value(function(w1475, "", 1, {}, 2))}; invoke(t22166, NM(16), SITE(14090), t22167, uint32_t(1)); }); })); const Value t22165r = invoke(t22164, NM(292), SITE(14091), t22165->a, uint32_t(t22165->n)); keep(t22165); t22165r; }); })});
(void)(co_await Each{({ const Value t22168 = S44_17636; ({ Arr* t22169 = array(2); t22169->push(({ const Value t22170 = d_17638; ({ const Value t22171[] = {Value(1.0)}; invoke(t22170, NM(143), SITE(14092), t22171, uint32_t(1)); }); })); spread(t22169, ({ const Value t22172 = l_17637; ({ const Value t22173[] = {Value(function(w1476, "", 1, {}, 2))}; invoke(t22172, NM(16), SITE(14093), t22173, uint32_t(1)); }); })); const Value t22169r = invoke(t22168, NM(292), SITE(14094), t22169->a, uint32_t(t22169->n)); keep(t22169); t22169r; }); })});
co_return undefined;
}
Value w1471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64723
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17661 = c[0]; 
Value s2_17662 = ({ const Value t22280 = S44_17661; ({ const Value t22281[] = {Value((-1.0)), Value(1.0)}; invoke(t22280, NM(1128), SITE(14173), t22281, uint32_t(2)); }); }); Value o_17663 = ({ const Value t22282 = S44_17661; ({ const Value t22283[] = {TX(1331), null, made(SHAPE(287), {(less(s2_17662, Value(0.0), 1) ? Value((num(element(get(S44_17661, NM(603), SITE(14174)), 0.0)) - 2.0)) : add(element(get(S44_17661, NM(603), SITE(14175)), 1.0), Value(2.0))), get(S44_17661, NM(493), SITE(14176))})}; invoke(t22282, NM(1130), SITE(14177), t22283, uint32_t(3)); }); });
(void)({ const Value t22284 = s2_17662; set(o_17663, NM(370), t22284, SITE(14178)); t22284; });
Value a2_17664 = ({ const Value t22285 = S44_17661; ({ const Value t22286[] = {TX(1131), (less(s2_17662, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22285, NM(1129), SITE(14179), t22286, uint32_t(2)); }); });
(void)({ const Value t22287 = TX(88); set(a2_17664, NM(84), t22287, SITE(14180)); t22287; });
(void)(co_await Each{({ const Value t22288 = S44_17661; ({ const Value t22289[] = {({ const Value t22290 = o_17663; ({ const Value t22291[] = {Value((num(get(S44_17661, NM(7), SITE(14181))) - num(s2_17662))), get(S44_17661, NM(493), SITE(14182)), made(SHAPE(270), {Value(1.4)})}; invoke(t22290, NM(1127), SITE(14183), t22291, uint32_t(3)); }); }), ({ const Value t22292 = a2_17664; ({ const Value t22293[] = {({ Value t22294 = get(S44_17661, NM(7), SITE(14184)); add(t22294, Value((num(s2_17662) * 0.4))); }), get(S44_17661, NM(493), SITE(14185))}; invoke(t22292, NM(1127), SITE(14186), t22293, uint32_t(2)); }); })}; invoke(t22288, NM(292), SITE(14187), t22289, uint32_t(2)); }); })});
(void)({ const double t22295 = (-num(s2_17662)); set(a2_17664, NM(370), Value(t22295), SITE(14188)); t22295; });
(void)({ const double t22296 = 0.2; set(o_17663, NM(990), Value(t22296), SITE(14189)); t22296; });
(void)(co_await Each{({ const Value t22297 = a2_17664; ({ const Value t22298[] = {TX(498), Value(2.4)}; invoke(t22297, NM(1131), SITE(14190), t22298, uint32_t(2)); }); })});
(void)({ const Value t22299 = ({ 0.0; undefined; }); set(a2_17664, NM(84), t22299, SITE(14191)); t22299; });
(void)({ const Value t22300 = S44_17661; ({ const Value t22301[] = {TX(1440), Value((-14.0)), a2_17664}; invoke(t22300, NM(1113), SITE(14192), t22301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22302 = a2_17664; ({ const Value t22303[] = {TX(1382), Value(1.6)}; invoke(t22302, NM(1131), SITE(14193), t22303, uint32_t(2)); }); })});
(void)({ const Value t22304 = S44_17661; ({ const Value t22305[] = {({ const Value t22306 = Value(function(w1483, "", 0, {o_17663, s2_17662, S44_17661}, 0)); call(t22306, undefined, nullptr, uint32_t(0)); })}; invoke(t22304, NM(453), SITE(14194), t22305, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22307 = a2_17664; ({ const Value t22308[] = {Value((-num(s2_17662))), made(SHAPE(281), {Value(true)})}; invoke(t22307, NM(143), SITE(14195), t22308, uint32_t(2)); }); })});
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64895
static Sleeper g1515(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17727 = c[0]; 
const Value t22716 = listOf(({ const Value t22713[] = {S44_17727, ({ const Value t22714 = S44_17727; ({ const Value t22715[] = {TX(53), TX(1342), TX(1119)}; invoke(t22714, NM(1128), SITE(14442), t22715, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_2133, undefined, t22713, uint32_t(3)); })); Value a2_17728 = element(t22716, 0.0); Value b_17729 = element(t22716, 1.0);
(void)(co_await Each{({ const Value t22717 = S44_17727; ({ const Value t22718[] = {({ const Value t22719 = a2_17728; ({ const Value t22720[] = {add(get(S44_17727, NM(7), SITE(14443)), Value(0.5)), get(S44_17727, NM(493), SITE(14444))}; invoke(t22719, NM(1127), SITE(14445), t22720, uint32_t(2)); }); }), ({ const Value t22721 = b_17729; ({ const Value t22722[] = {Value((num(get(S44_17727, NM(7), SITE(14446))) - 0.5)), get(S44_17727, NM(493), SITE(14447))}; invoke(t22721, NM(1127), SITE(14448), t22722, uint32_t(2)); }); })}; invoke(t22717, NM(292), SITE(14449), t22718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22723 = a2_17728; ({ const Value t22724[] = {TX(925), Value(2.4)}; invoke(t22723, NM(1131), SITE(14450), t22724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22725 = S44_17727; ({ const Value t22726[] = {({ const Value t22727 = a2_17728; ({ const Value t22728[] = {TX(1071), Value(5.0)}; invoke(t22727, NM(1131), SITE(14451), t22728, uint32_t(2)); }); }), ({ const Value t22729 = b_17729; ({ const Value t22730[] = {TX(499), Value(5.0)}; invoke(t22729, NM(1131), SITE(14452), t22730, uint32_t(2)); }); })}; invoke(t22725, NM(292), SITE(14453), t22726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22731 = S44_17727; ({ const Value t22732[] = {({ const Value t22733 = a2_17728; ({ const Value t22734[] = {TX(499), Value(2.0)}; invoke(t22733, NM(1131), SITE(14454), t22734, uint32_t(2)); }); }), ({ const Value t22735 = b_17729; ({ const Value t22736[] = {TX(1364), Value(1.7)}; invoke(t22735, NM(1131), SITE(14455), t22736, uint32_t(2)); }); })}; invoke(t22731, NM(292), SITE(14456), t22732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22737[] = {S44_17727, a2_17728, b_17729, Value(10.0)}; call(G.chat_7507, undefined, t22737, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22738 = S44_17727; ({ const Value t22739[] = {({ const Value t22740 = a2_17728; ({ const Value t22741[] = {Value(1.0)}; invoke(t22740, NM(143), SITE(14457), t22741, uint32_t(1)); }); }), ({ const Value t22742 = b_17729; ({ const Value t22743[] = {Value(1.0)}; invoke(t22742, NM(143), SITE(14458), t22743, uint32_t(1)); }); })}; invoke(t22738, NM(292), SITE(14459), t22739, uint32_t(2)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65840
static Sleeper g1615(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_17969 = c.fn->held_()[0]; const Value s2_17967 = c.fn->held_()[1]; const Value S44_17966 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24750 = h4_17969; ({ const Value t24751[] = {(less(s2_17967, Value(0.0), 1) ? Value((num(element(get(S44_17966, NM(603), SITE(15812)), 0.0)) - 4.0)) : add(element(get(S44_17966, NM(603), SITE(15813)), 1.0), Value(4.0))), get(S44_17966, NM(493), SITE(15814)), made(SHAPE(270), {Value(4.4)})}; invoke(t24750, NM(1127), SITE(15815), t24751, uint32_t(3)); }); })});
(void)({ const bool t24752 = true; set(h4_17969, NM(1135), Value(t24752), SITE(15816)); t24752; });
co_return undefined;
}
Value w1615(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1615(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66343
static Sleeper g1676(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18101 = c[0]; Value l_18102 = c[1]; Value T6_18103 = c[2]; 
if (truthy(get(S44_18101, NM(1172), SITE(16434)))) {
co_return undefined;
}
(void)({ const bool t25673 = true; set(S44_18101, NM(1172), Value(t25673), SITE(16435)); t25673; });
Value k_18104 = (equal(get(get(S44_18101, NM(219), SITE(16440)), NM(104), SITE(16441)), TX(47)) ? TX(1015) : (equal(get(get(S44_18101, NM(219), SITE(16438)), NM(104), SITE(16439)), TX(493)) ? TX(1327) : (equal(get(get(S44_18101, NM(219), SITE(16436)), NM(104), SITE(16437)), TX(509)) ? TX(1482) : TX(1451)))); Value b_18105 = ({ const Value t25674 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25675[] = {Value(function(w1677, "", 1, {S44_18101, k_18104, T6_18103}, 2))}; invoke(t25674, NM(16), SITE(16442), t25675, uint32_t(1)); }); });
(void)({ const Value t25676 = b_18105; ({ const Value t25677[] = {Value(function(w1678, "", 2, {S44_18101, k_18104, T6_18103}, 2))}; invoke(t25676, NM(21), SITE(16443), t25677, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25678 = element(l_18102, 0.0); ({ const Value t25679[] = {TX(1390), Value(1.6), made(SHAPE(181), {TX(1123)})}; invoke(t25678, NM(1131), SITE(16444), t25679, uint32_t(3)); }); })});
co_return undefined;
}
Value w1676(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1676(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67278
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18436 = c.fn->held_()[0];  Value a2_18443 = c[0]; 
return ({ const Value t27787[] = {S44_18436, a2_18443, add(get(a2_18443, NM(7), SITE(17787)), Value(0.1)), Value(0.8)}; call(G.leap_7497, undefined, t27787, uint32_t(4)); });
}
// function 67280
Value w1794(const Call& c) { (void)c;     Value a2_18444 = c[0]; 
return ({ const Value t27788 = a2_18444; ({ const Value t27789[] = {TX(1179), Value(2.0)}; invoke(t27788, NM(1131), SITE(17788), t27789, uint32_t(2)); }); });
}
// function 68862
static Sleeper g1837(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18628 = c[0]; 
Value r4_18629 = ({ const Value t28867 = S44_18628; ({ const Value t28868[] = {TX(1727), Value((num(element(get(S44_18628, NM(603), SITE(18500)), 0.0)) - 2.0)), get(S44_18628, NM(493), SITE(18501)), made(SHAPE(272), {Value(1.0)})}; invoke(t28867, NM(411), SITE(18502), t28868, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28869 = S44_18628; ({ const Value t28870[] = {r4_18629, get(S44_18628, NM(7), SITE(18503)), Value(0.9)}; invoke(t28869, NM(1175), SITE(18504), t28870, uint32_t(3)); }); })});
Box* t_18630 = box(Value(0.0));
(void)({ const Value t28871 = S44_18628; ({ const Value t28872[] = {({ const Value t28873 = Value(function(w1838, "", 0, {r4_18629, Value(reinterpret_cast<uint64_t>(t_18630), 0), S44_18628}, 0)); call(t28873, undefined, nullptr, uint32_t(0)); })}; invoke(t28871, NM(453), SITE(18505), t28872, uint32_t(1)); }); });
Value a2_18631 = ({ const Value t28874 = S44_18628; ({ const Value t28875[] = {TX(1126), TX(9)}; invoke(t28874, NM(1129), SITE(18506), t28875, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28876 = a2_18631; ({ const Value t28877[] = {add(get(S44_18628, NM(7), SITE(18507)), Value(0.9)), get(S44_18628, NM(493), SITE(18508)), G.slow3_2163}; invoke(t28876, NM(1127), SITE(18509), t28877, uint32_t(3)); }); })});
(void)({ const double t28878 = (-1.0); set(a2_18631, NM(370), Value(t28878), SITE(18510)); t28878; });
(void)(co_await Each{({ const Value t28879 = a2_18631; ({ const Value t28880[] = {TX(1209), Value(2.5)}; invoke(t28879, NM(1131), SITE(18511), t28880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28881 = a2_18631; ({ const Value t28882[] = {TX(1568), Value(5.0)}; invoke(t28881, NM(1131), SITE(18512), t28882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28883 = a2_18631; ({ const Value t28884[] = {TX(1442), Value(2.0)}; invoke(t28883, NM(1131), SITE(18513), t28884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28885 = a2_18631; ({ const Value t28886[] = {TX(1600), Value(1.6)}; invoke(t28885, NM(1131), SITE(18514), t28886, uint32_t(2)); }); })});
(void)({ const bool t28887 = true; set(r4_18629, NM(735), Value(t28887), SITE(18515)); t28887; });
(void)(co_await Each{({ const Value t28888 = S44_18628; ({ const Value t28889[] = {({ const Value t28890 = S44_18628; ({ const Value t28891[] = {r4_18629, add(element(get(S44_18628, NM(603), SITE(18516)), 1.0), Value(2.0)), Value(1.5)}; invoke(t28890, NM(1175), SITE(18517), t28891, uint32_t(3)); }); }), ({ const Value t28892 = Value(function(w1839, "", 0, {a2_18631}, 0)); call(t28892, undefined, nullptr, uint32_t(0)); })}; invoke(t28888, NM(292), SITE(18518), t28889, uint32_t(2)); }); })});
(void)({ const bool t28893 = true; set(r4_18629, NM(1135), Value(t28893), SITE(18519)); t28893; });
co_return undefined;
}
Value w1837(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1837(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leg3 71791
Value f1927(Value l_19032, Value c2_18981) { 
(void)({ const Value t30207 = c2_18981; invoke(t30207, NM(119), SITE(19546), nullptr, uint32_t(0)); });
for (Walk t30208(l_19032); t30208.next();) { const Value t30209 = listOf(t30208.now()); Value a2_19033 = element(t30209, 0.0); Value b_19034 = element(t30209, 1.0); Value t_19035 = element(t30209, 2.0);
(void)({ const Value t30210 = c2_18981; ({ const Value t30211[] = {Value((num(a2_19033) - (num(t_19035) / 2.0))), b_19034}; invoke(t30210, NM(276), SITE(19547), t30211, uint32_t(2)); }); });
}
{ double i_19036 = (num(lengthOf(l_19032, SITE(19548))) - 1.0);
for (; (i_19036 >= 0.0); (i_19036 = (i_19036 - 1.0))) {
(void)({ const Value t30213 = c2_18981; ({ const Value t30214[] = {({ Value t30215 = element(element(l_19032, i_19036), 0.0); add(t30215, Value((num(element(element(l_19032, i_19036), 2.0)) / 2.0))); }), element(element(l_19032, i_19036), 1.0)}; invoke(t30213, NM(276), SITE(19549), t30214, uint32_t(2)); }); });
} }
(void)({ const Value t30216 = c2_18981; invoke(t30216, NM(277), SITE(19550), nullptr, uint32_t(0)); });
return undefined;
}
// level2 74419
double f1985(double q2_19910) { 
return ((q2_19910 < 0.86) ? 0.0 : ((q2_19910 < 1.2) ? 1.2 : ((q2_19910 < 1.7) ? 1.7 : 2.4)));
}
// function 74578
Value w1998(const Call& c) { (void)c;   const Value z2_20042 = c.fn->held_()[0]; const Value f3_19863 = c.fn->held_()[1]; const Value dz_19864 = c.fn->held_()[2]; const Value id_20036 = c.fn->held_()[3]; const Value stay_19877 = c.fn->held_()[4]; const Value X_20038 = c.fn->held_()[5]; const Value m4_20041 = c.fn->held_()[6]; const Value carX_19870 = c.fn->held_()[7]; const Value S44_20034 = c.fn->held_()[8]; const double come_20047 = num(c.fn->held_()[9]); const Value H7_19871 = c.fn->held_()[10]; const double on14_20048 = num(c.fn->held_()[11]); const bool swift_19890 = truthy(c.fn->held_()[12]); const Value r4_20017 = c.fn->held_()[13]; const double seed2_20045 = num(c.fn->held_()[14]); const double half0_19891 = num(c.fn->held_()[15]); const Value box11_19859 = c.fn->held_()[16]; const Value right2_19860 = c.fn->held_()[17]; const Value yh_19862 = c.fn->held_()[18]; const double soon2_19883 = num(c.fn->held_()[19]); const Value here3_19868 = c.fn->held_()[20]; const double clear2_19875 = num(c.fn->held_()[21]); const Value L5_19858 = c.fn->held_()[22]; const Value K2_19856 = c.fn->held_()[23]; const Value cx_19873 = c.fn->held_()[24]; const Value rain2_19876 = c.fn->held_()[25]; Box* SPOT2_19899 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_19887 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_19867 = c.fn->held_()[28]; const Value c2_19857 = c.fn->held_()[29];  Value q2_20064 = c[0]; Value n3_20065 = c[1]; 
if (less(element(q2_20064, 2.0), Value(0.0), 1)) {
(void)f1997(q2_20064, n3_20065, z2_20042, f3_19863, dz_19864, id_20036, stay_19877, X_20038, m4_20041, carX_19870, S44_20034, come_20047, H7_19871, on14_20048, swift_19890, r4_20017, seed2_20045, half0_19891, box11_19859, right2_19860, yh_19862, soon2_19883, here3_19868, clear2_19875, L5_19858, K2_19856, cx_19873, rain2_19876, SPOT2_19899, drawn2_19887, time_19867, c2_19857);
}
return undefined;
}
// function 74801
Value w2009(const Call& c) { (void)c;   const double k_20232 = num(c.fn->held_()[0]);  Value v_20233 = c[0]; Value j_20234 = c[1]; 
return ((Jmod(num(j_20234), 4.0) < 2.0) ? v_20233 : Value((num(v_20233) * k_20232)));
}
// function 79788
Value w2129(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_20930 = c.fn->held_()[0]; const Value world_20935 = c.fn->held_()[1]; const Value open11_20973 = c.fn->held_()[2]; const Value wet7_20947 = c.fn->held_()[3];  Value v_21028 = c[0]; Value i_21029 = c[1]; 
return Value(({ Value t34101 = ({ const Value t34097[] = {Value((num(v_21028) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_21029)))), (truthy(get(K2_20930, NM(207), SITE(21981))) ? Value((num(element(({ const Value t34098[] = {get(world_20935, NM(104), SITE(21978)), ({ const Value t34099 = world_20935; ({ const Value t34100[] = {get(element(open11_20973, 0.0), NM(60), SITE(21979))}; invoke(t34099, NM(690), SITE(21980), t34100, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t34098, uint32_t(2)); }), i_21029)) * 0.8)) : v_21028), Value((truthy(get(get(element(open11_20973, 0.0), NM(648), SITE(21982)), NM(452), SITE(21983))) ? 0.8 : 0.25))}; call(G.mix__2538, undefined, t34097, uint32_t(3)); }); (num(t34101) * (1.0 - (0.4 * num(wet7_20947)))); }));
}
// wide4 80021
bool f2180(Value q2_21284) { 
return less(({ Value t34496 = get(q2_21284, NM(126), SITE(22209)); add(t34496, get(q2_21284, NM(302), SITE(22210))); }), Value(2.1), 1);
}
// lane_ 82381
Value f2277(Value o_22465, double a3_22466, Box* view10_22060, Value box11_22023, Box* w_22027, Box* f3_22043, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
double d_22467 = (num(get(o_22465, NM(608), SITE(24077))) - num(view10_22060->v));
(void)(d_22467 = ({ double t37592 = d_22467; (t37592 - ({ double t37591 = G.TAU35_2617; (t37591 * Jround(({ double t37590 = d_22467; (t37590 / G.TAU35_2617); }))); })); }));
return listed({({ Value t37595 = ({ Value t37593 = get(box11_22023, NM(7), SITE(24078)); add(t37593, Value((num(w_22027->v) * 0.5))); }); add(t37595, Value((num(f3_22043->v) * (truthy(get(st6_22025, NM(15), SITE(24079))) ? d_22467 : std::tan(num(({ const Value t37594[] = {Value(d_22467), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t37594, uint32_t(3)); }))))))); }), Value(({ double t37597 = (a3_22466 * (1.0 - num(({ const Value t37596[] = {Value(std::fabs(d_22467)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t37596, uint32_t(3)); })))); (t37597 * (1.0 - (num(get(here3_22050->v, NM(533), SITE(24080))) * 0.9))); }))});
}
// end2 83502
Value f2346(Value q2_23031, double mid6_23006, Box* land2_22040, Value b_23004, Box* PX_22058, Box* PY_22059, Value world_22024, Value FRONT4_22172, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
Value z_23032 = f2343(q2_23031, FRONT4_22172); Value lz_23033 = (less(q2_23031, lengthOf(G.Z3_2624, SITE(24649)), 0) ? z_23032 : Value(30.0)); Value X_23034 = add(Value(mid6_23006), ({ const Value t38755 = land2_22040->v; ({ const Value t38756[] = {b_23004, lz_23033, Value(0.0)}; invoke(t38755, NM(245), SITE(24650), t38756, uint32_t(3)); }); }));
return (({ Value t38766 = ({ const Value t38764 = land2_22040->v; ({ const Value t38765[] = {X_23034, lz_23033}; invoke(t38764, NM(599), SITE(24654), t38765, uint32_t(2)); }); }); less(t38766, Value((num(get(b_23004, NM(718), SITE(24655))) * 0.45)), 0); }) ? null : listed({f2571(X_23034, z_23032, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(add((equal(lz_23033, z_23032) ? element(({ const Value t38757 = land2_22040->v; ({ const Value t38758[] = {X_23034, z_23032, add(Value(700.0), q2_23031)}; invoke(t38757, NM(42), SITE(24651), t38758, uint32_t(3)); }); }), 0.0) : Value(({ Value t38763 = ({ const Value t38759 = world_22024; ({ const Value t38760[] = {X_23034}; invoke(t38759, NM(42), SITE(24652), t38760, uint32_t(1)); }); }); (num(t38763) - num(({ const Value t38761 = land2_22040->v; ({ const Value t38762[] = {X_23034, Value(30.0)}; invoke(t38761, NM(599), SITE(24653), t38762, uint32_t(2)); }); }))); }))), Value(0.5)), z_23032, yh_22055, H0_22052, f3_22043, dz_22035))}));
}
// draw 82546
Value w2639(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_22104 = c.fn->held_()[0]; const Value st6_22025 = c.fn->held_()[1]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22023 = c.fn->held_()[10]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22024 = c.fn->held_()[12]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t43390[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), rill_22104, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still4_1187, undefined, t43390, uint32_t(4)); });
}
// sun 88208
Value f2735(Value q2_25414, Value K2_25389, Value dim15_25401, Value css12_25395, Value mixc18_25396, Value o_25393, Value L5_25397) { 
return (less(get(K2_25389, NM(613), SITE(28055)), Value(0.3), 1) ? f2734(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397) : ({ const Value t44245[] = {({ const Value t44246[] = {({ const Value t44247 = K2_25389; ({ const Value t44248[] = {get(o_25393, NM(493), SITE(28050)), ({ const Value t44249 = L5_25397; ({ const Value t44250[] = {q2_25414}; invoke(t44249, NM(651), SITE(28051), t44250, uint32_t(1)); }); })}; invoke(t44247, NM(372), SITE(28052), t44248, uint32_t(2)); }); }), get(L5_25397, NM(104), SITE(28053)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25397, NM(576), SITE(28054)))))))}; call(mixc18_25396, undefined, t44246, uint32_t(3)); })}; call(css12_25395, undefined, t44245, uint32_t(1)); }));
}
// over9 90060
Value f2778(Value K2_25674, Value n3_25675, Value z_25676, Value i0_25677, Value N8_25678, Value x02_25679, Value dx_25680, Value SP_25681, Value Y_25682) { Globals& G = *now_; 
Value A3_25683 = ({ Value t44767 = get(K2_25674, NM(646), SITE(28390)); element(t44767, get(K2_25674, NM(647), SITE(28391))); }); Value B14_25684 = ({ Value t44768 = get(K2_25674, NM(646), SITE(28392)); element(t44768, get(K2_25674, NM(649), SITE(28393))); }); const Value t44769 = K2_25674; needObject(t44769); Value c2_25685 = get(t44769, NM(186), SITE(28394)); Value css12_25686 = get(t44769, NM(555), SITE(28395)); Value mixc18_25687 = get(t44769, NM(556), SITE(28396)); Value L5_25688 = get(t44769, NM(207), SITE(28397));
Value steep3_25689 = (less(z_25676, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t44773 = less(z_25676, Value(90.0), 1); !t44773 ? Value(t44773) : ({ const Value t44772 = get(A3_25683, NM(1493), SITE(28401)); truthy(t44772) ? t44772 : get(B14_25684, NM(1493), SITE(28402)); }); })) ? ({ const Value t44770 = get(K2_25674, NM(500), SITE(28398)); ({ const Value t44771[] = {get(K2_25674, NM(103), SITE(28399)), Value(function(w2779, "", 1, {}, 2))}; invoke(t44770, NM(267), SITE(28400), t44771, uint32_t(2)); }); }) : Value(0.0)));
if (truthy(({ const bool t44775 = (less(z_25676, Value(800.0), 1) && less(z_25676, Value(20000.0), 0)); !t44775 ? Value(t44775) : ({ const Value t44774 = get(A3_25683, NM(1633), SITE(28403)); truthy(t44774) ? t44774 : get(B14_25684, NM(1633), SITE(28404)); }); }))) {
{
Value was_25694 = get(c2_25685, NM(30), SITE(28405)); double al_25695 = (num(steep3_25689) * (1.0 - num(({ const Value t44776 = get(K2_25674, NM(500), SITE(28406)); ({ const Value t44777[] = {get(K2_25674, NM(103), SITE(28407)), Value(function(w2781, "", 1, {}, 2))}; invoke(t44776, NM(267), SITE(28408), t44777, uint32_t(2)); }); }))));
if ((al_25695 > 0.02)) {
{
(void)({ const double t44778 = (num(was_25694) * al_25695); set(c2_25685, NM(30), Value(t44778), SITE(28409)); t44778; });
(void)f2774(K2_25674, n3_25675, z_25676, i0_25677, N8_25678, x02_25679, SP_25681, Y_25682);
(void)({ const Value t44779 = was_25694; set(c2_25685, NM(30), t44779, SITE(28410)); t44779; });
}
}
}
} else {
if (less(z_25676, Value(800.0), 1)) {
(void)f2780(Value(function(w2782, "", 0, {K2_25674, n3_25675, z_25676, i0_25677, N8_25678, x02_25679, SP_25681, Y_25682}, 2)), steep3_25689, c2_25685);
}
}
if (truthy(({ const Value t44781 = element(G.ROW4_2855, z_25676); !truthy(t44781) ? t44781 : ({ const Value t44780 = get(A3_25683, NM(1632), SITE(28411)); truthy(t44780) ? t44780 : get(B14_25684, NM(1632), SITE(28412)); }); }))) {
(void)f2771(K2_25674, n3_25675, z_25676, i0_25677, N8_25678, x02_25679, dx_25680, SP_25681, Y_25682);
}
if (truthy(({ const bool t44783 = equal(z_25676, Value(1800.0)); !t44783 ? Value(t44783) : ({ const Value t44782 = get(A3_25683, NM(618), SITE(28413)); truthy(t44782) ? t44782 : get(B14_25684, NM(618), SITE(28414)); }); }))) {
{
(void)({ const Value t44784 = c2_25685; invoke(t44784, NM(119), SITE(28415), nullptr, uint32_t(0)); });
bool any2_25697 = false;
double G22_25698 = 9000.0; Value sd_25699 = get(get(K2_25674, NM(500), SITE(28416)), NM(492), SITE(28417));
{ double i_25700 = (std::floor(((num(i0_25677) * num(dx_25680)) / G22_25698)) - 1.0);
for (; ({ double t44786 = i_25700; (t44786 <= std::ceil(((num(add(i0_25677, N8_25678)) * num(dx_25680)) / G22_25698))); }); (i_25700 = (i_25700 + 1.0))) {
{
double X_25701 = ((i_25700 + 0.5) * G22_25698);
if ((less(({ const Value t44787[] = {sd_25699, Value(1801.0), Value(i_25700)}; call(G.hash_268, undefined, t44787, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t44788 = get(K2_25674, NM(500), SITE(28418)); ({ const Value t44789[] = {Value(X_25701), Value(function(w2783, "", 1, {}, 2))}; invoke(t44788, NM(267), SITE(28419), t44789, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_25702 = (2600.0 + (1800.0 * num(({ const Value t44790[] = {sd_25699, Value(1802.0), Value(i_25700)}; call(G.hash_268, undefined, t44790, uint32_t(3)); })))); Value xa_25703 = ({ const Value t44791 = K2_25674; ({ const Value t44792[] = {Value((X_25701 - (w_25702 / 2.0))), z_25676}; invoke(t44791, NM(592), SITE(28420), t44792, uint32_t(2)); }); }); Value xb_25704 = ({ const Value t44793 = K2_25674; ({ const Value t44794[] = {Value((X_25701 + (w_25702 / 2.0))), z_25676}; invoke(t44793, NM(592), SITE(28421), t44794, uint32_t(2)); }); });
if ((less(xb_25704, get(get(K2_25674, NM(476), SITE(28422)), NM(7), SITE(28423)), 0) || less(xa_25703, get(K2_25674, NM(595), SITE(28424)), 1))) {
continue;
}

{ double e_25708 = 0.0;
for (; (e_25708 <= 16.0); (e_25708 = (e_25708 + 1.0))) {
{
Value x_25709 = ({ const Value t44796[] = {xa_25703, xb_25704, Value((e_25708 / 16.0))}; call(G.mix3_265, undefined, t44796, uint32_t(3)); });
(void)({ const Value t44797 = c2_25685; const Value t44798 = element(t44797, (truthy(e_25708) ? TX(257) : TX(258))); ({ const Value t44799[] = {x_25709, Value((({ Value t44800 = f2784(x_25709, Y_25682, x02_25679, SP_25681, N8_25678); Jmax(num(t44800), num(add(get(K2_25674, NM(856), SITE(28425)), Value(1.0)))); }) + 1.2))}; call(t44798, t44797, t44799, uint32_t(2)); }); });
}
} }
(void)({ const Value t44801 = c2_25685; ({ const Value t44802[] = {Value((num(xb_25704) - 14.0)), add(get(K2_25674, NM(856), SITE(28426)), Value(9.0))}; invoke(t44801, NM(276), SITE(28427), t44802, uint32_t(2)); }); });
(void)({ const Value t44803 = c2_25685; ({ const Value t44804[] = {add(xa_25703, Value(22.0)), add(get(K2_25674, NM(856), SITE(28428)), Value(9.0))}; invoke(t44803, NM(276), SITE(28429), t44804, uint32_t(2)); }); });
(void)({ const Value t44805 = c2_25685; invoke(t44805, NM(277), SITE(28430), nullptr, uint32_t(0)); });
(void)(any2_25697 = true);
}
} }
if (any2_25697) {
{
(void)({ const Value t44811 = ({ const Value t44806[] = {({ const Value t44807[] = {get(L5_25688, NM(104), SITE(28431)), ({ const Value t44808 = L5_25688; ({ const Value t44809[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t44808, NM(193), SITE(28432), t44809, uint32_t(1)); }); }), Value(({ double t44810 = (0.3 + (0.12 * num(get(L5_25688, NM(606), SITE(28433))))); (t44810 + (0.62 * num(get(L5_25688, NM(576), SITE(28434))))); }))}; call(mixc18_25687, undefined, t44807, uint32_t(3)); }), Value(0.82)}; call(css12_25686, undefined, t44806, uint32_t(2)); }); set(c2_25685, NM(27), t44811, SITE(28435)); t44811; });
(void)({ const Value t44812 = c2_25685; invoke(t44812, NM(204), SITE(28436), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t44814 = equal(z_25676, Value(260.0)); !t44814 ? Value(t44814) : ({ const Value t44813 = get(A3_25683, NM(342), SITE(28437)); truthy(t44813) ? t44813 : get(B14_25684, NM(342), SITE(28438)); }); }))) {
{
double m3_25710 = ({ Value t44815 = get(K2_25674, NM(116), SITE(28439)); (num(t44815) / num(add(z_25676, get(K2_25674, NM(587), SITE(28440))))); });
(void)({ const Value t44816 = c2_25685; invoke(t44816, NM(119), SITE(28441), nullptr, uint32_t(0)); });
Box* pen__25712 = box(Value(false));

(void)f2787((-0.6), pen__25712, N8_25678, i0_25677, dx_25680, c2_25685, x02_25679, SP_25681, Y_25682, m3_25710, K2_25674);
(void)({ const Value t44822 = ({ const Value t44817[] = {({ const Value t44818 = K2_25674; ({ const Value t44819[] = {z_25676, ({ const Value t44820 = L5_25688; ({ const Value t44821[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t44820, NM(193), SITE(28442), t44821, uint32_t(1)); }); })}; invoke(t44818, NM(372), SITE(28443), t44819, uint32_t(2)); }); }), Value(0.9)}; call(css12_25686, undefined, t44817, uint32_t(2)); }); set(c2_25685, NM(289), t44822, SITE(28444)); t44822; });
(void)({ const double t44823 = Jmax(1.6, (1.7 * m3_25710)); set(c2_25685, NM(290), Value(t44823), SITE(28445)); t44823; });
(void)({ const Value t44824 = c2_25685; invoke(t44824, NM(291), SITE(28446), nullptr, uint32_t(0)); });
(void)({ const Value t44825 = c2_25685; invoke(t44825, NM(119), SITE(28447), nullptr, uint32_t(0)); });
(void)f2787(0.45, pen__25712, N8_25678, i0_25677, dx_25680, c2_25685, x02_25679, SP_25681, Y_25682, m3_25710, K2_25674);
(void)({ const Value t44828 = ({ const Value t44826[] = {({ const Value t44827[] = {get(K2_25674, NM(49), SITE(28448)), get(L5_25688, NM(579), SITE(28449)), Value(0.3)}; call(mixc18_25687, undefined, t44827, uint32_t(3)); }), Value(0.7)}; call(css12_25686, undefined, t44826, uint32_t(2)); }); set(c2_25685, NM(289), t44828, SITE(28450)); t44828; });
(void)({ const double t44829 = 0.8; set(c2_25685, NM(290), Value(t44829), SITE(28451)); t44829; });
(void)({ const Value t44830 = c2_25685; invoke(t44830, NM(291), SITE(28452), nullptr, uint32_t(0)); });
(void)({ const Value t44831 = c2_25685; invoke(t44831, NM(119), SITE(28453), nullptr, uint32_t(0)); });
{ double i_25718 = std::floor(((num(i0_25677) * num(dx_25680)) / 48.0));
for (; ({ double t44833 = i_25718; (t44833 < ((num(add(i0_25677, N8_25678)) * num(dx_25680)) / 48.0)); }); (i_25718 = (i_25718 + 1.0))) {
{
double X_25719 = (i_25718 * 48.0);
if (!f2785(X_25719, K2_25674)) {
continue;
}
Value x_25720 = ({ const Value t44834 = K2_25674; ({ const Value t44835[] = {Value(X_25719), z_25676}; invoke(t44834, NM(592), SITE(28454), t44835, uint32_t(2)); }); }); Value y_25721 = element(Y_25682, ({ const Value t44836[] = {Value(Jround(((num(x_25720) - num(x02_25679)) / num(SP_25681)))), Value(0.0), Value((num(N8_25678) - 1.0))}; call(G.clamp4_264, undefined, t44836, uint32_t(3)); }));
(void)({ const Value t44837 = c2_25685; ({ const Value t44838[] = {x_25720, y_25721}; invoke(t44837, NM(326), SITE(28455), t44838, uint32_t(2)); }); });
(void)({ const Value t44839 = c2_25685; ({ const Value t44840[] = {x_25720, Value((num(y_25721) - (6.4 * m3_25710)))}; invoke(t44839, NM(276), SITE(28456), t44840, uint32_t(2)); }); });
(void)({ const Value t44841 = c2_25685; ({ const Value t44842[] = {Value((num(x_25720) - (1.2 * m3_25710))), Value((num(y_25721) - (5.9 * m3_25710)))}; invoke(t44841, NM(326), SITE(28457), t44842, uint32_t(2)); }); });
(void)({ const Value t44843 = c2_25685; ({ const Value t44844[] = {add(x_25720, Value((1.2 * m3_25710))), Value((num(y_25721) - (5.9 * m3_25710)))}; invoke(t44843, NM(276), SITE(28458), t44844, uint32_t(2)); }); });
}
} }
(void)({ const Value t44847 = ({ const Value t44845[] = {({ const Value t44846[] = {get(K2_25674, NM(49), SITE(28459)), get(L5_25688, NM(579), SITE(28460)), Value(0.35)}; call(mixc18_25687, undefined, t44846, uint32_t(3)); }), Value(0.55)}; call(css12_25686, undefined, t44845, uint32_t(2)); }); set(c2_25685, NM(289), t44847, SITE(28461)); t44847; });
(void)({ const double t44848 = 0.8; set(c2_25685, NM(290), Value(t44848), SITE(28462)); t44848; });
(void)({ const Value t44849 = c2_25685; invoke(t44849, NM(291), SITE(28463), nullptr, uint32_t(0)); });
}
}
if (((less(z_25676, Value(900.0), 0) && less(z_25676, Value(90.0), 1)) && less(get(L5_25688, NM(576), SITE(28464)), Value(0.05), 1))) {
(void)f2780(Value(function(w2788, "", 0, {K2_25674, n3_25675, z_25676, i0_25677, N8_25678, x02_25679, dx_25680, SP_25681, Y_25682}, 2)), steep3_25689, c2_25685);
}
if (truthy(({ const Value t44856 = ({ const Value t44855 = ({ const Value t44853 = ({ const Value t44852 = ({ const Value t44851 = ({ const bool t44850 = equal(z_25676, Value(68.0)); !t44850 ? Value(t44850) : get(A3_25683, NM(744), SITE(28465)); }); !truthy(t44851) ? t44851 : Value(!truthy(get(A3_25683, NM(487), SITE(28466)))); }); !truthy(t44852) ? t44852 : Value(!truthy(get(A3_25683, NM(699), SITE(28467)))); }); !truthy(t44853) ? t44853 : Value(!truthy(get(A3_25683, NM(701), SITE(28468)))); }); !truthy(t44855) ? t44855 : Value(!truthy(get(({ Value t44854 = get(K2_25674, NM(646), SITE(28469)); element(t44854, get(K2_25674, NM(649), SITE(28470))); }), NM(701), SITE(28471)))); }); !truthy(t44856) ? t44856 : Value(!truthy(get(K2_25674, NM(366), SITE(28472)))); }))) {
(void)f2794(K2_25674, Y_25682, i0_25677, N8_25678, x02_25679, dx_25680, SP_25681);
}
return undefined;
}
Value w2778(const Call& c) { (void)c;  return Value(f2778(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// roof6 91832
Value f2855(Value q2_26241, Value K2_26222, Value css12_26228, Value mixc18_26229, Value o_26226, Value L5_26230) { 
return (less(get(K2_26222, NM(613), SITE(29081)), Value(0.3), 1) ? f2854(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_26228, mixc18_26229, K2_26222, o_26226, L5_26230) : ({ const Value t45883[] = {({ const Value t45884[] = {({ const Value t45885 = K2_26222; ({ const Value t45886[] = {get(o_26226, NM(493), SITE(29076)), ({ const Value t45887 = L5_26230; ({ const Value t45888[] = {q2_26241}; invoke(t45887, NM(651), SITE(29077), t45888, uint32_t(1)); }); })}; invoke(t45885, NM(372), SITE(29078), t45886, uint32_t(2)); }); }), get(L5_26230, NM(104), SITE(29079)), Value((0.5 * (1.0 - num(get(L5_26230, NM(576), SITE(29080))))))}; call(mixc18_26229, undefined, t45884, uint32_t(3)); })}; call(css12_26228, undefined, t45883, uint32_t(1)); }));
}
// function 92109
Value w2884(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26388 = c.fn->held_()[0];  Value q2_26391 = c[0]; 
return ({ const Value t46182[] = {K2_26388, q2_26391}; call(G.typeOf_2922, undefined, t46182, uint32_t(2)); });
}
// Q6 98542
Value f2993(Value a2_27166, Value K2_27156, Value X_27157, Value z_27158) { Globals& G = *now_; 
return ({ const Value t47945[] = {K2_27156, add(X_27157, a2_27166), z_27158}; call(G.spot_3091, undefined, t47945, uint32_t(3)); });
}
Value w2993(const Call& c) { (void)c; const Value K2_27156 = c.fn->held_()[0]; const Value X_27157 = c.fn->held_()[1]; const Value z_27158 = c.fn->held_()[2]; return Value(f2993(c[0], K2_27156, X_27157, z_27158)); }
// function 102986
Value w3142(const Call& c) { (void)c;     Value e_28327 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_28327) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_28327) * 0.2))), Value(1.24)})});
}
// function 105468
Value w3242(const Call& c) { (void)c;   const double a2_29277 = num(c.fn->held_()[0]);  Value __29279 = c[0]; Value k_29280 = c[1]; 
return listed({listed({Value(((a2_29277 + 0.3) + (num(k_29280) * 0.4))), Value(0.2)}), listed({Value(((a2_29277 + 0.3) + (num(k_29280) * 0.4))), Value(2.6)})});
}
// r4 109430
Value f3266(double e_29491, Value world_29470, Value n3_29455, Box* i_29482) { Globals& G = *now_; 
return ({ const Value t52948[] = {get(world_29470, NM(492), SITE(33110)), Value(((1660.0 + e_29491) + (num(n3_29455) * 9.0))), i_29482->v}; call(G.hash_268, undefined, t52948, uint32_t(3)); });
}
// function 115116
Value w3380(const Call& c) { (void)c;   const Value me_30524 = c.fn->held_()[0];  Value o2_30589 = c[0]; 
return Value(((less(get(o2_30589, NM(370), SITE(34630)), Value(0.0), 1) && ({ Value t55575 = get(o2_30589, NM(103), SITE(34631)); less(t55575, get(me_30524, NM(103), SITE(34632)), 0); })) && less(get(o2_30589, NM(296), SITE(34633)), Value(1.5), 0)));
}
// hanging 116809
Value f3422(Value K2_30866, Value Q6_30867, double z_30868, Value o_30869) { Globals& G = *now_; 
const Value t55977 = listOf(({ const Value t55976[] = {K2_30866, Value(z_30868), Value(40.0)}; call(G.span3_3681, undefined, t55976, uint32_t(3)); })); Value x02_30870 = element(t55977, 0.0); Value x12_30871 = element(t55977, 1.0); double m3_30872 = ({ Value t55978 = get(K2_30866, NM(116), SITE(34926)); (num(t55978) / num(add(Value(z_30868), get(K2_30866, NM(587), SITE(34927))))); }); Value see3_30873 = add(({ const Value t55979[] = {K2_30866, Value(z_30868)}; call(G.up2_3694, undefined, t55979, uint32_t(2)); }), Value(5.0));
{ Box* i_30874 = box(Value(std::floor((num(x02_30870) / num(get(o_30869, NM(1726), SITE(34928)))))));
for (bool t55980 = false;; t55980 = true) { if (t55980) { i_30874 = box(i_30874->v); (i_30874->v = Value((num(i_30874->v) + 1.0)));
 } if (!({ Value t55981 = i_30874->v; less(t55981, Value(std::ceil((num(x12_30871) / num(get(o_30869, NM(1726), SITE(34929)))))), 2); })) break;
{

if (({ Value t55983 = f3423(0.0, Q6_30867, z_30868, i_30874); less(t55983, ({ const Value t55982 = get(o_30869, NM(87), SITE(34930)); !t55982.none() ? t55982 : Value(0.4); }), 1); })) {
continue;
}
double X_30876 = ({ Value t55985 = ({ Value t55984 = add(i_30874->v, Value(0.5)); add(t55984, Value((0.3 * (num(f3423(1.0, Q6_30867, z_30868, i_30874)) - 0.5)))); }); (num(t55985) * num(get(o_30869, NM(1726), SITE(34931)))); }); Value R6_30877 = ({ const Value t55986 = Q6_30867; ({ const Value t55987[] = {Value(X_30876), Value(z_30868)}; invoke(t55986, NM(565), SITE(34932), t55987, uint32_t(2)); }); }); Value D11_30878 = ({ double t55990 = double(i32((num(f3423(2.0, Q6_30867, z_30868, i_30874)) * 5.0)) | i32(0.0)); f3413(Q6_30867, Value((z_30868 + 1.0)), t55990, ({ Obj* t55988 = object(2); copyInto(t55988, o_30869); t55988->put(NM(83), ({ const Value t55989 = get(o_30869, NM(83), SITE(34933)); truthy(t55989) ? t55989 : TX(2299); })); Value{t55988}; })); });
if ((((less(R6_30877, ({ Value t55992 = get(D11_30878, NM(140), SITE(34934)); add(t55992, ({ const Value t55991 = get(o_30869, NM(735), SITE(34935)); !t55991.none() ? t55991 : Value(34.0); })); }), 0) || less(Value(((num(R6_30877) - num(get(D11_30878, NM(140), SITE(34936)))) - 8.0)), see3_30873, 1)) || less(Value(X_30876), add(({ const Value t55993 = Q6_30867; ({ const Value t55994[] = {Value(z_30868)}; invoke(t55993, NM(60), SITE(34937), t55994, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_30876 > (num(({ const Value t55995 = Q6_30867; ({ const Value t55996[] = {Value(z_30868)}; invoke(t55995, NM(129), SITE(34938), t55996, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t55997[] = {K2_30866, glue({get(D11_30878, NM(83), SITE(34939)), TX(254), get(D11_30878, NM(4), SITE(34940)), TX(254), get(D11_30878, NM(140), SITE(34941)), TX(254), get(D11_30878, NM(1723), SITE(34942))}), Value((num(get(D11_30878, NM(4), SITE(34943))) * 1.5)), Value(((-num(get(D11_30878, NM(140), SITE(34944)))) - 24.0)), Value(9.0), ({ const Value t55998 = K2_30866; ({ const Value t55999[] = {Value(X_30876), Value(z_30868)}; invoke(t55998, NM(592), SITE(34945), t55999, uint32_t(2)); }); }), ({ const Value t56000 = K2_30866; ({ const Value t56001[] = {add(add(add(({ const Value t56002 = Q6_30867; ({ const Value t56003[] = {Value(X_30876)}; invoke(t56002, NM(640), SITE(34946), t56003, uint32_t(1)); }); }), R6_30877), Value(5.0)), Value((z_30868 * 0.015))), Value(z_30868)}; invoke(t56000, NM(593), SITE(34947), t56001, uint32_t(2)); }); }), Value(m3_30872), Value(function(w3424, "", 1, {D11_30878}, 2))}; call(G.lay2_7774, undefined, t55997, uint32_t(9)); });
}
} }
return undefined;
}
// r4 117379
Value f3490(double n4_31272, Value Q6_31258, Value key7_31263, Box* i_31267) { Globals& G = *now_; 
return ({ const Value t56928[] = {add(get(Q6_31258, NM(492), SITE(35531)), key7_31263), Value((7380.0 + n4_31272)), i_31267->v}; call(G.hash_268, undefined, t56928, uint32_t(3)); });
}
// t 117835
Value f3539(Value q2_31576, Value K2_31558, Value fog_31561, Value z_31560) { 
return ({ const Value t57746 = K2_31558; ({ const Value t57747[] = {({ const Value t57748 = K2_31558; ({ const Value t57749[] = {({ const Value t57750 = K2_31558; ({ const Value t57751[] = {({ const Value t57752 = get(K2_31558, NM(207), SITE(35959)); ({ const Value t57753[] = {q2_31576}; invoke(t57752, NM(193), SITE(35960), t57753, uint32_t(1)); }); }), get(get(K2_31558, NM(207), SITE(35961)), NM(104), SITE(35962)), Value(0.1)}; invoke(t57750, NM(556), SITE(35963), t57751, uint32_t(3)); }); }), fog_31561, Value((num(z_31560) / 1100.0))}; invoke(t57748, NM(556), SITE(35964), t57749, uint32_t(3)); }); })}; invoke(t57746, NM(555), SITE(35965), t57747, uint32_t(1)); }); });
}
// bend2 118405
Value f3606(Value a2_31993, Value b_31994, Value t_31995, Value s2_31996, Value world_31997, Value hour_31998) { Globals& G = *now_; if (missing(hour_31998)) hour_31998 = Value(12.0); 
double v_31999 = (truthy(world_31997) ? Jround((num(({ const Value t58719[] = {world_31997, s2_31996}; call(G.depthAt_3615, undefined, t58719, uint32_t(2)); })) * 40.0)) : 0.0); double d_32000 = (truthy(v_31999) ? Jround((num(({ const Value t58720[] = {Value(Jmod((Jmod(num(hour_31998), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t58720, uint32_t(1)); })) * 30.0)) : 0.0); double g_32001 = (truthy(d_32000) ? Jround((num(({ const Value t58721[] = {world_31997, s2_31996}; call(G.lampOf_3614, undefined, t58721, uint32_t(2)); })) * 24.0)) : 0.0); double k_32002 = ((((v_31999 * 100.0) + d_32000) * 100.0) + g_32001);
Value q2_32003 = ({ const Value t58722 = G.bends_3730; ({ const Value t58723[] = {Value(k_32002)}; invoke(t58722, NM(75), SITE(36623), t58723, uint32_t(1)); }); });
if (!truthy(q2_32003)) {
{
if (less(get(G.bends_3730, NM(111), SITE(36624)), Value(400.0), 1)) {
(void)({ const Value t58724 = G.bends_3730; invoke(t58724, NM(530), SITE(36625), nullptr, uint32_t(0)); });
}
(void)({ const Value t58725 = G.bends_3730; ({ const Value t58726[] = {Value(k_32002), (q2_32003 = f3607((v_31999 / 40.0), (d_32000 / 30.0), (g_32001 / 24.0)))}; invoke(t58725, NM(76), SITE(36626), t58726, uint32_t(2)); }); });
}
}
return q2_32003;
}
Value w3606(const Call& c) { (void)c;  return Value(f3606(c[0], c[1], c[2], c[3], c[4], c[5])); }
// at19 118764
Value f3632(Value az_32241, double h4_32242, Value turn8_32202, Value v0_32235) { 
return ({ const Value t59201[] = {add(v0_32235, az_32241), Value(h4_32242)}; call(turn8_32202, undefined, t59201, uint32_t(2)); });
}
// trail 120694
Value f3712(Value K2_32905, Value o_32906, Value x_32907, Value y_32908, Value m3_32909) { Globals& G = *now_; 
double v_32910 = std::fabs(num(({ const Value t60642 = get(o_32906, NM(296), SITE(37779)); truthy(t60642) ? t60642 : Value(0.0); })));
if (truthy(({ const Value t60644 = ({ const bool t60643 = (v_32910 < 4.0); t60643 ? Value(t60643) : get(o_32906, NM(442), SITE(37780)); }); truthy(t60644) ? t60644 : get(K2_32905, NM(503), SITE(37781)); }))) {
return undefined;
}
Value X_32911 = get(o_32906, NM(103), SITE(37782)); Value roof6_32912 = ({ const Value t60645[] = {get(K2_32905, NM(500), SITE(37783)), X_32911}; call(G.roofOver_3609, undefined, t60645, uint32_t(2)); });
if (truthy(({ const Value t60655 = ({ const Value t60652 = ({ const Value t60648 = roof6_32912; truthy(t60648) ? t60648 : ({ const Value t60646 = G.FLOATS_3792; ({ const Value t60647[] = {get(o_32906, NM(152), SITE(37784))}; invoke(t60646, NM(84), SITE(37785), t60647, uint32_t(1)); }); }); }); truthy(t60652) ? t60652 : get(({ Value t60651 = get(K2_32905, NM(646), SITE(37786)); element(t60651, get(({ const Value t60649 = get(K2_32905, NM(500), SITE(37787)); ({ const Value t60650[] = {X_32911}; invoke(t60649, NM(480), SITE(37788), t60650, uint32_t(1)); }); }), NM(199), SITE(37789))); }), NM(487), SITE(37790)); }); truthy(t60655) ? t60655 : ({ const Value t60653 = get(K2_32905, NM(450), SITE(37791)); ({ const Value t60654[] = {Value(function(w3713, "", 1, {X_32911}, 2))}; invoke(t60653, NM(73), SITE(37792), t60654, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t60656 = K2_32905; needObject(t60656); Value c2_32913 = get(t60656, NM(186), SITE(37793)); Value L5_32914 = get(t60656, NM(207), SITE(37794)); Value css12_32915 = get(t60656, NM(555), SITE(37795)); Value mixc18_32916 = get(t60656, NM(556), SITE(37796)); Value time_32917 = get(t60656, NM(502), SITE(37797)); Value len3_32918 = ({ const Value t60657 = get(o_32906, NM(85), SITE(37798)); truthy(t60657) ? t60657 : Value(4.5); }); Value d_32919 = ({ const Value t60658 = get(o_32906, NM(370), SITE(37799)); truthy(t60658) ? t60658 : Value(1.0); }); double much2_32920 = ({ Value t60661 = ({ const Value t60659[] = {Value((v_32910 / 32.0))}; call(G.clamp4_264, undefined, t60659, uint32_t(1)); }); (num(t60661) * (0.55 + (0.45 * num(({ const Value t60660[] = {get(get(K2_32905, NM(500), SITE(37800)), NM(492), SITE(37801)), Value(3600.0), Value((num(X_32911) / 90.0))}; call(G.noise_269, undefined, t60660, uint32_t(3)); }))))); }); Value col_32921 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_32922 = (Jsign(num(({ const Value t60662 = get(o_32906, NM(296), SITE(37802)); truthy(t60662) ? t60662 : Value(1.0); }))) * num(d_32919)); Value H7_32923 = get(get(K2_32905, NM(500), SITE(37803)), NM(42), SITE(37804)); bool own9_32924 = !!truthy(get(o_32906, NM(484), SITE(37805))); Value l_32925 = ({ const Value t60663[] = {get(K2_32905, NM(500), SITE(37806)), (own9_32924 ? TX(195) : ({ const Value t60664 = get(o_32906, NM(80), SITE(37807)); !t60664.none() ? t60664 : Value(5.0); })), Value((num(X_32911) - ((dir_32922 * num(len3_32918)) * 0.36))), Value((dir_32922 * v_32910)), time_32917, made(SHAPE(600), {Value((own9_32924 ? 90.0 : 36.0)), Value((own9_32924 ? 40.0 : 22.0)), Value(function(w3714, "much", 1, {Value(v_32910), K2_32905}, 2)), Value(function(w3715, "r", 2, {o_32906}, 2))})}; call(G.fly2_7766, undefined, t60663, uint32_t(6)); }); Value y02_32926 = ({ const Value t60665[] = {X_32911}; call(H7_32923, undefined, t60665, uint32_t(1)); });
(void)({ const Value t60666 = c2_32913; invoke(t60666, NM(119), SITE(37808), nullptr, uint32_t(0)); });
for (Walk t60667(l_32925); t60667.next();) { Value g_32931 = t60667.now();
{
const Value t60669 = listOf(({ const Value t60668[] = {g_32931, time_32917}; call(G.place3_3579, undefined, t60668, uint32_t(2)); })); Value gx_32932 = element(t60669, 0.0); Value gh_32933 = element(t60669, 1.0); double e_32934 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_32931, NM(549), SITE(37809))))) * num(m3_32909)));
(void)({ const Value t60670 = c2_32913; ({ const Value t60671[] = {Value((num(add(x_32907, Value(((num(gx_32932) - num(X_32911)) * num(m3_32909))))) - (e_32934 / 2.0))), Value(((num(y_32908) - ((num(add(({ const Value t60672[] = {gx_32932}; call(H7_32923, undefined, t60672, uint32_t(1)); }), gh_32933)) - num(y02_32926)) * num(m3_32909))) - (e_32934 / 2.0))), Value((e_32934 * 1.3)), Value(e_32934)}; invoke(t60670, NM(120), SITE(37810), t60671, uint32_t(4)); }); });
}
}
(void)({ const Value t60677 = ({ const Value t60673[] = {({ const Value t60674[] = {({ const Value t60675 = L5_32914; ({ const Value t60676[] = {col_32921}; invoke(t60675, NM(193), SITE(37811), t60676, uint32_t(1)); }); }), G.WHITE24_3828, Value(0.1)}; call(mixc18_32916, undefined, t60674, uint32_t(3)); }), Value(0.8)}; call(css12_32915, undefined, t60673, uint32_t(2)); }); set(c2_32913, NM(27), t60677, SITE(37812)); t60677; });
(void)({ const Value t60678 = c2_32913; invoke(t60678, NM(204), SITE(37813), nullptr, uint32_t(0)); });
return undefined;
}
Value w3712(const Call& c) { (void)c;  return Value(f3712(c[0], c[1], c[2], c[3], c[4])); }
// planned 122782
Value f3793(Value K2_33515, Value key7_33516) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3963, NM(1195), SITE(38522)), K2_33515)) {
{
(void)(G.PLAN_3963 = Value(object()));
Value near15_33517 = f3794(K2_33515, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1991), null, undefined);
(void)(G.PLAN_3963 = made(SHAPE(608), {K2_33515, get(near15_33517, NM(143), SITE(38523)), get(({ Value t61858 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t61859 = get(near15_33517, NM(1568), SITE(38524)); f3794(K2_33515, t61858, TX(2391), t61859, element(get(near15_33517, NM(143), SITE(38525)), 900.0)); }), NM(143), SITE(38526))}));
}
}
return element(G.PLAN_3963, key7_33516);
}
// r4 123123
Value f3827(double n3_33833, Value s2_33811) { Globals& G = *now_; 
return ({ const Value t62720[] = {s2_33811, Value(n3_33833), Value(31.0)}; call(G.hash_268, undefined, t62720, uint32_t(3)); });
}
// put7 123161
Value f3831(Value K3_33858, Value P16_33859, double x_33848, double g_33820, Box* e_33853, double hh_33850, double SW_33829, Value s2_33811, bool white2_33854, Value q2_33855, Value on14_33825, bool tired2_33856) { Globals& G = *now_; 
return ({ const Value t62721[] = {K3_33858, P16_33859, Value(x_33848), Value(((g_33820 + 0.3) + (num(e_33853->v) * hh_33850))), Value(SW_33829), Value((hh_33850 - 0.14)), ({ const Value t62722[] = {get(G.WORD_3901, NM(226), SITE(38964)), ({ const Value t62723[] = {s2_33811, e_33853->v, Value(63.0)}; call(G.hash_268, undefined, t62723, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62722, uint32_t(2)); }), (white2_33854 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33855), made(SHAPE(620), {Value(true), Value((num(on14_33825) * (tired2_33856 ? (0.4 + (0.6 * (less(({ const Value t62724[] = {Value(std::floor((num(get(K3_33858, NM(502), SITE(38965))) * 6.0))), s2_33811}; call(G.hash_268, undefined, t62724, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_33854 ? q2_33855 : null), Value((white2_33854 ? 0.0 : (truthy(double(i32(num(e_33853->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate5_3910, undefined, t62721, uint32_t(9)); });
}
Value w3831(const Call& c) { (void)c; const double x_33848 = num(c.fn->held_()[0]); const double g_33820 = num(c.fn->held_()[1]); Box* e_33853 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_33850 = num(c.fn->held_()[3]); const double SW_33829 = num(c.fn->held_()[4]); const Value s2_33811 = c.fn->held_()[5]; const bool white2_33854 = truthy(c.fn->held_()[6]); const Value q2_33855 = c.fn->held_()[7]; const Value on14_33825 = c.fn->held_()[8]; const bool tired2_33856 = truthy(c.fn->held_()[9]); return Value(f3831(c[0], c[1], x_33848, g_33820, e_33853, hh_33850, SW_33829, s2_33811, white2_33854, q2_33855, on14_33825, tired2_33856)); }
// deck2 123417
Value f3865(Value K2_34017, Value on14_34018, double Zn_34019, double Zf_34020, double H7_34021) { Globals& G = *now_; if (missing(Zn_34019)) Zn_34019 = 37.5; if (missing(Zf_34020)) Zf_34020 = 46.5; if (missing(H7_34021)) H7_34021 = 13.0; 
const Value t63177 = K2_34017; needObject(t63177); Value c2_34022 = get(t63177, NM(186), SITE(39145)); Value L5_34023 = get(t63177, NM(207), SITE(39146)); Value css12_34024 = get(t63177, NM(555), SITE(39147)); Value mixc18_34025 = get(t63177, NM(556), SITE(39148)); Value world_34026 = get(t63177, NM(500), SITE(39149)); Value PX_34027 = get(t63177, NM(592), SITE(39150)); Value PY_34028 = get(t63177, NM(593), SITE(39151)); Value f3_34029 = get(t63177, NM(116), SITE(39152)); Value dz_34030 = get(t63177, NM(587), SITE(39153)); double S44_34031 = 34.0; double x02_34032 = (num(get(K2_34017, NM(498), SITE(39154))) - 40.0); Value x12_34033 = add(get(K2_34017, NM(499), SITE(39155)), Value(60.0)); double m3_34034 = (num(f3_34029) / num(add(Value(Zn_34019), dz_34030))); Value con_34035 = ({ const Value t63179 = ({ const Value t63178[] = {K2_34017}; call(G.near6_3171, undefined, t63178, uint32_t(1)); }); ({ const Value t63180[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t63179, undefined, t63180, uint32_t(1)); }); }); Value dk_34036 = ({ const Value t63182 = ({ const Value t63181[] = {K2_34017}; call(G.near6_3171, undefined, t63181, uint32_t(1)); }); ({ const Value t63183[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t63182, undefined, t63183, uint32_t(1)); }); }); Value under13_34037 = ({ const Value t63184[] = {({ const Value t63185[] = {({ const Value t63186 = L5_34023; ({ const Value t63187[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t63186, NM(193), SITE(39156), t63187, uint32_t(1)); }); }), get(L5_34023, NM(104), SITE(39157)), Value(0.3)}; call(mixc18_34025, undefined, t63185, uint32_t(3)); })}; call(css12_34024, undefined, t63184, uint32_t(1)); }); Value runs5_34038 = Value(array()); double far8_34039 = 476.0; double end2_34040 = (std::ceil((num(add(x12_34033, Value(far8_34039))) / S44_34031)) * S44_34031);
Value a2_34041 = null;
{ double X_34042 = (std::floor(((x02_34032 - far8_34039) / S44_34031)) * S44_34031);
for (; (X_34042 <= end2_34040); (void)(X_34042 = (X_34042 + S44_34031))) {
{
Value q2_34043 = ({ const bool t63190 = (X_34042 < end2_34040); !t63190 ? Value(t63190) : ({ const Value t63189[] = {Value((X_34042 + (S44_34031 / 2.0)))}; call(on14_34018, undefined, t63189, uint32_t(1)); }); });
if (truthy(({ const Value t63191 = q2_34043; !truthy(t63191) ? t63191 : Value(equal(a2_34041, null)); }))) {
(void)(a2_34041 = Value(X_34042));
}
if ((!truthy(q2_34043) && !equal(a2_34041, null))) {
{
if ((((({ double t63192 = X_34042; (t63192 - num(a2_34041)); }) > 400.0) && (X_34042 > x02_34032)) && less(a2_34041, x12_34033, 0))) {
(void)({ const Value t63193 = runs5_34038; ({ const Value t63194[] = {listed({a2_34041, Value(X_34042)})}; invoke(t63193, NM(2), SITE(39158), t63194, uint32_t(1)); }); });
}
(void)(a2_34041 = null);
}
}
}
} }
for (Walk t63195(runs5_34038); t63195.next();) { const Value t63196 = listOf(t63195.now()); Value a0_34044 = element(t63196, 0.0); Value b0_34045 = element(t63196, 1.0);
{
Value zn_34047 = Value(function(w3867, "zn", 1, {Value(Zn_34019), Value(H7_34021), a0_34044, b0_34045}, 2)); Value wall6_34049 = Value(function(w3869, "wall6", 1, {Value(H7_34021), a0_34044, b0_34045}, 2)); Value l_34050 = Value(array()); double v0_34051 = Jmax(num(a0_34044), (std::floor((x02_34032 / S44_34031)) * S44_34031)); double v1_34052 = Jmin(num(b0_34045), num(x12_34033));
{ double X_34062 = v0_34051;
for (; (X_34062 < v1_34052); (void)(X_34062 = (X_34062 + 8.5))) {
(void)({ const Value t63198 = l_34050; ({ const Value t63199[] = {Value(X_34062)}; invoke(t63198, NM(2), SITE(39159), t63199, uint32_t(1)); }); });
} }
(void)({ const Value t63200 = l_34050; ({ const Value t63201[] = {Value(v1_34052)}; invoke(t63200, NM(2), SITE(39160), t63201, uint32_t(1)); }); });
if (less(lengthOf(l_34050, SITE(39161)), Value(2.0), 0)) {
continue;
}
{ double X_34063 = (v0_34051 + (S44_34031 / 2.0));
for (; (X_34063 < v1_34052); (void)(X_34063 = (X_34063 + S44_34031))) {
{
double h4_34064 = f3866(Value(X_34063), H7_34021, a0_34044, b0_34045);
if ((h4_34064 < 5.4)) {
continue;
}
Value P15_34065 = ({ const Value t63203[] = {K2_34017, ({ const Value t63204[] = {Value(X_34063), Value((Zf_34020 - 1.0))}; call(PX_34027, undefined, t63204, uint32_t(2)); }), ({ const Value t63205[] = {({ const Value t63206 = world_34026; ({ const Value t63207[] = {Value(X_34063)}; invoke(t63206, NM(42), SITE(39162), t63207, uint32_t(1)); }); }), Value((Zf_34020 - 1.0))}; call(PY_34028, undefined, t63205, uint32_t(2)); }), Value((num(f3_34029) / num(add(Value((Zf_34020 - 1.0)), dz_34030))))}; call(G.pen6_3895, undefined, t63203, uint32_t(4)); }); double w_34066 = ((h4_34064 < (H7_34021 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t63208 = P15_34065; ({ const Value t63209[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_34064 - 3.0))}), listed({Value((-w_34066)), Value((h4_34064 - 0.8))}), listed({Value(w_34066), Value((h4_34064 - 0.8))}), listed({Value(1.0), Value((h4_34064 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_34035}; invoke(t63208, NM(562), SITE(39163), t63209, uint32_t(2)); }); });
(void)({ const Value t63210 = P15_34065; ({ const Value t63211[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t63213 = ({ const Value t63212[] = {K2_34017}; call(G.near6_3171, undefined, t63212, uint32_t(1)); }); ({ const Value t63214[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t63213, undefined, t63214, uint32_t(1)); }); })}; invoke(t63210, NM(476), SITE(39164), t63211, uint32_t(5)); }); });
(void)({ const Value t63215 = P15_34065; ({ const Value t63216[] = {({ const Value t63217 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63218[] = {Value(function(w3870, "", 1, {}, 2))}; invoke(t63217, NM(16), SITE(39165), t63218, uint32_t(1)); }); }), ({ const Value t63220 = ({ const Value t63219[] = {K2_34017}; call(G.near6_3171, undefined, t63219, uint32_t(1)); }); ({ const Value t63221[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t63220, undefined, t63221, uint32_t(1)); }); }), Value(2.0)}; invoke(t63215, NM(210), SITE(39166), t63216, uint32_t(3)); }); });
}
} }
Value back6_34054 = Value(function(w3873, "back6", 0, {Value(Zf_34020)}, 2));
(void)f3871(zn_34047, wall6_34049, back6_34054, wall6_34049, under13_34037, c2_34022, l_34050, PX_34027, PY_34028, world_34026);
(void)({ const Value t63222 = c2_34022; invoke(t63222, NM(119), SITE(39167), nullptr, uint32_t(0)); });
{ double X_34078 = v0_34051;
for (; (X_34078 < v1_34052); (void)(X_34078 = (X_34078 + (S44_34031 / 4.0)))) {
if (truthy(f3869(Value(X_34078), H7_34021, a0_34044, b0_34045))) {
{
(void)({ const Value t63224 = c2_34022; ({ const Value t63225[] = {({ const Value t63226[] = {Value(X_34078), Value(f3867(Value(X_34078), Zn_34019, H7_34021, a0_34044, b0_34045))}; call(PX_34027, undefined, t63226, uint32_t(2)); }), ({ double t63227 = X_34078; double t63228 = f3867(Value(X_34078), Zn_34019, H7_34021, a0_34044, b0_34045); f3868(Value(t63227), Value(t63228), Value(f3869(Value(X_34078), H7_34021, a0_34044, b0_34045)), PY_34028, world_34026); })}; invoke(t63224, NM(326), SITE(39168), t63225, uint32_t(2)); }); });
(void)({ const Value t63229 = c2_34022; ({ const Value t63230[] = {({ const Value t63231[] = {Value(X_34078), Value(Zf_34020)}; call(PX_34027, undefined, t63231, uint32_t(2)); }), ({ double t63232 = X_34078; f3868(Value(t63232), Value(Zf_34020), Value(f3869(Value(X_34078), H7_34021, a0_34044, b0_34045)), PY_34028, world_34026); })}; invoke(t63229, NM(276), SITE(39169), t63230, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t63234 = ({ const Value t63233[] = {G.BLACK21_3887, Value(0.22)}; call(css12_34024, undefined, t63233, uint32_t(2)); }); set(c2_34022, NM(289), t63234, SITE(39170)); t63234; });
(void)({ const double t63235 = 1.0; set(c2_34022, NM(290), Value(t63235), SITE(39171)); t63235; });
(void)({ const Value t63236 = c2_34022; invoke(t63236, NM(291), SITE(39172), nullptr, uint32_t(0)); });
if (truthy(({ const Value t63237 = l_34050; ({ const Value t63238[] = {Value(function(w3876, "", 1, {Value(H7_34021), a0_34044, b0_34045}, 2))}; invoke(t63237, NM(73), SITE(39173), t63238, uint32_t(1)); }); }))) {
{
(void)({ Value t63239 = f3874(1.0, H7_34021, a0_34044, b0_34045); f3871(back6_34054, t63239, back6_34054, f3874((-0.2), H7_34021, a0_34044, b0_34045), dk_34036, c2_34022, l_34050, PX_34027, PY_34028, world_34026); });
(void)({ Value t63243 = f3874(0.0, H7_34021, a0_34044, b0_34045); Value t63244 = f3874(0.0, H7_34021, a0_34044, b0_34045); f3871(zn_34047, t63243, back6_34054, t63244, ({ const Value t63241 = ({ const Value t63240[] = {K2_34017}; call(G.near6_3171, undefined, t63240, uint32_t(1)); }); ({ const Value t63242[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t63241, undefined, t63242, uint32_t(1)); }); }), c2_34022, l_34050, PX_34027, PY_34028, world_34026); });
}
}
{ double e_34080 = 0.0;
for (; (e_34080 < 12.0); (e_34080 = (e_34080 + 1.0))) {
{
double way4_34081 = 520.0; double v_34082 = (truthy(double(i32(e_34080) & i32(1.0))) ? 15.5 : (-14.5)); Value X_34083 = ({ double t63250 = (std::floor((num(get(K2_34017, NM(103), SITE(39174))) / way4_34081)) * way4_34081); add(Value(t63250), ({ const Value t63246[] = {Value(({ double t63249 = ({ double t63247 = (num(get(K2_34017, NM(502), SITE(39175))) * v_34082); (t63247 + ((e_34080 * way4_34081) / 12.0)); }); (t63249 + (23.0 * num(({ const Value t63248[] = {Value(5.0), Value(e_34080)}; call(G.hash_268, undefined, t63248, uint32_t(2)); })))); })), Value(way4_34081)}; call(G.mod2_3958, undefined, t63246, uint32_t(2)); })); }); Value q2_34084 = (less(X_34083, Value((num(get(K2_34017, NM(103), SITE(39177))) - (way4_34081 / 2.0))), 0) ? add(X_34083, Value(way4_34081)) : (less(X_34083, add(get(K2_34017, NM(103), SITE(39176)), Value((way4_34081 / 2.0))), 1) ? Value((num(X_34083) - way4_34081)) : X_34083)); Value seen4_34085 = ({ const Value t63251[] = {Value(({ double t63252 = (num(q2_34084) - num(a0_34044)); Jmin(t63252, (num(b0_34045) - num(q2_34084))); })), Value(8.0), Value(34.0)}; call(G.ease_267, undefined, t63251, uint32_t(3)); });
if (((less(q2_34084, Value(v0_34051), 0) || less(q2_34084, Value(v1_34052), 1)) || less(seen4_34085, Value(0.02), 0))) {
continue;
}
double z_34086 = ({ double t63253 = (truthy(double(i32(e_34080) & i32(1.0))) ? 40.0 : 44.0); Jmax(t63253, (f3867(q2_34084, Zn_34019, H7_34021, a0_34044, b0_34045) + 1.4)); }); bool big4_34087 = less(({ const Value t63254[] = {Value(6.0), Value(e_34080)}; call(G.hash_268, undefined, t63254, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t63255 = c2_34022; invoke(t63255, NM(35), SITE(39178), nullptr, uint32_t(0)); });
(void)({ const Value t63256 = c2_34022; const Value t63258 = get(t63256, NM(30), SITE(39179)); const double t63259 = (num(t63258) * num(seen4_34085)); set(t63256, NM(30), Value(t63259), SITE(39180)); t63259; });
(void)({ const Value t63260 = c2_34022; ({ const Value t63261[] = {({ const Value t63262[] = {q2_34084, Value(z_34086)}; call(PX_34027, undefined, t63262, uint32_t(2)); }), f3868(q2_34084, Value(z_34086), Value(f3866(q2_34084, H7_34021, a0_34044, b0_34045)), PY_34028, world_34026)}; invoke(t63260, NM(187), SITE(39181), t63261, uint32_t(2)); }); });
(void)({ const Value t63263 = c2_34022; ({ const Value t63264[] = {Value((-std::atan((({ double t63265 = f3866(add(q2_34084, Value(2.0)), H7_34021, a0_34044, b0_34045); (t63265 - f3866(Value((num(q2_34084) - 2.0)), H7_34021, a0_34044, b0_34045)); }) / 4.0))))}; invoke(t63263, NM(279), SITE(39182), t63264, uint32_t(1)); }); });
Value P15_34088 = ({ const Value t63266[] = {K2_34017, Value(0.0), Value(0.0), Value((num(f3_34029) / num(add(Value(z_34086), dz_34030))))}; call(G.pen6_3895, undefined, t63266, uint32_t(4)); });
(void)({ const Value t63267 = P15_34088; ({ const Value t63268[] = {Value((-3.0)), Value(0.0), Value((big4_34087 ? 7.0 : 4.2)), Value((big4_34087 ? 3.2 : 1.7)), ({ const Value t63270 = ({ const Value t63269[] = {K2_34017}; call(G.near6_3171, undefined, t63269, uint32_t(1)); }); ({ const Value t63271[] = {(big4_34087 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t63273 = G.BAND_3891; element(t63273, double(i32((num(({ const Value t63272[] = {Value(7.0), Value(e_34080)}; call(G.hash_268, undefined, t63272, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t63270, undefined, t63271, uint32_t(1)); }); })}; invoke(t63267, NM(476), SITE(39183), t63268, uint32_t(5)); }); });
if (less(({ const Value t63274[] = {K2_34017}; call(G.eve3_3904, undefined, t63274, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63275[] = {K2_34017, ({ const Value t63276 = P15_34088; ({ const Value t63277[] = {Value(((v_34082 > 0.0) ? (big4_34087 ? 4.0 : 1.2) : (-3.0)))}; invoke(t63276, NM(477), SITE(39184), t63277, uint32_t(1)); }); }), ({ const Value t63278 = P15_34088; ({ const Value t63279[] = {Value(1.0)}; invoke(t63278, NM(560), SITE(39185), t63279, uint32_t(1)); }); }), Value((2.6 * num(get(P15_34088, NM(302), SITE(39186))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t63280[] = {K2_34017}; call(G.eve3_3904, undefined, t63280, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63275, uint32_t(6)); });
}
(void)({ const Value t63281 = c2_34022; invoke(t63281, NM(40), SITE(39187), nullptr, uint32_t(0)); });
}
} }
(void)f3871(zn_34047, f3874(1.0, H7_34021, a0_34044, b0_34045), zn_34047, wall6_34049, con_34035, c2_34022, l_34050, PX_34027, PY_34028, world_34026);
(void)({ const Value t63282 = c2_34022; invoke(t63282, NM(119), SITE(39188), nullptr, uint32_t(0)); });
(void)({ const Value t63283 = l_34050; ({ const Value t63284[] = {Value(function(w3877, "", 2, {c2_34022, PX_34027, zn_34047, Value(Zn_34019), Value(H7_34021), a0_34044, b0_34045, PY_34028, world_34026}, 2))}; invoke(t63283, NM(21), SITE(39189), t63284, uint32_t(1)); }); });
(void)({ const Value t63286 = ({ const Value t63285[] = {G.BLACK21_3887, Value(0.28)}; call(css12_34024, undefined, t63285, uint32_t(2)); }); set(c2_34022, NM(289), t63286, SITE(39190)); t63286; });
(void)({ const double t63287 = 1.0; set(c2_34022, NM(290), Value(t63287), SITE(39191)); t63287; });
(void)({ const Value t63288 = c2_34022; invoke(t63288, NM(291), SITE(39192), nullptr, uint32_t(0)); });
(void)({ Value t63289 = f3874(1.1, H7_34021, a0_34044, b0_34045); f3871(zn_34047, t63289, zn_34047, f3874(1.0, H7_34021, a0_34044, b0_34045), dk_34036, c2_34022, l_34050, PX_34027, PY_34028, world_34026); });
(void)({ const Value t63290 = c2_34022; invoke(t63290, NM(119), SITE(39193), nullptr, uint32_t(0)); });
{ double X_34091 = v0_34051;
for (; (X_34091 < v1_34052); (void)(X_34091 = (X_34091 + 8.5))) {
{
(void)({ const Value t63292 = c2_34022; ({ const Value t63293[] = {({ const Value t63294[] = {Value(X_34091), Value(f3867(Value(X_34091), Zn_34019, H7_34021, a0_34044, b0_34045))}; call(PX_34027, undefined, t63294, uint32_t(2)); }), ({ double t63295 = X_34091; double t63296 = f3867(Value(X_34091), Zn_34019, H7_34021, a0_34044, b0_34045); f3868(Value(t63295), Value(t63296), Value((f3866(Value(X_34091), H7_34021, a0_34044, b0_34045) + 1.0)), PY_34028, world_34026); })}; invoke(t63292, NM(326), SITE(39194), t63293, uint32_t(2)); }); });
(void)({ const Value t63297 = c2_34022; ({ const Value t63298[] = {({ const Value t63299[] = {Value(X_34091), Value(f3867(Value(X_34091), Zn_34019, H7_34021, a0_34044, b0_34045))}; call(PX_34027, undefined, t63299, uint32_t(2)); }), ({ double t63300 = X_34091; double t63301 = f3867(Value(X_34091), Zn_34019, H7_34021, a0_34044, b0_34045); f3868(Value(t63300), Value(t63301), Value(f3869(Value(X_34091), H7_34021, a0_34044, b0_34045)), PY_34028, world_34026); })}; invoke(t63297, NM(276), SITE(39195), t63298, uint32_t(2)); }); });
}
} }
(void)({ const Value t63303 = ({ const Value t63302[] = {G.BLACK21_3887, Value(0.12)}; call(css12_34024, undefined, t63302, uint32_t(2)); }); set(c2_34022, NM(289), t63303, SITE(39196)); t63303; });
(void)({ const Value t63304 = c2_34022; invoke(t63304, NM(291), SITE(39197), nullptr, uint32_t(0)); });
if (less(({ const Value t63305[] = {K2_34017}; call(G.eve3_3904, undefined, t63305, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_34092 = (std::ceil((v0_34051 / 34.0)) * 34.0);
for (; (X_34092 < v1_34052); (void)(X_34092 = (X_34092 + 34.0))) {
{
double z_34093 = f3867(Value(X_34092), Zn_34019, H7_34021, a0_34044, b0_34045); Value x_34094 = ({ const Value t63307[] = {Value(X_34092), Value(z_34093)}; call(PX_34027, undefined, t63307, uint32_t(2)); }); Value y_34095 = ({ double t63308 = X_34092; f3868(Value(t63308), Value(z_34093), Value((f3866(Value(X_34092), H7_34021, a0_34044, b0_34045) + 8.0)), PY_34028, world_34026); });
(void)({ const Value t63309 = c2_34022; invoke(t63309, NM(119), SITE(39198), nullptr, uint32_t(0)); });
(void)({ const Value t63310 = c2_34022; ({ const Value t63311[] = {x_34094, ({ double t63312 = X_34092; f3868(Value(t63312), Value(z_34093), Value((f3866(Value(X_34092), H7_34021, a0_34044, b0_34045) + 1.0)), PY_34028, world_34026); })}; invoke(t63310, NM(326), SITE(39199), t63311, uint32_t(2)); }); });
(void)({ const Value t63313 = c2_34022; ({ const Value t63314[] = {x_34094, y_34095}; invoke(t63313, NM(276), SITE(39200), t63314, uint32_t(2)); }); });
(void)({ const Value t63315 = c2_34022; ({ const Value t63316[] = {add(x_34094, Value((1.6 * m3_34034))), Value((num(y_34095) - (0.3 * m3_34034)))}; invoke(t63315, NM(276), SITE(39201), t63316, uint32_t(2)); }); });
(void)({ const Value t63317 = dk_34036; set(c2_34022, NM(289), t63317, SITE(39202)); t63317; });
(void)({ const double t63318 = 1.4; set(c2_34022, NM(290), Value(t63318), SITE(39203)); t63318; });
(void)({ const Value t63319 = c2_34022; invoke(t63319, NM(291), SITE(39204), nullptr, uint32_t(0)); });
(void)({ const Value t63320[] = {K2_34017, add(x_34094, Value((1.6 * m3_34034))), y_34095, Value((3.4 * m3_34034)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t63321[] = {K2_34017}; call(G.eve3_3904, undefined, t63321, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63320, uint32_t(6)); });
}
} }
}
{ double X_34096 = ((std::ceil((v0_34051 / 238.0)) * 238.0) - 178.0);
for (; (X_34096 < v1_34052); (void)(X_34096 = (X_34096 + 238.0))) {
{
if ((((X_34096 < v0_34051) || (f3866(Value((X_34096 - 4.0)), H7_34021, a0_34044, b0_34045) < (H7_34021 - 0.1))) || (f3866(Value((X_34096 + 8.0)), H7_34021, a0_34044, b0_34045) < (H7_34021 - 0.1)))) {
continue;
}
Value P15_34097 = ({ const Value t63323[] = {K2_34017, ({ const Value t63324[] = {Value(X_34096), Value(Zn_34019)}; call(PX_34027, undefined, t63324, uint32_t(2)); }), f3868(Value(X_34096), Value(Zn_34019), Value(H7_34021), PY_34028, world_34026), Value(m3_34034)}; call(G.pen6_3895, undefined, t63323, uint32_t(4)); });
(void)({ const Value t63325 = P15_34097; ({ const Value t63326[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_34036, Value(1.8)}; invoke(t63325, NM(210), SITE(39205), t63326, uint32_t(3)); }); });
(void)f3878(K2_34017, P15_34097, (-1.6), 3.4, 6.8, 3.0, X_34096, undefined);
}
} }
}
}
return undefined;
}
// function 124343
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_34606 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_34594 = c.fn->held_()[1]; const Value P15_34597 = c.fn->held_()[2]; const Value d_34609 = c.fn->held_()[3]; const double k_34607 = num(c.fn->held_()[4]); const double y_34608 = num(c.fn->held_()[5]); const Value s2_34601 = c.fn->held_()[6];   
if (!truthy(q2_34606->v)) {
return undefined;
}
(void)({ const Value t64764[] = {K2_34594, P15_34597, Value((((num(d_34609) * 4.5) * k_34607) - (0.8 * k_34607))), Value(((3.4 * k_34607) + y_34608)), Value((1.6 * k_34607)), Value((1.0 * k_34607)), ({ const Value t64765[] = {({ const Value t64766 = get(G.WORD_3901, NM(1073), SITE(39914)); ({ const Value t64767[] = {Value(function(w3948, "", 1, {}, 2))}; invoke(t64766, NM(70), SITE(39915), t64767, uint32_t(1)); }); }), ({ const Value t64768[] = {s2_34601, q2_34606->v, add(d_34609, Value(2.0))}; call(G.hash_268, undefined, t64768, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t64765, uint32_t(2)); }), ({ Value t64770 = G.BAND_3891; element(t64770, ({ const Value t64769[] = {add(add(s2_34601, Value((num(q2_34606->v) * 2.0))), d_34609), Value(8.0)}; call(G.mod2_3958, undefined, t64769, uint32_t(2)); })); }), made(SHAPE(612), {Value(0.8)})}; call(G.plate5_3910, undefined, t64764, uint32_t(9)); });
if (less(q2_34606->v, Value(5.0), 0)) {
(void)({ const Value t64771[] = {K2_34594, P15_34597, Value(((num(d_34609) * 2.4) * k_34607)), Value(((6.0 * k_34607) + y_34608)), Value((0.7 * k_34607)), Value((0.9 * k_34607)), TX(2)}; call(G.chochin_3917, undefined, t64771, uint32_t(7)); });
}
return undefined;
}
// lanterngate 124423
Value f3954(Value K2_34661, Value i_34662, Value T6_34663) { Globals& G = *now_; 
Value P15_34664 = ({ const Value t64936[] = {K2_34661, T6_34663}; call(G.at10_4012, undefined, t64936, uint32_t(2)); }); Value s2_34665 = get(i_34662, NM(492), SITE(39993));
(void)f3921(K2_34661, P15_34664, 0.0, 11.6, made(SHAPE(638), {Value(1.0), TX(2494), TX(2495), s2_34665}));
for (Walk t64937(listed({Value((-1.0)), Value(1.0)})); t64937.next();) { Value d_34667 = t64937.now();
{
(void)({ const Value t64938[] = {K2_34661, P15_34664, Value((num(d_34667) * 9.0)), Value(2.4)}; call(G.lantern_4006, undefined, t64938, uint32_t(4)); });
}
}
Value t_34666 = ({ const Value t64939[] = {K2_34661}; call(G.hourOf_3893, undefined, t64939, uint32_t(1)); });
if ((less(t_34666, Value(6.0), 1) && less(t_34666, Value(22.0), 0))) {
{
{ double e_34668 = 0.0;
for (; (e_34668 < 5.0); (e_34668 = (e_34668 + 1.0))) {
(void)({ const Value t64941[] = {K2_34661, get(i_34662, NM(103), SITE(39994)), Value(({ double t64942 = (num(get(i_34662, NM(493), SITE(39995))) - 0.7); (t64942 - (0.2 * Jmod(e_34668, 3.0))); })), Value(({ double t64943 = (num(s2_34665) * 5.0); (t64943 + e_34668); })), Value(24.0), Value((0.7 + (0.1 * e_34668))), ((Jmod(e_34668, 3.0) == 0.0) ? made(SHAPE(637), {TX(2496)}) : Value(object()))}; call(G.goes_4016, undefined, t64941, uint32_t(7)); });
} }
(void)({ const Value t64944[] = {K2_34661, add(get(i_34662, NM(103), SITE(39996)), Value(7.0)), Value((num(get(i_34662, NM(493), SITE(39997))) - 0.7)), Value(2.0), s2_34665, Value(5.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t64944, uint32_t(7)); });
}
}
return undefined;
}
Value w3954(const Call& c) { (void)c;  return Value(f3954(c[0], c[1], c[2])); }
// parched 129571
double f4105(Value sc_35934, Value W9_35935, Value l_35936, double j_35937, Value p_35938, Value side8_35939, double up6_35940, double on14_35941) { Globals& G = *now_; 
Value e_35942 = element(l_35936, j_35937); Value X_35943 = get(p_35938, NM(103), SITE(41358)); Value sd_35944 = get(get(sc_35934, NM(4), SITE(41359)), NM(492), SITE(41360)); double y_35945 = ({ double t67455 = (num(get(e_35942, NM(550), SITE(41361))) * num(side8_35939)); (t67455 + (less(side8_35939, Value(0.0), 1) ? 700.0 : 0.0)); }); double far8_35946 = (1.0 + (num(get(e_35942, NM(550), SITE(41362))) / 260.0)); double D11_35947 = (9.0 + (0.12 * num(get(e_35942, NM(550), SITE(41363))))); Value k_35948 = ({ const Value t67456[] = {Value(((3.2 * ({ double t67460 = ({ double t67458 = (2.0 * num(get(e_35942, NM(140), SITE(41364)))); (t67458 - num(({ const Value t67457[] = {l_35936, Value(Jmax(0.0, (num(get(e_35942, NM(550), SITE(41365))) - D11_35947)))}; call(G.across2_4202, undefined, t67457, uint32_t(2)); }))); }); (t67460 - num(({ const Value t67459[] = {l_35936, add(get(e_35942, NM(550), SITE(41366)), Value(D11_35947))}; call(G.across2_4202, undefined, t67459, uint32_t(2)); }))); })) / D11_35947)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67456, uint32_t(3)); }); Value H7_35949 = get(get(sc_35934, NM(4), SITE(41367)), NM(42), SITE(41368)); Value crest3_35950 = ({ const Value t67461[] = {Value((({ double t67467 = ({ double t67464 = (2.0 * num(get(p_35938, NM(542), SITE(41369)))); (t67464 - num(({ const Value t67462 = H7_35949; ({ const Value t67463[] = {get(sc_35934, NM(4), SITE(41370)), Value((num(X_35943) - 60.0))}; invoke(t67462, NM(516), SITE(41371), t67463, uint32_t(2)); }); }))); }); (t67467 - num(({ const Value t67465 = H7_35949; ({ const Value t67466[] = {get(sc_35934, NM(4), SITE(41372)), add(X_35943, Value(60.0))}; invoke(t67465, NM(516), SITE(41373), t67466, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67461, uint32_t(3)); });
double s2_35951 = (less(({ const Value t67468 = get(get(get(sc_35934, NM(4), SITE(41374)), NM(104), SITE(41375)), NM(677), SITE(41376)); !t67468.none() ? t67468 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_35952 = ((-s2_35951) * ({ double t67470 = ({ double t67469 = (up6_35940 * num(side8_35939)); (t67469 * num(get(p_35938, NM(126), SITE(41377)))); }); (t67470 - (on14_35941 * num(get(p_35938, NM(186), SITE(41378))))); })); Value sunny_35953 = ({ const Value t67471[] = {Value((south_35952 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67471, uint32_t(3)); }); double damp_35954 = (truthy(({ const Value t67474 = ({ const double t67472 = j_35937; !truthy(t67472) ? Value(t67472) : Value(!equal(get(element(l_35936, (j_35937 - 1.0)), NM(754), SITE(41379)), null)); }); truthy(t67474) ? t67474 : ({ const Value t67473 = element(l_35936, (j_35937 + 1.0)); !truthy(t67473) ? t67473 : Value(!equal(get(element(l_35936, (j_35937 + 1.0)), NM(754), SITE(41380)), null)); }); })) ? 1.0 : 0.0); double wave2_35955 = ({ double t67479 = (1.3 * num(({ const Value t67475[] = {sd_35944, Value(83.0), Value((num(X_35943) / (47.0 * far8_35946))), Value((y_35945 / (39.0 * far8_35946)))}; call(G.noise2_270, undefined, t67475, uint32_t(4)); }))); (t67479 + ({ double t67478 = (0.6 * num(({ const Value t67476[] = {sd_35944, Value(84.0), Value((num(X_35943) / 23.0)), Value((y_35945 / 19.0))}; call(G.noise2_270, undefined, t67476, uint32_t(4)); }))); (t67478 * (1.0 - num(({ const Value t67477[] = {get(e_35942, NM(550), SITE(41381)), Value(90.0), Value(220.0)}; call(G.ease_267, undefined, t67477, uint32_t(3)); })))); })); });
return ({ Value t67485 = ({ const Value t67480[] = {Value(({ double t67483 = ({ Value t67482 = element(W9_35935, 0.0); (num(t67482) * ((({ double t67481 = (wave2_35955 + (0.8 * num(k_35948))); (t67481 + (0.4 * num(crest3_35950))); }) + 0.1) - (1.6 * damp_35954))); }); (t67483 + ((num(element(W9_35935, 1.0)) * 0.5) * num(sunny_35953))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67480, uint32_t(3)); }); (num(t67485) * num(({ const Value t67484[] = {get(e_35942, NM(550), SITE(41382)), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t67484, uint32_t(3)); }))); });
}
// soft9 129675
double f4113(Value A3_36046, Value i_36047, Value j_36048, Value N8_35965) { 
Value q2_36049 = element(A3_36046, i_36047); double v_36050 = ({ double t67820 = (0.5 * num(element(q2_36049, j_36048))); (t67820 + (0.25 * num(({ Value t67819 = element(q2_36049, (num(j_36048) - 1.0)); add(t67819, element(q2_36049, add(j_36048, Value(1.0)))); })))); });
if ((!truthy(i_36047) || equal(i_36047, Value((num(N8_35965) - 1.0))))) {
return v_36050;
}
Value a2_36051 = element(A3_36046, (num(i_36047) - 1.0)); Value b_36052 = element(A3_36046, add(i_36047, Value(1.0)));
return ({ double t67825 = ((0.5 * v_36050) + (0.0625 * num(({ Value t67823 = ({ Value t67822 = ({ Value t67821 = element(a2_36051, (num(j_36048) - 1.0)); add(t67821, element(a2_36051, add(j_36048, Value(1.0)))); }); add(t67822, element(b_36052, (num(j_36048) - 1.0))); }); add(t67823, element(b_36052, add(j_36048, Value(1.0)))); })))); (t67825 + (0.125 * num(({ Value t67824 = element(a2_36051, j_36048); add(t67824, element(b_36052, j_36048)); })))); });
}
// function 129742
Value w4130(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36127 = c[0]; 
return ({ const Value t67986[] = {sc_36111, get(e_36127, NM(1195), SITE(41800))}; call(G.G__4210, undefined, t67986, uint32_t(2)); });
}
// function 130605
Value w4308(const Call& c) { (void)c;   const Value D11_37277 = c.fn->held_()[0]; const double wide4_37278 = num(c.fn->held_()[1]); const double X_37275 = num(c.fn->held_()[2]);  Value q2_37298 = c[0]; 
return Value(((equal(get(q2_37298, NM(83), SITE(43183)), TX(616)) && ({ Value t69871 = get(q2_37298, NM(493), SITE(43184)); less(t69871, add(add(D11_37277, Value(wide4_37278)), Value(60.0)), 0); })) && (std::fabs((num(get(q2_37298, NM(103), SITE(43185))) - X_37275)) < (wide4_37278 + 40.0))));
}
// own9 134600
Value f4459(Value p_38526, Value c2_38527, double z_38528, Value y_38529, Value out10_38461) { 
return ({ const Value t71834 = out10_38461; ({ const Value t71835[] = {made(SHAPE(685), {p_38526, c2_38527, Value(z_38528), y_38529})}; invoke(t71834, NM(2), SITE(44158), t71835, uint32_t(1)); }); });
}
// function 134669
Value w4471(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value R6_38463 = c.fn->held_()[1]; const Value EARTH3_38516 = c.fn->held_()[2]; const Value out10_38461 = c.fn->held_()[3];  Value i_38609 = c[0]; Value X_38610 = c[1]; Value h4_38611 = c[2]; 
for (Walk t71914(listed({listed({L5_38462, Value(1.0), Value(0.0)}), listed({R6_38463, Value((-1.0)), Value(1.0)})})); t71914.next();) { const Value t71915 = listOf(t71914.now()); Value e_38612 = element(t71915, 0.0); Value g_38613 = element(t71915, 1.0); Value j_38614 = element(t71915, 2.0);
{
double d0_38616 = (f4472(i_38609, j_38614) * num(g_38613)); double d1_38617 = (f4472(add(i_38609, Value(1.0)), j_38614) * num(g_38613));
(void)({ Value t71920 = listed({listed({X_38610, Value(({ Value t71916 = add(e_38612, Value(d0_38616)); (num(t71916) - (0.01 * num(g_38613))); }))}), listed({add(X_38610, Value(1.6)), Value(({ Value t71917 = add(e_38612, Value(d1_38617)); (num(t71917) - (0.01 * num(g_38613))); }))}), listed({add(X_38610, Value(1.6)), ({ Value t71918 = add(e_38612, Value(d1_38617)); add(t71918, Value((0.09 * num(g_38613)))); })}), listed({X_38610, ({ Value t71919 = add(e_38612, Value(d0_38616)); add(t71919, Value((0.07 * num(g_38613)))); })})}); f4459(t71920, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_38461); });
(void)({ Value t71923 = listed({listed({X_38610, Value((num(e_38612) - (0.1 * num(g_38613))))}), listed({add(X_38610, Value(1.6)), Value((num(e_38612) - (0.1 * num(g_38613))))}), listed({add(X_38610, Value(1.6)), add(e_38612, Value(d1_38617))}), listed({X_38610, add(e_38612, Value(d0_38616))})}); f4459(t71923, ({ const Value t71921[] = {EARTH3_38516, Value((less(({ const Value t71922[] = {j_38614}; call(h4_38611, undefined, t71922, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim10_4378, undefined, t71921, uint32_t(2)); }), 4.0, undefined, out10_38461); });
}
}
return undefined;
}
// canyon 135076
Value f4523(Value sc_38941, Value L5_38942, double S03_38943, Value len3_38944, Value line10_38945, Value at19_38946) { Globals& G = *now_; 
Value w_38947 = get(sc_38941, NM(4), SITE(44333));
if (truthy(({ const Value t72342 = ({ const Value t72334 = get(w_38947, NM(482), SITE(44334)); truthy(t72334) ? t72334 : Value(!equal(get(get(w_38947, NM(104), SITE(44335)), NM(80), SITE(44336)), TX(48))); }); truthy(t72342) ? t72342 : Value((({ Value t72339 = ({ const Value t72335[] = {w_38947, Value((S03_38943 - 1500.0))}; call(G.rimAt_4433, undefined, t72335, uint32_t(2)); }); Value t72340 = ({ const Value t72336[] = {w_38947, Value(S03_38943)}; call(G.rimAt_4433, undefined, t72336, uint32_t(2)); }); Value t72341 = ({ const Value t72337[] = {w_38947, Value((S03_38943 + (num(len3_38944) / 2.0)))}; call(G.rimAt_4433, undefined, t72337, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t72339), num(t72340)), num(t72341)), num(({ const Value t72338[] = {w_38947, add(add(Value(S03_38943), len3_38944), Value(1500.0))}; call(G.rimAt_4433, undefined, t72338, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_38948 = get(w_38947, NM(492), SITE(44337)); double N8_38949 = (less(len3_38944, Value(100.0), 1) ? Jround((num(len3_38944) / 80.0)) : 2.0); double STEP20_38950 = (num(len3_38944) / N8_38949); Value P15_38951 = Value(array());
{ double i_38952 = (-1.0);
for (; (i_38952 <= (N8_38949 + 1.0)); (i_38952 = (i_38952 + 1.0))) {
(void)({ const Value t72344 = P15_38951; ({ const Value t72345[] = {({ const Value t72346[] = {Value((S03_38943 + (i_38952 * STEP20_38950)))}; call(line10_38945, undefined, t72346, uint32_t(1)); })}; invoke(t72344, NM(2), SITE(44338), t72345, uint32_t(1)); }); });
} }
for (Walk t72347(listed({Value((-1.0)), Value(1.0)})); t72347.next();) { Value side8_38953 = t72347.now();
{

Value cols3_38955 = ({ const Value t72348 = P15_38951; ({ const Value t72349[] = {Value(function(w4525, "", 1, {side8_38953, sd_38948, sc_38941, w_38947, at19_38946}, 2))}; invoke(t72348, NM(16), SITE(44339), t72349, uint32_t(1)); }); });
{ double i_38990 = 1.0;
for (; (i_38990 <= N8_38949); (i_38990 = (i_38990 + 1.0))) {
{
Value a2_38991 = element(cols3_38955, i_38990); Value b_38992 = element(cols3_38955, (i_38990 + 1.0));
if ((less(get(a2_38991, NM(145), SITE(44340)), Value(0.02), 0) && less(get(b_38992, NM(145), SITE(44341)), Value(0.02), 0))) {
continue;
}
{ Box* j_38993 = box(Value(0.0));
for (bool t72351 = false;; t72351 = true) { if (t72351) { j_38993 = box(j_38993->v); (j_38993->v = Value((num(j_38993->v) + 1.0)));
 } if (!({ Value t72352 = add(j_38993->v, Value(1.0)); less(t72352, lengthOf(G.BEDS_4429, SITE(44342)), 0); })) break;
{
Value q2_38995 = listed({listed({get(a2_38991, NM(117), SITE(44343)), Value(0.0)}), listed({get(b_38992, NM(117), SITE(44344)), Value(0.0)}), listed({get(b_38992, NM(117), SITE(44345)), Value(1.0)}), listed({get(a2_38991, NM(117), SITE(44346)), Value(0.0)}), listed({get(b_38992, NM(117), SITE(44347)), Value(1.0)}), listed({get(a2_38991, NM(117), SITE(44348)), Value(1.0)})});
for (Walk t72353((less(side8_38953, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t72353.next();) { Value n3_39001 = t72353.now();
{
const Value t72354 = listOf(element(q2_38995, n3_39001)); Value l_39002 = element(t72354, 0.0); Value last4_39003 = element(t72354, 1.0); Value c2_39004 = f4528(l_39002, last4_39003, j_38993);
(void)({ const Value t72355 = L5_38942; ({ Arr* t72356 = array(6); t72356->push(get(element(l_39002, add(j_38993->v, last4_39003)), NM(124), SITE(44349))); t72356->push(c2_39004); t72356->push(Value(0.0)); spread(t72356, get(element(l_39002, add(j_38993->v, last4_39003)), NM(4), SITE(44350))); t72356->push(c2_39004); t72356->push(Value(1.0)); const Value t72356r = invoke(t72355, NM(716), SITE(44351), t72356->a, uint32_t(t72356->n)); keep(t72356); t72356r; }); });
}
}
}
} }
}
} }
}
}
(void)f4530(sc_38941, L5_38942, S03_38943, len3_38944, line10_38945, at19_38946);
return undefined;
}
// function 135090
Value w4527(const Call& c) { Globals& G = *now_; (void)c;   const double lit8_38975 = num(c.fn->held_()[0]); const Value light5_38979 = c.fn->held_()[1]; const double tone3_38986 = num(c.fn->held_()[2]); const Value air_38981 = c.fn->held_()[3]; const Value more8_38976 = c.fn->held_()[4];  Value u_38988 = c[0]; Value i_38989 = c[1]; 
return ({ const Value t72416[] = {Value((((num(u_38988) * lit8_38975) * num(light5_38979)) * tone3_38986)), element(G.AIR7_4428, i_38989), Value(Jmin(0.92, num(add(air_38981, more8_38976))))}; call(G.mix3_265, undefined, t72416, uint32_t(3)); });
}
// apart3 137384
Value f4585(Value l_39561) { 
Value box11_39562 = ({ const Value t73593 = l_39561; ({ const Value t73594[] = {Value(function(w4586, "", 1, {}, 2))}; invoke(t73593, NM(16), SITE(45335), t73594, uint32_t(1)); }); }); double G22_39564 = 0.05;
Value by3_39566 = ({ const Value t73599 = ({ const Value t73597 = ({ const Value t73595 = l_39561; ({ const Value t73596[] = {Value(function(w4590, "", 2, {}, 2))}; invoke(t73595, NM(16), SITE(45336), t73596, uint32_t(1)); }); }); ({ const Value t73598[] = {Value(function(w4591, "", 1, {l_39561}, 2))}; invoke(t73597, NM(70), SITE(45337), t73598, uint32_t(1)); }); }); ({ const Value t73600[] = {Value(function(w4592, "", 2, {l_39561}, 2))}; invoke(t73599, NM(78), SITE(45338), t73600, uint32_t(1)); }); });
(void)({ const Value t73601 = by3_39566; ({ const Value t73602[] = {Value(function(w4593, "", 2, {l_39561, by3_39566, Value(G22_39564), box11_39562}, 2))}; invoke(t73601, NM(21), SITE(45339), t73602, uint32_t(1)); }); });
return undefined;
}
// function 137694
Value w4637(const Call& c) { (void)c;   const Value z_39751 = c.fn->held_()[0]; const double ha_39762 = num(c.fn->held_()[1]); const double hb_39763 = num(c.fn->held_()[2]); const Value a2_39760 = c.fn->held_()[3]; const Value b_39761 = c.fn->held_()[4];  Value v_39774 = c[0]; 
return listed({element(v_39774, 0.0), element(v_39774, 1.0), add(z_39751, f4635(element(v_39774, 0.0), ha_39762, hb_39763, a2_39760, b_39761))});
}
// function 138448
Value w4768(const Call& c) { (void)c;   const Value s2_40547 = c.fn->held_()[0];  Value e_40548 = c[0]; 
return Value((equal(get(e_40548, NM(176), SITE(46673)), s2_40547) && ({ Value t75085 = get(e_40548, NM(369), SITE(46674)); less(t75085, add(get(s2_40547, NM(369), SITE(46675)), Value(2.0)), 1); })));
}
// col 139559
Value f4847(Value X_40997, Value cache2_40884, Value sc_40877, Value S03_40881, Value out10_40879) { 
Value p_40998 = ({ const Value t76275 = cache2_40884; ({ const Value t76276[] = {X_40997}; invoke(t76275, NM(75), SITE(47350), t76276, uint32_t(1)); }); });
if (!truthy(p_40998)) {
(void)({ const Value t76277 = cache2_40884; ({ const Value t76278[] = {X_40997, (p_40998 = ({ const Value t76279 = sc_40877; ({ const Value t76280[] = {add(S03_40881, X_40997), out10_40879}; invoke(t76279, NM(178), SITE(47351), t76280, uint32_t(2)); }); }))}; invoke(t76277, NM(76), SITE(47352), t76278, uint32_t(2)); }); });
}
return p_40998;
}
// line10 140159
Value f4905(Value X0_41434, Value X1_41435, Value o0_41436, Value o1_41437, Value c2_41438, double h4_41439, Value sc_41376, Value L5_41377, Value out10_41378, Value cache2_41383) { Globals& G = *now_; if (missing(c2_41438)) c2_41438 = G.PAINT4_4635; if (missing(h4_41439)) h4_41439 = 0.016; 
return f4903(X0_41434, X1_41435, o0_41436, o1_41437, h4_41439, ({ const Value t76977 = sc_41376; ({ const Value t76978[] = {c2_41438, Value(0.7)}; invoke(t76977, NM(584), SITE(47848), t76978, uint32_t(2)); }); }), 0.0, L5_41377, out10_41378, cache2_41383, sc_41376);
}
// deck3 140476
Value f4940(Value sc_41705, Value L5_41706, Value at19_41707, Value out10_41708, Value q2_41709) { Globals& G = *now_; 
Value w_41710 = get(sc_41705, NM(4), SITE(48043)); double S44_41711 = 34.0; double H7_41712 = 13.0; Value S03_41713 = get(out10_41708, NM(103), SITE(48044)); Value S110_41714 = add(S03_41713, get(out10_41708, NM(85), SITE(48045))); Value kept17_41715 = ({ const Value t77258 = sc_41705; Value t77257 = get(t77258, NM(1939), SITE(48046)); if (!truthy(t77257)) { t77257 = construct(global(NM(679), SITE(48048)), nullptr, uint32_t(0)); set(t77258, NM(1939), t77257, SITE(48047)); } t77257; });
Value runs5_41716 = ({ const Value t77259 = kept17_41715; ({ const Value t77260[] = {get(q2_41709, NM(60), SITE(48049))}; invoke(t77259, NM(75), SITE(48050), t77260, uint32_t(1)); }); });
if (!truthy(runs5_41716)) {
{
(void)(runs5_41716 = Value(array()));
Value list5_41717 = ({ const Value t77261 = w_41710; ({ const Value t77262[] = {Value((num(get(q2_41709, NM(60), SITE(48051))) - 200.0)), add(get(q2_41709, NM(129), SITE(48052)), Value(200.0))}; invoke(t77261, NM(100), SITE(48053), t77262, uint32_t(2)); }); }); Value K2_41718 = made(SHAPE(734), {w_41710, Value(function(w4941, "clearOf", 2, {list5_41717}, 2))});
Value a2_41719 = null;
{ double X_41722 = (std::floor((num(get(q2_41709, NM(60), SITE(48054))) / S44_41711)) * S44_41711);
for (; ({ double t77264 = X_41722; less(Value(t77264), add(get(q2_41709, NM(129), SITE(48055)), Value(S44_41711)), 2); }); (void)(X_41722 = (X_41722 + S44_41711))) {
{
Value on14_41723 = ({ const Value t77265[] = {K2_41718, Value((X_41722 + (S44_41711 / 2.0)))}; call(G.deckAt_3994, undefined, t77265, uint32_t(2)); });
if (truthy(({ const Value t77266 = on14_41723; !truthy(t77266) ? t77266 : Value(equal(a2_41719, null)); }))) {
(void)(a2_41719 = Value(X_41722));
}
if ((!truthy(on14_41723) && !equal(a2_41719, null))) {
{
if ((({ double t77267 = X_41722; (t77267 - num(a2_41719)); }) > 400.0)) {
(void)({ const Value t77268 = runs5_41716; ({ const Value t77269[] = {listed({a2_41719, Value(X_41722)})}; invoke(t77268, NM(2), SITE(48056), t77269, uint32_t(1)); }); });
}
(void)(a2_41719 = null);
}
}
}
} }
if (less(get(kept17_41715, NM(111), SITE(48057)), Value(20.0), 1)) {
(void)({ const Value t77270 = kept17_41715; invoke(t77270, NM(530), SITE(48058), nullptr, uint32_t(0)); });
}
(void)({ const Value t77271 = kept17_41715; ({ const Value t77272[] = {get(q2_41709, NM(60), SITE(48059)), runs5_41716}; invoke(t77271, NM(76), SITE(48060), t77272, uint32_t(2)); }); });
}
}
for (Walk t77273(runs5_41716); t77273.next();) { const Value t77274 = listOf(t77273.now()); Value a0_41724 = element(t77274, 0.0); Value b0_41725 = element(t77274, 1.0);
{
double x02_41726 = Jmax(num(a0_41724), num(S03_41713)); double x12_41727 = Jmin(num(b0_41725), num(S110_41714));
if (((x12_41727 - x02_41726) < 0.5)) {
continue;
}
Value hh_41728 = Value(function(w4942, "hh", 1, {Value(H7_41712), a0_41724, b0_41725}, 2)); Value near15_41729 = Value(function(w4943, "near15", 1, {hh_41728, Value(H7_41712), a0_41724, b0_41725}, 2)); Value far8_41730 = Value(function(w4944, "far8", 1, {}, 2)); Value low9_41731 = Value(function(w4945, "low9", 1, {hh_41728, Value(H7_41712), a0_41724, b0_41725}, 2)); Value P15_41732 = ({ const Value t77275[] = {sc_41705, out10_41708, Value(x02_41726), Value(x12_41727)}; call(G.cuts_4669, undefined, t77275, uint32_t(4)); });
{ double e_41737 = 0.0;
for (; ({ double t77277 = (e_41737 + 1.0); less(Value(t77277), lengthOf(P15_41732, SITE(48061)), 0); }); (e_41737 = (e_41737 + 1.0))) {
{
Value a2_41738 = element(P15_41732, e_41737); Value b_41739 = element(P15_41732, (e_41737 + 1.0)); Value up6_41741 = Value(function(w4947, "up6", 1, {hh_41728, Value(H7_41712), a0_41724, b0_41725}, 2));
(void)f4946(near15_41729, low9_41731, up6_41741, near15_41729, G.CEMENT2_4664, L5_41706, at19_41707, a2_41738, b_41739);
(void)({ Value t77279 = Value(function(w4948, "", 1, {near15_41729, hh_41728, Value(H7_41712), a0_41724, b0_41725}, 2)); f4946(near15_41729, up6_41741, up6_41741, t77279, ({ const Value t77278[] = {G.CEMENT2_4664, Value(1.08)}; call(G.sh2_4667, undefined, t77278, uint32_t(2)); }), L5_41706, at19_41707, a2_41738, b_41739); });
(void)({ Value t77281 = Value(function(w4949, "", 1, {near15_41729, hh_41728, Value(H7_41712), a0_41724, b0_41725}, 2)); Value t77282 = Value(function(w4950, "", 1, {near15_41729, hh_41728, Value(H7_41712), a0_41724, b0_41725}, 2)); f4946(t77281, hh_41728, up6_41741, t77282, ({ const Value t77280[] = {G.CEMENT2_4664, Value(0.7)}; call(G.sh2_4667, undefined, t77280, uint32_t(2)); }), L5_41706, at19_41707, a2_41738, b_41739); });
(void)f4946(near15_41729, hh_41728, hh_41728, far8_41730, listed({Value(96.0), Value(96.0), Value(98.0)}), L5_41706, at19_41707, a2_41738, b_41739);
(void)f4946(far8_41730, low9_41731, up6_41741, far8_41730, ({ const Value t77283[] = {G.CEMENT2_4664, Value(0.8)}; call(G.sh2_4667, undefined, t77283, uint32_t(2)); }), L5_41706, at19_41707, a2_41738, b_41739);
if (((f4945(get(a2_41738, NM(103), SITE(48062)), hh_41728, H7_41712, a0_41724, b0_41725) > 0.0) || (f4945(get(b_41739, NM(103), SITE(48063)), hh_41728, H7_41712, a0_41724, b0_41725) > 0.0))) {
(void)f4946(near15_41729, low9_41731, low9_41731, far8_41730, ({ const Value t77284[] = {G.CEMENT2_4664, Value(0.46)}; call(G.sh2_4667, undefined, t77284, uint32_t(2)); }), L5_41706, at19_41707, a2_41738, b_41739);
}
}
} }
{ double X_41751 = ((std::ceil((x02_41726 / S44_41711)) * S44_41711) + 0.0);
for (; (X_41751 < x12_41727); (void)(X_41751 = (X_41751 + S44_41711))) {
{
double h4_41752 = f4942(Value((X_41751 + (S44_41711 / 2.0))), H7_41712, a0_41724, b0_41725); Value p_41753 = ({ const Value t77286 = sc_41705; ({ const Value t77287[] = {Value(({ double t77288 = (num(S110_41714) - 0.1); Jmin(t77288, (X_41751 + (S44_41711 / 2.0))); })), out10_41708}; invoke(t77286, NM(178), SITE(48064), t77287, uint32_t(2)); }); }); double o_41754 = (f4944(p_41753) + 1.0);
if ((h4_41752 > 5.4)) {
{
(void)({ const Value t77289 = sc_41705; ({ const Value t77290[] = {L5_41706, p_41753, at19_41707, Value(o_41754), Value(1.9), Value((h4_41752 - 1.6)), Value(1.9), G.CEMENT2_4664}; invoke(t77289, NM(1097), SITE(48065), t77290, uint32_t(8)); }); });
(void)({ const Value t77291 = sc_41705; ({ const Value t77292[] = {L5_41706, p_41753, at19_41707, Value(((({ double t77293 = f4943(p_41753, hh_41728, H7_41712, a0_41724, b0_41725); (t77293 + f4944(p_41753)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_4664, Value((h4_41752 - 2.7))}; invoke(t77291, NM(1097), SITE(48066), t77292, uint32_t(9)); }); });
(void)({ const Value t77294 = sc_41705; ({ const Value t77295[] = {L5_41706, p_41753, at19_41707, Value(o_41754), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t77294, NM(1097), SITE(48067), t77295, uint32_t(8)); }); });
}
}
Value n3_41755 = ({ const Value t77296 = sc_41705; ({ const Value t77297[] = {Value(X_41751), out10_41708}; invoke(t77296, NM(178), SITE(48068), t77297, uint32_t(2)); }); }); double y_41756 = f4942(Value(X_41751), H7_41712, a0_41724, b0_41725); double z_41757 = (f4943(n3_41755, hh_41728, H7_41712, a0_41724, b0_41725) - 0.15);
(void)({ const Value t77298 = sc_41705; ({ const Value t77299[] = {L5_41706, n3_41755, at19_41707, Value(z_41757), Value(0.14), Value(7.4), Value(0.14), G.GREY4_4665, Value((y_41756 + 1.0))}; invoke(t77298, NM(1097), SITE(48069), t77299, uint32_t(9)); }); });
(void)({ const Value t77300 = sc_41705; ({ const Value t77301[] = {L5_41706, n3_41755, at19_41707, Value((z_41757 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_4665, Value((y_41756 + 8.3))}; invoke(t77300, NM(1097), SITE(48070), t77301, uint32_t(9)); }); });
(void)({ const Value t77302 = get(out10_41708, NM(197), SITE(48071)); ({ const Value t77303[] = {made(SHAPE(659), {({ const Value t77304[] = {n3_41755, Value((z_41757 + 1.3)), add(add(get(n3_41755, NM(542), SITE(48072)), Value(y_41756)), Value(8.2))}; call(at19_41707, undefined, t77304, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t77302, NM(2), SITE(48073), t77303, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// clearOf 140481
Value w4941(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_41717 = c.fn->held_()[0];  Value X_41720 = c[0]; Value r4_41721 = c[1]; 
return ({ const Value t77305[] = {list5_41717, X_41720, r4_41721}; call(G.clear_1032, undefined, t77305, uint32_t(3)); });
}
// function 140616
Value w4970(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_41816 = c.fn->held_()[0]; const Value l_41829 = c.fn->held_()[1]; const double i2_41877 = num(c.fn->held_()[2]); const double z_41825 = num(c.fn->held_()[3]);  Value v_41878 = c[0]; 
return Value((num(v_41878) * (1.0 + (0.1 * num(({ const Value t77478[] = {sd_41816, Value(1620.0), Value((num(get(element(l_41829, i2_41877), NM(103), SITE(48183))) / 33.0)), Value((z_41825 / 9.0))}; call(G.noise2_270, undefined, t77478, uint32_t(4)); }))))));
}
// function 140663
Value w4990(const Call& c) { (void)c;   const double M7_41982 = num(c.fn->held_()[0]); const double X_41975 = num(c.fn->held_()[1]); const double r4_41978 = num(c.fn->held_()[2]); const double z_41976 = num(c.fn->held_()[3]); const double b_41979 = num(c.fn->held_()[4]); const Value side8_41977 = c.fn->held_()[5]; const double y_41983 = num(c.fn->held_()[6]); const Value sc_41898 = c.fn->held_()[7]; const Value out10_41902 = c.fn->held_()[8];  Value __41988 = c[0]; Value i_41989 = c[1]; 
double g_41990 = ((num(i_41989) / M7_41982) * 6.2832); double x_41991 = (X_41975 + (r4_41978 * std::cos(g_41990))); double v_41992 = (z_41976 + ((b_41979 * std::sin(g_41990)) * (1.0 + (0.16 * std::sin(((g_41990 * 3.0) + X_41975)))))); Value q2_41993 = f4983(x_41991, Value(v_41992), side8_41977, sc_41898, out10_41902);
return listed({({ const Value t77632 = q2_41993; ({ const Value t77633[] = {add(get(q2_41993, NM(140), SITE(48252)), Value(y_41983))}; invoke(t77632, NM(549), SITE(48253), t77633, uint32_t(1)); }); }), Value(Jmod(x_41991, 4000.0)), Value((num(side8_41977) * v_41992))});
}
// function 146219
Value w5297(const Call& c) { (void)c;     Value h4_43675 = c[0]; 
return listed({add(get(h4_43675, NM(60), SITE(49639)), Value(20.0)), Value((num(get(h4_43675, NM(129), SITE(49640))) - 20.0))});
}
// fun 155642
bool f5393(Value c2_44558) { Globals& G = *now_; 
return ({ Value t82053 = ({ const Value t82052[] = {c2_44558}; call(G.headOf2_5134, undefined, t82052, uint32_t(1)); }); equal(t82053, G.FUN_5132); });
}
Value w5393(const Call& c) { (void)c;  return Value(f5393(c[0])); }
// rub 156564
Value f5439(Value o_44829, Value foe_44830, double x_44831) { Globals& G = *now_; 
if ((({ Value t82508 = get(o_44829, NM(2033), SITE(51279)); equal(t82508, ({ 0.0; undefined; })); }) || less(get(o_44829, NM(502), SITE(51280)), Value(0.0), 1))) {
return undefined;
}
if ((!equal(get(o_44829, NM(2042), SITE(51281)), foe_44830) || (({ Value t82509 = G.T4_5198; (num(t82509) - num(get(o_44829, NM(2043), SITE(51282)))); }) > 5.0))) {
{
(void)({ const Value t82510 = foe_44830; set(o_44829, NM(2042), t82510, SITE(51283)); t82510; });
(void)({ const double t82511 = 0.0; set(o_44829, NM(2044), Value(t82511), SITE(51284)); t82511; });
}
}
(void)({ const Value t82512 = G.T4_5198; set(o_44829, NM(2043), t82512, SITE(51285)); t82512; });
(void)(x_44831 = ({ double t82513 = x_44831; Jmin(t82513, (3.0 - num(get(o_44829, NM(2044), SITE(51286))))); }));
if ((x_44831 > 0.0)) {
{
(void)({ const Value t82514 = o_44829; const Value t82516 = get(t82514, NM(2044), SITE(51287)); const Value t82517 = add(t82516, Value(x_44831)); set(t82514, NM(2044), t82517, SITE(51288)); t82517; });
(void)({ const double t82519 = Jmax(0.0, ({ Value t82518 = get(o_44829, NM(2033), SITE(51289)); (num(t82518) - x_44831); })); set(o_44829, NM(2033), Value(t82519), SITE(51290)); t82519; });
}
}
return undefined;
}
// function 171068
Value w5588(const Call& c) { (void)c;     Value n3_45705 = c[0]; Value x2_45706 = c[1]; 
return add(n3_45705, get(x2_45706, NM(2173), SITE(52912)));
}
// ctx 172037
Value f5688(Value s2_45991, Box* n3_45898, Value D11_45897) { 
Value st6_45992 = ({ const Value t84893 = get(s2_45991, NM(2197), SITE(53567)); truthy(t84893) ? t84893 : made(SHAPE(879), {Value(object()), Value(object())}); }); Value bests_45993 = ({ const Value t84896 = ({ const Value t84894 = global(NM(50), SITE(53568)); ({ const Value t84895[] = {get(get(s2_45991, NM(2089), SITE(53569)), NM(2071), SITE(53570))}; invoke(t84894, NM(71), SITE(53571), t84895, uint32_t(1)); }); }); ({ const Value t84897[] = {Value(function(w5689, "", 1, {}, 2))}; invoke(t84896, NM(16), SITE(53572), t84897, uint32_t(1)); }); }); Value best2_45994 = element(({ const Value t84898 = bests_45993; ({ const Value t84899[] = {Value(function(w5690, "", 2, {}, 2))}; invoke(t84898, NM(78), SITE(53573), t84899, uint32_t(1)); }); }), 0.0); Value both2_45995 = ({ const Value t84903 = ({ const Value t84900 = global(NM(50), SITE(53574)); ({ const Value t84901[] = {({ const Value t84902 = get(get(s2_45991, NM(2089), SITE(53575)), NM(57), SITE(53576)); truthy(t84902) ? t84902 : Value(object()); })}; invoke(t84900, NM(112), SITE(53577), t84901, uint32_t(1)); }); }); ({ const Value t84904[] = {Value(function(w5691, "", 1, {s2_45991}, 2))}; invoke(t84903, NM(208), SITE(53578), t84904, uint32_t(1)); }); });
return made(SHAPE(880), {s2_45991, get(st6_45992, NM(116), SITE(53579)), get(st6_45992, NM(2123), SITE(53580)), Value(f5687(s2_45991, D11_45897)), ({ const Value t84905 = D11_45897; ({ const Value t84906[] = {s2_45991}; invoke(t84905, NM(1455), SITE(53581), t84906, uint32_t(1)); }); }), ({ const Value t84907 = best2_45994; !truthy(t84907) ? t84907 : element(best2_45994, 1.0); }), (truthy(both2_45995) ? element(get(get(s2_45991, NM(2089), SITE(53582)), NM(2071), SITE(53583)), both2_45995) : Value(0.0)), (truthy(both2_45995) ? element(get(get(s2_45991, NM(2089), SITE(53584)), NM(57), SITE(53585)), both2_45995) : Value(0.0)), ({ const Value t84909 = get(get(st6_45992, NM(116), SITE(53586)), NM(154), SITE(53587)); !t84909.none() ? t84909 : Value((less(get(get(s2_45991, NM(2089), SITE(53588)), NM(2220), SITE(53589)), Value(4.0), 1) && (({ Value t84908 = get(get(s2_45991, NM(2089), SITE(53590)), NM(2220), SITE(53591)); (num(t84908) / Jmax(1.0, num(get(get(s2_45991, NM(2089), SITE(53592)), NM(1168), SITE(53593))))); }) > 0.55))); })});
}
Value w5688(const Call& c) { (void)c; Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45897 = c.fn->held_()[1]; return Value(f5688(c[0], n3_45898, D11_45897)); }
// function 173094
Value w5801(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46383 = c.fn->held_()[0];  Value i2_46399 = c[0]; 
return Value(({ Value t85957 = get(element(G.CARS6_5720, i2_46399), NM(2163), SITE(54511)); less(t85957, Value(Jmin(3.0, num(add(({ const Value t85956[] = {s2_46383}; call(G.tier_5879, undefined, t85956, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// go4 174702
Value f5899(Value id_46733, Value e_46729, Value s2_46728) { Globals& G = *now_; 
Value f3_46734 = ({ const Value t87165[] = {e_46729, id_46733}; call(G.fieldOf_5934, undefined, t87165, uint32_t(2)); }); Value p_46735 = ({ const Value t87166[] = {s2_46728, id_46733}; call(G.person5_5828, undefined, t87166, uint32_t(2)); });
return ({ const Value t87167[] = {s2_46728, id_46733, get(e_46729, NM(1450), SITE(55647)), made(SHAPE(952), {({ const Value t87168 = get(e_46729, NM(2290), SITE(55648)); !truthy(t87168) ? t87168 : Value(!truthy(get(e_46729, NM(211), SITE(55649)))); }), Value((truthy(f3_46734) ? ({ double t87179 = ({ double t87173 = ({ Value t87171 = ({ Value t87170 = get(({ Value t87169 = G.T5_5725; element(t87169, get(f3_46734, NM(495), SITE(55650))); }), NM(2021), SITE(55651)); element(t87170, get(e_46729, NM(1450), SITE(55652))); }); (num(t87171) * num(get(f3_46734, NM(152), SITE(55653)))); }); (t87173 * num(({ const Value t87172[] = {s2_46728, e_46729, get(f3_46734, NM(495), SITE(55654)), get(e_46729, NM(1450), SITE(55655))}; call(G.flatK_5815, undefined, t87172, uint32_t(4)); }))); }); (t87179 / ({ double t87178 = ({ Value t87176 = ({ Value t87175 = get(({ Value t87174 = G.T5_5725; element(t87174, get(p_46735, NM(495), SITE(55656))); }), NM(2021), SITE(55657)); element(t87175, get(e_46729, NM(1450), SITE(55658))); }); (num(t87176) * num(get(p_46735, NM(442), SITE(55659)))); }); (t87178 * num(({ const Value t87177[] = {s2_46728, e_46729, get(p_46735, NM(495), SITE(55660)), get(e_46729, NM(1450), SITE(55661))}; call(G.flatK_5815, undefined, t87177, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_8255, undefined, t87167, uint32_t(4)); });
}
// function 175474
Value w5982(const Call& c) { (void)c;     Value x_47027 = c[0]; 
return element(x_47027, 1.0);
}
// function 177161
Value w6092(const Call& c) { (void)c;     Value q2_47429 = c[0]; 
return Value(!equal(get(q2_47429, NM(220), SITE(57790)), TX(305)));
}
// function 177186
Value w6100(const Call& c) { (void)c;   const Value s2_47434 = c.fn->held_()[0];  Value p2_47451 = c[0]; 
(void)({ const Value t89583 = p2_47451; ({ const Value t89584[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(4218), Value(1.0), Value(0.015)}; invoke(t89583, NM(61), SITE(57828), t89584, uint32_t(7)); }); });
(void)({ const Value t89585 = p2_47451; ({ const Value t89586[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(4221)}; invoke(t89585, NM(61), SITE(57829), t89586, uint32_t(5)); }); });
if (!equal(get(s2_47434, NM(2408), SITE(57830)), Value(1.0))) {
(void)({ const Value t89587 = p2_47451; ({ const Value t89588[] = {Value(0.09), Value(0.13), Value(function(w6101, "", 1, {}, 2)), Value((-0.75))}; invoke(t89587, NM(664), SITE(57831), t89588, uint32_t(4)); }); });
}
(void)({ const Value t89589 = p2_47451; ({ const Value t89590[] = {TX(4222), Value(0.15), Value(0.025), Value(0.05), TX(309)}; invoke(t89589, NM(174), SITE(57832), t89590, uint32_t(5)); }); });
return undefined;
}
// at19 177906
Value f6159(Value id_47686, Value P15_47630) { 
return element(get(P15_47630, NM(81), SITE(58085)), id_47686);
}
// function 179501
Value w6274(const Call& c) { (void)c;     Value p3_48102 = c[0]; 
(void)({ const Value t91387 = p3_48102; ({ const Value t91388[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1873), Value(1.0), Value(0.03)}; invoke(t91387, NM(61), SITE(58779), t91388, uint32_t(7)); }); });
for (Walk t91389(listed({Value(0.1), Value(0.36)})); t91389.next();) { Value a2_48103 = t91389.now();
(void)({ const Value t91390 = p3_48102; ({ const Value t91391[] = {a2_48103, Value(0.0), Value(0.04), Value(0.36), TX(4531), Value(0.0)}; invoke(t91390, NM(61), SITE(58780), t91391, uint32_t(6)); }); });
}
(void)({ const Value t91392 = p3_48102; ({ const Value t91393[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4531), Value(0.02)}; invoke(t91392, NM(275), SITE(58781), t91393, uint32_t(7)); }); });
(void)({ const Value t91394 = p3_48102; ({ const Value t91395[] = {TX(4532), Value(0.25), Value(0.2), Value(0.05), TX(4533)}; invoke(t91394, NM(174), SITE(58782), t91395, uint32_t(5)); }); });
(void)({ const Value t91396 = p3_48102; ({ const Value t91397[] = {TX(4534), Value(0.25), Value(0.13), Value(0.038), TX(4533)}; invoke(t91396, NM(174), SITE(58783), t91397, uint32_t(5)); }); });
return undefined;
}
// function 180975
Value w6416(const Call& c) { (void)c;   const bool v_48457 = truthy(c.fn->held_()[0]); const Value t_48466 = c.fn->held_()[1]; const double dead2_48459 = num(c.fn->held_()[2]); const Value G22_48456 = c.fn->held_()[3]; const double dx_48467 = num(c.fn->held_()[4]);  Value p_48470 = c[0]; 
if ((v_48457 && less(t_48466, Value(dead2_48459), 1))) {
{
Value a2_48471 = ({ double t92363 = f6412(Value(dead2_48459)); add(Value(t92363), get(G22_48456, NM(2134), SITE(59315))); });
(void)({ const Value t92364 = p_48470; ({ const Value t92365[] = {listed({listed({a2_48471, Value(0.02)}), listed({add(Value(dx_48467), get(G22_48456, NM(2134), SITE(59316))), Value(0.02)})}), TX(4705), Value(0.02)}; invoke(t92364, NM(117), SITE(59317), t92365, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181879
Value w6641(const Call& c) { (void)c;     Value l_49287 = c[0]; 
return Value(!equal(element(l_49287, 1.0), TX(3154)));
}
// function 193311
Value w6809(const Call& c) { (void)c;   const Value list5_49998 = c.fn->held_()[0];  Value f3_50003 = c[0]; 
return ({ const Value t95200 = list5_49998; ({ const Value t95201[] = {f3_50003}; invoke(t95200, NM(208), SITE(61293), t95201, uint32_t(1)); }); });
}
// function 193537
Value w6820(const Call& c) { Globals& G = *now_; (void)c;     const Value t95351 = listOf(c[0]); Value k_50038 = element(t95351, 0.0); Value v_50039 = element(t95351, 1.0); 
return ({ const Value t95352 = G.host4_6744; ({ const Value t95353[] = {TX(3009), made(SHAPE(1209), {k_50038, v_50039})}; invoke(t95352, NM(2528), SITE(61476), t95353, uint32_t(2)); }); });
}
// hushed 193645
Value f6826() { Globals& G = *now_; 
Value own9_50046 = get(get(G.S43_6763, NM(829), SITE(61591)), NM(484), SITE(61592));
{ Box* n3_50047 = box(Value(1.0));
for (bool t95419 = false;; t95419 = true) { if (t95419) { n3_50047 = box(n3_50047->v); (n3_50047->v = Value((num(n3_50047->v) + 1.0)));
 } if (!less(n3_50047->v, Value(6.0), 0)) break;
(void)({ const Value t95420[] = {Value(function(w6827, "", 0, {own9_50046, Value(reinterpret_cast<uint64_t>(n3_50047), 0)}, 2)), Value((num(n3_50047->v) * 22.0))}; call(global(NM(223), SITE(61593)), undefined, t95420, uint32_t(2)); });
} }
(void)({ const Value t95421[] = {G.sets_8451, Value(140.0)}; call(global(NM(223), SITE(61594)), undefined, t95421, uint32_t(2)); });
return undefined;
}
// bare5 196875
Value f6894() { Globals& G = *now_; 
bool h4_50271 = ((!!truthy(get(G.pad2_7152, NM(220), SITE(62769))) && !!truthy(get(get(G.S43_6763, NM(2566), SITE(62770)), NM(1568), SITE(62771)))) && !truthy(call(G.away2_7078, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t96539 = get(G.body2_6737, NM(18), SITE(62772)); ({ const Value t96540[] = {TX(5058)}; invoke(t96539, NM(2082), SITE(62773), t96540, uint32_t(1)); }); }), Value(h4_50271))) {
{
(void)({ const Value t96541 = get(G.body2_6737, NM(18), SITE(62774)); ({ const Value t96542[] = {TX(5058), Value(h4_50271)}; invoke(t96541, NM(19), SITE(62775), t96542, uint32_t(2)); }); });
if (truthy(get(G.S43_6763, NM(1137), SITE(62776)))) {
{
(void)({ Value t96544 = G.mini_6751; ({ const Value t96543 = call(G.sideWant_6979, undefined, nullptr, uint32_t(0)); set(t96544, NM(2526), t96543, SITE(62777)); t96543; }); });
(void)({ const Value t96545 = G.mini_6751; ({ const Value t96546[] = {get(G.S43_6763, NM(1137), SITE(62778)), get(get(get(G.S43_6763, NM(1137), SITE(62779)), NM(2346), SITE(62780)), NM(2006), SITE(62781))}; invoke(t96545, NM(2527), SITE(62782), t96546, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t96549 = G.tour_7081; ({ const double t96548 = ({ const double t96547 = 0.0; set(G.strip5_6755, NM(1822), Value(t96547), SITE(62783)); t96547; }); set(t96549, NM(1822), Value(t96548), SITE(62784)); t96548; }); });
return undefined;
}
// free3 197033
Value f6902(Value t_50306) { Globals& G = *now_; 
(void)({ Value t96700 = get(G.HUD_71, NM(617), SITE(62955)); ({ const Value t96699 = ({ const Value t96698 = TX(2); set(get(G.HUD_71, NM(617), SITE(62953)), NM(359), t96698, SITE(62954)); t96698; }); set(t96700, NM(502), t96699, SITE(62956)); t96699; }); });
(void)({ const Value t96701[] = {(equal(get(G.S43_6763, NM(1221), SITE(62957)), TX(52)) ? call(G.rivalData_6796, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside7_7164, undefined, t96701, uint32_t(1)); });
if (equal(get(G.S43_6763, NM(1221), SITE(62958)), TX(3062))) {
{
(void)({ Value t96704 = G.ck_7162; ({ const Value t96703 = ({ const Value t96702 = TX(2); set(G.cs_7163, NM(109), t96702, SITE(62959)); t96702; }); set(t96704, NM(109), t96703, SITE(62960)); t96703; }); });
return undefined;
}
}
if (equal(get(G.S43_6763, NM(1221), SITE(62961)), TX(2385))) {
{
Value b_50307 = get(G.stage_6756, NM(2071), SITE(62962));
(void)({ Value t96708 = G.ck_7162; ({ const Value t96707 = (truthy(b_50307) ? glue({({ const Value t96705 = G.U_21; ({ const Value t96706[] = {TX(2823), element(element(b_50307, 0.0), 1.0)}; invoke(t96705, NM(103), SITE(62963), t96706, uint32_t(2)); }); }), TX(2860), element(element(b_50307, 0.0), 0.0)}) : TX(2)); set(t96708, NM(109), t96707, SITE(62964)); t96707; }); });
(void)({ Value t96712 = G.cs_7163; ({ const Value t96711 = (truthy(b_50307) ? glue({({ const Value t96709 = G.U_21; ({ const Value t96710[] = {TX(2826), element(element(b_50307, 1.0), 1.0)}; invoke(t96709, NM(103), SITE(62965), t96710, uint32_t(2)); }); }), TX(2860), element(element(b_50307, 1.0), 0.0)}) : TX(2)); set(t96712, NM(109), t96711, SITE(62966)); t96711; }); });
return undefined;
}
}
(void)({ Value t96717 = G.ck_7162; ({ const Value t96716 = (!looseEqual(get(G.trip3_7165, NM(219), SITE(62970)), null) ? ({ Value t96715 = ({ const Value t96713 = get(G.trip3_7165, NM(219), SITE(62967)); ({ const Value t96714[] = {Value(2.0)}; invoke(t96713, NM(437), SITE(62968), t96714, uint32_t(1)); }); }); add(t96715, glue({TX(5251), Value((less(get(G.U_21, NM(152), SITE(62969)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t96717, NM(109), t96716, SITE(62971)); t96716; }); });
(void)({ Value t96721 = G.cs_7163; ({ const Value t96720 = (less(get(G.trip3_7165, NM(13), SITE(62975)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t96718 = G.U_21; ({ const Value t96719[] = {get(G.trip3_7165, NM(13), SITE(62972))}; invoke(t96718, NM(296), SITE(62973), t96719, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(62974))}) : TX(2)); set(t96721, NM(109), t96720, SITE(62976)); t96720; }); });
return undefined;
}
// send 197549
Value w6910(const Call& c) { Globals& G = *now_; (void)c;     Value k_50379 = c[0]; Value v_50380 = c[1]; 
return ({ const Value t97563 = G.host4_6744; ({ const Value t97564[] = {TX(3009), made(SHAPE(1209), {k_50379, v_50380})}; invoke(t97563, NM(2528), SITE(63943), t97564, uint32_t(2)); }); });
}
// function 840
Value w7049(const Call& c) { (void)c;   const Value had_50743 = c.fn->held_()[0];  Value c2_50744 = c[0]; 
return Value(!truthy(({ const Value t98515 = had_50743; ({ const Value t98516[] = {element(c2_50744, 0.0)}; invoke(t98515, NM(443), SITE(64852), t98516, uint32_t(1)); }); })));
}
// q_ 996
Value f7082(Value k_50878, Value Q6_50862) { 
return ({ const Value t98888 = Q6_50862; ({ const Value t98889[] = {Value(function(w7083, "", 1, {k_50878}, 2))}; invoke(t98888, NM(208), SITE(65223), t98889, uint32_t(1)); }); });
}
// function 1228
Value w7112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at19_51019 = c.fn->held_()[0]; const double ch2_51015 = num(c.fn->held_()[1]); const Value t_50991 = c.fn->held_()[2]; const Value cw_51005 = c.fn->held_()[3]; const Value x_50990 = c.fn->held_()[4]; const Value B14_50992 = c.fn->held_()[5]; const Value fz_51016 = c.fn->held_()[6]; const Value desk_51000 = c.fn->held_()[7]; const Value grey2_51020 = c.fn->held_()[8];  const Value t99174 = listOf(c[0]); Value k_51043 = element(t99174, 0.0); Value name_51044 = element(t99174, 1.0); Value unit5_51045 = element(t99174, 2.0); Value dec_51046 = element(t99174, 3.0); Value top3_51047 = element(t99174, 4.0); Value warn_51048 = element(t99174, 5.0); Value alarm_51049 = element(t99174, 6.0); Value t99175 = element(t99174, 7.0); if (t99175.undef()) t99175 = Value(0.0); Value lowest_51050 = t99175; Value t99176 = element(t99174, 8.0); if (t99176.undef()) t99176 = Value(1.0); Value mul3_51051 = t99176; Value t99177 = element(t99174, 9.0); if (t99177.undef()) t99177 = Value(0.0); Value plus2_51052 = t99177; Value i_51053 = c[1]; 
const Value t99179 = listOf(({ const Value t99178[] = {i_51053}; call(at19_51019, undefined, t99178, uint32_t(1)); })); Value px3_51054 = element(t99179, 0.0); Value py2_51055 = element(t99179, 1.0); double y_51056 = (num(add(py2_51055, Value(ch2_51015))) - 6.0); Value v_51057 = add(Value((num(({ const Value t99180 = element(t_50991, k_51043); !t99180.none() ? t99180 : Value(0.0); })) * num(mul3_51051))), plus2_51052); double p_51059 = f7113(v_51057, lowest_51050, top3_51047, cw_51005); double z_51060 = f7113((less(lowest_51050, Value(0.0), 0) ? Value(0.0) : lowest_51050), lowest_51050, top3_51047, cw_51005); Value c2_51061 = (truthy(({ const Value t99184 = ({ const bool t99182 = equal(k_51043, TX(5410)); !t99182 ? Value(t99182) : get(G.EYE_113, NM(680), SITE(65476)); }); !truthy(t99184) ? t99184 : ({ const Value t99183[] = {t_50991, get(self, NM(1137), SITE(65477))}; call(G.thirsty_92, undefined, t99183, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(65475)) : ({ const Value t99181[] = {k_51043, v_51057, warn_51048, alarm_51049}; call(G.worry_119, undefined, t99181, uint32_t(4)); }));
if (less(({ const Value t99188 = (truthy(({ const Value t99186 = G.RUN_91; ({ const Value t99187[] = {k_51043}; invoke(t99186, NM(443), SITE(65478), t99187, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99185[] = {c2_51061}; call(G.still_115, undefined, t99185, uint32_t(1)); })); set(x_50990, NM(30), t99188, SITE(65479)); t99188; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t99189[] = {x_50990, name_51044, px3_51054, Value(((y_51056 - 5.0) - (truthy(B14_50992) ? (num(fz_51016) * 1.02) : (truthy(desk_51000) ? ((num(fz_51016) * 0.72) + 6.0) : (num(fz_51016) * 0.85))))), Value((truthy(desk_51000) ? 12.5 : 11.5)), grey2_51020}; call(G.label_60, undefined, t99189, uint32_t(6)); });
(void)({ const Value t99191 = ({ const Value t99190[] = {Value(10.5)}; call(G.F_31, undefined, t99190, uint32_t(1)); }); set(x_50990, NM(26), t99191, SITE(65480)); t99191; });
(void)({ const Value t99192[] = {x_50990, unit5_51045, add(px3_51054, cw_51005), Value((y_51056 - 4.5)), Value((truthy(desk_51000) ? 11.5 : 10.5)), grey2_51020, TX(9)}; call(G.label_60, undefined, t99192, uint32_t(7)); });
(void)({ Value t99197 = ({ const Value t99193[] = {({ const Value t99194 = get(self, NM(989), SITE(65481)); ({ const Value t99195[] = {k_51043, v_51057, Value((num(top3_51047) - num(lowest_51050))), dec_51046}; invoke(t99194, NM(81), SITE(65482), t99195, uint32_t(4)); }); }), dec_51046}; call(G.fix_32, undefined, t99193, uint32_t(2)); }); Value t99198 = ({ const Value t99196[] = {fz_51016, Value(600.0)}; call(G.F_31, undefined, t99196, uint32_t(2)); }); f4(x_50990, t99197, px3_51054, Value((y_51056 - 4.5)), t99198, (equal(c2_51061, get(G.C_30, NM(211), SITE(65484))) ? get(G.C_30, NM(39), SITE(65483)) : c2_51061), TX(13)); });
(void)({ const Value t99199 = TX(5449); set(x_50990, NM(27), t99199, SITE(65485)); t99199; });
(void)({ const Value t99200 = x_50990; ({ const Value t99201[] = {px3_51054, Value(y_51056), cw_51005, Value(2.0)}; invoke(t99200, NM(46), SITE(65486), t99201, uint32_t(4)); }); });
(void)({ const Value t99202 = c2_51061; set(x_50990, NM(27), t99202, SITE(65487)); t99202; });
(void)({ const Value t99203 = x_50990; ({ const Value t99204[] = {add(px3_51054, Value(Jmin(p_51059, z_51060))), Value(y_51056), Value(std::fabs((p_51059 - z_51060))), Value(2.0)}; invoke(t99203, NM(46), SITE(65488), t99204, uint32_t(4)); }); });
(void)({ const Value t99205 = get(G.C_30, NM(39), SITE(65489)); set(x_50990, NM(27), t99205, SITE(65490)); t99205; });
(void)({ const Value t99206 = x_50990; ({ const Value t99207[] = {Value((num(add(px3_51054, Value(p_51059))) - 1.0)), Value((y_51056 - 1.5)), Value(2.0), Value(5.0)}; invoke(t99206, NM(46), SITE(65491), t99207, uint32_t(4)); }); });
return undefined;
}
// pos 1229
double f7113(Value q2_51062, Value lowest_51050, Value top3_51047, Value cw_51005) { Globals& G = *now_; 
return (num(({ const Value t99208[] = {Value(({ double t99209 = (num(q2_51062) - num(lowest_51050)); (t99209 / (num(top3_51047) - num(lowest_51050))); }))}; call(G.clamp_34, undefined, t99208, uint32_t(1)); })) * num(cw_51005));
}
// function 2869
Value w7265(const Call& c) { (void)c;   const Value p_52017 = c.fn->held_()[0];  const Value t101590 = listOf(c[0]); Value c2_52037 = element(t101590, 0.0); Value on14_52038 = element(t101590, 1.0); Value i_52039 = c[1]; 
return ({ const Value t101591 = p_52017; ({ const Value t101592[] = {Value(((-20.0) + (num(i_52039) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52038) ? c2_52037 : TX(5539))}; invoke(t101591, NM(476), SITE(66989), t101592, uint32_t(6)); }); });
}
// max 3367
Value w7311(const Call& c) { (void)c;     Value r4_52348 = c[0]; 
return Value((std::ceil(((num(r4_52348) * 1.05) / 1000.0)) * 1000.0));
}
// function 4708
Value w7390(const Call& c) { (void)c;   const Value g_52860 = c.fn->held_()[0];  Value s2_52861 = c[0]; 
return ({ const Value t103348 = g_52860; ({ Arr* t103349 = array(1); spread(t103349, s2_52861); const Value t103349r = invoke(t103348, NM(45), SITE(68053), t103349->a, uint32_t(t103349->n)); keep(t103349); t103349r; }); });
}
// back 5352
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value p_53249 = c[0]; Value S44_53250 = c[1]; Value D11_53251 = c[2]; 
(void)({ const Value t104312 = p_53249; ({ const Value t104313[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5568), TX(422), Value(1.4)}; invoke(t104312, NM(581), SITE(68691), t104313, uint32_t(5)); }); });
for (Walk t104314(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t104314.next();) { const Value t104315 = listOf(t104314.now()); Value px3_53252 = element(t104315, 0.0); Value py2_53253 = element(t104315, 1.0); Value r4_53254 = element(t104315, 2.0);
(void)({ const Value t104316 = p_53249; ({ const Value t104317[] = {px3_53252, py2_53253, r4_53254, TX(4852)}; invoke(t104316, NM(349), SITE(68692), t104317, uint32_t(4)); }); });
}
(void)({ const Value t104318 = p_53249; ({ const Value t104319[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6274)}; invoke(t104318, NM(48), SITE(68693), t104319, uint32_t(5)); }); });
(void)({ const Value t104320 = p_53249; ({ const Value t104321[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(676), TX(5699)}; invoke(t104320, NM(914), SITE(68694), t104321, uint32_t(5)); }); });
(void)({ const Value t104322 = p_53249; ({ const Value t104323[] = {S44_53250, get(S44_53250, NM(24), SITE(68695)), get(S44_53250, NM(130), SITE(68696)), Value(88.0), Value(7.0), TX(6275)}; invoke(t104322, NM(1112), SITE(68697), t104323, uint32_t(6)); }); });
(void)({ const Value t104324 = p_53249; ({ const Value t104325[] = {S44_53250, Value(92.0), made(SHAPE(1298), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6276), TX(6276), TX(6277)})})}; invoke(t104324, NM(2733), SITE(68698), t104325, uint32_t(3)); }); });
(void)({ const Value t104326 = p_53249; ({ const Value t104327[] = {S44_53250, Value(65.0), Value(15.0), TX(6276), made(SHAPE(1296), {({ Obj* t104328 = object(2); copyInto(t104328, G.SANS_166); t104328->put(NM(2710), Value(0.14)); Value{t104328}; }), TX(6195)})}; invoke(t104326, NM(2734), SITE(68699), t104327, uint32_t(5)); }); });
(void)({ const Value t104329 = p_53249; ({ const Value t104330[] = {add(add(TX(6278), get(S44_53250, NM(2735), SITE(68700))), TX(5429)), Value((-44.0)), Value(28.0), Value(8.5), TX(6279), made(SHAPE(1220), {Value(1.0)})}; invoke(t104329, NM(440), SITE(68701), t104330, uint32_t(6)); }); });
(void)({ const Value t104331 = p_53249; ({ const Value t104332[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5551), TX(5552)}; invoke(t104331, NM(154), SITE(68702), t104332, uint32_t(7)); }); });
for (Walk t104333(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t104335[] = {D11_53251}; call(G.two_160, undefined, t104335, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5495)}), listed({Value(94.0), Value(55.0), TX(4146)})})); t104333.next();) { const Value t104334 = listOf(t104333.now()); Value x_53255 = element(t104334, 0.0); Value y_53256 = element(t104334, 1.0); Value n3_53257 = element(t104334, 2.0);
(void)({ const Value t104336 = p_53249; ({ const Value t104337[] = {x_53255, y_53256, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1349), {Value(4.0), n3_53257, (equal(n3_53257, TX(4146)) ? null : TX(6280)), TX(422), Value(8.0), Value(0.56)})}; invoke(t104336, NM(461), SITE(68703), t104337, uint32_t(6)); }); });
}
return undefined;
}
// back 5608
Value w7482(const Call& c) { (void)c; Value self = c.self;    Value p_53336 = c[0]; Value S44_53337 = c[1]; 
(void)({ const Value t104723 = p_53336; ({ const Value t104724[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5522), TX(6230), Value(1.4)}; invoke(t104723, NM(581), SITE(68937), t104724, uint32_t(5)); }); });
(void)({ const Value t104725 = p_53336; ({ const Value t104726[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(444), TX(6360)}; invoke(t104725, NM(476), SITE(68938), t104726, uint32_t(7)); }); });
{ Value v_53338 = Value(0.0);
for (; ({ Value t104729 = v_53338; less(t104729, get(S44_53337, NM(130), SITE(68940)), 2); }); (void)(v_53338 = ({ Value t104727 = v_53338; add(t104727, get(S44_53337, NM(2755), SITE(68939))); }))) {
{
double f3_53339 = ({ Value t104730 = v_53338; (num(t104730) / num(get(S44_53337, NM(130), SITE(68941)))); }); Value q2_53340 = ({ const Value t104731 = self; ({ const Value t104732[] = {Value(f3_53339)}; invoke(t104731, NM(13), SITE(68942), t104732, uint32_t(1)); }); });
(void)({ const Value t104733 = p_53336; ({ const Value t104734[] = {Value(toStr(Value(({ Value t104735 = v_53338; (num(t104735) / num(get(S44_53337, NM(2735), SITE(68943)))); })))), ({ const Value t104736 = self; ({ const Value t104737[] = {Value(f3_53339)}; invoke(t104736, NM(477), SITE(68944), t104737, uint32_t(1)); }); }), Value(((num(q2_53340) - 10.0) + 1.0)), Value(10.4), (({ Value t104738 = v_53338; less(t104738, get(S44_53337, NM(24), SITE(68945)), 3); }) ? TX(317) : TX(309)), made(SHAPE(1356), {Value(700.0), Value(1.0)})}; invoke(t104733, NM(39), SITE(68946), t104734, uint32_t(6)); }); });
(void)({ const Value t104739 = p_53336; ({ const Value t104740[] = {(({ Value t104741 = v_53338; less(t104741, get(S44_53337, NM(24), SITE(68947)), 3); }) ? TX(317) : TX(309)), Value(1.4), ({ const Value t104742 = self; ({ const Value t104743[] = {Value(f3_53339)}; invoke(t104742, NM(477), SITE(68948), t104743, uint32_t(1)); }); }), Value((num(q2_53340) - 3.0)), ({ const Value t104744 = self; ({ const Value t104745[] = {Value(f3_53339)}; invoke(t104744, NM(477), SITE(68949), t104745, uint32_t(1)); }); }), q2_53340}; invoke(t104739, NM(49), SITE(68950), t104740, uint32_t(6)); }); });
}
} }
(void)({ const Value t104746 = self; ({ const Value t104747[] = {p_53336, Value(0.0), Value(1.0), TX(6361)}; invoke(t104746, NM(417), SITE(68951), t104747, uint32_t(4)); }); });
(void)({ const Value t104748 = self; ({ const Value t104749[] = {p_53336, Value(({ Value t104750 = get(S44_53337, NM(24), SITE(68952)); (num(t104750) / num(get(S44_53337, NM(130), SITE(68953)))); })), Value(1.0), TX(6362)}; invoke(t104748, NM(417), SITE(68954), t104749, uint32_t(4)); }); });
(void)({ const Value t104751 = p_53336; ({ const Value t104752[] = {add(add(TX(6278), get(S44_53337, NM(2735), SITE(68955))), TX(2828)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6363), made(SHAPE(1220), {Value(1.0)})}; invoke(t104751, NM(440), SITE(68956), t104752, uint32_t(6)); }); });
(void)({ const Value t104753 = p_53336; ({ const Value t104754[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6360)}; invoke(t104753, NM(120), SITE(68957), t104754, uint32_t(5)); }); });
(void)({ const Value t104755 = p_53336; ({ const Value t104756[] = {TX(6364), Value((-91.0)), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1357), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t104755, NM(440), SITE(68958), t104756, uint32_t(6)); }); });
(void)({ const Value t104757 = p_53336; ({ const Value t104758[] = {TX(548), Value(15.0), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1357), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t104757, NM(440), SITE(68959), t104758, uint32_t(6)); }); });
(void)({ const Value t104759 = p_53336; ({ const Value t104760[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6365)}; invoke(t104759, NM(120), SITE(68960), t104760, uint32_t(5)); }); });
(void)({ const Value t104761 = p_53336; ({ const Value t104762[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6365)}; invoke(t104761, NM(120), SITE(68961), t104762, uint32_t(5)); }); });
return undefined;
}
// q2 6292
Value w7544(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53659 = c.fn->held_()[0];  Value i_53665 = c[0]; Value f3_53666 = c[1]; 
return ({ const Value t105743 = p_53659; ({ Arr* t105744 = array(5); spread(t105744, element(get(self, NM(542), SITE(69591)), i_53665)); t105744->push(Value((-120.0))); t105744->push(Value(120.0)); t105744->push(f3_53666); t105744->push(TX(5984)); const Value t105744r = invoke(t105743, NM(2738), SITE(69592), t105744->a, uint32_t(t105744->n)); keep(t105744); t105744r; }); });
}
// back 6520
Value w7569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53765 = c[0]; Value S44_53766 = c[1]; 
(void)({ const Value t106052 = p_53765; ({ const Value t106053[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5756), TX(6304), Value(1.4)}; invoke(t106052, NM(581), SITE(69789), t106053, uint32_t(5)); }); });
(void)({ const Value t106054 = p_53765; ({ const Value t106055[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t106056 = p_53765; ({ const Value t106057[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6591), TX(6592)}; invoke(t106056, NM(335), SITE(69790), t106057, uint32_t(6)); }); }), TX(6593)}; invoke(t106054, NM(581), SITE(69791), t106055, uint32_t(4)); }); });
for (Walk t106058(listed({Value((-1.0)), Value(1.0)})); t106058.next();) { Value m3_53769 = t106058.now();
(void)({ const Value t106059 = p_53765; ({ const Value t106060[] = {listed({Value((num(m3_53769) * 128.0)), Value((-80.0)), Value((num(m3_53769) * 104.0)), Value((-62.0)), Value((num(m3_53769) * 112.0)), Value(72.0), Value((num(m3_53769) * 118.0)), Value(90.0), Value((num(m3_53769) * 140.0)), Value(66.0)}), Value(0.0), TX(6594), TX(6595), Value(1.2)}; invoke(t106059, NM(581), SITE(69792), t106060, uint32_t(5)); }); });
}
(void)({ const Value t106061 = p_53765; ({ const Value t106062[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6596), TX(6595), Value(1.2)}; invoke(t106061, NM(581), SITE(69793), t106062, uint32_t(5)); }); });
(void)({ const Value t106063 = p_53765; ({ const Value t106064[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6597), TX(6595), Value(1.2)}; invoke(t106063, NM(581), SITE(69794), t106064, uint32_t(5)); }); });
(void)({ const Value t106065[] = {Value(40.0), Value(function(w7570, "", 2, {p_53765, S44_53766, self}, 2))}; call(G.rowOf_175, undefined, t106065, uint32_t(2)); });
double n3_53767 = ({ Value t106066 = get(S44_53766, NM(130), SITE(69795)); (num(t106066) / num(get(S44_53766, NM(2755), SITE(69796)))); }); Value e_53768 = ({ const Value t106067 = p_53765; ({ const Value t106068[] = {S44_53766, Value((192.0 / n3_53767)), Value(8.0)}; invoke(t106067, NM(597), SITE(69797), t106068, uint32_t(3)); }); });
{ Value i_53772 = Value(0.0);
for (; less(i_53772, Value(n3_53767), 2); (void)(i_53772 = add(i_53772, e_53768))) {
{
double f3_53773 = (num(i_53772) / n3_53767);
(void)({ const Value t106070 = p_53765; ({ const Value t106071[] = {Value(({ double t106073 = ({ Value t106072 = i_53772; (num(t106072) * num(get(S44_53766, NM(2755), SITE(69798)))); }); (t106073 / num(get(S44_53766, NM(2735), SITE(69799)))); })), ({ const Value t106074 = self; ({ const Value t106075[] = {Value(f3_53773)}; invoke(t106074, NM(477), SITE(69800), t106075, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t106077 = ({ Value t106076 = i_53772; (num(t106076) * num(get(S44_53766, NM(2755), SITE(69801)))); }); less(Value(t106077), get(S44_53766, NM(24), SITE(69802)), 3); }) ? TX(6598) : TX(6599)), ({ Obj* t106078 = object(2); copyInto(t106078, G.SQUARE_169); t106078->put(NM(174), Value(0.12)); Value{t106078}; })}; invoke(t106070, NM(2732), SITE(69803), t106071, uint32_t(6)); }); });
}
} }
(void)({ const Value t106079 = p_53765; ({ const Value t106080[] = {add(TX(5534), get(S44_53766, NM(2735), SITE(69804))), Value(84.0), Value(21.0), Value(8.0), TX(6600)}; invoke(t106079, NM(440), SITE(69805), t106080, uint32_t(5)); }); });
return undefined;
}
// X 6585
Value w7579(const Call& c) { (void)c;     Value f3_53798 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_53798))));
}
// pos 6632
Value w7587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53822 = c[0]; Value r4_53823 = c[1]; 
return listed({({ const Value t106228 = self; ({ const Value t106229[] = {({ const Value t106230[] = {Value((num(r4_53823) / num(get(S44_53822, NM(130), SITE(69913)))))}; call(G.clamp2_136, undefined, t106230, uint32_t(1)); })}; invoke(t106228, NM(477), SITE(69914), t106229, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// num 7545
Value w7683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54325 = c[0]; Value x_54326 = c[1]; Value y_54327 = c[2]; Value h4_54328 = c[3]; Value c2_54329 = c[4]; Value t107467 = c[5]; if (t107467.undef()) t107467 = G.DIN2_199; Value st6_54330 = t107467; 
return Value((({ double t107470 = (num(h4_54328) * num(get(self, NM(2775), SITE(71097)))); (t107470 < (G.LEAST2_197 * 0.98)); }) ? 0.0 : ({ ({ const Value t107468 = self; ({ const Value t107469[] = {s2_54325, x_54326, y_54327, h4_54328, c2_54329, st6_54330}; invoke(t107468, NM(2732), SITE(71096), t107469, uint32_t(6)); }); }); (1.0); })));
}
// function 8010
Value w7728(const Call& c) { (void)c;     Value c2_54507 = c[0]; 
return listed({get(c2_54507, NM(152), SITE(71374)), Value(({ Value t107799 = get(c2_54507, NM(7), SITE(71375)); (num(t107799) - num(get(c2_54507, NM(61), SITE(71376)))); })), ({ Value t107800 = get(c2_54507, NM(7), SITE(71377)); add(t107800, get(c2_54507, NM(61), SITE(71378))); })});
}
// chief 8039
Value w7739(const Call& c) { Globals& G = *now_; (void)c;     Value i_54540 = c[0]; Value C7_54541 = c[1]; 
Value dial_54542 = ({ const Value t107854 = ({ Value t107852; t107852 = ({ const Value t107853 = C7_54541; if (t107853.none()) goto L107851; get(t107853, NM(2291), SITE(71444)); }); L107851: t107852; }); truthy(t107854) ? t107854 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L5_54543 = ({ const Value t107855[] = {i_54540}; call(G.norm_225, undefined, t107855, uint32_t(1)); }); Value put7_54544 = element(G.ADDED_235, i_54540);
if (truthy(put7_54544)) {
return made(SHAPE(1387), {element(put7_54544, 0.0), element(put7_54544, 1.0), element(put7_54544, 2.0), (truthy(element(put7_54544, 3.0)) ? ({ const Value t107856 = L5_54543; ({ const Value t107857[] = {Value(function(w7740, "", 1, {put7_54544}, 2))}; invoke(t107856, NM(711), SITE(71445), t107857, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on14_54545 = ({ const Value t107858 = L5_54543; ({ const Value t107859[] = {Value(function(w7741, "", 1, {}, 2))}; invoke(t107858, NM(711), SITE(71446), t107859, uint32_t(1)); }); });
if ((less(on14_54545, Value(0.0), 3) && !equal(get(element(L5_54543, on14_54545), NM(2176), SITE(71447)), TX(5465)))) {
{
Value c3_54550 = element(L5_54543, on14_54545);
return made(SHAPE(1388), {(truthy(get(c3_54550, NM(150), SITE(71452))) ? ({ Value t107860 = get(get(C7_54541, NM(150), SITE(71448)), NM(7), SITE(71449)); add(t107860, get(c3_54550, NM(7), SITE(71450))); }) : get(c3_54550, NM(7), SITE(71451))), (truthy(get(c3_54550, NM(150), SITE(71457))) ? ({ Value t107861 = get(get(C7_54541, NM(150), SITE(71453)), NM(8), SITE(71454)); add(t107861, get(c3_54550, NM(8), SITE(71455))); }) : get(c3_54550, NM(8), SITE(71456))), Value((({ double t107863 = (truthy(get(c3_54550, NM(150), SITE(71459))) ? 99.0 : (num(get(c3_54550, NM(4), SITE(71458))) / 2.0)); Jmin(t107863, ({ Value t107862 = get(c3_54550, NM(140), SITE(71460)); (num(t107862) * (truthy(get(c3_54550, NM(150), SITE(71461))) ? 1.5 : (equal(i_54540, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_54550, NM(2778), SITE(71462))) ? Value((-1.0)) : on14_54545), get(c3_54550, NM(150), SITE(71463)), Value(1.0)});
}
}
Box* n3_54546 = box(({ const Value t107864 = L5_54543; ({ const Value t107865[] = {Value(function(w7742, "", 1, {}, 2))}; invoke(t107864, NM(711), SITE(71464), t107865, uint32_t(1)); }); }));
if (less(n3_54546->v, Value(0.0), 0)) {
{
Box* best2_54552 = box(Value(INFINITY));
(void)({ const Value t107866 = L5_54543; ({ const Value t107867[] = {Value(function(w7743, "", 2, {dial_54542, Value(reinterpret_cast<uint64_t>(best2_54552), 0), Value(reinterpret_cast<uint64_t>(n3_54546), 0)}, 2))}; invoke(t107866, NM(21), SITE(71465), t107867, uint32_t(1)); }); });
}
}
Value c2_54547 = element(L5_54543, n3_54546->v);
return (!truthy(c2_54547) ? made(SHAPE(1387), {element(dial_54542, 0.0), element(dial_54542, 1.0), element(dial_54542, 2.0), Value((-1.0))}) : made(SHAPE(1389), {(truthy(get(c2_54547, NM(2176), SITE(71467))) ? get(c2_54547, NM(7), SITE(71466)) : element(dial_54542, 0.0)), (truthy(get(c2_54547, NM(2176), SITE(71469))) ? get(c2_54547, NM(8), SITE(71468)) : element(dial_54542, 1.0)), (truthy(get(c2_54547, NM(2176), SITE(71472))) ? Value(({ Value t107869 = get(c2_54547, NM(61), SITE(71470)); Jmax(num(t107869), ({ Value t107868 = element(dial_54542, 2.0); Jmin(num(t107868), (num(get(c2_54547, NM(61), SITE(71471))) * 1.1)); })); })) : element(dial_54542, 2.0)), n3_54546->v, get(c2_54547, NM(150), SITE(71473))}));
}
// dial 8301
Value w7774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54681 = c[0]; Value c2_54682 = c[1]; Value ink2_54683 = c[2]; Value on14_54684 = c[3]; 
const Value t108232 = c2_54682; needObject(t108232); Value X_54685 = get(t108232, NM(7), SITE(71809)); Value Y_54686 = get(t108232, NM(560), SITE(71810)); Value r4_54687 = get(t108232, NM(61), SITE(71811)); Value hi_54688 = get(t108232, NM(320), SITE(71812)); Value step5_54689 = get(t108232, NM(681), SITE(71813)); Value kc_54690 = get(p_54681, NM(2775), SITE(71814)); Value x_54691 = get(p_54681, NM(7), SITE(71815)); Value I2_54692 = get(c2_54682, NM(1294), SITE(71816)); Value H7_54693 = ({ const Value t108233[] = {get(c2_54682, NM(457), SITE(71817)), ({ const Value t108234[] = {get(c2_54682, NM(457), SITE(71818)), c2_54682}; call(G.glowOf_239, undefined, t108234, uint32_t(2)); })}; call(ink2_54683, undefined, t108233, uint32_t(2)); }); double ro_54694 = (num(r4_54687) * 0.95); Value sub3_54695 = (equal(get(c2_54682, NM(152), SITE(71822)), TX(5465)) ? ({ const Value t108235 = get(c2_54682, NM(1635), SITE(71819)); truthy(t108235) ? t108235 : get(c2_54682, NM(485), SITE(71820)); }) : ({ const Value t108236 = get(c2_54682, NM(1635), SITE(71821)); truthy(t108236) ? t108236 : Value((less(step5_54689, Value(1000.0), 3) ? (((num(r4_54687) * num(kc_54690)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_54696 = (num(sub3_54695) / 2.0); Value redden_54697 = (less(get(c2_54682, NM(24), SITE(71824)), hi_54688, 0) ? get(c2_54682, NM(24), SITE(71823)) : Value(INFINITY));
if (truthy(get(c2_54682, NM(606), SITE(71825)))) {
(void)({ const Value t108237 = p_54681; ({ const Value t108238[] = {X_54685, Y_54686, Value((num(r4_54687) * (truthy(get(c2_54682, NM(461), SITE(71826))) ? 0.42 : 0.52))), ({ const Value t108239[] = {get(c2_54682, NM(606), SITE(71827)), ({ Value t108241; t108241 = ({ const Value t108242 = get(c2_54682, NM(2781), SITE(71828)); if (t108242.none()) goto L108240; element(t108242, 0.0); }); L108240: t108241; })}; call(ink2_54683, undefined, t108239, uint32_t(2)); })}; invoke(t108237, NM(349), SITE(71829), t108238, uint32_t(4)); }); });
}
if (truthy(get(c2_54682, NM(48), SITE(71830)))) {
(void)({ const Value t108243 = p_54681; ({ const Value t108244[] = {X_54685, Y_54686, Value((num(r4_54687) * num(element(get(c2_54682, NM(48), SITE(71831)), 1.0)))), Value(f7775(Value(0.03), r4_54687, kc_54690)), ({ const Value t108245[] = {element(get(c2_54682, NM(48), SITE(71832)), 0.0), TX(5589)}; call(ink2_54683, undefined, t108245, uint32_t(2)); })}; invoke(t108243, NM(48), SITE(71833), t108244, uint32_t(5)); }); });
}
if (truthy(get(c2_54682, NM(417), SITE(71834)))) {
(void)({ const Value t108246 = p_54681; ({ const Value t108247[] = {X_54685, Y_54686, Value((num(r4_54687) * 0.9)), Value((num(r4_54687) * 0.06)), ({ const Value t108248[] = {get(c2_54682, NM(417), SITE(71835)), get(c2_54682, NM(126), SITE(71836))}; call(ink2_54683, undefined, t108248, uint32_t(2)); }), ({ const Value t108249 = self; ({ const Value t108250[] = {c2_54682, Value(0.0)}; invoke(t108249, NM(2640), SITE(71837), t108250, uint32_t(2)); }); }), ({ const Value t108251 = self; ({ const Value t108252[] = {c2_54682, hi_54688}; invoke(t108251, NM(2640), SITE(71838), t108252, uint32_t(2)); }); })}; invoke(t108246, NM(48), SITE(71839), t108247, uint32_t(7)); }); });
}
if (truthy(({ const Value t108254 = get(c2_54682, NM(97), SITE(71840)); !truthy(t108254) ? t108254 : Value(({ Value t108253 = element(get(c2_54682, NM(97), SITE(71841)), 1.0); less(t108253, get(c2_54682, NM(24), SITE(71842)), 0); })); }))) {
(void)({ const Value t108255 = p_54681; ({ const Value t108256[] = {X_54685, Y_54686, Value((num(r4_54687) * 0.9)), Value((num(r4_54687) * 0.07)), ({ const Value t108257[] = {TX(6776), TX(6776)}; call(ink2_54683, undefined, t108257, uint32_t(2)); }), ({ const Value t108258 = self; ({ const Value t108259[] = {c2_54682, element(get(c2_54682, NM(97), SITE(71843)), 0.0)}; invoke(t108258, NM(2640), SITE(71844), t108259, uint32_t(2)); }); }), ({ const Value t108260 = self; ({ const Value t108261[] = {c2_54682, element(get(c2_54682, NM(97), SITE(71845)), 1.0)}; invoke(t108260, NM(2640), SITE(71846), t108261, uint32_t(2)); }); })}; invoke(t108255, NM(48), SITE(71847), t108256, uint32_t(7)); }); });
}
Value kind3_54699 = (equal(get(c2_54682, NM(152), SITE(71849)), TX(5464)) ? ({ const Value t108262 = get(c2_54682, NM(986), SITE(71848)); truthy(t108262) ? t108262 : TX(6777); }) : Value(0.0));
if ((less(redden_54697, hi_54688, 0) && equal(kind3_54699, TX(1808)))) {
(void)({ const Value t108263 = p_54681; ({ const Value t108264[] = {X_54685, Y_54686, Value((num(r4_54687) * 0.91)), Value((num(r4_54687) * 0.07)), H7_54693, ({ const Value t108265 = self; ({ const Value t108266[] = {c2_54682, redden_54697}; invoke(t108265, NM(2640), SITE(71850), t108266, uint32_t(2)); }); }), ({ const Value t108267 = self; ({ const Value t108268[] = {c2_54682, hi_54688}; invoke(t108267, NM(2640), SITE(71851), t108268, uint32_t(2)); }); })}; invoke(t108263, NM(48), SITE(71852), t108264, uint32_t(7)); }); });
}
if ((less(redden_54697, hi_54688, 0) && equal(kind3_54699, TX(137)))) {
{
double n4_54715 = Jmax(3.0, Jround(((num(hi_54688) - num(redden_54697)) / 125.0)));
{ double i_54716 = 0.0;
for (; (i_54716 < n4_54715); (i_54716 = (i_54716 + 1.0))) {
{
Value a2_54717 = ({ const Value t108270 = self; ({ const Value t108271[] = {c2_54682, ({ const Value t108272[] = {redden_54697, hi_54688, Value((i_54716 / n4_54715))}; call(G.mix2_189, undefined, t108272, uint32_t(3)); })}; invoke(t108270, NM(2640), SITE(71853), t108271, uint32_t(2)); }); }); Value b_54718 = ({ const Value t108273 = self; ({ const Value t108274[] = {c2_54682, ({ const Value t108275[] = {redden_54697, hi_54688, Value(((i_54716 + 0.6) / n4_54715))}; call(G.mix2_189, undefined, t108275, uint32_t(3)); })}; invoke(t108273, NM(2640), SITE(71854), t108274, uint32_t(2)); }); });
(void)({ const Value t108276 = p_54681; ({ const Value t108277[] = {X_54685, Y_54686, Value((num(r4_54687) * 0.9)), Value((num(r4_54687) * 0.1)), H7_54693, a2_54717, b_54718}; invoke(t108276, NM(48), SITE(71855), t108277, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t108278 = get(c2_54682, NM(396), SITE(71856)); !truthy(t108278) ? t108278 : Value(less(get(c2_54682, NM(396), SITE(71857)), redden_54697, 0)); }))) {
{
double n4_54719 = Jmax(2.0, Jround(((num(redden_54697) - num(get(c2_54682, NM(396), SITE(71858)))) / 250.0)));
{ double i_54720 = 0.0;
for (; (i_54720 < n4_54719); (i_54720 = (i_54720 + 1.0))) {
(void)({ const Value t108280 = p_54681; ({ const Value t108281[] = {X_54685, Y_54686, Value((num(r4_54687) * 0.9)), Value((num(r4_54687) * 0.07)), ({ const Value t108282[] = {TX(6778), TX(6778)}; call(ink2_54683, undefined, t108282, uint32_t(2)); }), ({ const Value t108283 = self; ({ const Value t108284[] = {c2_54682, ({ const Value t108285[] = {get(c2_54682, NM(396), SITE(71859)), redden_54697, Value((i_54720 / n4_54719))}; call(G.mix2_189, undefined, t108285, uint32_t(3)); })}; invoke(t108283, NM(2640), SITE(71860), t108284, uint32_t(2)); }); }), ({ const Value t108286 = self; ({ const Value t108287[] = {c2_54682, ({ const Value t108288[] = {get(c2_54682, NM(396), SITE(71861)), redden_54697, Value(((i_54720 + 0.6) / n4_54719))}; call(G.mix2_189, undefined, t108288, uint32_t(3)); })}; invoke(t108286, NM(2640), SITE(71862), t108287, uint32_t(2)); }); })}; invoke(t108280, NM(48), SITE(71863), t108281, uint32_t(7)); }); });
} }
}
}
double st6_54700 = (num(step5_54689) / num(sub3_54695));
double gap3_54701 = ((std::fabs(({ Value t108293 = ({ const Value t108289 = self; ({ const Value t108290[] = {c2_54682, Value(st6_54700)}; invoke(t108289, NM(2640), SITE(71864), t108290, uint32_t(2)); }); }); (num(t108293) - num(({ const Value t108291 = self; ({ const Value t108292[] = {c2_54682, Value(0.0)}; invoke(t108291, NM(2640), SITE(71865), t108292, uint32_t(2)); }); }))); })) * ro_54694) * num(kc_54690));
Value skip_54702 = ((gap3_54701 < 2.6) ? (truthy(Jmod(num(sub3_54695), 2.0)) ? sub3_54695 : Value(2.0)) : Value(1.0));
(void)(st6_54700 = (st6_54700 * num(skip_54702)));
double n3_54703 = Jround((num(hi_54688) / st6_54700));
{ double i_54721 = 0.0;
for (; (i_54721 <= n3_54703); (i_54721 = (i_54721 + 1.0))) {
{
double v_54722 = ({ double t108295 = i_54721; (t108295 * st6_54700); }); double b_54723 = ((std::fabs(({ double t108297 = (v_54722 / num(step5_54689)); (t108297 - Jround((v_54722 / num(step5_54689)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_54696, 1.0) == 0.0) && (std::fabs(({ double t108296 = ((v_54722 / num(step5_54689)) * 2.0); (t108296 - Jround(((v_54722 / num(step5_54689)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_54724 = ({ const Value t108298 = self; ({ const Value t108299[] = {c2_54682, Value(v_54722)}; invoke(t108298, NM(2640), SITE(71866), t108299, uint32_t(2)); }); }); double C7_54725 = std::cos(num(a2_54724)); double s2_54726 = std::sin(num(a2_54724)); double l_54727 = (num(element(listed({Value((truthy(get(c2_54682, NM(2780), SITE(71867))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_54723)) * num(r4_54687));
(void)({ const Value t108300 = p_54681; ({ const Value t108301[] = {((v_54722 >= (num(redden_54697) - 1.0)) ? H7_54693 : I2_54692), Value(f7775(element(listed({Value((truthy(get(c2_54682, NM(2780), SITE(71868))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_54723), r4_54687, kc_54690)), add(X_54685, Value((C7_54725 * ro_54694))), add(Y_54686, Value((s2_54726 * ro_54694))), add(X_54685, Value((C7_54725 * (ro_54694 - l_54727)))), add(Y_54686, Value((s2_54726 * (ro_54694 - l_54727))))}; invoke(t108300, NM(49), SITE(71869), t108301, uint32_t(6)); }); });
}
} }
Box* h4_54704 = box(Value(0.0));
double full_54705 = ({ double t108303 = (num(r4_54687) * num(({ const Value t108302 = get(c2_54682, NM(2786), SITE(71870)); truthy(t108302) ? t108302 : Value((truthy(get(c2_54682, NM(461), SITE(71871))) ? 0.145 : 0.165)); }))); Jmax(t108303, (G.LEAST2_197 / num(kc_54690))); }); double least_54706 = (G.LEAST2_197 / num(kc_54690)); Value far8_54707 = ({ Value t108306 = ({ const Value t108304 = get(get(c2_54682, NM(268), SITE(71872)), NM(4), SITE(71873)); truthy(t108304) ? t108304 : Value(0.6); }); add(t108306, ({ const Value t108305 = get(get(c2_54682, NM(268), SITE(71874)), NM(359), SITE(71875)); !t108305.none() ? t108305 : Value(0.24); })); }); Value at19_54709 = Value(function(w7777, "at19", 1, {c2_54682, Value(reinterpret_cast<uint64_t>(h4_54704), 0), Value(ro_54694), r4_54687, X_54685, Y_54686, far8_54707, self}, 2));
Value from4_54710 = ({ const Value t108307 = get(c2_54682, NM(123), SITE(71876)); truthy(t108307) ? t108307 : Value(0.0); });
Box* list5_54711 = box(Value(array()));
for (Walk t108308(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t108308.next();) { Value every2_54737 = t108308.now();
for (Walk t108309(listed({Value(1.0), Value(0.88), Value(0.77)})); t108309.next();) { Value f3_54738 = t108309.now();
{
(void)(h4_54704->v = Value(Jmax((full_54705 * num(f3_54738)), least_54706)));
(void)(list5_54711->v = Value(array()));
{ Value v_54739 = from4_54710;
for (; ({ Value t108312 = v_54739; less(t108312, add(hi_54688, Value(1.0)), 2); }); (void)(v_54739 = ({ Value t108310 = v_54739; add(t108310, Value((num(step5_54689) * num(every2_54737)))); }))) {
(void)({ const Value t108313 = list5_54711->v; ({ const Value t108314[] = {({ const Value t108315[] = {v_54739}; call(at19_54709, undefined, t108315, uint32_t(1)); })}; invoke(t108313, NM(2), SITE(71877), t108314, uint32_t(1)); }); });
} }
if (truthy(({ const Value t108316 = list5_54711->v; ({ const Value t108317[] = {Value(function(w7778, "", 2, {Value(reinterpret_cast<uint64_t>(list5_54711), 0), Value(reinterpret_cast<uint64_t>(h4_54704), 0)}, 2))}; invoke(t108316, NM(597), SITE(71878), t108317, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_54704->v, Value(least_54706), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t108318 = get(c2_54682, NM(152), SITE(71879)); set(self, NM(81), t108318, SITE(71880)); t108318; });
for (Walk t108319(list5_54711->v); t108319.next();) { const Value t108320 = listOf(t108319.now()); Value s2_54742 = element(t108320, 0.0); Value a2_54743 = element(t108320, 1.0); Value b_54744 = element(t108320, 2.0); Value v_54745 = element(t108320, 4.0);
(void)({ const Value t108321 = self; ({ const Value t108322[] = {p_54681, s2_54742, a2_54743, b_54744, h4_54704->v, ((less(v_54745, Value((num(redden_54697) - 1.0)), 3) && !equal(kind3_54699, TX(6779))) ? H7_54693 : I2_54692), get(c2_54682, NM(268), SITE(71881))}; invoke(t108321, NM(1900), SITE(71882), t108322, uint32_t(7)); }); });
}
double small11_54712 = Jmax((num(r4_54687) * 0.115), least_54706); Value dim15_54713 = ({ const Value t108323[] = {get(c2_54682, NM(190), SITE(71883)), get(c2_54682, NM(126), SITE(71884)), Value(0.8)}; call(ink2_54683, undefined, t108323, uint32_t(3)); });
if ((small11_54712 < (num(r4_54687) * 0.2))) {
{
if (equal(get(c2_54682, NM(152), SITE(71885)), TX(5465))) {
{
Value y_54746 = ({ const Value t108325 = get(c2_54682, NM(2787), SITE(71886)); !t108325.none() ? t108325 : Value((truthy(({ const bool t108324 = less(get(c2_54682, NM(973), SITE(71888)), Value(0.0), 1); t108324 ? Value(t108324) : get(c2_54682, NM(2757), SITE(71889)); })) ? (-0.34) : (equal(get(c2_54682, NM(191), SITE(71887)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t108326 = p_54681; ({ const Value t108327[] = {get(G.U_21, NM(126), SITE(71890)), X_54685, add(Y_54686, Value((num(r4_54687) * num(y_54746)))), Value(small11_54712), (truthy(({ const Value t108329 = get(c2_54682, NM(606), SITE(71891)); !truthy(t108329) ? t108329 : get(c2_54682, NM(65), SITE(71892)); })) ? ({ const Value t108328[] = {TX(6780)}; call(ink2_54683, undefined, t108328, uint32_t(1)); }) : dim15_54713), TX(11), Value(500.0)}; invoke(t108326, NM(2777), SITE(71893), t108327, uint32_t(7)); }); });
}
} else {
for (Walk t108330(({ const Value t108332 = get(c2_54682, NM(440), SITE(71894)); truthy(t108332) ? t108332 : Value(array()); })); t108330.next();) { const Value t108331 = listOf(t108330.now()); Value s2_54747 = element(t108331, 0.0); Value a2_54748 = element(t108331, 1.0); Value b_54749 = element(t108331, 2.0);
if (((num(r4_54687) * num(kc_54690)) > 34.0)) {
(void)({ const Value t108333 = p_54681; ({ const Value t108334[] = {s2_54747, add(X_54685, Value((num(a2_54748) * num(r4_54687)))), add(Y_54686, Value((num(b_54749) * num(r4_54687)))), Value(Jmin(small11_54712, (num(r4_54687) * 0.125))), dim15_54713, TX(11), Value(500.0), Value(0.9)}; invoke(t108333, NM(2777), SITE(71895), t108334, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_54682, NM(191), SITE(71896)), Value(1.0))) {
{
(void)({ const Value t108335 = p_54681; ({ const Value t108336[] = {listed({Value((num(X_54685) - (num(r4_54687) * 0.4))), add(Y_54686, Value((num(r4_54687) * 0.5))), add(X_54685, Value((num(r4_54687) * 0.4))), add(Y_54686, Value((num(r4_54687) * 0.5))), add(X_54685, Value((num(r4_54687) * 0.52))), add(Y_54686, Value((num(r4_54687) * 0.97))), Value((num(X_54685) - (num(r4_54687) * 0.52))), add(Y_54686, Value((num(r4_54687) * 0.97)))}), Value(0.3), ({ const Value t108337[] = {TX(5909)}; call(ink2_54683, undefined, t108337, uint32_t(1)); }), ({ const Value t108338[] = {TX(6159)}; call(ink2_54683, undefined, t108338, uint32_t(1)); }), Value(0.14)}; invoke(t108335, NM(581), SITE(71897), t108336, uint32_t(5)); }); });
}
}
if (truthy(get(c2_54682, NM(2757), SITE(71898)))) {
{
double h1_54750 = Jmax((num(r4_54687) * 0.15), least_54706);
(void)({ const Value t108339 = made(SHAPE(1393), {X_54685, add(Y_54686, Value((num(r4_54687) * 0.52))), Value(Jmax((h1_54750 * 4.6), (num(r4_54687) * 0.62))), Value((h1_54750 * 1.55)), get(c2_54682, NM(2757), SITE(71899)), (truthy(get(c2_54682, NM(2789), SITE(71900))) ? TX(6781) : TX(6782)), TX(6783), TX(6784), get(c2_54682, NM(2789), SITE(71901)), get(c2_54682, NM(268), SITE(71902))}); set(c2_54682, NM(154), t108339, SITE(71903)); t108339; });
(void)({ const Value t108340 = self; ({ const Value t108341[] = {p_54681, get(c2_54682, NM(154), SITE(71904)), ink2_54683, on14_54684}; invoke(t108340, NM(2757), SITE(71905), t108341, uint32_t(4)); }); });
}
}
if (truthy(get(c2_54682, NM(973), SITE(71906)))) {
{
double h1_54751 = Jmax((num(r4_54687) * 0.125), least_54706);
(void)({ const Value t108342 = made(SHAPE(1394), {add(Y_54686, Value((num(r4_54687) * num(get(c2_54682, NM(973), SITE(71907)))))), Value(h1_54751)}); set(c2_54682, NM(2785), t108342, SITE(71908)); t108342; });
(void)({ Value t108348 = get(c2_54682, NM(2785), SITE(71910)); ({ const Value t108347 = listed({({ const Value t108343[] = {TX(5699)}; call(ink2_54683, undefined, t108343, uint32_t(1)); }), ({ const Value t108344[] = {TX(6785), ({ const Value t108345 = get(c2_54682, NM(126), SITE(71909)); truthy(t108345) ? t108345 : TX(6786); })}; call(ink2_54683, undefined, t108344, uint32_t(2)); }), ({ const Value t108346[] = {TX(6787)}; call(ink2_54683, undefined, t108346, uint32_t(1)); })}); set(t108348, NM(178), t108347, SITE(71911)); t108347; }); });
}
}
return undefined;
}
// push 8695
Value w7821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54925 = c[0]; 
(void)({ const Value t108889 = get(self, NM(855), SITE(72450)); ({ const Value t108890[] = {({ Obj* t108891 = object(3); t108891->put(NM(495), Value(({ const Value t108892 = self; const Value t108894 = get(t108892, NM(126), SITE(72451)); const double t108895 = (num(t108894) + 1.0); set(t108892, NM(126), Value(t108895), SITE(72452)); t108895; }))); t108891->put(NM(174), ({ const Value t108896 = global(NM(768), SITE(72453)); invoke(t108896, NM(219), SITE(72454), nullptr, uint32_t(0)); })); copyInto(t108891, o_54925); Value{t108891}; })}; invoke(t108889, NM(2), SITE(72455), t108890, uint32_t(1)); }); });
if (({ Value t108897 = lengthOf(get(self, NM(855), SITE(72456)), SITE(72457)); less(t108897, Value(G.MOST_241), 1); })) {
(void)({ const Value t108898 = get(self, NM(855), SITE(72458)); ({ const Value t108899[] = {Value(0.0), Value(({ Value t108900 = lengthOf(get(self, NM(855), SITE(72459)), SITE(72460)); (num(t108900) - G.MOST_241); }))}; invoke(t108898, NM(526), SITE(72461), t108899, uint32_t(2)); }); });
}
return undefined;
}
// back 11602
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56225 = c[0]; 
(void)({ const Value t111440[] = {P15_56225, TX(6936)}; call(G.line_468, undefined, t111440, uint32_t(2)); });
(void)({ const Value t111441 = P15_56225; ({ const Value t111442[] = {({ const Value t111443[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx3_445, undefined, t111443, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111441, NM(116), SITE(74015), t111442, uint32_t(3)); }); });
(void)({ const Value t111444[] = {P15_56225, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(6937), Value(true), Value(3.0)}; call(G.lam_7232, undefined, t111444, uint32_t(5)); });
(void)({ const Value t111445 = P15_56225; ({ const Value t111446[] = {TX(287), ({ const Value t111447[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx3_445, undefined, t111447, uint32_t(5)); })}; invoke(t111445, NM(133), SITE(74016), t111446, uint32_t(2)); }); });
(void)({ const Value t111448 = P15_56225; ({ const Value t111449[] = {({ const Value t111450[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx3_445, undefined, t111450, uint32_t(5)); }), TX(119)}; invoke(t111448, NM(116), SITE(74017), t111449, uint32_t(2)); }); });
return undefined;
}
// lid 12346
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56356 = c[0]; 
(void)({ const Value t112157 = P15_56356; ({ const Value t112158[] = {({ const Value t112159[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_444, undefined, t112159, uint32_t(6)); }), TX(165), Value(0.9)}; invoke(t112157, NM(116), SITE(74232), t112158, uint32_t(3)); }); });
(void)({ const Value t112160 = P15_56356; ({ const Value t112161[] = {({ const Value t112162[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_444, undefined, t112162, uint32_t(8)); }), TX(165), Value(0.5)}; invoke(t112160, NM(116), SITE(74233), t112161, uint32_t(3)); }); });
return undefined;
}
// function 13182
Value w8216(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56496 = c.fn->held_()[0];   
return ({ const Value t113217 = P15_56496; ({ const Value t113218[] = {({ const Value t113219[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx3_445, undefined, t113219, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t113217, NM(116), SITE(74528), t113218, uint32_t(2)); }); });
}
// function 13231
Value w8223(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56506 = c.fn->held_()[0];   
(void)({ const Value t113309 = P15_56506; ({ const Value t113310[] = {({ const Value t113311[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113311, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113309, NM(116), SITE(74555), t113310, uint32_t(2)); }); });
(void)({ const Value t113312 = P15_56506; ({ const Value t113313[] = {({ const Value t113314[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113314, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113312, NM(127), SITE(74556), t113313, uint32_t(4)); }); });
return undefined;
}
// function 14577
Value w8325(const Call& c) { (void)c;   const Value dx_56754 = c.fn->held_()[0]; const Value y_56755 = c.fn->held_()[1];  Value p_56761 = c[0]; 
return glue({add(element(p_56761, 0.0), dx_56754), TX(1), add(element(p_56761, 1.0), y_56755)});
}
// front 15109
Value w8362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56874 = c[0]; 
Value c2_56875 = ({ const Value t115207[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx3_445, undefined, t115207, uint32_t(5)); });
(void)({ const Value t115208 = P15_56874; ({ const Value t115209[] = {c2_56875, TX(120)}; invoke(t115208, NM(129), SITE(75168), t115209, uint32_t(2)); }); });
(void)({ const Value t115210 = P15_56874; ({ const Value t115211[] = {c2_56875, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115210, NM(135), SITE(75169), t115211, uint32_t(4)); }); });
(void)({ const Value t115212[] = {P15_56874, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115212, uint32_t(5)); });
(void)({ const Value t115213[] = {P15_56874, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_547}; call(G.leg_549, undefined, t115213, uint32_t(5)); });
(void)({ const Value t115214[] = {P15_56874, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115214, uint32_t(6)); });
if (!truthy(get(get(P15_56874, NM(171), SITE(75170)), NM(172), SITE(75171)))) {
(void)({ const Value t115215 = P15_56874; ({ const Value t115216[] = {TX(7176), Value(0.8), TX(70), Value(0.7)}; invoke(t115215, NM(117), SITE(75172), t115216, uint32_t(4)); }); });
}
(void)({ const Value t115217 = P15_56874; ({ const Value t115218[] = {({ const Value t115219[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov3_446, undefined, t115219, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t115217, NM(129), SITE(75173), t115218, uint32_t(2)); }); });
(void)({ const Value t115220 = P15_56874; ({ const Value t115221[] = {({ const Value t115222[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115222, uint32_t(4)); }), Value(1.0), TX(70), Value(0.7)}; invoke(t115220, NM(128), SITE(75174), t115221, uint32_t(4)); }); });
(void)({ const Value t115223[] = {P15_56874, Value(33.0), Value(13.0)}; call(G.tyre_546, undefined, t115223, uint32_t(3)); });
(void)({ const Value t115224 = P15_56874; ({ const Value t115225[] = {TX(7177), Value(4.8), TX(128), Value(1.0)}; invoke(t115224, NM(128), SITE(75175), t115225, uint32_t(4)); }); });
(void)({ const Value t115226 = P15_56874; ({ const Value t115227[] = {TX(7178), Value(1.2), TX(70), Value(0.4)}; invoke(t115226, NM(128), SITE(75176), t115227, uint32_t(4)); }); });
(void)({ const Value t115228 = P15_56874; ({ const Value t115229[] = {({ const Value t115230[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx3_445, undefined, t115230, uint32_t(5)); }), TX(152)}; invoke(t115228, NM(129), SITE(75177), t115229, uint32_t(2)); }); });
(void)({ const Value t115231 = P15_56874; ({ const Value t115232[] = {({ const Value t115233[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx3_445, undefined, t115233, uint32_t(5)); }), TX(119)}; invoke(t115231, NM(129), SITE(75178), t115232, uint32_t(2)); }); });
(void)({ const Value t115234 = P15_56874; ({ const Value t115235[] = {TX(7179), TX(120)}; invoke(t115234, NM(116), SITE(75179), t115235, uint32_t(2)); }); });
(void)({ const Value t115236[] = {P15_56874, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115236, uint32_t(4)); });
Value f3_56876 = ({ const Value t115237[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_444, undefined, t115237, uint32_t(6)); });
(void)({ const Value t115238 = P15_56874; ({ const Value t115239[] = {f3_56876, TX(120)}; invoke(t115238, NM(116), SITE(75180), t115239, uint32_t(2)); }); });
(void)({ const Value t115240 = P15_56874; ({ const Value t115241[] = {f3_56876, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115240, NM(127), SITE(75181), t115241, uint32_t(4)); }); });
(void)({ const Value t115242 = P15_56874; ({ const Value t115243[] = {f3_56876, Value(0.6), TX(123), Value(0.7)}; invoke(t115242, NM(117), SITE(75182), t115243, uint32_t(4)); }); });
(void)({ const Value t115244 = P15_56874; ({ const Value t115245[] = {({ const Value t115246[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115246, uint32_t(7)); }), G.SKY_455, Value(0.55)}; invoke(t115244, NM(116), SITE(75183), t115245, uint32_t(3)); }); });
(void)({ const Value t115247 = P15_56874; ({ const Value t115248[] = {({ const Value t115249[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115249, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115247, NM(127), SITE(75184), t115248, uint32_t(4)); }); });
(void)({ const Value t115250 = P15_56874; ({ const Value t115251[] = {({ const Value t115252[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115252, uint32_t(7)); }), Value(0.8), TX(119), Value(0.9)}; invoke(t115250, NM(117), SITE(75185), t115251, uint32_t(4)); }); });
(void)({ const Value t115253 = P15_56874; ({ const Value t115254[] = {({ const Value t115255[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov3_446, undefined, t115255, uint32_t(4)); }), TX(70)}; invoke(t115253, NM(116), SITE(75186), t115254, uint32_t(2)); }); });
(void)({ const Value t115256 = P15_56874; ({ const Value t115257[] = {TX(117), ({ const Value t115258[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t115258, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115256, NM(133), SITE(75187), t115257, uint32_t(3)); }); });
(void)({ const Value t115259 = P15_56874; ({ const Value t115260[] = {TX(143), ({ const Value t115261[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_444, undefined, t115261, uint32_t(4)); })}; invoke(t115259, NM(133), SITE(75188), t115260, uint32_t(2)); }); });
Value g_56877 = ({ const Value t115262[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t115262, uint32_t(5)); });
(void)({ const Value t115263 = P15_56874; ({ const Value t115264[] = {g_56877, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t115263, NM(129), SITE(75189), t115264, uint32_t(2)); }); });
(void)({ const Value t115265 = P15_56874; ({ const Value t115266[] = {g_56877, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115265, NM(135), SITE(75190), t115266, uint32_t(4)); }); });
(void)({ const Value t115267[] = {P15_56874, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid_552, undefined, t115267, uint32_t(4)); });
return undefined;
}
// front 16522
Value w8470(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57164 = c[0]; 
Value B14_57165 = ({ const Value t116994[] = {G.S22_584, TX(7382)}; call(G.hull_578, undefined, t116994, uint32_t(2)); });
(void)({ const Value t116995 = P15_57164; ({ const Value t116996[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t116995, NM(150), SITE(75776), t116996, uint32_t(3)); }); });
(void)({ const Value t116997 = P15_57164; ({ const Value t116998[] = {({ const Value t116999[] = {TX(7383)}; call(G.m_577, undefined, t116999, uint32_t(1)); }), TX(70)}; invoke(t116997, NM(116), SITE(75777), t116998, uint32_t(2)); }); });
(void)({ const Value t117000 = P15_57164; ({ const Value t117001[] = {B14_57165}; invoke(t117000, NM(116), SITE(75778), t117001, uint32_t(1)); }); });
(void)({ const Value t117002[] = {P15_57164, B14_57165, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t117002, uint32_t(6)); });
(void)({ const Value t117003 = P15_57164; ({ const Value t117004[] = {({ const Value t117005[] = {TX(7384)}; call(G.m_577, undefined, t117005, uint32_t(1)); }), TX(70)}; invoke(t117003, NM(116), SITE(75779), t117004, uint32_t(2)); }); });
(void)({ const Value t117006 = P15_57164; ({ const Value t117007[] = {({ const Value t117008[] = {TX(7385)}; call(G.m_577, undefined, t117008, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117006, NM(127), SITE(75780), t117007, uint32_t(4)); }); });
(void)({ const Value t117009 = P15_57164; ({ const Value t117010[] = {({ const Value t117011[] = {TX(7386)}; call(G.s_576, undefined, t117011, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117009, NM(128), SITE(75781), t117010, uint32_t(4)); }); });
Value K2_57166 = ({ const Value t117012[] = {TX(7387)}; call(G.m_577, undefined, t117012, uint32_t(1)); });
(void)({ const Value t117013 = P15_57164; ({ const Value t117014[] = {K2_57166, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.22)}), listed({Value(0.35), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117013, NM(127), SITE(75782), t117014, uint32_t(4)); }); });
(void)({ const Value t117015 = P15_57164; ({ const Value t117016[] = {({ const Value t117017[] = {TX(7388)}; call(G.s_576, undefined, t117017, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117015, NM(135), SITE(75783), t117016, uint32_t(4)); }); });
(void)({ const Value t117018 = P15_57164; ({ const Value t117019[] = {({ const Value t117020[] = {TX(7389)}; call(G.s_576, undefined, t117020, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117018, NM(128), SITE(75784), t117019, uint32_t(4)); }); });
(void)({ const Value t117021 = P15_57164; ({ const Value t117022[] = {({ const Value t117023[] = {TX(7390)}; call(G.s_576, undefined, t117023, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t117021, NM(135), SITE(75785), t117022, uint32_t(4)); }); });
(void)({ const Value t117024 = P15_57164; ({ const Value t117025[] = {({ const Value t117026[] = {TX(7391)}; call(G.s_576, undefined, t117026, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117024, NM(117), SITE(75786), t117025, uint32_t(4)); }); });
(void)({ const Value t117027 = P15_57164; ({ const Value t117028[] = {({ const Value t117029[] = {TX(7392)}; call(G.s_576, undefined, t117029, uint32_t(1)); }), TX(70)}; invoke(t117027, NM(129), SITE(75787), t117028, uint32_t(2)); }); });
(void)({ const Value t117030 = P15_57164; ({ const Value t117031[] = {({ const Value t117032[] = {TX(7393)}; call(G.s_576, undefined, t117032, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t117030, NM(129), SITE(75788), t117031, uint32_t(3)); }); });
Value L5_57167 = ({ const Value t117033[] = {TX(7394)}; call(G.s_576, undefined, t117033, uint32_t(1)); });
(void)({ const Value t117034 = P15_57164; ({ const Value t117035[] = {L5_57167, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t117034, NM(129), SITE(75789), t117035, uint32_t(2)); }); });
(void)({ const Value t117036 = P15_57164; ({ const Value t117037[] = {L5_57167, Value(0.4), TX(123), Value(0.9)}; invoke(t117036, NM(128), SITE(75790), t117037, uint32_t(4)); }); });
(void)({ const Value t117038 = P15_57164; ({ const Value t117039[] = {L5_57167, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t117038, NM(135), SITE(75791), t117039, uint32_t(4)); }); });
(void)({ const Value t117040 = P15_57164; ({ const Value t117041[] = {TX(117), ({ const Value t117042[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring_579, undefined, t117042, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t117040, NM(133), SITE(75792), t117041, uint32_t(3)); }); });
(void)({ const Value t117043 = P15_57164; ({ const Value t117044[] = {({ const Value t117045[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring_579, undefined, t117045, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t117043, NM(128), SITE(75793), t117044, uint32_t(4)); }); });
(void)({ const Value t117046 = P15_57164; ({ const Value t117047[] = {TX(7020), ({ const Value t117048[] = {TX(7395)}; call(G.s_576, undefined, t117048, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t117046, NM(133), SITE(75794), t117047, uint32_t(3)); }); });
{ double y_57169 = 67.6;
for (; (y_57169 < 76.4); (void)(y_57169 = (y_57169 + 1.45))) {
(void)({ const Value t117050 = P15_57164; ({ const Value t117051[] = {glue({TX(7396), Value(y_57169), TX(7397), Value(y_57169)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t117050, NM(128), SITE(75795), t117051, uint32_t(4)); }); });
} }
(void)({ const Value t117052 = P15_57164; ({ const Value t117053[] = {TX(143), ({ const Value t117054[] = {TX(7398)}; call(G.s_576, undefined, t117054, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t117052, NM(133), SITE(75796), t117053, uint32_t(3)); }); });
(void)({ const Value t117055[] = {P15_57164, B14_57165, Value(44.0), Value(54.0), TX(113), Value(0.2)}; call(G.band2_582, undefined, t117055, uint32_t(6)); });
(void)({ const Value t117056[] = {P15_57164, B14_57165, Value(18.0), Value(30.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t117056, uint32_t(6)); });
(void)({ const Value t117057 = P15_57164; ({ const Value t117058[] = {({ const Value t117059[] = {TX(7399)}; call(G.s_576, undefined, t117059, uint32_t(1)); }), Value(0.35), TX(123), Value(0.32)}; invoke(t117057, NM(117), SITE(75797), t117058, uint32_t(4)); }); });
Value M7_57168 = ({ const Value t117060[] = {TX(7400)}; call(G.m_577, undefined, t117060, uint32_t(1)); });
(void)({ const Value t117061 = P15_57164; ({ const Value t117062[] = {M7_57168, TX(70)}; invoke(t117061, NM(116), SITE(75798), t117062, uint32_t(2)); }); });
(void)({ const Value t117063 = P15_57164; ({ const Value t117064[] = {M7_57168, Value(0.5), TX(123), Value(0.8)}; invoke(t117063, NM(117), SITE(75799), t117064, uint32_t(4)); }); });
(void)({ const Value t117065 = P15_57164; ({ const Value t117066[] = {({ const Value t117067[] = {TX(7401)}; call(G.s_576, undefined, t117067, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t117065, NM(135), SITE(75800), t117066, uint32_t(4)); }); });
{ double x_57170 = 32.0;
for (; (x_57170 < 70.0); (void)(x_57170 = (x_57170 + 2.4))) {
(void)({ const Value t117069 = P15_57164; ({ const Value t117070[] = {glue({TX(89), Value(x_57170), TX(7402), Value(x_57170), TX(7403)}), Value(0.25), TX(70), Value(0.7)}; invoke(t117069, NM(128), SITE(75801), t117070, uint32_t(4)); }); });
} }
(void)({ const Value t117071 = P15_57164; ({ const Value t117072[] = {({ const Value t117073[] = {TX(7404)}; call(G.m_577, undefined, t117073, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t117071, NM(116), SITE(75802), t117072, uint32_t(2)); }); });
(void)({ const Value t117074 = P15_57164; ({ const Value t117075[] = {({ const Value t117076[] = {TX(7405)}; call(G.s_576, undefined, t117076, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t117074, NM(128), SITE(75803), t117075, uint32_t(4)); }); });
(void)({ const Value t117077 = P15_57164; ({ const Value t117078[] = {({ const Value t117079[] = {TX(7406)}; call(G.s_576, undefined, t117079, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t117077, NM(128), SITE(75804), t117078, uint32_t(4)); }); });
(void)({ const Value t117080 = P15_57164; ({ const Value t117081[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t117080, NM(136), SITE(75805), t117081, uint32_t(4)); }); });
(void)({ const Value t117082 = P15_57164; ({ const Value t117083[] = {({ const Value t117084[] = {TX(7407)}; call(G.s_576, undefined, t117084, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117082, NM(128), SITE(75806), t117083, uint32_t(4)); }); });
return undefined;
}
// end 20017
Value w8601(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57864 = c[0]; Value bare6_57865 = c[1]; Value at19_57866 = c[2]; Value front7_57867 = c[3]; 
Value J4_57868 = ({ const Value t121306[] = {S44_57864}; call(G.sitting_656, undefined, t121306, uint32_t(1)); }); Value C7_57869 = element(get(J4_57868, NM(254), SITE(77392)), 1.0); Value H7_57870 = get(J4_57868, NM(255), SITE(77393)); Value l_57871 = ({ const Value t121309 = ({ const Value t121307 = f188(J4_57868, made(SHAPE(1433), {Value(1.0)})); ({ const Value t121308[] = {Value(function(w8602, "", 1, {}, 2))}; invoke(t121307, NM(70), SITE(77394), t121308, uint32_t(1)); }); }); ({ const Value t121310[] = {Value(function(w8603, "", 1, {at19_57866}, 2))}; invoke(t121309, NM(16), SITE(77395), t121310, uint32_t(1)); }); });
(void)({ const Value t121311 = l_57871; ({ const Value t121312[] = {({ const Value t121313[] = {at19_57866, element(H7_57870, 1.0)}; call(G.skull_659, undefined, t121313, uint32_t(2)); })}; invoke(t121311, NM(2), SITE(77396), t121312, uint32_t(1)); }); });
(void)f8605(at19_57866, l_57871, C7_57869, bare6_57865, H7_57870);
if ((std::fabs(num(at19_57866)) > 20.0)) {
(void)f8605(Value((-num(at19_57866))), l_57871, C7_57869, bare6_57865, H7_57870);
}
if (truthy(({ const Value t121314 = front7_57867; !truthy(t121314) ? t121314 : element(S44_57864, 3.0); }))) {
(void)({ const Value t121315 = l_57871; ({ const Value t121316[] = {({ const Value t121320 = ({ Arr* t121317 = array(1); spread(t121317, ({ const Value t121319 = ({ const Value t121318[] = {Value(9.0)}; call(global(NM(122), SITE(77397)), undefined, t121318, uint32_t(1)); }); invoke(t121319, NM(112), SITE(77398), nullptr, uint32_t(0)); })); Value{t121317}; }); ({ const Value t121321[] = {Value(function(w8607, "", 1, {at19_57866, S44_57864}, 2))}; invoke(t121320, NM(16), SITE(77399), t121321, uint32_t(1)); }); })}; invoke(t121315, NM(2), SITE(77400), t121316, uint32_t(1)); }); });
}
return l_57871;
}
// function 24008
Value w8668(const Call& c) { (void)c;   const Value h4_58063 = c.fn->held_()[0];  Value n3_58064 = c[0]; 
return ({ const Value t121747[] = {({ const Value t121748 = h4_58063; ({ const Value t121749[] = {n3_58064, add(n3_58064, Value(2.0))}; invoke(t121748, NM(74), SITE(77640), t121749, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77639)), undefined, t121747, uint32_t(2)); });
}
// stalks 25488
Value w8722(const Call& c) { (void)c;     Value P15_58246 = c[0]; Value y_58247 = c[1]; Value t122061 = c[2]; if (t122061.undef()) t122061 = Value(24.0); Value l_58248 = t122061; Value t122062 = c[3]; if (t122062.undef()) t122062 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_58249 = t122062; 
(void)({ const Value t122063 = P15_58246; ({ const Value t122064[] = {glue({TX(8181), y_58247, TX(69), Value((-num(l_58248))), TX(1), add(y_58247, Value(2.6))}), Value(1.7), col_58249, Value(1.0)}; invoke(t122063, NM(117), SITE(77747), t122064, uint32_t(4)); }); });
(void)({ const Value t122065 = P15_58246; ({ const Value t122066[] = {glue({TX(8182), y_58247, TX(69), l_58248, TX(1), add(y_58247, Value(2.6))}), Value(1.7), col_58249, Value(1.0)}; invoke(t122065, NM(117), SITE(77748), t122066, uint32_t(4)); }); });
return undefined;
}
// rear 26191
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58390 = c[0]; 
(void)({ const Value t123510 = P15_58390; ({ const Value t123511[] = {({ const Value t123512[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123512, uint32_t(4)); }), TX(70)}; invoke(t123510, NM(116), SITE(78234), t123511, uint32_t(2)); }); });
(void)({ const Value t123513 = P15_58390; ({ const Value t123514[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t123513, NM(150), SITE(78235), t123514, uint32_t(3)); }); });
(void)({ const Value t123515 = P15_58390; ({ const Value t123516[] = {({ const Value t123517[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123517, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123515, NM(127), SITE(78236), t123516, uint32_t(4)); }); });
(void)({ const Value t123518[] = {P15_58390, ({ const Value t123519[] = {G.E57r_763}; call(G.half_737, undefined, t123519, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint_744, undefined, t123518, uint32_t(6)); });
(void)({ const Value t123520 = P15_58390; ({ const Value t123521[] = {({ const Value t123522[] = {TX(8446)}; call(G.shut_739, undefined, t123522, uint32_t(1)); }), TX(70), Value(0.55)}; invoke(t123520, NM(129), SITE(78237), t123521, uint32_t(3)); }); });
(void)({ const Value t123523 = P15_58390; ({ const Value t123524[] = {({ const Value t123525[] = {TX(8447)}; call(G.run2_740, undefined, t123525, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t123523, NM(128), SITE(78238), t123524, uint32_t(4)); }); });
(void)({ const Value t123526 = P15_58390; ({ const Value t123527[] = {({ const Value t123528[] = {TX(8448)}; call(G.arch_738, undefined, t123528, uint32_t(1)); }), Value(0.45), TX(123), Value(0.55)}; invoke(t123526, NM(117), SITE(78239), t123527, uint32_t(4)); }); });
(void)({ const Value t123529[] = {P15_58390, ({ const Value t123530[] = {TX(8449)}; call(G.half_737, undefined, t123530, uint32_t(1)); }), ({ const Value t123531[] = {TX(8450)}; call(G.half_737, undefined, t123531, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane2_746, undefined, t123529, uint32_t(5)); });
(void)({ const Value t123532 = P15_58390; ({ const Value t123533[] = {({ const Value t123534[] = {TX(8451)}; call(G.half_737, undefined, t123534, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123532, NM(127), SITE(78240), t123533, uint32_t(4)); }); });
(void)({ const Value t123535 = P15_58390; ({ const Value t123536[] = {({ const Value t123537[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t123537, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123535, NM(116), SITE(78241), t123536, uint32_t(3)); }); });
(void)({ const Value t123538 = P15_58390; ({ const Value t123539[] = {TX(287), ({ const Value t123540[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t123540, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t123538, NM(133), SITE(78242), t123539, uint32_t(3)); }); });
(void)({ const Value t123541 = P15_58390; ({ const Value t123542[] = {TX(8452), Value(1.1), TX(70)}; invoke(t123541, NM(117), SITE(78243), t123542, uint32_t(3)); }); });
(void)({ const Value t123543 = P15_58390; ({ const Value t123544[] = {TX(8453), Value(0.9), TX(70)}; invoke(t123543, NM(117), SITE(78244), t123544, uint32_t(3)); }); });
(void)({ const Value t123545 = P15_58390; ({ const Value t123546[] = {({ const Value t123547[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov4_741, undefined, t123547, uint32_t(4)); }), TX(70)}; invoke(t123545, NM(116), SITE(78245), t123546, uint32_t(2)); }); });
(void)({ const Value t123548 = P15_58390; ({ const Value t123549[] = {({ const Value t123550[] = {TX(8454)}; call(G.shut_739, undefined, t123550, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123548, NM(129), SITE(78246), t123549, uint32_t(3)); }); });
(void)({ const Value t123551 = P15_58390; ({ const Value t123552[] = {TX(143), ({ const Value t123553[] = {TX(8455)}; call(G.shut_739, undefined, t123553, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t123551, NM(133), SITE(78247), t123552, uint32_t(3)); }); });
(void)({ const Value t123554 = P15_58390; ({ const Value t123555[] = {TX(144), ({ const Value t123556[] = {TX(8456)}; call(G.shut_739, undefined, t123556, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t123554, NM(133), SITE(78248), t123555, uint32_t(3)); }); });
(void)({ const Value t123557 = P15_58390; ({ const Value t123558[] = {TX(60), ({ const Value t123559[] = {TX(8457)}; call(G.shut_739, undefined, t123559, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t123557, NM(133), SITE(78249), t123558, uint32_t(3)); }); });
for (Walk t123560(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t123560.next();) { Value y_58392 = t123560.now();
(void)({ const Value t123561 = P15_58390; ({ const Value t123562[] = {glue({TX(8458), y_58392, TX(8459)}), Value(0.25), TX(70), Value(0.5)}; invoke(t123561, NM(128), SITE(78250), t123562, uint32_t(4)); }); });
}
(void)({ const Value t123563 = P15_58390; ({ const Value t123564[] = {({ const Value t123565[] = {TX(8460)}; call(G.shut_739, undefined, t123565, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t123563, NM(135), SITE(78251), t123564, uint32_t(4)); }); });
(void)({ const Value t123566 = P15_58390; ({ const Value t123567[] = {({ const Value t123568[] = {TX(8461)}; call(G.half_737, undefined, t123568, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.62)})})}; invoke(t123566, NM(127), SITE(78252), t123567, uint32_t(4)); }); });
(void)({ const Value t123569 = P15_58390; ({ const Value t123570[] = {({ const Value t123571[] = {TX(8462)}; call(G.half_737, undefined, t123571, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t123569, NM(127), SITE(78253), t123570, uint32_t(4)); }); });
Value G22_58391 = ({ const Value t123572[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box4_742, undefined, t123572, uint32_t(5)); });
(void)({ const Value t123573 = P15_58390; ({ const Value t123574[] = {G22_58391}; invoke(t123573, NM(116), SITE(78254), t123574, uint32_t(1)); }); });
(void)({ const Value t123575 = P15_58390; ({ const Value t123576[] = {G22_58391, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t123575, NM(127), SITE(78255), t123576, uint32_t(4)); }); });
(void)({ const Value t123577 = P15_58390; ({ const Value t123578[] = {G22_58391, Value(0.35), TX(123), Value(0.6)}; invoke(t123577, NM(117), SITE(78256), t123578, uint32_t(4)); }); });
(void)({ const Value t123579 = P15_58390; ({ const Value t123580[] = {TX(8463), Value(0.7), TX(70), Value(0.75)}; invoke(t123579, NM(117), SITE(78257), t123580, uint32_t(4)); }); });
(void)({ const Value t123581 = P15_58390; ({ const Value t123582[] = {({ const Value t123583[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123583, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t123581, NM(116), SITE(78258), t123582, uint32_t(3)); }); });
(void)({ const Value t123584 = P15_58390; ({ const Value t123585[] = {({ const Value t123586[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123586, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t123584, NM(117), SITE(78259), t123585, uint32_t(4)); }); });
(void)({ const Value t123587 = P15_58390; ({ const Value t123588[] = {({ const Value t123589[] = {TX(8461)}; call(G.half_737, undefined, t123589, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t123587, NM(117), SITE(78260), t123588, uint32_t(4)); }); });
(void)({ const Value t123590 = P15_58390; ({ const Value t123591[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t123590, NM(136), SITE(78261), t123591, uint32_t(4)); }); });
(void)({ const Value t123592 = P15_58390; ({ const Value t123593[] = {({ const Value t123594[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov4_741, undefined, t123594, uint32_t(3)); }), TX(152)}; invoke(t123592, NM(116), SITE(78262), t123593, uint32_t(2)); }); });
(void)({ const Value t123595 = P15_58390; ({ const Value t123596[] = {({ const Value t123597[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov4_741, undefined, t123597, uint32_t(3)); }), TX(70)}; invoke(t123595, NM(116), SITE(78263), t123596, uint32_t(2)); }); });
(void)({ const Value t123598 = P15_58390; ({ const Value t123599[] = {({ const Value t123600[] = {TX(8464)}; call(G.run2_740, undefined, t123600, uint32_t(1)); }), Value(0.55), TX(123), Value(0.9)}; invoke(t123598, NM(128), SITE(78264), t123599, uint32_t(4)); }); });
(void)({ const Value t123601 = P15_58390; ({ const Value t123602[] = {({ const Value t123603[] = {TX(8465)}; call(G.arch_738, undefined, t123603, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123601, NM(117), SITE(78265), t123602, uint32_t(4)); }); });
(void)({ const Value t123604 = P15_58390; ({ const Value t123605[] = {({ const Value t123606[] = {TX(8466)}; call(G.half_737, undefined, t123606, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123604, NM(127), SITE(78266), t123605, uint32_t(4)); }); });
(void)({ const Value t123607 = P15_58390; ({ const Value t123608[] = {({ const Value t123609[] = {TX(8467)}; call(G.run2_740, undefined, t123609, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123607, NM(128), SITE(78267), t123608, uint32_t(4)); }); });
(void)({ const Value t123610 = P15_58390; ({ const Value t123611[] = {({ const Value t123612[] = {TX(8468)}; call(G.shut_739, undefined, t123612, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123610, NM(129), SITE(78268), t123611, uint32_t(2)); }); });
(void)({ const Value t123613 = P15_58390; ({ const Value t123614[] = {({ const Value t123615[] = {TX(8469)}; call(G.half_737, undefined, t123615, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t123613, NM(127), SITE(78269), t123614, uint32_t(4)); }); });
(void)({ const Value t123616 = P15_58390; ({ const Value t123617[] = {({ const Value t123618[] = {TX(8470)}; call(G.arch_738, undefined, t123618, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123616, NM(117), SITE(78270), t123617, uint32_t(4)); }); });
(void)({ const Value t123619 = P15_58390; ({ const Value t123620[] = {({ const Value t123621[] = {TX(8471)}; call(G.arch_738, undefined, t123621, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123619, NM(117), SITE(78271), t123620, uint32_t(4)); }); });
(void)({ const Value t123622 = P15_58390; ({ const Value t123623[] = {({ const Value t123624[] = {TX(8472)}; call(G.arch_738, undefined, t123624, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123622, NM(117), SITE(78272), t123623, uint32_t(4)); }); });
(void)({ const Value t123625 = P15_58390; ({ const Value t123626[] = {({ const Value t123627[] = {TX(8473)}; call(G.half_737, undefined, t123627, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t123625, NM(127), SITE(78273), t123626, uint32_t(4)); }); });
(void)({ const Value t123628 = P15_58390; ({ const Value t123629[] = {({ const Value t123630[] = {TX(8474)}; call(G.shut_739, undefined, t123630, uint32_t(1)); }), TX(70)}; invoke(t123628, NM(116), SITE(78274), t123629, uint32_t(2)); }); });
(void)({ const Value t123631 = P15_58390; ({ const Value t123632[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123631, NM(153), SITE(78275), t123632, uint32_t(5)); }); });
(void)({ const Value t123633 = P15_58390; ({ const Value t123634[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123633, NM(153), SITE(78276), t123634, uint32_t(5)); }); });
(void)({ const Value t123635 = P15_58390; ({ const Value t123636[] = {({ const Value t123637[] = {TX(8475)}; call(G.run2_740, undefined, t123637, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123635, NM(128), SITE(78277), t123636, uint32_t(4)); }); });
return undefined;
}
// draw 27238
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58558 = c[0]; 
(void)({ const Value t125675[] = {P15_58558, TX(8860), Value(2.6), TX(128)}; call(G.tube4_756, undefined, t125675, uint32_t(4)); });
(void)({ const Value t125676[] = {P15_58558, ({ const Value t125677[] = {TX(8861)}; call(G.run2_740, undefined, t125677, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t125676, uint32_t(5)); });
(void)({ const Value t125678 = P15_58558; ({ const Value t125679[] = {({ const Value t125680[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t125680, uint32_t(5)); }), TX(70)}; invoke(t125678, NM(129), SITE(78952), t125679, uint32_t(2)); }); });
(void)({ const Value t125681 = P15_58558; ({ const Value t125682[] = {({ const Value t125683[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov4_741, undefined, t125683, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t125681, NM(129), SITE(78953), t125682, uint32_t(3)); }); });
(void)({ const Value t125684[] = {P15_58558, TX(8862), Value(5.6), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125684, uint32_t(5)); });
(void)({ const Value t125685 = P15_58558; ({ const Value t125686[] = {({ const Value t125687[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t125687, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t125685, NM(129), SITE(78954), t125686, uint32_t(2)); }); });
return undefined;
}
// function 27352
Value w8795(const Call& c) { (void)c;   const Value s2_58580 = c.fn->held_()[0];  Value i_58581 = c[0]; 
return ({ const Value t125843[] = {({ const Value t125844 = s2_58580; ({ const Value t125845[] = {i_58581, add(i_58581, Value(2.0))}; invoke(t125844, NM(74), SITE(79012), t125845, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(79011)), undefined, t125843, uint32_t(2)); });
}
// rear 28633
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58916 = c[0]; 
Value D11_58917 = ({ const Value t127194[] = {G.B19_817}; call(G.sym_803, undefined, t127194, uint32_t(1)); });
(void)({ const Value t127195 = P15_58916; ({ const Value t127196[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t127195, NM(150), SITE(79539), t127196, uint32_t(3)); }); });
(void)({ const Value t127197[] = {P15_58916, Value(128.0), Value(12.0), Value(25.0)}; call(G.under2_809, undefined, t127197, uint32_t(4)); });
(void)({ const Value t127198 = P15_58916; ({ const Value t127199[] = {TX(9108), TX(128)}; invoke(t127198, NM(116), SITE(79540), t127199, uint32_t(2)); }); });
(void)({ const Value t127200 = P15_58916; ({ const Value t127201[] = {D11_58917}; invoke(t127200, NM(116), SITE(79541), t127201, uint32_t(1)); }); });
(void)({ const Value t127202[] = {P15_58916, D11_58917, Value(86.7), Value(23.0), Value(143.9)}; call(G.round6_807, undefined, t127202, uint32_t(5)); });
(void)({ const Value t127203[] = {P15_58916, D11_58917, Value(60.0), Value(63.4), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127203, uint32_t(7)); });
(void)({ const Value t127204[] = {P15_58916, D11_58917, Value(34.0), Value(42.0), Value(54.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127204, uint32_t(7)); });
Value W9_58918 = TX(9109);
(void)({ const Value t127205[] = {P15_58916, W9_58918, TX(9110), Value(100.0), Value(135.0)}; call(G.pane3_810, undefined, t127205, uint32_t(5)); });
(void)({ const Value t127206 = P15_58916; ({ const Value t127207[] = {W9_58918, Value(0.45), TX(123), Value(0.6)}; invoke(t127206, NM(117), SITE(79542), t127207, uint32_t(4)); }); });
(void)({ const Value t127208 = P15_58916; ({ const Value t127209[] = {({ const Value t127210[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t127210, uint32_t(4)); }), TX(70)}; invoke(t127208, NM(116), SITE(79543), t127209, uint32_t(2)); }); });
(void)({ const Value t127211 = P15_58916; ({ const Value t127212[] = {TX(9111), Value(1.2), TX(70), Value(1.0)}; invoke(t127211, NM(117), SITE(79544), t127212, uint32_t(4)); }); });
(void)({ const Value t127213 = P15_58916; ({ const Value t127214[] = {TX(9112), Value(0.8), TX(70), Value(1.0)}; invoke(t127213, NM(117), SITE(79545), t127214, uint32_t(4)); }); });
(void)({ const Value t127215 = P15_58916; ({ const Value t127216[] = {TX(9113), Value(0.4), TX(123), Value(0.5)}; invoke(t127215, NM(117), SITE(79546), t127216, uint32_t(4)); }); });
(void)({ const Value t127217 = P15_58916; ({ const Value t127218[] = {TX(9114), Value(0.5), TX(123), Value(0.7)}; invoke(t127217, NM(128), SITE(79547), t127218, uint32_t(4)); }); });
(void)({ const Value t127219 = P15_58916; ({ const Value t127220[] = {TX(9115), Value(0.55), TX(123), Value(0.85)}; invoke(t127219, NM(128), SITE(79548), t127220, uint32_t(4)); }); });
(void)({ const Value t127221 = P15_58916; ({ const Value t127222[] = {TX(9116), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t127221, NM(135), SITE(79549), t127222, uint32_t(4)); }); });
Value H7_58919 = ({ const Value t127223[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box5_806, undefined, t127223, uint32_t(5)); });
(void)({ const Value t127224 = P15_58916; ({ const Value t127225[] = {H7_58919, TX(281), Value(0.7)}; invoke(t127224, NM(116), SITE(79550), t127225, uint32_t(3)); }); });
(void)({ const Value t127226 = P15_58916; ({ const Value t127227[] = {H7_58919, Value(0.4), TX(123), Value(0.7)}; invoke(t127226, NM(117), SITE(79551), t127227, uint32_t(4)); }); });
(void)({ const Value t127228 = P15_58916; ({ const Value t127229[] = {({ const Value t127230[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t127230, uint32_t(5)); }), TX(70)}; invoke(t127228, NM(116), SITE(79552), t127229, uint32_t(2)); }); });
(void)({ const Value t127231 = P15_58916; ({ const Value t127232[] = {({ const Value t127233[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_805, undefined, t127233, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127231, NM(116), SITE(79553), t127232, uint32_t(3)); }); });
(void)({ const Value t127234 = P15_58916; ({ const Value t127235[] = {TX(9117), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t127234, NM(127), SITE(79554), t127235, uint32_t(4)); }); });
Value L5_58920 = TX(9118);
(void)({ const Value t127236 = P15_58916; ({ const Value t127237[] = {L5_58920, listed({Value(44.0), Value(12.0), Value(14.0)})}; invoke(t127236, NM(129), SITE(79555), t127237, uint32_t(2)); }); });
(void)({ const Value t127238 = P15_58916; ({ const Value t127239[] = {TX(60), TX(9119), listed({Value(172.0), Value(26.0), Value(28.0)})}; invoke(t127238, NM(133), SITE(79556), t127239, uint32_t(3)); }); });
(void)({ const Value t127240 = P15_58916; ({ const Value t127241[] = {TX(143), TX(9120), listed({Value(204.0), Value(98.0), Value(28.0)})}; invoke(t127240, NM(133), SITE(79557), t127241, uint32_t(3)); }); });
(void)({ const Value t127242 = P15_58916; ({ const Value t127243[] = {TX(144), TX(9121), listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t127242, NM(133), SITE(79558), t127243, uint32_t(3)); }); });
(void)({ const Value t127244 = P15_58916; ({ const Value t127245[] = {TX(9122), listed({Value(198.0), Value(200.0), Value(200.0)}), Value(0.75)}; invoke(t127244, NM(129), SITE(79559), t127245, uint32_t(3)); }); });
for (Walk t127246(listed({Value(72.6), Value(76.0), Value(78.2), Value(89.0), Value(91.0)})); t127246.next();) { Value y_58924 = t127246.now();
(void)({ const Value t127247 = P15_58916; ({ const Value t127248[] = {glue({TX(89), Value(((less(y_58924, Value(80.0), 0) && less(y_58924, Value(73.0), 1)) ? 60.8 : 51.6)), TX(1), y_58924, TX(69), Value((79.6 - (Jmax(0.0, (num(y_58924) - 76.0)) * 0.45))), TX(1), y_58924}), Value(0.3), TX(6947), Value(0.55)}; invoke(t127247, NM(128), SITE(79560), t127248, uint32_t(4)); }); });
}
(void)({ const Value t127249 = P15_58916; ({ const Value t127250[] = {TX(9123), Value(0.25), TX(129), Value(0.8)}; invoke(t127249, NM(128), SITE(79561), t127250, uint32_t(4)); }); });
(void)({ const Value t127251 = P15_58916; ({ const Value t127252[] = {L5_58920, Value(0.45), TX(123), Value(0.8)}; invoke(t127251, NM(128), SITE(79562), t127252, uint32_t(4)); }); });
(void)({ const Value t127253 = P15_58916; ({ const Value t127254[] = {TX(9124), Value(0.5), TX(123), Value(0.75)}; invoke(t127253, NM(128), SITE(79563), t127254, uint32_t(4)); }); });
Value S44_58921 = TX(9125);
(void)({ const Value t127255 = P15_58916; ({ const Value t127256[] = {S44_58921, TX(119)}; invoke(t127255, NM(129), SITE(79564), t127256, uint32_t(2)); }); });
(void)({ const Value t127257 = P15_58916; ({ const Value t127258[] = {S44_58921, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t127257, NM(135), SITE(79565), t127258, uint32_t(4)); }); });
(void)({ const Value t127259 = P15_58916; ({ const Value t127260[] = {S44_58921, Value(0.4), TX(123), Value(0.8)}; invoke(t127259, NM(128), SITE(79566), t127260, uint32_t(4)); }); });
Value N8_58922 = TX(9126);
(void)({ const Value t127261 = P15_58916; ({ const Value t127262[] = {N8_58922, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t127261, NM(127), SITE(79567), t127262, uint32_t(4)); }); });
(void)({ const Value t127263 = P15_58916; ({ const Value t127264[] = {N8_58922, Value(0.35), TX(123), Value(0.4)}; invoke(t127263, NM(117), SITE(79568), t127264, uint32_t(4)); }); });
(void)({ const Value t127265 = P15_58916; ({ const Value t127266[] = {({ const Value t127267[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127267, uint32_t(5)); }), TX(70)}; invoke(t127265, NM(116), SITE(79569), t127266, uint32_t(2)); }); });
(void)({ const Value t127268 = P15_58916; ({ const Value t127269[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t127268, NM(136), SITE(79570), t127269, uint32_t(4)); }); });
Value U2_58923 = ({ const Value t127270[] = {TX(9127)}; call(G.sym_803, undefined, t127270, uint32_t(1)); });
(void)({ const Value t127271 = P15_58916; ({ const Value t127272[] = {U2_58923, TX(119)}; invoke(t127271, NM(116), SITE(79571), t127272, uint32_t(2)); }); });
(void)({ const Value t127273 = P15_58916; ({ const Value t127274[] = {U2_58923, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127273, NM(127), SITE(79572), t127274, uint32_t(4)); }); });
(void)({ const Value t127275 = P15_58916; ({ const Value t127276[] = {TX(9128), TX(70)}; invoke(t127275, NM(116), SITE(79573), t127276, uint32_t(2)); }); });
return undefined;
}
// dash 29513
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59092 = c[0]; 
(void)({ const Value t128693 = P15_59092; ({ const Value t128694[] = {TX(9457), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t128693, NM(116), SITE(80143), t128694, uint32_t(2)); }); });
(void)({ const Value t128695 = P15_59092; ({ const Value t128696[] = {TX(9458), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t128695, NM(127), SITE(80144), t128696, uint32_t(4)); }); });
Value H7_59093 = TX(9459);
(void)({ const Value t128697 = P15_59092; ({ const Value t128698[] = {H7_59093, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t128697, NM(116), SITE(80145), t128698, uint32_t(2)); }); });
(void)({ const Value t128699 = P15_59092; ({ const Value t128700[] = {H7_59093, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t128699, NM(127), SITE(80146), t128700, uint32_t(4)); }); });
(void)({ const Value t128701 = P15_59092; ({ const Value t128702[] = {H7_59093, Value(0.4), TX(70), Value(0.7)}; invoke(t128701, NM(117), SITE(80147), t128702, uint32_t(4)); }); });
(void)({ const Value t128703 = P15_59092; ({ const Value t128704[] = {TX(9460), TX(70)}; invoke(t128703, NM(116), SITE(80148), t128704, uint32_t(2)); }); });
(void)({ const Value t128705 = P15_59092; ({ const Value t128706[] = {TX(9461), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t128705, NM(117), SITE(80149), t128706, uint32_t(4)); }); });
(void)({ const Value t128707 = P15_59092; ({ const Value t128708[] = {({ const Value t128709[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t128709, uint32_t(3)); }), TX(59)}; invoke(t128707, NM(116), SITE(80150), t128708, uint32_t(2)); }); });
(void)({ const Value t128710 = P15_59092; ({ const Value t128711[] = {({ const Value t128712[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t128712, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128710, NM(117), SITE(80151), t128711, uint32_t(4)); }); });
for (Walk t128713(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t128713.next();) { const Value t128714 = listOf(t128713.now()); Value x_59094 = element(t128714, 0.0); Value y_59095 = element(t128714, 1.0); Value r4_59096 = element(t128714, 2.0);
{
(void)({ const Value t128715 = P15_59092; ({ const Value t128716[] = {({ const Value t128717[] = {x_59094, y_59095, r4_59096}; call(G.ell_805, undefined, t128717, uint32_t(3)); }), TX(70)}; invoke(t128715, NM(116), SITE(80152), t128716, uint32_t(2)); }); });
(void)({ const Value t128718 = P15_59092; ({ const Value t128719[] = {({ const Value t128720[] = {x_59094, y_59095, r4_59096}; call(G.ell_805, undefined, t128720, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t128718, NM(117), SITE(80153), t128719, uint32_t(4)); }); });
(void)({ const Value t128721 = P15_59092; ({ const Value t128722[] = {glue({TX(89), x_59094, TX(1), y_59095, TX(2726), Value((num(r4_59096) - 0.5))}), Value(0.4), TX(152), Value(0.7)}; invoke(t128721, NM(117), SITE(80154), t128722, uint32_t(4)); }); });
}
}
for (Walk t128723(listed({Value((-19.4)), Value((-21.4))})); t128723.next();) { Value y_59097 = t128723.now();
(void)({ const Value t128724 = P15_59092; ({ const Value t128725[] = {({ const Value t128726[] = {Value((-24.0)), y_59097, Value(4.0), Value(1.3), Value(0.3)}; call(G.box5_806, undefined, t128726, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t128724, NM(116), SITE(80155), t128725, uint32_t(3)); }); });
}
(void)({ const Value t128727[] = {P15_59092, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_832, undefined, t128727, uint32_t(6)); });
(void)({ const Value t128728 = P15_59092; ({ const Value t128729[] = {TX(9462), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t128728, NM(116), SITE(80156), t128729, uint32_t(2)); }); });
(void)({ const Value t128730 = P15_59092; ({ const Value t128731[] = {TX(9463), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t128730, NM(117), SITE(80157), t128731, uint32_t(4)); }); });
(void)({ const Value t128732[] = {P15_59092, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t128732, uint32_t(6)); });
(void)({ const Value t128733[] = {P15_59092, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t128733, uint32_t(6)); });
(void)({ const Value t128734 = P15_59092; ({ const Value t128735[] = {({ const Value t128736[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box5_806, undefined, t128736, uint32_t(5)); }), TX(70)}; invoke(t128734, NM(116), SITE(80158), t128735, uint32_t(2)); }); });
(void)({ const Value t128737 = P15_59092; ({ const Value t128738[] = {TX(9464), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t128737, NM(117), SITE(80159), t128738, uint32_t(4)); }); });
(void)({ const Value t128739 = P15_59092; ({ const Value t128740[] = {TX(9465), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t128739, NM(117), SITE(80160), t128740, uint32_t(4)); }); });
for (Walk t128741(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t128741.next();) { Value x_59098 = t128741.now();
(void)({ const Value t128742 = P15_59092; ({ const Value t128743[] = {({ const Value t128744[] = {x_59098, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_806, undefined, t128744, uint32_t(5)); }), TX(119)}; invoke(t128742, NM(116), SITE(80161), t128743, uint32_t(2)); }); });
}
(void)({ const Value t128745 = P15_59092; ({ const Value t128746[] = {({ const Value t128747[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t128747, uint32_t(5)); }), TX(70)}; invoke(t128745, NM(116), SITE(80162), t128746, uint32_t(2)); }); });
(void)({ const Value t128748 = P15_59092; ({ const Value t128749[] = {({ const Value t128750[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128750, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t128748, NM(116), SITE(80163), t128749, uint32_t(3)); }); });
for (Walk t128751(listed({Value(36.0), Value(58.0)})); t128751.next();) { Value x_59099 = t128751.now();
(void)({ const Value t128752 = P15_59092; ({ const Value t128753[] = {({ const Value t128754[] = {x_59099, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t128754, uint32_t(3)); }), TX(119)}; invoke(t128752, NM(116), SITE(80164), t128753, uint32_t(2)); }); });
}
for (Walk t128755(listed({Value(36.0), Value(58.0)})); t128755.next();) { Value x_59100 = t128755.now();
(void)({ const Value t128756 = P15_59092; ({ const Value t128757[] = {({ const Value t128758[] = {x_59100, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t128758, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t128756, NM(117), SITE(80165), t128757, uint32_t(4)); }); });
}
(void)({ const Value t128759 = P15_59092; ({ const Value t128760[] = {({ const Value t128761[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t128761, uint32_t(5)); }), TX(70)}; invoke(t128759, NM(116), SITE(80166), t128760, uint32_t(2)); }); });
(void)({ const Value t128762 = P15_59092; ({ const Value t128763[] = {TX(9466), Value(0.6), TX(129), Value(0.8)}; invoke(t128762, NM(117), SITE(80167), t128763, uint32_t(4)); }); });
(void)({ const Value t128764 = P15_59092; ({ const Value t128765[] = {TX(9467), Value(0.5), TX(70), Value(0.6)}; invoke(t128764, NM(117), SITE(80168), t128765, uint32_t(4)); }); });
(void)({ const Value t128766[] = {P15_59092, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror_811, undefined, t128766, uint32_t(5)); });
return undefined;
}
// draw 30597
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59409 = c[0]; 
Value c2_59410 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_59411 = TX(9818);
(void)({ const Value t130627 = P15_59409; ({ const Value t130628[] = {d_59411, c2_59410}; invoke(t130627, NM(116), SITE(80883), t130628, uint32_t(2)); }); });
(void)({ const Value t130629 = P15_59409; ({ const Value t130630[] = {d_59411, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t130629, NM(127), SITE(80884), t130630, uint32_t(4)); }); });
(void)({ const Value t130631 = P15_59409; ({ const Value t130632[] = {d_59411, Value(0.4), TX(70), Value(0.8)}; invoke(t130631, NM(117), SITE(80885), t130632, uint32_t(4)); }); });
(void)({ const Value t130633 = P15_59409; ({ const Value t130634[] = {({ const Value t130635[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130635, uint32_t(3)); }), TX(70)}; invoke(t130633, NM(116), SITE(80886), t130634, uint32_t(2)); }); });
(void)({ const Value t130636 = P15_59409; ({ const Value t130637[] = {({ const Value t130638[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130638, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t130636, NM(117), SITE(80887), t130637, uint32_t(4)); }); });
(void)({ const Value t130639[] = {P15_59409, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim2_848, undefined, t130639, uint32_t(5)); });
(void)({ const Value t130640 = P15_59409; ({ const Value t130641[] = {({ const Value t130642[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130642, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t130640, NM(116), SITE(80888), t130641, uint32_t(2)); }); });
(void)({ const Value t130643 = P15_59409; ({ const Value t130644[] = {({ const Value t130645[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130645, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t130643, NM(127), SITE(80889), t130644, uint32_t(4)); }); });
(void)({ const Value t130646 = P15_59409; ({ const Value t130647[] = {({ const Value t130648[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130648, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130646, NM(117), SITE(80890), t130647, uint32_t(4)); }); });
return undefined;
}
// draw 35525
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60936 = c[0]; Value L5_60937 = c[1]; Value X_60938 = c[2]; 
Value q2_60939 = ({ const Value t139417[] = {Value((num(L5_60937) * 0.5))}; call(X_60938, undefined, t139417, uint32_t(1)); });
(void)({ const Value t139418 = P15_60936; ({ const Value t139419[] = {({ const Value t139420[] = {Value(((-num(q2_60939)) * 0.05)), Value((num(L5_60937) * 0.36)), Value((num(q2_60939) * 0.05)), Value((num(L5_60937) * 0.56)), Value(3.0)}; call(G.box6_932, undefined, t139420, uint32_t(5)); }), Value((num(L5_60937) * 0.34)), Value((num(L5_60937) * 0.56)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t139418, NM(127), SITE(84007), t139419, uint32_t(4)); }); });
(void)({ const Value t139421 = P15_60936; ({ const Value t139422[] = {glue({TX(89), ({ const Value t139423[] = {Value(((-num(q2_60939)) * 0.5))}; call(G.N3_922, undefined, t139423, uint32_t(1)); }), TX(1), ({ const Value t139424[] = {Value((num(L5_60937) * 0.3))}; call(G.N3_922, undefined, t139424, uint32_t(1)); }), TX(69), ({ const Value t139425[] = {Value((num(q2_60939) * 0.5))}; call(G.N3_922, undefined, t139425, uint32_t(1)); }), TX(1), ({ const Value t139426[] = {Value((num(L5_60937) * 0.3))}; call(G.N3_922, undefined, t139426, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139421, NM(117), SITE(84008), t139422, uint32_t(4)); }); });
for (Walk t139427(listed({Value((-1.0)), Value(1.0)})); t139427.next();) { Value s2_60940 = t139427.now();
{
(void)({ const Value t139428 = P15_60936; ({ const Value t139429[] = {({ const Value t139430[] = {Value((less(s2_60940, Value(0.0), 1) ? (num(q2_60939) * 0.6) : ((-num(q2_60939)) * 0.98))), Value(0.0), Value((less(s2_60940, Value(0.0), 1) ? (num(q2_60939) * 0.98) : ((-num(q2_60939)) * 0.6))), Value((num(L5_60937) * 0.84)), Value(9.0)}; call(G.box6_932, undefined, t139430, uint32_t(5)); }), Value(0.0), Value((num(L5_60937) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139428, NM(127), SITE(84009), t139429, uint32_t(4)); }); });
(void)({ const Value t139431 = P15_60936; ({ const Value t139432[] = {glue({TX(89), ({ const Value t139433[] = {Value(((num(s2_60940) * num(q2_60939)) * 0.56))}; call(G.N3_922, undefined, t139433, uint32_t(1)); }), TX(1), ({ const Value t139434[] = {Value((num(L5_60937) * 0.06))}; call(G.N3_922, undefined, t139434, uint32_t(1)); }), TX(90), ({ const Value t139435[] = {Value(((num(s2_60940) * num(q2_60939)) * 0.52))}; call(G.N3_922, undefined, t139435, uint32_t(1)); }), TX(1), ({ const Value t139436[] = {Value((num(L5_60937) * 0.5))}; call(G.N3_922, undefined, t139436, uint32_t(1)); }), TX(67), ({ const Value t139437[] = {Value(((num(s2_60940) * num(q2_60939)) * 0.44))}; call(G.N3_922, undefined, t139437, uint32_t(1)); }), TX(1), ({ const Value t139438[] = {Value((num(L5_60937) * 0.86))}; call(G.N3_922, undefined, t139438, uint32_t(1)); })}), Value(3.4), TX(70), Value(0.12)}; invoke(t139431, NM(117), SITE(84010), t139432, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 35551
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60960 = c[0]; Value L5_60961 = c[1]; Value X_60962 = c[2]; 
(void)({ const Value t139473[] = {P15_60960, L5_60961, X_60962, made(SHAPE(1493), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain_938, undefined, t139473, uint32_t(4)); });
return undefined;
}
// crank4 36864
Value w9325(const Call& c) { (void)c;     Value D11_61464 = c[0]; Value b_61465 = c[1]; Value h4_61466 = c[2]; Value x_61467 = c[3]; Value y_61468 = c[4]; Value t141281 = c[5]; if (t141281.undef()) t141281 = TX(152); Value col_61469 = t141281; Value t141282 = c[6]; if (t141282.undef()) t141282 = TX(70); Value tip2_61470 = t141282; 
(void)({ const Value t141283 = D11_61464; ({ const Value t141284[] = {({ const Value t141285 = D11_61464; ({ const Value t141286[] = {b_61465, h4_61466, Value(2.4)}; invoke(t141285, NM(15), SITE(84887), t141286, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141283, NM(116), SITE(84888), t141284, uint32_t(4)); }); });
(void)({ const Value t141287 = D11_61464; ({ const Value t141288[] = {({ const Value t141289 = D11_61464; ({ const Value t141290[] = {b_61465, h4_61466, Value(2.4)}; invoke(t141289, NM(15), SITE(84889), t141290, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141287, NM(48), SITE(84890), t141288, uint32_t(5)); }); });
(void)({ const Value t141291 = D11_61464; ({ const Value t141292[] = {listed({listed({b_61465, h4_61466}), listed({add(b_61465, x_61467), add(h4_61466, y_61468)})}), Value(1.7), col_61469, Value(1.0), Value(3.0)}; invoke(t141291, NM(117), SITE(84891), t141292, uint32_t(5)); }); });
(void)({ const Value t141293 = D11_61464; ({ const Value t141294[] = {listed({listed({Value((num(b_61465) - 0.3)), h4_61466}), listed({Value((num(add(b_61465, x_61467)) - 0.3)), add(h4_61466, y_61468)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141293, NM(117), SITE(84892), t141294, uint32_t(5)); }); });
(void)({ const Value t141295 = D11_61464; ({ const Value t141296[] = {({ const Value t141297 = D11_61464; ({ const Value t141298[] = {add(b_61465, x_61467), add(h4_61466, y_61468), Value(2.0)}; invoke(t141297, NM(15), SITE(84893), t141298, uint32_t(3)); }); }), tip2_61470, Value(1.0), Value(6.0)}; invoke(t141295, NM(116), SITE(84894), t141296, uint32_t(4)); }); });
(void)({ const Value t141299 = D11_61464; ({ const Value t141300[] = {({ const Value t141301 = D11_61464; ({ const Value t141302[] = {add(b_61465, x_61467), add(h4_61466, y_61468), Value(2.0)}; invoke(t141301, NM(15), SITE(84895), t141302, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141299, NM(48), SITE(84896), t141300, uint32_t(5)); }); });
return undefined;
}
// placeNear 37914
Value w9408(const Call& c) { Globals& G = *now_; (void)c;     Value w_61753 = c[0]; Value a2_61754 = c[1]; Value b_61755 = c[2]; 
return ({ const Value t142157 = ({ const Value t142155 = w_61753; ({ const Value t142156[] = {Value((num(a2_61754) - G.APART_1042)), add(b_61755, Value(G.APART_1042))}; invoke(t142155, NM(100), SITE(85379), t142156, uint32_t(2)); }); }); ({ const Value t142158[] = {Value(function(w9409, "", 1, {a2_61754, b_61755}, 2))}; invoke(t142157, NM(73), SITE(85380), t142158, uint32_t(1)); }); });
}
// solid 38198
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61762 = c[0]; 
Value r4_61763 = undefined; Value g_61764 = undefined;
if (equal(lengthOf(s2_61762, SITE(85392)), Value(7.0))) {
{
(void)(r4_61763 = ({ const Value t142173[] = {({ const Value t142174 = s2_61762; ({ const Value t142175[] = {Value(1.0), Value(3.0)}; invoke(t142174, NM(74), SITE(85394), t142175, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85393)), undefined, t142173, uint32_t(2)); }));
(void)(g_61764 = ({ const Value t142176[] = {({ const Value t142177 = s2_61762; ({ const Value t142178[] = {Value(3.0), Value(5.0)}; invoke(t142177, NM(74), SITE(85396), t142178, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85395)), undefined, t142176, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_61762, 0.0), TX(246)) || (num(({ const Value t142179 = s2_61762; ({ const Value t142180[] = {add(({ const Value t142181 = s2_61762; ({ const Value t142182[] = {TX(1)}; invoke(t142181, NM(230), SITE(85397), t142182, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142179, NM(74), SITE(85398), t142180, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_61765 = ({ const Value t142185 = ({ const Value t142183 = s2_61762; ({ const Value t142184[] = {Value(5.0)}; invoke(t142183, NM(74), SITE(85399), t142184, uint32_t(1)); }); }); ({ const Value t142186[] = {TX(1)}; invoke(t142185, NM(20), SITE(85400), t142186, uint32_t(1)); }); });
(void)(r4_61763 = Value(num(element(q2_61765, 0.0))));
(void)(g_61764 = Value(num(element(q2_61765, 1.0))));
}
}
return Value(({ double t142188 = ({ Value t142187 = r4_61763; Jmax(num(t142187), num(g_61764)); }); less(Value(t142188), get(G.S9_1060, NM(524), SITE(85401)), 2); }));
}
// function 38508
Value w9443(const Call& c) { (void)c;   const Value kind3_61836 = c.fn->held_()[0]; const Value round14_61837 = c.fn->held_()[1];  Value __61838 = c[0]; Value n3_61839 = c[1]; 
bool crown3_61840 = equal(kind3_61836, TX(11595)); bool stone3_61841 = equal(kind3_61836, TX(25)); double N8_61842 = (stone3_61841 ? 6.0 : 13.0); double ry_61845 = (crown3_61840 ? 0.4 : (stone3_61841 ? 0.56 : 0.56)); double cy_61846 = (ry_61845 - 1.0); Value F6_61847 = made(SHAPE(1509), {construct(global(NM(274), SITE(85480)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85481)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85482)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85483)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85484)), nullptr, uint32_t(0)), n3_61839});

(void)f9446(get(F6_61847, NM(6), SITE(85485)), 0.0, cy_61846, 1.0, ry_61845, ((crown3_61840 || stone3_61841) ? 1.0 : 0.86), N8_61842, round14_61837, crown3_61840, stone3_61841, n3_61839, kind3_61836);
(void)f9446(get(F6_61847, NM(440), SITE(85486)), 0.0, (cy_61846 - (ry_61845 * 0.26)), 0.78, (ry_61845 * 0.66), 1.0, N8_61842, round14_61837, crown3_61840, stone3_61841, n3_61839, kind3_61836);
if (crown3_61840) {
{
(void)({ const Value t142285 = get(F6_61847, NM(1108), SITE(85487)); ({ const Value t142286[] = {Value((-0.045)), Value(cy_61846), Value(0.09), Value((-cy_61846))}; invoke(t142285, NM(120), SITE(85488), t142286, uint32_t(4)); }); });
}
}
{ double e_61859 = 0.0;
for (; (e_61859 < 7.0); (e_61859 = (e_61859 + 1.0))) {
{
double u_61860 = ((num(f9444((20.0 + e_61859), n3_61839, kind3_61836)) - 0.5) * 1.3); double v_61861 = (cy_61846 + (((num(f9444((30.0 + e_61859), n3_61839, kind3_61836)) - 0.7) * 1.1) * ry_61845)); double w_61862 = (0.1 + (0.1 * num(f9444((40.0 + e_61859), n3_61839, kind3_61836))));
(void)({ const Value t142288 = get(F6_61847, NM(2906), SITE(85489)); ({ const Value t142289[] = {Value((u_61860 - w_61862)), Value(v_61861)}; invoke(t142288, NM(326), SITE(85490), t142289, uint32_t(2)); }); });
(void)({ const Value t142290 = get(F6_61847, NM(2906), SITE(85491)); ({ const Value t142291[] = {Value(u_61860), Value((v_61861 - (w_61862 * 0.8))), Value((u_61860 + w_61862)), Value((v_61861 + (w_61862 * 0.15)))}; invoke(t142290, NM(327), SITE(85492), t142291, uint32_t(4)); }); });
}
} }
{ double e_61863 = 0.0;
for (; (e_61863 < 11.0); (e_61863 = (e_61863 + 1.0))) {
{
double u_61864 = ((num(f9444((50.0 + e_61863), n3_61839, kind3_61836)) - 0.5) * 1.6); double v_61865 = (cy_61846 + (((num(f9444((62.0 + e_61863), n3_61839, kind3_61836)) - 0.72) * 1.3) * ry_61845)); double w_61866 = (0.07 * (0.7 + (0.6 * num(f9444((74.0 + e_61863), n3_61839, kind3_61836)))));
(void)({ const Value t142293 = get(F6_61847, NM(943), SITE(85493)); ({ const Value t142294[] = {Value((u_61864 + w_61866)), Value(v_61865)}; invoke(t142293, NM(326), SITE(85494), t142294, uint32_t(2)); }); });
(void)({ const Value t142295 = get(F6_61847, NM(943), SITE(85495)); ({ const Value t142296[] = {Value(u_61864), Value(v_61865), Value(w_61866), Value((w_61866 * 0.55)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t142295, NM(324), SITE(85496), t142296, uint32_t(7)); }); });
}
} }
return F6_61847;
}
// still3 39365
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value v_62313 = c[0]; 
Value was_62314 = G.quiet2_1145;
(void)(G.quiet2_1145 = v_62313);
return was_62314;
}
// function 42203
Value w9774(const Call& c) { (void)c;   const Value S44_63476 = c.fn->held_()[0];  Value x_63492 = c[0]; 
return listed({x_63492, ({ const Value t145901 = S44_63476; ({ const Value t145902[] = {x_63492, ({ const Value t145903 = S44_63476; ({ const Value t145904[] = {x_63492}; invoke(t145903, NM(450), SITE(87963), t145904, uint32_t(1)); }); })}; invoke(t145901, NM(140), SITE(87964), t145902, uint32_t(2)); }); })});
}
// function 42550
Value w9828(const Call& c) { (void)c;   const Value L5_63743 = c.fn->held_()[0];  Value v_63764 = c[0]; 
return (less(get(L5_63743, NM(65), SITE(88454)), Value(0.1), 1) ? add(v_63764, Value(((255.0 - num(v_63764)) * 0.45))) : Value((num(v_63764) * 0.55)));
}
// peakcable 43106
Value w9861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63966 = c[0]; Value i_63967 = c[1]; Value T6_63968 = c[2]; 
Value P15_63969 = f477(K2_63966, T6_63968, made(SHAPE(272), {Value((less(({ const Value t147199 = T6_63968; ({ const Value t147200[] = {Value(1.0)}; invoke(t147199, NM(61), SITE(88800), t147200, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_63970 = (215.0 + (60.0 * num(({ const Value t147201 = T6_63968; ({ const Value t147202[] = {Value(2.0)}; invoke(t147201, NM(61), SITE(88801), t147202, uint32_t(1)); }); })))); double W9_63971 = 230.0; double peak3_63972 = 330.0; Value l_63975 = Value(array());
{ double a3_63993 = (peak3_63972 - W9_63971);
for (; (a3_63993 <= ((peak3_63972 + W9_63971) + 0.1)); (void)(a3_63993 = (a3_63993 + (W9_63971 / 20.0)))) {
(void)({ const Value t147204 = l_63975; ({ const Value t147205[] = {listed({Value(a3_63993), Value(f9863(Value(a3_63993), peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969))})}; invoke(t147204, NM(2), SITE(88802), t147205, uint32_t(1)); }); });
} }
Value foot8_63976 = Value(array());
{ double a3_63994 = (peak3_63972 + W9_63971);
for (; (a3_63994 >= ((peak3_63972 - W9_63971) - 0.1)); (void)(a3_63994 = (a3_63994 - (W9_63971 / 6.0)))) {
(void)({ const Value t147207 = foot8_63976; ({ const Value t147208[] = {listed({Value(a3_63994), Value((f9862(Value(a3_63994), K2_63966, i_63967, P15_63969) - 2.0))})}; invoke(t147207, NM(2), SITE(88803), t147208, uint32_t(1)); }); });
} }
(void)({ const Value t147209 = P15_63969; ({ const Value t147210[] = {({ Arr* t147211 = array(2); spread(t147211, l_63975); spread(t147211, foot8_63976); Value{t147211}; }), ({ const Value t147212 = K2_63966; ({ const Value t147213[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t147212, NM(584), SITE(88804), t147213, uint32_t(2)); }); })}; invoke(t147209, NM(562), SITE(88805), t147210, uint32_t(2)); }); });
(void)({ const Value t147214 = P15_63969; ({ const Value t147215[] = {({ Arr* t147216 = array(5); t147216->push(listed({Value(peak3_63972), Value(f9863(Value(peak3_63972), peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969))})); spread(t147216, ({ const Value t147217 = l_63975; ({ const Value t147218[] = {Value(function(w9864, "", 1, {Value(peak3_63972)}, 2))}; invoke(t147217, NM(70), SITE(88806), t147218, uint32_t(1)); }); })); t147216->push(listed({Value((peak3_63972 + W9_63971)), Value((f9862(Value((peak3_63972 + W9_63971)), K2_63966, i_63967, P15_63969) - 1.0))})); t147216->push(listed({Value((peak3_63972 + 60.0)), Value((f9862(Value((peak3_63972 + 60.0)), K2_63966, i_63967, P15_63969) - 1.0))})); t147216->push(listed({Value((peak3_63972 + 26.0)), Value((h4_63970 * 0.5))})); Value{t147216}; }), Value(0.16)}; invoke(t147214, NM(215), SITE(88807), t147215, uint32_t(2)); }); });
Value v_63977 = Value(array());
{ double e_63996 = 0.0;
for (; (e_63996 < 16.0); (e_63996 = (e_63996 + 1.0))) {
{
double a3_63997 = (peak3_63972 + (((num(({ const Value t147220 = T6_63968; ({ const Value t147221[] = {Value(3.0), Value(e_63996)}; invoke(t147220, NM(61), SITE(88808), t147221, uint32_t(2)); }); })) - 0.5) * W9_63971) * 1.5)); double b_63998 = ({ double t147224 = f9863(Value(a3_63997), peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969); (t147224 * (0.35 + (0.6 * num(({ const Value t147222 = T6_63968; ({ const Value t147223[] = {Value(4.0), Value(e_63996)}; invoke(t147222, NM(61), SITE(88809), t147223, uint32_t(2)); }); }))))); });
if ((b_63998 > (f9862(Value(a3_63997), K2_63966, i_63967, P15_63969) + 20.0))) {
(void)({ const Value t147225 = v_63977; ({ const Value t147226[] = {listed({listed({Value(a3_63997), Value(b_63998)}), listed({Value((a3_63997 + 2.0)), Value((b_63998 - 9.0))}), listed({Value((a3_63997 + (6.0 * (num(({ const Value t147227 = T6_63968; ({ const Value t147228[] = {Value(5.0), Value(e_63996)}; invoke(t147227, NM(61), SITE(88810), t147228, uint32_t(2)); }); })) - 0.3)))), Value((b_63998 - 20.0))})})}; invoke(t147225, NM(2), SITE(88811), t147226, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147229 = P15_63969; ({ const Value t147230[] = {v_63977, ({ const Value t147231 = K2_63966; ({ const Value t147232[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t147231, NM(555), SITE(88812), t147232, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_63969, NM(302), SITE(88813))))))}; invoke(t147229, NM(210), SITE(88814), t147230, uint32_t(3)); }); });
if (less(get(K2_63966, NM(613), SITE(88815)), Value(0.3), 1)) {
(void)({ const Value t147233[] = {K2_63966, P15_63969, ({ const Value t147234 = l_63975; ({ const Value t147235[] = {Value(function(w9865, "", 1, {K2_63966, i_63967, P15_63969}, 2))}; invoke(t147234, NM(70), SITE(88816), t147235, uint32_t(1)); }); }), Value(function(w9866, "", 1, {T6_63968, K2_63966, i_63967, P15_63969}, 2))}; call(G.cap_1353, undefined, t147233, uint32_t(4)); });
}
Value green5_63979 = Value(function(w9868, "green5", 1, {Value(h4_63970), i_63967, K2_63966, P15_63969, Value(peak3_63972), Value(W9_63971)}, 2));
(void)({ const Value t147236[] = {Value(function(w9872, "", 0, {P15_63969, green5_63979, foot8_63976, T6_63968, K2_63966, Value(peak3_63972), Value(W9_63971), i_63967, Value(h4_63970)}, 2))}; call(G.hush_1148, undefined, t147236, uint32_t(1)); });
{ double e_64022 = 0.0;
for (; (e_64022 < 22.0); (e_64022 = (e_64022 + 1.0))) {
{
double a3_64023 = ((peak3_63972 - W9_63971) + (((2.0 * W9_63971) * ({ double t147240 = e_64022; (t147240 + (0.8 * num(({ const Value t147238 = T6_63968; ({ const Value t147239[] = {Value(6.0), Value(e_64022)}; invoke(t147238, NM(61), SITE(88817), t147239, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t147241 = P15_63969; ({ const Value t147242[] = {Value(a3_64023), Value(({ double t147246 = (f9862(Value(a3_64023), K2_63966, i_63967, P15_63969) - 0.5); (t147246 + ({ double t147245 = (f9867(Value(a3_64023), peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969) * 0.06); (t147245 * num(({ const Value t147243 = T6_63968; ({ const Value t147244[] = {Value(7.0), Value(e_64022)}; invoke(t147243, NM(61), SITE(88818), t147244, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t147247 = T6_63968; ({ const Value t147248[] = {Value(8.0), Value(e_64022)}; invoke(t147247, NM(61), SITE(88819), t147248, uint32_t(2)); }); }))))), TX(537), Value(e_64022)}; invoke(t147241, NM(574), SITE(88820), t147242, uint32_t(5)); }); });
}
} }
double mast4_63982 = 178.0; double top3_63983 = (h4_63970 - 1.0); Value a0_63984 = listed({Value(6.0), Value(8.0)}); Value a1_63985 = listed({Value(mast4_63982), Value((f9863(Value(mast4_63982), peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969) + 26.0))}); Value a2_63986 = listed({Value((peak3_63972 - 10.0)), Value((top3_63983 + 6.0))});
(void)({ const Value t147249 = P15_63969; ({ const Value t147250[] = {Value((peak3_63972 - 14.0)), Value((h4_63970 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147249, NM(476), SITE(88821), t147250, uint32_t(5)); }); });
(void)({ const Value t147251 = P15_63969; ({ const Value t147252[] = {listed({listed({Value((peak3_63972 - 16.0)), Value((h4_63970 + 2.0))}), listed({Value((peak3_63972 - 14.0)), Value((h4_63970 + 7.0))}), listed({Value((peak3_63972 + 14.0)), Value((h4_63970 + 4.5))}), listed({Value((peak3_63972 + 17.0)), Value((h4_63970 + 1.5))})}), ({ const Value t147253 = P15_63969; ({ const Value t147254[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t147253, NM(565), SITE(88822), t147254, uint32_t(1)); }); })}; invoke(t147251, NM(562), SITE(88823), t147252, uint32_t(2)); }); });
(void)({ const Value t147255 = P15_63969; ({ const Value t147256[] = {Value((peak3_63972 - 10.0)), Value((h4_63970 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_63967, NM(492), SITE(88824)), made(SHAPE(513), {Value(1.0)})}; invoke(t147255, NM(569), SITE(88825), t147256, uint32_t(10)); }); });
(void)({ const Value t147257 = P15_63969; ({ const Value t147258[] = {listed({listed({Value((mast4_63982 - 4.0)), Value((f9863(Value(mast4_63982), peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969) - 4.0))}), listed({Value((mast4_63982 - 1.2)), element(a1_63985, 1.0)}), listed({Value((mast4_63982 + 1.2)), element(a1_63985, 1.0)}), listed({Value((mast4_63982 + 4.0)), Value((f9863(Value(mast4_63982), peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t147257, NM(562), SITE(88826), t147258, uint32_t(2)); }); });
(void)({ const Value t147259 = P15_63969; ({ const Value t147260[] = {listed({listed({listed({Value((mast4_63982 - 5.0)), element(a1_63985, 1.0)}), listed({Value((mast4_63982 + 5.0)), element(a1_63985, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_63969, NM(302), SITE(88827))))))}; invoke(t147259, NM(210), SITE(88828), t147260, uint32_t(3)); }); });
for (Walk t147261(listed({Value(0.0), Value(2.4)})); t147261.next();) { Value o_64029 = t147261.now();
{
Value q2_64030 = Value(array());
{ double e_64031 = 0.0;
for (; (e_64031 <= 26.0); (e_64031 = (e_64031 + 1.0))) {
{
const Value t147263 = listOf(f9876((e_64031 / 26.0), a0_63984, a1_63985, a2_63986)); Value a3_64032 = element(t147263, 0.0); Value b_64033 = element(t147263, 1.0);
(void)({ const Value t147264 = q2_64030; ({ const Value t147265[] = {listed({a3_64032, Value((num(b_64033) - num(o_64029)))})}; invoke(t147264, NM(2), SITE(88829), t147265, uint32_t(1)); }); });
}
} }
(void)({ const Value t147266 = P15_63969; ({ const Value t147267[] = {listed({q2_64030}), get(P15_63969, NM(190), SITE(88830)), Value(0.7)}; invoke(t147266, NM(210), SITE(88831), t147267, uint32_t(3)); }); });
}
}
double u_63989 = ((1.0 - std::cos(num(({ double t147268 = (num(get(K2_63966, NM(502), SITE(88832))) / 42.0); add(Value(t147268), get(i_63967, NM(492), SITE(88833))); })))) / 2.0);
if (less(get(get(K2_63966, NM(207), SITE(88834)), NM(630), SITE(88835)), Value((-5.0)), 1)) {
for (Walk t147269(listed({listed({Value(u_63989), Value(0.0)}), listed({Value((1.0 - u_63989)), Value(2.4)})})); t147269.next();) { const Value t147270 = listOf(t147269.now()); Value q2_64034 = element(t147270, 0.0); Value o_64035 = element(t147270, 1.0);
{
const Value t147271 = listOf(f9876((0.03 + (0.94 * num(q2_64034))), a0_63984, a1_63985, a2_63986)); Value a3_64036 = element(t147271, 0.0); Value b_64037 = element(t147271, 1.0); double s2_64038 = Jmax(1.0, (1.5 / num(get(P15_63969, NM(302), SITE(88836)))));
(void)({ const Value t147272 = P15_63969; ({ const Value t147273[] = {listed({listed({listed({a3_64036, Value((num(b_64037) - num(o_64035)))}), listed({a3_64036, Value(((num(b_64037) - num(o_64035)) - (3.4 * s2_64038)))})})}), get(P15_63969, NM(190), SITE(88837)), Value(0.8)}; invoke(t147272, NM(210), SITE(88838), t147273, uint32_t(3)); }); });
(void)({ const Value t147274 = P15_63969; ({ const Value t147275[] = {Value((num(a3_64036) - (3.0 * s2_64038))), Value(((num(b_64037) - num(o_64035)) - (6.4 * s2_64038))), Value((6.0 * s2_64038)), Value((3.2 * s2_64038)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t147274, NM(476), SITE(88839), t147275, uint32_t(5)); }); });
(void)({ Value t147278 = get(P15_63969, NM(186), SITE(88840)); ({ const Value t147277 = ({ const Value t147276[] = {K2_63966, Value(0.8)}; call(G.css__1354, undefined, t147276, uint32_t(2)); }); set(t147278, NM(27), t147277, SITE(88841)); t147277; }); });
(void)({ const Value t147279 = get(P15_63969, NM(186), SITE(88842)); ({ const Value t147280[] = {Value(({ Value t147285 = ({ const Value t147281 = P15_63969; ({ const Value t147282[] = {Value((num(a3_64036) - (2.5 * s2_64038)))}; invoke(t147281, NM(477), SITE(88843), t147282, uint32_t(1)); }); }); Jmin(num(t147285), num(({ const Value t147283 = P15_63969; ({ const Value t147284[] = {add(a3_64036, Value((2.5 * s2_64038)))}; invoke(t147283, NM(477), SITE(88844), t147284, uint32_t(1)); }); }))); })), ({ const Value t147286 = P15_63969; ({ const Value t147287[] = {Value(((num(b_64037) - num(o_64035)) - (3.7 * s2_64038)))}; invoke(t147286, NM(560), SITE(88845), t147287, uint32_t(1)); }); }), Value(((5.0 * s2_64038) * num(get(P15_63969, NM(302), SITE(88846))))), Value(((1.3 * s2_64038) * num(get(P15_63969, NM(302), SITE(88847)))))}; invoke(t147279, NM(46), SITE(88848), t147280, uint32_t(4)); }); });
}
}
}
(void)({ const Value t147288 = P15_63969; ({ const Value t147289[] = {Value((-20.0)), Value((f9862(Value((-20.0)), K2_63966, i_63967, P15_63969) - 2.0)), Value(28.0), Value((11.0 - f9862(Value((-20.0)), K2_63966, i_63967, P15_63969))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t147288, NM(476), SITE(88849), t147289, uint32_t(5)); }); });
(void)({ const Value t147290 = P15_63969; ({ const Value t147291[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t147292 = P15_63969; ({ const Value t147293[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t147292, NM(565), SITE(88850), t147293, uint32_t(1)); }); })}; invoke(t147290, NM(562), SITE(88851), t147291, uint32_t(2)); }); });
(void)({ const Value t147294 = P15_63969; ({ const Value t147295[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_63967, NM(492), SITE(88852)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t147294, NM(569), SITE(88853), t147295, uint32_t(10)); }); });
(void)({ const Value t147296 = P15_63969; ({ const Value t147297[] = {Value(3.4), Value((f9862(Value(4.0), K2_63966, i_63967, P15_63969) - 1.0)), Value(2.0), Value((3.0 - (f9862(Value(4.0), K2_63966, i_63967, P15_63969) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t147296, NM(476), SITE(88854), t147297, uint32_t(5)); }); });
return undefined;
}
// race 44301
Value w9947(const Call& c) { (void)c;     Value K2_64557 = c[0]; Value q2_64558 = c[1]; Value T6_64559 = c[2]; 
{ double j_64560 = 0.0;
for (; (j_64560 < 9.0); (j_64560 = (j_64560 + 1.0))) {
(void)({ const Value t149091 = K2_64557; ({ const Value t149092[] = {({ Value t149093 = get(q2_64558, NM(103), SITE(90203)); add(t149093, Value(((j_64560 - 4.0) * 1.5))); }), get(q2_64558, NM(493), SITE(90204)), ({ Obj* t149094 = object(4); copyInto(t149094, ({ const Value t149095 = K2_64557; ({ const Value t149096[] = {({ Value t149097 = get(q2_64558, NM(495), SITE(90205)); add(t149097, Value(j_64560)); })}; invoke(t149095, NM(631), SITE(90206), t149096, uint32_t(1)); }); })); t149094->put(NM(361), ((Jmod(({ double t149103 = ({ Value t149100 = get(K2_64557, NM(502), SITE(90207)); (num(t149100) * (1.0 + (0.6 * num(({ const Value t149098 = T6_64559; ({ const Value t149099[] = {Value((40.0 + j_64560))}; invoke(t149098, NM(61), SITE(90208), t149099, uint32_t(1)); }); }))))); }); (t149103 + (9.0 * num(({ const Value t149101 = T6_64559; ({ const Value t149102[] = {Value((50.0 + j_64560))}; invoke(t149101, NM(61), SITE(90209), t149102, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1413) : TX(500))); t149094->put(NM(370), Value((truthy(double(i32(j_64560) & i32(1.0))) ? 1.0 : (-1.0)))); t149094->put(NM(152), Value(((Jmod(j_64560, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t149094}; })}; invoke(t149091, NM(505), SITE(90210), t149092, uint32_t(3)); }); });
} }
(void)({ Value t149105 = ({ Value t149104 = get(T6_64559, NM(7), SITE(90211)); add(t149104, Value((7.0 * num(get(T6_64559, NM(302), SITE(90212)))))); }); Value t149106 = get(T6_64559, NM(8), SITE(90213)); f582(K2_64557, t149105, t149106, get(T6_64559, NM(302), SITE(90214)), 3.0, Value(1.0)); });
(void)({ double t149108 = ({ Value t149107 = get(T6_64559, NM(7), SITE(90215)); (num(t149107) - (8.0 * num(get(T6_64559, NM(302), SITE(90216))))); }); Value t149109 = get(T6_64559, NM(8), SITE(90217)); f582(K2_64557, Value(t149108), t149109, get(T6_64559, NM(302), SITE(90218)), 3.0, Value(2.0)); });
return undefined;
}
// interchange 45612
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65193 = c[0]; Value i_65194 = c[1]; Value T6_65195 = c[2]; 
Value P15_65196 = f477(K2_65193, T6_65195, undefined); double D11_65197 = 8.4; double W9_65198 = 230.0;
if (truthy(get(get(K2_65193, NM(268), SITE(91371)), NM(1455), SITE(91372)))) {
(void)({ const Value t151015 = P15_65196; ({ const Value t151016[] = {listed({listed({Value(((-W9_65198) - 136.0)), Value((-0.9))}), listed({Value((W9_65198 + 136.0)), Value((-0.9))}), listed({Value((W9_65198 + 136.0)), Value((-50.0))}), listed({Value(((-W9_65198) - 136.0)), Value((-50.0))})}), get(T6_65195, NM(1405), SITE(91373)), Value(false)}; invoke(t151015, NM(562), SITE(91374), t151016, uint32_t(3)); }); });
}
(void)({ const Value t151017 = P15_65196; ({ const Value t151018[] = {listed({listed({Value(((-W9_65198) - 130.0)), Value((-1.0))}), listed({Value((-W9_65198)), Value((D11_65197 - 1.6))}), listed({Value(W9_65198), Value((D11_65197 - 1.6))}), listed({Value((W9_65198 + 130.0)), Value((-1.0))})}), get(T6_65195, NM(1405), SITE(91375)), Value(false)}; invoke(t151017, NM(562), SITE(91376), t151018, uint32_t(3)); }); });
(void)({ const Value t151019 = P15_65196; ({ const Value t151020[] = {listed({listed({Value(((-W9_65198) - 130.0)), Value((-0.6))}), listed({Value((-W9_65198)), Value(D11_65197)}), listed({Value(W9_65198), Value(D11_65197)}), listed({Value((W9_65198 + 130.0)), Value((-0.6))}), listed({Value((W9_65198 + 130.0)), Value((-2.0))}), listed({Value(W9_65198), Value((D11_65197 - 1.7))}), listed({Value((-W9_65198)), Value((D11_65197 - 1.7))}), listed({Value(((-W9_65198) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t151019, NM(562), SITE(91377), t151020, uint32_t(2)); }); });
(void)({ const Value t151021 = P15_65196; ({ const Value t151022[] = {listed({listed({Value((-60.0)), Value((D11_65197 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D11_65197 - 1.6))})}), ({ const Value t151023 = K2_65193; ({ const Value t151024[] = {({ const Value t151025 = K2_65193; ({ const Value t151026[] = {({ const Value t151027 = K2_65193; ({ const Value t151028[] = {get(i_65194, NM(493), SITE(91378))}; invoke(t151027, NM(372), SITE(91379), t151028, uint32_t(1)); }); }), get(get(K2_65193, NM(207), SITE(91380)), NM(104), SITE(91381)), Value(0.45)}; invoke(t151025, NM(556), SITE(91382), t151026, uint32_t(3)); }); })}; invoke(t151023, NM(555), SITE(91383), t151024, uint32_t(1)); }); }), Value(false)}; invoke(t151021, NM(562), SITE(91384), t151022, uint32_t(3)); }); });
for (Walk t151029(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t151029.next();) { Value a2_65200 = t151029.now();
(void)({ const Value t151030 = P15_65196; ({ const Value t151031[] = {Value((num(a2_65200) - 1.0)), Value((-3.0)), Value(2.0), Value((D11_65197 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t151030, NM(476), SITE(91385), t151031, uint32_t(5)); }); });
}
(void)({ const Value t151032 = P15_65196; ({ const Value t151033[] = {listed({listed({listed({Value((-W9_65198)), Value((D11_65197 + 1.0))}), listed({Value(W9_65198), Value((D11_65197 + 1.0))})})}), get(P15_65196, NM(190), SITE(91386)), Value(0.8)}; invoke(t151032, NM(210), SITE(91387), t151033, uint32_t(3)); }); });

{ double e_65202 = 0.0;
for (; (e_65202 < 13.0); (e_65202 = (e_65202 + 1.0))) {
{
double d_65203 = (truthy(double(i32(e_65202) & i32(1.0))) ? 1.0 : (-1.0)); Value x_65204 = ({ const Value t151035[] = {K2_65193, Value(1300.0), Value(({ double t151037 = ((Jmod(e_65202, 4.0) == 1.0) ? 23.0 : 31.0); (t151037 + (2.0 * num(({ const Value t151036[] = {get(i_65194, NM(492), SITE(91388)), Value(e_65202)}; call(G.hash_268, undefined, t151036, uint32_t(2)); })))); })), ({ const Value t151038[] = {get(i_65194, NM(492), SITE(91389)), Value((e_65202 + 9.0))}; call(G.hash_268, undefined, t151038, uint32_t(2)); }), Value(d_65203)}; call(G.run3_1163, undefined, t151035, uint32_t(5)); });
if ((std::fabs(num(x_65204)) > (W9_65198 + 120.0))) {
continue;
}
bool lorry_65205 = (Jmod(e_65202, 4.0) == 1.0); double b_65206 = f10018(x_65204, D11_65197, W9_65198);
if (lorry_65205) {
{
(void)({ const Value t151039 = P15_65196; ({ const Value t151040[] = {Value((num(x_65204) - 6.0)), Value((b_65206 + 1.0)), Value(12.0), Value(2.9), ({ Value t151041 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t151041, Jmod(double(i32(e_65202) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t151039, NM(476), SITE(91390), t151040, uint32_t(5)); }); });
(void)({ const Value t151042 = P15_65196; ({ const Value t151043[] = {((d_65203 > 0.0) ? add(x_65204, Value(6.4)) : Value((num(x_65204) - 8.6))), Value((b_65206 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t151042, NM(476), SITE(91391), t151043, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t151044 = P15_65196; ({ const Value t151045[] = {listed({listed({Value((num(x_65204) - 2.2)), Value((b_65206 + 0.3))}), listed({Value((num(x_65204) - 2.1)), Value((b_65206 + 0.9))}), listed({Value((num(x_65204) - 1.2)), Value((b_65206 + 1.45))}), listed({add(x_65204, Value(0.8)), Value((b_65206 + 1.45))}), listed({add(x_65204, Value(1.6)), Value((b_65206 + 0.95))}), listed({add(x_65204, Value(2.2)), Value((b_65206 + 0.8))}), listed({add(x_65204, Value(2.2)), Value((b_65206 + 0.3))})}), ({ Value t151046 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t151046, Jmod(e_65202, 4.0)); }), Value(less(get(T6_65195, NM(302), SITE(91392)), Value(1.4), 1))}; invoke(t151044, NM(562), SITE(91393), t151045, uint32_t(3)); }); });
}
}
(void)({ const Value t151047 = P15_65196; ({ const Value t151048[] = {add(x_65204, Value((d_65203 * (lorry_65205 ? 8.4 : 2.2)))), Value((b_65206 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t151047, NM(133), SITE(91394), t151048, uint32_t(6)); }); });
(void)({ const Value t151049 = P15_65196; ({ const Value t151050[] = {Value((num(x_65204) - (d_65203 * (lorry_65205 ? 6.0 : 2.2)))), Value((b_65206 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t151049, NM(133), SITE(91395), t151050, uint32_t(6)); }); });
}
} }
(void)({ const Value t151051 = P15_65196; ({ const Value t151052[] = {Value((-128.0)), Value(D11_65197), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t151051, NM(476), SITE(91396), t151052, uint32_t(5)); }); });
(void)({ const Value t151053 = P15_65196; ({ const Value t151054[] = {Value((-128.0)), Value((D11_65197 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t151053, NM(476), SITE(91397), t151054, uint32_t(5)); }); });
if (less(get(T6_65195, NM(302), SITE(91398)), Value(1.0), 1)) {
(void)({ const Value t151055 = P15_65196; ({ const Value t151056[] = {listed({listed({listed({Value((-126.0)), Value((D11_65197 + 6.6))}), listed({Value((-119.0)), Value((D11_65197 + 6.6))})}), listed({listed({Value((-126.0)), Value((D11_65197 + 5.4))}), listed({Value((-121.0)), Value((D11_65197 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t151055, NM(210), SITE(91399), t151056, uint32_t(3)); }); });
}
return undefined;
}
// function 45691
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65234 = c[0]; Value i_65235 = c[1]; Value T6_65236 = c[2]; 
if (less(({ const Value t151149 = get(K2_65234, NM(104), SITE(91455)); ({ const Value t151150[] = {get(i_65235, NM(103), SITE(91456)), get(i_65235, NM(493), SITE(91457))}; invoke(t151149, NM(81), SITE(91458), t151150, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_65237 = f477(K2_65234, T6_65236, made(SHAPE(963), {({ const Value t151151 = K2_65234; ({ const Value t151152[] = {Value(0.8), get(T6_65236, NM(302), SITE(91459))}; invoke(t151151, NM(34), SITE(91460), t151152, uint32_t(2)); }); })})); Value w_65238 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on14_65239 = ({ const Value t151153 = get(K2_65234, NM(207), SITE(91461)); ({ const Value t151154[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t151153, NM(220), SITE(91462), t151154, uint32_t(4)); }); });
(void)({ const Value t151155 = P15_65237; ({ const Value t151156[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t151155, NM(476), SITE(91463), t151156, uint32_t(5)); }); });
(void)({ const Value t151157 = P15_65237; ({ const Value t151158[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t151157, NM(476), SITE(91464), t151158, uint32_t(5)); }); });
(void)({ const Value t151159 = P15_65237; ({ const Value t151160[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t151159, NM(476), SITE(91465), t151160, uint32_t(5)); }); });
(void)({ const Value t151161 = P15_65237; ({ const Value t151162[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_65238, Value(5.4)}; invoke(t151161, NM(570), SITE(91466), t151162, uint32_t(6)); }); });
(void)({ const Value t151163 = P15_65237; ({ const Value t151164[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t151163, NM(476), SITE(91467), t151164, uint32_t(5)); }); });
(void)({ const Value t151165 = P15_65237; ({ const Value t151166[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t151167 = K2_65234; ({ const Value t151168[] = {({ const Value t151169 = K2_65234; ({ const Value t151170[] = {({ const Value t151171 = get(K2_65234, NM(207), SITE(91468)); ({ const Value t151172[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t151171, NM(193), SITE(91469), t151172, uint32_t(1)); }); }), G.WARM4_1157, on14_65239}; invoke(t151169, NM(556), SITE(91470), t151170, uint32_t(3)); }); })}; invoke(t151167, NM(555), SITE(91471), t151168, uint32_t(1)); }); })}; invoke(t151165, NM(476), SITE(91472), t151166, uint32_t(5)); }); });
(void)({ const Value t151173 = P15_65237; ({ const Value t151174[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t151173, NM(562), SITE(91473), t151174, uint32_t(2)); }); });
(void)({ const Value t151175 = P15_65237; ({ const Value t151176[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_1161, Value(1.0)}; invoke(t151175, NM(282), SITE(91474), t151176, uint32_t(8)); }); });
(void)({ const Value t151177 = P15_65237; ({ const Value t151178[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_65235, NM(492), SITE(91475))}; invoke(t151177, NM(569), SITE(91476), t151178, uint32_t(9)); }); });
if (less(on14_65239, Value(0.02), 1)) {
{
Value a2_65240 = ({ double t151180 = (({ Value t151179 = get(K2_65234, NM(502), SITE(91477)); (num(t151179) * G.TAU8_1155); }) / 12.0); add(Value(t151180), get(i_65235, NM(492), SITE(91478))); });
for (Walk t151181(listed({Value(0.0), Value(M_PI)})); t151181.next();) { Value q2_65241 = t151181.now();
{
double u_65242 = std::cos(num(add(a2_65240, q2_65241))); double len3_65243 = ((150.0 * std::fabs(u_65242)) + 6.0); Value x_65244 = ({ const Value t151182 = P15_65237; ({ const Value t151183[] = {Value(7.7)}; invoke(t151182, NM(477), SITE(91479), t151183, uint32_t(1)); }); }); Value y_65245 = ({ const Value t151184 = P15_65237; ({ const Value t151185[] = {Value(29.4)}; invoke(t151184, NM(560), SITE(91480), t151185, uint32_t(1)); }); }); Value g_65246 = ({ const Value t151186 = get(K2_65234, NM(186), SITE(91481)); ({ const Value t151187[] = {x_65244, Value(0.0), add(x_65244, Value((Jsign(u_65242) * len3_65243))), Value(0.0)}; invoke(t151186, NM(301), SITE(91482), t151187, uint32_t(4)); }); });
(void)({ const Value t151188 = g_65246; ({ const Value t151189[] = {Value(0.0), ({ const Value t151190 = K2_65234; ({ const Value t151191[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on14_65239)))}; invoke(t151190, NM(555), SITE(91483), t151191, uint32_t(2)); }); })}; invoke(t151188, NM(45), SITE(91484), t151189, uint32_t(2)); }); });
(void)({ const Value t151192 = g_65246; ({ const Value t151193[] = {Value(1.0), ({ const Value t151194 = K2_65234; ({ const Value t151195[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t151194, NM(555), SITE(91485), t151195, uint32_t(2)); }); })}; invoke(t151192, NM(45), SITE(91486), t151193, uint32_t(2)); }); });
(void)({ const Value t151196 = g_65246; set(get(K2_65234, NM(186), SITE(91487)), NM(27), t151196, SITE(91488)); t151196; });
(void)({ const Value t151197 = get(K2_65234, NM(186), SITE(91489)); invoke(t151197, NM(119), SITE(91490), nullptr, uint32_t(0)); });
(void)({ const Value t151198 = get(K2_65234, NM(186), SITE(91491)); ({ const Value t151199[] = {x_65244, y_65245}; invoke(t151198, NM(326), SITE(91492), t151199, uint32_t(2)); }); });
(void)({ const Value t151200 = get(K2_65234, NM(186), SITE(91493)); ({ const Value t151201[] = {add(x_65244, Value((Jsign(u_65242) * len3_65243))), Value((num(y_65245) - 5.0))}; invoke(t151200, NM(276), SITE(91494), t151201, uint32_t(2)); }); });
(void)({ const Value t151202 = get(K2_65234, NM(186), SITE(91495)); ({ const Value t151203[] = {add(x_65244, Value((Jsign(u_65242) * len3_65243))), add(y_65245, Value(5.0))}; invoke(t151202, NM(276), SITE(91496), t151203, uint32_t(2)); }); });
(void)({ const Value t151204 = get(K2_65234, NM(186), SITE(91497)); invoke(t151204, NM(204), SITE(91498), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151205 = P15_65237; ({ const Value t151206[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t151205, NM(572), SITE(91499), t151206, uint32_t(6)); }); });
}
}
return undefined;
}
// town 46793
Value w10135(const Call& c) { (void)c;     Value more8_65836 = c[0]; 
return ({ Obj* t152548 = object(27); t152548->put(NM(702), Value(0.0)); t152548->put(NM(96), Value(3000.0)); t152548->put(NM(739), Value(6.0)); t152548->put(NM(681), listed({Value(380.0), Value(500.0)})); t152548->put(NM(740), Value(2.0)); t152548->put(NM(130), Value(3.5)); t152548->put(NM(697), Value(55.0)); t152548->put(NM(698), Value(26.0)); t152548->put(NM(61), listed({Value(460.0), Value(1700.0)})); t152548->put(NM(707), Value(0.55)); t152548->put(NM(710), Value(6.0)); t152548->put(NM(578), Value(2.6)); t152548->put(NM(695), listed({TX(492)})); t152548->put(NM(487), Value(true)); t152548->put(NM(175), Value(5.0)); t152548->put(NM(628), Value(0.0)); t152548->put(NM(717), Value(array())); t152548->put(NM(640), listed({Value(88.0), Value(96.0), Value(72.0)})); t152548->put(NM(1066), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t152548->put(NM(1531), Value(0.3)); t152548->put(NM(619), listed({Value(118.0), Value(110.0), Value(94.0)})); t152548->put(NM(104), listed({Value(0.014), Value(90.0)})); t152548->put(NM(552), Value(0.28)); t152548->put(NM(479), Value(0.5)); t152548->put(NM(1472), Value(0.0)); t152548->put(NM(1105), Value(function(w10136, "species", 1, {}, 2))); copyInto(t152548, more8_65836); Value{t152548}; });
}
// function 50778
Value w10366(const Call& c) { (void)c;     Value a2_66761 = c[0]; Value b_66762 = c[1]; 
return Value(({ Value t154688 = get(a2_66761, NM(103), SITE(93677)); (num(t154688) - num(get(b_66762, NM(103), SITE(93678)))); }));
}
// function 51587
Value w10426(const Call& c) { (void)c;   const Value S44_67008 = c.fn->held_()[0]; const Value T6_67005 = c.fn->held_()[1];  Value o_67016 = c[0]; 
return ({ const Value t155393 = ({ const Value t155390 = ({ const Value t155387 = get(o_67016, NM(1113), SITE(94405)); !truthy(t155387) ? t155387 : Value(!truthy(get(o_67016, NM(780), SITE(94406)))); }); !truthy(t155390) ? t155390 : Value(!truthy(({ const Value t155388 = S44_67008; ({ const Value t155389[] = {o_67016}; invoke(t155388, NM(84), SITE(94407), t155389, uint32_t(1)); }); }))); }); !truthy(t155393) ? t155393 : Value(({ double t155392 = std::fabs(({ Value t155391 = get(o_67016, NM(103), SITE(94408)); (num(t155391) - num(get(T6_67005, NM(103), SITE(94409)))); })); (t155392 < f10425(o_67016)); })); });
}
// function 51592
Value w10430(const Call& c) { (void)c;     Value q2_67025 = c[0]; 
return Value(!truthy(get(q2_67025, NM(822), SITE(94418))));
}
// function 54735
Value w10700(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_68537 = c.fn->held_()[0]; const Value v_68538 = c.fn->held_()[1];  Value o_68545 = c[0]; 
return Value(((less(get(o_68545, NM(370), SITE(98936)), Value(0.0), 0) && !truthy(get(o_68545, NM(780), SITE(98937)))) && ({ double t159663 = std::fabs((num(get(o_68545, NM(103), SITE(98938))) - num(s2_68537))); (t159663 < ({ double t159662 = (num(({ Value t159661 = get(o_68545, NM(85), SITE(98939)); add(t159661, get(self, NM(85), SITE(98940))); })) / 2.0); (t159662 + (num(add(Value(Jmax(0.0, num(v_68538))), get(o_68545, NM(296), SITE(98941)))) * 0.6)); })); })));
}
// times 56034
Value w10745(const Call& c) { (void)c;     Value c2_68897 = c[0]; Value k_68898 = c[1]; 
return listed({Value((num(element(c2_68897, 0.0)) * num(k_68898))), Value((num(element(c2_68897, 1.0)) * num(k_68898))), Value((num(element(c2_68897, 2.0)) * num(k_68898)))});
}
// heavy 56687
Value w10934(const Call& c) { (void)c;      
return made(SHAPE(1046), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// over 56754
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value t_69603 = c[0]; 
return made(SHAPE(1694), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t162230[] = {Value((num(t_69603) * 6.0))}; call(G.sin3_1842, undefined, t162230, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// beside2 61084
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value d_70139 = c[0]; 
return Value((1.0 - num(({ const Value t163212[] = {({ const Value t163213[] = {d_70139}; call(G.abs5_1992, undefined, t163213, uint32_t(1)); }), Value((num(get(G.STOP_1480, NM(123), SITE(101618))) - 14.0)), add(get(G.STOP_1480, NM(123), SITE(101619)), Value(32.0))}; call(G.ease_267, undefined, t163212, uint32_t(3)); }))));
}
// slope 61093
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value d_70149 = c[0]; Value u_70150 = c[1]; 
return Value(std::atan(({ Value t163242 = ({ const Value t163240[] = {add(d_70149, Value(0.5)), u_70150}; call(G.lat_2008, undefined, t163240, uint32_t(2)); }); (num(t163242) - num(({ const Value t163241[] = {Value((num(d_70149) - 0.5)), u_70150}; call(G.lat_2008, undefined, t163241, uint32_t(2)); }))); })));
}
// tight 61117
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70157 = c[0]; 
return ({ const Value t163250[] = {Value(1.9), Value((0.92 * num(len3_70157)))}; call(G.max6_1996, undefined, t163250, uint32_t(2)); });
}
// free 61244
Value w11129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_70187 = c[0]; Value U2_70188 = c[1]; Value mid6_70189 = c[2]; Value things21_70190 = c[3]; Value V5_70191 = c[4]; 
Value q2_70192 = f1165(o_70187, U2_70188, mid6_70189, things21_70190, ({ const Value t163312[] = {Value(150.0), Value((24.0 + (num(V5_70191) * 5.0)))}; call(G.min6_1995, undefined, t163312, uint32_t(2)); }), MISSING, undefined, undefined, undefined);
return Value((({ Value t163313 = get(q2_70192, NM(1072), SITE(101683)); !equal(t163313, ({ 0.0; undefined; })); }) && (!truthy(get(q2_70192, NM(1070), SITE(101684))) || ({ Value t163317 = get(q2_70192, NM(735), SITE(101685)); less(t163317, ({ Value t163316 = ({ Value t163315 = get(q2_70192, NM(1072), SITE(101686)); add(t163315, ({ const Value t163314[] = {get(o_70187, NM(85), SITE(101687)), Value(1.9)}; call(G.need_2027, undefined, t163314, uint32_t(2)); })); }); add(t163316, Value((num(V5_70191) * 0.8))); }), 1); }))));
}
// say2 61919
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70349 = c[0]; Value B14_70350 = c[1]; Value T6_70351 = c[2]; Value t_70352 = c[3]; Value x_70353 = c[4]; Value y_70354 = c[5]; Value h4_70355 = c[6]; Value c2_70356 = c[7]; Value t163906 = c[8]; if (t163906.undef()) t163906 = G.WARM9_2061; Value on14_70357 = t163906; 
return ({ const Value t163907 = B14_70350; ({ const Value t163908[] = {t_70352, x_70353, y_70354, h4_70355, ({ const Value t163909 = K2_70349; ({ const Value t163910[] = {(less(get(get(K2_70349, NM(207), SITE(102210)), NM(65), SITE(102211)), Value(0.01), 1) ? ({ const Value t163911 = K2_70349; ({ const Value t163912[] = {({ const Value t163913 = T6_70351; ({ const Value t163914[] = {c2_70356}; invoke(t163913, NM(876), SITE(102205), t163914, uint32_t(1)); }); }), on14_70357, Value((0.85 * num(get(get(K2_70349, NM(207), SITE(102206)), NM(65), SITE(102207)))))}; invoke(t163911, NM(556), SITE(102208), t163912, uint32_t(3)); }); }) : ({ const Value t163915 = T6_70351; ({ const Value t163916[] = {c2_70356}; invoke(t163915, NM(876), SITE(102209), t163916, uint32_t(1)); }); })), Value(0.97)}; invoke(t163909, NM(555), SITE(102212), t163910, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t163907, NM(39), SITE(102213), t163908, uint32_t(7)); }); });
}
// roomOf 62740
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value world_70673 = c[0]; Value i_70674 = c[1]; 
Value R6_70675 = ({ const Value t164883 = G.made4_2087; ({ const Value t164884[] = {i_70674}; invoke(t164883, NM(75), SITE(102658), t164884, uint32_t(1)); }); });
if (({ Value t164885 = R6_70675; equal(t164885, ({ 0.0; undefined; })); })) {
{
Value s2_70676 = get(get(world_70673, NM(104), SITE(102659)), NM(779), SITE(102660)); Value rk_70677 = ({ const Value t164886[] = {get(get(world_70673, NM(104), SITE(102661)), NM(80), SITE(102662)), i_70674}; call(G.kindOf2_1303, undefined, t164886, uint32_t(2)); }); Value q2_70678 = (truthy(({ const Value t164901 = element(G.ROOMS_2064, rk_70677); truthy(t164901) ? t164901 : ({ Value t164899; t164899 = ({ const Value t164900 = s2_70676; if (t164900.none()) goto L164898; get(t164900, NM(636), SITE(102668)); }); L164898: t164899; }); })) ? ({ const Value t164892 = element(G.ROOMS_2064, rk_70677); truthy(t164892) ? t164892 : ({ Value t164888; t164888 = ({ const Value t164889 = s2_70676; const Value t164890 = get(t164889, NM(673), SITE(102663)); if (t164890.none()) goto L164887; ({ const Value t164891[] = {i_70674}; call(t164890, t164889, t164891, uint32_t(1)); }); }); L164887: t164888; }); }) : ({ const Value t164897 = ({ const Value t164896 = ({ Value t164894 = G.ROOMS2_2086; element(t164894, ({ const Value t164893[] = {get(get(world_70673, NM(104), SITE(102664)), NM(80), SITE(102665)), i_70674}; call(G.kindOf2_1303, undefined, t164893, uint32_t(2)); })); }); truthy(t164896) ? t164896 : ({ Value t164895 = G.ROOMS2_2086; element(t164895, get(i_70674, NM(256), SITE(102666))); }); }); truthy(t164897) ? t164897 : get(G.ROOMS2_2086, NM(779), SITE(102667)); }));
(void)({ const Value t164902 = G.made4_2087; ({ const Value t164903[] = {i_70674, (R6_70675 = (truthy(q2_70678) ? ({ Obj* t164904 = object(1); copyInto(t164904, q2_70678); Value{t164904}; }) : null))}; invoke(t164902, NM(76), SITE(102669), t164903, uint32_t(2)); }); });
}
}
return R6_70675;
}
// lookOf3 63241
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value world_70919 = c[0]; Value i_70920 = c[1]; 
return ({ const Value t165793 = ({ const Value t165792 = ({ const Value t165790 = ({ Value t165784; t165784 = ({ const Value t165785 = get(world_70919, NM(104), SITE(103579)); const Value t165786 = get(t165785, NM(2587), SITE(103580)); if (t165786.none()) goto L165783; ({ const Value t165787[] = {world_70919, i_70920}; call(t165786, t165785, t165787, uint32_t(2)); }); }); L165783: t165784; }); truthy(t165790) ? t165790 : ({ Value t165789 = G.HERE_2115; element(t165789, ({ const Value t165788[] = {world_70919, get(i_70920, NM(103), SITE(103581))}; call(G.peopleAt_991, undefined, t165788, uint32_t(2)); })); }); }); truthy(t165792) ? t165792 : ({ Value t165791 = G.LOOK5_2112; element(t165791, get(get(world_70919, NM(104), SITE(103582)), NM(80), SITE(103583))); }); }); truthy(t165793) ? t165793 : get(G.LOOK5_2112, NM(799), SITE(103584)); });
}
// function 68310
static Sleeper g11413(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71269 = c[0]; 
if ((!truthy(get(S44_71269, NM(1062), SITE(105014))) || less(get(get(S44_71269, NM(1062), SITE(105015)), NM(493), SITE(105016)), Value(17.0), 1))) {
co_return undefined;
}
Value a2_71270 = ({ const Value t167780 = S44_71269; ({ const Value t167781[] = {({ const Value t167782 = S44_71269; ({ const Value t167783[] = {TX(1119), TX(1165), TX(53), TX(1399), TX(1342)}; invoke(t167782, NM(1128), SITE(105017), t167783, uint32_t(5)); }); }), ({ const Value t167784 = S44_71269; ({ const Value t167785[] = {TX(13), TX(9)}; invoke(t167784, NM(1128), SITE(105018), t167785, uint32_t(2)); }); })}; invoke(t167780, NM(1129), SITE(105019), t167781, uint32_t(2)); }); }); Value m3_71271 = get(S44_71269, NM(1062), SITE(105020)); Value F6_71272 = add(({ Value t167786 = get(m3_71271, NM(7), SITE(105021)); add(t167786, Value((num(get(m3_71271, NM(85), SITE(105022))) / 2.0))); }), Value(0.9)); double B14_71273 = (({ Value t167787 = get(m3_71271, NM(7), SITE(105023)); (num(t167787) - (num(get(m3_71271, NM(85), SITE(105024))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t167788 = a2_71270; ({ const Value t167789[] = {Value(B14_71273), get(G.Z_2151, NM(450), SITE(105025))}; invoke(t167788, NM(1127), SITE(105026), t167789, uint32_t(2)); }); })});
(void)({ const double t167790 = 1.0; set(a2_71270, NM(370), Value(t167790), SITE(105027)); t167790; });
(void)(co_await Each{({ const Value t167791 = a2_71270; ({ const Value t167792[] = {TX(1209), Value(2.5)}; invoke(t167791, NM(1131), SITE(105028), t167792, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167793 = a2_71270; ({ const Value t167794[] = {({ Value t167797 = get(m3_71271, NM(7), SITE(105029)); add(t167797, ({ const Value t167795 = S44_71269; ({ const Value t167796[] = {Value((-0.6)), Value(0.6)}; invoke(t167795, NM(126), SITE(105030), t167796, uint32_t(2)); }); })); }), get(G.Z_2151, NM(450), SITE(105031)), made(SHAPE(270), {Value(0.7)})}; invoke(t167793, NM(1127), SITE(105032), t167794, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167798 = a2_71270; ({ const Value t167799[] = {({ const Value t167800 = S44_71269; ({ const Value t167801[] = {TX(117), TX(1071), TX(1235)}; invoke(t167800, NM(1128), SITE(105033), t167801, uint32_t(3)); }); }), Value(3.0), made(SHAPE(181), {(truthy(({ const Value t167802 = S44_71269; ({ const Value t167803[] = {Value(0.5)}; invoke(t167802, NM(124), SITE(105034), t167803, uint32_t(1)); }); })) ? TX(1075) : ({ 0.0; undefined; }))})}; invoke(t167798, NM(1131), SITE(105035), t167799, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167804 = a2_71270; ({ const Value t167805[] = {F6_71272, get(G.Z_2151, NM(450), SITE(105036)), made(SHAPE(270), {Value(0.8)})}; invoke(t167804, NM(1127), SITE(105037), t167805, uint32_t(3)); }); })});
(void)({ const double t167806 = (-1.0); set(a2_71270, NM(370), Value(t167806), SITE(105038)); t167806; });
(void)(co_await Each{({ const Value t167807 = a2_71270; ({ const Value t167808[] = {({ const Value t167809 = S44_71269; ({ const Value t167810[] = {TX(1261), TX(1071), TX(1209)}; invoke(t167809, NM(1128), SITE(105039), t167810, uint32_t(3)); }); }), Value(2.6), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t167807, NM(1131), SITE(105040), t167808, uint32_t(3)); }); })});
Value t_71274 = Value(0.0);

while ((less(t_71274, Value(6.0), 0) && !f11414(S44_71269))) {
(void)(t_71274 = ({ Value t167811 = t_71274; add(t167811, (co_await Rest{undefined})); }));
}
if (f11414(S44_71269)) {
{
(void)({ const Value t167812 = S44_71269; ({ const Value t167813[] = {TX(1236), Value((-20.0)), a2_71270}; invoke(t167812, NM(1113), SITE(105041), t167813, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167814 = a2_71270; ({ const Value t167815[] = {TX(1236), Value(3.0)}; invoke(t167814, NM(1131), SITE(105042), t167815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167816 = a2_71270; ({ const Value t167817[] = {TX(1261), Value(2.0)}; invoke(t167816, NM(1131), SITE(105043), t167817, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t167818 = S44_71269; ({ const Value t167819[] = {Value(0.3)}; invoke(t167818, NM(124), SITE(105044), t167819, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167820 = a2_71270; ({ const Value t167821[] = {TX(1237), Value(2.4)}; invoke(t167820, NM(1131), SITE(105045), t167821, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167822 = a2_71270; invoke(t167822, NM(143), SITE(105046), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 69152
Value w11464(const Call& c) { (void)c;     Value r4_71411 = c[0]; Value f3_71412 = c[1]; Value H7_71413 = c[2]; Value T6_71414 = c[3]; Value t168688 = c[4]; if (t168688.undef()) t168688 = Value(0.08); Value g_71415 = t168688; 
return listed({listed({Value((num(r4_71411) - num(g_71415))), H7_71413, T6_71414}), listed({r4_71411, H7_71413, T6_71414}), listed({Value((num(f3_71412) - num(g_71415))), H7_71413, T6_71414}), listed({f3_71412, H7_71413, T6_71414})});
}
// leave 69826
Value w11509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71596 = c[0]; Value x_71597 = c[1]; Value z_71598 = c[2]; Value t169260 = c[3]; if (t169260.undef()) t169260 = Value(60.0); Value secs2_71599 = t169260; Value t169261 = c[4]; if (t169261.undef()) t169261 = Value(object()); Value o_71600 = t169261; 
Value a2_71601 = ({ const Value t169262[] = {self, ({ Obj* t169263 = object(3); t169263->put(NM(1143), kind3_71596); t169263->put(NM(1142), add(get(get(self, NM(1083), SITE(106145)), NM(174), SITE(106146)), secs2_71599)); copyInto(t169263, o_71600); Value{t169263}; }), x_71597, z_71598}; construct(G.Actor_2203, t169262, uint32_t(4)); });
(void)({ const Value t169264 = get(get(self, NM(1083), SITE(106147)), NM(12), SITE(106148)); ({ const Value t169265[] = {a2_71601}; invoke(t169264, NM(2), SITE(106149), t169265, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1083), SITE(106150)), NM(12), SITE(106151)), SITE(106152)), Value(14.0), 1)) {
(void)({ const Value t169266 = get(get(self, NM(1083), SITE(106153)), NM(12), SITE(106154)); invoke(t169266, NM(224), SITE(106155), nullptr, uint32_t(0)); });
}
if ((equal(kind3_71596, TX(42)) && !equal(({ Value t169268; t169268 = ({ const Value t169269 = get(get(self, NM(1083), SITE(106156)), NM(1136), SITE(106157)); if (t169269.none()) goto L169267; get(t169269, NM(104), SITE(106158)); }); L169267: t169268; }), TX(191)))) {
(void)({ const Value t169270 = self; ({ const Value t169271[] = {TX(11960), Value((-30.0)), a2_71601, ({ const Value t169272 = self; ({ const Value t169273[] = {Value(4.0), Value(9.0)}; invoke(t169272, NM(126), SITE(106159), t169273, uint32_t(2)); }); })}; invoke(t169270, NM(1113), SITE(106160), t169271, uint32_t(4)); }); });
}
return a2_71601;
}
// inCar 69877
Value w11519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71620 = c[0]; 
Value L5_71621 = self; bool near15_71623 = (equal(get(g_71620, NM(776), SITE(106191)), TX(1561)) || equal(get(g_71620, NM(776), SITE(106192)), TX(1387)));
return ({ Obj* t169310 = object(12); t169310->put(NM(127), g_71620); accessor(t169310, NM(7), Value(function(w11521, "x", 0, {g_71620, L5_71621}, 0)), false); accessor(t169310, NM(493), Value(function(w11522, "z", 0, {g_71620}, 0)), false); accessor(t169310, NM(271), Value(function(w11523, "side", 0, {g_71620, Value(near15_71623)}, 0)), false); t169310->put(NM(85), get(g_71620, NM(85), SITE(106193))); accessor(t169310, NM(158), Value(function(w11524, "back", 0, {g_71620}, 0)), false); accessor(t169310, NM(149), Value(function(w11525, "front", 0, {g_71620}, 0)), false); t169310->put(NM(143), Value(function(w11526, "out", 1, {L5_71621, Value(near15_71623)}, 0))); t169310->put(NM(1138), Value(function(w11527, "into", 1, {L5_71621, g_71620}, 0))); t169310->put(NM(1139), Value(function(w11528, "start", 0, {L5_71621}, 0))); t169310->put(NM(1140), Value(function(w11529, "leave", 0, {g_71620, L5_71621}, 0))); t169310->put(NM(1161), Value(function(w11530, "dash", 0, {g_71620, L5_71621}, 0))); Value{t169310}; });
}
// function 70424
Value w11613(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71901 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_71933 = c[0]; Value q2_71934 = c[1]; 
return Value(({ Value t170294 = ({ const Value t170290[] = {Value(({ Value t170291 = element(p_71933, 0.0); (num(t170291) - num(z0_71901->v)); }))}; call(G.abs8_2190, undefined, t170290, uint32_t(1)); }); (num(t170294) - num(({ const Value t170292[] = {Value(({ Value t170293 = element(q2_71934, 0.0); (num(t170293) - num(z0_71901->v)); }))}; call(G.abs8_2190, undefined, t170292, uint32_t(1)); }))); }));
}
// function 73225
Value w11890(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73339 = c.fn->held_()[0]; const Value s1_73340 = c.fn->held_()[1]; const Value ph_73333 = c.fn->held_()[2]; const double ca_73336 = num(c.fn->held_()[3]); const double sa_73337 = num(c.fn->held_()[4]); const Value k_73338 = c.fn->held_()[5];  Value U2_73341 = c[0]; Value Z7_73342 = c[1]; Value lod_73343 = c[2]; 
Value m3_73344 = ({ const Value t172851[] = {add(Value((num(U2_73341) * 0.14)), s0_73339), ({ Value t172852 = add(Value((num(Z7_73342) * 0.14)), s1_73340); add(t172852, Value((num(ph_73333) * 0.004))); })}; call(G.fb_2264, undefined, t172851, uint32_t(2)); }); Value n3_73345 = ({ const Value t172853[] = {add(Value((num(U2_73341) * 0.8)), s1_73340), Value((num(Z7_73342) * 0.8))}; call(G.fb_2264, undefined, t172853, uint32_t(2)); }); double x_73346 = ({ double t172856 = ({ double t172855 = ({ double t172854 = (num(U2_73341) * ca_73336); (t172854 + (num(Z7_73342) * sa_73337)); }); (t172855 + (0.11 * num(m3_73344))); }); (t172856 + (0.02 * num(n3_73345))); }); double y_73347 = ({ double t172858 = ({ double t172857 = ((-num(U2_73341)) * sa_73337); (t172857 + (num(Z7_73342) * ca_73336)); }); (t172858 + (0.11 * num(m3_73344))); }); Value g_73348 = ({ const Value t172859[] = {add(Value(((x_73346 * num(k_73338)) * 0.15)), s0_73339), add(Value(((y_73347 * num(k_73338)) * 0.105)), s1_73340)}; call(G.wo_2265, undefined, t172859, uint32_t(2)); }); Value big4_73349 = ({ const Value t172860[] = {({ Value t172862 = ({ const Value t172861[] = {add(add(Value((num(U2_73341) * 0.15)), s1_73340), Value(0.3)), add(Value((num(Z7_73342) * 0.15)), s0_73339)}; call(G.fb_2264, undefined, t172861, uint32_t(2)); }); add(t172862, Value((0.22 * num(n3_73345)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_267, undefined, t172860, uint32_t(3)); }); double q2_73350 = ({ double t172864 = ({ double t172863 = (num(g_73348) - 0.55); (t172863 + (0.2 * num(n3_73345))); }); (t172864 + (0.16 * (num(big4_73349) - 0.6))); });
(void)(G.A_2266 = Value((num(({ const Value t172865[] = {Value(0.5), ({ const Value t172866[] = {Value(q2_73350), Value(0.0), Value(0.24)}; call(G.ease_267, undefined, t172866, uint32_t(3)); }), lod_73343}; call(G.mix3_265, undefined, t172865, uint32_t(3)); })) * num(big4_73349))));
(void)(G.H3_2267 = Value((0.06 * q2_73350)));
(void)(G.O_2268 = Value((0.04 + ((0.62 * num(({ const Value t172867[] = {Value(q2_73350), Value(0.06), Value(0.46)}; call(G.ease_267, undefined, t172867, uint32_t(3)); }))) * num(lod_73343)))));
return undefined;
}
// function 73264
Value w11896(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73397 = c.fn->held_()[0]; const Value s1_73398 = c.fn->held_()[1]; const Value ph_73396 = c.fn->held_()[2];  Value U2_73399 = c[0]; Value Z7_73400 = c[1]; Value lod_73401 = c[2]; 
Value m3_73402 = ({ const Value t172911[] = {add(Value((num(U2_73399) * 0.034)), s0_73397), ({ Value t172912 = add(Value((num(Z7_73400) * 0.05)), s1_73398); add(t172912, Value((num(ph_73396) * 0.004))); })}; call(G.fb_2264, undefined, t172911, uint32_t(2)); }); Value n3_73403 = ({ const Value t172913[] = {({ Value t172914 = add(Value((num(U2_73399) * 0.1)), s1_73398); add(t172914, Value((0.1 * num(m3_73402)))); }), Value((num(Z7_73400) * 0.15))}; call(G.fb_2264, undefined, t172913, uint32_t(2)); }); Value f3_73404 = ({ const Value t172915[] = {Value(({ double t172916 = (num(U2_73399) * 0.27); (t172916 + (0.1 * num(n3_73403))); })), add(Value((num(Z7_73400) * 0.4)), s0_73397)}; call(G.fb_2264, undefined, t172915, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172917[] = {Value((0.95 + (0.25 * num(m3_73402))))}; call(G.clamp4_264, undefined, t172917, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172918[] = {Value(({ double t172920 = (0.52 + (0.75 * num(m3_73402))); (t172920 + (({ double t172919 = (0.42 * num(n3_73403)); (t172919 + (0.26 * num(f3_73404))); }) * num(lod_73401))); }))}; call(G.clamp4_264, undefined, t172918, uint32_t(1)); }));
return undefined;
}
// function 73316
Value w11904(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73477 = c.fn->held_()[0]; const Value s1_73478 = c.fn->held_()[1]; const Value ph_73476 = c.fn->held_()[2];  Value U2_73479 = c[0]; Value Z7_73480 = c[1]; Value lod_73481 = c[2]; 
Value m3_73482 = ({ const Value t173003[] = {add(Value((num(U2_73479) * 0.035)), s0_73477), ({ Value t173004 = add(Value((num(Z7_73480) * 0.06)), s1_73478); add(t173004, Value((num(ph_73476) * 0.006))); })}; call(G.fb_2264, undefined, t173003, uint32_t(2)); }); Value n3_73483 = ({ const Value t173005[] = {add(Value((num(U2_73479) * 0.16)), s1_73478), Value(({ double t173006 = (num(Z7_73480) * 0.3); (t173006 + (0.2 * num(m3_73482))); }))}; call(G.fb_2264, undefined, t173005, uint32_t(2)); }); Value f3_73484 = ({ const Value t173007[] = {Value(({ double t173008 = (num(U2_73479) * 0.1); (t173008 + (0.3 * num(m3_73482))); })), add(Value((num(Z7_73480) * 1.5)), s0_73477)}; call(G.fb_2264, undefined, t173007, uint32_t(2)); }); Value band7_73485 = ({ const Value t173009[] = {({ const Value t173010[] = {add(Value((num(U2_73479) * 0.045)), s1_73478), add(Value(({ double t173011 = (num(Z7_73480) * 0.1); (t173011 + (0.25 * num(m3_73482))); })), s0_73477)}; call(G.fb_2264, undefined, t173010, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t173009, uint32_t(3)); }); double y_73486 = ({ double t173013 = ({ double t173012 = (num(Z7_73480) * 1.0); (t173012 + (2.2 * num(m3_73482))); }); (t173013 + (0.22 * num(U2_73479))); }); double w_73487 = (0.5 + (0.5 * std::sin(((y_73486 * 13.0) + (3.5 * num(n3_73483)))))); double w2_73488 = (0.5 + (0.5 * std::sin(({ double t173015 = (({ double t173014 = (num(Z7_73480) * 0.8); (t173014 - (num(U2_73479) * 0.8)); }) * 15.0); (t173015 + (9.0 * num(m3_73482))); })))); Value side8_73489 = ({ const Value t173016[] = {({ const Value t173017[] = {Value(((num(U2_73479) * 0.08) - num(s0_73477))), Value((num(Z7_73480) * 0.08))}; call(G.fb_2264, undefined, t173017, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t173016, uint32_t(3)); });
(void)(G.A_2266 = ({ const Value t173018[] = {Value(({ double t173024 = ((({ double t173022 = ({ double t173021 = ({ double t173020 = (0.16 + ({ double t173019 = ((0.42 * Jpow(w_73487, 1.6)) * num(lod_73481)); (t173019 * (1.0 - (0.6 * num(side8_73489)))); })); (t173020 + (((0.3 * Jpow(w2_73488, 2.0)) * num(lod_73481)) * num(side8_73489))); }); (t173021 + (0.55 * num(f3_73484))); }); (t173022 + (0.3 * num(n3_73483))); }) * num(band7_73485)) * 1.35); (t173024 * num(({ const Value t173023[] = {Z7_73480, Value(2.7), Value(5.5)}; call(G.ease_267, undefined, t173023, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t173018, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.45 * (1.0 - num(G.A_2266)))));
return undefined;
}
// news 74972
Value w11974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73784 = c[0]; 
(void)({ const Value t173947 = d_73784; set(self, NM(1015), t173947, SITE(109519)); t173947; });
if (({ Value t173948 = get(self, NM(3174), SITE(109520)); equal(t173948, Value(G.LIVE2_2338)); })) {
(void)({ const Value t173949 = self; ({ const Value t173950[] = {(truthy(d_73784) ? TX(12032) : TX(3548)), Value((truthy(get(self, NM(1390), SITE(109521))) ? 0.0 : 20.0))}; invoke(t173949, NM(639), SITE(109522), t173950, uint32_t(2)); }); });
}
return undefined;
}
// function 75342
Value w11994(const Call& c) { (void)c;   const double x_73936 = num(c.fn->held_()[0]); const Value wide4_73938 = c.fn->held_()[1];  Value q3_73943 = c[0]; 
return Value(({ double t174651 = std::fabs((num(get(q3_73943, NM(7), SITE(110152))) - x_73936)); less(Value(t174651), add(get(q3_73943, NM(4), SITE(110153)), wide4_73938), 0); }));
}
// arc 77630
Value w12176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75404 = c[0]; Value b_75405 = c[1]; Value r4_75406 = c[2]; Value u_75407 = c[3]; Value v_75408 = c[4]; Value s2_75409 = c[5]; Value w_75410 = c[6]; 
Value x_75411 = get(self, NM(7), SITE(112845));
(void)({ const Value t177935 = x_75411; invoke(t177935, NM(119), SITE(112846), nullptr, uint32_t(0)); });
(void)({ const Value t177936 = x_75411; ({ const Value t177937[] = {a2_75404, b_75405, r4_75406, u_75407, v_75408}; invoke(t177936, NM(275), SITE(112847), t177937, uint32_t(5)); }); });
(void)({ const Value t177938 = self; ({ const Value t177939[] = {s2_75409, w_75410}; invoke(t177938, NM(190), SITE(112848), t177939, uint32_t(2)); }); });
return undefined;
}
// function 78114
Value w12225(const Call& c) { (void)c;   const Value s2_75594 = c.fn->held_()[0];  Value p2_75598 = c[0]; 
Value q2_75599 = ({ const Value t178497 = get(s2_75594, NM(1961), SITE(113158)); !t178497.none() ? t178497 : Value(0.7); }); Value u_75600 = get(s2_75594, NM(174), SITE(113159));
(void)({ const Value t178498 = p2_75598; ({ const Value t178499[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(12149), Value(0.0)}; invoke(t178498, NM(61), SITE(113160), t178499, uint32_t(6)); }); });
(void)({ const Value t178500 = p2_75598; ({ const Value t178501[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(12150), Value(0.0)}; invoke(t178500, NM(61), SITE(113161), t178501, uint32_t(6)); }); });
(void)({ const Value t178502 = p2_75598; ({ const Value t178503[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(12151), Value(0.0)}; invoke(t178502, NM(61), SITE(113162), t178503, uint32_t(6)); }); });
{ double n3_75605 = 0.0;
for (; (n3_75605 < 9.0); (n3_75605 = (n3_75605 + 1.0))) {
{
double X_75606 = ((0.05 + Jmod((Jmod(({ double t178505 = (n3_75605 * 0.06); (t178505 - (num(u_75600) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t178506 = p2_75598; ({ const Value t178507[] = {Value(X_75606), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_75605) & i32(1.0))) ? TX(1835) : TX(1832)), Value(0.0)}; invoke(t178506, NM(61), SITE(113163), t178507, uint32_t(6)); }); });
}
} }
(void)({ const Value t178508 = p2_75598; ({ const Value t178509[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(12152), Value(0.006)}; invoke(t178508, NM(117), SITE(113164), t178509, uint32_t(3)); }); });
double a2_75601 = (0.16 + (0.03 * std::sin((num(u_75600) * 0.7)))); double b_75602 = (0.15 + (0.04 * std::sin(((num(u_75600) * 0.53) + 1.0))));
(void)({ const Value t178510 = p2_75598; ({ const Value t178511[] = {({ const Value t178512 = get(s2_75594, NM(129), SITE(113165)); !t178512.none() ? t178512 : Value(36.0); }), Value(b_75602), Value(0.2), Value(0.055), made(SHAPE(1871), {({ const Value t178513 = get(s2_75594, NM(3236), SITE(113166)); !t178513.none() ? t178513 : Value(0.0); }), Value(1.0), Value(((-num(u_75600)) * 30.0))})}; invoke(t178510, NM(1137), SITE(113167), t178511, uint32_t(5)); }); });
(void)({ const Value t178514 = p2_75598; ({ const Value t178515[] = {({ const Value t178516 = get(s2_75594, NM(60), SITE(113168)); !t178516.none() ? t178516 : Value(0.0); }), Value(a2_75601), Value(0.125), Value(0.068), made(SHAPE(1871), {({ const Value t178517 = get(s2_75594, NM(3154), SITE(113169)); !t178517.none() ? t178517 : Value(0.0); }), Value(1.0), Value(((-num(u_75600)) * 30.0))})}; invoke(t178514, NM(1137), SITE(113170), t178515, uint32_t(5)); }); });
if (truthy(get(s2_75594, NM(484), SITE(113171)))) {
{
(void)({ const Value t178518 = p2_75598; ({ const Value t178519[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(12153), Value(0.0)}; invoke(t178518, NM(61), SITE(113172), t178519, uint32_t(6)); }); });
(void)({ const Value t178520 = p2_75598; ({ const Value t178521[] = {get(s2_75594, NM(484), SITE(113173)), Value(0.16), Value(0.355), Value(0.036), TX(328)}; invoke(t178520, NM(174), SITE(113174), t178521, uint32_t(5)); }); });
}
}
double bad_75603 = (1.0 - num(q2_75599));
{ double n3_75607 = 0.0;
for (; (n3_75607 < (70.0 * bad_75603)); (n3_75607 = (n3_75607 + 1.0))) {
{
double r4_75608 = Jmod(std::fabs((std::sin(({ double t178523 = (n3_75607 * 91.7); (t178523 + (std::floor((num(u_75600) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_75609 = Jmod(std::fabs((std::sin(({ double t178524 = (n3_75607 * 47.3); (t178524 + (std::floor((num(u_75600) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t178525 = p2_75598; ({ const Value t178526[] = {Value((0.05 + (r4_75608 * 0.39))), Value((0.095 + (z_75609 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_75607) & i32(1.0))) ? TX(12154) : TX(12155)), Value(0.0)}; invoke(t178525, NM(61), SITE(113175), t178526, uint32_t(6)); }); });
}
} }
double y_75604 = (0.095 + (0.31 - Jmod((num(u_75600) * (0.05 + (0.2 * bad_75603))), 0.31)));
(void)({ const Value t178527 = p2_75598; ({ const Value t178528[] = {Value(0.05), Value(y_75604), Value(0.39), Value((0.02 + (0.03 * bad_75603))), TX(5764), Value(0.0)}; invoke(t178527, NM(61), SITE(113176), t178528, uint32_t(6)); }); });
if (less(get(p2_75598, NM(152), SITE(113177)), Value(55.0), 1)) {
{ double n3_75610 = 0.0;
for (; (n3_75610 < 15.0); (n3_75610 = (n3_75610 + 1.0))) {
(void)({ const Value t178530 = p2_75598; ({ const Value t178531[] = {Value(0.05), Value((0.1 + (n3_75610 * 0.0205))), Value(0.39), Value(0.006), TX(945), Value(0.0)}; invoke(t178530, NM(61), SITE(113178), t178531, uint32_t(6)); }); });
} }
}
return undefined;
}
// radio 78142
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value p_75611 = c[0]; Value t178532 = c[1]; if (t178532.undef()) t178532 = Value(object()); Value s2_75612 = t178532; 
(void)({ const Value t178533 = p_75611; ({ const Value t178534[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK6_2411, Value(0.014)}; invoke(t178533, NM(275), SITE(113179), t178534, uint32_t(7)); }); });
(void)({ const Value t178535 = p_75611; ({ const Value t178536[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(12156), Value(0.008)}; invoke(t178535, NM(117), SITE(113180), t178536, uint32_t(3)); }); });
(void)({ const Value t178537 = p_75611; ({ const Value t178538[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t178539 = get(s2_75612, NM(186), SITE(113181)); truthy(t178539) ? t178539 : TX(12157); }), Value(1.0), Value(0.015)}; invoke(t178537, NM(61), SITE(113182), t178538, uint32_t(7)); }); });
(void)({ const Value t178540 = p_75611; ({ const Value t178541[] = {Value(0.085), Value(0.085), Value(0.062), TX(4642)}; invoke(t178540, NM(171), SITE(113183), t178541, uint32_t(4)); }); });
(void)({ const Value t178542 = p_75611; ({ const Value t178543[] = {Value(0.085), Value(0.085), Value(0.03), TX(12158), Value(0.0)}; invoke(t178542, NM(171), SITE(113184), t178543, uint32_t(5)); }); });
(void)({ const Value t178544 = p_75611; ({ const Value t178545[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_75612, NM(220), SITE(113185)), Value(false)) ? TX(12159) : TX(12160))}; invoke(t178544, NM(61), SITE(113186), t178545, uint32_t(5)); }); });
(void)({ const Value t178546 = p_75611; ({ const Value t178547[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t178548 = get(s2_75612, NM(2291), SITE(113187)); !t178548.none() ? t178548 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t178549 = get(s2_75612, NM(2291), SITE(113188)); !t178549.none() ? t178549 : Value(0.4); }))))), Value(0.143)})}), G.RED8_2412, Value(0.006)}; invoke(t178546, NM(117), SITE(113189), t178547, uint32_t(3)); }); });
for (Walk t178550(listed({Value(0.185), Value(0.235)})); t178550.next();) { Value a2_75613 = t178550.now();
(void)({ const Value t178551 = p_75611; ({ const Value t178552[] = {a2_75613, Value(0.06), Value(0.016), TX(12156)}; invoke(t178551, NM(171), SITE(113190), t178552, uint32_t(4)); }); });
}
return undefined;
}
// warbird 78524
Value w12285(const Call& c) { (void)c;     Value p_75760 = c[0]; Value G22_75761 = c[1]; Value t178949 = c[2]; if (t178949.undef()) t178949 = Value(0.0); Value pitch_75762 = t178949; Value t178950 = c[3]; if (t178950.undef()) t178950 = Value(0.0); Value j_75763 = t178950; Value t178951 = c[4]; if (t178951.undef()) t178951 = Value(object()); Value o_75764 = t178951; 
return ({ const Value t178952 = p_75760; ({ const Value t178953[] = {Value(0.0), get(G22_75761, NM(61), SITE(113406)), Value(function(w12286, "", 1, {G22_75761, j_75763, o_75764}, 2)), pitch_75762}; invoke(t178952, NM(664), SITE(113407), t178953, uint32_t(4)); }); });
}
// function 78547
Value w12289(const Call& c) { (void)c;   const Value o_75778 = c.fn->held_()[0];  Value p3_75780 = c[0]; 
return f2045(p3_75780, o_75778);
}
// function 78692
Value w12315(const Call& c) { (void)c;     Value p3_75865 = c[0]; 
(void)({ const Value t179182 = p3_75865; ({ const Value t179183[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(6185), Value(0.05)}; invoke(t179182, NM(117), SITE(113548), t179183, uint32_t(3)); }); });
(void)({ const Value t179184 = p3_75865; ({ const Value t179185[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1840)}; invoke(t179184, NM(61), SITE(113549), t179185, uint32_t(5)); }); });
(void)({ const Value t179186 = p3_75865; ({ const Value t179187[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t179186, NM(524), SITE(113550), t179187, uint32_t(5)); }); });
return undefined;
}
// lakeferry 86971
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77187 = c[0]; Value i_77188 = c[1]; Value T6_77189 = c[2]; 
for (Walk t181773(listed({Value(0.0), Value(1.0)})); t181773.next();) { Value e_77190 = t181773.now();
{
(void)({ const Value t181774 = get(K2_77187, NM(186), SITE(115112)); invoke(t181774, NM(35), SITE(115113), nullptr, uint32_t(0)); });
Value A3_77191 = ({ const Value t181775[] = {K2_77187, i_77188, ({ Obj* t181776 = object(2); copyInto(t181776, T6_77189); t181776->put(NM(61), Value(function(w12545, "r", 1, {T6_77189, e_77190}, 2))); Value{t181776}; }), Value((truthy(e_77190) ? 5.0 : 5.4)), Value(680.0), Value(({ double t181777 = Jmax(150.0, num(get(i_77188, NM(493), SITE(115114)))); (t181777 + (num(e_77190) * 34.0)); }))}; call(G.afloat2_2700, undefined, t181775, uint32_t(6)); });
if (truthy(A3_77191)) {
{
Value P15_77193 = ({ Value t181779 = get(A3_77191, NM(790), SITE(115115)); f477(K2_77187, t181779, made(SHAPE(272), {Value(({ Value t181778 = get(A3_77191, NM(370), SITE(115116)); (num(t181778) * (truthy(e_77190) ? (-1.0) : 1.0)); }))})); }); Value w_77194 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_77190)) {
{
(void)({ const Value t181780 = P15_77193; ({ const Value t181781[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t181780, NM(562), SITE(115117), t181781, uint32_t(2)); }); });
(void)({ const Value t181782 = P15_77193; ({ const Value t181783[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t181782, NM(210), SITE(115118), t181783, uint32_t(3)); }); });
(void)({ const Value t181784 = P15_77193; ({ const Value t181785[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_77194}; invoke(t181784, NM(562), SITE(115119), t181785, uint32_t(2)); }); });
(void)({ const Value t181786 = P15_77193; ({ const Value t181787[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_77188, NM(492), SITE(115120)), Value(4.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181786, NM(569), SITE(115121), t181787, uint32_t(10)); }); });
(void)({ const Value t181788 = get(K2_77187, NM(186), SITE(115122)); invoke(t181788, NM(40), SITE(115123), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t181789[] = {K2_77187, P15_77193, Value((-26.0)), Value(40.0)}; call(G.wake3_2701, undefined, t181789, uint32_t(4)); });
(void)({ const Value t181790 = P15_77193; ({ const Value t181791[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_77194}; invoke(t181790, NM(562), SITE(115124), t181791, uint32_t(2)); }); });
(void)({ const Value t181792 = P15_77193; ({ const Value t181793[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_77191, NM(302), SITE(115125))))))}; invoke(t181792, NM(210), SITE(115126), t181793, uint32_t(3)); }); });
(void)({ const Value t181794 = P15_77193; ({ const Value t181795[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_77194}; invoke(t181794, NM(476), SITE(115127), t181795, uint32_t(5)); }); });
(void)({ const Value t181796 = P15_77193; ({ const Value t181797[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_77188, NM(492), SITE(115128)), made(SHAPE(513), {Value(1.0)})}; invoke(t181796, NM(569), SITE(115129), t181797, uint32_t(10)); }); });
(void)({ const Value t181798 = P15_77193; ({ const Value t181799[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_77194}; invoke(t181798, NM(476), SITE(115130), t181799, uint32_t(5)); }); });
(void)({ const Value t181800 = P15_77193; ({ const Value t181801[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_77188, NM(492), SITE(115131)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181800, NM(569), SITE(115132), t181801, uint32_t(10)); }); });
(void)({ const Value t181802 = P15_77193; ({ const Value t181803[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_77194}; invoke(t181802, NM(562), SITE(115133), t181803, uint32_t(2)); }); });
(void)({ const Value t181804 = P15_77193; ({ const Value t181805[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t181804, NM(476), SITE(115134), t181805, uint32_t(5)); }); });
(void)({ const Value t181806 = P15_77193; ({ const Value t181807[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_77193, NM(190), SITE(115135)), Value(0.9)}; invoke(t181806, NM(210), SITE(115136), t181807, uint32_t(3)); }); });
if ((less(get(get(K2_77187, NM(207), SITE(115137)), NM(630), SITE(115138)), Value((-2.0)), 1) && less(get(get(K2_77187, NM(501), SITE(115139)), NM(489), SITE(115140)), Value(0.2), 0))) {
{ double q2_77195 = 0.0;
for (; (q2_77195 < 8.0); (q2_77195 = (q2_77195 + 1.0))) {
(void)({ const Value t181809 = P15_77193; ({ const Value t181810[] = {Value(((-16.0) + (q2_77195 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t181811 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t181811, Jmod(q2_77195, 3.0)); }), Value(false)}; invoke(t181809, NM(476), SITE(115141), t181810, uint32_t(6)); }); });
} }
}
(void)({ const Value t181812[] = {K2_77187, P15_77193, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror3_1168, undefined, t181812, uint32_t(5)); });
}
}
(void)({ const Value t181813 = get(K2_77187, NM(186), SITE(115142)); invoke(t181813, NM(40), SITE(115143), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87724
Value w12616(const Call& c) { (void)c;     Value a2_77698 = c[0]; 
return listed({listed({a2_77698, Value((-2.9))}), listed({add(a2_77698, Value(0.04)), Value((-1.75))})});
}
// function 88043
Value w12653(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_77836 = c.fn->held_()[0]; const Value soft9_77839 = c.fn->held_()[1]; const Value low9_77837 = c.fn->held_()[2]; const Value more8_77838 = c.fn->held_()[3];  Value X_77840 = c[0]; Value z_77841 = c[1]; Value base11_77842 = c[2]; Value k_77843 = c[3]; Value sd_77844 = c[4]; Value w_77845 = c[5]; 
Value B14_77846 = ({ const Value t183645[] = {w_77845, X_77840}; call(G.shoreAt_2752, undefined, t183645, uint32_t(2)); }); double R6_77847 = (0.5 + (0.5 * num(({ const Value t183646[] = {sd_77844, add(Value(1430.0), k_77843), Value((num(X_77840) / ((num(z_77841) * 0.9) + 400.0)))}; call(G.noise_269, undefined, t183646, uint32_t(3)); })))); Value q2_77848 = ({ const Value t183647[] = {sd_77844, add(Value(1440.0), k_77843), Value((num(X_77840) / ((num(z_77841) * 0.16) + 80.0)))}; call(G.noise_269, undefined, t183647, uint32_t(3)); });
if (less(z_77841, Value(62.0), 0)) {
return Value(({ Value t183649 = add(V5_77836, Value(1.6)); Jmax(num(t183649), ({ double t183648 = (num(base11_77842) - 1.4); (t183648 + (0.3 * num(q2_77848))); })); }));
}
if (less(z_77841, Value(78.0), 0)) {
return Value((less(B14_77846, Value(90.0), 0) ? ({ Value t183650 = add(V5_77836, Value(1.4)); Jmax(num(t183650), (num(base11_77842) - 2.0)); }) : ({ Value t183651 = add(V5_77836, Value(0.9)); Jmax(num(t183651), (num(base11_77842) - 3.4)); })));
}
double L5_77850 = (200.0 * num(({ const Value t183652[] = {z_77841, Value(78.0), Value(110.0)}; call(G.ease_267, undefined, t183652, uint32_t(3)); })));
Value y_77851 = f12654(B14_77846, base11_77842, V5_77836, z_77841, soft9_77839, low9_77837, more8_77838, R6_77847);
if ((L5_77850 > 20.0)) {
{
Value b0_77853 = ({ const Value t183653[] = {w_77845, Value((num(X_77840) - L5_77850))}; call(G.shoreAt_2752, undefined, t183653, uint32_t(2)); }); Value b1_77854 = ({ const Value t183654[] = {w_77845, add(X_77840, Value(L5_77850))}; call(G.shoreAt_2752, undefined, t183654, uint32_t(2)); });
if ((std::fabs((num(b1_77854) - num(b0_77853))) > 60.0)) {
{
(void)(y_77851 = ({ double t183656 = (num(({ Value t183655 = f12654(b0_77853, base11_77842, V5_77836, z_77841, soft9_77839, low9_77837, more8_77838, R6_77847); add(t183655, f12654(b1_77854, base11_77842, V5_77836, z_77841, soft9_77839, low9_77837, more8_77838, R6_77847)); })) / 2.0); add(Value(t183656), y_77851); }));
for (Walk t183657(listed({Value(0.25), Value(0.5), Value(0.75)})); t183657.next();) { Value e_77855 = t183657.now();
(void)(y_77851 = ({ Value t183661 = y_77851; add(t183661, ({ Value t183660 = f12654(({ const Value t183658[] = {w_77845, Value((num(X_77840) - (L5_77850 * num(e_77855))))}; call(G.shoreAt_2752, undefined, t183658, uint32_t(2)); }), base11_77842, V5_77836, z_77841, soft9_77839, low9_77837, more8_77838, R6_77847); add(t183660, f12654(({ const Value t183659[] = {w_77845, add(X_77840, Value((L5_77850 * num(e_77855))))}; call(G.shoreAt_2752, undefined, t183659, uint32_t(2)); }), base11_77842, V5_77836, z_77841, soft9_77839, low9_77837, more8_77838, R6_77847)); })); }));
}
(void)(y_77851 = Value((num(y_77851) / 8.0)));
}
}
}
}
return ({ const Value t183662[] = {Value((num(V5_77836) - 3.0)), ({ Value t183663 = y_77851; add(t183663, Value(((2.0 + (num(z_77841) * 0.003)) * num(q2_77848)))); }), ({ const Value t183664[] = {Value((num(z_77841) - num(B14_77846))), Value(((-12.0) - (num(z_77841) * 0.05))), Value((8.0 + (num(z_77841) * 0.05)))}; call(G.ease_267, undefined, t183664, uint32_t(3)); })}; call(G.mix3_265, undefined, t183662, uint32_t(3)); });
}
// function 88293
Value w12690(const Call& c) { (void)c;   const Value w_78025 = c.fn->held_()[0]; const double H7_78026 = num(c.fn->held_()[1]);  Value __78038 = c[0]; Value e_78039 = c[1]; 
return listed({Value(((num(w_78025) * num(e_78039)) / 40.0)), Value(((H7_78026 * 0.62) + (double(i32(num(e_78039)) & i32(1.0)) * 0.35)))});
}
// function 88405
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     const Value t184053 = listOf(c[0]); Value k_78068 = element(t184053, 0.0); Value f3_78069 = element(t184053, 1.0); 
return listed({k_78068, (truthy(({ const Value t184055 = G.FLOAT_2770; ({ const Value t184056[] = {k_78068}; invoke(t184055, NM(443), SITE(116540), t184056, uint32_t(1)); }); })) ? f3_78069 : ({ const Value t184054[] = {f3_78069}; call(G.ashore_2771, undefined, t184054, uint32_t(1)); }))});
}
// species 88531
Value w12713(const Call& c) { (void)c;     Value r4_78101 = c[0]; 
return (less(r4_78101, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78101, Value(0.8), 0) ? listed({TX(1979), Value(12.0), Value(22.0)}) : listed({TX(24), Value(1.2), Value(3.0)})));
}
// shown 90245
Value w12869(const Call& c) { (void)c;     Value K2_78756 = c[0]; Value a2_78757 = c[1]; Value draw5_78758 = c[2]; 
if (less(a2_78757, Value(0.015), 0)) {
return undefined;
}
Value was_78759 = get(get(K2_78756, NM(186), SITE(117274)), NM(30), SITE(117275));
(void)({ Value t185341 = get(K2_78756, NM(186), SITE(117276)); ({ const double t185340 = (num(was_78759) * num(a2_78757)); set(t185341, NM(30), Value(t185340), SITE(117277)); t185340; }); });
(void)call(draw5_78758, undefined, nullptr, uint32_t(0));
(void)({ const Value t185342 = was_78759; set(get(K2_78756, NM(186), SITE(117278)), NM(30), t185342, SITE(117279)); t185342; });
return undefined;
}
// X 90850
Value f12921(double b_79138, Value a2_79126) { 
return add(a2_79126, Value(b_79138));
}
// locals 90987
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79245 = c[0]; Value q2_79246 = c[1]; Value T6_79247 = c[2]; 
bool talk3_79248 = less(({ const Value t187051 = T6_79247; ({ const Value t187052[] = {Value(1.0)}; invoke(t187051, NM(61), SITE(118396), t187052, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_79248) {
{
{ double j_79249 = 0.0;
for (; ({ double t187056 = j_79249; (t187056 < (2.0 + double(i32((num(({ const Value t187054 = T6_79247; ({ const Value t187055[] = {Value(2.0)}; invoke(t187054, NM(61), SITE(118397), t187055, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79249 = (j_79249 + 1.0))) {
(void)({ const Value t187057 = K2_79245; ({ const Value t187058[] = {({ Value t187059 = get(q2_79246, NM(103), SITE(118398)); add(t187059, Value((j_79249 * 1.3))); }), get(q2_79246, NM(493), SITE(118399)), ({ Obj* t187060 = object(6); copyInto(t187060, ({ const Value t187061 = K2_79245; ({ const Value t187062[] = {({ Value t187063 = get(q2_79246, NM(495), SITE(118400)); add(t187063, Value((j_79249 * 5.0))); })}; invoke(t187061, NM(631), SITE(118401), t187062, uint32_t(1)); }); })); t187060->put(NM(297), Value((less(({ const Value t187064 = T6_79247; ({ const Value t187065[] = {Value((10.0 + j_79249))}; invoke(t187064, NM(61), SITE(118402), t187065, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t187060->put(NM(469), ({ Value t187067 = G.HATS2_2865; element(t187067, Jmod(num(({ Value t187066 = get(q2_79246, NM(495), SITE(118403)); add(t187066, Value(j_79249)); })), 4.0)); })); t187060->put(NM(361), (((j_79249 == 1.0) && (std::sin((num(get(K2_79245, NM(502), SITE(118404))) * 0.7)) > 0.7)) ? TX(1413) : TX(500))); t187060->put(NM(84), ((j_79249 == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); t187060->put(NM(370), Value((truthy(j_79249) ? (-1.0) : 1.0))); Value{t187060}; })}; invoke(t187057, NM(505), SITE(118405), t187058, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t187068 = K2_79245; ({ const Value t187069[] = {q2_79246, Value(26.0), Value(1.1), ({ const Value t187070[] = {K2_79245, Value(Jmod(num(get(q2_79246, NM(495), SITE(118406))), 73.0))}; call(G.cowboy_2866, undefined, t187070, uint32_t(2)); }), (less(({ const Value t187071 = T6_79247; ({ const Value t187072[] = {Value(3.0)}; invoke(t187071, NM(61), SITE(118407), t187072, uint32_t(1)); }); }), Value(0.5), 0) ? TX(966) : null), (less(({ const Value t187076 = T6_79247; ({ const Value t187077[] = {Value(4.0)}; invoke(t187076, NM(61), SITE(118410), t187077, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t187073 = object(1); copyInto(t187073, ({ const Value t187074 = K2_79245; ({ const Value t187075[] = {add(get(q2_79246, NM(495), SITE(118408)), Value(3.0))}; invoke(t187074, NM(631), SITE(118409), t187075, uint32_t(1)); }); })); Value{t187073}; }) : null)}; invoke(t187068, NM(1598), SITE(118411), t187069, uint32_t(6)); }); });
}
return undefined;
}
// sweptShop 91351
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79412 = c[0]; Value i_79413 = c[1]; Value B14_79414 = c[2]; Value T6_79415 = c[3]; 
Value P15_79416 = ({ const Value t187527[] = {K2_79412, ({ const Value t187528 = B14_79414; ({ const Value t187529[] = {Value(0.0)}; invoke(t187528, NM(477), SITE(118708), t187529, uint32_t(1)); }); }), ({ const Value t187530 = B14_79414; ({ const Value t187531[] = {Value(0.0)}; invoke(t187530, NM(560), SITE(118709), t187531, uint32_t(1)); }); }), get(B14_79414, NM(302), SITE(118710)), get(T6_79415, NM(190), SITE(118711))}; call(G.pen4_2825, undefined, t187527, uint32_t(5)); }); const Value t187532 = K2_79412; needObject(t187532); Value c2_79418 = get(t187532, NM(186), SITE(118712)); Value L5_79419 = get(t187532, NM(207), SITE(118713)); Value n3_79420 = ({ const Value t187533 = get(i_79413, NM(91), SITE(118714)); truthy(t187533) ? t187533 : TX(5282); });
(void)({ const double t187534 = 1.0; set(c2_79418, NM(290), Value(t187534), SITE(118715)); t187534; });
(void)({ const Value t187535 = P15_79416; ({ const Value t187536[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f12972(listed({Value(232.0), Value(224.0), Value(204.0)}), K2_79412, T6_79415)}; invoke(t187535, NM(476), SITE(118716), t187536, uint32_t(5)); }); });
(void)({ const Value t187537 = T6_79415; ({ const Value t187538[] = {B14_79414}; invoke(t187537, NM(673), SITE(118717), t187538, uint32_t(1)); }); });
(void)({ const Value t187539 = P15_79416; ({ const Value t187540[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f12972(listed({Value(239.0), Value(232.0), Value(216.0)}), K2_79412, T6_79415)}; invoke(t187539, NM(476), SITE(118718), t187540, uint32_t(5)); }); });
(void)({ const Value t187541 = P15_79416; ({ const Value t187542[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t187543 = K2_79412; ({ const Value t187544[] = {({ const Value t187545 = K2_79412; ({ const Value t187546[] = {({ const Value t187547 = T6_79415; ({ const Value t187548[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t187547, NM(876), SITE(118719), t187548, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L5_79419, NM(65), SITE(118720)))))}; invoke(t187545, NM(556), SITE(118721), t187546, uint32_t(3)); }); })}; invoke(t187543, NM(555), SITE(118722), t187544, uint32_t(1)); }); }), Value(false)}; invoke(t187541, NM(476), SITE(118723), t187542, uint32_t(6)); }); });
double size2_79421 = Jmin(0.74, (15.0 / num(lengthOf(n3_79420, SITE(118724)))));
if (less(get(L5_79419, NM(65), SITE(118725)), Value(0.25), 1)) {
(void)({ const Value t187549[] = {K2_79412, P15_79416, n3_79420, Value((-1.7)), Value(3.86), Value(size2_79421), get(G.NEON2_2822, NM(1107), SITE(118726)), ({ const Value t187550[] = {K2_79412, get(i_79413, NM(492), SITE(118727))}; call(G.flick2_2829, undefined, t187550, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187549, uint32_t(8)); });
} else {
(void)({ const Value t187551 = P15_79416; ({ const Value t187552[] = {n3_79420, Value((-1.7)), Value(3.86), Value(size2_79421), f12972(listed({Value(128.0), Value(50.0), Value(36.0)}), K2_79412, T6_79415)}; invoke(t187551, NM(39), SITE(118728), t187552, uint32_t(5)); }); });
}
(void)({ const Value t187553 = P15_79416; ({ const Value t187554[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f12972(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79412, T6_79415)}; invoke(t187553, NM(476), SITE(118729), t187554, uint32_t(5)); }); });
(void)({ const Value t187555 = P15_79416; ({ const Value t187556[] = {TX(11893), Value(8.95), Value(0.6), Value(0.56), ({ const Value t187557 = K2_79412; ({ const Value t187558[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t187557, NM(555), SITE(118730), t187558, uint32_t(2)); }); })}; invoke(t187555, NM(39), SITE(118731), t187556, uint32_t(5)); }); });
(void)({ const Value t187559 = P15_79416; ({ const Value t187560[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f12972(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79412, T6_79415)}; invoke(t187559, NM(476), SITE(118732), t187560, uint32_t(5)); }); });
(void)({ const Value t187561 = P15_79416; ({ const Value t187562[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t187563 = K2_79412; ({ const Value t187564[] = {G.WHITE11_2818, Value(0.9)}; invoke(t187563, NM(555), SITE(118733), t187564, uint32_t(2)); }); })}; invoke(t187561, NM(39), SITE(118734), t187562, uint32_t(5)); }); });
return undefined;
}
// function 91817
Value w13024(const Call& c) { (void)c;     Value R6_79632 = c[0]; 
return Value((truthy(get(R6_79632, NM(184), SITE(118865))) ? 1.0 : 0.0));
}
// strat 92834
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value u_79792 = c[0]; 
if (less(u_79792, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_79793 = 1.0;
for (; ({ double t188157 = i_79793; less(Value(t188157), lengthOf(G.WAY3_2952, SITE(119077)), 0); }); (i_79793 = (i_79793 + 1.0))) {
if (less(u_79792, element(({ Value t188158 = G.WAY3_2952; element(t188158, i_79793); }), 0.0), 3)) {
{
const Value t188160 = listOf(({ Value t188159 = G.WAY3_2952; element(t188159, (i_79793 - 1.0)); })); Value a2_79794 = element(t188160, 0.0); Value h4_79795 = element(t188160, 1.0); const Value t188162 = listOf(({ Value t188161 = G.WAY3_2952; element(t188161, i_79793); })); Value b_79796 = element(t188162, 0.0); Value g_79797 = element(t188162, 1.0);
return ({ const Value t188163[] = {g_79797, h4_79795, Value(({ double t188164 = (num(u_79792) - num(b_79796)); (t188164 / (num(a2_79794) - num(b_79796))); }))}; call(G.mix3_265, undefined, t188163, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// rim 92849
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value X_79805 = c[0]; Value z_79806 = c[1]; Value base11_79807 = c[2]; Value k_79808 = c[3]; Value sd_79809 = c[4]; 
if (less(z_79806, Value(55.0), 0)) {
return base11_79807;
}
Value e_79810 = ({ const Value t188173[] = {sd_79809, X_79805}; call(G.edge5_2956, undefined, t188173, uint32_t(2)); }); Value top3_79811 = (less(z_79806, Value(300.0), 0) ? base11_79807 : Value((num(base11_79807) - 3.0))); double low9_79812 = (G.RIM2_2949 - num(top3_79811));
if (less(z_79806, e_79810, 0)) {
return Value(({ Value t188178 = add(base11_79807, Value(({ double t188175 = (0.4 + (0.012 * (num(z_79806) - 53.0))); (t188175 * num(({ const Value t188174[] = {sd_79809, k_79808, Value((num(X_79805) / 60.0))}; call(G.noise_269, undefined, t188174, uint32_t(3)); }))); }))); (num(t188178) - ({ double t188177 = (num(z_79806) * 0.055); (t188177 * num(({ const Value t188176[] = {Value((num(z_79806) - num(e_79810))), Value((-34.0)), Value(0.0)}; call(G.ease_267, undefined, t188176, uint32_t(3)); }))); })); }));
}
if (less(z_79806, Value(5000.0), 0)) {
{
double at19_79813 = (less(z_79806, Value(100.0), 0) ? 0.0 : (less(z_79806, Value(1000.0), 0) ? 1.0 : 2.0)); double w_79814 = ((num(z_79806) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at19_79813))) + 220.0); double q2_79815 = ({ double t188183 = ({ double t188181 = (Jpow(num(({ const Value t188179[] = {sd_79809, add(Value(1964.0), k_79808), Value((num(X_79805) / w_79814))}; call(G.ridge3_2954, undefined, t188179, uint32_t(3)); })), 1.5) * 0.8); (t188181 + (0.24 * num(({ const Value t188180[] = {sd_79809, add(Value(1970.0), k_79808), Value((num(X_79805) / (w_79814 * 0.3)))}; call(G.ridge3_2954, undefined, t188180, uint32_t(3)); })))); }); (t188183 + (0.05 * num(({ const Value t188182[] = {sd_79809, add(Value(1975.0), k_79808), Value((num(X_79805) / (w_79814 * 0.08)))}; call(G.noise_269, undefined, t188182, uint32_t(3)); })))); }); double u_79816 = (less(z_79806, Value(100.0), 0) ? (-0.4) : (less(z_79806, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_79815)) : (less(z_79806, Value(2000.0), 0) ? (0.1 + (0.95 * q2_79815)) : (0.28 + (0.72 * q2_79815)))));
return Value(((num(({ const Value t188184[] = {Value(u_79816)}; call(G.strat_2953, undefined, t188184, uint32_t(1)); })) - low9_79812) - ((u_79816 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_79806, Value(9000.0), 0)) {
{
double q2_79817 = ({ double t188189 = ({ double t188187 = (Jpow(num(({ const Value t188185[] = {sd_79809, Value(1980.0), Value((num(X_79805) / 3300.0))}; call(G.ridge3_2954, undefined, t188185, uint32_t(3)); })), 1.4) * 0.62); (t188187 + (0.34 * num(({ const Value t188186[] = {sd_79809, Value(1981.0), Value((num(X_79805) / 1250.0))}; call(G.ridge3_2954, undefined, t188186, uint32_t(3)); })))); }); (t188189 + (0.1 * num(({ const Value t188188[] = {sd_79809, Value(1982.0), Value((num(X_79805) / 420.0))}; call(G.ridge3_2954, undefined, t188188, uint32_t(3)); })))); });
return ({ const Value t188190[] = {Value((0.12 + (0.82 * q2_79817)))}; call(G.strat_2953, undefined, t188190, uint32_t(1)); });
}
}
if (less(z_79806, Value(20000.0), 0)) {
{
double q2_79818 = (0.5 + (0.5 * num(({ const Value t188191[] = {sd_79809, Value(1983.0), Value((num(X_79805) / 5200.0))}; call(G.noise_269, undefined, t188191, uint32_t(3)); })))); double g_79819 = ({ double t188194 = (num(({ const Value t188192[] = {sd_79809, Value(1984.0), Value((num(X_79805) / 1700.0))}; call(G.ridge3_2954, undefined, t188192, uint32_t(3)); })) * 0.5); (t188194 + (0.5 * num(({ const Value t188193[] = {sd_79809, Value(1985.0), Value((num(X_79805) / 620.0))}; call(G.ridge3_2954, undefined, t188193, uint32_t(3)); })))); });
return ({ Value t188197 = ({ const Value t188195[] = {Value(((0.74 + (0.42 * q2_79818)) - (0.3 * (1.0 - g_79819))))}; call(G.strat_2953, undefined, t188195, uint32_t(1)); }); add(t188197, ({ const Value t188196[] = {z_79806}; call(G.dip_2955, undefined, t188196, uint32_t(1)); })); });
}
}
return Value(({ double t188201 = ({ double t188199 = (G.RIM2_2949 + 262.0); (t188199 + (40.0 * num(({ const Value t188198[] = {sd_79809, Value(1986.0), Value((num(X_79805) / 16000.0))}; call(G.noise_269, undefined, t188198, uint32_t(3)); })))); }); (t188201 + (12.0 * num(({ const Value t188200[] = {sd_79809, Value(1987.0), Value((num(X_79805) / 3000.0))}; call(G.noise_269, undefined, t188200, uint32_t(3)); })))); }));
}
// kit3 93372
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79892 = c[0]; Value T6_79893 = c[1]; Value o_79894 = c[2]; 
return ({ const Value t188264 = global(NM(50), SITE(119105)); ({ const Value t188265[] = {f477(({ const Value t188266[] = {K2_79892}; call(G.wintry_2977, undefined, t188266, uint32_t(1)); }), T6_79893, o_79894), made(SHAPE(507), {K2_79892})}; invoke(t188264, NM(55), SITE(119106), t188265, uint32_t(2)); }); });
}
// fighter 93462
Value w13125(const Call& c) { (void)c;     Value P15_79985 = c[0]; Value a2_79986 = c[1]; Value b_79987 = c[2]; Value t188436 = c[3]; if (t188436.undef()) t188436 = Value(1.0); Value k_79988 = t188436; Value t188437 = c[4]; if (t188437.undef()) t188437 = Value(0.0); Value up6_79989 = t188437; 
Value R6_79990 = Value(function(w13126, "R6", 2, {a2_79986, up6_79989, k_79988, b_79987}, 2)); Value q2_79991 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t188438 = P15_79985; ({ const Value t188439[] = {({ const Value t188440 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t188441[] = {Value(function(w13127, "", 1, {R6_79990}, 2))}; invoke(t188440, NM(16), SITE(119221), t188441, uint32_t(1)); }); }), q2_79991}; invoke(t188438, NM(562), SITE(119222), t188439, uint32_t(2)); }); });
(void)({ const Value t188442 = P15_79985; ({ const Value t188443[] = {({ const Value t188444 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t188445[] = {Value(function(w13128, "", 1, {R6_79990}, 2))}; invoke(t188444, NM(16), SITE(119223), t188445, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t188442, NM(562), SITE(119224), t188443, uint32_t(2)); }); });
(void)({ const Value t188446 = P15_79985; ({ const Value t188447[] = {({ const Value t188448 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t188449[] = {Value(function(w13129, "", 1, {R6_79990}, 2))}; invoke(t188448, NM(16), SITE(119225), t188449, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t188446, NM(562), SITE(119226), t188447, uint32_t(2)); }); });
(void)({ const Value t188450 = P15_79985; ({ const Value t188451[] = {({ const Value t188452 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t188453[] = {Value(function(w13130, "", 1, {R6_79990}, 2))}; invoke(t188452, NM(16), SITE(119227), t188453, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t188450, NM(562), SITE(119228), t188451, uint32_t(3)); }); });
if (!truthy(up6_79989)) {
for (Walk t188454(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t188454.next();) { const Value t188455 = listOf(t188454.now()); Value x_79998 = element(t188455, 0.0); Value r4_79999 = element(t188455, 1.0);
{
(void)({ const Value t188456 = P15_79985; ({ const Value t188457[] = {listed({listed({({ const Value t188458[] = {x_79998, Value(1.4)}; call(R6_79990, undefined, t188458, uint32_t(2)); }), ({ const Value t188459[] = {x_79998, r4_79999}; call(R6_79990, undefined, t188459, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_79985, NM(302), SITE(119229)))) * num(k_79988))))}; invoke(t188456, NM(210), SITE(119230), t188457, uint32_t(3)); }); });
(void)({ const Value t188460 = P15_79985; ({ Arr* t188461 = array(4); spread(t188461, ({ const Value t188462[] = {x_79998, r4_79999}; call(R6_79990, undefined, t188462, uint32_t(2)); })); t188461->push(Value((num(r4_79999) * num(k_79988)))); t188461->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t188461->push(Value(false)); const Value t188461r = invoke(t188460, NM(349), SITE(119231), t188461->a, uint32_t(t188461->n)); keep(t188461); t188461r; }); });
}
}
}
return undefined;
}
// function 93681
Value w13149(const Call& c) { (void)c;   const Value c2_80139 = c.fn->held_()[0]; const Value P15_80138 = c.fn->held_()[1];  Value p_80143 = c[0]; Value e_80144 = c[1]; 
return ({ const Value t188875 = c2_80139; const Value t188876 = element(t188875, (truthy(e_80144) ? TX(257) : TX(258))); ({ const Value t188877[] = {({ const Value t188878 = P15_80138; ({ const Value t188879[] = {element(p_80143, 0.0)}; invoke(t188878, NM(477), SITE(119447), t188879, uint32_t(1)); }); }), ({ const Value t188880 = P15_80138; ({ const Value t188881[] = {element(p_80143, 1.0)}; invoke(t188880, NM(560), SITE(119448), t188881, uint32_t(1)); }); })}; call(t188876, t188875, t188877, uint32_t(2)); }); });
}
// function 93682
Value w13150(const Call& c) { (void)c;   const Value c2_80139 = c.fn->held_()[0]; const Value P15_80138 = c.fn->held_()[1];  Value p_80145 = c[0]; 
return ({ const Value t188882 = c2_80139; ({ const Value t188883[] = {({ const Value t188884 = P15_80138; ({ const Value t188885[] = {element(p_80145, 0.0)}; invoke(t188884, NM(477), SITE(119449), t188885, uint32_t(1)); }); }), ({ const Value t188886 = P15_80138; ({ const Value t188887[] = {element(p_80145, 1.0)}; invoke(t188886, NM(560), SITE(119450), t188887, uint32_t(1)); }); })}; invoke(t188882, NM(276), SITE(119451), t188883, uint32_t(2)); }); });
}
// slotgate 93718
Value w13154(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80170 = c[0]; Value i_80171 = c[1]; Value T6_80172 = c[2]; 
Value P15_80173 = ({ const Value t188920[] = {K2_80170, T6_80172, made(SHAPE(272), {Value((less(({ const Value t188921 = T6_80172; ({ const Value t188922[] = {Value(1.0)}; invoke(t188921, NM(61), SITE(119464), t188922, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188920, uint32_t(3)); }); Value s2_80174 = get(i_80171, NM(492), SITE(119465)); Value top3_80175 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_80176 = 0.0;
for (; (e_80176 <= 26.0); (e_80176 = (e_80176 + 1.0))) {
{
double u_80177 = (e_80176 / 26.0);
(void)({ const Value t188924 = top3_80175; ({ const Value t188925[] = {listed({Value(((-62.0) + (124.0 * u_80177))), Value(({ double t188932 = ({ double t188930 = ({ double t188928 = ({ double t188926 = (11.0 + (3.0 * std::sin(num(add(Value((u_80177 * 7.0)), s2_80174))))); (t188926 + (2.4 * std::sin(((u_80177 * 17.0) + (num(s2_80174) * 2.0))))); }); (t188928 * num(({ const Value t188927[] = {Value(u_80177), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t188927, uint32_t(3)); }))); }); (t188930 * (1.0 - num(({ const Value t188929[] = {Value(u_80177), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t188929, uint32_t(3)); })))); }); (t188932 + (1.1 * num(({ const Value t188931[] = {s2_80174, Value(e_80176)}; call(G.hash_268, undefined, t188931, uint32_t(2)); })))); }))})}; invoke(t188924, NM(2), SITE(119466), t188925, uint32_t(1)); }); });
}
} }
(void)({ const Value t188933 = top3_80175; ({ const Value t188934[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t188933, NM(2), SITE(119467), t188934, uint32_t(1)); }); });
(void)({ const Value t188935[] = {K2_80170, P15_80173, top3_80175, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2990, undefined, t188935, uint32_t(6)); });
(void)({ const Value t188936 = get(K2_80170, NM(186), SITE(119468)); invoke(t188936, NM(35), SITE(119469), nullptr, uint32_t(0)); });
(void)({ const Value t188937 = P15_80173; ({ const Value t188938[] = {({ const Value t188939 = top3_80175; ({ const Value t188940[] = {Value(function(w13155, "", 1, {}, 2))}; invoke(t188939, NM(16), SITE(119470), t188940, uint32_t(1)); }); })}; invoke(t188937, NM(314), SITE(119471), t188938, uint32_t(1)); }); });
(void)({ const Value t188941 = get(K2_80170, NM(186), SITE(119472)); invoke(t188941, NM(121), SITE(119473), nullptr, uint32_t(0)); });
(void)({ const Value t188942 = P15_80173; ({ const Value t188943[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t188942, NM(562), SITE(119474), t188943, uint32_t(3)); }); });
(void)({ const Value t188944 = P15_80173; ({ const Value t188945[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t188946 = K2_80170; ({ const Value t188947[] = {({ const Value t188948 = get(K2_80170, NM(207), SITE(119475)); ({ const Value t188949[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t188948, NM(193), SITE(119476), t188949, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K2_80170, NM(207), SITE(119477)), NM(576), SITE(119478))))))}; invoke(t188946, NM(555), SITE(119479), t188947, uint32_t(2)); }); }), Value(false)}; invoke(t188944, NM(562), SITE(119480), t188945, uint32_t(3)); }); });
(void)({ const Value t188950 = get(K2_80170, NM(186), SITE(119481)); invoke(t188950, NM(40), SITE(119482), nullptr, uint32_t(0)); });
(void)({ const Value t188951[] = {K2_80170, i_80171, Value((num(get(i_80171, NM(493), SITE(119483))) - 1.0)), listed({listed({Value((-17.0)), TX(1735), TX(12602)}), listed({Value((-24.0)), TX(1735), TX(12602)}), listed({Value(16.0), TX(11712), TX(12839)})})}; call(G.cars2_2985, undefined, t188951, uint32_t(4)); });
(void)({ const Value t188952[] = {K2_80170, i_80171, Value((num(get(i_80171, NM(493), SITE(119484))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1948), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(276), {Value(1.0), TX(511)})}), listed({Value(2.6), made(SHAPE(1947), {TX(1413), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(272), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1949), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2984, undefined, t188952, uint32_t(4)); });
(void)({ const Value t188953 = P15_80173; ({ const Value t188954[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t188953, NM(476), SITE(119485), t188954, uint32_t(5)); }); });
(void)({ const Value t188955 = P15_80173; ({ const Value t188956[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t188955, NM(476), SITE(119486), t188956, uint32_t(5)); }); });
(void)({ const Value t188957 = P15_80173; ({ const Value t188958[] = {TX(12840), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t188957, NM(39), SITE(119487), t188958, uint32_t(4)); }); });
return undefined;
}
// function 93844
Value w13167(const Call& c) { (void)c;   Box* e_80250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_80253 = c[0]; 
return Value(({ Value t189169 = f13166(element(element(p_80253, 0.0), 0.0)); equal(t189169, e_80250->v); }));
}
// beaverpond 94198
Value w13196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80438 = c[0]; Value i_80439 = c[1]; Value T6_80440 = c[2]; 
Value P15_80441 = ({ const Value t189750[] = {K2_80438, T6_80440}; call(G.kit3_2978, undefined, t189750, uint32_t(2)); }); Value sky3_80442 = ({ const Value t189751 = K2_80438; ({ const Value t189752[] = {({ const Value t189753 = K2_80438; ({ const Value t189754[] = {get(get(K2_80438, NM(207), SITE(119995)), NM(579), SITE(119996)), get(get(K2_80438, NM(207), SITE(119997)), NM(104), SITE(119998)), Value(0.4)}; invoke(t189753, NM(556), SITE(119999), t189754, uint32_t(3)); }); })}; invoke(t189751, NM(555), SITE(120000), t189752, uint32_t(1)); }); });
(void)({ const Value t189755 = P15_80441; ({ const Value t189756[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky3_80442}; invoke(t189755, NM(562), SITE(120001), t189756, uint32_t(2)); }); });
(void)({ const Value t189757 = P15_80441; ({ const Value t189758[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t189759 = K2_80438; ({ const Value t189760[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t189759, NM(584), SITE(120002), t189760, uint32_t(1)); }); }), Value(1.6)}; invoke(t189757, NM(210), SITE(120003), t189758, uint32_t(3)); }); });
{ double e_80443 = 0.0;
for (; (e_80443 < 26.0); (e_80443 = (e_80443 + 1.0))) {
{
double a2_80444 = ((-33.0) + (e_80443 * 2.5));
(void)({ const Value t189762 = P15_80441; ({ const Value t189763[] = {listed({listed({listed({Value((a2_80444 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t189764[] = {Value(e_80443), Value(3.0)}; call(G.hash_268, undefined, t189764, uint32_t(2)); })))))}), listed({Value((a2_80444 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t189765[] = {Value(e_80443), Value(4.0)}; call(G.hash_268, undefined, t189765, uint32_t(2)); })))))})})}), (truthy(double(i32(e_80443) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_80441, NM(302), SITE(120004))))))}; invoke(t189762, NM(210), SITE(120005), t189763, uint32_t(3)); }); });
}
} }
(void)({ const Value t189766 = P15_80441; ({ const Value t189767[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t189766, NM(562), SITE(120006), t189767, uint32_t(2)); }); });
(void)({ const Value t189768 = P15_80441; ({ const Value t189769[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t189768, NM(210), SITE(120007), t189769, uint32_t(3)); }); });
for (Walk t189770(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t189770.next();) { const Value t189771 = listOf(t189770.now()); Value a2_80445 = element(t189771, 0.0); Value h4_80446 = element(t189771, 1.0);
(void)({ const Value t189772 = P15_80441; ({ const Value t189773[] = {listed({listed({listed({a2_80445, Value(0.3)}), listed({add(a2_80445, Value(0.2)), h4_80446})}), listed({listed({add(a2_80445, Value(0.1)), Value((num(h4_80446) * 0.6))}), listed({add(a2_80445, Value(1.0)), Value((num(h4_80446) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t189772, NM(210), SITE(120008), t189773, uint32_t(3)); }); });
}
if ((less(get(get(K2_80438, NM(207), SITE(120009)), NM(630), SITE(120010)), Value((-8.0)), 1) && less(get(K2_80438, NM(613), SITE(120011)), Value(0.4), 0))) {
{
Value q2_80447 = ({ const Value t189774[] = {K2_80438, Value(7.0), Value(0.5), ({ const Value t189775 = T6_80440; ({ const Value t189776[] = {Value(3.0)}; invoke(t189775, NM(61), SITE(120012), t189776, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t189774, uint32_t(4)); }); Value a2_80448 = add(get(q2_80447, NM(7), SITE(120013)), Value(3.0));
(void)({ const Value t189777 = P15_80441; ({ const Value t189778[] = {listed({listed({Value((num(a2_80448) - 0.5)), Value(0.9)}), listed({Value((num(a2_80448) - 0.2)), Value(1.15)}), listed({add(a2_80448, Value(0.4)), Value(1.12)}), listed({add(a2_80448, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t189777, NM(562), SITE(120014), t189778, uint32_t(3)); }); });
(void)({ const Value t189779 = P15_80441; ({ const Value t189780[] = {listed({listed({listed({Value((num(a2_80448) - (0.5 * num(get(q2_80447, NM(370), SITE(120015)))))), Value(0.9)}), listed({Value((num(a2_80448) - (4.0 * num(get(q2_80447, NM(370), SITE(120016)))))), Value(0.8)})})}), ({ const Value t189781 = K2_80438; ({ const Value t189782[] = {({ const Value t189783 = K2_80438; ({ const Value t189784[] = {get(get(K2_80438, NM(207), SITE(120017)), NM(104), SITE(120018)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_80438, NM(207), SITE(120019)), NM(576), SITE(120020)))))}; invoke(t189783, NM(556), SITE(120021), t189784, uint32_t(3)); }); }), Value(0.4)}; invoke(t189781, NM(555), SITE(120022), t189782, uint32_t(2)); }); }), Value(1.0)}; invoke(t189779, NM(210), SITE(120023), t189780, uint32_t(3)); }); });
}
}
return undefined;
}
// boneyard 94406
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80553 = c[0]; Value i_80554 = c[1]; Value T6_80555 = c[2]; 
Value P15_80556 = ({ const Value t190097[] = {K2_80553, T6_80555, made(SHAPE(1565), {({ const Value t190098 = K2_80553; ({ const Value t190099[] = {Value(0.9), get(T6_80555, NM(302), SITE(120222))}; invoke(t190098, NM(34), SITE(120223), t190099, uint32_t(2)); }); }), Value((less(({ const Value t190100 = T6_80555; ({ const Value t190101[] = {Value(1.0)}; invoke(t190100, NM(61), SITE(120224), t190101, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190097, uint32_t(3)); }); Value C7_80557 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_80558 = 2.0;
for (; (q2_80558 >= 0.0); (q2_80558 = (q2_80558 - 1.0))) {
{ double e_80559 = 0.0;
for (; (e_80559 < 4.0); (e_80559 = (e_80559 + 1.0))) {
{
Value s2_80560 = ({ Value t190105 = ({ Value t190104 = get(i_80554, NM(492), SITE(120225)); add(t190104, Value((e_80559 * 3.0))); }); add(t190105, Value((q2_80558 * 7.0))); }); Value len3_80561 = ({ Value t190106 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t190106, double(i32(double(i32(num(s2_80560)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t190107[] = {P15_80556, Value(({ double t190110 = ({ double t190108 = ((-118.0) + (e_80559 * 58.0)); (t190108 + (q2_80558 * 15.0)); }); (t190110 + (8.0 * num(({ const Value t190109[] = {s2_80560, Value(1.0)}; call(G.hash_268, undefined, t190109, uint32_t(2)); })))); })), Value(((q2_80558 * 5.4) - 1.0)), len3_80561, element(C7_80557, Jmod(num(s2_80560), 7.0)), s2_80560, made(SHAPE(1956), {Value(true)})}; call(G.liner_2992, undefined, t190107, uint32_t(7)); });
}
} }
} }
(void)({ const Value t190111[] = {K2_80553, i_80554, Value((num(get(i_80554, NM(493), SITE(120226))) - 1.0)), listed({listed({Value((-24.0)), TX(1735), TX(11780)})})}; call(G.cars2_2985, undefined, t190111, uint32_t(4)); });
return undefined;
}
// blimphall 94497
Value w13221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80607 = c[0]; Value i_80608 = c[1]; Value T6_80609 = c[2]; 
Value P15_80610 = ({ const Value t190261[] = {K2_80607, T6_80609, made(SHAPE(1565), {({ const Value t190262 = K2_80607; ({ const Value t190263[] = {Value(0.5), get(T6_80609, NM(302), SITE(120308))}; invoke(t190262, NM(34), SITE(120309), t190263, uint32_t(2)); }); }), Value((less(({ const Value t190264 = T6_80609; ({ const Value t190265[] = {Value(1.0)}; invoke(t190264, NM(61), SITE(120310), t190265, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190261, uint32_t(3)); }); Value l_80611 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_80614 = 0.0;
for (; (e_80614 <= 16.0); (e_80614 = (e_80614 + 1.0))) {
{
double a2_80615 = (M_PI * (1.0 - (e_80614 / 16.0)));
(void)({ const Value t190267 = l_80611; ({ const Value t190268[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_80615)))), Value((56.0 * Jpow(std::sin(a2_80615), 0.8)))})}; invoke(t190267, NM(2), SITE(120311), t190268, uint32_t(1)); }); });
}
} }
(void)({ const Value t190269 = l_80611; ({ const Value t190270[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t190269, NM(2), SITE(120312), t190270, uint32_t(1)); }); });
(void)({ const Value t190271 = P15_80610; ({ const Value t190272[] = {l_80611, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t190271, NM(562), SITE(120313), t190272, uint32_t(2)); }); });
(void)({ const Value t190273 = P15_80610; ({ const Value t190274[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t190273, NM(210), SITE(120314), t190274, uint32_t(3)); }); });
(void)({ const Value t190275 = P15_80610; ({ const Value t190276[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t190275, NM(562), SITE(120315), t190276, uint32_t(2)); }); });
(void)({ const Value t190277 = P15_80610; ({ const Value t190278[] = {({ const Value t190279 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t190280[] = {Value(function(w13222, "", 1, {}, 2))}; invoke(t190279, NM(16), SITE(120316), t190280, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t190277, NM(210), SITE(120317), t190278, uint32_t(3)); }); });
double b_80612 = (20.0 + (1.2 * std::sin((num(get(K2_80607, NM(502), SITE(120318))) * 0.3)))); double a0_80613 = 112.0;
(void)({ const Value t190281 = P15_80610; ({ const Value t190282[] = {Value(a0_80613), Value(b_80612), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t190281, NM(564), SITE(120319), t190282, uint32_t(5)); }); });
(void)({ const Value t190283 = P15_80610; ({ const Value t190284[] = {listed({listed({Value((a0_80613 - 28.0)), Value((b_80612 - 2.0))}), listed({Value(a0_80613), Value((b_80612 - 8.2))}), listed({Value((a0_80613 + 28.0)), Value((b_80612 - 2.0))}), listed({Value((a0_80613 + 20.0)), Value((b_80612 - 5.6))}), listed({Value(a0_80613), Value((b_80612 - 8.4))}), listed({Value((a0_80613 - 20.0)), Value((b_80612 - 5.6))})}), Value(0.2)}; invoke(t190283, NM(215), SITE(120320), t190284, uint32_t(2)); }); });
(void)({ const Value t190285 = P15_80610; ({ const Value t190286[] = {Value((a0_80613 - 5.0)), Value((b_80612 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t190285, NM(476), SITE(120321), t190286, uint32_t(5)); }); });
(void)({ const Value t190287 = P15_80610; ({ const Value t190288[] = {listed({listed({Value((a0_80613 + 22.0)), Value((b_80612 + 4.0))}), listed({Value((a0_80613 + 29.0)), Value((b_80612 + 10.0))}), listed({Value((a0_80613 + 34.0)), Value((b_80612 + 10.0))}), listed({Value((a0_80613 + 30.0)), Value((b_80612 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t190287, NM(562), SITE(120322), t190288, uint32_t(2)); }); });
(void)({ const Value t190289 = P15_80610; ({ const Value t190290[] = {listed({listed({listed({Value((a0_80613 - 34.0)), Value((-6.0))}), listed({Value((a0_80613 - 34.0)), Value((b_80612 + 1.0))}), listed({Value((a0_80613 - 29.0)), Value(b_80612)})})}), get(P15_80610, NM(190), SITE(120323)), Value(1.2)}; invoke(t190289, NM(210), SITE(120324), t190290, uint32_t(3)); }); });
(void)({ const Value t190291 = P15_80610; ({ const Value t190292[] = {Value((a0_80613 - 34.0)), Value((b_80612 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190291, NM(133), SITE(120325), t190292, uint32_t(4)); }); });
return undefined;
}
// function 94534
Value w13227(const Call& c) { (void)c;   Box* e_80630 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_80641 = c[0]; 
return Value((num(v_80641) * (1.03 - (0.02 * num(e_80630->v)))));
}
// golfcart 95429
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81235 = c[0]; Value q2_81236 = c[1]; Value T6_81237 = c[2]; 
Value g_81238 = ({ const Value t191794[] = {K2_81235, Value(60.0), Value(4.2), Value((num(({ const Value t191795 = T6_81237; ({ const Value t191796[] = {Value(1.0)}; invoke(t191795, NM(61), SITE(121275), t191796, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191794, uint32_t(4)); }); const Value t191800 = listOf(({ const Value t191797 = T6_81237; ({ const Value t191798[] = {({ Value t191799 = get(q2_81236, NM(103), SITE(121276)); add(t191799, get(g_81238, NM(7), SITE(121277))); })}; invoke(t191797, NM(81), SITE(121278), t191798, uint32_t(1)); }); })); Value x_81239 = element(t191800, 0.0); Value y_81240 = element(t191800, 1.0); Value P15_81241 = ({ Value t191802 = ({ Obj* t191801 = object(3); copyInto(t191801, T6_81237); t191801->put(NM(7), x_81239); t191801->put(NM(8), y_81240); Value{t191801}; }); f477(K2_81235, t191802, made(SHAPE(272), {get(g_81238, NM(370), SITE(121279))})); });
(void)({ const Value t191803 = T6_81237; ({ const Value t191804[] = {x_81239, y_81240, Value(1.4)}; invoke(t191803, NM(239), SITE(121280), t191804, uint32_t(3)); }); });
(void)({ const Value t191805 = P15_81241; ({ const Value t191806[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t191805, NM(476), SITE(121281), t191806, uint32_t(5)); }); });
(void)({ const Value t191807[] = {K2_81235, get(q2_81236, NM(493), SITE(121282)), ({ const Value t191808 = P15_81241; ({ const Value t191809[] = {Value((-0.3))}; invoke(t191808, NM(477), SITE(121283), t191809, uint32_t(1)); }); }), ({ const Value t191810 = P15_81241; ({ const Value t191811[] = {Value(0.36)}; invoke(t191810, NM(560), SITE(121284), t191811, uint32_t(1)); }); }), get(q2_81236, NM(495), SITE(121285)), made(SHAPE(1582), {TX(2385), ({ const Value t191812 = get(g_81238, NM(370), SITE(121286)); truthy(t191812) ? t191812 : Value(1.0); }), Value(1.0), TX(2285)})}; call(G.manAt_3005, undefined, t191807, uint32_t(6)); });
(void)({ const Value t191813 = P15_81241; ({ const Value t191814[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_81241, NM(190), SITE(121287)), Value(1.0)}; invoke(t191813, NM(210), SITE(121288), t191814, uint32_t(3)); }); });
(void)({ const Value t191815 = P15_81241; ({ const Value t191816[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t191815, NM(562), SITE(121289), t191816, uint32_t(2)); }); });
(void)({ const Value t191817 = P15_81241; ({ const Value t191818[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_81241, NM(190), SITE(121290)), Value(1.0)}; invoke(t191817, NM(210), SITE(121291), t191818, uint32_t(3)); }); });
(void)({ const Value t191819 = P15_81241; ({ const Value t191820[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t191819, NM(476), SITE(121292), t191820, uint32_t(5)); }); });
for (Walk t191821(listed({Value((-0.8)), Value(0.85)})); t191821.next();) { Value a2_81242 = t191821.now();
(void)({ const Value t191822 = P15_81241; ({ const Value t191823[] = {a2_81242, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191822, NM(349), SITE(121293), t191823, uint32_t(4)); }); });
}
return undefined;
}
// function 95537
Value w13342(const Call& c) { (void)c;     Value a2_81288 = c[0]; 
return listed({listed({a2_81288, Value(0.0)}), listed({Value((num(a2_81288) - 0.1)), Value(1.3)})});
}
// ring2 96156
Value w13423(const Call& c) { (void)c;     Value n3_81722 = c[0]; Value f3_81723 = c[1]; 
return ({ const Value t192967 = global(NM(122), SITE(122008)); ({ const Value t192968[] = {made(SHAPE(6), {add(n3_81722, Value(1.0))}), Value(function(w13424, "", 2, {f3_81723, n3_81722}, 2))}; invoke(t192967, NM(123), SITE(122009), t192968, uint32_t(2)); }); });
}
// function 96180
Value w13427(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81734 = c.fn->held_()[0]; const double H7_81735 = num(c.fn->held_()[1]); const double W9_81736 = num(c.fn->held_()[2]); const Value K2_81731 = c.fn->held_()[3]; const Value L5_81739 = c.fn->held_()[4]; const Value c2_81737 = c.fn->held_()[5];  Value d2_81746 = c[0]; Value share9_81747 = c[1]; 
(void)({ const Value t193076 = P15_81734; ({ const Value t193077[] = {listed({listed({Value(0.0), Value(H7_81735)}), listed({Value(((-num(d2_81746)) * W9_81736)), Value(0.0)}), listed({Value((((-num(d2_81746)) * W9_81736) * 0.2)), Value(0.0)})}), Value((0.12 * num(share9_81747)))}; invoke(t193076, NM(215), SITE(122071), t193077, uint32_t(2)); }); });
(void)({ const Value t193078 = P15_81734; ({ const Value t193079[] = {listed({listed({Value(0.0), Value(H7_81735)}), listed({Value((num(d2_81746) * W9_81736)), Value(0.0)}), listed({Value(((num(d2_81746) * W9_81736) * 0.72)), Value(0.0)})})}; invoke(t193078, NM(314), SITE(122072), t193079, uint32_t(1)); }); });
(void)({ const Value t193084 = ({ const Value t193080 = K2_81731; ({ const Value t193081[] = {({ const Value t193082 = K2_81731; ({ const Value t193083[] = {get(L5_81739, NM(579), SITE(122073)), G.WHITE3_1156, Value(0.5)}; invoke(t193082, NM(556), SITE(122074), t193083, uint32_t(3)); }); }), Value(((0.16 * num(get(L5_81739, NM(576), SITE(122075)))) * num(share9_81747)))}; invoke(t193080, NM(555), SITE(122076), t193081, uint32_t(2)); }); }); set(c2_81737, NM(27), t193084, SITE(122077)); t193084; });
(void)({ const Value t193085 = c2_81737; invoke(t193085, NM(204), SITE(122078), nullptr, uint32_t(0)); });
return undefined;
}
// species 97309
Value w13490(const Call& c) { (void)c;     Value r4_82141 = c[0]; 
return (less(r4_82141, Value(0.4), 0) ? listed({TX(12810), Value(7.0), Value(12.0)}) : (less(r4_82141, Value(0.7), 0) ? listed({TX(12632), Value(1.0), Value(2.0)}) : listed({TX(12633), Value(1.0), Value(2.0)})));
}
// gnus 98002
Value w13587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82571 = c[0]; Value q2_82572 = c[1]; Value T6_82573 = c[2]; 
(void)({ Value t194674 = (less(({ const Value t194671 = T6_82573; ({ const Value t194672[] = {Value(2.0)}; invoke(t194671, NM(61), SITE(122892), t194672, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(13031), TX(13031), TX(1792)}) : TX(13031)); f2981(K2_82571, q2_82572, T6_82573, t194674, ({ const Value t194673[] = {T6_82573, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3098, undefined, t194673, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// lampOn2 98565
Value w13678(const Call& c) { (void)c;      
return Value(1.0);
}
// function 98907
Value w13725(const Call& c) { (void)c;   const Value K2_83236 = c.fn->held_()[0]; const Value i_83237 = c.fn->held_()[1];   
{ double j_83244 = 0.0;
for (; (j_83244 < 5.0); (j_83244 = (j_83244 + 1.0))) {
(void)({ const Value t196610 = K2_83236; ({ const Value t196611[] = {({ Value t196612 = add(get(i_83237, NM(103), SITE(124150)), Value(10.0)); add(t196612, Value((j_83244 * 1.3))); }), Value((num(get(i_83237, NM(493), SITE(124151))) - 1.0)), ({ Obj* t196613 = object(4); copyInto(t196613, ({ const Value t196614 = K2_83236; ({ const Value t196615[] = {Value(Jmod(num(({ Value t196616 = get(i_83237, NM(492), SITE(124152)); add(t196616, Value(j_83244)); })), 67.0))}; invoke(t196614, NM(631), SITE(124153), t196615, uint32_t(1)); }); })); t196613->put(NM(460), ({ Value t196617 = listed({TX(12930), TX(13085), TX(12930), TX(13086), TX(1160)}); element(t196617, j_83244); })); t196613->put(NM(152), Value(((j_83244 == 2.0) ? 0.7 : 1.0))); t196613->put(NM(370), Value((truthy(double(i32(j_83244) & i32(1.0))) ? (-1.0) : 1.0))); Value{t196613}; })}; invoke(t196610, NM(505), SITE(124154), t196611, uint32_t(3)); }); });
} }
return undefined;
}
// function 99830
Value w13782(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_83612 = c.fn->held_()[0]; const Value w_83610 = c.fn->held_()[1]; const Value g_83609 = c.fn->held_()[2]; const Value always_83611 = c.fn->held_()[3];  Value K2_83613 = c[0]; Value i_83614 = c[1]; Value T6_83615 = c[2]; 
Value f3_83616 = (truthy(({ const Value t197816 = heap5_83612; !truthy(t197816) ? t197816 : call(heap5_83612, undefined, nullptr, uint32_t(0)); })) ? Value(function(w13783, "", 3, {w_83610, g_83609}, 2)) : g_83609);
if ((less(get(i_83614, NM(493), SITE(124968)), Value(92.0), 1) || (!truthy(always_83611) && !truthy(({ const Value t197817 = get(K2_83613, NM(450), SITE(124969)); ({ const Value t197818[] = {Value(function(w13784, "", 1, {i_83614}, 2))}; invoke(t197817, NM(73), SITE(124970), t197818, uint32_t(1)); }); }))))) {
return ({ const Value t197819[] = {K2_83613, i_83614, T6_83615}; call(f3_83616, undefined, t197819, uint32_t(3)); });
}
Value y_83618 = ({ const Value t197820 = K2_83613; ({ const Value t197821[] = {({ const Value t197822 = get(K2_83613, NM(500), SITE(124971)); ({ const Value t197823[] = {get(i_83614, NM(103), SITE(124972))}; invoke(t197822, NM(42), SITE(124973), t197823, uint32_t(1)); }); }), get(i_83614, NM(493), SITE(124974))}; invoke(t197820, NM(593), SITE(124975), t197821, uint32_t(2)); }); });
if (less(y_83618, Value(({ Value t197824 = get(T6_83615, NM(8), SITE(124976)); (num(t197824) - (0.1 * num(get(T6_83615, NM(302), SITE(124977))))); })), 1)) {
return ({ const Value t197825[] = {K2_83613, i_83614, T6_83615}; call(f3_83616, undefined, t197825, uint32_t(3)); });
}
const Value t197826 = K2_83613; needObject(t197826); Value c2_83619 = get(t197826, NM(186), SITE(124978)); Value Q6_83621 = ({ const Value t197827 = global(NM(50), SITE(124979)); ({ const Value t197828[] = {K2_83613}; invoke(t197827, NM(1608), SITE(124980), t197828, uint32_t(1)); }); }); Value mat5_83622 = ({ const Value t197829[] = {K2_83613}; call(G.near5_2823, undefined, t197829, uint32_t(1)); });
(void)({ const Value t197830 = Value(function(w13787, "", 3, {K2_83613, c2_83619, i_83614}, 2)); set(Q6_83621, NM(505), t197830, SITE(124981)); t197830; });
(void)({ const Value t197831 = Value(function(w13789, "", 4, {K2_83613, c2_83619, i_83614}, 2)); set(Q6_83621, NM(1152), t197831, SITE(124982)); t197831; });
(void)({ const Value t197832 = Value(function(w13791, "", 3, {K2_83613, i_83614}, 2)); set(Q6_83621, NM(1596), t197832, SITE(124983)); t197832; });
(void)({ const Value t197834 = ({ const Value t197833[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_83622, undefined, t197833, uint32_t(1)); }); set(c2_83619, NM(27), t197834, SITE(124984)); t197834; });
(void)({ const Value t197835 = c2_83619; ({ const Value t197836[] = {Value(({ Value t197837 = get(T6_83615, NM(477), SITE(124985)); (num(t197837) - (num(w_83610) * num(get(T6_83615, NM(302), SITE(124986))))); })), y_83618, Value(({ double t197838 = (2.0 * num(w_83610)); (t197838 * num(get(T6_83615, NM(302), SITE(124987)))); })), Value(((num(get(T6_83615, NM(8), SITE(124988))) - num(y_83618)) + 2.0))}; invoke(t197835, NM(46), SITE(124989), t197836, uint32_t(4)); }); });
(void)({ const Value t197840 = ({ const Value t197839[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_83622, undefined, t197839, uint32_t(1)); }); set(c2_83619, NM(27), t197840, SITE(124990)); t197840; });
(void)({ const Value t197841 = c2_83619; ({ const Value t197842[] = {Value(({ Value t197843 = get(T6_83615, NM(477), SITE(124991)); (num(t197843) - (num(w_83610) * num(get(T6_83615, NM(302), SITE(124992))))); })), y_83618, Value(({ double t197844 = (2.0 * num(w_83610)); (t197844 * num(get(T6_83615, NM(302), SITE(124993)))); })), Value(Jmax(1.0, (0.22 * num(get(T6_83615, NM(302), SITE(124994))))))}; invoke(t197841, NM(46), SITE(124995), t197842, uint32_t(4)); }); });
(void)({ const Value t197845[] = {Q6_83621, i_83614, ({ Obj* t197846 = object(2); copyInto(t197846, T6_83615); t197846->put(NM(8), y_83618); Value{t197846}; })}; call(g_83609, undefined, t197845, uint32_t(3)); });
return undefined;
}
// function 99835
Value w13784(const Call& c) { (void)c;   const Value i_83614 = c.fn->held_()[0];  Value t_83626 = c[0]; 
return Value(((equal(get(t_83626, NM(83), SITE(124996)), TX(492)) && ({ Value t197849 = get(i_83614, NM(103), SITE(124997)); less(t197849, get(t_83626, NM(103), SITE(124998)), 1); })) && ({ Value t197850 = get(i_83614, NM(103), SITE(124999)); less(t197850, get(t_83626, NM(101), SITE(125000)), 0); })));
}
// function 100303
Value w13856(const Call& c) { (void)c;   const Value S44_83831 = c.fn->held_()[0];   
{ double e_83835 = 0.0;
for (; (e_83835 < 3.0); (e_83835 = (e_83835 + 1.0))) {
(void)({ double t198459 = ((-1.1) + (e_83835 * 1.0)); Value t198460 = ((e_83835 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f3045(S44_83831, t198459, 0.94, 0.98, 0.46, t198460, 5.0, (e_83835 * 11.0)); });
} }
(void)({ const Value t198461 = S44_83831; ({ const Value t198462[] = {Value(2.6), made(SHAPE(2072), {Value(0.0), Value((-1.0))})}; invoke(t198461, NM(505), SITE(125347), t198462, uint32_t(2)); }); });
return undefined;
}
// function 100334
Value w13860(const Call& c) { (void)c;   const Value P15_83846 = c.fn->held_()[0]; const Value mat5_83847 = c.fn->held_()[1]; const Value S44_83845 = c.fn->held_()[2];   
(void)({ const Value t198509 = P15_83846; ({ const Value t198510[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t198511[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_83847, undefined, t198511, uint32_t(1)); })}; invoke(t198509, NM(562), SITE(125378), t198510, uint32_t(2)); }); });
if (truthy(get(S44_83845, NM(34), SITE(125379)))) {
(void)({ const Value t198512 = P15_83846; ({ const Value t198513[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t198514[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_83847, undefined, t198514, uint32_t(1)); }), Value(1.1)}; invoke(t198512, NM(210), SITE(125380), t198513, uint32_t(3)); }); });
}
return undefined;
}
// bank4 101571
Value w13961(const Call& c) { (void)c;     Value q2_84281 = c[0]; Value land2_84282 = c[1]; 
return (less(get(q2_84281, NM(493), SITE(125776)), Value(60.0), 0) ? get(q2_84281, NM(493), SITE(125772)) : (less(({ const Value t199330 = land2_84282; ({ const Value t199331[] = {get(q2_84281, NM(103), SITE(125774)), Value(95.0)}; invoke(t199330, NM(81), SITE(125775), t199331, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_84281, NM(493), SITE(125773))));
}
// function 102213
Value w14008(const Call& c) { (void)c;   const Value K2_84747 = c.fn->held_()[0]; const Value i_84748 = c.fn->held_()[1];  Value X_84762 = c[0]; 
return ({ const Value t200790 = get(K2_84747, NM(104), SITE(126718)); ({ const Value t200791[] = {X_84762, Value((num(get(i_84748, NM(493), SITE(126719))) - 2.0))}; invoke(t200790, NM(81), SITE(126720), t200791, uint32_t(2)); }); });
}
// knolls 103325
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value X_85390 = c[0]; Value z_85391 = c[1]; Value base11_85392 = c[2]; Value k_85393 = c[3]; Value sd_85394 = c[4]; 
double G22_85395 = ((num(z_85391) * 0.34) + 150.0); Value a2_85396 = ({ const Value t202531[] = {sd_85394, k_85393, Value((num(X_85390) / G22_85395))}; call(G.noise_269, undefined, t202531, uint32_t(3)); }); Value b_85397 = ({ const Value t202532[] = {sd_85394, add(k_85393, Value(40.0)), Value((num(X_85390) / (G22_85395 * 0.37)))}; call(G.noise_269, undefined, t202532, uint32_t(3)); }); double off3_85398 = Jmax(0.0, (num(z_85391) - 40.0)); double s2_85399 = std::tanh(((num(({ const Value t202533[] = {sd_85394, Value(610.0), Value((num(X_85390) / 2300.0))}; call(G.noise_269, undefined, t202533, uint32_t(3)); })) * 2.0) + 0.5)); double d_85400 = (1.1 - Jhypot((num(a2_85396) * 1.5), 0.3));
if (less(z_85391, Value(60.0), 0)) {
return add(base11_85392, Value(((off3_85398 * 0.09) * s2_85399)));
}
Value hill2_85401 = ({ Value t202535 = add(add(base11_85392, Value((((s2_85399 > 0.0) ? ((Jmin(off3_85398, 900.0) * 0.2) * s2_85399) : ((((-Jmin(off3_85398, 260.0)) * 0.24) * (-s2_85399)) + ((Jmax(0.0, (off3_85398 - 420.0)) * 0.16) * num(({ const Value t202534[] = {Value((-s2_85399)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t202534, uint32_t(3)); }))))) * (0.55 + (0.7 * d_85400))))), Value(((Jmin(off3_85398, 1400.0) * 0.05) * d_85400))); add(t202535, Value(((off3_85398 * 0.006) * num(b_85397)))); });
return ({ const Value t202536[] = {hill2_85401, ({ Value t202538 = ({ Value t202537 = add(add(base11_85392, Value(190.0)), Value(((560.0 * d_85400) * d_85400))); add(t202537, Value((130.0 * num(b_85397)))); }); add(t202538, Value((less(z_85391, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t202539[] = {Value(std::log(num(z_85391))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_267, undefined, t202539, uint32_t(3)); })}; call(G.mix3_265, undefined, t202536, uint32_t(3)); });
}
// palmmill 104441
Value w14147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85827 = c[0]; Value i_85828 = c[1]; Value T6_85829 = c[2]; 
Value P15_85830 = ({ const Value t203865[] = {K2_85827, T6_85829, Value((less(({ const Value t203866 = T6_85829; ({ const Value t203867[] = {Value(1.0)}; invoke(t203866, NM(61), SITE(128695), t203867, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_3254, undefined, t203865, uint32_t(3)); }); const Value t203868 = K2_85827; needObject(t203868); Value c2_85831 = get(t203868, NM(186), SITE(128696)); Value L5_85832 = get(t203868, NM(207), SITE(128697)); Value time_85833 = get(t203868, NM(502), SITE(128698)); const Value t203869 = T6_85829; needObject(t203869); Value r4_85834 = get(t203869, NM(61), SITE(128699)); Value tin_85835 = ({ const Value t203870 = T6_85829; ({ const Value t203871[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t203870, NM(559), SITE(128700), t203871, uint32_t(1)); }); }); Value blue2_85836 = ({ const Value t203872 = T6_85829; ({ const Value t203873[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t203872, NM(559), SITE(128701), t203873, uint32_t(1)); }); });
(void)({ const Value t203874 = P15_85830; ({ const Value t203875[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_85835}; invoke(t203874, NM(476), SITE(128702), t203875, uint32_t(5)); }); });
(void)({ const Value t203876 = P15_85830; ({ const Value t203877[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_85836}; invoke(t203876, NM(562), SITE(128703), t203877, uint32_t(2)); }); });
(void)({ const Value t203878 = P15_85830; ({ const Value t203879[] = {({ const Value t203880 = global(NM(122), SITE(128704)); ({ const Value t203881[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14148, "", 2, {}, 2))}; invoke(t203880, NM(123), SITE(128705), t203881, uint32_t(2)); }); }), ({ const Value t203882[] = {K2_85827, Value(0.13)}; call(G.shade7_3255, undefined, t203882, uint32_t(2)); }), Value(0.6)}; invoke(t203878, NM(210), SITE(128706), t203879, uint32_t(3)); }); });
(void)({ const Value t203883 = P15_85830; ({ const Value t203884[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t203885[] = {K2_85827, Value(0.55)}; call(G.shade7_3255, undefined, t203885, uint32_t(2)); })}; invoke(t203883, NM(476), SITE(128707), t203884, uint32_t(5)); }); });
(void)({ const Value t203886 = P15_85830; ({ const Value t203887[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_85835}; invoke(t203886, NM(476), SITE(128708), t203887, uint32_t(5)); }); });
(void)({ const Value t203888 = P15_85830; ({ const Value t203889[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_85836}; invoke(t203888, NM(562), SITE(128709), t203889, uint32_t(2)); }); });
{ double e_85839 = 0.0;
for (; (e_85839 < 3.0); (e_85839 = (e_85839 + 1.0))) {
{
double a2_85840 = (17.0 + (e_85839 * 7.0));
(void)({ const Value t203891 = P15_85830; ({ const Value t203892[] = {Value(a2_85840), Value(0.0), Value(5.8), Value(8.4), ({ const Value t203893 = T6_85829; ({ const Value t203894[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t203893, NM(559), SITE(128710), t203894, uint32_t(1)); }); })}; invoke(t203891, NM(476), SITE(128711), t203892, uint32_t(5)); }); });
(void)({ const Value t203895 = P15_85830; ({ const Value t203896[] = {listed({listed({Value(a2_85840), Value(8.4)}), listed({Value((a2_85840 + 0.4)), Value(9.7), Value((a2_85840 + 2.9)), Value(9.8)}), listed({Value((a2_85840 + 5.4)), Value(9.7), Value((a2_85840 + 5.8)), Value(8.4)})}), ({ const Value t203897 = T6_85829; ({ const Value t203898[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t203897, NM(559), SITE(128712), t203898, uint32_t(1)); }); })}; invoke(t203895, NM(747), SITE(128713), t203896, uint32_t(2)); }); });
(void)({ const Value t203899 = P15_85830; ({ const Value t203900[] = {listed({listed({listed({Value((a2_85840 + 1.0)), Value(0.0)}), listed({Value((a2_85840 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_85840 + 1.6)), Value(0.0)}), listed({Value((a2_85840 + 1.6)), Value(8.4)})})}), ({ const Value t203901[] = {K2_85827, Value(0.25)}; call(G.shade7_3255, undefined, t203901, uint32_t(2)); }), Value(0.7)}; invoke(t203899, NM(210), SITE(128714), t203900, uint32_t(3)); }); });
}
} }
for (Walk t203902(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t203902.next();) { const Value t203903 = listOf(t203902.now()); Value a2_85841 = element(t203903, 0.0); Value h4_85842 = element(t203903, 1.0);
{
(void)({ const Value t203904 = P15_85830; ({ const Value t203905[] = {a2_85841, Value(8.0), Value(1.4), Value((num(h4_85842) - 8.0)), ({ const Value t203906 = T6_85829; ({ const Value t203907[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t203906, NM(559), SITE(128715), t203907, uint32_t(1)); }); })}; invoke(t203904, NM(476), SITE(128716), t203905, uint32_t(5)); }); });
{ double e_85843 = 0.0;
for (; (e_85843 < 8.0); (e_85843 = (e_85843 + 1.0))) {
{
Value u_85844 = f417(time_85833, 0.07, e_85843, Value(8.0), a2_85841);
(void)({ Value t203918 = ({ const Value t203909 = P15_85830; ({ const Value t203910[] = {({ Value t203911 = add(a2_85841, Value(0.7)); add(t203911, Value(((16.0 * num(u_85844)) * num(u_85844)))); })}; invoke(t203909, NM(477), SITE(128717), t203910, uint32_t(1)); }); }); Value t203919 = ({ const Value t203912 = P15_85830; ({ const Value t203913[] = {({ Value t203914 = add(h4_85842, Value(0.6)); add(t203914, Value((13.0 * num(u_85844)))); })}; invoke(t203912, NM(560), SITE(128718), t203913, uint32_t(1)); }); }); double t203920 = ({ double t203915 = (1.0 + (4.4 * num(u_85844))); (t203915 * num(get(T6_85829, NM(302), SITE(128719)))); }); Value t203921 = ({ const Value t203916 = K2_85827; ({ const Value t203917[] = {get(L5_85832, NM(579), SITE(128720)), (less(a2_85841, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE15_3250), Value(0.4)}; invoke(t203916, NM(556), SITE(128721), t203917, uint32_t(3)); }); }); double t203922 = (0.5 * (1.0 - num(u_85844))); f425(c2_85831, t203918, t203919, t203920, t203921, Value(t203922), Value(e_85843)); });
}
} }
}
}
(void)({ const Value t203923 = P15_85830; ({ const Value t203924[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t203925 = T6_85829; ({ const Value t203926[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t203925, NM(559), SITE(128722), t203926, uint32_t(1)); }); }), Value(false)}; invoke(t203923, NM(562), SITE(128723), t203924, uint32_t(3)); }); });
{ double e_85845 = 0.0;
for (; (e_85845 < 26.0); (e_85845 = (e_85845 + 1.0))) {
(void)({ const Value t203928 = P15_85830; ({ const Value t203929[] = {Value(((-42.0) + (e_85845 * 0.55))), Value(({ double t203932 = (0.4 + ({ double t203930 = (Jmod(e_85845, 3.0) * 1.05); (t203930 * std::sin((((e_85845 + 0.5) / 26.0) * M_PI))); })); (t203932 + (0.3 * num(({ const Value t203931[] = {Value((20.0 + e_85845))}; call(r4_85834, undefined, t203931, uint32_t(1)); })))); })), Value(0.55), ({ const Value t203933 = T6_85829; ({ const Value t203934[] = {({ Value t203935 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t203935, Jmod(e_85845, 3.0)); })}; invoke(t203933, NM(559), SITE(128724), t203934, uint32_t(1)); }); }), Value(less(get(T6_85829, NM(302), SITE(128725)), Value(3.0), 1))}; invoke(t203928, NM(349), SITE(128726), t203929, uint32_t(5)); }); });
} }
(void)({ const Value t203936 = K2_85827; ({ const Value t203937[] = {made(SHAPE(2078), {TX(2194), get(i_85828, NM(492), SITE(128727)), ({ Value t203938 = get(i_85828, NM(103), SITE(128728)); add(t203938, Value((num(get(P15_85830, NM(370), SITE(128729))) * (-50.0)))); }), get(P15_85830, NM(370), SITE(128730)), Value(0.0), Value(8.3), TX(13134), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_85828, NM(493), SITE(128731))) - 2.0)), Value(function(w14149, "", 1, {K2_85827, i_85828}, 2))}; invoke(t203936, NM(1596), SITE(128732), t203937, uint32_t(3)); }); });
if (less(get(L5_85832, NM(65), SITE(128733)), Value(0.01), 1)) {
(void)({ const Value t203939[] = {K2_85827, P15_85830, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_3234, undefined, t203939, uint32_t(6)); });
}
return undefined;
}
// nightmarket 104568
Value w14156(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85923 = c[0]; Value i_85924 = c[1]; Value T6_85925 = c[2]; 
const Value t204151 = T6_85925; needObject(t204151); Value r4_85926 = get(t204151, NM(61), SITE(128848)); Value P15_85927 = ({ const Value t204152[] = {K2_85923, i_85924, T6_85925}; call(G.PT_3256, undefined, t204152, uint32_t(3)); }); const Value t204153 = K2_85923; needObject(t204153); Value L5_85928 = get(t204153, NM(207), SITE(128849)); Value c2_85929 = get(t204153, NM(186), SITE(128850)); Value time_85930 = get(t204153, NM(502), SITE(128851)); double t_85931 = Jmod((Jmod(num(get(get(K2_85923, NM(268), SITE(128852)), NM(174), SITE(128853))), 24.0) + 24.0), 24.0); Value open11_85932 = ({ Value t204156 = ({ const Value t204154[] = {Value(t_85931), Value(16.2), Value(17.6)}; call(G.ease_267, undefined, t204154, uint32_t(3)); }); add(t204156, Value(((1.0 - num(({ const Value t204155[] = {Value(t_85931), Value(1.0), Value(2.4)}; call(G.ease_267, undefined, t204155, uint32_t(3)); }))) * ((t_85931 < 12.0) ? 1.0 : 0.0)))); }); Value q2_85933 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_85934 = 2.0;
for (; (y_85934 >= 0.0); (y_85934 = (y_85934 - 1.0))) {
{ double e_85935 = 0.0;
for (; (e_85935 < 11.0); (e_85935 = (e_85935 + 1.0))) {
{
double a2_85936 = ({ double t204159 = ((-24.0) + (e_85935 * 4.4)); (t204159 + (double(i32(y_85934) & i32(1.0)) * 2.2)); }); double b_85937 = (y_85934 * 0.5);
(void)({ const Value t204160 = P15_85927; ({ const Value t204161[] = {listed({listed({Value(a2_85936), Value((b_85937 + 2.1))}), listed({Value((a2_85936 + 2.0)), Value((b_85937 + 3.3))}), listed({Value((a2_85936 + 4.0)), Value((b_85937 + 2.1))})}), ({ const Value t204162 = T6_85925; ({ const Value t204163[] = {element(q2_85933, Jmod(num(({ double t204165 = ({ double t204164 = (e_85935 * 3.0); (t204164 + y_85934); }); add(Value(t204165), get(i_85924, NM(492), SITE(128854))); })), 5.0))}; invoke(t204162, NM(559), SITE(128855), t204163, uint32_t(1)); }); })}; invoke(t204160, NM(562), SITE(128856), t204161, uint32_t(2)); }); });
(void)({ const Value t204166 = P15_85927; ({ const Value t204167[] = {listed({listed({listed({Value((a2_85936 + 0.1)), Value(b_85937)}), listed({Value((a2_85936 + 0.1)), Value((b_85937 + 2.1))})}), listed({listed({Value((a2_85936 + 3.9)), Value(b_85937)}), listed({Value((a2_85936 + 3.9)), Value((b_85937 + 2.1))})})}), ({ const Value t204168 = T6_85925; ({ const Value t204169[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t204168, NM(559), SITE(128857), t204169, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T6_85925, NM(302), SITE(128858))))))}; invoke(t204166, NM(210), SITE(128859), t204167, uint32_t(3)); }); });
if ((y_85934 == 0.0)) {
{
(void)({ const Value t204170 = P15_85927; ({ const Value t204171[] = {Value((a2_85936 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t204172 = T6_85925; ({ const Value t204173[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t204172, NM(559), SITE(128860), t204173, uint32_t(1)); }); })}; invoke(t204170, NM(476), SITE(128861), t204171, uint32_t(5)); }); });
if (less(open11_85932, Value(0.5), 1)) {
{ double k_85938 = 0.0;
for (; (k_85938 < 6.0); (k_85938 = (k_85938 + 1.0))) {
(void)({ const Value t204175 = P15_85927; ({ const Value t204176[] = {Value(((a2_85936 + 0.7) + (k_85938 * 0.5))), Value(1.05), Value(0.18), ({ const Value t204177 = T6_85925; ({ const Value t204178[] = {({ Value t204180 = G.FRUIT3_3236; element(t204180, Jmod(({ double t204179 = e_85935; (t204179 + k_85938); }), 5.0)); })}; invoke(t204177, NM(559), SITE(128862), t204178, uint32_t(1)); }); }), Value(false)}; invoke(t204175, NM(349), SITE(128863), t204176, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_85932, Value(0.02), 1) && less(get(L5_85928, NM(65), SITE(128864)), Value(0.01), 1))) {
{
(void)({ const Value t204184 = ({ const Value t204181 = K2_85923; ({ const Value t204182[] = {G.WARM16_3251, Value(({ double t204183 = (0.34 * num(open11_85932)); (t204183 * num(get(L5_85928, NM(65), SITE(128865)))); }))}; invoke(t204181, NM(555), SITE(128866), t204182, uint32_t(2)); }); }); set(c2_85929, NM(27), t204184, SITE(128867)); t204184; });
(void)({ const Value t204185 = c2_85929; invoke(t204185, NM(119), SITE(128868), nullptr, uint32_t(0)); });
(void)({ const Value t204186 = c2_85929; ({ const Value t204187[] = {({ const Value t204188 = P15_85927; ({ const Value t204189[] = {Value(a2_85936)}; invoke(t204188, NM(477), SITE(128869), t204189, uint32_t(1)); }); }), ({ const Value t204190 = P15_85927; ({ const Value t204191[] = {Value((b_85937 + 2.1))}; invoke(t204190, NM(560), SITE(128870), t204191, uint32_t(1)); }); })}; invoke(t204186, NM(326), SITE(128871), t204187, uint32_t(2)); }); });
(void)({ const Value t204192 = c2_85929; ({ const Value t204193[] = {({ const Value t204194 = P15_85927; ({ const Value t204195[] = {Value((a2_85936 + 4.0))}; invoke(t204194, NM(477), SITE(128872), t204195, uint32_t(1)); }); }), ({ const Value t204196 = P15_85927; ({ const Value t204197[] = {Value((b_85937 + 2.1))}; invoke(t204196, NM(560), SITE(128873), t204197, uint32_t(1)); }); })}; invoke(t204192, NM(276), SITE(128874), t204193, uint32_t(2)); }); });
(void)({ const Value t204198 = c2_85929; ({ const Value t204199[] = {({ const Value t204200 = P15_85927; ({ const Value t204201[] = {Value((a2_85936 + 4.0))}; invoke(t204200, NM(477), SITE(128875), t204201, uint32_t(1)); }); }), ({ const Value t204202 = P15_85927; ({ const Value t204203[] = {Value(b_85937)}; invoke(t204202, NM(560), SITE(128876), t204203, uint32_t(1)); }); })}; invoke(t204198, NM(276), SITE(128877), t204199, uint32_t(2)); }); });
(void)({ const Value t204204 = c2_85929; ({ const Value t204205[] = {({ const Value t204206 = P15_85927; ({ const Value t204207[] = {Value(a2_85936)}; invoke(t204206, NM(477), SITE(128878), t204207, uint32_t(1)); }); }), ({ const Value t204208 = P15_85927; ({ const Value t204209[] = {Value(b_85937)}; invoke(t204208, NM(560), SITE(128879), t204209, uint32_t(1)); }); })}; invoke(t204204, NM(276), SITE(128880), t204205, uint32_t(2)); }); });
(void)({ const Value t204210 = c2_85929; invoke(t204210, NM(204), SITE(128881), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_85932, Value(0.3), 1)) {
{
{ double e_85939 = 0.0;
for (; (e_85939 < 9.0); (e_85939 = (e_85939 + 1.0))) {
(void)({ const Value t204212 = K2_85923; ({ const Value t204213[] = {Value(({ double t204216 = ({ double t204214 = (num(get(i_85924, NM(103), SITE(128882))) - 22.0); (t204214 + (e_85939 * 5.2)); }); (t204216 + (2.0 * std::sin(({ double t204215 = (num(time_85930) * 0.15); (t204215 + (e_85939 * 2.0)); })))); })), Value((num(get(i_85924, NM(493), SITE(128883))) - 1.8)), ({ Obj* t204217 = object(5); copyInto(t204217, ({ const Value t204218 = K2_85923; ({ const Value t204219[] = {Value(({ double t204220 = Jmod(num(get(i_85924, NM(492), SITE(128884))), 60.0); (t204220 + e_85939); }))}; invoke(t204218, NM(631), SITE(128885), t204219, uint32_t(1)); }); })); t204217->put(NM(370), Value(((std::cos(({ double t204221 = (num(time_85930) * 0.15); (t204221 + (e_85939 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t204217->put(NM(496), (truthy(Jmod(e_85939, 3.0)) ? Value(({ double t204222 = (num(time_85930) * 2.4); (t204222 + e_85939); })) : ({ 0.0; undefined; }))); t204217->put(NM(84), ((Jmod(e_85939, 4.0) == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); t204217->put(NM(152), Value(((Jmod(e_85939, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t204217}; })}; invoke(t204212, NM(505), SITE(128886), t204213, uint32_t(3)); }); });
} }
{ double j_85940 = 0.0;
for (; (j_85940 < 3.0); (j_85940 = (j_85940 + 1.0))) {
{ double e_85941 = 0.0;
for (; (e_85941 < 4.0); (e_85941 = (e_85941 + 1.0))) {
{
Value u_85942 = ({ double t204225 = e_85941; f417(time_85930, 0.2, t204225, Value(4.0), Value((j_85940 * 0.1))); });
(void)({ Value t204234 = ({ const Value t204226 = P15_85927; ({ const Value t204227[] = {add(Value(((-15.0) + (j_85940 * 14.0))), u_85942)}; invoke(t204226, NM(477), SITE(128887), t204227, uint32_t(1)); }); }); Value t204235 = ({ const Value t204228 = P15_85927; ({ const Value t204229[] = {Value((1.4 + (4.4 * num(u_85942))))}; invoke(t204228, NM(560), SITE(128888), t204229, uint32_t(1)); }); }); double t204236 = ({ double t204230 = (0.3 + (1.2 * num(u_85942))); (t204230 * num(get(T6_85925, NM(302), SITE(128889)))); }); Value t204237 = ({ const Value t204231 = K2_85923; ({ const Value t204232[] = {get(L5_85928, NM(579), SITE(128890)), G.WARM16_3251, Value((0.3 * num(get(L5_85928, NM(65), SITE(128891)))))}; invoke(t204231, NM(556), SITE(128892), t204232, uint32_t(3)); }); }); double t204238 = ({ double t204233 = (0.34 * num(open11_85932)); (t204233 * (1.0 - num(u_85942))); }); f425(c2_85929, t204234, t204235, t204236, t204237, Value(t204238), Value(e_85941)); });
}
} }
} }
if (less(get(L5_85928, NM(65), SITE(128893)), Value(0.01), 1)) {
{
(void)({ const Value t204239[] = {K2_85923, P15_85927, ({ const Value t204240 = global(NM(122), SITE(128894)); ({ const Value t204241[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14157, "", 2, {}, 2))}; invoke(t204240, NM(123), SITE(128895), t204241, uint32_t(2)); }); }), G.WARM16_3251, open11_85932, Value(2.2)}; call(G.lampRow_3234, undefined, t204239, uint32_t(6)); });
(void)({ const Value t204242[] = {K2_85923, ({ const Value t204243 = P15_85927; ({ const Value t204244[] = {Value(0.0)}; invoke(t204243, NM(477), SITE(128896), t204244, uint32_t(1)); }); }), ({ const Value t204245 = P15_85927; ({ const Value t204246[] = {Value(3.0)}; invoke(t204245, NM(560), SITE(128897), t204246, uint32_t(1)); }); }), Value((27.0 * num(get(T6_85925, NM(302), SITE(128898))))), G.WARM16_3251, Value(((0.3 * num(get(L5_85928, NM(65), SITE(128899)))) * num(open11_85932)))}; call(G.glow3_3175, undefined, t204242, uint32_t(6)); });
}
}
}
}
(void)({ r4_85926; undefined; });
return undefined;
}
// species 107357
Value w14370(const Call& c) { (void)c;     Value r4_87218 = c[0]; Value d_87219 = c[1]; 
return (less(r4_87218, Value(0.34), 0) ? listed({TX(1981), Value(9.0), Value(17.0)}) : (less(r4_87218, Value(0.56), 0) ? listed({TX(512), Value(6.0), Value(11.0)}) : (less(r4_87218, Value(0.72), 0) ? listed({TX(2228), Value(2.4), Value(5.0)}) : (less(r4_87218, Value((0.92 - (num(d_87219) * 0.02))), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(13073), Value(1.6), Value(3.4)})))));
}
// ground 108741
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value d_87596 = c[0]; 
return ({ const Value t208443[] = {d_87596}; call(G.rice_3180, undefined, t208443, uint32_t(1)); });
}
// begin 109178
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87632 = c[0]; Value i_87633 = c[1]; Value T6_87634 = c[2]; 
(void)({ const double t208508 = 0.9; set(get(K2_87632, NM(186), SITE(131410)), NM(290), Value(t208508), SITE(131411)); t208508; });
return ({ const Value t208509[] = {K2_87632, get(T6_87634, NM(477), SITE(131412)), add(get(T6_87634, NM(8), SITE(131413)), Value(1.0)), get(T6_87634, NM(302), SITE(131414)), get(T6_87634, NM(49), SITE(131415))}; call(G.pen5_3174, undefined, t208509, uint32_t(5)); });
}
// small6 109182
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87635 = c[0]; Value T6_87636 = c[1]; 
(void)({ const double t208510 = 0.9; set(get(K2_87635, NM(186), SITE(131416)), NM(290), Value(t208510), SITE(131417)); t208510; });
return ({ const Value t208511[] = {K2_87635, get(T6_87636, NM(7), SITE(131418)), get(T6_87636, NM(8), SITE(131419)), get(T6_87636, NM(302), SITE(131420)), get(T6_87636, NM(190), SITE(131421))}; call(G.pen5_3174, undefined, t208511, uint32_t(5)); });
}
// w 109822
Value f14563(double y_87873, double H7_87868) { Globals& G = *now_; 
return ({ const Value t209077[] = {Value(3.4), Value(2.1), Value((y_87873 / H7_87868))}; call(G.mix3_265, undefined, t209077, uint32_t(3)); });
}
// rocket2 109952
Value f14572(double y_87986, Value al_87987, double x_87988, Value c2_87968, Value P15_87974, Value T6_87967) { if (missing(x_87988)) x_87988 = 0.0; 
(void)({ const Value t209347 = c2_87968; invoke(t209347, NM(35), SITE(131891), nullptr, uint32_t(0)); });
(void)({ const Value t209348 = al_87987; set(c2_87968, NM(30), t209348, SITE(131892)); t209348; });
(void)({ const Value t209349 = P15_87974; ({ const Value t209350[] = {listed({listed({Value((x_87988 - 2.2)), Value(y_87986)}), listed({Value((x_87988 - 2.2)), Value((y_87986 + 26.0))}), listed({Value(x_87988), Value((y_87986 + 32.0))}), listed({Value((x_87988 + 2.2)), Value((y_87986 + 26.0))}), listed({Value((x_87988 + 2.2)), Value(y_87986)})}), ({ const Value t209351 = T6_87967; ({ const Value t209352[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t209351, NM(559), SITE(131893), t209352, uint32_t(1)); }); })}; invoke(t209349, NM(562), SITE(131894), t209350, uint32_t(2)); }); });
(void)({ const Value t209353 = P15_87974; ({ const Value t209354[] = {listed({listed({Value((x_87988 - 4.0)), Value(y_87986)}), listed({Value((x_87988 - 4.0)), Value((y_87986 + 15.0))}), listed({Value((x_87988 - 3.1)), Value((y_87986 + 17.0))}), listed({Value((x_87988 - 2.2)), Value((y_87986 + 15.0))}), listed({Value((x_87988 - 2.2)), Value(y_87986)})}), ({ const Value t209355 = T6_87967; ({ const Value t209356[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t209355, NM(559), SITE(131895), t209356, uint32_t(1)); }); })}; invoke(t209353, NM(562), SITE(131896), t209354, uint32_t(2)); }); });
(void)({ const Value t209357 = P15_87974; ({ const Value t209358[] = {listed({listed({Value((x_87988 + 4.0)), Value(y_87986)}), listed({Value((x_87988 + 4.0)), Value((y_87986 + 15.0))}), listed({Value((x_87988 + 3.1)), Value((y_87986 + 17.0))}), listed({Value((x_87988 + 2.2)), Value((y_87986 + 15.0))}), listed({Value((x_87988 + 2.2)), Value(y_87986)})}), ({ const Value t209359 = T6_87967; ({ const Value t209360[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t209359, NM(559), SITE(131897), t209360, uint32_t(1)); }); })}; invoke(t209357, NM(562), SITE(131898), t209358, uint32_t(2)); }); });
(void)({ const Value t209361 = c2_87968; invoke(t209361, NM(40), SITE(131899), nullptr, uint32_t(0)); });
return undefined;
}
// beachcart 110701
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88479 = c[0]; Value q2_88480 = c[1]; Value T6_88481 = c[2]; 
Value P15_88482 = ({ const Value t211059[] = {K2_88479, T6_88481}; call(G.small6_3422, undefined, t211059, uint32_t(2)); }); Value f3_88483 = get(T6_88481, NM(204), SITE(132883)); const Value t211060 = T6_88481; needObject(t211060); Value r4_88484 = get(t211060, NM(61), SITE(132884));
(void)({ const Value t211061[] = {K2_88479, P15_88482, Value(0.2), Value(3.0), ({ const Value t211062[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_88483, undefined, t211062, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3457, undefined, t211061, uint32_t(6)); });
(void)({ const Value t211063 = P15_88482; ({ const Value t211064[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t211065[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88483, undefined, t211065, uint32_t(1)); })}; invoke(t211063, NM(476), SITE(132885), t211064, uint32_t(5)); }); });
(void)({ const Value t211066 = P15_88482; ({ const Value t211067[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t211068[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_88483, undefined, t211068, uint32_t(1)); }), Value(false)}; invoke(t211066, NM(476), SITE(132886), t211067, uint32_t(6)); }); });
(void)({ const Value t211069 = P15_88482; ({ const Value t211070[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t211071[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88483, undefined, t211071, uint32_t(1)); })}; invoke(t211069, NM(349), SITE(132887), t211070, uint32_t(4)); }); });
(void)({ const Value t211072 = P15_88482; ({ const Value t211073[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t211074[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88483, undefined, t211074, uint32_t(1)); })}; invoke(t211072, NM(349), SITE(132888), t211073, uint32_t(4)); }); });
(void)({ const Value t211075 = P15_88482; ({ const Value t211076[] = {({ Value t211078 = listed({TX(13397), TX(13398), TX(13399)}); element(t211078, double(i32((num(({ const Value t211077[] = {Value(1.0)}; call(r4_88484, undefined, t211077, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t211079 = K2_88479; ({ const Value t211080[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t211079, NM(555), SITE(132889), t211080, uint32_t(1)); }); })}; invoke(t211075, NM(39), SITE(132890), t211076, uint32_t(5)); }); });
(void)({ const Value t211081 = K2_88479; ({ const Value t211082[] = {Value((num(get(q2_88480, NM(103), SITE(132891))) - 2.2)), get(q2_88480, NM(493), SITE(132892)), ({ Obj* t211083 = object(3); copyInto(t211083, ({ const Value t211084 = K2_88479; ({ const Value t211085[] = {get(q2_88480, NM(495), SITE(132893))}; invoke(t211084, NM(631), SITE(132894), t211085, uint32_t(1)); }); })); t211083->put(NM(297), Value(2.0)); t211083->put(NM(469), TX(13204)); Value{t211083}; })}; invoke(t211081, NM(505), SITE(132895), t211082, uint32_t(3)); }); });
(void)({ const Value t211086[] = {K2_88479, add(get(q2_88480, NM(103), SITE(132896)), Value(2.4)), get(q2_88480, NM(493), SITE(132897)), add(get(q2_88480, NM(495), SITE(132898)), Value(7.0)), made(SHAPE(1957), {Value(0.7), Value((-1.0))})}; call(G.swim_3428, undefined, t211086, uint32_t(5)); });
return undefined;
}
// icecream 110762
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88536 = c[0]; Value q2_88537 = c[1]; Value T6_88538 = c[2]; 
(void)({ const Value t211197[] = {K2_88536, made(SHAPE(1553), {TX(1162), get(q2_88537, NM(103), SITE(132972)), Value(1.0), Value(0.0), Value(5.4), TX(13407), Value(0.0), Value(1.0)}), Value((num(get(q2_88537, NM(493), SITE(132973))) - 1.2)), (less(get(q2_88537, NM(493), SITE(132976)), Value(52.0), 0) ? get(get(K2_88536, NM(500), SITE(132974)), NM(42), SITE(132975)) : Value(function(w14638, "", 1, {K2_88536, q2_88537}, 2)))}; call(G.park_3425, undefined, t211197, uint32_t(4)); });
double n3_88539 = (2.0 + double(i32((num(({ const Value t211198 = T6_88538; ({ const Value t211199[] = {Value(1.0)}; invoke(t211198, NM(61), SITE(132977), t211199, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88541 = 0.0;
for (; (j_88541 < n3_88539); (j_88541 = (j_88541 + 1.0))) {
(void)({ const Value t211201 = K2_88536; ({ const Value t211202[] = {Value(({ double t211203 = (num(get(q2_88537, NM(103), SITE(132978))) - 1.6); (t211203 - (j_88541 * 0.9)); })), add(get(q2_88537, NM(493), SITE(132979)), Value(0.8)), ({ Obj* t211204 = object(3); copyInto(t211204, ({ const Value t211205 = K2_88536; ({ const Value t211206[] = {({ Value t211207 = get(q2_88537, NM(495), SITE(132980)); add(t211207, Value((j_88541 * 3.0))); })}; invoke(t211205, NM(631), SITE(132981), t211206, uint32_t(1)); }); })); t211204->put(NM(152), Value((truthy(double(i32(j_88541) & i32(1.0))) ? 0.68 : 1.0))); t211204->put(NM(370), Value(1.0)); Value{t211204}; })}; invoke(t211201, NM(505), SITE(132982), t211202, uint32_t(3)); }); });
} }
if (less(get(get(K2_88536, NM(207), SITE(132983)), NM(65), SITE(132984)), Value(0.02), 1)) {
{
Value P15_88542 = ({ const Value t211208[] = {K2_88536, T6_88538}; call(G.small6_3422, undefined, t211208, uint32_t(2)); });
(void)({ const Value t211209[] = {K2_88536, P15_88542, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_3169, NM(1027), SITE(132985)), Value(1.2)}; call(G.tube6_3176, undefined, t211209, uint32_t(5)); });
}
}
return undefined;
}
// function 112397
Value w14755(const Call& c) { (void)c;     Value __89233 = c[0]; Value e_89234 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_89234) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_89234) * 1.46))), Value(5.7)})});
}
// cigarworks 112413
Value w14757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89238 = c[0]; Value i_89239 = c[1]; Value T6_89240 = c[2]; 
Value P15_89241 = ({ const Value t213112[] = {K2_89238, i_89239, T6_89240}; call(G.PT3_3485, undefined, t213112, uint32_t(3)); }); const Value t213113 = T6_89240; needObject(t213113); Value mat5_89242 = get(t213113, NM(559), SITE(134203)); Value br_89243 = ({ const Value t213114[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_89242, undefined, t213114, uint32_t(1)); }); Value pale2_89244 = ({ const Value t213115[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_89242, undefined, t213115, uint32_t(1)); }); double h4_89245 = 14.0;
(void)({ const Value t213116 = P15_89241; ({ const Value t213117[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_89245), br_89243}; invoke(t213116, NM(476), SITE(134204), t213117, uint32_t(5)); }); });
(void)({ const Value t213118 = P15_89241; ({ const Value t213119[] = {Value((-34.6)), Value((h4_89245 - 0.3)), Value(61.2), Value(0.8), pale2_89244}; invoke(t213118, NM(476), SITE(134205), t213119, uint32_t(5)); }); });
(void)({ const Value t213120 = P15_89241; ({ const Value t213121[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_89244, Value(false)}; invoke(t213120, NM(476), SITE(134206), t213121, uint32_t(6)); }); });
{ double f3_89247 = 0.0;
for (; (f3_89247 < 3.0); (f3_89247 = (f3_89247 + 1.0))) {
{ double e_89248 = 0.0;
for (; (e_89248 < 17.0); (e_89248 = (e_89248 + 1.0))) {
{
double x_89249 = ((-32.4) + (e_89248 * 3.45));
(void)({ const Value t213124 = P15_89241; ({ const Value t213125[] = {listed({listed({Value((x_89249 - 0.9)), Value((1.0 + (f3_89247 * 4.5)))}), listed({Value((x_89249 - 0.9)), Value((3.2 + (f3_89247 * 4.5)))}), listed({Value(x_89249), Value((4.1 + (f3_89247 * 4.5))), Value((x_89249 + 0.9)), Value((3.2 + (f3_89247 * 4.5)))}), listed({Value((x_89249 + 0.9)), Value((1.0 + (f3_89247 * 4.5)))})}), ({ const Value t213126[] = {K2_89238, ({ const Value t213127[] = {get(i_89239, NM(492), SITE(134207)), Value(e_89248), Value(f3_89247)}; call(G.hash_268, undefined, t213127, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213126, uint32_t(2)); }), Value(less(get(P15_89241, NM(302), SITE(134208)), Value(2.0), 1))}; invoke(t213124, NM(747), SITE(134209), t213125, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213128 = P15_89241; ({ const Value t213129[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_89243}; invoke(t213128, NM(476), SITE(134210), t213129, uint32_t(5)); }); });
(void)({ const Value t213130 = P15_89241; ({ const Value t213131[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_89244}; invoke(t213130, NM(476), SITE(134211), t213131, uint32_t(5)); }); });
(void)({ const Value t213132 = P15_89241; ({ const Value t213133[] = {Value(30.5), Value(21.8), Value(2.0), pale2_89244}; invoke(t213132, NM(349), SITE(134212), t213133, uint32_t(4)); }); });
Value t_89246 = get(get(K2_89238, NM(268), SITE(134213)), NM(174), SITE(134214));
(void)({ const Value t213134 = P15_89241; ({ const Value t213135[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_89246) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_89246) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t213136 = Jmod(num(t_89246), 1.0); (t213136 * G.TAU45_3475); })) * 1.5))), Value((21.8 + (std::cos(({ double t213137 = Jmod(num(t_89246), 1.0); (t213137 * G.TAU45_3475); })) * 1.5)))})})}), ({ const Value t213138[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_89242, undefined, t213138, uint32_t(1)); }), Value(1.2)}; invoke(t213134, NM(210), SITE(134215), t213135, uint32_t(3)); }); });
(void)({ const Value t213139 = P15_89241; ({ const Value t213140[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t213141[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_89242, undefined, t213141, uint32_t(1)); })}; invoke(t213139, NM(562), SITE(134216), t213140, uint32_t(2)); }); });
(void)({ const Value t213142 = P15_89241; ({ const Value t213143[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t213144[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_89242, undefined, t213144, uint32_t(1)); })}; invoke(t213142, NM(476), SITE(134217), t213143, uint32_t(5)); }); });
(void)({ const Value t213145 = P15_89241; ({ const Value t213146[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_89244}; invoke(t213145, NM(476), SITE(134218), t213146, uint32_t(5)); }); });
(void)({ const Value t213147 = P15_89241; ({ const Value t213148[] = {TX(13460), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t213149[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_89242, undefined, t213149, uint32_t(1)); })}; invoke(t213147, NM(39), SITE(134219), t213148, uint32_t(5)); }); });
(void)({ const Value t213150 = P15_89241; ({ const Value t213151[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_89245)}), listed({Value(26.0), Value(h4_89245)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t213152[] = {K2_89238, Value(0.05)}; call(G.dark3_3486, undefined, t213152, uint32_t(2)); }), Value(false)}; invoke(t213150, NM(562), SITE(134220), t213151, uint32_t(3)); }); });
if (less(get(get(K2_89238, NM(207), SITE(134221)), NM(65), SITE(134222)), Value(0.01), 1)) {
(void)({ const Value t213153[] = {K2_89238, ({ const Value t213154 = P15_89241; ({ const Value t213155[] = {Value(30.5)}; invoke(t213154, NM(477), SITE(134223), t213155, uint32_t(1)); }); }), ({ const Value t213156 = P15_89241; ({ const Value t213157[] = {Value(21.8)}; invoke(t213156, NM(560), SITE(134224), t213157, uint32_t(1)); }); }), Value((6.0 * num(get(P15_89241, NM(302), SITE(134225))))), G.WARM19_3477, Value((0.5 * num(get(get(K2_89238, NM(207), SITE(134226)), NM(65), SITE(134227)))))}; call(G.glow3_3175, undefined, t213153, uint32_t(6)); });
}
for (Walk t213158(listed({Value((-40.0)), Value(40.0)})); t213158.next();) { Value x_89250 = t213158.now();
(void)({ double t213160 = double(i32(num(add(get(i_89239, NM(492), SITE(134228)), x_89250))) & i32(1023.0)); f3284(K2_89238, P15_89241, x_89250, Value(13.0), Value(t213160), ({ const Value t213159[] = {G.LEAF2_3480}; call(mat5_89242, undefined, t213159, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// edge7 112775
Value f14787(double k_89489, double e_89490, Value sd_89474, Value i_89464, double zn_89473, double zf_89472) { Globals& G = *now_; 
double g2_89491 = ((e_89490 / 48.0) * G.TAU45_3475); double q2_89492 = (k_89489 * (1.0 + (0.12 * num(({ const Value t214032[] = {sd_89474, Value((1780.0 + double(i32(num(get(i_89464, NM(492), SITE(134679)))) & i32(63.0)))), Value((((std::cos(g2_89491) * 1.6) + 5.0) + std::sin(g2_89491)))}; call(G.noise_269, undefined, t214032, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_89491) * 46.0) * q2_89492)), ({ const Value t214033[] = {Value(zn_89473), Value(zf_89472), ({ const Value t214034[] = {Value((0.5 + ((0.5 * std::sin(g2_89491)) * q2_89492))), Value((-0.03)), Value(1.05)}; call(G.clamp4_264, undefined, t214034, uint32_t(3)); })}; call(G.mix3_265, undefined, t214033, uint32_t(3)); })});
}
// dryport 112920
Value w14808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89599 = c[0]; Value i_89600 = c[1]; Value T6_89601 = c[2]; 
Value P15_89602 = ({ const Value t214289[] = {K2_89599, i_89600, T6_89601}; call(G.float_3423, undefined, t214289, uint32_t(3)); }); const Value t214290 = T6_89601; needObject(t214290); Value mat5_89603 = get(t214290, NM(559), SITE(134821)); Value m3_89604 = get(t214290, NM(302), SITE(134822)); Value con_89605 = ({ const Value t214291[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_89603, undefined, t214291, uint32_t(1)); });
(void)({ const Value t214292 = P15_89602; ({ const Value t214293[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t214294[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_89603, undefined, t214294, uint32_t(1)); })}; invoke(t214292, NM(476), SITE(134823), t214293, uint32_t(5)); }); });
for (Walk t214295(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t214295.next();) { const Value t214296 = listOf(t214295.now()); Value x_89608 = element(t214296, 0.0); Value w_89609 = element(t214296, 1.0);
{
(void)({ const Value t214297 = P15_89602; ({ const Value t214298[] = {listed({listed({Value((num(x_89608) - num(w_89609))), Value(3.2)}), listed({Value(((num(x_89608) - num(w_89609)) + 1.0)), Value(24.0), x_89608, Value(25.0)}), listed({Value((num(add(x_89608, w_89609)) - 1.0)), Value(24.0), add(x_89608, w_89609), Value(3.2)})}), con_89605}; invoke(t214297, NM(747), SITE(134824), t214298, uint32_t(2)); }); });
(void)({ const Value t214299 = P15_89602; ({ const Value t214300[] = {listed({listed({add(x_89608, Value((num(w_89609) * 0.3))), Value(3.2)}), listed({add(x_89608, Value((num(w_89609) * 0.55))), Value(23.0), x_89608, Value(25.0)}), listed({Value((num(add(x_89608, w_89609)) - 1.0)), Value(24.0), add(x_89608, w_89609), Value(3.2)})}), ({ const Value t214301[] = {K2_89599, Value(0.1)}; call(G.dark3_3486, undefined, t214301, uint32_t(2)); }), Value(false)}; invoke(t214299, NM(747), SITE(134825), t214300, uint32_t(3)); }); });
(void)({ const Value t214302 = P15_89602; ({ const Value t214303[] = {Value((num(x_89608) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_89605}; invoke(t214302, NM(476), SITE(134826), t214303, uint32_t(5)); }); });
}
}
Value st6_89606 = ({ const Value t214304[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_89603, undefined, t214304, uint32_t(1)); });
(void)({ const Value t214305 = P15_89602; ({ const Value t214306[] = {({ Arr* t214307 = array(6); t214307->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t214307->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t214307->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t214307, ({ const Value t214308 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t214309[] = {Value(function(w14809, "", 1, {}, 2))}; invoke(t214308, NM(16), SITE(134827), t214309, uint32_t(1)); }); })); t214307->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t214307->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t214307}; }), st6_89606, Value(Jmax(1.4, (1.8 * num(m3_89604))))}; invoke(t214305, NM(210), SITE(134828), t214306, uint32_t(3)); }); });
Value S44_89607 = ({ const Value t214310[] = {K2_89599, ({ const Value t214311 = K2_89599; ({ const Value t214312[] = {add(get(i_89600, NM(103), SITE(134829)), Value(118.0)), Value((num(get(i_89600, NM(493), SITE(134830))) - 16.0))}; invoke(t214311, NM(592), SITE(134831), t214312, uint32_t(2)); }); }), ({ const Value t214313 = K2_89599; ({ const Value t214314[] = {Value(0.0), Value((num(get(i_89600, NM(493), SITE(134832))) - 16.0))}; invoke(t214313, NM(593), SITE(134833), t214314, uint32_t(2)); }); }), Value(({ Value t214316 = get(K2_89599, NM(116), SITE(134834)); (num(t214316) / num(({ double t214315 = (num(get(i_89600, NM(493), SITE(134835))) - 16.0); add(Value(t214315), get(K2_89599, NM(587), SITE(134836))); }))); })), get(P15_89602, NM(190), SITE(134837))}; call(G.pen5_3174, undefined, t214310, uint32_t(5)); });
(void)({ const Value t214317 = S44_89607; ({ const Value t214318[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t214319[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_89603, undefined, t214319, uint32_t(1)); })}; invoke(t214317, NM(747), SITE(134838), t214318, uint32_t(2)); }); });
(void)({ const Value t214320 = S44_89607; ({ const Value t214321[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t214322[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_89603, undefined, t214322, uint32_t(1)); })}; invoke(t214320, NM(476), SITE(134839), t214321, uint32_t(5)); }); });
{ double e_89611 = 0.0;
for (; (e_89611 < 4.0); (e_89611 = (e_89611 + 1.0))) {
(void)({ const Value t214324 = S44_89607; ({ const Value t214325[] = {Value(((-40.0) + (e_89611 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t214326[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_89603, undefined, t214326, uint32_t(1)); })}; invoke(t214324, NM(476), SITE(134840), t214325, uint32_t(5)); }); });
} }
(void)({ const Value t214327[] = {K2_89599, P15_89602, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214327, uint32_t(6)); });
if (truthy(({ const Value t214328[] = {K2_89599}; call(G.day13_3489, undefined, t214328, uint32_t(1)); }))) {
{ double e_89612 = 0.0;
for (; (e_89612 < 3.0); (e_89612 = (e_89612 + 1.0))) {
(void)({ Value t214336 = get(K2_89599, NM(186), SITE(134841)); Value t214337 = ({ const Value t214330 = P15_89602; ({ const Value t214331[] = {Value((112.0 + (e_89612 * 2.0)))}; invoke(t214330, NM(477), SITE(134842), t214331, uint32_t(1)); }); }); Value t214338 = ({ const Value t214332 = P15_89602; ({ const Value t214333[] = {Value((17.0 - (e_89612 * 4.0)))}; invoke(t214332, NM(560), SITE(134843), t214333, uint32_t(1)); }); }); double t214339 = ((3.0 + e_89612) * num(m3_89604)); Value t214340 = ({ const Value t214334 = K2_89599; ({ const Value t214335[] = {get(get(K2_89599, NM(207), SITE(134844)), NM(579), SITE(134845)), G.WHITE18_3476, Value((0.5 * num(get(get(K2_89599, NM(207), SITE(134846)), NM(576), SITE(134847)))))}; invoke(t214334, NM(556), SITE(134848), t214335, uint32_t(3)); }); }); f425(t214336, t214337, t214338, t214339, t214340, Value(0.22), Value(e_89612)); });
} }
}
return undefined;
}
// axle 113048
Value f14816(Value x_89702, double k_89703, Value P15_89694, double y_89698, Value mat5_89695) { if (missing(k_89703)) k_89703 = 0.46; 
(void)({ const Value t214674 = P15_89694; ({ const Value t214675[] = {x_89702, Value(((y_89698 + k_89703) - 0.1)), Value(k_89703), ({ const Value t214676[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_89695, undefined, t214676, uint32_t(1)); })}; invoke(t214674, NM(349), SITE(135003), t214675, uint32_t(4)); }); });
return undefined;
}
// function 114268
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value e_90334 = c[0]; 
return ({ const Value t216442 = ({ const Value t216441[] = {e_90334}; call(G.day15_3559, undefined, t216441, uint32_t(1)); }); !truthy(t216442) ? t216442 : Value(less(get(get(e_90334, NM(501), SITE(135990)), NM(490), SITE(135991)), Value(14.0), 1)); });
}
// low 115745
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90761 = c[0]; Value w_90762 = c[1]; Value h4_90763 = c[2]; Value sd_90764 = c[3]; 
double x_90765 = ((-num(w_90762)) / 2.0); Box* i_90766 = box(Value(0.0));
while (({ double t217124 = x_90765; (t217124 < ((num(w_90762) / 2.0) - 5.0)); })) {
{
double W9_90768 = ({ double t217126 = (7.0 + (7.0 * num(f15069(1.0, sd_90764, i_90766)))); Jmin(t217126, ({ double t217125 = (num(w_90762) / 2.0); (t217125 - x_90765); })); }); double hh_90769 = (num(h4_90763) * (0.4 + (0.6 * num(f15069(2.0, sd_90764, i_90766))))); Value st6_90770 = ({ Value t217127 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t217127, double(i32((num(f15069(3.0, sd_90764, i_90766)) * 4.0)) | i32(0.0))); });
if (less(f15069(4.0, sd_90764, i_90766), Value(0.22), 0)) {
{
(void)({ const Value t217128 = B14_90761; ({ const Value t217129[] = {listed({listed({Value(x_90765), Value(0.0)}), listed({Value(x_90765), Value((hh_90769 * 0.3))}), listed({Value(x_90765), Value((hh_90769 * 0.8)), Value((x_90765 + (W9_90768 / 2.0))), Value((hh_90769 * 0.8))}), listed({Value((x_90765 + W9_90768)), Value((hh_90769 * 0.8)), Value((x_90765 + W9_90768)), Value((hh_90769 * 0.3))}), listed({Value((x_90765 + W9_90768)), Value(0.0)})}), st6_90770}; invoke(t217128, NM(562), SITE(136455), t217129, uint32_t(2)); }); });
(void)({ const Value t217130 = B14_90761; ({ const Value t217131[] = {Value((x_90765 + 1.0)), Value(((x_90765 + W9_90768) - 1.0)), Value(1.0), Value((hh_90769 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_90764, i_90766->v), Value(0.7)}; invoke(t217130, NM(1730), SITE(136456), t217131, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t217132 = B14_90761; ({ const Value t217133[] = {Value(x_90765), Value(0.0), Value(W9_90768), Value(hh_90769), st6_90770}; invoke(t217132, NM(476), SITE(136457), t217133, uint32_t(5)); }); });
(void)({ const Value t217134 = B14_90761; ({ const Value t217135[] = {Value((x_90765 + 0.6)), Value(((x_90765 + W9_90768) - 0.6)), Value(0.6), Value((hh_90769 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_90764, i_90766->v), Value(0.68)}; invoke(t217134, NM(1730), SITE(136458), t217135, uint32_t(10)); }); });
(void)({ const Value t217136 = B14_90761; ({ const Value t217137[] = {Value(x_90765), Value(hh_90769), Value(W9_90768), Value(1.6), add(sd_90764, i_90766->v)}; invoke(t217136, NM(97), SITE(136459), t217137, uint32_t(5)); }); });
}
}
(void)(x_90765 = (x_90765 + (W9_90768 + 0.4)));
(i_90766->v = Value((num(i_90766->v) + 1.0)));
}
}
return undefined;
}
// statue 116392
Value w15148(const Call& c) { (void)c;     Value E2_91187 = c[0]; 
(void)({ const Value t218096 = E2_91187; ({ const Value t218097[] = {TX(1527), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t218096, NM(716), SITE(136897), t218097, uint32_t(5)); }); });
if (less(get(E2_91187, NM(1132), SITE(136898)), Value(0.4), 1)) {
{
(void)({ const Value t218098 = E2_91187; ({ const Value t218099[] = {Value(1.0), Value(2.4), made(SHAPE(56), {TX(1445), Value(1.0)})}; invoke(t218098, NM(425), SITE(136899), t218099, uint32_t(3)); }); });
if (less(({ const Value t218100 = E2_91187; ({ const Value t218101[] = {Value(4.0)}; invoke(t218100, NM(61), SITE(136900), t218101, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218102 = E2_91187; ({ const Value t218103[] = {Value(2.0), Value((-2.2)), made(SHAPE(56), {TX(1381), Value(1.0)})}; invoke(t218102, NM(425), SITE(136901), t218103, uint32_t(3)); }); });
}
}
}
return undefined;
}
// flow 116722
Value w15181(const Call& c) { (void)c;     Value t_91301 = c[0]; Value v_91302 = c[1]; Value len3_91303 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_91301) * num(v_91302)), num(len3_91303))), len3_91303)), num(len3_91303)));
}
// lookOf5 117209
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91403 = c[0]; Value Q6_91404 = c[1]; 
return ({ const Value t218569 = Q6_91404; Value t218568 = get(t218569, NM(256), SITE(137246)); if (!truthy(t218568)) { t218568 = ({ ({ const Value t218574 = (truthy(get(Q6_91404, NM(550), SITE(137257))) ? ({ const Value t218570[] = {get(K2_91403, NM(500), SITE(137248)), get(Q6_91404, NM(550), SITE(137249))}; call(G.charOf_3647, undefined, t218570, uint32_t(2)); }) : ({ const Value t218571[] = {get(K2_91403, NM(500), SITE(137250)), ({ const Value t218572[] = {get(K2_91403, NM(500), SITE(137251)), Value((num(({ Value t218573 = get(get(Q6_91404, NM(140), SITE(137252)), NM(60), SITE(137253)); add(t218573, get(get(Q6_91404, NM(140), SITE(137254)), NM(129), SITE(137255))); })) / 2.0))}; call(G.underAt_3606, undefined, t218572, uint32_t(2)); }), get(Q6_91404, NM(140), SITE(137256))}; call(G.charHall_3648, undefined, t218571, uint32_t(3)); })); set(Q6_91404, NM(1252), t218574, SITE(137258)); t218574; }); (({ Obj* t218575 = object(2); copyInto(t218575, ({ Value t218576 = G.LOOKS3_3712; element(t218576, get(Q6_91404, NM(83), SITE(137259))); })); copyInto(t218575, ({ Value t218577 = G.SQUARE2_3672; element(t218577, get(Q6_91404, NM(1252), SITE(137260))); })); Value{t218575}; })); }); set(t218569, NM(256), t218568, SITE(137247)); } t218568; });
}
// function 120163
Value w15349(const Call& c) { (void)c;     Value v_92020 = c[0]; 
return Value((num(v_92020) * 0.86));
}
// function 121021
Value w15408(const Call& c) { Globals& G = *now_; (void)c;   const double a0_92322 = num(c.fn->held_()[0]); const double cx_92319 = num(c.fn->held_()[1]); const double cy_92320 = num(c.fn->held_()[2]); const double R6_92321 = num(c.fn->held_()[3]);  Value __92324 = c[0]; Value e_92325 = c[1]; 
double a2_92326 = (a0_92322 + ((num(e_92325) * G.TAU53_3826) / 6.0));
return listed({listed({Value(cx_92319), Value(cy_92320)}), listed({Value((cx_92319 + (std::cos(a2_92326) * R6_92321))), Value((cy_92320 + (std::sin(a2_92326) * R6_92321)))})});
}
// mirror8 123019
Value w15576(const Call& c) { (void)c;     Value K2_93252 = c[0]; Value x_93253 = c[1]; Value y_93254 = c[2]; Value w_93255 = c[3]; Value h4_93256 = c[4]; Value q2_93257 = c[5]; Value a2_93258 = c[6]; 
if (less(a2_93258, Value(0.02), 0)) {
return undefined;
}
const Value t222752 = K2_93252; needObject(t222752); Value c2_93259 = get(t222752, NM(186), SITE(139578)); Value g_93260 = ({ const Value t222753 = c2_93259; ({ const Value t222754[] = {Value(0.0), y_93254, Value(0.0), add(y_93254, h4_93256)}; invoke(t222753, NM(301), SITE(139579), t222754, uint32_t(4)); }); });
(void)({ const Value t222755 = g_93260; ({ const Value t222756[] = {Value(0.0), ({ const Value t222757 = K2_93252; ({ const Value t222758[] = {q2_93257, a2_93258}; invoke(t222757, NM(555), SITE(139580), t222758, uint32_t(2)); }); })}; invoke(t222755, NM(45), SITE(139581), t222756, uint32_t(2)); }); });
(void)({ const Value t222759 = g_93260; ({ const Value t222760[] = {Value(1.0), ({ const Value t222761 = K2_93252; ({ const Value t222762[] = {q2_93257, Value(0.0)}; invoke(t222761, NM(555), SITE(139582), t222762, uint32_t(2)); }); })}; invoke(t222759, NM(45), SITE(139583), t222760, uint32_t(2)); }); });
(void)({ const Value t222763 = g_93260; set(c2_93259, NM(27), t222763, SITE(139584)); t222763; });
(void)({ const Value t222764 = c2_93259; ({ const Value t222765[] = {Value((num(x_93253) - (num(w_93255) / 2.0))), y_93254, w_93255, h4_93256}; invoke(t222764, NM(46), SITE(139585), t222765, uint32_t(4)); }); });
return undefined;
}
// office 123207
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value l_93263 = restArgs(c, 0); 
return ({ Arr* t222768 = array(3); t222768->push(TX(13674)); t222768->push(G.office__7905); spread(t222768, l_93263); const Value t222768r = call(G.whole_3962, undefined, t222768->a, uint32_t(t222768->n)); keep(t222768); t222768r; });
}
// function 123314
Value w15584(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93270 = c.fn->held_()[0]; const Value P15_93271 = c.fn->held_()[1]; const Value G22_93274 = c.fn->held_()[2]; const double w_93280 = num(c.fn->held_()[3]); const double n3_93277 = num(c.fn->held_()[4]); const Value X_93275 = c.fn->held_()[5];   
return ({ const Value t222779[] = {K2_93270, P15_93271, Value(0.0), Value((num(G22_93274) * w_93280)), Value((n3_93277 + 1.0)), X_93275, f15583(1.0, n3_93277)}; call(G.pencil_3982, undefined, t222779, uint32_t(7)); });
}
// function 123799
Value w15606(const Call& c) { (void)c;     Value q2_93334 = c[0]; 
return Value((num(({ const Value t222835 = ({ const Value t222834 = get(q2_93334, NM(1695), SITE(139601)); truthy(t222834) ? t222834 : get(q2_93334, NM(1758), SITE(139602)); }); truthy(t222835) ? t222835 : Value(0.0); })) * 0.7));
}
// konbini 124223
Value w15629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93484 = c[0]; Value i_93485 = c[1]; Value T6_93486 = c[2]; 
const Value t223072 = T6_93486; needObject(t223072); Value r4_93487 = get(t223072, NM(61), SITE(139714)); Value P15_93488 = ({ const Value t223073[] = {K2_93484, T6_93486}; call(G.at10_4012, undefined, t223073, uint32_t(2)); }); Value f3_93489 = ({ const Value t223074[] = {K2_93484}; call(G.near6_3171, undefined, t223074, uint32_t(1)); }); double w_93490 = (14.0 + (3.0 * num(({ const Value t223075[] = {Value(1.0)}; call(r4_93487, undefined, t223075, uint32_t(1)); })))); Value s2_93491 = get(i_93485, NM(492), SITE(139715));
(void)({ const Value t223076 = P15_93488; ({ const Value t223077[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t223078[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_93489, undefined, t223078, uint32_t(1)); }), Value(false)}; invoke(t223076, NM(562), SITE(139716), t223077, uint32_t(3)); }); });
(void)({ Value t223079 = get(i_93485, NM(103), SITE(139717)); f3940(K2_93484, P15_93488, ((-w_93490) / 2.0), w_93490, s2_93491, t223079, get(i_93485, NM(493), SITE(139718))); });
const Value t223082 = listOf(({ Value t223081 = G.KONBINI_4019; element(t223081, ({ const Value t223080[] = {s2_93491, Value(4.0)}; call(G.mod2_3958, undefined, t223080, uint32_t(2)); })); })); Value st6_93492 = element(t223082, 1.0);
(void)({ const Value t223083 = P15_93488; ({ const Value t223084[] = {listed({listed({listed({Value(((w_93490 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_93490 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t223085[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_93489, undefined, t223085, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_93488, NM(302), SITE(139719))))))}; invoke(t223083, NM(210), SITE(139720), t223084, uint32_t(3)); }); });
(void)({ const Value t223086 = st6_93492; ({ const Value t223087[] = {Value(function(w15630, "", 2, {P15_93488, Value(w_93490), K2_93484}, 2))}; invoke(t223086, NM(21), SITE(139721), t223087, uint32_t(1)); }); });
(void)({ const Value t223088 = P15_93488; ({ const Value t223089[] = {Value(((w_93490 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t223088, NM(476), SITE(139722), t223089, uint32_t(5)); }); });
(void)({ const Value t223090 = P15_93488; ({ const Value t223091[] = {element(({ Value t223093 = G.KONBINI_4019; element(t223093, ({ const Value t223092[] = {s2_93491, Value(4.0)}; call(G.mod2_3958, undefined, t223092, uint32_t(2)); })); }), 0.0), Value(((w_93490 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t223094 = K2_93484; ({ const Value t223095[] = {element(st6_93492, 0.0), Value(0.98)}; invoke(t223094, NM(555), SITE(139723), t223095, uint32_t(2)); }); })}; invoke(t223090, NM(39), SITE(139724), t223091, uint32_t(5)); }); });
(void)({ const Value t223096[] = {K2_93484, P15_93488, Value(((w_93490 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(13677), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(613), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate5_3910, undefined, t223096, uint32_t(9)); });
(void)({ const Value t223097[] = {K2_93484, P15_93488, Value(((w_93490 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st6_93492, 0.0), Value(0.5)}; call(G.halo4_3909, undefined, t223097, uint32_t(8)); });
for (Walk t223098(listed({listed({Value((((-w_93490) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_93490 / 2.0) + 1.0)), Value(2.0)})})); t223098.next();) { const Value t223099 = listOf(t223098.now()); Value a2_93495 = element(t223099, 0.0); Value k_93496 = element(t223099, 1.0);
if (less(({ const Value t223100[] = {add(Value(10.0), k_93496)}; call(r4_93487, undefined, t223100, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t223101[] = {K2_93484, add(get(i_93485, NM(103), SITE(139725)), a2_93495), Value((num(get(i_93485, NM(493), SITE(139726))) - 3.2)), ({ Value t223103 = listed({TX(2437), TX(2438), TX(2440), TX(2528), TX(137), TX(2493)}); element(t223103, double(i32((num(({ const Value t223102[] = {add(Value(14.0), k_93496)}; call(r4_93487, undefined, t223102, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t223104[] = {add(Value(18.0), k_93496)}; call(r4_93487, undefined, t223104, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_93491, k_93496)}; call(G.park3_4015, undefined, t223101, uint32_t(6)); });
}
}
return undefined;
}
// bath2 124512
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93524 = c[0]; Value i_93525 = c[1]; Value T6_93526 = c[2]; 
return ({ Value t223193 = ({ const Value t223192[] = {K2_93524, T6_93526}; call(G.at10_4012, undefined, t223192, uint32_t(2)); }); f3939(K2_93524, t223193, 0.0, 12.0, get(i_93525, NM(492), SITE(139768))); });
}
// brewery 125449
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93971 = c[0]; Value i_93972 = c[1]; Value T6_93973 = c[2]; 
Value P15_93974 = ({ const Value t224535[] = {K2_93971, T6_93973}; call(G.at10_4012, undefined, t224535, uint32_t(2)); }); Value f3_93975 = ({ const Value t224536[] = {K2_93971}; call(G.near6_3171, undefined, t224536, uint32_t(1)); }); Value s2_93976 = get(i_93972, NM(492), SITE(140485));
(void)({ const Value t224537[] = {K2_93971, P15_93974, Value((-14.0)), Value(9.0), s2_93976}; call(G.storehouse_4011, undefined, t224537, uint32_t(5)); });
(void)({ const Value t224538[] = {K2_93971, P15_93974, Value(6.0), Value(9.0), add(s2_93976, Value(1.0))}; call(G.storehouse_4011, undefined, t224538, uint32_t(5)); });
(void)({ const Value t224539 = P15_93974; ({ const Value t224540[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t224541[] = {G.PLASTER4_4002}; call(f3_93975, undefined, t224541, uint32_t(1)); })}; invoke(t224539, NM(476), SITE(140486), t224540, uint32_t(5)); }); });
(void)({ const Value t224542[] = {K2_93971, P15_93974, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t224543[] = {element(G.WOOD5_4001, 1.0)}; call(f3_93975, undefined, t224543, uint32_t(1)); }), s2_93976}; call(G.lattice2_4005, undefined, t224542, uint32_t(8)); });
(void)({ const Value t224544 = P15_93974; ({ const Value t224545[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t224546 = K2_93971; ({ const Value t224547[] = {({ const Value t224548 = K2_93971; ({ const Value t224549[] = {({ const Value t224550 = get(K2_93971, NM(207), SITE(140487)); ({ const Value t224551[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t224550, NM(193), SITE(140488), t224551, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t224552[] = {K2_93971}; call(G.eve3_3904, undefined, t224552, uint32_t(1)); }))))}; invoke(t224548, NM(556), SITE(140489), t224549, uint32_t(3)); }); })}; invoke(t224546, NM(555), SITE(140490), t224547, uint32_t(1)); }); })}; invoke(t224544, NM(476), SITE(140491), t224545, uint32_t(5)); }); });
(void)({ const Value t224553[] = {K2_93971, P15_93974, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2426)}; call(G.noren_3918, undefined, t224553, uint32_t(8)); });
(void)({ const Value t224554[] = {K2_93971, P15_93974, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t224555[] = {element(G.TILE5_4000, 0.0)}; call(f3_93975, undefined, t224555, uint32_t(1)); }), made(SHAPE(621), {TX(603), Value(0.8), Value(0.6)})}; call(G.roof4_3913, undefined, t224554, uint32_t(8)); });
(void)({ const Value t224556 = P15_93974; ({ const Value t224557[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t224558[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_93975, undefined, t224558, uint32_t(1)); })}; invoke(t224556, NM(349), SITE(140492), t224557, uint32_t(4)); }); });
(void)({ const Value t224559 = P15_93974; ({ const Value t224560[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t224561[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_93975, undefined, t224561, uint32_t(1)); }), Value(1.0)}; invoke(t224559, NM(210), SITE(140493), t224560, uint32_t(3)); }); });
(void)({ const Value t224562 = P15_93974; ({ const Value t224563[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t224564[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_93975, undefined, t224564, uint32_t(1)); })}; invoke(t224562, NM(476), SITE(140494), t224563, uint32_t(5)); }); });
(void)({ const Value t224565[] = {K2_93971, P15_93974, ({ Value t224567 = listed({TX(13712), TX(13713), TX(13714)}); element(t224567, ({ const Value t224566[] = {s2_93976, Value(3.0)}; call(G.mod2_3958, undefined, t224566, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t224568[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_93975, undefined, t224568, uint32_t(1)); })}; call(G.down2_3903, undefined, t224565, uint32_t(7)); });
if (less(({ const Value t224569 = T6_93973; ({ const Value t224570[] = {Value(2.0)}; invoke(t224569, NM(61), SITE(140495), t224570, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t224571[] = {K2_93971, P15_93974, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_93976}; call(G.steam_3953, undefined, t224571, uint32_t(8)); });
}
{ double e_93977 = 0.0;
for (; (e_93977 < 4.0); (e_93977 = (e_93977 + 1.0))) {
{ double y_93978 = 0.0;
for (; ({ double t224574 = y_93978; (t224574 < (3.0 - ((e_93977 > 1.0) ? 1.0 : 0.0))); }); (y_93978 = (y_93978 + 1.0))) {
{
(void)({ const Value t224575 = P15_93974; ({ const Value t224576[] = {Value((((-4.4) + (e_93977 * 1.1)) + 7.4)), Value((y_93978 * 0.8)), Value(1.0), Value(0.78), ({ const Value t224577[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_93975, undefined, t224577, uint32_t(1)); })}; invoke(t224575, NM(476), SITE(140496), t224576, uint32_t(5)); }); });
(void)({ const Value t224578 = P15_93974; ({ const Value t224579[] = {listed({listed({listed({Value((3.0 + (e_93977 * 1.1))), Value(((y_93978 * 0.8) + 0.4))}), listed({Value((4.0 + (e_93977 * 1.1))), Value(((y_93978 * 0.8) + 0.4))})})}), ({ const Value t224580[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_93975, undefined, t224580, uint32_t(1)); }), Value(1.0)}; invoke(t224578, NM(210), SITE(140497), t224579, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// plane 130917
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96275 = c[0]; Value sc_96276 = c[1]; Value L5_96277 = c[2]; Value i_96278 = c[3]; 
const Value t229683 = T6_96275; needObject(t229683); Value a2_96279 = get(t229683, NM(60), SITE(143492)); Value box11_96280 = get(t229683, NM(476), SITE(143493)); Value m3_96281 = get(i_96278, NM(103), SITE(143494)); Value W9_96282 = G.PLANE_1305; Value ochre_96283 = G.PLASTER_1323; Value white2_96284 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_96285 = listed({get(W9_96282, NM(6), SITE(143495)), Value(6.4), Value(11.0), get(W9_96282, NM(390), SITE(143496))}); Value y_96288 = get(W9_96282, NM(176), SITE(143497));
for (Walk t229684(listed({Value((-1.0)), Value(1.0)})); t229684.next();) { Value e_96294 = t229684.now();
{
{ double n3_96297 = 0.0;
for (; (n3_96297 < 3.0); (n3_96297 = (n3_96297 + 1.0))) {
{
Value p_96298 = element(X_96285, n3_96297); Value q2_96299 = element(X_96285, (n3_96297 + 1.0)); const Value t229686 = listOf((less(e_96294, Value(0.0), 1) ? listed({p_96298, q2_96299}) : listed({q2_96299, p_96298}))); Value s2_96300 = element(t229686, 0.0); Value t_96301 = element(t229686, 1.0); Value S44_96302 = add(m3_96281, Value((num(e_96294) * num(s2_96300)))); Value V5_96303 = add(m3_96281, Value((num(e_96294) * num(t_96301))));
(void)({ const Value t229687 = L5_96277; ({ const Value t229688[] = {({ const Value t229689[] = {S44_96302, f16123(s2_96300, W9_96282), f16125(s2_96300, y_96288, W9_96282)}; call(a2_96279, undefined, t229689, uint32_t(3)); }), ({ const Value t229690[] = {S44_96302, f16124(s2_96300, W9_96282), f16125(s2_96300, y_96288, W9_96282)}; call(a2_96279, undefined, t229690, uint32_t(3)); }), ({ const Value t229691[] = {V5_96303, f16124(t_96301, W9_96282), f16125(t_96301, y_96288, W9_96282)}; call(a2_96279, undefined, t229691, uint32_t(3)); }), ({ const Value t229692[] = {V5_96303, f16123(t_96301, W9_96282), f16125(t_96301, y_96288, W9_96282)}; call(a2_96279, undefined, t229692, uint32_t(3)); }), ({ const Value t229693 = sc_96276; ({ const Value t229694[] = {ochre_96283}; invoke(t229693, NM(584), SITE(143498), t229694, uint32_t(1)); }); }), Value(3.0)}; invoke(t229687, NM(1749), SITE(143499), t229688, uint32_t(6)); }); });
(void)({ const Value t229695[] = {T6_96275, L5_96277, m3_96281, listed({listed({Value((num(e_96294) * num(t_96301))), f16123(t_96301, W9_96282)}), listed({Value((num(e_96294) * num(t_96301))), f16124(t_96301, W9_96282)}), listed({Value((num(e_96294) * num(s2_96300))), f16124(s2_96300, W9_96282)}), listed({Value((num(e_96294) * num(s2_96300))), f16123(s2_96300, W9_96282)})}), Value(function(w16126, "", 0, {y_96288}, 2)), ochre_96283, listed({Value((-num(get(W9_96282, NM(390), SITE(143500))))), get(W9_96282, NM(390), SITE(143501)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_4276, undefined, t229695, uint32_t(8)); });
(void)({ const Value t229696 = L5_96277; ({ const Value t229697[] = {({ const Value t229698[] = {V5_96303, f16123(t_96301, W9_96282), y_96288}; call(a2_96279, undefined, t229698, uint32_t(3)); }), ({ const Value t229699[] = {S44_96302, f16123(s2_96300, W9_96282), y_96288}; call(a2_96279, undefined, t229699, uint32_t(3)); }), ({ const Value t229700[] = {S44_96302, f16123(s2_96300, W9_96282), f16125(s2_96300, y_96288, W9_96282)}; call(a2_96279, undefined, t229700, uint32_t(3)); }), ({ const Value t229701[] = {V5_96303, f16123(t_96301, W9_96282), f16125(t_96301, y_96288, W9_96282)}; call(a2_96279, undefined, t229701, uint32_t(3)); }), ({ const Value t229702[] = {ochre_96283, Value(0.86)}; call(G.dim6_4271, undefined, t229702, uint32_t(2)); }), Value(3.0)}; invoke(t229696, NM(1749), SITE(143502), t229697, uint32_t(6)); }); });
(void)({ const Value t229703 = L5_96277; ({ const Value t229704[] = {({ const Value t229705[] = {V5_96303, Value((num(f16123(t_96301, W9_96282)) - 0.02)), add(y_96288, Value(0.1))}; call(a2_96279, undefined, t229705, uint32_t(3)); }), ({ const Value t229706[] = {S44_96302, Value((num(f16123(s2_96300, W9_96282)) - 0.02)), add(y_96288, Value(0.1))}; call(a2_96279, undefined, t229706, uint32_t(3)); }), ({ const Value t229707[] = {S44_96302, Value((num(f16123(s2_96300, W9_96282)) - 0.02)), add(y_96288, Value(0.2))}; call(a2_96279, undefined, t229707, uint32_t(3)); }), ({ const Value t229708[] = {V5_96303, Value((num(f16123(t_96301, W9_96282)) - 0.02)), add(y_96288, Value(0.2))}; call(a2_96279, undefined, t229708, uint32_t(3)); }), white2_96284, Value(3.0)}; invoke(t229703, NM(1749), SITE(143503), t229704, uint32_t(6)); }); });
(void)({ const Value t229709 = L5_96277; ({ const Value t229710[] = {({ const Value t229711[] = {S44_96302, f16124(s2_96300, W9_96282), y_96288}; call(a2_96279, undefined, t229711, uint32_t(3)); }), ({ const Value t229712[] = {V5_96303, f16124(t_96301, W9_96282), y_96288}; call(a2_96279, undefined, t229712, uint32_t(3)); }), ({ const Value t229713[] = {V5_96303, f16124(t_96301, W9_96282), f16125(t_96301, y_96288, W9_96282)}; call(a2_96279, undefined, t229713, uint32_t(3)); }), ({ const Value t229714[] = {S44_96302, f16124(s2_96300, W9_96282), f16125(s2_96300, y_96288, W9_96282)}; call(a2_96279, undefined, t229714, uint32_t(3)); }), ({ const Value t229715[] = {ochre_96283, Value(0.9)}; call(G.dim6_4271, undefined, t229715, uint32_t(2)); }), Value(3.0)}; invoke(t229709, NM(1749), SITE(143504), t229710, uint32_t(6)); }); });
}
} }
Value x_96295 = add(m3_96281, Value((num(e_96294) * num(get(W9_96282, NM(390), SITE(143505)))))); Value o_96296 = listed({f16123(get(W9_96282, NM(390), SITE(143506)), W9_96282), f16124(get(W9_96282, NM(390), SITE(143507)), W9_96282)});
(void)({ const Value t229716 = L5_96277; ({ Arr* t229717 = array(3); spread(t229717, (less(e_96294, Value(0.0), 0) ? listed({({ const Value t229718[] = {x_96295, element(o_96296, 0.0), y_96288}; call(a2_96279, undefined, t229718, uint32_t(3)); }), ({ const Value t229719[] = {x_96295, element(o_96296, 1.0), y_96288}; call(a2_96279, undefined, t229719, uint32_t(3)); }), ({ const Value t229720[] = {x_96295, element(o_96296, 1.0), add(y_96288, get(W9_96282, NM(278), SITE(143508)))}; call(a2_96279, undefined, t229720, uint32_t(3)); }), ({ const Value t229721[] = {x_96295, element(o_96296, 0.0), add(y_96288, get(W9_96282, NM(278), SITE(143509)))}; call(a2_96279, undefined, t229721, uint32_t(3)); })}) : listed({({ const Value t229722[] = {x_96295, element(o_96296, 1.0), y_96288}; call(a2_96279, undefined, t229722, uint32_t(3)); }), ({ const Value t229723[] = {x_96295, element(o_96296, 0.0), y_96288}; call(a2_96279, undefined, t229723, uint32_t(3)); }), ({ const Value t229724[] = {x_96295, element(o_96296, 0.0), add(y_96288, get(W9_96282, NM(278), SITE(143510)))}; call(a2_96279, undefined, t229724, uint32_t(3)); }), ({ const Value t229725[] = {x_96295, element(o_96296, 1.0), add(y_96288, get(W9_96282, NM(278), SITE(143511)))}; call(a2_96279, undefined, t229725, uint32_t(3)); })}))); t229717->push((less(e_96294, Value(0.0), 0) ? ochre_96283 : ({ const Value t229726[] = {ochre_96283, Value(0.7)}; call(G.dim6_4271, undefined, t229726, uint32_t(2)); }))); t229717->push(Value(3.0)); const Value t229717r = invoke(t229716, NM(1749), SITE(143512), t229717->a, uint32_t(t229717->n)); keep(t229717); t229717r; }); });
}
}
(void)({ const Value t229727[] = {Value((num(m3_96281) - num(get(W9_96282, NM(6), SITE(143513))))), add(m3_96281, get(W9_96282, NM(6), SITE(143514))), Value(6.4), Value(27.3), Value((num(y_96288) - 0.1)), add(y_96288, Value(1.7)), ochre_96283}; call(box11_96280, undefined, t229727, uint32_t(7)); });
(void)({ const Value t229728[] = {T6_96275, L5_96277, m3_96281, listed({listed({get(W9_96282, NM(6), SITE(143515)), Value(6.4)}), listed({get(W9_96282, NM(6), SITE(143516)), Value(27.3)}), listed({Value((-num(get(W9_96282, NM(6), SITE(143517))))), Value(27.3)}), listed({Value((-num(get(W9_96282, NM(6), SITE(143518))))), Value(6.4)})}), Value(function(w16127, "", 0, {y_96288}, 2)), ochre_96283, listed({Value((-num(get(W9_96282, NM(390), SITE(143519))))), get(W9_96282, NM(390), SITE(143520)), Value(4.8), Value(27.3)})}; call(G.soffit_4276, undefined, t229728, uint32_t(7)); });
for (Walk t229729(listed({Value((-num(get(W9_96282, NM(1097), SITE(143521))))), get(W9_96282, NM(1097), SITE(143522))})); t229729.next();) { Value x_96306 = t229729.now();
(void)({ const Value t229730[] = {Value((num(add(m3_96281, x_96306)) - 0.25)), add(add(m3_96281, x_96306), Value(0.25)), Value((G.P13_4270 - 0.25)), Value((G.P13_4270 + 0.25)), Value(0.15), Value((num(y_96288) - 0.1)), ochre_96283}; call(box11_96280, undefined, t229730, uint32_t(7)); });
}
(void)({ const Value t229731[] = {Value((num(m3_96281) - num(get(W9_96282, NM(6), SITE(143523))))), add(m3_96281, get(W9_96282, NM(6), SITE(143524))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_96288) - 0.1)), ochre_96283}; call(box11_96280, undefined, t229731, uint32_t(7)); });
for (Walk t229732(listed({Value(0.35), Value(0.8), Value(1.25)})); t229732.next();) { Value h4_96307 = t229732.now();
(void)({ const Value t229733[] = {T6_96275, L5_96277, Value(((num(m3_96281) - num(get(W9_96282, NM(6), SITE(143525)))) - 0.03)), add(add(m3_96281, get(W9_96282, NM(6), SITE(143526))), Value(0.03)), Value(6.37), Value(27.3), add(y_96288, h4_96307), add(add(y_96288, h4_96307), Value(0.1)), white2_96284}; call(G.ring4_4284, undefined, t229733, uint32_t(9)); });
}
Value nose2_96289 = listed({listed({Value((-num(get(W9_96282, NM(6), SITE(143527))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_96282, NM(6), SITE(143528)), Value(6.4)})});
{ double n3_96308 = 0.0;
for (; (n3_96308 < 4.0); (n3_96308 = (n3_96308 + 1.0))) {
{
const Value t229735 = listOf(element(nose2_96289, n3_96308)); Value p_96309 = element(t229735, 0.0); Value o_96310 = element(t229735, 1.0); const Value t229736 = listOf(element(nose2_96289, (n3_96308 + 1.0))); Value q2_96311 = element(t229736, 0.0); Value r4_96312 = element(t229736, 1.0); Value k_96313 = ({ Value t229737 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t229737, n3_96308); });
(void)f16128((-0.1), 1.7, ({ const Value t229738[] = {ochre_96283, k_96313}; call(G.dim6_4271, undefined, t229738, uint32_t(2)); }), MISSING, L5_96277, a2_96279, m3_96281, q2_96311, r4_96312, y_96288, p_96309, o_96310);
(void)f16128(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L5_96277, a2_96279, m3_96281, q2_96311, r4_96312, y_96288, p_96309, o_96310);
(void)({ const Value t229739 = L5_96277; ({ const Value t229740[] = {({ const Value t229741[] = {add(m3_96281, p_96309), o_96310, add(y_96288, Value(1.7))}; call(a2_96279, undefined, t229741, uint32_t(3)); }), ({ const Value t229742[] = {add(m3_96281, p_96309), Value(6.4), add(y_96288, Value(1.7))}; call(a2_96279, undefined, t229742, uint32_t(3)); }), ({ const Value t229743[] = {add(m3_96281, q2_96311), Value(6.4), add(y_96288, Value(1.7))}; call(a2_96279, undefined, t229743, uint32_t(3)); }), ({ const Value t229744[] = {add(m3_96281, q2_96311), r4_96312, add(y_96288, Value(1.7))}; call(a2_96279, undefined, t229744, uint32_t(3)); }), ({ const Value t229745 = sc_96276; ({ const Value t229746[] = {ochre_96283}; invoke(t229745, NM(584), SITE(143529), t229746, uint32_t(1)); }); }), Value(3.0)}; invoke(t229739, NM(1749), SITE(143530), t229740, uint32_t(6)); }); });
(void)({ const Value t229747[] = {T6_96275, L5_96277, m3_96281, listed({listed({q2_96311, r4_96312}), listed({q2_96311, Value(6.4)}), listed({p_96309, Value(6.4)}), listed({p_96309, o_96310})}), Value(function(w16129, "", 0, {y_96288}, 2)), ochre_96283, listed({Value((-num(get(W9_96282, NM(390), SITE(143531))))), get(W9_96282, NM(390), SITE(143532)), Value(4.8), Value(27.3)})}; call(G.soffit_4276, undefined, t229747, uint32_t(7)); });
}
} }
Value c0_96290 = add(y_96288, Value(1.7)); Value c1_96291 = add(c0_96290, Value(2.0));
(void)({ const Value t229748[] = {Value((num(m3_96281) - 3.0)), add(m3_96281, Value(3.0)), Value(8.2), Value(14.0), c0_96290, c1_96291, ochre_96283}; call(box11_96280, undefined, t229748, uint32_t(7)); });
(void)({ const Value t229749[] = {T6_96275, L5_96277, Value((num(m3_96281) - 3.03)), add(m3_96281, Value(3.03)), Value(8.17), Value(12.6), add(c0_96290, Value(0.7)), add(c0_96290, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring4_4284, undefined, t229749, uint32_t(9)); });
{

(void)({ Value t229750 = listed({Value((-3.04)), Value(8.16)}); f16130(t229750, listed({Value((-3.04)), Value(12.6)}), L5_96277, a2_96279, m3_96281, c0_96290); });
(void)({ Value t229751 = listed({Value(3.04), Value(8.16)}); f16130(t229751, listed({Value((-3.04)), Value(8.16)}), L5_96277, a2_96279, m3_96281, c0_96290); });
}
for (Walk t229752(listed({Value(0.45), Value(1.7)})); t229752.next();) { Value h4_96322 = t229752.now();
(void)({ const Value t229753[] = {T6_96275, L5_96277, Value((num(m3_96281) - 3.04)), add(m3_96281, Value(3.04)), Value(8.16), Value(14.0), add(c0_96290, h4_96322), add(add(c0_96290, h4_96322), Value(0.1)), white2_96284}; call(G.ring4_4284, undefined, t229753, uint32_t(9)); });
}
for (Walk t229754(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t229754.next();) { const Value t229755 = listOf(t229754.now()); Value o0_96323 = element(t229755, 0.0); Value o1_96324 = element(t229755, 1.0); Value h4_96325 = element(t229755, 2.0);
(void)({ const Value t229756[] = {Value((num(m3_96281) - 0.7)), add(m3_96281, Value(0.7)), o0_96323, o1_96324, Value((num(c1_96291) - 0.1)), add(add(y_96288, h4_96325), Value(1.7)), ochre_96283}; call(box11_96280, undefined, t229756, uint32_t(7)); });
}
for (Walk t229757(listed({Value(10.9), Value(12.3)})); t229757.next();) { Value o_96326 = t229757.now();
(void)({ const Value t229758[] = {Value((num(m3_96281) - 0.05)), add(m3_96281, Value(0.05)), Value((num(o_96326) - 0.05)), add(o_96326, Value(0.05)), add(y_96288, Value(9.9)), add(y_96288, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box11_96280, undefined, t229758, uint32_t(7)); });
}
for (Walk t229759(listed({Value(11.5), Value(10.9)})); t229759.next();) { Value q2_96327 = t229759.now();
(void)({ const Value t229760 = L5_96277; ({ const Value t229761[] = {({ const Value t229762[] = {Value((num(m3_96281) - 0.72)), Value(10.6), Value((num(add(y_96288, q2_96327)) - 2.0))}; call(a2_96279, undefined, t229762, uint32_t(3)); }), ({ const Value t229763[] = {Value((num(m3_96281) - 0.72)), Value(12.6), Value((num(add(y_96288, q2_96327)) - 2.0))}; call(a2_96279, undefined, t229763, uint32_t(3)); }), ({ const Value t229764[] = {Value((num(m3_96281) - 0.72)), Value(12.6), Value((num(add(y_96288, q2_96327)) - 1.9))}; call(a2_96279, undefined, t229764, uint32_t(3)); }), ({ const Value t229765[] = {Value((num(m3_96281) - 0.72)), Value(10.6), Value((num(add(y_96288, q2_96327)) - 1.9))}; call(a2_96279, undefined, t229765, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER3_4273)}; invoke(t229760, NM(1749), SITE(143533), t229761, uint32_t(6)); }); });
}
return y_96288;
}
// roofed 131366
Value w16156(const Call& c) { Globals& G = *now_; (void)c;     Value w_96440 = c[0]; Value s2_96441 = c[1]; 
return ({ const Value t229910 = ({ const Value t229909[] = {w_96440, s2_96441}; call(G.near9_4314, undefined, t229909, uint32_t(2)); }); ({ const Value t229911[] = {Value(function(w16157, "", 1, {s2_96441}, 2))}; invoke(t229910, NM(208), SITE(143596), t229911, uint32_t(1)); }); });
}
// function 131486
Value w16163(const Call& c) { (void)c;   const Value G22_96456 = c.fn->held_()[0]; const Value F6_96451 = c.fn->held_()[1];  Value q2_96480 = c[0]; Value i_96481 = c[1]; 
return ({ double t229992 = Jmax(num(q2_96480), num(element(G22_96456, i_96481))); add(Value(t229992), get(F6_96451, NM(145), SITE(143650))); });
}
// end2 131522
double f16174(Value X_96525, Value l_96518) { 
return ({ Value t230161 = get(l_96518, NM(295), SITE(143767)); (num(t230161) - std::fabs((num(X_96525) - num(get(l_96518, NM(103), SITE(143768)))))); });
}
// cart 133133
Value w16281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97256 = c[0]; Value d_97257 = c[1]; Value t231177 = c[2]; if (t231177.undef()) t231177 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_97258 = t231177; 
(void)({ const Value t231178 = self; ({ const Value t231179[] = {add(X_97256, Value(2.0)), d_97257}; invoke(t231178, NM(81), SITE(144318), t231179, uint32_t(2)); }); });
Value D11_97259 = add(d_97257, Value(1.5)); Value w_97260 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t231180 = self; ({ const Value t231181[] = {X_97256, add(X_97256, Value(2.9)), add(d_97257, Value(0.1)), Value((num(D11_97259) - 0.1)), Value(0.92), Value(1.02), w_97260}; invoke(t231180, NM(476), SITE(144319), t231181, uint32_t(7)); }); });
for (Walk t231182(listed({add(d_97257, Value(0.12)), Value((num(D11_97259) - 0.12))})); t231182.next();) { Value e_97261 = t231182.now();
{
(void)({ const Value t231183 = self; ({ const Value t231184[] = {X_97256, Value(1.42), e_97261, add(X_97256, Value(2.9)), Value(1.42), e_97261, Value(0.07), w_97260}; invoke(t231183, NM(146), SITE(144320), t231184, uint32_t(8)); }); });
{ double i_97262 = 0.0;
for (; (i_97262 < 6.0); (i_97262 = (i_97262 + 1.0))) {
(void)({ const Value t231186 = self; ({ const Value t231187[] = {({ Value t231188 = add(X_97256, Value(0.1)); add(t231188, Value((i_97262 * 0.54))); }), e_97261, Value(1.02), Value(1.45), Value(0.05), ({ const Value t231189[] = {w_97260, Value(0.9)}; call(G.dim10_4378, undefined, t231189, uint32_t(2)); })}; invoke(t231186, NM(725), SITE(144321), t231187, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231190 = self; ({ const Value t231191[] = {add(X_97256, Value(2.9)), Value(0.95), add(d_97257, Value(0.5)), add(X_97256, Value(5.2)), Value(0.16), add(d_97257, Value(0.72)), Value(0.1), w_97260}; invoke(t231190, NM(146), SITE(144322), t231191, uint32_t(8)); }); });
(void)({ const Value t231192 = self; ({ const Value t231193[] = {add(X_97256, Value(2.9)), Value(0.95), Value((num(D11_97259) - 0.5)), add(X_97256, Value(5.2)), Value(0.16), Value((num(D11_97259) - 0.72)), Value(0.1), ({ const Value t231194[] = {w_97260, Value(0.9)}; call(G.dim10_4378, undefined, t231194, uint32_t(2)); })}; invoke(t231192, NM(146), SITE(144323), t231193, uint32_t(8)); }); });
(void)({ const Value t231195 = self; ({ const Value t231196[] = {add(X_97256, Value(5.1)), Value(0.14), add(d_97257, Value(0.1)), add(X_97256, Value(5.22)), Value(0.14), Value((num(D11_97259) - 0.1)), Value(0.1), ({ const Value t231197[] = {w_97260, Value(1.1)}; call(G.dim10_4378, undefined, t231197, uint32_t(2)); })}; invoke(t231195, NM(146), SITE(144324), t231196, uint32_t(8)); }); });
for (Walk t231198(listed({d_97257, D11_97259})); t231198.next();) { Value e_97263 = t231198.now();
{
{ double i_97264 = 0.0;
for (; (i_97264 < 10.0); (i_97264 = (i_97264 + 1.0))) {
{
double a2_97265 = (((i_97264 / 10.0) * M_PI) * 2.0); double b_97266 = (a2_97265 + (M_PI / 5.0)); double r4_97267 = 0.74;
(void)({ const Value t231200 = self; ({ const Value t231201[] = {add(add(X_97256, Value(1.4)), Value((std::cos(a2_97265) * r4_97267))), Value((0.72 + (std::sin(a2_97265) * r4_97267))), e_97263, add(add(X_97256, Value(1.4)), Value((std::cos(b_97266) * r4_97267))), Value((0.72 + (std::sin(b_97266) * r4_97267))), e_97263, Value(0.1), ({ const Value t231202[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim10_4378, undefined, t231202, uint32_t(2)); })}; invoke(t231200, NM(146), SITE(144325), t231201, uint32_t(8)); }); });
if ((i_97264 < 5.0)) {
(void)({ const Value t231203 = self; ({ const Value t231204[] = {Value((num(add(X_97256, Value(1.4))) - (std::cos(a2_97265) * r4_97267))), Value((0.74 - (std::sin(a2_97265) * r4_97267))), e_97263, add(add(X_97256, Value(1.4)), Value((std::cos(a2_97265) * r4_97267))), Value((0.74 + (std::sin(a2_97265) * r4_97267))), e_97263, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t231203, NM(146), SITE(144326), t231204, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t231205 = self; ({ const Value t231206[] = {add(X_97256, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_97263) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t231205, NM(349), SITE(144327), t231206, uint32_t(5)); }); });
}
}
if (truthy(load_97258)) {
{
(void)({ const Value t231207 = self; ({ const Value t231208[] = {add(X_97256, Value(0.9)), Value(1.45), add(d_97257, Value(0.75)), Value(0.72), load_97258, Value(0.8)}; invoke(t231207, NM(261), SITE(144328), t231208, uint32_t(6)); }); });
(void)({ const Value t231209 = self; ({ const Value t231210[] = {add(X_97256, Value(1.95)), Value(1.5), add(d_97257, Value(0.75)), Value(0.78), ({ const Value t231211[] = {load_97258, Value(1.05)}; call(G.dim10_4378, undefined, t231211, uint32_t(2)); }), Value(0.8)}; invoke(t231209, NM(261), SITE(144329), t231210, uint32_t(6)); }); });
}
}
return undefined;
}
// up 133960
Value w16352(const Call& c) { (void)c;      
return TX(13860);
}
// function 135696
Value w16445(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98095 = c.fn->held_()[0]; const double k_98100 = num(c.fn->held_()[1]);  const Value t233507 = listOf(c[0]); Value x_98110 = element(t233507, 0.0); Value y_98111 = element(t233507, 1.0); Value i_98112 = c[1]; 
return ({ const Value t233508 = c2_98095; const Value t233509 = element(t233508, (truthy(i_98112) ? TX(257) : TX(258))); ({ const Value t233510[] = {Value(({ double t233511 = (G.CELL16_4466 / 2.0); (t233511 + (num(x_98110) * k_98100)); })), Value(({ double t233512 = (G.CELL16_4466 - 1.0); (t233512 - (num(y_98111) * k_98100)); }))}; call(t233509, t233508, t233510, uint32_t(2)); }); });
}
// make 135740
Value w16448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98139 = c[0]; Value out10_98140 = c[1]; Value D11_98141 = c[2]; const Value t233549 = c[3]; needObject(t233549); Value tun_98142 = get(t233549, NM(1793), SITE(145573)); Value bri_98143 = get(t233549, NM(1810), SITE(145574)); Value town2_98144 = get(t233549, NM(487), SITE(145575)); 
Value w_98145 = get(sc_98139, NM(4), SITE(145576)); Value land2_98146 = get(sc_98139, NM(104), SITE(145577)); Value S03_98147 = get(out10_98140, NM(103), SITE(145578)); Value len3_98148 = get(out10_98140, NM(85), SITE(145579)); Value K2_98149 = ({ const Value t233550 = self; ({ const Value t233551[] = {add(S03_98147, Value((num(len3_98148) / 2.0)))}; invoke(t233550, NM(391), SITE(145580), t233551, uint32_t(1)); }); });
if (!truthy(K2_98149)) {
return undefined;
}
(void)({ const double t233552 = 0.0; set(self, NM(126), Value(t233552), SITE(145581)); t233552; });
Value LEAFS2_98151 = ({ const Value t233553 = get(K2_98149, NM(1489), SITE(145582)); truthy(t233553) ? t233553 : Value(object()); }); double warm16_98152 = (1.0 - num(({ const Value t233554 = get(K2_98149, NM(294), SITE(145583)); truthy(t233554) ? t233554 : Value(0.0); }))); Value autumn2_98153 = ({ const Value t233555 = get(K2_98149, NM(583), SITE(145584)); truthy(t233555) ? t233555 : Value(0.0); }); Value all6_98155 = Value(array());

for (Walk t233556(listed({Value((-1.0)), Value(1.0)})); t233556.next();) { Value side8_98164 = t233556.now();
{ double m3_98165 = 0.0;
for (; less(Value(m3_98165), len3_98148, 0); (void)(m3_98165 = (m3_98165 + 1.0))) {
{
Value s2_98166 = add(S03_98147, Value(m3_98165)); const Value t233560 = listOf(({ const Value t233558 = w_98145; ({ const Value t233559[] = {s2_98166}; invoke(t233558, NM(684), SITE(145585), t233559, uint32_t(1)); }); })); Value a2_98167 = element(t233560, 0.0); Value b_98168 = element(t233560, 1.0); Value t_98169 = element(t233560, 2.0); Value id_98170 = (less(({ const Value t233561[] = {get(w_98145, NM(492), SITE(145586)), Value(77.0), s2_98166}; call(G.hash_268, undefined, t233561, uint32_t(3)); }), t_98169, 0) ? b_98168 : a2_98167); Value R6_98171 = element(get(land2_98146, NM(646), SITE(145587)), id_98170);
if (truthy(({ const Value t233575 = ({ const Value t233569 = ({ const Value t233568 = ({ const bool t233565 = !truthy(R6_98171); t233565 ? Value(t233565) : ({ const Value t233564 = ({ const Value t233563 = get(R6_98171, NM(487), SITE(145588)); truthy(t233563) ? t233563 : ({ const Value t233562 = get(R6_98171, NM(1695), SITE(145589)); !truthy(t233562) ? t233562 : Value(!truthy(get(R6_98171, NM(724), SITE(145590)))); }); }); !truthy(t233564) ? t233564 : Value(!truthy(get(R6_98171, NM(142), SITE(145591)))); }); }); truthy(t233568) ? t233568 : ({ const Value t233566 = town2_98144; ({ const Value t233567[] = {Value(function(w16454, "", 1, {s2_98166}, 2))}; invoke(t233566, NM(73), SITE(145592), t233567, uint32_t(1)); }); }); }); truthy(t233569) ? t233569 : Value(!f16450(s2_98166, tun_98142, bri_98143)); }); truthy(t233575) ? t233575 : ({ Value t233571; t233571 = ({ const Value t233572 = land2_98146; const Value t233573 = get(t233572, NM(634), SITE(145593)); if (t233573.none()) goto L233570; ({ const Value t233574[] = {w_98145, s2_98166}; call(t233573, t233572, t233574, uint32_t(2)); }); }); L233570: t233571; }); }))) {
continue;
}
bool arid_98172 = !!truthy(get(R6_98171, NM(744), SITE(145594))); bool bald_98173 = !!truthy(get(R6_98171, NM(1387), SITE(145595))); bool stony_98174 = ((!!truthy(get(R6_98171, NM(1547), SITE(145596))) || arid_98172) || bald_98173); Value up6_98175 = ({ const Value t233576 = w_98145; ({ const Value t233577[] = {s2_98166}; invoke(t233576, NM(42), SITE(145597), t233577, uint32_t(1)); }); }); Value g0_98176 = ({ const Value t233578[] = {get(get(w_98145, NM(104), SITE(145598)), NM(80), SITE(145599)), ({ const Value t233579 = sc_98139; ({ const Value t233580[] = {f16449(get(R6_98171, NM(640), SITE(145600)), sc_98139)}; invoke(t233579, NM(628), SITE(145601), t233580, uint32_t(1)); }); }), get(sc_98139, NM(614), SITE(145602)), up6_98175}; call(G.straw2_1510, undefined, t233578, uint32_t(4)); }); Value leaf4_98177 = ({ const Value t233581[] = {get(get(w_98145, NM(104), SITE(145603)), NM(80), SITE(145604)), ({ const Value t233582 = sc_98139; ({ const Value t233583[] = {({ const Value t233584 = f16449(get(R6_98171, NM(1529), SITE(145605)), sc_98139); truthy(t233584) ? t233584 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t233582, NM(628), SITE(145606), t233583, uint32_t(1)); }); }), get(sc_98139, NM(614), SITE(145607)), up6_98175}; call(G.straw2_1510, undefined, t233581, uint32_t(4)); }); Value rock3_98178 = ({ const Value t233585 = f16449(get(R6_98171, NM(619), SITE(145608)), sc_98139); truthy(t233585) ? t233585 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_98179 = ((equal(get(get(w_98145, NM(104), SITE(145609)), NM(80), SITE(145610)), TX(56)) || equal(get(get(w_98145, NM(104), SITE(145611)), NM(80), SITE(145612)), TX(49))) && !stony_98174);
Box* p_98180 = box(null);
Value cut3_98181 = (truthy(({ const Value t233587 = get(land2_98146, NM(615), SITE(145613)); !truthy(t233587) ? t233587 : Value(!truthy(get(get(w_98145, NM(104), SITE(145614)), NM(1064), SITE(145615)))); })) ? ({ const Value t233586[] = {w_98145, s2_98166}; call(G.front5_4344, undefined, t233586, uint32_t(2)); }) : null); Value bay4_98182 = ({ const Value t233592 = ({ Value t233589; t233589 = ({ const Value t233590 = get(sc_98139, NM(271), SITE(145616)); if (t233590.none()) goto L233588; ({ const Value t233591[] = {s2_98166, side8_98164}; invoke(t233590, NM(1500), SITE(145617), t233591, uint32_t(2)); }); }); L233588: t233589; }); truthy(t233592) ? t233592 : Value(0.0); });

Value rice3_98185 = (truthy(get(R6_98171, NM(1668), SITE(145620))) ? get(({ const Value t233593 = sc_98139; ({ const Value t233594[] = {s2_98166, add(({ const Value t233595[] = {w_98145, s2_98166, side8_98164}; call(G.tarAt_1498, undefined, t233595, uint32_t(3)); }), Value(6.0)), up6_98175, side8_98164}; invoke(t233593, NM(1787), SITE(145618), t233594, uint32_t(4)); }); }), NM(586), SITE(145619)) : null); Value wood5_98186 = f833(w_98145, s2_98166, side8_98164); bool sownto_98187 = !!truthy(f2057(w_98145, s2_98166, side8_98164)); bool shrubby_98188 = !!truthy(({ const Value t233596[] = {w_98145, s2_98166}; call(G.shrubsAt_1502, undefined, t233596, uint32_t(2)); }));
if (truthy(({ const Value t233599 = ({ const Value t233598 = ({ const Value t233597 = rice3_98185; !truthy(t233597) ? t233597 : Value(!truthy(get(rice3_98185, NM(855), SITE(145621)))); }); !truthy(t233598) ? t233598 : Value(!truthy(get(rice3_98185, NM(754), SITE(145622)))); }); !truthy(t233599) ? t233599 : Value((warm16_98152 > 0.3)); }))) {
{ Box* i_98202 = box(Value(0.0));
for (bool t233600 = false;; t233600 = true) { if (t233600) { i_98202 = box(i_98202->v); (i_98202->v = Value((num(i_98202->v) + 1.0)));
 } if (!less(i_98202->v, Value(11.0), 0)) break;
{
Value k_98203 = ({ const Value t233601[] = {get(w_98145, NM(492), SITE(145623)), add(Value(6210.0), i_98202->v), s2_98166, side8_98164}; call(G.hash_268, undefined, t233601, uint32_t(4)); });
(void)({ Value t233609 = ({ Value t233602 = add(Value(5.3), i_98202->v); add(t233602, Value((0.25 * num(k_98203)))); }); Value t233610 = add(Value(6210.0), i_98202->v); Value t233611 = ({ const Value t233603 = self; ({ const Value t233604[] = {Value(0.0), Value(double(i32(double(i32((num(k_98203) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233603, NM(1180), SITE(145624), t233604, uint32_t(2)); }); }); double t233612 = (0.42 + (0.16 * num(k_98203))); f16456(t233609, num(t233610), t233611, Value(t233612), ({ const Value t233605 = sc_98139; ({ const Value t233606[] = {({ const Value t233607 = get(rice3_98185, NM(186), SITE(145625)); ({ const Value t233608[] = {Value(function(w16457, "", 1, {w_98145, Value(reinterpret_cast<uint64_t>(i_98202), 0), s2_98166, side8_98164}, 2))}; invoke(t233607, NM(16), SITE(145626), t233608, uint32_t(1)); }); }), Value(0.7)}; invoke(t233605, NM(584), SITE(145627), t233606, uint32_t(2)); }); }), 0.8, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
} }
}
if (truthy(({ const Value t233614 = ({ const Value t233613 = rice3_98185; !truthy(t233613) ? t233613 : Value(!truthy(get(rice3_98185, NM(855), SITE(145628)))); }); !truthy(t233614) ? t233614 : Value((warm16_98152 > 0.3)); }))) {
{ double i_98205 = 0.0;
for (; (i_98205 < 4.0); (i_98205 = (i_98205 + 1.0))) {
{
Value k_98206 = ({ const Value t233616[] = {get(w_98145, NM(492), SITE(145629)), Value((6250.0 + i_98205)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233616, uint32_t(4)); });
(void)({ double t233623 = ({ double t233617 = (4.1 + (0.42 * i_98205)); (t233617 + (0.3 * num(k_98206))); }); double t233624 = (6250.0 + i_98205); Value t233625 = ({ const Value t233618 = self; ({ const Value t233619[] = {Value(double(i32(i_98205) & i32(1.0))), Value(double(i32(double(i32((num(k_98206) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233618, NM(1180), SITE(145630), t233619, uint32_t(2)); }); }); double t233626 = (0.5 + (0.3 * num(k_98206))); f16456(Value(t233623), t233624, t233625, Value(t233626), ({ const Value t233620 = sc_98139; ({ const Value t233621[] = {({ const Value t233622[] = {leaf4_98177, (less(k_98206, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value(0.2)}; call(G.mixc10_4469, undefined, t233622, uint32_t(3)); }), Value(0.7)}; invoke(t233620, NM(584), SITE(145631), t233621, uint32_t(2)); }); }), 1.0, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
} }
}
if (!bald_98173) {
{ double i_98207 = 0.0; double n3_98208 = (arid_98172 ? 3.0 : 16.0);
for (; (i_98207 < n3_98208); (i_98207 = (i_98207 + 1.0))) {
{
Value r4_98209 = ({ const Value t233628[] = {get(w_98145, NM(492), SITE(145632)), Value((6000.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233628, uint32_t(4)); });
if (less(r4_98209, Value(({ double t233632 = ((arid_98172 ? 0.6 : (stony_98174 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t233629[] = {get(sc_98139, NM(613), SITE(145633)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t233629, uint32_t(3)); }))))); (t233632 * (0.85 + (0.5 * num(({ const Value t233630[] = {get(w_98145, NM(492), SITE(145634)), add(Value(6010.0), side8_98164), Value(({ double t233631 = (num(s2_98166) / 23.0); (t233631 + i_98207); }))}; call(G.noise_269, undefined, t233630, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_98210 = (i_98207 >= (arid_98172 ? 2.0 : 11.0)); Value u0_98211 = ({ const Value t233633[] = {get(w_98145, NM(492), SITE(145635)), Value((6200.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233633, uint32_t(4)); }); double d_98212 = (rim4_98210 ? (0.12 + (2.3 * num(u0_98211))) : (0.1 + ((arid_98172 ? 13.0 : 16.0) * Jpow(num(u0_98211), 2.0)))); Value wild3_98213 = ({ const Value t233634[] = {Value(((d_98212 - 2.0) / 5.0))}; call(G.clamp4_264, undefined, t233634, uint32_t(1)); }); Value paddy_98214 = ({ const Value t233636 = ({ const Value t233635 = rice3_98185; !truthy(t233635) ? t233635 : Value((d_98212 > 4.9)); }); truthy(t233636) ? t233636 : Value((sownto_98187 && (d_98212 > 6.0))); });
if (truthy(({ const Value t233639 = ({ const Value t233637 = paddy_98214; truthy(t233637) ? t233637 : Value((less(Value(d_98212), add(wood5_98186, Value(1.0)), 1) && less(r4_98209, Value(0.3), 1))); }); truthy(t233639) ? t233639 : Value((shrubby_98188 && less(({ const Value t233638[] = {get(w_98145, NM(492), SITE(145636)), Value((6046.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233638, uint32_t(4)); }), Value(0.34), 1))); }))) {
continue;
}
double T6_98215 = ((({ double t233641 = (0.16 + (0.24 * Jpow(num(({ const Value t233640[] = {get(w_98145, NM(492), SITE(145637)), Value((6030.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233640, uint32_t(4)); })), 1.5))); (t233641 * (1.0 + (1.1 * num(wild3_98213)))); }) * (rim4_98210 ? 0.62 : 1.0)) * (arid_98172 ? 1.15 : 1.0)); double kind3_98216 = (arid_98172 ? 1.0 : ((less(wild3_98213, Value(0.5), 1) && less(({ const Value t233643[] = {get(w_98145, NM(492), SITE(145639)), Value((6035.0 + i_98207)), s2_98166}; call(G.hash_268, undefined, t233643, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t233642[] = {get(w_98145, NM(492), SITE(145638)), Value((6036.0 + i_98207)), s2_98166}; call(G.hash_268, undefined, t233642, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_98217 = ({ const Value t233644[] = {get(w_98145, NM(492), SITE(145640)), Value((6040.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233644, uint32_t(4)); });
if (((mow_98179 && (d_98212 > 3.2)) && less(({ const Value t233645[] = {get(w_98145, NM(492), SITE(145641)), Value((6045.0 + i_98207)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233645, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t233653 = i_98207; Value t233654 = ({ const Value t233646 = self; ({ const Value t233647[] = {Value(kind3_98216), Value(double(i32(double(i32((num(tone3_98217) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233646, NM(1180), SITE(145642), t233647, uint32_t(2)); }); }); f16456(Value(d_98212), t233653, t233654, Value(T6_98215), ({ const Value t233648 = sc_98139; ({ const Value t233649[] = {({ const Value t233650[] = {({ const Value t233651[] = {((mow_98179 && (d_98212 < 3.2)) ? ({ const Value t233652[] = {leaf4_98177, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_98152))}; call(G.mixc10_4469, undefined, t233652, uint32_t(3)); }) : leaf4_98177), g0_98176, Value((0.22 + (0.25 * num(tone3_98217))))}; call(G.mixc10_4469, undefined, t233651, uint32_t(3)); }), (less(tone3_98217, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_98217, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc10_4469, undefined, t233650, uint32_t(3)); }), Value(0.7)}; invoke(t233648, NM(584), SITE(145643), t233649, uint32_t(2)); }); }), 1.0, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
} }
}
if ((((((!arid_98172 && !bald_98173) && (warm16_98152 > 0.3)) && less(autumn2_98153, Value(0.7), 0)) && less(get(sc_98139, NM(613), SITE(145644)), Value(0.1), 0)) && ({ Value t233659 = ({ const Value t233655[] = {get(w_98145, NM(492), SITE(145645)), Value(6050.0), s2_98166, side8_98164}; call(G.hash_268, undefined, t233655, uint32_t(4)); }); less(t233659, Value(({ double t233658 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t233656[] = {get(w_98145, NM(492), SITE(145646)), add(Value(6051.0), side8_98164), Value((num(s2_98166) / 60.0))}; call(G.noise_269, undefined, t233656, uint32_t(3)); }))))); (t233658 * num(({ const Value t233657 = get(R6_98171, NM(1406), SITE(145647)); !t233657.none() ? t233657 : Value(1.0); }))); })), 0); }))) {
(void)({ double t233668 = (0.4 + (7.0 * num(({ const Value t233660[] = {get(w_98145, NM(492), SITE(145648)), Value(6052.0), s2_98166, side8_98164}; call(G.hash_268, undefined, t233660, uint32_t(4)); })))); Value t233669 = ({ const Value t233661 = self; ({ const Value t233662[] = {Value(double(i32(num(s2_98166)) & i32(3.0)))}; invoke(t233661, NM(2912), SITE(145649), t233662, uint32_t(1)); }); }); double t233670 = (0.3 + (0.25 * num(({ const Value t233663[] = {get(w_98145, NM(492), SITE(145650)), Value(6053.0), s2_98166, side8_98164}; call(G.hash_268, undefined, t233663, uint32_t(4)); })))); f16456(Value(t233668), 8.0, t233669, Value(t233670), ({ Value t233667 = G.BLOOM2_4470; element(t233667, double(i32(num(({ double t233666 = ((num(({ const Value t233664[] = {get(w_98145, NM(492), SITE(145651)), Value(728.0), Value((num(s2_98166) / 90.0))}; call(G.noise_269, undefined, t233664, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t233666), ({ const Value t233665[] = {get(w_98145, NM(492), SITE(145652)), Value(6054.0), s2_98166}; call(G.hash_268, undefined, t233665, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
if (((arid_98172 && (warm16_98152 > 0.3)) && less(({ const Value t233671[] = {get(w_98145, NM(492), SITE(145653)), Value(6055.0), s2_98166, side8_98164}; call(G.hash_268, undefined, t233671, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t233676 = (1.0 + (8.0 * num(({ const Value t233672[] = {get(w_98145, NM(492), SITE(145654)), Value(6052.0), s2_98166, side8_98164}; call(G.hash_268, undefined, t233672, uint32_t(4)); })))); Value t233677 = ({ const Value t233673 = self; ({ const Value t233674[] = {Value(double(i32(num(s2_98166)) & i32(3.0)))}; invoke(t233673, NM(2912), SITE(145655), t233674, uint32_t(1)); }); }); f16456(Value(t233676), 8.0, t233677, Value(0.25), ({ Value t233675 = G.DESERT_4471; element(t233675, double(i32(num(s2_98166)) & i32(1.0))); }), 0.9, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
{ double i_98218 = 0.0; double n3_98219 = (stony_98174 ? 2.0 : 1.0);
for (; (i_98218 < n3_98219); (i_98218 = (i_98218 + 1.0))) {
{
Value r4_98220 = ({ const Value t233679[] = {get(w_98145, NM(492), SITE(145656)), Value((6060.0 + i_98218)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233679, uint32_t(4)); });
if (less(r4_98220, Value((stony_98174 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_98221 = ({ const Value t233680[] = {get(w_98145, NM(492), SITE(145657)), Value((6061.0 + i_98218)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233680, uint32_t(4)); }); double h4_98222 = (0.035 + ((stony_98174 ? 0.3 : 0.12) * Jpow(num(u_98221), 4.0)));
(void)({ double t233687 = ((0.15 + (12.0 * Jpow(num(({ const Value t233681[] = {get(w_98145, NM(492), SITE(145658)), Value((6062.0 + i_98218)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233681, uint32_t(4)); })), 1.7))) + (h4_98222 * 2.0)); double t233688 = (10.0 + i_98218); Value t233689 = ({ const Value t233682 = self; ({ const Value t233683[] = {Value(double(i32(double(i32((num(u_98221) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t233682, NM(1104), SITE(145659), t233683, uint32_t(1)); }); }); f16456(Value(t233687), t233688, t233689, Value(h4_98222), ({ const Value t233684 = sc_98139; ({ const Value t233685[] = {({ const Value t233686[] = {rock3_98178, g0_98176, Value((0.3 + (0.2 * num(r4_98220))))}; call(G.mixc10_4469, undefined, t233686, uint32_t(3)); }), Value(0.85)}; invoke(t233684, NM(584), SITE(145660), t233685, uint32_t(2)); }); }), 0.0, w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
} }
if (truthy(get(R6_98171, NM(450), SITE(145661)))) {
{ double i_98223 = 0.0;
for (; ({ double t233691 = i_98223; less(Value(t233691), lengthOf(get(R6_98171, NM(450), SITE(145662)), SITE(145663)), 0); }); (i_98223 = (i_98223 + 1.0))) {
{
const Value t233693 = listOf(({ Value t233692 = get(R6_98171, NM(450), SITE(145664)); element(t233692, i_98223); })); Value name_98224 = element(t233693, 0.0); Value lo_98225 = element(t233693, 1.0); Value hi_98226 = element(t233693, 2.0); Value share9_98227 = element(t233693, 3.0); Value col_98228 = element(t233693, 4.0);
if (equal(name_98224, TX(542))) {
continue;
}
Value r4_98229 = ({ const Value t233694[] = {get(w_98145, NM(492), SITE(145665)), Value((6070.0 + i_98223)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233694, uint32_t(4)); });
if (less(r4_98229, Value(({ double t233697 = (num(share9_98227) * 0.42); (t233697 * (0.65 + (1.3 * num(({ const Value t233695[] = {get(w_98145, NM(492), SITE(145666)), Value(758.0), Value(({ double t233696 = (num(s2_98166) / 9.0); (t233696 + (i_98223 * 3.3)); }))}; call(G.noise_269, undefined, t233695, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_98230 = ({ const Value t233698[] = {get(w_98145, NM(492), SITE(145667)), Value((6080.0 + i_98223)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233698, uint32_t(4)); }); Value h4_98231 = ({ const Value t233699[] = {lo_98225, hi_98226, ({ const Value t233700[] = {get(w_98145, NM(492), SITE(145668)), Value((6081.0 + i_98223)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233700, uint32_t(4)); })}; call(G.mix3_265, undefined, t233699, uint32_t(3)); });
if (truthy(({ const Value t233704 = ({ const Value t233701 = rice3_98185; truthy(t233701) ? t233701 : Value(sownto_98187); }); !truthy(t233704) ? t233704 : Value(({ Value t233703 = ({ Value t233702 = add(Value(1.3), h4_98231); add(t233702, Value((15.0 * Jpow(num(u_98230), 1.3)))); }); less(t233703, Value((truthy(rice3_98185) ? 4.4 : 5.8)), 1); })); }))) {
continue;
}
(void)({ Value t233715 = ({ Value t233705 = add(Value(1.3), h4_98231); add(t233705, Value((15.0 * Jpow(num(u_98230), 1.3)))); }); double t233716 = (14.0 + i_98223); Value t233717 = ({ const Value t233706 = self; ({ const Value t233707[] = {K2_98149, name_98224, Value(double(i32(double(i32((num(r4_98229) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233706, NM(3420), SITE(145669), t233707, uint32_t(3)); }); }); Value t233718 = ({ const Value t233708 = sc_98139; ({ const Value t233709[] = {({ const Value t233712 = ({ const Value t233711 = ({ const Value t233710 = f16449(col_98228, sc_98139); truthy(t233710) ? t233710 : element(LEAFS2_98151, name_98224); }); truthy(t233711) ? t233711 : get(LEAFS2_98151, NM(1101), SITE(145670)); }); truthy(t233712) ? t233712 : leaf4_98177; }), Value(0.8)}; invoke(t233708, NM(584), SITE(145671), t233709, uint32_t(2)); }); }); f16456(t233715, t233716, t233717, h4_98231, t233718, (truthy(({ const Value t233713 = regex(TX(13882), ""); ({ const Value t233714[] = {name_98224}; invoke(t233713, NM(72), SITE(145672), t233714, uint32_t(1)); }); })) ? 0.0 : 0.6), w_98145, s2_98166, side8_98164, all6_98155, bay4_98182, cut3_98181, sc_98139, out10_98140, p_98180); });
}
} }
}
}
} }
}
(void)({ const Value t233719 = all6_98155; ({ const Value t233720[] = {Value(function(w16458, "", 2, {}, 2))}; invoke(t233719, NM(78), SITE(145673), t233720, uint32_t(1)); }); });
for (Walk t233721(all6_98155); t233721.next();) { const Value t233722 = listOf(t233721.now()); Value s2_98234 = element(t233722, 0.0); Value e_98235 = element(t233722, 2.0); Value q2_98236 = element(t233722, 3.0); Value h4_98237 = element(t233722, 4.0); Value col_98238 = element(t233722, 5.0); Value sway2_98239 = element(t233722, 6.0); Value fl_98240 = element(t233722, 7.0);
{
Value c2_98241 = ({ const Value t233723 = self; ({ const Value t233724[] = {sc_98139, s2_98234}; invoke(t233723, NM(370), SITE(145674), t233724, uint32_t(2)); }); });
(void)({ const Value t233725 = self; ({ const Value t233726[] = {element(e_98235, 0.0), element(e_98235, 1.0), element(e_98235, 2.0), element(c2_98241, 0.0), element(c2_98241, 1.0), q2_98236, h4_98237, col_98238, sway2_98239, fl_98240}; invoke(t233725, NM(716), SITE(145675), t233726, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1468), SITE(145676)))) {
{
(void)({ const bool t233727 = false; set(self, NM(1468), Value(t233727), SITE(145677)); t233727; });
(void)({ const Value t233728 = get(self, NM(522), SITE(145678)); ({ const Value t233729[] = {get(self, NM(1434), SITE(145679))}; invoke(t233728, NM(3386), SITE(145680), t233729, uint32_t(1)); }); });
}
}
(void)({ const Value t233734 = (truthy(get(self, NM(126), SITE(145687))) ? ({ const Value t233730 = get(self, NM(522), SITE(145681)); ({ const Value t233731[] = {TX(85), ({ const Value t233733 = ({ const Value t233732[] = {get(self, NM(129), SITE(145682)), Value(0.0), Value((num(get(self, NM(126), SITE(145683))) * 24.0))}; construct(global(NM(77), SITE(145684)), t233732, uint32_t(3)); }); invoke(t233733, NM(74), SITE(145685), nullptr, uint32_t(0)); })}; invoke(t233730, NM(1889), SITE(145686), t233731, uint32_t(2)); }); }) : null); set(out10_98140, NM(1049), t233734, SITE(145688)); t233734; });
return undefined;
}
// function 136278
Value w16562(const Call& c) { (void)c;     Value f3_98758 = c[0]; 
return add(get(f3_98758, NM(1788), SITE(146214)), Value(0.5));
}
// function 136322
Value w16570(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_98740 = c.fn->held_()[0]; const Value S110_98741 = c.fn->held_()[1]; const Value F6_98733 = c.fn->held_()[2]; const Value r0_98748 = c.fn->held_()[3]; const Value L5_98732 = c.fn->held_()[4]; const Value pt_98734 = c.fn->held_()[5]; const double l0_98747 = num(c.fn->held_()[6]); const double H7_98744 = num(c.fn->held_()[7]); const Value fine2_98738 = c.fn->held_()[8]; const Value sc_98731 = c.fn->held_()[9]; const Value at19_98749 = c.fn->held_()[10]; const bool glass3_98746 = truthy(c.fn->held_()[11]); const Value q2_98730 = c.fn->held_()[12];  Value g_98797 = c[0]; Value n3_98798 = c[1]; 
if ((less(g_98797, S03_98740, 0) || less(g_98797, S110_98741, 3))) {
return undefined;
}
Value f3_98799 = ({ const Value t234612[] = {Value((num(g_98797) - 0.6))}; call(F6_98733, undefined, t234612, uint32_t(1)); }); Value e_98800 = ({ const Value t234613[] = {add(g_98797, Value(0.6))}; call(F6_98733, undefined, t234613, uint32_t(1)); }); double jl_98801 = (-7.7); Value jr_98802 = add(get(f3_98799, NM(1788), SITE(146219)), Value(0.7)); double G22_98803 = 5.6; Value c2_98804 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_98805 = f16556(f3_98799);
for (Walk t234614(listed({listed({f3_98799, Value(1.0)}), listed({e_98800, Value(0.94)})})); t234614.next();) { const Value t234615 = listOf(t234614.now()); Value p_98807 = element(t234615, 0.0); Value s2_98808 = element(t234615, 1.0);
{

(void)f16571(Value(l0_98747), Value(jl_98801), 0.0, H7_98744, c2_98804, L5_98732, pt_98734, p_98807, s2_98808);
(void)f16571(jr_98802, rr2_98805, 0.0, H7_98744, c2_98804, L5_98732, pt_98734, p_98807, s2_98808);
(void)f16571(Value(jl_98801), jr_98802, G22_98803, H7_98744, listed({Value(78.0), Value(84.0), Value(90.0)}), L5_98732, pt_98734, p_98807, s2_98808);
}
}
for (Walk t234616(listed({listed({Value(jl_98801), Value(0.0), Value(jl_98801), Value(G22_98803), Value(0.7)}), listed({jr_98802, Value(0.0), jr_98802, Value(G22_98803), Value(0.62)}), listed({Value(jl_98801), Value(G22_98803), jr_98802, Value(G22_98803), Value(0.42)})})); t234616.next();) { const Value t234617 = listOf(t234616.now()); Value x02_98815 = element(t234617, 0.0); Value y02_98816 = element(t234617, 1.0); Value x12_98817 = element(t234617, 2.0); Value y12_98818 = element(t234617, 3.0); Value s2_98819 = element(t234617, 4.0);
(void)({ const Value t234618 = L5_98732; ({ const Value t234619[] = {({ const Value t234620[] = {f3_98799, x02_98815, y02_98816}; call(pt_98734, undefined, t234620, uint32_t(3)); }), ({ const Value t234621[] = {e_98800, x02_98815, y02_98816}; call(pt_98734, undefined, t234621, uint32_t(3)); }), ({ const Value t234622[] = {e_98800, x12_98817, y12_98818}; call(pt_98734, undefined, t234622, uint32_t(3)); }), ({ const Value t234623[] = {f3_98799, x12_98817, y12_98818}; call(pt_98734, undefined, t234623, uint32_t(3)); }), ({ const Value t234624[] = {c2_98804, s2_98819}; call(G.dim12_4476, undefined, t234624, uint32_t(2)); }), Value(18.0)}; invoke(t234618, NM(1749), SITE(146220), t234619, uint32_t(6)); }); });
}

(void)f16572((-0.9), 0.9, jl_98801, jr_98802, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_98733, g_98797, L5_98732, pt_98734);
(void)f16572((-0.33), 0.33, jl_98801, jr_98802, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_98733, g_98797, L5_98732, pt_98734);
if (truthy(fine2_98738)) {
{
{ double x_98828 = jl_98801;
for (; ({ double t234626 = x_98828; (t234626 < (num(jr_98802) - 0.3)); }); (void)(x_98828 = (x_98828 + 1.2))) {
{
(void)({ double t234627 = x_98828; double t234628 = Jmin(num(jr_98802), (x_98828 + 0.6)); f16572((-0.9), (-0.5), t234627, Value(t234628), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_98733, g_98797, L5_98732, pt_98734); });
(void)({ double t234629 = Jmin(num(jr_98802), (x_98828 + 0.6)); double t234630 = Jmin(num(jr_98802), (x_98828 + 1.2)); f16572(0.5, 0.9, t234629, Value(t234630), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_98733, g_98797, L5_98732, pt_98734); });
}
} }
}
}
(void)({ const Value t234631 = sc_98731; ({ const Value t234632[] = {L5_98732, ({ const Value t234633[] = {Value((num(g_98797) - 0.98))}; call(F6_98733, undefined, t234633, uint32_t(1)); }), at19_98749, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t234631, NM(1097), SITE(146221), t234632, uint32_t(10)); }); });
(void)({ const Value t234634 = sc_98731; ({ const Value t234635[] = {L5_98732, ({ const Value t234636[] = {Value((num(g_98797) - 0.9))}; call(F6_98733, undefined, t234636, uint32_t(1)); }), at19_98749, Value((num(jr_98802) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t234634, NM(1097), SITE(146222), t234635, uint32_t(10)); }); });
if (glass3_98746) {
{
double h1_98829 = 9.9; double lo_98830 = (-8.85); Value ro_98831 = add(get(f3_98799, NM(1788), SITE(146223)), Value(1.85)); Value p_98832 = ({ const Value t234637[] = {Value((num(g_98797) - 1.5))}; call(F6_98733, undefined, t234637, uint32_t(1)); }); Value r4_98833 = ({ const Value t234638[] = {add(g_98797, Value(1.5))}; call(F6_98733, undefined, t234638, uint32_t(1)); }); Value W9_98834 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t234639(listed({p_98832, r4_98833})); t234639.next();) { Value m3_98839 = t234639.now();
{
(void)({ Value t234640 = listed({m3_98839, Value(lo_98830), Value(7.6)}); f16573(t234640, listed({m3_98839, ro_98831}), W9_98834, L5_98732, pt_98734, h1_98829); });
(void)({ const Value t234641 = L5_98732; ({ const Value t234642[] = {({ const Value t234643[] = {m3_98839, Value(lo_98830), Value((-1.6))}; call(pt_98734, undefined, t234643, uint32_t(3)); }), ({ const Value t234644[] = {m3_98839, Value((lo_98830 + 0.32)), Value((-1.6))}; call(pt_98734, undefined, t234644, uint32_t(3)); }), ({ const Value t234645[] = {m3_98839, Value((lo_98830 + 0.32)), Value(7.7)}; call(pt_98734, undefined, t234645, uint32_t(3)); }), ({ const Value t234646[] = {m3_98839, Value(lo_98830), Value(7.7)}; call(pt_98734, undefined, t234646, uint32_t(3)); }), W9_98834, Value(3.0)}; invoke(t234641, NM(1749), SITE(146224), t234642, uint32_t(6)); }); });
(void)({ const Value t234647 = L5_98732; ({ const Value t234648[] = {({ const Value t234649[] = {m3_98839, Value((num(ro_98831) - 0.32)), Value((-1.6))}; call(pt_98734, undefined, t234649, uint32_t(3)); }), ({ const Value t234650[] = {m3_98839, ro_98831, Value((-1.6))}; call(pt_98734, undefined, t234650, uint32_t(3)); }), ({ const Value t234651[] = {m3_98839, ro_98831, Value(7.7)}; call(pt_98734, undefined, t234651, uint32_t(3)); }), ({ const Value t234652[] = {m3_98839, Value((num(ro_98831) - 0.32)), Value(7.7)}; call(pt_98734, undefined, t234652, uint32_t(3)); }), W9_98834, Value(3.0)}; invoke(t234647, NM(1749), SITE(146225), t234648, uint32_t(6)); }); });
}
}
(void)({ Value t234654 = listed({p_98832, Value(lo_98830), Value((-1.6))}); Value t234655 = listed({r4_98833, Value(lo_98830)}); f16573(t234654, t234655, ({ const Value t234653[] = {W9_98834, Value(0.84)}; call(G.dim12_4476, undefined, t234653, uint32_t(2)); }), L5_98732, pt_98734, h1_98829); });
(void)({ Value t234657 = listed({p_98832, ro_98831, Value((-1.6))}); Value t234658 = listed({r4_98833, ro_98831}); f16573(t234657, t234658, ({ const Value t234656[] = {W9_98834, Value(0.74)}; call(G.dim12_4476, undefined, t234656, uint32_t(2)); }), L5_98732, pt_98734, h1_98829); });
(void)({ const Value t234659 = L5_98732; ({ const Value t234660[] = {({ const Value t234661[] = {p_98832, Value(lo_98830), Value(h1_98829)}; call(pt_98734, undefined, t234661, uint32_t(3)); }), ({ const Value t234662[] = {p_98832, ro_98831, Value(h1_98829)}; call(pt_98734, undefined, t234662, uint32_t(3)); }), ({ const Value t234663[] = {r4_98833, ro_98831, Value(h1_98829)}; call(pt_98734, undefined, t234663, uint32_t(3)); }), ({ const Value t234664[] = {r4_98833, Value(lo_98830), Value(h1_98829)}; call(pt_98734, undefined, t234664, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t234659, NM(1749), SITE(146226), t234660, uint32_t(6)); }); });
for (Walk t234665(listed({p_98832, r4_98833})); t234665.next();) { Value m3_98840 = t234665.now();
{
Value m22_98841 = ({ const Value t234666[] = {({ Value t234667 = get(m3_98840, NM(103), SITE(146227)); add(t234667, Value((equal(m3_98840, p_98832) ? (-0.03) : 0.03))); })}; call(F6_98733, undefined, t234666, uint32_t(1)); });
(void)({ const Value t234668 = L5_98732; ({ const Value t234669[] = {({ const Value t234670[] = {m22_98841, Value(lo_98830), Value(7.95)}; call(pt_98734, undefined, t234670, uint32_t(3)); }), ({ const Value t234671[] = {m22_98841, ro_98831, Value(7.95)}; call(pt_98734, undefined, t234671, uint32_t(3)); }), ({ const Value t234672[] = {m22_98841, ro_98831, Value(8.25)}; call(pt_98734, undefined, t234672, uint32_t(3)); }), ({ const Value t234673[] = {m22_98841, Value(lo_98830), Value(8.25)}; call(pt_98734, undefined, t234673, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t234668, NM(1749), SITE(146228), t234669, uint32_t(6)); }); });
}
}
if ((({ Value t234674 = get(q2_98730, NM(271), SITE(146229)); equal(t234674, Value((truthy(n3_98798) ? (-1.0) : 1.0))); }) && (equal(n3_98798, Value(0.0)) || equal(n3_98798, Value((num(lengthOf(get(q2_98730, NM(1710), SITE(146230)), SITE(146231))) - 1.0)))))) {
{
Value s2_98842 = (truthy(n3_98798) ? r4_98833 : p_98832);
(void)({ const Value t234675 = sc_98731; ({ const Value t234676[] = {L5_98732, s2_98842, at19_98749, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_98829), Value(3.0)}; invoke(t234675, NM(1097), SITE(146232), t234676, uint32_t(10)); }); });
(void)({ const Value t234677 = sc_98731; ({ const Value t234678[] = {L5_98732, s2_98842, at19_98749, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_98829), Value(3.0)}; invoke(t234677, NM(1097), SITE(146233), t234678, uint32_t(10)); }); });
(void)({ const Value t234679 = L5_98732; ({ const Value t234680[] = {({ const Value t234681[] = {s2_98842, Value((-5.8)), Value(10.2)}; call(pt_98734, undefined, t234681, uint32_t(3)); }), ({ const Value t234682[] = {s2_98842, Value(0.6), Value(10.2)}; call(pt_98734, undefined, t234682, uint32_t(3)); }), ({ const Value t234683[] = {s2_98842, Value(0.6), Value(11.25)}; call(pt_98734, undefined, t234683, uint32_t(3)); }), ({ const Value t234684[] = {s2_98842, Value((-5.8)), Value(11.25)}; call(pt_98734, undefined, t234684, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t234679, NM(1749), SITE(146234), t234680, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 136548
Value w16636(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0];  Value f3_99146 = c[0]; 
return Value((num(({ const Value t235088[] = {f3_99146}; call(o_99139, undefined, t235088, uint32_t(1)); })) - 0.7));
}
// avenue 136578
Value w16653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 136584
Value w16656(const Call& c) { (void)c;   const Value h4_99206 = c.fn->held_()[0];  Value s2_99213 = c[0]; 
return Value((less(s2_99213, add(get(h4_99206, NM(60), SITE(146549)), Value(14.0)), 1) && less(s2_99213, Value((num(get(h4_99206, NM(129), SITE(146550))) - 14.0)), 0)));
}
// function 138169
Value w16782(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_99823 = c.fn->held_()[0];  Value c2_99824 = c[0]; 
Value f3_99825 = f4567(get(c2_99824, NM(1883), SITE(147388)), H7_99823);
if ((!truthy(lengthOf(get(f3_99825, NM(117), SITE(147389)), SITE(147390))) || !truthy(({ const Value t236083 = get(f3_99825, NM(117), SITE(147391)); ({ const Value t236084[] = {Value(function(w16783, "", 1, {}, 2))}; invoke(t236083, NM(73), SITE(147392), t236084, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t236085 = get(get(c2_99824, NM(1883), SITE(147393)), NM(554), SITE(147394)); set(f3_99825, NM(554), t236085, SITE(147395)); t236085; });
(void)({ const Value t236086 = get(get(c2_99824, NM(1883), SITE(147396)), NM(308), SITE(147397)); set(f3_99825, NM(308), t236086, SITE(147398)); t236086; });
(void)({ const Value t236088 = ({ Value t236087 = get(c2_99824, NM(1264), SITE(147399)); f4707(t236087, c2_99824, f3_99825, G.sheet4_4534, H7_99823); }); set(f3_99825, NM(1530), t236088, SITE(147400)); t236088; });
if (truthy(({ const Value t236089 = get(f3_99825, NM(117), SITE(147401)); ({ const Value t236090[] = {Value(function(w16784, "", 1, {}, 2))}; invoke(t236089, NM(73), SITE(147402), t236090, uint32_t(1)); }); }))) {
{

(void)({ const Value t236093 = ({ const Value t236091 = get(f3_99825, NM(117), SITE(147403)); ({ const Value t236092[] = {Value(function(w16786, "", 1, {}, 2))}; invoke(t236091, NM(70), SITE(147404), t236092, uint32_t(1)); }); }); set(f3_99825, NM(117), t236093, SITE(147405)); t236093; });
if (!truthy(({ const Value t236094 = get(f3_99825, NM(117), SITE(147406)); ({ const Value t236095[] = {Value(function(w16787, "", 1, {}, 2))}; invoke(t236094, NM(73), SITE(147407), t236095, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t236097 = ({ Value t236096 = get(c2_99824, NM(1264), SITE(147408)); f4707(t236096, c2_99824, f3_99825, G.sheet4_4534, H7_99823); }); set(f3_99825, NM(1530), t236097, SITE(147409)); t236097; });
}
}
for (Walk t236098(get(f3_99825, NM(117), SITE(147410))); t236098.next();) { Value s2_99832 = t236098.now();
for (Walk t236099(listed({s2_99832, get(s2_99832, NM(565), SITE(147411)), get(s2_99832, NM(1266), SITE(147412))})); t236099.next();) { Value q2_99833 = t236099.now();
if (truthy(q2_99833)) {
(void)({ const Value t236100 = get(q2_99833, NM(186), SITE(147413)); set(q2_99833, NM(1885), t236100, SITE(147414)); t236100; });
}
}
}
return f3_99825;
}
// h4 138828
double f16829(double k_99884, Value n3_99881) { 
double s2_99885 = (std::sin(((num(n3_99881) * 12.9898) + (k_99884 * 78.233))) * 43758.5453);
return (s2_99885 - std::floor(s2_99885));
}
// wallAt 138839
Value w16831(const Call& c) { (void)c;     Value c2_99895 = c[0]; Value u_99896 = c[1]; 
return Value(({ Value t236182 = ({ Value t236180 = get(c2_99895, NM(127), SITE(147466)); add(t236180, Value((0.28 * Jmin(1.0, (num(u_99896) / Jmax(0.02, num(get(c2_99895, NM(790), SITE(147467))))))))); }); Jmax(Jmax(num(t236182), (({ Value t236181 = get(c2_99895, NM(557), SITE(147468)); (num(t236181) - num(get(c2_99895, NM(116), SITE(147469)))); }) + 0.08)), 0.0); }));
}
// near11 139549
Value w16857(const Call& c) { (void)c;     Value w_100046 = c[0]; Value X_100047 = c[1]; 
return Value((less(X_100047, Value((num(get(get(w_100046, NM(482), SITE(147782)), NM(103), SITE(147783))) - 420.0)), 1) && less(X_100047, add(({ Value t236690 = get(get(w_100046, NM(482), SITE(147784)), NM(103), SITE(147785)); add(t236690, get(get(w_100046, NM(482), SITE(147786)), NM(101), SITE(147787))); }), Value(500.0)), 0)));
}
// even 141056
Value w16932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100297 = c[0]; Value side8_100298 = c[1]; Value o_100299 = c[2]; 
Value v_100300 = ({ const Value t237260 = self; ({ const Value t237261[] = {i_100297, side8_100298, o_100299}; invoke(t237260, NM(2304), SITE(148258), t237261, uint32_t(3)); }); });
if (equal(element(v_100300, 3.0), null)) {
{
Value a2_100301 = ({ Value t237266 = element(({ const Value t237262 = self; ({ const Value t237263[] = {Value((num(i_100297) - 1.0)), side8_100298, o_100299}; invoke(t237262, NM(2304), SITE(148259), t237263, uint32_t(3)); }); }), 0.0); add(t237266, element(({ const Value t237264 = self; ({ const Value t237265[] = {add(i_100297, Value(1.0)), side8_100298, o_100299}; invoke(t237264, NM(2304), SITE(148260), t237265, uint32_t(3)); }); }), 0.0)); }); Value b_100302 = ({ Value t237271 = element(({ const Value t237267 = self; ({ const Value t237268[] = {Value((num(i_100297) - 2.0)), side8_100298, o_100299}; invoke(t237267, NM(2304), SITE(148261), t237268, uint32_t(3)); }); }), 0.0); add(t237271, element(({ const Value t237269 = self; ({ const Value t237270[] = {add(i_100297, Value(2.0)), side8_100298, o_100299}; invoke(t237269, NM(2304), SITE(148262), t237270, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t237273 = (num(add(Value(({ double t237272 = (3.0 * num(element(v_100300, 0.0))); (t237272 + (2.0 * num(a2_100301))); })), b_100302)) / 9.0); put(v_100300, Value(3.0), Value(t237273)); t237273; });
}
}
return element(v_100300, 3.0);
}
// whole 141418
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_100613 = c[0]; Value X_100614 = c[1]; Value z_100615 = c[2]; Value side8_100616 = c[3]; 
if (!truthy(F6_100613)) {
return F6_100613;
}
Value M7_100617 = ({ const Value t237875 = self; Value t237874 = get(t237875, NM(3480), SITE(148730)); if (t237874.none()) { t237874 = construct(global(NM(679), SITE(148732)), nullptr, uint32_t(0)); set(t237875, NM(3480), t237874, SITE(148731)); } t237874; }); Value key7_100618 = (({ Value t237877 = get(F6_100613, NM(117), SITE(148734)); equal(t237877, ({ 0.0; undefined; })); }) ? null : ({ Value t237876 = get(F6_100613, NM(80), SITE(148733)); add(t237876, Value((num(side8_100616) * 0.5))); }));
Value v_100619 = (equal(key7_100618, null) ? ({ 0.0; undefined; }) : ({ const Value t237878 = M7_100617; ({ const Value t237879[] = {key7_100618}; invoke(t237878, NM(75), SITE(148735), t237879, uint32_t(1)); }); }));
if (({ Value t237880 = v_100619; equal(t237880, ({ 0.0; undefined; })); })) {
{
Value l_100620 = get(self, NM(104), SITE(148736)); Value n3_100621 = ({ const Value t237881[] = {z_100615}; call(G.rowOf2_4165, undefined, t237881, uint32_t(1)); }); double z0_100622 = Jmax(57.0, num(({ const Value t237883 = ({ Value t237882 = G.ROWS_3_4164; element(t237882, add(n3_100621, Value(1.0))); }); !t237883.none() ? t237883 : Value(57.0); }))); double z1_100623 = Jmin(num(element(G.ROWS_3_4164, n3_100621)), 2600.0);
if (equal(key7_100618, null)) {
(void)(v_100619 = Value(!f16974(X_100614, z_100615, l_100620, side8_100616)));
} else {
{
(void)(v_100619 = Value(true));
for (Walk t237884(listed({get(F6_100613, NM(117), SITE(148737)), Value((num(({ Value t237885 = get(F6_100613, NM(117), SITE(148738)); add(t237885, get(F6_100613, NM(61), SITE(148739))); })) / 2.0)), get(F6_100613, NM(61), SITE(148740))})); t237884.next();) { Value x_100627 = t237884.now();
for (Walk t237886(listed({Value(z0_100622), Value(((z0_100622 + z1_100623) / 2.0)), Value(z1_100623)})); t237886.next();) { Value y_100628 = t237886.now();
if (truthy(({ const Value t237887 = v_100619; !truthy(t237887) ? t237887 : Value(f16974(x_100627, y_100628, l_100620, side8_100616)); }))) {
(void)(v_100619 = Value(false));
}
}
}
if (less(get(M7_100617, NM(111), SITE(148741)), Value(4000.0), 1)) {
(void)({ const Value t237888 = M7_100617; invoke(t237888, NM(530), SITE(148742), nullptr, uint32_t(0)); });
}
(void)({ const Value t237889 = M7_100617; ({ const Value t237890[] = {key7_100618, v_100619}; invoke(t237889, NM(76), SITE(148743), t237890, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_100619) ? F6_100613 : null);
}
// one11 141447
Value f16978(Value R6_100658, Value m3_100659, Value side8_100649, Value w_100650, Value X_100646, Value z_100647, Value h4_100648, Box* k_100656) { Globals& G = *now_; 
Value F6_100660 = get(R6_100658, NM(138), SITE(148769));
if ((!truthy(F6_100660) || less(m3_100659, Value(0.01), 0))) {
return undefined;
}
double S44_100661 = ((num(side8_100649) * 40.0) + 760.0); Value g_100662 = ({ const Value t237949[] = {get(w_100650, NM(492), SITE(148770)), Value((S44_100661 + 10.0)), Value(({ double t237950 = (num(X_100646) / (90.0 + (num(z_100647) * 0.22))); (t237950 + (num(z_100647) / 700.0)); }))}; call(G.noise_269, undefined, t237949, uint32_t(3)); }); double more8_100663 = (Jmax(0.0, (num(({ const Value t237951 = get(R6_100658, NM(1109), SITE(148771)); truthy(t237951) ? t237951 : Value(0.0); })) - 0.5)) * 1.2); double lo_100664 = ({ Value t237958 = ({ Value t237954 = element(F6_100660, 0.0); add(t237954, Value((46.0 * num(({ const Value t237952[] = {get(w_100650, NM(492), SITE(148772)), Value((S44_100661 + 14.0)), Value(({ double t237953 = (num(X_100646) / 90.0); (t237953 + (num(z_100647) / 160.0)); }))}; call(G.noise_269, undefined, t237952, uint32_t(3)); }))))); }); Jmax(num(t237958), num(({ Value t237957 = add(({ const Value t237955 = w_100650; ({ const Value t237956[] = {X_100646}; invoke(t237955, NM(42), SITE(148773), t237956, uint32_t(1)); }); }), Value(10.0)); add(t237957, Value((50.0 * num(g_100662)))); }))); }); Value hi_100665 = ({ Value t237960 = element(F6_100660, 1.0); add(t237960, Value((110.0 * num(({ const Value t237959[] = {get(w_100650, NM(492), SITE(148774)), Value(S44_100661), Value((num(X_100646) / 220.0))}; call(G.noise_269, undefined, t237959, uint32_t(3)); }))))); });
(void)(k_100656->v = ({ Value t237966 = k_100656->v; add(t237966, Value(({ double t237965 = ({ double t237963 = (num(m3_100659) * num(({ const Value t237961[] = {h4_100648, Value(lo_100664), Value((lo_100664 + 9.0))}; call(G.ease_267, undefined, t237961, uint32_t(3)); }))); (t237963 * (1.0 - num(({ const Value t237962[] = {h4_100648, Value((num(hi_100665) - 30.0)), add(hi_100665, Value(10.0))}; call(G.ease_267, undefined, t237962, uint32_t(3)); })))); }); (t237965 * (1.0 - num(({ const Value t237964[] = {g_100662, Value((0.1 + more8_100663)), Value((0.4 + more8_100663))}; call(G.ease_267, undefined, t237964, uint32_t(3)); })))); }))); }));
return undefined;
}
// leafy 141469
Value w16982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100684 = c[0]; Value z_100685 = c[1]; Value side8_100686 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(148787)), NM(104), SITE(148788)), NM(80), SITE(148789)), TX(560)) || equal(get(get(get(self, NM(4), SITE(148790)), NM(104), SITE(148791)), NM(80), SITE(148792)), TX(56))) && less(({ const Value t237982 = get(self, NM(4), SITE(148793)); ({ const Value t237983[] = {X_100684, Value(function(w16983, "", 1, {}, 2))}; invoke(t237982, NM(267), SITE(148794), t237983, uint32_t(2)); }); }), Value(0.05), 1))) {
return f4037(self, X_100684, z_100685, side8_100686);
}
const Value t237986 = listOf(({ const Value t237984 = get(self, NM(4), SITE(148795)); ({ const Value t237985[] = {X_100684}; invoke(t237984, NM(684), SITE(148796), t237985, uint32_t(1)); }); })); Value a2_100687 = element(t237986, 0.0); Value b_100688 = element(t237986, 1.0); Value t_100689 = element(t237986, 2.0); Value A3_100690 = get(element(get(get(self, NM(104), SITE(148797)), NM(646), SITE(148798)), a2_100687), NM(138), SITE(148799)); Value B14_100691 = get(element(get(get(self, NM(104), SITE(148800)), NM(646), SITE(148801)), b_100688), NM(138), SITE(148802)); Value F6_100692 = (less(t_100689, Value(0.5), 0) ? ({ const Value t237987 = A3_100690; truthy(t237987) ? t237987 : B14_100691; }) : ({ const Value t237988 = B14_100691; truthy(t237988) ? t237988 : A3_100690; }));
return (truthy(F6_100692) ? ({ const Value t237989 = self; ({ const Value t237990[] = {element(F6_100692, 2.0)}; invoke(t237989, NM(219), SITE(148803), t237990, uint32_t(1)); }); }) : (equal(get(get(get(self, NM(4), SITE(148804)), NM(104), SITE(148805)), NM(80), SITE(148806)), TX(48)) ? listed({Value(76.0), Value(92.0), Value(60.0)}) : listed({Value(62.0), Value(86.0), Value(54.0)})));
}
// function 141636
Value w17017(const Call& c) { (void)c;     Value q2_100861 = c[0]; 
return get(q2_100861, NM(140), SITE(149435));
}
// function 141647
Value w17020(const Call& c) { (void)c;   const double NG_100741 = num(c.fn->held_()[0]); const Value col_100783 = c.fn->held_()[1]; const Value K2_100854 = c.fn->held_()[2]; const Value fine2_100713 = c.fn->held_()[3]; const Value D11_100712 = c.fn->held_()[4]; const Value side8_100781 = c.fn->held_()[5];  Value p_100866 = c[0]; Value i_100867 = c[1]; 
if ((less(i_100867, Value(3.0), 0) || less(i_100867, Value((NG_100741 - 3.0)), 1))) {
(void)f17016(p_100866, element(col_100783, i_100867), K2_100854, fine2_100713, D11_100712, side8_100781);
}
return undefined;
}
// U3 141709
Value f17025(Value q2_100919) { 
return listed({element(get(q2_100919, NM(124), SITE(149448)), 0.0), add(element(get(q2_100919, NM(124), SITE(149449)), 1.0), Value(0.7)), element(get(q2_100919, NM(124), SITE(149450)), 2.0)});
}
// function 141782
Value w17036(const Call& c) { (void)c;     Value v_100974 = c[0]; 
return Value((num(v_100974) * 0.8));
}
// function 142068
Value w17096(const Call& c) { (void)c;   const Value L5_101148 = c.fn->held_()[0]; const Value R03_101160 = c.fn->held_()[1]; const Value p_101183 = c.fn->held_()[2]; const Value col_101186 = c.fn->held_()[3];  Value A3_101216 = c[0]; Value B14_101217 = c[1]; Value C7_101218 = c[2]; Value D11_101219 = c[3]; 
return ({ const Value t239204 = L5_101148; ({ const Value t239205[] = {({ Arr* t239206 = array(2); t239206->push(p_101183); spread(t239206, A3_101216); const Value t239206r = call(R03_101160, undefined, t239206->a, uint32_t(t239206->n)); keep(t239206); t239206r; }), ({ Arr* t239207 = array(2); t239207->push(p_101183); spread(t239207, B14_101217); const Value t239207r = call(R03_101160, undefined, t239207->a, uint32_t(t239207->n)); keep(t239207); t239207r; }), ({ Arr* t239208 = array(2); t239208->push(p_101183); spread(t239208, C7_101218); const Value t239208r = call(R03_101160, undefined, t239208->a, uint32_t(t239208->n)); keep(t239208); t239208r; }), ({ Arr* t239209 = array(2); t239209->push(p_101183); spread(t239209, D11_101219); const Value t239209r = call(R03_101160, undefined, t239209->a, uint32_t(t239209->n)); keep(t239209); t239209r; }), col_101186, Value(3.0)}; invoke(t239204, NM(1749), SITE(149890), t239205, uint32_t(6)); }); });
}
// W9 142234
Value f17134(Value X_101393, double k_101394, Value side8_101292) { Globals& G = *now_; 
return listed({({ const Value t239441[] = {X_101393}; call(G.toFro3_4719, undefined, t239441, uint32_t(1)); }), Value((num(side8_101292) * (3.0 + (3.4 * k_101394))))});
}
// bolt 143587
Value w17281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102438 = c[0]; Value time_102439 = c[1]; Value dark5_102440 = c[2]; 
double on14_102441 = Jmax(0.0, Jmin(1.0, ((num(dark5_102440) - 0.25) / 0.55)));
if ((on14_102441 < 0.05)) {
return Value(0.0);
}
double P15_102442 = 5.5; double n3_102444 = std::floor(({ double t241899 = (num(time_102439) / P15_102442); (t241899 + f17282(1.0, e_102438)); })); double u_102445 = ({ double t241901 = ((({ double t241900 = (num(time_102439) / P15_102442); (t241900 + f17282(1.0, e_102438)); }) - n3_102444) * P15_102442); (t241901 - (4.0 * f17282((n3_102444 + 2.0), e_102438))); });
if ((((f17282((n3_102444 + 9.0), e_102438) > 0.62) || (u_102445 < 0.0)) || (u_102445 > 0.7))) {
return Value(0.0);
}
return Value((on14_102441 * ((Jmin(1.0, (u_102445 / 0.05)) * std::exp(((-u_102445) * 6.0))) + ((u_102445 > 0.32) ? (0.5 * std::exp(((-(u_102445 - 0.32)) * 9.0))) : 0.0))));
}
// tex 145363
Value w17404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102902 = c[0]; Value h4_102903 = c[1]; Value t242647 = c[2]; if (t242647.undef()) t242647 = Value(true); Value mips_102904 = t242647; 
Value t_102905 = made(SHAPE(2370), {(G.ids_4774 = Value((num(G.ids_4774) + 1.0))), w_102902, h4_102903, mips_102904});
(void)({ const Value t242648 = self; ({ const Value t242649[] = {TX(13936), get(t_102905, NM(80), SITE(153243)), w_102902, h4_102903, mips_102904}; invoke(t242648, NM(1173), SITE(153244), t242649, uint32_t(5)); }); });
return t_102905;
}
// end 145696
Value w17444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4779 = ({ Value t243037 = get(self, NM(152), SITE(153735)); f17445(t243037, G.spare2_4779); }));
(void)(G.spare22_4780 = ({ Value t243038 = get(self, NM(145), SITE(153736)); f17445(t243038, G.spare22_4780); }));
(void)({ const Value t243040 = ({ const Value t243039 = null; set(self, NM(145), t243039, SITE(153737)); t243039; }); set(self, NM(152), t243040, SITE(153738)); t243040; });
(void)({ const Value t243041[] = {G.tired_4782}; call(global(NM(1327), SITE(153739)), undefined, t243041, uint32_t(1)); });
(void)(G.tired_4782 = ({ const Value t243042[] = {Value(function(w17446, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(223), SITE(153740)), undefined, t243042, uint32_t(2)); }));
return undefined;
}
// function 146193
Value w17504(const Call& c) { (void)c;     Value c2_103310 = c[0]; 
return Value((num(c2_103310) / 255.0));
}
// eaves_ 149427
Value w17751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104826 = c[0]; 
Value l_104827 = ({ const Value t248018 = self; Value t248017 = get(t248018, NM(2085), SITE(158093)); if (!truthy(t248017)) { t248017 = listed({({ const Value t248019[] = {Value(12.0)}; construct(global(NM(205), SITE(158095)), t248019, uint32_t(1)); }), ({ const Value t248020[] = {Value(12.0)}; construct(global(NM(205), SITE(158096)), t248020, uint32_t(1)); })}); set(t248018, NM(2085), t248017, SITE(158094)); } t248017; });
for (Walk t248021(l_104827); t248021.next();) { Value q2_104836 = t248021.now();
{ double n3_104837 = 0.0;
for (; (n3_104837 < 3.0); (n3_104837 = (n3_104837 + 1.0))) {
{
(void)({ double t248025 = (n3_104837 * 4.0); ({ const double t248024 = ({ const double t248023 = 0.0; put(q2_104836, Value(((n3_104837 * 4.0) + 1.0)), Value(t248023)); t248023; }); put(q2_104836, Value(t248025), Value(t248024)); t248024; }); });
(void)({ const double t248026 = (-1000000.0); put(q2_104836, Value(((n3_104837 * 4.0) + 2.0)), Value(t248026)); t248026; });
(void)({ const double t248027 = (-1000000.0); put(q2_104836, Value(((n3_104837 * 4.0) + 3.0)), Value(t248027)); t248027; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(158097)), NM(482), SITE(158098)))) {
return l_104827;
}
Box* i_104828 = box(null);
for (Walk t248028(({ const Value t248029 = get(self, NM(4), SITE(158099)); ({ const Value t248030[] = {Value((num(s2_104826) - 80.0)), add(s2_104826, Value(260.0)), TX(54)}; invoke(t248029, NM(100), SITE(158100), t248030, uint32_t(3)); }); })); t248028.next();) { Value q2_104838 = t248028.now();
if ((!truthy(i_104828->v) || ({ double t248031 = std::fabs((num(get(q2_104838, NM(103), SITE(158101))) - num(s2_104826))); (t248031 < std::fabs((num(get(i_104828->v, NM(103), SITE(158102))) - num(s2_104826)))); }))) {
(void)(i_104828->v = q2_104838);
}
}
if ((!truthy(i_104828->v) || (std::fabs((num(get(i_104828->v, NM(103), SITE(158103))) - num(s2_104826))) > 260.0))) {
return l_104827;
}
Value R6_104829 = ({ const Value t248032[] = {get(self, NM(4), SITE(158104)), i_104828->v}; call(G.over20_4457, undefined, t248032, uint32_t(2)); }); Value e_104830 = get(self, NM(287), SITE(158105)); Value P15_104831 = ({ const Value t248033 = get(R6_104829, NM(124), SITE(158106)); ({ const Value t248034[] = {Value(function(w17752, "", 1, {Value(reinterpret_cast<uint64_t>(i_104828), 0), self}, 2))}; invoke(t248033, NM(16), SITE(158107), t248034, uint32_t(1)); }); }); Value N8_104832 = lengthOf(P15_104831, SITE(158108)); double y_104833 = ({ Value t248038 = ({ Value t248037 = ({ const Value t248035 = get(self, NM(4), SITE(158109)); ({ const Value t248036[] = {get(i_104828->v, NM(103), SITE(158110))}; invoke(t248035, NM(42), SITE(158111), t248036, uint32_t(1)); }); }); add(t248037, get(R6_104829, NM(8), SITE(158112))); }); (num(t248038) - num(element(e_104830, 1.0))); });
double mx_104834 = 0.0; double mz_104835 = 0.0;
for (Walk t248039(P15_104831); t248039.next();) { Value p_104841 = t248039.now();
{
(void)(mx_104834 = ({ double t248040 = mx_104834; (t248040 + (num(element(p_104841, 0.0)) / num(N8_104832))); }));
(void)(mz_104835 = ({ double t248041 = mz_104835; (t248041 + (num(element(p_104841, 2.0)) / num(N8_104832))); }));
}
}
{ double n3_104842 = 0.0;
for (; (n3_104842 < 6.0); (n3_104842 = (n3_104842 + 1.0))) {
{
Value p_104843 = element(P15_104831, Jmod(n3_104842, num(N8_104832))); Value q2_104844 = element(P15_104831, Jmod((n3_104842 + 1.0), num(N8_104832))); double d_104845 = ({ const double t248046 = ({ double t248045 = ({ Value t248043 = element(q2_104844, 0.0); (num(t248043) - num(element(p_104843, 0.0))); }); Jhypot(t248045, ({ Value t248044 = element(q2_104844, 2.0); (num(t248044) - num(element(p_104843, 2.0))); })); }); truthy(t248046) ? t248046 : 1.0; });
double x_104846 = (({ Value t248047 = element(q2_104844, 2.0); (num(t248047) - num(element(p_104843, 2.0))); }) / d_104845); double z_104847 = (({ Value t248048 = element(p_104843, 0.0); (num(t248048) - num(element(q2_104844, 0.0))); }) / d_104845);
if ((({ double t248053 = ({ double t248050 = x_104846; (t248050 * ({ double t248049 = mx_104834; (t248049 - num(element(p_104843, 0.0))); })); }); (t248053 + ({ double t248052 = z_104847; (t248052 * ({ double t248051 = mz_104835; (t248051 - num(element(p_104843, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_104846 = (-x_104846));
(void)(z_104847 = (-z_104847));
}
}
Value t_104848 = element(l_104827, ((n3_104842 < 3.0) ? 0.0 : 1.0)); double j_104849 = (Jmod(n3_104842, 3.0) * 4.0);
(void)({ const double t248054 = x_104846; put(t_104848, Value(j_104849), Value(t248054)); t248054; });
(void)({ const double t248055 = z_104847; put(t_104848, Value((j_104849 + 1.0)), Value(t248055)); t248055; });
(void)({ const double t248061 = ({ double t248060 = ({ double t248057 = x_104846; (t248057 * ({ Value t248056 = element(e_104830, 0.0); (num(t248056) - num(element(p_104843, 0.0))); })); }); (t248060 + ({ double t248059 = z_104847; (t248059 * ({ Value t248058 = element(e_104830, 2.0); (num(t248058) - num(element(p_104843, 2.0))); })); })); }); put(t_104848, Value((j_104849 + 2.0)), Value(t248061)); t248061; });
(void)({ const double t248062 = y_104833; put(t_104848, Value((j_104849 + 3.0)), Value(t248062)); t248062; });
}
} }
return l_104827;
}
// function 149834
Value w17803(const Call& c) { Globals& G = *now_; (void)c;     Value n3_105155 = c[0]; 
return Value(Jround(num(({ const Value t248651[] = {n3_105155, Value(0.0), Value(255.0)}; call(G.clamp15_4961, undefined, t248651, uint32_t(3)); }))));
}
// function 149884
Value w17810(const Call& c) { (void)c;   const double a2_105173 = num(c.fn->held_()[0]); const Value v_105174 = c.fn->held_()[1]; const Value L5_105172 = c.fn->held_()[2];  Value n3_105176 = c[0]; Value i_105177 = c[1]; 
return Value(({ double t248689 = (num(n3_105176) * a2_105173); (t248689 + ({ Value t248688 = element(v_105174, i_105177); (num(t248688) * (0.035 + (0.05 * num(({ const Value t248687 = get(L5_105172, NM(65), SITE(158590)); truthy(t248687) ? t248687 : Value(0.0); }))))); })); }));
}
// pearls 150588
Value w17853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105591 = c[0]; 
Value A3_105592 = construct(global(NM(274), SITE(159636)), nullptr, uint32_t(0)); Value B14_105593 = construct(global(NM(274), SITE(159637)), nullptr, uint32_t(0));
Box* seed2_105594 = box(Value(11.0));
const Value t249787 = listOf(({ const Value t249785 = get(p_105591, NM(192), SITE(159638)); ({ const Value t249786[] = {Value(function(w17855, "", 2, {}, 2)), listed({Value(99.0), Value((-99.0))})}; invoke(t249785, NM(132), SITE(159639), t249786, uint32_t(2)); }); })); Value x02_105596 = element(t249787, 0.0); Value x12_105597 = element(t249787, 1.0);
{ double i_105600 = 0.0;
for (; (i_105600 < 420.0); (i_105600 = (i_105600 + 1.0))) {
{
Value x_105601 = add(x02_105596, Value(({ double t249789 = (num(x12_105597) - num(x02_105596)); (t249789 * f17854(seed2_105594)); }))); Value lo_105602 = ({ const Value t249790 = p_105591; ({ const Value t249791[] = {x_105601, Value(0.0)}; invoke(t249790, NM(159), SITE(159640), t249791, uint32_t(2)); }); }); double hi_105603 = (num(({ const Value t249792 = p_105591; ({ const Value t249793[] = {x_105601, Value(1.0)}; invoke(t249792, NM(159), SITE(159641), t249793, uint32_t(2)); }); })) - 0.5);
if (((hi_105603 - num(lo_105602)) < 0.6)) {
continue;
}
double f3_105604 = std::sqrt(f17854(seed2_105594)); Value y_105605 = add(lo_105602, Value(((hi_105603 - num(lo_105602)) * f3_105604))); double r4_105606 = ((0.16 + ({ double t249794 = (0.3 * f17854(seed2_105594)); (t249794 * f17854(seed2_105594)); })) * (1.15 - (0.55 * f3_105604)));
(void)({ const Value t249795 = A3_105592; ({ const Value t249796[] = {add(x_105601, Value(r4_105606)), y_105605}; invoke(t249795, NM(326), SITE(159642), t249796, uint32_t(2)); }); });
(void)({ const Value t249797 = A3_105592; ({ const Value t249798[] = {x_105601, y_105605, Value(r4_105606), Value((r4_105606 * 0.55)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249797, NM(324), SITE(159643), t249798, uint32_t(7)); }); });
(void)({ const Value t249799 = B14_105593; ({ const Value t249800[] = {add(x_105601, Value((r4_105606 * 0.55))), add(y_105605, Value((r4_105606 * 0.2)))}; invoke(t249799, NM(326), SITE(159644), t249800, uint32_t(2)); }); });
(void)({ const Value t249801 = B14_105593; ({ const Value t249802[] = {x_105601, add(y_105605, Value((r4_105606 * 0.2))), Value((r4_105606 * 0.55)), Value((r4_105606 * 0.25)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249801, NM(324), SITE(159645), t249802, uint32_t(7)); }); });
}
} }
return listed({A3_105592, B14_105593});
}
// settles 152220
Value w17974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106141 = c[0]; Value h4_106142 = c[1]; 
return Value((((less(h4_106142, Value(0.35), 1) && (std::sin(((num(kmh_106141) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t251067 = listed({TX(772), TX(4197), TX(558)}); ({ const Value t251068[] = {get(self, NM(83), SITE(160605))}; invoke(t251067, NM(443), SITE(160606), t251068, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_106141) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_106142)))) : (-1.0)));
}
// function 153439
Value w18045(const Call& c) { (void)c;   const Value x_106763 = c.fn->held_()[0]; const Value P15_106771 = c.fn->held_()[1]; const Value k_106766 = c.fn->held_()[2]; const Value hx7_106776 = c.fn->held_()[3]; const double C1_106774 = num(c.fn->held_()[4]); const double S110_106775 = num(c.fn->held_()[5]); const double hy2_106777 = num(c.fn->held_()[6]);  Value p_106789 = c[0]; Value i_106790 = c[1]; 
return ({ const Value t253207 = x_106763; ({ Arr* t253208 = array(1); spread(t253208, f18043(p_106789, 0.0, P15_106771, k_106766, hx7_106776, C1_106774, S110_106775, hy2_106777)); const Value t253208r = invoke(t253207, NM(276), SITE(162417), t253208->a, uint32_t(t253208->n)); keep(t253208); t253208r; }); });
}
// Y 153621
double f18059(Value q2_106849, Value y_106842, Value k_106841) { 
return (num(y_106842) - (num(q2_106849) * num(k_106841)));
}
// stand 153883
Value w18078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106954 = c[0]; Value u_106955 = c[1]; Value h4_106956 = c[2]; Value pitch_106957 = c[3]; Value heave_106958 = c[4]; Value lie2_106959 = c[5]; 
Value C7_106960 = get(self, NM(186), SITE(162929)); Value s2_106961 = get(self, NM(492), SITE(162930)); double big4_106962 = Jmin(1.0, num(h4_106956)); Value k_106963 = get(C7_106960, NM(83), SITE(162931)); double heavy2_106964 = ((equal(k_106963, TX(766)) || equal(k_106963, TX(769))) ? 0.35 : 1.0); double sw_106965 = (1.0 - std::exp(((-Jmax(0.0, (num(u_106955) - 0.03))) * 5.5))); double way4_106966 = ({ const double t253788 = (less(element(s2_106961, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(474), Value(t253788), SITE(162932)); t253788; });
(void)({ const double t253789 = ((((way4_106966 * (0.06 + (0.17 * std::fabs(num(element(s2_106961, 0.0)))))) * big4_106962) * sw_106965) * heavy2_106964); set(p_106954, NM(847), Value(t253789), SITE(162933)); t253789; });
(void)({ const double t253792 = ({ double t253791 = (-std::sin(num(get(p_106954, NM(847), SITE(162934))))); (t253791 * ({ double t253790 = (num(get(C7_106960, NM(85), SITE(162935))) / 2.0); (t253790 - num(get(p_106954, NM(1990), SITE(162936)))); })); }); set(p_106954, NM(271), Value(t253792), SITE(162937)); t253792; });
(void)({ const double t253795 = ({ double t253794 = ({ double t253793 = ((((way4_106966 * 0.1) * big4_106962) * heavy2_106964) * std::exp(((-num(u_106955)) * 2.6))); (t253793 * std::sin(((num(u_106955) * G.TAU64_5091) * 1.35))); }); (t253794 + ((num(element(s2_106961, 1.0)) * 0.012) * big4_106962)); }); set(p_106954, NM(374), Value(t253795), SITE(162938)); t253795; });
(void)({ const Value t253796 = heave_106958; set(p_106954, NM(145), t253796, SITE(162939)); t253796; });
if (truthy(pitch_106957)) {
(void)({ const Value t253797 = self; ({ const Value t253798[] = {p_106954, pitch_106957, get(C7_106960, NM(149), SITE(162940))}; invoke(t253797, NM(245), SITE(162941), t253798, uint32_t(3)); }); });
}
if (less(lie2_106959, Value(0.0), 1)) {
{
(void)({ const double t253800 = ({ double t253799 = ((way4_106966 * num(lie2_106959)) * 82.0); (t253799 * G.D7_5092); }); set(p_106954, NM(374), Value(t253800), SITE(162942)); t253800; });
(void)({ const Value t253801 = p_106954; const Value t253803 = get(t253801, NM(145), SITE(162943)); const Value t253804 = add(t253803, Value((0.16 * num(lie2_106959)))); set(t253801, NM(145), t253804, SITE(162944)); t253804; });
(void)({ const Value t253805 = p_106954; const Value t253807 = get(t253805, NM(380), SITE(162945)); const double t253808 = (num(t253807) * (1.0 - num(lie2_106959))); set(t253805, NM(380), Value(t253808), SITE(162946)); t253808; });
}
}
return undefined;
}
// draw 154620
Value w18131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107403 = c[0]; Value box11_107404 = c[1]; Value st6_107405 = c[2]; Value q2_107406 = c[3]; Value flat12_107407 = c[4]; 
Value on14_107408 = ({ const bool t254785 = less(get(self, NM(152), SITE(163831)), Value(1.0), 3); !t254785 ? Value(t254785) : ({ const Value t254784 = self; invoke(t254784, NM(1522), SITE(163832), nullptr, uint32_t(0)); }); }); Value r4_107409 = (truthy(on14_107408) ? ({ const Value t254786 = self; ({ const Value t254787[] = {x_107403, box11_107404, st6_107405, q2_107406}; invoke(t254786, NM(682), SITE(163833), t254787, uint32_t(4)); }); }) : null);
(void)({ const bool t254788 = !!truthy(r4_107409); set(self, NM(446), Value(t254788), SITE(163834)); t254788; });
if (truthy(r4_107409)) {
return r4_107409;
}
Value f3_107410 = call(flat12_107407, undefined, nullptr, uint32_t(0));
if (!truthy(on14_107408)) {
(void)({ const Value t254789 = self; ({ const Value t254790[] = {x_107403, box11_107404, st6_107405, q2_107406}; invoke(t254789, NM(682), SITE(163835), t254790, uint32_t(4)); }); });
}
return f3_107410;
}
// now 155684
Value w18237(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256583 = ({ const Value t256581 = get(G.D8_5145, NM(100), SITE(165646)); ({ const Value t256582[] = {Value(function(w18238, "", 1, {}, 2))}; invoke(t256581, NM(208), SITE(165647), t256582, uint32_t(1)); }); }); truthy(t256583) ? t256583 : element(get(G.D8_5145, NM(100), SITE(165648)), 0.0); });
}
// function 156091
Value w18295(const Call& c) { (void)c;   const Value done2_108060 = c.fn->held_()[0];   
return ({ const Value t257094[] = {Value(true)}; call(done2_108060, undefined, t257094, uint32_t(1)); });
}
// saw 156157
Value w18305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2052), SITE(166316)))) {
return undefined;
}
Value c2_108102 = ({ Value t257215 = get(get(self, NM(3851), SITE(166317)), NM(1508), SITE(166318)); element(t257215, get(self, NM(495), SITE(166319))); }); Value car3_108103 = ({ const Value t257216 = self; invoke(t257216, NM(1137), SITE(166320), nullptr, uint32_t(0)); });
(void)({ const Value t257217 = get(self, NM(2052), SITE(166321)); ({ const Value t257218[] = {car3_108103, get(car3_108103, NM(2025), SITE(166322)), get(car3_108103, NM(2053), SITE(166323)), get(({ Value t257219 = get(c2_108102, NM(1450), SITE(166324)); element(t257219, get(get(get(self, NM(3851), SITE(166325)), NM(3871), SITE(166326)), NM(1450), SITE(166327))); }), NM(2022), SITE(166328))}; invoke(t257217, NM(451), SITE(166329), t257218, uint32_t(4)); }); });
return undefined;
}
// push 157078
Value w18373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257874 = c[0]; if (t257874.undef()) t257874 = Value(0.0); Value dv3_108324 = t257874; Value t257875 = c[1]; if (t257875.undef()) t257875 = Value(0.0); Value dy_108325 = t257875; 
(void)({ const Value t257876 = self; const Value t257878 = get(t257876, NM(2995), SITE(166923)); const Value t257879 = add(t257878, dv3_108324); set(t257876, NM(2995), t257879, SITE(166924)); t257879; });
(void)({ const Value t257881 = ({ const Value t257880[] = {add(get(self, NM(850), SITE(166925)), dy_108325), Value((-9.0)), Value(9.0)}; call(G.clamp24_5225, undefined, t257880, uint32_t(3)); }); set(self, NM(850), t257881, SITE(166926)); t257881; });
(void)({ const double t257884 = ({ Value t257883 = get(self, NM(2207), SITE(166927)); Jmax(num(t257883), num(({ const Value t257882[] = {Value((std::fabs(num(dy_108325)) / 4.0))}; call(G.clamp24_5225, undefined, t257882, uint32_t(1)); }))); }); set(self, NM(2207), Value(t257884), SITE(166928)); t257884; });
return undefined;
}
// grid 157893
Value w18429(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108719 = c.fn->held_()[0];  Value n3_108728 = c[0]; Value t258842 = c[1]; if (t258842.undef()) t258842 = Value(4.6); Value len3_108729 = t258842; Value t258843 = c[2]; if (t258843.undef()) t258843 = len3_108729; Value longest2_108730 = t258843; 
return made(SHAPE(2541), {Value(({ double t258847 = ({ double t258846 = (num(get(c2_108719, NM(103), SITE(167821))) - 0.6); (t258846 - ({ double t258845 = ({ double t258844 = G.ROW7_5281; Jmax(t258844, num(add(longest2_108730, Value(3.0)))); }); (t258845 * double(i32(num(n3_108728)) >> (u32(1.0) & 31))); })); }); (t258847 - (num(len3_108729) / 2.0)); })), Value((truthy(double(i32(num(n3_108728)) & i32(1.0))) ? G.LANE_288 : 0.0))});
}
// function 159504
Value w18604(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109258 = c[0]; 
(void)({ const Value t261079 = b_109258; set(self, NM(819), t261079, SITE(170199)); t261079; });
(void)({ const bool t261080 = false; set(self, NM(3518), Value(t261080), SITE(170200)); t261080; });
return undefined;
}
// function 159576
Value w18636(const Call& c) { Globals& G = *now_; (void)c;     Value e_109305 = c[0]; 
return Value((({ double t261315 = ({ Value t261312 = ({ Value t261309 = ({ const Value t261307[] = {e_109305, TX(2213), TX(11665)}; call(G.at16_5326, undefined, t261307, uint32_t(3)); }); add(t261309, Value((0.6 * num(({ const Value t261308[] = {e_109305, TX(610), TX(14437)}; call(G.at16_5326, undefined, t261308, uint32_t(3)); }))))); }); (num(t261312) * num(({ const Value t261310 = e_109305; ({ const Value t261311[] = {Value(2.0), Value(8.0)}; invoke(t261310, NM(651), SITE(170319), t261311, uint32_t(2)); }); }))); }); (t261315 * num(({ const Value t261313 = e_109305; ({ const Value t261314[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t261313, NM(678), SITE(170320), t261314, uint32_t(3)); }); }))); }) * 0.5));
}
// function 159692
Value w18743(const Call& c) { Globals& G = *now_; (void)c;     Value e_109412 = c[0]; 
return Value((({ Value t262064 = ({ Value t262062 = ({ const Value t262050[] = {e_109412, TX(14459)}; call(G.at16_5326, undefined, t262050, uint32_t(2)); }); add(t262062, ({ const Value t262061 = ({ const Value t262058 = ({ const Value t262055 = ({ const Value t262051 = e_109412; ({ const Value t262052[] = {TX(14470), Value(600.0)}; invoke(t262051, NM(2416), SITE(170671), t262052, uint32_t(2)); }); }); truthy(t262055) ? t262055 : ({ const Value t262053 = e_109412; ({ const Value t262054[] = {TX(14471), Value(600.0)}; invoke(t262053, NM(2416), SITE(170672), t262054, uint32_t(2)); }); }); }); truthy(t262058) ? t262058 : ({ const Value t262056 = e_109412; ({ const Value t262057[] = {TX(13235), Value(600.0)}; invoke(t262056, NM(2416), SITE(170673), t262057, uint32_t(2)); }); }); }); truthy(t262061) ? t262061 : ({ const Value t262059 = e_109412; ({ const Value t262060[] = {TX(13231), Value(500.0)}; invoke(t262059, NM(2416), SITE(170674), t262060, uint32_t(2)); }); }); })); }); (num(t262064) * num(({ const Value t262063[] = {e_109412, Value(1.0), Value(2.6)}; call(G.airy_5331, undefined, t262063, uint32_t(3)); }))); }) * 0.9));
}
// function 159875
Value w18865(const Call& c) { (void)c;     Value e_109542 = c[0]; 
return Value(({ double t262804 = ({ double t262803 = ({ Value t262800 = ({ const Value t262796 = e_109542; ({ const Value t262797[] = {TX(14439), TX(179)}; invoke(t262796, NM(81), SITE(171021), t262797, uint32_t(2)); }); }); (num(t262800) * num(({ const Value t262798 = e_109542; ({ const Value t262799[] = {Value(1.0), Value(8.0)}; invoke(t262798, NM(651), SITE(171022), t262799, uint32_t(2)); }); }))); }); (t262803 * num(({ const Value t262801 = e_109542; ({ const Value t262802[] = {Value(150.0), Value(270.0)}; invoke(t262801, NM(678), SITE(171023), t262802, uint32_t(2)); }); }))); }); (t262804 * (truthy(get(e_109542, NM(1885), SITE(171024))) ? 0.02 : 0.09)); }));
}
// function 160072
Value w18987(const Call& c) { (void)c;   const Value tags_109672 = c.fn->held_()[0];  Value q2_109684 = c[0]; 
return ({ const Value t263754 = tags_109672; ({ const Value t263755[] = {q2_109684}; invoke(t263754, NM(84), SITE(171597), t263755, uint32_t(1)); }); });
}
// fetch 161214
Value w19125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110208 = c[0]; 
Value b_110209 = ({ const Value t265682 = get(self, NM(3246), SITE(173440)); ({ const Value t265683[] = {id_110208}; invoke(t265682, NM(75), SITE(173441), t265683, uint32_t(1)); }); });
if (truthy(b_110209)) {
{
(void)({ const Value t265684 = get(self, NM(3246), SITE(173442)); ({ const Value t265685[] = {id_110208}; invoke(t265684, NM(115), SITE(173443), t265685, uint32_t(1)); }); });
(void)({ const Value t265686 = get(self, NM(3246), SITE(173444)); ({ const Value t265687[] = {id_110208, b_110209}; invoke(t265686, NM(76), SITE(173445), t265687, uint32_t(2)); }); });
return b_110209;
}
}
(void)(b_110209 = ({ const Value t265694 = ({ const Value t265692 = ({ const Value t265690 = ({ const Value t265688[] = {({ const Value t265689[] = {glue({TX(14537), id_110208, TX(14429)}), TX(13947)}; construct(global(NM(3560), SITE(173447)), t265689, uint32_t(2)); })}; call(global(NM(1321), SITE(173446)), undefined, t265688, uint32_t(1)); }); ({ const Value t265691[] = {Value(function(w19126, "", 1, {}, 2))}; invoke(t265690, NM(1332), SITE(173448), t265691, uint32_t(1)); }); }); ({ const Value t265693[] = {Value(function(w19127, "", 0, {}, 2))}; invoke(t265692, NM(2816), SITE(173449), t265693, uint32_t(1)); }); }); ({ const Value t265695[] = {Value(function(w19128, "", 1, {id_110208, self}, 2))}; invoke(t265694, NM(1332), SITE(173450), t265695, uint32_t(1)); }); }));
(void)({ const Value t265696 = get(self, NM(3246), SITE(173451)); ({ const Value t265697[] = {id_110208, b_110209}; invoke(t265696, NM(76), SITE(173452), t265697, uint32_t(2)); }); });
if (less(get(get(self, NM(3246), SITE(173453)), NM(111), SITE(173454)), Value(90.0), 1)) {
(void)({ const Value t265698 = get(self, NM(3246), SITE(173455)); ({ const Value t265699[] = {get(({ const Value t265701 = ({ const Value t265700 = get(self, NM(3246), SITE(173456)); invoke(t265700, NM(112), SITE(173457), nullptr, uint32_t(0)); }); invoke(t265701, NM(113), SITE(173458), nullptr, uint32_t(0)); }), NM(114), SITE(173459))}; invoke(t265698, NM(115), SITE(173460), t265699, uint32_t(1)); }); });
}
return b_110209;
}
// shape 161331
Value w19139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_110241 = ({ Value t265831 = G.HORN_5366; element(t265831, ({ const Value t265830 = get(self, NM(104), SITE(173619)); truthy(t265830) ? t265830 : TX(49); })); }); double n3_110242 = 1025.0; Value w_110243 = ({ const Value t265832[] = {Value(n3_110242)}; construct(global(NM(205), SITE(173620)), t265832, uint32_t(1)); });
(void)({ const Value t265833 = get(self, NM(104), SITE(173621)); set(self, NM(4121), t265833, SITE(173622)); t265833; });
{ double i_110244 = 0.0;
for (; (i_110244 < n3_110242); (i_110244 = (i_110244 + 1.0))) {
{
double x_110245 = (((i_110244 / (n3_110242 - 1.0)) * 2.0) - 1.0);
(void)({ double t265837 = i_110244; ({ const double t265836 = ({ double t265835 = std::tanh((num(get(h4_110241, NM(2008), SITE(173623))) * (x_110245 + ((0.12 * x_110245) * x_110245)))); (t265835 / std::tanh(num(get(h4_110241, NM(2008), SITE(173624))))); }); put(w_110243, Value(t265837), Value(t265836)); t265836; }); });
}
} }
(void)({ const Value t265838 = w_110243; set(get(self, NM(203), SITE(173625)), NM(747), t265838, SITE(173626)); t265838; });
(void)({ Value t265840 = get(get(self, NM(4126), SITE(173628)), NM(4045), SITE(173629)); ({ const Value t265839 = get(h4_110241, NM(319), SITE(173627)); set(t265840, NM(114), t265839, SITE(173630)); t265839; }); });
(void)({ Value t265842 = get(get(self, NM(4127), SITE(173632)), NM(4045), SITE(173633)); ({ const double t265841 = (num(get(h4_110241, NM(319), SITE(173631))) * 0.8); set(t265842, NM(114), Value(t265841), SITE(173634)); t265841; }); });
(void)({ Value t265844 = get(get(self, NM(4122), SITE(173636)), NM(4045), SITE(173637)); ({ const double t265843 = (num(get(h4_110241, NM(319), SITE(173635))) * 1.3); set(t265844, NM(114), Value(t265843), SITE(173638)); t265843; }); });
(void)({ Value t265846 = get(get(self, NM(4129), SITE(173640)), NM(4045), SITE(173641)); ({ const Value t265845 = element(get(h4_110241, NM(58), SITE(173639)), 0.0); set(t265846, NM(114), t265845, SITE(173642)); t265845; }); });
(void)({ Value t265848 = get(get(self, NM(4129), SITE(173644)), NM(870), SITE(173645)); ({ const Value t265847 = element(get(h4_110241, NM(58), SITE(173643)), 1.0); set(t265848, NM(114), t265847, SITE(173646)); t265847; }); });
(void)({ Value t265850 = get(get(self, NM(4130), SITE(173648)), NM(4045), SITE(173649)); ({ const Value t265849 = get(h4_110241, NM(320), SITE(173647)); set(t265850, NM(114), t265849, SITE(173650)); t265849; }); });
(void)({ Value t265852 = get(get(self, NM(4131), SITE(173652)), NM(4045), SITE(173653)); ({ const double t265851 = (num(get(h4_110241, NM(320), SITE(173651))) * 1.15); set(t265852, NM(114), Value(t265851), SITE(173654)); t265851; }); });
(void)({ Value t265854 = get(get(self, NM(4075), SITE(173656)), NM(870), SITE(173657)); ({ const double t265853 = (num(get(h4_110241, NM(4075), SITE(173655))) * 2.0); set(t265854, NM(114), Value(t265853), SITE(173658)); t265853; }); });
return undefined;
}
// function 162293
Value w19277(const Call& c) { Globals& G = *now_; (void)c;     Value w_110758 = c[0]; 
return element(G.DUO_5393, w_110758);
}
// clock 163481
Value w19377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111274 = c[0]; 
const Value t268971 = listOf(get(self, NM(2291), SITE(176271))); Value a2_111275 = element(t268971, 0.0); Value b_111276 = element(t268971, 1.0); Value r4_111277 = element(t268971, 2.0);
if (less(r4_111277, Value(5.0), 0)) {
return undefined;
}
Value d_111278 = construct(global(NM(768), SITE(176272)), nullptr, uint32_t(0)); Value m3_111279 = ({ Value t268974 = ({ const Value t268972 = d_111278; invoke(t268972, NM(1382), SITE(176273), nullptr, uint32_t(0)); }); add(t268974, Value((num(({ const Value t268973 = d_111278; invoke(t268973, NM(4162), SITE(176274), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_111280 = ({ double t268976 = Jmod(num(({ const Value t268975 = d_111278; invoke(t268975, NM(1381), SITE(176275), nullptr, uint32_t(0)); })), 12.0); (t268976 + (num(m3_111279) / 60.0)); });
(void)({ const Value t268977 = x_111274; invoke(t268977, NM(119), SITE(176276), nullptr, uint32_t(0)); });
(void)({ const Value t268978 = x_111274; ({ const Value t268979[] = {a2_111275, b_111276, r4_111277, Value(0.0), Value(G.TAU66_5402)}; invoke(t268978, NM(275), SITE(176277), t268979, uint32_t(5)); }); });
(void)({ const Value t268980 = TX(6229); set(x_111274, NM(27), t268980, SITE(176278)); t268980; });
(void)({ const Value t268981 = x_111274; invoke(t268981, NM(204), SITE(176279), nullptr, uint32_t(0)); });
(void)({ const Value t268982 = G.INK8_5404; set(x_111274, NM(289), t268982, SITE(176280)); t268982; });
(void)({ const double t268983 = 1.5; set(x_111274, NM(290), Value(t268983), SITE(176281)); t268983; });
(void)({ const Value t268984 = x_111274; invoke(t268984, NM(291), SITE(176282), nullptr, uint32_t(0)); });
(void)({ const double t268985 = 0.8; set(x_111274, NM(290), Value(t268985), SITE(176283)); t268985; });
(void)({ const Value t268986 = x_111274; invoke(t268986, NM(119), SITE(176284), nullptr, uint32_t(0)); });
{ double n3_111286 = 0.0;
for (; (n3_111286 < 12.0); (n3_111286 = (n3_111286 + 1.0))) {
{
double u_111287 = (({ double t268988 = n3_111286; (t268988 * G.TAU66_5402); }) / 12.0);
(void)({ const Value t268989 = x_111274; ({ const Value t268990[] = {add(a2_111275, Value(((std::cos(u_111287) * num(r4_111277)) * 0.78))), add(b_111276, Value(((std::sin(u_111287) * num(r4_111277)) * 0.78)))}; invoke(t268989, NM(326), SITE(176285), t268990, uint32_t(2)); }); });
(void)({ const Value t268991 = x_111274; ({ const Value t268992[] = {add(a2_111275, Value(((std::cos(u_111287) * num(r4_111277)) * 0.9))), add(b_111276, Value(((std::sin(u_111287) * num(r4_111277)) * 0.9)))}; invoke(t268991, NM(276), SITE(176286), t268992, uint32_t(2)); }); });
}
} }
(void)({ const Value t268993 = x_111274; invoke(t268993, NM(291), SITE(176287), nullptr, uint32_t(0)); });
(void)f19378((h4_111280 / 12.0), 0.48, 1.5, undefined, x_111274, a2_111275, b_111276, r4_111277);
(void)f19378((num(m3_111279) / 60.0), 0.72, 1.1, undefined, x_111274, a2_111275, b_111276, r4_111277);
(void)({ double t268995 = (num(({ const Value t268994 = d_111278; invoke(t268994, NM(4162), SITE(176288), nullptr, uint32_t(0)); })) / 60.0); f19378(t268995, 0.76, 0.6, G.RED21_5409, x_111274, a2_111275, b_111276, r4_111277); });
return undefined;
}
// only 163718
Value w19394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269351 = ({ Value t269349; t269349 = ({ const Value t269350 = get(self, NM(3086), SITE(176619)); if (t269350.none()) goto L269348; get(t269350, NM(1450), SITE(176620)); }); L269348: t269349; }); !t269351.none() ? t269351 : null; });
}
// seen4 164348
bool f19493(Value a2_111919, Value b_111920, Value box11_111897, Value right2_111898, Value K2_111895, Value s2_111899, Value k_111894) { 
return (({ Value t270582 = f19490(b_111920, box11_111897, K2_111895, s2_111899, k_111894); less(t270582, get(box11_111897, NM(7), SITE(177677)), 1); }) && less(f19490(a2_111919, box11_111897, K2_111895, s2_111899, k_111894), right2_111898, 0));
}
// pass 165102
Value w19559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271045 = false; set(self, NM(639), Value(t271045), SITE(178130)); t271045; });
(void)({ const bool t271046 = true; set(self, NM(3158), Value(t271046), SITE(178131)); t271046; });
return undefined;
}
// constructor 166020
Value w19623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_112536 = c[0]; 
(void)({ const Value t272235 = tour2_112536; set(self, NM(3845), t272235, SITE(179303)); t272235; });
(void)({ const Value t272236 = construct(G.Wheel_5237, nullptr, uint32_t(0)); set(self, NM(150), t272236, SITE(179304)); t272236; });
(void)({ const Value t272237 = construct(G.Bend_5505, nullptr, uint32_t(0)); set(self, NM(708), t272237, SITE(179305)); t272237; });
(void)({ const Value t272238 = Value(object()); set(self, NM(2526), t272238, SITE(179306)); t272238; });
(void)({ const Value t272239 = Value(object()); set(self, NM(2238), t272239, SITE(179307)); t272239; });
(void)({ const Value t272240 = construct(global(NM(679), SITE(179308)), nullptr, uint32_t(0)); set(self, NM(2909), t272240, SITE(179309)); t272240; });
(void)({ const Value t272241 = null; set(self, NM(1137), t272241, SITE(179310)); t272241; });
(void)({ const Value t272242 = null; set(self, NM(790), t272242, SITE(179311)); t272242; });
(void)({ const Value t272244 = ({ const Value t272243 = null; set(self, NM(653), t272243, SITE(179312)); t272243; }); set(self, NM(1574), t272244, SITE(179313)); t272244; });
(void)({ const double t272245 = 9.0; set(self, NM(117), Value(t272245), SITE(179314)); t272245; });
(void)({ const double t272246 = (-9.0); set(self, NM(61), Value(t272246), SITE(179315)); t272246; });
(void)({ const double t272247 = 0.0; set(self, NM(791), Value(t272247), SITE(179316)); t272247; });
(void)({ const Value t272248 = null; set(self, NM(1305), t272248, SITE(179317)); t272248; });
(void)({ const double t272249 = 0.0; set(self, NM(2255), Value(t272249), SITE(179318)); t272249; });
(void)({ const Value t272250 = made(SHAPE(2710), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(4.5), Value(1.9), Value(1400.0)}); set(self, NM(1062), t272250, SITE(179319)); t272250; });
(void)({ const Value t272252 = ({ const Value t272251[] = {Value(function(w19624, "", 2, {tour2_112536}, 2))}; construct(G.Heard_5502, t272251, uint32_t(1)); }); set(self, NM(2116), t272252, SITE(179320)); t272252; });
return self;
}
// constructor 166474
Value w19661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272981 = construct(G.Spring_5536, nullptr, uint32_t(0)); set(self, NM(116), t272981, SITE(179984)); t272981; });
(void)({ const Value t272982 = construct(G.Spring_5536, nullptr, uint32_t(0)); set(self, NM(61), t272982, SITE(179985)); t272982; });
(void)({ const Value t272983 = construct(G.Spring_5536, nullptr, uint32_t(0)); set(self, NM(174), t272983, SITE(179986)); t272983; });
(void)({ const Value t272984 = self; invoke(t272984, NM(1390), SITE(179987), nullptr, uint32_t(0)); });
return self;
}
// function 166732
Value w19682(const Call& c) { (void)c;   const Value s0_112800 = c.fn->held_()[0]; const Value type_112797 = c.fn->held_()[1];  Value i_112807 = c[0]; 
return Value((({ Value t273308 = get(i_112807, NM(103), SITE(180301)); less(t273308, Value((num(s0_112800) - 400.0)), 1); }) && ((equal(get(i_112807, NM(83), SITE(180302)), TX(775)) || equal(get(i_112807, NM(83), SITE(180303)), TX(492))) || (equal(type_112797, TX(948)) && equal(get(i_112807, NM(83), SITE(180304)), TX(61))))));
}
// giveUp 166958
Value w19704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_112850 = c[0]; 
(void)({ const Value t273571 = global(NM(2498), SITE(180687)); ({ const Value t273572[] = {TX(14681), why_112850}; invoke(t273571, NM(32), SITE(180688), t273572, uint32_t(2)); }); });
(void)({ const bool t273573 = true; set(self, NM(1764), Value(t273573), SITE(180689)); t273573; });
(void)({ const Value t273574 = TX(2); set(self, NM(2592), t273574, SITE(180690)); t273574; });
(void)({ Value t273576; t273576 = ({ const Value t273577 = get(self, NM(1595), SITE(180691)); if (t273577.none()) goto L273575; ({ const Value t273578[] = {Value(0.0)}; invoke(t273577, NM(723), SITE(180692), t273578, uint32_t(1)); }); }); L273575: t273576; });
return undefined;
}
// peak3 167817
Value f19791(Value X_113301, Value y2_113302, Value x_113137, Value soft9_113162) { 
(void)f19789(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_113301, y2_113302, x_113137, soft9_113162);
(void)f19789(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_113301, y2_113302, x_113137, soft9_113162);
return undefined;
}
Value w19791(const Call& c) { (void)c; const Value x_113137 = c.fn->held_()[0]; const Value soft9_113162 = c.fn->held_()[1]; return Value(f19791(c[0], c[1], x_113137, soft9_113162)); }
// wide_ 167917
Value f19802(Value q3_113342, Value x_113137) { 
return ({ double t275543 = (truthy(element(q3_113342, 4.0)) ? 15.0 : 0.0); add(Value(t275543), get(({ const Value t275541 = x_113137; ({ const Value t275542[] = {element(q3_113342, 1.0)}; invoke(t275541, NM(28), SITE(183081), t275542, uint32_t(1)); }); }), NM(29), SITE(183082))); });
}
// function 168442
Value w19849(const Call& c) { (void)c;   const Value n3_113573 = c.fn->held_()[0];  Value k_113574 = c[0]; 
return glue({TX(2999), Value(((num(k_113574) * 6.0) + 1.0)), TX(2987), Value((15.0 - (3.4 * num(k_113574)))), TX(14779), Value((6.0 + (3.4 * num(k_113574)))), TX(14780), (less(k_113574, n3_113573, 2) ? TX(6169) : TX(14781)), TX(3001)});
}
// X 168761
double f19894(double o_113711, Value z_113712, double vx_113689, double eye5_113701, double bend4_113697, double K2_113699) { 
return (vx_113689 + ((((o_113711 - eye5_113701) + (((bend4_113697 * num(z_113712)) * num(z_113712)) * 0.5)) * K2_113699) / num(z_113712)));
}
// no 169045
Value w19918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t276655 = self; invoke(t276655, NM(2161), SITE(184026), nullptr, uint32_t(0)); }))));
}
// only 171490
Value w20158(const Call& c) { Globals& G = *now_; (void)c;     Value x_114477 = c[0]; 
return ({ const Value t278564 = ({ const Value t278563[] = {x_114477}; call(G.know_5669, undefined, t278563, uint32_t(1)); }); !truthy(t278564) ? t278564 : Value(equal(get(get(x_114477, NM(550), SITE(186122)), NM(4304), SITE(186123)), TX(2649))); });
}
// log 171797
Value w20244(const Call& c) { (void)c;     Value x_114560 = c[0]; Value k_114561 = c[1]; 
return (equal(k_114561, TX(2328)) ? TX(15690) : TX(15691));
}
// log 171862
Value w20260(const Call& c) { (void)c;     Value x_114584 = c[0]; Value k_114585 = c[1]; 
return glue({TX(15784), (equal(k_114585, TX(14939)) ? TX(15785) : TX(15786)), TX(15787)});
}
// tease 171870
Value w20262(const Call& c) { (void)c;      
return TX(15789);
}
// none 171878
Value w20265(const Call& c) { (void)c;      
return TX(15802);
}
// lines 171937
Value w20291(const Call& c) { Globals& G = *now_; (void)c;     Value x_114604 = c[0]; 
return listed({listed({TX(2), TX(15882)}), listed({TX(2650), TX(15883), TX(14960)}), listed({TX(14929), TX(15884), TX(15049)}), listed({TX(3247), TX(15885), TX(14954)}), listed({TX(2), (truthy(({ const Value t278669[] = {x_114604}; call(G.comes_5670, undefined, t278669, uint32_t(1)); })) ? TX(15886) : TX(15887))}), listed({TX(3159), TX(15888), TX(2579)}), listed({TX(2), (truthy(get(get(x_114604, NM(116), SITE(186327)), NM(845), SITE(186328))) ? TX(15889) : TX(15890))})});
}
// ok 172262
Value w20333(const Call& c) { (void)c;     Value q2_114648 = c[0]; 
return Value((!truthy(get(q2_114648, NM(143), SITE(186405))) && less(get(get(q2_114648, NM(997), SITE(186406)), NM(126), SITE(186407)), Value(3.0), 3)));
}
// known3 172783
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114758 = c[0]; Value d_114759 = c[1]; 
(void)({ const Value t278864 = ({ const Value t278863[] = {add(get(s2_114758, NM(91), SITE(186484)), d_114759), Value(0.0), Value(100.0)}; call(G.clamp40_5705, undefined, t278863, uint32_t(3)); }); set(s2_114758, NM(91), t278864, SITE(186485)); t278864; });
return undefined;
}
// jobsNow 173061
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114928 = c[0]; 
Value j_114929 = (truthy(({ const Value t279193[] = {s2_114928, Value(Jmin(0.75, ({ double t279195 = (0.36 + (num(get(s2_114928, NM(91), SITE(186709))) / 400.0)); (t279195 + (0.03 * num(({ const Value t279194 = get(s2_114928, NM(2311), SITE(186710)); truthy(t279194) ? t279194 : Value(0.0); })))); })))}; call(G.hit_5716, undefined, t279193, uint32_t(2)); })) ? f5790(s2_114928, undefined) : null);
return (truthy(j_114929) ? listed({j_114929}) : Value(array()));
}
// function 173661
Value w20625(const Call& c) { (void)c;   const Value l_115091 = c.fn->held_()[0];  Value x_115097 = c[0]; 
return Value(!equal(x_115097, l_115091));
}
// ch 175519
Value w20777(const Call& c) { (void)c;     Value label2_115484 = c[0]; Value d_115485 = c[1]; Value t280881 = c[2]; if (t280881.undef()) t280881 = Value(object()); Value x_115486 = t280881; 
return ({ Obj* t280882 = object(7); t280882->put(NM(2169), label2_115484); t280882->put(NM(1131), d_115485); t280882->put(NM(742), TX(2)); t280882->put(NM(743), Value(0.0)); t280882->put(NM(2173), Value(0.0)); t280882->put(NM(442), TX(2)); copyInto(t280882, x_115486); Value{t280882}; });
}
// paid 175535
Value w20781(const Call& c) { (void)c;     Value q2_115493 = c[0]; Value s2_115494 = c[1]; 
Value l_115495 = ({ const Value t280897 = ({ const Value t280895 = ({ const Value t280894 = get(q2_115493, NM(2233), SITE(188100)); truthy(t280894) ? t280894 : Value(array()); }); ({ const Value t280896[] = {global(NM(332), SITE(188101))}; invoke(t280895, NM(70), SITE(188102), t280896, uint32_t(1)); }); }); ({ const Value t280898[] = {Value(function(w20782, "", 1, {q2_115493, s2_115494}, 2))}; invoke(t280897, NM(16), SITE(188103), t280898, uint32_t(1)); }); });
return (less(lengthOf(l_115495, SITE(188106)), Value(1.0), 1) ? glue({element(l_115495, 0.0), TX(16281), ({ const Value t280901 = ({ const Value t280899 = l_115495; ({ const Value t280900[] = {Value(1.0)}; invoke(t280899, NM(74), SITE(188104), t280900, uint32_t(1)); }); }); ({ const Value t280902[] = {TX(2834)}; invoke(t280901, NM(17), SITE(188105), t280902, uint32_t(1)); }); }), TX(16282)}) : TX(2));
}
// function 175639
Value w20834(const Call& c) { Globals& G = *now_; (void)c;     const Value t281556 = listOf(c[0]); Value k_115614 = element(t281556, 0.0); Value v_115615 = element(t281556, 1.0); 
return listed({({ const Value t281557[] = {k_115614}; call(G.cap3_5783, undefined, t281557, uint32_t(1)); }), ({ const Value t281558[] = {v_115615}; call(G.plus_5788, undefined, t281558, uint32_t(1)); })});
}
// function 175668
Value w20865(const Call& c) { (void)c;   const Value s2_115634 = c.fn->held_()[0];  Value x_115671 = c[0]; Value y_115672 = c[1]; 
return Value(({ const double t281926 = ({ Value t281924 = ({ const Value t281919 = ({ const Value t281918 = get(s2_115634, NM(3407), SITE(189125)); truthy(t281918) ? t281918 : Value(array()); }); ({ const Value t281920[] = {get(y_115672, NM(126), SITE(189126))}; invoke(t281919, NM(443), SITE(189127), t281920, uint32_t(1)); }); }); (num(t281924) - num(({ const Value t281922 = ({ const Value t281921 = get(s2_115634, NM(3407), SITE(189128)); truthy(t281921) ? t281921 : Value(array()); }); ({ const Value t281923[] = {get(x_115671, NM(126), SITE(189129))}; invoke(t281922, NM(443), SITE(189130), t281923, uint32_t(1)); }); }))); }); truthy(t281926) ? t281926 : ({ Value t281925 = get(x_115671, NM(743), SITE(189131)); (num(t281925) - num(get(y_115672, NM(743), SITE(189132)))); }); }));
}
// function 175675
Value w20875(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115634 = c.fn->held_()[0]; const Value c2_115637 = c.fn->held_()[1]; const Value m3_115682 = c.fn->held_()[2];  Value h4_115683 = c[0]; 
Value q2_115684 = ({ const Value t281950[] = {s2_115634, c2_115637, h4_115683}; call(G.mixJob_5904, undefined, t281950, uint32_t(3)); });
return ({ const Value t281951[] = {glue({({ const Value t281952[] = {m3_115682}; call(G.cap3_5783, undefined, t281952, uint32_t(1)); }), TX(3850), (equal(h4_115683, TX(3154)) ? TX(16587) : element(({ const Value t281953 = get(element(G.HANDS_5754, h4_115683), NM(91), SITE(189159)); ({ const Value t281954[] = {TX(67)}; invoke(t281953, NM(20), SITE(189160), t281954, uint32_t(1)); }); }), 0.0))}), listed({TX(4837), get(c2_115637, NM(80), SITE(189161)), m3_115682, h4_115683}), made(SHAPE(856), {get(q2_115684, NM(781), SITE(189162)), Value((equal(h4_115683, TX(3154)) ? 1.0 : 0.0)), ({ const Value t281956 = glue({(equal(m3_115682, TX(15140)) ? glue({TX(3101), ({ const Value t281955[] = {Value((f5772(c2_115637, undefined, undefined) * 0.006))}; call(G.sec5_5711, undefined, t281955, uint32_t(1)); }), TX(16588)}) : TX(16589)), TX(67), (equal(h4_115683, TX(3154)) ? (truthy(get(c2_115637, NM(2050), SITE(189164))) ? TX(16590) : glue({TX(16591), Value(Jround((num(get(q2_115684, NM(1125), SITE(189163))) * 100.0))), TX(16592)})) : TX(2))}); invoke(t281956, NM(328), SITE(189165), nullptr, uint32_t(0)); }), (truthy(({ const Value t281962[] = {s2_115634, c2_115637}; call(G.ready6_5821, undefined, t281962, uint32_t(2)); })) ? (truthy(({ const Value t281961 = ({ const bool t281960 = equal(({ Value t281958; t281958 = ({ const Value t281959 = get(c2_115637, NM(829), SITE(189166)); if (t281959.none()) goto L281957; get(t281959, NM(152), SITE(189167)); }); L281957: t281958; }), m3_115682); !t281960 ? Value(t281960) : get(get(c2_115637, NM(829), SITE(189168)), NM(1328), SITE(189169)); }); !truthy(t281961) ? t281961 : get(get(c2_115637, NM(829), SITE(189170)), NM(2236), SITE(189171)); })) ? TX(16088) : TX(2)) : TX(3421))})}; call(G.ch_5966, undefined, t281951, uint32_t(3)); });
}
// one11 175709
Value f20888(Value v_115708, Value n3_115709, Value c2_115705, Value now4_115706, Value s2_115703) { Globals& G = *now_; 
return ({ const Value t282023[] = {n3_115709, listed({TX(1213), get(c2_115705, NM(80), SITE(189236)), v_115708}), made(SHAPE(2891), {({ const Value t282024[] = {get(c2_115705, NM(495), SITE(189237)), v_115708}; call(G.sprayPrice_5800, undefined, t282024, uint32_t(2)); }), v_115708, (equal(v_115708, now4_115706) ? TX(16024) : (truthy(({ const Value t282027 = get(c2_115705, NM(2133), SITE(189238)); truthy(t282027) ? t282027 : Value(({ Value t282026 = get(c2_115705, NM(143), SITE(189239)); less(t282026, ({ const Value t282025[] = {s2_115703}; call(G.stamp2_5823, undefined, t282025, uint32_t(1)); }), 1); })); })) ? TX(3085) : TX(2)))})}; call(G.ch_5966, undefined, t282023, uint32_t(3)); });
}
// function 176812
Value w21061(const Call& c) { (void)c;   const double L5_116074 = num(c.fn->held_()[0]); const Value c2_116072 = c.fn->held_()[1]; const double a2_116073 = num(c.fn->held_()[2]);  Value p_116077 = c[0]; 
return ({ const Value t283109 = p_116077; ({ const Value t283110[] = {Value(0.0), Value(0.0), Value(function(w21062, "", 1, {Value(L5_116074), c2_116072}, 2)), Value(a2_116073)}; invoke(t283109, NM(664), SITE(190586), t283110, uint32_t(4)); }); });
}
// function 177504
Value w21189(const Call& c) { (void)c;     Value p2_116355 = c[0]; 
(void)({ const Value t283752 = p2_116355; ({ const Value t283753[] = {TX(16808), TX(16809)}; invoke(t283752, NM(550), SITE(191197), t283753, uint32_t(2)); }); });
{ double n3_116356 = 0.0;
for (; (n3_116356 < 7.0); (n3_116356 = (n3_116356 + 1.0))) {
(void)({ const Value t283755 = p2_116355; ({ const Value t283756[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_116356 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_116356 * 0.034)))})}), TX(16810), Value(0.008)}; invoke(t283755, NM(117), SITE(191198), t283756, uint32_t(3)); }); });
} }
return undefined;
}
// function 177750
Value w21206(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116409 = c[0]; 
return ({ const Value t283960[] = {p2_116409}; call(G.star2_6080, undefined, t283960, uint32_t(1)); });
}
// haul3 178437
Value w21287(const Call& c) { (void)c;     Value m3_116659 = c[0]; Value x_116660 = c[1]; Value t_116661 = c[2]; 
return ({ double t284532 = (1.42 + (0.24 * std::sin((num(t_116661) * 7.0)))); f6109(m3_116659, x_116660, Value(t284532), made(SHAPE(1099), {Value(1.0), Value((-0.26))})); });
}
// function 178510
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116681 = c[0]; 
const Value t284573 = c2_116681; needObject(t284573); Value P15_116682 = get(t284573, NM(876), SITE(191760)); double x_116683 = (num(get(get(get(P15_116682, NM(81), SITE(191761)), NM(2428), SITE(191762)), NM(7), SITE(191763))) - 0.1); Value w_116684 = ({ const Value t284574[] = {TX(3159), get(P15_116682, NM(715), SITE(191764)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t284574, uint32_t(3)); });
(void)({ const Value t284577 = ({ const Value t284575 = w_116684; ({ const Value t284576[] = {Value(x_116683), Value(1.0)}; invoke(t284575, NM(1127), SITE(191765), t284576, uint32_t(2)); }); }); ({ const Value t284578[] = {Value(1.0)}; invoke(t284577, NM(169), SITE(191766), t284578, uint32_t(1)); }); });
Value t0_116685 = get(w_116684, NM(174), SITE(191767));
(void)({ const Value t284587 = ({ const Value t284585 = ({ const Value t284583 = ({ const Value t284581 = ({ const Value t284579 = w_116684; ({ const Value t284580[] = {TX(925), Value(1.4), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t284579, NM(1131), SITE(191768), t284580, uint32_t(3)); }); }); ({ const Value t284582[] = {TX(1381), Value(2.6), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t284581, NM(1131), SITE(191769), t284582, uint32_t(3)); }); }); ({ const Value t284584[] = {TX(1442), Value(1.4)}; invoke(t284583, NM(1131), SITE(191770), t284584, uint32_t(2)); }); }); ({ const Value t284586[] = {get(P15_116682, NM(715), SITE(191771)), Value(1.0)}; invoke(t284585, NM(1127), SITE(191772), t284586, uint32_t(2)); }); }); invoke(t284587, NM(101), SITE(191773), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116684, NM(174), SITE(191774)), listed({listed({add(t0_116685, Value(3.2)), TX(3159), TX(16928)})}), listed({listed({add(t0_116685, Value(4.0)), TX(4713), Value((-8.0))})}), Value(function(w21299, "at", 1, {w_116684, t0_116685, Value(x_116683)}, 2))});
}
// function 178585
Value w21326(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116737 = c.fn->held_()[0];  Value p2_116739 = c[0]; 
double f3_116740 = (less(t_116737, element(G.RING_6114, 0.0), 0) ? 9.0 : (less(t_116737, element(G.RING_6114, 1.0), 0) ? (num(t_116737) - num(element(G.RING_6114, 0.0))) : (num(t_116737) - num(element(G.RING_6114, 1.0)))));
(void)({ const Value t284764 = p2_116739; ({ const Value t284765[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(12178), Value(0.004)}; invoke(t284764, NM(117), SITE(191898), t284765, uint32_t(3)); }); });
{ double q2_116741 = 0.0;
for (; (q2_116741 < 14.0); (q2_116741 = (q2_116741 + 1.0))) {
(void)({ const Value t284767 = p2_116739; ({ const Value t284768[] = {Value(0.0), Value(0.0), Value(function(w21327, "", 1, {}, 2)), Value(({ double t284770 = (({ double t284769 = q2_116741; (t284769 * num(G.TAU73_6052)); }) / 14.0); (t284770 + (0.02 * std::sin((num(t_116737) * 40.0)))); }))}; invoke(t284767, NM(664), SITE(191899), t284768, uint32_t(4)); }); });
} }
(void)({ const Value t284771 = p2_116739; ({ const Value t284772[] = {Value(0.0), Value(0.0), Value(0.052), TX(4353)}; invoke(t284771, NM(171), SITE(191900), t284772, uint32_t(4)); }); });
(void)({ const Value t284773 = p2_116739; ({ const Value t284774[] = {Value(0.0), Value(0.0), Value(0.015), TX(4319), Value(0.0)}; invoke(t284773, NM(171), SITE(191901), t284774, uint32_t(5)); }); });
if ((f3_116740 < 0.6)) {
for (Walk t284775(listed({Value(0.09), Value(0.13), Value(0.17)})); t284775.next();) { Value e_116743 = t284775.now();
(void)({ const Value t284776 = p2_116739; ({ const Value t284777[] = {Value(0.0), Value(0.0), add(e_116743, Value((f3_116740 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16942), Value((0.7 - f3_116740)), TX(22)}), Value(0.006)}; invoke(t284776, NM(275), SITE(191902), t284777, uint32_t(7)); }); });
}
}
return undefined;
}
// function 178628
Value w21337(const Call& c) { (void)c;      
return Value(1.0);
}
// LIVE 178647
Value w21350(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_6178;
}
// act 178652
Value w21355(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_8353;
}
// things 178665
Value w21368(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_6181;
}
// state 178684
Value w21382(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_6140;
}
// key5 178734
Value w21392(const Call& c) { (void)c;     Value s2_116781 = c[0]; 
return ({ const Value t284895 = listed({TX(3020), Value(Jround((num(({ const Value t284894 = get(s2_116781, NM(488), SITE(191987)); !t284894.none() ? t284894 : Value(14.0); })) * 3.0))), get(s2_116781, NM(754), SITE(191988)), get(s2_116781, NM(1460), SITE(191989)), get(s2_116781, NM(98), SITE(191990))}); invoke(t284895, NM(17), SITE(191991), nullptr, uint32_t(0)); });
}
// rng5 179210
Value w21428(const Call& c) { (void)c;     Box* s2_116893 = box(c[0]); 
return Value(function(w21429, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116893), 0)}, 2));
}
// function 179845
Value w21484(const Call& c) { (void)c;     Value c2_117038 = c[0]; 
return ({ const Value t285655 = c2_117038; ({ const Value t285656[] = {TX(4493), Value(function(w21485, "", 1, {c2_117038}, 2))}; invoke(t285655, NM(2432), SITE(192539), t285656, uint32_t(2)); }); });
}
// function 179846
Value w21487(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117040 = c.fn->held_()[0];  Value p_117041 = c[0]; 
return ({ const Value t285660[] = {p_117041, get(c2_117040, NM(174), SITE(192543)), made(SHAPE(1163), {get(get(c2_117040, NM(103), SITE(192544)), NM(4380), SITE(192545))})}; call(G.cold2_6162, undefined, t285660, uint32_t(3)); });
}
// at 180130
Value w21545(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117181 = c.fn->held_()[0]; const Value t0_117184 = c.fn->held_()[1]; const Value P15_117180 = c.fn->held_()[2];  Value t_117185 = c[0]; 
return made(SHAPE(2933), {({ const Value t286087 = w_117181; ({ const Value t286088[] = {t_117185}; invoke(t286087, NM(81), SITE(192893), t286088, uint32_t(1)); }); }), made(SHAPE(2959), {Value((truthy(({ const Value t286089[] = {t_117185, Value(1.6), add(t0_117184, Value(2.8))}; call(G.on6_6148, undefined, t286089, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t286092 = ({ const Value t286090[] = {t_117185, Value(1.2), Value(1.6)}; call(G.on6_6148, undefined, t286090, uint32_t(3)); }); truthy(t286092) ? t286092 : ({ const Value t286091[] = {t_117185, add(t0_117184, Value(2.5)), add(t0_117184, Value(2.8))}; call(G.on6_6148, undefined, t286091, uint32_t(3)); }); })}), (truthy(({ const Value t286093[] = {t_117185, add(t0_117184, Value(0.4)), add(t0_117184, Value(2.6))}; call(G.on6_6148, undefined, t286093, uint32_t(3)); })) ? listed({Value(function(w21546, "", 1, {P15_117180}, 2))}) : Value(array()))});
}
// function 180447
Value w21594(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117292 = c[0]; 
return ({ const Value t286487[] = {p3_117292, Value(1.0)}; call(G.lying_2414, undefined, t286487, uint32_t(2)); });
}
// function 180694
Value w21639(const Call& c) { (void)c;     Value q2_117451 = c[0]; 
return element(q2_117451, 1.0);
}
// nuts 181501
Value w21706(const Call& c) { Globals& G = *now_; (void)c;     Value p_117619 = c[0]; Value x_117620 = c[1]; Value y_117621 = c[2]; Value t_117622 = c[3]; Value t287161 = c[4]; if (t287161.undef()) t287161 = Value(0.054); Value r4_117623 = t287161; Value one11_117624 = c[5]; 
if (truthy(one11_117624)) {
{
if (less(t_117622, Value(0.8), 0)) {
(void)({ const Value t287162 = p_117619; ({ const Value t287163[] = {x_117620, y_117621, Value(0.02), TX(4068), Value(0.8)}; invoke(t287162, NM(171), SITE(193513), t287163, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_117625 = 0.0;
for (; (n3_117625 < 5.0); (n3_117625 = (n3_117625 + 1.0))) {
if (less(t_117622, Value(({ double t287165 = (n3_117625 + 1.0); (t287165 * G.NUT_6255); })), 0)) {
{
double a2_117626 = ((({ double t287166 = n3_117625; (t287166 * num(G.TAU78_6252)); }) / 5.0) + 0.3);
(void)({ const Value t287167 = p_117619; ({ const Value t287168[] = {add(x_117620, Value((std::cos(a2_117626) * num(r4_117623)))), add(y_117621, Value((std::sin(a2_117626) * num(r4_117623)))), Value(0.012), TX(4068), Value(0.6)}; invoke(t287167, NM(171), SITE(193514), t287168, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 182344
Value w21779(const Call& c) { (void)c;     Value c2_117804 = c[0]; 
return get(get(c2_117804, NM(703), SITE(193794)), NM(1137), SITE(193795));
}
// function 182713
Value w21874(const Call& c) { (void)c;     Value r4_118031 = c[0]; 
if (!truthy(get(r4_118031, NM(1328), SITE(194278)))) {
throw Thrown{get(r4_118031, NM(2851), SITE(194279))};
}
return ({ const Value t288092 = r4_118031; invoke(t288092, NM(1329), SITE(194280), nullptr, uint32_t(0)); });
}
// function 182847
Value w21886(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_118087 = c.fn->held_()[0]; Box* kind3_118086 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_118089 = ({ const Value t288277 = x_118087; invoke(t288277, NM(4142), SITE(194434), nullptr, uint32_t(0)); }); Value h4_118090 = ({ Value t288278 = kind3_118086->v; f6656(t288278, get(x_118087, NM(4139), SITE(194435)), undefined); }); Value b_118091 = ({ const Value t288279 = x_118087; ({ const Value t288280[] = {Value(2.0), lengthOf(element(h4_118090, 0.0), SITE(194436)), get(x_118087, NM(4139), SITE(194437))}; invoke(t288279, NM(4140), SITE(194438), t288280, uint32_t(3)); }); });
(void)({ const Value t288281 = h4_118090; ({ const Value t288282[] = {Value(function(w21887, "", 2, {b_118091}, 2))}; invoke(t288281, NM(21), SITE(194439), t288282, uint32_t(1)); }); });
(void)({ const bool t288283 = false; set(c2_118089, NM(4143), Value(t288283), SITE(194440)); t288283; });
(void)({ const Value t288284 = b_118091; set(c2_118089, NM(1781), t288284, SITE(194441)); t288284; });
Value l_118092 = ({ const Value t288285 = x_118087; invoke(t288285, NM(4044), SITE(194442), nullptr, uint32_t(0)); });
(void)({ const Value t288286 = TX(14431); set(l_118092, NM(199), t288286, SITE(194443)); t288286; });
(void)({ const double t288287 = 160.0; set(get(l_118092, NM(4045), SITE(194444)), NM(114), Value(t288287), SITE(194445)); t288287; });
(void)({ const Value t288288 = l_118092; ({ const Value t288289[] = {c2_118089}; invoke(t288288, NM(4035), SITE(194446), t288289, uint32_t(1)); }); });
(void)({ const Value t288290 = c2_118089; ({ const Value t288291[] = {get(self, NM(829), SITE(194447))}; invoke(t288290, NM(4035), SITE(194448), t288291, uint32_t(1)); }); });
return l_118092;
}
// hold 183268
Value w21933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118222 = c[0]; Value on14_118223 = c[1]; Value t288729 = c[2]; if (t288729.undef()) t288729 = Value(0.5); Value at19_118224 = t288729; 
Value h4_118225 = element(get(self, NM(1567), SITE(194867)), k_118222);
if (truthy(({ const Value t288734 = on14_118223; !truthy(t288734) ? t288734 : Value(!truthy(({ const Value t288733 = ({ const Value t288730 = h4_118225; !truthy(t288730) ? t288730 : Value(!truthy(get(h4_118225, NM(1135), SITE(194868)))); }); !truthy(t288733) ? t288733 : ({ const Value t288731 = get(self, NM(1474), SITE(194869)); ({ const Value t288732[] = {h4_118225}; invoke(t288731, NM(84), SITE(194870), t288732, uint32_t(1)); }); }); }))); }))) {
{
Value v_118226 = ({ const Value t288735 = self; ({ const Value t288736[] = {k_118222, Value(0.0), at19_118224}; invoke(t288735, NM(1103), SITE(194871), t288736, uint32_t(3)); }); });
if (truthy(v_118226)) {
{
(void)({ const double t288737 = 1.0; set(get(v_118226, NM(171), SITE(194872)), NM(1308), Value(t288737), SITE(194873)); t288737; });
(void)({ const Value t288738 = v_118226; put(get(self, NM(1567), SITE(194874)), k_118222, t288738); t288738; });
}
}
}
} else {
if (truthy(({ const bool t288739 = !truthy(on14_118223); !t288739 ? Value(t288739) : h4_118225; }))) {
{
(void)eraseAt(get(self, NM(1567), SITE(194875)), k_118222);
if (truthy(({ const Value t288740 = get(self, NM(1474), SITE(194876)); ({ const Value t288741[] = {h4_118225}; invoke(t288740, NM(84), SITE(194877), t288741, uint32_t(1)); }); }))) {
{
(void)({ const Value t288742 = self; ({ const Value t288743[] = {h4_118225, Value(0.05)}; invoke(t288742, NM(1122), SITE(194878), t288743, uint32_t(2)); }); });
if (equal(on14_118223, null)) {
return undefined;
}
(void)({ const Value t288744 = self; ({ const Value t288745[] = {add(k_118222, TX(3560)), Value(0.0), at19_118224}; invoke(t288744, NM(1103), SITE(194879), t288745, uint32_t(3)); }); });
(void)({ const Value t288746 = self; ({ const Value t288747[] = {TX(1585), Value((-2.0)), at19_118224, Value(function(w21934, "", 0, {}, 2))}; invoke(t288746, NM(1103), SITE(194880), t288747, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// paint 183671
Value w22000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118384 = c[0]; Value w_118385 = c[1]; Value h4_118386 = c[2]; Value t289490 = c[3]; if (t289490.undef()) t289490 = Value(1.0); Value d_118387 = t289490; 
(void)({ const Value t289491 = self; ({ const Value t289492[] = {w_118385, h4_118386}; invoke(t289491, NM(4274), SITE(195663), t289492, uint32_t(2)); }); });
Value V5_118388 = get(self, NM(789), SITE(195664)); Value P15_118389 = get(self, NM(142), SITE(195665)); Value k_118390 = get(V5_118388, NM(152), SITE(195666)); Value run9_118391 = get(self, NM(617), SITE(195667)); Value tell2_118392 = get(self, NM(2343), SITE(195668)); Value cam_118393 = get(self, NM(1456), SITE(195669)); Value z_118394 = get(cam_118393, NM(493), SITE(195670)); double ox_118395 = ({ double t289493 = (num(w_118385) / 2.0); (t289493 - (num(get(cam_118393, NM(7), SITE(195671))) * num(z_118394))); }); double oy_118396 = ({ double t289494 = (num(h4_118386) / 2.0); (t289494 - (num(get(cam_118393, NM(8), SITE(195672))) * num(z_118394))); }); Value s2_118397 = ({ const Value t289495 = self; invoke(t289495, NM(777), SITE(195673), nullptr, uint32_t(0)); }); Value G22_118398 = get(self, NM(703), SITE(195674)); bool rudy_118399 = equal(get(self, NM(673), SITE(195675)), TX(3158)); Value R6_118400 = ({ Value t289496 = G.PLACE5_6236; element(t289496, get(self, NM(673), SITE(195676))); }); bool marta_118401 = equal(get(self, NM(673), SITE(195677)), TX(3160)); Value a2_118402 = (truthy(run9_118391) ? ({ const Value t289497 = run9_118391; ({ const Value t289498[] = {get(run9_118391, NM(125), SITE(195678))}; invoke(t289497, NM(81), SITE(195679), t289498, uint32_t(1)); }); }) : ({ const Value t289499 = self; ({ const Value t289500[] = {(truthy(tell2_118392) ? ({ const Value t289501 = tell2_118392; ({ const Value t289502[] = {get(tell2_118392, NM(174), SITE(195680))}; invoke(t289501, NM(81), SITE(195681), t289502, uint32_t(1)); }); }) : Value(object()))}; invoke(t289499, NM(4420), SITE(195682), t289500, uint32_t(1)); }); })); bool busy3_118403 = !!truthy(run9_118391);
(void)({ const Value t289503 = global(NM(50), SITE(195683)); ({ const Value t289504[] = {s2_118397, get(a2_118402, NM(76), SITE(195684))}; invoke(t289503, NM(55), SITE(195685), t289504, uint32_t(2)); }); });
(void)({ const Value t289505 = get(a2_118402, NM(1568), SITE(195686)); set(s2_118397, NM(1568), t289505, SITE(195687)); t289505; });
(void)({ const Value t289506 = s2_118397; set(self, NM(76), t289506, SITE(195688)); t289506; });
(void)({ const Value t289507 = z_118394; set(G.Pen2_2405, NM(493), t289507, SITE(195689)); t289507; });
Value part3_118404 = get(get(self, NM(806), SITE(195690)), NM(137), SITE(195691)); Value car3_118405 = ({ Obj* t289508 = object(3); copyInto(t289508, (truthy(({ const bool t289511 = !busy3_118403; !t289511 ? Value(t289511) : part3_118404; })) ? (truthy(({ const Value t289509 = listed({TX(3027), TX(3028)}); ({ const Value t289510[] = {part3_118404}; invoke(t289509, NM(443), SITE(195693), t289510, uint32_t(1)); }); })) ? made(SHAPE(1126), {Value(1.0)}) : made(SHAPE(8), {Value((truthy(get(G22_118398, NM(1137), SITE(195692))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t289508, (truthy(({ Value t289513; t289513 = ({ const Value t289514 = tell2_118392; if (t289514.none()) goto L289512; get(t289514, NM(145), SITE(195695)); }); L289512: t289513; })) ? made(SHAPE(8), {get(tell2_118392, NM(145), SITE(195694))}) : Value(0.0))); copyInto(t289508, get(a2_118402, NM(1137), SITE(195696))); Value{t289508}; }); double up6_118406 = ({ Value t289522 = ({ const Value t289515 = get(car3_118405, NM(145), SITE(195697)); truthy(t289515) ? t289515 : Value(0.0); }); Jmax(num(t289522), num(({ const Value t289521 = ({ Value t289517; t289517 = ({ const Value t289518 = R6_118400; if (t289518.none()) goto L289516; const Value t289519 = get(t289518, NM(723), SITE(195698)); if (t289519.none()) goto L289516; ({ const Value t289520[] = {G22_118398}; call(t289519, t289518, t289520, uint32_t(1)); }); }); L289516: t289517; }); truthy(t289521) ? t289521 : Value(0.0); }))); }); Value B14_118407 = get(V5_118388, NM(481), SITE(195699)); Value p_118408 = ({ const Value t289523[] = {x_118384, k_118390}; construct(G.Pen2_2405, t289523, uint32_t(2)); }); Value X_118409 = get(V5_118388, NM(477), SITE(195700));
(void)({ const double t289524 = up6_118406; set(car3_118405, NM(145), Value(t289524), SITE(195701)); t289524; });
(void)({ const Value t289525 = made(SHAPE(3025), {get(a2_118402, NM(648), SITE(195702)), get(a2_118402, NM(1244), SITE(195703))}); set(s2_118397, NM(1137), t289525, SITE(195704)); t289525; });
Value april_118410 = get(s2_118397, NM(2398), SITE(195705)); Value plain12_118411 = ({ const Value t289527 = april_118410; !truthy(t289527) ? t289527 : ({ const Value t289526[] = {x_118384}; call(G.readable_6329, undefined, t289526, uint32_t(1)); }); });
(void)({ const Value t289528 = x_118384; invoke(t289528, NM(35), SITE(195706), nullptr, uint32_t(0)); });
if (truthy(april_118410)) {
{
(void)({ const Value t289529 = x_118384; ({ const Value t289530[] = {w_118385, Value(0.0)}; invoke(t289529, NM(187), SITE(195707), t289530, uint32_t(2)); }); });
(void)({ const Value t289531 = x_118384; ({ const Value t289532[] = {Value((-1.0)), Value(1.0)}; invoke(t289531, NM(188), SITE(195708), t289532, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_118402, NM(2202), SITE(195709)))) {
(void)({ const Value t289533 = self; ({ const Value t289534[] = {x_118384, w_118385, h4_118386, d_118387, z_118394, Value(ox_118395), Value(oy_118396), s2_118397, a2_118402}; invoke(t289533, NM(780), SITE(195710), t289534, uint32_t(9)); }); });
}
if (!equal(z_118394, Value(1.0))) {
{
(void)({ const Value t289535 = x_118384; ({ const Value t289536[] = {Value(ox_118395), Value(oy_118396)}; invoke(t289535, NM(187), SITE(195711), t289536, uint32_t(2)); }); });
(void)({ const Value t289537 = x_118384; ({ const Value t289538[] = {z_118394, z_118394}; invoke(t289537, NM(188), SITE(195712), t289538, uint32_t(2)); }); });
}
}
Value live3_118412 = get(({ const Value t289539 = R6_118400; truthy(t289539) ? t289539 : (rudy_118399 ? G.shoprudy_exports_5989 : G.shopmarta_exports_6009); }), NM(4421), SITE(195713)); Value c2_118413 = made(SHAPE(3026), {x_118384, V5_118388, P15_118389, p_118408, get(self, NM(174), SITE(195714)), s2_118397, X_118409, get(self, NM(1709), SITE(195715)), G22_118398, run9_118391, Value(up6_118406), a2_118402, self, Value(function(w22001, "hang", 2, {P15_118389, p_118408, X_118409, B14_118407, k_118390}, 2))});
(void)({ Value t289541 = get(self, NM(1709), SITE(195717)); ({ const Value t289540 = get(self, NM(174), SITE(195716)); set(t289541, NM(502), t289540, SITE(195718)); t289540; }); });
(void)({ Value t289543 = get(get(self, NM(1709), SITE(195722)), NM(296), SITE(195723)); ({ const Value t289542 = get(get(get(self, NM(1709), SITE(195719)), NM(296), SITE(195720)), NM(477), SITE(195721)); set(t289543, NM(477), t289542, SITE(195724)); t289542; }); });
if (marta_118401) {
(void)({ Value t289545 = get(self, NM(1709), SITE(195726)); ({ const Value t289544 = get(V5_118388, NM(331), SITE(195725)); set(t289545, NM(331), t289544, SITE(195727)); t289544; }); });
}
(void)f22002(TX(1531), a2_118402, live3_118412, run9_118391, marta_118401, c2_118413);
if (truthy(get(a2_118402, NM(2202), SITE(195728)))) {
(void)({ const Value t289546 = a2_118402; ({ const Value t289547[] = {x_118384, V5_118388, X_118409, w_118385, h4_118386, get(self, NM(174), SITE(195729)), ({ Value t289548 = G.LOOKS6_6282; element(t289548, get(self, NM(673), SITE(195730))); })}; invoke(t289546, NM(2202), SITE(195731), t289547, uint32_t(7)); }); });
} else {
(void)({ const Value t289549 = self; ({ const Value t289550[] = {c2_118413, TX(1531)}; invoke(t289549, NM(3807), SITE(195732), t289550, uint32_t(2)); }); });
}
Value floor9_118415 = Value(function(w22003, "floor9", 1, {p_118408, X_118409, V5_118388}, 2));
if (((rudy_118399 && !truthy(get(a2_118402, NM(2202), SITE(195733)))) && !(less(get(s2_118397, NM(488), SITE(195734)), Value(6.6), 1) && less(get(s2_118397, NM(488), SITE(195735)), Value(19.0), 0)))) {
{
(void)({ const Value t289551 = TX(17306); set(x_118384, NM(27), t289551, SITE(195736)); t289551; });
(void)({ const Value t289552 = x_118384; ({ const Value t289553[] = {Value(0.0), Value(0.0), w_118385, get(V5_118388, NM(8), SITE(195737))}; invoke(t289552, NM(46), SITE(195738), t289553, uint32_t(4)); }); });
}
}
if ((rudy_118399 && !truthy(get(a2_118402, NM(2202), SITE(195739))))) {
{
const Value t289555 = listOf(({ const Value t289554[] = {get(self, NM(174), SITE(195740)), s2_118397}; call(G.lampOf2_6006, undefined, t289554, uint32_t(2)); })); Value la_118427 = element(t289555, 0.0); Value lb_118428 = element(t289555, 1.0); double dk_118429 = (0.24 * (1.0 - (num(add(la_118427, lb_118428)) / 2.0)));
if ((dk_118429 > 0.01)) {
{
(void)({ const Value t289556 = glue({TX(17307), Value(dk_118429), TX(22)}); set(x_118384, NM(27), t289556, SITE(195741)); t289556; });
(void)({ const Value t289557 = x_118384; ({ const Value t289558[] = {Value(0.0), Value(0.0), w_118385, h4_118386}; invoke(t289557, NM(46), SITE(195742), t289558, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_118402, NM(648), SITE(195743)))) {
(void)({ const Value t289559 = p_118408; ({ const Value t289560[] = {({ const Value t289561[] = {element(get(P15_118389, NM(648), SITE(195744)), 0.0)}; call(X_118409, undefined, t289561, uint32_t(1)); }), get(V5_118388, NM(8), SITE(195745)), Value(function(w22005, "", 1, {P15_118389}, 2))}; invoke(t289559, NM(81), SITE(195746), t289560, uint32_t(3)); }); });
} else {
(void)({ const Value t289562 = p_118408; ({ const Value t289563[] = {({ const Value t289564[] = {element(get(P15_118389, NM(648), SITE(195747)), 0.0)}; call(X_118409, undefined, t289564, uint32_t(1)); }), get(V5_118388, NM(8), SITE(195748)), Value(function(w22006, "", 1, {P15_118389}, 2))}; invoke(t289562, NM(81), SITE(195749), t289563, uint32_t(3)); }); });
}
(void)f22002(TX(2764), a2_118402, live3_118412, run9_118391, marta_118401, c2_118413);
}
}
if (truthy(get(a2_118402, NM(4389), SITE(195750)))) {
for (Walk t289565(get(a2_118402, NM(4389), SITE(195751))); t289565.next();) { const Value t289566 = listOf(t289565.now()); Value m3_118432 = element(t289566, 0.0); Value dir_118433 = element(t289566, 1.0); Value side8_118434 = element(t289566, 2.0); Value wet7_118435 = element(t289566, 3.0);
(void)({ Value t289569 = ({ const Value t289567[] = {m3_118432}; call(X_118409, undefined, t289567, uint32_t(1)); }); f5468(x_118384, t289569, ({ Value t289568 = get(V5_118388, NM(8), SITE(195752)); (num(t289568) - ((truthy(side8_118434) ? 0.1 : 0.17) * num(k_118390))); }), k_118390, dir_118433, wet7_118435, undefined); });
}
}
(void)f22002(TX(2604), a2_118402, live3_118412, run9_118391, marta_118401, c2_118413);
(void)f22002(TX(272), a2_118402, live3_118412, run9_118391, marta_118401, c2_118413);
Value men_118417 = ({ const Value t289575 = ({ Arr* t289570 = array(2); spread(t289570, ({ const Value t289571 = get(a2_118402, NM(2413), SITE(195753)); truthy(t289571) ? t289571 : Value(array()); })); t289570->push(((({ Value t289574 = get(a2_118402, NM(2415), SITE(195756)); equal(t289574, ({ 0.0; undefined; })); }) && !busy3_118403) ? ({ const Value t289572 = self; ({ const Value t289573[] = {s2_118397}; invoke(t289572, NM(2948), SITE(195754), t289573, uint32_t(1)); }); }) : get(a2_118402, NM(2415), SITE(195755)))); Value{t289570}; }); ({ const Value t289576[] = {global(NM(332), SITE(195757))}; invoke(t289575, NM(70), SITE(195758), t289576, uint32_t(1)); }); });
(void)({ const Value t289577 = men_118417; set(self, NM(2413), t289577, SITE(195759)); t289577; });
if (truthy(({ Value t289579; t289579 = ({ const Value t289580 = run9_118391; if (t289580.none()) goto L289578; get(t289580, NM(1512), SITE(195760)); }); L289578: t289579; }))) {
{
for (Walk t289581(men_118417); t289581.next();) { Value m3_118436 = t289581.now();
if (({ Value t289582 = get(m3_118436, NM(425), SITE(195761)); equal(t289582, get(self, NM(673), SITE(195762))); })) {
(void)({ const Value t289583 = get(run9_118391, NM(1512), SITE(195763)); set(m3_118436, NM(256), t289583, SITE(195764)); t289583; });
}
}
}
}
for (Walk t289584(({ const Value t289585 = get(a2_118402, NM(621), SITE(195765)); truthy(t289585) ? t289585 : Value(array()); })); t289584.next();) { Value f3_118437 = t289584.now();
(void)f22004(f3_118437, p_118408, X_118409, V5_118388, marta_118401, k_118390);
}
for (Walk t289586(men_118417); t289586.next();) { Value m3_118438 = t289586.now();
if (truthy(({ const Value t289587 = get(m3_118438, NM(493), SITE(195766)); !truthy(t289587) ? t289587 : Value(!truthy(get(m3_118438, NM(446), SITE(195767)))); }))) {
(void)({ const Value t289588 = self; ({ const Value t289589[] = {x_118384, m3_118438, s2_118397}; invoke(t289588, NM(1606), SITE(195768), t289589, uint32_t(3)); }); });
}
}
for (Walk t289590(({ const Value t289591 = get(a2_118402, NM(158), SITE(195769)); truthy(t289591) ? t289591 : Value(array()); })); t289590.next();) { Value f3_118439 = t289590.now();
(void)f22004(f3_118439, p_118408, X_118409, V5_118388, marta_118401, k_118390);
}
Value nocar_118418 = ({ const Value t289595 = ({ Value t289593; t289593 = ({ const Value t289594 = R6_118400; if (t289594.none()) goto L289592; get(t289594, NM(2453), SITE(195770)); }); L289592: t289593; }); truthy(t289595) ? t289595 : get(a2_118402, NM(2453), SITE(195771)); });
if (!truthy(nocar_118418)) {
(void)({ Value t289600 = ({ const Value t289596[] = {({ double t289599 = (num(({ Value t289597 = get(G22_118398, NM(394), SITE(195772)); add(t289597, get(G22_118398, NM(166), SITE(195773))); })) / 2.0); add(Value(t289599), ({ const Value t289598 = get(car3_118405, NM(557), SITE(195774)); truthy(t289598) ? t289598 : Value(0.0); })); })}; call(X_118409, undefined, t289596, uint32_t(1)); }); double t289601 = (num(get(V5_118388, NM(8), SITE(195775))) - 1.0); double t289602 = ((num(get(G22_118398, NM(85), SITE(195776))) * (0.56 + (0.06 * up6_118406))) * num(k_118390)); double t289603 = ((0.12 + (0.05 * up6_118406)) * num(k_118390)); f2028(x_118384, t289600, Value(t289601), Value(t289602), Value(t289603), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_118406 * 0.9))))); });
}
if (truthy(({ const bool t289604 = marta_118401; !t289604 ? Value(t289604) : get(a2_118402, NM(882), SITE(195777)); }))) {
(void)f22003(Value(function(w22007, "", 1, {G22_118398, Value(up6_118406)}, 2)), p_118408, X_118409, V5_118388);
}
(void)({ Value t289606; t289606 = ({ const Value t289607 = R6_118400; if (t289607.none()) goto L289605; const Value t289608 = get(t289607, NM(882), SITE(195778)); if (t289608.none()) goto L289605; ({ const Value t289609[] = {floor9_118415, G22_118398, Value(up6_118406), Value(false), P15_118389, s2_118397}; call(t289608, t289607, t289609, uint32_t(6)); }); }); L289605: t289606; });
for (Walk t289610(({ const Value t289611 = get(a2_118402, NM(433), SITE(195779)); truthy(t289611) ? t289611 : Value(array()); })); t289610.next();) { Value f3_118441 = t289610.now();
(void)f22003(f3_118441, p_118408, X_118409, V5_118388);
}
for (Walk t289612(({ const Value t289613 = get(a2_118402, NM(58), SITE(195780)); truthy(t289613) ? t289613 : Value(array()); })); t289612.next();) { Value f3_118442 = t289612.now();
(void)f22003(f3_118442, p_118408, X_118409, V5_118388);
}
for (Walk t289614(({ const Value t289615 = get(a2_118402, NM(1499), SITE(195781)); truthy(t289615) ? t289615 : Value(array()); })); t289614.next();) { Value f3_118443 = t289614.now();
(void)f22003(f3_118443, p_118408, X_118409, V5_118388);
}
for (Walk t289616(men_118417); t289616.next();) { Value m3_118444 = t289616.now();
if (truthy(({ const bool t289618 = !truthy(get(m3_118444, NM(493), SITE(195782))); !t289618 ? Value(t289618) : ({ const bool t289617 = less(get(m3_118444, NM(8), SITE(195783)), Value((-0.1)), 0); t289617 ? Value(t289617) : get(m3_118444, NM(176), SITE(195784)); }); }))) {
(void)({ const Value t289619 = self; ({ const Value t289620[] = {x_118384, m3_118444, s2_118397}; invoke(t289619, NM(1606), SITE(195785), t289620, uint32_t(3)); }); });
}
}
if (truthy(get(a2_118402, NM(648), SITE(195786)))) {
for (Walk t289621(({ const Value t289622 = get(a2_118402, NM(176), SITE(195787)); truthy(t289622) ? t289622 : Value(array()); })); t289621.next();) { Value f3_118445 = t289621.now();
(void)f22003(f3_118445, p_118408, X_118409, V5_118388);
}
} else {
for (Walk t289623(({ const Value t289624 = get(a2_118402, NM(176), SITE(195788)); truthy(t289624) ? t289624 : Value(array()); })); t289623.next();) { Value f3_118446 = t289623.now();
(void)f22003(f3_118446, p_118408, X_118409, V5_118388);
}
}
if (!truthy(nocar_118418)) {
{
(void)({ const Value t289625 = get(self, NM(1137), SITE(195789)); ({ const Value t289626[] = {x_118384, V5_118388, ({ Obj* t289627 = object(2); copyInto(t289627, car3_118405); t289627->put(NM(524), ({ Value t289629; t289629 = ({ const Value t289630 = get(a2_118402, NM(897), SITE(195790)); if (t289630.none()) goto L289628; get(t289630, NM(60), SITE(195791)); }); L289628: t289629; })); Value{t289627}; })}; invoke(t289625, NM(451), SITE(195792), t289626, uint32_t(3)); }); });
if (truthy(({ Value t289632; t289632 = ({ const Value t289633 = R6_118400; if (t289633.none()) goto L289631; get(t289633, NM(1850), SITE(195793)); }); L289631: t289632; }))) {
{
if ((up6_118406 > 0.02)) {
(void)f22003(Value(function(w22008, "", 1, {R6_118400, G22_118398, Value(up6_118406), a2_118402}, 2)), p_118408, X_118409, V5_118388);
}
}
} else {
if ((((up6_118406 > 0.02) && (!truthy(get(a2_118402, NM(882), SITE(195794))) || ((!marta_118401 && !truthy(({ Value t289635; t289635 = ({ const Value t289636 = R6_118400; if (t289636.none()) goto L289634; get(t289636, NM(882), SITE(195795)); }); L289634: t289635; }))) && !rudy_118399))) && equal(get(G22_118398, NM(83), SITE(195796)), TX(772)))) {
(void)f22003(Value(function(w22009, "", 1, {G22_118398, Value(up6_118406)}, 2)), p_118408, X_118409, V5_118388);
} else {
if (((up6_118406 > 0.02) && (!truthy(get(a2_118402, NM(882), SITE(195797))) || ((!marta_118401 && !truthy(({ Value t289638; t289638 = ({ const Value t289639 = R6_118400; if (t289639.none()) goto L289637; get(t289639, NM(882), SITE(195798)); }); L289637: t289638; }))) && !rudy_118399)))) {
(void)f22003(Value(function(w22011, "", 1, {G22_118398, Value(up6_118406)}, 2)), p_118408, X_118409, V5_118388);
} else {
if (((rudy_118399 && (up6_118406 > 0.02)) && equal(get(G22_118398, NM(83), SITE(195799)), TX(772)))) {
(void)f22003(Value(function(w22013, "", 1, {G22_118398, Value(up6_118406)}, 2)), p_118408, X_118409, V5_118388);
} else {
if ((rudy_118399 && (up6_118406 > 0.02))) {
(void)f22003(Value(function(w22015, "", 1, {G22_118398, Value(up6_118406)}, 2)), p_118408, X_118409, V5_118388);
}
}
}
}
}
if (truthy(({ const bool t289640 = marta_118401; !t289640 ? Value(t289640) : get(a2_118402, NM(882), SITE(195800)); }))) {
(void)f22003(Value(function(w22017, "", 1, {G22_118398, Value(up6_118406)}, 2)), p_118408, X_118409, V5_118388);
}
}
}
(void)({ Value t289642; t289642 = ({ const Value t289643 = R6_118400; if (t289643.none()) goto L289641; const Value t289644 = get(t289643, NM(882), SITE(195801)); if (t289644.none()) goto L289641; ({ const Value t289645[] = {floor9_118415, G22_118398, Value(up6_118406), Value(true), P15_118389, s2_118397}; call(t289644, t289643, t289645, uint32_t(6)); }); }); L289641: t289642; });
if (((!truthy(nocar_118418) && equal(get(G22_118398, NM(83), SITE(195802)), TX(772))) && !(up6_118406 > 0.02))) {
(void)f22003(Value(function(w22018, "", 1, {G22_118398, car3_118405, self}, 2)), p_118408, X_118409, V5_118388);
}
if (truthy(({ const Value t289646 = get(s2_118397, NM(4418), SITE(195803)); !truthy(t289646) ? t289646 : Value(!busy3_118403); }))) {
(void)({ const Value t289647 = p_118408; ({ const Value t289648[] = {({ const Value t289649[] = {Value((num(get(get(self, NM(703), SITE(195804)), NM(186), SITE(195805))) - 0.3))}; call(X_118409, undefined, t289649, uint32_t(1)); }), Value(({ Value t289650 = get(V5_118388, NM(8), SITE(195806)); (num(t289650) - (num(add(get(G22_118398, NM(227), SITE(195807)), Value(up6_118406))) * num(k_118390))); })), Value(function(w22019, "", 1, {s2_118397, self}, 2))}; invoke(t289647, NM(81), SITE(195808), t289648, uint32_t(3)); }); });
}
if (truthy(get(a2_118402, NM(2435), SITE(195809)))) {
(void)({ const Value t289651 = self; ({ const Value t289652[] = {p_118408, V5_118388, G22_118398, Value(rudy_118399), R6_118400}; invoke(t289651, NM(2435), SITE(195810), t289652, uint32_t(5)); }); });
}
(void)f22002(TX(132), a2_118402, live3_118412, run9_118391, marta_118401, c2_118413);
if (truthy(({ Value t289654; t289654 = ({ const Value t289655 = get(a2_118402, NM(897), SITE(195811)); if (t289655.none()) goto L289653; get(t289655, NM(60), SITE(195812)); }); L289653: t289654; }))) {
{
Value f3_118463 = get(get(a2_118402, NM(897), SITE(195813)), NM(60), SITE(195814)); const Value t289658 = listOf(listed({({ const Value t289656[] = {get(get(a2_118402, NM(897), SITE(195815)), NM(7), SITE(195816))}; call(X_118409, undefined, t289656, uint32_t(1)); }), Value(({ Value t289657 = get(V5_118388, NM(8), SITE(195817)); (num(t289657) - (num(get(get(a2_118402, NM(897), SITE(195818)), NM(8), SITE(195819))) * num(k_118390))); }))})); Value wx_118464 = element(t289658, 0.0); Value wy_118465 = element(t289658, 1.0);
(void)({ const Value t289659 = glue({TX(526), Value((0.42 * num(f3_118463))), TX(22)}); set(x_118384, NM(27), t289659, SITE(195820)); t289659; });
(void)({ const Value t289660 = x_118384; ({ const Value t289661[] = {Value(0.0), Value(0.0), w_118385, h4_118386}; invoke(t289660, NM(46), SITE(195821), t289661, uint32_t(4)); }); });
(void)({ const Value t289662 = x_118384; invoke(t289662, NM(35), SITE(195822), nullptr, uint32_t(0)); });
(void)({ const Value t289663 = TX(742); set(x_118384, NM(517), t289663, SITE(195823)); t289663; });
(void)({ double t289664 = (2.9 * num(k_118390)); double t289665 = (2.1 * num(k_118390)); Value t289666 = listed({Value(120.0), Value(170.0), Value(255.0)}); f2028(x_118384, wx_118464, wy_118465, Value(t289664), Value(t289665), t289666, Value((0.42 * num(f3_118463)))); });
(void)({ Value t289667 = get(V5_118388, NM(8), SITE(195824)); double t289668 = (1.7 * num(k_118390)); double t289669 = (0.16 * num(k_118390)); Value t289670 = listed({Value(190.0), Value(216.0), Value(255.0)}); f2028(x_118384, wx_118464, t289667, Value(t289668), Value(t289669), t289670, Value((0.5 * num(f3_118463)))); });
(void)({ double t289671 = (0.5 * num(k_118390)); double t289672 = (0.5 * num(k_118390)); f2028(x_118384, wx_118464, wy_118465, Value(t289671), Value(t289672), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_118463); });
(void)({ double t289673 = (0.13 * num(k_118390)); double t289674 = (0.13 * num(k_118390)); f2028(x_118384, wx_118464, wy_118465, Value(t289673), Value(t289674), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t289675 = x_118384; invoke(t289675, NM(40), SITE(195825), nullptr, uint32_t(0)); });
{ double n3_118466 = 0.0;
for (; (n3_118466 < 3.0); (n3_118466 = (n3_118466 + 1.0))) {
{
Value u_118467 = ({ Value t289677 = get(self, NM(174), SITE(195826)); f417(t289677, 0.7, n3_118466, Value(3.0), undefined); });
(void)({ Value t289679 = add(wx_118464, Value(((0.1 * std::sin(({ double t289678 = (num(u_118467) * 7.0); (t289678 + n3_118466); }))) * num(k_118390)))); double t289680 = (num(wy_118465) - ((num(u_118467) * 0.9) * num(k_118390))); double t289681 = ((0.08 + (0.2 * num(u_118467))) * num(k_118390)); double t289682 = ((0.08 + (0.2 * num(u_118467))) * num(k_118390)); Value t289683 = listed({Value(190.0), Value(206.0), Value(222.0)}); f2028(x_118384, t289679, Value(t289680), Value(t289681), Value(t289682), t289683, Value((0.16 * (1.0 - num(u_118467))))); });
}
} }
}
}
(void)({ Value t289685; t289685 = ({ const Value t289686 = a2_118402; const Value t289687 = get(t289686, NM(1171), SITE(195827)); if (t289687.none()) goto L289684; ({ const Value t289688[] = {x_118384, V5_118388, X_118409}; call(t289687, t289686, t289688, uint32_t(3)); }); }); L289684: t289685; });
for (Walk t289689(({ const Value t289690 = get(a2_118402, NM(149), SITE(195828)); truthy(t289690) ? t289690 : Value(array()); })); t289689.next();) { Value f3_118468 = t289689.now();
(void)f22003(f3_118468, p_118408, X_118409, V5_118388);
}
for (Walk t289691(men_118417); t289691.next();) { Value m3_118469 = t289691.now();
if (((!truthy(get(m3_118469, NM(493), SITE(195829))) && !less(get(m3_118469, NM(8), SITE(195830)), Value((-0.1)), 0)) && !truthy(get(m3_118469, NM(176), SITE(195831))))) {
(void)({ const Value t289692 = self; ({ const Value t289693[] = {x_118384, m3_118469, s2_118397}; invoke(t289692, NM(1606), SITE(195832), t289693, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_118402, NM(2202), SITE(195833)))) {
(void)({ const Value t289694 = self; ({ const Value t289695[] = {c2_118413, TX(132)}; invoke(t289694, NM(3807), SITE(195834), t289695, uint32_t(2)); }); });
}
if (truthy(get(a2_118402, NM(573), SITE(195835)))) {
(void)({ const Value t289696 = self; ({ const Value t289697[] = {x_118384, V5_118388, get(a2_118402, NM(573), SITE(195836))}; invoke(t289696, NM(573), SITE(195837), t289697, uint32_t(3)); }); });
}
if (truthy(get(a2_118402, NM(2466), SITE(195838)))) {
{
const Value t289698 = listOf(get(a2_118402, NM(2466), SITE(195839))); Value q2_118470 = element(t289698, 0.0); Value b_118471 = element(t289698, 1.0); Value e_118472 = element(t289698, 2.0); Value f3_118473 = element(t289698, 3.0);
(void)({ const Value t289699 = TX(376); set(x_118384, NM(289), t289699, SITE(195840)); t289699; });
(void)({ const double t289700 = Jmax(1.0, (0.012 * num(k_118390))); set(x_118384, NM(290), Value(t289700), SITE(195841)); t289700; });
(void)({ const Value t289701 = x_118384; invoke(t289701, NM(119), SITE(195842), nullptr, uint32_t(0)); });
(void)({ const Value t289702 = x_118384; ({ const Value t289703[] = {({ const Value t289704[] = {q2_118470}; call(X_118409, undefined, t289704, uint32_t(1)); }), Value(({ Value t289705 = get(V5_118388, NM(8), SITE(195843)); (num(t289705) - (num(b_118471) * num(k_118390))); }))}; invoke(t289702, NM(326), SITE(195844), t289703, uint32_t(2)); }); });
(void)({ const Value t289706 = x_118384; ({ const Value t289707[] = {({ const Value t289708[] = {Value((num(add(q2_118470, e_118472)) / 2.0))}; call(X_118409, undefined, t289708, uint32_t(1)); }), Value(({ double t289710 = ({ Value t289709 = get(V5_118388, NM(8), SITE(195845)); (num(t289709) - (Jmin(num(b_118471), num(f3_118473)) * num(k_118390))); }); (t289710 + (0.4 * num(k_118390))); })), ({ const Value t289711[] = {e_118472}; call(X_118409, undefined, t289711, uint32_t(1)); }), Value(({ Value t289712 = get(V5_118388, NM(8), SITE(195846)); (num(t289712) - (num(f3_118473) * num(k_118390))); }))}; invoke(t289706, NM(327), SITE(195847), t289707, uint32_t(4)); }); });
(void)({ const Value t289713 = x_118384; invoke(t289713, NM(291), SITE(195848), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_118402, NM(493), SITE(195849)))) {
{ double n3_118474 = 0.0;
for (; (n3_118474 < 2.0); (n3_118474 = (n3_118474 + 1.0))) {
{
const Value t289716 = listOf(({ Value t289715 = get(self, NM(174), SITE(195850)); f418(t289715, Value(0.5), Value(n3_118474), Value(3.0)); })); Value f3_118475 = element(t289716, 0.0);
(void)({ const Value t289717 = p_118408; ({ const Value t289718[] = {({ const Value t289719[] = {({ Value t289720 = element(get(a2_118402, NM(493), SITE(195851)), 0.0); add(t289720, Value((num(f3_118475) * 0.2))); })}; call(X_118409, undefined, t289719, uint32_t(1)); }), Value(({ Value t289722 = get(V5_118388, NM(8), SITE(195852)); (num(t289722) - (num(({ Value t289721 = element(get(a2_118402, NM(493), SITE(195853)), 1.0); add(t289721, Value((num(f3_118475) * 0.4))); })) * num(k_118390))); })), Value(function(w22020, "", 1, {f3_118475}, 2))}; invoke(t289717, NM(81), SITE(195854), t289718, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t289723 = x_118384; invoke(t289723, NM(40), SITE(195855), nullptr, uint32_t(0)); });
if (truthy(plain12_118411)) { (void)call(plain12_118411, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_118391)) {
{
double e_118477 = num(({ const Value t289724 = global(NM(14), SITE(195856)); ({ Arr* t289725 = array(3); t289725->push(Value(({ Value t289726 = get(run9_118391, NM(125), SITE(195857)); (num(t289726) - num(get(run9_118391, NM(123), SITE(195858)))); }))); t289725->push(Value(({ Value t289727 = get(run9_118391, NM(428), SITE(195859)); (num(t289727) - num(get(run9_118391, NM(125), SITE(195860)))); }))); spread(t289725, ({ const Value t289729 = ({ const Value t289728 = get(run9_118391, NM(2414), SITE(195861)); truthy(t289728) ? t289728 : Value(array()); }); ({ const Value t289730[] = {Value(function(w22021, "", 1, {run9_118391}, 2))}; invoke(t289729, NM(16), SITE(195862), t289730, uint32_t(1)); }); })); const Value t289725r = invoke(t289724, NM(134), SITE(195863), t289725->a, uint32_t(t289725->n)); keep(t289725); t289725r; }); }));
if ((e_118477 < G.BLINK_6322)) {
{
(void)({ const Value t289732 = glue({TX(17308), Value((0.9 * (1.0 - num(({ const Value t289731[] = {Value((e_118477 / G.BLINK_6322))}; call(G.clamp53_6318, undefined, t289731, uint32_t(1)); }))))), TX(22)}); set(x_118384, NM(27), t289732, SITE(195864)); t289732; });
(void)({ const Value t289733 = x_118384; ({ const Value t289734[] = {Value(0.0), Value(0.0), w_118385, h4_118386}; invoke(t289733, NM(46), SITE(195865), t289734, uint32_t(4)); }); });
}
}
}
}
Value S44_118419 = get(self, NM(2238), SITE(195866));
if (truthy(({ const Value t289736 = ({ const Value t289735 = S44_118419; !truthy(t289735) ? t289735 : Value(less(get(S44_118419, NM(174), SITE(195867)), Value(0.0), 1)); }); !truthy(t289736) ? t289736 : get(self, NM(2573), SITE(195868)); }))) {
{
Value m3_118479 = ({ const Value t289739 = ({ const Value t289737 = men_118417; ({ const Value t289738[] = {Value(function(w22022, "", 1, {S44_118419}, 2))}; invoke(t289737, NM(208), SITE(195869), t289738, uint32_t(1)); }); }); truthy(t289739) ? t289739 : made(SHAPE(33), {(equal(get(S44_118419, NM(425), SITE(195872)), TX(3158)) ? get(P15_118389, NM(715), SITE(195870)) : get(P15_118389, NM(715), SITE(195871))), Value(0.0)}); }); Value top3_118480 = (less(get(m3_118479, NM(8), SITE(195878)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_118479, NM(8), SITE(195873))) : Value((truthy(({ const Value t289744 = ({ const Value t289742 = get(m3_118479, NM(361), SITE(195874)); !truthy(t289742) ? t289742 : ({ const Value t289740 = listed({TX(4802), TX(117), TX(4243), TX(2327), TX(2826), TX(1235), TX(1568)}); ({ const Value t289741[] = {get(m3_118479, NM(361), SITE(195875))}; invoke(t289740, NM(443), SITE(195876), t289741, uint32_t(1)); }); }); }); !truthy(t289744) ? t289744 : Value(({ Value t289743 = get(m3_118479, NM(496), SITE(195877)); equal(t289743, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t289759 = ({ Value t289755 = get(S44_118419, NM(39), SITE(195879)); double t289756 = (truthy(april_118410) ? ((num(w_118385) - (num(({ const Value t289745[] = {get(m3_118479, NM(7), SITE(195880))}; call(X_118409, undefined, t289745, uint32_t(1)); })) * num(z_118394))) - ox_118395) : ((num(({ const Value t289746[] = {get(m3_118479, NM(7), SITE(195881))}; call(X_118409, undefined, t289746, uint32_t(1)); })) * num(z_118394)) + ox_118395)); double t289757 = ((({ Value t289747 = get(V5_118388, NM(8), SITE(195882)); (num(t289747) - (num(top3_118480) * num(k_118390))); }) * num(z_118394)) + oy_118396); double t289758 = ({ Value t289751 = ({ const Value t289748[] = {Value((num(get(S44_118419, NM(174), SITE(195883))) * 6.0))}; call(G.clamp53_6318, undefined, t289748, uint32_t(1)); }); (num(t289751) * num(({ const Value t289749[] = {Value((({ Value t289750 = get(S44_118419, NM(103), SITE(195884)); (num(t289750) - num(get(S44_118419, NM(174), SITE(195885)))); }) * 5.0))}; call(G.clamp53_6318, undefined, t289749, uint32_t(1)); }))); }); f5465(x_118384, t289755, Value(t289756), t289757, w_118385, t289758, ({ const Value t289753 = S44_118419; Value t289752 = get(t289753, NM(62), SITE(195886)); if (!truthy(t289752)) { t289752 = ({ const Value t289754[] = {x_118384, get(S44_118419, NM(39), SITE(195888))}; call(G.wideOf3_6328, undefined, t289754, uint32_t(2)); }); set(t289753, NM(62), t289752, SITE(195887)); } t289752; })); }); set(self, NM(476), t289759, SITE(195889)); t289759; });
}
}
return undefined;
}
// label 184080
Value w22087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_118655 = !!truthy(get(get(self, NM(636), SITE(196440)), NM(617), SITE(196441)));
(void)({ const Value t290319 = get(get(self, NM(476), SITE(196442)), NM(18), SITE(196443)); ({ const Value t290320[] = {TX(17334), Value(run9_118655)}; invoke(t290319, NM(19), SITE(196444), t290320, uint32_t(2)); }); });
(void)({ const Value t290321 = get(self, NM(4422), SITE(196445)); ({ const Value t290322[] = {TX(64), (run9_118655 ? TX(17335) : glue({({ const Value t290324 = ({ Value t290323 = G.ROOM15_6324; element(t290323, get(get(self, NM(636), SITE(196446)), NM(673), SITE(196447))); }); truthy(t290324) ? t290324 : TX(17336); }), TX(17337)}))}; invoke(t290321, NM(106), SITE(196448), t290322, uint32_t(2)); }); });
return undefined;
}
// function 185184
Value w22248(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119151 = c.fn->held_()[0]; const double jolt_119158 = num(c.fn->held_()[1]); const Value car3_119154 = c.fn->held_()[2]; const Value c2_119150 = c.fn->held_()[3]; const double u_119155 = num(c.fn->held_()[4]); const Value T6_119152 = c.fn->held_()[5]; const Value L5_119153 = c.fn->held_()[6];  Value p2_119159 = c[0]; 
(void)({ const Value t291457 = p2_119159; ({ const Value t291458[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t291457, NM(239), SITE(197226), t291458, uint32_t(4)); }); });
double door5_119160 = ({ Value t291461 = ({ const Value t291459[] = {t_119151, Value(3.35), Value(3.75)}; call(G.st3_6395, undefined, t291459, uint32_t(3)); }); (num(t291461) - num(({ const Value t291460[] = {t_119151, Value((G.SIT2_6417 + 0.1)), Value((G.SIT2_6417 + 0.35))}; call(G.st3_6395, undefined, t291460, uint32_t(3)); }))); }); bool sat_119161 = less(t_119151, Value(G.SIT2_6417), 1);
(void)({ const Value t291462[] = {p2_119159, Value(0.0), Value(0.0), Value(function(w22249, "", 2, {Value(jolt_119158), car3_119154, Value(door5_119160), Value(sat_119161), c2_119150}, 2))}; call(G.px2_6402, undefined, t291462, uint32_t(4)); });
if (((u_119155 < 1.0) || less(t_119151, Value(G.PULL_6416), 1))) {
(void)({ const Value t291463[] = {p2_119159, Value((less(t_119151, Value(0.0), 2) ? 0.0 : u_119155)), T6_119152}; call(G.cloth3_6424, undefined, t291463, uint32_t(3)); });
}
(void)({ const Value t291464[] = {p2_119159, c2_119150, Value(false)}; call(G.hens_6427, undefined, t291464, uint32_t(3)); });
if ((less(t_119151, Value(G.SIT2_6417), 0) && less(L5_119153, Value(0.01), 1))) {
{
Value m3_119167 = undefined;
if (less(t_119151, Value(2.75), 0)) {
{
double x_119168 = ((-1.36) - (0.28 * u_119155));
(void)(m3_119167 = made(SHAPE(3052), {Value(x_119168), Value(1.0), (less(t_119151, Value(G.PULL_6416), 0) ? TX(500) : TX(1383)), t_119151, Value((-0.04))}));
if ((u_119155 < 0.97)) {
(void)({ Value t291465 = m3_119167; f6109(t291465, Value(((-1.1) - (0.3 * u_119155))), Value(1.04), made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ const Value t291466 = TX(1209); set(m3_119167, NM(361), t291466, SITE(197227)); t291466; });
}
}
} else {
(void)(m3_119167 = ({ Value t291467 = listed({listed({Value(2.75), Value((-1.64)), TX(500)}), listed({Value(3.95), Value(1.05), TX(500), made(SHAPE(272), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(500), made(SHAPE(272), {Value(1.0)})})}); f6108(t_119151, TX(3345), t291467, made(SHAPE(3053), {Value((-0.06))})); }));
}
if (less(t_119151, Value(3.95), 1)) {
{
Value q2_119169 = ({ const Value t291468[] = {t_119151, Value(3.95), Value(G.SIT2_6417)}; call(G.st3_6395, undefined, t291468, uint32_t(3)); });
(void)(m3_119167 = made(SHAPE(3054), {Value((1.05 + (0.2 * num(q2_119169)))), Value(((-0.06) + (0.1 * num(q2_119169)))), Value(1.0), TX(500), made(SHAPE(3055), {({ const Value t291469[] = {Value(0.9), Value(0.62), q2_119169}; call(G.mix31_6393, undefined, t291469, uint32_t(3)); }), Value((0.45 * num(q2_119169))), listed({listed({Value((0.1 + (0.2 * num(q2_119169)))), Value((0.12 * num(q2_119169)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t291470[] = {p2_119159, m3_119167, G.UNCLE_6415, T6_119152}; call(G.who2_6404, undefined, t291470, uint32_t(4)); });
}
}
if (less(L5_119153, Value(1.0), 0)) {
{
(void)({ Value t291472 = get(p2_119159, NM(7), SITE(197228)); ({ const Value t291471 = glue({TX(17492), Value((0.93 * (1.0 - num(L5_119153)))), TX(22)}); set(t291472, NM(27), t291471, SITE(197229)); t291471; }); });
(void)({ const Value t291473 = get(p2_119159, NM(7), SITE(197230)); ({ const Value t291474[] = {Value(G.D0_6420), Value(G.FLOOR4_6423), Value(({ double t291475 = G.D1_6421; (t291475 - G.D0_6420); })), Value(({ double t291476 = G.DH2_6422; (t291476 - G.FLOOR4_6423); }))}; invoke(t291473, NM(46), SITE(197231), t291474, uint32_t(4)); }); });
}
}
return undefined;
}
// over 185344
Value w22277(const Call& c) { Globals& G = *now_; (void)c;     Value p_119279 = c[0]; Value c2_119280 = c[1]; 
Value l_119281 = ({ const Value t291706 = G.lot3_6432; ({ const Value t291707[] = {c2_119280}; invoke(t291706, NM(1022), SITE(197363), t291707, uint32_t(1)); }); }); Value G22_119282 = ({ const Value t291708 = G.lot3_6432; ({ const Value t291709[] = {c2_119280}; invoke(t291708, NM(66), SITE(197364), t291709, uint32_t(1)); }); }); Value X_119283 = ({ const Value t291710 = G.lot3_6432; ({ const Value t291711[] = {l_119281}; invoke(t291710, NM(653), SITE(197365), t291711, uint32_t(1)); }); }); Value T6_119284 = get(c2_119280, NM(790), SITE(197366));
(void)({ const Value t291714 = ({ const Value t291712 = G.lot3_6432; ({ const Value t291713[] = {l_119281}; invoke(t291712, NM(1088), SITE(197367), t291713, uint32_t(1)); }); }); ({ const Value t291715[] = {Value(function(w22278, "", 2, {c2_119280, p_119279}, 2))}; invoke(t291714, NM(21), SITE(197368), t291715, uint32_t(1)); }); });

(void)({ const Value t291716 = p_119279; ({ const Value t291717[] = {TX(17517), X_119283, Value(3.24), Value(0.43), f22280(listed({Value(255.0), Value(226.0), Value(150.0)}), G22_119282)}; invoke(t291716, NM(174), SITE(197369), t291717, uint32_t(5)); }); });
(void)({ const Value t291718 = p_119279; ({ const Value t291719[] = {TX(17518), X_119283, Value(2.86), Value(0.2), f22280(listed({Value(255.0), Value(240.0), Value(214.0)}), G22_119282), TX(11), Value(600.0)}; invoke(t291718, NM(174), SITE(197370), t291719, uint32_t(7)); }); });
if (less(G22_119282, Value(0.01), 1)) {
{
{ double i_119299 = 0.0;
for (; (i_119299 < 15.0); (i_119299 = (i_119299 + 1.0))) {
for (Walk t291721(listed({Value(2.67), Value(3.67)})); t291721.next();) { Value y_119300 = t291721.now();
(void)({ const Value t291722 = p_119279; ({ const Value t291723[] = {Value(({ double t291724 = (num(X_119283) - 1.62); (t291724 + (i_119299 * 0.2315)); })), y_119300, Value(0.034), f22280(listed({Value(255.0), Value(232.0), Value(170.0)}), G22_119282), Value(0.0)}; invoke(t291722, NM(171), SITE(197371), t291723, uint32_t(5)); }); });
}
} }
(void)({ const Value t291725 = p_119279; ({ const Value t291726[] = {X_119283, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G22_119282))), Value(1.3)}; invoke(t291725, NM(524), SITE(197372), t291726, uint32_t(6)); }); });
}
}
Value P15_119286 = ({ const Value t291727 = G.lot3_6432; ({ const Value t291728[] = {l_119281}; invoke(t291727, NM(1088), SITE(197373), t291728, uint32_t(1)); }); }); Value cols3_119287 = listed({TX(4382), TX(17519), TX(17520), TX(17521)});
{ double n3_119301 = 0.0;
for (; ({ double t291730 = (n3_119301 + 1.0); less(Value(t291730), lengthOf(P15_119286, SITE(197374)), 0); }); (n3_119301 = (n3_119301 + 1.0))) {
{ double i_119302 = 1.0;
for (; (i_119302 < 14.0); (i_119302 = (i_119302 + 1.0))) {
{
double u_119303 = (i_119302 / 14.0); Value a2_119304 = ({ const Value t291732[] = {element(P15_119286, n3_119301), element(P15_119286, (n3_119301 + 1.0)), Value(u_119303)}; call(G.mix31_6393, undefined, t291732, uint32_t(3)); }); double y_119305 = (4.5 - (((0.62 * 4.0) * u_119303) * (1.0 - u_119303))); double o_119306 = ((({ double t291737 = (num(({ const Value t291733 = G.lot3_6432; ({ const Value t291734[] = {c2_119280, Value(n3_119301)}; invoke(t291733, NM(220), SITE(197375), t291734, uint32_t(2)); }); })) * (1.0 - u_119303)); Jmax(t291737, (num(({ const Value t291735 = G.lot3_6432; ({ const Value t291736[] = {c2_119280, Value((n3_119301 + 1.0))}; invoke(t291735, NM(220), SITE(197376), t291736, uint32_t(2)); }); })) * u_119303)); }) * 0.75) + 0.13); double w2_119307 = ({ double t291741 = (0.05 * std::sin(({ double t291739 = ({ double t291738 = (num(T6_119284) * 2.1); (t291738 + (i_119302 * 1.7)); }); (t291739 + n3_119301); }))); (t291741 + (0.03 * std::sin(({ double t291740 = (num(T6_119284) * 3.7); (t291740 + i_119302); })))); });
(void)({ Value t291746 = get(p_119279, NM(7), SITE(197378)); ({ const Value t291745 = ({ const Value t291743 = element(cols3_119287, Jmod(({ double t291742 = i_119302; (t291742 + n3_119301); }), 4.0)); ({ const Value t291744[] = {regex(TX(11789), "g"), Value(function(w22282, "", 1, {Value(o_119306)}, 2))}; invoke(t291743, NM(1654), SITE(197377), t291744, uint32_t(2)); }); }); set(t291746, NM(27), t291745, SITE(197379)); t291745; }); });
(void)({ const Value t291747 = get(p_119279, NM(7), SITE(197380)); invoke(t291747, NM(119), SITE(197381), nullptr, uint32_t(0)); });
(void)({ const Value t291748 = get(p_119279, NM(7), SITE(197382)); ({ const Value t291749[] = {Value((num(a2_119304) - 0.09)), Value(y_119305)}; invoke(t291748, NM(326), SITE(197383), t291749, uint32_t(2)); }); });
(void)({ const Value t291750 = get(p_119279, NM(7), SITE(197384)); ({ const Value t291751[] = {add(a2_119304, Value(0.09)), Value((y_119305 - 0.01))}; invoke(t291750, NM(276), SITE(197385), t291751, uint32_t(2)); }); });
(void)({ const Value t291752 = get(p_119279, NM(7), SITE(197386)); ({ const Value t291753[] = {add(a2_119304, Value(w2_119307)), Value((y_119305 - 0.26))}; invoke(t291752, NM(276), SITE(197387), t291753, uint32_t(2)); }); });
(void)({ const Value t291754 = get(p_119279, NM(7), SITE(197388)); invoke(t291754, NM(277), SITE(197389), nullptr, uint32_t(0)); });
(void)({ const Value t291755 = get(p_119279, NM(7), SITE(197390)); invoke(t291755, NM(204), SITE(197391), nullptr, uint32_t(0)); });
}
} }
} }
double H7_119288 = (num(get(element(l_119281, 3.0), NM(302), SITE(197392))) - 3.2); Value w_119289 = ({ const Value t291756[] = {get(c2_119280, NM(174), SITE(197393)), Value(0.5), Value(0.7)}; call(G.st3_6395, undefined, t291756, uint32_t(3)); });
if (truthy(w_119289)) {
{
(void)({ const Value t291757 = p_119279; ({ const Value t291758[] = {w_119289, Value(function(w22283, "", 1, {Value(H7_119288)}, 2))}; invoke(t291757, NM(1191), SITE(197394), t291758, uint32_t(2)); }); });
}
}
(void)({ const Value t291759 = l_119281; ({ const Value t291760[] = {Value(function(w22284, "", 2, {c2_119280, p_119279}, 2))}; invoke(t291759, NM(21), SITE(197395), t291760, uint32_t(1)); }); });
return undefined;
}
// function 187288
Value w22522(const Call& c) { (void)c;   const Value u_120310 = c.fn->held_()[0]; const Value c2_120317 = c.fn->held_()[1]; const Value a2_120312 = c.fn->held_()[2]; const double e_120319 = num(c.fn->held_()[3]); const double v_120320 = num(c.fn->held_()[4]); const Value b_120313 = c.fn->held_()[5];  Value p2_120326 = c[0]; 
(void)({ const Value t294534 = p2_120326; ({ const Value t294535[] = {listed({f22521(Value(Jmax(0.0, (num(u_120310) - 0.2))), a2_120312, e_120319, v_120320, b_120313), f22521(u_120310, a2_120312, e_120319, v_120320, b_120313)}), c2_120317, Value(0.045)}; invoke(t294534, NM(117), SITE(199562), t294535, uint32_t(3)); }); });
const Value t294536 = listOf(f22521(u_120310, a2_120312, e_120319, v_120320, b_120313)); Value x_120327 = element(t294536, 0.0); Value y_120328 = element(t294536, 1.0);
(void)({ const Value t294537 = p2_120326; ({ const Value t294538[] = {x_120327, y_120328, Value(0.036), TX(17810), Value(0.0)}; invoke(t294537, NM(171), SITE(199563), t294538, uint32_t(5)); }); });
return undefined;
}
// function 187879
Value w22609(const Call& c) { Globals& G = *now_; (void)c;   const double a2_120655 = num(c.fn->held_()[0]); const Value how_120649 = c.fn->held_()[1]; const Value t_120648 = c.fn->held_()[2];  Value p2_120656 = c[0]; 
return ({ const Value t295335[] = {p2_120656, Value(a2_120655), element(how_120649, 2.0), made(SHAPE(3091), {t_120648, element(how_120649, 3.0), (less(t_120648, Value(3.0), 0) ? TX(500) : ({ const Value t295336 = element(how_120649, 4.0); truthy(t295336) ? t295336 : TX(497); }))})}; call(G.man2_6530, undefined, t295335, uint32_t(4)); });
}
// back 188097
Value w22642(const Call& c) { Globals& G = *now_; (void)c;     Value p_120749 = c[0]; Value w_120750 = c[1]; Value h4_120751 = c[2]; 
return ({ const Value t295551[] = {p_120749, w_120750, h4_120751, made(SHAPE(3098), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_6546, undefined, t295551, uint32_t(4)); });
}
// function 188583
Value w22725(const Call& c) { (void)c;   const Value bw_120943 = c.fn->held_()[0]; const Value bh_120944 = c.fn->held_()[1]; const Value u_120962 = c.fn->held_()[2]; const Value big4_120942 = c.fn->held_()[3]; const Value t_120956 = c.fn->held_()[4];  Value p3_120964 = c[0]; 
return ({ double t296233 = (1.05 / num(big4_120942)); f6350(p3_120964, bw_120943, bh_120944, u_120962, t296233, (0.97 / num(big4_120942)), t_120956); });
}
// function 189185
Value w22794(const Call& c) { (void)c;   const Value x02_121208 = c.fn->held_()[0]; const Value x12_121210 = c.fn->held_()[1]; const Value y02_121209 = c.fn->held_()[2]; const Value y12_121211 = c.fn->held_()[3]; const Value sag_121212 = c.fn->held_()[4];  Value __121217 = c[0]; Value i_121218 = c[1]; 
return f22793((num(i_121218) / 20.0), x02_121208, x12_121210, y02_121209, y12_121211, sag_121212);
}
// over 189921
Value w22924(const Call& c) { (void)c;     Value p_121556 = c[0]; 
return ({ const Value t297791 = p_121556; ({ const Value t297792[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t297791, NM(524), SITE(201056), t297792, uint32_t(5)); }); });
}
// back 189949
Value w22931(const Call& c) { Globals& G = *now_; (void)c;     Value p_121564 = c[0]; Value w_121565 = c[1]; Value h4_121566 = c[2]; 
(void)({ const Value t297808[] = {p_121564, w_121565, h4_121566, TX(18325), TX(18326)}; call(G.night10_6539, undefined, t297808, uint32_t(5)); });
(void)({ const Value t297809[] = {p_121564, w_121565, Value(0.8), TX(18327), TX(18328)}; call(G.hills4_6584, undefined, t297809, uint32_t(5)); });
for (Walk t297810(listed({listed({Value(0.6), TX(18329)}), listed({Value(1.9), TX(18330)}), listed({Value(6.7), TX(18331)})})); t297810.next();) { const Value t297811 = listOf(t297810.now()); Value a2_121567 = element(t297811, 0.0); Value c2_121568 = element(t297811, 1.0);
{
(void)({ const Value t297812 = p_121564; ({ const Value t297813[] = {Value((num(a2_121567) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_121568}; invoke(t297812, NM(61), SITE(201061), t297813, uint32_t(5)); }); });
(void)({ const Value t297814 = p_121564; ({ const Value t297815[] = {listed({listed({Value((num(a2_121567) - 0.7)), Value(1.4)}), listed({add(a2_121567, Value(0.7)), Value(1.4)}), listed({add(a2_121567, Value(0.5)), Value(1.72)}), listed({Value((num(a2_121567) - 0.5)), Value(1.72)})}), TX(18332)}; invoke(t297814, NM(124), SITE(201062), t297815, uint32_t(2)); }); });
(void)({ const Value t297816 = p_121564; ({ const Value t297817[] = {Value((num(a2_121567) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(18295)}; invoke(t297816, NM(61), SITE(201063), t297817, uint32_t(5)); }); });
}
}
for (Walk t297818(listed({Value(2.9), Value(5.7)})); t297818.next();) { Value a2_121569 = t297818.now();
{
(void)({ const Value t297819 = p_121564; ({ const Value t297820[] = {listed({listed({a2_121569, Value(0.4)}), listed({add(a2_121569, Value(0.1)), Value(2.6)})}), TX(4042), Value(0.09)}; invoke(t297819, NM(570), SITE(201064), t297820, uint32_t(3)); }); });
{ double i_121570 = 0.0;
for (; (i_121570 < 7.0); (i_121570 = (i_121570 + 1.0))) {
{
double q2_121571 = ((i_121570 * 0.9) - 0.2);
(void)({ const Value t297822 = p_121564; ({ const Value t297823[] = {glue({TX(89), add(a2_121569, Value(0.1)), TX(18333), ({ Value t297825 = add(a2_121569, Value(0.1)); add(t297825, Value((num(({ const Value t297824[] = {Value(q2_121571)}; call(G.cos11_6579, undefined, t297824, uint32_t(1)); })) * 0.5))); }), TX(67), Value((2.8 + (num(({ const Value t297826[] = {Value(q2_121571)}; call(G.sin12_6578, undefined, t297826, uint32_t(1)); })) * 0.4))), TX(67), ({ Value t297828 = add(a2_121569, Value(0.1)); add(t297828, Value((num(({ const Value t297827[] = {Value(q2_121571)}; call(G.cos11_6579, undefined, t297827, uint32_t(1)); })) * 0.85))); }), TX(67), Value((2.45 + (num(({ const Value t297829[] = {Value(q2_121571)}; call(G.sin12_6578, undefined, t297829, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18334), Value(0.07)}; invoke(t297822, NM(550), SITE(201065), t297823, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t297830 = p_121564; ({ const Value t297831[] = {Value((-0.1)), Value(0.2), add(w_121565, Value(0.2)), Value(0.3), TX(18335), Value(0.0)}; invoke(t297830, NM(61), SITE(201066), t297831, uint32_t(6)); }); });
(void)({ const Value t297832 = p_121564; ({ const Value t297833[] = {Value((-0.1)), Value((-2.0)), add(w_121565, Value(0.2)), Value(2.3), ({ const Value t297834 = p_121564; ({ const Value t297835[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18241)}), listed({Value(1.0), TX(18336)})}; invoke(t297834, NM(127), SITE(201067), t297835, uint32_t(6)); }); }), Value(0.0)}; invoke(t297832, NM(61), SITE(201068), t297833, uint32_t(6)); }); });
(void)({ const Value t297836 = p_121564; ({ const Value t297837[] = {Value((-0.1)), Value(0.02), add(w_121565, Value(0.2)), Value(0.18), TX(18337), Value(0.0)}; invoke(t297836, NM(61), SITE(201069), t297837, uint32_t(6)); }); });
{ double i_121572 = 0.0;
for (; (i_121572 < 60.0); (i_121572 = (i_121572 + 1.0))) {
(void)({ const Value t297839 = p_121564; ({ const Value t297840[] = {Value((num(({ const Value t297841[] = {Value(i_121572), Value(1.0)}; call(G.hash_268, undefined, t297841, uint32_t(2)); })) * num(w_121565))), Value(((-0.02) - (0.45 * num(({ const Value t297842[] = {Value(i_121572), Value(2.0)}; call(G.hash_268, undefined, t297842, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_121572, 2.0)) ? TX(18338) : TX(18339)), Value(0.0)}; invoke(t297839, NM(549), SITE(201070), t297840, uint32_t(6)); }); });
} }
(void)({ const Value t297843 = p_121564; ({ const Value t297844[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(4042), Value(0.05)}; invoke(t297843, NM(570), SITE(201071), t297844, uint32_t(3)); }); });
(void)({ const Value t297845 = p_121564; ({ const Value t297846[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(4042), Value(0.05)}; invoke(t297845, NM(570), SITE(201072), t297846, uint32_t(3)); }); });
for (Walk t297847(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t297847.next();) { const Value t297848 = listOf(t297847.now()); Value y_121573 = element(t297848, 0.0); Value x_121574 = element(t297848, 1.0);
(void)({ const Value t297849 = p_121564; ({ const Value t297850[] = {add(Value(4.0), x_121574), y_121573, Value(1.2), Value(0.06), TX(12184)}; invoke(t297849, NM(61), SITE(201073), t297850, uint32_t(5)); }); });
}
(void)({ const Value t297851 = p_121564; ({ const Value t297852[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(12184)}; invoke(t297851, NM(61), SITE(201074), t297852, uint32_t(5)); }); });
(void)({ const Value t297853 = p_121564; ({ const Value t297854[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4905)}; invoke(t297853, NM(124), SITE(201075), t297854, uint32_t(2)); }); });
return undefined;
}
// live 190473
Value w23018(const Call& c) { Globals& G = *now_; (void)c;     Value p_121819 = c[0]; Value t_121820 = c[1]; Value q3_121821 = c[2]; 
Value gone2_121822 = (equal(get(q3_121821, NM(1128), SITE(201369)), TX(2680)) ? ({ const Value t298485[] = {({ const Value t298486[] = {q3_121821, t_121820}; call(G.now3_6625, undefined, t298486, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st5_6477, undefined, t298485, uint32_t(3)); }) : Value(0.0));
(void)({ double t298490 = (0.98 + (0.3 * num(gone2_121822))); Value t298491 = ({ const Value t298487[] = {q3_121821, Value(1.35)}; call(G.pit2_6623, undefined, t298487, uint32_t(2)); }); f6771(p_121819, TX(2651), t298490, t298491, 1.35, made(SHAPE(3178), {t_121820, (truthy(gone2_121822) ? TX(4997) : TX(1396)), Value((less(gone2_121822, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_121822) ? TX(3002) : TX(2)), Value((truthy(gone2_121822) ? 0.0 : (-0.6))), ({ const Value t298488 = q3_121821; ({ const Value t298489[] = {TX(2651), t_121820}; invoke(t298488, NM(2503), SITE(201370), t298489, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t298492[] = {p_121819, Value(1.7), get(q3_121821, NM(542), SITE(201371))}; call(G.link_6632, undefined, t298492, uint32_t(3)); });
(void)({ const Value t298493 = p_121819; ({ const Value t298494[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_121821, NM(542), SITE(201372))})}), TX(4470), Value(0.045)}; invoke(t298493, NM(570), SITE(201373), t298494, uint32_t(3)); }); });
(void)({ double t298495 = (num(get(q3_121821, NM(542), SITE(201374))) * 0.46); f6779(p_121819, TX(4984), Value(0.235), Value(t298495), Value(0.12), 1.1, get(G.CUFF_6628, NM(2296), SITE(201375))); });
return undefined;
}
// what 190667
Value w23056(const Call& c) { (void)c;     Value p2_121947 = c[0]; Value h4_121948 = c[1]; 
return ({ const Value t298849 = p2_121947; ({ const Value t298850[] = {add(element(h4_121948, 0.0), Value(0.1)), Value((num(element(h4_121948, 1.0)) - 0.09)), Value(function(w23057, "", 1, {}, 2))}; invoke(t298849, NM(664), SITE(201534), t298850, uint32_t(3)); }); });
}
// live 191136
Value w23156(const Call& c) { Globals& G = *now_; (void)c;     Value p_122257 = c[0]; Value t_122258 = c[1]; Value q3_122259 = c[2]; 
double y_122260 = (num(get(q3_122259, NM(542), SITE(201871))) * 0.47); double r4_122261 = Jmin(0.42, (num(get(q3_122259, NM(542), SITE(201872))) * 0.4));
(void)({ const Value t299565 = p_122257; ({ const Value t299566[] = {Value(0.82), Value((y_122260 - 0.02)), Value((r4_122261 * 1.02)), TX(18605), Value(0.0)}; invoke(t299565, NM(171), SITE(201873), t299566, uint32_t(5)); }); });
(void)({ const Value t299567[] = {p_122257, Value(0.8), Value(y_122260), Value(r4_122261), Value(10.0), Value(0.0), made(SHAPE(2917), {(truthy(get(q3_122259, NM(780), SITE(201874))) ? Value(5.0) : t_122258)})}; call(G.clockface_6594, undefined, t299567, uint32_t(7)); });
(void)({ const Value t299568 = p_122257; ({ const Value t299569[] = {TX(13865), Value(0.8), Value((y_122260 - (r4_122261 * 0.42))), Value((r4_122261 * 0.16)), TX(18127), TX(11), Value(500.0)}; invoke(t299568, NM(174), SITE(201875), t299569, uint32_t(7)); }); });
(void)({ const Value t299570[] = {p_122257, t_122258, Value(1.24), Value((y_122260 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_6572, undefined, t299570, uint32_t(6)); });
(void)({ const Value t299571[] = {p_122257, Value(((num(t_122258) * 0.8) + 5.0)), Value(0.42), Value((y_122260 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_6572, undefined, t299571, uint32_t(6)); });
return undefined;
}
// constructor 191216
Value w23176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_122317 = c[0]; Value name_122318 = c[1]; Value t299683 = c[2]; if (t299683.undef()) t299683 = Value(0.62); Value high4_122319 = t299683; 
(void)({ const Value t299684[] = {app_122317, name_122318, Value(array())}; superCall(self, c.fn, t299684, uint32_t(3), fresh); });
(void)({ const Value t299685 = high4_122319; set(self, NM(227), t299685, SITE(201928)); t299685; });
(void)({ const Value t299686 = made(SHAPE(3212), {Value(0.0), Value(array())}); set(self, NM(876), t299686, SITE(201929)); t299686; });
(void)({ const double t299687 = 0.0; set(self, NM(174), Value(t299687), SITE(201930)); t299687; });
return self;
}
// last 192163
Value w23344(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122876 = c[0]; 
Value W9_122877 = ({ const Value t301173[] = {q2_122876, Value(9.2)}; call(G.fit4_6706, undefined, t301173, uint32_t(2)); }); double c2_122878 = (0.9 + (num(({ const Value t301174[] = {get(q2_122876, NM(1062), SITE(203122))}; call(G.long3_6532, undefined, t301174, uint32_t(1)); })) / 2.0)); Value e_122879 = add(Value(0.9), ({ const Value t301175[] = {get(q2_122876, NM(1062), SITE(203123))}; call(G.long3_6532, undefined, t301175, uint32_t(1)); }));
return ({ const Value t301176[] = {q2_122876, W9_122877, made(SHAPE(3233), {Value(7.0), listed({listed({Value(0.6), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(2.6), TX(4708), Value((-7.0)), Value(0.7)})}), Value(function(w23345, "live", 2, {q2_122876, W9_122877, e_122879, Value(c2_122878)}, 2))})}; call(G.base10_6709, undefined, t301176, uint32_t(3)); });
}
// back 192194
Value w23352(const Call& c) { Globals& G = *now_; (void)c;     Value p_122895 = c[0]; 
(void)({ const Value t301203[] = {p_122895, Value(0.7), Value(0.02)}; call(G.cone5_6701, undefined, t301203, uint32_t(3)); });
return undefined;
}
// constructor 192398
Value w23384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_122981 = c[0]; 
(void)({ const Value t301441[] = {app_122981, TX(18860), Value(array())}; superCall(self, c.fn, t301441, uint32_t(3), fresh); });
(void)({ const Value t301442 = get(self, NM(476), SITE(203234)); ({ const Value t301443[] = {TX(17595), TX(17792)}; invoke(t301442, NM(106), SITE(203235), t301443, uint32_t(2)); }); });
(void)({ const Value t301444 = self; invoke(t301444, NM(1972), SITE(203236), nullptr, uint32_t(0)); });
return self;
}
// scene 192548
Value w23420(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123043 = c[0]; 
return ({ const Value t301647 = G.tale_5979; ({ const Value t301648[] = {get(self, NM(103), SITE(203414)), id_123043}; invoke(t301647, NM(2202), SITE(203415), t301648, uint32_t(2)); }); });
}
// shelf 192969
Value w23489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_123173 = c[0]; Value moves_123174 = c[1]; Value to2_123175 = c[2]; 
Value s2_123176 = get(self, NM(103), SITE(204222)); Value car3_123177 = ({ const Value t302331 = ({ const Value t302329 = get(s2_123176, NM(1508), SITE(204223)); ({ const Value t302330[] = {Value(function(w23490, "", 1, {}, 2))}; invoke(t302329, NM(208), SITE(204224), t302330, uint32_t(1)); }); }); truthy(t302331) ? t302331 : element(get(s2_123176, NM(1508), SITE(204225)), 0.0); }); Value l_123178 = ({ const Value t302337 = ({ const Value t302332 = global(NM(50), SITE(204226)); ({ const Value t302333[] = {({ const Value t302335 = ({ const Value t302334 = moves_123174; truthy(t302334) ? t302334 : Value(array()); }); ({ const Value t302336[] = {Value(function(w23491, "", 2, {}, 2)), Value(object())}; invoke(t302335, NM(132), SITE(204227), t302336, uint32_t(2)); }); })}; invoke(t302332, NM(71), SITE(204228), t302333, uint32_t(1)); }); }); ({ const Value t302338[] = {Value(function(w23492, "", 1, {}, 2))}; invoke(t302337, NM(70), SITE(204229), t302338, uint32_t(1)); }); }); Value b_123179 = get(get(self, NM(1898), SITE(204230)), NM(476), SITE(204231));
if (truthy(to2_123175)) {
(void)({ Value t302342 = get(b_123179, NM(105), SITE(204234)); ({ const Value t302341 = ({ const Value t302339 = global(NM(2604), SITE(204232)); ({ const Value t302340[] = {to2_123175}; invoke(t302339, NM(2605), SITE(204233), t302340, uint32_t(1)); }); }); set(t302342, NM(1127), t302341, SITE(204235)); t302341; }); });
} else {
(void)eraseName(get(b_123179, NM(105), SITE(204236)), NM(1127));
}
(void)({ const Value t302343 = b_123179; ({ const Value t302344[] = {TX(17595), (truthy(to2_123175) ? TX(14143) : TX(17792))}; invoke(t302343, NM(106), SITE(204237), t302344, uint32_t(2)); }); });
(void)({ const Value t302345 = get(self, NM(1898), SITE(204238)); ({ const Value t302346[] = {made(SHAPE(3257), {key7_123173, get(s2_123176, NM(2106), SITE(204239)), Value(({ Value t302349 = get(s2_123176, NM(2106), SITE(204240)); (num(t302349) - num(({ const Value t302347 = l_123178; ({ const Value t302348[] = {Value(function(w23493, "", 2, {}, 2)), Value(0.0)}; invoke(t302347, NM(132), SITE(204241), t302348, uint32_t(2)); }); }))); })), l_123178, ({ const Value t302353 = ({ Value t302351; t302351 = ({ const Value t302352 = get(s2_123176, NM(2175), SITE(204242)); if (t302352.none()) goto L302350; get(t302352, NM(12), SITE(204243)); }); L302350: t302351; }); truthy(t302353) ? t302353 : Value(0.0); }), ({ const Value t302355 = car3_123177; !truthy(t302355) ? t302355 : made(SHAPE(1199), {get(car3_123177, NM(495), SITE(204244)), ({ const Value t302354[] = {car3_123177}; call(G.coatOf2_5799, undefined, t302354, uint32_t(1)); })}); }), Value(function(w23494, "words", 1, {}, 2)), G.__2_6723})}; invoke(t302345, NM(716), SITE(204245), t302346, uint32_t(1)); }); });
return TX(18927);
}
// function 193001
Value w23503(const Call& c) { (void)c;   const Value id_123200 = c.fn->held_()[0];  Value x_123207 = c[0]; 
return Value(equal(get(get(x_123207, NM(105), SITE(204314)), NM(1990), SITE(204315)), id_123200));
}
// function 193056
Value w23530(const Call& c) { (void)c;     Value g_123269 = c[0]; 
return Value(equal(get(g_123269, NM(107), SITE(204556)), TX(16359)));
}
// function 193177
Value w23597(const Call& c) { Globals& G = *now_; (void)c;     Value r4_123412 = c[0]; 
return glue({TX(18725), (truthy(element(r4_123412, 3.0)) ? TX(1083) : TX(2)), TX(18726), element(r4_123412, 0.0), TX(2855), ({ const Value t303069[] = {element(r4_123412, 1.0)}; call(G.h3_6722, undefined, t303069, uint32_t(1)); }), TX(2855), element(r4_123412, 2.0), TX(2856)});
}
// load 193257
Value w23623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_123461 = c[0]; 
Value x_123462 = ({ const Value t303306 = self; invoke(t303306, NM(123), SITE(205185), nullptr, uint32_t(0)); });
return (truthy(x_123462) ? ({ const Value t303307 = get(self, NM(296), SITE(205186)); ({ const Value t303308[] = {x_123462, ({ Arr* t303309 = array(1); spread(t303309, people9_123461); Value{t303309}; })}; invoke(t303307, NM(818), SITE(205187), t303308, uint32_t(2)); }); }) : ({ const Value t303310 = global(NM(3239), SITE(205188)); ({ const Value t303311[] = {Value(false)}; invoke(t303310, NM(3240), SITE(205189), t303311, uint32_t(1)); }); }));
}
// on14 193288
Value w23632(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_123477 = c.fn->held_()[0]; Box* k_123483 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_123479 = c.fn->held_()[2]; const Value q2_123475 = c.fn->held_()[3]; const Value room9_123478 = c.fn->held_()[4]; Box* on14_123484 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_123477, get(self, NM(639), SITE(205224))) || ({ Value t303358 = k_123483->v; less(t303358, lengthOf(l_123479, SITE(205225)), 3); }))) {
return undefined;
}
const Value t303360 = listOf(element(l_123479, ({ const double t303359 = num(k_123483->v); k_123483->v = Value((t303359 + 1.0)); t303359; }))); Value w_123487 = element(t303360, 0.0); Value t_123488 = element(t303360, 1.0); Value len3_123489 = ({ const Value t303361 = get(self, NM(296), SITE(205226)); ({ const Value t303362[] = {({ const Value t303363[] = {get(q2_123475, NM(80), SITE(205227)), w_123487, t_123488}; call(G.lineId_5683, undefined, t303363, uint32_t(3)); }), made(SHAPE(3270), {room9_123478, Value((num(({ const Value t303364 = self; ({ const Value t303365[] = {w_123487}; invoke(t303364, NM(271), SITE(205228), t303365, uint32_t(1)); }); })) * 1.6))})}; invoke(t303361, NM(1173), SITE(205229), t303362, uint32_t(2)); }); });
if (truthy(len3_123489)) {
(void)({ const Value t303367 = ({ const Value t303366[] = {on14_123484->v, Value((num(add(len3_123489, Value(0.3))) * 1000.0))}; call(global(NM(223), SITE(205230)), undefined, t303366, uint32_t(2)); }); set(self, NM(113), t303367, SITE(205231)); t303367; });
}
return undefined;
}
// slide4 194241
Value f23712(bool v_123608, Box* gone2_123606, Value el2_123599, Value out10_123602) { 
(void)(gone2_123606->v = Value(v_123608));
(void)({ const Value t303984 = get(el2_123599, NM(18), SITE(205809)); ({ const Value t303985[] = {TX(3232), Value(!v_123608)}; invoke(t303984, NM(19), SITE(205810), t303985, uint32_t(2)); }); });
(void)({ const Value t303986[] = {Value(v_123608)}; call(out10_123602, undefined, t303986, uint32_t(1)); });
return undefined;
}
// function 194264
Value w23716(const Call& c) { (void)c;   Box* id_123604 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_123602 = c.fn->held_()[1]; const Value n3_123616 = c.fn->held_()[2]; Box* gone2_123606 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_123603 = c.fn->held_()[4]; const Value el2_123599 = c.fn->held_()[5]; const Value up6_123601 = c.fn->held_()[6];  Value e_123617 = c[0]; 
if (({ Value t304005 = get(e_123617, NM(2564), SITE(205833)); equal(t304005, id_123604->v); })) {
{
if (truthy(({ const Value t304008 = ({ const Value t304007 = ({ const Value t304006 = out10_123602; !truthy(t304006) ? t304006 : Value(equal(n3_123616, TX(5111))); }); !truthy(t304007) ? t304007 : Value(!truthy(gone2_123606->v)); }); !truthy(t304008) ? t304008 : call(can5_123603, undefined, nullptr, uint32_t(0)); }))) {
(void)f23712(true, gone2_123606, el2_123599, out10_123602);
}
(void)(id_123604->v = null);
(void)({ const Value t304009 = get(el2_123599, NM(18), SITE(205834)); ({ const Value t304010[] = {TX(3232)}; invoke(t304009, NM(2582), SITE(205835), t304010, uint32_t(1)); }); });
if (!truthy(gone2_123606->v)) {
(void)({ Value t304012; t304012 = ({ const Value t304013 = up6_123601; if (t304013.none()) goto L304011; call(t304013, undefined, nullptr, uint32_t(0)); }); L304011: t304012; });
}
}
}
return undefined;
}
// live2 194453
Value w23736(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6763, NM(2537), SITE(206014)), NM(1015), SITE(206015))));
}
// function 194865
Value w23815(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123700 = c.fn->held_()[0];   
(void)(G.woke_6946 = ({ const Value t304521 = global(NM(218), SITE(206341)); invoke(t304521, NM(219), SITE(206342), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t304524 = equal(q2_123700, TX(14103)); !t304524 ? Value(t304524) : ({ const Value t304522 = get(G.body2_6737, NM(18), SITE(206343)); ({ const Value t304523[] = {TX(5058)}; invoke(t304522, NM(2082), SITE(206344), t304523, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// tiltNow 195252
static Sleeper g23857(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_123747 = get(G.tilt_6985, NM(777), SITE(206583)); Value now4_123748 = (co_await Wait{({ const Value t304753 = G.tilt_6985; ({ const Value t304754[] = {Value(!!truthy(get(get(G.S43_6763, NM(2566), SITE(206584)), NM(1228), SITE(206585))))}; invoke(t304753, NM(76), SITE(206586), t304754, uint32_t(1)); }); })});
if (truthy(({ const Value t304756 = ({ const bool t304755 = !equal(now4_123748, was_123747); !t304755 ? Value(t304755) : element(G.TILTED_6983, now4_123748); }); !truthy(t304756) ? t304756 : G.sheet9_6987; }))) {
{
(void)({ const Value t304757 = G.shown2_6991; ({ const Value t304758[] = {TX(19287)}; invoke(t304757, NM(307), SITE(206587), t304758, uint32_t(1)); }); });
(void)({ const Value t304759[] = {(equal(now4_123748, TX(3058)) ? TX(19288) : TX(19289)), TX(5301), Value(4000.0)}; call(G.say4_8459, undefined, t304759, uint32_t(3)); });
}
}
if (truthy(G.sheet9_6987)) {
(void)f6862(G.sheet9_6987, Value(true));
}
co_return undefined;
}
Value w23857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 195315
Value w23893(const Call& c) { (void)c;   const Value q2_123802 = c.fn->held_()[0];  Value n3_123816 = c[0]; 
return ({ const Value t304895 = element(f23887(n3_123816, q2_123802), 1.0); invoke(t304895, NM(2193), SITE(206657), nullptr, uint32_t(0)); });
}
// function 195787
Value w24030(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_7064 = Value(0.0));
if (equal(G.sheet9_6987, TX(4719))) {
(void)f6862(G.sheet9_6987, Value(true));
}
return undefined;
}
// function 196438
Value w24126(const Call& c) { (void)c;   const Value id_124093 = c.fn->held_()[0];  Value c2_124098 = c[0]; 
return Value(equal(get(c2_124098, NM(80), SITE(207834)), id_124093));
}
// function 197482
Value w24242(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306877 = G.sheet9_6987; !truthy(t306877) ? t306877 : Value(({ Value t306876 = G.laid2_6988; !equal(t306876, call(G.flatWay_7002, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_6992 = TX(2));
(void)f6862(G.sheet9_6987, Value(true));
}
}
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f28, "leafwork.js:46 P15"},
{(const void*)w110, "traffic.js:151 function"},
{(const void*)w156, "carlines.js:78 function"},
{(const void*)w317, "carart.js:1529 function"},
{(const void*)f358, "carart.js:1644 lens5"},
{(const void*)w449, "mould.js:24 function"},
{(const void*)f528, "waterface.js:33 off3"},
{(const void*)f578, "pumproofs.js:58 P15"},
{(const void*)w611, "window.js:9 function"},
{(const void*)w735, "road.js:169 function"},
{(const void*)w849, "roadfine.js:62 function"},
{(const void*)f892, "roadkit.js:86 stonesIn"},
{(const void*)f900, "roadcount.js:33 often"},
{(const void*)f923, "townlight.js:24 one11"},
{(const void*)f966, "figure.js:201 straw3"},
{(const void*)f1069, "fauna.js:159 horn3"},
{(const void*)w1101, "fauna.js:275 function"},
{(const void*)f1133, "wildkin.js:96 s2"},
{(const void*)f1163, "roadyard.js:36 hits"},
{(const void*)g1426, "stationlocal.js:114 function"}, {(const void*)w1426, "stationlocal.js:114 function"},
{(const void*)w1434, "stationlocal.js:123 function"},
{(const void*)w1440, "stationlocal.js:124 function"},
{(const void*)g1471, "stationlocal.js:139 function"}, {(const void*)w1471, "stationlocal.js:139 function"},
{(const void*)g1482, "stationlocal.js:144 function"}, {(const void*)w1482, "stationlocal.js:144 function"},
{(const void*)g1515, "stationlocal.js:168 function"}, {(const void*)w1515, "stationlocal.js:168 function"},
{(const void*)g1615, "stationwild.js:54 function"}, {(const void*)w1615, "stationwild.js:54 function"},
{(const void*)g1676, "stationrest.js:45 each"}, {(const void*)w1676, "stationrest.js:45 each"},
{(const void*)w1793, "stationmoonrest.js:41 function"},
{(const void*)w1794, "stationmoonrest.js:41 function"},
{(const void*)g1837, "stationmoon.js:19 function"}, {(const void*)w1837, "stationmoon.js:19 function"},
{(const void*)f1927, "africabeasts.js:93 leg3"},
{(const void*)f1985, "clouds.js:223 level2"},
{(const void*)w1998, "clouds.js:271 function"},
{(const void*)w2009, "weather.js:56 function"},
{(const void*)w2129, "roadpaint.js:33 function"},
{(const void*)f2180, "roadpaint.js:76 wide4"},
{(const void*)f2277, "roadview.js:284 lane_"},
{(const void*)f2346, "roadview.js:476 end2"},
{(const void*)w2639, "roadview.js:320 draw"},
{(const void*)f2735, "alpsland.js:50 sun"},
{(const void*)f2778, "nevadaview.js:115 over9"}, {(const void*)w2778, "nevadaview.js:115 over9"},
{(const void*)f2855, "nevadaland.js:89 roof6"},
{(const void*)w2884, "nevadaland.js:145 function"},
{(const void*)f2993, "africalittles.js:106 Q6"}, {(const void*)w2993, "africalittles.js:106 Q6"},
{(const void*)w3142, "asiaview.js:427 function"},
{(const void*)w3242, "africaplaces.js:101 function"},
{(const void*)f3266, "floridaview.js:77 r4"},
{(const void*)w3380, "moonlock.js:48 function"},
{(const void*)f3422, "mooncity.js:38 hanging"},
{(const void*)f3490, "mooncity.js:115 r4"},
{(const void*)f3539, "mooncity.js:177 t"},
{(const void*)f3606, "moonsky.js:9 bend2"}, {(const void*)w3606, "moonsky.js:9 bend2"},
{(const void*)f3632, "moonsky.js:77 at19"},
{(const void*)f3712, "dreamview.js:56 trail"}, {(const void*)w3712, "dreamview.js:56 trail"},
{(const void*)f3793, "japantokyo.js:44 planned"},
{(const void*)f3827, "japantokyo.js:119 r4"},
{(const void*)f3831, "japantokyo.js:128 put7"}, {(const void*)w3831, "japantokyo.js:128 put7"},
{(const void*)f3865, "japantokyo.js:170 deck2"},
{(const void*)w3947, "japansights.js:39 function"},
{(const void*)f3954, "japansights.js:50 lanterngate"}, {(const void*)w3954, "japansights.js:50 lanterngate"},
{(const void*)f4105, "earth.js:26 parched"},
{(const void*)f4113, "earth.js:47 soft9"},
{(const void*)w4130, "earth.js:72 function"},
{(const void*)w4308, "craters.js:10 function"},
{(const void*)f4459, "sites.js:317 own9"},
{(const void*)w4471, "sites.js:329 function"},
{(const void*)f4523, "canyon.js:18 canyon"},
{(const void*)w4527, "canyon.js:28 function"},
{(const void*)f4585, "form3.js:67 apart3"},
{(const void*)w4637, "form3.js:153 function"},
{(const void*)w4768, "houses.js:56 function"},
{(const void*)f4847, "meet.js:17 col"},
{(const void*)f4905, "gate.js:28 line10"},
{(const void*)f4940, "tokyo.js:31 deck3"},
{(const void*)w4941, "tokyo.js:33 clearOf"},
{(const void*)w4970, "cliffs.js:17 function"},
{(const void*)w4990, "wetland.js:16 function"},
{(const void*)w5297, "moonview.js:38 function"},
{(const void*)f5393, "order.js:10 fun"}, {(const void*)w5393, "order.js:10 fun"},
{(const void*)f5439, "body.js:45 rub"},
{(const void*)w5588, "builder.js:127 function"},
{(const void*)f5688, "story.js:531 ctx"}, {(const void*)w5688, "story.js:531 ctx"},
{(const void*)w5801, "career.js:363 function"},
{(const void*)f5899, "career.js:746 go4"},
{(const void*)w5982, "career.js:932 function"},
{(const void*)w6092, "shopmarta.js:13 function"},
{(const void*)w6100, "shopmarta.js:21 function"},
{(const void*)f6159, "shopollie.js:64 at19"},
{(const void*)w6274, "shophome.js:48 function"},
{(const void*)w6416, "shopshed.js:201 function"},
{(const void*)w6641, "shopacts.js:174 function"},
{(const void*)w6809, "main.js:19 function"},
{(const void*)w6820, "main.js:77 function"},
{(const void*)f6826, "main.js:100 hushed"},
{(const void*)f6894, "main.js:654 bare5"},
{(const void*)f6902, "main.js:680 free3"},
{(const void*)w6910, "main.js:796 send"},
{(const void*)w7049, "draw.js:225 function"},
{(const void*)f7082, "draw.js:263 q_"},
{(const void*)w7112, "draw.js:305 function"},
{(const void*)f7113, "draw.js:306 pos"},
{(const void*)w7265, "dials2.js:290 function"},
{(const void*)w7311, "dials2.js:392 max"},
{(const void*)w7390, "dials.js:87 function"},
{(const void*)w7470, "dials.js:224 back"},
{(const void*)w7482, "dials.js:273 back"},
{(const void*)w7544, "dials.js:390 q2"},
{(const void*)w7569, "dials.js:418 back"},
{(const void*)w7579, "dials.js:427 X"},
{(const void*)w7587, "dials.js:433 pos"},
{(const void*)w7683, "clocks.js:37 num"},
{(const void*)w7728, "clocks.js:215 function"},
{(const void*)w7739, "clocks.js:227 chief"},
{(const void*)w7774, "clocks.js:281 dial"},
{(const void*)w7821, "report.js:25 push"},
{(const void*)w8098, "traffic.js:78 back"},
{(const void*)w8154, "traffic.js:190 lid"},
{(const void*)w8216, "traffic.js:290 function"},
{(const void*)w8223, "traffic.js:295 function"},
{(const void*)w8325, "traffic.js:493 function"},
{(const void*)w8362, "traffic.js:556 front"},
{(const void*)w8470, "eight.js:123 front"},
{(const void*)w8601, "dusk.js:31 end"},
{(const void*)w8668, "carart.js:1494 function"},
{(const void*)w8722, "young.js:28 stalks"},
{(const void*)w8745, "young.js:284 rear"},
{(const void*)w8785, "young.js:635 draw"},
{(const void*)w8795, "bikes.js:8 function"},
{(const void*)w8868, "street.js:165 rear"},
{(const void*)w8900, "street.js:464 dash"},
{(const void*)w8961, "icons.js:369 draw"},
{(const void*)w9194, "hoods.js:99 draw"},
{(const void*)w9198, "hoods.js:102 draw"},
{(const void*)w9325, "cars3.js:2 crank4"},
{(const void*)w9408, "townfolk.js:29 placeNear"},
{(const void*)w9414, "form.js:18 solid"},
{(const void*)w9443, "townside.js:17 function"},
{(const void*)w9541, "mould.js:13 still3"},
{(const void*)w9774, "pumproofs.js:63 function"},
{(const void*)w9828, "germanystation.js:97 function"},
{(const void*)w9861, "alpsview.js:59 peakcable"},
{(const void*)w9947, "alpsview.js:169 race"},
{(const void*)w10017, "germanysights.js:131 interchange"},
{(const void*)w10023, "germanysights.js:139 function"},
{(const void*)w10135, "germanyregions.js:8 town"},
{(const void*)w10366, "roadhorn.js:56 function"},
{(const void*)w10426, "roadfast.js:77 function"},
{(const void*)w10430, "roadfast.js:77 function"},
{(const void*)w10700, "traffic.js:136 function"},
{(const void*)w10745, "roadage.js:42 times"},
{(const void*)w10934, "figure.js:82 heavy"},
{(const void*)w10979, "figure.js:128 over"},
{(const void*)w11109, "roadyard.js:20 beside2"},
{(const void*)w11116, "roadyard.js:25 slope"},
{(const void*)w11119, "roadyard.js:41 tight"},
{(const void*)w11129, "roadyard.js:75 free"},
{(const void*)w11182, "stationkinds.js:20 say2"},
{(const void*)w11235, "roadstop.js:89 roomOf"},
{(const void*)w11295, "restplace.js:16 lookOf3"},
{(const void*)g11413, "stationplays.js:105 function"}, {(const void*)w11413, "stationplays.js:105 function"},
{(const void*)w11464, "pets.js:3 L4"},
{(const void*)w11509, "stationlife.js:95 leave"},
{(const void*)w11519, "stationlife.js:106 inCar"},
{(const void*)w11613, "stationlife.js:213 function"},
{(const void*)w11890, "cloudpaint.js:184 function"},
{(const void*)w11896, "cloudpaint.js:192 function"},
{(const void*)w11904, "cloudpaint.js:201 function"},
{(const void*)w11974, "weather.js:97 news"},
{(const void*)w11994, "weather.js:203 function"},
{(const void*)w12176, "shopthings.js:31 arc"},
{(const void*)w12225, "shopthings.js:110 function"},
{(const void*)w12226, "shopthings.js:113 radio"},
{(const void*)w12285, "shopwrecks.js:71 warbird"},
{(const void*)w12289, "shopwrecks.js:77 function"},
{(const void*)w12315, "shopwrecks.js:110 function"},
{(const void*)w12544, "alpssights.js:35 lakeferry"},
{(const void*)w12616, "alpsvillage.js:26 function"},
{(const void*)w12653, "alpsland.js:12 function"},
{(const void*)w12690, "alpsland.js:70 function"},
{(const void*)w12697, "alpsland.js:95 function"},
{(const void*)w12713, "alpsregions.js:24 species"},
{(const void*)w12869, "nevadaview.js:156 shown"},
{(const void*)f12921, "nevadaview.js:260 X"},
{(const void*)w12946, "nevadaview.js:283 locals"},
{(const void*)w12971, "nevadaview.js:346 sweptShop"},
{(const void*)w13024, "nevadaland.js:76 function"},
{(const void*)w13083, "nevadacanyon.js:9 strat"},
{(const void*)w13087, "nevadacanyon.js:14 rim"},
{(const void*)w13110, "nevadasights.js:6 kit3"},
{(const void*)w13125, "nevadasights.js:22 fighter"},
{(const void*)w13149, "nevadasights.js:47 function"},
{(const void*)w13150, "nevadasights.js:47 function"},
{(const void*)w13154, "nevadasights.js:51 slotgate"},
{(const void*)w13167, "nevadasights.js:62 function"},
{(const void*)w13196, "nevadasights.js:98 beaverpond"},
{(const void*)w13213, "nevadasights.js:122 boneyard"},
{(const void*)w13221, "nevadasights.js:130 blimphall"},
{(const void*)w13227, "nevadasights.js:133 function"},
{(const void*)w13332, "nevadalittles.js:99 golfcart"},
{(const void*)w13342, "nevadalittles.js:109 function"},
{(const void*)w13423, "nevadacity.js:14 ring2"},
{(const void*)w13427, "nevadacity.js:22 function"},
{(const void*)w13490, "nevada.js:52 species"},
{(const void*)w13587, "africalittles.js:31 gnus"},
{(const void*)w13678, "africaview.js:6 lampOn2"},
{(const void*)w13725, "africaview.js:48 function"},
{(const void*)w13782, "stalls.js:14 function"},
{(const void*)w13784, "stalls.js:16 function"},
{(const void*)w13856, "africamarket.js:41 function"},
{(const void*)w13860, "africamarket.js:44 function"},
{(const void*)w13961, "asiaview.js:218 bank4"},
{(const void*)w14008, "asiaview.js:328 function"},
{(const void*)w14093, "asiaplaces.js:25 knolls"},
{(const void*)w14147, "asiaplaces.js:199 palmmill"},
{(const void*)w14156, "asiaplaces.js:210 nightmarket"},
{(const void*)w14370, "africa.js:131 species"},
{(const void*)w14495, "asia.js:78 ground"},
{(const void*)w14513, "floridaview.js:12 begin"},
{(const void*)w14514, "floridaview.js:12 small6"},
{(const void*)f14563, "floridaview.js:146 w"},
{(const void*)f14572, "floridaview.js:157 rocket2"},
{(const void*)w14632, "floridaview.js:233 beachcart"},
{(const void*)w14637, "floridaview.js:240 icecream"},
{(const void*)w14755, "floridaplaces.js:161 function"},
{(const void*)w14757, "floridaplaces.js:163 cigarworks"},
{(const void*)f14787, "floridaplaces.js:197 edge7"},
{(const void*)w14808, "floridaplaces.js:211 dryport"},
{(const void*)f14816, "floridaplaces.js:222 axle"},
{(const void*)w14942, "florida.js:46 function"},
{(const void*)w15068, "moonstamp.js:70 low"},
{(const void*)w15148, "moontown.js:92 statue"},
{(const void*)w15181, "mooncity.js:8 flow"},
{(const void*)w15214, "mooncity.js:92 lookOf5"},
{(const void*)w15349, "moonstation.js:52 function"},
{(const void*)w15408, "dreamview.js:118 function"},
{(const void*)w15576, "japantokyo.js:87 mirror8"},
{(const void*)w15579, "japantokyo.js:137 office"},
{(const void*)w15584, "japantokyo.js:153 function"},
{(const void*)w15606, "japantokyo.js:230 function"},
{(const void*)w15629, "japansights.js:23 konbini"},
{(const void*)w15633, "japansights.js:62 bath2"},
{(const void*)w15688, "japanplaces.js:68 brewery"},
{(const void*)w16122, "roofs.js:73 plane"},
{(const void*)w16156, "gallery.js:6 roofed"},
{(const void*)w16163, "rails.js:15 function"},
{(const void*)f16174, "rails.js:28 end2"},
{(const void*)w16281, "sites.js:96 cart"},
{(const void*)w16352, "sites.js:206 up"},
{(const void*)w16445, "close.js:19 function"},
{(const void*)w16448, "close.js:22 make"},
{(const void*)w16562, "moon.js:112 function"},
{(const void*)w16570, "moon.js:116 function"},
{(const void*)w16636, "moon.js:157 function"},
{(const void*)w16653, "moon.js:160 avenue"},
{(const void*)w16656, "moon.js:161 function"},
{(const void*)w16782, "houses.js:8 function"},
{(const void*)f16829, "loose.js:23 h4"},
{(const void*)w16831, "loose.js:27 wallAt"},
{(const void*)w16857, "meet.js:14 near11"},
{(const void*)w16932, "scene.js:85 even"},
{(const void*)w16973, "scene.js:164 whole"},
{(const void*)f16978, "scene.js:172 one11"},
{(const void*)w16982, "scene.js:180 leafy"},
{(const void*)w17017, "scene.js:207 function"},
{(const void*)w17020, "scene.js:207 function"},
{(const void*)f17025, "scene.js:210 U3"},
{(const void*)w17036, "scene.js:221 function"},
{(const void*)w17096, "scene.js:278 function"},
{(const void*)f17134, "scene.js:305 W9"},
{(const void*)w17281, "sky.js:77 bolt"},
{(const void*)w17404, "maker.js:7 tex"},
{(const void*)w17444, "mirror.js:24 end"},
{(const void*)w17504, "moonview.js:23 function"},
{(const void*)w17751, "view.js:136 eaves_"},
{(const void*)w17803, "cab.js:28 function"},
{(const void*)w17810, "cab.js:47 function"},
{(const void*)w17853, "glass.js:84 pearls"},
{(const void*)w17974, "scene.js:331 settles"},
{(const void*)w18045, "scene.js:611 function"},
{(const void*)f18059, "scene.js:644 Y"},
{(const void*)w18078, "crash.js:25 stand"},
{(const void*)w18131, "ride.js:29 draw"},
{(const void*)w18237, "profile.js:12 now"},
{(const void*)w18295, "garage.js:72 function"},
{(const void*)w18305, "garage.js:89 saw"},
{(const void*)w18373, "wheel.js:29 push"},
{(const void*)w18429, "courses.js:44 grid"},
{(const void*)w18604, "crowd.js:310 function"},
{(const void*)w18636, "surroundlife.js:34 function"},
{(const void*)w18743, "surroundlife.js:147 function"},
{(const void*)w18865, "surround.js:64 function"},
{(const void*)w18987, "surround.js:186 function"},
{(const void*)w19125, "station.js:151 fetch"},
{(const void*)w19139, "station.js:169 shape"},
{(const void*)w19277, "announcer.js:99 function"},
{(const void*)w19377, "stage.js:164 clock"},
{(const void*)w19394, "venue.js:35 only"},
{(const void*)f19493, "venue.js:164 seen4"},
{(const void*)w19559, "roaddock.js:30 pass"},
{(const void*)w19623, "reins.js:8 constructor"},
{(const void*)w19661, "jolt.js:16 constructor"},
{(const void*)w19682, "tour.js:27 function"},
{(const void*)w19704, "tour.js:67 giveUp"},
{(const void*)f19791, "tour.js:258 peak3"}, {(const void*)w19791, "tour.js:258 peak3"},
{(const void*)f19802, "tour.js:291 wide_"},
{(const void*)w19849, "hello.js:19 function"},
{(const void*)f19894, "hello.js:73 X"},
{(const void*)w19918, "pad.js:35 no"},
{(const void*)w20158, "story.js:240 only"},
{(const void*)w20244, "story.js:371 log"},
{(const void*)w20260, "story.js:404 log"},
{(const void*)w20262, "story.js:410 tease"},
{(const void*)w20265, "story.js:415 none"},
{(const void*)w20291, "story.js:446 lines"},
{(const void*)w20333, "roadwords.js:32 ok"},
{(const void*)w20394, "career.js:194 known3"},
{(const void*)w20480, "career.js:350 jobsNow"},
{(const void*)w20625, "career.js:558 function"},
{(const void*)w20777, "career.js:956 ch"},
{(const void*)w20781, "career.js:963 paid"},
{(const void*)w20834, "career.js:1014 function"},
{(const void*)w20865, "career.js:1026 function"},
{(const void*)w20875, "career.js:1029 function"},
{(const void*)f20888, "career.js:1043 one11"},
{(const void*)w21061, "shoprudy.js:72 function"},
{(const void*)w21189, "shopunder.js:23 function"},
{(const void*)w21206, "shopollie.js:36 function"},
{(const void*)w21287, "shopollie.js:149 haul3"},
{(const void*)w21298, "shopollie.js:178 function"},
{(const void*)w21326, "shopollie.js:184 function"},
{(const void*)w21337, "shopollie.js:191 function"},
{(const void*)w21350, "shophome.js:1 LIVE"},
{(const void*)w21355, "shophome.js:1 act"},
{(const void*)w21368, "shophome.js:1 things"},
{(const void*)w21382, "shopdrive.js:1 state"},
{(const void*)w21392, "shopdrive.js:25 key5"},
{(const void*)w21428, "shophome.js:5 rng5"},
{(const void*)w21484, "shophome.js:92 function"},
{(const void*)w21487, "shophome.js:93 function"},
{(const void*)w21545, "shophome.js:138 at"},
{(const void*)w21594, "shopshed.js:54 function"},
{(const void*)w21639, "shopshed.js:101 function"},
{(const void*)w21706, "shopacts.js:10 nuts"},
{(const void*)w21779, "shoplife.js:30 function"},
{(const void*)w21874, "shopvoice.js:40 function"},
{(const void*)w21886, "shopvoice.js:68 function"},
{(const void*)w21933, "shopsound.js:66 hold"},
{(const void*)w22000, "shop.js:79 paint"},
{(const void*)w22087, "shopview.js:50 label"},
{(const void*)w22248, "firstplaces.js:79 function"},
{(const void*)w22277, "firstplaces.js:120 over"},
{(const void*)w22522, "lastweek.js:77 function"},
{(const void*)w22609, "weekcard.js:107 function"},
{(const void*)w22642, "weekcard.js:128 back"},
{(const void*)w22725, "weekcard.js:182 function"},
{(const void*)w22794, "storyart.js:37 function"},
{(const void*)w22924, "storyart.js:124 over"},
{(const void*)w22931, "storyart.js:129 back"},
{(const void*)w23018, "storyart.js:178 live"},
{(const void*)w23056, "storyart.js:191 what"},
{(const void*)w23156, "storyart.js:228 live"},
{(const void*)w23176, "storyart.js:244 constructor"},
{(const void*)w23344, "roadcards.js:80 last"},
{(const void*)w23352, "roadcards.js:82 back"},
{(const void*)w23384, "roadcards.js:110 constructor"},
{(const void*)w23420, "careerview.js:72 scene"},
{(const void*)w23489, "careerview.js:156 shelf"},
{(const void*)w23503, "careerview.js:173 function"},
{(const void*)w23530, "careerview.js:205 function"},
{(const void*)w23597, "careerview.js:265 function"},
{(const void*)w23623, "storyvoice.js:17 load"},
{(const void*)w23632, "storyvoice.js:26 on14"},
{(const void*)f23712, "main.js:233 slide4"},
{(const void*)w23716, "main.js:236 function"},
{(const void*)w23736, "main.js:270 live2"},
{(const void*)w23815, "main.js:315 function"},
{(const void*)g23857, "main.js:373 tiltNow"}, {(const void*)w23857, "main.js:373 tiltNow"},
{(const void*)w23893, "main.js:400 function"},
{(const void*)w24030, "main.js:506 function"},
{(const void*)w24126, "main.js:591 function"},
{(const void*)w24242, "main.js:782 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
