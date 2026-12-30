#include "game.hpp"
// function 11490
Value w184(const Call& c) { (void)c;   const Value c2_8402 = c.fn->held_()[0];  Value p_8461 = c[0]; Value i_8462 = c[1]; 
return ({ const Value t2246 = c2_8402; const Value t2247 = element(t2246, (truthy(i_8462) ? TX(102) : TX(103))); ({ const Value t2248[] = {element(p_8461, 2.0), element(p_8461, 3.0)}; call(t2247, t2246, t2248, uint32_t(2)); }); });
}
// down5 19068
Value f306(Value x2_9557, Value Hb_9494, Box* peak3_9500, Box* top2_9501, Value run9_9553) { Globals& G = *now_; 
return add(Hb_9494, Value(({ double t4763 = (num(peak3_9500->v) - num(Hb_9494)); (t4763 * num(({ const Value t4760[] = {Value(({ double t4762 = (num(({ Value t4761 = top2_9501->v; add(t4761, element(run9_9553, 1.0)); })) - num(x2_9557)); (t4762 / num(element(run9_9553, 1.0))); }))}; call(G.clamp4_220, undefined, t4760, uint32_t(1)); }))); })));
}
// function 19262
Value w329(const Call& c) { (void)c;     Value o_9683 = c[0]; 
return get(o_9683, NM(436), SITE(3051));
}
// function 19370
Value w350(const Call& c) { (void)c;     Value i_9749 = c[0]; 
return Value(equal(get(i_9749, NM(56), SITE(3084)), TX(47)));
}
// each4 19587
Value f434(double a2_10010, Value b_10011, Value f3_10012, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value c2_10013 = f405(Value(a2_10010), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456);
while (true) {
{
(void)({ const Value t5297[] = {c2_10013}; call(f3_10012, undefined, t5297, uint32_t(1)); });
if (less(get(c2_10013, NM(75), SITE(3398)), b_10011, 3)) {
break;
}
(void)(c2_10013 = f405(add(get(c2_10013, NM(75), SITE(3399)), Value(0.01)), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
}
}
return undefined;
}
// function 25584
Value w560(const Call& c) { (void)c;   const Value q2_11009 = c.fn->held_()[0]; const Value c2_10974 = c.fn->held_()[1]; const Value X_11007 = c.fn->held_()[2]; const double Y_11008 = num(c.fn->held_()[3]);  const Value t7767 = listOf(c[0]); Value a2_11010 = element(t7767, 0.0); Value b_11011 = element(t7767, 1.0); Value i_11012 = c[1]; 
Value n3_11013 = element(q2_11009, ({ Value t7768 = add(i_11012, Value(1.0)); Jmod(num(t7768), num(lengthOf(q2_11009, SITE(5306)))); }));
if (!truthy(i_11012)) {
(void)({ const Value t7769 = c2_10974; ({ const Value t7770[] = {add(X_11007, Value((num(add(a2_11010, element(n3_11013, 0.0))) / 2.0))), Value((Y_11008 + (num(add(b_11011, element(n3_11013, 1.0))) / 2.0)))}; invoke(t7769, NM(166), SITE(5307), t7770, uint32_t(2)); }); });
} else {
(void)({ const Value t7771 = c2_10974; ({ const Value t7772[] = {add(X_11007, a2_11010), add(Value(Y_11008), b_11011), add(X_11007, Value((num(add(a2_11010, element(n3_11013, 0.0))) / 2.0))), Value((Y_11008 + (num(add(b_11011, element(n3_11013, 1.0))) / 2.0)))}; invoke(t7771, NM(212), SITE(5308), t7772, uint32_t(4)); }); });
}
return undefined;
}
// harp 25858
Value w628(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1]; const Value area5_10980 = c.fn->held_()[2];   
return ({ Value t8081 = add(element(S37_10982, 0.0), Value(0.12)); Value t8082 = add(element(S37_10982, 1.0), Value(0.13)); f555(t8081, t8082, 0.06, 0.045, ({ const Value t8080[] = {TX(385)}; call(tint4_10977, undefined, t8080, uint32_t(1)); }), undefined, area5_10980); });
}
// leg3 28762
Value f739(double i_11904, bool far7_11905, Value q2_11893, Value o_11892, Value c2_11887, Box* m3_11891, bool step4_11895, bool big3_11896) { 
const Value t11665 = listOf(element(get(q2_11893, NM(131), SITE(7474)), i_11904)); Value X_11906 = element(t11665, 0.0); Value H6_11907 = element(t11665, 1.0); Value T4_11908 = element(t11665, 2.0);
if (truthy(get(o_11892, NM(764), SITE(7475)))) {
return undefined;
}
if (truthy(({ const Value t11666 = get(o_11892, NM(762), SITE(7476)); !truthy(t11666) ? t11666 : Value((i_11904 < 2.0)); }))) {
{
(void)(H6_11907 = Value(({ Value t11667 = H6_11907; (num(t11667) * (1.0 - (0.42 * num(get(o_11892, NM(762), SITE(7477)))))); })));
(void)(X_11906 = add(X_11906, Value(0.05)));
}
}
if (truthy(({ const Value t11668 = get(o_11892, NM(645), SITE(7478)); !truthy(t11668) ? t11668 : Value((i_11904 == 1.0)); }))) {
{
(void)({ const Value t11669 = c2_11887; invoke(t11669, NM(159), SITE(7479), nullptr, uint32_t(0)); });
(void)({ const Value t11670 = c2_11887; ({ const Value t11671[] = {X_11906, H6_11907}; invoke(t11670, NM(166), SITE(7480), t11671, uint32_t(2)); }); });
(void)({ const Value t11672 = c2_11887; ({ const Value t11673[] = {Value(({ Value t11674 = X_11906; (num(t11674) - (0.3 * num(H6_11907))); })), Value((num(H6_11907) * 1.08))}; invoke(t11672, NM(165), SITE(7481), t11673, uint32_t(2)); }); });
(void)({ const Value t11675 = c2_11887; ({ const Value t11676[] = {Value(({ Value t11677 = X_11906; (num(t11677) - (0.72 * num(H6_11907))); })), Value((num(H6_11907) * 0.72))}; invoke(t11675, NM(165), SITE(7482), t11676, uint32_t(2)); }); });
(void)({ const Value t11678 = get(o_11892, NM(161), SITE(7483)); set(c2_11887, NM(158), t11678, SITE(7484)); t11678; });
(void)({ const double t11679 = Jmax(num(T4_11908), (1.1 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11679), SITE(7485)); t11679; });
(void)({ const Value t11680 = c2_11887; invoke(t11680, NM(163), SITE(7486), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_11909 = (step4_11895 ? ({ Value t11681 = get(o_11892, NM(111), SITE(7487)); add(t11681, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_11904) & i32(3.0)))); }) : Value(0.0)); double sw_11910 = (step4_11895 ? ((std::sin(num(a2_11909)) * num(H6_11907)) * 0.3) : 0.0); double up6_11911 = (step4_11895 ? ((Jmax(0.0, std::cos(num(a2_11909))) * num(H6_11907)) * 0.12) : 0.0); Value kx2_11912 = ({ Value t11683 = add(X_11906, Value((sw_11910 * 0.45))); add(t11683, Value(({ double t11682 = (((i_11904 < 2.0) && less(lengthOf(get(q2_11893, NM(131), SITE(7488)), SITE(7489)), Value(2.0), 1)) ? (-0.05) : 0.02); (t11682 * num(H6_11907)); }))); });
(void)({ const Value t11684 = c2_11887; invoke(t11684, NM(159), SITE(7490), nullptr, uint32_t(0)); });
(void)({ const Value t11685 = c2_11887; ({ const Value t11686[] = {X_11906, H6_11907}; invoke(t11685, NM(166), SITE(7491), t11686, uint32_t(2)); }); });
(void)({ const Value t11687 = c2_11887; ({ const Value t11688[] = {kx2_11912, Value(((num(H6_11907) * 0.5) + up6_11911))}; invoke(t11687, NM(165), SITE(7492), t11688, uint32_t(2)); }); });
(void)({ const Value t11689 = c2_11887; ({ const Value t11690[] = {add(X_11906, Value(sw_11910)), Value((up6_11911 + 0.01))}; invoke(t11689, NM(165), SITE(7493), t11690, uint32_t(2)); }); });
(void)({ const Value t11692 = (far7_11905 ? ({ const Value t11691 = get(o_11892, NM(315), SITE(7494)); truthy(t11691) ? t11691 : get(o_11892, NM(161), SITE(7495)); }) : get(o_11892, NM(161), SITE(7496))); set(c2_11887, NM(158), t11692, SITE(7497)); t11692; });
(void)({ const double t11693 = Jmax(num(T4_11908), (1.1 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11693), SITE(7498)); t11693; });
(void)({ const Value t11694 = c2_11887; invoke(t11694, NM(163), SITE(7499), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11695 = get(o_11892, NM(641), SITE(7500)); !truthy(t11695) ? t11695 : Value(big3_11896); }))) {
{
(void)({ const Value t11696 = c2_11887; invoke(t11696, NM(159), SITE(7501), nullptr, uint32_t(0)); });
(void)({ const Value t11697 = c2_11887; ({ const Value t11698[] = {add(X_11906, Value(sw_11910)), Value((up6_11911 + 0.012))}; invoke(t11697, NM(166), SITE(7502), t11698, uint32_t(2)); }); });
(void)({ const Value t11699 = c2_11887; ({ const Value t11700[] = {add(X_11906, Value(sw_11910)), Value((up6_11911 + (0.16 * num(H6_11907))))}; invoke(t11699, NM(165), SITE(7503), t11700, uint32_t(2)); }); });
(void)({ const Value t11701 = get(get(o_11892, NM(641), SITE(7504)), NM(776), SITE(7505)); set(c2_11887, NM(158), t11701, SITE(7506)); t11701; });
(void)({ const double t11702 = (Jmax(num(T4_11908), (1.1 / num(m3_11891->v))) * 1.25); set(c2_11887, NM(162), Value(t11702), SITE(7507)); t11702; });
(void)({ const Value t11703 = c2_11887; invoke(t11703, NM(163), SITE(7508), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29986
Value w790(const Call& c) { (void)c;   const Value x_12286 = c.fn->held_()[0]; const double w_12288 = num(c.fn->held_()[1]);  Value y_12289 = c[0]; 
return listed({listed({x_12286, y_12289}), listed({add(x_12286, Value(w_12288)), y_12289})});
}
// poly 30195
Value w814(const Call& c) { (void)c; Value self = c.self;  const Value c2_12408 = c.fn->held_()[0]; const Value css12_12410 = c.fn->held_()[1]; const Value ink_12406 = c.fn->held_()[2];  Value p_12433 = c[0]; Value fill_12434 = c[1]; Value t12806 = c[2]; if (t12806.undef()) t12806 = Value(true); Value stroke_12435 = t12806; Value t12807 = c[3]; if (t12807.undef()) t12807 = Value(1.0); Value al_12436 = t12807; 
(void)({ const Value t12808 = c2_12408; invoke(t12808, NM(159), SITE(8209), nullptr, uint32_t(0)); });
(void)({ const Value t12809 = p_12433; ({ const Value t12810[] = {Value(function(w815, "", 2, {c2_12408, self}, 2))}; invoke(t12809, NM(21), SITE(8210), t12810, uint32_t(1)); }); });
(void)({ const Value t12811 = c2_12408; invoke(t12811, NM(164), SITE(8211), nullptr, uint32_t(0)); });
if (truthy(fill_12434)) {
{
(void)({ const Value t12813 = ({ const Value t12812[] = {fill_12434, al_12436}; call(css12_12410, undefined, t12812, uint32_t(2)); }); set(c2_12408, NM(25), t12813, SITE(8212)); t12813; });
(void)({ const Value t12814 = c2_12408; invoke(t12814, NM(161), SITE(8213), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12435)) {
{
(void)({ const Value t12815 = ink_12406; set(c2_12408, NM(158), t12815, SITE(8214)); t12815; });
(void)({ const double t12816 = 1.0; set(c2_12408, NM(162), Value(t12816), SITE(8215)); t12816; });
(void)({ const Value t12817 = c2_12408; invoke(t12817, NM(163), SITE(8216), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30813
Value w836(const Call& c) { Globals& G = *now_; (void)c;   const Value K_12539 = c.fn->held_()[0]; const double z_12546 = num(c.fn->held_()[1]); const Value i_12540 = c.fn->held_()[2]; const Value s2_12542 = c.fn->held_()[3]; const Value x_12547 = c.fn->held_()[4]; const double px3_12549 = num(c.fn->held_()[5]); const Value ahead3_12544 = c.fn->held_()[6]; const Value near13_12548 = c.fn->held_()[7]; const Value c2_12545 = c.fn->held_()[8]; const Value me_12541 = c.fn->held_()[9];   
double m3_12550 = ({ Value t13083 = get(K_12539, NM(181), SITE(8394)); (num(t13083) / num(add(Value(z_12546), get(K_12539, NM(285), SITE(8395))))); }); Value sx_12552 = add(Value((num(s2_12542) - num(get(i_12540, NM(77), SITE(8396))))), x_12547); Value a2_12553 = f837(Value((px3_12549 + 0.4)), 1.4, get(G.AT_1053, NM(878), SITE(8397)), K_12539, i_12540); Value b_12554 = (truthy(ahead3_12544) ? f837(add(sx_12552, Value(0.98)), 0.9, Value(z_12546), K_12539, i_12540) : f837(add(sx_12552, Value(0.1)), 0.86, Value(16.8), K_12539, i_12540)); Value mid5_12555 = (truthy(ahead3_12544) ? f837(add(sx_12552, Value(0.1)), (-0.35), Value(z_12546), K_12539, i_12540) : f837(Value((num(add(Value(px3_12549), sx_12552)) / 2.0)), 0.15, Value(17.4), K_12539, i_12540));
if (truthy(ahead3_12544)) {
{
Value q2_12562 = f837(Value(((num(sx_12552) - 0.55) - num(near13_12548))), 1.3, Value(z_12546), K_12539, i_12540);
(void)({ const Value t13084 = element(q2_12562, 0.0); put(a2_12553, Value(0.0), t13084); t13084; });
(void)({ const Value t13085 = element(q2_12562, 1.0); put(a2_12553, Value(1.0), t13085); t13085; });
}
}
(void)({ const Value t13088 = ({ const Value t13086 = K_12539; ({ const Value t13087[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t13086, NM(233), SITE(8398), t13087, uint32_t(1)); }); }); set(c2_12545, NM(158), t13088, SITE(8399)); t13088; });
(void)({ const double t13089 = Jmax(1.2, (0.07 * m3_12550)); set(c2_12545, NM(162), Value(t13089), SITE(8400)); t13089; });
if (equal(get(me_12541, NM(520), SITE(8401)), TX(657))) {
{
(void)({ const Value t13090 = c2_12545; invoke(t13090, NM(159), SITE(8402), nullptr, uint32_t(0)); });
(void)({ const Value t13091 = c2_12545; ({ Arr* t13092 = array(1); spread(t13092, a2_12553); const Value t13092r = invoke(t13091, NM(166), SITE(8403), t13092->a, uint32_t(t13092->n)); keep(t13092); t13092r; }); });
(void)({ const Value t13093 = c2_12545; ({ Arr* t13094 = array(2); spread(t13094, mid5_12555); spread(t13094, b_12554); const Value t13094r = invoke(t13093, NM(212), SITE(8404), t13094->a, uint32_t(t13094->n)); keep(t13094); t13094r; }); });
(void)({ const Value t13095 = c2_12545; invoke(t13095, NM(163), SITE(8405), nullptr, uint32_t(0)); });
}
}
const Value t13096 = listOf(f837(add(sx_12552, Value(0.55)), 0.0, Value(z_12546), K_12539, i_12540)); Value X_12556 = element(t13096, 0.0); Value Y_12557 = element(t13096, 1.0); Value tint4_12558 = Value(function(w838, "tint4", 1, {K_12539}, 2));
(void)f523(c2_12545, X_12556, Y_12557, Value(m3_12550), ({ Obj* t13097 = object(7); t13097->put(NM(113), (equal(get(me_12541, NM(520), SITE(8406)), TX(657)) ? TX(657) : TX(60))); t13097->put(NM(114), Value((truthy(ahead3_12544) ? 1.0 : (-1.0)))); t13097->put(NM(123), get(K_12539, NM(123), SITE(8407))); copyInto(t13097, G.DRIVER_1078); copyInto(t13097, ((equal(get(get(get(K_12539, NM(119), SITE(8408)), NM(78), SITE(8409)), NM(49), SITE(8410)), TX(55)) && !truthy(({ const Value t13100 = get(get(K_12539, NM(119), SITE(8411)), NM(78), SITE(8412)); ({ const Value t13101[] = {get(K_12539, NM(119), SITE(8413)), get(i_12540, NM(77), SITE(8414))}; invoke(t13100, NM(886), SITE(8415), t13101, uint32_t(2)); }); }))) ? ({ const Value t13098[] = {K_12539, ({ Obj* t13099 = object(2); copyInto(t13099, G.DRIVER_1078); t13099->put(NM(56), TX(633)); Value{t13099}; })}; call(G.outfit_1038, undefined, t13098, uint32_t(2)); }) : Value(0.0))); t13097->put(NM(291), tint4_12558); t13097->put(NM(48), ({ const Value t13102 = K_12539; ({ const Value t13103[] = {({ const Value t13104 = K_12539; ({ const Value t13105[] = {get(K_12539, NM(48), SITE(8416)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t13104, NM(234), SITE(8417), t13105, uint32_t(3)); }); }), Value(0.85)}; invoke(t13102, NM(233), SITE(8418), t13103, uint32_t(2)); }); })); Value{t13097}; }));
return undefined;
}
// table2 31135
Value f886(Value B12_12790, Value look7_12791, Value P14_12792, Value x_12793, Value r_12794) { 
Value w_12795 = ({ const Value t13614[] = {get(look7_12791, NM(621), SITE(8760))}; call(P14_12792, undefined, t13614, uint32_t(1)); }); Value leg3_12796 = ({ const Value t13615[] = {({ const Value t13616 = get(look7_12791, NM(621), SITE(8761)); ({ const Value t13617[] = {Value(function(w887, "", 1, {}, 2))}; invoke(t13616, NM(16), SITE(8762), t13617, uint32_t(1)); }); })}; call(P14_12792, undefined, t13615, uint32_t(1)); });
for (Walk t13618(listed({Value((-1.0)), Value(1.0)})); t13618.next();) { Value q2_12798 = t13618.now();
{
(void)({ const Value t13619 = B12_12790; ({ const Value t13620[] = {Value((num(add(x_12793, Value((num(q2_12798) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_12795}; invoke(t13619, NM(214), SITE(8763), t13620, uint32_t(5)); }); });
(void)({ const Value t13621 = B12_12790; ({ const Value t13622[] = {Value((num(add(x_12793, Value((num(q2_12798) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_12796, Value(false)}; invoke(t13621, NM(214), SITE(8764), t13622, uint32_t(6)); }); });
(void)({ const Value t13623 = B12_12790; ({ const Value t13624[] = {add(add(x_12793, Value((num(q2_12798) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_12796, Value(false)}; invoke(t13623, NM(214), SITE(8765), t13624, uint32_t(6)); }); });
}
}
(void)({ const Value t13625 = B12_12790; ({ const Value t13626[] = {Value((num(x_12793) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_12795}; invoke(t13625, NM(214), SITE(8766), t13626, uint32_t(5)); }); });
(void)({ const Value t13627 = B12_12790; ({ const Value t13628[] = {Value((num(x_12793) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_12796, Value(false)}; invoke(t13627, NM(214), SITE(8767), t13628, uint32_t(6)); }); });
(void)({ const Value t13629 = B12_12790; ({ const Value t13630[] = {add(x_12793, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_12796, Value(false)}; invoke(t13629, NM(214), SITE(8768), t13630, uint32_t(6)); }); });
(void)({ r_12794; undefined; });
return undefined;
}
// function 31572
Value w916(const Call& c) { (void)c;   const Value S37_12899 = c.fn->held_()[0];  Value a2_12901 = c[0]; Value i_12902 = c[1]; 
return ({ const Value t14286 = a2_12901; ({ const Value t14287[] = {add(Value((num(get(S37_12899, NM(7), SITE(9073))) - 1.5)), i_12902), get(S37_12899, NM(108), SITE(9074))}; invoke(t14286, NM(918), SITE(9075), t14287, uint32_t(2)); }); });
}
// function 31707
Value w950(const Call& c) { (void)c;   const Value L3_12960 = c.fn->held_()[0];  Value a2_12969 = c[0]; Value i_12970 = c[1]; 
(void)({ const double t14587 = 1.0; set(a2_12969, NM(114), Value(t14587), SITE(9272)); t14587; });
(void)({ const Value t14589 = ({ const Value t14588 = element(element(L3_12960, i_12970), 1.0); set(a2_12969, NM(458), t14588, SITE(9273)); t14588; }); set(a2_12969, NM(113), t14589, SITE(9274)); t14589; });
return undefined;
}
// function 31726
Value w954(const Call& c) { (void)c;   const Value c2_12963 = c.fn->held_()[0];   
return ({ const Value t14611 = c2_12963; ({ const Value t14612[] = {Value(function(w955, "", 1, {}, 2))}; invoke(t14611, NM(304), SITE(9288), t14612, uint32_t(1)); }); });
}
// function 31920
static Sleeper g984(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13031 = c[0]; 
Value s2_13032 = ({ const Value t15018 = S37_13031; ({ const Value t15019[] = {TX(12), TX(9)}; invoke(t15018, NM(919), SITE(9564), t15019, uint32_t(2)); }); }); Value a2_13033 = ({ const Value t15020 = S37_13031; ({ const Value t15021[] = {TX(718), s2_13032}; invoke(t15020, NM(920), SITE(9565), t15021, uint32_t(2)); }); }); Value b_13034 = ({ const Value t15022 = S37_13031; ({ const Value t15023[] = {TX(1003), get(a2_13033, NM(7), SITE(9566)), Value((num(get(S37_13031, NM(108), SITE(9567))) - 0.02))}; invoke(t15022, NM(927), SITE(9568), t15023, uint32_t(3)); }); }); double d_13035 = (equal(s2_13032, TX(12)) ? 1.0 : (-1.0));
(void)({ const Value t15025 = ({ const Value t15024 = TX(1004); set(a2_13033, NM(458), t15024, SITE(9569)); t15024; }); set(a2_13033, NM(113), t15025, SITE(9570)); t15025; });
(void)({ const double t15026 = 0.12; set(a2_13033, NM(635), Value(t15026), SITE(9571)); t15026; });
(void)({ const Value t15027 = S37_13031; ({ const Value t15028[] = {TX(1004), Value((-20.0)), a2_13033}; invoke(t15027, NM(902), SITE(9572), t15028, uint32_t(3)); }); });
Value roll4_13036 = Value(function(w985, "roll4", 1, {a2_13033, Value(d_13035), S37_13031, b_13034}, 0));
(void)(co_await Each{({ const Value t15029[] = {get(S37_13031, NM(7), SITE(9573))}; call(roll4_13036, undefined, t15029, uint32_t(1)); })});
double t_13037 = 0.0;
Value good_13038 = ({ const Value t15030 = S37_13031; ({ const Value t15031[] = {Value(0.65)}; invoke(t15030, NM(221), SITE(9574), t15031, uint32_t(1)); }); });
while ((t_13037 < 1.0)) {
{
(void)(t_13037 = ({ double t15032 = t_13037; (t15032 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15033 = a2_13033; const Value t15035 = get(t15033, NM(7), SITE(9575)); const Value t15036 = add(t15035, Value((d_13035 * 0.035))); set(t15033, NM(7), t15036, SITE(9576)); t15036; });
(void)({ const Value t15037 = get(a2_13033, NM(7), SITE(9577)); set(b_13034, NM(7), t15037, SITE(9578)); t15037; });
(void)({ const double t15039 = (0.12 + ({ double t15038 = (2.2 * t_13037); (t15038 * (1.0 - t_13037)); })); set(a2_13033, NM(635), Value(t15039), SITE(9579)); t15039; });
(void)({ const double t15041 = Jmax(0.0, ({ double t15040 = (1.9 * t_13037); (t15040 * (1.0 - t_13037)); })); set(b_13034, NM(635), Value(t15041), SITE(9580)); t15041; });
}
}
(void)({ const double t15042 = 0.0; set(b_13034, NM(635), Value(t15042), SITE(9581)); t15042; });
(void)({ const double t15043 = 0.12; set(a2_13033, NM(635), Value(t15043), SITE(9582)); t15043; });
if (!truthy(good_13038)) {
{
(void)({ const double t15044 = 0.0; set(a2_13033, NM(635), Value(t15044), SITE(9583)); t15044; });
(void)({ const double t15045 = 0.0; set(a2_13033, NM(458), Value(t15045), SITE(9584)); t15045; });
(void)({ const Value t15046 = S37_13031; ({ const Value t15047[] = {TX(967), Value((-14.0)), a2_13033}; invoke(t15046, NM(902), SITE(9585), t15047, uint32_t(3)); }); });
(void)({ const Value t15048 = b_13034; const Value t15050 = get(t15048, NM(7), SITE(9586)); const Value t15051 = add(t15050, Value((d_13035 * 1.5))); set(t15048, NM(7), t15051, SITE(9587)); t15051; });
(void)(co_await Each{({ const Value t15052 = a2_13033; ({ const Value t15053[] = {TX(1005), Value(2.2)}; invoke(t15052, NM(922), SITE(9588), t15053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15054 = a2_13033; ({ const Value t15055[] = {TX(686), Value(2.0)}; invoke(t15054, NM(922), SITE(9589), t15055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15056 = a2_13033; ({ const Value t15057[] = {get(b_13034, NM(7), SITE(9590)), get(S37_13031, NM(108), SITE(9591))}; invoke(t15056, NM(918), SITE(9592), t15057, uint32_t(2)); }); })});
(void)({ const double t15058 = 0.12; set(a2_13033, NM(635), Value(t15058), SITE(9593)); t15058; });
(void)({ const Value t15060 = ({ const Value t15059 = TX(1004); set(a2_13033, NM(458), t15059, SITE(9594)); t15059; }); set(a2_13033, NM(113), t15060, SITE(9595)); t15060; });
}
} else {
if (truthy(({ const Value t15061 = S37_13031; ({ const Value t15062[] = {Value(0.4)}; invoke(t15061, NM(221), SITE(9596), t15062, uint32_t(1)); }); }))) {
(void)({ const Value t15063 = S37_13031; ({ const Value t15064[] = {TX(791), Value((-22.0)), a2_13033}; invoke(t15063, NM(902), SITE(9597), t15064, uint32_t(3)); }); });
}
}
(void)({ const Value t15065 = S37_13031; ({ const Value t15066[] = {TX(1004), Value((-20.0)), a2_13033}; invoke(t15065, NM(902), SITE(9598), t15066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15067[] = {((d_13035 > 0.0) ? add(element(get(S37_13031, NM(322), SITE(9599)), 1.0), Value(2.0)) : Value((num(element(get(S37_13031, NM(322), SITE(9600)), 0.0)) - 2.0)))}; call(roll4_13036, undefined, t15067, uint32_t(1)); })});
co_return undefined;
}
Value w984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32131
Value w1020(const Call& c) { (void)c;     Value a2_13108 = c[0]; 
return ({ const Value t15472 = ({ 0.0; undefined; }); set(a2_13108, NM(57), t15472, SITE(9887)); t15472; });
}
// function 32501
Value w1085(const Call& c) { (void)c;   const Value S37_13238 = c.fn->held_()[0];  Value a2_13242 = c[0]; Value i_13243 = c[1]; 
return ({ const Value t16341 = a2_13242; ({ const Value t16342[] = {element(listed({TX(955), TX(675), TX(674)}), i_13243), ({ const Value t16343 = S37_13238; ({ const Value t16344[] = {Value(9.0), Value(14.0)}; invoke(t16343, NM(115), SITE(10474), t16344, uint32_t(2)); }); }), made(SHAPE(104), {element(listed({TX(546), TX(676), TX(694)}), i_13243)})}; invoke(t16341, NM(922), SITE(10475), t16342, uint32_t(3)); }); });
}
// function 32515
static Sleeper g1088(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13247 = c[0]; 
const Value t16362 = listOf(({ const Value t16359[] = {S37_13247, ({ const Value t16360 = S37_13247; ({ const Value t16361[] = {TX(39), TX(886), TX(672)}; invoke(t16360, NM(919), SITE(10485), t16361, uint32_t(3)); }); }), Value(2.0)}; call(G.group_1107, undefined, t16359, uint32_t(3)); })); Value a2_13248 = element(t16362, 0.0); Value b_13249 = element(t16362, 1.0);
(void)(co_await Each{({ const Value t16363 = S37_13247; ({ const Value t16364[] = {({ const Value t16365 = a2_13248; ({ const Value t16366[] = {add(get(S37_13247, NM(7), SITE(10486)), Value(0.5)), get(S37_13247, NM(108), SITE(10487))}; invoke(t16365, NM(918), SITE(10488), t16366, uint32_t(2)); }); }), ({ const Value t16367 = b_13249; ({ const Value t16368[] = {Value((num(get(S37_13247, NM(7), SITE(10489))) - 0.5)), get(S37_13247, NM(108), SITE(10490))}; invoke(t16367, NM(918), SITE(10491), t16368, uint32_t(2)); }); })}; invoke(t16363, NM(270), SITE(10492), t16364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16369 = a2_13248; ({ const Value t16370[] = {TX(470), Value(2.4)}; invoke(t16369, NM(922), SITE(10493), t16370, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16371 = S37_13247; ({ const Value t16372[] = {({ const Value t16373 = a2_13248; ({ const Value t16374[] = {TX(620), Value(5.0)}; invoke(t16373, NM(922), SITE(10494), t16374, uint32_t(2)); }); }), ({ const Value t16375 = b_13249; ({ const Value t16376[] = {TX(60), Value(5.0)}; invoke(t16375, NM(922), SITE(10495), t16376, uint32_t(2)); }); })}; invoke(t16371, NM(270), SITE(10496), t16372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16377 = S37_13247; ({ const Value t16378[] = {({ const Value t16379 = a2_13248; ({ const Value t16380[] = {TX(60), Value(2.0)}; invoke(t16379, NM(922), SITE(10497), t16380, uint32_t(2)); }); }), ({ const Value t16381 = b_13249; ({ const Value t16382[] = {TX(908), Value(1.7)}; invoke(t16381, NM(922), SITE(10498), t16382, uint32_t(2)); }); })}; invoke(t16377, NM(270), SITE(10499), t16378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16383[] = {S37_13247, a2_13248, b_13249, Value(10.0)}; call(G.chat_6073, undefined, t16383, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16384 = S37_13247; ({ const Value t16385[] = {({ const Value t16386 = a2_13248; ({ const Value t16387[] = {Value(1.0)}; invoke(t16386, NM(924), SITE(10500), t16387, uint32_t(1)); }); }), ({ const Value t16388 = b_13249; ({ const Value t16389[] = {Value(1.0)}; invoke(t16388, NM(924), SITE(10501), t16389, uint32_t(1)); }); })}; invoke(t16384, NM(270), SITE(10502), t16385, uint32_t(2)); }); })});
co_return undefined;
}
Value w1088(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1088(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33777
Value w1232(const Call& c) { (void)c;   const Value S37_13566 = c.fn->held_()[0];  Value q2_13570 = c[0]; Value i_13571 = c[1]; 
return ({ const Value t19082 = q2_13570; ({ const Value t19083[] = {Value((num(add(get(S37_13566, NM(7), SITE(12363)), Value(4.0))) - num(i_13571))), get(S37_13566, NM(108), SITE(12364)), made(SHAPE(191), {Value(true)})}; invoke(t19082, NM(918), SITE(12365), t19083, uint32_t(3)); }); });
}
// function 34758
static Sleeper g1338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13900 = c[0]; 
Value l_13901 = ({ const Value t21021[] = {S37_13900, listed({TX(886), TX(672), TX(721), TX(39)}), ({ const Value t21022 = S37_13900; ({ const Value t21023[] = {Value(2.0), Value(3.0)}; invoke(t21022, NM(919), SITE(13593), t21023, uint32_t(2)); }); })}; call(G.group3_1121, undefined, t21021, uint32_t(3)); });
(void)(co_await Each{({ const Value t21024 = S37_13900; ({ Arr* t21025 = array(1); spread(t21025, ({ const Value t21026 = l_13901; ({ const Value t21027[] = {Value(function(w1339, "", 2, {l_13901, S37_13900}, 2))}; invoke(t21026, NM(16), SITE(13594), t21027, uint32_t(1)); }); })); const Value t21025r = invoke(t21024, NM(270), SITE(13595), t21025->a, uint32_t(t21025->n)); keep(t21025); t21025r; }); })});
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36385
static Sleeper g1395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14103 = c[0]; 
const Value t22302 = listOf(({ const Value t22301[] = {S37_14103, TX(672), Value(2.0)}; call(G.group4_1136, undefined, t22301, uint32_t(3)); })); Value a2_14104 = element(t22302, 0.0); Value b_14105 = element(t22302, 1.0); Value t_14106 = ({ const Value t22303 = S37_14103; ({ const Value t22304[] = {TX(1323), Value((num(get(S37_14103, NM(7), SITE(14406))) - 1.8)), get(S37_14103, NM(108), SITE(14407))}; invoke(t22303, NM(927), SITE(14408), t22304, uint32_t(3)); }); });
(void)({ const bool t22305 = true; set(t_14106, NM(952), Value(t22305), SITE(14409)); t22305; });
(void)(co_await Each{({ const Value t22306 = a2_14104; ({ const Value t22307[] = {Value((num(get(S37_14103, NM(7), SITE(14410))) - 2.2)), get(S37_14103, NM(108), SITE(14411)), G.slow3_1135}; invoke(t22306, NM(918), SITE(14412), t22307, uint32_t(3)); }); })});
(void)({ const bool t22308 = false; set(t_14106, NM(952), Value(t22308), SITE(14413)); t22308; });
(void)({ const double t22309 = 1.0; set(a2_14104, NM(114), Value(t22309), SITE(14414)); t22309; });
(void)({ const Value t22310 = TX(934); set(b_14105, NM(57), t22310, SITE(14415)); t22310; });
(void)({ const Value t22311 = S37_14103; ({ const Value t22312[] = {({ const Value t22313 = b_14105; ({ const Value t22314[] = {add(get(S37_14103, NM(7), SITE(14416)), Value(2.4)), get(S37_14103, NM(108), SITE(14417)), G.slow3_1135}; invoke(t22313, NM(918), SITE(14418), t22314, uint32_t(3)); }); })}; invoke(t22311, NM(317), SITE(14419), t22312, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22315 = a2_14104; ({ const Value t22316[] = {TX(180), Value(5.0)}; invoke(t22315, NM(922), SITE(14420), t22316, uint32_t(2)); }); })});
(void)({ const double t22317 = (-1.0); set(b_14105, NM(114), Value(t22317), SITE(14421)); t22317; });
{ double i_14107 = 0.0;
for (; ({ double t22321 = i_14107; less(Value(t22321), ({ const Value t22319 = S37_14103; ({ const Value t22320[] = {Value(2.0), Value(3.0)}; invoke(t22319, NM(919), SITE(14422), t22320, uint32_t(2)); }); }), 0); }); (i_14107 = (i_14107 + 1.0))) {
{
(void)(co_await Each{({ const Value t22322 = S37_14103; ({ const Value t22323[] = {({ const Value t22324 = a2_14104; ({ const Value t22325[] = {TX(960), ({ const Value t22326 = S37_14103; ({ const Value t22327[] = {Value(3.0), Value(5.0)}; invoke(t22326, NM(115), SITE(14423), t22327, uint32_t(2)); }); })}; invoke(t22324, NM(922), SITE(14424), t22325, uint32_t(2)); }); }), ({ const Value t22328 = b_14105; ({ const Value t22329[] = {TX(919), Value(4.0), made(SHAPE(104), {TX(934)})}; invoke(t22328, NM(922), SITE(14425), t22329, uint32_t(3)); }); })}; invoke(t22322, NM(270), SITE(14426), t22323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22330 = a2_14104; ({ const Value t22331[] = {({ const Value t22332 = S37_14103; ({ const Value t22333[] = {TX(959), TX(470)}; invoke(t22332, NM(919), SITE(14427), t22333, uint32_t(2)); }); }), Value(1.4)}; invoke(t22330, NM(922), SITE(14428), t22331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22334 = b_14105; ({ const Value t22335[] = {({ Value t22338 = get(b_14105, NM(7), SITE(14429)); add(t22338, ({ const Value t22336 = S37_14103; ({ const Value t22337[] = {Value((-0.5)), Value(0.6)}; invoke(t22336, NM(115), SITE(14430), t22337, uint32_t(2)); }); })); }), get(S37_14103, NM(108), SITE(14431)), G.slow3_1135}; invoke(t22334, NM(918), SITE(14432), t22335, uint32_t(3)); }); })});
(void)({ const double t22339 = (-1.0); set(b_14105, NM(114), Value(t22339), SITE(14433)); t22339; });
}
} }
(void)(co_await Each{({ const Value t22340 = a2_14104; ({ const Value t22341[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22340, NM(922), SITE(14434), t22341, uint32_t(3)); }); })});
(void)({ const bool t22342 = true; set(t_14106, NM(928), Value(t22342), SITE(14435)); t22342; });
(void)(co_await Each{({ const Value t22343 = S37_14103; ({ const Value t22344[] = {({ const Value t22345 = a2_14104; ({ const Value t22346[] = {Value(1.0), G.slow3_1135}; invoke(t22345, NM(924), SITE(14436), t22346, uint32_t(2)); }); }), ({ const Value t22347 = b_14105; ({ const Value t22348[] = {Value(1.0), G.slow3_1135}; invoke(t22347, NM(924), SITE(14437), t22348, uint32_t(2)); }); })}; invoke(t22343, NM(270), SITE(14438), t22344, uint32_t(2)); }); })});
co_return undefined;
}
Value w1395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39341
Value w1497(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14495 = c.fn->held_()[0]; const double ph_14506 = num(c.fn->held_()[1]); const double S37_14505 = num(c.fn->held_()[2]); const Value k_14496 = c.fn->held_()[3]; const Value duty_14507 = c.fn->held_()[4]; const bool moving_14502 = truthy(c.fn->held_()[5]); const Value run9_14503 = c.fn->held_()[6]; const Value legs_14511 = c.fn->held_()[7]; const Value gait_14504 = c.fn->held_()[8]; const Value lift6_14509 = c.fn->held_()[9];  const Value t23788 = listOf(c[0]); Value X_14523 = element(t23788, 0.0); Value H6_14524 = element(t23788, 1.0); Value T4_14525 = element(t23788, 2.0); Value t_14526 = element(t23788, 3.0); Value i_14527 = c[1]; 
if (truthy(get(q2_14495, NM(998), SITE(15551)))) {
{
double u2_14534 = (ph_14506 + (truthy(i_14527) ? 0.5 : 0.0)); double A4_14535 = (((S37_14505 / num(k_14496)) * num(duty_14507)) / 2.0); const Value t23790 = listOf((moving_14502 ? ({ const Value t23789[] = {Value(u2_14534), duty_14507, Value(A4_14535), Value((num(H6_14524) * (truthy(run9_14503) ? 0.42 : 0.2)))}; call(G.foot2_1204, undefined, t23789, uint32_t(4)); }) : listed({Value((truthy(i_14527) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_14536 = element(t23790, 0.0); Value up7_14537 = element(t23790, 1.0); double kx2_14538 = ({ Value t23791 = add(X_14523, Value((num(fx3_14536) * 0.35))); (num(t23791) - (num(H6_14524) * (0.1 + (less(up7_14537, Value(0.0), 1) ? ((0.55 * num(up7_14537)) / num(H6_14524)) : 0.0)))); }); double ky2_14539 = ({ Value t23793 = add(up7_14537, Value((num(H6_14524) * 0.34))); Jmax(num(t23793), ({ double t23792 = (num(H6_14524) * 0.5); (t23792 + (num(up7_14537) * 0.35)); })); });
(void)({ const Value t23794 = legs_14511; ({ const Value t23795[] = {listed({i_14527, listed({listed({Value((num(X_14523) - 0.02)), add(H6_14524, Value(0.04)), T4_14525}), listed({({ Value t23796 = add(X_14523, Value(((kx2_14538 - num(X_14523)) * 0.45))); add(t23796, Value((num(H6_14524) * 0.07))); }), Value((num(add(H6_14524, Value(ky2_14539))) / 2.0)), Value((num(T4_14525) * 0.6))}), listed({Value(kx2_14538), Value(ky2_14539), Value((num(t_14526) * 1.25))}), listed({add(X_14523, fx3_14536), add(up7_14537, Value(0.03)), t_14526}), listed({({ Value t23797 = add(X_14523, fx3_14536); add(t23797, Value((truthy(get(q2_14495, NM(30), SITE(15552))) ? 0.16 : 0.07))); }), add(up7_14537, Value(0.012)), Value((num(t_14526) * 0.5))})})})}; invoke(t23794, NM(2), SITE(15553), t23795, uint32_t(1)); }); });
return undefined;
}
}
Value u_14528 = add(Value(ph_14506), element(element(G.STEP4_1197, gait_14504), i_14527)); bool hind_14529 = less(i_14527, Value(2.0), 0); double A3_14530 = ({ double t23798 = (((S37_14505 / num(k_14496)) * num(duty_14507)) / 2.0); Jmin(t23798, (num(H6_14524) * (truthy(run9_14503) ? 0.62 : 0.42))); }); const Value t23802 = listOf(((moving_14502 && less(lift6_14509, Value(0.02), 0)) ? ({ const Value t23799[] = {u_14528, duty_14507, Value(A3_14530), Value((num(H6_14524) * (truthy(run9_14503) ? 0.34 : (truthy(get(q2_14495, NM(1000), SITE(15554))) ? 0.1 : 0.16))))}; call(G.foot2_1204, undefined, t23799, uint32_t(4)); }) : listed({Value((hind_14529 ? ({ double t23800 = ((-0.05) * num(H6_14524)); (t23800 - (num(lift6_14509) * 0.1)); }) : ({ double t23801 = (0.03 * num(H6_14524)); (t23801 + (num(lift6_14509) * 0.06)); }))), Value(0.0)}))); Value fx2_14531 = element(t23802, 0.0); Value up6_14532 = element(t23802, 1.0); double b_14533 = (num(up6_14532) / num(H6_14524));
if (truthy(get(q2_14495, NM(1000), SITE(15555)))) {
{
(void)({ const Value t23803 = legs_14511; ({ const Value t23804[] = {listed({i_14527, listed({listed({X_14523, H6_14524, T4_14525}), listed({({ Value t23806 = ({ Value t23805 = add(X_14523, Value((num(fx2_14531) * 0.5))); add(t23805, Value(((hind_14529 ? 0.03 : (-0.02)) * num(H6_14524)))); }); add(t23806, Value(((b_14533 * (hind_14529 ? 0.1 : 0.5)) * num(H6_14524)))); }), Value(({ double t23807 = (num(H6_14524) * 0.52); (t23807 + (num(up6_14532) * 0.6)); })), Value((num(add(T4_14525, t_14526)) / 2.0))}), listed({add(X_14523, fx2_14531), add(up6_14532, Value((0.1 * num(H6_14524)))), t_14526}), listed({add(add(X_14523, fx2_14531), Value(0.02)), up6_14532, Value((num(t_14526) * 1.12))})})})}; invoke(t23803, NM(2), SITE(15556), t23804, uint32_t(1)); }); });
return undefined;
}
}
if (hind_14529) {
(void)({ const Value t23808 = legs_14511; ({ const Value t23809[] = {listed({i_14527, listed({listed({X_14523, H6_14524, T4_14525}), listed({({ Value t23810 = add(X_14523, Value((num(fx2_14531) * 0.4))); add(t23810, Value((num(H6_14524) * 0.05))); }), Value(({ double t23811 = (num(H6_14524) * 0.7); (t23811 + (num(up6_14532) * 0.3)); })), Value((num(T4_14525) * 0.72))}), listed({Value(({ Value t23812 = add(X_14523, Value((num(fx2_14531) * 0.72))); (num(t23812) - (num(H6_14524) * (0.09 + (0.3 * b_14533)))); })), Value(({ double t23813 = (num(H6_14524) * 0.44); (t23813 + (num(up6_14532) * 0.75)); })), Value((num(t_14526) * 1.5))}), listed({Value(({ Value t23814 = add(X_14523, fx2_14531); (num(t23814) - ((num(H6_14524) * 0.02) * b_14533)); })), add(up6_14532, Value((num(H6_14524) * 0.1))), t_14526}), listed({add(add(X_14523, fx2_14531), Value(0.03)), up6_14532, Value((num(t_14526) * 1.25))})})})}; invoke(t23808, NM(2), SITE(15557), t23809, uint32_t(1)); }); });
} else {
(void)({ const Value t23815 = legs_14511; ({ const Value t23816[] = {listed({i_14527, listed({listed({X_14523, H6_14524, T4_14525}), listed({({ Value t23817 = add(X_14523, Value((num(fx2_14531) * 0.42))); add(t23817, Value(((num(H6_14524) * 0.5) * b_14533))); }), Value(({ double t23818 = (num(H6_14524) * 0.5); (t23818 + (num(up6_14532) * 0.62)); })), Value((num(t_14526) * 1.5))}), listed({Value(({ Value t23819 = add(X_14523, fx2_14531); (num(t23819) - ((num(H6_14524) * 0.16) * b_14533)); })), add(up6_14532, Value((num(H6_14524) * 0.11))), t_14526}), listed({add(add(X_14523, fx2_14531), Value(0.03)), up6_14532, Value((num(t_14526) * 1.25))})})})}; invoke(t23815, NM(2), SITE(15558), t23816, uint32_t(1)); }); });
}
return undefined;
}
// f3 44291
Value f1584(Value s2_15289, Value r_15290, Value w_15291) { 
double c2_15292 = std::cos(num(get(s2_15289, NM(122), SITE(16682)))); double d_15293 = std::sin(num(get(s2_15289, NM(122), SITE(16683))));
return listed({Value(({ double t25395 = (num(r_15290) * c2_15292); (t25395 - (num(w_15291) * d_15293)); })), Value(({ double t25396 = (num(r_15290) * d_15293); (t25396 + (num(w_15291) * c2_15292)); }))});
}
// function 44649
Value w1623(const Call& c) { (void)c;     Value t_15531 = c[0]; 
return ({ const Value t25857 = t_15531; invoke(t25857, NM(1056), SITE(16933), nullptr, uint32_t(0)); });
}
// billow 46774
static Sleeper g1703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_16045 = c[0]; Value h4_16046 = c[1]; Value seed2_16047 = c[2]; Value ph_16048 = c[3]; Value roots_16049 = c[4]; Value t27606 = c[5]; if (t27606.undef()) t27606 = Value(object()); const Value t27607 = t27606; needObject(t27607); Value t27608 = get(t27607, NM(942), SITE(18273)); if (t27608.undef()) t27608 = Value(3.0); Value gen_16050 = t27608; Value t27609 = get(t27607, NM(1132), SITE(18274)); if (t27609.undef()) t27609 = Value(7.0); Value kids2_16051 = t27609; Value t27610 = get(t27607, NM(1133), SITE(18275)); if (t27610.undef()) t27610 = Value(0.01); Value small11_16052 = t27610; Value t27611 = get(t27607, NM(1134), SITE(18276)); if (t27611.undef()) t27611 = Value(1.0); Value warp_16053 = t27611; Value t27612 = get(t27607, NM(188), SITE(18277)); if (t27612.undef()) t27612 = Value(0.06); Value foot8_16054 = t27612; Value t27613 = get(t27607, NM(760), SITE(18278)); if (t27613.undef()) t27613 = null; Value calm2_16055 = t27613; Value t27614 = get(t27607, NM(857), SITE(18279)); if (t27614.undef()) t27614 = Value(1.0); Value soft9_16056 = t27614; 
double n3_16057 = (num(w_16045) * num(h4_16046)); double W8_16058 = (num(w_16045) / num(h4_16046)); Value S37_16059 = ({ const Value t27616 = ({ const Value t27615[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18280)), t27615, uint32_t(1)); }); ({ const Value t27617[] = {Value((-1.0))}; invoke(t27616, NM(161), SITE(18281), t27617, uint32_t(1)); }); }); Value Z6_16060 = ({ const Value t27618[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18282)), t27618, uint32_t(1)); }); Value wx_16061 = ({ const Value t27619[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18283)), t27619, uint32_t(1)); }); Value wy_16062 = ({ const Value t27620[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18284)), t27620, uint32_t(1)); }); Value ox_16063 = ({ const Value t27621[] = {seed2_16047, Value(1.0)}; call(G.hash_224, undefined, t27621, uint32_t(2)); }); Value oy_16064 = ({ Value t27623 = ({ const Value t27622[] = {seed2_16047, Value(2.0)}; call(G.hash_224, undefined, t27622, uint32_t(2)); }); add(t27623, Value((num(ph_16048) * 0.01))); }); Value r_16065 = ({ const Value t27624[] = {seed2_16047, Value(31.0)}; call(G.dice3_1382, undefined, t27624, uint32_t(2)); });
{ double j_16074 = 0.0;
for (; less(Value(j_16074), h4_16046, 0); (j_16074 = (j_16074 + 1.0))) {
{
double y_16075 = (1.0 - ((j_16074 + 0.5) / num(h4_16046)));
{ double i_16076 = 0.0;
for (; less(Value(i_16076), w_16045, 0); (i_16076 = (i_16076 + 1.0))) {
{
double x_16077 = ((i_16076 + 0.5) / num(h4_16046)); Value a2_16078 = ({ const Value t27627[] = {add(Value((x_16077 * 0.8)), ox_16063), add(Value((y_16075 * 0.8)), oy_16064)}; call(G.fb_1376, undefined, t27627, uint32_t(2)); }); Value b_16079 = ({ const Value t27628[] = {add(add(Value((x_16077 * 0.8)), oy_16064), Value(0.37)), add(Value((y_16075 * 0.8)), ox_16063)}; call(G.fb_1376, undefined, t27628, uint32_t(2)); }); Value c2_16080 = ({ const Value t27629[] = {add(Value((x_16077 * 2.6)), oy_16064), add(Value((y_16075 * 2.6)), ox_16063)}; call(G.fb_1376, undefined, t27629, uint32_t(2)); });
(void)({ double t27633 = ({ double t27631 = (j_16074 * num(w_16045)); (t27631 + i_16076); }); ({ const double t27632 = (x_16077 + (num(warp_16053) * ({ double t27630 = (0.05 * num(a2_16078)); (t27630 + (0.012 * num(c2_16080))); }))); put(wx_16061, Value(t27633), Value(t27632)); t27632; }); });
(void)({ double t27637 = ({ double t27635 = (j_16074 * num(w_16045)); (t27635 + i_16076); }); ({ const double t27636 = (y_16075 + (num(warp_16053) * ({ double t27634 = (0.04 * num(b_16079)); (t27634 - (0.01 * num(c2_16080))); }))); put(wy_16062, Value(t27637), Value(t27636)); t27636; }); });
}
} }
(void)(co_await Rest{Value((num(w_16045) * 0.3))});
}
} }
Value level2_16066 = roots_16049; Value all6_16067 = ({ const Value t27638 = roots_16049; invoke(t27638, NM(211), SITE(18285), nullptr, uint32_t(0)); });
{ double g_16081 = 1.0;
for (; less(Value(g_16081), gen_16050, 0); (g_16081 = (g_16081 + 1.0))) {
{
Value next3_16082 = Value(array());
for (Walk t27640(level2_16066); t27640.next();) { const Value t27641 = listOf(t27640.now()); Value x_16083 = element(t27641, 0.0); Value y_16084 = element(t27641, 1.0); Value z_16085 = element(t27641, 2.0); Value R3_16086 = element(t27641, 3.0);
{
Value c2_16087 = (truthy(calm2_16055) ? ({ const Value t27642[] = {x_16083, y_16084}; call(calm2_16055, undefined, t27642, uint32_t(2)); }) : Value(0.0)); double m3_16088 = Jround((num(kids2_16051) * ((g_16081 == 1.0) ? 1.0 : 0.8)));
{ double k_16089 = 0.0;
for (; (k_16089 < m3_16088); (k_16089 = (k_16089 + 1.0))) {
{
Value a2_16090 = ({ Value t27647 = ({ const Value t27644[] = {Value(0.0), Value(G.TAU23_1366)}; call(r_16065, undefined, t27644, uint32_t(2)); }); add(t27647, Value(({ double t27646 = (num(ph_16048) * 0.03); (t27646 * num(({ const Value t27645[] = {Value((-1.0)), Value(1.0)}; call(r_16065, undefined, t27645, uint32_t(2)); }))); }))); }); double q2_16091 = std::sqrt(num(({ const Value t27648[] = {Value(0.05), Value(1.0)}; call(r_16065, undefined, t27648, uint32_t(2)); }))); double up6_16092 = std::sin(num(a2_16090)); double size2_16093 = (num(R3_16086) * num(({ const Value t27649[] = {Value(0.3), Value(0.6)}; call(r_16065, undefined, t27649, uint32_t(2)); }))); double far7_16094 = (0.8 + (0.1 * num(({ const Value t27650[] = {Value((-1.0)), Value(1.0)}; call(r_16065, undefined, t27650, uint32_t(2)); })))); Value keep4_16095 = call(r_16065, undefined, nullptr, uint32_t(0));
if (((((up6_16092 < (-0.2)) && less(keep4_16095, Value(0.6), 0)) || less(keep4_16095, Value((num(c2_16087) * 0.8)), 0)) || less(Value(size2_16093), small11_16052, 0))) {
continue;
}
Value Y_16096 = add(y_16084, Value((((num(R3_16086) * far7_16094) * q2_16091) * up6_16092)));
if (less(Y_16096, Value((num(foot8_16054) - (size2_16093 * 0.4))), 0)) {
continue;
}
(void)({ const Value t27651 = next3_16082; ({ const Value t27652[] = {listed({add(x_16083, Value((((num(R3_16086) * far7_16094) * q2_16091) * std::cos(num(a2_16090))))), Y_16096, add(z_16085, Value(((num(R3_16086) * far7_16094) * std::sqrt((1.0 - ((q2_16091 * q2_16091) * 0.96)))))), Value(size2_16093)})}; invoke(t27651, NM(2), SITE(18286), t27652, uint32_t(1)); }); });
}
} }
}
}
for (Walk t27653(next3_16082); t27653.next();) { Value q2_16097 = t27653.now();
(void)({ const Value t27654 = all6_16067; ({ const Value t27655[] = {q2_16097}; invoke(t27654, NM(2), SITE(18287), t27655, uint32_t(1)); }); });
}
(void)(level2_16066 = next3_16082);
}
} }
double done2_16068 = 0.0;
for (Walk t27656(all6_16067); t27656.next();) { const Value t27657 = listOf(t27656.now()); Value cx_16098 = element(t27657, 0.0); Value cy_16099 = element(t27657, 1.0); Value cz_16100 = element(t27657, 2.0); Value R3_16101 = element(t27657, 3.0);
{
Value m3_16102 = add(add(R3_16101, Value((0.05 * num(warp_16053)))), Value(0.02)); double i0_16103 = Jmax(0.0, std::floor(((num(cx_16098) - num(m3_16102)) * num(h4_16046)))); double i1_16104 = ({ double t27658 = (num(w_16045) - 1.0); Jmin(t27658, std::ceil((num(add(cx_16098, m3_16102)) * num(h4_16046)))); }); double j0_16105 = Jmax(0.0, std::floor((((1.0 - num(cy_16099)) - num(m3_16102)) * num(h4_16046)))); double j1_16106 = ({ double t27659 = (num(h4_16046) - 1.0); Jmin(t27659, std::ceil((num(add(Value((1.0 - num(cy_16099))), m3_16102)) * num(h4_16046)))); }); double R22_16107 = (num(R3_16101) * num(R3_16101)); double lim9_16108 = Jpow(num(add(R3_16101, Value(0.03))), 2.0); double kz_16109 = (num(R3_16101) * 0.24); double ks_16110 = (0.006 + (num(R3_16101) * 0.05));
{ double j_16111 = j0_16105;
for (; (j_16111 <= j1_16106); (j_16111 = (j_16111 + 1.0))) {
{
{ double o_16112 = ((j_16111 * num(w_16045)) + i0_16103); double e_16113 = ((j_16111 * num(w_16045)) + i1_16104);
for (; (o_16112 <= e_16113); (o_16112 = (o_16112 + 1.0))) {
{
double dx_16114 = (num(element(wx_16061, o_16112)) - num(cx_16098)); double dy_16115 = (num(element(wy_16062, o_16112)) - num(cy_16099)); double d2_16116 = ((dx_16114 * dx_16114) + (dy_16115 * dy_16115));
if ((d2_16116 > lim9_16108)) {
continue;
}
double s2_16117 = (num(R3_16101) - std::sqrt(d2_16116));
(void)({ double t27664 = o_16112; ({ const Value t27663 = (less(element(S37_16059, o_16112), Value((s2_16117 - ks_16110)), 0) ? Value(s2_16117) : (less(element(S37_16059, o_16112), Value((s2_16117 + ks_16110)), 1) ? element(S37_16059, o_16112) : ({ const Value t27662[] = {Value(s2_16117), element(S37_16059, o_16112), Value(ks_16110)}; call(G.join_1383, undefined, t27662, uint32_t(3)); }))); put(S37_16059, Value(t27664), t27663); t27663; }); });
if ((d2_16116 < R22_16107)) {
{
Value z_16118 = add(cz_16100, Value(std::sqrt((R22_16107 - d2_16116))));
(void)({ double t27669 = o_16112; ({ const Value t27668 = (({ Value t27667 = element(Z6_16060, o_16112); less(t27667, Value((num(z_16118) - kz_16109)), 0); }) ? z_16118 : (({ Value t27666 = element(Z6_16060, o_16112); less(t27666, add(z_16118, Value(kz_16109)), 1); }) ? element(Z6_16060, o_16112) : ({ const Value t27665[] = {z_16118, element(Z6_16060, o_16112), Value(kz_16109)}; call(G.join_1383, undefined, t27665, uint32_t(3)); }))); put(Z6_16060, Value(t27669), t27668); t27668; }); });
}
}
}
} }
if (((done2_16068 = (done2_16068 + ((i1_16104 - i0_16103) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_16068)});
(void)(done2_16068 = 0.0);
}
}
}
} }
}
}
Value C5_16069 = ({ const Value t27670[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18288)), t27670, uint32_t(1)); }); Value box10_16070 = Value(function(w1704, "box10", 1, {Value(n3_16057), h4_16046, w_16045, S37_16059, Z6_16060}, 0));
Value B0_16071 = (co_await Each{({ const Value t27671[] = {Value(Jmax(3.0, Jround((num(h4_16046) * 0.075))))}; call(box10_16070, undefined, t27671, uint32_t(1)); })}); Value B1_16072 = (co_await Each{({ const Value t27672[] = {Value(Jmax(2.0, Jround((num(h4_16046) * 0.026))))}; call(box10_16070, undefined, t27672, uint32_t(1)); })}); Value B25_16073 = (co_await Each{({ const Value t27673[] = {Value(Jmax(1.0, Jround((num(h4_16046) * 0.009))))}; call(box10_16070, undefined, t27673, uint32_t(1)); })});
{ double o_16137 = 0.0;
for (; (o_16137 < n3_16057); (o_16137 = (o_16137 + 1.0))) {
{
if (!truthy(element(B1_16072, o_16137))) {
(void)({ double t27676 = o_16137; ({ const Value t27675 = element(B0_16071, o_16137); put(B1_16072, Value(t27676), t27675); t27675; }); });
}
if (!truthy(element(B25_16073, o_16137))) {
(void)({ double t27678 = o_16137; ({ const Value t27677 = element(B1_16072, o_16137); put(B25_16073, Value(t27678), t27677); t27677; }); });
}
Value z_16138 = (less(element(S37_16059, o_16137), Value(0.0), 1) ? element(Z6_16060, o_16137) : element(B25_16073, o_16137));
(void)({ double t27684 = o_16137; ({ const Value t27683 = ({ const Value t27679[] = {Value(({ double t27682 = (1.25 * ({ Value t27680 = element(B0_16071, o_16137); (num(t27680) - num(element(B1_16072, o_16137))); })); (t27682 + (1.5 * ({ Value t27681 = element(B1_16072, o_16137); (num(t27681) - num(element(B25_16073, o_16137))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_220, undefined, t27679, uint32_t(3)); }); put(C5_16069, Value(t27684), t27683); t27683; }); });
(void)({ double t27693 = o_16137; ({ const Value t27692 = ({ Value t27691 = ({ Value t27689 = ({ Value t27686 = element(B0_16071, o_16137); add(t27686, Value((0.8 * ({ Value t27685 = element(B1_16072, o_16137); (num(t27685) - num(element(B0_16071, o_16137))); })))); }); add(t27689, Value(({ double t27688 = (num(soft9_16056) * 0.42); (t27688 * ({ Value t27687 = element(B25_16073, o_16137); (num(t27687) - num(element(B1_16072, o_16137))); })); }))); }); add(t27691, Value(({ double t27690 = (num(soft9_16056) * 0.05); (t27690 * (num(z_16138) - num(element(B25_16073, o_16137)))); }))); }); put(Z6_16060, Value(t27693), t27692); t27692; }); });
}
} }
(void)(co_await Rest{Value((num(w_16045) * 4.0))});
co_return made(SHAPE(311), {S37_16059, Z6_16060, C5_16069});
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mass 46889
Value f1705(Value l_16139, Value r_16140, Value x_16141, Value foot8_16142, Value tall2_16143, double wa_16144, Value full_16145, Value lean5_16146, Value z_16147) { if (missing(full_16145)) full_16145 = Value(1.4); if (missing(lean5_16146)) lean5_16146 = Value(0.0); if (missing(z_16147)) z_16147 = Value(0.0); 
double y_16148 = 0.0;
{ double g_16149 = 0.0;
for (; (g_16149 < 30.0); (g_16149 = (g_16149 + 1.0))) {
{
double u_16150 = (y_16148 / num(tall2_16143)); double hw_16151 = ((wa_16144 * Jpow(Jmax(0.0, (1.0 - Jpow(u_16150, num(full_16145)))), 0.62)) * num(({ const Value t27731[] = {Value(0.86), Value(1.12)}; call(r_16140, undefined, t27731, uint32_t(2)); })));
if (((u_16150 > 0.93) || (hw_16151 < 0.012))) {
break;
}
double R02_16152 = ({ double t27734 = (num(tall2_16143) * 0.36); Jmin(Jmin((hw_16151 * 0.72), t27734), ({ double t27733 = (num(tall2_16143) * 0.1); Jmax(t27733, (hw_16151 * num(({ const Value t27732[] = {Value(0.36), Value(0.52)}; call(r_16140, undefined, t27732, uint32_t(2)); })))); })); }); double n3_16153 = Jmax(1.0, Jround((((hw_16151 - (R02_16152 * 0.6)) * 2.0) / (R02_16152 * 1.15))));
(void)({ const Value t27735 = l_16139; ({ const Value t27736[] = {listed({add(x_16141, Value((num(lean5_16146) * y_16148))), add(add(foot8_16142, Value(y_16148)), Value((R02_16152 * 0.3))), Value((num(z_16147) - (hw_16151 * 0.5))), Value(Jmin((hw_16151 * 0.86), ((num(tall2_16143) - y_16148) * 0.62)))})}; invoke(t27735, NM(2), SITE(18294), t27736, uint32_t(1)); }); });
{ double k_16154 = 0.0;
for (; (k_16154 < n3_16153); (k_16154 = (k_16154 + 1.0))) {
{
Value q2_16155 = ((n3_16153 > 1.0) ? Value((((num(({ double t27739 = k_16154; add(Value(t27739), ({ const Value t27738[] = {Value((-0.3)), Value(0.3)}; call(r_16140, undefined, t27738, uint32_t(2)); })); })) / (n3_16153 - 1.0)) * 2.0) - 1.0)) : ({ const Value t27740[] = {Value((-0.15)), Value(0.15)}; call(r_16140, undefined, t27740, uint32_t(2)); })); double R3_16156 = (R02_16152 * num(({ const Value t27741[] = {Value(0.72), Value(1.25)}; call(r_16140, undefined, t27741, uint32_t(2)); })));
(void)({ const Value t27742 = l_16139; ({ const Value t27743[] = {listed({({ Value t27744 = add(x_16141, Value((num(lean5_16146) * y_16148))); add(t27744, Value((num(q2_16155) * (hw_16151 - (R3_16156 * 0.7))))); }), ({ Value t27746 = add(foot8_16142, Value(y_16148)); add(t27746, Value((R3_16156 * num(({ const Value t27745[] = {Value(0.1), Value(0.55)}; call(r_16140, undefined, t27745, uint32_t(2)); }))))); }), Value((num(add(z_16147, Value(((0.5 * hw_16151) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_16155) * num(q2_16155))))))))) - (R3_16156 * 0.4))), Value(R3_16156)})}; invoke(t27742, NM(2), SITE(18295), t27743, uint32_t(1)); }); });
}
} }
(void)(y_16148 = ({ double t27748 = y_16148; (t27748 + (R02_16152 * num(({ const Value t27747[] = {Value(0.62), Value(0.92)}; call(r_16140, undefined, t27747, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// function 51333
Value w1768(const Call& c) { Globals& G = *now_; (void)c;   const Value C5_17013 = c.fn->held_()[0];  Value p2_17019 = c[0]; 
(void)({ const Value t29326 = p2_17019; ({ const Value t29327[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C5_17013}; invoke(t29326, NM(126), SITE(19163), t29327, uint32_t(5)); }); });
{ double e_17020 = 0.0;
for (; (e_17020 < 5.0); (e_17020 = (e_17020 + 1.0))) {
(void)({ const Value t29329 = p2_17019; ({ const Value t29330[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_17020 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_17020 * 0.05)))})}), G.BLACK5_1499, Value(0.008)}; invoke(t29329, NM(183), SITE(19164), t29330, uint32_t(3)); }); });
} }
return undefined;
}
// mean 53821
Value f1940(double ve_18254) { Globals& G = *now_; 
double l_18255 = 0.0; double a2_18256 = 0.0; double b_18257 = 0.0;
{ double k_18258 = 0.0;
for (; (k_18258 < 9.0); (k_18258 = (k_18258 + 1.0))) {
{
Value p_18259 = f1939((({ double t31639 = Jround(({ double t31638 = ((k_18258 + 0.5) / 9.0); (t31638 * (G.TX_1656 - 1.0)); })); (t31639 * num(G.NV_1630)); }) * 3.0), Value(ve_18254), undefined);
(void)(l_18255 = ({ double t31640 = l_18255; (t31640 + (num(element(p_18259, 0.0)) / 9.0)); }));
(void)(a2_18256 = ({ double t31641 = a2_18256; (t31641 + (num(element(p_18259, 1.0)) / 9.0)); }));
(void)(b_18257 = ({ double t31642 = b_18257; (t31642 + (num(element(p_18259, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_18255), Value(a2_18256), Value(b_18257)});
}
// touch2 58446
Value f2177(Value X_20390, Value x_20391, Value aside6_20392, Value world_18569, Box* L3_18624, Box* facing_18611, Box* sunX_18609, Box* w_18572, Box* near13_18709) { Globals& G = *now_; if (missing(aside6_20392)) aside6_20392 = Value(0.0); 
double kin4_20393 = f25(world_18569, X_20390);
if ((kin4_20393 > 0.45)) {
return ({ const Value t37744[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t37745[] = {Value(kin4_20393), Value(0.45), Value(0.9)}; call(G.ease_223, undefined, t37745, uint32_t(3)); })))), TX(1849)}; call(G.from_682, undefined, t37744, uint32_t(4)); });
}
Value best2_20394 = ((less(get(L3_18624->v, NM(1326), SITE(24141)), Value(0.05), 1) && less(facing_18611->v, Value(0.05), 1)) ? ({ const Value t37746[] = {({ const Value t37747[] = {Value(({ double t37748 = (num(sunX_18609->v) - num(x_20391)); (t37748 / (num(w_18572->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_220, undefined, t37747, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_18624->v, NM(1326), SITE(24139)))) * num(facing_18611->v))), ({ const Value t37749[] = {get(L3_18624->v, NM(231), SITE(24140))}; call(G.hexOf2_1687, undefined, t37749, uint32_t(1)); })}; call(G.from_682, undefined, t37746, uint32_t(4)); }) : null);
for (Walk t37750(near13_18709->v); t37750.next();) { Value t_20395 = t37750.now();
if ((((equal(get(t_20395, NM(56), SITE(24142)), TX(52)) && !truthy(get(t_20395, NM(94), SITE(24143)))) && less(X_20390, get(t_20395, NM(77), SITE(24144)), 1)) && less(X_20390, get(t_20395, NM(75), SITE(24145)), 0))) {
{
double N8_20396 = Jround((num(X_20390) / 35.0)); Value on13_20397 = ((less(Value((N8_20396 * 35.0)), add(get(t_20395, NM(77), SITE(24147)), Value(20.0)), 1) && ((N8_20396 * 35.0) < (num(get(t_20395, NM(75), SITE(24148))) - 20.0))) ? ({ const Value t37751[] = {L3_18624->v, ({ const Value t37752[] = {get(world_18569, NM(106), SITE(24146)), Value(1400.0), Value(N8_20396)}; call(G.hash_224, undefined, t37752, uint32_t(3)); })}; call(G.street_1664, undefined, t37751, uint32_t(2)); }) : Value(0.0)); double d_20398 = ((N8_20396 * 35.0) - num(X_20390)); double k2_20399 = ({ double t37755 = ({ double t37753 = (0.8 * num(on13_20397)); (t37753 * num(get(L3_18624->v, NM(203), SITE(24149)))); }); (t37755 * (1.0 - num(({ const Value t37754[] = {Value(std::fabs(d_20398)), Value(5.0), Value(17.0)}; call(G.ease_223, undefined, t37754, uint32_t(3)); })))); });
if (less(Value(k2_20399), ({ const Value t37759 = ({ Value t37757; t37757 = ({ const Value t37758 = best2_20394; if (t37758.none()) goto L37756; get(t37758, NM(135), SITE(24150)); }); L37756: t37757; }); truthy(t37759) ? t37759 : Value(0.04); }), 1)) {
(void)(best2_20394 = ({ const Value t37760[] = {Value(d_20398), Value(7.0), Value(k2_20399), ({ const Value t37761[] = {G.WARM8_1698}; call(G.hexOf2_1687, undefined, t37761, uint32_t(1)); })}; call(G.from_682, undefined, t37760, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_20392, Value(2.0), 1) && less(get(L3_18624->v, NM(203), SITE(24151)), Value(0.05), 1))) {
{
for (Walk t37762(near13_18709->v); t37762.next();) { Value t_20400 = t37762.now();
if (equal(get(t_20400, NM(56), SITE(24152)), TX(40))) {
{
double k2_20401 = ({ double t37766 = ({ double t37764 = (0.75 * num(get(L3_18624->v, NM(203), SITE(24153)))); (t37764 * num(({ const Value t37763[] = {aside6_20392, Value(2.0), Value(9.0)}; call(G.ease_223, undefined, t37763, uint32_t(3)); }))); }); (t37766 * (1.0 - num(({ const Value t37765[] = {Value(std::fabs((num(X_20390) - num(get(t_20400, NM(77), SITE(24154)))))), Value(14.0), Value(30.0)}; call(G.ease_223, undefined, t37765, uint32_t(3)); })))); });
if (less(Value(k2_20401), ({ const Value t37770 = ({ Value t37768; t37768 = ({ const Value t37769 = best2_20394; if (t37769.none()) goto L37767; get(t37769, NM(135), SITE(24155)); }); L37767: t37768; }); truthy(t37770) ? t37770 : Value(0.04); }), 1)) {
(void)(best2_20394 = ({ const Value t37771[] = {Value((num(get(t_20400, NM(77), SITE(24156))) - num(X_20390))), Value(9.0), Value(k2_20401), TX(1850)}; call(G.from_682, undefined, t37771, uint32_t(4)); }));
}
}
}
}
}
}
return best2_20394;
}
// frost 55008
Value f2232(Value q2_20734, Value a2_20735, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; if (missing(a2_20735)) a2_20735 = Value(1.0); 
return (truthy(snowy7_18655->v) ? ({ const Value t38539[] = {q2_20734, snowy7_18655->v, Value(((num(white2_18618->v) * 0.86) * num(a2_20735)))}; call(G.mixc2_1626, undefined, t38539, uint32_t(3)); }) : q2_20734);
}
Value w2232(const Call& c) { (void)c; Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2232(c[0], c[1], snowy7_18655, white2_18618)); }
// kit5 55022
Value f2238(Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* c2_18567, Value box10_18568, Box* right_18602, Value world_18569, Box* land_18585, Box* s2_18590, Box* v_18577, Box* vel_18576, Box* f3_18588, Box* k_18587, Box* dz_18580, Box* PX_18603, Box* PY_18604, Box* H0_18597, Box* yh_18600, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* L3_18624, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
return ({ Value t38549 = kit__18673->v; if (!truthy(t38549)) { t38549 = made(SHAPE(407), {Value(!!truthy(get(st4_18570, NM(1342), SITE(24592)))), keep4_18677->v, big3_18670->v, turn5_18584->v, sunX_18609->v, view10_18605->v, along3_18778->v, inTunnel_18683->v, Value(G.STEP7_1694), c2_18567->v, box10_18568, right_18602->v, world_18569, land_18585->v, st4_18570, s2_18590->v, v_18577->v, vel_18576->v, f3_18588->v, k_18587->v, dz_18580->v, PX_18603->v, PY_18604->v, H0_18597->v, yh_18600->v, bot_18601->v, X02_18701->v, X12_18702->v, L3_18624->v, line8_18662->v, pale2_18661->v, white2_18618->v, here3_18595->v, here__18622->v, time_18582->v, sky2_18606->v, lamps3_18637->v, lampK_18634->v, Value(true), glare_18641->v, thick_18643->v, win3_18646->v, hour_18642->v, dew_18669->v, doy_18613->v, sunEl_18607->v, bare6_18615->v, autumn2_18614->v, snow2_18616->v, ra_18619->v, rb_18620->v, rt_18621->v, RG_18581->v, now4_18648->v, own8_18575->v, len2_18586->v, water5_18682->v, seaNow_18691->v, FARS2_18696->v, motor_18697->v, G.css2_1625, G.mixc2_1626, G.hex3_1624, G.F_31, tone3_18666->v, across2_18737->v, airy2_18664->v, frost_18656->v, dry6_18657->v, ground5_18659->v, rock3_18660->v, smear_18667->v, ({ const Value t38550[] = {line8_18662->v, Value(0.7)}; call(G.css2_1625, undefined, t38550, uint32_t(2)); }), ride5_18815->v, veh_18817->v, folk3_18771->v, lives_18767->v, herd_18775->v, animal_18773->v, stroll2_18772->v, looks_18770->v, dust2_18776->v, blinkOn_18777->v, headlamp_18819->v, near13_18709->v, clearOf_18716->v, world_18569, G.hash_224, G.noise_225, G.clamp4_220, G.mix3_221, G.ease_223, G.SHAPES2_1729, G.poly_1739, G.bird_6022, G.beast_6020, G.person_6021, G.sketch_6001, G.WARM8_1698, G.WHITE8_1699, G.LAMP2_1701, G.RED7_1700, G.BLACK7_1702}); kit__18673->v = t38549; } t38549; });
}
// function 59112
Value w2344(const Call& c) { (void)c;   const Value q2_21297 = c.fn->held_()[0]; const double per_21250 = num(c.fn->held_()[1]);  Value o_21298 = c[0]; 
return ({ const Value t39333 = ({ const Value t39331 = ({ const bool t39329 = !equal(o_21298, q2_21297); !t39329 ? Value(t39329) : get(o_21298, NM(1502), SITE(25177)); }); !truthy(t39331) ? t39331 : Value((std::fabs(({ Value t39330 = get(o_21298, NM(77), SITE(25178)); (num(t39330) - num(get(q2_21297, NM(77), SITE(25179)))); })) < (13.5 * per_21250))); }); !truthy(t39333) ? t39333 : Value(({ Value t39332 = get(o_21298, NM(126), SITE(25180)); less(t39332, get(q2_21297, NM(126), SITE(25181)), 1); })); });
}
// P14 60812
Value f2388(Value K_21469, Value x_21505, Value y_21506, double m3_21475, Value r_21502) { Globals& G = *now_; 
return f126(K_21469, made(SHAPE(33), {x_21505, y_21506, Value(m3_21475), ({ const Value t39776[] = {K_21469}; call(G.near_462, undefined, t39776, uint32_t(1)); }), get(K_21469, NM(239), SITE(25481)), r_21502}), undefined);
}
// function 62490
Value w2414(const Call& c) { (void)c;   const Value K_21700 = c.fn->held_()[0]; const Value n3_21701 = c.fn->held_()[1]; const Value z_21702 = c.fn->held_()[2]; const Value i0_21703 = c.fn->held_()[3]; const Value N8_21704 = c.fn->held_()[4]; const Value x02_21705 = c.fn->held_()[5]; const Value SP_21707 = c.fn->held_()[6]; const Value Y_21708 = c.fn->held_()[7];   
return f2408(K_21700, n3_21701, z_21702, i0_21703, N8_21704, x02_21705, SP_21707, Y_21708);
}
// function 64648
Value w2531(const Call& c) { (void)c;   const double w_22468 = num(c.fn->held_()[0]); const double g_22476 = num(c.fn->held_()[1]);  Value b_22488 = c[0]; 
return listed({listed({Value(((w_22468 - g_22476) + 0.7)), b_22488}), listed({Value((w_22468 - 0.7)), b_22488})});
}
// water2 71684
Value f2639(Value K_23200) { Globals& G = *now_; 
const Value t43422 = K_23200; needObject(t43422); Value c2_23201 = get(t43422, NM(128), SITE(27688)); Value css12_23202 = get(t43422, NM(233), SITE(27689)); Value mixc16_23203 = get(t43422, NM(234), SITE(27690)); Value L3_23204 = get(t43422, NM(171), SITE(27691)); Value PX_23205 = get(t43422, NM(296), SITE(27692)); Value PY_23206 = get(t43422, NM(297), SITE(27693)); Value f3_23207 = get(t43422, NM(181), SITE(27694)); Value dz_23208 = get(t43422, NM(285), SITE(27695)); Value box10_23209 = get(t43422, NM(82), SITE(27696)); Value right_23210 = get(t43422, NM(300), SITE(27697)); Value world_23211 = get(t43422, NM(119), SITE(27698)); Value tone3_23212 = get(t43422, NM(284), SITE(27699)); Value sd_23213 = get(world_23211, NM(106), SITE(27700)); Value top2_23215 = Value(array()); double step4_23216 = 12.0;
bool any2_23217 = false;
{ double x_23230 = (num(get(box10_23209, NM(7), SITE(27701))) - 6.0);
for (; ({ double t43424 = x_23230; less(Value(t43424), add(add(right_23210, Value(6.0)), Value(step4_23216)), 2); }); (void)(x_23230 = (x_23230 + step4_23216))) {
{
Value zf_23231 = Value(330.0); Value X_23232 = Value(0.0);
{ double e_23233 = 0.0;
for (; (e_23233 < 3.0); (e_23233 = (e_23233 + 1.0))) {
{
(void)(X_23232 = ({ Value t43429 = get(K_23200, NM(77), SITE(27702)); add(t43429, Value((({ double t43428 = ({ double t43427 = x_23230; (t43427 - num(({ const Value t43426[] = {get(K_23200, NM(77), SITE(27703)), Value(30.0)}; call(PX_23205, undefined, t43426, uint32_t(2)); }))); }); (t43428 * num(add(zf_23231, dz_23208))); }) / num(f3_23207)))); }));
(void)(zf_23231 = element(f2640(X_23232, sd_23213, world_23211), 1.0));
}
} }
if (less(zf_23231, Value(100.0), 1)) {
(void)(any2_23217 = true);
}
(void)({ const Value t43430 = top2_23215; ({ const Value t43431[] = {listed({Value(x_23230), ({ const Value t43432[] = {Value(G.RIVER2_2187), zf_23231}; call(PY_23206, undefined, t43432, uint32_t(2)); }), X_23232, zf_23231})}; invoke(t43430, NM(2), SITE(27704), t43431, uint32_t(1)); }); });
}
} }
if (!any2_23217) {
return undefined;
}
Value y12_23218 = ({ const Value t43433[] = {Value(G.RIVER2_2187), Value(74.0)}; call(PY_23206, undefined, t43433, uint32_t(2)); }); double y02_23219 = num(({ const Value t43434 = global(NM(14), SITE(27705)); ({ Arr* t43435 = array(1); spread(t43435, ({ const Value t43436 = top2_23215; ({ const Value t43437[] = {Value(function(w2642, "", 1, {}, 2))}; invoke(t43436, NM(16), SITE(27706), t43437, uint32_t(1)); }); })); const Value t43435r = invoke(t43434, NM(287), SITE(27707), t43435->a, uint32_t(t43435->n)); keep(t43435); t43435r; }); })); Value g_23220 = ({ const Value t43438 = c2_23201; ({ const Value t43439[] = {Value(0.0), Value(y02_23219), Value(0.0), Value(Jmax(num(y12_23218), (y02_23219 + 4.0)))}; invoke(t43438, NM(265), SITE(27708), t43439, uint32_t(4)); }); }); Value trees3_23221 = ({ const Value t43440[] = {({ const Value t43441[] = {Value(480.0), ({ const Value t43442 = L3_23204; ({ const Value t43443[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t43442, NM(267), SITE(27709), t43443, uint32_t(1)); }); })}; call(tone3_23212, undefined, t43441, uint32_t(2)); }), get(L3_23204, NM(78), SITE(27710)), Value(0.3)}; call(mixc16_23203, undefined, t43440, uint32_t(3)); }); Value sky2_23222 = ({ const Value t43444[] = {get(L3_23204, NM(13), SITE(27711)), get(L3_23204, NM(274), SITE(27712)), Value(0.6)}; call(mixc16_23203, undefined, t43444, uint32_t(3)); }); Value mud_23223 = ({ const Value t43445[] = {sky2_23222, ({ const Value t43446 = L3_23204; ({ const Value t43447[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t43446, NM(267), SITE(27713), t43447, uint32_t(1)); }); }), Value(0.42)}; call(mixc16_23203, undefined, t43445, uint32_t(3)); });
(void)({ const Value t43448 = g_23220; ({ const Value t43449[] = {Value(0.0), ({ const Value t43450[] = {({ const Value t43451[] = {trees3_23221, mud_23223, Value(0.2)}; call(mixc16_23203, undefined, t43451, uint32_t(3)); })}; call(css12_23202, undefined, t43450, uint32_t(1)); })}; invoke(t43448, NM(43), SITE(27714), t43449, uint32_t(2)); }); });
(void)({ const Value t43452 = g_23220; ({ const Value t43453[] = {Value(0.22), ({ const Value t43454[] = {({ const Value t43455[] = {trees3_23221, mud_23223, Value(0.75)}; call(mixc16_23203, undefined, t43455, uint32_t(3)); })}; call(css12_23202, undefined, t43454, uint32_t(1)); })}; invoke(t43452, NM(43), SITE(27715), t43453, uint32_t(2)); }); });
(void)({ const Value t43456 = g_23220; ({ const Value t43457[] = {Value(0.7), ({ const Value t43458[] = {mud_23223}; call(css12_23202, undefined, t43458, uint32_t(1)); })}; invoke(t43456, NM(43), SITE(27716), t43457, uint32_t(2)); }); });
(void)({ const Value t43459 = g_23220; ({ const Value t43460[] = {Value(1.0), ({ const Value t43461[] = {({ const Value t43462[] = {mud_23223, get(L3_23204, NM(78), SITE(27717)), Value(0.3)}; call(mixc16_23203, undefined, t43462, uint32_t(3)); })}; call(css12_23202, undefined, t43461, uint32_t(1)); })}; invoke(t43459, NM(43), SITE(27718), t43460, uint32_t(2)); }); });

(void)f2643(c2_23201, top2_23215, y12_23218);
(void)({ const Value t43463 = g_23220; set(c2_23201, NM(25), t43463, SITE(27719)); t43463; });
(void)({ const Value t43464 = c2_23201; invoke(t43464, NM(161), SITE(27720), nullptr, uint32_t(0)); });
(void)f178(K_23200, 0.7);
(void)({ const Value t43465 = c2_23201; invoke(t43465, NM(31), SITE(27721), nullptr, uint32_t(0)); });
(void)f2643(c2_23201, top2_23215, y12_23218);
(void)({ const Value t43466 = c2_23201; invoke(t43466, NM(290), SITE(27722), nullptr, uint32_t(0)); });
(void)({ const Value t43467 = c2_23201; invoke(t43467, NM(159), SITE(27723), nullptr, uint32_t(0)); });
(void)({ const Value t43468 = top2_23215; ({ const Value t43469[] = {Value(function(w2644, "", 2, {c2_23201}, 2))}; invoke(t43468, NM(21), SITE(27724), t43469, uint32_t(1)); }); });
(void)({ const Value t43474 = ({ const Value t43470[] = {({ const Value t43471[] = {Value(330.0), ({ const Value t43472 = L3_23204; ({ const Value t43473[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t43472, NM(267), SITE(27725), t43473, uint32_t(1)); }); })}; call(tone3_23212, undefined, t43471, uint32_t(2)); }), Value(0.8)}; call(css12_23202, undefined, t43470, uint32_t(2)); }); set(c2_23201, NM(158), t43474, SITE(27726)); t43474; });
(void)({ const double t43475 = 2.4; set(c2_23201, NM(162), Value(t43475), SITE(27727)); t43475; });
(void)({ const Value t43476 = c2_23201; invoke(t43476, NM(163), SITE(27728), nullptr, uint32_t(0)); });
{ double j_23240 = std::floor(((num(get(K_23200, NM(77), SITE(27729))) - 300.0) / 420.0));
for (; ({ double t43478 = j_23240; (t43478 <= (num(add(get(K_23200, NM(77), SITE(27730)), Value(500.0))) / 420.0)); }); (j_23240 = (j_23240 + 1.0))) {
{
if (less(({ const Value t43479[] = {sd_23213, Value(1840.0), Value(j_23240)}; call(G.hash_224, undefined, t43479, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_23241 = (num(({ double t43481 = j_23240; add(Value(t43481), ({ const Value t43480[] = {sd_23213, Value(1841.0), Value(j_23240)}; call(G.hash_224, undefined, t43480, uint32_t(3)); })); })) * 420.0); const Value t43482 = listOf(f2640(Value(X_23241), sd_23213, world_23211)); Value a2_23242 = element(t43482, 0.0); Value b_23243 = element(t43482, 1.0);
if (less(b_23243, Value(200.0), 0)) {
continue;
}
Value z_23244 = ({ const Value t43483[] = {a2_23242, b_23243, Value((0.35 + (0.4 * num(({ const Value t43484[] = {sd_23213, Value(1842.0), Value(j_23240)}; call(G.hash_224, undefined, t43484, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t43483, uint32_t(3)); }); double m3_23245 = (num(f3_23207) / num(add(z_23244, dz_23208))); double w_23246 = ((18.0 + (26.0 * num(({ const Value t43485[] = {sd_23213, Value(1843.0), Value(j_23240)}; call(G.hash_224, undefined, t43485, uint32_t(3)); })))) * m3_23245); Value x_23247 = ({ const Value t43486[] = {Value(X_23241), z_23244}; call(PX_23205, undefined, t43486, uint32_t(2)); }); Value y_23248 = ({ const Value t43487[] = {Value(G.RIVER2_2187), z_23244}; call(PY_23206, undefined, t43487, uint32_t(2)); });
(void)({ const Value t43488 = c2_23201; invoke(t43488, NM(159), SITE(27731), nullptr, uint32_t(0)); });
(void)({ const Value t43489 = c2_23201; ({ const Value t43490[] = {x_23247, y_23248, Value(w_23246), Value(Jmax(1.3, (0.9 * m3_23245))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t43489, NM(160), SITE(27732), t43490, uint32_t(7)); }); });
(void)({ const Value t43495 = ({ const Value t43491[] = {({ const Value t43492[] = {z_23244, ({ const Value t43493 = L3_23204; ({ const Value t43494[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t43493, NM(267), SITE(27733), t43494, uint32_t(1)); }); })}; call(tone3_23212, undefined, t43492, uint32_t(2)); }), Value(0.95)}; call(css12_23202, undefined, t43491, uint32_t(2)); }); set(c2_23201, NM(25), t43495, SITE(27734)); t43495; });
(void)({ const Value t43496 = c2_23201; invoke(t43496, NM(161), SITE(27735), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43497[] = {K_23200, made(SHAPE(438), {Value(G.RIVER2_2187), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5944, undefined, t43497, uint32_t(2)); });
(void)({ const Value t43498 = c2_23201; invoke(t43498, NM(38), SITE(27736), nullptr, uint32_t(0)); });
return undefined;
}
// function 72674
Value w2688(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0];  Value a2_23660 = c[0]; 
return listed({listed({Value((num(a2_23660) * num(w_23632))), Value(0.1)}), listed({Value((num(a2_23660) * num(w_23632))), Value(3.05)})});
}
// thicket 81549
Value f2889(Value K_25389, Value n3_25390, Value z_25391, Value i0_25392, Value N8_25393, Value x02_25394, Value dx_25395, Value SP_25396, Value Y_25397) { Globals& G = *now_; 
const Value t48037 = K_25389; needObject(t48037); Value c2_25398 = get(t48037, NM(128), SITE(30317)); Value css12_25399 = get(t48037, NM(233), SITE(30318)); Value L3_25400 = get(t48037, NM(171), SITE(30319)); Value PY_25401 = get(t48037, NM(297), SITE(30320)); Value land_25402 = get(t48037, NM(78), SITE(30321)); Value world_25403 = get(t48037, NM(119), SITE(30322)); Value f3_25404 = get(t48037, NM(181), SITE(30323)); Value dz_25405 = get(t48037, NM(285), SITE(30324)); double m3_25406 = (num(f3_25404) / num(add(z_25391, dz_25405))); Value q2_25407 = element(get(land_25402, NM(611), SITE(30325)), n3_25390); Value base10_25408 = ({ const Value t48038[] = {Value(0.0), z_25391}; call(PY_25401, undefined, t48038, uint32_t(2)); }); Value col_25409 = ({ const Value t48039 = K_25389; ({ const Value t48040[] = {z_25391, ({ const Value t48041 = L3_25400; ({ const Value t48042[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t48041, NM(267), SITE(30326), t48042, uint32_t(1)); }); })}; invoke(t48039, NM(284), SITE(30327), t48040, uint32_t(2)); }); }); Value foot_2_25410 = ({ const Value t48043 = K_25389; ({ const Value t48044[] = {z_25391, ({ const Value t48045 = K_25389; ({ const Value t48046[] = {({ const Value t48047 = L3_25400; ({ const Value t48048[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t48047, NM(267), SITE(30328), t48048, uint32_t(1)); }); }), G.BLACK14_2467, Value(0.2)}; invoke(t48045, NM(234), SITE(30329), t48046, uint32_t(3)); }); })}; invoke(t48043, NM(284), SITE(30330), t48044, uint32_t(2)); }); });
Box* l_25411 = box(Value(array()));

{ double i_25414 = 0.0;
for (; less(Value(i_25414), N8_25393, 0); (i_25414 = (i_25414 + 1.0))) {
{
Value h4_25415 = ({ Value t48052 = get(q2_25407, NM(182), SITE(30331)); element(t48052, ({ const Value t48050 = land_25402; ({ const Value t48051[] = {n3_25390, f3_25404, add(i0_25392, Value(i_25414))}; invoke(t48050, NM(1380), SITE(30332), t48051, uint32_t(3)); }); })); }); double X_25416 = (num(add(i0_25392, Value(i_25414))) * num(dx_25395));
if ((less(h4_25415, Value(0.2), 1) && less(({ Value t48055 = ({ const Value t48053[] = {K_25389, Value(X_25416), TX(2043)}; call(G.share3_2501, undefined, t48053, uint32_t(3)); }); add(t48055, ({ const Value t48054[] = {K_25389, Value(X_25416), TX(2044)}; call(G.share3_2501, undefined, t48054, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t48056 = l_25411->v; ({ const Value t48057[] = {listed({add(x02_25394, Value((i_25414 * num(SP_25396)))), ({ const Value t48058[] = {add(h4_25415, Value(({ Value t48062 = element(G.WALL2_2502, z_25391); (num(t48062) * ({ double t48061 = (0.55 + (0.5 * num(({ const Value t48059[] = {get(world_25403, NM(106), SITE(30333)), add(Value(1640.0), n3_25390), Value((num(add(i0_25392, Value(i_25414))) / 5.0))}; call(G.noise_225, undefined, t48059, uint32_t(3)); })))); (t48061 + (0.22 * num(({ const Value t48060[] = {get(world_25403, NM(106), SITE(30334)), Value(1641.0), add(i0_25392, Value(i_25414)), n3_25390}; call(G.hash_224, undefined, t48060, uint32_t(4)); })))); })); }))), z_25391}; call(PY_25401, undefined, t48058, uint32_t(2)); })})}; invoke(t48056, NM(2), SITE(30335), t48057, uint32_t(1)); }); });
} else {
(void)f2890(l_25411, c2_25398, base10_25408, css12_25399, col_25409, K_25389, L3_25400, z_25391, foot_2_25410, m3_25406);
}
}
} }
(void)f2890(l_25411, c2_25398, base10_25408, css12_25399, col_25409, K_25389, L3_25400, z_25391, foot_2_25410, m3_25406);
return undefined;
}
// grass 81767
Value f2906(Value K_25619, Value n3_25620, Value z_25621, Value i0_25622, Value N8_25623, Value x02_25624, Value dx_25625, Value SP_25626, Value Y_25627) { Globals& G = *now_; 
const Value t48431 = K_25619; needObject(t48431); Value c2_25628 = get(t48431, NM(128), SITE(30605)); Value css12_25629 = get(t48431, NM(233), SITE(30606)); Value L3_25630 = get(t48431, NM(171), SITE(30607)); Value world_25631 = get(t48431, NM(119), SITE(30608)); Value PX_25632 = get(t48431, NM(296), SITE(30609)); Value PY_25633 = get(t48431, NM(297), SITE(30610)); Value land_25634 = get(t48431, NM(78), SITE(30611)); Value G16_25635 = element(G.BLADES_2504, z_25621); double m3_25636 = ({ Value t48432 = get(K_25619, NM(181), SITE(30612)); (num(t48432) / num(add(z_25621, get(K_25619, NM(285), SITE(30613))))); }); double a2_25637 = std::floor(((num(i0_25622) * num(dx_25625)) / num(G16_25635))); double b_25638 = std::ceil(((num(add(i0_25622, N8_25623)) * num(dx_25625)) / num(G16_25635))); double deep4_25639 = ({ Value t48435 = ({ const Value t48433[] = {Value(0.0), Value((num(z_25621) * 0.7))}; call(PY_25633, undefined, t48433, uint32_t(2)); }); (num(t48435) - num(({ const Value t48434[] = {Value(0.0), z_25621}; call(PY_25633, undefined, t48434, uint32_t(2)); }))); }); double wind_25640 = ({ double t48436 = (std::sin((num(get(K_25619, NM(123), SITE(30614))) * 0.9)) * 0.06); (t48436 + ((0.05 * num(get(get(K_25619, NM(120), SITE(30615)), NM(273), SITE(30616)))) / 10.0)); });
for (Walk t48437(listed({Value(0.0), Value(1.0)})); t48437.next();) { Value two7_25641 = t48437.now();
{
(void)({ const Value t48438 = c2_25628; invoke(t48438, NM(159), SITE(30617), nullptr, uint32_t(0)); });
{ double i_25642 = a2_25637;
for (; (i_25642 <= b_25638); (i_25642 = (i_25642 + 1.0))) {
{
if (!equal(Value(double(i32(i_25642) & i32(1.0))), two7_25641)) {
continue;
}
Value r_25643 = ({ const Value t48440[] = {get(world_25631, NM(106), SITE(30618)), add(Value(1720.0), n3_25620), Value(i_25642)}; call(G.hash_224, undefined, t48440, uint32_t(3)); }); double X_25644 = (num(add(Value(i_25642), r_25643)) * num(G16_25635));
if ((({ Value t48442 = ({ const Value t48441[] = {get(world_25631, NM(106), SITE(30619)), add(Value(1724.0), n3_25620), Value((X_25644 / (num(G16_25635) * 9.0)))}; call(G.noise_225, undefined, t48441, uint32_t(3)); }); less(t48442, Value(((num(r_25643) * 1.1) - 0.5)), 0); }) || less(({ const Value t48443[] = {K_25619, Value(X_25644), TX(2046)}; call(G.share3_2501, undefined, t48443, uint32_t(3)); }), r_25643, 0))) {
continue;
}
Value h0_25645 = ({ Value t48446 = get(element(get(land_25634, NM(611), SITE(30620)), n3_25620), NM(182), SITE(30621)); element(t48446, ({ const Value t48444 = land_25634; ({ const Value t48445[] = {n3_25620, get(K_25619, NM(181), SITE(30622)), Value(Jround((X_25644 / num(dx_25625))))}; invoke(t48444, NM(1380), SITE(30623), t48445, uint32_t(3)); }); })); }); Value lev_25646 = ({ const Value t48451 = ({ Value t48448; t48448 = ({ const Value t48450 = get(({ Value t48449 = get(K_25619, NM(372), SITE(30624)); element(t48449, get(K_25619, NM(373), SITE(30625))); }), NM(421), SITE(30626)); if (t48450.none()) goto L48447; get(t48450, NM(422), SITE(30627)); }); L48447: t48448; }); truthy(t48451) ? t48451 : Value(0.0); });
if (less(h0_25645, add(lev_25646, Value(0.1)), 0)) {
continue;
}
Value x_25647 = ({ const Value t48452[] = {Value(X_25644), z_25621}; call(PX_25632, undefined, t48452, uint32_t(2)); }); Value y_25648 = ({ Value t48455 = ({ const Value t48453[] = {h0_25645, z_25621}; call(PY_25633, undefined, t48453, uint32_t(2)); }); add(t48455, Value(((deep4_25639 * Jpow(num(({ const Value t48454[] = {Value(i_25642), Value(5.0), n3_25620}; call(G.hash_224, undefined, t48454, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_25649 = ({ double t48457 = ((0.55 + (1.1 * num(({ const Value t48456[] = {Value(i_25642), Value(3.0), n3_25620}; call(G.hash_224, undefined, t48456, uint32_t(3)); })))) * m3_25636); (t48457 * (less(z_25621, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t48458 = c2_25628; ({ const Value t48459[] = {x_25647, y_25648}; invoke(t48458, NM(166), SITE(30628), t48459, uint32_t(2)); }); });
(void)({ const Value t48460 = c2_25628; ({ const Value t48461[] = {add(x_25647, Value((T4_25649 * ((wind_25640 * 3.0) + (0.5 * (num(({ const Value t48462[] = {Value(i_25642), Value(7.0), n3_25620}; call(G.hash_224, undefined, t48462, uint32_t(3)); })) - 0.5)))))), Value((num(y_25648) - T4_25649))}; invoke(t48460, NM(165), SITE(30629), t48461, uint32_t(2)); }); });
if (less(z_25621, Value(200.0), 0)) {
{
(void)({ const Value t48463 = c2_25628; ({ const Value t48464[] = {add(x_25647, Value(1.5)), y_25648}; invoke(t48463, NM(166), SITE(30630), t48464, uint32_t(2)); }); });
(void)({ const Value t48465 = c2_25628; ({ const Value t48466[] = {({ Value t48468 = add(x_25647, Value(1.5)); add(t48468, Value((T4_25649 * ((wind_25640 * 3.0) + (0.7 * (num(({ const Value t48467[] = {Value(i_25642), Value(8.0), n3_25620}; call(G.hash_224, undefined, t48467, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_25648) - (T4_25649 * 0.7)))}; invoke(t48465, NM(165), SITE(30631), t48466, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t48478 = ({ const Value t48469[] = {(truthy(two7_25641) ? ({ const Value t48470 = K_25619; ({ const Value t48471[] = {z_25621, ({ const Value t48472 = L3_25630; ({ const Value t48473[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t48472, NM(267), SITE(30632), t48473, uint32_t(1)); }); })}; invoke(t48470, NM(284), SITE(30633), t48471, uint32_t(2)); }); }) : ({ const Value t48474 = K_25619; ({ const Value t48475[] = {z_25621, ({ const Value t48476 = L3_25630; ({ const Value t48477[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t48476, NM(267), SITE(30634), t48477, uint32_t(1)); }); })}; invoke(t48474, NM(284), SITE(30635), t48475, uint32_t(2)); }); })), Value(0.8)}; call(css12_25629, undefined, t48469, uint32_t(2)); }); set(c2_25628, NM(158), t48478, SITE(30636)); t48478; });
(void)({ const double t48479 = 0.9; set(c2_25628, NM(162), Value(t48479), SITE(30637)); t48479; });
(void)({ const Value t48480 = c2_25628; invoke(t48480, NM(163), SITE(30638), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over13 81838
Value f2909(Value K_25696, Value n3_25697, Value z_25698, Value i0_25699, Value N8_25700, Value x02_25701, Value dx_25702, Value SP_25703, Value Y_25704) { Globals& G = *now_; 
if (truthy(({ const Value t48549[] = {K_25696, TX(199)}; call(G.either_2500, undefined, t48549, uint32_t(2)); }))) {
{
if (equal(z_25698, Value(3600.0))) {
(void)f2887(K_25696);
}
if (truthy(({ const Value t48553 = ({ const Value t48552 = ({ const Value t48550[] = {K_25696, TX(2043)}; call(G.either_2500, undefined, t48550, uint32_t(2)); }); truthy(t48552) ? t48552 : ({ const Value t48551[] = {K_25696, TX(2044)}; call(G.either_2500, undefined, t48551, uint32_t(2)); }); }); !truthy(t48553) ? t48553 : element(G.WALL2_2502, z_25698); }))) {
(void)f2889(K_25696, n3_25697, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704);
}
if (truthy(({ const bool t48557 = (equal(z_25698, Value(95.0)) || equal(z_25698, Value(68.0))); !t48557 ? Value(t48557) : ({ const Value t48556 = get(({ Value t48554 = get(K_25696, NM(372), SITE(30685)); element(t48554, get(K_25696, NM(373), SITE(30686))); }), NM(1292), SITE(30687)); truthy(t48556) ? t48556 : get(({ Value t48555 = get(K_25696, NM(372), SITE(30688)); element(t48555, get(K_25696, NM(375), SITE(30689))); }), NM(1292), SITE(30690)); }); }))) {
(void)f2748(K_25696, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704, G.SAND2_2473);
}
if (truthy(({ const bool t48559 = equal(z_25698, Value(95.0)); !t48559 ? Value(t48559) : ({ const Value t48558[] = {K_25696, TX(2043)}; call(G.either_2500, undefined, t48558, uint32_t(2)); }); }))) {
(void)f2894(K_25696);
}
}
}
if (truthy(({ const bool t48563 = (equal(z_25698, Value(3600.0)) || equal(z_25698, Value(7500.0))); !t48563 ? Value(t48563) : ({ const Value t48562 = ({ const Value t48560[] = {K_25696, TX(1989)}; call(G.either_2500, undefined, t48560, uint32_t(2)); }); truthy(t48562) ? t48562 : ({ const Value t48561[] = {K_25696, TX(52)}; call(G.either_2500, undefined, t48561, uint32_t(2)); }); }); }))) {
(void)f2891(K_25696, n3_25697, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704);
}
if (truthy(({ const Value t48564[] = {K_25696, TX(2046)}; call(G.either_2500, undefined, t48564, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2503, z_25698))) {
(void)f2902(K_25696, n3_25697, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704);
}
if (truthy(element(G.POOLS_2505, z_25698))) {
(void)f2904(K_25696, n3_25697, z_25698, i0_25699, N8_25700, dx_25702);
}
if (truthy(element(G.BLADES_2504, z_25698))) {
(void)f2906(K_25696, n3_25697, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704);
}
if (equal(z_25698, Value(68.0))) {
(void)f2897(K_25696);
}
}
}
if (truthy(({ const Value t48566 = ({ const Value t48565[] = {K_25696, TX(2047)}; call(G.either_2500, undefined, t48565, uint32_t(2)); }); !truthy(t48566) ? t48566 : element(G.ROWS_2_2506, z_25698); }))) {
(void)f2907(K_25696, n3_25697, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704);
}
return undefined;
}
Value w2909(const Call& c) { (void)c;  return Value(f2909(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 83353
Value w2917(const Call& c) { (void)c;   const Value f3_25744 = c.fn->held_()[0];  Value c2_25745 = c[0]; Value dim12_25746 = c[1]; Value x02_25747 = c[2]; Value q2_25748 = c[3]; 
(void)({ const Value t48681 = c2_25745; ({ const Value t48682[] = {Value((-num(x02_25747))), Value(0.0)}; invoke(t48681, NM(180), SITE(30766), t48682, uint32_t(2)); }); });
(void)({ const Value t48683[] = {c2_25745, dim12_25746, Value(function(w2918, "", 2, {dim12_25746, c2_25745}, 2)), q2_25748}; call(f3_25744, undefined, t48683, uint32_t(4)); });
return undefined;
}
// function 87219
Value w3000(const Call& c) { (void)c;   const Value id_26493 = c.fn->held_()[0];  Value q2_26494 = c[0]; 
return Value(equal(get(q2_26494, NM(49), SITE(31904)), id_26493));
}
// soon2 87271
bool f3008(Value k_26557, Value q2_26495, Value me_26487, Box* A3_26489, bool idle5_26510, Box* tail3_26507, double u_26508) { 
double x_26558 = ({ double t50803 = ({ Value t50802 = element(get(q2_26495, NM(1584), SITE(31931)), k_26557); (num(t50802) - num(get(me_26487, NM(77), SITE(31932)))); }); (t50803 * num(get(A3_26489->v, NM(114), SITE(31933)))); });
return ((idle5_26510 && (std::fabs(x_26558) < 60.0)) || ((x_26558 > ((-8.0) - num(get(me_26487, NM(58), SITE(31934))))) && less(Value(x_26558), add(add(tail3_26507->v, Value((u_26508 * 7.0))), Value(16.0)), 0)));
}
// y 89092
Value f3061(double X_26954, double h4_26955, Value K_26936, Value Q2_26937, double H6_26939, double z_26938) { 
return ({ const Value t51513 = K_26936; ({ const Value t51514[] = {add(add(({ const Value t51515 = Q2_26937; ({ const Value t51516[] = {Value(X_26954)}; invoke(t51515, NM(364), SITE(32425), t51516, uint32_t(1)); }); }), Value(H6_26939)), Value(h4_26955)), Value(z_26938)}; invoke(t51513, NM(297), SITE(32426), t51514, uint32_t(2)); }); });
}
// after 90566
Value w3235(const Call& c) { Globals& G = *now_; (void)c;   const double v_27967 = num(c.fn->held_()[0]); const double d_27968 = num(c.fn->held_()[1]);  Value L3_27972 = c[0]; Value q2_27973 = c[1]; 
(void)({ const double t53960 = 1.0; set(L3_27972, NM(1349), Value(t53960), SITE(33927)); t53960; });
{
double up6_27976 = (num(({ const Value t53961[] = {get(q2_27973, NM(1622), SITE(33928)), Value((-0.9)), Value(1.0)}; call(G.ease_223, undefined, t53961, uint32_t(3)); })) * (1.0 - v_27967)); double e_27977 = ({ double t53962 = Jmax(num(get(q2_27973, NM(1622), SITE(33929))), 2.6); (t53962 * G.RAD8_2783); }); double len2_27978 = Jmin(16.0, (1.0 / std::tan(e_27977)));
(void)({ const Value t53965 = made(SHAPE(341), {Value(((-std::sin(num(({ const Value t53963 = get(q2_27973, NM(327), SITE(33930)); !t53963.none() ? t53963 : Value(1.4); })))) * len2_27978)), Value(((-std::cos(num(({ const Value t53964 = get(q2_27973, NM(327), SITE(33931)); !t53964.none() ? t53964 : Value(1.4); })))) * len2_27978)), Value(len2_27978), Value(0.95)}); set(L3_27972, NM(1035), t53965, SITE(33932)); t53965; });
(void)({ const double t53966 = up6_27976; set(L3_27972, NM(282), Value(t53966), SITE(33933)); t53966; });
(void)({ const double t53968 = (up6_27976 * (1.0 - num(({ const Value t53967[] = {get(q2_27973, NM(1622), SITE(33934)), Value(6.0), Value(46.0)}; call(G.ease_223, undefined, t53967, uint32_t(3)); })))); set(L3_27972, NM(450), Value(t53968), SITE(33935)); t53968; });
}
Value T4_27974 = get(L3_27972, NM(1321), SITE(33936));
{ double r_27979 = 0.0;
for (; ({ double t53970 = r_27979; less(Value(t53970), get(L3_27972, NM(1323), SITE(33937)), 0); }); (r_27979 = (r_27979 + 1.0))) {
{
Value c2_27980 = ({ const Value t53971[] = {Value(((1.0 - ({ double t53972 = r_27979; (t53972 / (num(get(L3_27972, NM(1323), SITE(33938))) - 1.0)); })) * 0.48))}; call(G.space_2787, undefined, t53971, uint32_t(1)); });
{ double k_27981 = 0.0;
for (; ({ double t53974 = k_27981; less(Value(t53974), get(L3_27972, NM(1322), SITE(33939)), 0); }); (k_27981 = (k_27981 + 1.0))) {
{
double o_27982 = (({ double t53976 = ({ double t53975 = r_27979; (t53975 * num(get(L3_27972, NM(1322), SITE(33940)))); }); (t53976 + k_27981); }) * 4.0);
(void)({ const Value t53977 = element(c2_27980, 0.0); put(T4_27974, Value(o_27982), t53977); t53977; });
(void)({ const Value t53978 = element(c2_27980, 1.0); put(T4_27974, Value((o_27982 + 1.0)), t53978); t53978; });
(void)({ const Value t53979 = element(c2_27980, 2.0); put(T4_27974, Value((o_27982 + 2.0)), t53979); t53979; });
}
} }
}
} }
(void)({ const Value t53981 = ({ const Value t53980[] = {Value(0.005)}; call(G.space_2787, undefined, t53980, uint32_t(1)); }); set(L3_27972, NM(274), t53981, SITE(33941)); t53981; });
(void)({ const Value t53983 = ({ const Value t53982[] = {Value(0.37)}; call(G.space_2787, undefined, t53982, uint32_t(1)); }); set(L3_27972, NM(13), t53983, SITE(33942)); t53983; });
(void)({ const Value t53985 = ({ const Value t53984[] = {Value(1.0)}; call(G.space_2787, undefined, t53984, uint32_t(1)); }); set(L3_27972, NM(479), t53985, SITE(33943)); t53985; });
(void)({ const Value t53986 = Value(function(w3236, "", 0, {}, 2)); set(L3_27972, NM(348), t53986, SITE(33944)); t53986; });
(void)({ const Value t53987 = Value(function(w3237, "", 2, {}, 2)); set(L3_27972, NM(321), t53987, SITE(33945)); t53987; });
Value cl_27975 = get(L3_27972, NM(186), SITE(33946));
(void)({ const Value t53988 = Value(function(w3238, "", 3, {cl_27975}, 2)); set(L3_27972, NM(186), t53988, SITE(33947)); t53988; });
(void)({ const double t53989 = 0.0; set(L3_27972, NM(619), Value(t53989), SITE(33948)); t53989; });
(void)({ const double t53990 = 0.0; set(L3_27972, NM(1326), Value(t53990), SITE(33949)); t53990; });
(void)({ const Value t53992 = ({ const Value t53991[] = {Value(0.01)}; call(G.space_2787, undefined, t53991, uint32_t(1)); }); set(L3_27972, NM(337), t53992, SITE(33950)); t53992; });
if (truthy(get(L3_27972, NM(1325), SITE(33951)))) {
(void)({ const Value t53993 = Value(function(w3240, "", 0, {}, 2)); set(L3_27972, NM(1325), t53993, SITE(33952)); t53993; });
}
(void)({ const Value t53994 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_27972, NM(231), t53994, SITE(33953)); t53994; });
(void)({ const Value t53996 = ({ const Value t53995[] = {get(L3_27972, NM(78), SITE(33954)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_27972, NM(263), SITE(33955))))) * (1.0 - v_27967)))}; call(G.mixc2_1626, undefined, t53995, uint32_t(3)); }); set(L3_27972, NM(78), t53996, SITE(33956)); t53996; });
if ((v_27967 > 0.0)) {
(void)({ const Value t53998 = ({ const Value t53997[] = {get(L3_27972, NM(78), SITE(33957)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_27967) * (1.0 - d_27968)))}; call(G.mixc2_1626, undefined, t53997, uint32_t(3)); }); set(L3_27972, NM(78), t53998, SITE(33958)); t53998; });
}
(void)({ const Value t53999 = L3_27972; const Value t54001 = get(t53999, NM(206), SITE(33959)); const double t54002 = (num(t54001) * 0.4); set(t53999, NM(206), Value(t54002), SITE(33960)); t54002; });
(void)({ const Value t54003 = L3_27972; const Value t54005 = get(t54003, NM(262), SITE(33961)); const double t54006 = (num(t54005) * (1.0 - v_27967)); set(t54003, NM(262), Value(t54006), SITE(33962)); t54006; });
(void)({ const Value t54007 = listed({Value(0.0), Value(0.0)}); set(L3_27972, NM(1206), t54007, SITE(33963)); t54007; });
return undefined;
}
// G16 91631
Value f3296(Value X_28533, Value K_28523) { 
return ({ const Value t55209 = get(K_28523, NM(119), SITE(34665)); ({ const Value t55210[] = {X_28533}; invoke(t55209, NM(40), SITE(34666), t55210, uint32_t(1)); }); });
}
// function 93331
Value w3358(const Call& c) { (void)c;   const Value c2_29001 = c.fn->held_()[0];  Value p_29011 = c[0]; Value e_29012 = c[1]; 
return ({ const Value t56206 = c2_29001; const Value t56207 = element(t56206, (truthy(e_29012) ? TX(102) : TX(103))); ({ const Value t56208[] = {element(p_29011, 0.0), element(p_29011, 1.0)}; call(t56207, t56206, t56208, uint32_t(2)); }); });
}
// function 94557
Value w3390(const Call& c) { (void)c;     Value q2_29262 = c[0]; 
return ({ const Value t56732 = get(q2_29262, NM(1554), SITE(35631)); truthy(t56732) ? t56732 : Value(0.0); });
}
// half5 95113
Value f3440(double h4_29669) { Globals& G = *now_; 
return ((h4_29669 < 300.0) ? ({ const Value t57531[] = {Value(34.0), Value(15.0), Value(Jpow((h4_29669 / 300.0), 0.7))}; call(G.mix3_221, undefined, t57531, uint32_t(3)); }) : ((h4_29669 < 497.0) ? ({ const Value t57532[] = {Value(15.0), Value(9.0), Value(((h4_29669 - 300.0) / 197.0))}; call(G.mix3_221, undefined, t57532, uint32_t(3)); }) : ({ const Value t57533[] = {Value(4.0), Value(1.6), Value(((h4_29669 - 497.0) / 137.0))}; call(G.mix3_221, undefined, t57533, uint32_t(3)); })));
}
// at14 95875
Value f3523(Value X_30236, Value z_30237, Value h5_30238, Value PX_30209, Value PY_30210, Value world_30211) { 
return listed({({ const Value t59080[] = {X_30236, z_30237}; call(PX_30209, undefined, t59080, uint32_t(2)); }), ({ const Value t59081[] = {add(f3522(X_30236, world_30211), h5_30238), z_30237}; call(PY_30210, undefined, t59081, uint32_t(2)); })});
}
// function 98086
Value w3633(const Call& c) { (void)c;   const double n3_31056 = num(c.fn->held_()[0]); const Value t_31057 = c.fn->held_()[1]; const Value PX_31051 = c.fn->held_()[2]; const double len2_31059 = num(c.fn->held_()[3]); const Value K_31047 = c.fn->held_()[4]; const Value PY_31052 = c.fn->held_()[5]; const Value c2_31048 = c.fn->held_()[6]; const Value css12_31050 = c.fn->held_()[7]; const Value f3_31054 = c.fn->held_()[8]; const Value dz_31055 = c.fn->held_()[9]; const Value world_31053 = c.fn->held_()[10];  const Value t61494 = listOf(c[0]); Value X_31074 = element(t61494, 0.0); Value q2_31075 = element(t61494, 1.0); Value k_31076 = element(t61494, 2.0); Value e_31077 = c[1]; 
(void)({ double t61495 = (3.3 + (Jmod(num(e_31077), 3.0) * 1.6)); f3632(X_31074, 60.0, t61495, 0.34, q2_31075, (((0.34 * n3_31056) * num(k_31076)) * num(t_31057)), PX_31051, len2_31059, K_31047, PY_31052, c2_31048, css12_31050, f3_31054, dz_31055, world_31053); });
(void)f3632(X_31074, 40.2, 0.06, 0.3, q2_31075, (((0.3 * n3_31056) * num(k_31076)) * num(t_31057)), PX_31051, len2_31059, K_31047, PY_31052, c2_31048, css12_31050, f3_31054, dz_31055, world_31053);
return undefined;
}
// function 100965
Value w3665(const Call& c) { (void)c;   const Value kind3_31335 = c.fn->held_()[0];  Value q2_31351 = c[0]; 
return ({ const Value t61993 = element(q2_31351, kind3_31335); truthy(t61993) ? t61993 : Value(0.0); });
}
// build5 102307
Value f3769(Value sc_32251, Value L3_32252, Value P14_32253, Value at__32254, Value out10_32255, Value step4_32256) { Globals& G = *now_; 
Value w_32257 = get(sc_32251, NM(4), SITE(38891)); Value S03_32258 = get(out10_32255, NM(77), SITE(38892)); Value S110_32259 = add(S03_32258, get(out10_32255, NM(58), SITE(38893))); Value C5_32260 = construct(global(NM(396), SITE(38894)), nullptr, uint32_t(0)); Value F6_32261 = Value(function(w3770, "F6", 1, {C5_32260, sc_32251, out10_32255}, 2)); Value R3_32262 = Value(function(w3771, "R3", 3, {at__32254}, 2));
for (Walk t63354(({ const Value t63355 = w_32257; ({ const Value t63356[] = {S03_32258, S110_32259, TX(56)}; invoke(t63355, NM(74), SITE(38895), t63356, uint32_t(3)); }); })); t63354.next();) { Value b_32274 = t63354.now();
{
double a0_32275 = Jmax(num(get(b_32274, NM(77), SITE(38896))), num(S03_32258)); double a1_32276 = Jmin(num(get(b_32274, NM(75), SITE(38897))), num(S110_32259));
if (((a1_32276 - a0_32275) < 0.05)) {
continue;
}
Value X_32277 = listed({Value(a0_32275)});
{ Value s2_32280 = Value((std::ceil(((a0_32275 + 0.5) / num(step4_32256))) * num(step4_32256)));
for (; less(s2_32280, Value((a1_32276 - 0.5)), 0); (void)(s2_32280 = add(s2_32280, step4_32256))) {
(void)({ const Value t63358 = X_32277; ({ const Value t63359[] = {s2_32280}; invoke(t63358, NM(2), SITE(38898), t63359, uint32_t(1)); }); });
} }
(void)({ const Value t63360 = X_32277; ({ const Value t63361[] = {Value(a1_32276)}; invoke(t63360, NM(2), SITE(38899), t63361, uint32_t(1)); }); });
double deep4_32278 = (less(get(b_32274, NM(58), SITE(38900)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_32281 = 0.0;
for (; ({ double t63363 = (i_32281 + 1.0); less(Value(t63363), lengthOf(X_32277, SITE(38901)), 0); }); (i_32281 = (i_32281 + 1.0))) {
{
Value p_32282 = f3770(element(X_32277, i_32281), C5_32260, sc_32251, out10_32255); Value q2_32283 = f3770(element(X_32277, (i_32281 + 1.0)), C5_32260, sc_32251, out10_32255);
for (Walk t63364(listed({Value((-1.0)), Value(1.0)})); t63364.next();) { Value side7_32290 = t63364.now();
{
double s__32292 = (less(side7_32290, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t63366 = f3774(0.02, side7_32290); Value t63367 = f3774(0.02, side7_32290); f3773(t63366, 0.0, t63367, 0.17, ({ const Value t63365[] = {G.CONCRETE2_3274, Value(0.8)}; call(G.dim5_3278, undefined, t63365, uint32_t(2)); }), R3_32262, p_32282, q2_32283, at__32254, L3_32252); });
(void)({ Value t63371 = f3774(0.02, side7_32290); Value t63372 = f3774(0.55, side7_32290); f3773(t63371, 0.17, t63372, 0.17, ({ const Value t63368 = sc_32251; ({ const Value t63369[] = {({ const Value t63370[] = {G.CONCRETE2_3274, Value(1.1)}; call(G.dim5_3278, undefined, t63370, uint32_t(2)); }), Value(0.9)}; invoke(t63368, NM(281), SITE(38902), t63369, uint32_t(2)); }); }), R3_32262, p_32282, q2_32283, at__32254, L3_32252); });
(void)({ Value t63374 = f3774(0.55, side7_32290); Value t63375 = f3774(0.55, side7_32290); f3773(t63374, 0.17, t63375, (-0.5), ({ const Value t63373[] = {G.CONCRETE2_3274, Value(s__32292)}; call(G.dim5_3278, undefined, t63373, uint32_t(2)); }), R3_32262, p_32282, q2_32283, at__32254, L3_32252); });
(void)({ Value t63377 = f3774(0.55, side7_32290); Value t63378 = f3774((-1.1), side7_32290); f3773(t63377, (-0.5), t63378, (-0.72), ({ const Value t63376[] = {G.CONCRETE2_3274, Value(0.42)}; call(G.dim5_3278, undefined, t63376, uint32_t(2)); }), R3_32262, p_32282, q2_32283, at__32254, L3_32252); });
(void)({ Value t63380 = f3774((-1.1), side7_32290); Value t63381 = f3774((-1.1), side7_32290); f3773(t63380, (-0.72), t63381, (-deep4_32278), ({ const Value t63379[] = {G.CONCRETE2_3274, Value((0.68 * s__32292))}; call(G.dim5_3278, undefined, t63379, uint32_t(2)); }), R3_32262, p_32282, q2_32283, at__32254, L3_32252); });

(void)f3776(0.24, 0.82, 0.94, ({ const Value t63382[] = {G.STEEL5_3275, Value(0.86)}; call(G.dim5_3278, undefined, t63382, uint32_t(2)); }), L3_32252, R3_32262, p_32282, q2_32283, side7_32290, at__32254);
(void)f3776(0.24, 0.94, 1.1, G.STEEL5_3275, L3_32252, R3_32262, p_32282, q2_32283, side7_32290, at__32254);
(void)f3776(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_32252, R3_32262, p_32282, q2_32283, side7_32290, at__32254);
(void)f3776(0.26, 0.48, 0.56, ({ const Value t63383[] = {G.STEEL5_3275, Value(0.84)}; call(G.dim5_3278, undefined, t63383, uint32_t(2)); }), L3_32252, R3_32262, p_32282, q2_32283, side7_32290, at__32254);
}
}
(void)({ Value t63385 = f3771(p_32282, Value(((-num(get(p_32282, NM(1664), SITE(38903)))) + 1.1)), Value((-deep4_32278)), at__32254); Value t63386 = f3771(p_32282, Value((num(get(p_32282, NM(1677), SITE(38904))) - 1.1)), Value((-deep4_32278)), at__32254); Value t63387 = f3771(q2_32283, Value((num(get(q2_32283, NM(1677), SITE(38905))) - 1.1)), Value((-deep4_32278)), at__32254); Value t63388 = f3771(q2_32283, Value(((-num(get(q2_32283, NM(1664), SITE(38906)))) + 1.1)), Value((-deep4_32278)), at__32254); f3772(t63385, t63386, t63387, t63388, ({ const Value t63384[] = {G.CONCRETE2_3274, Value(0.36)}; call(G.dim5_3278, undefined, t63384, uint32_t(2)); }), L3_32252); });
}
} }
{ double s2_32300 = (std::ceil((a0_32275 / 4.0)) * 4.0);
for (; (s2_32300 < a1_32276); (void)(s2_32300 = (s2_32300 + 4.0))) {
{
Value p_32301 = f3770(Value(s2_32300), C5_32260, sc_32251, out10_32255);
for (Walk t63390(listed({Value((-1.0)), Value(1.0)})); t63390.next();) { Value side7_32302 = t63390.now();
(void)({ const Value t63391 = sc_32251; ({ const Value t63392[] = {L3_32252, p_32301, at__32254, Value((num(side7_32302) * num(add((less(side7_32302, Value(0.0), 0) ? get(p_32301, NM(1664), SITE(38907)) : get(p_32301, NM(1677), SITE(38908))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE2_3276, Value(0.17)}; invoke(t63391, NM(882), SITE(38909), t63392, uint32_t(9)); }); });
}
}
} }
double n3_32279 = Jmax(1.0, Jround(({ Value t63393 = get(b_32274, NM(58), SITE(38910)); (num(t63393) / G.SPAN3_3279); })));
{ double i_32303 = 1.0;
for (; (i_32303 < n3_32279); (i_32303 = (i_32303 + 1.0))) {
{
Value s2_32304 = ({ Value t63396 = get(b_32274, NM(77), SITE(38911)); add(t63396, Value((({ Value t63395 = get(b_32274, NM(58), SITE(38912)); (num(t63395) * i_32303); }) / n3_32279))); });
if ((less(s2_32304, S03_32258, 0) || less(s2_32304, S110_32259, 3))) {
continue;
}
(void)f3777(sc_32251, L3_32252, F6_32261, R3_32262, b_32274, s2_32304, deep4_32278, out10_32255);
}
} }
for (Walk t63397(listed({listed({get(b_32274, NM(77), SITE(38913)), Value(1.0)}), listed({get(b_32274, NM(75), SITE(38914)), Value((-1.0))})})); t63397.next();) { const Value t63398 = listOf(t63397.now()); Value m3_32305 = element(t63398, 0.0); Value dir_32306 = element(t63398, 1.0);
if ((((less(m3_32305, Value((num(S03_32258) - 2.1)), 3) && less(m3_32305, add(S110_32259, Value(2.1)), 0)) && less(add(m3_32305, Value((num(dir_32306) * 2.0))), S03_32258, 3)) && less(add(m3_32305, Value((num(dir_32306) * 2.0))), S110_32259, 0))) {
{
Value p_32307 = f3770(add(m3_32305, Value((num(dir_32306) * 2.0))), C5_32260, sc_32251, out10_32255); Value g_32308 = f3770(Value((num(m3_32305) - (num(dir_32306) * 0.6))), C5_32260, sc_32251, out10_32255); double l_32309 = ((-num(get(p_32307, NM(1664), SITE(38915)))) - 0.55); Value r_32310 = add(get(p_32307, NM(1677), SITE(38916)), Value(0.55)); double D9_32311 = ((-G.HEAD2_3280) - 1.0);
(void)({ Value t63400 = f3771(p_32307, Value(l_32309), Value(D9_32311), at__32254); Value t63401 = f3771(p_32307, r_32310, Value(D9_32311), at__32254); Value t63402 = f3771(p_32307, r_32310, Value((-0.5)), at__32254); Value t63403 = f3771(p_32307, Value(l_32309), Value((-0.5)), at__32254); f3772(t63400, t63401, t63402, t63403, ({ const Value t63399[] = {G.CONCRETE2_3274, Value(0.72)}; call(G.dim5_3278, undefined, t63399, uint32_t(2)); }), L3_32252); });
for (Walk t63404(listed({listed({Value(l_32309), Value(0.9)}), listed({r_32310, Value(0.8)})})); t63404.next();) { const Value t63405 = listOf(t63404.now()); Value o_32312 = element(t63405, 0.0); Value k_32313 = element(t63405, 1.0);
(void)({ Value t63407 = f3771(g_32308, o_32312, Value(D9_32311), at__32254); Value t63408 = f3771(p_32307, o_32312, Value(D9_32311), at__32254); Value t63409 = f3771(p_32307, o_32312, Value(0.17), at__32254); Value t63410 = f3771(g_32308, o_32312, Value(0.17), at__32254); f3772(t63407, t63408, t63409, t63410, ({ const Value t63406[] = {G.CONCRETE2_3274, k_32313}; call(G.dim5_3278, undefined, t63406, uint32_t(2)); }), L3_32252); });
}
}
}
}
}
}
return undefined;
}
// fan2 102485
Value f3798(Value c2_32451, double n3_32452, double frame5_32453_p, Value tone3_32454, Value set7_32455) { Globals& G = *now_; Box* frame5_32453 = box(Value(frame5_32453_p)); if (missing(tone3_32454)) tone3_32454 = Value(function(w3799, "tone3", 1, {}, 2)); if (missing(set7_32455)) set7_32455 = null; 
Value q2_32457 = (truthy(({ const Value t63604 = set7_32455; !truthy(t63604) ? t63604 : element(G.MIX2_3296, set7_32455); })) ? ({ const Value t63603[] = {set7_32455, Value(n3_32452)}; call(G.of2_3298, undefined, t63603, uint32_t(2)); }) : null); Value HAS__32458 = (truthy(q2_32457) ? get(q2_32457, NM(57), SITE(39048)) : element(G.HAS2_3292, n3_32452));
if ((equal(frame5_32453->v, Value(3.0)) && (equal(HAS__32458, TX(1346)) || equal(HAS__32458, TX(1597))))) {
(void)(frame5_32453->v = Value(1.0));
}
Value worn0_32459 = (truthy(q2_32457) ? get(q2_32457, NM(464), SITE(39049)) : TX(2380)); Value does_32460 = (truthy(q2_32457) ? get(q2_32457, NM(1683), SITE(39050)) : ({ const Value t63605 = element(G.HOME3_3301, n3_32452); truthy(t63605) ? t63605 : TX(959); }));
Value skins_32464 = (truthy(q2_32457) ? get(q2_32457, NM(100), SITE(39051)) : G.SKIN6_3288); Value skin3_32465 = (truthy(q2_32457) ? element(skins_32464, ({ double t63606 = double(i32((num(f3803(1.0, n3_32452)) * 97.0)) | i32(0.0)); Jmod(t63606, num(lengthOf(skins_32464, SITE(39052)))); })) : ({ Value t63607 = G.SKIN6_3288; element(t63607, double(i32((num(f3803(1.0, n3_32452)) * 5.0)) | i32(0.0))); })); bool dark5_32466 = less(element(skin3_32465, 0.0), Value(190.0), 0); Value hair_32467 = (truthy(({ Value t63613; t63613 = ({ const Value t63614 = q2_32457; if (t63614.none()) goto L63612; get(t63614, NM(385), SITE(39055)); }); L63612: t63613; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t63611 = G.HAIR4_3289; element(t63611, (truthy(q2_32457) ? ((dark5_32466 || ({ Value t63609 = get(q2_32457, NM(100), SITE(39053)); equal(t63609, get(G.FROM_3295, NM(1292), SITE(39054))); })) ? Value((less(f3803(2.0, n3_32452), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t63608 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t63608, double(i32((num(f3803(2.0, n3_32452)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_32465, 0.0), Value(160.0), 0) ? ({ Value t63610 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t63610, double(i32((num(f3803(2.0, n3_32452)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3803(2.0, n3_32452)) * 6.0)) | i32(0.0)))))); })); Value top2_32468 = (truthy(q2_32457) ? get(q2_32457, NM(95), SITE(39056)) : element(G.TOP6_3291, n3_32452)); Value legs_32469 = (equal(worn0_32459, TX(2381)) ? skin3_32465 : (truthy(q2_32457) ? get(q2_32457, NM(96), SITE(39057)) : ({ Value t63615 = G.LEGS6_3290; element(t63615, double(i32((num(f3803(3.0, n3_32452)) * 4.0)) | i32(0.0))); }))); bool up6_32470 = (less(frame5_32453->v, Value(0.0), 1) && !equal(does_32460, TX(2382))); Value has9_32471 = HAS__32458; double big3_32472 = (truthy(({ Value t63618; t63618 = ({ const Value t63619 = q2_32457; if (t63619.none()) goto L63617; get(t63619, NM(1626), SITE(39058)); }); L63617: t63618; })) ? 0.74 : ({ double t63616 = (0.94 + (0.1 * num(f3803(4.0, n3_32452)))); (t63616 * (equal(has9_32471, TX(2383)) ? 0.9 : 1.0)); })); Value L3_32473 = Value(array()); bool fem_32474 = (truthy(q2_32457) ? (!!truthy(({ Value t63620 = G.FEM_3300; element(t63620, get(q2_32457, NM(464), SITE(39059))); })) || ((!truthy(get(q2_32457, NM(385), SITE(39060))) && !truthy(get(q2_32457, NM(541), SITE(39061)))) && less(f3803(5.0, n3_32452), Value(0.3), 0))) : less(f3803(5.0, n3_32452), Value(0.42), 0)); double d_32475 = (equal(frame5_32453->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_32476 = (truthy(q2_32457) ? get(q2_32457, NM(464), SITE(39062)) : TX(2380));
double hip_32480 = (up6_32470 ? 0.86 : 0.46); double sh3_32481 = (hip_32480 + 0.54); double head6_32482 = (sh3_32481 + 0.23); double lean5_32483 = (up6_32470 ? ((0.05 * d_32475) * (less(frame5_32453->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_32485 = (equal(worn4_32476, TX(2384)) ? skin3_32465 : top2_32468);
Value hand7_32486 = Value(array());
if ((equal(has9_32471, TX(1346)) && up6_32470)) {
{
double x02_32517 = ((0.27 * d_32475) + lean5_32483); double y02_32518 = (head6_32482 + 0.1); double y12_32519 = (head6_32482 + 0.5); Value q0_32520 = (truthy(q2_32457) ? get(q2_32457, NM(101), SITE(39063)) : element(G.CLOTH5_3293, n3_32452));
(void)({ Value t63621 = listed({listed({Value((x02_32517 * 0.8)), Value((y02_32518 - 0.1))}), listed({Value(x02_32517), Value(y12_32519)})}); f3804(t63621, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_32473); });

if (equal(q0_32520, TX(2385))) {
{ double i_32524 = 0.0;
for (; (i_32524 < 4.0); (i_32524 = (i_32524 + 1.0))) {
{ double j_32525 = 0.0;
for (; (j_32525 < 3.0); (j_32525 = (j_32525 + 1.0))) {
(void)({ Value t63629 = listed({({ double t63624 = (i_32524 / 4.0); f3809(t63624, (j_32525 / 3.0), x02_32517, d_32475, y12_32519, frame5_32453); }), ({ double t63625 = ((i_32524 + 1.0) / 4.0); f3809(t63625, (j_32525 / 3.0), x02_32517, d_32475, y12_32519, frame5_32453); }), ({ double t63626 = ((i_32524 + 1.0) / 4.0); f3809(t63626, ((j_32525 + 1.0) / 3.0), x02_32517, d_32475, y12_32519, frame5_32453); }), ({ double t63627 = (i_32524 / 4.0); f3809(t63627, ((j_32525 + 1.0) / 3.0), x02_32517, d_32475, y12_32519, frame5_32453); })}); f3806(t63629, (truthy(Jmod(({ double t63628 = i_32524; (t63628 + j_32525); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_32473); });
} }
} }
} else {
(void)f3806(listed({f3809(0.0, 0.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(0.33, 0.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(0.66, 0.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(1.0, 0.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(1.0, 1.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(0.66, 1.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(0.33, 1.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(0.0, 1.0, x02_32517, d_32475, y12_32519, frame5_32453)}), q0_32520, L3_32473);
}
}
}
if (equal(has9_32471, TX(2386))) {
{
double x02_32526 = 0.12; double y02_32527 = (head6_32482 + 0.2); double r_32528 = 0.42; Value col_32529 = get(q2_32457, NM(96), SITE(39064));
(void)({ Value t63630 = listed({listed({Value(0.24), Value((hip_32480 + 0.32))}), listed({Value((x02_32526 + 0.03)), Value((y02_32527 + 0.24))})}); f3804(t63630, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_32473); });
{ double i_32530 = 0.0;
for (; (i_32530 < 6.0); (i_32530 = (i_32530 + 1.0))) {
{
double a2_32531 = (i_32530 / 6.0); double b_32532 = ((i_32530 + 1.0) / 6.0);
(void)({ Value t63632 = listed({f3810(a2_32531, (0.12 - (0.1 * double(i32(i_32530) & i32(1.0)))), x02_32526, r_32528, y02_32527), f3810(b_32532, (0.12 - (0.1 * double(i32(i_32530) & i32(1.0)))), x02_32526, r_32528, y02_32527), f3810(b_32532, 1.0, x02_32526, r_32528, y02_32527), f3810(a2_32531, 1.0, x02_32526, r_32528, y02_32527)}); f3806(t63632, (truthy(double(i32(i_32530) & i32(1.0))) ? col_32529 : f3801(col_32529, 0.84)), L3_32473); });
}
} }
}
}
if (up6_32470) {
{
for (Walk t63633(listed({Value((-1.0)), Value(1.0)})); t63633.next();) { Value s2_32536 = t63633.now();
{
(void)f3804(listed({listed({Value((num(s2_32536) * 0.09)), Value(hip_32480)}), listed({Value((num(s2_32536) * 0.1)), Value(((equal(worn4_32476, TX(2387)) || equal(worn4_32476, TX(2388))) ? 0.42 : 0.04))})}), 0.15, legs_32469, L3_32473);
if ((equal(worn4_32476, TX(2387)) || equal(worn4_32476, TX(2388)))) {
(void)f3804(listed({listed({Value((num(s2_32536) * 0.1)), Value(0.4)}), listed({Value((num(s2_32536) * 0.1)), Value(0.06)})}), 0.09, skin3_32465, L3_32473);
}
(void)({ Value t63635 = listed({listed({Value((num(s2_32536) * 0.11)), Value(0.03)}), listed({Value((num(s2_32536) * 0.14)), Value(0.03)})}); f3804(t63635, 0.09, (truthy(({ const Value t63634 = q2_32457; !truthy(t63634) ? t63634 : Value(dark5_32466); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_32473); });
}
}
}
} else {
for (Walk t63636(listed({Value((-1.0)), Value(1.0)})); t63636.next();) { Value s2_32537 = t63636.now();
(void)f3804(listed({listed({Value((num(s2_32537) * 0.1)), Value((hip_32480 - 0.02))}), listed({Value((num(s2_32537) * 0.12)), Value(0.04)})}), 0.16, legs_32469, L3_32473);
}
}
if (equal(worn4_32476, TX(2387))) {
(void)f3806(listed({listed({Value((-0.2)), Value((hip_32480 + 0.02))}), listed({Value(0.2), Value((hip_32480 + 0.02))}), listed({Value(0.22), Value((up6_32470 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_32470 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_32470 ? 0.46 : 0.14))})}), legs_32469, L3_32473);
}
if (truthy(element(G.LONG4_3299, worn4_32476))) {
{
Value k_32538 = (equal(worn4_32476, TX(2389)) ? top2_32468 : (equal(worn4_32476, TX(2381)) ? top2_32468 : legs_32469)); double w0_32539 = (equal(worn4_32476, TX(2381)) ? 0.3 : 0.24); double y02_32540 = ((equal(worn4_32476, TX(2381)) && up6_32470) ? 0.4 : 0.05);
(void)f3806(listed({listed({Value((-0.18)), Value((hip_32480 + 0.06))}), listed({Value(0.18), Value((hip_32480 + 0.06))}), listed({Value(w0_32539), Value(y02_32540)}), listed({Value((-w0_32539)), Value(y02_32540)})}), k_32538, L3_32473);
if (!equal(worn4_32476, TX(2381))) {
{
(void)({ Value t63637 = listed({listed({Value(((-w0_32539) + 0.005)), Value((y02_32540 + 0.09))}), listed({Value((w0_32539 - 0.005)), Value((y02_32540 + 0.09))}), listed({Value(w0_32539), Value(y02_32540)}), listed({Value((-w0_32539)), Value(y02_32540)})}); f3806(t63637, f3801((equal(worn4_32476, TX(2390)) ? get(q2_32457, NM(95), SITE(39065)) : get(q2_32457, NM(96), SITE(39066))), 0.95), L3_32473); });
if ((equal(worn4_32476, TX(2390)) || equal(worn4_32476, TX(2391)))) {
{
for (Walk t63638(listed({Value(0.36), Value(0.62)})); t63638.next();) { Value y_32541 = t63638.now();
if (less(y_32541, Value(hip_32480), 0)) {
(void)({ Value t63639 = listed({listed({Value(((-0.19) - (0.04 * (hip_32480 - num(y_32541))))), Value(((num(y_32541) * hip_32480) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_32480 - num(y_32541))))), Value(((num(y_32541) * hip_32480) / 0.86))})}); f3804(t63639, 0.025, (equal(worn4_32476, TX(2390)) ? get(G.HUE3_3294, NM(1684), SITE(39067)) : get(q2_32457, NM(95), SITE(39068))), L3_32473); });
}
}
}
}
}
} else {
(void)({ Value t63640 = listed({listed({Value((-0.17)), Value((hip_32480 + 0.1))}), listed({Value(0.17), Value((hip_32480 + 0.1))})}); f3804(t63640, 0.05, get(q2_32457, NM(96), SITE(39069)), L3_32473); });
}
if ((y02_32540 > 0.2)) {
for (Walk t63641(listed({Value((-1.0)), Value(1.0)})); t63641.next();) { Value s2_32542 = t63641.now();
(void)f3804(listed({listed({Value((num(s2_32542) * 0.1)), Value(y02_32540)}), listed({Value((num(s2_32542) * 0.11)), Value(0.06)})}), 0.08, skin3_32465, L3_32473);
}
}
}
}
Value blouse_32488 = (equal(worn4_32476, TX(2389)) ? get(q2_32457, NM(96), SITE(39070)) : (equal(worn4_32476, TX(2390)) ? get(q2_32457, NM(95), SITE(39071)) : top2_32468));
(void)f3806(listed({listed({Value((-0.17)), Value((hip_32480 - 0.05))}), listed({Value(0.17), Value((hip_32480 - 0.05))}), listed({Value((0.22 + f3807(sh3_32481, lean5_32483, hip_32480))), Value(sh3_32481)}), listed({Value((0.1 + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 + 0.06))}), listed({Value(((-0.1) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 + 0.06))}), listed({Value(((-0.22) + f3807(sh3_32481, lean5_32483, hip_32480))), Value(sh3_32481)})}), blouse_32488, L3_32473);
if ((equal(worn4_32476, TX(2392)) || equal(worn4_32476, TX(2393)))) {
{
double y_32543 = (up6_32470 ? (hip_32480 - 0.36) : 0.16);
(void)f3806(listed({listed({Value((-0.17)), Value((hip_32480 + 0.04))}), listed({Value(0.17), Value((hip_32480 + 0.04))}), listed({Value(0.22), Value(y_32543)}), listed({Value((-0.22)), Value(y_32543)})}), top2_32468, L3_32473);
(void)({ Value t63642 = listed({listed({Value(0.0), Value((sh3_32481 + 0.02))}), listed({Value(0.0), Value((sh3_32481 - 0.2))})}); f3804(t63642, 0.022, f3801(top2_32468, 0.7), L3_32473); });
}
}
if (equal(worn4_32476, TX(2394))) {
{
(void)({ Value t63643 = listed({listed({Value(0.0), Value((sh3_32481 + 0.02))}), listed({Value(0.0), Value((hip_32480 - 0.02))})}); f3804(t63643, 0.024, f3801(top2_32468, 0.55), L3_32473); });
(void)({ Value t63644 = listed({listed({Value((-0.17)), Value((hip_32480 + 0.02))}), listed({Value(0.17), Value((hip_32480 + 0.02))})}); f3804(t63644, 0.05, f3801(top2_32468, 0.8), L3_32473); });
}
}
if (equal(worn4_32476, TX(2395))) {
{
(void)({ Value t63645 = listed({listed({Value((-0.15)), Value((sh3_32481 - 0.02))}), listed({Value(0.15), Value((sh3_32481 - 0.02))}), listed({Value(0.17), Value((sh3_32481 + 0.1))}), listed({Value((-0.17)), Value((sh3_32481 + 0.1))})}); f3806(t63645, f3801(top2_32468, 0.8), L3_32473); });
(void)({ Value t63646 = listed({listed({Value((-0.1)), Value((hip_32480 + 0.14))}), listed({Value(0.1), Value((hip_32480 + 0.14))})}); f3804(t63646, 0.1, f3801(top2_32468, 0.86), L3_32473); });
}
}
if (equal(worn4_32476, TX(2388))) {
{
(void)({ Value t63647 = listed({listed({Value(0.0), Value(sh3_32481)}), listed({Value(0.0), Value((hip_32480 + 0.22))})}); f3804(t63647, 0.05, get(q2_32457, NM(96), SITE(39072)), L3_32473); });
}
}
if (truthy(({ const Value t63649 = ({ const bool t63648 = equal(worn4_32476, TX(2380)); !t63648 ? Value(t63648) : q2_32457; }); !truthy(t63649) ? t63649 : Value(less(f3803(8.0, n3_32452), Value(0.5), 0)); }))) {
(void)({ Value t63650 = listed({listed({Value(0.0), Value((sh3_32481 + 0.02))}), listed({Value(0.0), Value(hip_32480)})}); f3804(t63650, 0.018, f3801(top2_32468, 0.72), L3_32473); });
}
if (equal(worn4_32476, TX(2389))) {
{
(void)f3806(listed({listed({Value(0.18), Value(hip_32480)}), listed({Value(0.05), Value((hip_32480 - 0.02))}), listed({Value(((-0.21) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 - 0.04))}), listed({Value(((-0.17) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 + 0.05))}), listed({Value(((-0.05) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 + 0.05))})}), top2_32468, L3_32473);
(void)({ Value t63651 = listed({listed({Value(0.12), Value(hip_32480)}), listed({Value(((-0.12) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 + 0.02))})}); f3804(t63651, 0.025, get(q2_32457, NM(96), SITE(39073)), L3_32473); });
}
}
if (equal(worn4_32476, TX(2393))) {
{
(void)({ Value t63652 = listed({listed({Value((-0.13)), Value((sh3_32481 - 0.3))}), listed({Value((-0.12)), Value(sh3_32481)}), listed({Value(0.0), Value((sh3_32481 - 0.08))}), listed({Value(0.12), Value(sh3_32481)}), listed({Value(0.13), Value((sh3_32481 - 0.3))})}); f3804(t63652, 0.055, get(q2_32457, NM(96), SITE(39074)), L3_32473); });
}
}
if (equal(has9_32471, TX(2386))) {
{
(void)f3808(1.0, 0.29, (sh3_32481 - 0.22), 0.22, (hip_32480 + 0.36), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808((-1.0), (-0.27), (sh3_32481 - 0.3), (-0.1), (hip_32480 + 0.04), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if (equal(has9_32471, TX(2383))) {
{
(void)f3808((-1.0), (-0.27), (sh3_32481 - 0.1), (-0.12), (sh3_32481 + 0.02), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.27, (sh3_32481 - 0.1), 0.12, (sh3_32481 + 0.02), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if (!up6_32470) {
{
if (equal(has9_32471, TX(2396))) {
{
(void)f3808((-1.0), (-0.24), (sh3_32481 - 0.28), (-0.06), (sh3_32481 - 0.02), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.24, (sh3_32481 - 0.28), 0.06, (sh3_32481 - 0.02), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if ((equal(has9_32471, TX(1356)) || equal(has9_32471, TX(1752)))) {
{
(void)f3808((-1.0), (-0.27), (sh3_32481 - 0.3), (-0.1), (hip_32480 + 0.04), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.27, (sh3_32481 - 0.26), 0.11, (sh3_32481 - 0.1), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
const Value t63653 = listOf(element(hand7_32486, 1.0)); Value x_32544 = element(t63653, 0.0); Value y_32545 = element(t63653, 1.0);
if (equal(has9_32471, TX(1356))) {
(void)({ Value t63654 = listed({listed({Value((num(x_32544) - 0.045)), add(y_32545, Value(0.03))}), listed({add(x_32544, Value(0.045)), add(y_32545, Value(0.03))}), listed({add(x_32544, Value(0.05)), add(y_32545, Value(0.13))}), listed({Value((num(x_32544) - 0.05)), add(y_32545, Value(0.13))})}); f3806(t63654, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_32473); });
} else {
(void)({ Value t63655 = listed({listed({Value((num(x_32544) - 0.02)), y_32545}), listed({add(x_32544, Value(0.02)), y_32545}), listed({add(x_32544, Value(0.16)), add(y_32545, Value(0.16))}), listed({x_32544, add(y_32545, Value(0.22))}), listed({Value((num(x_32544) - 0.16)), add(y_32545, Value(0.16))})}); f3806(t63655, get(q2_32457, NM(96), SITE(39075)), L3_32473); });
}
}
} else {
if (truthy(({ const bool t63656 = less(f3803(9.0, n3_32452), Value(0.3), 0); !t63656 ? Value(t63656) : q2_32457; }))) {
{
(void)f3804(listed({listed({Value((-0.19)), Value((sh3_32481 - 0.06))}), listed({Value((-0.25)), Value((sh3_32481 - 0.28))}), listed({Value(0.1), Value((sh3_32481 - 0.24))})}), 0.1, sleeve2_32485, L3_32473);
(void)({ Value t63657 = listed({listed({Value(0.19), Value((sh3_32481 - 0.06))}), listed({Value(0.25), Value((sh3_32481 - 0.3))}), listed({Value((-0.08)), Value((sh3_32481 - 0.2))})}); f3804(t63657, 0.1, f3801(sleeve2_32485, 0.92), L3_32473); });
}
} else {
{
(void)f3808((-1.0), (-0.27), (sh3_32481 - 0.3), (-0.1), (hip_32480 + 0.04), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.27, (sh3_32481 - 0.3), 0.1, (hip_32480 + 0.04), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
}
}
}
}
} else {
if ((equal(does_32460, TX(2397)) && !((equal(has9_32471, TX(1346)) || equal(has9_32471, TX(494))) || equal(has9_32471, TX(1597))))) {
{
double o_32546 = (less(f3803(10.0, n3_32452), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f3808(o_32546, ((o_32546 * 0.3) + (0.04 * d_32475)), (sh3_32481 + 0.13), ((o_32546 * 0.25) + (0.1 * d_32475)), (head6_32482 + 0.24), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808((-o_32546), ((-o_32546) * 0.28), (sh3_32481 - 0.26), ((-o_32546) * 0.13), (equal(frame5_32453->v, Value(3.0)) ? (sh3_32481 - 0.06) : (hip_32480 + 0.08)), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if ((equal(does_32460, TX(470)) && less(frame5_32453->v, Value(3.0), 0))) {
{
(void)f3808(1.0, 0.3, (sh3_32481 + 0.0), 0.47, ((sh3_32481 + 0.06) + (0.03 * d_32475)), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808((-1.0), (-0.28), (sh3_32481 - 0.26), (-0.14), (hip_32480 + 0.06), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if ((equal(frame5_32453->v, Value(3.0)) || equal(does_32460, TX(974)))) {
{
if (equal(has9_32471, TX(494))) {
{
(void)f3808((-1.0), (-0.32), (sh3_32481 + 0.12), (-0.3), (head6_32482 + 0.24), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.32, (sh3_32481 + 0.12), 0.3, (head6_32482 + 0.24), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
{
double w_32547 = (equal(frame5_32453->v, Value(1.0)) ? 0.13 : 0.05); double y_32548 = ((equal(does_32460, TX(974)) && less(frame5_32453->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f3808((-1.0), (-0.3), (sh3_32481 - 0.14), (-w_32547), (sh3_32481 + y_32548), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.3, (sh3_32481 - 0.14), w_32547, (sh3_32481 + y_32548), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
}
}
} else {
if (equal(has9_32471, TX(494))) {
{
(void)f3808((-1.0), ((-0.3) + (0.05 * d_32475)), (sh3_32481 + 0.14), ((-0.3) + (0.09 * d_32475)), (head6_32482 + 0.2), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, (0.3 + (0.05 * d_32475)), (sh3_32481 + 0.14), (0.3 + (0.09 * d_32475)), (head6_32482 + 0.2), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if ((equal(has9_32471, TX(1346)) || equal(has9_32471, TX(1597)))) {
{
(void)f3808(d_32475, (0.3 * d_32475), (sh3_32481 + 0.12), ((0.23 * d_32475) + lean5_32483), (head6_32482 + 0.14), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808((-d_32475), ((-0.29) * d_32475), (sh3_32481 - 0.24), ((-0.22) * d_32475), (hip_32480 + 0.1), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
{
double k_32549 = (truthy(({ Value t63659; t63659 = ({ const Value t63660 = q2_32457; if (t63660.none()) goto L63658; get(t63660, NM(1626), SITE(39076)); }); L63658: t63659; })) ? 0.8 : 1.0);
(void)f3808((-1.0), ((-0.31) + (0.05 * d_32475)), (sh3_32481 + (0.16 * k_32549)), ((-0.27) + (0.12 * d_32475)), (head6_32482 + (0.26 * k_32549)), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, (0.31 + (0.05 * d_32475)), (sh3_32481 + (0.16 * k_32549)), (0.27 + (0.12 * d_32475)), (head6_32482 + (0.26 * k_32549)), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
}
}
}
}
}
}
}
}
if ((equal(has9_32471, TX(494)) && up6_32470)) {
{
const Value t63661 = listOf(hand7_32486); Value a2_32550 = element(t63661, 0.0); Value b_32551 = element(t63661, 1.0); Value q1_32552 = element(G.CLOTH5_3293, n3_32452);
{ double i_32553 = 0.0;
for (; (i_32553 < 6.0); (i_32553 = (i_32553 + 1.0))) {
{
double u_32554 = (i_32553 / 6.0); double v_32555 = ((i_32553 + 1.0) / 6.0);
(void)({ Value t63663 = listed({listed({f3812(u_32554, a2_32550, b_32551), Value((f3811(u_32554, a2_32550, b_32551) + 0.06))}), listed({f3812(v_32555, a2_32550, b_32551), Value((f3811(v_32555, a2_32550, b_32551) + 0.06))}), listed({f3812(v_32555, a2_32550, b_32551), Value((f3811(v_32555, a2_32550, b_32551) - 0.06))}), listed({f3812(u_32554, a2_32550, b_32551), Value((f3811(u_32554, a2_32550, b_32551) - 0.06))})}); f3806(t63663, (truthy(Jmod(i_32553, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_32552), L3_32473); });
}
} }
}
} else {
if (equal(has9_32471, TX(494))) {
(void)({ Value t63664 = listed({listed({Value((-0.09)), Value((sh3_32481 + 0.05))}), listed({Value(0.0), Value((sh3_32481 - 0.02))}), listed({Value(0.09), Value((sh3_32481 + 0.05))})}); f3804(t63664, 0.08, element(G.CLOTH5_3293, n3_32452), L3_32473); });
}
}
if (equal(has9_32471, TX(2383))) {
{
double y_32560 = (sh3_32481 + 0.1); Value t_32561 = element(listed({get(q2_32457, NM(96), SITE(39077)), get(G.HUE3_3294, NM(1685), SITE(39078)), get(G.HUE3_3294, NM(808), SITE(39079))}), Jmod(n3_32452, 3.0)); double w_32562 = (less(frame5_32453->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_32563 = (head6_32482 + 0.29);
(void)f3806(listed({listed({Value((-0.12)), Value(y_32560)}), listed({Value(0.12), Value(y_32560)}), listed({Value(0.13), Value((H6_32563 - 0.1))}), listed({Value((-0.13)), Value((H6_32563 - 0.1))})}), t_32561, L3_32473);
for (Walk t63665(listed({Value((-1.0)), Value(1.0)})); t63665.next();) { Value e_32564 = t63665.now();
{
double hy2_32565 = (truthy(w_32562) ? ((H6_32563 + 0.15) + ((0.05 * num(e_32564)) * d_32475)) : (less(e_32564, Value(0.0), 1) ? (head6_32482 + 0.08) : (H6_32563 - 0.02)));
(void)f3804(listed({listed({Value((num(e_32564) * 0.11)), Value((H6_32563 - 0.13))}), listed({Value((num(e_32564) * 0.22)), Value((H6_32563 - (truthy(w_32562) ? 0.04 : 0.16)))}), listed({Value((num(e_32564) * (truthy(w_32562) ? 0.21 : (less(e_32564, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_32565)})}), 0.06, skin3_32465, L3_32473);
}
}
(void)f3805(0.0, H6_32563, 0.09, 0.105, skin3_32465, L3_32473);
(void)({ Value t63666 = listed({listed({Value((-0.1)), Value(H6_32563)}), listed({Value((-0.085)), Value((H6_32563 + 0.09))}), listed({Value(0.0), Value((H6_32563 + 0.13))}), listed({Value(0.085), Value((H6_32563 + 0.09))}), listed({Value(0.1), Value(H6_32563)}), listed({Value(0.06), Value((H6_32563 + 0.05))}), listed({Value((-0.06)), Value((H6_32563 + 0.05))})}); f3806(t63666, element(G.HAIR4_3289, (truthy(Jmod(n3_32452, 2.0)) ? 3.0 : 0.0)), L3_32473); });
}
}
double hx7_32489 = (f3807(head6_32482, lean5_32483, hip_32480) * 1.1); Value hat3_32490 = ({ Value t63668; t63668 = ({ const Value t63669 = q2_32457; if (t63669.none()) goto L63667; get(t63669, NM(541), SITE(39080)); }); L63667: t63668; }); Value on13_32491 = ({ Value t63671; t63671 = ({ const Value t63672 = q2_32457; if (t63672.none()) goto L63670; get(t63672, NM(101), SITE(39081)); }); L63670: t63671; });
if ((equal(hat3_32490, TX(2398)) || equal(hat3_32490, TX(2399)))) {
{
(void)f3805(hx7_32489, (head6_32482 + 0.02), 0.155, 0.185, on13_32491, L3_32473);
(void)f3806(listed({listed({Value((hx7_32489 - 0.15)), Value(head6_32482)}), listed({Value((hx7_32489 + 0.15)), Value(head6_32482)}), listed({Value((0.2 + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 - 0.03))}), listed({Value(((-0.2) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 - 0.03))})}), on13_32491, L3_32473);
}
} else {
if (fem_32474) {
(void)f3805(hx7_32489, (head6_32482 - 0.03), 0.135, 0.165, hair_32467, L3_32473);
}
}
(void)f3804(listed({listed({Value(f3807(sh3_32481, lean5_32483, hip_32480)), Value((sh3_32481 + 0.02))}), listed({Value(hx7_32489), Value((head6_32482 - 0.06))})}), 0.09, skin3_32465, L3_32473);
(void)f3805(hx7_32489, head6_32482, 0.105, 0.13, skin3_32465, L3_32473);
(void)({ Value t63673 = listed({listed({Value((hx7_32489 - 0.115)), Value(head6_32482)}), listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.09))}), listed({Value((hx7_32489 - 0.05)), Value((head6_32482 + 0.15))}), listed({Value((hx7_32489 + 0.05)), Value((head6_32482 + 0.15))}), listed({Value((hx7_32489 + 0.11)), Value((head6_32482 + 0.09))}), listed({Value((hx7_32489 + 0.115)), Value(head6_32482)}), listed({Value((hx7_32489 + 0.08)), Value((head6_32482 + 0.055))}), listed({Value((hx7_32489 - 0.08)), Value((head6_32482 + 0.055))})}); f3806(t63673, (equal(hat3_32490, TX(2399)) ? on13_32491 : hair_32467), L3_32473); });
if (truthy(({ const Value t63677 = ({ const Value t63676 = ({ const Value t63675 = ({ const Value t63674 = q2_32457; !truthy(t63674) ? t63674 : Value(!fem_32474); }); !truthy(t63675) ? t63675 : Value(!truthy(get(q2_32457, NM(1626), SITE(39082)))); }); !truthy(t63676) ? t63676 : Value(dark5_32466); }); !truthy(t63677) ? t63677 : Value(less(f3803(11.0, n3_32452), Value(0.55), 0)); }))) {
(void)f3804(listed({listed({Value((hx7_32489 - 0.045)), Value((head6_32482 - 0.035))}), listed({Value((hx7_32489 + 0.045)), Value((head6_32482 - 0.035))})}), 0.024, hair_32467, L3_32473);
}
if (truthy(({ const Value t63681 = ({ Value t63679; t63679 = ({ const Value t63680 = q2_32457; if (t63680.none()) goto L63678; get(t63680, NM(385), SITE(39083)); }); L63678: t63679; }); !truthy(t63681) ? t63681 : Value(!fem_32474); }))) {
(void)f3806(listed({listed({Value((hx7_32489 - 0.07)), Value((head6_32482 - 0.07))}), listed({Value((hx7_32489 + 0.07)), Value((head6_32482 - 0.07))}), listed({Value((hx7_32489 + 0.04)), Value((head6_32482 - 0.14))}), listed({Value((hx7_32489 - 0.04)), Value((head6_32482 - 0.14))})}), hair_32467, L3_32473);
}
if (equal(hat3_32490, TX(2400))) {
{
(void)f3805(hx7_32489, (head6_32482 + 0.115), 0.15, 0.1, on13_32491, L3_32473);
(void)({ Value t63682 = listed({listed({Value((hx7_32489 - 0.12)), Value((head6_32482 + 0.07))}), listed({Value((hx7_32489 + 0.02)), Value((head6_32482 + 0.15))}), listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.16))})}); f3804(t63682, 0.03, f3801(on13_32491, 0.84), L3_32473); });
(void)({ Value t63683 = listed({listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.07))}), listed({Value((hx7_32489 - 0.03)), Value((head6_32482 + 0.13))}), listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.16))})}); f3804(t63683, 0.03, f3801(on13_32491, 0.92), L3_32473); });
}
} else {
if (equal(hat3_32490, TX(2398))) {
(void)f3806(listed({listed({Value((hx7_32489 - 0.125)), Value((head6_32482 - 0.02))}), listed({Value((hx7_32489 - 0.12)), Value((head6_32482 + 0.1))}), listed({Value((hx7_32489 - 0.05)), Value((head6_32482 + 0.17))}), listed({Value((hx7_32489 + 0.05)), Value((head6_32482 + 0.17))}), listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.1))}), listed({Value((hx7_32489 + 0.125)), Value((head6_32482 - 0.02))}), listed({Value((hx7_32489 + 0.09)), Value((head6_32482 + 0.085))}), listed({Value((hx7_32489 - 0.09)), Value((head6_32482 + 0.085))})}), on13_32491, L3_32473);
} else {
if (equal(hat3_32490, TX(2391))) {
{
(void)f3806(listed({listed({Value((hx7_32489 - 0.125)), Value((head6_32482 + 0.05))}), listed({Value((hx7_32489 - 0.13)), Value((head6_32482 + 0.14))}), listed({Value((hx7_32489 - 0.04)), Value((head6_32482 + 0.22))}), listed({Value((hx7_32489 + 0.06)), Value((head6_32482 + 0.21))}), listed({Value((hx7_32489 + 0.13)), Value((head6_32482 + 0.13))}), listed({Value((hx7_32489 + 0.125)), Value((head6_32482 + 0.05))})}), on13_32491, L3_32473);
(void)({ Value t63684 = listed({listed({Value((hx7_32489 - 0.12)), Value((head6_32482 + 0.07))}), listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.09))})}); f3804(t63684, 0.03, f3801(on13_32491, 0.8), L3_32473); });
}
} else {
if (equal(hat3_32490, TX(2401))) {
{
(void)f3806(listed({listed({Value((hx7_32489 - 0.12)), Value((head6_32482 + 0.04))}), listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.14))}), listed({Value(hx7_32489), Value((head6_32482 + 0.2))}), listed({Value((hx7_32489 + 0.11)), Value((head6_32482 + 0.14))}), listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.04))})}), on13_32491, L3_32473);
(void)({ Value t63685 = listed({listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.055))}), listed({Value((hx7_32489 + 0.11)), Value((head6_32482 + 0.055))})}); f3804(t63685, 0.045, f3801(on13_32491, 0.84), L3_32473); });
}
} else {
if (equal(hat3_32490, TX(2212))) {
(void)f3804(listed({listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.07))}), listed({Value((hx7_32489 + 0.11)), Value((head6_32482 + 0.07))})}), 0.04, on13_32491, L3_32473);
} else {
if ((equal(hat3_32490, TX(748)) || equal(hat3_32490, TX(2402)))) {
{
double w_32566 = (equal(hat3_32490, TX(2402)) ? 0.25 : 0.2);
if ((equal(hat3_32490, TX(2402)) && equal(element(element(G.MIX2_3296, set7_32455), 0.0), TX(2403)))) {
(void)f3806(listed({listed({Value((hx7_32489 - w_32566)), Value((head6_32482 + 0.04))}), listed({Value(hx7_32489), Value((head6_32482 + 0.22))}), listed({Value((hx7_32489 + w_32566)), Value((head6_32482 + 0.04))})}), on13_32491, L3_32473);
} else {
{
(void)f3806(listed({listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.07))}), listed({Value((hx7_32489 - 0.09)), Value((head6_32482 + 0.18))}), listed({Value((hx7_32489 + 0.09)), Value((head6_32482 + 0.18))}), listed({Value((hx7_32489 + 0.11)), Value((head6_32482 + 0.07))})}), on13_32491, L3_32473);
(void)({ Value t63686 = listed({listed({Value((hx7_32489 - w_32566)), Value((head6_32482 + 0.065))}), listed({Value((hx7_32489 + w_32566)), Value((head6_32482 + 0.065))})}); f3804(t63686, 0.04, f3801(on13_32491, 0.94), L3_32473); });
(void)({ Value t63687 = listed({listed({Value((hx7_32489 - 0.1)), Value((head6_32482 + 0.095))}), listed({Value((hx7_32489 + 0.1)), Value((head6_32482 + 0.095))})}); f3804(t63687, 0.025, f3801(on13_32491, 0.6), L3_32473); });
}
}
}
}
}
}
}
}
}
bool cap4_32492 = (truthy(q2_32457) ? equal(hat3_32490, TX(1405)) : (equal(has9_32471, TX(1597)) ? (!up6_32470 || equal(frame5_32453->v, Value(3.0))) : less(f3803(7.0, n3_32452), Value(0.34), 0)));
if (cap4_32492) {
{
Value k_32567 = (truthy(q2_32457) ? on13_32491 : element(G.TOP6_3291, Jmod(((n3_32452 * 5.0) + 3.0), 16.0)));
(void)f3806(listed({listed({Value((hx7_32489 - 0.12)), Value((head6_32482 + 0.05))}), listed({Value((hx7_32489 - 0.1)), Value((head6_32482 + 0.14))}), listed({Value(hx7_32489), Value((head6_32482 + 0.18))}), listed({Value((hx7_32489 + 0.1)), Value((head6_32482 + 0.14))}), listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.05))})}), k_32567, L3_32473);
(void)f3804(listed({listed({Value((hx7_32489 - 0.1)), Value((head6_32482 + 0.055))}), listed({Value((hx7_32489 + 0.1)), Value((head6_32482 + 0.055))})}), 0.035, k_32567, L3_32473);
}
}
if (((equal(has9_32471, TX(1597)) && up6_32470) && less(frame5_32453->v, Value(3.0), 0))) {
{
const Value t63688 = listOf(element(hand7_32486, 0.0)); Value x_32568 = element(t63688, 0.0); Value y_32569 = element(t63688, 1.0);
(void)({ Value t63689 = listed({listed({Value((num(x_32568) - 0.1)), add(y_32569, Value(0.02))}), listed({Value((num(x_32568) - 0.08)), add(y_32569, Value(0.12))}), listed({add(x_32568, Value(0.06)), add(y_32569, Value(0.13))}), listed({add(x_32568, Value(0.1)), add(y_32569, Value(0.02))})}); f3806(t63689, element(G.TOP6_3291, Jmod(((n3_32452 * 5.0) + 3.0), 16.0)), L3_32473); });
}
}
if (truthy(({ const bool t63691 = equal(has9_32471, TX(2396)); !t63691 ? Value(t63691) : ({ const bool t63690 = !up6_32470; t63690 ? Value(t63690) : q2_32457; }); }))) {
{
const Value t63692 = listOf(hand7_32486); Value a2_32570 = element(t63692, 0.0); Value b_32571 = element(t63692, 1.0);
if (!up6_32470) {
(void)({ Value t63693 = listed({listed({Value((-0.08)), element(a2_32570, 1.0)}), listed({Value(0.08), element(b_32571, 1.0)}), listed({Value(0.08), add(element(a2_32570, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_32570, 1.0), Value(0.09))})}); f3806(t63693, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_32473); });
}
}
} else {
if ((!equal(hat3_32490, TX(2398)) || up6_32470)) {
(void)f3805(hx7_32489, (head6_32482 - 0.055), 0.03, (up6_32470 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_32473);
}
}
if (equal(has9_32471, TX(2383))) {
for (Walk t63694(listed({Value((-1.0)), Value(1.0)})); t63694.next();) { Value e_32572 = t63694.now();
{
(void)({ Value t63695 = listed({listed({Value((num(e_32572) * 0.1)), Value((sh3_32481 + 0.1))}), listed({Value((num(e_32572) * 0.13)), Value((sh3_32481 - 0.16))})}); f3804(t63695, 0.08, get(G.HUE3_3294, NM(1686), SITE(39084)), L3_32473); });
(void)f3804(listed({listed({Value((num(e_32572) * 0.13)), Value((sh3_32481 - 0.16))}), listed({Value((num(e_32572) * 0.12)), Value((sh3_32481 - 0.22))})}), 0.07, skin3_32465, L3_32473);
}
}
}
(void)({ const Value t63696 = c2_32451; invoke(t63696, NM(31), SITE(39085), nullptr, uint32_t(0)); });
(void)({ const Value t63697 = c2_32451; ({ const Value t63698[] = {Value(big3_32472), Value(big3_32472)}; invoke(t63697, NM(155), SITE(39086), t63698, uint32_t(2)); }); });
(void)({ const Value t63700 = ({ const Value t63699 = TX(82); set(c2_32451, NM(156), t63699, SITE(39087)); t63699; }); set(c2_32451, NM(157), t63700, SITE(39088)); t63700; });
for (Walk t63701(listed({Value(0.0), Value(1.0)})); t63701.next();) { Value pass2_32573 = t63701.now();
for (Walk t63702(L3_32473); t63702.next();) { const Value t63703 = listOf(t63702.now()); Value k_32574 = element(t63703, 0.0); Value p_32575 = element(t63703, 1.0); Value w_32576 = element(t63703, 2.0); Value col_32577 = element(t63703, 3.0);
{
(void)({ const Value t63705 = ({ const Value t63704 = (truthy(pass2_32573) ? f3800(col_32577, tone3_32454) : f3800(G.INK6_3286, tone3_32454)); set(c2_32451, NM(158), t63704, SITE(39089)); t63704; }); set(c2_32451, NM(25), t63705, SITE(39090)); t63705; });
double g_32578 = (truthy(pass2_32573) ? 0.0 : 0.034);
(void)({ const Value t63706 = c2_32451; invoke(t63706, NM(159), SITE(39091), nullptr, uint32_t(0)); });
if (equal(k_32574, Value(1.0))) {
{
(void)({ const Value t63707 = c2_32451; ({ const Value t63708[] = {element(p_32575, 0.0), element(p_32575, 1.0), add(element(p_32575, 2.0), Value((g_32578 / 2.0))), add(element(p_32575, 3.0), Value((g_32578 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU54_3287)}; invoke(t63707, NM(160), SITE(39092), t63708, uint32_t(7)); }); });
(void)({ const Value t63709 = c2_32451; invoke(t63709, NM(161), SITE(39093), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63710 = p_32575; ({ const Value t63711[] = {Value(function(w3813, "", 2, {c2_32451}, 2))}; invoke(t63710, NM(21), SITE(39094), t63711, uint32_t(1)); }); });
if (equal(k_32574, Value(0.0))) {
{
(void)({ const Value t63712 = add(w_32576, Value(g_32578)); set(c2_32451, NM(162), t63712, SITE(39095)); t63712; });
(void)({ const Value t63713 = c2_32451; invoke(t63713, NM(163), SITE(39096), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63714 = c2_32451; invoke(t63714, NM(164), SITE(39097), nullptr, uint32_t(0)); });
(void)({ const Value t63715 = c2_32451; invoke(t63715, NM(161), SITE(39098), nullptr, uint32_t(0)); });
if (truthy(g_32578)) {
{
(void)({ const double t63716 = g_32578; set(c2_32451, NM(162), Value(t63716), SITE(39099)); t63716; });
(void)({ const Value t63717 = c2_32451; invoke(t63717, NM(163), SITE(39100), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t63718 = c2_32451; invoke(t63718, NM(38), SITE(39101), nullptr, uint32_t(0)); });
return undefined;
}
// function 104734
Value w3840(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32745 = c[0]; Value X_32746 = c[1]; Value h4_32747 = c[2]; 
double l_32748 = (13.0 + (17.0 * num(({ const Value t64101[] = {Value(0.0)}; call(h4_32747, undefined, t64101, uint32_t(1)); })))); Value a3_32749 = add(X_32746, Value((20.0 * num(({ const Value t64102[] = {Value(1.0)}; call(h4_32747, undefined, t64102, uint32_t(1)); }))))); Value v_32750 = ({ Value t64103 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t64103, Jmod((Jmod(num(i_32745), 5.0) + 5.0), 5.0)); });
if (!equal(i_32745, Value(0.0))) {
(void)f3836(a3_32749, l_32748, L3_32652, (num(R3_32653) - num(L3_32652)), v_32750, h4_32747, 0.55, out10_32651);
}
return undefined;
}
// function 104896
Value w3862(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32898 = c[0]; Value X_32899 = c[1]; Value h4_32900 = c[2]; 
Value o_32901 = ({ Value t64261 = listed({add(L3_32652, Value(0.2)), Value((-2.2)), Value((num(R3_32653) - 1.2))}); element(t64261, double(i32((num(({ const Value t64260[] = {Value(0.0)}; call(h4_32900, undefined, t64260, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_32902 = listed({X_32899, o_32901});
{ double k_32903 = 0.0;
for (; (k_32903 < 3.0); (k_32903 = (k_32903 + 1.0))) {
{
Value t_32904 = listed({({ Value t64264 = add(element(p_32902, 0.0), Value(1.0)); add(t64264, Value((1.4 * num(({ const Value t64263[] = {Value(1.0), Value(k_32903)}; call(h4_32900, undefined, t64263, uint32_t(2)); }))))); }), add(o_32901, Value((1.3 * num(({ const Value t64265[] = {Value(2.0), Value(k_32903)}; call(h4_32900, undefined, t64265, uint32_t(2)); })))))});
(void)({ const Value t64266 = out10_32651; ({ const Value t64267[] = {made(SHAPE(584), {listed({p_32902, t_32904}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t64266, NM(2), SITE(39272), t64267, uint32_t(1)); }); });
(void)(p_32902 = t_32904);
}
} }
if (less(({ const Value t64268[] = {Value(4.0)}; call(h4_32900, undefined, t64268, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t64272 = add(L3_32652, Value((9.0 * num(({ const Value t64269[] = {Value(5.0)}; call(h4_32900, undefined, t64269, uint32_t(1)); }))))); double t64273 = (2.0 + (2.0 * num(({ const Value t64270[] = {Value(6.0)}; call(h4_32900, undefined, t64270, uint32_t(1)); })))); double t64274 = (0.6 + (0.5 * num(({ const Value t64271[] = {Value(7.0)}; call(h4_32900, undefined, t64271, uint32_t(1)); })))); f3824(X_32899, t64272, t64273, t64274, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_32651); });
}
return undefined;
}
// nor 107616
Value f3989(Value x_33749, double y_33750, double b_33751, Box* ex_33586, Box* eb_33587) { 
Value v_33752 = listed({Value(({ double t66067 = (num(element(ex_33586->v, 0.0)) * num(x_33749)); (t66067 + (num(element(eb_33587->v, 0.0)) * b_33751)); })), Value(y_33750), Value(({ double t66068 = (num(element(ex_33586->v, 1.0)) * num(x_33749)); (t66068 + (num(element(eb_33587->v, 1.0)) * b_33751)); }))}); double g_33753 = num(({ const Value t66071 = ({ const Value t66069 = global(NM(14), SITE(40726)); ({ Arr* t66070 = array(1); spread(t66070, v_33752); const Value t66070r = invoke(t66069, NM(1724), SITE(40727), t66070->a, uint32_t(t66070->n)); keep(t66070); t66070r; }); }); truthy(t66071) ? t66071 : Value(1.0); }));
return ({ const Value t66072 = v_33752; ({ const Value t66073[] = {Value(function(w3990, "", 1, {Value(g_33753)}, 2))}; invoke(t66072, NM(16), SITE(40728), t66073, uint32_t(1)); }); });
}
// function 107679
Value w4005(const Call& c) { (void)c;   const Value ys_33820 = c.fn->held_()[0];  Value y_33831 = c[0]; Value i_33832 = c[1]; 
return Value((!truthy(i_33832) || ((num(y_33831) - num(element(ys_33820, (num(i_33832) - 1.0)))) > 1.6)));
}
// up6 108206
Value f4089(Value s2_34317, Value lots_34288, Value drawn2_34280, Value ground5_34279, Value off3_34278, Value sg_34282, Value M7_34283, Value cols_34284, Value sc_34274, Value out10_34276) { 
Value u_34318 = s2_34317;
while (truthy(get(u_34318, NM(1290), SITE(41298)))) {
(void)(u_34318 = get(u_34318, NM(1290), SITE(41299)));
}
return f4087(Value((num(({ Value t66764 = get(u_34318, NM(222), SITE(41300)); add(t66764, get(u_34318, NM(223), SITE(41301))); })) / 2.0)), lots_34288, drawn2_34280, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276);
}
// at14 109656
Value f4198(double X_35005, Value o_35006, double h4_35007, Value d_35008, Value mid5_34999, double ca_34997, double sa_34998) { 
double n3_35009 = std::exp((-Jpow(((num(o_35006) - num(mid5_34999)) / 1.7), 4.0))); double Q2_35010 = (X_35005 + (num(d_35008) * n3_35009));
return listed({Value(((ca_34997 * num(o_35006)) + (sa_34998 * Q2_35010))), Value(h4_35007), Value(((sa_34998 * num(o_35006)) - (ca_34997 * Q2_35010)))});
}
// function 113367
Value w4441(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value p_36449 = c[0]; 
return ({ Value t70805 = element(p_36449, 0.0); f4419(t70805, element(p_36449, 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// edge5 113465
Value f4467(Value z_36533, Value n3_36348, Value us_36521, Value kind3_36360, Value Hd_36121, double zH_36123, Value own8_36098, Value bay4_36339, Value skin3_36359, Value O2_36333, Value len2_36103, Box* topH_36137, Value base10_36337, Value E2_36091, Box* hem_36342, Value roof4_36338) { 
double i_36534 = 0.0;
while ((({ double t70900 = i_36534; (t70900 < (num(n3_36348) - 2.0)); }) && less(element(us_36521, (i_36534 + 1.0)), z_36533, 0))) {
(i_36534 = (i_36534 + 1.0));
}
return (truthy(({ const Value t70907 = ({ const Value t70904 = ({ const bool t70901 = less(z_36533, element(us_36521, 0.0), 0); t70901 ? Value(t70901) : element(kind3_36360, i_36534); }); truthy(t70904) ? t70904 : ({ const Value t70903 = ({ const Value t70902 = Hd_36121; !truthy(t70902) ? t70902 : Value(less(z_36533, Value(zH_36123), 1)); }); !truthy(t70903) ? t70903 : Value(!truthy(own8_36098)); }); }); truthy(t70907) ? t70907 : ({ const Value t70906 = ({ const Value t70905 = bay4_36339; !truthy(t70905) ? t70905 : Value(less(z_36533, Value((num(element(bay4_36339, 0.0)) - 2.0)), 1)); }); !truthy(t70906) ? t70906 : Value(less(z_36533, element(bay4_36339, 1.0), 0)); }); })) ? null : Value(f4465(z_36533, skin3_36359, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338, bay4_36339)));
}
Value w4467(const Call& c) { (void)c; const Value n3_36348 = c.fn->held_()[0]; const Value us_36521 = c.fn->held_()[1]; const Value kind3_36360 = c.fn->held_()[2]; const Value Hd_36121 = c.fn->held_()[3]; const double zH_36123 = num(c.fn->held_()[4]); const Value own8_36098 = c.fn->held_()[5]; const Value bay4_36339 = c.fn->held_()[6]; const Value skin3_36359 = c.fn->held_()[7]; const Value O2_36333 = c.fn->held_()[8]; const Value len2_36103 = c.fn->held_()[9]; Box* topH_36137 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_36337 = c.fn->held_()[11]; const Value E2_36091 = c.fn->held_()[12]; Box* hem_36342 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof4_36338 = c.fn->held_()[14]; return Value(f4467(c[0], n3_36348, us_36521, kind3_36360, Hd_36121, zH_36123, own8_36098, bay4_36339, skin3_36359, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338)); }
// function 113601
Value w4501(const Call& c) { (void)c;   const double zH_36123 = num(c.fn->held_()[0]); const Value Ol_36111 = c.fn->held_()[1]; const Value len2_36103 = c.fn->held_()[2];  const Value t71027 = listOf(c[0]); Value y_36727 = element(t71027, 0.0); Value e_36728 = element(t71027, 1.0); 
return listed({add(Value(zH_36123), y_36727), add(f4404(add(Value(zH_36123), y_36727), Ol_36111, len2_36103), e_36728), Value((num(f4404(add(Value(zH_36123), y_36727), Ol_36111, len2_36103)) - 2.0))});
}
// top2 113789
double f4536(Value m4_37014, Value len2_36103, Value Ol_36111) { 
return (num(f4404(Value((num(len2_36103) - num(m4_37014))), Ol_36111, len2_36103)) / 100.0);
}
// S37 118043
double f4612(double v_37367, double s2_37362) { 
return (v_37367 * s2_37362);
}
// function 132108
Value w4647(const Call& c) { (void)c;   const Value b_37541 = c.fn->held_()[0]; const Value a2_37540 = c.fn->held_()[1];  Value h4_37548 = c[0]; 
return Value(((!equal(get(h4_37548, NM(56), SITE(44576)), TX(1784)) && less(get(h4_37548, NM(95), SITE(44577)), b_37541, 0)) && less(get(h4_37548, NM(96), SITE(44578)), a2_37540, 1)));
}
// h4 132112
Value f4650(double i_37575, Value w_37539, double e_37557, Box* f3_37555, Box* j_37559) { Globals& G = *now_; 
return ({ const Value t72563[] = {get(w_37539, NM(106), SITE(44587)), Value(((7850.0 + i_37575) + e_37557)), f3_37555->v, j_37559->v}; call(G.hash_224, undefined, t72563, uint32_t(4)); });
}
// bar3 133796
Value f4679(Value Z6_37736, Value H6_37737, double a2_37738, Value b_37739, Value Y_37722, Value x_37708, Value X_37721, Value G16_37717, double F6_37718, Value R3_37710, double h4_37719, double hand7_37713, double off3_37720) { 
double n3_37740 = (((num(b_37739) - a2_37738) > 9.0) ? 3.0 : 1.0);
{ double i_37741 = 0.0;
for (; (i_37741 < n3_37740); (i_37741 = (i_37741 + 1.0))) {
{
double p_37742 = (a2_37738 * ({ double t73013 = (num(b_37739) / a2_37738); Jpow(t73013, (i_37741 / n3_37740)); })); double q2_37743 = (a2_37738 * ({ double t73014 = (num(b_37739) / a2_37738); Jpow(t73014, ((i_37741 + 1.0) / n3_37740)); })); Value y02_37744 = f4677(Value(p_37742), G16_37717, F6_37718, R3_37710, h4_37719); Value y12_37745 = f4677(Value(q2_37743), G16_37717, F6_37718, R3_37710, h4_37719);
(void)({ const Value t73015 = x_37708; ({ const Value t73016[] = {f4676(Value((num(Z6_37736) - num(H6_37737))), Value(p_37742), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720), y02_37744}; invoke(t73015, NM(166), SITE(44948), t73016, uint32_t(2)); }); });
(void)({ const Value t73017 = x_37708; ({ const Value t73018[] = {f4676(add(Z6_37736, H6_37737), Value(p_37742), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720), y02_37744}; invoke(t73017, NM(165), SITE(44949), t73018, uint32_t(2)); }); });
(void)({ const Value t73019 = x_37708; ({ const Value t73020[] = {f4676(add(Z6_37736, H6_37737), Value(q2_37743), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720), y12_37745}; invoke(t73019, NM(165), SITE(44950), t73020, uint32_t(2)); }); });
(void)({ const Value t73021 = x_37708; ({ const Value t73022[] = {f4676(Value((num(Z6_37736) - num(H6_37737))), Value(q2_37743), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720), y12_37745}; invoke(t73021, NM(165), SITE(44951), t73022, uint32_t(2)); }); });
(void)({ const Value t73023 = x_37708; invoke(t73023, NM(164), SITE(44952), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 137161
Value w4697(const Call& c) { (void)c;   const Value k_37853 = c.fn->held_()[0];  Value n3_37854 = c[0]; 
return Value((num(n3_37854) * num(k_37853)));
}
// function 140875
Value w4733(const Call& c) { (void)c;     Value v_38222 = c[0]; 
return Value((num(v_38222) * 0.86));
}
// rename 141993
Value f4754(Value c2_38276, Value v_38277) { Globals& G = *now_; 
Value n3_38278 = call(G.all5_4340, undefined, nullptr, uint32_t(0)); Value t_38279 = ({ const Value t74045[] = {v_38277}; call(G.clean2_4341, undefined, t74045, uint32_t(1)); });
if ((!truthy(t_38279) || equal(t_38279, get(get(c2_38276, NM(1169), SITE(45581)), NM(64), SITE(45582))))) {
(void)eraseAt(n3_38278, get(c2_38276, NM(110), SITE(45583)));
} else {
(void)({ const Value t74046 = t_38279; put(n3_38278, get(c2_38276, NM(110), SITE(45584)), t74046); t74046; });
}
(void)({ const Value t74047 = G.store4_4336; ({ const Value t74048[] = {TX(2711), n3_38278}; invoke(t74047, NM(179), SITE(45585), t74048, uint32_t(2)); }); });
return ({ const Value t74049[] = {c2_38276}; call(G.called_4343, undefined, t74049, uint32_t(1)); });
}
// absorb 143934
double f4780(double f3_38436, Value T4_38437, Value hum2_38438) { if (missing(T4_38437)) T4_38437 = Value(15.0); if (missing(hum2_38438)) hum2_38438 = Value(65.0); 
Value K_38439 = add(T4_38437, Value(273.15)); double r_38440 = (num(K_38439) / 293.15); double sat_38441 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_38439)), 1.261)) + 4.6151)); double h4_38442 = (num(hum2_38438) * sat_38441); double fO_38443 = (24.0 + (((40400.0 * h4_38442) * (0.02 + h4_38442)) / (0.391 + h4_38442))); double fN_38444 = (Jpow(r_38440, (-0.5)) * (9.0 + ((280.0 * h4_38442) * std::exp(((-4.17) * (Jpow(r_38440, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_38436) * f3_38436) * ((1.84e-11 * std::sqrt(r_38440)) + (Jpow(r_38440, (-2.5)) * ({ double t74354 = ((0.01275 * std::exp(((-2239.1) / num(K_38439)))) / (fO_38443 + ((f3_38436 * f3_38436) / fO_38443))); (t74354 + ((0.1068 * std::exp(((-3352.0) / num(K_38439)))) / (fN_38444 + ((f3_38436 * f3_38436) / fN_38444)))); }))));
}
// function 150997
Value w4806(const Call& c) { (void)c;   const Value x_38648 = c.fn->held_()[0];  Value y_38649 = c[0]; 
return Value(({ Value t74605 = get(y_38649, NM(181), SITE(45982)); equal(t74605, get(x_38648, NM(181), SITE(45983))); }));
}
// rumour 151060
Value w4879(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; const Value evening2_38564 = c.fn->held_()[3]; Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_38580 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38850 = c[0]; Value id_38851 = c[1]; 
(void)({ const Value t75159[] = {s2_38850}; call(free4_38594, undefined, t75159, uint32_t(1)); });
Value c2_38852 = ({ const Value t75160[] = {s2_38850, id_38851}; call(own8_38569->v, undefined, t75160, uint32_t(2)); }); Value k_38853 = ({ const Value t75165 = c2_38852; !truthy(t75165) ? t75165 : ({ const Value t75163 = ({ const Value t75161 = global(NM(50), SITE(46614)); ({ const Value t75162[] = {G.KITS_90}; invoke(t75161, NM(442), SITE(46615), t75162, uint32_t(1)); }); }); ({ const Value t75164[] = {Value(function(w4880, "", 1, {c2_38852, s2_38850}, 2))}; invoke(t75163, NM(355), SITE(46616), t75164, uint32_t(1)); }); }); });
(void)({ const Value t75166[] = {k_38853, TX(2911)}; call(need3_38565, undefined, t75166, uint32_t(2)); });
(void)({ const Value t75167[] = {s2_38850}; call(evening2_38564, undefined, t75167, uint32_t(1)); });
(void)f4855(s2_38850, k_38853, MISSING);
(void)({ const Value t75168[] = {s2_38850, glue({TX(2912), ({ const Value t75169[] = {get(c2_38852, NM(110), SITE(46617))}; call(the2_38580->v, undefined, t75169, uint32_t(1)); }), TX(2762), element(get(get(element(G.KITS_90, k_38853), NM(1895), SITE(46618)), NM(360), SITE(46619)), 1.0)})}; call(note2_38561->v, undefined, t75168, uint32_t(2)); });
return undefined;
}
// function 151118
Value w4889(const Call& c) { (void)c;     Value x_38882 = c[0]; 
return Value(!equal(x_38882, TX(2743)));
}
// late3 152461
Value f4934(Value s2_39020, Box* waiting_38978, Box* ctx_38976, Value D9_38974, Box* n3_38975) { Globals& G = *now_; 
if (!truthy(get(s2_39020, NM(1983), SITE(47005)))) {
return undefined;
}
double guard2_39021 = 0.0;
{ Value id_39023 = f4954(s2_39020, n3_38975, ctx_38976, D9_38974);
for (; truthy(({ const Value t75601 = id_39023; !truthy(t75601) ? t75601 : Value((({ const double t75600 = guard2_39021; guard2_39021 = (t75600 + 1.0); t75600; }) < 6.0)); })); (void)(id_39023 = f4954(s2_39020, n3_38975, ctx_38976, D9_38974))) {
{
Value c2_39024 = ({ Value t75602 = G.SCENES_4579; element(t75602, id_39023); }); Value x2_39025 = f4949(s2_39020, n3_38975, D9_38974);
if (truthy(({ const Value t75605 = ({ const Value t75604 = get(c2_39024, NM(871), SITE(47006)); !truthy(t75604) ? t75604 : Value(({ Value t75603 = get(x2_39025, NM(115), SITE(47007)); less(t75603, get(c2_39024, NM(871), SITE(47008)), 0); })); }); !truthy(t75605) ? t75605 : Value(!truthy(get(get(s2_39020, NM(1983), SITE(47009)), NM(445), SITE(47010)))); }))) {
{
(void)({ Value t75607 = get(x2_39025, NM(217), SITE(47011)); ({ const double t75606 = 1.0; put(t75607, add(TX(2783), id_39023), Value(t75606)); t75606; }); });
(void)({ const Value t75608 = D9_38974; ({ const Value t75609[] = {s2_39020, ({ const Value t75610 = c2_39024; ({ const Value t75611[] = {x2_39025, D9_38974}; invoke(t75610, NM(1733), SITE(47012), t75611, uint32_t(2)); }); })}; invoke(t75608, NM(476), SITE(47013), t75609, uint32_t(2)); }); });
break;
}
}
(void)({ Value t75613 = get(x2_39025, NM(217), SITE(47014)); ({ const Value t75612 = TX(2); put(t75613, id_39023, t75612); t75612; }); });
if ((equal(id_39023, TX(2972)) || equal(id_39023, TX(2977)))) {
(void)({ Value t75615 = get(x2_39025, NM(181), SITE(47015)); ({ const double t75614 = (equal(id_39023, TX(2972)) ? 1.0 : 0.0); set(t75615, NM(269), Value(t75614), SITE(47016)); t75614; }); });
}
Value t_39026 = (truthy(({ Value t75618 = get(x2_39025, NM(217), SITE(47018)); element(t75618, add(TX(2783), id_39023)); })) ? TX(2) : ({ const Value t75616 = c2_39024; ({ const Value t75617[] = {x2_39025, D9_38974}; invoke(t75616, NM(1733), SITE(47017), t75617, uint32_t(2)); }); }));
if (truthy(t_39026)) {
(void)({ const Value t75619 = D9_38974; ({ const Value t75620[] = {s2_39020, t_39026}; invoke(t75619, NM(476), SITE(47019), t75620, uint32_t(2)); }); });
}
}
} }
Value x_39022 = f4949(s2_39020, n3_38975, D9_38974);
if (truthy(({ const bool t75621 = equal(get(x_39022, NM(115), SITE(47020)), Value(5.0)); !t75621 ? Value(t75621) : get(get(x_39022, NM(181), SITE(47021)), NM(1996), SITE(47022)); }))) {
(void)f4935(s2_39020, x_39022, D9_38974);
}
(void)({ const Value t75622 = TX(2); set(get(s2_39020, NM(1983), SITE(47023)), NM(1946), t75622, SITE(47024)); t75622; });
(void)({ const Value t75623 = TX(2); set(get(s2_39020, NM(1983), SITE(47025)), NM(967), t75623, SITE(47026)); t75623; });
if (less(get(x_39022, NM(115), SITE(47027)), Value(17.0), 3)) {
(void)eraseName(get(s2_39020, NM(1983), SITE(47028)), NM(445));
}
return undefined;
}
Value w4934(const Call& c) { (void)c; Box* waiting_38978 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4934(c[0], waiting_38978, ctx_38976, D9_38974, n3_38975)); }
// function 152513
Value w4939(const Call& c) { (void)c;     Value t2_39040 = c[0]; 
return Value(less(element(t2_39040, 2.0), Value(99.0), 0));
}
// function 153168
Value w5012(const Call& c) { (void)c;   const Value s2_39276 = c.fn->held_()[0];  Value id2_39288 = c[0]; 
return Value(!truthy(get(element(get(s2_39276, NM(1950), SITE(47641)), id2_39288), NM(1125), SITE(47642))));
}
// function 154685
Value w5098(const Call& c) { (void)c;     Value x_39583 = c[0]; 
return get(x_39583, NM(115), SITE(48666));
}
// function 155528
Value w5179(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_39874 = c.fn->held_()[0]; const Value s2_39873 = c.fn->held_()[1];  Value q2_39895 = c[0]; 
Value m3_39896 = (truthy(get(q2_39895, NM(910), SITE(50211))) ? listed({made(SHAPE(787), {TX(2)})}) : ({ const Value t78931 = refs_39874; ({ const Value t78932[] = {Value(function(w5180, "", 1, {s2_39873, q2_39895}, 2))}; invoke(t78931, NM(16), SITE(50210), t78932, uint32_t(1)); }); })); Value good_39897 = ({ const Value t78937 = ({ const Value t78933 = m3_39896; ({ const Value t78934[] = {Value(function(w5181, "", 1, {}, 2))}; invoke(t78933, NM(355), SITE(50212), t78934, uint32_t(1)); }); }); truthy(t78937) ? t78937 : ({ const Value t78935 = m3_39896; ({ const Value t78936[] = {Value(function(w5182, "", 1, {}, 2))}; invoke(t78935, NM(355), SITE(50213), t78936, uint32_t(1)); }); }); }); double fast_39898 = (truthy(({ const Value t78946 = get(q2_39895, NM(2092), SITE(50219)); !truthy(t78946) ? t78946 : ({ Value t78944; t78944 = ({ const Value t78945 = good_39897; if (t78945.none()) goto L78943; get(t78945, NM(930), SITE(50220)); }); L78943: t78944; }); })) ? ({ double t78942 = f4984(get(good_39897, NM(930), SITE(50214)), undefined, undefined); (t78942 / num(({ const Value t78938 = global(NM(14), SITE(50215)); ({ Arr* t78939 = array(1); spread(t78939, ({ const Value t78940 = get(q2_39895, NM(1391), SITE(50216)); ({ const Value t78941[] = {Value(function(w5183, "", 1, {}, 2))}; invoke(t78940, NM(16), SITE(50217), t78941, uint32_t(1)); }); })); const Value t78939r = invoke(t78938, NM(287), SITE(50218), t78939->a, uint32_t(t78939->n)); keep(t78939); t78939r; }); }))); }) : 1.0);
return made(SHAPE(826), {q2_39895, (truthy(good_39897) ? TX(2) : ({ const Value t78953 = element(({ const Value t78951 = ({ const Value t78949 = ({ const Value t78947 = m3_39896; ({ const Value t78948[] = {Value(function(w5184, "", 1, {}, 2))}; invoke(t78947, NM(16), SITE(50221), t78948, uint32_t(1)); }); }); ({ const Value t78950[] = {Value(function(w5185, "", 1, {}, 2))}; invoke(t78949, NM(52), SITE(50222), t78950, uint32_t(1)); }); }); ({ const Value t78952[] = {Value(function(w5186, "", 2, {}, 2))}; invoke(t78951, NM(67), SITE(50223), t78952, uint32_t(1)); }); }), 0.0); truthy(t78953) ? t78953 : TX(3656); })), (truthy(good_39897) ? ({ const Value t78954 = get(good_39897, NM(2095), SITE(50224)); !t78954.none() ? t78954 : Value(0.0); }) : ({ Value t78956 = get(q2_39895, NM(2017), SITE(50225)); add(t78956, ({ const Value t78955 = get(q2_39895, NM(2094), SITE(50226)); truthy(t78955) ? t78955 : Value(0.0); })); })), ({ const Value t78959 = ({ const Value t78958 = ({ const Value t78957 = get(q2_39895, NM(2092), SITE(50227)); !truthy(t78957) ? t78957 : Value((fast_39898 >= 1.04)); }); !truthy(t78958) ? t78958 : Value(!truthy(get(q2_39895, NM(2052), SITE(50228)))); }); !truthy(t78959) ? t78959 : Value(!truthy(get(q2_39895, NM(857), SITE(50229)))); }), Value(({ double t78971 = ({ double t78970 = ({ Value t78966 = ({ Value t78965 = ({ Value t78962 = ({ const Value t78960[] = {q2_39895}; call(G.RANK_4845, undefined, t78960, uint32_t(1)); }); add(t78962, Value((truthy(({ const Value t78961 = get(q2_39895, NM(2092), SITE(50230)); !truthy(t78961) ? t78961 : Value(less(get(get(s2_39873, NM(1912), SITE(50231)), NM(962), SITE(50232)), Value(2.0), 1)); })) ? ((fast_39898 < 1.015) ? 5.0 : ((fast_39898 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t78965, Value((truthy(({ const Value t78964 = get(q2_39895, NM(2057), SITE(50233)); !truthy(t78964) ? t78964 : get(({ Value t78963 = get(s2_39873, NM(2030), SITE(50234)); element(t78963, get(q2_39895, NM(2057), SITE(50235))); }), NM(2058), SITE(50236)); })) ? 0.5 : 0.0))); }); (num(t78966) - (equal(get(q2_39895, NM(193), SITE(50237)), TX(3278)) ? 1.0 : 0.0)); }); (t78970 + (truthy(({ const Value t78969 = get(q2_39895, NM(1447), SITE(50238)); !truthy(t78969) ? t78969 : ({ const Value t78967 = refs_39874; ({ const Value t78968[] = {Value(function(w5187, "", 1, {s2_39873, q2_39895}, 2))}; invoke(t78967, NM(55), SITE(50239), t78968, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t78971 - (((equal(get(q2_39895, NM(56), SITE(50240)), TX(3256)) && !truthy(get(q2_39895, NM(1447), SITE(50241)))) && less(get(s2_39873, NM(64), SITE(50242)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 156572
Value w5251(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p3_40166 = c[0]; 
(void)({ const Value t79578 = p3_40166; ({ const Value t79579[] = {Value((-0.21)), Value((truthy(get(s2_40123, NM(2172), SITE(50669))) ? 0.0 : (-0.62))), Value(function(w5252, "", 1, {s2_40123}, 2))}; invoke(t79578, NM(431), SITE(50670), t79579, uint32_t(3)); }); });
return undefined;
}
// function 156580
Value w5257(const Call& c) { (void)c;   const Value u_40173 = c.fn->held_()[0]; const Value v_40174 = c.fn->held_()[1]; const Value n3_40176 = c.fn->held_()[2]; const Value s2_40123 = c.fn->held_()[3];  Value p3_40177 = c[0]; 
(void)({ const Value t79591 = p3_40177; ({ const Value t79592[] = {Value(0.0), Value(0.0), u_40173, v_40174, TX(3830)}; invoke(t79591, NM(126), SITE(50679), t79592, uint32_t(5)); }); });
(void)({ const Value t79593 = p3_40177; ({ const Value t79594[] = {Value(0.01), Value(0.014), Value((num(u_40173) - 0.02)), Value((num(v_40174) - 0.024)), element(listed({TX(3831), TX(3832), TX(3705)}), n3_40176), Value(0.0)}; invoke(t79593, NM(126), SITE(50680), t79594, uint32_t(6)); }); });
(void)({ const Value t79595 = p3_40177; ({ const Value t79596[] = {((equal(n3_40176, Value(0.0)) && !looseEqual(get(s2_40123, NM(2174), SITE(50682)), null)) ? get(s2_40123, NM(2174), SITE(50681)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_40176)), Value(0.05), Value(0.03), Value((truthy(n3_40176) ? 0.024 : 0.032)), made(SHAPE(829), {Value(1.0), Value(0.0)})}; invoke(t79595, NM(930), SITE(50683), t79596, uint32_t(5)); }); });
if ((!truthy(n3_40176) && !looseEqual(get(s2_40123, NM(2174), SITE(50684)), null))) {
{
(void)({ const Value t79597 = p3_40177; ({ const Value t79598[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3833), Value(0.016)}; invoke(t79597, NM(183), SITE(50685), t79598, uint32_t(3)); }); });
(void)({ const Value t79599 = p3_40177; ({ const Value t79600[] = {Value(0.035), Value(0.088), Value(0.011), TX(3834), Value(0.0)}; invoke(t79599, NM(112), SITE(50686), t79600, uint32_t(5)); }); });
}
}
return undefined;
}
// garden2 158119
Value f5394(Value p_40630, double w_40631, double h4_40632, Value s2_40633, Value t_40634) { Globals& G = *now_; 
Value d_40635 = ({ const Value t80621[] = {({ const Value t80622 = get(s2_40633, NM(102), SITE(51289)); !t80622.none() ? t80622 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t80621, uint32_t(1)); }); Value wet7_40636 = ({ const Value t80623 = get(s2_40633, NM(488), SITE(51290)); truthy(t80623) ? t80623 : Value(0.0); }); Value up6_40638 = ({ const Value t80624[] = {({ const Value t80625[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_40635}; call(G.mixc14_4984, undefined, t80625, uint32_t(3)); }), ({ const Value t80626 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t80627[] = {Value(function(w5397, "", 1, {d_40635}, 2))}; invoke(t80626, NM(16), SITE(51291), t80627, uint32_t(1)); }); }), Value((truthy(wet7_40636) ? 0.7 : 0.0))}; call(G.mixc14_4984, undefined, t80624, uint32_t(3)); }); Value lo_40639 = ({ const Value t80628[] = {({ const Value t80629[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_40635}; call(G.mixc14_4984, undefined, t80629, uint32_t(3)); }), ({ const Value t80630 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t80631[] = {Value(function(w5398, "", 1, {d_40635}, 2))}; invoke(t80630, NM(16), SITE(51292), t80631, uint32_t(1)); }); }), Value((truthy(wet7_40636) ? 0.7 : 0.0))}; call(G.mixc14_4984, undefined, t80628, uint32_t(3)); }); Value z_40640 = get(s2_40633, NM(1346), SITE(51293));
(void)({ const Value t80632 = p_40630; ({ const Value t80633[] = {Value(0.0), Value(0.0), Value(w_40631), Value(h4_40632), Value(function(w5399, "", 1, {Value(w_40631), Value(h4_40632), lo_40639, up6_40638, wet7_40636, z_40640, t_40634, s2_40633, d_40635}, 2))}; invoke(t80632, NM(290), SITE(51294), t80633, uint32_t(5)); }); });
for (Walk t80634(listed({Value(1.0), Value(2.0)})); t80634.next();) { Value a2_40668 = t80634.now();
(void)({ const Value t80635 = p_40630; ({ const Value t80636[] = {Value((((w_40631 * num(a2_40668)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_40632), TX(4030), Value(0.0)}; invoke(t80635, NM(126), SITE(51295), t80636, uint32_t(6)); }); });
}
for (Walk t80637(listed({Value(1.0), Value(2.0), Value(3.0)})); t80637.next();) { Value b_40669 = t80637.now();
(void)({ const Value t80638 = p_40630; ({ const Value t80639[] = {Value(0.0), Value(({ double t80640 = ((h4_40632 * num(b_40669)) / 4.0); (t80640 - (equal(b_40669, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_40631), Value((equal(b_40669, Value(2.0)) ? 0.04 : 0.022)), TX(4030), Value(0.0)}; invoke(t80638, NM(126), SITE(51296), t80639, uint32_t(6)); }); });
}
(void)({ const Value t80641 = p_40630; ({ const Value t80642[] = {listed({listed({Value(0.05), Value((h4_40632 * 0.95))}), listed({Value(0.16), Value((h4_40632 * 0.6))})}), TX(4057), Value(0.04)}; invoke(t80641, NM(183), SITE(51297), t80642, uint32_t(3)); }); });
return undefined;
}
// function 158381
Value w5414(const Call& c) { (void)c;     Value p2_40697 = c[0]; 
return ({ const Value t80767 = p2_40697; ({ const Value t80768[] = {Value(0.19), Value(0.79), Value(function(w5415, "", 1, {}, 2))}; invoke(t80767, NM(431), SITE(51379), t80768, uint32_t(3)); }); });
}
// inG 158771
bool f5447(Value a2_40849, Value y_40850, double E2_40846, double W8_40822) { 
return (less(y_40850, Value(E2_40846), 0) || less(y_40850, Value(((E2_40846 + (((W8_40822 / 2.0) - std::fabs((num(a2_40849) - (W8_40822 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 158836
Value w5455(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40822 = num(c.fn->held_()[0]); const Value R3_40807 = c.fn->held_()[1]; const Value dim12_40810 = c.fn->held_()[2]; const Value D9_40808 = c.fn->held_()[3];  Value p2_40869 = c[0]; 
{ double a2_40870 = (-0.6);
for (; (a2_40870 < (W8_40822 + 0.4)); (void)(a2_40870 = (a2_40870 + 0.21))) {
{
double u_40871 = (num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t81216 = p2_40869; ({ const Value t81217[] = {Value(a2_40870), Value(0.0), Value(0.21), Value(4.9), ({ const Value t81218[] = {({ const Value t81219[] = {({ const Value t81220[] = {get(D9_40808, NM(341), SITE(51629))}; call(G.hex12_5020, undefined, t81220, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_40871)}; call(G.mixc15_5018, undefined, t81219, uint32_t(3)); })}; call(dim12_40810, undefined, t81218, uint32_t(1)); })}; invoke(t81216, NM(126), SITE(51630), t81217, uint32_t(5)); }); });
}
} }
(void)({ const Value t81221 = p2_40869; ({ const Value t81222[] = {Value((-0.6)), Value(0.0), Value((W8_40822 + 1.0)), Value(0.3), ({ const Value t81223[] = {TX(4120)}; call(dim12_40810, undefined, t81223, uint32_t(1)); })}; invoke(t81221, NM(126), SITE(51631), t81222, uint32_t(5)); }); });
return undefined;
}
// function 159512
Value w5488(const Call& c) { (void)c;   const Value w_40964 = c.fn->held_()[0]; const Value k_40961 = c.fn->held_()[1]; const Value X_40962 = c.fn->held_()[2]; const Value P14_40958 = c.fn->held_()[3];  Value p2_40999 = c[0]; 
double L3_41000 = (num(w_40964) / num(k_40961));
(void)({ const Value t81787 = p2_40999; ({ const Value t81788[] = {Value(0.0), Value(0.0), Value(L3_41000), Value(0.13), TX(3820)}; invoke(t81787, NM(126), SITE(51903), t81788, uint32_t(5)); }); });
(void)({ const Value t81789 = p2_40999; ({ const Value t81790[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_41000), Value(0.015)})}), TX(4231), Value(0.01)}; invoke(t81789, NM(183), SITE(51904), t81790, uint32_t(3)); }); });
{ double a2_41001 = (Jmod((num(({ const Value t81792[] = {get(P14_40958, NM(128), SITE(51905))}; call(X_40962, undefined, t81792, uint32_t(1)); })) / num(k_40961)), 1.2) - 1.2);
for (; (a2_41001 < L3_41000); (void)(a2_41001 = (a2_41001 + 1.2))) {
(void)({ const Value t81793 = p2_40999; ({ const Value t81794[] = {Value(a2_41001), Value((-0.02)), Value(0.07), Value(0.15), TX(4232)}; invoke(t81793, NM(126), SITE(51906), t81794, uint32_t(5)); }); });
} }
return undefined;
}
// function 159562
Value w5490(const Call& c) { (void)c;     Value p2_41006 = c[0]; 
(void)({ const Value t81797 = p2_41006; ({ const Value t81798[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4235), Value(0.02)}; invoke(t81797, NM(255), SITE(51908), t81798, uint32_t(3)); }); });
(void)({ const Value t81799 = p2_41006; ({ const Value t81800[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4236)}; invoke(t81799, NM(112), SITE(51909), t81800, uint32_t(4)); }); });
(void)({ const Value t81801 = p2_41006; ({ const Value t81802[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4237), Value(0.005)}; invoke(t81801, NM(183), SITE(51910), t81802, uint32_t(3)); }); });
return undefined;
}
// at 160767
Value w5583(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41221 = c.fn->held_()[0]; const Value r_41220 = c.fn->held_()[1]; const Value y_41222 = c.fn->held_()[2]; const Value X_41218 = c.fn->held_()[3]; const double y02_41219 = num(c.fn->held_()[4]);  Value t_41224 = c[0]; 
Value u_41225 = ({ const Value t82479[] = {t_41224, Value(2.8), Value(4.0)}; call(G.S19_5083, undefined, t82479, uint32_t(3)); }); Value M7_41226 = listed({({ const Value t82480 = z_41221; ({ const Value t82481[] = {t_41224}; invoke(t82480, NM(53), SITE(52250), t82481, uint32_t(1)); }); }), ({ const Value t82482 = r_41220; ({ const Value t82483[] = {t_41224}; invoke(t82482, NM(53), SITE(52251), t82483, uint32_t(1)); }); }), ({ const Value t82484 = y_41222; ({ const Value t82485[] = {t_41224}; invoke(t82484, NM(53), SITE(52252), t82485, uint32_t(1)); }); })});
if (truthy(({ const Value t82486[] = {t_41224, Value(2.7), Value(4.0)}; call(G.on6_5084, undefined, t82486, uint32_t(3)); }))) {
(void)({ Value t82489 = element(M7_41226, 1.0); Value t82490 = ({ const Value t82487[] = {add(X_41218, Value(0.7)), add(X_41218, Value(0.98)), u_41225}; call(G.mix25_5078, undefined, t82487, uint32_t(3)); }); Value t82491 = ({ const Value t82488[] = {Value(1.1), Value(0.95), u_41225}; call(G.mix25_5078, undefined, t82488, uint32_t(3)); }); f5321(t82489, t82490, t82491, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82492[] = {t_41224, Value(4.0), Value(13.1)}; call(G.on6_5084, undefined, t82492, uint32_t(3)); }))) {
(void)({ Value t82493 = element(M7_41226, 1.0); Value t82494 = add(X_41218, Value(1.0)); f5321(t82493, t82494, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41224, Value(13.2), 1)) {
(void)({ const Value t82495 = TX(988); set(element(M7_41226, 2.0), NM(113), t82495, SITE(52253)); t82495; });
}
return made(SHAPE(886), {Value(1.0), M7_41226, listed({Value(function(w5584, "", 1, {X_41218, Value(y02_41219)}, 2))}), listed({Value(function(w5586, "", 1, {t_41224, X_41218, u_41225}, 2))})});
}
// function 160773
Value w5587(const Call& c) { (void)c;     Value p2_41230 = c[0]; 
(void)({ const Value t82502 = p2_41230; ({ const Value t82503[] = {TX(4369), TX(4360)}; invoke(t82502, NM(217), SITE(52257), t82503, uint32_t(2)); }); });
return undefined;
}
// fx 160991
Value w5633(const Call& c) { Globals& G = *now_; (void)c;   const Value d_41369 = c.fn->held_()[0]; const Value G16_41371 = c.fn->held_()[1]; const Value t_41377 = c.fn->held_()[2];  Value x_41380 = c[0]; Value V3_41381 = c[1]; 
if (equal(get(d_41369, NM(135), SITE(52458)), TX(2585))) {
(void)({ const Value t82771[] = {x_41380, V3_41381, G16_41371, t_41377, Value(0.5)}; call(G.fumes2_5116, undefined, t82771, uint32_t(5)); });
}
return undefined;
}
// leaves3 161044
Value f5652(Value c2_41430, Value d_41431) { 
const Value t82838 = c2_41430; needObject(t82838); Value P14_41432 = get(t82838, NM(633), SITE(52498)); Value G16_41433 = get(t82838, NM(425), SITE(52499)); Value X_41434 = add(get(G16_41433, NM(532), SITE(52500)), Value(0.42)); double t0_41435 = 5.0; double t1_41436 = 5.55; double len2_41437 = 15.0; double x02_41438 = (num(get(G16_41433, NM(534), SITE(52501))) - 0.3); double mid5_41439 = (num(add(add(Value((num(get(G16_41433, NM(534), SITE(52502))) - 1.2)), X_41434), Value(1.1))) / 2.0);
return made(SHAPE(894), {Value(len2_41437), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_41437 - 0.1)), Value(function(w5653, "view", 1, {Value(mid5_41439), G16_41433}, 2)), listed({listed({Value(1.4), TX(2776), TX(4401)}), listed({Value(9.4), TX(2776), TX(4402)})}), listed({listed({Value(0.8), TX(4403), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4403), Value(0.0), Value(0.3)}), listed({Value((t0_41435 - 0.5)), TX(4404), Value(4.0), Value(0.4), Value((t0_41435 - 0.2))}), listed({Value(t0_41435), TX(1406), Value(5.0), Value(0.3)}), listed({Value(t1_41436), TX(4405), Value(4.0), Value(0.7)}), listed({Value((t1_41436 + 0.02)), TX(3937), Value(2.0), Value(0.7)})}), Value(function(w5654, "at", 1, {Value(t0_41435), Value(t1_41436), X_41434, d_41431, G16_41433, Value(x02_41438)}, 0))});
}
Value w5652(const Call& c) { (void)c;  return Value(f5652(c[0], c[1])); }
// tells 161076
Value f5666(Value c2_41477, Value d_41478) { Globals& G = *now_; 
const Value t82896 = c2_41477; needObject(t82896); Value P14_41479 = get(t82896, NM(633), SITE(52541)); Value G16_41480 = get(t82896, NM(425), SITE(52542)); bool v_41481 = equal(get(d_41478, NM(135), SITE(52543)), TX(4380)); Value X_41482 = add(get(P14_41479, NM(126), SITE(52544)), Value(0.15)); Value r_41483 = ({ const Value t82897[] = {TX(2776), add(get(P14_41479, NM(300), SITE(52545)), Value(0.4))}; construct(G.Way2_4924, t82897, uint32_t(2)); }); Value z_41484 = ({ const Value t82898[] = {TX(2795), add(get(P14_41479, NM(300), SITE(52546)), Value(1.0))}; construct(G.Way2_4924, t82898, uint32_t(2)); });
(void)({ const Value t82907 = ({ const Value t82905 = ({ const Value t82903 = ({ const Value t82901 = ({ const Value t82899 = r_41483; ({ const Value t82900[] = {add(X_41482, Value(0.95)), Value(1.2)}; invoke(t82899, NM(918), SITE(52547), t82900, uint32_t(2)); }); }); ({ const Value t82902[] = {Value((-1.0))}; invoke(t82901, NM(644), SITE(52548), t82902, uint32_t(1)); }); }); ({ const Value t82904[] = {TX(61), Value(2.0), made(SHAPE(883), {made(SHAPE(907), {Value(0.2)})})}; invoke(t82903, NM(922), SITE(52549), t82904, uint32_t(3)); }); }); ({ const Value t82906[] = {TX(58), Value(9.0)}; invoke(t82905, NM(922), SITE(52550), t82906, uint32_t(2)); }); }); invoke(t82907, NM(75), SITE(52551), nullptr, uint32_t(0)); });
(void)({ const Value t82914 = ({ const Value t82912 = ({ const Value t82910 = ({ const Value t82908 = z_41484; ({ const Value t82909[] = {add(X_41482, Value(1.6)), Value(1.2)}; invoke(t82908, NM(918), SITE(52552), t82909, uint32_t(2)); }); }); ({ const Value t82911[] = {Value((-1.0))}; invoke(t82910, NM(644), SITE(52553), t82911, uint32_t(1)); }); }); ({ const Value t82913[] = {TX(61), Value(20.0), made(SHAPE(883), {made(SHAPE(907), {Value(0.3)})})}; invoke(t82912, NM(922), SITE(52554), t82913, uint32_t(3)); }); }); invoke(t82914, NM(75), SITE(52555), nullptr, uint32_t(0)); });
return made(SHAPE(920), {Value(6.2), listed({add(X_41482, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2776), (truthy(({ const Value t82915[] = {d_41478}; call(G.eased_5119, undefined, t82915, uint32_t(1)); })) ? TX(4412) : TX(4413))})}), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5667, "at", 1, {r_41483, Value(v_41481), d_41478, G16_41480, z_41484, X_41482}, 2))});
}
// worn3 164163
Value f5881(Value p_42327, Value G16_42328, Value m3_42329, Value t_42330) { Globals& G = *now_; 
Value L3_42331 = get(G16_42328, NM(851), SITE(53476)); Value A3_42332 = ({ Value t84414 = G.ART_1313; element(t84414, get(G16_42328, NM(110), SITE(53477))); }); Value gl_42333 = get(A3_42332, NM(266), SITE(53478)); double low9_42334 = num((truthy(({ const Value t84425 = gl_42333; !truthy(t84425) ? t84425 : L3_42331; })) ? ({ const Value t84415 = global(NM(14), SITE(53479)); ({ Arr* t84416 = array(1); spread(t84416, ({ const Value t84423 = ({ const Value t84421 = ({ const Value t84419 = (truthy(({ const Value t84417 = global(NM(154), SITE(53480)); ({ const Value t84418[] = {gl_42333}; invoke(t84417, NM(1466), SITE(53481), t84418, uint32_t(1)); }); })) ? gl_42333 : listed({gl_42333})); ({ const Value t84420[] = {Value(function(w5882, "", 1, {}, 2))}; invoke(t84419, NM(472), SITE(53482), t84420, uint32_t(1)); }); }); ({ const Value t84422[] = {Value(function(w5884, "", 1, {L3_42331}, 2))}; invoke(t84421, NM(52), SITE(53483), t84422, uint32_t(1)); }); }); ({ const Value t84424[] = {Value(function(w5885, "", 1, {}, 2))}; invoke(t84423, NM(16), SITE(53484), t84424, uint32_t(1)); }); })); const Value t84416r = invoke(t84415, NM(287), SITE(53485), t84416->a, uint32_t(t84416->n)); keep(t84416); t84416r; }); }) : Value(0.0)));
if (truthy(({ const Value t84431 = ({ const Value t84430 = ({ const Value t84429 = get(m3_42329, NM(581), SITE(53486)); !truthy(t84429) ? t84429 : ({ Value t84427; t84427 = ({ const Value t84428 = L3_42331; if (t84428.none()) goto L84426; get(t84428, NM(183), SITE(53487)); }); L84426: t84427; }); }); !truthy(t84430) ? t84430 : get(L3_42331, NM(126), SITE(53488)); }); !truthy(t84431) ? t84431 : get(G16_42328, NM(930), SITE(53489)); }))) {
{
double y12_42339 = Jmin((low9_42334 - 0.03), (num(get(G16_42328, NM(428), SITE(53490))) * 0.66)); double y02_42341 = num(add(({ const Value t84432 = global(NM(14), SITE(53491)); ({ Arr* t84433 = array(1); spread(t84433, ({ const Value t84434 = listed({get(L3_42331, NM(183), SITE(53492)), get(L3_42331, NM(126), SITE(53493))}); ({ const Value t84435[] = {Value(function(w5888, "", 1, {}, 2))}; invoke(t84434, NM(16), SITE(53494), t84435, uint32_t(1)); }); })); const Value t84433r = invoke(t84432, NM(288), SITE(53495), t84433->a, uint32_t(t84433->n)); keep(t84433); t84433r; }); }), Value(0.015))); double N8_42342 = 8.0; Value a2_42343 = Value(array()); Value b_42344 = Value(array());
{ double n3_42353 = 0.0;
for (; (n3_42353 <= N8_42342); (n3_42353 = (n3_42353 + 1.0))) {
{
Value y_42354 = ({ const Value t84437[] = {Value(y02_42341), Value(y12_42339), Value((n3_42353 / N8_42342))}; call(G.mix30_5224, undefined, t84437, uint32_t(3)); });
(void)({ const Value t84438 = a2_42343; ({ const Value t84439[] = {listed({add(f5886(get(L3_42331, NM(183), SITE(53496)), y_42354), Value(0.012)), y_42354})}; invoke(t84438, NM(2), SITE(53497), t84439, uint32_t(1)); }); });
(void)({ const Value t84440 = b_42344; ({ const Value t84441[] = {listed({Value((num(f5886(get(L3_42331, NM(126), SITE(53498)), y_42354)) - 0.012)), y_42354})}; invoke(t84440, NM(974), SITE(53499), t84441, uint32_t(1)); }); });
}
} }
(void)({ const Value t84442 = p_42327; ({ const Value t84443[] = {({ Arr* t84444 = array(2); spread(t84444, a2_42343); spread(t84444, b_42344); Value{t84444}; }), glue({TX(4547), Value((0.045 + (0.075 * num(get(m3_42329, NM(581), SITE(53500)))))), TX(21)}), Value(0.0)}; invoke(t84442, NM(221), SITE(53501), t84443, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t84445 = get(m3_42329, NM(2266), SITE(53502)); !truthy(t84445) ? t84445 : get(G16_42328, NM(930), SITE(53503)); }))) {
(void)f5877(p_42327, G16_42328, get(m3_42329, NM(2266), SITE(53504)));
}
if (truthy(({ const Value t84446 = get(m3_42329, NM(1387), SITE(53505)); !truthy(t84446) ? t84446 : get(G16_42328, NM(930), SITE(53506)); }))) {
{
Value a2_42355 = add(({ Value t84447 = get(get(G16_42328, NM(533), SITE(53507)), NM(7), SITE(53508)); add(t84447, get(get(G16_42328, NM(533), SITE(53509)), NM(126), SITE(53510))); }), Value(0.1)); double b_42356 = (({ Value t84448 = get(get(G16_42328, NM(359), SITE(53511)), NM(7), SITE(53512)); (num(t84448) - num(get(get(G16_42328, NM(359), SITE(53513)), NM(126), SITE(53514)))); }) - 0.1); Value y_42357 = get(G16_42328, NM(528), SITE(53515));
(void)({ const Value t84449 = p_42327; ({ const Value t84450[] = {a2_42355, Value((num(y_42357) - 0.045)), Value((b_42356 - num(a2_42355))), Value(0.05), TX(4548), Value(0.0)}; invoke(t84449, NM(126), SITE(53516), t84450, uint32_t(6)); }); });
(void)({ const Value t84451 = p_42327; ({ const Value t84452[] = {listed({listed({add(a2_42355, Value(0.06)), Value((num(y_42357) - 0.008))}), listed({Value((b_42356 - 0.1)), Value((num(y_42357) - 0.008))})}), TX(4549), Value(0.008)}; invoke(t84451, NM(183), SITE(53517), t84452, uint32_t(3)); }); });
{ double n3_42358 = 0.0;
for (; (n3_42358 < 6.0); (n3_42358 = (n3_42358 + 1.0))) {
{
Value x_42359 = ({ const Value t84454[] = {add(a2_42355, Value(0.1)), Value((b_42356 - 0.1)), Value((n3_42358 / 5.0))}; call(G.mix30_5224, undefined, t84454, uint32_t(3)); }); double d_42360 = (0.018 + (Jmod((n3_42358 * 7.0), 5.0) * 0.008));
(void)({ const Value t84455 = p_42327; ({ const Value t84456[] = {listed({listed({x_42359, Value((num(y_42357) - 0.04))}), listed({x_42359, Value(((num(y_42357) - 0.045) - d_42360))})}), TX(4548), Value(0.013)}; invoke(t84455, NM(183), SITE(53518), t84456, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t84457 = get(m3_42329, NM(1471), SITE(53519)); !truthy(t84457) ? t84457 : Value(!equal(get(G16_42328, NM(56), SITE(53520)), TX(1226))); }))) {
{
(void)({ const Value t84458 = p_42327; ({ const Value t84459[] = {glue({TX(1643), Value((num(get(G16_42328, NM(532), SITE(53521))) - 0.44)), TX(197), add(get(G16_42328, NM(528), SITE(53522)), Value(0.12)), TX(1525), Value((num(get(G16_42328, NM(532), SITE(53523))) - 0.42)), TX(197), get(G16_42328, NM(528), SITE(53524)), TX(197), Value((num(get(G16_42328, NM(532), SITE(53525))) - 0.45)), TX(197), Value((num(get(G16_42328, NM(528), SITE(53526))) - 0.06)), TX(1894), Value((num(get(G16_42328, NM(532), SITE(53527))) - 0.4)), TX(197), Value((num(get(G16_42328, NM(528), SITE(53528))) - 0.06)), TX(1525), Value((num(get(G16_42328, NM(532), SITE(53529))) - 0.39)), TX(197), get(G16_42328, NM(528), SITE(53530)), TX(197), Value((num(get(G16_42328, NM(532), SITE(53531))) - 0.41)), TX(197), add(get(G16_42328, NM(528), SITE(53532)), Value(0.12)), TX(3696)}), TX(4550), Value(0.0)}; invoke(t84458, NM(217), SITE(53533), t84459, uint32_t(3)); }); });
double f3_42361 = Jmod((num(t_42330) * 0.23), 1.0);
if ((f3_42361 < 0.3)) {
(void)({ const Value t84460 = p_42327; ({ const Value t84461[] = {Value((num(get(G16_42328, NM(532), SITE(53534))) - 0.42)), ({ const Value t84462[] = {Value((num(get(G16_42328, NM(528), SITE(53535))) - 0.07)), Value(0.02), Value(Jpow((f3_42361 / 0.3), 2.0))}; call(G.mix30_5224, undefined, t84462, uint32_t(3)); }), Value(0.008), TX(4551), Value(0.0)}; invoke(t84460, NM(112), SITE(53536), t84461, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_42329, NM(2267), SITE(53537)))) {
{
Value e_42362 = ({ const Value t84463[] = {G16_42328}; call(G.pipe5_5230, undefined, t84463, uint32_t(1)); });
(void)({ const Value t84464 = p_42327; ({ const Value t84465[] = {Value((num(get(e_42362, NM(7), SITE(53538))) - 0.02)), get(e_42362, NM(8), SITE(53539)), Value(0.018), Value(0.034), TX(4552), Value(0.0)}; invoke(t84464, NM(216), SITE(53540), t84465, uint32_t(6)); }); });
(void)({ const Value t84466 = p_42327; ({ const Value t84467[] = {glue({TX(1643), Value((num(get(e_42362, NM(7), SITE(53541))) - 0.02)), TX(197), add(get(e_42362, NM(8), SITE(53542)), Value(0.03)), TX(1525), add(get(e_42362, NM(7), SITE(53543)), Value(0.16)), TX(197), add(get(e_42362, NM(8), SITE(53544)), Value(0.16)), TX(197), add(get(e_42362, NM(7), SITE(53545)), Value(0.3)), TX(197), add(get(e_42362, NM(8), SITE(53546)), Value(0.06)), TX(1894), add(get(e_42362, NM(7), SITE(53547)), Value(0.3)), TX(197), Value((num(get(e_42362, NM(8), SITE(53548))) - 0.02)), TX(3696)}), TX(4553), Value(0.0)}; invoke(t84466, NM(217), SITE(53549), t84467, uint32_t(3)); }); });
(void)({ const Value t84468 = p_42327; ({ const Value t84469[] = {listed({listed({Value((num(get(e_42362, NM(7), SITE(53550))) - 0.02)), Value((num(get(e_42362, NM(8), SITE(53551))) - 0.034))}), listed({Value((num(get(e_42362, NM(7), SITE(53552))) - 0.025)), Value((num(get(e_42362, NM(8), SITE(53553))) - 0.058))})}), TX(4554), Value(0.012)}; invoke(t84468, NM(183), SITE(53554), t84469, uint32_t(3)); }); });
(void)({ const Value t84470 = p_42327; ({ const Value t84471[] = {Value((num(get(e_42362, NM(7), SITE(53555))) - 0.012)), add(get(e_42362, NM(8), SITE(53556)), Value(0.008)), Value(0.007), TX(4555), Value(0.0)}; invoke(t84470, NM(112), SITE(53557), t84471, uint32_t(5)); }); });
}
}
return undefined;
}
// start2 164464
Value f5924(Value c2_42499, Value d_42500) { Globals& G = *now_; 
Value a2_42501 = f5852(TX(2742), ({ Obj* t84797 = object(8); copyInto(t84797, c2_42499); t84797->put(NM(909), ({ const Value t84798[] = {get(d_42500, NM(419), SITE(53817))}; call(G.HOST_5214, undefined, t84798, uint32_t(1)); })); t84797->put(NM(419), get(d_42500, NM(419), SITE(53818))); t84797->put(NM(1021), get(d_42500, NM(1021), SITE(53819))); t84797->put(NM(2196), get(d_42500, NM(2196), SITE(53820))); t84797->put(NM(2197), get(d_42500, NM(2197), SITE(53821))); t84797->put(NM(345), Value(1.0)); t84797->put(NM(552), get(d_42500, NM(552), SITE(53822))); Value{t84797}; })); Value said_42502 = Value(object());
return ({ Obj* t84799 = object(4); copyInto(t84799, a2_42501); t84799->put(NM(552), get(d_42500, NM(552), SITE(53823))); t84799->put(NM(246), ({ const Value t84802 = ({ const Value t84800 = get(a2_42501, NM(246), SITE(53824)); ({ const Value t84801[] = {Value(function(w5925, "", 1, {said_42502, d_42500}, 2))}; invoke(t84800, NM(16), SITE(53825), t84801, uint32_t(1)); }); }); ({ const Value t84803[] = {Value(function(w5927, "", 1, {d_42500}, 2))}; invoke(t84802, NM(52), SITE(53826), t84803, uint32_t(1)); }); })); t84799->put(NM(944), Value((num(get(a2_42501, NM(58), SITE(53827))) - 0.05))); Value{t84799}; });
}
// hushed 172701
Value f6025() { Globals& G = *now_; 
Value own8_42902 = get(get(G.S36_5579, NM(588), SITE(54652)), NM(94), SITE(54653));
{ Box* n3_42903 = box(Value(1.0));
for (bool t85734 = false;; t85734 = true) { if (t85734) { n3_42903 = box(n3_42903->v); (n3_42903->v = Value((num(n3_42903->v) + 1.0)));
 } if (!less(n3_42903->v, Value(6.0), 0)) break;
(void)({ const Value t85735[] = {Value(function(w6026, "", 0, {own8_42902, Value(reinterpret_cast<uint64_t>(n3_42903), 0)}, 2)), Value((num(n3_42903->v) * 22.0))}; call(global(NM(1030), SITE(54654)), undefined, t85735, uint32_t(2)); });
} }
(void)({ const Value t85736[] = {G.sets_6962, Value(140.0)}; call(global(NM(1030), SITE(54655)), undefined, t85736, uint32_t(2)); });
return undefined;
}
// function 175043
Value w6080(const Call& c) { (void)c;   const Value used_43066 = c.fn->held_()[0];  Value n3_43074 = c[0]; 
return Value(!truthy(({ const Value t86560 = used_43066; ({ const Value t86561[] = {n3_43074}; invoke(t86560, NM(277), SITE(55502), t86561, uint32_t(1)); }); })));
}
// getItem 13
Value w6105(const Call& c) { (void)c;      
return null;
}
// tankOf 120
Value w6130(const Call& c) { (void)c;     Value v_43216 = c[0]; 
double max12_43217 = (less(get(v_43216, NM(2441), SITE(56537)), Value(7000.0), 1) ? 300.0 : (less(get(v_43216, NM(521), SITE(56536)), Value(25.0), 1) ? 180.0 : (less(get(v_43216, NM(2441), SITE(56535)), Value(140.0), 0) ? 6.0 : (less(get(v_43216, NM(2441), SITE(56534)), Value(420.0), 0) ? 17.0 : (less(get(v_43216, NM(2441), SITE(56533)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1079), {({ const Value t87440 = get(v_43216, NM(518), SITE(56538)); truthy(t87440) ? t87440 : Value(max12_43217); }), Value(Jmin(num(({ const Value t87441 = get(v_43216, NM(518), SITE(56539)); truthy(t87441) ? t87441 : Value(max12_43217); })), Jround((max12_43217 * 0.25))))});
}
// function 710
Value w6203(const Call& c) { (void)c;   const double dot3_43433 = num(c.fn->held_()[0]); const double minus_43434 = num(c.fn->held_()[1]); const double n3_43432 = num(c.fn->held_()[2]); const double fs_43430 = num(c.fn->held_()[3]); const Value cw_43426 = c.fn->held_()[4]; const Value x_43421 = c.fn->held_()[5];  const Value t88084 = listOf(c[0]); Value unit3_43435 = element(t88084, 2.0); Value dec_43436 = element(t88084, 3.0); Value top2_43437 = element(t88084, 4.0); Value t88085 = element(t88084, 7.0); if (t88085.undef()) t88085 = Value(0.0); Value low9_43438 = t88085; 

return Value(Jmin(fs_43430, ({ double t88089 = ((num(cw_43426) - num(get(({ const Value t88086 = x_43421; ({ const Value t88087[] = {unit3_43435}; invoke(t88086, NM(26), SITE(57204), t88087, uint32_t(1)); }); }), NM(27), SITE(57205)))) - 11.0); (t88089 / ({ Value t88088 = f6204(top2_43437, dec_43436, dot3_43433, minus_43434, n3_43432); Jmax(num(t88088), num(f6204(low9_43438, dec_43436, dot3_43433, minus_43434, n3_43432))); })); })));
}
// spot6 1113
Value f6262(Value i_43767, Value clk2_43684, Value mix40_43685, Value a0_43740, Value a1_43741, double n3_43755, Value x_43736, Value r_43738, Value q2_43746, Value y_43737) { 
Value a2_43768 = ({ const Value t88663[] = {({ const Value t88664[] = {a0_43740, a1_43741, Value((num(i_43767) / n3_43755))}; call(mix40_43685, undefined, t88664, uint32_t(3)); })}; call(clk2_43684, undefined, t88663, uint32_t(1)); });
return listed({add(x_43736, Value(((std::cos(num(a2_43768)) * num(r_43738)) * num(q2_43746)))), add(y_43737, Value(((std::sin(num(a2_43768)) * num(r_43738)) * num(q2_43746))))});
}
// lamp 4353
Value w6501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45408 = c[0]; Value py2_45409 = c[1]; Value r_45410 = c[2]; Value c2_45411 = c[3]; Value on13_45412 = c[4]; Value t92492 = c[5]; if (t92492.undef()) t92492 = TX(5778); Box* rim4_45413 = box(t92492); 
Value off3_45414 = (truthy(get(self, NM(326), SITE(59973))) ? TX(5779) : TX(5285));
if (truthy(get(self, NM(326), SITE(59974)))) {
(void)(rim4_45413->v = TX(5160));
}
if (truthy(({ const Value t92493 = on13_45412; !truthy(t92493) ? t92493 : get(self, NM(94), SITE(59975)); }))) {
(void)({ const Value t92494 = get(self, NM(94), SITE(59976)); ({ const Value t92495[] = {Value(function(w6502, "", 0, {px3_45408, py2_45409, r_45410, c2_45411, on13_45412, Value(reinterpret_cast<uint64_t>(rim4_45413), 0), self}, 2))}; invoke(t92494, NM(2), SITE(59977), t92495, uint32_t(1)); }); });
}
if (truthy(on13_45412)) {
{
(void)({ const double t92496 = 0.22; set(get(self, NM(7), SITE(59978)), NM(45), Value(t92496), SITE(59979)); t92496; });
(void)({ const Value t92497 = self; ({ const Value t92498[] = {px3_45408, py2_45409, Value((num(r_45410) * 2.0)), c2_45411}; invoke(t92497, NM(231), SITE(59980), t92498, uint32_t(4)); }); });
(void)({ const double t92499 = 1.0; set(get(self, NM(7), SITE(59981)), NM(45), Value(t92499), SITE(59982)); t92499; });
}
}
(void)({ const Value t92500 = self; ({ const Value t92501[] = {px3_45408, py2_45409, Value((num(r_45410) * 1.18)), rim4_45413->v}; invoke(t92500, NM(231), SITE(59983), t92501, uint32_t(4)); }); });
(void)({ const Value t92502 = self; ({ const Value t92503[] = {px3_45408, py2_45409, r_45410, (truthy(on13_45412) ? c2_45411 : off3_45414)}; invoke(t92502, NM(231), SITE(59984), t92503, uint32_t(4)); }); });
if (truthy(on13_45412)) {
(void)({ const Value t92504 = self; ({ const Value t92505[] = {Value((num(px3_45408) - (num(r_45410) * 0.25))), Value((num(py2_45409) - (num(r_45410) * 0.3))), Value((num(r_45410) * 0.3)), TX(4503)}; invoke(t92504, NM(231), SITE(59985), t92505, uint32_t(4)); }); });
}
return undefined;
}
// live 4752
Value w6561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45642 = c[0]; Value S37_45643 = c[1]; Value D9_45644 = c[2]; Value v_45645 = c[3]; 
{ double i_45646 = 0.0;
for (; (i_45646 < 9.0); (i_45646 = (i_45646 + 1.0))) {
{
Value c2_45647 = ((i_45646 < 3.0) ? TX(5875) : ((i_45646 < 6.0) ? TX(5876) : TX(5877))); Value on13_45648 = ({ const bool t93104 = ({ Value t93103 = get(v_45645, NM(161), SITE(60360)); less(t93103, Value(((i_45646 + 0.5) / 9.0)), 1); }); t93104 ? Value(t93104) : get(v_45645, NM(242), SITE(60361)); });
(void)({ const Value t93105 = p_45642; ({ const Value t93106[] = {Value(((-72.0) + (i_45646 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_45648) ? c2_45647 : TX(5878))}; invoke(t93105, NM(231), SITE(60362), t93106, uint32_t(4)); }); });
if (truthy(on13_45648)) {
(void)({ const Value t93107 = p_45642; ({ const Value t93108[] = {Value(((-73.4) + (i_45646 * 18.0))), Value((-83.6)), Value(2.0), TX(324)}; invoke(t93107, NM(231), SITE(60363), t93108, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93109 = TX(5879); set(get(p_45642, NM(7), SITE(60364)), NM(25), t93109, SITE(60365)); t93109; });
{ double i_45649 = 0.0;
for (; (i_45649 < 44.0); (i_45649 = (i_45649 + 1.0))) {
if (truthy(({ const Value t93111 = v_45645; ({ const Value t93112[] = {Value(({ double t93113 = ((i_45649 + 0.5) / 44.0); (t93113 * num(get(S37_45643, NM(288), SITE(60366)))); }))}; invoke(t93111, NM(204), SITE(60367), t93112, uint32_t(1)); }); }))) {
(void)({ const Value t93114 = get(p_45642, NM(7), SITE(60368)); ({ const Value t93115[] = {({ const Value t93116 = self; ({ const Value t93117[] = {Value((i_45649 / 44.0))}; invoke(t93116, NM(83), SITE(60369), t93117, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t93114, NM(44), SITE(60370), t93115, uint32_t(4)); }); });
}
} }
if (({ Value t93118 = get(p_45642, NM(135), SITE(60371)); less(t93118, Value(G.SMALL_144), 0); })) {
{
(void)({ const Value t93119 = p_45642; ({ const Value t93120[] = {get(v_45645, NM(35), SITE(60372)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t93121 = v_45645; ({ const Value t93122[] = {TX(5879), TX(5880)}; invoke(t93121, NM(239), SITE(60373), t93122, uint32_t(2)); }); }), TX(5608), made(SHAPE(1115), {Value(44.0)})}; invoke(t93119, NM(2515), SITE(60374), t93120, uint32_t(7)); }); });
(void)({ const Value t93123 = p_45642; ({ const Value t93124[] = {get(v_45645, NM(899), SITE(60375)), Value((-36.0)), Value(3.0), Value(36.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t93123, NM(2515), SITE(60376), t93124, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t93125 = p_45642; ({ const Value t93126[] = {get(v_45645, NM(35), SITE(60377)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t93127 = v_45645; ({ const Value t93128[] = {TX(5879), TX(5880)}; invoke(t93127, NM(239), SITE(60378), t93128, uint32_t(2)); }); }), TX(5608), made(SHAPE(1115), {Value(44.0)})}; invoke(t93125, NM(2515), SITE(60379), t93126, uint32_t(7)); }); });
(void)({ const Value t93129 = p_45642; ({ const Value t93130[] = {get(v_45645, NM(899), SITE(60380)), Value((-54.0)), Value(6.0), Value(30.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(3.0), Value(54.0)})}; invoke(t93129, NM(2515), SITE(60381), t93130, uint32_t(7)); }); });
(void)({ const Value t93131 = p_45642; ({ const Value t93132[] = {get(v_45645, NM(2539), SITE(60382)), Value(54.0), Value(7.0), Value(21.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(5.0), Value(54.0)})}; invoke(t93131, NM(2515), SITE(60383), t93132, uint32_t(7)); }); });
return undefined;
}
// live 5903
Value w6652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46135 = c[0]; Value S37_46136 = c[1]; Value D9_46137 = c[2]; Value v_46138 = c[3]; 
(void)({ const Value t94822[] = {Value(46.0), Value(function(w6653, "", 2, {v_46138, S37_46136, p_46135, self}, 2))}; call(G.rowOf_135, undefined, t94822, uint32_t(2)); });
(void)({ const Value t94823 = p_46135; ({ const Value t94824[] = {get(v_46138, NM(899), SITE(61437)), Value(24.0), Value(64.0), Value(30.0), TX(6193), TX(6192), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t94823, NM(2515), SITE(61438), t94824, uint32_t(7)); }); });
(void)({ const Value t94825 = p_46135; ({ const Value t94826[] = {get(v_46138, NM(2516), SITE(61439)), Value(75.0), Value(73.0), Value(8.6), TX(6189), made(SHAPE(1115), {Value(24.0)})}; invoke(t94825, NM(37), SITE(61440), t94826, uint32_t(6)); }); });
(void)({ const Value t94827 = p_46135; ({ const Value t94828[] = {get(v_46138, NM(35), SITE(61441)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t94829 = v_46138; ({ const Value t94830[] = {TX(6193), TX(6194)}; invoke(t94829, NM(239), SITE(61442), t94830, uint32_t(2)); }); }), TX(6192), made(SHAPE(1115), {Value(32.0)})}; invoke(t94827, NM(2515), SITE(61443), t94828, uint32_t(7)); }); });
Value f3_46139 = (truthy(get(v_46138, NM(101), SITE(61445))) ? ({ const Value t94831[] = {get(v_46138, NM(122), SITE(61444)), D9_46137}; call(G.fuel_117, undefined, t94831, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t94832[] = {Value(6.0), Value(function(w6654, "", 2, {p_46135, f3_46139, v_46138}, 2))}; call(G.rowOf_135, undefined, t94832, uint32_t(2)); });
return undefined;
}
// function 6015
Value w6671(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46206 = c.fn->held_()[0]; const Value S37_46204 = c.fn->held_()[1]; const Value p_46203 = c.fn->held_()[2];  Value i_46207 = c[0]; Value f3_46208 = c[1]; 
if (truthy(({ const Value t94991 = v_46206; ({ const Value t94992[] = {Value((num(f3_46208) * num(get(S37_46204, NM(288), SITE(61558)))))}; invoke(t94991, NM(204), SITE(61559), t94992, uint32_t(1)); }); }))) {
(void)({ const Value t94993 = self; ({ const Value t94994[] = {p_46203, f3_46208, (({ double t94995 = (num(f3_46208) * num(get(S37_46204, NM(288), SITE(61560)))); less(Value(t94995), get(S37_46204, NM(1097), SITE(61561)), 3); }) ? TX(6230) : TX(6231))}; invoke(t94993, NM(1601), SITE(61562), t94994, uint32_t(3)); }); });
}
return undefined;
}
// function 6528
Value w6723(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value L3_46449 = c.fn->held_()[0]; const Value quiet4_46448 = c.fn->held_()[1]; const Value D9_46440 = c.fn->held_()[2]; const Value S37_46441 = c.fn->held_()[3];  Value b_46475 = c[0]; 
(void)({ const Value t95831 = self; ({ const Value t95832[] = {b_46475, L3_46449, Value(function(w6724, "", 1, {b_46475, quiet4_46448, D9_46440, S37_46441, self}, 2))}; invoke(t95831, NM(964), SITE(62256), t95832, uint32_t(3)); }); });
for (Walk t95833(get(L3_46449, NM(2545), SITE(62257))); t95833.next();) { Value q2_46478 = t95833.now();
if (truthy(get(q2_46478, NM(126), SITE(62258)))) {
{
(void)({ const double t95834 = 1.6; set(b_46475, NM(162), Value(t95834), SITE(62259)); t95834; });
(void)({ const Value t95835 = TX(6314); set(b_46475, NM(158), t95835, SITE(62260)); t95835; });
(void)({ const Value t95836 = b_46475; invoke(t95836, NM(159), SITE(62261), nullptr, uint32_t(0)); });
(void)({ const Value t95837 = b_46475; ({ const Value t95838[] = {get(q2_46478, NM(235), SITE(62262)), get(q2_46478, NM(128), SITE(62263)), Value((num(get(q2_46478, NM(126), SITE(62264))) - 0.8)), Value(0.0), Value(G.TAU2_95)}; invoke(t95837, NM(175), SITE(62265), t95838, uint32_t(5)); }); });
(void)({ const Value t95839 = b_46475; invoke(t95839, NM(163), SITE(62266), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// H6 7113
Value f6789(double i_46766) { Globals& G = *now_; 
return ((i_46766 < 12.0) ? ({ const Value t96363[] = {Value(1.1), Value(3.2), Value((i_46766 / 12.0))}; call(G.mix2_149, undefined, t96363, uint32_t(3)); }) : Value(3.2));
}
// function 7666
Value w6854(const Call& c) { (void)c;     Value c2_47018 = c[0]; 
return ({ Arr* t96916 = array(4); spread(t96916, ({ const Value t96917 = get(c2_47018, NM(1183), SITE(63312)); truthy(t96917) ? t96917 : Value(array()); })); t96916->push(({ const Value t96918 = get(c2_47018, NM(173), SITE(63313)); truthy(t96918) ? t96918 : TX(2); })); t96916->push(({ const Value t96922 = ({ Value t96920; t96920 = ({ const Value t96921 = get(c2_47018, NM(269), SITE(63314)); if (t96921.none()) goto L96919; get(t96921, NM(173), SITE(63315)); }); L96919: t96920; }); truthy(t96922) ? t96922 : TX(2); })); spread(t96916, ({ const Value t96926 = ({ Value t96924; t96924 = ({ const Value t96925 = get(c2_47018, NM(2562), SITE(63316)); if (t96925.none()) goto L96923; get(t96925, NM(173), SITE(63317)); }); L96923: t96924; }); truthy(t96926) ? t96926 : Value(array()); })); Value{t96916}; });
}
// function 7795
Value w6871(const Call& c) { (void)c;     const Value t97218 = listOf(c[0]); Value v_47159 = element(t97218, 0.0); Value i_47160 = c[1]; Value a2_47161 = c[2]; 
return Value(equal(({ const Value t97219 = a2_47161; ({ const Value t97220[] = {Value(function(w6872, "", 1, {v_47159}, 2))}; invoke(t97219, NM(500), SITE(63578), t97220, uint32_t(1)); }); }), i_47160));
}
// event 8083
Value w6908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47283 = c[0]; Value d_47284 = c[1]; 
if (!truthy(get(self, NM(101), SITE(63997)))) {
return undefined;
}
Value at14_47285 = undefined;
{ try {
(void)(at14_47285 = ({ Value t97628; t97628 = ({ const Value t97629 = self; const Value t97630 = get(t97629, NM(520), SITE(63998)); if (t97630.none()) goto L97627; call(t97630, t97629, nullptr, uint32_t(0)); }); L97627: t97628; }));
}
 catch (Thrown& t97626) { (void)t97626; 
} }
(void)({ const Value t97631 = self; ({ const Value t97632[] = {made(SHAPE(1206), {k_47283, at14_47285, d_47284})}; invoke(t97631, NM(2), SITE(63999), t97632, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(611), SITE(64000)), SITE(64001)), Value(30.0), 1) || equal(k_47283, TX(6447))) || equal(k_47283, TX(2750)))) {
(void)({ const bool t97633 = true; set(self, NM(2605), Value(t97633), SITE(64002)); t97633; });
}
return undefined;
}
// function 8364
Value w6947(const Call& c) { (void)c;   const Value b_47393 = c.fn->held_()[0]; const Value k_47394 = c.fn->held_()[1];  Value v_47395 = c[0]; Value i_47396 = c[1]; 
return add(v_47395, Value(((num(element(b_47393, i_47396)) - num(v_47395)) * num(k_47394))));
}
// clear 9245
Value w7026(const Call& c) { (void)c;     Value l_47925 = c[0]; Value X_47926 = c[1]; Value r_47927 = c[2]; 
return Value(!truthy(({ const Value t98980 = l_47925; ({ const Value t98981[] = {Value(function(w7027, "", 1, {X_47926, r_47927}, 2))}; invoke(t98980, NM(55), SITE(65155), t98981, uint32_t(1)); }); })));
}
// function 9709
Value w7053(const Call& c) { (void)c;   const Value c2_48019 = c.fn->held_()[0];  const Value t99132 = listOf(c[0]); Value x_48021 = element(t99132, 0.0); Value y_48022 = element(t99132, 1.0); Value i_48023 = c[1]; 
return (truthy(i_48023) ? ({ const Value t99133 = c2_48019; ({ const Value t99134[] = {x_48021, y_48022}; invoke(t99133, NM(165), SITE(65260), t99134, uint32_t(2)); }); }) : ({ const Value t99135 = c2_48019; ({ const Value t99136[] = {x_48021, y_48022}; invoke(t99135, NM(166), SITE(65261), t99136, uint32_t(2)); }); }));
}
// rings 9792
Value w7057(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_48032 = c[0]; 
return ({ Value t99139 = G.RINGS_355; element(t99139, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_48032) / 1.6))))); });
}
// closePath 10986
Value w7098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99357 = get(G.P2_404, NM(164), SITE(65392)); ({ const Value t99358[] = {self}; invoke(t99357, NM(226), SITE(65393), t99358, uint32_t(1)); }); });
return undefined;
}
// hi 11961
Value f7182(double X_48665, Value dx_48620, Value i0_48617, Value N8_48618, Value Y_48622) { Globals& G = *now_; 
Value u_48666 = ({ const Value t100537[] = {Value(((X_48665 / num(dx_48620)) - num(i0_48617))), Value(0.0), Value((num(N8_48618) - 1.001))}; call(G.clamp4_220, undefined, t100537, uint32_t(3)); }); double j_48667 = double(i32(num(u_48666)) | i32(0.0));
return ({ const Value t100538[] = {element(Y_48622, j_48667), element(Y_48622, (j_48667 + 1.0)), Value((num(u_48666) - j_48667))}; call(G.mix3_221, undefined, t100538, uint32_t(3)); });
}
// h4 11966
Value f7184(double q3_48688, Value world_48626, Box* i_48669, Value n3_48615) { Globals& G = *now_; 
return ({ const Value t100544[] = {get(world_48626, NM(106), SITE(66277)), Value((1400.0 + q3_48688)), i_48669->v, n3_48615}; call(G.hash_224, undefined, t100544, uint32_t(4)); });
}
// windowsLit 12567
Value w7233(const Call& c) { (void)c;     Value K_48935 = c[0]; 
return ({ const Value t101175 = K_48935; ({ const Value t101176[] = {({ const Value t101177 = K_48935; ({ const Value t101178[] = {({ const Value t101179 = get(K_48935, NM(171), SITE(66606)); ({ const Value t101180[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t101179, NM(267), SITE(66607), t101180, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t101181 = get(K_48935, NM(171), SITE(66608)); ({ const Value t101182[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t101181, NM(101), SITE(66609), t101182, uint32_t(4)); }); }))))}; invoke(t101177, NM(234), SITE(66610), t101178, uint32_t(3)); }); })}; invoke(t101175, NM(233), SITE(66611), t101176, uint32_t(1)); }); });
}
// sure 12789
Value w7252(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48996 = c.fn->held_()[0]; const Value z_48998 = c.fn->held_()[1];  Value g_49011 = c[0]; 
return ({ const Value t101301[] = {K_48996, Value((equal(z_48998, Value(900.0)) ? 620.0 : 330.0)), g_49011, Value(104.0)}; call(G.kindAt_503, undefined, t101301, uint32_t(4)); });
}
// hex 13205
Value w7284(const Call& c) { (void)c;     Value s2_49252 = c[0]; 
return ({ const Value t101974 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t101975[] = {Value(function(w7285, "", 1, {s2_49252}, 2))}; invoke(t101974, NM(16), SITE(67141), t101975, uint32_t(1)); }); });
}
// loop 13207
Value w7287(const Call& c) { (void)c;     Value K_49258 = c[0]; Value i_49259 = c[1]; Value reach7_49260 = c[2]; Value speed_49261 = c[3]; Value t101984 = c[4]; if (t101984.undef()) t101984 = Value(0.0); Value ph_49262 = t101984; 
double T4_49263 = ((num(reach7_49260) * 2.0) / num(speed_49261)); double u_49264 = Jmod(num(add(Value((num(get(K_49258, NM(123), SITE(67147))) / T4_49263)), ph_49262)), 2.0); double go4_49265 = ((u_49264 < 1.0) ? u_49264 : (2.0 - u_49264));
return made(SHAPE(1228), {Value((((go4_49265 - 0.5) * 2.0) * num(reach7_49260))), Value(((u_49264 < 1.0) ? 1.0 : (-1.0))), Value(((go4_49265 * num(reach7_49260)) * 2.0))});
}
// function 13719
Value w7324(const Call& c) { (void)c;     Value p_49496 = c[0]; 
return element(p_49496, 0.0);
}
// cattledrive 14479
Value w7367(const Call& c) { Globals& G = *now_; (void)c;     Value K_49815 = c[0]; Value q2_49816 = c[1]; Value T4_49817 = c[2]; 
double a2_49818 = (Jmod(({ double t103567 = (num(get(K_49815, NM(123), SITE(68319))) * 1.05); (t103567 + (num(({ const Value t103565 = T4_49817; ({ const Value t103566[] = {Value(1.0)}; invoke(t103565, NM(126), SITE(68320), t103566, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t103568 = K_49815; needObject(t103568); Value c2_49819 = get(t103568, NM(128), SITE(68321)); const Value t103569 = T4_49817; needObject(t103569); Value m3_49820 = get(t103569, NM(235), SITE(68322));
(void)({ const Value t103570 = c2_49819; const Value t103572 = get(t103570, NM(45), SITE(68323)); const double t103573 = (num(t103572) * num(({ const Value t103574[] = {Value(((119.0 - std::fabs(a2_49818)) / 9.0))}; call(G.clamp4_220, undefined, t103574, uint32_t(1)); }))); set(t103570, NM(45), Value(t103573), SITE(68324)); t103573; });
{ double j_49821 = 0.0;
for (; (j_49821 < 8.0); (j_49821 = (j_49821 + 1.0))) {
{
double X_49822 = ({ double t103577 = ({ Value t103576 = add(get(q2_49816, NM(77), SITE(68325)), Value(a2_49818)); (num(t103576) - (j_49821 * 3.1)); }); (t103577 - (truthy(j_49821) ? 2.0 : 0.0)); }); const Value t103580 = listOf(({ const Value t103578 = T4_49817; ({ const Value t103579[] = {Value(X_49822)}; invoke(t103578, NM(53), SITE(68326), t103579, uint32_t(1)); }); })); Value x_49823 = element(t103580, 0.0); Value y_49824 = element(t103580, 1.0);
if (!truthy(j_49821)) {
{
(void)({ const Value t103581 = K_49815; ({ const Value t103582[] = {Value((X_49822 + 1.8)), get(q2_49816, NM(108), SITE(68327)), made(SHAPE(1259), {TX(362), TX(6543), Value(2.0), TX(6544), Value((num(get(K_49815, NM(123), SITE(68328))) * 4.6)), TX(934), Value(1.0)})}; invoke(t103581, NM(125), SITE(68329), t103582, uint32_t(3)); }); });
}
}
(void)({ const Value t103583 = K_49815; ({ const Value t103584[] = {TX(451), Value(X_49822), get(q2_49816, NM(108), SITE(68330)), made(SHAPE(1260), {Value(1.0), Value(({ double t103585 = (num(get(K_49815, NM(123), SITE(68331))) * 3.4); (t103585 + (j_49821 * 1.3)); })), ({ Value t103586 = listed({TX(6526), TX(6527), TX(6529)}); element(t103586, Jmod(j_49821, 3.0)); }), ((Jmod(j_49821, 3.0) == 2.0) ? TX(6530) : null), Value(true), ({ Value t103587 = get(K_49815, NM(123), SITE(68332)); add(t103587, Value(j_49821)); })})}; invoke(t103583, NM(946), SITE(68333), t103584, uint32_t(4)); }); });
{ double e_49825 = 0.0;
for (; (e_49825 < 7.0); (e_49825 = (e_49825 + 1.0))) {
{
(void)({ const Value t103593 = ({ const Value t103589 = T4_49817; ({ const Value t103590[] = {({ Value t103592 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t103592, Jmod(({ double t103591 = e_49825; (t103591 + j_49821); }), 4.0)); })}; invoke(t103589, NM(161), SITE(68334), t103590, uint32_t(1)); }); }); set(c2_49819, NM(25), t103593, SITE(68335)); t103593; });
(void)({ const Value t103594 = c2_49819; invoke(t103594, NM(159), SITE(68336), nullptr, uint32_t(0)); });
(void)({ const Value t103595 = c2_49819; ({ const Value t103596[] = {add(x_49823, Value(((1.12 + (Jmod(e_49825, 4.0) * 0.14)) * num(m3_49820)))), Value((num(y_49824) - (({ double t103597 = (1.7 + ((e_49825 > 3.0) ? 0.2 : 0.0)); (t103597 + (truthy(j_49821) ? 0.0 : 0.12)); }) * num(m3_49820)))), Value((0.1 * num(m3_49820))), Value(0.0), Value(G.TAU11_537)}; invoke(t103595, NM(175), SITE(68337), t103596, uint32_t(5)); }); });
(void)({ const Value t103598 = c2_49819; invoke(t103598, NM(161), SITE(68338), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t103599 = K_49815; ({ const Value t103600[] = {({ Obj* t103601 = object(2); copyInto(t103601, q2_49816); t103601->put(NM(77), Value(((num(add(get(q2_49816, NM(77), SITE(68339)), Value(a2_49818))) - 28.0) + 0.0))); Value{t103601}; }), Value(0.01), Value(9.0), ({ Obj* t103602 = object(4); copyInto(t103602, ({ const Value t103603 = K_49815; ({ const Value t103604[] = {get(q2_49816, NM(110), SITE(68340))}; invoke(t103603, NM(353), SITE(68341), t103604, uint32_t(1)); }); })); t103602->put(NM(57), TX(934)); t103602->put(NM(143), Value(2.0)); t103602->put(NM(144), TX(6544)); Value{t103602}; }), null}; invoke(t103599, NM(1477), SITE(68342), t103600, uint32_t(5)); }); });
return undefined;
}
// camp 14891
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value K_50021 = c[0]; Value q2_50022 = c[1]; Value T4_50023 = c[2]; 
const Value t104332 = K_50021; needObject(t104332); Value c2_50024 = get(t104332, NM(128), SITE(68921)); Value css12_50025 = get(t104332, NM(233), SITE(68922)); Value L3_50026 = get(t104332, NM(171), SITE(68923)); const Value t104333 = T4_50023; needObject(t104333); Value x_50027 = get(t104333, NM(7), SITE(68924)); Value y_50028 = get(t104333, NM(8), SITE(68925)); Value m3_50029 = get(t104333, NM(235), SITE(68926));
for (Walk t104334(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t104334.next();) { const Value t104335 = listOf(t104334.now()); Value e_50030 = element(t104335, 0.0); Value a2_50031 = element(t104335, 1.0);
{
Value X_50032 = add(x_50027, Value((num(e_50030) * num(m3_50029))));
(void)({ const Value t104336 = c2_50024; invoke(t104336, NM(159), SITE(68927), nullptr, uint32_t(0)); });
(void)({ const Value t104337 = c2_50024; ({ const Value t104338[] = {Value((num(X_50032) - (1.8 * num(m3_50029)))), y_50028}; invoke(t104337, NM(166), SITE(68928), t104338, uint32_t(2)); }); });
(void)({ const Value t104339 = c2_50024; ({ const Value t104340[] = {X_50032, Value((num(y_50028) - (2.6 * num(m3_50029)))), add(X_50032, Value((1.8 * num(m3_50029)))), y_50028}; invoke(t104339, NM(212), SITE(68929), t104340, uint32_t(4)); }); });
(void)({ const Value t104341 = c2_50024; invoke(t104341, NM(164), SITE(68930), nullptr, uint32_t(0)); });
(void)({ const Value t104355 = (truthy(e_50030) ? ({ const Value t104342 = T4_50023; ({ const Value t104343[] = {a2_50031}; invoke(t104342, NM(161), SITE(68931), t104343, uint32_t(1)); }); }) : ({ const Value t104344[] = {({ const Value t104345 = K_50021; ({ const Value t104346[] = {({ const Value t104347 = L3_50026; ({ const Value t104348[] = {a2_50031}; invoke(t104347, NM(267), SITE(68932), t104348, uint32_t(1)); }); }), G.WARM6_539, Value((0.5 * num(({ const Value t104349 = L3_50026; ({ const Value t104350[] = {({ const Value t104351 = T4_50023; ({ const Value t104352[] = {Value(20.0)}; invoke(t104351, NM(126), SITE(68933), t104352, uint32_t(1)); }); }), ({ const Value t104353 = T4_50023; ({ const Value t104354[] = {Value(21.0)}; invoke(t104353, NM(126), SITE(68934), t104354, uint32_t(1)); }); })}; invoke(t104349, NM(269), SITE(68935), t104350, uint32_t(2)); }); }))))}; invoke(t104345, NM(234), SITE(68936), t104346, uint32_t(3)); }); })}; call(css12_50025, undefined, t104344, uint32_t(1)); })); set(c2_50024, NM(25), t104355, SITE(68937)); t104355; });
(void)({ const Value t104356 = c2_50024; invoke(t104356, NM(161), SITE(68938), nullptr, uint32_t(0)); });
(void)({ const Value t104357 = get(T4_50023, NM(239), SITE(68939)); set(c2_50024, NM(158), t104357, SITE(68940)); t104357; });
(void)({ const double t104358 = 0.9; set(c2_50024, NM(162), Value(t104358), SITE(68941)); t104358; });
(void)({ const Value t104359 = c2_50024; invoke(t104359, NM(163), SITE(68942), nullptr, uint32_t(0)); });
(void)({ const Value t104360 = c2_50024; invoke(t104360, NM(159), SITE(68943), nullptr, uint32_t(0)); });
(void)({ const Value t104361 = c2_50024; ({ const Value t104362[] = {add(X_50032, Value((0.2 * num(m3_50029)))), Value((num(y_50028) - (1.3 * num(m3_50029))))}; invoke(t104361, NM(166), SITE(68944), t104362, uint32_t(2)); }); });
(void)({ const Value t104363 = c2_50024; ({ const Value t104364[] = {Value((num(X_50032) - (0.3 * num(m3_50029)))), y_50028}; invoke(t104363, NM(165), SITE(68945), t104364, uint32_t(2)); }); });
(void)({ const Value t104365 = c2_50024; ({ const Value t104366[] = {add(X_50032, Value((0.2 * num(m3_50029)))), Value((num(y_50028) - (1.3 * num(m3_50029))))}; invoke(t104365, NM(166), SITE(68946), t104366, uint32_t(2)); }); });
(void)({ const Value t104367 = c2_50024; ({ const Value t104368[] = {add(X_50032, Value((0.7 * num(m3_50029)))), y_50028}; invoke(t104367, NM(165), SITE(68947), t104368, uint32_t(2)); }); });
(void)({ const Value t104369 = c2_50024; invoke(t104369, NM(163), SITE(68948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t104370 = K_50021; ({ const Value t104371[] = {add(get(q2_50022, NM(77), SITE(68949)), Value(2.6)), get(q2_50022, NM(108), SITE(68950)), ({ Obj* t104372 = object(3); copyInto(t104372, ({ const Value t104373 = K_50021; ({ const Value t104374[] = {get(q2_50022, NM(110), SITE(68951))}; invoke(t104373, NM(353), SITE(68952), t104374, uint32_t(1)); }); })); t104372->put(NM(113), TX(866)); t104372->put(NM(538), TX(1976)); Value{t104372}; })}; invoke(t104370, NM(125), SITE(68953), t104371, uint32_t(3)); }); });
(void)({ const Value t104375 = K_50021; ({ const Value t104376[] = {add(get(q2_50022, NM(77), SITE(68954)), Value(4.2)), get(q2_50022, NM(108), SITE(68955)), ({ Obj* t104377 = object(4); copyInto(t104377, ({ const Value t104378 = K_50021; ({ const Value t104379[] = {add(get(q2_50022, NM(110), SITE(68956)), Value(1.0))}; invoke(t104378, NM(353), SITE(68957), t104379, uint32_t(1)); }); })); t104377->put(NM(113), TX(866)); t104377->put(NM(538), TX(1976)); t104377->put(NM(114), Value((-1.0))); Value{t104377}; })}; invoke(t104375, NM(125), SITE(68958), t104376, uint32_t(3)); }); });
if (less(get(L3_50026, NM(203), SITE(68959)), Value(0.01), 1)) {
{
Value X_50033 = add(x_50027, Value((3.5 * num(m3_50029))));
(void)({ const Value t104383 = ({ const Value t104380[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t104381 = L3_50026; ({ const Value t104382[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104381, NM(101), SITE(68960), t104382, uint32_t(4)); }); }))))}; call(css12_50025, undefined, t104380, uint32_t(2)); }); set(c2_50024, NM(25), t104383, SITE(68961)); t104383; });
(void)({ const Value t104384 = c2_50024; invoke(t104384, NM(159), SITE(68962), nullptr, uint32_t(0)); });
(void)({ const Value t104385 = c2_50024; ({ const Value t104386[] = {Value((num(X_50033) - (0.25 * num(m3_50029)))), y_50028}; invoke(t104385, NM(166), SITE(68963), t104386, uint32_t(2)); }); });
(void)({ const Value t104387 = c2_50024; ({ const Value t104388[] = {add(X_50033, Value(({ double t104389 = (0.05 * num(m3_50029)); (t104389 * std::sin((num(get(K_50021, NM(123), SITE(68964))) * 9.0))); }))), Value((num(y_50028) - ((0.6 + (0.14 * std::sin((num(get(K_50021, NM(123), SITE(68965))) * 13.0)))) * num(m3_50029))))}; invoke(t104387, NM(165), SITE(68966), t104388, uint32_t(2)); }); });
(void)({ const Value t104390 = c2_50024; ({ const Value t104391[] = {add(X_50033, Value((0.25 * num(m3_50029)))), y_50028}; invoke(t104390, NM(165), SITE(68967), t104391, uint32_t(2)); }); });
(void)({ const Value t104392 = c2_50024; invoke(t104392, NM(161), SITE(68968), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16806
Value w7535(const Call& c) { (void)c;     Value R3_51111 = c[0]; 
return Value((truthy(get(R3_51111, NM(374), SITE(70761))) ? 1.0 : 0.0));
}
// one2 17769
Value w7589(const Call& c) { (void)c;     Value K_51278 = c[0]; Value q2_51279 = c[1]; Value d_51280 = c[2]; Value o_51281 = c[3]; Value t107670 = c[4]; if (t107670.undef()) t107670 = Value(0.0); Value i_51282 = t107670; 
return ({ const Value t107671 = K_51278; ({ const Value t107672[] = {add(get(q2_51279, NM(77), SITE(70958)), d_51280), get(q2_51279, NM(108), SITE(70959)), ({ Obj* t107673 = object(2); copyInto(t107673, ({ const Value t107674 = K_51278; ({ const Value t107675[] = {add(Value((num(get(q2_51279, NM(110), SITE(70960))) * 3.0)), i_51282)}; invoke(t107674, NM(353), SITE(70961), t107675, uint32_t(1)); }); })); copyInto(t107673, o_51281); Value{t107673}; })}; invoke(t107671, NM(125), SITE(70962), t107672, uint32_t(3)); }); });
}
// hole 19677
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51844 = c[0]; 
Value h4_51845 = ({ const Value t109108 = G.holes_680; ({ const Value t109109[] = {q2_51844}; invoke(t109108, NM(176), SITE(71827), t109109, uint32_t(1)); }); });
if (!truthy(h4_51845)) {
{
(void)(h4_51845 = construct(global(NM(369), SITE(71828)), nullptr, uint32_t(0)));
(void)({ const Value t109110 = h4_51845; ({ const Value t109111[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t109110, NM(214), SITE(71829), t109111, uint32_t(4)); }); });
(void)({ const Value t109112 = h4_51845; ({ const Value t109113[] = {q2_51844}; invoke(t109112, NM(2678), SITE(71830), t109113, uint32_t(1)); }); });
(void)({ const Value t109114 = G.holes_680; ({ const Value t109115[] = {q2_51844, h4_51845}; invoke(t109114, NM(179), SITE(71831), t109115, uint32_t(2)); }); });
}
}
return h4_51845;
}
// see 20927
Value w7748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52013 = c[0]; Value lane3_52014 = c[1]; 
Value T4_52015 = get(self, NM(830), SITE(72160)); Value q2_52016 = ({ Obj* t109548 = object(2); copyInto(t109548, G.DARK4_751); copyInto(t109548, get(get(self, NM(1154), SITE(72161)), NM(203), SITE(72162))); Value{t109548}; }); bool day17_52017 = !truthy(get(T4_52015, NM(2693), SITE(72163))); Value used_52018 = (truthy(lane3_52014) ? Value(1.0) : ({ const Value t109549[] = {Value(std::exp(((30.0 - num(get(T4_52015, NM(1863), SITE(72164)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_220, undefined, t109549, uint32_t(3)); })); double p_52019 = (num((less(get(o_52013, NM(114), SITE(72166)), Value(0.0), 1) ? Value(0.95) : get(q2_52016, NM(2696), SITE(72165)))) * num(used_52018));
(void)({ const double t109550 = 0.0; set(o_52013, NM(2695), Value(t109550), SITE(72167)); t109550; });
if (less(({ const Value t109551 = self; invoke(t109551, NM(1269), SITE(72168), nullptr, uint32_t(0)); }), Value(p_52019), 1)) {
return undefined;
}
Value r_52020 = ({ const Value t109552 = self; invoke(t109552, NM(1269), SITE(72169), nullptr, uint32_t(0)); });
bool f3_52021 = less(r_52020, (day17_52017 ? Value(0.4) : get(q2_52016, NM(574), SITE(72170))), 0);
if (truthy(({ const bool t109558 = (less(r_52020, Value((1.0 - num((day17_52017 ? Value(0.8) : get(q2_52016, NM(2683), SITE(72171)))))), 1) && ({ Value t109553 = get(T4_52015, NM(123), SITE(72172)); less(t109553, get(self, NM(499), SITE(72173)), 1); })); !t109558 ? Value(t109558) : ({ const Value t109554 = self; ({ const Value t109555[] = {o_52013, ({ const Value t109556[] = {get(q2_52016, NM(2687), SITE(72174)), ({ const Value t109557 = self; invoke(t109557, NM(1269), SITE(72175), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109556, uint32_t(2)); }), (day17_52017 ? TX(6656) : TX(1416))}; invoke(t109554, NM(2683), SITE(72176), t109555, uint32_t(3)); }); }); }))) {
{
(void)({ const double t109559 = 1.0; set(o_52013, NM(2695), Value(t109559), SITE(72177)); t109559; });
(void)({ const Value t109562 = ({ Value t109561 = add(get(T4_52015, NM(123), SITE(72178)), Value(0.6)); add(t109561, Value((1.6 * num(({ const Value t109560 = self; invoke(t109560, NM(1269), SITE(72179), nullptr, uint32_t(0)); }))))); }); set(self, NM(499), t109562, SITE(72180)); t109562; });
}
} else {
(void)(f3_52021 = true);
}
if (f3_52021) {
(void)({ const double t109564 = (0.9 + (0.6 * num(({ const Value t109563 = self; invoke(t109563, NM(1269), SITE(72181), nullptr, uint32_t(0)); })))); set(o_52013, NM(204), Value(t109564), SITE(72182)); t109564; });
}
return undefined;
}
// send 21308
Value w7781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52108 = c[0]; Value s2_52109 = c[1]; Value v_52110 = c[2]; Value here3_52111 = c[3]; Value st4_52112 = c[4]; 
Value T4_52113 = get(self, NM(830), SITE(72462)); Value Q2_52114 = get(T4_52113, NM(830), SITE(72463)); Value q2_52115 = element(Q2_52114, k_52108); Value S37_52116 = (equal(k_52108, TX(307)) ? ({ Obj* t109819 = object(2); copyInto(t109819, get(Q2_52114, NM(2724), SITE(72464))); copyInto(t109819, q2_52115); Value{t109819}; }) : q2_52115); Value e_52117 = ({ const Value t109820 = self; ({ const Value t109821[] = {S37_52116}; invoke(t109820, NM(930), SITE(72465), t109821, uint32_t(1)); }); }); Value k0_52118 = element(e_52117, 0.0); double cap4_52119 = ((num(element(element(G.CAN_755, k0_52118), 1.0)) / 3.6) * 0.97); Value name_52120 = element(G.KIND6_769, k_52108); bool law_52121 = !equal(name_52120, TX(6663)); double lim9_52122 = (num(get(here3_52111, NM(468), SITE(72466))) / 3.6); Value moto2_52123 = get(T4_52113, NM(1071), SITE(72467));
Box* over21_52124 = box((law_52121 ? ({ const Value t109822[] = {Value((1.0 + (0.08 * num(({ const Value t109823 = self; invoke(t109823, NM(1269), SITE(72468), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q2_52114, NM(479), SITE(72469)), 2.0)}; call(G.clamp4_220, undefined, t109822, uint32_t(3)); }) : ({ const Value t109824 = self; ({ Arr* t109825 = array(1); spread(t109825, get(S37_52116, NM(479), SITE(72470))); const Value t109825r = invoke(t109824, NM(431), SITE(72471), t109825->a, uint32_t(t109825->n)); keep(t109825); t109825r; }); }))); Box* free4_52125 = box(Value(Jmin(cap4_52119, (num(({ const Value t109826 = self; ({ Arr* t109827 = array(1); spread(t109827, get(S37_52116, NM(1396), SITE(72472))); const Value t109827r = invoke(t109826, NM(431), SITE(72473), t109827->a, uint32_t(t109827->n)); keep(t109827); t109827r; }); })) / 3.6))));
if (equal(name_52120, TX(6664))) {
(void)(free4_52125->v = Value(Jmin(cap4_52119, ({ Value t109830 = free4_52125->v; Jmax(num(t109830), (cap4_52119 * num(({ const Value t109828 = self; ({ const Value t109829[] = {Value(0.8), Value(0.985)}; invoke(t109828, NM(431), SITE(72474), t109829, uint32_t(2)); }); })))); }))));
}
double wild3_52126 = (law_52121 ? 1.12 : 1.5);
double W8_52128 = f7782(moto2_52123, free4_52125, T4_52113, here3_52111, wild3_52126, lim9_52122, over21_52124, cap4_52119);
bool ours3_52129 = less(({ const Value t109831 = self; invoke(t109831, NM(1269), SITE(72475), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_52129 && (std::fabs((W8_52128 - num(v_52110))) < 3.5))) {
{
if (!truthy(lim9_52122)) {
(void)(free4_52125->v = Value(Jmin(cap4_52119, num(add(v_52110, Value(6.0))))));
} else {
if (law_52121) {
(void)(over21_52124->v = Value(({ Value t109832 = element(get(Q2_52114, NM(479), SITE(72476)), 2.0); Jmin(num(t109832), (num(add(v_52110, Value(3.0))) / lim9_52122)); })));
} else {
(void)(over21_52124->v = Value(({ Value t109833 = add(element(get(S37_52116, NM(479), SITE(72477)), 1.0), Value(0.1)); Jmin(num(t109833), (num(add(v_52110, Value(5.0))) / lim9_52122)); })));
}
}
(void)(W8_52128 = f7782(moto2_52123, free4_52125, T4_52113, here3_52111, wild3_52126, lim9_52122, over21_52124, cap4_52119));
}
}
Value ahead3_52130 = add(add(get(T4_52113, NM(337), SITE(72478)), Value(2.0)), Value((std::fabs(num(v_52110)) * 2.5))); Value at14_52131 = (!ours3_52129 ? add(add(s2_52109, ahead3_52130), Value(40.0)) : (({ double t109835 = W8_52128; less(Value(t109835), add(v_52110, Value(1.2)), 1); }) ? Value((num(s2_52109) - num(({ const Value t109834[] = {Value(((W8_52128 - num(v_52110)) * 9.0)), add(Value(180.0), v_52110), Value(700.0)}; call(G.clamp4_220, undefined, t109834, uint32_t(3)); })))) : add(s2_52109, ahead3_52130)));
if ((less(at14_52131, s2_52109, 0) && ((num(v_52110) - W8_52128) > (-1.2)))) {
return Value(false);
}
Value o_52132 = ({ const Value t109836 = T4_52113; ({ const Value t109837[] = {at14_52131, Value((ours3_52129 ? 1.0 : (-1.0))), ({ const Value t109838 = get(T4_52113, NM(4), SITE(72479)); ({ const Value t109839[] = {at14_52131, Value(0.0)}; invoke(t109838, NM(53), SITE(72480), t109839, uint32_t(2)); }); }), Value(0.0), get(st4_52112, NM(1393), SITE(72481)), listed({k0_52118, Value(1.0), Value(1.0)}), Value(function(w7783, "", 1, {k0_52118, e_52117, S37_52116, name_52120, Value(reinterpret_cast<uint64_t>(over21_52124), 0), Value(reinterpret_cast<uint64_t>(free4_52125), 0), Value(cap4_52119), Value(wild3_52126), moto2_52123, Value(law_52121), self}, 2))}; invoke(t109836, NM(232), SITE(72482), t109837, uint32_t(7)); }); });
if (!truthy(o_52132)) {
return Value(false);
}
if ((std::fabs((num(get(o_52132, NM(77), SITE(72483))) - num(s2_52109))) < 100.0)) {
{
(void)({ const Value t109840 = get(T4_52113, NM(183), SITE(72484)); invoke(t109840, NM(202), SITE(72485), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t109841 = get(self, NM(2277), SITE(72486)); const Value t109842 = name_52120; const Value t109843 = element(t109841, t109842); const double t109844 = (num(t109843) + 1.0); put(t109841, t109842, Value(t109844)); t109844; });
return Value(true);
}
// back 21906
Value w7845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52458 = c[0]; Value tm_52459 = c[1]; 
if (equal(M7_52458, get(self, NM(830), SITE(73441)))) {
{
(void)({ const Value t110735 = made(SHAPE(1331), {Value(0.0), Value(true), Value((less(tm_52459, Value(2.2), 0) && less(get(M7_52458, NM(924), SITE(73442)), Value(0.4), 1)))}); set(self, NM(2727), t110735, SITE(73443)); t110735; });
if ((less(get(M7_52458, NM(924), SITE(73444)), Value(0.5), 1) && !truthy(get(self, NM(2743), SITE(73445))))) {
{
(void)({ const bool t110736 = true; set(self, NM(2743), Value(t110736), SITE(73446)); t110736; });
({ const Value t110737 = get(self, NM(2277), SITE(73447)); const Value t110739 = get(t110737, NM(533), SITE(73448)); const double t110740 = (num(t110739) + 1.0); set(t110737, NM(533), Value(t110740), SITE(73449)); t110740; });
}
}
if (less(get(M7_52458, NM(924), SITE(73450)), Value(0.1), 0)) {
(void)({ const bool t110741 = false; set(self, NM(2743), Value(t110741), SITE(73451)); t110741; });
}
}
} else {
{
(void)({ const double t110742 = 0.0; set(M7_52458, NM(519), Value(t110742), SITE(73452)); t110742; });
(void)({ const double t110743 = 0.0; set(M7_52458, NM(2302), Value(t110743), SITE(73453)); t110743; });
(void)({ const double t110744 = 0.0; set(M7_52458, NM(1993), Value(t110744), SITE(73454)); t110744; });
(void)({ const double t110745 = 0.4; set(M7_52458, NM(2728), Value(t110745), SITE(73455)); t110745; });
(void)({ const bool t110746 = true; set(M7_52458, NM(1022), Value(t110746), SITE(73456)); t110746; });
}
}
return undefined;
}
// fresh 22577
Value w7915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t111525 = 0.0; set(self, NM(183), Value(t111525), SITE(74219)); t111525; });
(void)({ const Value t111526 = null; set(self, NM(135), t111526, SITE(74220)); t111526; });
(void)({ const Value t111527 = null; set(self, NM(554), t111527, SITE(74221)); t111527; });
(void)({ const Value t111528 = null; set(self, NM(303), t111528, SITE(74222)); t111528; });
(void)({ const Value t111529 = null; set(self, NM(576), t111529, SITE(74223)); t111529; });
(void)({ const bool t111530 = false; set(self, NM(382), Value(t111530), SITE(74224)); t111530; });
(void)({ const double t111531 = 0.0; set(self, NM(2736), Value(t111531), SITE(74225)); t111531; });
(void)({ const Value t111532 = get(self, NM(1432), SITE(74226)); ({ const Value t111533[] = {Value(0.0)}; invoke(t111532, NM(161), SITE(74227), t111533, uint32_t(1)); }); });
(void)({ const double t111534 = 0.0; set(self, NM(2766), Value(t111534), SITE(74228)); t111534; });
return undefined;
}
// function 23658
Value w8004(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53349 = c[0]; 
return Value((((less(get(q2_53349, NM(114), SITE(75935)), Value(0.0), 1) && !truthy(get(q2_53349, NM(523), SITE(75936)))) && less(get(q2_53349, NM(53), SITE(75937)), Value(0.6), 0)) && (std::fabs(({ Value t113154 = get(q2_53349, NM(77), SITE(75938)); (num(t113154) - num(get(self, NM(77), SITE(75939)))); })) < 45.0)));
}
// mix4 24810
Value w8032(const Call& c) { (void)c;     Value a2_53684 = c[0]; Value b_53685 = c[1]; Value u_53686 = c[2]; 
return add(a2_53684, Value(((num(b_53685) - num(a2_53684)) * num(u_53686))));
}
// tog 24815
Value w8034(const Call& c) { Globals& G = *now_; (void)c;     Value t_53691 = c[0]; Value T4_53692 = c[1]; Value up6_53693 = c[2]; Value t114479 = c[3]; if (t114479.undef()) t114479 = Value(0.5); Value r_53694 = t114479; 
return Value(({ Value t114482 = ({ const Value t114480[] = {Value(Jmod(num(t_53691), num(T4_53692))), r_53694, add(r_53694, Value(0.6))}; call(G.ease2_854, undefined, t114480, uint32_t(3)); }); (num(t114482) * (1.0 - num(({ const Value t114481[] = {Value(Jmod(num(t_53691), num(T4_53692))), add(add(r_53694, Value(0.6)), up6_53693), add(add(r_53694, Value(1.2)), up6_53693)}; call(G.ease2_854, undefined, t114481, uint32_t(3)); })))); }));
}
// iguana 28638
Value w8208(const Call& c) { (void)c;      
return Value(0.24);
}
// function 35602
static Sleeper g8500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55090 = c.fn->held_()[0]; const Value c2_55091 = c.fn->held_()[1];  
while (!truthy(get(a2_55090, NM(928), SITE(80690)))) {
{
(void)({ const Value t118663 = ({ Value t118662 = get(a2_55090, NM(7), SITE(80691)); add(t118662, Value((num(get(a2_55090, NM(114), SITE(80692))) * 0.72))); }); set(c2_55091, NM(7), t118663, SITE(80693)); t118663; });
(void)({ const Value t118664 = get(a2_55090, NM(114), SITE(80694)); set(c2_55091, NM(114), t118664, SITE(80695)); t118664; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118665 = true; set(c2_55091, NM(928), Value(t118665), SITE(80696)); t118665; });
co_return undefined;
}
Value w8500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 37407
static Sleeper g8619(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_55481 = c[0]; 
Value t_55482 = Value(0.0);
while (less(t_55482, secs_55481, 0)) {
(void)(t_55482 = ({ Value t120736 = t_55482; add(t120736, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8619(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8619(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38006
Value w8726(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55826 = c[0]; 
return ({ const Value t121750 = self; ({ const Value t121751[] = {a2_55826}; invoke(t121750, NM(852), SITE(83187), t121751, uint32_t(1)); }); });
}
// function 38016
Value w8732(const Call& c) { (void)c;   const Value K_55831 = c.fn->held_()[0]; const Value a2_55829 = c.fn->held_()[1]; const Value X_55832 = c.fn->held_()[2]; const double m3_55833 = num(c.fn->held_()[3]);   
return ({ Value t121772 = ({ const Value t121764 = K_55831; ({ const Value t121765[] = {X_55832, get(a2_55829, NM(108), SITE(83202))}; invoke(t121764, NM(296), SITE(83203), t121765, uint32_t(2)); }); }); f1487(K_55831, a2_55829, t121772, ({ const Value t121766 = K_55831; ({ const Value t121767[] = {({ Value t121771 = ({ const Value t121768 = get(K_55831, NM(119), SITE(83204)); ({ const Value t121769[] = {X_55832}; invoke(t121768, NM(40), SITE(83205), t121769, uint32_t(1)); }); }); add(t121771, ({ const Value t121770 = get(a2_55829, NM(635), SITE(83206)); truthy(t121770) ? t121770 : Value(0.0); })); }), get(a2_55829, NM(108), SITE(83207))}; invoke(t121766, NM(297), SITE(83208), t121767, uint32_t(2)); }); }), m3_55833); });
}
// alone 38020
Value w8733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55834 = c[0]; Value a2_55835 = c[1]; 
Value P14_55836 = get(self, NM(929), SITE(83209));
if (!truthy(P14_55836)) {
return undefined;
}
(void)({ Value t121786 = ({ Obj* t121773 = object(2); copyInto(t121773, K_55834); t121773->put(NM(873), self); Value{t121773}; }); Value t121787 = ({ const Value t121774 = K_55834; ({ const Value t121775[] = {({ Value t121776 = get(P14_55836, NM(77), SITE(83210)); add(t121776, get(a2_55835, NM(7), SITE(83211))); }), get(a2_55835, NM(108), SITE(83212))}; invoke(t121774, NM(296), SITE(83213), t121775, uint32_t(2)); }); }); Value t121788 = ({ const Value t121777 = K_55834; ({ const Value t121778[] = {({ Value t121783 = ({ const Value t121779 = get(K_55834, NM(119), SITE(83214)); ({ const Value t121780[] = {({ Value t121781 = get(P14_55836, NM(77), SITE(83215)); add(t121781, get(a2_55835, NM(7), SITE(83216))); })}; invoke(t121779, NM(40), SITE(83217), t121780, uint32_t(1)); }); }); add(t121783, ({ const Value t121782 = get(a2_55835, NM(635), SITE(83218)); truthy(t121782) ? t121782 : Value(0.0); })); }), get(a2_55835, NM(108), SITE(83219))}; invoke(t121777, NM(297), SITE(83220), t121778, uint32_t(2)); }); }); f1487(t121786, a2_55835, t121787, t121788, ({ Value t121785 = get(K_55834, NM(181), SITE(83221)); (num(t121785) / num(({ Value t121784 = get(a2_55835, NM(108), SITE(83222)); add(t121784, get(K_55834, NM(285), SITE(83223))); }))); })); });
return undefined;
}
// glass 38318
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value K_56180 = c[0]; Value a2_56181 = c[1]; Value x_56182 = c[2]; Value y_56183 = c[3]; Value m3_56184 = c[4]; 
Value P14_56185 = ({ const Value t122224[] = {K_56180, a2_56181, x_56182, y_56183, m3_56184}; call(G.pen2_1184, undefined, t122224, uint32_t(5)); });
{ double i_56186 = 0.0;
for (; (i_56186 < 9.0); (i_56186 = (i_56186 + 1.0))) {
(void)({ const Value t122226 = P14_56185; ({ const Value t122227[] = {Value(((i_56186 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t122228 = K_56180; ({ const Value t122229[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t122228, NM(233), SITE(83447), t122229, uint32_t(2)); }); })}; invoke(t122226, NM(248), SITE(83448), t122227, uint32_t(5)); }); });
} }
return undefined;
}
// crate 38333
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value K_56204 = c[0]; Value a2_56205 = c[1]; Value x_56206 = c[2]; Value y_56207 = c[3]; Value m3_56208 = c[4]; Value t_56209 = c[5]; Value line8_56210 = c[6]; 
Value P14_56211 = ({ const Value t122246[] = {K_56204, a2_56205, x_56206, y_56207, m3_56208, line8_56210}; call(G.pen2_1184, undefined, t122246, uint32_t(6)); });
(void)({ const Value t122247 = P14_56211; ({ const Value t122248[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t122249[] = {TX(429)}; call(t_56209, undefined, t122249, uint32_t(1)); })}; invoke(t122247, NM(82), SITE(83454), t122248, uint32_t(5)); }); });
{ double i_56212 = 0.0;
for (; (i_56212 < 5.0); (i_56212 = (i_56212 + 1.0))) {
(void)({ const Value t122251 = P14_56211; ({ const Value t122252[] = {Value(((-0.26) + (i_56212 * 0.13))), Value(0.36), Value(0.07), ({ const Value t122253[] = {({ const Value t122255 = get(a2_56205, NM(149), SITE(83455)); truthy(t122255) ? t122255 : ({ Value t122254 = listed({TX(406), TX(430), TX(408)}); element(t122254, Jmod(i_56212, 3.0)); }); })}; call(t_56209, undefined, t122253, uint32_t(1)); }), Value(false)}; invoke(t122251, NM(231), SITE(83456), t122252, uint32_t(5)); }); });
} }
return undefined;
}
// flash 38467
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value K_56318 = c[0]; Value a2_56319 = c[1]; Value x_56320 = c[2]; Value y_56321 = c[3]; Value m3_56322 = c[4]; 
double u_56323 = ({ Value t122485 = get(a2_56319, NM(122), SITE(83594)); Jmod(num(t122485), num(({ const Value t122484 = get(a2_56319, NM(304), SITE(83595)); truthy(t122484) ? t122484 : Value(1.1); }))); });
if ((u_56323 < 0.09)) {
{
Value P14_56324 = ({ const Value t122486[] = {K_56318, a2_56319, x_56320, y_56321, m3_56322}; call(G.pen2_1184, undefined, t122486, uint32_t(5)); });
(void)({ const Value t122487 = P14_56324; ({ const Value t122488[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t122489 = K_56318; ({ const Value t122490[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t122489, NM(233), SITE(83596), t122490, uint32_t(2)); }); }), Value(false)}; invoke(t122487, NM(231), SITE(83597), t122488, uint32_t(5)); }); });
}
}
return undefined;
}
// bubble 38487
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value K_56341 = c[0]; Value a2_56342 = c[1]; Value x_56343 = c[2]; Value y_56344 = c[3]; Value m3_56345 = c[4]; 
Value P14_56346 = ({ const Value t122512[] = {K_56341, a2_56342, x_56343, y_56344, m3_56345}; call(G.pen2_1184, undefined, t122512, uint32_t(5)); });
{ double i_56347 = 0.0;
for (; (i_56347 < 9.0); (i_56347 = (i_56347 + 1.0))) {
{
Value u_56348 = ({ Value t122514 = get(K_56341, NM(123), SITE(83610)); f58(t122514, 0.22, i_56347, Value(9.0), undefined); });
(void)({ const Value t122515 = get(K_56341, NM(128), SITE(83611)); invoke(t122515, NM(159), SITE(83612), nullptr, uint32_t(0)); });
(void)({ const Value t122516 = get(K_56341, NM(128), SITE(83613)); ({ const Value t122517[] = {({ const Value t122518 = P14_56346; ({ const Value t122519[] = {Value(({ double t122521 = (0.4 + (num(u_56348) * 1.8)); (t122521 + (0.2 * std::sin(({ double t122520 = (num(u_56348) * 7.0); (t122520 + i_56347); })))); }))}; invoke(t122518, NM(83), SITE(83614), t122519, uint32_t(1)); }); }), ({ const Value t122522 = P14_56346; ({ const Value t122523[] = {Value((1.1 + (num(u_56348) * 1.3)))}; invoke(t122522, NM(241), SITE(83615), t122523, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_56347, 3.0))) * num(m3_56345))), Value(0.0), Value(G.TAU19_1165)}; invoke(t122516, NM(175), SITE(83616), t122517, uint32_t(5)); }); });
(void)({ Value t122527 = get(K_56341, NM(128), SITE(83618)); ({ const Value t122526 = ({ const Value t122524 = K_56341; ({ const Value t122525[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_56348))))}; invoke(t122524, NM(233), SITE(83617), t122525, uint32_t(2)); }); }); set(t122527, NM(158), t122526, SITE(83619)); t122526; }); });
(void)({ const double t122528 = 1.0; set(get(K_56341, NM(128), SITE(83620)), NM(162), Value(t122528), SITE(83621)); t122528; });
(void)({ const Value t122529 = get(K_56341, NM(128), SITE(83622)); invoke(t122529, NM(163), SITE(83623), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// startle 38638
Value w8825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t122784 = get(self, NM(123), SITE(83843)); equal(t122784, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(183), SITE(83844)), SITE(83845)), Value(4.0), 1))) {
return undefined;
}
Value k_56454 = (less(({ const Value t122785 = self; invoke(t122785, NM(1269), SITE(83846), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6500) : TX(6498)); Value K_56455 = element(G.KIND7_1188, k_56454); Value z_56456 = ({ const Value t122786[] = {Value(60.0), Value(130.0), ({ const Value t122787 = self; invoke(t122787, NM(1269), SITE(83847), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122786, uint32_t(3)); }); double dir_56457 = (less(({ const Value t122788 = self; invoke(t122788, NM(1269), SITE(83848), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_56458 = double(i32((4.0 + (6.0 * num(({ const Value t122789 = self; invoke(t122789, NM(1269), SITE(83849), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t122790 = get(self, NM(183), SITE(83850)); ({ const Value t122791[] = {made(SHAPE(1479), {k_56454, K_56455, z_56456, ({ Arr* t122792 = array(2); spread(t122792, get(K_56455, NM(167), SITE(83851))); t122792->push(({ const Value t122793 = self; invoke(t122793, NM(1269), SITE(83852), nullptr, uint32_t(0)); })); const Value t122792r = call(G.mix3_221, undefined, t122792->a, uint32_t(t122792->n)); keep(t122792); t122792r; }), Value(n3_56458), add(get(K_56455, NM(456), SITE(83853)), Value(8.0)), Value(dir_56457), ({ Value t122796 = get(self, NM(77), SITE(83854)); add(t122796, ({ const Value t122794[] = {Value(6.0), Value(40.0), ({ const Value t122795 = self; invoke(t122795, NM(1269), SITE(83855), nullptr, uint32_t(0)); })}; call(G.mix3_221, undefined, t122794, uint32_t(3)); })); }), add(({ const Value t122797 = get(self, NM(4), SITE(83856)); ({ const Value t122798[] = {get(self, NM(77), SITE(83857))}; invoke(t122797, NM(40), SITE(83858), t122798, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t122799 = self; invoke(t122799, NM(1269), SITE(83859), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83860)), Value(2.6)})}; invoke(t122790, NM(2), SITE(83861), t122791, uint32_t(1)); }); });
(void)({ const Value t122800 = get(self, NM(1336), SITE(83862)); ({ const Value t122801[] = {made(SHAPE(346), {TX(6824), z_56456, Value(0.2)})}; invoke(t122800, NM(2), SITE(83863), t122801, uint32_t(1)); }); });
return undefined;
}
// bottles 46130
Value w9035(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1524;
}
// extinguisher 46148
Value w9053(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1536;
}
// hoist 46152
Value w9057(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1519;
}
// times 46214
Value w9087(const Call& c) { (void)c;     Value c2_57219 = c[0]; Value k_57220 = c[1]; 
return listed({Value((num(element(c2_57219, 0.0)) * num(k_57220))), Value((num(element(c2_57219, 1.0)) * num(k_57220))), Value((num(element(c2_57219, 2.0)) * num(k_57220)))});
}
// function 46271
Value w9103(const Call& c) { (void)c;     Value i_57261 = c[0]; 
return Value(equal(get(i_57261, NM(56), SITE(85085)), TX(48)));
}
// function 46448
Value w9148(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57361 = num(c.fn->held_()[0]); const Value on13_57384 = c.fn->held_()[1]; const Value w_57359 = c.fn->held_()[2]; const Value near13_57370 = c.fn->held_()[3]; const Value far7_57371 = c.fn->held_()[4]; const Value area5_57367 = c.fn->held_()[5]; const Value free4_57369 = c.fn->held_()[6]; const Value N8_57362 = c.fn->held_()[7]; const bool fresh4_57379 = truthy(c.fn->held_()[8]); const Value D9_57381 = c.fn->held_()[9]; const Value out10_57358 = c.fn->held_()[10];  Value h4_57467 = c[0]; 
double l_57468 = (0.55 + (0.7 * num(({ const Value t125038[] = {Value(0.0)}; call(h4_57467, undefined, t125038, uint32_t(1)); })))); double X_57469 = (S03_57361 + ({ Value t125040 = ({ const Value t125039[] = {Value(1.0)}; call(h4_57467, undefined, t125039, uint32_t(1)); }); (num(t125040) * G.CELL7_1338); }));
if (!truthy(f9144(Value((X_57469 - 3.0)), Value(((X_57469 + l_57468) + 3.0)), free4_57369, N8_57362))) {
return undefined;
}
Value Q2_57470 = ({ const Value t125041 = w_57359; ({ const Value t125042[] = {Value(X_57469)}; invoke(t125041, NM(116), SITE(85298), t125042, uint32_t(1)); }); }); bool all6_57471 = less(get(Q2_57470, NM(505), SITE(85299)), Value(0.5), 0); double n3_57472 = f9135(Value(X_57469), w_57359); double e_57473 = (all6_57471 ? (less(({ const Value t125044[] = {Value(2.0)}; call(h4_57467, undefined, t125044, uint32_t(1)); }), Value(0.3), 0) ? ({ double t125043 = G.LANE_227; (t125043 * (num(get(Q2_57470, NM(115), SITE(85300))) - 0.5)); }) : f9136(Value(X_57469), w_57359)) : ({ double t125045 = G.LANE_227; (t125045 * (num(get(Q2_57470, NM(115), SITE(85301))) - 0.5)); })); double k_57474 = ((num(({ const Value t125046[] = {Value(3.0)}; call(h4_57467, undefined, t125046, uint32_t(1)); })) - 0.5) * 1.4); Value f3_57475 = f9143(({ const Value t125047[] = {Value(4.0)}; call(h4_57467, undefined, t125047, uint32_t(1)); }), fresh4_57379, D9_57381);
(void)({ Value t125048 = listed({listed({Value(X_57469), Value(n3_57472)}), listed({Value((X_57469 + l_57468)), Value(n3_57472)}), listed({Value(((X_57469 + l_57468) + k_57474)), Value(e_57473)}), listed({Value((X_57469 + k_57474)), Value(e_57473)})}); f9132(t125048, f3_57475, made(SHAPE(1516), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_57358); });
return undefined;
}
// function 46469
Value w9151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value far7_57371 = c.fn->held_()[1]; const Value near13_57370 = c.fn->held_()[2]; const Value j_57357 = c.fn->held_()[3]; const Value on13_57384 = c.fn->held_()[4]; const Value area5_57367 = c.fn->held_()[5]; const Value w_57359 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57493 = c[0]; 
double X_57494 = (S03_57361 + ({ Value t125093 = ({ const Value t125092[] = {Value(0.0)}; call(h4_57493, undefined, t125092, uint32_t(1)); }); (num(t125093) * G.CELL7_1338); })); double o_57495 = ({ double t125096 = (less(({ const Value t125094[] = {Value(1.0)}; call(h4_57493, undefined, t125094, uint32_t(1)); }), Value(0.5), 0) ? (f9136(Value(X_57494), w_57359) - 1.0) : (f9135(Value(X_57494), w_57359) + 1.0)); (t125096 + ((num(({ const Value t125095[] = {Value(2.0)}; call(h4_57493, undefined, t125095, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_57496 = (0.34 + (0.34 * num(({ const Value t125097[] = {Value(3.0)}; call(h4_57493, undefined, t125097, uint32_t(1)); })))); Value id_57497 = ({ double t125100 = (num(j_57357) * 7.0); add(Value(t125100), ({ const Value t125098[] = {Value((num(({ const Value t125099[] = {Value(4.0)}; call(h4_57493, undefined, t125099, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125098, uint32_t(1)); })); });
if (((less(({ const Value t125101[] = {Value(o_57495)}; call(G.abs8_1346, undefined, t125101, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t125102[] = {Value(5.0)}; call(h4_57493, undefined, t125102, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f9144(Value((X_57494 - 3.0)), Value((X_57494 + 3.0)), free4_57369, N8_57362)))) {
return undefined;
}
(void)({ Value t125105 = ({ const Value t125103 = self; ({ const Value t125104[] = {Value(X_57494), Value(o_57495), Value((r_57496 * 1.28)), Value(1.2), id_57497}; invoke(t125103, NM(1794), SITE(85306), t125104, uint32_t(5)); }); }); Value t125106 = listed({Value(1.22), Value(1.06), Value(0.88)}); f9132(t125105, t125106, made(SHAPE(196), {Value(1.0)}), out10_57358); });
(void)({ Value t125109 = ({ const Value t125107 = self; ({ const Value t125108[] = {Value(X_57494), Value(o_57495), Value(r_57496), Value(1.2), id_57497}; invoke(t125107, NM(1794), SITE(85307), t125108, uint32_t(5)); }); }); Value t125110 = listed({Value(0.68), Value(0.6), Value(0.52)}); f9132(t125109, t125110, made(SHAPE(1518), {Value(1.0), Value(0.8)}), out10_57358); });
return undefined;
}
// function 46501
Value w9155(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_57376 = c.fn->held_()[0];  Value v_57515 = c[0]; Value i_57516 = c[1]; 
return ({ const Value t125169[] = {Value((num(v_57515) / num(element(get(k0_57376, NM(291), SITE(85321)), i_57516)))), Value(0.5), Value(1.08)}; call(G.clamp4_220, undefined, t125169, uint32_t(3)); });
}
// function 47162
Value w9226(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58052 = c.fn->held_()[0]; const Value ph_58044 = c.fn->held_()[1]; const Value top2_58049 = c.fn->held_()[2]; const Value long5_58050 = c.fn->held_()[3]; const double x02_58047 = num(c.fn->held_()[4]); const double d_58046 = num(c.fn->held_()[5]); const Value slant_58051 = c.fn->held_()[6]; const double wide4_58048 = num(c.fn->held_()[7]);  Value x_58053 = c[0]; Value y_58054 = c[1]; 
Value m3_58055 = ({ const Value t125956[] = {add(Value((num(x_58053) * 0.12)), s2_58052), Value(({ double t125957 = (num(y_58054) * 0.12); (t125957 + (num(ph_58044) * 0.01)); }))}; call(G.fb_1376, undefined, t125956, uint32_t(2)); }); Value m22_58056 = ({ const Value t125958[] = {add(Value((num(x_58053) * 0.8)), s2_58052), Value((num(y_58054) * 0.8))}; call(G.fb_1376, undefined, t125958, uint32_t(2)); }); Value m32_58057 = ({ const Value t125959[] = {Value((num(x_58053) * 2.2)), add(Value((num(y_58054) * 2.2)), s2_58052)}; call(G.fb_1376, undefined, t125959, uint32_t(2)); }); double q2_58058 = (({ double t125960 = (num(top2_58049) - num(y_58054)); (t125960 + (0.1 * num(m3_58055))); }) / num(long5_58050)); Value p_58059 = ({ const Value t125961[] = {Value(q2_58058)}; call(G.clamp4_220, undefined, t125961, uint32_t(1)); }); double P14_58060 = Jmax(0.0, q2_58058); double X_58061 = (({ double t125962 = (num(x_58053) - x02_58047); (t125962 + (((d_58046 * num(slant_58051)) * num(long5_58050)) * ((0.25 * P14_58060) + ((0.75 * P14_58060) * P14_58060)))); }) / wide4_58048); Value reach7_58062 = ({ const Value t125963[] = {Value(({ double t125966 = (0.62 + (0.9 * num(({ const Value t125964[] = {add(Value((X_58061 * 0.16)), s2_58052), Value(0.3)}; call(G.fb_1376, undefined, t125964, uint32_t(2)); })))); (t125966 + (0.35 * num(({ const Value t125965[] = {add(Value((X_58061 * 0.6)), s2_58052), Value(0.7)}; call(G.fb_1376, undefined, t125965, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_220, undefined, t125963, uint32_t(3)); });
Value th2_58063 = ({ const Value t125967[] = {add(Value((X_58061 * 0.24)), s2_58052), Value(({ double t125968 = (num(p_58059) * 0.05); (t125968 + (num(s2_58052) * 0.37)); }))}; call(G.fb_1376, undefined, t125967, uint32_t(2)); }); Value t2_58064 = ({ const Value t125969[] = {add(Value((X_58061 * 0.85)), s2_58052), Value(({ double t125970 = (num(p_58059) * 0.09); (t125970 + (0.01 * num(m22_58056))); }))}; call(G.fb_1376, undefined, t125969, uint32_t(2)); }); double t_58065 = ({ double t125976 = ({ double t125974 = (std::exp((((-X_58061) * X_58061) * 1.1)) * num(({ const Value t125971[] = {Value(({ double t125972 = (0.3 + (1.2 * num(th2_58063))); (t125972 + (0.9 * num(t2_58064))); }))}; call(G.clamp4_220, undefined, t125971, uint32_t(1)); }))); (t125974 * num(({ const Value t125973[] = {Value(q2_58058), Value((-0.06)), Value(0.1)}; call(G.ease_223, undefined, t125973, uint32_t(3)); }))); }); (t125976 * (1.0 - num(({ const Value t125975[] = {Value(q2_58058), Value((num(reach7_58062) * 0.35)), reach7_58062}; call(G.ease_223, undefined, t125975, uint32_t(3)); })))); }); double v_58066 = (({ double t125977 = (num(y_58054) - num(top2_58049)); (t125977 + (0.1 * num(m3_58055))); }) / 0.075); double cap4_58067 = (std::exp(((((-X_58061) * X_58061) * 0.8) - ((v_58066 * v_58066) * ((v_58066 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t125978[] = {Value(({ double t125979 = (0.55 + (1.3 * num(m22_58056))); (t125979 + (0.7 * num(m32_58057))); }))}; call(G.clamp4_220, undefined, t125978, uint32_t(1)); })));
(void)(G.A_1378 = Value((1.0 - std::exp(((-1.6) * (cap4_58067 + (t_58065 * 0.9)))))));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.2 * (1.0 - num(G.A_1378)))));
return undefined;
}
// function 47803
Value w9263(const Call& c) { (void)c;     const Value t126262 = listOf(c[0]); Value z_58318 = element(t126262, 0.0); Value gap3_58319 = element(t126262, 1.0); Value share6_58320 = element(t126262, 2.0); Value i_58321 = c[1]; 
return made(SHAPE(1535), {TX(6929), z_58318, gap3_58319, listed({Value((420.0 + (num(z_58318) * 0.12))), Value((900.0 + (num(z_58318) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_58320, Value(0.0), Value(0.74), Value(1.7), i_58321});
}
// ink 48141
Value w9284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58417 = c[0]; 
const Value t126649 = get(q2_58417, NM(271), SITE(85946)); needObject(t126649); Value L3_58418 = get(t126649, NM(171), SITE(85947)); Value X_58419 = get(t126649, NM(83), SITE(85948)); Value t_58420 = get(t126649, NM(122), SITE(85949)); Value lay3_58421 = get(t126649, NM(1193), SITE(85950)); Value K_58422 = get(t126649, NM(988), SITE(85951)); Value grim_58423 = get(t126649, NM(1202), SITE(85952)); Value haze2_58424 = get(t126649, NM(365), SITE(85953)); Value k_58425 = get(q2_58417, NM(841), SITE(85954)); Value el2_58426 = get(L3_58418, NM(324), SITE(85955)); const Value t126652 = listOf(({ const Value t126650 = L3_58418; ({ const Value t126651[] = {X_58419, Value((std::atan(num(t_58420)) / G.RAD4_1413)), lay3_58421}; invoke(t126650, NM(186), SITE(85956), t126651, uint32_t(3)); }); })); Value under12_58427 = element(t126652, 0.0); Value rim4_58428 = element(t126652, 1.0); Value sky2_58429 = ({ const Value t126653 = L3_58418; ({ const Value t126654[] = {X_58419, Value((std::atan(num(t_58420)) / G.RAD4_1413))}; invoke(t126653, NM(321), SITE(85957), t126654, uint32_t(2)); }); }); const Value t126655 = K_58422; needObject(t126655); Value mixc16_58430 = get(t126655, NM(234), SITE(85958)); double cover3_58431 = ({ Value t126661 = ({ const Value t126656 = get(get(K_58422, NM(120), SITE(85959)), NM(186), SITE(85960)); truthy(t126656) ? t126656 : Value(0.0); }); (num(t126661) * (1.0 - (0.5 * num(({ const Value t126657[] = {({ Value t126659; t126659 = ({ const Value t126660 = get(self, NM(90), SITE(85961)); if (t126660.none()) goto L126658; get(t126660, NM(95), SITE(85962)); }); L126658: t126659; })}; call(G.openOf_1409, undefined, t126657, uint32_t(1)); }))))); }); Value deck4_58432 = ({ const Value t126662[] = {Value(cover3_58431), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t126662, uint32_t(3)); });
(void)({ Value t126664 = get(self, NM(2869), SITE(85964)); ({ const Value t126663 = get(L3_58418, NM(115), SITE(85963)); set(t126664, NM(115), t126663, SITE(85965)); t126663; }); });
double sun_58433 = ({ double t126668 = ({ double t126667 = ({ Value t126666 = ({ const Value t126665[] = {el2_58426, Value(1.0), Value(15.0)}; call(G.ease_223, undefined, t126665, uint32_t(3)); }); (num(t126666) * (1.0 - num(get(L3_58418, NM(1147), SITE(85966))))); }); (t126667 * (1.0 - (0.62 * num(deck4_58432)))); }); (t126668 * (1.0 - (0.6 * num(grim_58423)))); }); double low9_58434 = ({ Value t126671 = ({ const Value t126669[] = {el2_58426, Value((-9.0)), Value((-2.0))}; call(G.ease_223, undefined, t126669, uint32_t(3)); }); (num(t126671) * (1.0 - num(({ const Value t126670[] = {el2_58426, Value(5.0), Value(16.0)}; call(G.ease_223, undefined, t126670, uint32_t(3)); })))); });
Value lit6_58435 = ({ const Value t126672[] = {rim4_58428, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_58425, NM(332), SITE(85967))) * sun_58433))}; call(mixc16_58430, undefined, t126672, uint32_t(3)); }); Value shade8_58436 = ({ const Value t126673[] = {({ const Value t126674[] = {under12_58427, sky2_58429, Value(0.35)}; call(mixc16_58430, undefined, t126674, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t126675 = ((0.34 * num(get(L3_58418, NM(263), SITE(85968)))) * (1.0 - low9_58434)); (t126675 * (equal(k_58425, get(G.LOOK5_1427, NM(2879), SITE(85969))) ? 0.3 : 1.0)); }))}; call(mixc16_58430, undefined, t126673, uint32_t(3)); }); Value mid5_58437 = ({ const Value t126676[] = {under12_58427, lit6_58435, Value(0.52)}; call(mixc16_58430, undefined, t126676, uint32_t(3)); });
if ((less(get(L3_58418, NM(326), SITE(85970)), Value(0.0), 1) && !equal(k_58425, get(G.LOOK5_1427, NM(2879), SITE(85971))))) {
(void)(shade8_58436 = ({ const Value t126677[] = {shade8_58436, get(L3_58418, NM(78), SITE(85972)), Value((0.42 * num(get(L3_58418, NM(326), SITE(85973)))))}; call(mixc16_58430, undefined, t126677, uint32_t(3)); }));
}
if (less(grim_58423, Value(0.0), 1)) {
{
(void)(shade8_58436 = ({ const Value t126678[] = {shade8_58436, ({ const Value t126679[] = {get(L3_58418, NM(78), SITE(85974)), get(L3_58418, NM(13), SITE(85975)), Value(0.5)}; call(mixc16_58430, undefined, t126679, uint32_t(3)); }), Value((0.62 * num(grim_58423)))}; call(mixc16_58430, undefined, t126678, uint32_t(3)); }));
(void)(mid5_58437 = ({ const Value t126680[] = {mid5_58437, shade8_58436, Value((0.55 * num(grim_58423)))}; call(mixc16_58430, undefined, t126680, uint32_t(3)); }));
(void)(lit6_58435 = ({ const Value t126681[] = {lit6_58435, mid5_58437, Value((0.3 * num(grim_58423)))}; call(mixc16_58430, undefined, t126681, uint32_t(3)); }));
}
}
if (equal(get(q2_58417, NM(56), SITE(85976)), TX(1604))) {
{
(void)(shade8_58436 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_58437 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_58435 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_58417, NM(56), SITE(85977)), TX(1593))) {
{
Value base10_58450 = ({ const Value t126682[] = {({ const Value t126683[] = {get(L3_58418, NM(274), SITE(85978)), get(L3_58418, NM(337), SITE(85979)), Value((0.4 * (1.0 - num(({ const Value t126684[] = {el2_58426, Value((-2.0)), Value(5.0)}; call(G.ease_223, undefined, t126684, uint32_t(3)); })))))}; call(mixc16_58430, undefined, t126683, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_58418, NM(263), SITE(85980))))))}; call(mixc16_58430, undefined, t126682, uint32_t(3)); });
(void)(shade8_58436 = ({ const Value t126685[] = {base10_58450, get(L3_58418, NM(337), SITE(85981)), Value(0.35)}; call(mixc16_58430, undefined, t126685, uint32_t(3)); }));
(void)(mid5_58437 = base10_58450);
(void)(lit6_58435 = ({ const Value t126686[] = {base10_58450, rim4_58428, Value(0.3)}; call(mixc16_58430, undefined, t126686, uint32_t(3)); }));
}
}
if ((equal(k_58425, get(G.LOOK5_1427, NM(2880), SITE(85982))) && equal(lay3_58421, Value(0.0)))) {
{
double gone2_58451 = ({ Value t126689 = ({ const Value t126687[] = {Value((-num(el2_58426))), Value(0.3), Value(2.2)}; call(G.ease_223, undefined, t126687, uint32_t(3)); }); (num(t126689) * (1.0 - num(({ const Value t126688[] = {Value((-num(el2_58426))), Value(6.0), Value(10.0)}; call(G.ease_223, undefined, t126688, uint32_t(3)); })))); }); Value blue2_58452 = ({ const Value t126690[] = {({ const Value t126691[] = {sky2_58429, get(L3_58418, NM(13), SITE(85983)), Value(0.55)}; call(mixc16_58430, undefined, t126691, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc16_58430, undefined, t126690, uint32_t(3)); });
if ((gone2_58451 > 0.0)) {
{
(void)(shade8_58436 = ({ const Value t126692[] = {shade8_58436, blue2_58452, Value((0.82 * gone2_58451))}; call(mixc16_58430, undefined, t126692, uint32_t(3)); }));
(void)(mid5_58437 = ({ const Value t126693[] = {mid5_58437, blue2_58452, Value((0.7 * gone2_58451))}; call(mixc16_58430, undefined, t126693, uint32_t(3)); }));
(void)(lit6_58435 = ({ const Value t126694[] = {lit6_58435, blue2_58452, Value((0.34 * gone2_58451))}; call(mixc16_58430, undefined, t126694, uint32_t(3)); }));
}
}
}
}
if (equal(k_58425, get(G.LOOK5_1427, NM(2881), SITE(85984)))) {
{
double dusk4_58453 = (low9_58434 * (1.0 - num(get(L3_58418, NM(326), SITE(85985)))));
(void)(shade8_58436 = ({ const Value t126695[] = {({ const Value t126696[] = {sky2_58429, get(L3_58418, NM(13), SITE(85986)), Value(0.5)}; call(mixc16_58430, undefined, t126696, uint32_t(3)); }), ({ const Value t126697[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_58423), num(({ const Value t126698[] = {({ const Value t126699 = get(get(K_58422, NM(120), SITE(85987)), NM(103), SITE(85988)); truthy(t126699) ? t126699 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t126698, uint32_t(3)); }))))}; call(mixc16_58430, undefined, t126697, uint32_t(3)); }), Value(({ double t126701 = ((0.84 * num(get(L3_58418, NM(263), SITE(85989)))) * (1.0 - (0.35 * dusk4_58453))); (t126701 * (1.0 - (0.55 * num(({ const Value t126700 = get(L3_58418, NM(243), SITE(85990)); truthy(t126700) ? t126700 : Value(0.0); }))))); }))}; call(mixc16_58430, undefined, t126695, uint32_t(3)); }));
if ((dusk4_58453 > 0.0)) {
(void)(shade8_58436 = ({ const Value t126702[] = {shade8_58436, ({ const Value t126703[] = {get(L3_58418, NM(13), SITE(85991)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc16_58430, undefined, t126703, uint32_t(3)); }), Value((0.7 * dusk4_58453))}; call(mixc16_58430, undefined, t126702, uint32_t(3)); }));
}
if (less(get(L3_58418, NM(326), SITE(85992)), Value(0.0), 1)) {
(void)(shade8_58436 = ({ const Value t126704[] = {shade8_58436, get(L3_58418, NM(78), SITE(85993)), Value((0.5 * num(get(L3_58418, NM(326), SITE(85994)))))}; call(mixc16_58430, undefined, t126704, uint32_t(3)); }));
}
(void)(lit6_58435 = ({ const Value t126705[] = {rim4_58428, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_58418, NM(263), SITE(85995)))) * (1.0 - dusk4_58453)))}; call(mixc16_58430, undefined, t126705, uint32_t(3)); }));
(void)(mid5_58437 = ({ const Value t126706[] = {shade8_58436, lit6_58435, Value(0.36)}; call(mixc16_58430, undefined, t126706, uint32_t(3)); }));
if (less(grim_58423, Value(0.0), 1)) {
{
(void)(mid5_58437 = ({ const Value t126707[] = {mid5_58437, shade8_58436, Value((0.4 * num(grim_58423)))}; call(mixc16_58430, undefined, t126707, uint32_t(3)); }));
(void)(lit6_58435 = ({ const Value t126708[] = {lit6_58435, mid5_58437, Value((0.55 * num(grim_58423)))}; call(mixc16_58430, undefined, t126708, uint32_t(3)); }));
}
}
}
}
if (equal(k_58425, get(G.LOOK5_1427, NM(1170), SITE(85996)))) {
{
Value dark5_58454 = ({ const Value t126709[] = {({ const Value t126710[] = {sky2_58429, get(L3_58418, NM(13), SITE(85997)), Value(0.5)}; call(mixc16_58430, undefined, t126710, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_58418, NM(263), SITE(85998)))) * (1.0 - (0.5 * low9_58434))))}; call(mixc16_58430, undefined, t126709, uint32_t(3)); });
(void)(shade8_58436 = (less(get(L3_58418, NM(326), SITE(86001)), Value(0.0), 1) ? ({ const Value t126711[] = {dark5_58454, get(L3_58418, NM(78), SITE(85999)), Value((0.5 * num(get(L3_58418, NM(326), SITE(86000)))))}; call(mixc16_58430, undefined, t126711, uint32_t(3)); }) : dark5_58454));
(void)(mid5_58437 = ({ const Value t126712[] = {shade8_58436, sky2_58429, Value(0.42)}; call(mixc16_58430, undefined, t126712, uint32_t(3)); }));
(void)(lit6_58435 = ({ const Value t126713[] = {sky2_58429, rim4_58428, Value((0.25 * num(get(L3_58418, NM(263), SITE(86002)))))}; call(mixc16_58430, undefined, t126713, uint32_t(3)); }));
}
}
if ((less(haze2_58424, Value(0.0), 1) && !equal(get(q2_58417, NM(56), SITE(86003)), TX(1604)))) {
{
(void)(shade8_58436 = ({ const Value t126714[] = {shade8_58436, sky2_58429, haze2_58424}; call(mixc16_58430, undefined, t126714, uint32_t(3)); }));
(void)(mid5_58437 = ({ const Value t126715[] = {mid5_58437, sky2_58429, haze2_58424}; call(mixc16_58430, undefined, t126715, uint32_t(3)); }));
(void)(lit6_58435 = ({ const Value t126716[] = {lit6_58435, sky2_58429, Value((num(haze2_58424) * 0.8))}; call(mixc16_58430, undefined, t126716, uint32_t(3)); }));
}
}
Value T4_58438 = get(self, NM(2872), SITE(86004)); double crisp_58439 = (sun_58433 * (equal(k_58425, get(G.LOOK5_1427, NM(2880), SITE(86007))) ? 0.55 : (equal(k_58425, get(G.LOOK5_1427, NM(573), SITE(86006))) ? 0.7 : (equal(k_58425, get(G.LOOK5_1427, NM(1166), SITE(86005))) ? 0.45 : 0.0))));
{ double i_58455 = 0.0;
for (; (i_58455 < 256.0); (i_58455 = (i_58455 + 1.0))) {
{
double u_58456 = (i_58455 / 255.0);
(void)(u_58456 = ({ double t126720 = u_58456; (t126720 + ((({ Value t126719 = ({ const Value t126718[] = {Value(u_58456), Value(0.16), Value(0.72)}; call(G.ease_223, undefined, t126718, uint32_t(3)); }); (num(t126719) - u_58456); }) * 0.85) * crisp_58439)); }));
double a2_58457 = ((u_58456 < 0.5) ? (u_58456 * 2.0) : ((u_58456 * 2.0) - 1.0)); Value p_58458 = ((u_58456 < 0.5) ? shade8_58436 : mid5_58437); Value r_58459 = ((u_58456 < 0.5) ? mid5_58437 : lit6_58435);
{ double e2_58460 = 0.0;
for (; (e2_58460 < 3.0); (e2_58460 = (e2_58460 + 1.0))) {
(void)({ double t126726 = ({ double t126724 = (i_58455 * 3.0); (t126724 + e2_58460); }); ({ const Value t126725 = ({ Value t126723 = element(p_58458, e2_58460); add(t126723, Value((({ Value t126722 = element(r_58459, e2_58460); (num(t126722) - num(element(p_58458, e2_58460))); }) * a2_58457))); }); put(T4_58438, Value(t126726), t126725); t126725; }); });
} }
}
} }
Value o_58440 = ((less(get(L3_58418, NM(326), SITE(86012)), Value(0.6), 1) && less(get(L3_58418, NM(325), SITE(86013)), Value(0.05), 1)) ? get(get(K_58422, NM(321), SITE(86008)), NM(325), SITE(86009)) : get(get(K_58422, NM(321), SITE(86010)), NM(262), SITE(86011))); double e_58441 = Jmax((-0.12), num(get(o_58440, NM(324), SITE(86014)))); double d_58442 = ({ double t126728 = ({ Value t126727 = get(o_58440, NM(327), SITE(86015)); (num(t126727) - num(get(K_58422, NM(322), SITE(86016)))); }); (t126728 - num((truthy(get(get(K_58422, NM(121), SITE(86017)), NM(15), SITE(86018))) ? X_58419 : Value(std::atan(num(X_58419)))))); }); double up6_58443 = std::sin(e_58441); Value fire4_58444 = (truthy(get(L3_58418, NM(1206), SITE(86020))) ? element(get(L3_58418, NM(1206), SITE(86019)), lay3_58421) : Value(0.0));
double lx2_58445 = ((std::sin(d_58442) * std::cos(e_58441)) * 1.1); double ly2_58446 = ({ double t126731 = ((up6_58443 * 1.15) + (0.24 * (1.0 - num(fire4_58444)))); (t126731 - ({ double t126730 = (0.1 * num(fire4_58444)); (t126730 * (1.0 - num(({ const Value t126729[] = {el2_58426, Value((-1.0)), Value(3.0)}; call(G.ease_223, undefined, t126729, uint32_t(3)); })))); })); }); double lz_58447 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_58442))));
double l_58448 = ({ const double t126732 = Jhypot({lx2_58445, ly2_58446, lz_58447}); truthy(t126732) ? t126732 : 1.0; }); double flat10_58449 = (1.0 - (0.5 * num(deck4_58432)));
(void)({ const Value t126741 = made(SHAPE(1544), {({ const Value t126733 = get(get(q2_58417, NM(271), SITE(86021)), NM(272), SITE(86022)); !t126733.none() ? t126733 : Value(0.4); }), Value((lx2_58445 / l_58448)), Value((ly2_58446 / l_58448)), Value((lz_58447 / l_58448)), Value(({ Value t126735 = get(k_58425, NM(94), SITE(86023)); (num(t126735) * num(({ const Value t126734[] = {Value(1.0), Value(0.55), fire4_58444}; call(G.mix3_221, undefined, t126734, uint32_t(3)); }))); })), Value(({ Value t126736 = get(k_58425, NM(1144), SITE(86024)); (num(t126736) - (0.1 * num(grim_58423))); })), Value(({ double t126739 = (num(get(k_58425, NM(627), SITE(86025))) * flat10_58449); (t126739 * num(({ const Value t126737[] = {Value(0.45), Value(1.0), Value(({ Value t126738 = get(L3_58418, NM(263), SITE(86026)); Jmax(num(t126738), num(get(L3_58418, NM(325), SITE(86027)))); }))}; call(G.mix3_221, undefined, t126737, uint32_t(3)); }))); })), Value(({ double t126740 = (num(get(k_58425, NM(206), SITE(86028))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_58442))))); (t126740 * (1.0 - num(deck4_58432))); }))}); set(self, NM(1713), t126741, SITE(86029)); t126741; });
return undefined;
}
// winter 49041
Value w9322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t127569 = c[0]; if (t127569.undef()) t127569 = get(self, NM(122), SITE(86788)); Value t_58663 = t127569; 
double d_58664 = Jmod(num(({ Value t127570 = get(get(self, NM(119), SITE(86789)), NM(351), SITE(86790)); add(t127570, Value((num(t_58663) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t127575 = ({ const Value t127574 = ({ const Value t127573 = ({ const Value t127572 = get(get(self, NM(78), SITE(86791)), NM(2913), SITE(86792)); !t127572.none() ? t127572 : ({ Value t127571 = G.WINTER_1453; element(t127571, get(get(self, NM(78), SITE(86793)), NM(49), SITE(86794))); }); }); !truthy(t127573) ? t127573 : Value(((d_58664 > 288.0) || (d_58664 < 105.0))); }); truthy(t127574) ? t127574 : Value(equal(get(self, NM(939), SITE(86795)), TX(6948))); }); truthy(t127575) ? t127575 : Value(equal(get(self, NM(939), SITE(86796)), TX(6939))); })) ? 1.0 : 0.0));
}
// pass 50123
Value w9416(const Call& c) { (void)c;     Value a2_59139 = c[0]; Value G16_59140 = c[1]; Value run9_59141 = c[2]; 
double p_59142 = (num(a2_59139) - (num(run9_59141) / num(G16_59140))); double j_59143 = std::floor(p_59142);
return listed({Value(((p_59142 - j_59143) * num(G16_59140))), Value(j_59143)});
}
// frac2 50127
Value w9417(const Call& c) { (void)c;     Value x_59144 = c[0]; 
return Value((num(x_59144) - std::floor(num(x_59144))));
}
// fade 51220
Value w9507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60114 = c[0]; Value f3_60115 = c[1]; 
if (less(a2_60114, Value(0.005), 0)) {
return undefined;
}
Value x_60116 = get(self, NM(7), SITE(89410)); Value was_60117 = get(x_60116, NM(45), SITE(89411));
(void)({ const double t130782 = (num(was_60117) * Jmin(1.0, num(a2_60114))); set(x_60116, NM(45), Value(t130782), SITE(89412)); t130782; });
(void)({ const Value t130783[] = {self}; call(f3_60115, undefined, t130783, uint32_t(1)); });
(void)({ const Value t130784 = was_60117; set(x_60116, NM(45), t130784, SITE(89413)); t130784; });
return undefined;
}
// compressor 51501
Value w9531(const Call& c) { (void)c;     Value p_60204 = c[0]; Value t131054 = c[1]; if (t131054.undef()) t131054 = Value(object()); Value s2_60205 = t131054; 
double j_60206 = (truthy(get(s2_60205, NM(101), SITE(89556))) ? (std::sin((num(get(s2_60205, NM(122), SITE(89555))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t131055 = p_60204; ({ const Value t131056[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t131055, NM(315), SITE(89557), t131056, uint32_t(3)); }); });
(void)({ const Value t131057 = p_60204; ({ const Value t131058[] = {Value(0.86), Value(0.09), Value(0.085), TX(210)}; invoke(t131057, NM(112), SITE(89558), t131058, uint32_t(4)); }); });
(void)({ const Value t131059 = p_60204; ({ const Value t131060[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5572)}; invoke(t131059, NM(126), SITE(89559), t131060, uint32_t(5)); }); });
(void)({ const Value t131061 = p_60204; ({ const Value t131062[] = {Value(0.0), Value(j_60206), Value(function(w9532, "", 1, {s2_60205}, 2))}; invoke(t131061, NM(431), SITE(89560), t131062, uint32_t(3)); }); });
return undefined;
}
// laptop 51832
Value w9577(const Call& c) { (void)c;     Value p_60360 = c[0]; 
(void)({ const Value t131617 = p_60360; ({ const Value t131618[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3914)}; invoke(t131617, NM(126), SITE(89868), t131618, uint32_t(5)); }); });
(void)({ const Value t131619 = p_60360; ({ const Value t131620[] = {Value(0.17), Value(0.018), Value(function(w9578, "", 1, {}, 2)), Value((-0.25))}; invoke(t131619, NM(431), SITE(89869), t131620, uint32_t(4)); }); });
return undefined;
}
// due2 52770
double f9659(double i_60596, Value e_60593, Value rnd5_60590) { 
double n3_60597 = 0.0;
while (less(element(e_60593, i_60596), Value(0.0), 1)) {
{
(void)({ const Value t132098 = e_60593; const Value t132099 = Value(i_60596); const Value t132100 = element(t132098, t132099); const double t132101 = (num(t132100) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))))); put(t132098, t132099, Value(t132101)); t132101; });
(n3_60597 = (n3_60597 + 1.0));
}
}
return Jmin(n3_60597, 12.0);
}
// airOf 54991
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value place9_61350 = c[0]; Value open11_61351 = c[1]; 
Value o_61352 = ({ Obj* t133596 = object(2); copyInto(t133596, place9_61350); t133596->put(NM(453), ({ 0.0; undefined; })); Value{t133596}; });
for (Walk t133597(G.AIRS_1755); t133597.next();) { Value k_61353 = t133597.now();
if (({ Value t133598 = element(open11_61351, k_61353); !equal(t133598, ({ 0.0; undefined; })); })) {
(void)({ const Value t133599 = element(open11_61351, k_61353); put(o_61352, k_61353, t133599); t133599; });
}
}
return o_61352;
}
// species 61096
Value w9990(const Call& c) { (void)c;     Value r_62436 = c[0]; Value d_62437 = c[1]; Value H6_62438 = c[2]; 
return (less(H6_62438, Value(1650.0), 1) ? (less(r_62436, Value(0.2), 0) ? listed({TX(1774), Value(6.0), Value(13.0)}) : (less(r_62436, Value(0.4), 0) ? listed({TX(7355), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(3.2)}))) : (less(r_62436, Value(0.5), 0) ? listed({TX(105), Value(10.0), Value(22.0)}) : (less(r_62436, Value(0.7), 0) ? listed({TX(1774), Value(10.0), Value(20.0)}) : listed({TX(110), Value(0.8), Value(3.0)}))));
}
// wineyard 61310
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K_62564 = c[0]; Value q2_62565 = c[1]; Value T4_62566 = c[2]; 
Value P14_62567 = f126(K_62564, T4_62566, undefined);
(void)({ const Value t136486 = P14_62567; ({ const Value t136487[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t136486, NM(246), SITE(92902), t136487, uint32_t(3)); }); });
if (less(get(K_62564, NM(276), SITE(92903)), Value(0.6), 0)) {
{ double e_62568 = 0.0;
for (; (e_62568 < 44.0); (e_62568 = (e_62568 + 1.0))) {
(void)({ const Value t136489 = P14_62567; ({ const Value t136490[] = {Value(((-3.7) + ((7.4 * num(({ double t136492 = e_62568; add(Value(t136492), ({ const Value t136491[] = {Value(e_62568), get(q2_62565, NM(110), SITE(92904))}; call(G.hash_224, undefined, t136491, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t136493[] = {Value(e_62568), Value(3.0)}; call(G.hash_224, undefined, t136493, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t136494[] = {Value(e_62568), Value(5.0)}; call(G.hash_224, undefined, t136494, uint32_t(2)); }))))), ({ const Value t136495 = K_62564; ({ const Value t136496[] = {({ Value t136497 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t136497, Jmod(e_62568, 3.0)); }), ({ Value t136498 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t136498, Jmod(e_62568, 3.0)); }), get(K_62564, NM(280), SITE(92905))}; invoke(t136495, NM(234), SITE(92906), t136496, uint32_t(3)); }); }), Value(false)}; invoke(t136489, NM(231), SITE(92907), t136490, uint32_t(5)); }); });
} }
}
(void)({ const Value t136499 = P14_62567; ({ const Value t136500[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t136499, NM(255), SITE(92908), t136500, uint32_t(5)); }); });
(void)({ const Value t136501 = P14_62567; ({ const Value t136502[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_62567, NM(239), SITE(92909)), Value(1.0)}; invoke(t136501, NM(246), SITE(92910), t136502, uint32_t(3)); }); });
(void)({ const Value t136503[] = {P14_62567, Value((-0.8)), Value(2.4)}; call(G.table4_1858, undefined, t136503, uint32_t(3)); });
if (truthy(({ const Value t136506 = ({ const Value t136505 = ({ const Value t136504[] = {K_62564}; call(G.warm6_1854, undefined, t136504, uint32_t(1)); }); !truthy(t136505) ? t136505 : Value(less(get(get(K_62564, NM(120), SITE(92911)), NM(103), SITE(92912)), Value(0.2), 0)); }); !truthy(t136506) ? t136506 : Value(less(get(get(K_62564, NM(171), SITE(92913)), NM(352), SITE(92914)), Value((-10.0)), 1)); }))) {
{
{ double e_62569 = 0.0;
for (; (e_62569 < 4.0); (e_62569 = (e_62569 + 1.0))) {
(void)({ const Value t136508[] = {K_62564, q2_62565, Value(((-1.2) + (e_62569 * 1.05))), made(SHAPE(1243), {TX(866), TX(1044), Value(((e_62569 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_62569) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_62569)}; call(G.one3_1856, undefined, t136508, uint32_t(5)); });
} }
}
}
(void)({ const Value t136509 = P14_62567; ({ const Value t136510[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_392, Value(1.0), Value(0.5)}; invoke(t136509, NM(257), SITE(92915), t136510, uint32_t(6)); }); });
return undefined;
}
// function 62049
Value w10088(const Call& c) { (void)c;   const Value K_62842 = c.fn->held_()[0];  Value q2_62843 = c[0]; 
return ({ const Value t137145 = K_62842; ({ const Value t137146[] = {({ const Value t137147 = K_62842; ({ const Value t137148[] = {({ const Value t137149 = get(K_62842, NM(171), SITE(93303)); ({ const Value t137150[] = {q2_62843}; invoke(t137149, NM(267), SITE(93304), t137150, uint32_t(1)); }); }), get(get(K_62842, NM(171), SITE(93305)), NM(78), SITE(93306)), Value(0.14)}; invoke(t137147, NM(234), SITE(93307), t137148, uint32_t(3)); }); })}; invoke(t137145, NM(233), SITE(93308), t137146, uint32_t(1)); }); });
}
// pad3 62187
Value f10112(double x_62969, double y_62970, double a2_62971, double r_62972, double deep4_62973, Value m3_62967, Value s2_62966) { Globals& G = *now_; 
Value l_62974 = Value(array()); double cx_62975 = (x_62969 + (std::sin(a2_62971) * r_62972)); double cy_62976 = (y_62970 + (std::cos(a2_62971) * r_62972));
{ double e_62977 = 0.0;
for (; (e_62977 < 8.0); (e_62977 = (e_62977 + 1.0))) {
{
double t_62978 = ({ double t137340 = (e_62977 / 8.0); (t137340 * G.TAU34_1881); });
(void)({ const Value t137341 = l_62974; ({ const Value t137342[] = {listed({Value(((cx_62975 + (((std::cos(t_62978) * r_62972) * 0.72) * std::cos(a2_62971))) + ((std::sin(t_62978) * r_62972) * std::sin(a2_62971)))), Value(Jmax(0.0, ((cy_62976 - (((std::cos(t_62978) * r_62972) * 0.72) * std::sin(a2_62971))) + ((std::sin(t_62978) * r_62972) * std::cos(a2_62971)))))})}; invoke(t137341, NM(2), SITE(93410), t137342, uint32_t(1)); }); });
}
} }
(void)({ const Value t137343 = m3_62967; ({ const Value t137344[] = {l_62974}; invoke(t137343, NM(2), SITE(93411), t137344, uint32_t(1)); }); });
if (truthy(deep4_62973)) {
{
for (Walk t137345(listed({Value((-1.0)), Value(1.0)})); t137345.next();) { Value d_62979 = t137345.now();
if (less(({ const Value t137346[] = {s2_62966, lengthOf(m3_62967, SITE(93412))}; call(G.hash_224, undefined, t137346, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10112((x_62969 + ((std::sin(a2_62971) * r_62972) * 1.8)), (y_62970 + ((std::cos(a2_62971) * r_62972) * 1.8)), (a2_62971 + (num(d_62979) * (0.45 + (0.4 * num(({ const Value t137347[] = {s2_62966, lengthOf(m3_62967, SITE(93413)), Value(2.0)}; call(G.hash_224, undefined, t137347, uint32_t(3)); })))))), (r_62972 * 0.82), (deep4_62973 - 1.0), m3_62967, s2_62966);
}
}
}
}
return undefined;
}
// trailers 62977
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value K_63240 = c[0]; Value i_63241 = c[1]; Value T4_63242 = c[2]; 
const Value t138173 = T4_63242; needObject(t138173); Value r_63243 = get(t138173, NM(126), SITE(93875)); Value P14_63244 = ({ const Value t138174[] = {K_63240, get(T4_63242, NM(83), SITE(93876)), add(get(T4_63242, NM(8), SITE(93877)), Value(1.0)), get(T4_63242, NM(235), SITE(93878)), get(T4_63242, NM(48), SITE(93879))}; call(G.pen4_1889, undefined, t138174, uint32_t(5)); }); Value mat5_63245 = ({ const Value t138175[] = {K_63240}; call(G.near5_1887, undefined, t138175, uint32_t(1)); }); const Value t138176 = K_63240; needObject(t138176); Value c2_63246 = get(t138176, NM(128), SITE(93880)); Value L3_63247 = get(t138176, NM(171), SITE(93881)); Value silver_63248 = listed({({ const Value t138177[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_63245, undefined, t138177, uint32_t(1)); }), ({ const Value t138178[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_63245, undefined, t138178, uint32_t(1)); }), ({ const Value t138179[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_63245, undefined, t138179, uint32_t(1)); })});
(void)({ const double t138180 = 1.0; set(c2_63246, NM(162), Value(t138180), SITE(93882)); t138180; });
{ double j_63253 = 0.0;
for (; (j_63253 < 3.0); (j_63253 = (j_63253 + 1.0))) {
{
double a2_63254 = ((-17.0) + (j_63253 * 13.0)); double w_63255 = (6.6 + (1.4 * num(({ const Value t138182[] = {Value(j_63253)}; call(r_63243, undefined, t138182, uint32_t(1)); }))));
(void)({ const Value t138183 = P14_63244; ({ const Value t138184[] = {Value((a2_63254 + (w_63255 * 0.5))), Value(0.36), Value(0.36), ({ const Value t138185[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_63245, undefined, t138185, uint32_t(1)); }), Value(true)}; invoke(t138183, NM(231), SITE(93883), t138184, uint32_t(5)); }); });
(void)({ const Value t138186 = c2_63246; invoke(t138186, NM(159), SITE(93884), nullptr, uint32_t(0)); });
Value X_63256 = get(P14_63244, NM(83), SITE(93885)); Value Y_63257 = get(P14_63244, NM(241), SITE(93886));
(void)({ const Value t138187 = c2_63246; ({ const Value t138188[] = {({ const Value t138189[] = {Value(a2_63254)}; call(X_63256, undefined, t138189, uint32_t(1)); }), ({ const Value t138190[] = {Value(0.6)}; call(Y_63257, undefined, t138190, uint32_t(1)); })}; invoke(t138187, NM(166), SITE(93887), t138188, uint32_t(2)); }); });
(void)({ const Value t138191 = c2_63246; ({ const Value t138192[] = {({ const Value t138193[] = {Value((a2_63254 - 0.5))}; call(X_63256, undefined, t138193, uint32_t(1)); }), ({ const Value t138194[] = {Value(2.7)}; call(Y_63257, undefined, t138194, uint32_t(1)); }), ({ const Value t138195[] = {Value((a2_63254 + 1.5))}; call(X_63256, undefined, t138195, uint32_t(1)); }), ({ const Value t138196[] = {Value(2.85)}; call(Y_63257, undefined, t138196, uint32_t(1)); })}; invoke(t138191, NM(212), SITE(93888), t138192, uint32_t(4)); }); });
(void)({ const Value t138197 = c2_63246; ({ const Value t138198[] = {({ const Value t138199[] = {Value(((a2_63254 + w_63255) - 1.5))}; call(X_63256, undefined, t138199, uint32_t(1)); }), ({ const Value t138200[] = {Value(2.85)}; call(Y_63257, undefined, t138200, uint32_t(1)); })}; invoke(t138197, NM(165), SITE(93889), t138198, uint32_t(2)); }); });
(void)({ const Value t138201 = c2_63246; ({ const Value t138202[] = {({ const Value t138203[] = {Value(((a2_63254 + w_63255) + 0.5))}; call(X_63256, undefined, t138203, uint32_t(1)); }), ({ const Value t138204[] = {Value(2.7)}; call(Y_63257, undefined, t138204, uint32_t(1)); }), ({ const Value t138205[] = {Value((a2_63254 + w_63255))}; call(X_63256, undefined, t138205, uint32_t(1)); }), ({ const Value t138206[] = {Value(0.6)}; call(Y_63257, undefined, t138206, uint32_t(1)); })}; invoke(t138201, NM(212), SITE(93890), t138202, uint32_t(4)); }); });
(void)({ const Value t138207 = c2_63246; invoke(t138207, NM(164), SITE(93891), nullptr, uint32_t(0)); });
(void)({ const Value t138208 = element(silver_63248, j_63253); set(c2_63246, NM(25), t138208, SITE(93892)); t138208; });
(void)({ const Value t138209 = c2_63246; invoke(t138209, NM(161), SITE(93893), nullptr, uint32_t(0)); });
(void)({ const Value t138210 = get(T4_63242, NM(48), SITE(93894)); set(c2_63246, NM(158), t138210, SITE(93895)); t138210; });
(void)({ const Value t138211 = c2_63246; invoke(t138211, NM(163), SITE(93896), nullptr, uint32_t(0)); });
(void)({ const Value t138212 = P14_63244; ({ const Value t138213[] = {listed({listed({listed({Value((a2_63254 - 0.1)), Value(1.1)}), listed({Value(((a2_63254 + w_63255) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_63254 + (w_63255 * 0.3))), Value(0.6)}), listed({Value((a2_63254 + (w_63255 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_63254 + (w_63255 * 0.72))), Value(0.6)}), listed({Value((a2_63254 + (w_63255 * 0.72))), Value(2.8)})})}), ({ const Value t138214 = K_63240; ({ const Value t138215[] = {G.BLACK8_1884, Value(0.2)}; invoke(t138214, NM(233), SITE(93897), t138215, uint32_t(2)); }); }), Value(0.7)}; invoke(t138212, NM(246), SITE(93898), t138213, uint32_t(3)); }); });
(void)({ const Value t138216 = P14_63244; ({ const Value t138217[] = {Value((a2_63254 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t138218[] = {K_63240, ({ const Value t138219[] = {Value((10.0 + j_63253))}; call(r_63243, undefined, t138219, uint32_t(1)); })}; call(G.pane2_1888, undefined, t138218, uint32_t(2)); })}; invoke(t138216, NM(82), SITE(93899), t138217, uint32_t(5)); }); });
(void)({ const Value t138220 = P14_63244; ({ const Value t138221[] = {Value((a2_63254 + (w_63255 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t138222[] = {({ Value t138223 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t138223, j_63253); })}; call(mat5_63245, undefined, t138222, uint32_t(1)); })}; invoke(t138220, NM(82), SITE(93900), t138221, uint32_t(5)); }); });
(void)({ const Value t138224 = P14_63244; ({ const Value t138225[] = {Value((a2_63254 + (w_63255 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t138226[] = {K_63240, ({ const Value t138227[] = {Value((14.0 + j_63253))}; call(r_63243, undefined, t138227, uint32_t(1)); })}; call(G.pane2_1888, undefined, t138226, uint32_t(2)); })}; invoke(t138224, NM(82), SITE(93901), t138225, uint32_t(5)); }); });
(void)({ const Value t138228 = P14_63244; ({ const Value t138229[] = {Value(((a2_63254 + w_63255) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t138230[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_63245, undefined, t138230, uint32_t(1)); }), Value(false)}; invoke(t138228, NM(82), SITE(93902), t138229, uint32_t(6)); }); });
if ((j_63253 < 2.0)) {
{
(void)({ const Value t138231 = P14_63244; ({ const Value t138232[] = {listed({listed({Value((a2_63254 + (w_63255 * 0.36))), Value(2.55)}), listed({Value(((a2_63254 + (w_63255 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_63254 + w_63255) + 0.6)), Value(2.5)}), listed({Value(((a2_63254 + w_63255) + 1.0)), Value(2.15)})}), ({ const Value t138233[] = {({ Value t138234 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t138234, j_63253); })}; call(mat5_63245, undefined, t138233, uint32_t(1)); })}; invoke(t138231, NM(245), SITE(93903), t138232, uint32_t(2)); }); });
(void)({ const Value t138235 = P14_63244; ({ const Value t138236[] = {listed({listed({listed({Value(((a2_63254 + w_63255) + 0.9)), Value(2.2)}), listed({Value(((a2_63254 + w_63255) + 0.9)), Value(0.0)})})})}; invoke(t138235, NM(246), SITE(93904), t138236, uint32_t(1)); }); });
}
}
}
} }
Value l_63249 = Value(array()); Value bulbs2_63250 = Value(array());
{ double j_63258 = 0.0;
for (; (j_63258 < 3.0); (j_63258 = (j_63258 + 1.0))) {
{
double a2_63259 = ((-17.0) + (j_63258 * 13.0)); double b_63260 = (a2_63259 + 13.0);
{ double e_63261 = 0.0;
for (; (e_63261 <= 8.0); (e_63261 = (e_63261 + 1.0))) {
{
double u_63262 = (e_63261 / 8.0); double y_63263 = (4.3 - (1.1 * std::sin((u_63262 * M_PI))));
(void)({ const Value t138239 = l_63249; ({ const Value t138240[] = {listed({({ const Value t138241[] = {Value(a2_63259), Value(b_63260), Value(u_63262)}; call(G.mix3_221, undefined, t138241, uint32_t(3)); }), Value(y_63263)})}; invoke(t138239, NM(2), SITE(93905), t138240, uint32_t(1)); }); });
(void)({ const Value t138242 = bulbs2_63250; ({ const Value t138243[] = {listed({({ const Value t138244[] = {Value(a2_63259), Value(b_63260), Value(u_63262)}; call(G.mix3_221, undefined, t138244, uint32_t(3)); }), Value((y_63263 - 0.14)), Value(({ double t138245 = e_63261; (t138245 + (j_63258 * 9.0)); }))})}; invoke(t138242, NM(2), SITE(93906), t138243, uint32_t(1)); }); });
}
} }
(void)({ const Value t138246 = P14_63244; ({ const Value t138247[] = {listed({listed({listed({Value(a2_63259), Value(0.0)}), listed({Value(a2_63259), Value(4.3)})})})}; invoke(t138246, NM(246), SITE(93907), t138247, uint32_t(1)); }); });
}
} }
(void)({ const Value t138248 = P14_63244; ({ const Value t138249[] = {listed({l_63249}), ({ const Value t138250 = K_63240; ({ const Value t138251[] = {G.BLACK8_1884, Value(0.4)}; invoke(t138250, NM(233), SITE(93908), t138251, uint32_t(2)); }); }), Value(0.7)}; invoke(t138248, NM(246), SITE(93909), t138249, uint32_t(3)); }); });
if (less(get(L3_63247, NM(203), SITE(93910)), Value(0.01), 1)) {
for (Walk t138252(bulbs2_63250); t138252.next();) { const Value t138253 = listOf(t138252.now()); Value a2_63264 = element(t138253, 0.0); Value b_63265 = element(t138253, 1.0); Value e_63266 = element(t138253, 2.0);
{
(void)({ const Value t138257 = ({ const Value t138254 = K_63240; ({ const Value t138255[] = {({ Value t138256 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t138256, Jmod(num(e_63266), 3.0)); }), get(L3_63247, NM(203), SITE(93911))}; invoke(t138254, NM(233), SITE(93912), t138255, uint32_t(2)); }); }); set(c2_63246, NM(25), t138257, SITE(93913)); t138257; });
(void)({ const Value t138258 = c2_63246; ({ const Value t138259[] = {Value((num(({ const Value t138260 = P14_63244; ({ const Value t138261[] = {a2_63264}; invoke(t138260, NM(83), SITE(93914), t138261, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t138262 = P14_63244; ({ const Value t138263[] = {b_63265}; invoke(t138262, NM(241), SITE(93915), t138263, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t138258, NM(44), SITE(93916), t138259, uint32_t(4)); }); });
}
}
}
Value pink_63251 = ({ const Value t138264[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_63245, undefined, t138264, uint32_t(1)); });
for (Walk t138265(listed({Value(21.6), Value(23.0)})); t138265.next();) { Value a2_63267 = t138265.now();
{
(void)({ const Value t138266 = P14_63244; ({ const Value t138267[] = {listed({listed({listed({a2_63267, Value(0.0)}), listed({a2_63267, Value(0.6)})})})}; invoke(t138266, NM(246), SITE(93917), t138267, uint32_t(1)); }); });
(void)({ const Value t138268 = P14_63244; ({ const Value t138269[] = {listed({listed({Value((num(a2_63267) - 0.32)), Value(0.62)}), listed({add(a2_63267, Value(0.1)), Value(0.9)}), listed({add(a2_63267, Value(0.26)), Value(0.74)}), listed({add(a2_63267, Value(0.06)), Value(0.56)})}), pink_63251, Value(false)}; invoke(t138268, NM(245), SITE(93918), t138269, uint32_t(3)); }); });
(void)({ const Value t138270 = P14_63244; ({ const Value t138271[] = {listed({listed({listed({add(a2_63267, Value(0.2)), Value(0.74)}), listed({add(a2_63267, Value(0.34)), Value(1.02)}), listed({add(a2_63267, Value(0.22)), Value(1.18)}), listed({add(a2_63267, Value(0.4)), Value(1.12)})})}), pink_63251, Value(1.3)}; invoke(t138270, NM(246), SITE(93919), t138271, uint32_t(3)); }); });
}
}
double camp2_63252 = ({ Value t138275 = ({ const Value t138272[] = {K_63240, ({ const Value t138273[] = {Value(66.0)}; call(r_63243, undefined, t138273, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1921, undefined, t138272, uint32_t(4)); }); (num(t138275) * (1.0 - num(({ const Value t138274[] = {get(get(K_63240, NM(120), SITE(93920)), NM(103), SITE(93921)), Value(0.04), Value(0.16)}; call(G.ease_223, undefined, t138274, uint32_t(3)); })))); });
(void)({ const Value t138276[] = {K_63240, Value(camp2_63252), Value(function(w10157, "", 0, {i_63241, K_63240, P14_63244, T4_63242, L3_63247}, 2))}; call(G.shown_1922, undefined, t138276, uint32_t(3)); });
(void)({ const Value t138277[] = {K_63240, Value(((1.0 - num(({ const Value t138278[] = {K_63240, ({ const Value t138279[] = {Value(66.0)}; call(r_63243, undefined, t138279, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1921, undefined, t138278, uint32_t(4)); }))) * (1.0 - camp2_63252))), Value(function(w10158, "", 0, {K_63240, i_63241}, 2))}; call(G.shown_1922, undefined, t138277, uint32_t(3)); });
return undefined;
}
// truckstop 63182
Value w10173(const Call& c) { Globals& G = *now_; (void)c;     Value K_63352 = c[0]; Value i_63353 = c[1]; Value T4_63354 = c[2]; 
const Value t138662 = T4_63354; needObject(t138662); Value r_63355 = get(t138662, NM(126), SITE(94179)); Value P14_63356 = ({ const Value t138663[] = {K_63352, get(T4_63354, NM(83), SITE(94180)), add(get(T4_63354, NM(8), SITE(94181)), Value(1.0)), get(T4_63354, NM(235), SITE(94182)), get(T4_63354, NM(48), SITE(94183))}; call(G.pen4_1889, undefined, t138663, uint32_t(5)); });
(void)({ const double t138664 = 0.9; set(get(K_63352, NM(128), SITE(94184)), NM(162), Value(t138664), SITE(94185)); t138664; });
(void)({ const Value t138665 = P14_63356; ({ const Value t138666[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t138667 = T4_63354; ({ const Value t138668[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t138667, NM(240), SITE(94186), t138668, uint32_t(1)); }); })}; invoke(t138665, NM(82), SITE(94187), t138666, uint32_t(5)); }); });
(void)({ const Value t138669 = P14_63356; ({ const Value t138670[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t138671 = T4_63354; ({ const Value t138672[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t138671, NM(240), SITE(94188), t138672, uint32_t(1)); }); })}; invoke(t138669, NM(82), SITE(94189), t138670, uint32_t(5)); }); });
{ double e_63357 = 0.0;
for (; (e_63357 < 6.0); (e_63357 = (e_63357 + 1.0))) {
(void)({ const Value t138674 = P14_63356; ({ const Value t138675[] = {Value(((-38.6) + (e_63357 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t138676[] = {K_63352, Value(0.15)}; call(G.pane2_1888, undefined, t138676, uint32_t(2)); })}; invoke(t138674, NM(82), SITE(94190), t138675, uint32_t(5)); }); });
} }
(void)({ const Value t138677 = P14_63356; ({ const Value t138678[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t138679 = T4_63354; ({ const Value t138680[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t138679, NM(240), SITE(94191), t138680, uint32_t(1)); }); })}; invoke(t138677, NM(82), SITE(94192), t138678, uint32_t(5)); }); });
(void)({ const Value t138681 = P14_63356; ({ const Value t138682[] = {({ const Value t138683 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t138684[] = {Value(function(w10174, "", 1, {}, 2))}; invoke(t138683, NM(16), SITE(94193), t138684, uint32_t(1)); }); }), get(T4_63354, NM(48), SITE(94194)), Value(1.2)}; invoke(t138681, NM(246), SITE(94195), t138682, uint32_t(3)); }); });
if (less(get(get(K_63352, NM(171), SITE(94196)), NM(203), SITE(94197)), Value(0.01), 1)) {
{
(void)({ Value t138688 = get(K_63352, NM(128), SITE(94201)); ({ const Value t138687 = ({ const Value t138685 = K_63352; ({ const Value t138686[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_63352, NM(171), SITE(94198)), NM(203), SITE(94199)))))}; invoke(t138685, NM(233), SITE(94200), t138686, uint32_t(2)); }); }); set(t138688, NM(25), t138687, SITE(94202)); t138687; }); });
{ double e_63359 = (-8.0);
for (; (e_63359 < 15.0); (void)(e_63359 = (e_63359 + 4.0))) {
(void)({ const Value t138690 = get(K_63352, NM(128), SITE(94203)); ({ const Value t138691[] = {({ const Value t138692 = P14_63356; ({ const Value t138693[] = {Value(e_63359)}; invoke(t138692, NM(83), SITE(94204), t138693, uint32_t(1)); }); }), ({ const Value t138694 = P14_63356; ({ const Value t138695[] = {Value(5.9)}; invoke(t138694, NM(241), SITE(94205), t138695, uint32_t(1)); }); }), Value((1.6 * num(get(T4_63354, NM(235), SITE(94206))))), Value(1.3)}; invoke(t138690, NM(44), SITE(94207), t138691, uint32_t(4)); }); });
} }
(void)({ const Value t138696[] = {K_63352, ({ const Value t138697 = P14_63356; ({ const Value t138698[] = {Value(3.0)}; invoke(t138697, NM(83), SITE(94208), t138698, uint32_t(1)); }); }), ({ const Value t138699 = P14_63356; ({ const Value t138700[] = {Value(3.0)}; invoke(t138699, NM(241), SITE(94209), t138700, uint32_t(1)); }); }), Value((16.0 * num(get(T4_63354, NM(235), SITE(94210))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_63352, NM(171), SITE(94211)), NM(203), SITE(94212)))))}; call(G.glow_1890, undefined, t138696, uint32_t(6)); });
}
}
(void)({ const Value t138701 = P14_63356; ({ const Value t138702[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_63354, NM(48), SITE(94213)), Value(1.1)}; invoke(t138701, NM(246), SITE(94214), t138702, uint32_t(3)); }); });
(void)({ const Value t138703 = P14_63356; ({ const Value t138704[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t138705 = T4_63354; ({ const Value t138706[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t138705, NM(240), SITE(94215), t138706, uint32_t(1)); }); })}; invoke(t138703, NM(82), SITE(94216), t138704, uint32_t(5)); }); });
(void)({ const Value t138707[] = {K_63352, P14_63356, TX(7431), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1886, NM(332), SITE(94217))}; call(G.neonText_1892, undefined, t138707, uint32_t(7)); });
(void)({ const Value t138708[] = {K_63352, P14_63356, TX(7432), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1886, NM(896), SITE(94218))}; call(G.neonText_1892, undefined, t138708, uint32_t(7)); });
{ double e_63360 = 0.0;
for (; (e_63360 < 3.0); (e_63360 = (e_63360 + 1.0))) {
if (less(({ const Value t138710[] = {Value((10.0 + e_63360))}; call(r_63355, undefined, t138710, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t138711 = K_63352; ({ const Value t138712[] = {made(SHAPE(1624), {((e_63360 == 1.0) ? TX(7433) : TX(7434)), ({ Value t138713 = add(get(i_63353, NM(77), SITE(94219)), Value(34.0)); add(t138713, Value((e_63360 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7435), ({ Value t138715 = listed({TX(1963), TX(7436), TX(7437), TX(7438)}); element(t138715, double(i32((num(({ const Value t138714[] = {Value((20.0 + e_63360))}; call(r_63355, undefined, t138714, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_63353, NM(108), SITE(94220))) - 2.0)), Value(function(w10175, "", 1, {K_63352, i_63353}, 2))}; invoke(t138711, NM(1475), SITE(94221), t138712, uint32_t(3)); }); });
}
} }
return undefined;
}
// shop 63775
Value w10238(const Call& c) { Globals& G = *now_; (void)c;     Value K_63709 = c[0]; Value i_63710 = c[1]; Value B12_63711 = c[2]; Value T4_63712 = c[3]; 
Value P14_63713 = ({ const Value t139635[] = {K_63709, ({ const Value t139636 = B12_63711; ({ const Value t139637[] = {Value(0.0)}; invoke(t139636, NM(83), SITE(94878), t139637, uint32_t(1)); }); }), ({ const Value t139638 = B12_63711; ({ const Value t139639[] = {Value(0.0)}; invoke(t139638, NM(241), SITE(94879), t139639, uint32_t(1)); }); }), get(B12_63711, NM(235), SITE(94880)), get(T4_63712, NM(239), SITE(94881))}; call(G.pen4_1889, undefined, t139635, uint32_t(5)); }); Value acc_63716 = ({ const Value t139640 = K_63709; ({ const Value t139641[] = {({ const Value t139642 = T4_63712; ({ const Value t139643[] = {get(T4_63712, NM(867), SITE(94882))}; invoke(t139642, NM(633), SITE(94883), t139643, uint32_t(1)); }); })}; invoke(t139640, NM(233), SITE(94884), t139641, uint32_t(1)); }); }); const Value t139644 = K_63709; needObject(t139644); Value c2_63717 = get(t139644, NM(128), SITE(94885)); Value L3_63718 = get(t139644, NM(171), SITE(94886));
(void)({ const double t139645 = 1.0; set(c2_63717, NM(162), Value(t139645), SITE(94887)); t139645; });
(void)({ const Value t139646 = P14_63713; ({ const Value t139647[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10240(listed({Value(214.0), Value(194.0), Value(160.0)}), K_63709, T4_63712)}; invoke(t139646, NM(82), SITE(94888), t139647, uint32_t(5)); }); });
(void)({ const Value t139648 = P14_63713; ({ const Value t139649[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10240(listed({Value(164.0), Value(82.0), Value(60.0)}), K_63709, T4_63712)}; invoke(t139648, NM(82), SITE(94889), t139649, uint32_t(5)); }); });
(void)({ const Value t139650 = P14_63713; ({ const Value t139651[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10240(listed({Value(70.0), Value(44.0), Value(38.0)}), K_63709, T4_63712)}; invoke(t139650, NM(82), SITE(94890), t139651, uint32_t(5)); }); });
(void)({ const Value t139652[] = {K_63709, P14_63713, ({ const Value t139653 = get(i_63710, NM(64), SITE(94891)); truthy(t139653) ? t139653 : TX(4952); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t139654 = get(i_63710, NM(64), SITE(94892)); truthy(t139654) ? t139654 : TX(4952); }), SITE(94893)))))), get(G.NEON2_1886, NM(896), SITE(94894)), ({ const Value t139655[] = {K_63709, get(i_63710, NM(106), SITE(94895))}; call(G.flick_1893, undefined, t139655, uint32_t(2)); })}; call(G.neonText_1892, undefined, t139652, uint32_t(8)); });
(void)({ const Value t139656 = T4_63712; ({ const Value t139657[] = {B12_63711}; invoke(t139656, NM(419), SITE(94896), t139657, uint32_t(1)); }); });
(void)({ const Value t139658 = P14_63713; ({ const Value t139659[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10240(listed({Value(132.0), Value(98.0), Value(76.0)}), K_63709, T4_63712)}; invoke(t139658, NM(245), SITE(94897), t139659, uint32_t(2)); }); });
(void)({ const Value t139660 = P14_63713; ({ const Value t139661[] = {({ const Value t139662 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t139663[] = {Value(function(w10241, "", 1, {}, 2))}; invoke(t139662, NM(16), SITE(94898), t139663, uint32_t(1)); }); }), f10240(listed({Value(140.0), Value(108.0), Value(84.0)}), K_63709, T4_63712), Value(Jmax(1.5, (0.14 * num(get(B12_63711, NM(235), SITE(94899))))))}; invoke(t139660, NM(246), SITE(94900), t139661, uint32_t(3)); }); });
(void)({ const Value t139664 = P14_63713; ({ const Value t139665[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10240(listed({Value(140.0), Value(112.0), Value(86.0)}), K_63709, T4_63712)}; invoke(t139664, NM(82), SITE(94901), t139665, uint32_t(5)); }); });
(void)({ const Value t139666 = P14_63713; ({ const Value t139667[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10240(listed({Value(222.0), Value(226.0), Value(226.0)}), K_63709, T4_63712)}; invoke(t139666, NM(82), SITE(94902), t139667, uint32_t(5)); }); });
(void)({ const Value t139668 = P14_63713; ({ const Value t139669[] = {TX(6714), Value(7.15), Value(0.8), Value(0.56), ({ const Value t139670 = K_63709; ({ const Value t139671[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t139670, NM(233), SITE(94903), t139671, uint32_t(2)); }); })}; invoke(t139668, NM(37), SITE(94904), t139669, uint32_t(5)); }); });
(void)({ const Value t139672 = P14_63713; ({ const Value t139673[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10240(listed({Value(176.0), Value(56.0), Value(46.0)}), K_63709, T4_63712)}; invoke(t139672, NM(82), SITE(94905), t139673, uint32_t(5)); }); });
(void)({ const Value t139674 = P14_63713; ({ const Value t139675[] = {TX(7510), Value(10.35), Value(1.2), Value(0.38), ({ const Value t139676 = K_63709; ({ const Value t139677[] = {G.WHITE9_1882, Value(0.9)}; invoke(t139676, NM(233), SITE(94906), t139677, uint32_t(2)); }); })}; invoke(t139674, NM(37), SITE(94907), t139675, uint32_t(5)); }); });
Value Q2_63719 = ({ Obj* t139678 = object(2); copyInto(t139678, P14_63713); t139678->put(NM(241), Value(function(w10242, "Y", 1, {P14_63713}, 2))); Value{t139678}; });
if (less(f10239(3.0, i_63710), Value(0.75), 0)) {
(void)({ const Value t139679[] = {K_63709, ({ Obj* t139680 = object(3); copyInto(t139680, Q2_63719); t139680->put(NM(246), get(P14_63713, NM(246), SITE(94908))); t139680->put(NM(245), get(P14_63713, NM(245), SITE(94909))); Value{t139680}; }), Value((-6.2)), Value(double(i32(num(get(i_63710, NM(106), SITE(94910)))) & i32(63.0)))}; call(G.sleeper_1930, undefined, t139679, uint32_t(4)); });
}
(void)({ const Value t139681[] = {K_63709, P14_63713, Value(1.9), get(i_63710, NM(106), SITE(94911))}; call(G.lyingDog_1931, undefined, t139681, uint32_t(4)); });
(void)({ const Value t139682 = P14_63713; ({ const Value t139683[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10240(listed({Value(101.0), Value(119.0), Value(80.0)}), K_63709, T4_63712), Value(Jmax(2.4, (0.3 * num(get(B12_63711, NM(235), SITE(94912))))))}; invoke(t139682, NM(246), SITE(94913), t139683, uint32_t(3)); }); });
if (less(get(L3_63718, NM(203), SITE(94914)), Value(0.01), 1)) {
{
(void)({ const Value t139686 = ({ const Value t139684 = K_63709; ({ const Value t139685[] = {G.WARM9_1883, Value((0.12 * num(get(L3_63718, NM(203), SITE(94915)))))}; invoke(t139684, NM(233), SITE(94916), t139685, uint32_t(2)); }); }); set(c2_63717, NM(25), t139686, SITE(94917)); t139686; });
(void)({ const Value t139687 = c2_63717; ({ const Value t139688[] = {({ const Value t139689 = P14_63713; ({ const Value t139690[] = {Value((-8.0))}; invoke(t139689, NM(83), SITE(94918), t139690, uint32_t(1)); }); }), ({ const Value t139691 = P14_63713; ({ const Value t139692[] = {Value(2.7)}; invoke(t139691, NM(241), SITE(94919), t139692, uint32_t(1)); }); }), Value((17.0 * num(get(B12_63711, NM(235), SITE(94920))))), Value((2.7 * num(get(B12_63711, NM(235), SITE(94921)))))}; invoke(t139687, NM(44), SITE(94922), t139688, uint32_t(4)); }); });
}
}
return undefined;
}
// hidden 65702
Value w10378(const Call& c) { (void)c;     Value K_64201 = c[0]; Value X_64202 = c[1]; Value z_64203 = c[2]; Value H6_64204 = c[3]; 
Value eye4_64205 = (truthy(({ Value t140375 = ({ const Value t140371 = K_64201; ({ const Value t140372[] = {Value(0.0), Value(100.0)}; invoke(t140371, NM(297), SITE(95275), t140372, uint32_t(2)); }); }); (num(t140375) - num(({ const Value t140373 = K_64201; ({ const Value t140374[] = {Value(1.0), Value(100.0)}; invoke(t140373, NM(297), SITE(95276), t140374, uint32_t(2)); }); }))); })) ? ({ Value t140370 = ({ const Value t140357 = get(K_64201, NM(119), SITE(95266)); ({ const Value t140358[] = {X_64202}; invoke(t140357, NM(40), SITE(95267), t140358, uint32_t(1)); }); }); add(t140370, Value(({ double t140369 = ({ Value t140363 = get(K_64201, NM(612), SITE(95268)); (num(t140363) - num(({ const Value t140359 = K_64201; ({ const Value t140360[] = {({ const Value t140361 = get(K_64201, NM(119), SITE(95269)); ({ const Value t140362[] = {get(K_64201, NM(77), SITE(95270))}; invoke(t140361, NM(40), SITE(95271), t140362, uint32_t(1)); }); }), Value(100.0)}; invoke(t140359, NM(297), SITE(95272), t140360, uint32_t(2)); }); }))); }); (t140369 / ({ Value t140368 = ({ const Value t140364 = K_64201; ({ const Value t140365[] = {Value(1.0), Value(100.0)}; invoke(t140364, NM(297), SITE(95273), t140365, uint32_t(2)); }); }); (num(t140368) - num(({ const Value t140366 = K_64201; ({ const Value t140367[] = {Value(0.0), Value(100.0)}; invoke(t140366, NM(297), SITE(95274), t140367, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_64206 = 0.0;
{ double e_64207 = 56.0;
for (; ({ double t140377 = e_64207; (t140377 < (num(z_64203) - 20.0)); }); (void)(e_64207 = (e_64207 * 1.12))) {
{
double r_64208 = ({ Value t140379 = ({ double t140378 = e_64207; add(Value(t140378), get(K_64201, NM(285), SITE(95277))); }); (num(t140379) / num(add(z_64203, get(K_64201, NM(285), SITE(95278))))); });
(void)(up6_64206 = ({ double t140382 = up6_64206; Jmax(t140382, (num(add(Value(((num(({ const Value t140380 = get(K_64201, NM(78), SITE(95279)); ({ const Value t140381[] = {X_64202, Value(e_64207)}; invoke(t140380, NM(53), SITE(95280), t140381, uint32_t(2)); }); })) - num(eye4_64205)) / r_64208)), eye4_64205)) - num(H6_64204))); }));
}
} }
return Value(up6_64206);
}
// function 65778
Value w10388(const Call& c) { (void)c;   const Value R3_64276 = c.fn->held_()[0];  Value p_64280 = c[0]; 
return ({ Arr* t140534 = array(1); spread(t140534, p_64280); const Value t140534r = call(R3_64276, undefined, t140534->a, uint32_t(t140534->n)); keep(t140534); t140534r; });
}
// trackcamp 65855
Value w10398(const Call& c) { Globals& G = *now_; (void)c;     Value K_64335 = c[0]; Value i_64336 = c[1]; Value T4_64337 = c[2]; 
Value P14_64338 = ({ const Value t140664[] = {K_64335, T4_64337}; call(G.kit3_2039, undefined, t140664, uint32_t(2)); });
(void)({ const Value t140665 = P14_64338; ({ const Value t140666[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t140665, NM(256), SITE(95435), t140666, uint32_t(5)); }); });
(void)({ const Value t140667 = P14_64338; ({ const Value t140668[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t140667, NM(82), SITE(95436), t140668, uint32_t(5)); }); });
(void)({ const Value t140669 = P14_64338; ({ const Value t140670[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_64336, NM(106), SITE(95437)), made(SHAPE(427), {Value(1.0)})}; invoke(t140669, NM(254), SITE(95438), t140670, uint32_t(10)); }); });
(void)({ const Value t140671 = P14_64338; ({ const Value t140672[] = {TX(7746), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t140671, NM(37), SITE(95439), t140672, uint32_t(5)); }); });
{ double e_64339 = 0.0;
for (; (e_64339 < 3.0); (e_64339 = (e_64339 + 1.0))) {
{
Value a2_64340 = ({ Value t140674 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t140674, e_64339); });
(void)({ const Value t140675 = P14_64338; ({ const Value t140676[] = {a2_64340, Value(0.7), Value(11.0), Value(2.7), ({ Value t140677 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t140677, e_64339); })}; invoke(t140675, NM(82), SITE(95440), t140676, uint32_t(5)); }); });
for (Walk t140678(listed({Value(2.0), Value(3.4)})); t140678.next();) { Value b_64341 = t140678.now();
(void)({ const Value t140679 = P14_64338; ({ const Value t140680[] = {add(a2_64340, b_64341), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140679, NM(231), SITE(95441), t140680, uint32_t(4)); }); });
}
(void)({ const Value t140681 = P14_64338; ({ const Value t140682[] = {listed({listed({a2_64340, Value(3.4)}), listed({Value((num(a2_64340) - 4.6)), Value(2.5)}), listed({Value((num(a2_64340) - 4.6)), Value(2.3)}), listed({a2_64340, Value(3.0)})}), ({ Value t140683 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t140683, e_64339); })}; invoke(t140681, NM(245), SITE(95442), t140682, uint32_t(2)); }); });
(void)({ const Value t140684 = P14_64338; ({ const Value t140685[] = {listed({listed({listed({Value((num(a2_64340) - 4.5)), Value(0.0)}), listed({Value((num(a2_64340) - 4.5)), Value(2.4)})}), listed({listed({add(a2_64340, Value(0.8)), Value(0.0)}), listed({add(a2_64340, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_64340, Value(0.5)), Value(0.02)}), listed({add(a2_64340, Value(1.1)), Value(0.02)})})}), get(P14_64338, NM(239), SITE(95443)), Value(1.2)}; invoke(t140684, NM(246), SITE(95444), t140685, uint32_t(3)); }); });
(void)({ const Value t140686 = P14_64338; ({ const Value t140687[] = {Value((num(a2_64340) - 1.6)), Value(2.6), Value(2.0)}; invoke(t140686, NM(257), SITE(95445), t140687, uint32_t(3)); }); });
}
} }
(void)({ const Value t140688[] = {K_64335, i_64336, Value((num(get(i_64336, NM(108), SITE(95446))) - 1.0)), listed({listed({Value((-12.0)), TX(1284), element(G.PAINT_2049, 4.0)}), listed({Value(37.0), TX(312), TX(7747), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2046, undefined, t140688, uint32_t(4)); });
(void)({ const Value t140689[] = {K_64335, i_64336, Value((num(get(i_64336, NM(108), SITE(95447))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(625), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(866), Value((-1.0))})})})}; call(G.people3_2045, undefined, t140689, uint32_t(4)); });
if (truthy(({ const Value t140690[] = {K_64335}; call(G.day6_2040, undefined, t140690, uint32_t(1)); }))) {
{
(void)({ Value t140696 = get(K_64335, NM(128), SITE(95451)); ({ const Value t140695 = ({ const Value t140691 = K_64335; ({ const Value t140692[] = {({ const Value t140693 = get(K_64335, NM(171), SITE(95448)); ({ const Value t140694[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t140693, NM(267), SITE(95449), t140694, uint32_t(1)); }); })}; invoke(t140691, NM(233), SITE(95450), t140692, uint32_t(1)); }); }); set(t140696, NM(25), t140695, SITE(95452)); t140695; }); });
(void)({ const Value t140697 = P14_64338; ({ const Value t140698[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t140697, NM(245), SITE(95453), t140698, uint32_t(2)); }); });
}
}
return undefined;
}
// skywheel 66100
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value K_64493 = c[0]; Value i_64494 = c[1]; Value T4_64495 = c[2]; 
double R3_64496 = 70.0; double h4_64497 = 84.0; Value P14_64498 = ({ const Value t141121[] = {K_64493, T4_64495, made(SHAPE(807), {Value(Jmin(1.0, ((118.0 / num(get(T4_64495, NM(235), SITE(95692)))) / 160.0)))})}; call(G.kit3_2039, undefined, t141121, uint32_t(3)); }); Value c2_64499 = get(K_64493, NM(128), SITE(95693)); double w_64500 = (num(get(K_64493, NM(123), SITE(95694))) * 0.012); Value d_64501 = get(get(K_64493, NM(171), SITE(95695)), NM(203), SITE(95696));
(void)({ const Value t141122 = P14_64498; ({ const Value t141123[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64497)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64497)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64497)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64497)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64498, NM(235), SITE(95697))))))}; invoke(t141122, NM(246), SITE(95698), t141123, uint32_t(3)); }); });
Value sp_64502 = Value(array());
{ double e_64503 = 0.0;
for (; (e_64503 < 28.0); (e_64503 = (e_64503 + 1.0))) {
{
double a2_64504 = (({ double t141125 = (e_64503 / 28.0); (t141125 * G.TAU7_390); }) + w_64500);
(void)({ const Value t141126 = sp_64502; ({ const Value t141127[] = {listed({listed({Value(0.0), Value(h4_64497)}), listed({Value((std::cos(a2_64504) * R3_64496)), Value((h4_64497 + (std::sin(a2_64504) * R3_64496)))})})}; invoke(t141126, NM(2), SITE(95699), t141127, uint32_t(1)); }); });
}
} }
(void)({ const Value t141128 = P14_64498; ({ const Value t141129[] = {sp_64502, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t141128, NM(246), SITE(95700), t141129, uint32_t(3)); }); });
for (Walk t141130(listed({Value(R3_64496), Value((R3_64496 - 3.0))})); t141130.next();) { Value r_64505 = t141130.now();
{
(void)({ const Value t141131 = c2_64499; invoke(t141131, NM(159), SITE(95701), nullptr, uint32_t(0)); });
(void)({ const Value t141132 = c2_64499; ({ const Value t141133[] = {({ const Value t141134 = P14_64498; ({ const Value t141135[] = {Value(0.0)}; invoke(t141134, NM(83), SITE(95702), t141135, uint32_t(1)); }); }), ({ const Value t141136 = P14_64498; ({ const Value t141137[] = {Value(h4_64497)}; invoke(t141136, NM(241), SITE(95703), t141137, uint32_t(1)); }); }), Value((num(r_64505) * num(get(P14_64498, NM(235), SITE(95704))))), Value(0.0), Value(G.TAU7_390)}; invoke(t141132, NM(175), SITE(95705), t141133, uint32_t(5)); }); });
(void)({ const Value t141140 = ({ const Value t141138 = P14_64498; ({ const Value t141139[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t141138, NM(173), SITE(95706), t141139, uint32_t(1)); }); }); set(c2_64499, NM(158), t141140, SITE(95707)); t141140; });
(void)({ const double t141141 = (equal(r_64505, Value(R3_64496)) ? 1.8 : 1.0); set(c2_64499, NM(162), Value(t141141), SITE(95708)); t141141; });
(void)({ const Value t141142 = c2_64499; invoke(t141142, NM(163), SITE(95709), nullptr, uint32_t(0)); });
}
}
if (less(d_64501, Value(0.02), 1)) {
{ double e_64506 = 0.0;
for (; (e_64506 < 28.0); (e_64506 = (e_64506 + 1.0))) {
{
(void)({ const Value t141144 = c2_64499; invoke(t141144, NM(159), SITE(95710), nullptr, uint32_t(0)); });
(void)({ const Value t141145 = c2_64499; ({ const Value t141146[] = {({ const Value t141147 = P14_64498; ({ const Value t141148[] = {Value(0.0)}; invoke(t141147, NM(83), SITE(95711), t141148, uint32_t(1)); }); }), ({ const Value t141149 = P14_64498; ({ const Value t141150[] = {Value(h4_64497)}; invoke(t141149, NM(241), SITE(95712), t141150, uint32_t(1)); }); }), Value((R3_64496 * num(get(P14_64498, NM(235), SITE(95713))))), Value(({ double t141151 = (e_64506 / 28.0); (t141151 * G.TAU7_390); })), Value(({ double t141152 = ((e_64506 + 1.05) / 28.0); (t141152 * G.TAU7_390); }))}; invoke(t141145, NM(175), SITE(95714), t141146, uint32_t(5)); }); });
Value q2_64507 = ({ const Value t141153[] = {K_64493, Value((double(i32((e_64506 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_1973, undefined, t141153, uint32_t(3)); });
(void)({ const Value t141156 = ({ const Value t141154 = K_64493; ({ const Value t141155[] = {q2_64507, Value((0.3 * num(d_64501)))}; invoke(t141154, NM(233), SITE(95715), t141155, uint32_t(2)); }); }); set(c2_64499, NM(158), t141156, SITE(95716)); t141156; });
(void)({ const double t141157 = 6.0; set(c2_64499, NM(162), Value(t141157), SITE(95717)); t141157; });
(void)({ const Value t141158 = c2_64499; invoke(t141158, NM(163), SITE(95718), nullptr, uint32_t(0)); });
(void)({ const Value t141163 = ({ const Value t141159 = K_64493; ({ const Value t141160[] = {({ const Value t141161 = K_64493; ({ const Value t141162[] = {q2_64507, G.WHITE2_391, Value(0.25)}; invoke(t141161, NM(234), SITE(95719), t141162, uint32_t(3)); }); }), Value((0.9 * num(d_64501)))}; invoke(t141159, NM(233), SITE(95720), t141160, uint32_t(2)); }); }); set(c2_64499, NM(158), t141163, SITE(95721)); t141163; });
(void)({ const double t141164 = 2.0; set(c2_64499, NM(162), Value(t141164), SITE(95722)); t141164; });
(void)({ const Value t141165 = c2_64499; invoke(t141165, NM(163), SITE(95723), nullptr, uint32_t(0)); });
}
} }
}
{ double e_64508 = 0.0;
for (; (e_64508 < 28.0); (e_64508 = (e_64508 + 1.0))) {
{
double a2_64509 = (({ double t141167 = (e_64508 / 28.0); (t141167 * G.TAU7_390); }) + w_64500);
(void)({ const Value t141168 = P14_64498; ({ const Value t141169[] = {Value((std::cos(a2_64509) * (R3_64496 + 3.4))), Value((h4_64497 + (std::sin(a2_64509) * (R3_64496 + 3.4)))), Value(2.6), ({ const Value t141170 = K_64493; ({ const Value t141171[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_392, Value((0.5 * num(({ const Value t141172 = get(K_64493, NM(171), SITE(95724)); ({ const Value t141173[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141172, NM(101), SITE(95725), t141173, uint32_t(4)); }); }))))}; invoke(t141170, NM(234), SITE(95726), t141171, uint32_t(3)); }); })}; invoke(t141168, NM(231), SITE(95727), t141169, uint32_t(4)); }); });
}
} }
(void)({ const Value t141174 = P14_64498; ({ const Value t141175[] = {Value(0.0), Value(h4_64497), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t141174, NM(231), SITE(95728), t141175, uint32_t(4)); }); });
(void)({ const Value t141176 = P14_64498; ({ const Value t141177[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t141176, NM(82), SITE(95729), t141177, uint32_t(5)); }); });
(void)({ const Value t141178 = P14_64498; ({ const Value t141179[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_64494, NM(106), SITE(95730)), made(SHAPE(424), {Value(1.0), Value(0.85)})}; invoke(t141178, NM(254), SITE(95731), t141179, uint32_t(10)); }); });
return undefined;
}
// function 66832
Value w10486(const Call& c) { (void)c;   Box* e_64903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_64914 = c[0]; 
return Value((num(v_64914) * (1.03 - (0.02 * num(e_64903->v)))));
}
// redjeeps 67466
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_65347 = c[0]; Value q2_65348 = c[1]; Value T4_65349 = c[2]; 
Value g_65350 = ({ const Value t143476[] = {K_65347, Value(150.0), Value(2.6), Value((num(({ const Value t143477 = T4_65349; ({ const Value t143478[] = {Value(1.0)}; invoke(t143477, NM(126), SITE(97180), t143478, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143476, uint32_t(4)); });
{ double e_65351 = 0.0;
for (; (e_65351 < 3.0); (e_65351 = (e_65351 + 1.0))) {
{
double X_65352 = ({ Value t143482 = ({ Value t143480 = get(q2_65348, NM(77), SITE(97181)); add(t143480, get(g_65350, NM(7), SITE(97182))); }); (num(t143482) - ({ double t143481 = (e_65351 * 9.0); (t143481 * num(get(g_65350, NM(114), SITE(97183)))); })); });
(void)({ const Value t143483 = K_65347; ({ const Value t143484[] = {made(SHAPE(394), {TX(2056), Value(X_65352), get(g_65350, NM(114), SITE(97184)), Value(2.6), Value(4.4), ({ Value t143485 = listed({TX(7801), TX(7801), TX(7802)}); element(t143485, e_65351); }), get(g_65350, NM(7), SITE(97185))}), get(q2_65348, NM(108), SITE(97186)), Value(function(w10564, "", 1, {K_65347, q2_65348}, 2))}; invoke(t143483, NM(1475), SITE(97187), t143484, uint32_t(3)); }); });
}
} }
if (less(get(get(K_65347, NM(120), SITE(97188)), NM(488), SITE(97189)), Value(0.3), 0)) {
(void)({ const Value t143486 = K_65347; ({ const Value t143487[] = {Value(({ Value t143489 = ({ Value t143488 = get(q2_65348, NM(77), SITE(97190)); add(t143488, get(g_65350, NM(7), SITE(97191))); }); (num(t143489) - (22.0 * num(get(g_65350, NM(114), SITE(97192))))); })), Value(function(w10565, "", 1, {K_65347, q2_65348}, 2)), get(q2_65348, NM(108), SITE(97193)), get(g_65350, NM(114), SITE(97194)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t143486, NM(665), SITE(97195), t143487, uint32_t(9)); }); });
}
return undefined;
}
// conjurer 67599
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value K_65433 = c[0]; Value q2_65434 = c[1]; Value T4_65435 = c[2]; 
if (less(get(get(K_65433, NM(120), SITE(97304)), NM(103), SITE(97305)), Value(0.3), 1)) {
return undefined;
}
Value P14_65436 = f126(K_65433, T4_65435, undefined); double t_65437 = (num(get(K_65433, NM(123), SITE(97306))) * 2.2);
(void)({ const Value t143657 = P14_65436; ({ const Value t143658[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t143657, NM(82), SITE(97307), t143658, uint32_t(5)); }); });
(void)({ const Value t143659[] = {K_65433, q2_65434, Value((-1.1)), made(SHAPE(1671), {Value(1.0), TX(7812), TX(7812), Value(2.0), TX(7813), TX(625)})}; call(G.one4_2065, undefined, t143659, uint32_t(4)); });
{ double e_65438 = 0.0;
for (; (e_65438 < 4.0); (e_65438 = (e_65438 + 1.0))) {
{
double u_65439 = Jmod(((t_65437 / 4.0) + (e_65438 / 4.0)), 1.0);
(void)({ const Value t143661 = P14_65436; ({ const Value t143662[] = {Value(((-0.5) + (1.1 * u_65439))), Value((1.3 + ((3.4 * u_65439) * (1.0 - u_65439)))), Value(0.1), ({ Value t143663 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t143663, e_65438); }), Value(false)}; invoke(t143661, NM(231), SITE(97308), t143662, uint32_t(5)); }); });
}
} }
{ double e_65440 = 0.0;
for (; (e_65440 < 5.0); (e_65440 = (e_65440 + 1.0))) {
(void)({ const Value t143665[] = {K_65433, q2_65434, Value((2.0 + (e_65440 * 0.8))), made(SHAPE(1672), {Value((-1.0)), Value(((e_65440 == 1.0) ? 0.7 : 1.0)), ((e_65440 == 3.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((2.0 + e_65440))}; call(G.one4_2065, undefined, t143665, uint32_t(5)); });
} }
return undefined;
}
// function 68424
Value w10675(const Call& c) { (void)c;   const Value z_65945 = c.fn->held_()[0]; const Value K_65943 = c.fn->held_()[1];  Value X_65952 = c[0]; 
return (less(z_65945, Value(52.0), 0) ? ({ const Value t144975 = get(K_65943, NM(119), SITE(98124)); ({ const Value t144976[] = {X_65952}; invoke(t144975, NM(40), SITE(98125), t144976, uint32_t(1)); }); }) : ({ const Value t144977 = get(K_65943, NM(78), SITE(98126)); ({ const Value t144978[] = {X_65952, z_65945}; invoke(t144977, NM(53), SITE(98127), t144978, uint32_t(2)); }); }));
}
// lightvault 68742
Value w10700(const Call& c) { Globals& G = *now_; (void)c;     Value K_66141 = c[0]; Value i_66142 = c[1]; Value T4_66143 = c[2]; 
Value P14_66144 = ({ const Value t145531[] = {K_66141, T4_66143}; call(G.kit4_2081, undefined, t145531, uint32_t(2)); }); Value c2_66145 = get(K_66141, NM(128), SITE(98441)); Value d_66146 = get(get(K_66141, NM(171), SITE(98442)), NM(203), SITE(98443)); Value L3_66147 = get(K_66141, NM(171), SITE(98444)); double W8_66148 = 19.0; double H6_66149 = 27.0; double vx_66150 = 0.0; double vy_66151 = 6.0; double n3_66152 = 7.0; double lum2_66153 = (0.35 + (0.65 * num(d_66146)));
(void)({ const Value t145532 = P14_66144; ({ const Value t145533[] = {listed({listed({Value(((-W8_66148) - 6.0)), Value((-0.6))}), f10701(((-W8_66148) - 6.0), 0.0, Value(f10702(n3_66152)), vx_66150, vy_66151), f10701((W8_66148 + 6.0), 0.0, Value(f10702(n3_66152)), vx_66150, vy_66151), listed({Value((W8_66148 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t145532, NM(245), SITE(98445), t145533, uint32_t(3)); }); });
(void)({ const Value t145534 = P14_66144; ({ const Value t145535[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t145536[] = {K_66141, Value(2.0), Value(12.0)}; call(G.hue2_1973, undefined, t145536, uint32_t(3)); }), Value(0.3)}; invoke(t145534, NM(259), SITE(98446), t145535, uint32_t(5)); }); });
{ double e_66165 = (n3_66152 - 1.0);
for (; (e_66165 >= 0.0); (e_66165 = (e_66165 - 1.0))) {
{
double u0_66166 = f10702(e_66165); double u1_66167 = f10702((e_66165 + 1.0));
for (Walk t145538(listed({Value((-1.0)), Value(1.0)})); t145538.next();) { Value s2_66168 = t145538.now();
{
double h4_66169 = (11.0 + (7.0 * num(({ const Value t145539[] = {get(i_66142, NM(106), SITE(98447)), Value(e_66165), add(s2_66168, Value(2.0))}; call(G.hash_224, undefined, t145539, uint32_t(3)); })))); Value q2_66170 = ({ Value t145541 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t145541, double(i32((num(({ const Value t145540[] = {get(i_66142, NM(106), SITE(98448)), Value(e_66165), add(s2_66168, Value(5.0))}; call(G.hash_224, undefined, t145540, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C5_66171 = ({ Value t145545 = G.NEON2_1886; element(t145545, ({ Value t145544 = G.COLS2_1919; element(t145544, Jmod(num(({ double t145543 = ({ double t145542 = (e_66165 * 2.0); (t145542 + (less(s2_66168, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t145543), get(i_66142, NM(106), SITE(98449))); })), 6.0)); })); }); double X_66172 = (W8_66148 * num(s2_66168));
(void)({ const Value t145546 = P14_66144; ({ const Value t145547[] = {listed({f10701(X_66172, 0.0, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, h4_66169, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, h4_66169, Value(u1_66167), vx_66150, vy_66151), f10701(X_66172, 0.0, Value(u1_66167), vx_66150, vy_66151)}), ({ const Value t145548 = K_66141; ({ const Value t145549[] = {({ const Value t145550 = K_66141; ({ const Value t145551[] = {({ const Value t145552 = get(K_66141, NM(171), SITE(98450)); ({ const Value t145553[] = {q2_66170}; invoke(t145552, NM(267), SITE(98451), t145553, uint32_t(1)); }); }), get(get(K_66141, NM(171), SITE(98452)), NM(78), SITE(98453)), Value((0.3 * num(get(L3_66147, NM(203), SITE(98454)))))}; invoke(t145550, NM(234), SITE(98455), t145551, uint32_t(3)); }); })}; invoke(t145548, NM(233), SITE(98456), t145549, uint32_t(1)); }); })}; invoke(t145546, NM(245), SITE(98457), t145547, uint32_t(2)); }); });
(void)({ const Value t145554[] = {K_66141, P14_66144, listed({f10701(X_66172, 0.0, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, h4_66169, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, h4_66169, Value(u1_66167), vx_66150, vy_66151), f10701(X_66172, 0.0, Value(u1_66167), vx_66150, vy_66151)}), C5_66171, Value(0.5)}; call(G.wash3_2086, undefined, t145554, uint32_t(5)); });
(void)({ const Value t145555 = P14_66144; ({ const Value t145556[] = {listed({f10701(X_66172, 0.3, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, 3.4, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, 3.4, Value(u1_66167), vx_66150, vy_66151), f10701(X_66172, 0.3, Value(u1_66167), vx_66150, vy_66151)}), ({ const Value t145557 = K_66141; ({ const Value t145558[] = {({ const Value t145559 = K_66141; ({ const Value t145560[] = {({ const Value t145561 = L3_66147; ({ const Value t145562[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t145561, NM(267), SITE(98458), t145562, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t145563 = L3_66147; ({ const Value t145564[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145563, NM(101), SITE(98459), t145564, uint32_t(4)); }); }))))}; invoke(t145559, NM(234), SITE(98460), t145560, uint32_t(3)); }); })}; invoke(t145557, NM(233), SITE(98461), t145558, uint32_t(1)); }); }), Value(false)}; invoke(t145555, NM(245), SITE(98462), t145556, uint32_t(3)); }); });
(void)({ const Value t145565[] = {K_66141, P14_66144, listed({listed({f10701(X_66172, 4.2, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, 4.2, Value(u1_66167), vx_66150, vy_66151)}), listed({f10701(X_66172, h4_66169, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, h4_66169, Value(u1_66167), vx_66150, vy_66151)}), listed({f10701(X_66172, (h4_66169 * 0.6), Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, (h4_66169 * 0.74), Value(((u0_66166 + u1_66167) / 2.0)), vx_66150, vy_66151), f10701(X_66172, (h4_66169 * 0.6), Value(u1_66167), vx_66150, vy_66151)})}), C5_66171, Value(((e_66165 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1891, undefined, t145565, uint32_t(5)); });
{ double k_66173 = 0.0;
for (; (k_66173 < 4.0); (k_66173 = (k_66173 + 1.0))) {
{
Value v_66174 = ({ const Value t145567[] = {Value(u0_66166), Value(u1_66167), Value(((k_66173 + 0.5) / 4.0))}; call(G.mix3_221, undefined, t145567, uint32_t(3)); }); Value p_66175 = f10701(X_66172, 4.8, v_66174, vx_66150, vy_66151);
(void)({ const Value t145568 = P14_66144; ({ const Value t145569[] = {element(p_66175, 0.0), element(p_66175, 1.0), Value(((e_66165 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t145571 = ({ double t145570 = (num(get(K_66141, NM(123), SITE(98463))) * 2.4); (t145570 - k_66173); }); (t145571 - (e_66165 * 4.0)); })))))}; invoke(t145568, NM(257), SITE(98464), t145569, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_66176 = (n3_66152 - 1.0);
for (; (e_66176 >= 0.0); (e_66176 = (e_66176 - 1.0))) {
{
Value A3_66177 = f10703(f10702(e_66176), W8_66148, vx_66150, vy_66151); Value B12_66178 = f10703(f10702((e_66176 + 1.0)), W8_66148, vx_66150, vy_66151); Value g_66179 = ({ const Value t145573 = c2_66145; ({ const Value t145574[] = {({ const Value t145575 = P14_66144; ({ const Value t145576[] = {Value((-W8_66148))}; invoke(t145575, NM(83), SITE(98465), t145576, uint32_t(1)); }); }), Value(0.0), ({ const Value t145577 = P14_66144; ({ const Value t145578[] = {Value(W8_66148)}; invoke(t145577, NM(83), SITE(98466), t145578, uint32_t(1)); }); }), Value(0.0)}; invoke(t145573, NM(265), SITE(98467), t145574, uint32_t(4)); }); });
{ double k_66180 = 0.0;
for (; (k_66180 <= 6.0); (k_66180 = (k_66180 + 1.0))) {
{
double v_66181 = (0.5 + (0.5 * std::sin(({ double t145581 = ({ double t145580 = (num(get(K_66141, NM(123), SITE(98468))) * 0.7); (t145580 + (e_66176 * 0.9)); }); (t145581 - (k_66180 * 0.8)); })))); double w_66182 = (0.5 + (0.5 * std::sin(({ double t145583 = ({ double t145582 = (num(get(K_66141, NM(123), SITE(98469))) * 0.37); (t145582 - (e_66176 * 0.6)); }); (t145583 + (k_66180 * 1.3)); }))));
(void)({ const Value t145584 = g_66179; ({ const Value t145585[] = {Value((k_66180 / 6.0)), ({ const Value t145586 = K_66141; ({ const Value t145587[] = {({ const Value t145588 = K_66141; ({ const Value t145589[] = {({ const Value t145590 = K_66141; ({ const Value t145591[] = {({ const Value t145592[] = {K_66141, Value(Jmod(num(get(i_66142, NM(106), SITE(98470))), 5.0)), Value(12.0)}; call(G.hue2_1973, undefined, t145592, uint32_t(3)); }), ({ const Value t145593[] = {K_66141, Value((Jmod(num(get(i_66142, NM(106), SITE(98471))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_1973, undefined, t145593, uint32_t(3)); }), Value(v_66181)}; invoke(t145590, NM(234), SITE(98472), t145591, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_66182))}; invoke(t145588, NM(234), SITE(98473), t145589, uint32_t(3)); }); }), Value(lum2_66153)}; invoke(t145586, NM(233), SITE(98474), t145587, uint32_t(2)); }); })}; invoke(t145584, NM(43), SITE(98475), t145585, uint32_t(2)); }); });
}
} }
(void)({ const Value t145594 = c2_66145; invoke(t145594, NM(159), SITE(98476), nullptr, uint32_t(0)); });
for (Walk t145595(({ Arr* t145596 = array(2); spread(t145596, A3_66177); spread(t145596, ({ const Value t145598 = ({ const Value t145597 = B12_66178; invoke(t145597, NM(211), SITE(98477), nullptr, uint32_t(0)); }); invoke(t145598, NM(201), SITE(98478), nullptr, uint32_t(0)); })); Value{t145596}; })); t145595.next();) { Value p_66183 = t145595.now();
(void)({ const Value t145599 = c2_66145; ({ const Value t145600[] = {({ const Value t145601 = P14_66144; ({ const Value t145602[] = {element(p_66183, 0.0)}; invoke(t145601, NM(83), SITE(98479), t145602, uint32_t(1)); }); }), ({ const Value t145603 = P14_66144; ({ const Value t145604[] = {element(p_66183, 1.0)}; invoke(t145603, NM(241), SITE(98480), t145604, uint32_t(1)); }); })}; invoke(t145599, NM(165), SITE(98481), t145600, uint32_t(2)); }); });
}
(void)({ const Value t145605 = c2_66145; invoke(t145605, NM(164), SITE(98482), nullptr, uint32_t(0)); });
if (less(d_66146, Value(0.9), 0)) {
{
(void)({ const Value t145608 = ({ const Value t145606 = P14_66144; ({ const Value t145607[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t145606, NM(173), SITE(98483), t145607, uint32_t(1)); }); }); set(c2_66145, NM(25), t145608, SITE(98484)); t145608; });
(void)({ const Value t145609 = c2_66145; invoke(t145609, NM(161), SITE(98485), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145610 = g_66179; set(c2_66145, NM(25), t145610, SITE(98486)); t145610; });
(void)({ const Value t145611 = c2_66145; invoke(t145611, NM(161), SITE(98487), nullptr, uint32_t(0)); });
{ double q2_66184 = 0.0;
for (; (q2_66184 < 9.0); (q2_66184 = (q2_66184 + 1.0))) {
{
double s2_66185 = Jmod(num(get(i_66142, NM(106), SITE(98488))), 3.0); Value v_66186 = ({ Value t145613 = get(K_66141, NM(123), SITE(98489)); f58(t145613, 0.06, q2_66184, Value(9.0), undefined); }); double a2_66187 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t145614[] = {Value(e_66176), Value(q2_66184), Value(7.0)}; call(G.hash_224, undefined, t145614, uint32_t(3)); }), v_66186)), 1.0)))); Value u_66188 = ({ const Value t145615[] = {Value(f10702(e_66176)), Value(f10702((e_66176 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t145616[] = {Value(e_66176), Value(q2_66184), Value(8.0)}; call(G.hash_224, undefined, t145616, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t145615, uint32_t(3)); }); const Value t145617 = listOf(f10701(((std::cos(a2_66187) * W8_66148) * 0.985), (15.0 + (std::sin(a2_66187) * 11.8)), u_66188, vx_66150, vy_66151)); Value px3_66189 = element(t145617, 0.0); Value py2_66190 = element(t145617, 1.0); double R3_66191 = ({ double t145620 = ({ double t145619 = (1.0 - num(u_66188)); (t145619 * (1.1 + (1.5 * num(({ const Value t145618[] = {Value(e_66176), Value(q2_66184), Value(9.0)}; call(G.hash_224, undefined, t145618, uint32_t(3)); }))))); }); (t145620 * num(get(P14_66144, NM(235), SITE(98490)))); }); double al_66192 = (lum2_66153 * ({ double t145621 = (num(v_66186) * 6.0); Jmin(Jmin(1.0, t145621), ((1.0 - num(v_66186)) * 6.0)); }));
if ((R3_66191 < 1.0)) {
continue;
}
(void)({ const Value t145622 = c2_66145; invoke(t145622, NM(31), SITE(98491), nullptr, uint32_t(0)); });
(void)({ const Value t145623 = c2_66145; ({ const Value t145624[] = {({ const Value t145625 = P14_66144; ({ const Value t145626[] = {px3_66189}; invoke(t145625, NM(83), SITE(98492), t145626, uint32_t(1)); }); }), ({ const Value t145627 = P14_66144; ({ const Value t145628[] = {py2_66190}; invoke(t145627, NM(241), SITE(98493), t145628, uint32_t(1)); }); })}; invoke(t145623, NM(180), SITE(98494), t145624, uint32_t(2)); }); });
(void)({ const Value t145629 = c2_66145; ({ const Value t145630[] = {Value(((-a2_66187) + (M_PI / 2.0)))}; invoke(t145629, NM(556), SITE(98495), t145630, uint32_t(1)); }); });
(void)({ const Value t145631 = c2_66145; ({ const Value t145632[] = {Value(1.0), Value(0.55)}; invoke(t145631, NM(155), SITE(98496), t145632, uint32_t(2)); }); });
(void)({ const Value t145633 = c2_66145; invoke(t145633, NM(159), SITE(98497), nullptr, uint32_t(0)); });
if ((s2_66185 == 0.0)) {
{ double k_66193 = 0.0;
for (; (k_66193 < 10.0); (k_66193 = (k_66193 + 1.0))) {
{
double b_66194 = ({ double t145636 = ({ double t145635 = (k_66193 / 10.0); (t145635 * G.TAU7_390); }); (t145636 + (num(get(K_66141, NM(123), SITE(98498))) * 0.3)); }); double rr2_66195 = (truthy(double(i32(k_66193) & i32(1.0))) ? (R3_66191 * 0.42) : R3_66191);
(void)({ const Value t145637 = c2_66145; ({ const Value t145638[] = {Value((std::cos(b_66194) * rr2_66195)), Value((std::sin(b_66194) * rr2_66195))}; invoke(t145637, NM(165), SITE(98499), t145638, uint32_t(2)); }); });
}
} }
} else {
if ((s2_66185 == 1.0)) {
{ double k_66196 = 0.0;
for (; (k_66196 <= 20.0); (k_66196 = (k_66196 + 1.0))) {
{
double b_66197 = ({ double t145640 = (k_66196 / 20.0); (t145640 * G.TAU7_390); }); double rr2_66198 = (R3_66191 * (0.55 + (0.45 * std::fabs(std::cos((b_66197 * 2.5))))));
(void)({ const Value t145641 = c2_66145; ({ const Value t145642[] = {Value((std::cos(b_66197) * rr2_66198)), Value((std::sin(b_66197) * rr2_66198))}; invoke(t145641, NM(165), SITE(98500), t145642, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t145643 = c2_66145; ({ const Value t145644[] = {Value(0.0), Value(0.0), Value((R3_66191 * 0.8)), Value(0.0), Value(G.TAU7_390)}; invoke(t145643, NM(175), SITE(98501), t145644, uint32_t(5)); }); });
}
}
(void)({ const Value t145645 = c2_66145; invoke(t145645, NM(164), SITE(98502), nullptr, uint32_t(0)); });
(void)({ const Value t145652 = ({ const Value t145646 = K_66141; ({ const Value t145647[] = {({ const Value t145648 = K_66141; ({ const Value t145649[] = {({ Value t145651 = G.HOT_2092; element(t145651, Jmod(({ double t145650 = q2_66184; (t145650 + e_66176); }), 5.0)); }), G.WHITE2_391, Value(0.15)}; invoke(t145648, NM(234), SITE(98503), t145649, uint32_t(3)); }); }), Value(al_66192)}; invoke(t145646, NM(233), SITE(98504), t145647, uint32_t(2)); }); }); set(c2_66145, NM(25), t145652, SITE(98505)); t145652; });
(void)({ const Value t145653 = c2_66145; invoke(t145653, NM(161), SITE(98506), nullptr, uint32_t(0)); });
(void)({ const Value t145654 = c2_66145; invoke(t145654, NM(38), SITE(98507), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t145655 = P14_66144; ({ const Value t145656[] = {listed({A3_66177}), (truthy(e_66176) ? ({ const Value t145657 = K_66141; ({ const Value t145658[] = {G.BLACK2_393, Value(0.3)}; invoke(t145657, NM(233), SITE(98508), t145658, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_66176) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_66144, NM(235), SITE(98509)))))))}; invoke(t145655, NM(246), SITE(98510), t145656, uint32_t(3)); }); });
}
} }
for (Walk t145659(listed({Value((-1.0)), Value(1.0)})); t145659.next();) { Value s2_66199 = t145659.now();
{
(void)({ const Value t145660 = P14_66144; ({ const Value t145661[] = {listed({listed({listed({Value((num(s2_66199) * W8_66148)), Value(0.0)}), listed({Value((num(s2_66199) * W8_66148)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_66144, NM(235), SITE(98511))))))}; invoke(t145660, NM(246), SITE(98512), t145661, uint32_t(3)); }); });
(void)({ const Value t145662 = P14_66144; ({ const Value t145663[] = {listed({listed({listed({Value((num(s2_66199) * W8_66148)), Value(9.0)}), listed({Value((num(s2_66199) * (W8_66148 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t145662, NM(246), SITE(98513), t145663, uint32_t(3)); }); });
}
}
if (less(d_66146, Value(0.02), 1)) {
(void)({ const Value t145664[] = {K_66141, ({ const Value t145665 = P14_66144; ({ const Value t145666[] = {Value(0.0)}; invoke(t145665, NM(83), SITE(98514), t145666, uint32_t(1)); }); }), ({ const Value t145667 = P14_66144; ({ const Value t145668[] = {Value(16.0)}; invoke(t145667, NM(241), SITE(98515), t145668, uint32_t(1)); }); }), Value((34.0 * num(get(P14_66144, NM(235), SITE(98516))))), ({ const Value t145669[] = {K_66141, Value(Jmod(num(get(i_66142, NM(106), SITE(98517))), 5.0)), Value(12.0)}; call(G.hue2_1973, undefined, t145669, uint32_t(3)); }), Value((0.32 * num(d_66146)))}; call(G.glow_1890, undefined, t145664, uint32_t(6)); });
}
(void)({ const Value t145670[] = {K_66141, P14_66144, listed({f10703(0.0, W8_66148, vx_66150, vy_66151)}), get(G.NEON2_1886, NM(896), SITE(98518)), Value(2.0)}; call(G.tube3_1891, undefined, t145670, uint32_t(5)); });
(void)({ const Value t145671 = P14_66144; ({ const Value t145672[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t145671, NM(246), SITE(98519), t145672, uint32_t(3)); }); });
(void)({ const Value t145673 = P14_66144; ({ const Value t145674[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t145673, NM(82), SITE(98520), t145674, uint32_t(5)); }); });
(void)({ const Value t145675[] = {K_66141, P14_66144, TX(7886), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1886, NM(808), SITE(98521)), ({ const Value t145676[] = {K_66141, get(i_66142, NM(106), SITE(98522))}; call(G.flick_1893, undefined, t145676, uint32_t(2)); })}; call(G.word_2088, undefined, t145675, uint32_t(8)); });
(void)({ const Value t145677[] = {K_66141, P14_66144, ({ Value t145678 = listed({TX(7887), TX(7888), TX(7889)}); element(t145678, Jmod(num(get(i_66142, NM(106), SITE(98523))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1886, NM(1537), SITE(98524))}; call(G.word_2088, undefined, t145677, uint32_t(7)); });
Value l_66157 = Value(array());
{ double e_66200 = 0.0;
for (; (e_66200 < 15.0); (e_66200 = (e_66200 + 1.0))) {
(void)({ const Value t145680 = l_66157; ({ const Value t145681[] = {listed({Value(((num(({ const Value t145682[] = {get(i_66142, NM(106), SITE(98525)), Value(e_66200), Value(11.0)}; call(G.hash_224, undefined, t145682, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1606), {Value((less(({ const Value t145683[] = {Value(e_66200), Value(12.0)}; call(G.hash_224, undefined, t145683, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t145685 = listed({TX(61), TX(62), TX(959), TX(61)}); element(t145685, double(i32((num(({ const Value t145684[] = {Value(e_66200), Value(13.0)}; call(G.hash_224, undefined, t145684, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t145687[] = {Value(e_66200), Value(14.0)}; call(G.hash_224, undefined, t145687, uint32_t(2)); }), Value(0.3), 0) ? TX(623) : (less(({ const Value t145686[] = {Value(e_66200), Value(14.0)}; call(G.hash_224, undefined, t145686, uint32_t(2)); }), Value(0.8), 1) ? TX(624) : ({ 0.0; undefined; })))})})}; invoke(t145680, NM(2), SITE(98526), t145681, uint32_t(1)); }); });
} }
(void)({ const Value t145688 = l_66157; ({ const Value t145689[] = {Value(function(w10705, "", 2, {K_66141, i_66142}, 2))}; invoke(t145688, NM(21), SITE(98527), t145689, uint32_t(1)); }); });
(void)({ Value t145690 = get(G.NEON2_1886, NM(896), SITE(98528)); Value t145691 = get(G.NEON2_1886, NM(1097), SITE(98529)); f2556(K_66141, P14_66144, 23.0, 22.0, 15.0, t145690, t145691, TX(7890), get(i_66142, NM(106), SITE(98530))); });
(void)({ Value t145692 = get(G.NEON2_1886, NM(1537), SITE(98531)); Value t145693 = get(G.NEON2_1886, NM(808), SITE(98532)); f2556(K_66141, P14_66144, (-45.0), 22.0, 13.0, t145692, t145693, TX(7891), add(get(i_66142, NM(106), SITE(98533)), Value(3.0))); });
return undefined;
}
// mulecorral 68961
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value K_66294 = c[0]; Value i_66295 = c[1]; Value T4_66296 = c[2]; 
Value P14_66297 = ({ const Value t145963[] = {K_66294, ({ const Value t145964[] = {K_66294, i_66295, T4_66296}; call(G.atRoad_2083, undefined, t145964, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145963, uint32_t(2)); });
(void)({ const Value t145965 = P14_66297; ({ const Value t145966[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t145965, NM(82), SITE(98690), t145966, uint32_t(5)); }); });
(void)({ const Value t145967 = P14_66297; ({ const Value t145968[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t145969 = P14_66297; ({ const Value t145970[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t145969, NM(249), SITE(98691), t145970, uint32_t(1)); }); })}; invoke(t145967, NM(245), SITE(98692), t145968, uint32_t(2)); }); });
(void)({ const Value t145971 = P14_66297; ({ const Value t145972[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t145971, NM(82), SITE(98693), t145972, uint32_t(5)); }); });
Value l_66298 = Value(array());
for (Walk t145973(listed({Value(0.5), Value(1.0), Value(1.45)})); t145973.next();) { Value b_66299 = t145973.now();
(void)({ const Value t145974 = l_66298; ({ const Value t145975[] = {listed({listed({Value((-10.0)), b_66299}), listed({Value(16.0), b_66299})})}; invoke(t145974, NM(2), SITE(98694), t145975, uint32_t(1)); }); });
}
{ double e_66300 = 0.0;
for (; (e_66300 < 11.0); (e_66300 = (e_66300 + 1.0))) {
(void)({ const Value t145977 = l_66298; ({ const Value t145978[] = {listed({listed({Value(((-10.0) + (e_66300 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_66300 * 2.6))), Value(1.6)})})}; invoke(t145977, NM(2), SITE(98695), t145978, uint32_t(1)); }); });
} }
{ double e_66301 = 0.0;
for (; (e_66301 < 7.0); (e_66301 = (e_66301 + 1.0))) {
{
Value h4_66302 = ({ const Value t145980[] = {get(i_66295, NM(106), SITE(98696)), Value(e_66301)}; call(G.hash_224, undefined, t145980, uint32_t(2)); });
(void)({ const Value t145981 = K_66294; ({ const Value t145982[] = {TX(771), add(Value(({ double t145983 = (num(get(i_66295, NM(77), SITE(98697))) - 7.0); (t145983 + (e_66301 * 3.1)); })), h4_66302), Value((num(get(i_66295, NM(108), SITE(98698))) - 0.1)), made(SHAPE(1707), {Value((less(h4_66302, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t145984[] = {Value(std::sin(({ double t145985 = (num(get(K_66294, NM(123), SITE(98699))) * 0.15); (t145985 + (e_66301 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t145984, uint32_t(3)); }), ({ Value t145986 = get(K_66294, NM(123), SITE(98700)); add(t145986, Value(e_66301)); }), ({ Value t145987 = listed({TX(7785), TX(7902), TX(6495), TX(7448)}); element(t145987, double(i32((num(h4_66302) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t145981, NM(946), SITE(98701), t145982, uint32_t(4)); }); });
}
} }
(void)({ const Value t145988 = P14_66297; ({ const Value t145989[] = {l_66298, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_66297, NM(235), SITE(98702))))))}; invoke(t145988, NM(246), SITE(98703), t145989, uint32_t(3)); }); });
{ double e_66303 = 0.0;
for (; (e_66303 < 4.0); (e_66303 = (e_66303 + 1.0))) {
(void)({ const Value t145991 = P14_66297; ({ const Value t145992[] = {listed({listed({Value(((-9.0) + (e_66303 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_66303 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_66303 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_66303 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_66303 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t145991, NM(245), SITE(98704), t145992, uint32_t(2)); }); });
} }
(void)({ const Value t145993 = P14_66297; ({ const Value t145994[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t145993, NM(82), SITE(98705), t145994, uint32_t(5)); }); });
(void)({ const Value t145995[] = {K_66294, i_66295, Value((num(get(i_66295, NM(108), SITE(98706))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1599), {Value(1.0), Value(2.0), TX(7903), TX(625)})}), listed({Value(8.0), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(7802)})}), listed({Value(12.0), made(SHAPE(1643), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2084, undefined, t145995, uint32_t(4)); });
(void)({ const Value t145996 = P14_66297; ({ const Value t145997[] = {Value(22.0), Value(0.0), Value(5.0), TX(109), Value(3.0)}; invoke(t145996, NM(261), SITE(98707), t145997, uint32_t(5)); }); });
return undefined;
}
// vulturetree 70328
Value w10860(const Call& c) { Globals& G = *now_; (void)c;     Value K_66866 = c[0]; Value q2_66867 = c[1]; Value T4_66868 = c[2]; 
Value P14_66869 = ({ const Value t146782[] = {K_66866, q2_66867, T4_66868}; call(G.straight2_2158, undefined, t146782, uint32_t(3)); }); Value wood4_66870 = ({ const Value t146783 = T4_66868; ({ const Value t146784[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t146783, NM(161), SITE(99072), t146784, uint32_t(1)); }); }); double h4_66871 = 5.4;
(void)({ const Value t146785 = P14_66869; ({ const Value t146786[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_66871)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_66870, Value(Jmax(1.8, (0.16 * num(get(P14_66869, NM(235), SITE(99073))))))}; invoke(t146785, NM(246), SITE(99074), t146786, uint32_t(3)); }); });
(void)({ const Value t146787 = listed({listed({Value((-0.6)), Value(h4_66871)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t146788[] = {Value(function(w10861, "", 2, {T4_66868, K_66866, q2_66867, P14_66869}, 2))}; invoke(t146787, NM(21), SITE(99075), t146788, uint32_t(1)); }); });
if ((std::fabs(({ Value t146789 = get(q2_66867, NM(77), SITE(99076)); (num(t146789) - num(get(K_66866, NM(77), SITE(99077)))); })) < 90.0)) {
{
double u_66875 = Jmod(num(({ double t146792 = (num(get(K_66866, NM(123), SITE(99078))) * 0.06); add(Value(t146792), ({ const Value t146790 = T4_66868; ({ const Value t146791[] = {Value(2.0)}; invoke(t146790, NM(126), SITE(99079), t146791, uint32_t(1)); }); })); })), 1.0); double a2_66876 = (u_66875 * G.TAU37_2145);
(void)({ const Value t146793 = get(K_66866, NM(128), SITE(99080)); invoke(t146793, NM(159), SITE(99081), nullptr, uint32_t(0)); });
(void)({ const Value t146794 = K_66866; ({ const Value t146795[] = {get(K_66866, NM(128), SITE(99082)), ({ const Value t146796 = P14_66869; ({ const Value t146797[] = {Value((9.0 * std::cos(a2_66876)))}; invoke(t146796, NM(83), SITE(99083), t146797, uint32_t(1)); }); }), ({ const Value t146798 = P14_66869; ({ const Value t146799[] = {Value((11.0 + (1.5 * std::sin(a2_66876))))}; invoke(t146798, NM(241), SITE(99084), t146799, uint32_t(1)); }); }), Value((1.1 * num(get(P14_66869, NM(235), SITE(99085))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_66876))), Value(2.0)}; invoke(t146794, NM(1483), SITE(99086), t146795, uint32_t(8)); }); });
(void)({ Value t146803 = get(K_66866, NM(128), SITE(99088)); ({ const Value t146802 = ({ const Value t146800 = K_66866; ({ const Value t146801[] = {G.BLACK9_2148, Value(0.85)}; invoke(t146800, NM(233), SITE(99087), t146801, uint32_t(2)); }); }); set(t146803, NM(158), t146802, SITE(99089)); t146802; }); });
(void)({ Value t146805 = get(K_66866, NM(128), SITE(99091)); ({ const double t146804 = Jmax(1.6, (0.16 * num(get(P14_66869, NM(235), SITE(99090))))); set(t146805, NM(162), Value(t146804), SITE(99092)); t146804; }); });
(void)({ const Value t146806 = get(K_66866, NM(128), SITE(99093)); invoke(t146806, NM(163), SITE(99094), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flamingos 70426
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_66963 = c[0]; Value q2_66964 = c[1]; Value T4_66965 = c[2]; 
const Value t146966 = K_66963; needObject(t146966); Value c2_66966 = get(t146966, NM(128), SITE(99194)); Value L3_66967 = get(t146966, NM(171), SITE(99195)); Value e_66968 = Value(array());
{ double j_66970 = 0.0;
for (; (j_66970 <= 24.0); (j_66970 = (j_66970 + 1.0))) {
{
double a2_66971 = ({ double t146968 = (j_66970 / 24.0); (t146968 * G.TAU37_2145); }); Value X_66972 = ({ Value t146970 = get(q2_66964, NM(77), SITE(99196)); add(t146970, Value((std::cos(a2_66971) * ({ double t146969 = (21.0 + (3.0 * std::sin(num(add(Value((a2_66971 * 3.0)), get(q2_66964, NM(110), SITE(99197))))))); (t146969 + (2.0 * std::sin(((a2_66971 * 5.0) + (num(get(q2_66964, NM(110), SITE(99198))) * 2.0))))); })))); }); Value z_66973 = ({ Value t146971 = add(get(q2_66964, NM(108), SITE(99199)), Value(1.6)); add(t146971, Value((std::sin(a2_66971) * (4.2 + (0.7 * std::sin(num(add(Value((a2_66971 * 4.0)), get(q2_66964, NM(110), SITE(99200)))))))))); });
(void)({ const Value t146972 = e_66968; ({ const Value t146973[] = {listed({({ const Value t146974 = K_66963; ({ const Value t146975[] = {X_66972, z_66973}; invoke(t146974, NM(296), SITE(99201), t146975, uint32_t(2)); }); }), ({ const Value t146976 = K_66963; ({ const Value t146977[] = {({ const Value t146978 = get(K_66963, NM(78), SITE(99202)); ({ const Value t146979[] = {X_66972, z_66973}; invoke(t146978, NM(53), SITE(99203), t146979, uint32_t(2)); }); }), z_66973}; invoke(t146976, NM(297), SITE(99204), t146977, uint32_t(2)); }); })})}; invoke(t146972, NM(2), SITE(99205), t146973, uint32_t(1)); }); });
}
} }

(void)f10884(({ const Value t146980 = K_66963; ({ const Value t146981[] = {({ const Value t146982 = K_66963; ({ const Value t146983[] = {({ const Value t146984 = K_66963; ({ const Value t146985[] = {get(L3_66967, NM(13), SITE(99206)), get(L3_66967, NM(274), SITE(99207)), Value(0.7)}; invoke(t146984, NM(234), SITE(99208), t146985, uint32_t(3)); }); }), get(L3_66967, NM(78), SITE(99209)), Value(0.3)}; invoke(t146982, NM(234), SITE(99210), t146983, uint32_t(3)); }); }), Value(0.9)}; invoke(t146980, NM(233), SITE(99211), t146981, uint32_t(2)); }); }), c2_66966, e_66968);
(void)({ Value t146987 = ({ const Value t146986[] = {T4_66965, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2159, undefined, t146986, uint32_t(4)); }); f2607(K_66963, q2_66964, T4_66965, TX(799), t146987, 30.0, made(SHAPE(1721), {Value(1.0), Value(0.1)})); });
return undefined;
}
// each 70536
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value j_67057 = c[0]; Value r_67058 = c[1]; 
return made(SHAPE(1741), {Value((less(({ const Value t147265[] = {Value(12.0)}; call(r_67058, undefined, t147265, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t147264[] = {Value(13.0)}; call(r_67058, undefined, t147264, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t147268 = G.COATS3_2174; element(t147268, double(i32(({ Value t147267 = ({ const Value t147266[] = {Value(14.0)}; call(r_67058, undefined, t147266, uint32_t(1)); }); (num(t147267) * num(lengthOf(G.COATS3_2174, SITE(99376)))); })) | i32(0.0))); })});
}
// tyreman 70548
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value K_67064 = c[0]; Value q2_67065 = c[1]; Value T4_67066 = c[2]; 
Value P14_67067 = ({ const Value t147282[] = {K_67064, q2_67065, T4_67066}; call(G.straight2_2158, undefined, t147282, uint32_t(3)); }); Value tyre2_67068 = ({ const Value t147283 = T4_67066; ({ const Value t147284[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147283, NM(161), SITE(99387), t147284, uint32_t(1)); }); });
(void)({ const Value t147285[] = {K_67064, P14_67067, Value(0.0), Value(3.0), Value(2.2), ({ const Value t147286 = T4_67066; ({ const Value t147287[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t147286, NM(161), SITE(99388), t147287, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147285, uint32_t(6)); });
{ double e_67069 = 0.0;
for (; (e_67069 < 4.0); (e_67069 = (e_67069 + 1.0))) {
{
(void)({ const Value t147289 = P14_67067; ({ const Value t147290[] = {Value(((-2.6) + (e_67069 * 0.1))), Value(({ double t147291 = (0.34 + (e_67069 * 0.0)); (t147291 + (truthy(e_67069) ? (0.3 * e_67069) : 0.0)); })), Value(0.34), tyre2_67068, Value(true)}; invoke(t147289, NM(231), SITE(99389), t147290, uint32_t(5)); }); });
}
} }
(void)({ const Value t147292 = P14_67067; ({ const Value t147293[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_67068, Value(true)}; invoke(t147292, NM(231), SITE(99390), t147293, uint32_t(5)); }); });
(void)({ const Value t147294 = P14_67067; ({ const Value t147295[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t147296 = T4_67066; ({ const Value t147297[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147296, NM(161), SITE(99391), t147297, uint32_t(1)); }); })}; invoke(t147294, NM(231), SITE(99392), t147295, uint32_t(4)); }); });
(void)({ const Value t147298 = P14_67067; ({ const Value t147299[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_67068}; invoke(t147298, NM(231), SITE(99393), t147299, uint32_t(4)); }); });
{ double e_67070 = 0.0;
for (; (e_67070 < 3.0); (e_67070 = (e_67070 + 1.0))) {
(void)({ const Value t147301 = P14_67067; ({ const Value t147302[] = {Value((-1.1)), Value((e_67070 * 0.24)), Value(0.8), Value(0.22), tyre2_67068}; invoke(t147301, NM(82), SITE(99394), t147302, uint32_t(5)); }); });
} }
(void)({ const Value t147303 = P14_67067; ({ const Value t147304[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t147305 = T4_67066; ({ const Value t147306[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t147305, NM(161), SITE(99395), t147306, uint32_t(1)); }); })}; invoke(t147303, NM(82), SITE(99396), t147304, uint32_t(5)); }); });
(void)({ const Value t147307 = P14_67067; ({ const Value t147308[] = {TX(7971), Value(0.2), Value(1.06), Value(0.34), ({ const Value t147309 = K_67064; ({ const Value t147310[] = {G.BLACK9_2148, Value(0.9)}; invoke(t147309, NM(233), SITE(99397), t147310, uint32_t(2)); }); })}; invoke(t147307, NM(37), SITE(99398), t147308, uint32_t(5)); }); });
(void)({ const Value t147311 = K_67064; ({ const Value t147312[] = {add(get(q2_67065, NM(77), SITE(99399)), Value(1.45)), Value((num(get(q2_67065, NM(108), SITE(99400))) - 0.3)), ({ Obj* t147313 = object(3); copyInto(t147313, ({ const Value t147314 = K_67064; ({ const Value t147315[] = {get(q2_67065, NM(110), SITE(99401))}; invoke(t147314, NM(353), SITE(99402), t147315, uint32_t(1)); }); })); t147313->put(NM(113), TX(625)); t147313->put(NM(130), TX(6596)); Value{t147313}; })}; invoke(t147311, NM(125), SITE(99403), t147312, uint32_t(3)); }); });
if (less(({ const Value t147316 = T4_67066; ({ const Value t147317[] = {Value(4.0)}; invoke(t147316, NM(126), SITE(99404), t147317, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147318[] = {K_67064, q2_67065, made(SHAPE(1738), {({ Value t147321 = listed({TX(1287), TX(1959), TX(1051)}); element(t147321, double(i32((num(({ const Value t147319 = T4_67066; ({ const Value t147320[] = {Value(5.0)}; invoke(t147319, NM(126), SITE(99405), t147320, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67065, NM(77), SITE(99406)), Value(6.6)), Value(5.0), TX(6568)})}; call(G.van_2172, undefined, t147318, uint32_t(3)); });
}
return undefined;
}
// photo 70723
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value K_67179 = c[0]; Value q2_67180 = c[1]; Value T4_67181 = c[2]; 
(void)({ const Value t147746[] = {K_67179, q2_67180, made(SHAPE(1738), {({ Value t147749 = listed({TX(2056), TX(1974), TX(1051), TX(1959)}); element(t147749, double(i32((num(({ const Value t147747 = T4_67181; ({ const Value t147748[] = {Value(1.0)}; invoke(t147747, NM(126), SITE(99678), t147748, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_67180, NM(77), SITE(99679))) - 5.0)), Value(5.0), ({ Value t147752 = listed({TX(7983), TX(1975), TX(7974)}); element(t147752, double(i32((num(({ const Value t147750 = T4_67181; ({ const Value t147751[] = {Value(2.0)}; invoke(t147750, NM(126), SITE(99680), t147751, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2172, undefined, t147746, uint32_t(3)); });
{ double j_67182 = 0.0;
for (; ({ double t147756 = j_67182; (t147756 < (2.0 + double(i32((num(({ const Value t147754 = T4_67181; ({ const Value t147755[] = {Value(3.0)}; invoke(t147754, NM(126), SITE(99681), t147755, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_67182 = (j_67182 + 1.0))) {
(void)({ const Value t147757 = K_67179; ({ const Value t147758[] = {({ Value t147759 = get(q2_67180, NM(77), SITE(99682)); add(t147759, Value((j_67182 * 1.4))); }), ({ Value t147760 = get(q2_67180, NM(108), SITE(99683)); add(t147760, Value((0.3 * j_67182))); }), ({ Obj* t147761 = object(6); copyInto(t147761, ({ const Value t147762 = K_67179; ({ const Value t147763[] = {({ Value t147764 = get(q2_67180, NM(110), SITE(99684)); add(t147764, Value(j_67182)); })}; invoke(t147762, NM(353), SITE(99685), t147763, uint32_t(1)); }); })); t147761->put(NM(143), Value((less(({ const Value t147765 = T4_67181; ({ const Value t147766[] = {Value((6.0 + j_67182))}; invoke(t147765, NM(126), SITE(99686), t147766, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t147761->put(NM(144), TX(1977)); t147761->put(NM(113), ((j_67182 == 1.0) ? TX(959) : TX(61))); t147761->put(NM(57), (truthy(j_67182) ? ({ 0.0; undefined; }) : TX(624))); t147761->put(NM(114), Value((truthy(j_67182) ? (-1.0) : 1.0))); Value{t147761}; })}; invoke(t147757, NM(125), SITE(99687), t147758, uint32_t(3)); }); });
} }
return undefined;
}
// function 70981
Value w10954(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67346 = c.fn->held_()[0]; const Value i_67347 = c.fn->held_()[1]; const Value T4_67348 = c.fn->held_()[2]; const double n3_67349 = num(c.fn->held_()[3]);   
Value F6_67365 = ({ const Value t148168[] = {K_67346, i_67347, T4_67348, Value((f10952(1.0, n3_67349, T4_67348) + 3.6))}; call(G.at5_2178, undefined, t148168, uint32_t(4)); });
(void)f2605(K_67346, F6_67365, 0.0, 0.9);
(void)({ const Value t148169 = K_67346; ({ const Value t148170[] = {add(({ Value t148171 = get(i_67347, NM(77), SITE(99950)); add(t148171, Value(f10952(1.0, n3_67349, T4_67348))); }), Value(5.0)), Value((num(get(i_67347, NM(108), SITE(99951))) - 1.0)), ({ Obj* t148172 = object(4); copyInto(t148172, ({ const Value t148173 = K_67346; ({ const Value t148174[] = {Value(Jmod(num(get(i_67347, NM(106), SITE(99952))), 83.0))}; invoke(t148173, NM(353), SITE(99953), t148174, uint32_t(1)); }); })); t148172->put(NM(113), TX(866)); t148172->put(NM(538), TX(1976)); t148172->put(NM(114), Value((-1.0))); Value{t148172}; })}; invoke(t148169, NM(125), SITE(99954), t148170, uint32_t(3)); }); });
(void)({ const Value t148175 = K_67346; ({ const Value t148176[] = {add(({ Value t148177 = get(i_67347, NM(77), SITE(99955)); add(t148177, Value(f10952(1.0, n3_67349, T4_67348))); }), Value(2.2)), Value((num(get(i_67347, NM(108), SITE(99956))) - 1.0)), ({ Obj* t148178 = object(3); copyInto(t148178, ({ const Value t148179 = K_67346; ({ const Value t148180[] = {Value(Jmod(num(get(i_67347, NM(106), SITE(99957))), 79.0))}; invoke(t148179, NM(353), SITE(99958), t148180, uint32_t(1)); }); })); t148178->put(NM(113), TX(866)); t148178->put(NM(538), TX(1976)); Value{t148178}; })}; invoke(t148175, NM(125), SITE(99959), t148176, uint32_t(3)); }); });
(void)({ const Value t148181[] = {K_67346, F6_67365, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2154, undefined, t148181, uint32_t(6)); });
return undefined;
}
// oranges 72564
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68060 = c[0]; 
const Value t150406 = S37_68060; needObject(t150406); Value P14_68061 = get(t150406, NM(633), SITE(101436)); Value mat5_68062 = get(t150406, NM(240), SITE(101437));
(void)({ const Value t150407 = P14_68061; ({ const Value t150408[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t150409[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_68062, undefined, t150409, uint32_t(1)); })}; invoke(t150407, NM(82), SITE(101438), t150408, uint32_t(5)); }); });
for (Walk t150410(listed({Value((-1.1)), Value(0.9)})); t150410.next();) { Value a2_68063 = t150410.now();
{
(void)({ const Value t150411 = P14_68061; ({ const Value t150412[] = {a2_68063, Value(0.36), Value(0.36), get(S37_68060, NM(239), SITE(101439)), Value(false)}; invoke(t150411, NM(231), SITE(101440), t150412, uint32_t(5)); }); });
(void)({ const Value t150413 = P14_68061; ({ const Value t150414[] = {a2_68063, Value(0.36), Value(0.28), ({ const Value t150415[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_68062, undefined, t150415, uint32_t(1)); }), Value(false)}; invoke(t150413, NM(231), SITE(101441), t150414, uint32_t(5)); }); });
}
}
(void)({ const Value t150416 = P14_68061; ({ const Value t150417[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_68060, NM(621), SITE(101442)), get(S37_68060, NM(546), SITE(101443))}; invoke(t150416, NM(246), SITE(101444), t150417, uint32_t(3)); }); });
(void)({ const Value t150418 = S37_68060; ({ const Value t150419[] = {Value(function(w11111, "", 0, {S37_68060}, 2))}; invoke(t150418, NM(1034), SITE(101445), t150419, uint32_t(1)); }); });
(void)({ const Value t150420[] = {S37_68060, listed({Value((-0.6))})}; call(G.buyers_2216, undefined, t150420, uint32_t(2)); });
(void)({ const Value t150421[] = {S37_68060, Value(0.0), ({ const Value t150422 = S37_68060; ({ const Value t150423[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150422, NM(919), SITE(101446), t150423, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6258, undefined, t150421, uint32_t(4)); });
(void)({ const Value t150424 = S37_68060; ({ const Value t150425[] = {Value(0.0), Value(2.0)}; invoke(t150424, NM(1547), SITE(101447), t150425, uint32_t(2)); }); });
return undefined;
}
// function 72652
Value w11123(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68093 = c.fn->held_()[0];  Value K_68094 = c[0]; Value q2_68095 = c[1]; Value T4_68096 = c[2]; 
double n3_68097 = (1.0 + double(i32(({ Value t150534 = ({ const Value t150532 = T4_68096; ({ const Value t150533[] = {Value(1.0)}; invoke(t150532, NM(126), SITE(101509), t150533, uint32_t(1)); }); }); (num(t150534) * (less(lengthOf(l_68093, SITE(101510)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_68098 = double(i32(({ Value t150537 = ({ const Value t150535 = T4_68096; ({ const Value t150536[] = {Value(2.0)}; invoke(t150535, NM(126), SITE(101511), t150536, uint32_t(1)); }); }); (num(t150537) * num(lengthOf(l_68093, SITE(101512)))); })) | i32(0.0));
{ double e_68099 = 0.0;
for (; (e_68099 < n3_68097); (e_68099 = (e_68099 + 1.0))) {
(void)({ const Value t150539 = G.draw2_2218; const Value t150540 = element(t150539, element(l_68093, ({ double t150541 = (k_68098 + e_68099); Jmod(t150541, num(lengthOf(l_68093, SITE(101513)))); }))); ({ const Value t150542[] = {({ Value t150545 = ({ Value t150543 = get(q2_68095, NM(77), SITE(101514)); add(t150543, Value(((e_68099 - ((n3_68097 - 1.0) / 2.0)) * 5.6))); }); Value t150546 = get(q2_68095, NM(108), SITE(101515)); double t150547 = double(i32(({ double t150544 = (num(get(q2_68095, NM(110), SITE(101516))) * 5.0); (t150544 + (e_68099 * 3.0)); })) & i32(65535.0)); f2662(K_68094, t150545, t150546, t150547, made(SHAPE(1769), {Value((-1.0))})); })}; call(t150540, t150539, t150542, uint32_t(1)); }); });
} }
return undefined;
}
// areca 73074
Value w11174(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151038[] = {Value(4.0), ({ const Value t151039[] = {G.areca_2255}; call(G.mid3_2263, undefined, t151039, uint32_t(1)); })}; call(G.set6_2246, undefined, t151038, uint32_t(2)); });
}
// function 73833
Value w11201(const Call& c) { (void)c;   const Value r_68472 = c.fn->held_()[0];  Value q2_68496 = c[0]; Value e_68497 = c[1]; 
return add(q2_68496, Value((2.0 * (num(({ const Value t151361[] = {add(Value(5.0), e_68497)}; call(r_68472, undefined, t151361, uint32_t(1)); })) - 0.5))));
}
// temple 73884
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value K_68527 = c[0]; Value i_68528 = c[1]; Value T4_68529 = c[2]; 
const Value t151410 = T4_68529; needObject(t151410); Value r_68530 = get(t151410, NM(126), SITE(102014)); double dir_68531 = (less(({ const Value t151411[] = {Value(1.0)}; call(r_68530, undefined, t151411, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68532 = ({ const Value t151412[] = {K_68527, i_68528, T4_68529, Value(27.0), Value(dir_68531)}; call(G.street2_2287, undefined, t151412, uint32_t(5)); }); Value wall4_68533 = ({ const Value t151413 = T4_68529; ({ const Value t151414[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t151413, NM(240), SITE(102015), t151414, uint32_t(1)); }); }); Value tile_68534 = ({ const Value t151415 = T4_68529; ({ const Value t151416[] = {({ Value t151418 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t151418, double(i32((num(({ const Value t151417[] = {Value(2.0)}; call(r_68530, undefined, t151417, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151415, NM(240), SITE(102016), t151416, uint32_t(1)); }); }); Value gold_68535 = ({ const Value t151419 = T4_68529; ({ const Value t151420[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t151419, NM(240), SITE(102017), t151420, uint32_t(1)); }); }); Value rim4_68536 = ({ const Value t151421 = T4_68529; ({ const Value t151422[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t151421, NM(240), SITE(102018), t151422, uint32_t(1)); }); }); const Value t151423 = K_68527; needObject(t151423); Value c2_68537 = get(t151423, NM(128), SITE(102019)); Value L3_68538 = get(t151423, NM(171), SITE(102020));
(void)({ const double t151424 = 0.9; set(c2_68537, NM(162), Value(t151424), SITE(102021)); t151424; });
(void)({ const Value t151425 = P14_68532; ({ const Value t151426[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t151427 = T4_68529; ({ const Value t151428[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t151427, NM(240), SITE(102022), t151428, uint32_t(1)); }); })}; invoke(t151425, NM(82), SITE(102023), t151426, uint32_t(5)); }); });
(void)({ const Value t151429 = P14_68532; ({ const Value t151430[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_68533}; invoke(t151429, NM(82), SITE(102024), t151430, uint32_t(5)); }); });
{ double e_68540 = 0.0;
for (; (e_68540 < 7.0); (e_68540 = (e_68540 + 1.0))) {
(void)({ const Value t151432 = P14_68532; ({ const Value t151433[] = {Value(((-8.6) + (e_68540 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t151434 = T4_68529; ({ const Value t151435[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t151434, NM(240), SITE(102025), t151435, uint32_t(1)); }); }), Value(false)}; invoke(t151432, NM(82), SITE(102026), t151433, uint32_t(6)); }); });
} }
(void)({ const Value t151436 = P14_68532; ({ const Value t151437[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t151438[] = {K_68527, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151438, uint32_t(3)); })}; invoke(t151436, NM(82), SITE(102027), t151437, uint32_t(5)); }); });
for (Walk t151439(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t151439.next();) { const Value t151440 = listOf(t151439.now()); Value w_68541 = element(t151440, 0.0); Value y_68542 = element(t151440, 1.0); Value h4_68543 = element(t151440, 2.0);
{
(void)({ const Value t151441 = P14_68532; ({ const Value t151442[] = {listed({listed({Value((-num(w_68541))), y_68542}), listed({Value(((-num(w_68541)) * 0.82)), add(y_68542, Value(0.5)), Value(((-num(w_68541)) * 0.62)), add(y_68542, h4_68543)}), listed({Value((num(w_68541) * 0.62)), add(y_68542, h4_68543)}), listed({Value((num(w_68541) * 0.82)), add(y_68542, Value(0.5)), w_68541, y_68542})}), tile_68534}; invoke(t151441, NM(481), SITE(102028), t151442, uint32_t(2)); }); });
(void)({ const Value t151443 = P14_68532; ({ const Value t151444[] = {listed({listed({listed({Value((-num(w_68541))), y_68542}), listed({w_68541, y_68542})})}), rim4_68536, Value(Jmax(1.0, (0.3 * num(get(T4_68529, NM(235), SITE(102029))))))}; invoke(t151443, NM(246), SITE(102030), t151444, uint32_t(3)); }); });
for (Walk t151445(listed({Value((-1.0)), Value(1.0)})); t151445.next();) { Value d_68544 = t151445.now();
(void)({ const Value t151446 = P14_68532; ({ const Value t151447[] = {listed({listed({Value(((num(d_68544) * num(w_68541)) * 0.62)), add(y_68542, h4_68543)}), listed({Value((num(d_68544) * (num(w_68541) * 0.7))), add(add(y_68542, h4_68543), Value(0.2)), Value((num(d_68544) * (num(w_68541) * 0.74))), add(add(y_68542, h4_68543), Value(1.5))})}), null, rim4_68536}; invoke(t151446, NM(481), SITE(102031), t151447, uint32_t(3)); }); });
}
}
}
double S37_68539 = 18.5;
(void)({ const Value t151448 = P14_68532; ({ const Value t151449[] = {Value((S37_68539 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t151450 = T4_68529; ({ const Value t151451[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t151450, NM(240), SITE(102032), t151451, uint32_t(1)); }); })}; invoke(t151448, NM(82), SITE(102033), t151449, uint32_t(5)); }); });
(void)({ const Value t151452 = P14_68532; ({ const Value t151453[] = {listed({listed({Value((S37_68539 - 5.0)), Value(2.4)}), listed({Value((S37_68539 - 4.9)), Value(4.4), Value((S37_68539 - 4.0)), Value(5.0)}), listed({Value((S37_68539 - 3.4)), Value(8.6), Value((S37_68539 - 1.4)), Value(9.6)}), listed({Value((S37_68539 - 0.8)), Value(13.0), Value(S37_68539), Value(19.0)}), listed({Value((S37_68539 + 0.8)), Value(13.0), Value((S37_68539 + 1.4)), Value(9.6)}), listed({Value((S37_68539 + 3.4)), Value(8.6), Value((S37_68539 + 4.0)), Value(5.0)}), listed({Value((S37_68539 + 4.9)), Value(4.4), Value((S37_68539 + 5.0)), Value(2.4)})}), gold_68535}; invoke(t151452, NM(481), SITE(102034), t151453, uint32_t(2)); }); });
if (less(get(T4_68529, NM(235), SITE(102035)), Value(1.6), 1)) {
(void)({ const Value t151454 = P14_68532; ({ const Value t151455[] = {listed({listed({listed({Value((S37_68539 - 4.0)), Value(5.0)}), listed({Value((S37_68539 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_68539 - 1.5)), Value(9.6)}), listed({Value((S37_68539 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_68539 - 1.1)), Value(11.0)}), listed({Value((S37_68539 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_68539 - 0.8)), Value(12.4)}), listed({Value((S37_68539 + 0.8)), Value(12.4)})})})}; invoke(t151454, NM(246), SITE(102036), t151455, uint32_t(1)); }); });
}
if (less(get(L3_68538, NM(262), SITE(102037)), Value(0.1), 1)) {
{
(void)({ const Value t151458 = ({ const Value t151456 = K_68527; ({ const Value t151457[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_68538, NM(262), SITE(102038)))))}; invoke(t151456, NM(233), SITE(102039), t151457, uint32_t(2)); }); }); set(c2_68537, NM(25), t151458, SITE(102040)); t151458; });
(void)({ const Value t151459 = c2_68537; ({ const Value t151460[] = {Value((num(({ const Value t151461 = P14_68532; ({ const Value t151462[] = {Value((S37_68539 + ((1.4 * num(({ const Value t151463[] = {K_68527}; call(G.sunSide2_2242, undefined, t151463, uint32_t(1)); }))) * dir_68531)))}; invoke(t151461, NM(83), SITE(102041), t151462, uint32_t(1)); }); })) - 0.8)), ({ const Value t151464 = P14_68532; ({ const Value t151465[] = {Value(8.4)}; invoke(t151464, NM(241), SITE(102042), t151465, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_68529, NM(235), SITE(102043)))))}; invoke(t151459, NM(44), SITE(102044), t151460, uint32_t(4)); }); });
}
}
(void)({ const Value t151466[] = {K_68527, ({ const Value t151467 = P14_68532; ({ const Value t151468[] = {Value(S37_68539)}; invoke(t151467, NM(83), SITE(102045), t151468, uint32_t(1)); }); }), ({ const Value t151469 = P14_68532; ({ const Value t151470[] = {Value(6.0)}; invoke(t151469, NM(241), SITE(102046), t151470, uint32_t(1)); }); }), Value((15.0 * num(get(T4_68529, NM(235), SITE(102047))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_68538, NM(203), SITE(102048)))))}; call(G.glow2_2239, undefined, t151466, uint32_t(6)); });
if (less(get(L3_68538, NM(203), SITE(102049)), Value(0.01), 1)) {
{
(void)({ const Value t151473 = ({ const Value t151471 = K_68527; ({ const Value t151472[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_68538, NM(203), SITE(102050)))))}; invoke(t151471, NM(233), SITE(102051), t151472, uint32_t(2)); }); }); set(c2_68537, NM(25), t151473, SITE(102052)); t151473; });
(void)({ const Value t151474 = c2_68537; ({ const Value t151475[] = {Value(({ Value t151478 = ({ const Value t151476 = P14_68532; ({ const Value t151477[] = {Value(S37_68539)}; invoke(t151476, NM(83), SITE(102053), t151477, uint32_t(1)); }); }); (num(t151478) - (3.4 * num(get(T4_68529, NM(235), SITE(102054))))); })), ({ const Value t151479 = P14_68532; ({ const Value t151480[] = {Value(9.0)}; invoke(t151479, NM(241), SITE(102055), t151480, uint32_t(1)); }); }), Value((6.8 * num(get(T4_68529, NM(235), SITE(102056))))), Value((6.6 * num(get(T4_68529, NM(235), SITE(102057)))))}; invoke(t151474, NM(44), SITE(102058), t151475, uint32_t(4)); }); });
}
}
if (less(({ const Value t151481[] = {Value(4.0)}; call(r_68530, undefined, t151481, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t151482 = P14_68532; ({ const Value t151483[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t151484 = T4_68529; ({ const Value t151485[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t151484, NM(240), SITE(102059), t151485, uint32_t(1)); }); }), Value(1.2)}; invoke(t151482, NM(246), SITE(102060), t151483, uint32_t(3)); }); });
(void)({ const Value t151486 = P14_68532; ({ const Value t151487[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_68527, NM(123), SITE(102061))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t151488 = T4_68529; ({ const Value t151489[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t151488, NM(240), SITE(102062), t151489, uint32_t(1)); }); })}; invoke(t151486, NM(245), SITE(102063), t151487, uint32_t(2)); }); });
}
return undefined;
}
// planters 74711
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value K_69127 = c[0]; Value q2_69128 = c[1]; Value T4_69129 = c[2]; 
Value k_69130 = element(f2700(({ const Value t153355[] = {K_69127}; call(G.dayOf_2236, undefined, t153355, uint32_t(1)); }), undefined), 0.0); bool gold_69131 = (equal(k_69130, TX(1983)) || equal(k_69130, TX(1984))); double n3_69132 = (4.0 + double(i32((num(({ const Value t153356 = T4_69129; ({ const Value t153357[] = {Value(1.0)}; invoke(t153356, NM(126), SITE(103285), t153357, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_69133 = 0.0;
for (; (j_69133 < n3_69132); (j_69133 = (j_69133 + 1.0))) {
{
Value X_69134 = ({ Value t153362 = ({ Value t153359 = get(q2_69128, NM(77), SITE(103286)); add(t153359, Value(((j_69133 - (n3_69132 / 2.0)) * 2.4))); }); add(t153362, Value((0.5 * num(({ const Value t153360 = T4_69129; ({ const Value t153361[] = {Value((3.0 + j_69133))}; invoke(t153360, NM(126), SITE(103287), t153361, uint32_t(1)); }); }))))); }); bool up6_69135 = (std::sin(({ double t153363 = (num(get(K_69127, NM(123), SITE(103288))) * 0.21); (t153363 + (j_69133 * 1.9)); })) > 0.82);
(void)({ const Value t153364[] = {K_69127, X_69134, ({ Value t153365 = get(q2_69128, NM(108), SITE(103289)); add(t153365, Value(double(i32(j_69133) & i32(1.0)))); }), Value(({ double t153366 = (num(get(q2_69128, NM(110), SITE(103290))) * 3.0); (t153366 + j_69133); })), made(SHAPE(1648), {(up6_69135 ? TX(61) : TX(625)), Value((truthy(Jmod(j_69133, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2282, undefined, t153364, uint32_t(5)); });
const Value t153368 = listOf(({ const Value t153367[] = {K_69127, add(X_69134, Value(0.9)), get(q2_69128, NM(108), SITE(103291))}; call(G.foot4_2280, undefined, t153367, uint32_t(3)); })); Value x_69136 = element(t153368, 0.0); Value y_69137 = element(t153368, 1.0); Value m3_69138 = element(t153368, 2.0); Value P14_69139 = ({ const Value t153369[] = {K_69127, x_69136, y_69137, m3_69138, get(T4_69129, NM(239), SITE(103292))}; call(G.pen5_2238, undefined, t153369, uint32_t(5)); });
if ((less(m3_69138, Value(3.0), 1) && (Jmod(j_69133, 2.0) == 0.0))) {
(void)({ const Value t153370 = P14_69139; ({ const Value t153371[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t153372 = T4_69129; ({ const Value t153373[] = {(gold_69131 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t153372, NM(161), SITE(103293), t153373, uint32_t(1)); }); })}; invoke(t153370, NM(245), SITE(103294), t153371, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// tiger 74882
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value K_69261 = c[0]; Value q2_69262 = c[1]; Value T4_69263 = c[2]; 
const Value t153717 = K_69261; needObject(t153717); Value c2_69264 = get(t153717, NM(128), SITE(103564)); Value css12_69265 = get(t153717, NM(233), SITE(103565)); Value L3_69266 = get(t153717, NM(171), SITE(103566)); double a2_69267 = ({ double t153720 = ((std::fabs(({ Value t153718 = get(K_69261, NM(77), SITE(103567)); (num(t153718) - num(get(q2_69262, NM(77), SITE(103568)))); })) < 46.0) ? 0.95 : 0.4); (t153720 * num(({ const Value t153719[] = {get(L3_69266, NM(203), SITE(103569)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t153719, uint32_t(3)); }))); }); double y_69268 = ({ Value t153721 = get(T4_69263, NM(8), SITE(103570)); (num(t153721) - (0.75 * num(get(T4_69263, NM(235), SITE(103571))))); });
if ((less(get(L3_69266, NM(203), SITE(103572)), Value(0.3), 0) || (Jmod(num(get(K_69261, NM(123), SITE(103573))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t153722[] = {K_69261, get(T4_69263, NM(7), SITE(103574)), Value(y_69268), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_69267))}; call(G.glow2_2239, undefined, t153722, uint32_t(6)); });
(void)({ const Value t153724 = ({ const Value t153723[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_69267)}; call(css12_69265, undefined, t153723, uint32_t(2)); }); set(c2_69264, NM(25), t153724, SITE(103575)); t153724; });
for (Walk t153725(listed({Value((-1.0)), Value(1.0)})); t153725.next();) { Value d_69269 = t153725.now();
{
(void)({ const Value t153726 = c2_69264; invoke(t153726, NM(159), SITE(103576), nullptr, uint32_t(0)); });
(void)({ const Value t153727 = c2_69264; ({ const Value t153728[] = {({ Value t153730 = get(T4_69263, NM(7), SITE(103577)); add(t153730, Value(({ double t153729 = (num(d_69269) * 0.14); (t153729 * num(get(T4_69263, NM(235), SITE(103578)))); }))); }), Value(y_69268), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t153727, NM(160), SITE(103579), t153728, uint32_t(7)); }); });
(void)({ const Value t153731 = c2_69264; invoke(t153731, NM(161), SITE(103580), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153733 = ({ const Value t153732[] = {K_69261, get(T4_69263, NM(7), SITE(103581)), get(T4_69263, NM(8), SITE(103582)), get(T4_69263, NM(235), SITE(103583)), get(T4_69263, NM(239), SITE(103584))}; call(G.pen5_2238, undefined, t153732, uint32_t(5)); }); ({ const Value t153734[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t153735[] = {get(K_69261, NM(48), SITE(103585)), Value(0.3)}; call(css12_69265, undefined, t153735, uint32_t(2)); })}; invoke(t153733, NM(481), SITE(103586), t153734, uint32_t(3)); }); });
return undefined;
}
// function 77189
Value w11421(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70348 = c.fn->held_()[0]; const Value P14_70349 = c.fn->held_()[1];  const Value t156863 = listOf(c[0]); Value x_70352 = element(t156863, 0.0); Value y_70353 = element(t156863, 1.0); 
return listed({Value(({ double t156865 = (num(x_70352) * (-num(({ const Value t156864[] = {K_70348}; call(G.sunSide2_2242, undefined, t156864, uint32_t(1)); })))); (t156865 * num(get(P14_70349, NM(114), SITE(105528)))); })), y_70353});
}
// cloth 78349
Value w11508(const Call& c) { Globals& G = *now_; (void)c;     Value K_70945 = c[0]; Value X_70946 = c[1]; Value z_70947 = c[2]; Value dir_70948 = c[3]; Value l_70949 = c[4]; Value col_70950 = c[5]; Value ink_70951 = c[6]; 
const Value t158659 = listOf(({ const Value t158658[] = {K_70945, X_70946, z_70947}; call(G.foot4_2280, undefined, t158658, uint32_t(3)); })); Value x_70952 = element(t158659, 0.0); Value y_70953 = element(t158659, 1.0); Value m3_70954 = element(t158659, 2.0); Value P14_70955 = ({ const Value t158660[] = {K_70945, x_70952, y_70953, m3_70954, ({ const Value t158661 = ink_70951; truthy(t158661) ? t158661 : get(K_70945, NM(239), SITE(106515)); }), dir_70948}; call(G.pen5_2238, undefined, t158660, uint32_t(6)); });
(void)({ const double t158662 = 0.8; set(get(K_70945, NM(128), SITE(106516)), NM(162), Value(t158662), SITE(106517)); t158662; });
(void)({ const Value t158663 = P14_70955; ({ const Value t158664[] = {l_70949, ({ const Value t158665 = K_70945; ({ const Value t158666[] = {({ const Value t158667 = K_70945; ({ const Value t158668[] = {({ const Value t158669 = K_70945; ({ const Value t158670[] = {z_70947, ({ const Value t158671 = get(K_70945, NM(171), SITE(106518)); ({ const Value t158672[] = {col_70950}; invoke(t158671, NM(267), SITE(106519), t158672, uint32_t(1)); }); })}; invoke(t158669, NM(284), SITE(106520), t158670, uint32_t(2)); }); }), get(get(K_70945, NM(171), SITE(106521)), NM(78), SITE(106522)), Value((0.3 * num(get(get(K_70945, NM(171), SITE(106523)), NM(203), SITE(106524)))))}; invoke(t158667, NM(234), SITE(106525), t158668, uint32_t(3)); }); })}; invoke(t158665, NM(233), SITE(106526), t158666, uint32_t(1)); }); })}; invoke(t158663, NM(245), SITE(106527), t158664, uint32_t(2)); }); });
return P14_70955;
}
// function 78450
Value w11522(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71022 = c.fn->held_()[0]; const Value q2_71023 = c.fn->held_()[1]; const double dir_71025 = num(c.fn->held_()[2]); const Value u_71026 = c.fn->held_()[3]; const double n3_71028 = num(c.fn->held_()[4]); const Value T4_71024 = c.fn->held_()[5]; const Value f3_71029 = c.fn->held_()[6];   
(void)({ Value t158829 = ({ Value t158828 = get(q2_71023, NM(77), SITE(106630)); add(t158828, Value((dir_71025 * num(add(u_71026, Value(3.0)))))); }); double t158830 = (num(get(q2_71023, NM(108), SITE(106631))) - 0.2); Value t158831 = get(q2_71023, NM(110), SITE(106632)); f2881(K_71022, t158829, Value(t158830), t158831, Value(dir_71025), Value((num(u_71026) * 4.0))); });
{ double j_71030 = 0.0;
for (; (j_71030 < n3_71028); (j_71030 = (j_71030 + 1.0))) {
{
Value X_71031 = ({ Value t158833 = get(q2_71023, NM(77), SITE(106633)); add(t158833, Value((dir_71025 * (num(u_71026) - (j_71030 * 4.0))))); }); const Value t158835 = listOf(({ const Value t158834[] = {K_71022, X_71031, get(q2_71023, NM(108), SITE(106634))}; call(G.foot4_2280, undefined, t158834, uint32_t(3)); })); Value x_71032 = element(t158835, 0.0); Value y_71033 = element(t158835, 1.0); Value m3_71034 = element(t158835, 2.0); Value P14_71035 = ({ const Value t158836[] = {K_71022, x_71032, y_71033, m3_71034, get(T4_71024, NM(239), SITE(106635)), Value(dir_71025)}; call(G.pen5_2238, undefined, t158836, uint32_t(6)); });
(void)({ const Value t158837 = K_71022; ({ const Value t158838[] = {TX(1972), X_71031, get(q2_71023, NM(108), SITE(106636)), made(SHAPE(1797), {Value(dir_71025), Value(({ double t158839 = (num(u_71026) * 1.2); (t158839 + j_71030); })), ({ Value t158840 = get(K_71022, NM(123), SITE(106637)); add(t158840, Value(j_71030)); }), ({ Value t158842 = listed({TX(8106), TX(8107), TX(8108), TX(8109)}); element(t158842, Jmod(double(i32(num(({ double t158841 = j_71030; add(Value(t158841), get(q2_71023, NM(110), SITE(106638))); }))) & i32(255.0)), 4.0)); })})}; invoke(t158837, NM(946), SITE(106639), t158838, uint32_t(4)); }); });
(void)({ const Value t158843 = P14_71035; ({ const Value t158844[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t158845[] = {({ Value t158846 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t158846, Jmod(j_71030, 3.0)); })}; call(f3_71029, undefined, t158845, uint32_t(1)); })}; invoke(t158843, NM(481), SITE(106640), t158844, uint32_t(2)); }); });
(void)({ const Value t158847 = P14_71035; ({ const Value t158848[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t158849[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71029, undefined, t158849, uint32_t(1)); }), Value(1.0)}; invoke(t158847, NM(246), SITE(106641), t158848, uint32_t(3)); }); });
(void)({ const Value t158850 = P14_71035; ({ const Value t158851[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_71024, NM(239), SITE(106642)), Value(0.7)}; invoke(t158850, NM(246), SITE(106643), t158851, uint32_t(3)); }); });
}
} }
return undefined;
}
// blanketriders 78579
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_71118 = c[0]; Value q2_71119 = c[1]; Value T4_71120 = c[2]; 
double n3_71121 = (1.0 + double(i32((num(({ const Value t159088 = T4_71120; ({ const Value t159089[] = {Value(1.0)}; invoke(t159088, NM(126), SITE(106841), t159089, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_71122 = (less(({ const Value t159090 = T4_71120; ({ const Value t159091[] = {Value(2.0)}; invoke(t159090, NM(126), SITE(106842), t159091, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_71123 = less(({ const Value t159092 = T4_71120; ({ const Value t159093[] = {Value(4.0)}; invoke(t159092, NM(126), SITE(106843), t159093, uint32_t(1)); }); }), Value(0.7), 0); const Value t159095 = listOf((run9_71123 ? ({ const Value t159094[] = {K_71118, T4_71120, Value(1.7), Value(36.0)}; call(G.pace2_2375, undefined, t159094, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_71124 = element(t159095, 0.0); Value a2_71125 = element(t159095, 1.0); Value f3_71126 = get(T4_71120, NM(161), SITE(106844));
(void)({ const Value t159096[] = {K_71118, a2_71125, Value(function(w11535, "", 0, {Value(n3_71121), q2_71119, Value(dir_71122), u_71124, K_71118, T4_71120, Value(run9_71123), f3_71126}, 2))}; call(G.faded_2376, undefined, t159096, uint32_t(3)); });
return undefined;
}
// day11 78636
Value w11545(const Call& c) { (void)c;     Value e_71177 = c[0]; 
return Value(less(get(e_71177, NM(203), SITE(106901)), Value(0.6), 0));
}
// species 79687
Value w11600(const Call& c) { (void)c;     Value r_71322 = c[0]; 
return (less(r_71322, Value(0.34), 0) ? listed({TX(2037), Value(3.0), Value(6.0)}) : (less(r_71322, Value(0.48), 0) ? listed({TX(73), Value(5.0), Value(9.0)}) : (less(r_71322, Value(0.62), 0) ? listed({TX(7990), Value(5.0), Value(9.0)}) : (less(r_71322, Value(0.7), 0) ? listed({TX(8102), Value(7.0), Value(12.0)}) : (less(r_71322, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.8), Value(1.8)}))))));
}
// clothes 80098
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71406 = c[0]; 
const Value t159618 = S37_71406; needObject(t159618); Value P14_71407 = get(t159618, NM(633), SITE(107089));
(void)({ const Value t159619 = P14_71407; ({ const Value t159620[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t159621 = S37_71406; ({ const Value t159622[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t159621, NM(240), SITE(107090), t159622, uint32_t(1)); }); }), get(S37_71406, NM(546), SITE(107091))}; invoke(t159619, NM(246), SITE(107092), t159620, uint32_t(3)); }); });
(void)({ const Value t159623 = S37_71406; ({ const Value t159624[] = {Value(function(w11634, "", 0, {S37_71406}, 2))}; invoke(t159623, NM(1034), SITE(107093), t159624, uint32_t(1)); }); });
(void)({ const Value t159625[] = {S37_71406, Value(2.6)}; call(G.seller2_2415, undefined, t159625, uint32_t(2)); });
(void)({ const Value t159626[] = {S37_71406, listed({Value((-0.8))})}; call(G.buyers2_2416, undefined, t159626, uint32_t(2)); });
(void)({ const Value t159627 = S37_71406; ({ const Value t159628[] = {Value(0.0), Value(2.25)}; invoke(t159627, NM(1547), SITE(107094), t159628, uint32_t(2)); }); });
return undefined;
}
// bigorange 82411
Value w11816(const Call& c) { Globals& G = *now_; (void)c;     Value K_72295 = c[0]; Value i_72296 = c[1]; Value T4_72297 = c[2]; 
Value P14_72298 = ({ const Value t161894[] = {K_72295, i_72296, T4_72297}; call(G.begin_2476, undefined, t161894, uint32_t(3)); }); Value mat5_72299 = ({ const Value t161895[] = {K_72295}; call(G.near6_2235, undefined, t161895, uint32_t(1)); }); const Value t161896 = K_72295; needObject(t161896); Value c2_72300 = get(t161896, NM(128), SITE(108379)); Value L3_72301 = get(t161896, NM(171), SITE(108380)); Value q2_72302 = ({ const Value t161897[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_72299, undefined, t161897, uint32_t(1)); });
(void)({ const Value t161898 = P14_72298; ({ const Value t161899[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t161900[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72299, undefined, t161900, uint32_t(1)); })}; invoke(t161898, NM(82), SITE(108381), t161899, uint32_t(5)); }); });
(void)({ const Value t161901 = P14_72298; ({ const Value t161902[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t161903[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_72299, undefined, t161903, uint32_t(1)); })}; invoke(t161901, NM(245), SITE(108382), t161902, uint32_t(2)); }); });
(void)({ const Value t161904 = P14_72298; ({ const Value t161905[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t161906 = K_72295; ({ const Value t161907[] = {({ const Value t161908 = K_72295; ({ const Value t161909[] = {({ const Value t161910 = L3_72301; ({ const Value t161911[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t161910, NM(267), SITE(108383), t161911, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_72301, NM(203), SITE(108384)))))}; invoke(t161908, NM(234), SITE(108385), t161909, uint32_t(3)); }); })}; invoke(t161906, NM(233), SITE(108386), t161907, uint32_t(1)); }); })}; invoke(t161904, NM(82), SITE(108387), t161905, uint32_t(5)); }); });
{ double e_72303 = 0.0;
for (; (e_72303 < 9.0); (e_72303 = (e_72303 + 1.0))) {
{ double v_72304 = 0.0;
for (; (v_72304 < 2.0); (v_72304 = (v_72304 + 1.0))) {
(void)({ const Value t161914 = P14_72298; ({ const Value t161915[] = {Value(((-15.4) + (e_72303 * 1.3))), Value((1.15 + (v_72304 * 0.5))), Value(0.24), ({ const Value t161916[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_72299, undefined, t161916, uint32_t(1)); }), Value(false)}; invoke(t161914, NM(231), SITE(108388), t161915, uint32_t(5)); }); });
} }
} }
(void)({ const Value t161917 = P14_72298; ({ const Value t161918[] = {TX(8249), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t161919 = K_72295; ({ const Value t161920[] = {G.WHITE15_2465, Value(0.96)}; invoke(t161919, NM(233), SITE(108389), t161920, uint32_t(2)); }); })}; invoke(t161917, NM(37), SITE(108390), t161918, uint32_t(5)); }); });
(void)({ const Value t161921 = c2_72300; invoke(t161921, NM(159), SITE(108391), nullptr, uint32_t(0)); });
(void)({ const Value t161922 = c2_72300; ({ const Value t161923[] = {({ const Value t161924 = P14_72298; ({ const Value t161925[] = {Value(5.0)}; invoke(t161924, NM(83), SITE(108392), t161925, uint32_t(1)); }); }), ({ const Value t161926 = P14_72298; ({ const Value t161927[] = {Value(5.6)}; invoke(t161926, NM(241), SITE(108393), t161927, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72298, NM(235), SITE(108394))))), Value(0.0), Value(G.TAU42_2464)}; invoke(t161922, NM(175), SITE(108395), t161923, uint32_t(5)); }); });
(void)({ const Value t161928 = c2_72300; invoke(t161928, NM(31), SITE(108396), nullptr, uint32_t(0)); });
(void)({ const Value t161929 = c2_72300; invoke(t161929, NM(290), SITE(108397), nullptr, uint32_t(0)); });
(void)({ const Value t161930 = q2_72302; set(c2_72300, NM(25), t161930, SITE(108398)); t161930; });
(void)({ const Value t161931 = c2_72300; invoke(t161931, NM(161), SITE(108399), nullptr, uint32_t(0)); });
(void)({ const Value t161932 = P14_72298; ({ const Value t161933[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t161934 = K_72295; ({ const Value t161935[] = {({ const Value t161936 = K_72295; ({ const Value t161937[] = {({ const Value t161938 = L3_72301; ({ const Value t161939[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t161938, NM(267), SITE(108400), t161939, uint32_t(1)); }); }), get(L3_72301, NM(78), SITE(108401)), Value(0.05)}; invoke(t161936, NM(234), SITE(108402), t161937, uint32_t(3)); }); }), Value(0.55)}; invoke(t161934, NM(233), SITE(108403), t161935, uint32_t(2)); }); })}; invoke(t161932, NM(231), SITE(108404), t161933, uint32_t(4)); }); });
(void)({ const Value t161940 = P14_72298; ({ const Value t161941[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t161942[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_72299, undefined, t161942, uint32_t(1)); })}; invoke(t161940, NM(82), SITE(108405), t161941, uint32_t(5)); }); });
(void)({ const Value t161943 = c2_72300; invoke(t161943, NM(38), SITE(108406), nullptr, uint32_t(0)); });
(void)({ const Value t161944 = c2_72300; invoke(t161944, NM(159), SITE(108407), nullptr, uint32_t(0)); });
(void)({ const Value t161945 = c2_72300; ({ const Value t161946[] = {({ const Value t161947 = P14_72298; ({ const Value t161948[] = {Value(5.0)}; invoke(t161947, NM(83), SITE(108408), t161948, uint32_t(1)); }); }), ({ const Value t161949 = P14_72298; ({ const Value t161950[] = {Value(5.6)}; invoke(t161949, NM(241), SITE(108409), t161950, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72298, NM(235), SITE(108410))))), Value(0.92), Value(((G.TAU42_2464 / 2.0) - 0.92)), Value(true)}; invoke(t161945, NM(175), SITE(108411), t161946, uint32_t(6)); }); });
(void)({ const Value t161951 = c2_72300; invoke(t161951, NM(163), SITE(108412), nullptr, uint32_t(0)); });
if (less(get(P14_72298, NM(235), SITE(108413)), Value(3.0), 1)) {
{ double e_72305 = 0.0;
for (; (e_72305 < 26.0); (e_72305 = (e_72305 + 1.0))) {
(void)({ const Value t161953 = P14_72298; ({ const Value t161954[] = {Value((5.0 + ({ double t161956 = (5.4 * std::sqrt(num(({ const Value t161955[] = {Value(e_72305), Value(1.0)}; call(G.hash_224, undefined, t161955, uint32_t(2)); })))); (t161956 * std::cos((e_72305 * 2.4))); }))), Value((6.0 + ({ double t161958 = (5.0 * std::sqrt(num(({ const Value t161957[] = {Value(e_72305), Value(1.0)}; call(G.hash_224, undefined, t161957, uint32_t(2)); })))); (t161958 * std::sin((e_72305 * 2.4))); }))), Value(0.09), ({ const Value t161959[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_72299, undefined, t161959, uint32_t(1)); }), Value(false)}; invoke(t161953, NM(231), SITE(108414), t161954, uint32_t(5)); }); });
} }
}
(void)({ const Value t161960 = P14_72298; ({ const Value t161961[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t161962[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_72299, undefined, t161962, uint32_t(1)); })}; invoke(t161960, NM(245), SITE(108415), t161961, uint32_t(2)); }); });
(void)({ const Value t161963 = P14_72298; ({ const Value t161964[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t161965 = K_72295; ({ const Value t161966[] = {({ const Value t161967 = K_72295; ({ const Value t161968[] = {({ const Value t161969 = L3_72301; ({ const Value t161970[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t161969, NM(267), SITE(108416), t161970, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_72301, NM(203), SITE(108417)))))}; invoke(t161967, NM(234), SITE(108418), t161968, uint32_t(3)); }); })}; invoke(t161965, NM(233), SITE(108419), t161966, uint32_t(1)); }); })}; invoke(t161963, NM(82), SITE(108420), t161964, uint32_t(5)); }); });
(void)({ const Value t161971 = P14_72298; ({ const Value t161972[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t161973[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72299, undefined, t161973, uint32_t(1)); })}; invoke(t161971, NM(82), SITE(108421), t161972, uint32_t(5)); }); });
(void)({ const Value t161974 = K_72295; ({ const Value t161975[] = {add(get(i_72296, NM(77), SITE(108422)), Value(4.4)), add(get(i_72296, NM(108), SITE(108423)), Value(0.4)), ({ Obj* t161976 = object(2); copyInto(t161976, ({ const Value t161977 = K_72295; ({ const Value t161978[] = {get(i_72296, NM(106), SITE(108424))}; invoke(t161977, NM(353), SITE(108425), t161978, uint32_t(1)); }); })); t161976->put(NM(114), Value((-1.0))); Value{t161976}; })}; invoke(t161974, NM(125), SITE(108426), t161975, uint32_t(3)); }); });
(void)({ const Value t161979 = K_72295; ({ const Value t161980[] = {add(get(i_72296, NM(77), SITE(108427)), Value(0.6)), Value((num(get(i_72296, NM(108), SITE(108428))) - 1.8)), ({ Obj* t161981 = object(3); copyInto(t161981, ({ const Value t161982 = K_72295; ({ const Value t161983[] = {add(get(i_72296, NM(106), SITE(108429)), Value(3.0))}; invoke(t161982, NM(353), SITE(108430), t161983, uint32_t(1)); }); })); t161981->put(NM(114), Value(1.0)); t161981->put(NM(57), TX(623)); Value{t161981}; })}; invoke(t161979, NM(125), SITE(108431), t161980, uint32_t(3)); }); });
(void)({ const Value t161984 = P14_72298; ({ const Value t161985[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t161986[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72299, undefined, t161986, uint32_t(1)); })}; invoke(t161984, NM(82), SITE(108432), t161985, uint32_t(5)); }); });
(void)({ const Value t161987 = P14_72298; ({ const Value t161988[] = {TX(8250), Value(5.0), Value(5.25), Value(1.02), ({ const Value t161989 = K_72295; ({ const Value t161990[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t161989, NM(233), SITE(108433), t161990, uint32_t(1)); }); })}; invoke(t161987, NM(37), SITE(108434), t161988, uint32_t(5)); }); });
(void)({ const Value t161991[] = {K_72295, P14_72298, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2233, NM(71), SITE(108435)), Value(1.3)}; call(G.tube4_2240, undefined, t161991, uint32_t(5)); });
(void)({ const Value t161992[] = {K_72295, i_72296, Value((num(get(i_72296, NM(108), SITE(108436))) - 5.0)), listed({listed({Value((-13.0)), TX(2058), ({ Value t161993 = G.COATS4_2481; element(t161993, Jmod(num(get(i_72296, NM(106), SITE(108437))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2056), ({ Value t161994 = G.COATS4_2481; element(t161994, Jmod(double(i32(num(get(i_72296, NM(106), SITE(108438)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2479, undefined, t161992, uint32_t(4)); });
(void)({ const Value t161995[] = {K_72295, P14_72298, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161995, uint32_t(4)); });
return undefined;
}
// funpark 82536
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value K_72368 = c[0]; Value i_72369 = c[1]; Value T4_72370 = c[2]; 
const Value t162218 = T4_72370; needObject(t162218); Value r_72371 = get(t162218, NM(126), SITE(108581)); const Value t162219 = K_72368; needObject(t162219); Value c2_72372 = get(t162219, NM(128), SITE(108582)); Value css12_72373 = get(t162219, NM(233), SITE(108583)); Value L3_72374 = get(t162219, NM(171), SITE(108584)); Value time_72375 = get(t162219, NM(123), SITE(108585)); Value P14_72376 = ({ const Value t162220[] = {K_72368, i_72369, T4_72370}; call(G.begin_2476, undefined, t162220, uint32_t(3)); }); Value l_72378 = Value(array()); Value q2_72379 = ({ const Value t162221 = T4_72370; ({ const Value t162222[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162221, NM(240), SITE(108586), t162222, uint32_t(1)); }); }); Value lat__72380 = Value(array());
{ double x_72388 = (-62.0);
for (; (x_72388 <= 22.0); (void)(x_72388 = (x_72388 + 2.0))) {
(void)({ const Value t162224 = l_72378; ({ const Value t162225[] = {listed({Value(x_72388), Value(f11826(x_72388))})}; invoke(t162224, NM(2), SITE(108587), t162225, uint32_t(1)); }); });
} }
{ double x_72389 = (-62.0);
for (; (x_72389 <= 22.0); (void)(x_72389 = (x_72389 + 6.0))) {
(void)({ const Value t162227 = lat__72380; ({ const Value t162228[] = {listed({listed({Value(x_72389), Value(0.0)}), listed({Value(x_72389), Value(f11826(x_72389))})}), listed({listed({Value(x_72389), Value(0.0)}), listed({Value((x_72389 + 6.0)), Value(Jmin(f11826((x_72389 + 6.0)), 8.0))})})}; invoke(t162227, NM(2), SITE(108588), t162228, uint32_t(2)); }); });
} }
(void)({ const Value t162229 = P14_72376; ({ const Value t162230[] = {lat__72380, ({ const Value t162231[] = {({ const Value t162232 = K_72368; ({ const Value t162233[] = {({ const Value t162234 = L3_72374; ({ const Value t162235[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t162234, NM(267), SITE(108589), t162235, uint32_t(1)); }); }), get(L3_72374, NM(78), SITE(108590)), Value(0.1)}; invoke(t162232, NM(234), SITE(108591), t162233, uint32_t(3)); }); }), Value(0.8)}; call(css12_72373, undefined, t162231, uint32_t(2)); }), Value(0.8)}; invoke(t162229, NM(246), SITE(108592), t162230, uint32_t(3)); }); });
(void)({ const Value t162236 = P14_72376; ({ const Value t162237[] = {listed({l_72378}), ({ const Value t162238 = T4_72370; ({ const Value t162239[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t162238, NM(240), SITE(108593), t162239, uint32_t(1)); }); }), Value(1.6)}; invoke(t162236, NM(246), SITE(108594), t162237, uint32_t(3)); }); });
double u_72381 = Jmod(num(({ double t162241 = (num(time_72375) * 0.16); add(Value(t162241), ({ const Value t162240[] = {Value(1.0)}; call(r_72371, undefined, t162240, uint32_t(1)); })); })), 1.0); double X_72382 = ((-62.0) + (84.0 * u_72381));
{ double e_72390 = 0.0;
for (; (e_72390 < 5.0); (e_72390 = (e_72390 + 1.0))) {
{
double x_72391 = (X_72382 - (e_72390 * 2.4));
if ((x_72391 > (-62.0))) {
(void)({ const Value t162243 = P14_72376; ({ const Value t162244[] = {Value((x_72391 - 1.0)), Value((f11826(x_72391) + 0.3)), Value(2.0), Value(1.3), ({ const Value t162245 = T4_72370; ({ const Value t162246[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t162245, NM(240), SITE(108595), t162246, uint32_t(1)); }); })}; invoke(t162243, NM(82), SITE(108596), t162244, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t162247 = P14_72376; ({ const Value t162248[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_72379, Value(1.3)}; invoke(t162247, NM(246), SITE(108597), t162248, uint32_t(3)); }); });
double R3_72383 = 24.0; Value rim4_72384 = Value(array());
{ double e_72392 = 0.0;
for (; (e_72392 <= 32.0); (e_72392 = (e_72392 + 1.0))) {
(void)({ const Value t162250 = rim4_72384; ({ const Value t162251[] = {listed({Value((50.0 + (R3_72383 * std::cos(({ double t162252 = (e_72392 / 32.0); (t162252 * G.TAU42_2464); }))))), Value((27.0 + (R3_72383 * std::sin(({ double t162253 = (e_72392 / 32.0); (t162253 * G.TAU42_2464); })))))})}; invoke(t162250, NM(2), SITE(108598), t162251, uint32_t(1)); }); });
} }
(void)({ const Value t162254 = P14_72376; ({ const Value t162255[] = {({ Arr* t162256 = array(2); t162256->push(rim4_72384); spread(t162256, ({ const Value t162257 = global(NM(154), SITE(108599)); ({ const Value t162258[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w11827, "", 2, {time_72375, Value(R3_72383)}, 2))}; invoke(t162257, NM(100), SITE(108600), t162258, uint32_t(2)); }); })); Value{t162256}; }), ({ const Value t162259[] = {({ const Value t162260 = K_72368; ({ const Value t162261[] = {({ const Value t162262 = L3_72374; ({ const Value t162263[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t162262, NM(267), SITE(108601), t162263, uint32_t(1)); }); }), get(K_72368, NM(48), SITE(108602)), Value(0.2)}; invoke(t162260, NM(234), SITE(108603), t162261, uint32_t(3)); }); }), Value(0.9)}; call(css12_72373, undefined, t162259, uint32_t(2)); }), Value(0.9)}; invoke(t162254, NM(246), SITE(108604), t162255, uint32_t(3)); }); });
{ double e_72396 = 0.0;
for (; (e_72396 < 16.0); (e_72396 = (e_72396 + 1.0))) {
{
double a2_72397 = ({ double t162266 = ({ double t162265 = (e_72396 / 16.0); (t162265 * G.TAU42_2464); }); (t162266 + (num(time_72375) * 0.06)); }); double x_72398 = (50.0 + (R3_72383 * std::cos(a2_72397))); double y_72399 = (27.0 + (R3_72383 * std::sin(a2_72397)));
(void)({ const Value t162267 = P14_72376; ({ const Value t162268[] = {Value((x_72398 - 1.2)), Value((y_72399 - 2.6)), Value(2.4), Value(2.0), ({ const Value t162269 = T4_72370; ({ const Value t162270[] = {({ Value t162271 = G.SHADE_2472; element(t162271, Jmod(e_72396, 6.0)); })}; invoke(t162269, NM(240), SITE(108605), t162270, uint32_t(1)); }); }), Value(false)}; invoke(t162267, NM(82), SITE(108606), t162268, uint32_t(6)); }); });
if (less(get(L3_72374, NM(203), SITE(108607)), Value(0.02), 1)) {
{
(void)({ const Value t162276 = ({ const Value t162272[] = {({ Value t162275 = G.NEON3_2233; element(t162275, ({ Value t162274 = G.TUBES_2471; element(t162274, Jmod(({ double t162273 = e_72396; (t162273 + double(i32((num(time_72375) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_72374, NM(203), SITE(108608)))))}; call(css12_72373, undefined, t162272, uint32_t(2)); }); set(c2_72372, NM(25), t162276, SITE(108609)); t162276; });
(void)({ const Value t162277 = c2_72372; ({ const Value t162278[] = {Value((num(({ const Value t162279 = P14_72376; ({ const Value t162280[] = {Value(x_72398)}; invoke(t162279, NM(83), SITE(108610), t162280, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t162281 = P14_72376; ({ const Value t162282[] = {Value(y_72399)}; invoke(t162281, NM(241), SITE(108611), t162282, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t162277, NM(44), SITE(108612), t162278, uint32_t(4)); }); });
}
}
}
} }
for (Walk t162283(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t162283.next();) { const Value t162284 = listOf(t162283.now()); Value x_72400 = element(t162284, 0.0); Value w_72401 = element(t162284, 1.0); Value h5_72402 = element(t162284, 2.0);
{
(void)({ const Value t162285 = P14_72376; ({ const Value t162286[] = {x_72400, Value(0.0), w_72401, h5_72402, ({ const Value t162287 = T4_72370; ({ const Value t162288[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t162287, NM(240), SITE(108613), t162288, uint32_t(1)); }); })}; invoke(t162285, NM(82), SITE(108614), t162286, uint32_t(5)); }); });
(void)({ const Value t162289 = P14_72376; ({ const Value t162290[] = {listed({listed({Value((num(x_72400) - 1.0)), h5_72402}), listed({add(x_72400, Value((num(w_72401) / 2.0))), add(h5_72402, Value(12.0))}), listed({add(add(x_72400, w_72401), Value(1.0)), h5_72402})}), ({ const Value t162291 = T4_72370; ({ const Value t162292[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t162291, NM(240), SITE(108615), t162292, uint32_t(1)); }); })}; invoke(t162289, NM(245), SITE(108616), t162290, uint32_t(2)); }); });
(void)({ const Value t162293 = P14_72376; ({ const Value t162294[] = {add(x_72400, Value((num(w_72401) * 0.35))), Value((num(h5_72402) * 0.6)), Value((num(w_72401) * 0.3)), Value(3.0), ({ const Value t162295[] = {K_72368, ({ const Value t162296[] = {x_72400, Value(3.0)}; call(G.hash_224, undefined, t162296, uint32_t(2)); })}; call(G.pane3_2237, undefined, t162295, uint32_t(2)); }), Value(false)}; invoke(t162293, NM(82), SITE(108617), t162294, uint32_t(6)); }); });
}
}
(void)({ const Value t162297 = P14_72376; ({ const Value t162298[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t162299 = T4_72370; ({ const Value t162300[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162299, NM(240), SITE(108618), t162300, uint32_t(1)); }); })}; invoke(t162297, NM(82), SITE(108619), t162298, uint32_t(5)); }); });
{ double e_72403 = 0.0;
for (; (e_72403 < 7.0); (e_72403 = (e_72403 + 1.0))) {
(void)({ const Value t162302 = P14_72376; ({ const Value t162303[] = {Value(((-8.0) + (e_72403 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t162304 = T4_72370; ({ const Value t162305[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162304, NM(240), SITE(108620), t162305, uint32_t(1)); }); }), Value(false)}; invoke(t162302, NM(82), SITE(108621), t162303, uint32_t(6)); }); });
} }
if (less(get(L3_72374, NM(203), SITE(108622)), Value(0.05), 1)) {
{
(void)({ const Value t162306[] = {K_72368, P14_72376, listed({l_72378}), get(G.NEON3_2233, NM(808), SITE(108623)), Value(1.2)}; call(G.tube4_2240, undefined, t162306, uint32_t(5)); });
(void)({ const Value t162307[] = {K_72368, P14_72376, listed({rim4_72384}), get(G.NEON3_2233, NM(1537), SITE(108624)), Value(1.2)}; call(G.tube4_2240, undefined, t162307, uint32_t(5)); });
(void)({ const Value t162308[] = {K_72368, ({ const Value t162309 = P14_72376; ({ const Value t162310[] = {Value(6.0)}; invoke(t162309, NM(83), SITE(108625), t162310, uint32_t(1)); }); }), ({ const Value t162311 = P14_72376; ({ const Value t162312[] = {Value(16.0)}; invoke(t162311, NM(241), SITE(108626), t162312, uint32_t(1)); }); }), Value((90.0 * num(get(P14_72376, NM(235), SITE(108627))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_72374, NM(203), SITE(108628)))))}; call(G.glow2_2239, undefined, t162308, uint32_t(6)); });
}
}
double h4_72385 = Jmod(num(get(get(K_72368, NM(121), SITE(108629)), NM(122), SITE(108630))), 24.0); double show4_72386 = ({ Value t162315 = ({ const Value t162313[] = {Value(h4_72385), Value(21.0), Value(21.05)}; call(G.ease_223, undefined, t162313, uint32_t(3)); }); (num(t162315) * (1.0 - num(({ const Value t162314[] = {Value(h4_72385), Value(21.45), Value(21.5)}; call(G.ease_223, undefined, t162314, uint32_t(3)); })))); });
if (((show4_72386 > 0.01) && less(get(get(K_72368, NM(120), SITE(108631)), NM(103), SITE(108632)), Value(0.3), 0))) {
{ double e_72404 = 0.0;
for (; (e_72404 < 4.0); (e_72404 = (e_72404 + 1.0))) {
{
const Value t162317 = listOf(f59(time_72375, Value(0.45), Value(e_72404), Value(17.0))); Value t_72405 = element(t162317, 0.0); Value r4_72406 = element(t162317, 1.0); double n3_72407 = double(i32((num(({ const Value t162318[] = {Value(4.0)}; call(r4_72406, undefined, t162318, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_72408 = ((num(({ const Value t162319[] = {Value(1.0)}; call(r4_72406, undefined, t162319, uint32_t(1)); })) - 0.5) * 90.0); double b_72409 = (62.0 + (34.0 * num(({ const Value t162320[] = {Value(2.0)}; call(r4_72406, undefined, t162320, uint32_t(1)); })))); Value col_72410 = ({ Value t162323 = G.NEON3_2233; element(t162323, ({ Value t162322 = G.TUBES_2471; element(t162322, double(i32((num(({ const Value t162321[] = {Value(3.0)}; call(r4_72406, undefined, t162321, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_72411 = (22.0 * num(({ const Value t162324[] = {t_72405, Value(0.05), Value(0.7)}; call(G.ease_223, undefined, t162324, uint32_t(3)); })));
{ double v_72412 = 0.0;
for (; (v_72412 < 22.0); (v_72412 = (v_72412 + 1.0))) {
{
double g_72413 = (v_72412 * 2.4); double R22_72414 = (R1_72411 * (0.35 + (0.65 * std::sqrt(num(({ const Value t162326[] = {Value(n3_72407), Value(v_72412), Value(e_72404)}; call(G.hash_224, undefined, t162326, uint32_t(3)); })))))); Value x_72415 = ({ const Value t162327 = P14_72376; ({ const Value t162328[] = {Value((a2_72408 + (std::cos(g_72413) * R22_72414)))}; invoke(t162327, NM(83), SITE(108633), t162328, uint32_t(1)); }); }); Value y_72416 = ({ const Value t162329 = P14_72376; ({ const Value t162330[] = {Value(((b_72409 + (std::sin(g_72413) * R22_72414)) - ((12.0 * num(t_72405)) * num(t_72405))))}; invoke(t162329, NM(241), SITE(108634), t162330, uint32_t(1)); }); });
(void)({ const Value t162332 = ({ const Value t162331[] = {col_72410, Value(((show4_72386 * (1.0 - num(t_72405))) * 0.95))}; call(css12_72373, undefined, t162331, uint32_t(2)); }); set(c2_72372, NM(25), t162332, SITE(108635)); t162332; });
(void)({ const Value t162333 = c2_72372; ({ const Value t162334[] = {x_72415, y_72416, Value(1.5), Value(1.5)}; invoke(t162333, NM(44), SITE(108636), t162334, uint32_t(4)); }); });
}
} }
if (less(t_72405, Value(0.12), 0)) {
(void)({ const Value t162335[] = {K_72368, ({ const Value t162336 = P14_72376; ({ const Value t162337[] = {Value(a2_72408)}; invoke(t162336, NM(83), SITE(108637), t162337, uint32_t(1)); }); }), ({ const Value t162338 = P14_72376; ({ const Value t162339[] = {Value(b_72409)}; invoke(t162338, NM(241), SITE(108638), t162339, uint32_t(1)); }); }), Value((40.0 * num(get(P14_72376, NM(235), SITE(108639))))), col_72410, Value((0.6 * show4_72386))}; call(G.glow2_2239, undefined, t162335, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// function 82679
Value w11834(const Call& c) { (void)c;     Value x_72476 = c[0]; 
return listed({listed({x_72476, Value(0.4)}), listed({x_72476, Value(6.9)})});
}
// lev_ 83343
Value w11910(const Call& c) { (void)c;     Value K_72992 = c[0]; Value X_72993 = c[1]; 
return ({ Value t164046 = ({ const Value t164043 = ({ const Value t164042 = ({ Value t164035; t164035 = ({ const Value t164037 = get(({ Value t164036 = get(K_72992, NM(372), SITE(109772)); element(t164036, get(K_72992, NM(373), SITE(109773))); }), NM(421), SITE(109774)); if (t164037.none()) goto L164034; get(t164037, NM(422), SITE(109775)); }); L164034: t164035; }); truthy(t164042) ? t164042 : ({ Value t164039; t164039 = ({ const Value t164041 = get(({ Value t164040 = get(K_72992, NM(372), SITE(109776)); element(t164040, get(K_72992, NM(375), SITE(109777))); }), NM(421), SITE(109778)); if (t164041.none()) goto L164038; get(t164041, NM(422), SITE(109779)); }); L164038: t164039; }); }); truthy(t164043) ? t164043 : Value(0.0); }); add(t164046, Value(Jmax(0.0, (num(({ const Value t164044 = get(K_72992, NM(119), SITE(109780)); ({ const Value t164045[] = {X_72993}; invoke(t164044, NM(40), SITE(109781), t164045, uint32_t(1)); }); })) - 5.5)))); });
}
// slough 83809
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73154 = c[0]; Value X_73155 = c[1]; 
Value q2_73156 = ({ const Value t164377[] = {sd_73154, Value(std::floor((num(X_73155) / G.POOL2_2563)))}; call(G.pool3_2564, undefined, t164377, uint32_t(2)); });
return Value((truthy(q2_73156) ? Jmax(0.0, (1.0 - (({ double t164378 = std::fabs((num(X_73155) - num(element(q2_73156, 0.0)))); (t164378 / num(element(q2_73156, 1.0))); }) / 0.9))) : 0.0));
}
// function 85382
Value w12050(const Call& c) { Globals& G = *now_; (void)c;   const double H6_73913 = num(c.fn->held_()[0]); const double a0_73915 = num(c.fn->held_()[1]); const double R3_73912 = num(c.fn->held_()[2]);  Value __73921 = c[0]; Value e_73922 = c[1]; 
return listed({listed({Value(0.0), Value(H6_73913)}), f12049((a0_73915 + ({ double t166884 = (num(e_73922) / 24.0); (t166884 * G.TAU43_2531); })), MISSING, R3_73912, H6_73913)});
}
// function 85404
Value w12057(const Call& c) { (void)c;     Value x_73946 = c[0]; 
return f12055(listed({listed({x_73946, Value(0.4)}), listed({x_73946, Value(13.0)})}));
}
// css3 87543
Value w12244(const Call& c) { (void)c;     Value q2_74655 = c[0]; Value t168524 = c[1]; if (t168524.undef()) t168524 = Value(1.0); Value a2_74656 = t168524; 
return glue({TX(85), Value(double(i32(num(element(q2_74655, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74655, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74655, 2.0))) | i32(0.0))), TX(1), (less(a2_74656, Value(0.004), 0) ? Value(0.0) : ({ const Value t168525 = Value(num(a2_74656)); ({ const Value t168526[] = {Value(3.0)}; invoke(t168525, NM(174), SITE(112311), t168526, uint32_t(1)); }); })), TX(21)});
}
// hang 87876
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74852 = c[0]; Value w_74853 = c[1]; Value h4_74854 = c[2]; Value sd_74855 = c[3]; 
double n3_74857 = Jmax(3.0, Jround((num(h4_74854) / 16.0))); Value st4_74858 = ({ Value t168888 = G.STONE3_2687; element(t168888, Jmod(num(add(sd_74855, Value(3.0))), 5.0)); });
double y_74859 = 8.0;
{ double i_74862 = 0.0;
for (; (i_74862 < n3_74857); (i_74862 = (i_74862 + 1.0))) {
{
double W8_74863 = ({ double t168890 = (num(w_74853) * (1.0 - (0.62 * Jpow((i_74862 / n3_74857), 1.2)))); (t168890 * (0.94 + (0.12 * num(f12283(i_74862, sd_74855))))); }); double hh_74864 = (num(h4_74854) / n3_74857);
(void)({ const Value t168891 = B12_74852; ({ const Value t168892[] = {Value(((-W8_74863) / 2.0)), Value(((-y_74859) - hh_74864)), Value(W8_74863), Value((hh_74864 + (truthy(i_74862) ? 0.0 : 8.0))), (truthy(double(i32(i_74862) & i32(1.0))) ? ({ const Value t168893[] = {st4_74858, element(G.METAL2_2688, 0.0), Value(0.3)}; call(G.mixc3_2679, undefined, t168893, uint32_t(3)); }) : st4_74858)}; invoke(t168891, NM(82), SITE(112499), t168892, uint32_t(5)); }); });
(void)({ const Value t168894 = B12_74852; ({ const Value t168895[] = {Value((((-W8_74863) / 2.0) + 0.8)), Value(((W8_74863 / 2.0) - 0.8)), Value((((-y_74859) - hh_74864) + 0.8)), Value(((-y_74859) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74855, Value(i_74862)), Value(0.66)}; invoke(t168894, NM(1605), SITE(112500), t168895, uint32_t(10)); }); });
if (truthy(({ const double t168896 = i_74862; !truthy(t168896) ? Value(t168896) : Value(less(f12283((i_74862 + 9.0), sd_74855), Value(0.6), 0)); }))) {
(void)({ const Value t168897 = B12_74852; ({ const Value t168898[] = {Value((((-W8_74863) / 2.0) - 0.6)), Value(((-y_74859) - 0.8)), Value((W8_74863 + 1.2)), Value(1.4), add(sd_74855, Value(i_74862))}; invoke(t168897, NM(71), SITE(112501), t168898, uint32_t(5)); }); });
}
(void)(y_74859 = (y_74859 + hh_74864));
}
} }
(void)({ const Value t168899 = B12_74852; ({ const Value t168900[] = {Value(((-num(w_74853)) / 2.0)), Value((-y_74859)), w_74853, Value(y_74859), Value(0.24)}; invoke(t168899, NM(15), SITE(112502), t168900, uint32_t(5)); }); });
double R3_74860 = (num(w_74853) * 0.2);
(void)({ const Value t168901 = B12_74852; ({ const Value t168902[] = {listed({listed({Value((-R3_74860)), Value((-y_74859))}), listed({Value(((-R3_74860) * 1.2)), Value(((-y_74859) - (R3_74860 * 1.6))), Value(0.0), Value(((-y_74859) - (R3_74860 * 1.9)))}), listed({Value((R3_74860 * 1.2)), Value(((-y_74859) - (R3_74860 * 1.6))), Value(R3_74860), Value((-y_74859))})}), ({ const Value t168903 = B12_74852; ({ const Value t168904[] = {G.WARM18_2680, Value(0.9), Value(0.3)}; invoke(t168903, NM(101), SITE(112503), t168904, uint32_t(3)); }); })}; invoke(t168901, NM(245), SITE(112504), t168902, uint32_t(2)); }); });
(void)({ const Value t168905 = B12_74852; ({ const Value t168906[] = {listed({listed({Value(((-R3_74860) * 1.05)), Value(((-y_74859) - (R3_74860 * 0.7)))}), listed({Value((R3_74860 * 1.05)), Value(((-y_74859) - (R3_74860 * 0.7)))})})}; invoke(t168905, NM(48), SITE(112505), t168906, uint32_t(1)); }); });
if (truthy(get(B12_74852, NM(115), SITE(112506)))) {
(void)({ const Value t168907 = B12_74852; ({ const Value t168908[] = {Value(0.0), Value(((-y_74859) - R3_74860)), Value((R3_74860 * 3.0)), G.WARM18_2680, Value(0.5)}; invoke(t168907, NM(314), SITE(112507), t168908, uint32_t(5)); }); });
}
(void)({ const Value t168909 = B12_74852; ({ const Value t168910[] = {listed({listed({Value(0.0), Value(((-y_74859) - (R3_74860 * 1.9)))}), listed({Value(0.0), Value((((-y_74859) - (R3_74860 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t168909, NM(48), SITE(112508), t168910, uint32_t(3)); }); });
return undefined;
}
// function 88036
Value w12298(const Call& c) { (void)c;     Value a2_74976 = c[0]; Value b_74977 = c[1]; 
return Value(({ Value t169120 = element(a2_74976, 0.0); (num(t169120) - num(element(b_74977, 0.0))); }));
}
// function 88899
Value w12404(const Call& c) { (void)c;   const double q2_75439 = num(c.fn->held_()[0]); const Value h4_75437 = c.fn->held_()[1];  Value z_75440 = c[0]; 
return (truthy(q2_75439) ? Value(({ double t170210 = (num(get(h4_75437, NM(96), SITE(113187))) - 5.0); (t170210 - (less(z_75440, Value(40.0), 1) ? (num(z_75440) * 0.02) : 0.0)); })) : ({ Value t170211 = add(get(h4_75437, NM(95), SITE(113188)), Value(5.0)); add(t170211, Value((less(z_75440, Value(40.0), 1) ? (num(z_75440) * 0.02) : 0.0))); }));
}
// spot3 89659
Value w12446(const Call& c) { Globals& G = *now_; (void)c;     Value K_75536 = c[0]; Value Q2_75537 = c[1]; Value U2_75538 = c[2]; Value X_75539 = c[3]; Value z_75540 = c[4]; 
double m3_75541 = ({ Value t170379 = get(K_75536, NM(181), SITE(113324)); (num(t170379) / num(add(z_75540, get(K_75536, NM(285), SITE(113325))))); });
return listed({({ const Value t170380[] = {K_75536, ({ const Value t170381 = K_75536; ({ const Value t170382[] = {X_75539, z_75540}; invoke(t170381, NM(296), SITE(113326), t170382, uint32_t(2)); }); }), ({ const Value t170383 = K_75536; ({ const Value t170384[] = {add(({ const Value t170385 = Q2_75537; ({ const Value t170386[] = {X_75539}; invoke(t170385, NM(364), SITE(113327), t170386, uint32_t(1)); }); }), Value(0.3)), z_75540}; invoke(t170383, NM(297), SITE(113328), t170384, uint32_t(2)); }); }), Value(m3_75541), ({ const Value t170387 = K_75536; ({ const Value t170388[] = {get(K_75536, NM(48), SITE(113329)), Value(0.7)}; invoke(t170387, NM(233), SITE(113330), t170388, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t170380, uint32_t(5)); }), Value(m3_75541), Value(function(w12447, "", 1, {K_75536, U2_75538}, 2))});
}
// iceworks 91863
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K_75901 = c[0]; Value i_75902 = c[1]; Value T4_75903 = c[2]; 
Value P14_75904 = ({ const Value t171196[] = {K_75901, i_75902, T4_75903}; call(G.begin2_2897, undefined, t171196, uint32_t(3)); }); Value mat5_75905 = ({ const Value t171197[] = {K_75901, T4_75903}; call(G.matOf_2914, undefined, t171197, uint32_t(2)); }); const Value t171198 = K_75901; needObject(t171198); Value L3_75906 = get(t171198, NM(171), SITE(113785)); Value c2_75907 = get(t171198, NM(128), SITE(113786)); Value time_75908 = get(t171198, NM(123), SITE(113787));
{ double e_75909 = 0.0;
for (; (e_75909 < 4.0); (e_75909 = (e_75909 + 1.0))) {
{
double x_75910 = ((-26.0) + (e_75909 * 9.0)); double R3_75911 = 3.8;
(void)({ const Value t171200 = P14_75904; ({ const Value t171201[] = {Value(x_75910), Value(5.2), Value(R3_75911), ({ const Value t171202[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75905, undefined, t171202, uint32_t(1)); }), Value(true)}; invoke(t171200, NM(231), SITE(113788), t171201, uint32_t(5)); }); });
(void)({ const Value t171203 = P14_75904; ({ const Value t171204[] = {listed({listed({listed({Value((x_75910 - 3.0)), Value(0.0)}), listed({Value((x_75910 - 2.0)), Value(2.4)})}), listed({listed({Value((x_75910 + 3.0)), Value(0.0)}), listed({Value((x_75910 + 2.0)), Value(2.4)})}), listed({listed({Value((x_75910 - R3_75911)), Value(5.2)}), listed({Value((x_75910 + R3_75911)), Value(5.2)})})}), null, Value(1.0)}; invoke(t171203, NM(246), SITE(113789), t171204, uint32_t(3)); }); });
}
} }
(void)({ const Value t171205 = P14_75904; ({ const Value t171206[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t171207[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_75905, undefined, t171207, uint32_t(1)); })}; invoke(t171205, NM(82), SITE(113790), t171206, uint32_t(5)); }); });
(void)({ const Value t171208 = P14_75904; ({ const Value t171209[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t171210 = K_75901; ({ const Value t171211[] = {({ const Value t171212 = K_75901; ({ const Value t171213[] = {({ const Value t171214 = mat5_75905; ({ const Value t171215[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t171214, NM(1630), SITE(113791), t171215, uint32_t(1)); }); }), G.WARM18_2680, Value((0.8 * num(get(L3_75906, NM(203), SITE(113792)))))}; invoke(t171212, NM(234), SITE(113793), t171213, uint32_t(3)); }); })}; invoke(t171210, NM(233), SITE(113794), t171211, uint32_t(1)); }); })}; invoke(t171208, NM(82), SITE(113795), t171209, uint32_t(5)); }); });
(void)({ const Value t171216 = P14_75904; ({ const Value t171217[] = {f3353(P14_75904, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t171216, NM(246), SITE(113796), t171217, uint32_t(3)); }); });
(void)({ const Value t171218 = P14_75904; ({ const Value t171219[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t171220[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_75905, undefined, t171220, uint32_t(1)); }), Value(1.8)}; invoke(t171218, NM(246), SITE(113797), t171219, uint32_t(3)); }); });
(void)({ const Value t171221 = P14_75904; ({ const Value t171222[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t171223[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_75905, undefined, t171223, uint32_t(1)); })}; invoke(t171221, NM(481), SITE(113798), t171222, uint32_t(2)); }); });
{ double e_75912 = 0.0;
for (; (e_75912 < 6.0); (e_75912 = (e_75912 + 1.0))) {
{
double u_75913 = Jmod(({ double t171225 = (num(time_75908) * 0.12); (t171225 + (e_75912 / 6.0)); }), 1.0);
(void)({ const Value t171226 = P14_75904; ({ const Value t171227[] = {({ const Value t171228[] = {Value((-40.0)), Value(12.0), Value(u_75913)}; call(G.mix3_221, undefined, t171228, uint32_t(3)); }), ({ const Value t171229[] = {Value(3.4), Value(8.8), Value(u_75913)}; call(G.mix3_221, undefined, t171229, uint32_t(3)); }), Value(0.5), ({ const Value t171230[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_75905, undefined, t171230, uint32_t(1)); }), Value(false)}; invoke(t171226, NM(231), SITE(113799), t171227, uint32_t(5)); }); });
}
} }
(void)({ const Value t171231[] = {K_75901, P14_75904, Value(32.0), Value(25.6)}; call(G.blinker_2915, undefined, t171231, uint32_t(4)); });
if (less(get(L3_75906, NM(203), SITE(113800)), Value(0.02), 1)) {
for (Walk t171232(listed({Value((-10.0)), Value(20.0)})); t171232.next();) { Value x_75914 = t171232.now();
(void)({ const Value t171233[] = {K_75901, ({ const Value t171234 = P14_75904; ({ const Value t171235[] = {x_75914}; invoke(t171234, NM(83), SITE(113801), t171235, uint32_t(1)); }); }), ({ const Value t171236 = P14_75904; ({ const Value t171237[] = {Value(6.0)}; invoke(t171236, NM(241), SITE(113802), t171237, uint32_t(1)); }); }), Value((18.0 * num(get(P14_75904, NM(235), SITE(113803))))), G.COOL2_2681, Value((0.3 * num(get(L3_75906, NM(203), SITE(113804)))))}; call(G.glow2_2239, undefined, t171233, uint32_t(6)); });
}
}
(void)({ const double t171238 = 1.0; set(c2_75907, NM(45), Value(t171238), SITE(113805)); t171238; });
return undefined;
}
// function 92715
Value w12598(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76273 = c.fn->held_()[0];  Value a2_76282 = c[0]; 
return ({ const Value t172379 = K_76273; ({ const Value t172380[] = {G.BLACK19_2888, a2_76282}; invoke(t172379, NM(233), SITE(114482), t172380, uint32_t(2)); }); });
}
// function 93614
Value w12658(const Call& c) { (void)c;     Value s2_76667 = c[0]; 
return f3374(add(s2_76667, Value(60.0)), 1.05);
}
// pen6 93926
Value w12678(const Call& c) { Globals& G = *now_; (void)c;     Value K_76737 = c[0]; Value x_76738 = c[1]; Value y_76739 = c[2]; Value m3_76740 = c[3]; Value ink_76741 = c[4]; Value dir_76742 = c[5]; 
Value P14_76743 = ({ const Value t173509[] = {K_76737, x_76738, y_76739, m3_76740, ({ const Value t173512 = ink_76741; !t173512.none() ? t173512 : ({ const Value t173510 = K_76737; ({ const Value t173511[] = {get(K_76737, NM(48), SITE(115153)), Value(0.6)}; invoke(t173510, NM(233), SITE(115154), t173511, uint32_t(2)); }); }); }), dir_76742}; call(G.pen5_2238, undefined, t173509, uint32_t(6)); });
(void)({ const Value t173513 = Value(function(w12679, "", 5, {m3_76740, K_76737, P14_76743}, 2)); set(P14_76743, NM(37), t173513, SITE(115155)); t173513; });
return P14_76743;
}
// at14 96316
Value f12831(double e_77512, Value z_77513, Value i_77503, Value x02_77504, Value x12_77505, double n3_77510, Value K_77502) { Globals& G = *now_; 
Value X_77514 = ({ Value t174782 = get(i_77503, NM(77), SITE(115727)); add(t174782, ({ const Value t174781[] = {x02_77504, x12_77505, Value((e_77512 / n3_77510))}; call(G.mix3_221, undefined, t174781, uint32_t(3)); })); });
return listed({({ const Value t174783 = K_77502; ({ const Value t174784[] = {X_77514, z_77513}; invoke(t174783, NM(296), SITE(115728), t174784, uint32_t(2)); }); }), add(({ const Value t174785 = K_77502; ({ const Value t174786[] = {(less(z_77513, Value(52.0), 0) ? ({ const Value t174787 = get(K_77502, NM(119), SITE(115729)); ({ const Value t174788[] = {X_77514}; invoke(t174787, NM(40), SITE(115730), t174788, uint32_t(1)); }); }) : ({ const Value t174789 = get(K_77502, NM(78), SITE(115731)); ({ const Value t174790[] = {X_77514, z_77513}; invoke(t174789, NM(53), SITE(115732), t174790, uint32_t(2)); }); })), z_77513}; invoke(t174785, NM(297), SITE(115733), t174786, uint32_t(2)); }); }), Value(1.0))});
}
// oysterrafts 97551
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value K_78009 = c[0]; Value i_78010 = c[1]; Value T4_78011 = c[2]; 
{ double e_78014 = 0.0;
for (; (e_78014 < 5.0); (e_78014 = (e_78014 + 1.0))) {
for (Walk t176165(listed({Value(0.0), Value(1.0)})); t176165.next();) { Value k_78015 = t176165.now();
{
Value z2_78016 = ({ Value t176166 = get(i_78010, NM(108), SITE(116448)); add(t176166, Value((16.0 * num(k_78015)))); }); Value P15_78017 = ({ const Value t176167[] = {K_78009, ({ const Value t176168 = K_78009; ({ const Value t176169[] = {Value(({ double t176171 = ({ double t176170 = (num(get(i_78010, NM(77), SITE(116449))) - 60.0); (t176170 + (e_78014 * 27.0)); }); (t176171 + (num(k_78015) * 12.0)); })), z2_78016}; invoke(t176168, NM(296), SITE(116450), t176169, uint32_t(2)); }); }), Value((num(({ const Value t176172 = K_78009; ({ const Value t176173[] = {Value(0.0), z2_78016}; invoke(t176172, NM(297), SITE(116451), t176173, uint32_t(2)); }); })) - 0.1)), Value(({ Value t176174 = get(K_78009, NM(181), SITE(116452)); (num(t176174) / num(add(z2_78016, get(K_78009, NM(285), SITE(116453))))); })), get(T4_78011, NM(48), SITE(116454))}; call(G.pen6_2953, undefined, t176167, uint32_t(5)); });
(void)({ const Value t176175 = P15_78017; ({ const Value t176176[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t176177 = T4_78011; ({ const Value t176178[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t176177, NM(240), SITE(116455), t176178, uint32_t(1)); }); })}; invoke(t176175, NM(82), SITE(116456), t176176, uint32_t(5)); }); });
(void)({ const Value t176179 = P15_78017; ({ const Value t176180[] = {({ const Value t176181 = global(NM(154), SITE(116457)); ({ const Value t176182[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12893, "", 2, {}, 2))}; invoke(t176181, NM(100), SITE(116458), t176182, uint32_t(2)); }); }), ({ const Value t176183 = T4_78011; ({ const Value t176184[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t176183, NM(240), SITE(116459), t176184, uint32_t(1)); }); }), Value(1.0)}; invoke(t176179, NM(246), SITE(116460), t176180, uint32_t(3)); }); });
}
}
} }
double z_78012 = (num(get(i_78010, NM(108), SITE(116461))) - 6.0); Value P14_78013 = ({ const Value t176185[] = {K_78009, ({ const Value t176186 = K_78009; ({ const Value t176187[] = {add(get(i_78010, NM(77), SITE(116462)), Value(8.0)), Value(z_78012)}; invoke(t176186, NM(296), SITE(116463), t176187, uint32_t(2)); }); }), ({ const Value t176188 = K_78009; ({ const Value t176189[] = {Value(0.0), Value(z_78012)}; invoke(t176188, NM(297), SITE(116464), t176189, uint32_t(2)); }); }), Value(({ Value t176190 = get(K_78009, NM(181), SITE(116465)); (num(t176190) / num(add(Value(z_78012), get(K_78009, NM(285), SITE(116466))))); })), get(T4_78011, NM(48), SITE(116467))}; call(G.pen6_2953, undefined, t176185, uint32_t(5)); });
(void)({ const Value t176191[] = {K_78009, P14_78013, get(i_78010, NM(106), SITE(116468)), get(T4_78011, NM(240), SITE(116469))}; call(G.boat3_3089, undefined, t176191, uint32_t(4)); });
if (less(get(get(K_78009, NM(171), SITE(116470)), NM(263), SITE(116471)), Value(0.3), 1)) {
(void)get(K_78009, NM(125), SITE(116472));
}
return undefined;
}
// busstop 98289
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value K_78458 = c[0]; Value q2_78459 = c[1]; Value T4_78460 = c[2]; 
Value P14_78461 = ({ const Value t177392[] = {K_78458, T4_78460}; call(G.at7_3108, undefined, t177392, uint32_t(2)); }); Value f3_78462 = ({ const Value t177393[] = {K_78458}; call(G.near6_2235, undefined, t177393, uint32_t(1)); }); bool hut8_78463 = (less(({ const Value t177394 = T4_78460; ({ const Value t177395[] = {Value(1.0)}; invoke(t177394, NM(126), SITE(117084), t177395, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_78459, NM(108), SITE(117085)), Value(52.0), 0));
(void)({ const Value t177396 = P14_78461; ({ const Value t177397[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t177398[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78462, undefined, t177398, uint32_t(1)); })}; invoke(t177396, NM(245), SITE(117086), t177397, uint32_t(2)); }); });
(void)({ const Value t177399 = P14_78461; ({ const Value t177400[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t177401[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_78462, undefined, t177401, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78461, NM(235), SITE(117087))))))}; invoke(t177399, NM(246), SITE(117088), t177400, uint32_t(3)); }); });
(void)({ const Value t177402 = P14_78461; ({ const Value t177403[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t177404[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_78462, undefined, t177404, uint32_t(1)); })}; invoke(t177402, NM(231), SITE(117089), t177403, uint32_t(4)); }); });
(void)({ const Value t177405 = P14_78461; ({ const Value t177406[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t177407[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_78462, undefined, t177407, uint32_t(1)); }), Value(false)}; invoke(t177405, NM(231), SITE(117090), t177406, uint32_t(5)); }); });
(void)({ const Value t177408 = P14_78461; ({ const Value t177409[] = {TX(8619), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t177410[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78462, undefined, t177410, uint32_t(1)); })}; invoke(t177408, NM(37), SITE(117091), t177409, uint32_t(5)); }); });
(void)({ const Value t177411 = P14_78461; ({ const Value t177412[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t177413[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_78462, undefined, t177413, uint32_t(1)); })}; invoke(t177411, NM(82), SITE(117092), t177412, uint32_t(5)); }); });
if (hut8_78463) {
{
(void)({ const Value t177414 = P14_78461; ({ const Value t177415[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t177416[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_78462, undefined, t177416, uint32_t(1)); })}; invoke(t177414, NM(82), SITE(117093), t177415, uint32_t(5)); }); });
(void)({ const Value t177417 = P14_78461; ({ const Value t177418[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t177419[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_78462, undefined, t177419, uint32_t(1)); }), Value(false)}; invoke(t177417, NM(82), SITE(117094), t177418, uint32_t(6)); }); });
(void)({ const Value t177420 = P14_78461; ({ const Value t177421[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t177422[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78462, undefined, t177422, uint32_t(1)); })}; invoke(t177420, NM(82), SITE(117095), t177421, uint32_t(5)); }); });
(void)({ const Value t177423 = P14_78461; ({ const Value t177424[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t177425[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_78462, undefined, t177425, uint32_t(1)); })}; invoke(t177423, NM(245), SITE(117096), t177424, uint32_t(2)); }); });
}
} else {
(void)({ const Value t177426 = P14_78461; ({ const Value t177427[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t177428[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_78462, undefined, t177428, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_78461, NM(235), SITE(117097))))))}; invoke(t177426, NM(246), SITE(117098), t177427, uint32_t(3)); }); });
}
Value t_78464 = ({ const Value t177429[] = {K_78458}; call(G.hourOf_2951, undefined, t177429, uint32_t(1)); });
if (((less(t_78464, Value(5.5), 1) && less(t_78464, Value(22.0), 0)) && less(({ const Value t177430 = T4_78460; ({ const Value t177431[] = {Value(2.0)}; invoke(t177430, NM(126), SITE(117099), t177431, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t177432 = K_78458; ({ const Value t177433[] = {add(get(q2_78459, NM(77), SITE(117100)), Value(0.4)), Value((num(get(q2_78459, NM(108), SITE(117101))) - 0.1)), ({ Obj* t177434 = object(3); copyInto(t177434, ({ const Value t177435 = K_78458; ({ const Value t177436[] = {get(q2_78459, NM(110), SITE(117102))}; invoke(t177435, NM(353), SITE(117103), t177436, uint32_t(1)); }); })); t177434->put(NM(113), TX(866)); t177434->put(NM(114), Value((-1.0))); Value{t177434}; })}; invoke(t177432, NM(125), SITE(117104), t177433, uint32_t(3)); }); });
}
return undefined;
}
// kiosk 98636
Value w13000(const Call& c) { Globals& G = *now_; (void)c;     Value K_78726 = c[0]; Value q2_78727 = c[1]; Value T4_78728 = c[2]; 
(void)({ const Value t178199[] = {K_78726, ({ const Value t178200[] = {K_78726, T4_78728}; call(G.at7_3108, undefined, t178200, uint32_t(2)); }), Value(3.0), TX(8652), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_78727, NM(110), SITE(117562))}; call(G.stand4_3115, undefined, t178199, uint32_t(7)); });
return undefined;
}
// ama 98922
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value K_78930 = c[0]; Value q2_78931 = c[1]; Value T4_78932 = c[2]; 
Value P14_78933 = ({ const Value t178863[] = {K_78930, T4_78932}; call(G.at7_3108, undefined, t178863, uint32_t(2)); }); Value f3_78934 = ({ const Value t178864[] = {K_78930}; call(G.near6_2235, undefined, t178864, uint32_t(1)); });
(void)({ const Value t178865 = T4_78932; ({ const Value t178866[] = {get(T4_78932, NM(7), SITE(117981)), get(T4_78932, NM(8), SITE(117982)), Value(2.0)}; invoke(t178865, NM(315), SITE(117983), t178866, uint32_t(3)); }); });
(void)({ const Value t178867[] = {K_78930, P14_78933, Value(0.0), get(q2_78931, NM(110), SITE(117984))}; call(G.fire3_3094, undefined, t178867, uint32_t(4)); });
for (Walk t178868(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t178868.next();) { const Value t178869 = listOf(t178868.now()); Value a2_78935 = element(t178869, 0.0); Value d_78936 = element(t178869, 1.0);
(void)({ const Value t178870 = K_78930; ({ const Value t178871[] = {add(get(q2_78931, NM(77), SITE(117985)), a2_78935), get(q2_78931, NM(108), SITE(117986)), ({ Obj* t178872 = object(7); copyInto(t178872, ({ const Value t178873 = K_78930; ({ const Value t178874[] = {Value(double(i32(num(({ Value t178875 = get(q2_78931, NM(110), SITE(117987)); add(t178875, Value((num(a2_78935) * 10.0))); }))) | i32(0.0)))}; invoke(t178873, NM(353), SITE(117988), t178874, uint32_t(1)); }); })); t178872->put(NM(130), TX(7878)); t178872->put(NM(131), TX(7878)); t178872->put(NM(132), TX(7878)); t178872->put(NM(113), TX(866)); t178872->put(NM(538), TX(928)); t178872->put(NM(114), d_78936); Value{t178872}; })}; invoke(t178870, NM(125), SITE(117989), t178871, uint32_t(3)); }); });
}
(void)({ const Value t178876 = P14_78933; ({ const Value t178877[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t178878[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_78934, undefined, t178878, uint32_t(1)); })}; invoke(t178876, NM(82), SITE(117990), t178877, uint32_t(5)); }); });
(void)({ const Value t178879 = P14_78933; ({ const Value t178880[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t178881[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_78934, undefined, t178881, uint32_t(1)); })}; invoke(t178879, NM(231), SITE(117991), t178880, uint32_t(4)); }); });
(void)({ const Value t178882[] = {K_78930, P14_78933, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_78931, NM(110), SITE(117992)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3011, undefined, t178882, uint32_t(9)); });
return undefined;
}
// plain7 99615
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value X_79277 = c[0]; Value z_79278 = c[1]; Value base10_79279 = c[2]; Value k_79280 = c[3]; Value sd_79281 = c[4]; 
Value n3_79282 = ({ const Value t179704[] = {sd_79281, k_79280, X_79277, Value(((num(z_79278) * 0.42) + 230.0)), Value(((num(z_79278) * 0.15) + 70.0)), Value(((num(z_79278) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179704, uint32_t(6)); }); double low9_79283 = ({ double t179705 = (num(base10_79279) - 0.8); (t179705 + ((Jmin(num(z_79278), 900.0) * 0.001) * num(n3_79282))); });
if (less(z_79278, Value(1500.0), 0)) {
return Value(low9_79283);
}
Value on13_79284 = ({ const Value t179706[] = {({ const Value t179707[] = {sd_79281, add(k_79280, Value(160.0)), Value((num(X_79277) / 11000.0))}; call(G.noise_225, undefined, t179707, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_223, undefined, t179706, uint32_t(3)); });
return Value((low9_79283 + ({ double t179710 = (num(on13_79284) * (less(z_79278, Value(2500.0), 0) ? 60.0 : (less(z_79278, Value(5000.0), 0) ? 230.0 : (less(z_79278, Value(9000.0), 0) ? 480.0 : (less(z_79278, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t179710 * ({ double t179709 = (0.2 + (1.0 * num(({ const Value t179708[] = {sd_79281, add(k_79280, Value(100.0)), X_79277, Value(((num(z_79278) * 0.24) + 500.0))}; call(G.ribs2_3158, undefined, t179708, uint32_t(4)); })))); (t179709 + (0.16 * num(n3_79282))); })); })));
}
// species 99792
Value w13123(const Call& c) { (void)c;     Value r_79376 = c[0]; 
return (less(r_79376, Value(0.55), 0) ? listed({TX(2254), Value(5.0), Value(9.0)}) : (less(r_79376, Value(0.8), 0) ? listed({TX(2261), Value(6.0), Value(10.0)}) : listed({TX(2313), Value(5.0), Value(7.0)})));
}
// species 99933
Value w13126(const Call& c) { (void)c;     Value r_79379 = c[0]; 
return (less(r_79379, Value(0.36), 0) ? listed({TX(2330), Value(10.0), Value(18.0)}) : (less(r_79379, Value(0.56), 0) ? listed({TX(8545), Value(8.0), Value(13.0)}) : (less(r_79379, Value(0.74), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79379, Value(0.88), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : listed({TX(8544), Value(6.0), Value(11.0)})))));
}
// sh3 101603
Value f13254(Value c3_79982, double k_79983) { 
return ({ const Value t180834 = c3_79982; ({ const Value t180835[] = {Value(function(w13255, "", 1, {Value(k_79983)}, 2))}; invoke(t180834, NM(16), SITE(119212), t180835, uint32_t(1)); }); });
}
// side7 101604
Value f13256(Value u0_79985, Value u1_79986, double y02_79987, double y12_79988, double w2_79989, Value c3_79990, double k_79991, double e_79992, Value L3_79952, double near13_79960, Value m3_79957, Value U2_79955, Value V3_79956) { if (missing(k_79991)) k_79991 = 3.0; if (missing(e_79992)) e_79992 = 0.0; 
return ({ const Value t180836 = L3_79952; ({ const Value t180837[] = {f13253(u0_79985, Value(y02_79987), Value((near13_79960 * (w2_79989 + e_79992))), m3_79957, U2_79955, V3_79956), f13253(u1_79986, Value(y02_79987), Value((near13_79960 * (w2_79989 + e_79992))), m3_79957, U2_79955, V3_79956), f13253(u1_79986, Value(y12_79988), Value((near13_79960 * (w2_79989 + e_79992))), m3_79957, U2_79955, V3_79956), f13253(u0_79985, Value(y12_79988), Value((near13_79960 * (w2_79989 + e_79992))), m3_79957, U2_79955, V3_79956), c3_79990, Value(k_79991)}; invoke(t180836, NM(1625), SITE(119213), t180837, uint32_t(6)); }); });
}
// tyres 103423
Value w13353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80644 = c[0]; Value d_80645 = c[1]; Value t181972 = c[2]; if (t181972.undef()) t181972 = Value(4.0); Value n3_80646 = t181972; 
(void)({ const Value t181973 = self; ({ const Value t181974[] = {X_80644, d_80645}; invoke(t181973, NM(53), SITE(119781), t181974, uint32_t(2)); }); });
{ double i_80647 = 0.0;
for (; less(Value(i_80647), n3_80646, 0); (i_80647 = (i_80647 + 1.0))) {
(void)({ const Value t181976 = self; ({ const Value t181977[] = {X_80644, add(X_80644, Value(0.62)), d_80645, add(d_80645, Value(0.62)), Value((i_80647 * 0.21)), Value(((i_80647 * 0.21) + 0.19)), ({ const Value t181978[] = {get(G.C2_3305, NM(750), SITE(119782)), Value((1.0 + (0.25 * double(i32(i_80647) & i32(1.0)))))}; call(G.dim6_3304, undefined, t181978, uint32_t(2)); })}; invoke(t181976, NM(82), SITE(119783), t181977, uint32_t(7)); }); });
} }
return undefined;
}
// function 106072
Value w13585(const Call& c) { (void)c;     Value i_81849 = c[0]; 
return Value((equal(get(i_81849, NM(56), SITE(121444)), TX(40)) || (equal(get(i_81849, NM(56), SITE(121445)), TX(41)) && ({ Value t184917 = get(i_81849, NM(106), SITE(121446)); !equal(t184917, ({ 0.0; undefined; })); }))));
}
// function 106366
Value w13655(const Call& c) { (void)c;   Box* s2_82282 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_82284 = c[0]; 
return Value((({ Value t185371 = s2_82282->v; less(t185371, Value((num(get(e_82284, NM(95), SITE(121675))) - 2.0)), 1); }) && ({ Value t185372 = s2_82282->v; less(t185372, add(get(e_82284, NM(96), SITE(121676)), Value(2.0)), 0); })));
}
// work 106575
Value w13732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82623 = c[0]; Value s2_82624 = c[1]; Value budget_82625 = c[2]; 
Value t0_82626 = ({ const Value t185758 = global(NM(1028), SITE(121962)); invoke(t185758, NM(939), SITE(121963), nullptr, uint32_t(0)); });
double n3_82628 = 0.0;
if ((({ Value t185759 = get(self, NM(102), SITE(121964)); equal(t185759, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t185761 = get(self, NM(102), SITE(121965)); (num(t185761) - num(({ const Value t185760 = get(get(self, NM(121), SITE(121966)), NM(102), SITE(121967)); !t185760.none() ? t185760 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t185763 = ({ const Value t185762 = get(get(self, NM(121), SITE(121968)), NM(102), SITE(121969)); !t185762.none() ? t185762 : Value(13.0); }); set(self, NM(102), t185763, SITE(121970)); t185763; });
for (Walk t185764(({ const Value t185765 = get(self, NM(2576), SITE(121971)); invoke(t185765, NM(1296), SITE(121972), nullptr, uint32_t(0)); })); t185764.next();) { Value A3_82630 = t185764.now();
(void)({ const Value t185766 = A3_82630; invoke(t185766, NM(91), SITE(121973), nullptr, uint32_t(0)); });
}
}
}
Value l_82629 = ({ const Value t185769 = ({ Arr* t185767 = array(1); spread(t185767, ({ const Value t185768 = get(self, NM(2576), SITE(121974)); invoke(t185768, NM(1296), SITE(121975), nullptr, uint32_t(0)); })); Value{t185767}; }); ({ const Value t185770[] = {Value(function(w13734, "", 2, {s2_82624}, 2))}; invoke(t185769, NM(67), SITE(121976), t185770, uint32_t(1)); }); });
for (Walk t185771(l_82629); t185771.next();) { Value A3_82633 = t185771.now();
while ((!truthy(get(A3_82633, NM(1878), SITE(121977))) && f13733(t0_82626, budget_82625))) {
{
(void)({ const Value t185772 = A3_82633; invoke(t185772, NM(397), SITE(121978), nullptr, uint32_t(0)); });
(n3_82628 = (n3_82628 + 1.0));
}
}
}
for (Walk t185773(listed({get(sc_82623, NM(197), SITE(121979)), get(sc_82623, NM(299), SITE(121980))})); t185773.next();) { Value map_82634 = t185773.now();
for (Walk t185774(({ const Value t185775 = map_82634; invoke(t185775, NM(1296), SITE(121981), nullptr, uint32_t(0)); })); t185774.next();) { Value q2_82635 = t185774.now();
for (Walk t185776(get(q2_82635, NM(440), SITE(121982))); t185776.next();) { Value i_82636 = t185776.now();
if ((!truthy(get(i_82636, NM(860), SITE(121983))) && f13733(t0_82626, budget_82625))) {
{
if (truthy(({ const bool t185777 = equal(get(i_82636, NM(56), SITE(121984)), TX(2681)); !t185777 ? Value(t185777) : get(get(i_82636, NM(1385), SITE(121985)), NM(1878), SITE(121986)); }))) {
{
(void)({ const bool t185778 = true; set(i_82636, NM(860), Value(t185778), SITE(121987)); t185778; });
Value v_82637 = ({ const Value t185779 = get(i_82636, NM(1385), SITE(121988)); ({ const Value t185780[] = {sc_82623, q2_82635, i_82636}; invoke(t185779, NM(1732), SITE(121989), t185780, uint32_t(3)); }); });
if (truthy(lengthOf(v_82637, SITE(121990)))) {
{
(void)({ const Value t185781 = made(SHAPE(1981), {get(get(i_82636, NM(1385), SITE(121991)), NM(122), SITE(121992)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w13735, "free", 0, {}, 0))}); set(i_82636, NM(1728), t185781, SITE(121993)); t185781; });
(void)({ const Value t185785 = ({ const Value t185782 = get(self, NM(312), SITE(121994)); ({ const Value t185783[] = {TX(8500), ({ const Value t185784[] = {v_82637}; construct(global(NM(510), SITE(121995)), t185784, uint32_t(1)); })}; invoke(t185782, NM(1732), SITE(121996), t185783, uint32_t(2)); }); }); set(i_82636, NM(235), t185785, SITE(121997)); t185785; });
}
}
(n3_82628 = (n3_82628 + 1.0));
}
} else {
if ((equal(get(i_82636, NM(56), SITE(121998)), TX(2729)) && equal(map_82634, get(sc_82623, NM(197), SITE(121999))))) {
{
(void)({ const Value t185786 = self; ({ const Value t185787[] = {sc_82623, q2_82635, i_82636}; invoke(t185786, NM(1500), SITE(122000), t185787, uint32_t(3)); }); });
(n3_82628 = (n3_82628 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t185788(l_82629); t185788.next();) { Value A3_82638 = t185788.now();
while (truthy(({ const Value t185793 = ({ const Value t185792 = get(A3_82638, NM(1878), SITE(122001)); !truthy(t185792) ? t185792 : ({ Value t185790; t185790 = ({ const Value t185791 = get(A3_82638, NM(1636), SITE(122002)); if (t185791.none()) goto L185789; lengthOf(t185791, SITE(122003)); }); L185789: t185790; }); }); !truthy(t185793) ? t185793 : Value(f13733(t0_82626, budget_82625)); }))) {
{
(void)({ const Value t185794 = A3_82638; invoke(t185794, NM(3145), SITE(122004), nullptr, uint32_t(0)); });
(n3_82628 = (n3_82628 + 1.0));
}
}
}
return Value(n3_82628);
}
// sheet4 108017
Value w13823(const Call& c) { Globals& G = *now_; (void)c;     Value w_83048 = c[0]; Value h4_83049 = c[1]; 
double W8_83050 = Jmax(64.0, (std::ceil((num(w_83048) / 64.0)) * 64.0)); double H6_83051 = Jmax(64.0, (std::ceil((num(h4_83049) / 64.0)) * 64.0)); double k_83052 = ((W8_83050 * 4096.0) + H6_83051);
Value c2_83053 = ({ const Value t186489 = G.scratch_3434; ({ const Value t186490[] = {Value(k_83052)}; invoke(t186489, NM(176), SITE(122645), t186490, uint32_t(1)); }); });
if (!truthy(c2_83053)) {
{
Value e_83054 = ({ const Value t186491 = global(NM(5), SITE(122646)); ({ const Value t186492[] = {TX(18)}; invoke(t186491, NM(39), SITE(122647), t186492, uint32_t(1)); }); });
(void)({ const double t186493 = W8_83050; set(e_83054, NM(27), Value(t186493), SITE(122648)); t186493; });
(void)({ const double t186494 = H6_83051; set(e_83054, NM(40), Value(t186494), SITE(122649)); t186494; });
(void)({ const Value t186495 = G.scratch_3434; ({ const Value t186496[] = {Value(k_83052), (c2_83053 = ({ const Value t186497 = e_83054; ({ const Value t186498[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t186497, NM(41), SITE(122650), t186498, uint32_t(2)); }); }))}; invoke(t186495, NM(179), SITE(122651), t186496, uint32_t(2)); }); });
}
}
return c2_83053;
}
// call 108471
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83092 = c[0]; Value phase2_83093 = c[1]; 
return (less(phase2_83093, Value(1.0), 3) ? TX(2448) : (less(pos_83092, Value(G.WIDE9_3446), 3) ? TX(662) : (less(pos_83092, Value((-G.EARLY_3447)), 3) ? TX(2447) : (less(pos_83092, Value((-1.5)), 1) ? TX(678) : TX(1348)))));
}
// step 108488
Value w13865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_83094 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_83100 = c[0]; Value pos_83101 = c[1]; Value phase2_83102 = c[2]; 
if ((less(pos_83101, Value((num(get(self, NM(1200), SITE(122717))) - 3.0)), 0) || less(phase2_83102, get(self, NM(2645), SITE(122718)), 0))) {
(void)({ const Value t186565 = self; invoke(t186565, NM(918), SITE(122719), nullptr, uint32_t(0)); });
}
(void)({ const Value t186566 = pos_83101; set(self, NM(1200), t186566, SITE(122720)); t186566; });
(void)({ const Value t186567 = phase2_83102; set(self, NM(2645), t186567, SITE(122721)); t186567; });
(void)({ const Value t186568 = self; const Value t186570 = get(t186568, NM(122), SITE(122722)); const Value t186571 = add(t186570, dt_83100); set(t186568, NM(122), t186571, SITE(122723)); t186571; });
Value what_83103 = ({ const Value t186573 = ({ const Value t186572[] = {pos_83101, phase2_83102}; call(G.call_3451, undefined, t186572, uint32_t(2)); }); set(self, NM(85), t186573, SITE(122724)); t186573; }); Value Q2_83105 = ({ const Value t186574 = _Helper_83094->v; ({ const Value t186575[] = {what_83103, get(self, NM(122), SITE(122725)), pos_83101}; invoke(t186574, NM(499), SITE(122726), t186575, uint32_t(3)); }); }); Value P14_83106 = ({ const Value t186577 = self; Value t186576 = get(t186577, NM(633), SITE(122727)); if (!truthy(t186576)) { t186576 = Q2_83105; set(t186577, NM(633), t186576, SITE(122728)); } t186576; });
(void)({ const Value t186578 = get(Q2_83105, NM(181), SITE(122729)); set(self, NM(181), t186578, SITE(122730)); t186578; });
(void)({ const Value t186584 = made(SHAPE(1990), {({ const Value t186579 = listed({Value(0.0), Value(1.0)}); ({ const Value t186580[] = {Value(function(w13867, "", 1, {P14_83106, Q2_83105, dt_83100}, 2))}; invoke(t186579, NM(16), SITE(122731), t186580, uint32_t(1)); }); }), ({ const Value t186581 = listed({Value(0.0), Value(1.0)}); ({ const Value t186582[] = {Value(function(w13868, "", 1, {P14_83106, Q2_83105, dt_83100}, 2))}; invoke(t186581, NM(16), SITE(122732), t186582, uint32_t(1)); }); }), ({ const Value t186583[] = {get(P14_83106, NM(217), SITE(122733)), get(Q2_83105, NM(217), SITE(122734)), Value(f13866(8.0, dt_83100))}; call(G.mix8_3442, undefined, t186583, uint32_t(3)); })}); set(self, NM(633), t186584, SITE(122735)); t186584; });
bool flee_83107 = less(pos_83101, Value((num(get(self, NM(77), SITE(122736))) - 1.9)), 1); double so_83108 = ((equal(what_83103, TX(2448)) || flee_83107) ? 2.75 : 1.5); double ss_83109 = Jmax(3.4, num(add(pos_83101, Value(2.9)))); Value mo_83110 = ({ const Value t186585[] = {Value((so_83108 - num(get(self, NM(112), SITE(122737))))), Value(((-1.5) * num(dt_83100))), Value(((flee_83107 ? 3.4 : 1.5) * num(dt_83100)))}; call(G.clamp12_3441, undefined, t186585, uint32_t(3)); }); Value ms_83111 = ({ const Value t186586[] = {Value((ss_83109 - num(get(self, NM(77), SITE(122738))))), Value(((-1.2) * num(dt_83100))), Value((1.8 * num(dt_83100)))}; call(G.clamp12_3441, undefined, t186586, uint32_t(3)); });
(void)({ const Value t186587 = self; const Value t186589 = get(t186587, NM(112), SITE(122739)); const Value t186590 = add(t186589, mo_83110); set(t186587, NM(112), t186590, SITE(122740)); t186590; });
(void)({ const Value t186591 = self; const Value t186593 = get(t186591, NM(77), SITE(122741)); const Value t186594 = add(t186593, ms_83111); set(t186591, NM(77), t186594, SITE(122742)); t186594; });
(void)({ const Value t186597 = (((std::fabs(num(mo_83110)) + std::fabs(num(ms_83111))) > (0.3 * num(dt_83100))) ? ({ Value t186596 = ({ const Value t186595 = get(self, NM(111), SITE(122743)); truthy(t186595) ? t186595 : Value(0.0); }); add(t186596, Value((num(dt_83100) * 8.5))); }) : Value(0.0)); set(self, NM(111), t186597, SITE(122744)); t186597; });
(void)({ const bool t186598 = (std::fabs(num(mo_83110)) > (0.3 * num(dt_83100))); set(self, NM(84), Value(t186598), SITE(122745)); t186598; });
return undefined;
}
// where 109180
Value w13896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83259 = c[0]; 
Value f3_83260 = get(get(self, NM(1976), SITE(123008)), NM(100), SITE(123009)); double a2_83261 = (less(f3_83260, Value(0.0), 1) ? ({ double t187051 = G.ER_3488; (t187051 + G.OUT3_3490); }) : ({ double t187052 = G.EL_3487; (t187052 - G.OUT3_3490); }));
return Value((a2_83261 - (num(f3_83260) * num(({ const Value t187053 = self; ({ const Value t187054[] = {q2_83259}; invoke(t187053, NM(479), SITE(123010), t187054, uint32_t(1)); }); })))));
}
// function 110726
Value w13999(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value M7_83635 = c.fn->held_()[0]; const Value w_83624 = c.fn->held_()[1]; const Value D9_83622 = c.fn->held_()[2]; const Value side7_83687 = c.fn->held_()[3]; const Value lines4_83650 = c.fn->held_()[4]; const Value at14_83649 = c.fn->held_()[5]; const Value seen2_83651 = c.fn->held_()[6]; const Value oy_83629 = c.fn->held_()[7];  Value p_83689 = c[0]; 
Value l_83690 = Value(array()); Value cut3_83691 = (truthy(M7_83635) ? null : ({ const Value t188204[] = {w_83624, get(p_83689, NM(77), SITE(124051))}; call(G.front4_3257, undefined, t188204, uint32_t(2)); })); Value dale_83692 = ({ const Value t188205[] = {w_83624, get(p_83689, NM(77), SITE(124052))}; call(G.at8_3282, undefined, t188205, uint32_t(2)); });
for (Walk t188206(D9_83622); t188206.next();) { Value d0_83693 = t188206.now();
{
Value d_83694 = ((equal(d0_83693, Value(1.7)) && !equal(cut3_83691, null)) ? ({ const Value t188207[] = {cut3_83691}; call(G.wing_3256, undefined, t188207, uint32_t(1)); }) : d0_83693);
Value e_83695 = (less(side7_83687, Value(0.0), 0) ? get(p_83689, NM(1664), SITE(124053)) : get(p_83689, NM(1665), SITE(124054))); Value z_83696 = ({ const Value t188208 = self; ({ const Value t188209[] = {p_83689, Value((num(side7_83687) * num(add(e_83695, d_83694))))}; invoke(t188208, NM(3098), SITE(124055), t188209, uint32_t(2)); }); });
Value h4_83697 = ({ const Value t188210 = self; ({ const Value t188211[] = {p_83689, side7_83687, add(e_83695, d_83694), z_83696}; invoke(t188210, NM(760), SITE(124056), t188211, uint32_t(4)); }); }); Value wet7_83698 = null;
if (truthy(({ const bool t188213 = (less(d_83694, Value(0.6), 0) && !truthy(dale_83692)); !t188213 ? Value(t188213) : ({ const Value t188212 = M7_83635; truthy(t188212) ? t188212 : Value(!truthy(get(p_83689, NM(1780), SITE(124057)))); }); }))) {
(void)(h4_83697 = Value((num(get(p_83689, NM(200), SITE(124058))) - 0.02)));
}
if (({ Value t188214 = h4_83697; less(t188214, Value((num(get(p_83689, NM(200), SITE(124059))) - 890.0)), 0); })) {
(void)(h4_83697 = Value((num(get(p_83689, NM(200), SITE(124060))) - 890.0)));
}
if (less(side7_83687, Value(0.0), 0)) {
{
(void)(wet7_83698 = ({ const Value t188215 = self; ({ const Value t188216[] = {get(p_83689, NM(77), SITE(124061)), z_83696, h4_83697, Value(true)}; invoke(t188215, NM(1471), SITE(124062), t188216, uint32_t(4)); }); }));
if (truthy(({ const bool t188218 = (!equal(wet7_83698, null) && less(z_83696, Value(90.0), 0)); !t188218 ? Value(t188218) : ({ const Value t188217[] = {w_83624, get(p_83689, NM(77), SITE(124063))}; call(G.ditch_3558, undefined, t188217, uint32_t(2)); }); }))) {
(void)(wet7_83698 = null);
}
if (!equal(wet7_83698, null)) {
(void)(h4_83697 = wet7_83698);
}
}
} else {
if ((!truthy(M7_83635) && less(({ const Value t188219 = get(self, NM(78), SITE(124064)); ({ const Value t188220[] = {get(p_83689, NM(77), SITE(124065)), z_83696, Value(1.0)}; invoke(t188219, NM(306), SITE(124066), t188220, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_83698 = ({ const Value t188221 = self; ({ const Value t188222[] = {get(p_83689, NM(77), SITE(124067)), z_83696, h4_83697, Value(true)}; invoke(t188221, NM(1471), SITE(124068), t188222, uint32_t(4)); }); }));
if (!equal(wet7_83698, null)) {
(void)(h4_83697 = wet7_83698);
}
}
}
}
if (truthy(({ const Value t188223 = get(p_83689, NM(1780), SITE(124069)); !truthy(t188223) ? t188223 : M7_83635; }))) {
{
(void)(h4_83697 = ({ const Value t188224 = get(self, NM(325), SITE(124070)); ({ const Value t188225[] = {M7_83635, p_83689, z_83696, d_83694, h4_83697}; invoke(t188224, NM(1347), SITE(124071), t188225, uint32_t(5)); }); }));
(void)(wet7_83698 = null);
}
} else {
if (truthy(({ const Value t188226 = get(p_83689, NM(1780), SITE(124072)); !truthy(t188226) ? t188226 : Value(less(d_83694, Value(60.0), 0)); }))) {
(void)(wet7_83698 = null);
} else {
if (truthy(({ const Value t188227 = M7_83635; !truthy(t188227) ? t188227 : Value(less(d_83694, Value(0.4), 1)); }))) {
{
(void)(h4_83697 = ({ const Value t188228 = get(self, NM(325), SITE(124073)); ({ const Value t188229[] = {M7_83635, p_83689, d_83694, h4_83697}; invoke(t188228, NM(380), SITE(124074), t188229, uint32_t(4)); }); }));
for (Walk t188230(get(M7_83635, NM(3132), SITE(124075))); t188230.next();) { Value q2_83700 = t188230.now();
if (({ double t188234 = ({ double t188233 = ({ Value t188231 = get(p_83689, NM(77), SITE(124076)); (num(t188231) - num(get(q2_83700, NM(1058), SITE(124077)))); }); Jhypot(t188233, ({ Value t188232 = (less(side7_83687, Value(0.0), 0) ? z_83696 : Value((63.7 - num(z_83696)))); (num(t188232) - num(get(q2_83700, NM(1621), SITE(124078)))); })); }); (t188234 < (num(get(q2_83700, NM(90), SITE(124079))) - 5.0)); })) {
(void)(h4_83697 = Value((({ Value t188235 = h4_83697; Jmin(num(t188235), num(get(p_83689, NM(200), SITE(124080)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_83699 = ((((equal(wet7_83698, null) && !truthy(get(w_83624, NM(92), SITE(124088)))) && less(z_83696, Value(78.0), 1)) && !(less(side7_83687, Value(0.0), 0) && !equal(({ const Value t188242 = self; ({ const Value t188243[] = {get(p_83689, NM(77), SITE(124089)), z_83696, h4_83697}; invoke(t188242, NM(1471), SITE(124090), t188243, uint32_t(3)); }); }), null))) ? ({ Value t188241 = ({ const Value t188236 = self; ({ const Value t188237[] = {get(p_83689, NM(77), SITE(124081)), z_83696, h4_83697, side7_83687}; invoke(t188236, NM(898), SITE(124082), t188237, uint32_t(4)); }); }); (num(t188241) * (less(side7_83687, Value(0.0), 0) ? ({ double t188240 = f13998(get(p_83689, NM(77), SITE(124083)), z_83696, seen2_83651); (t188240 * num((truthy(lengthOf(lines4_83650, SITE(124087))) ? ({ const Value t188238 = get(self, NM(1067), SITE(124084)); ({ const Value t188239[] = {lines4_83650, get(p_83689, NM(77), SITE(124085)), z_83696}; invoke(t188238, NM(276), SITE(124086), t188239, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_83699 > 0.0)) {
(void)(h4_83697 = ({ Value t188245 = h4_83697; add(t188245, Value((wo2_83699 * (6.5 + (7.0 * num(({ const Value t188244[] = {get(w_83624, NM(106), SITE(124091)), Value(78.0), Value(Jround(num(get(p_83689, NM(77), SITE(124092))))), Value(double(i32(num(z_83696)) | i32(0.0)))}; call(G.hash_224, undefined, t188244, uint32_t(4)); }))))))); }));
}
(void)({ const Value t188246 = l_83690; ({ const Value t188247[] = {made(SHAPE(2007), {({ double t188248 = (num(side7_83687) * num(add(e_83695, d_83694))); f13994(p_83689, Value(t188248), h4_83697, oy_83629); }), h4_83697, wet7_83698, z_83696, d_83694, get(p_83689, NM(77), SITE(124093)), Value(wo2_83699)})}; invoke(t188246, NM(2), SITE(124094), t188247, uint32_t(1)); }); });
if ((equal(d0_83693, Value(1.7)) && !equal(cut3_83691, null))) {
{
Value q2_83701 = element(l_83690, (num(lengthOf(l_83690, SITE(124095))) - 1.0));
(void)({ const Value t188251 = ({ Obj* t188249 = object(3); copyInto(t188249, q2_83701); t188249->put(NM(182), Value((num(get(p_83689, NM(200), SITE(124096))) - 0.04))); t188249->put(NM(221), ({ double t188250 = (num(side7_83687) * num(add(e_83695, d_83694))); f13994(p_83689, Value(t188250), Value((num(get(p_83689, NM(200), SITE(124097))) - 0.04)), oy_83629); })); Value{t188249}; }); set(q2_83701, NM(450), t188251, SITE(124098)); t188251; });
}
}
}
}
(void)({ Value t188253 = (less(side7_83687, Value(0.0), 0) ? TX(6698) : TX(8805)); ({ const Value t188252 = get(element(l_83690, 0.0), NM(182), SITE(124099)); put(p_83689, t188253, t188252); t188252; }); });
(void)({ Value t188255 = (less(side7_83687, Value(0.0), 0) ? TX(8806) : TX(8807)); ({ const bool t188254 = !equal(get(element(l_83690, 0.0), NM(488), SITE(124100)), null); put(p_83689, t188255, Value(t188254)); t188254; }); });
return l_83690;
}
// lifeOf 112136
Value w14225(const Call& c) { Globals& G = *now_; (void)c;     Value p_85054 = c[0]; 
return Value(({ Value t190703 = ({ const Value t190701[] = {Value((num(p_85054) / 0.16))}; call(G.soft7_3596, undefined, t190701, uint32_t(1)); }); (num(t190703) * num(({ const Value t190702[] = {Value(((1.0 - num(p_85054)) / 0.2))}; call(G.soft7_3596, undefined, t190702, uint32_t(1)); }))); }));
}
// draw 112458
Value w14245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85163 = c[0]; const Value t191160 = c[1]; needObject(t191160); Value yaw_85164 = get(t191160, NM(602), SITE(127156)); Value f3_85165 = get(t191160, NM(181), SITE(127157)); Value w_85166 = get(t191160, NM(4), SITE(127158)); Value h4_85167 = get(t191160, NM(182), SITE(127159)); Value yh_85168 = get(t191160, NM(612), SITE(127160)); Value t191161 = get(t191160, NM(544), SITE(127161)); if (t191161.undef()) t191161 = Value(0.0); Value roll4_85169 = t191161; Value t191162 = get(t191160, NM(553), SITE(127162)); if (t191162.undef()) t191162 = Value(0.0); Value mid5_85170 = t191162; Value hor_85171 = get(t191160, NM(274), SITE(127163)); Value t191163 = get(t191160, NM(1329), SITE(127164)); if (t191163.undef()) t191163 = Value(0.0); Value mist5_85172 = t191163; Value t191164 = get(t191160, NM(123), SITE(127165)); if (t191164.undef()) t191164 = Value(0.0); Value time_85173 = t191164; Value t191165 = get(t191160, NM(203), SITE(127166)); if (t191165.undef()) t191165 = Value(0.0); Value dark5_85174 = t191165; Value t191166 = get(t191160, NM(178), SITE(127167)); if (t191166.undef()) t191166 = Value(1.0); Value clear2_85175 = t191166; 
(void)({ const double t191167 = std::atan(((num(w_85166) / 2.0) / num(f3_85165))); set(self, NM(345), Value(t191167), SITE(127168)); t191167; });
const Value t191168 = listOf(get(self, NM(135), SITE(127169))); Value p_85176 = element(t191168, 0.0); Value q2_85177 = element(t191168, 1.0);
Value A3_85180 = ({ Value t191170; t191170 = ({ const Value t191171 = p_85176; if (t191171.none()) goto L191169; get(t191171, NM(122), SITE(127170)); }); L191169: t191170; }); Value B12_85181 = ({ Value t191173; t191173 = ({ const Value t191174 = q2_85177; if (t191174.none()) goto L191172; get(t191174, NM(122), SITE(127171)); }); L191172: t191173; });
if (!truthy(A3_85180)) {
return Value(false);
}
Value g_85182 = get(gl_85163, NM(236), SITE(127172)); Value lean5_85183 = listed({Value(std::sin(num(roll4_85169))), Value(std::cos(num(roll4_85169))), Value((num(w_85166) / num(h4_85167))), mid5_85170});
(void)({ const Value t191175 = g_85182; ({ const Value t191176[] = {get(g_85182, NM(3223), SITE(127173))}; invoke(t191175, NM(3222), SITE(127174), t191176, uint32_t(1)); }); });
(void)({ const Value t191177 = g_85182; ({ const Value t191178[] = {get(g_85182, NM(1672), SITE(127175))}; invoke(t191177, NM(3222), SITE(127176), t191178, uint32_t(1)); }); });
(void)({ const Value t191179 = gl_85163; ({ const Value t191180[] = {A3_85180, Value(0.0)}; invoke(t191179, NM(919), SITE(127177), t191180, uint32_t(2)); }); });
(void)({ const Value t191181 = gl_85163; ({ const Value t191182[] = {({ const Value t191183 = B12_85181; truthy(t191183) ? t191183 : A3_85180; }), Value(1.0)}; invoke(t191181, NM(919), SITE(127178), t191182, uint32_t(2)); }); });
(void)({ const Value t191184 = gl_85163; ({ const Value t191185[] = {TX(1268), made(SHAPE(2047), {Value(0.0), Value(1.0), (truthy(B12_85181) ? get(self, NM(122), SITE(127179)) : Value(0.0)), f14246(p_85176, yaw_85164), f14246((truthy(B12_85181) ? q2_85177 : p_85176), yaw_85164), listed({Value(f14247(p_85176)), Value(f14247((truthy(B12_85181) ? q2_85177 : p_85176)))}), listed({Value(((num(w_85166) / 2.0) / num(f3_85165))), Value(((num(h4_85167) / 2.0) / num(f3_85165))), Value((1.0 - ((2.0 * num(yh_85168)) / num(h4_85167))))}), hor_85171, listed({Value((1.0 - ((2.0 * num(yh_85168)) / num(h4_85167)))), mist5_85172}), lean5_85183})}; invoke(t191184, NM(599), SITE(127180), t191185, uint32_t(2)); }); });
(void)({ const Value t191186 = g_85182; ({ const Value t191187[] = {get(get(gl_85163, NM(1625), SITE(127181)), NM(167), SITE(127182))}; invoke(t191186, NM(3224), SITE(127183), t191187, uint32_t(1)); }); });
(void)({ const Value t191188 = g_85182; ({ const Value t191189[] = {get(g_85182, NM(3225), SITE(127184)), Value(0.0), Value(4.0)}; invoke(t191188, NM(3226), SITE(127185), t191189, uint32_t(3)); }); });
(void)({ const Value t191190 = g_85182; ({ const Value t191191[] = {get(g_85182, NM(1672), SITE(127186))}; invoke(t191190, NM(1673), SITE(127187), t191191, uint32_t(1)); }); });
(void)({ const Value t191192 = g_85182; ({ const Value t191193[] = {get(g_85182, NM(3233), SITE(127188)), get(g_85182, NM(3234), SITE(127189)), get(g_85182, NM(3235), SITE(127190)), get(g_85182, NM(3233), SITE(127191))}; invoke(t191192, NM(3236), SITE(127192), t191193, uint32_t(4)); }); });
Value see3_85184 = made(SHAPE(2048), {listed({Value(((num(w_85166) / 2.0) / num(f3_85165))), Value(((num(h4_85167) / 2.0) / num(f3_85165))), Value((1.0 - ((2.0 * num(yh_85168)) / num(h4_85167))))}), hor_85171, listed({Value((1.0 - ((2.0 * num(yh_85168)) / num(h4_85167)))), mist5_85172}), lean5_85183});
if (truthy(({ Value t191195; t191195 = ({ const Value t191196 = get(self, NM(3215), SITE(127193)); if (t191196.none()) goto L191194; get(t191196, NM(177), SITE(127194)); }); L191194: t191195; }))) {
{
Value net4_85187 = ({ const Value t191198 = self; Value t191197 = get(t191198, NM(1276), SITE(127195)); if (!truthy(t191197)) { t191197 = ({ const Value t191199 = Value(function(w14248, "", 0, {gl_85163}, 2)); call(t191199, undefined, nullptr, uint32_t(0)); }); set(t191198, NM(1276), t191197, SITE(127196)); } t191197; });
(void)({ const Value t191200 = gl_85163; ({ const Value t191201[] = {TX(6956), ({ Obj* t191202 = object(3); copyInto(t191202, see3_85184); t191202->put(NM(95), Value(0.0)); t191202->put(NM(96), Value(1.0)); Value{t191202}; })}; invoke(t191200, NM(599), SITE(127197), t191201, uint32_t(2)); }); });
for (Walk t191203(({ const Value t191206 = ({ Arr* t191204 = array(1); spread(t191204, ({ const Value t191205 = get(self, NM(3215), SITE(127198)); invoke(t191205, NM(1296), SITE(127199), nullptr, uint32_t(0)); })); Value{t191204}; }); ({ const Value t191207[] = {Value(function(w14249, "", 2, {}, 2))}; invoke(t191206, NM(67), SITE(127200), t191207, uint32_t(1)); }); })); t191203.next();) { Value e_85193 = t191203.now();
{
Value d_85194 = ({ const Value t191208[] = {Value((num(get(e_85193, NM(1385), SITE(127201))) - num(yaw_85164)))}; call(G.wrap_3590, undefined, t191208, uint32_t(1)); }); double g1_85195 = (0.8 + (0.2 * num(get(e_85193, NM(873), SITE(127202))))); double wide4_85196 = (({ Value t191209 = get(e_85193, NM(4), SITE(127203)); (num(t191209) / num(get(e_85193, NM(108), SITE(127204)))); }) * g1_85195); double o_85197 = (({ Value t191210 = get(e_85193, NM(112), SITE(127205)); (num(t191210) * num(get(e_85193, NM(873), SITE(127206)))); }) * num(clear2_85175));
if (((o_85197 < 0.004) || less(Value((std::fabs(num(d_85194)) - (wide4_85196 / 2.0))), add(get(self, NM(345), SITE(127207)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t191211 = gl_85163; ({ const Value t191212[] = {get(e_85193, NM(122), SITE(127208)), Value(0.0)}; invoke(t191211, NM(919), SITE(127209), t191212, uint32_t(2)); }); });
(void)({ const Value t191213 = gl_85163; ({ const Value t191214[] = {({ const Value t191215 = get(e_85193, NM(3228), SITE(127210)); truthy(t191215) ? t191215 : get(e_85193, NM(122), SITE(127211)); }), Value(1.0)}; invoke(t191213, NM(919), SITE(127212), t191214, uint32_t(2)); }); });
(void)({ const Value t191216 = gl_85163; ({ const Value t191217[] = {TX(6956), made(SHAPE(2049), {listed({d_85194, Value(({ Value t191218 = get(e_85193, NM(1198), SITE(127213)); (num(t191218) / num(get(e_85193, NM(108), SITE(127214)))); })), Value(wide4_85196), Value((({ Value t191219 = get(e_85193, NM(182), SITE(127215)); (num(t191219) / num(get(e_85193, NM(108), SITE(127216)))); }) * g1_85195))}), get(e_85193, NM(235), SITE(127217)), Value(o_85197), (truthy(get(e_85193, NM(1175), SITE(127219))) ? ({ const Value t191220 = self; ({ const Value t191221[] = {e_85193, time_85173, dark5_85174}; invoke(t191220, NM(3160), SITE(127218), t191221, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t191216, NM(599), SITE(127220), t191217, uint32_t(2)); }); });
(void)({ const Value t191222 = gl_85163; ({ const Value t191223[] = {net4_85187}; invoke(t191222, NM(307), SITE(127221), t191223, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t191224 = get(p_85176, NM(182), SITE(127222)); !truthy(t191224) ? t191224 : Value(less(clear2_85175, Value(0.01), 1)); }))) {
{
Value q22_85200 = (truthy(({ Value t191226; t191226 = ({ const Value t191227 = q2_85177; if (t191227.none()) goto L191225; get(t191227, NM(182), SITE(127223)); }); L191225: t191226; })) ? q2_85177 : p_85176);
(void)({ const Value t191228 = gl_85163; ({ const Value t191229[] = {get(p_85176, NM(182), SITE(127224)), Value(0.0)}; invoke(t191228, NM(919), SITE(127225), t191229, uint32_t(2)); }); });
(void)({ const Value t191230 = gl_85163; ({ const Value t191231[] = {get(q22_85200, NM(182), SITE(127226)), Value(1.0)}; invoke(t191230, NM(919), SITE(127227), t191231, uint32_t(2)); }); });
(void)({ const Value t191232 = gl_85163; ({ const Value t191233[] = {TX(7988), ({ Obj* t191234 = object(8); copyInto(t191234, see3_85184); t191234->put(NM(95), Value(0.0)); t191234->put(NM(96), Value(1.0)); t191234->put(NM(122), (truthy(q2_85177) ? get(self, NM(122), SITE(127228)) : Value(0.0))); t191234->put(NM(2333), f14250(p_85176, yaw_85164)); t191234->put(NM(3231), f14250(q22_85200, yaw_85164)); t191234->put(NM(3232), listed({Value(f14251(p_85176)), Value(f14251(q22_85200))})); t191234->put(NM(178), clear2_85175); Value{t191234}; })}; invoke(t191232, NM(599), SITE(127229), t191233, uint32_t(2)); }); });
(void)({ const Value t191235 = g_85182; ({ const Value t191236[] = {get(get(gl_85163, NM(1625), SITE(127230)), NM(167), SITE(127231))}; invoke(t191235, NM(3224), SITE(127232), t191236, uint32_t(1)); }); });
(void)({ const Value t191237 = g_85182; ({ const Value t191238[] = {get(g_85182, NM(3225), SITE(127233)), Value(0.0), Value(4.0)}; invoke(t191237, NM(3226), SITE(127234), t191238, uint32_t(3)); }); });
}
}
return Value(true);
}
// function 112938
Value w14296(const Call& c) { (void)c;   const Value s2_85367 = c.fn->held_()[0];  Value i_85368 = c[0]; 
return ({ const Value t191549[] = {({ const Value t191550 = s2_85367; ({ const Value t191551[] = {i_85368, add(i_85368, Value(2.0))}; invoke(t191550, NM(211), SITE(127441), t191551, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(127440)), undefined, t191549, uint32_t(2)); });
}
// line5 114108
Value w14328(const Call& c) { (void)c;     Value P14_85501 = c[0]; Value l_85502 = restArgs(c, 1); 
for (Walk t191752(l_85502); t191752.next();) { Value d_85503 = t191752.now();
(void)({ const Value t191753 = P14_85501; ({ const Value t191754[] = {d_85503, Value(0.5), TX(2505), Value(0.75)}; invoke(t191753, NM(1804), SITE(127508), t191754, uint32_t(4)); }); });
}
return undefined;
}
// keip 115853
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85814 = c[0]; Value y_85815 = c[1]; Value t193706 = c[2]; if (t193706.undef()) t193706 = Value(0.0); Value x_85816 = t193706; 
return ({ const Value t193707[] = {P14_85814, y_85815, TX(2529), x_85816, G.KEI_3644}; call(G.plate4_6671, undefined, t193707, uint32_t(5)); });
}
// first 116559
Value w14513(const Call& c) { (void)c;     Value P14_85917 = c[0]; Value back5_85918 = c[1]; 
Value d_85919 = TX(8985);
if (truthy(back5_85918)) {
{
(void)({ const Value t194227 = P14_85917; ({ const Value t194228[] = {d_85919, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t194227, NM(181), SITE(128199), t194228, uint32_t(2)); }); });
(void)({ const Value t194229 = P14_85917; ({ const Value t194230[] = {d_85919, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194229, NM(236), SITE(128200), t194230, uint32_t(4)); }); });
}
}
return undefined;
}
// face 117011
Value w14543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86015 = c[0]; 
(void)({ const Value t194683 = P14_86015; ({ const Value t194684[] = {({ const Value t194685[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3625, undefined, t194685, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194683, NM(181), SITE(128350), t194684, uint32_t(3)); }); });
return undefined;
}
// first 117050
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86024 = c[0]; 
(void)({ const Value t194742[] = {P14_86024, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3716, undefined, t194742, uint32_t(4)); });
return undefined;
}
// lid 117449
Value w14584(const Call& c) { (void)c;     Value P14_86101 = c[0]; 
(void)({ const Value t195248 = P14_86101; ({ const Value t195249[] = {TX(9047), TX(2562), Value(0.9)}; invoke(t195248, NM(181), SITE(128524), t195249, uint32_t(3)); }); });
return undefined;
}
// bars2 117591
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86157 = c[0]; Value y_86158 = c[1]; Value w_86159 = c[2]; Value t195412 = c[3]; if (t195412.undef()) t195412 = Value(118.0); Value m3_86160 = t195412; 
(void)({ const Value t195413 = P14_86157; ({ const Value t195414[] = {glue({TX(1643), Value((-num(w_86159))), TX(1), y_86158, TX(9055), Value((num(y_86158) - 3.0)), TX(9056), Value((num(y_86158) - 3.0)), TX(2502), w_86159, TX(1), y_86158}), Value(3.0), TX(2510), Value(1.0)}; invoke(t195413, NM(183), SITE(128585), t195414, uint32_t(4)); }); });
if (truthy(m3_86160)) {
{
(void)({ const Value t195415 = P14_86157; ({ const Value t195416[] = {glue({TX(1643), Value((num(w_86159) * 0.74)), TX(1), y_86158, TX(2502), Value((num(w_86159) * 0.92)), TX(1), Value((num(m3_86160) - 4.0))}), Value(1.6), TX(2510), Value(1.0)}; invoke(t195415, NM(1804), SITE(128586), t195416, uint32_t(4)); }); });
(void)({ const Value t195417 = P14_86157; ({ const Value t195418[] = {({ const Value t195419[] = {Value((num(w_86159) * 0.98)), m3_86160, Value(6.4), Value(4.4)}; call(G.ov_3626, undefined, t195419, uint32_t(4)); }), TX(2510)}; invoke(t195417, NM(96), SITE(128587), t195418, uint32_t(2)); }); });
}
}
return undefined;
}
// front 117764
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86180 = c[0]; 
Value sk_86181 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195693 = P14_86180; ({ const Value t195694[] = {TX(9079), Value(10.4), sk_86181, Value(1.0)}; invoke(t195693, NM(183), SITE(128682), t195694, uint32_t(4)); }); });
(void)({ const Value t195695 = P14_86180; ({ const Value t195696[] = {TX(9080), Value(10.4), sk_86181, Value(1.0)}; invoke(t195695, NM(183), SITE(128683), t195696, uint32_t(4)); }); });
(void)({ const Value t195697 = P14_86180; ({ const Value t195698[] = {({ const Value t195699[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3625, undefined, t195699, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195697, NM(181), SITE(128684), t195698, uint32_t(2)); }); });
(void)({ const Value t195700 = P14_86180; ({ const Value t195701[] = {({ const Value t195702[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3625, undefined, t195702, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195700, NM(181), SITE(128685), t195701, uint32_t(2)); }); });
(void)({ const Value t195703 = P14_86180; ({ const Value t195704[] = {TX(9081), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195703, NM(183), SITE(128686), t195704, uint32_t(4)); }); });
(void)({ const Value t195705 = P14_86180; ({ const Value t195706[] = {TX(9082), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195705, NM(183), SITE(128687), t195706, uint32_t(4)); }); });
(void)({ const Value t195707[] = {P14_86180, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1446)}; call(G.trunk2_3731, undefined, t195707, uint32_t(6)); });
(void)({ const Value t195708 = P14_86180; ({ const Value t195709[] = {TX(9083), Value(0.6), TX(1424), Value(0.6)}; invoke(t195708, NM(183), SITE(128688), t195709, uint32_t(4)); }); });
(void)({ const Value t195710[] = {P14_86180, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3725, undefined, t195710, uint32_t(4)); });
(void)({ const Value t195711 = P14_86180; ({ const Value t195712[] = {TX(9084), Value(2.2), TX(2562), Value(1.0)}; invoke(t195711, NM(1804), SITE(128689), t195712, uint32_t(4)); }); });
(void)({ const Value t195713 = P14_86180; ({ const Value t195714[] = {TX(9085), Value(3.6), TX(2562), Value(1.0)}; invoke(t195713, NM(183), SITE(128690), t195714, uint32_t(4)); }); });
(void)({ const Value t195715 = P14_86180; ({ const Value t195716[] = {TX(9071), Value(2.8), TX(2510), Value(1.0)}; invoke(t195715, NM(183), SITE(128691), t195716, uint32_t(4)); }); });
(void)({ const Value t195717[] = {P14_86180, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1446), Value(7.6), sk_86181}; call(G.arm_3730, undefined, t195717, uint32_t(7)); });
(void)({ const Value t195718 = P14_86180; ({ const Value t195719[] = {TX(9086), Value(2.4), TX(2510), Value(1.0)}; invoke(t195718, NM(1804), SITE(128692), t195719, uint32_t(4)); }); });
(void)({ const Value t195720 = P14_86180; ({ const Value t195721[] = {({ const Value t195722[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3626, undefined, t195722, uint32_t(3)); }), TX(1424)}; invoke(t195720, NM(181), SITE(128693), t195721, uint32_t(2)); }); });
(void)({ const Value t195723 = P14_86180; ({ const Value t195724[] = {({ const Value t195725[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3626, undefined, t195725, uint32_t(3)); }), TX(1596)}; invoke(t195723, NM(181), SITE(128694), t195724, uint32_t(2)); }); });
if (truthy(get(get(P14_86180, NM(112), SITE(128695)), NM(204), SITE(128696)))) {
(void)({ const Value t195726 = P14_86180; ({ const Value t195727[] = {({ const Value t195728[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3626, undefined, t195728, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t195726, NM(181), SITE(128697), t195727, uint32_t(2)); }); });
}
(void)({ const Value t195729 = P14_86180; ({ const Value t195730[] = {({ const Value t195731[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3625, undefined, t195731, uint32_t(5)); }), sk_86181}; invoke(t195729, NM(181), SITE(128698), t195730, uint32_t(2)); }); });
(void)({ const Value t195732 = P14_86180; ({ const Value t195733[] = {({ const Value t195734[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3626, undefined, t195734, uint32_t(4)); }), sk_86181}; invoke(t195732, NM(181), SITE(128699), t195733, uint32_t(2)); }); });
(void)({ const Value t195735 = P14_86180; ({ const Value t195736[] = {({ const Value t195737[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3625, undefined, t195737, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t195735, NM(181), SITE(128700), t195736, uint32_t(2)); }); });
(void)f4610(P14_86180, 157.0, 1.0);
return undefined;
}
// paint2 121130
Value w14791(const Call& c) { (void)c;     Value P14_87014 = c[0]; Value d_87015 = c[1]; Value w_87016 = c[2]; Value y02_87017 = c[3]; Value y12_87018 = c[4]; Value belt2_87019 = c[5]; 
(void)({ const Value t201506 = P14_87014; ({ const Value t201507[] = {d_87015}; invoke(t201506, NM(181), SITE(130643), t201507, uint32_t(1)); }); });
(void)({ const Value t201508 = P14_87014; ({ const Value t201509[] = {d_87015, y02_87017, y12_87018, listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value((({ double t201510 = (num(belt2_87019) - num(y02_87017)); (t201510 / (num(y12_87018) - num(y02_87017))); }) * 0.8)), TX(1446), Value(0.0)}), listed({Value(({ double t201511 = (num(belt2_87019) - num(y02_87017)); (t201511 / (num(y12_87018) - num(y02_87017))); })), TX(1355), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t201512 = (num(belt2_87019) - num(y02_87017)); (t201512 / (num(y12_87018) - num(y02_87017))); }) + 0.12))), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201508, NM(236), SITE(130644), t201509, uint32_t(4)); }); });
(void)({ const Value t201513 = P14_87014; ({ const Value t201514[] = {d_87015, Value(((-num(w_87016)) / 2.0)), Value((num(w_87016) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.1), TX(1766), Value(0.16)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.9), TX(1766), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t201513, NM(1803), SITE(130645), t201514, uint32_t(4)); }); });
return undefined;
}
// dash 121429
Value w14816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87151 = c[0]; 
(void)({ const Value t202063 = P14_87151; ({ const Value t202064[] = {({ const Value t202065[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_3784, undefined, t202065, uint32_t(5)); }), TX(1424)}; invoke(t202063, NM(181), SITE(130846), t202064, uint32_t(2)); }); });
(void)({ const Value t202066 = P14_87151; ({ const Value t202067[] = {({ const Value t202068[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_3784, undefined, t202068, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202066, NM(236), SITE(130847), t202067, uint32_t(4)); }); });
(void)({ const Value t202069 = P14_87151; ({ const Value t202070[] = {({ const Value t202071[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_3784, undefined, t202071, uint32_t(4)); }), TX(1424)}; invoke(t202069, NM(181), SITE(130848), t202070, uint32_t(2)); }); });
Value C5_87152 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_87153 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_87154 = ({ const Value t202072[] = {TX(10152)}; call(G.shut_3781, undefined, t202072, uint32_t(1)); });
(void)({ const Value t202073 = P14_87151; ({ const Value t202074[] = {d_87154, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t202073, NM(181), SITE(130849), t202074, uint32_t(2)); }); });
(void)({ const Value t202075 = P14_87151; ({ const Value t202076[] = {d_87154, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t202075, NM(236), SITE(130850), t202076, uint32_t(4)); }); });
for (Walk t202077(listed({Value(18.0), Value(48.0)})); t202077.next();) { Value x_87160 = t202077.now();
{
(void)({ const Value t202078 = P14_87151; ({ const Value t202079[] = {({ const Value t202080[] = {x_87160, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_3784, undefined, t202080, uint32_t(5)); }), TX(1424)}; invoke(t202078, NM(181), SITE(130851), t202079, uint32_t(2)); }); });
(void)({ const Value t202081 = P14_87151; ({ const Value t202082[] = {glue({TX(1643), add(x_87160, Value(1.0)), TX(10153)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202081, NM(183), SITE(130852), t202082, uint32_t(4)); }); });
}
}
Value F6_87155 = ({ const Value t202083[] = {TX(10154)}; call(G.shut_3781, undefined, t202083, uint32_t(1)); });
(void)({ const Value t202084 = P14_87151; ({ const Value t202085[] = {F6_87155, C5_87152}; invoke(t202084, NM(181), SITE(130853), t202085, uint32_t(2)); }); });
(void)({ const Value t202086 = P14_87151; ({ const Value t202087[] = {F6_87155, Value((-46.0)), Value((-28.0)), K_87153}; invoke(t202086, NM(236), SITE(130854), t202087, uint32_t(4)); }); });
Value G16_87156 = ({ const Value t202088[] = {TX(10155)}; call(G.shut_3781, undefined, t202088, uint32_t(1)); });
(void)({ const Value t202089 = P14_87151; ({ const Value t202090[] = {G16_87156, C5_87152}; invoke(t202089, NM(181), SITE(130855), t202090, uint32_t(2)); }); });
(void)({ const Value t202091 = P14_87151; ({ const Value t202092[] = {G16_87156, Value((-46.0)), Value((-27.0)), K_87153}; invoke(t202091, NM(236), SITE(130856), t202092, uint32_t(4)); }); });
(void)({ const Value t202093 = P14_87151; ({ const Value t202094[] = {({ const Value t202095[] = {TX(10156)}; call(G.run4_3782, undefined, t202095, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t202093, NM(183), SITE(130857), t202094, uint32_t(4)); }); });
(void)({ const Value t202096 = P14_87151; ({ const Value t202097[] = {({ const Value t202098[] = {TX(10157)}; call(G.run4_3782, undefined, t202098, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202096, NM(183), SITE(130858), t202097, uint32_t(4)); }); });
{ double x_87161 = 66.0;
for (; (x_87161 < 150.0); (void)(x_87161 = (x_87161 + 3.2))) {
(void)({ const Value t202100 = P14_87151; ({ const Value t202101[] = {glue({TX(1643), Value(x_87161), TX(10158)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t202100, NM(183), SITE(130859), t202101, uint32_t(4)); }); });
} }
(void)({ const Value t202102 = P14_87151; ({ const Value t202103[] = {({ const Value t202104[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3783, undefined, t202104, uint32_t(3)); }), TX(1424)}; invoke(t202102, NM(181), SITE(130860), t202103, uint32_t(2)); }); });
(void)({ const Value t202105 = P14_87151; ({ const Value t202106[] = {({ const Value t202107[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3783, undefined, t202107, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t202105, NM(183), SITE(130861), t202106, uint32_t(4)); }); });
for (Walk t202108(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t202108.next();) { Value y_87162 = t202108.now();
(void)({ const Value t202109 = P14_87151; ({ const Value t202110[] = {glue({TX(9328), y_87162, TX(10159)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t202109, NM(183), SITE(130862), t202110, uint32_t(4)); }); });
}
(void)({ const Value t202111 = P14_87151; ({ const Value t202112[] = {({ const Value t202113[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3783, undefined, t202113, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t202111, NM(236), SITE(130863), t202112, uint32_t(4)); }); });
(void)({ const Value t202114 = P14_87151; ({ const Value t202115[] = {({ const Value t202116[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3783, undefined, t202116, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t202114, NM(183), SITE(130864), t202115, uint32_t(4)); }); });
(void)({ const Value t202117 = P14_87151; ({ const Value t202118[] = {({ const Value t202119[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_3784, undefined, t202119, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t202117, NM(181), SITE(130865), t202118, uint32_t(2)); }); });
(void)({ const Value t202120 = P14_87151; ({ const Value t202121[] = {({ const Value t202122[] = {TX(10160)}; call(G.shut_3781, undefined, t202122, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t202120, NM(236), SITE(130866), t202121, uint32_t(4)); }); });
(void)({ const Value t202123 = P14_87151; ({ const Value t202124[] = {({ const Value t202125[] = {TX(10161)}; call(G.run4_3782, undefined, t202125, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t202123, NM(183), SITE(130867), t202124, uint32_t(4)); }); });
(void)({ const Value t202126 = P14_87151; ({ const Value t202127[] = {({ const Value t202128[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3783, undefined, t202128, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202126, NM(181), SITE(130868), t202127, uint32_t(2)); }); });
(void)({ const Value t202129 = P14_87151; ({ const Value t202130[] = {({ const Value t202131[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3783, undefined, t202131, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t202129, NM(183), SITE(130869), t202130, uint32_t(4)); }); });
Value N8_87157 = ({ const Value t202132[] = {TX(10162)}; call(G.shut_3781, undefined, t202132, uint32_t(1)); });
(void)({ const Value t202133 = P14_87151; ({ const Value t202134[] = {N8_87157, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202133, NM(181), SITE(130870), t202134, uint32_t(2)); }); });
(void)({ const Value t202135 = P14_87151; ({ const Value t202136[] = {N8_87157, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t202135, NM(183), SITE(130871), t202136, uint32_t(4)); }); });
(void)({ const Value t202137 = P14_87151; ({ const Value t202138[] = {({ const Value t202139[] = {TX(10163)}; call(G.shut_3781, undefined, t202139, uint32_t(1)); }), TX(1424)}; invoke(t202137, NM(181), SITE(130872), t202138, uint32_t(2)); }); });
for (Walk t202140(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t202140.next();) { const Value t202141 = listOf(t202140.now()); Value a2_87163 = element(t202141, 0.0); Value b_87164 = element(t202141, 1.0);
{ double y_87165 = (-26.9);
for (; (y_87165 > (-30.4)); (void)(y_87165 = (y_87165 - 1.1))) {
{ Value x_87166 = a2_87163;
for (; less(x_87166, b_87164, 0); (void)(x_87166 = add(x_87166, Value(1.3)))) {
(void)({ const Value t202144 = P14_87151; ({ const Value t202145[] = {({ const Value t202146[] = {({ Value t202147 = x_87166; add(t202147, Value((truthy(Jmod(Jround((y_87165 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_87165), Value(0.5)}; call(G.ov2_3783, undefined, t202146, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t202144, NM(183), SITE(130873), t202145, uint32_t(4)); }); });
} }
} }
}
Value L3_87158 = ({ const Value t202148[] = {TX(10164)}; call(G.shut_3781, undefined, t202148, uint32_t(1)); });
(void)({ const Value t202149 = P14_87151; ({ const Value t202150[] = {L3_87158, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t202149, NM(181), SITE(130874), t202150, uint32_t(2)); }); });
(void)({ const Value t202151 = P14_87151; ({ const Value t202152[] = {L3_87158, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t202151, NM(183), SITE(130875), t202152, uint32_t(4)); }); });
{ double i_87167 = 0.0;
for (; (i_87167 < 9.0); (i_87167 = (i_87167 + 1.0))) {
{
double a2_87168 = (M_PI * (0.12 + (0.095 * i_87167)));
(void)({ const Value t202154 = P14_87151; ({ const Value t202155[] = {({ const Value t202156[] = {({ const Value t202157[] = {Value((37.7 - (std::cos(a2_87168) * 9.0)))}; call(G.R_3775, undefined, t202157, uint32_t(1)); }), ({ const Value t202158[] = {Value(((-33.0) + (std::sin(a2_87168) * 7.6)))}; call(G.R_3775, undefined, t202158, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3783, undefined, t202156, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t202154, NM(181), SITE(130876), t202155, uint32_t(2)); }); });
}
} }
(void)({ const Value t202159 = P14_87151; ({ const Value t202160[] = {({ const Value t202161[] = {TX(10165)}; call(G.shut_3781, undefined, t202161, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t202159, NM(181), SITE(130877), t202160, uint32_t(2)); }); });
(void)({ const Value t202162 = P14_87151; ({ const Value t202163[] = {({ const Value t202164[] = {TX(10165)}; call(G.shut_3781, undefined, t202164, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t202162, NM(236), SITE(130878), t202163, uint32_t(4)); }); });
for (Walk t202165(({ const Value t202167 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t202167, NM(51), SITE(130879), nullptr, uint32_t(0)); })); t202165.next();) { const Value t202166 = listOf(t202165.now()); Value i_87169 = element(t202166, 0.0); Value x_87170 = element(t202166, 1.0);
{
(void)({ const Value t202168 = P14_87151; ({ const Value t202169[] = {({ const Value t202170[] = {x_87170, Value((-41.0)), Value(2.1)}; call(G.ov2_3783, undefined, t202170, uint32_t(3)); }), TX(1424)}; invoke(t202168, NM(181), SITE(130880), t202169, uint32_t(2)); }); });
(void)({ const Value t202171 = P14_87151; ({ const Value t202172[] = {({ const Value t202173[] = {x_87170, Value((-41.0)), Value(1.9)}; call(G.ov2_3783, undefined, t202173, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.95)}; invoke(t202171, NM(183), SITE(130881), t202172, uint32_t(4)); }); });
if (equal(i_87169, Value(1.0))) {
(void)({ const Value t202174 = P14_87151; ({ const Value t202175[] = {({ const Value t202176[] = {x_87170, Value((-41.0)), Value(1.1)}; call(G.ov2_3783, undefined, t202176, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t202174, NM(181), SITE(130882), t202175, uint32_t(2)); }); });
} else {
(void)({ const Value t202177 = P14_87151; ({ const Value t202178[] = {glue({TX(1643), Value((num(x_87170) - 0.9)), TX(10166)}), Value(0.4), TX(2549), Value(0.8)}; invoke(t202177, NM(183), SITE(130883), t202178, uint32_t(4)); }); });
}
}
}
Value B12_87159 = ({ const Value t202179[] = {TX(10167)}; call(G.shut_3781, undefined, t202179, uint32_t(1)); });
(void)({ const Value t202180 = P14_87151; ({ const Value t202181[] = {B12_87159, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202180, NM(181), SITE(130884), t202181, uint32_t(2)); }); });
(void)({ const Value t202182 = P14_87151; ({ const Value t202183[] = {B12_87159, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t202182, NM(183), SITE(130885), t202183, uint32_t(4)); }); });
for (Walk t202184(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t202184.next();) { const Value t202185 = listOf(t202184.now()); Value x_87171 = element(t202185, 0.0); Value y_87172 = element(t202185, 1.0); Value r_87173 = element(t202185, 2.0);
{
(void)({ const Value t202186 = P14_87151; ({ const Value t202187[] = {({ const Value t202188[] = {x_87171, y_87172, r_87173}; call(G.ov2_3783, undefined, t202188, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t202186, NM(181), SITE(130886), t202187, uint32_t(2)); }); });
(void)({ const Value t202189 = P14_87151; ({ const Value t202190[] = {({ const Value t202191[] = {x_87171, y_87172, r_87173}; call(G.ov2_3783, undefined, t202191, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t202189, NM(183), SITE(130887), t202190, uint32_t(4)); }); });
(void)({ const Value t202192 = P14_87151; ({ const Value t202193[] = {glue({TX(1643), x_87171, TX(1), Value((num(y_87172) - (num(r_87173) * 0.7))), TX(2507), Value((num(r_87173) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t202192, NM(183), SITE(130888), t202193, uint32_t(4)); }); });
}
}
(void)({ const Value t202194 = P14_87151; ({ const Value t202195[] = {({ const Value t202196[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_3784, undefined, t202196, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t202194, NM(181), SITE(130889), t202195, uint32_t(2)); }); });
(void)({ const Value t202197 = P14_87151; ({ const Value t202198[] = {({ const Value t202199[] = {TX(10168)}; call(G.shut_3781, undefined, t202199, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202197, NM(236), SITE(130890), t202198, uint32_t(4)); }); });
(void)({ const Value t202200 = P14_87151; ({ const Value t202201[] = {({ const Value t202202[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_3784, undefined, t202202, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202200, NM(181), SITE(130891), t202201, uint32_t(2)); }); });
(void)({ const Value t202203 = P14_87151; ({ const Value t202204[] = {({ const Value t202205[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_3784, undefined, t202205, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202203, NM(181), SITE(130892), t202204, uint32_t(2)); }); });
(void)({ const Value t202206 = P14_87151; ({ const Value t202207[] = {({ const Value t202208[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_3784, undefined, t202208, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3802}; invoke(t202206, NM(1803), SITE(130893), t202207, uint32_t(4)); }); });
(void)({ const Value t202209 = P14_87151; ({ const Value t202210[] = {({ const Value t202211[] = {TX(10169)}; call(G.shut_3781, undefined, t202211, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3802}; invoke(t202209, NM(1803), SITE(130894), t202210, uint32_t(4)); }); });
return undefined;
}
// dash 124977
Value w14951(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87878 = c[0]; 
Value H6_87879 = TX(11506);
(void)({ const Value t208755 = P14_87878; ({ const Value t208756[] = {H6_87879, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t208755, NM(181), SITE(133245), t208756, uint32_t(2)); }); });
(void)({ const Value t208757 = P14_87878; ({ const Value t208758[] = {H6_87879, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t208757, NM(236), SITE(133246), t208758, uint32_t(4)); }); });
(void)({ const Value t208759 = P14_87878; ({ const Value t208760[] = {TX(11507), Value(0.4), TX(1424), Value(0.8)}; invoke(t208759, NM(183), SITE(133247), t208760, uint32_t(4)); }); });
Value F6_87880 = TX(11508);
(void)({ const Value t208761 = P14_87878; ({ const Value t208762[] = {F6_87880, TX(1424)}; invoke(t208761, NM(181), SITE(133248), t208762, uint32_t(2)); }); });
(void)({ const Value t208763 = P14_87878; ({ const Value t208764[] = {F6_87880, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t208763, NM(183), SITE(133249), t208764, uint32_t(4)); }); });
for (Walk t208765(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(45)})})); t208765.next();) { const Value t208766 = listOf(t208765.now()); Value y_87882 = element(t208766, 0.0); Value c2_87883 = element(t208766, 1.0);
{
(void)({ const Value t208767 = P14_87878; ({ const Value t208768[] = {({ const Value t208769[] = {Value((-14.0)), y_87882, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_3833, undefined, t208769, uint32_t(5)); }), TX(2510)}; invoke(t208767, NM(181), SITE(133250), t208768, uint32_t(2)); }); });
(void)({ const Value t208770 = P14_87878; ({ const Value t208771[] = {({ const Value t208772[] = {Value((-14.0)), y_87882, Value(0.8)}; call(G.ell_3832, undefined, t208772, uint32_t(3)); }), c2_87883}; invoke(t208770, NM(181), SITE(133251), t208771, uint32_t(2)); }); });
}
}
for (Walk t208773(listed({Value((-22.0)), Value((-26.0))})); t208773.next();) { Value y_87884 = t208773.now();
{
(void)({ const Value t208774 = P14_87878; ({ const Value t208775[] = {({ const Value t208776[] = {Value(14.0), y_87884, Value(1.1)}; call(G.ell_3832, undefined, t208776, uint32_t(3)); }), TX(45)}; invoke(t208774, NM(181), SITE(133252), t208775, uint32_t(2)); }); });
(void)({ const Value t208777 = P14_87878; ({ const Value t208778[] = {({ const Value t208779[] = {Value(14.0), y_87884, Value(1.1)}; call(G.ell_3832, undefined, t208779, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t208777, NM(183), SITE(133253), t208778, uint32_t(4)); }); });
}
}
Value Q2_87881 = TX(11509);
(void)({ const Value t208780 = P14_87878; ({ const Value t208781[] = {Q2_87881, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t208780, NM(181), SITE(133254), t208781, uint32_t(2)); }); });
(void)({ const Value t208782 = P14_87878; ({ const Value t208783[] = {Q2_87881, Value(0.6), TX(1424), Value(0.8)}; invoke(t208782, NM(183), SITE(133255), t208783, uint32_t(4)); }); });
(void)({ const Value t208784 = P14_87878; ({ const Value t208785[] = {({ const Value t208786[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_3833, undefined, t208786, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208784, NM(181), SITE(133256), t208785, uint32_t(2)); }); });
{ double i_87885 = 0.0;
for (; (i_87885 < 5.0); (i_87885 = (i_87885 + 1.0))) {
{
(void)({ const Value t208788 = P14_87878; ({ const Value t208789[] = {({ const Value t208790[] = {Value((-56.2)), Value(((-26.4) - (i_87885 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3833, undefined, t208790, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t208788, NM(181), SITE(133257), t208789, uint32_t(2)); }); });
(void)({ const Value t208791 = P14_87878; ({ const Value t208792[] = {({ const Value t208793[] = {Value((-53.8)), Value(((-26.4) - (i_87885 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3833, undefined, t208793, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208791, NM(181), SITE(133258), t208792, uint32_t(2)); }); });
}
} }
for (Walk t208794(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t208794.next();) { Value x_87886 = t208794.now();
for (Walk t208795(listed({Value((-26.6)), Value((-30.6))})); t208795.next();) { Value y_87887 = t208795.now();
{
(void)({ const Value t208796 = P14_87878; ({ const Value t208797[] = {({ const Value t208798[] = {x_87886, y_87887, Value(1.0)}; call(G.ell_3832, undefined, t208798, uint32_t(3)); }), TX(1424)}; invoke(t208796, NM(181), SITE(133259), t208797, uint32_t(2)); }); });
(void)({ const Value t208799 = P14_87878; ({ const Value t208800[] = {glue({TX(1643), x_87886, TX(1), y_87887, TX(11510)}), Value(0.6), TX(2549), Value(0.9)}; invoke(t208799, NM(183), SITE(133260), t208800, uint32_t(4)); }); });
}
}
}
for (Walk t208801(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t208801.next();) { const Value t208802 = listOf(t208801.now()); Value x_87888 = element(t208802, 0.0); Value y_87889 = element(t208802, 1.0);
{
(void)({ const Value t208803 = P14_87878; ({ const Value t208804[] = {({ const Value t208805[] = {x_87888, y_87889, Value(1.9)}; call(G.ell_3832, undefined, t208805, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208803, NM(181), SITE(133261), t208804, uint32_t(2)); }); });
(void)({ const Value t208806 = P14_87878; ({ const Value t208807[] = {({ const Value t208808[] = {x_87888, y_87889, Value(1.2)}; call(G.ell_3832, undefined, t208808, uint32_t(3)); }), TX(1424)}; invoke(t208806, NM(181), SITE(133262), t208807, uint32_t(2)); }); });
}
}
(void)({ const Value t208809 = P14_87878; ({ const Value t208810[] = {({ const Value t208811[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3832, undefined, t208811, uint32_t(3)); }), TX(45)}; invoke(t208809, NM(181), SITE(133263), t208810, uint32_t(2)); }); });
(void)({ const Value t208812 = P14_87878; ({ const Value t208813[] = {({ const Value t208814[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_3833, undefined, t208814, uint32_t(5)); }), TX(45)}; invoke(t208812, NM(181), SITE(133264), t208813, uint32_t(2)); }); });
(void)({ const Value t208815 = P14_87878; ({ const Value t208816[] = {({ const Value t208817[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_3833, undefined, t208817, uint32_t(5)); }), TX(45)}; invoke(t208815, NM(181), SITE(133265), t208816, uint32_t(2)); }); });
(void)({ const Value t208818 = P14_87878; ({ const Value t208819[] = {({ const Value t208820[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3832, undefined, t208820, uint32_t(3)); }), TX(45)}; invoke(t208818, NM(181), SITE(133266), t208819, uint32_t(2)); }); });
(void)({ const Value t208821 = P14_87878; ({ const Value t208822[] = {TX(11511), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t208821, NM(181), SITE(133267), t208822, uint32_t(2)); }); });
(void)({ const Value t208823 = P14_87878; ({ const Value t208824[] = {TX(11512), Value(1.6), TX(2549), Value(0.9)}; invoke(t208823, NM(183), SITE(133268), t208824, uint32_t(4)); }); });
(void)({ const Value t208825 = P14_87878; ({ const Value t208826[] = {({ const Value t208827[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_3833, undefined, t208827, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t208825, NM(181), SITE(133269), t208826, uint32_t(2)); }); });
(void)({ const Value t208828[] = {P14_87878, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3838, undefined, t208828, uint32_t(5)); });
return undefined;
}
// draw 130874
Value w15239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89683 = c[0]; Value L3_89684 = c[1]; Value X_89685 = c[2]; 
const Value t219383 = listOf(({ const Value t219382[] = {P14_89683, L3_89684, X_89685, made(SHAPE(2086), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3953, undefined, t219382, uint32_t(4)); })); Value x_89686 = element(t219383, 0.0); Value y_89687 = element(t219383, 1.0);
(void)({ const Value t219384[] = {P14_89683, ({ const Value t219385[] = {Value((num(x_89686) * 0.66)), Value(0.0), Value((num(x_89686) * 0.34)), Value((num(y_89687) - 6.0)), Value(6.0)}; call(G.between4_3964, undefined, t219385, uint32_t(5)); }), Value(0.0), y_89687, Value(0.1)}; call(G.raise_3956, undefined, t219384, uint32_t(5)); });
(void)({ const Value t219386[] = {P14_89683, ({ const Value t219387[] = {Value((num(x_89686) * 0.66)), Value(0.0), Value((num(x_89686) * 0.34)), Value((num(y_89687) - 6.0)), Value(6.0)}; call(G.two5_3962, undefined, t219387, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3955, undefined, t219386, uint32_t(4)); });
Value q2_89688 = ({ const Value t219388[] = {Value((num(L3_89684) - 26.0))}; call(X_89685, undefined, t219388, uint32_t(1)); });
(void)({ const Value t219389[] = {P14_89683, Value((num(({ const Value t219390[] = {Value(4.0)}; call(X_89685, undefined, t219390, uint32_t(1)); })) * 0.86)), Value((num(q2_89688) * 0.76)), Value(0.0), add(L3_89684, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219389, uint32_t(8)); });
(void)({ const Value t219391[] = {P14_89683, Value((num(q2_89688) * 0.54)), Value((num(q2_89688) * 0.88)), Value((num(L3_89684) - 36.0)), Value((num(L3_89684) - 15.0))}; call(G.lid4_3960, undefined, t219391, uint32_t(5)); });
return undefined;
}
// back5 131627
Value f15355(Value k_90091, Value s2_90092) { 
if (!truthy(k_90091)) {
return s2_90092;
}
if (truthy(s2_90092)) {
{
(void)({ const Value t220197 = k_90091; invoke(t220197, NM(3260), SITE(137718), nullptr, uint32_t(0)); });
return s2_90092;
}
}
(void)({ const Value t220199 = ({ const Value t220198 = null; set(k_90091, NM(3263), t220198, SITE(137719)); t220198; }); set(k_90091, NM(3259), t220199, SITE(137720)); t220199; });
(void)({ const Value t220200 = k_90091; ({ const Value t220201[] = {made(SHAPE(2130), {Value(1.0)})}; invoke(t220200, NM(2585), SITE(137721), t220201, uint32_t(1)); }); });
return k_90091;
}
// function 132258
Value w15431(const Call& c) { (void)c;     Value a2_90461 = c[0]; Value b_90462 = c[1]; 
return Value(({ Value t221145 = get(b_90462, NM(95), SITE(138519)); (num(t221145) - num(get(a2_90461, NM(95), SITE(138520)))); }));
}
// constructor 132640
Value w15456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221662 = construct(global(NM(396), SITE(138866)), nullptr, uint32_t(0)); set(self, NM(183), t221662, SITE(138867)); t221662; });
(void)({ const Value t221663 = null; set(self, NM(53), t221663, SITE(138868)); t221663; });
(void)({ const double t221664 = 0.0; set(self, NM(123), Value(t221664), SITE(138869)); t221664; });
return self;
}
// function 134384
Value w15602(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91490 = c.fn->held_()[0]; const Value st4_91456 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2];   
return ({ const Value t224286 = get(self, NM(125), SITE(141263)); ({ const Value t224287[] = {self, K_91490, st4_91456, s2_91459}; invoke(t224286, NM(307), SITE(141264), t224287, uint32_t(4)); }); });
}
// list3 134859
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91911 = c[0]; 
Value v_91912 = ({ const Value t225008 = G.kept13_4121; ({ const Value t225009[] = {s2_91911}; invoke(t225008, NM(176), SITE(141909), t225009, uint32_t(1)); }); });
if (!truthy(v_91912)) {
(void)({ const Value t225010 = G.kept13_4121; ({ const Value t225011[] = {s2_91911, (v_91912 = ({ const Value t225015 = ({ const Value t225013 = ({ const Value t225012 = s2_91911; invoke(t225012, NM(1056), SITE(141910), nullptr, uint32_t(0)); }); ({ const Value t225014[] = {regex(TX(1388), "")}; invoke(t225013, NM(20), SITE(141911), t225014, uint32_t(1)); }); }); ({ const Value t225016[] = {Value(function(w15649, "", 1, {}, 2))}; invoke(t225015, NM(16), SITE(141912), t225016, uint32_t(1)); }); }))}; invoke(t225010, NM(179), SITE(141913), t225011, uint32_t(2)); }); });
}
return v_91912;
}
// speaker 135105
Value w15700(const Call& c) { (void)c;     Value D9_92175 = c[0]; Value b_92176 = c[1]; Value h4_92177 = c[2]; Value r_92178 = c[3]; Value t225496 = c[4]; if (t225496.undef()) t225496 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92179 = t225496; 
(void)({ const Value t225497 = D9_92175; ({ const Value t225498[] = {({ const Value t225499 = D9_92175; ({ const Value t225500[] = {b_92176, h4_92177, r_92178}; invoke(t225499, NM(15), SITE(142177), t225500, uint32_t(3)); }); }), col_92179}; invoke(t225497, NM(181), SITE(142178), t225498, uint32_t(2)); }); });
(void)({ const Value t225501 = D9_92175; ({ const Value t225502[] = {({ const Value t225503 = D9_92175; ({ const Value t225504[] = {b_92176, h4_92177, r_92178}; invoke(t225503, NM(15), SITE(142179), t225504, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t225501, NM(47), SITE(142180), t225502, uint32_t(4)); }); });
(void)({ const Value t225505 = D9_92175; ({ const Value t225506[] = {({ const Value t225507 = D9_92175; ({ const Value t225508[] = {b_92176, h4_92177, Value((num(r_92178) * 0.72))}; invoke(t225507, NM(15), SITE(142181), t225508, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225505, NM(47), SITE(142182), t225506, uint32_t(4)); }); });
return undefined;
}
// function 136617
Value w15792(const Call& c) { (void)c;     Value q2_92480 = c[0]; 
return Value((({ Value t227355 = element(q2_92480, 1.0); (num(t227355) - num(element(q2_92480, 0.0))); }) < 16.0));
}
// lights 136672
Value w15805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92499 = c[0]; Value L3_92500 = c[1]; Value a2_92501 = restArgs(c, 2); 
(void)({ const Value t227380 = a2_92501; set(self, NM(576), t227380, SITE(143100)); t227380; });
return undefined;
}
// function 136941
Value w15831(const Call& c) { (void)c;   const Value box10_92592 = c.fn->held_()[0]; const double mid5_92597 = num(c.fn->held_()[1]); Box* q2_92593 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t227930 = listOf(c[0]); Value a2_92654 = element(t227930, 0.0); Value b_92655 = element(t227930, 1.0); Value top2_92656 = element(t227930, 3.0); 
return listed({({ Value t227931 = add(get(box10_92592, NM(7), SITE(143692)), Value(mid5_92597)); add(t227931, Value((num(a2_92654) * num(get(q2_92593->v, NM(135), SITE(143693)))))); }), ({ Value t227932 = add(get(box10_92592, NM(7), SITE(143694)), Value(mid5_92597)); add(t227932, Value((num(b_92655) * num(get(q2_92593->v, NM(135), SITE(143695)))))); }), Value(({ Value t227934 = ({ Value t227933 = get(box10_92592, NM(8), SITE(143696)); add(t227933, get(q2_92593->v, NM(607), SITE(143697))); }); (num(t227934) - (num(top2_92656) * num(get(q2_92593->v, NM(135), SITE(143698))))); }))});
}
// turn4 138323
Value w15936(const Call& c) { (void)c;     Value to_93088 = c[0]; Value t228824 = c[1]; if (t228824.undef()) t228824 = Value(0.45); Value d_93089 = t228824; 
return made(SHAPE(2190), {TX(1857), to_93088, d_93089});
}
// call_ 138739
Value f15978(double n3_93303) { Globals& G = *now_; 
return listed({({ const Value t229668[] = {TX(59)}; call(G.has5_4263, undefined, t229668, uint32_t(1)); }), ({ const Value t229669[] = {TX(59), Value(n3_93303)}; call(G.act_4260, undefined, t229669, uint32_t(2)); }), ({ const Value t229670[] = {TX(2)}; call(G.has5_4263, undefined, t229670, uint32_t(1)); })});
}
// function 139774
Value w16031(const Call& c) { (void)c;   const Value x_93776 = c.fn->held_()[0]; const Value P14_93784 = c.fn->held_()[1]; const Value k_93779 = c.fn->held_()[2]; const Value hx7_93789 = c.fn->held_()[3]; const double C1_93787 = num(c.fn->held_()[4]); const double S110_93788 = num(c.fn->held_()[5]); const double hy2_93790 = num(c.fn->held_()[6]);  Value p_93805 = c[0]; 
return ({ const Value t231283 = x_93776; ({ Arr* t231284 = array(1); spread(t231284, f16028(p_93805, 0.012, P14_93784, k_93779, hx7_93789, C1_93787, S110_93788, hy2_93790)); const Value t231284r = invoke(t231283, NM(165), SITE(146365), t231284->a, uint32_t(t231284->n)); keep(t231284); t231284r; }); });
}
// function 142210
Value w16261(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_94981 = c.fn->held_()[0]; const Value i_94979 = c.fn->held_()[1];  Value g_94993 = c[0]; 
return ({ Value t234746 = (truthy(get(g_94993, NM(541), SITE(149647))) ? glue({TX(13906), get(g_94993, NM(541), SITE(149646)), TX(13907)}) : TX(2)); add(t234746, ({ const Value t234744 = ({ const Value t234742 = get(g_94993, NM(1391), SITE(149648)); ({ const Value t234743[] = {Value(function(w16262, "", 1, {best2_94981, i_94979, self}, 2))}; invoke(t234742, NM(16), SITE(149649), t234743, uint32_t(1)); }); }); ({ const Value t234745[] = {TX(2)}; invoke(t234744, NM(17), SITE(149650), t234745, uint32_t(1)); }); })); });
}
// awake 142719
Value w16314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2329), SITE(150069)), Value(0.004), 1) && less(get(self, NM(3578), SITE(150070)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3577), SITE(150071)), SITE(150072)), Value(0.0), 1)));
}
// deal 143414
Value w16385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95351 = c[0]; 
if (truthy(({ const Value t236199 = ({ const bool t236196 = ((!truthy(({ const Value t236193 = self; invoke(t236193, NM(3629), SITE(151060), nullptr, uint32_t(0)); })) || !truthy(({ const Value t236194 = self; invoke(t236194, NM(120), SITE(151061), nullptr, uint32_t(0)); }))) || ({ Value t236195 = get(self, NM(2645), SITE(151062)); equal(t236195, Value(G.RUN4_4366)); })); t236196 ? Value(t236196) : get(self, NM(3631), SITE(151063)); }); truthy(t236199) ? t236199 : Value(less(({ const Value t236198 = add(({ const Value t236197 = get(self, NM(3632), SITE(151064)); truthy(t236197) ? t236197 : Value(0.0); }), dt_95351); set(self, NM(3632), t236198, SITE(151065)); t236198; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t236200 = 0.0; set(self, NM(3632), Value(t236200), SITE(151066)); t236200; });
Value need3_95352 = Value(object());
for (Walk t236201(G.HAND_4377); t236201.next();) { Value g_95353 = t236201.now();
{
(void)({ const Value t236203 = add(({ const Value t236202 = element(need3_95352, g_95353); truthy(t236202) ? t236202 : Value(0.0); }), Value(1.0)); put(need3_95352, g_95353, t236203); t236203; });
if (((({ Value t236204 = get(self, NM(1041), SITE(151067)); less(t236204, element(element(G.KIND12_4372, g_95353), 2.0), 0); }) || !truthy(element(get(self, NM(1505), SITE(151068)), g_95353))) || ({ Value t236206 = lengthOf(({ const Value t236205 = element(get(self, NM(552), SITE(151069)), g_95353); truthy(t236205) ? t236205 : Value(array()); }), SITE(151070)); less(t236206, element(need3_95352, g_95353), 3); }))) {
continue;
}
Value S37_95354 = get(self, NM(3579), SITE(151071)); double top2_95355 = (0.36 + (0.7 * num(get(self, NM(1041), SITE(151072))))); Value L3_95356 = ({ const Value t236207 = element(get(self, NM(1505), SITE(151073)), g_95353); ({ const Value t236208[] = {Value(function(w16386, "", 1, {Value(top2_95355), g_95353, S37_95354, self}, 2))}; invoke(t236207, NM(52), SITE(151074), t236208, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95356, SITE(151075)))) {
continue;
}
Value c2_95357 = element(L3_95356, double(i32(({ Value t236210 = ({ const Value t236209 = self; invoke(t236209, NM(1269), SITE(151076), nullptr, uint32_t(0)); }); (num(t236210) * num(lengthOf(L3_95356, SITE(151077)))); })) | i32(0.0)));
(void)({ const Value t236214 = ({ const Value t236212 = get(self, NM(552), SITE(151078)); const Value t236213 = g_95353; Value t236211 = element(t236212, t236213); if (!truthy(t236211)) { t236211 = Value(array()); put(t236212, t236213, t236211); } t236211; }); ({ const Value t236215[] = {get(c2_95357, NM(49), SITE(151079))}; invoke(t236214, NM(2), SITE(151080), t236215, uint32_t(1)); }); });
(void)({ const bool t236216 = true; set(self, NM(3631), Value(t236216), SITE(151081)); t236216; });
(void)({ const Value t236219 = ({ const Value t236217 = self; ({ const Value t236218[] = {get(c2_95357, NM(49), SITE(151082))}; invoke(t236217, NM(1208), SITE(151083), t236218, uint32_t(1)); }); }); ({ const Value t236220[] = {Value(function(w16387, "", 0, {self}, 2))}; invoke(t236219, NM(1219), SITE(151084), t236220, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 143680
Value w16418(const Call& c) { (void)c;     Value e_95456 = c[0]; 
return Value(({ double t236597 = (({ double t236596 = ({ Value t236593 = ({ const Value t236589 = e_95456; ({ const Value t236590[] = {TX(1854), TX(1799), TX(57)}; invoke(t236589, NM(53), SITE(151452), t236590, uint32_t(3)); }); }); (num(t236593) * num(({ const Value t236591 = e_95456; ({ const Value t236592[] = {Value((-4.0)), Value(2.0)}; invoke(t236591, NM(377), SITE(151453), t236592, uint32_t(2)); }); }))); }); (t236596 * num(add(({ const Value t236594 = e_95456; ({ const Value t236595[] = {Value(60.0), Value(200.0)}; invoke(t236594, NM(395), SITE(151454), t236595, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t236597 * double(less(get(e_95456, NM(182), SITE(151455)), Value(2000.0), 0))); }));
}
// function 143765
Value w16499(const Call& c) { Globals& G = *now_; (void)c;     Value e_95537 = c[0]; 
return Value((({ Value t237206 = ({ const Value t237205[] = {e_95537, TX(7988), TX(175), TX(14023)}; call(G.at12_4388, undefined, t237205, uint32_t(4)); }); (num(t237206) * num(get(e_95537, NM(326), SITE(151749)))); }) * 0.4));
}
// function 143871
Value w16597(const Call& c) { Globals& G = *now_; (void)c;     Value e_95635 = c[0]; 
return Value((({ double t237915 = ({ Value t237914 = ({ const Value t237912 = get(e_95635, NM(1619), SITE(152081)); truthy(t237912) ? t237912 : ({ const Value t237911[] = {e_95635, TX(2022), TX(6573)}; call(G.at12_4388, undefined, t237911, uint32_t(3)); }); }); (num(t237914) * num(({ const Value t237913[] = {get(e_95635, NM(273), SITE(152082)), Value(1.0), Value(4.0)}; call(G.up3_4386, undefined, t237913, uint32_t(3)); }))); }); (t237915 * double(less(get(e_95635, NM(104), SITE(152083)), Value((-2.0)), 1))); }) * 0.9));
}
// at 144197
Value w16789(const Call& c) { (void)c;   const Value tags_95844 = c.fn->held_()[0];  Value t_95855 = restArgs(c, 0); 
return Value((truthy(({ const Value t239225 = t_95855; ({ const Value t239226[] = {Value(function(w16790, "", 1, {tags_95844}, 2))}; invoke(t239225, NM(55), SITE(152826), t239226, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 144374
Value w16816(const Call& c) { (void)c;   const Value r_95940 = c.fn->held_()[0];  Value k_95946 = c[0]; 
return Value(({ Value t239562 = ({ const Value t239560 = k_95946; ({ const Value t239561[] = {regex(TX(14064), ""), TX(2)}; invoke(t239560, NM(1536), SITE(153140), t239561, uint32_t(2)); }); }); equal(t239562, get(r_95940, NM(909), SITE(153141))); }));
}
// function 145878
Value w16976(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_96633 = c.fn->held_()[0]; const Value b_96634 = c.fn->held_()[1]; const Value a2_96618 = c.fn->held_()[2];  Value q3_96640 = c[0]; Value i_96641 = c[1]; 
return ({ const Value t242010 = get(q3_96640, NM(627), SITE(155513)); ({ const Value t242011[] = {Value((equal(k_96633, TX(817)) ? (0.8 + (0.3 * num(({ const Value t242012[] = {Value(31.0), i_96641, Value((num(get(self, NM(122), SITE(155514))) / 19.0))}; call(G.noise_225, undefined, t242012, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t242020 = ((-0.12) + (0.5 * num(({ const Value t242013[] = {add(Value(31.0), lengthOf(k_96633, SITE(155515))), i_96641, Value(({ double t242015 = (700.0 * num(get(b_96634, NM(2116), SITE(155516)))); (t242015 + ({ Value t242014 = get(self, NM(122), SITE(155517)); (num(t242014) / (6.5 + (2.0 * num(i_96641)))); })); }))}; call(G.noise_225, undefined, t242013, uint32_t(3)); })))); (t242020 - (1.6 * num(({ const Value t242016[] = {Value(((num(({ const Value t242017[] = {add(Value(57.0), lengthOf(k_96633, SITE(155518))), i_96641, Value(({ double t242019 = (900.0 * num(get(b_96634, NM(2116), SITE(155519)))); (t242019 + ({ Value t242018 = get(self, NM(122), SITE(155520)); (num(t242018) / (23.0 + (6.0 * num(i_96641)))); })); }))}; call(G.noise_225, undefined, t242017, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4420, undefined, t242016, uint32_t(1)); })))); }))))), a2_96618, Value(0.7)}; invoke(t242010, NM(3627), SITE(155521), t242011, uint32_t(3)); }); });
}
// speaker 146375
Value w17068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96897 = c[0]; 
Value l_96898 = ({ const Value t242746 = global(NM(50), SITE(156112)); ({ const Value t242747[] = {get(self, NM(939), SITE(156113))}; invoke(t242746, NM(442), SITE(156114), t242747, uint32_t(1)); }); });
if (less(lengthOf(l_96898, SITE(156115)), Value(2.0), 0)) {
return element(l_96898, 0.0);
}
Value o_96899 = get(self, NM(2161), SITE(156116)); Value c2_96900 = ({ const Value t242755 = ({ Value t242749; t242749 = ({ const Value t242750 = element(element(get(self, NM(939), SITE(156117)), o_96899), g_96897); if (t242750.none()) goto L242748; element(t242750, 0.0); }); L242748: t242749; }); truthy(t242755) ? t242755 : ({ Value t242752; t242752 = ({ const Value t242754 = ({ Value t242753 = element(get(self, NM(939), SITE(156118)), o_96899); element(t242753, element(G.ELSE_4454, g_96897)); }); if (t242754.none()) goto L242751; element(t242754, 0.0); }); L242751: t242752; }); }); double p_96901 = (truthy(({ const Value t242758 = c2_96900; !truthy(t242758) ? t242758 : ({ const Value t242756 = G.LOUD3_4461; ({ const Value t242757[] = {get(c2_96900, NM(2041), SITE(156119))}; invoke(t242756, NM(57), SITE(156120), t242757, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t242759 = self; invoke(t242759, NM(1269), SITE(156121), nullptr, uint32_t(0)); }), Value(p_96901), 0) ? o_96899 : TX(1766));
}
// roam 148368
Value w17277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97980 = c[0]; Value far7_97981 = c[1]; Value t245769 = c[2]; if (t245769.undef()) t245769 = Value(1.0); Value k_97982 = t245769; Value t245770 = c[3]; if (t245770.undef()) t245770 = Value(0.0); Value y02_97983 = t245770; 
Value K_97984 = get(self, NM(988), SITE(158639)); Value P14_97985 = get(self, NM(633), SITE(158640)); Value L3_97986 = get(K_97984, NM(171), SITE(158641)); Value line8_97987 = ({ const Value t245771[] = {get(K_97984, NM(48), SITE(158642)), Value(0.7)}; call(G.css2_1625, undefined, t245771, uint32_t(2)); }); Value lk_97988 = ({ Value t245772 = add(get(self, NM(3780), SITE(158643)), TX(488)); add(t245772, Value(Jround((num(get(L3_97986, NM(203), SITE(158644))) * 40.0)))); }); Value I2_97989 = (equal(({ Value t245777; t245777 = ({ const Value t245778 = get(self, NM(1444), SITE(158650)); if (t245778.none()) goto L245776; get(t245778, NM(135), SITE(158651)); }); L245776: t245777; }), lk_97988) ? get(self, NM(1444), SITE(158645)) : ({ const Value t245775 = ({ const Value t245773 = global(NM(50), SITE(158646)); ({ const Value t245774[] = {construct(global(NM(396), SITE(158647)), nullptr, uint32_t(0)), made(SHAPE(149), {lk_97988})}; invoke(t245773, NM(427), SITE(158648), t245774, uint32_t(2)); }); }); set(self, NM(1444), t245775, SITE(158649)); t245775; })); Value tone3_97990 = Value(function(w17278, "tone3", 1, {I2_97989, L3_97986}, 2));
if ((!truthy(get(self, NM(1035), SITE(158652))) || !truthy(P14_97985))) {
return undefined;
}
Value l_97991 = ({ const Value t245782 = ({ const Value t245780 = ({ const Value t245779 = get(self, NM(1035), SITE(158653)); invoke(t245779, NM(74), SITE(158654), nullptr, uint32_t(0)); }); ({ const Value t245781[] = {Value(function(w17279, "", 1, {far7_97981}, 2))}; invoke(t245780, NM(52), SITE(158655), t245781, uint32_t(1)); }); }); ({ const Value t245783[] = {Value(function(w17280, "", 2, {}, 2))}; invoke(t245782, NM(67), SITE(158656), t245783, uint32_t(1)); }); });
for (Walk t245784(l_97991); t245784.next();) { Value q2_97997 = t245784.now();
{
Value x_97998 = undefined; Value y_97999 = undefined; Value m3_98000 = undefined;
if (less(get(q2_97997, NM(112), SITE(158657)), Value((-7.15)), 0)) {
{
double d_98001 = ((-7.15) - num(get(q2_97997, NM(112), SITE(158658))));
(void)(m3_98000 = Value(({ double t245786 = ({ Value t245785 = get(P14_97985, NM(235), SITE(158659)); (num(t245785) * G.Z02_4485); }); (t245786 / (G.Z02_4485 + d_98001)); })));
(void)(x_97998 = ({ const Value t245787 = P14_97985; ({ const Value t245788[] = {get(q2_97997, NM(83), SITE(158660)), Value(d_98001)}; invoke(t245787, NM(296), SITE(158661), t245788, uint32_t(2)); }); }));
(void)(y_97999 = ({ const Value t245789 = P14_97985; ({ const Value t245790[] = {({ const Value t245791 = get(q2_97997, NM(8), SITE(158662)); truthy(t245791) ? t245791 : Value(0.0); }), Value(d_98001)}; invoke(t245789, NM(297), SITE(158663), t245790, uint32_t(2)); }); }));
}
} else {
{
Value u_98002 = ({ const Value t245792[] = {Value((num(add(get(q2_97997, NM(112), SITE(158664)), Value(7.15))) / 3.45))}; call(G.clamp4_220, undefined, t245792, uint32_t(1)); }); Value at14_98003 = listed({get(self, NM(337), SITE(158665)), get(self, NM(197), SITE(158666))});
(void)(m3_98000 = ({ const Value t245793[] = {get(P14_97985, NM(235), SITE(158667)), k_97982, u_98002}; call(G.mix3_221, undefined, t245793, uint32_t(3)); }));
(void)(x_97998 = ({ Value t245799 = ({ Value t245795 = get(get(K_97984, NM(82), SITE(158668)), NM(7), SITE(158669)); add(t245795, Value(({ Value t245794 = get(get(K_97984, NM(82), SITE(158670)), NM(4), SITE(158671)); (num(t245794) * num(get(K_97984, NM(53), SITE(158672)))); }))); }); add(t245799, Value(({ double t245798 = ({ Value t245796 = get(q2_97997, NM(83), SITE(158673)); (num(t245796) - num(get(K_97984, NM(77), SITE(158674)))); }); (t245798 * num(({ const Value t245797[] = {get(P14_97985, NM(235), SITE(158675)), k_97982, u_98002}; call(G.mix3_221, undefined, t245797, uint32_t(3)); }))); }))); }));
(void)(y_97999 = Value(({ Value t245806 = (less(get(q2_97997, NM(112), SITE(158677)), Value((-3.7)), 0) ? ({ const Value t245800[] = {y02_97983, element(at14_98003, 0.0), u_98002}; call(G.mix3_221, undefined, t245800, uint32_t(3)); }) : ({ Value t245803 = element(at14_98003, 1.0); add(t245803, Value((({ Value t245802 = get(q2_97997, NM(112), SITE(158676)); (num(t245802) * ({ Value t245801 = element(at14_98003, 1.0); (num(t245801) - num(element(at14_98003, 0.0))); })); }) / 3.7))); })); (num(t245806) - ({ Value t245805 = ({ const Value t245804 = get(q2_97997, NM(8), SITE(158678)); truthy(t245804) ? t245804 : Value(0.0); }); (num(t245805) * num(m3_98000)); })); })));
}
}
if ((({ Value t245808 = x_97998; less(t245808, Value(({ Value t245807 = get(get(K_97984, NM(82), SITE(158679)), NM(7), SITE(158680)); (num(t245807) - (3.0 * num(m3_98000))); })), 0); }) || ({ Value t245810 = x_97998; less(t245810, ({ Value t245809 = get(K_97984, NM(300), SITE(158681)); add(t245809, Value((3.0 * num(m3_98000)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t245811 = less(get(L3_97986, NM(262), SITE(158682)), Value(0.05), 1); t245811 ? Value(t245811) : get(get(K_97984, NM(1745), SITE(158683)), NM(249), SITE(158684)); }))) {
{
(void)({ const Value t245812 = glue({TX(14208), Value((truthy(get(get(K_97984, NM(1745), SITE(158686)), NM(249), SITE(158687))) ? 0.3 : (0.28 * num(get(L3_97986, NM(262), SITE(158685)))))), TX(21)}); set(c2_97980, NM(25), t245812, SITE(158688)); t245812; });
(void)({ const Value t245813 = c2_97980; invoke(t245813, NM(159), SITE(158689), nullptr, uint32_t(0)); });
(void)({ const Value t245814 = c2_97980; ({ const Value t245815[] = {x_97998, y_97999, Value(({ double t245821 = (0.4 * num(({ const Value t245820 = ({ Value t245817; t245817 = ({ const Value t245819 = ({ Value t245818 = G.SIZES_3498; element(t245818, get(q2_97997, NM(135), SITE(158690))); }); if (t245819.none()) goto L245816; element(t245819, 0.0); }); L245816: t245817; }); truthy(t245820) ? t245820 : Value(1.0); }))); (t245821 * num(m3_98000)); })), Value((0.09 * num(m3_98000))), Value(0.0), Value(0.0), Value(G.TAU66_4477)}; invoke(t245814, NM(160), SITE(158691), t245815, uint32_t(7)); }); });
(void)({ const Value t245822 = c2_97980; invoke(t245822, NM(161), SITE(158692), nullptr, uint32_t(0)); });
}
}
(void)({ Value t245823 = x_97998; Value t245824 = y_97999; Value t245825 = m3_98000; f4147(c2_97980, t245823, t245824, t245825, q2_97997, tone3_97990, line8_97987, get(self, NM(123), SITE(158693))); });
}
}
return undefined;
}
// visit 149361
Value w17366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_98434 = c[0]; 
(void)({ const Value t247074 = self; invoke(t247074, NM(371), SITE(159924), nullptr, uint32_t(0)); });
(void)({ const Value t247076 = self; Value t247075 = get(t247076, NM(447), SITE(159925)); if (t247075.none()) { t247075 = made(SHAPE(2408), {get(self, NM(179), SITE(159927)), get(self, NM(638), SITE(159928)), get(self, NM(1379), SITE(159929)), get(self, NM(1754), SITE(159930)), get(self, NM(2573), SITE(159931)), get(self, NM(904), SITE(159932)), made(SHAPE(2409), {get(self, NM(263), SITE(159933)), get(self, NM(102), SITE(159934)), get(get(self, NM(179), SITE(159935)), NM(410), SITE(159936)), get(get(self, NM(2241), SITE(159937)), NM(939), SITE(159938))})}); set(t247076, NM(447), t247075, SITE(159926)); } t247075; });
Value H6_98435 = get(self, NM(447), SITE(159939)); Value land_98436 = ({ const Value t247077 = get(o_98434, NM(78), SITE(159940)); !t247077.none() ? t247077 : get(get(H6_98435, NM(179), SITE(159941)), NM(78), SITE(159942)); });
Box* n3_98437 = box(Value(0.0));
(void)({ const Value t247080 = ({ Obj* t247078 = object(3); copyInto(t247078, get(H6_98435, NM(179), SITE(159943))); t247078->put(NM(78), land_98436); t247078->put(NM(410), ({ const Value t247079 = get(o_98434, NM(4), SITE(159944)); !t247079.none() ? t247079 : get(get(H6_98435, NM(179), SITE(159945)), NM(410), SITE(159946)); })); Value{t247078}; }); set(self, NM(179), t247080, SITE(159947)); t247080; });
(void)({ const Value t247083 = ({ Obj* t247081 = object(1); copyInto(t247081, (truthy(get(o_98434, NM(53), SITE(159953))) ? Value(object()) : (equal(land_98436, get(get(H6_98435, NM(179), SITE(159951)), NM(78), SITE(159952))) ? get(H6_98435, NM(638), SITE(159948)) : ({ Value t247082 = get(H6_98435, NM(1379), SITE(159949)); element(t247082, get(element(G.LANDS_3184, land_98436), NM(49), SITE(159950))); })))); Value{t247081}; }); set(self, NM(638), t247083, SITE(159954)); t247083; });
if (truthy(get(o_98434, NM(53), SITE(159955)))) {
(void)({ Value t247085 = get(self, NM(638), SITE(159957)); ({ const Value t247084 = get(o_98434, NM(106), SITE(159956)); set(t247085, NM(106), t247084, SITE(159958)); t247084; }); });
} else {
(void)({ const Value t247087 = get(self, NM(638), SITE(159961)); Value t247086 = get(t247087, NM(106), SITE(159959)); if (t247086.none()) { t247086 = get(o_98434, NM(106), SITE(159962)); set(t247087, NM(106), t247086, SITE(159960)); } t247086; });
}
(void)({ const Value t247089 = (truthy(get(o_98434, NM(53), SITE(159968))) ? Value(5000.0) : (equal(land_98436, get(get(H6_98435, NM(179), SITE(159966)), NM(78), SITE(159967))) ? get(H6_98435, NM(1754), SITE(159963)) : ({ const Value t247088 = get(get(self, NM(638), SITE(159964)), NM(77), SITE(159965)); !t247088.none() ? t247088 : Value(1200.0); }))); set(self, NM(1754), t247089, SITE(159969)); t247089; });
(void)({ const Value t247091 = (equal(land_98436, get(get(H6_98435, NM(179), SITE(159973)), NM(78), SITE(159974))) ? get(H6_98435, NM(2573), SITE(159970)) : ({ const Value t247090 = get(get(self, NM(638), SITE(159971)), NM(2573), SITE(159972)); !t247090.none() ? t247090 : Value(0.0); })); set(self, NM(2573), t247091, SITE(159975)); t247091; });
(void)({ const Value t247092 = made(SHAPE(2410), {get(o_98434, NM(263), SITE(159976)), Value(function(w17367, "rnd", 0, {o_98434, Value(reinterpret_cast<uint64_t>(n3_98437), 0)}, 2))}); set(self, NM(910), t247092, SITE(159977)); t247092; });
(void)({ const Value t247093 = null; set(self, NM(119), t247093, SITE(159978)); t247093; });
(void)({ const Value t247094 = self; invoke(t247094, NM(371), SITE(159979), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_98434, NM(182), SITE(159980)), null)) {
(void)({ const Value t247095 = get(o_98434, NM(182), SITE(159981)); set(self, NM(102), t247095, SITE(159982)); t247095; });
}
return undefined;
}
// function 150025
Value w17435(const Call& c) { (void)c;   const Value x_98639 = c.fn->held_()[0];  Value s2_98740 = c[0]; Value q2_98741 = c[1]; 
return add(add(s2_98740, f17434(q2_98741, x_98639)), Value(9.0));
}
// function 150103
Value w17452(const Call& c) { (void)c;   Box* L3_98780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_98788 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_98789 = c[0]; Value i2_98790 = c[1]; 
if (({ Value t248416 = element(q3_98789, 2.0); less(t248416, element(({ Value t248415 = L3_98780->v; element(t248415, k_98788->v); }), 2.0), 1); })) {
(void)(k_98788->v = i2_98790);
}
return undefined;
}
// function 150111
Value w17454(const Call& c) { (void)c;   const Value soft9_98662 = c.fn->held_()[0]; const Value x_98639 = c.fn->held_()[1]; const double n3_98782 = num(c.fn->held_()[2]); const double x12_98778 = num(c.fn->held_()[3]); const double y2_98779 = num(c.fn->held_()[4]); Box* X_98784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_98678 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98679 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98681 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_98780 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_98783 = num(c.fn->held_()[10]);  const Value t248417 = listOf(c[0]); Value s2_98793 = element(t248417, 0.0); Value c2_98794 = element(t248417, 3.0); Value sign4_98795 = element(t248417, 4.0); Value k_98796 = c[1]; 
(void)({ const Value t248419 = ({ const Value t248418 = c2_98794; truthy(t248418) ? t248418 : soft9_98662; }); set(x_98639, NM(25), t248419, SITE(161665)); t248419; });
if (equal(k_98796, Value(n3_98782))) {
{
(void)({ const Value t248420 = TX(9); set(x_98639, NM(28), t248420, SITE(161666)); t248420; });
(void)({ const Value t248421 = x_98639; ({ const Value t248422[] = {s2_98793, Value(x12_98778), Value(y2_98779)}; invoke(t248421, NM(29), SITE(161667), t248422, uint32_t(3)); }); });
if (truthy(({ const Value t248423 = sign4_98795; !truthy(t248423) ? t248423 : s2_98793; }))) {
(void)({ const Value t248424[] = {Value(((x12_98778 - num(get(({ const Value t248425 = x_98639; ({ const Value t248426[] = {s2_98793}; invoke(t248425, NM(26), SITE(161668), t248426, uint32_t(1)); }); }), NM(27), SITE(161669)))) - 15.0)), Value(y2_98779)}; call(sign4_98795, undefined, t248424, uint32_t(2)); });
}
(void)({ const Value t248427 = TX(12); set(x_98639, NM(28), t248427, SITE(161670)); t248427; });
}
} else {
{
if (truthy(({ const Value t248428 = sign4_98795; !truthy(t248428) ? t248428 : s2_98793; }))) {
(void)({ const Value t248429[] = {X_98784->v, Value(y2_98779)}; call(sign4_98795, undefined, t248429, uint32_t(2)); });
}
if (truthy(({ const Value t248430 = pour_98678->v; !truthy(t248430) ? t248430 : Value(equal(s2_98793, fuel2_98679->v)); }))) {
{
(void)({ const Value t248431[] = {X_98784->v, Value(y2_98779)}; call(level2_98681->v, undefined, t248431, uint32_t(2)); });
(void)({ const Value t248432 = TX(14302); set(x_98639, NM(25), t248432, SITE(161671)); t248432; });
}
}
(void)({ const Value t248433 = x_98639; ({ const Value t248434[] = {s2_98793, ({ Value t248435 = X_98784->v; add(t248435, Value((truthy(sign4_98795) ? 15.0 : 0.0))); }), Value(y2_98779)}; invoke(t248433, NM(29), SITE(161672), t248434, uint32_t(3)); }); });
}
}
(void)(X_98784->v = ({ Value t248436 = X_98784->v; add(t248436, add(f17447(element(L3_98780->v, k_98796), x_98639), Value(gap3_98783))); }));
return undefined;
}
// rumble 150687
Value w17515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_98976 = c[0]; Value t249006 = c[1]; if (t249006.undef()) t249006 = Value(0.7); Value strong_98977 = t249006; Value t249007 = c[2]; if (t249007.undef()) t249007 = Value(0.5); Value weak2_98978 = t249007; 
if (!truthy(get(self, NM(101), SITE(162144)))) {
return undefined;
}
Value p_98979 = ({ const Value t249008 = self; invoke(t249008, NM(355), SITE(162145), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t249011; t249011 = ({ const Value t249016 = ({ const Value t249013 = ({ const Value t249012 = p_98979; if (t249012.none()) goto L249010; get(t249012, NM(3856), SITE(162146)); }); if (t249013.none()) goto L249010; const Value t249014 = get(t249013, NM(3857), SITE(162147)); if (t249014.none()) goto L249010; ({ const Value t249015[] = {TX(14348), made(SHAPE(2441), {Value(Jmin(1500.0, num(ms_98976))), strong_98977, weak2_98978})}; call(t249014, t249013, t249015, uint32_t(2)); }); }); if (t249016.none()) goto L249010; const Value t249017 = get(t249016, NM(2596), SITE(162148)); if (t249017.none()) goto L249010; ({ const Value t249018[] = {Value(function(w17516, "", 0, {}, 2))}; call(t249017, t249016, t249018, uint32_t(1)); }); }); L249010: t249011; });
}
 catch (Thrown& t249009) { (void)t249009; 
} }
return undefined;
}
// act 151628
Value w17593(const Call& c) { (void)c;     Value x_99089 = c[0]; Value k_99090 = c[1]; 
(void)({ const double t249211 = 1.0; set(get(x_99089, NM(181), SITE(162329)), NM(1583), Value(t249211), SITE(162330)); t249211; });
if (equal(k_99090, TX(120))) {
(void)({ const double t249212 = 1.0; set(get(x_99089, NM(181), SITE(162331)), NM(1999), Value(t249212), SITE(162332)); t249212; });
}
return undefined;
}
// log 151801
Value w17644(const Call& c) { (void)c;     Value x_99138 = c[0]; Value k_99139 = c[1]; 
return (equal(k_99139, TX(2965)) ? TX(14787) : glue({TX(14788), element(made(SHAPE(2445), {TX(14789), TX(14790), TX(14791)}), k_99139)}));
}
// ask 151902
Value w17681(const Call& c) { (void)c;      
return listed({TX(14866), listed({listed({TX(14867), TX(14868), TX(14869)}), listed({TX(3231), TX(14870), TX(14600)})})});
}
// function 152322
Value w17794(const Call& c) { Globals& G = *now_; (void)c;     Value x_99280 = c[0]; 
return ({ const Value t249356[] = {x_99280}; call(G.told2_4574, undefined, t249356, uint32_t(1)); });
}
// told3 153093
Value w17947(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99556 = c[0]; 
return ({ const Value t249793[] = {Value(((num(({ const Value t249794 = get(car3_99556, NM(1972), SITE(162924)); truthy(t249794) ? t249794 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp29_4595, undefined, t249793, uint32_t(1)); });
}
// text 153530
Value w18040(const Call& c) { (void)c;      
return TX(15404);
}
// title 153533
Value w18051(const Call& c) { (void)c;      
return TX(15410);
}
// function 153797
Value w18119(const Call& c) { (void)c;   const Value c2_99778 = c.fn->held_()[0];  Value g_99781 = c[0]; 
return Value(({ Value t250334 = get(g_99781, NM(930), SITE(163345)); !equal(t250334, get(c2_99778, NM(49), SITE(163346))); }));
}
// riskOf 154522
Value w18211(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100036 = c[0]; Value car3_100037 = c[1]; 
return ({ const Value t251347[] = {Value(Jmax(250.0, ({ double t251348 = f4983(car3_100037); (t251348 * (0.1 + (0.05 * num(get(s2_100036, NM(2027), SITE(164126)))))); })))}; call(G.round52_4600, undefined, t251347, uint32_t(1)); });
}
// roundPay 155138
Value w18232(const Call& c) { (void)c;     Value s2_100084 = c[0]; Value e_100085 = c[1]; 
double k_100086 = ({ Value t251436 = get(e_100085, NM(962), SITE(164198)); (num(t251436) - num(get(e_100085, NM(15), SITE(164199)))); });
return (truthy(({ const Value t251440 = ({ Value t251438; t251438 = ({ const Value t251439 = get(e_100085, NM(2018), SITE(164203)); if (t251439.none()) goto L251437; lengthOf(t251439, SITE(164204)); }); L251437: t251438; }); !truthy(t251440) ? t251440 : Value((k_100086 > 0.0)); })) ? glue({TX(15673), f18233(element(get(e_100085, NM(2018), SITE(164200)), (k_100086 - 1.0)), s2_100084, e_100085), TX(15674), f18233(element(get(e_100085, NM(2018), SITE(164201)), k_100086), s2_100084, e_100085), TX(2801), (truthy(get(e_100085, NM(1918), SITE(164202))) ? TX(15675) : TX(2))}) : TX(2));
}
// function 155687
Value w18308(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100232 = c.fn->held_()[0]; const Value c2_100235 = c.fn->held_()[1];  Value x_100255 = c[0]; 
return ({ const Value t252160[] = {s2_100232, c2_100235, x_100255}; call(G.spell2_4743, undefined, t252160, uint32_t(3)); });
}
// function 155776
Value w18380(const Call& c) { (void)c;     Value x_100383 = c[0]; Value y_100384 = c[1]; 
return Value(({ Value t252784 = get(x_100383, NM(517), SITE(165592)); (num(t252784) - num(get(y_100384, NM(517), SITE(165593)))); }));
}
// function 155778
Value w18385(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100379 = c.fn->held_()[0];  Value k2_100390 = c[0]; 
return (equal(k2_100390, TX(1415)) ? ({ const Value t252815[] = {get(c2_100379, NM(110), SITE(165639)), TX(16098), get(G.SAW_4781, NM(581), SITE(165640))}; call(G.by2_4627, undefined, t252815, uint32_t(3)); }) : element(G.SAW_4781, k2_100390));
}
// function 155778
Value w18386(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100379 = c.fn->held_()[0];  Value f3_100391 = c[0]; 
return get(({ const Value t252816[] = {f3_100391, get(c2_100379, NM(110), SITE(165641))}; call(G.faultOf_4642, undefined, t252816, uint32_t(2)); }), NM(64), SITE(165642));
}
// function 155798
Value w18403(const Call& c) { (void)c;     Value x_100419 = c[0]; 
return glue({get(x_100419, NM(115), SITE(165737)), TX(2762), get(x_100419, NM(122), SITE(165738))});
}
// title 156121
Value w18464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100581 = get(get(get(self, NM(3526), SITE(166307)), NM(601), SITE(166308)), NM(1783), SITE(166309));
return (truthy(get(r_100581, NM(412), SITE(166330))) ? (truthy(({ Value t253378; t253378 = ({ const Value t253379 = get(r_100581, NM(1614), SITE(166312)); if (t253379.none()) goto L253377; get(t253379, NM(1938), SITE(166313)); }); L253377: t253378; })) ? get(get(r_100581, NM(1614), SITE(166310)), NM(1938), SITE(166311)) : TX(16174)) : (truthy(get(get(r_100581, NM(336), SITE(166328)), NM(1982), SITE(166329))) ? glue({TX(16175), get(get(get(r_100581, NM(336), SITE(166314)), NM(1982), SITE(166315)), NM(64), SITE(166316)), (truthy(get(get(r_100581, NM(336), SITE(166324)), NM(857), SITE(166325))) ? ({ const Value t253380 = self; ({ const Value t253381[] = {get(r_100581, NM(336), SITE(166317))}; invoke(t253380, NM(457), SITE(166318), t253381, uint32_t(1)); }); }) : (truthy(get(get(r_100581, NM(336), SITE(166322)), NM(2053), SITE(166323))) ? glue({TX(16176), ({ const Value t253382 = get(get(r_100581, NM(336), SITE(166319)), NM(2053), SITE(166320)); ({ const Value t253383[] = {Value(2.0)}; invoke(t253382, NM(174), SITE(166321), t253383, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_100581, NM(336), SITE(166326)), NM(263), SITE(166327)), TX(16177))));
}
// cat 157427
Value w18623(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4972;
}
// under 157445
Value w18641(const Call& c) { Globals& G = *now_; (void)c;      
return G.under8_4971;
}
// function 158569
Value w18785(const Call& c) { (void)c;   const Value m3_101346 = c.fn->held_()[0]; const Value t_101345 = c.fn->held_()[1]; const Value t0_101339 = c.fn->held_()[2]; const Value t1_101342 = c.fn->held_()[3];  Value p_101347 = c[0]; 
return ({ const Value t255296 = p_101347; ({ const Value t255297[] = {add(get(m3_101346, NM(7), SITE(167976)), Value(0.14)), add(({ Value t255298 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t255298, (less(t_101345, add(t0_101339, Value(1.6)), 0) ? 0.0 : (less(t_101345, Value((num(t1_101342) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w18786, "", 1, {}, 2))}; invoke(t255296, NM(431), SITE(167977), t255297, uint32_t(3)); }); });
}
// function 158628
Value w18809(const Call& c) { (void)c;      
return Value(1.0);
}
// dim 158730
Value w18859(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_101399 = c.fn->held_()[0]; const Value d_101400 = c.fn->held_()[1]; const Value dusk4_101401 = c.fn->held_()[2];  Value c2_101403 = c[0]; Value t255466 = c[1]; if (t255466.undef()) t255466 = Value(1.0); Value a2_101404 = t255466; 
return ({ const Value t255467[] = {({ const Value t255469 = (equal(Value(kindOf(c2_101403)), TX(100)) ? ({ const Value t255468[] = {c2_101403}; call(G.hex12_5020, undefined, t255468, uint32_t(1)); }) : c2_101403); ({ const Value t255470[] = {Value(function(w18860, "", 2, {lamps3_101399, d_101400, dusk4_101401}, 2))}; invoke(t255469, NM(16), SITE(168090), t255470, uint32_t(1)); }); }), a2_101404}; call(G.css11_5019, undefined, t255467, uint32_t(2)); });
}
// function 159211
Value w18899(const Call& c) { (void)c;     Value c2_101514 = c[0]; 
return Value(!truthy(get(c2_101514, NM(1951), SITE(168363))));
}
// function 160078
Value w18993(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101760 = c[0]; 
const Value t256511 = c2_101760; needObject(t256511); Value P14_101761 = get(t256511, NM(633), SITE(168891)); Value w_101762 = ({ const Value t256512[] = {TX(2880), get(P14_101761, NM(447), SITE(168892))}; construct(G.Way2_4924, t256512, uint32_t(2)); });
(void)({ const Value t256527 = ({ const Value t256525 = ({ const Value t256523 = ({ const Value t256521 = ({ const Value t256519 = ({ const Value t256517 = ({ const Value t256515 = ({ const Value t256513 = w_101762; ({ const Value t256514[] = {Value(1.0)}; invoke(t256513, NM(644), SITE(168893), t256514, uint32_t(1)); }); }); ({ const Value t256516[] = {TX(925), Value(3.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t256515, NM(922), SITE(168894), t256516, uint32_t(3)); }); }); ({ const Value t256518[] = {TX(988), Value(1.6)}; invoke(t256517, NM(922), SITE(168895), t256518, uint32_t(2)); }); }); ({ const Value t256520[] = {TX(925), Value(2.6), made(SHAPE(2604), {TX(4315), TX(4068), made(SHAPE(907), {Value(0.6)})})}; invoke(t256519, NM(922), SITE(168896), t256520, uint32_t(3)); }); }); ({ const Value t256522[] = {TX(926), Value(1.4)}; invoke(t256521, NM(922), SITE(168897), t256522, uint32_t(2)); }); }); ({ const Value t256524[] = {TX(925), Value(2.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t256523, NM(922), SITE(168898), t256524, uint32_t(3)); }); }); ({ const Value t256526[] = {TX(816), Value(1.4)}; invoke(t256525, NM(922), SITE(168899), t256526, uint32_t(2)); }); }); invoke(t256527, NM(75), SITE(168900), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101762, NM(122), SITE(168901)), Value(array()), Value(array()), Value(function(w18994, "at", 1, {w_101762, P14_101761}, 2))});
}
// function 161868
Value w19179(const Call& c) { Globals& G = *now_; (void)c;     Value t_102273 = c[0]; 
return Value((num(t_102273) - G.HALF8_5156));
}
// at 162280
Value w19226(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102367 = c.fn->held_()[0]; const Value x02_102365 = c.fn->held_()[1]; const Value x12_102366 = c.fn->held_()[2];  Value t_102368 = c[0]; 
bool back5_102369 = less(t_102368, Value((num(get(w_102367, NM(122), SITE(169774))) - 3.4)), 1); Value u_102370 = (back5_102369 ? Value((1.0 - num(({ const Value t257934[] = {Value((((num(t_102368) - num(get(w_102367, NM(122), SITE(169775)))) + 3.4) / 1.2))}; call(G.clamp41_5164, undefined, t257934, uint32_t(1)); })))) : ({ const Value t257935[] = {Value(((num(t_102368) - 0.8) / 1.2))}; call(G.clamp41_5164, undefined, t257935, uint32_t(1)); })); Value x_102371 = ({ const Value t257936[] = {add(x02_102365, Value(0.2)), x12_102366, u_102370}; call(G.mix28_5165, undefined, t257936, uint32_t(3)); }); bool sit2_102372 = (!back5_102369 && less(t_102368, Value(2.0), 1));
return made(SHAPE(2627), {({ const Value t257937 = w_102367; ({ const Value t257938[] = {t_102368}; invoke(t257937, NM(53), SITE(169776), t257938, uint32_t(1)); }); }), made(SHAPE(2628), {Value(1.0)}), listed({Value(function(w19227, "", 1, {x_102371, t_102368, Value(sit2_102372), u_102370, Value(back5_102369)}, 2))})});
}
// function 162416
Value w19265(const Call& c) { (void)c;     Value c2_102487 = c[0]; 
return get(get(c2_102487, NM(425), SITE(170026)), NM(930), SITE(170027));
}
// function 162542
Value w19303(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102600 = c[0]; 
const Value t258531 = c2_102600; needObject(t258531); Value P14_102601 = get(t258531, NM(633), SITE(170257)); double x_102602 = (num(get(get(get(P14_102601, NM(53), SITE(170258)), NM(632), SITE(170259)), NM(7), SITE(170260))) - 0.22); Value k_102603 = ({ const Value t258532[] = {TX(944), Value((num(get(P14_102601, NM(12), SITE(170261))) - 0.5)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258532, uint32_t(3)); }); Value h4_102604 = ({ const Value t258533[] = {TX(2886), get(P14_102601, NM(447), SITE(170262))}; construct(G.Way2_4924, t258533, uint32_t(2)); });
(void)({ const Value t258536 = ({ const Value t258534 = k_102603; ({ const Value t258535[] = {Value(x_102602), Value(1.1)}; invoke(t258534, NM(918), SITE(170263), t258535, uint32_t(2)); }); }); ({ const Value t258537[] = {Value(1.0)}; invoke(t258536, NM(644), SITE(170264), t258537, uint32_t(1)); }); });
Value t0_102605 = get(k_102603, NM(122), SITE(170265));
(void)({ const Value t258544 = ({ const Value t258542 = ({ const Value t258540 = ({ const Value t258538 = k_102603; ({ const Value t258539[] = {TX(4082), Value(4.6), made(SHAPE(104), {TX(3932)})}; invoke(t258538, NM(922), SITE(170266), t258539, uint32_t(3)); }); }); ({ const Value t258541[] = {TX(816), Value(2.6)}; invoke(t258540, NM(922), SITE(170267), t258541, uint32_t(2)); }); }); ({ const Value t258543[] = {Value((num(get(P14_102601, NM(12), SITE(170268))) - 0.5)), Value(1.2)}; invoke(t258542, NM(918), SITE(170269), t258543, uint32_t(2)); }); }); ({ const Value t258545[] = {Value(1.0)}; invoke(t258544, NM(75), SITE(170270), t258545, uint32_t(1)); }); });
return made(SHAPE(2579), {get(k_102603, NM(122), SITE(170271)), listed({listed({Value(((((x_102602 - num(get(P14_102601, NM(12), SITE(170272)))) + 0.5) / 1.1) + 4.8)), TX(944), TX(16709)})}), ({ const Value t258549 = ({ const Value t258547 = ({ const Value t258546[] = {add(t0_102605, Value(0.1)), add(t0_102605, Value(4.5))}; call(G.backs2_4919, undefined, t258546, uint32_t(2)); }); ({ const Value t258548[] = {Value(function(w19304, "", 2, {}, 2))}; invoke(t258547, NM(52), SITE(170273), t258548, uint32_t(1)); }); }); ({ const Value t258550[] = {Value(function(w19305, "", 1, {}, 2))}; invoke(t258549, NM(16), SITE(170274), t258550, uint32_t(1)); }); }), Value(function(w19306, "at", 1, {k_102603, Value(x_102602), t0_102605}, 2))});
}
// constructor 163318
Value w19407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_102862 = c[0]; Value t259345 = c[1]; if (t259345.undef()) t259345 = Value(object()); Value host4_102863 = t259345; 
(void)({ const Value t259347 = (truthy(el2_102862) ? ({ const Value t259346[] = {el2_102862}; construct(G.Surface_48, t259346, uint32_t(1)); }) : null); set(self, NM(77), t259347, SITE(171004)); t259347; });
(void)({ const Value t259348 = host4_102863; set(self, NM(2191), t259348, SITE(171005)); t259348; });
(void)({ const Value t259354 = ({ const Value t259353 = ({ Value t259350; t259350 = ({ const Value t259351 = host4_102863; const Value t259352 = get(t259351, NM(570), SITE(171006)); if (t259352.none()) goto L259349; call(t259352, t259351, nullptr, uint32_t(0)); }); L259349: t259350; }); truthy(t259353) ? t259353 : Value(object()); }); set(self, NM(2625), t259354, SITE(171007)); t259354; });
(void)({ const double t259355 = 0.0; set(self, NM(122), Value(t259355), SITE(171008)); t259355; });
(void)({ const Value t259356 = made(SHAPE(2656), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t259356, SITE(171009)); t259356; });
(void)({ const Value t259357 = null; set(self, NM(504), t259357, SITE(171010)); t259357; });
(void)({ const Value t259358 = construct(G.ShopCar_4902, nullptr, uint32_t(0)); set(self, NM(930), t259358, SITE(171011)); t259358; });
(void)({ const Value t259359 = construct(G.Hall_4909, nullptr, uint32_t(0)); set(self, NM(1583), t259359, SITE(171012)); t259359; });
(void)({ const Value t259360 = Value(object()); set(self, NM(1326), t259360, SITE(171013)); t259360; });
(void)({ const Value t259361 = null; set(self, NM(2038), t259361, SITE(171014)); t259361; });
(void)({ const Value t259362 = null; set(self, NM(419), t259362, SITE(171015)); t259362; });
(void)({ const double t259363 = 2.0; set(self, NM(2368), Value(t259363), SITE(171016)); t259363; });
(void)({ const Value t259364 = Value(object()); set(self, NM(3972), t259364, SITE(171017)); t259364; });
(void)({ const double t259365 = 0.0; set(self, NM(3589), Value(t259365), SITE(171018)); t259365; });
return self;
}
// clamp45 164680
Value w19641(const Call& c) { (void)c;     Value x_103495 = c[0]; Value a2_103496 = c[1]; Value b_103497 = c[2]; 
return (less(x_103495, a2_103496, 0) ? a2_103496 : (less(x_103495, b_103497, 1) ? b_103497 : x_103495));
}
// step 164727
Value w19647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_103513 = c[0]; 
if (!truthy(({ const Value t261350 = self; invoke(t261350, NM(1188), SITE(172940), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_103514 = get(self, NM(336), SITE(172941)); Value a2_103515 = get(r_103514, NM(853), SITE(172942));
(void)({ const Value t261351[] = {dt_103513}; call(superGet(HOMECLASS, NM(397), false, self), self, t261351, uint32_t(1)); });
if (truthy(({ const Value t261354 = ({ const Value t261352 = get(r_103514, NM(944), SITE(172943)); !truthy(t261352) ? t261352 : Value(less(a2_103515, get(r_103514, NM(944), SITE(172944)), 0)); }); !truthy(t261354) ? t261354 : Value(({ Value t261353 = get(r_103514, NM(853), SITE(172945)); less(t261353, get(r_103514, NM(944), SITE(172946)), 3); })); }))) {
(void)({ Value t261356; t261356 = ({ const Value t261357 = get(self, NM(3622), SITE(172947)); const Value t261358 = get(t261357, NM(1839), SITE(172948)); if (t261358.none()) goto L261355; ({ const Value t261359[] = {Value(false)}; call(t261358, t261357, t261359, uint32_t(1)); }); }); L261355: t261356; });
}
return undefined;
}
// all 165527
Value w19759(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103982 = c[0]; 
return Value((num(({ Value t262581 = ({ const Value t262577 = G.bank6_5329; ({ const Value t262578[] = {c2_103982, Value(0.0)}; invoke(t262577, NM(379), SITE(173643), t262578, uint32_t(2)); }); }); add(t262581, ({ const Value t262579 = G.bank6_5329; ({ const Value t262580[] = {c2_103982, Value(3.0)}; invoke(t262579, NM(379), SITE(173644), t262580, uint32_t(2)); }); })); })) / 2.0));
}
// function 165556
Value w19768(const Call& c) { (void)c;     Value p2_104010 = c[0]; 
return ({ const Value t262651 = p2_104010; ({ const Value t262652[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t262651, NM(314), SITE(173705), t262652, uint32_t(6)); }); });
}
// at14 166037
double f19822(double a2_104202, double y2_104203, double vx_104194, double hz_104195, double H6_104190) { 
return (vx_104194 + (((a2_104202 - vx_104194) * (y2_104203 - hz_104195)) / (H6_104190 - hz_104195)));
}
// function 166157
Value w19826(const Call& c) { (void)c;   const Value q2_104235 = c.fn->held_()[0]; const Value c2_104238 = c.fn->held_()[1];  Value p2_104252 = c[0]; 
return ({ const Value t263529 = q2_104235; ({ const Value t263530[] = {p2_104252, c2_104238}; invoke(t263529, NM(790), SITE(174584), t263530, uint32_t(2)); }); });
}
// planks3 167531
Value w20023(const Call& c) { Globals& G = *now_; (void)c;     Value p_105109 = c[0]; Value a2_105110 = c[1]; Value w_105111 = c[2]; Value h4_105112 = c[3]; Value c2_105113 = c[4]; Value t265445 = c[5]; if (t265445.undef()) t265445 = Value(0.24); Value n3_105114 = t265445; Value t265446 = c[6]; if (t265446.undef()) t265446 = Value(0.0); Value b_105115 = t265446; 
{ Value q2_105116 = a2_105110;
for (; ({ Value t265448 = q2_105116; less(t265448, Value((num(add(a2_105110, w_105111)) - 0.01)), 0); }); (void)(q2_105116 = add(q2_105116, n3_105114))) {
{
(void)({ const Value t265449 = p_105109; ({ const Value t265450[] = {q2_105116, b_105115, Value(Jmin(num(n3_105114), ({ Value t265451 = add(a2_105110, w_105111); (num(t265451) - num(q2_105116)); }))), h4_105112, c2_105113, Value(0.0)}; invoke(t265449, NM(126), SITE(175833), t265450, uint32_t(6)); }); });
if (less(({ const Value t265452[] = {Value(double(i32((num(q2_105116) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_224, undefined, t265452, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t265453 = p_105109; ({ const Value t265454[] = {q2_105116, b_105115, Value(Jmin(num(n3_105114), ({ Value t265455 = add(a2_105110, w_105111); (num(t265455) - num(q2_105116)); }))), h4_105112, TX(5284), Value(0.0)}; invoke(t265453, NM(126), SITE(175834), t265454, uint32_t(6)); }); });
}
(void)({ const Value t265456 = p_105109; ({ const Value t265457[] = {listed({listed({q2_105116, b_105115}), listed({q2_105116, add(b_105115, h4_105112)})}), TX(3768), Value(0.012)}; invoke(t265456, NM(183), SITE(175835), t265457, uint32_t(3)); }); });
}
} }
(void)({ const Value t265458 = p_105109; ({ const Value t265459[] = {a2_105110, b_105115, w_105111, h4_105112, Value(0.0), G.INK20_5408}; invoke(t265458, NM(126), SITE(175836), t265459, uint32_t(6)); }); });
return undefined;
}
// live 168603
Value w20194(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105578 = c.fn->held_()[0];  Value p_105579 = c[0]; Value t_105580 = c[1]; 
Value u_105581 = ({ const Value t266800[] = {t_105580, Value(3.0), Value(3.7)}; call(G.st3_5365, undefined, t266800, uint32_t(3)); });
if (less(t_105580, Value(2.2), 0)) {
(void)({ const Value t266801[] = {p_105579, t_105580, TX(2776), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_5419, undefined, t266801, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_105578, NM(1928), SITE(176354)), TX(1285)) && !equal(get(q2_105578, NM(1928), SITE(176355)), TX(4394)))) {
(void)({ const Value t266802 = p_105579; ({ const Value t266803[] = {Value(1.9), Value(0.74), Value(function(w20195, "", 1, {}, 2))}; invoke(t266802, NM(431), SITE(176356), t266803, uint32_t(3)); }); });
}
(void)({ const Value t266804[] = {p_105579, Value(2.0), TX(2776), made(SHAPE(2756), {t_105580, made(SHAPE(1392), {listed({({ const Value t266805[] = {Value(0.08), Value(0.46), u_105581}; call(G.mix38_5410, undefined, t266805, uint32_t(3)); }), ({ const Value t266806[] = {Value((-0.46)), Value((-0.16)), u_105581}; call(G.mix38_5410, undefined, t266806, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_105581)))), Value(0.03)})})}; call(G.man2_5418, undefined, t266804, uint32_t(4)); });
}
}
(void)({ const Value t266807[] = {p_105579, Value(3.35), TX(2880), made(SHAPE(2739), {add(t_105580, Value(1.0)), Value((-1.0)), TX(941)})}; call(G.man2_5418, undefined, t266807, uint32_t(4)); });
if (less(u_105581, Value(0.2), 1)) {
(void)({ const Value t266808 = p_105579; ({ const Value t266809[] = {add(Value((2.0 + 0.03)), ({ const Value t266810[] = {Value(0.08), Value(0.46), u_105581}; call(G.mix38_5410, undefined, t266810, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t266811[] = {Value((-0.46)), Value((-0.16)), u_105581}; call(G.mix38_5410, undefined, t266811, uint32_t(3)); }))) - 0.03)), Value(function(w20196, "", 1, {t_105580}, 2))}; invoke(t266808, NM(431), SITE(176357), t266809, uint32_t(3)); }); });
}
return undefined;
}
// function 168719
Value w20215(const Call& c) { (void)c;     const Value t266956 = listOf(c[0]); Value t_105625 = element(t266956, 0.0); Value n3_105626 = element(t266956, 1.0); Value v_105627 = element(t266956, 2.0); Value s2_105628 = element(t266956, 3.0); Value b_105629 = element(t266956, 4.0); Value till2_105630 = element(t266956, 5.0); 
return listed({t_105625, n3_105626, Value((num(v_105627) - 3.0)), s2_105628, b_105629, till2_105630});
}
// back 169248
Value w20270(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_105889 = c.fn->held_()[0]; const Value stop2_105888 = c.fn->held_()[1];  Value p_105890 = c[0]; Value w_105891 = c[1]; Value h4_105892 = c[2]; 
(void)({ const Value t267399[] = {p_105890, w_105891, h4_105892, listed({TX(17579), TX(17580)}), made(SHAPE(2058), {TX(17581)})}; call(G.room6_5492, undefined, t267399, uint32_t(5)); });
(void)({ const Value t267400[] = {p_105890, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_105889) ? TX(17582) : TX(17583)), (truthy(morning_105889) ? TX(17584) : TX(17316))}; call(G.window_2_5490, undefined, t267400, uint32_t(7)); });
if (!truthy(morning_105889)) {
{ double i_105893 = 0.0;
for (; (i_105893 < 5.0); (i_105893 = (i_105893 + 1.0))) {
(void)({ const Value t267402 = p_105890; ({ const Value t267403[] = {Value((0.5 + (num(({ const Value t267404[] = {Value(i_105893), Value(1.0)}; call(G.hash_224, undefined, t267404, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t267405[] = {Value(i_105893), Value(2.0)}; call(G.hash_224, undefined, t267405, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4109), Value(0.0)}; invoke(t267402, NM(126), SITE(176710), t267403, uint32_t(6)); }); });
} }
}
(void)({ const Value t267406 = p_105890; ({ const Value t267407[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t267408 = p_105890; ({ const Value t267409[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17585)}), listed({Value(0.3), TX(17586)}), listed({Value(1.0), TX(17587)})}; invoke(t267408, NM(236), SITE(176711), t267409, uint32_t(7)); }); }), G.INK21_5463, Value(0.05)}; invoke(t267406, NM(126), SITE(176712), t267407, uint32_t(7)); }); });
(void)({ const Value t267410 = p_105890; ({ const Value t267411[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4111), Value(0.0)}; invoke(t267410, NM(126), SITE(176713), t267411, uint32_t(6)); }); });
for (Walk t267412(listed({Value(0.8), Value(1.26)})); t267412.next();) { Value y_105894 = t267412.now();
(void)({ const Value t267413 = p_105890; ({ const Value t267414[] = {Value(3.7), y_105894, Value(0.035), Value(0.26), TX(4163)}; invoke(t267413, NM(126), SITE(176714), t267414, uint32_t(5)); }); });
}
(void)({ const Value t267415 = p_105890; ({ const Value t267416[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17588), G.INK21_5463, Value(0.003), Value(0.006)}; invoke(t267415, NM(126), SITE(176715), t267416, uint32_t(8)); }); });
{ double i_105895 = 0.0;
for (; (i_105895 < 4.0); (i_105895 = (i_105895 + 1.0))) {
(void)({ const Value t267418 = p_105890; ({ const Value t267419[] = {Value(3.96), Value((1.58 - (i_105895 * 0.065))), ({ Value t267420 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t267420, i_105895); }), Value(0.014), TX(1636), Value(0.0)}; invoke(t267418, NM(126), SITE(176716), t267419, uint32_t(6)); }); });
} }
(void)({ const Value t267421 = p_105890; ({ const Value t267422[] = {Value(4.06), Value(1.645), Value(0.018), TX(337)}; invoke(t267421, NM(112), SITE(176717), t267422, uint32_t(4)); }); });
(void)({ const Value t267423[] = {p_105890, Value(1.25), Value(1.9)}; call(G.table9_5489, undefined, t267423, uint32_t(3)); });
(void)({ const Value t267424 = p_105890; ({ const Value t267425[] = {Value(1.5), Value(0.74), Value(function(w20271, "", 1, {}, 2))}; invoke(t267424, NM(431), SITE(176718), t267425, uint32_t(3)); }); });
(void)({ const Value t267426 = p_105890; ({ const Value t267427[] = {TX(17589), Value(1.71), Value(0.84), Value(0.085), TX(6277)}; invoke(t267426, NM(122), SITE(176719), t267427, uint32_t(5)); }); });
(void)({ const Value t267428 = p_105890; ({ const Value t267429[] = {TX(17590), TX(17591)}; invoke(t267428, NM(217), SITE(176720), t267429, uint32_t(2)); }); });
(void)({ const Value t267430 = p_105890; ({ const Value t267431[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17592), Value(0.02)}; invoke(t267430, NM(183), SITE(176721), t267431, uint32_t(3)); }); });
(void)({ const Value t267432 = p_105890; ({ const Value t267433[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17593), G.INK21_5463, Value(0.02)}; invoke(t267432, NM(126), SITE(176722), t267433, uint32_t(7)); }); });
(void)({ const Value t267434 = p_105890; ({ const Value t267435[] = {Value(3.05), Value(1.37), Value(0.062), TX(17486)}; invoke(t267434, NM(112), SITE(176723), t267435, uint32_t(4)); }); });
{ double i_105897 = 0.0;
for (; (i_105897 < 8.0); (i_105897 = (i_105897 + 1.0))) {
(void)({ const Value t267437 = p_105890; ({ const Value t267438[] = {Value((3.05 + (num(({ const Value t267439[] = {Value((i_105897 * 0.7))}; call(G.cos10_5467, undefined, t267439, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t267440[] = {Value((i_105897 * 0.7))}; call(G.sin11_5466, undefined, t267440, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3722), Value(0.0)}; invoke(t267437, NM(112), SITE(176724), t267438, uint32_t(5)); }); });
} }
(void)({ const Value t267441 = p_105890; ({ const Value t267442[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17594)}; invoke(t267441, NM(126), SITE(176725), t267442, uint32_t(5)); }); });
if (!truthy(stop2_105888)) {
{
(void)({ const Value t267443 = p_105890; ({ const Value t267444[] = {({ const Value t267445 = global(NM(154), SITE(176726)); ({ const Value t267446[] = {made(SHAPE(11), {Value(60.0)}), Value(function(w20272, "", 2, {}, 2))}; invoke(t267445, NM(100), SITE(176727), t267446, uint32_t(2)); }); }), TX(17594), Value(0.012)}; invoke(t267443, NM(183), SITE(176728), t267444, uint32_t(3)); }); });
}
} else {
(void)({ const Value t267447 = p_105890; ({ const Value t267448[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17594), Value(0.05)}; invoke(t267447, NM(255), SITE(176729), t267448, uint32_t(3)); }); });
}
return undefined;
}
// back 169399
Value w20297(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105957 = c.fn->held_()[0];  Value p_105958 = c[0]; Value w_105959 = c[1]; Value h4_105960 = c[2]; 
(void)({ const Value t267615[] = {p_105958, w_105959, h4_105960, ({ Obj* t267616 = object(4); t267616->put(NM(186), Value(1.0)); t267616->put(NM(2299), Value(0.8)); t267616->put(NM(2300), Value(0.2)); copyInto(t267616, o_105957); Value{t267616}; })}; call(G.strip3_5500, undefined, t267615, uint32_t(4)); });
(void)({ const Value t267617[] = {p_105958, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1037), {get(o_105957, NM(385), SITE(176833))})}; call(G.rail2_5476, undefined, t267617, uint32_t(5)); });
(void)({ const Value t267618[] = {p_105958, Value(4.15), Value(0.42)}; call(G.eye3_5477, undefined, t267618, uint32_t(3)); });
(void)({ const Value t267619[] = {p_105958, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t267619, uint32_t(4)); });
(void)({ const Value t267620[] = {p_105958, w_105959, Value(0.06), TX(17622), TX(17623), Value(70.0)}; call(G.grass2_5471, undefined, t267620, uint32_t(6)); });
return undefined;
}
// function 169551
Value w20324(const Call& c) { (void)c;   const Value q2_106011 = c.fn->held_()[0];  Value p3_106022 = c[0]; 
return ({ const Value t267832 = p3_106022; ({ const Value t267833[] = {({ const Value t267837 = ({ Value t267835; t267835 = ({ const Value t267836 = get(q2_106011, NM(846), SITE(176932)); if (t267836.none()) goto L267834; get(t267836, NM(110), SITE(176933)); }); L267834: t267835; }); !t267837.none() ? t267837 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(829), {({ const Value t267841 = ({ Value t267839; t267839 = ({ const Value t267840 = get(q2_106011, NM(846), SITE(176934)); if (t267840.none()) goto L267838; get(t267840, NM(1021), SITE(176935)); }); L267838: t267839; }); !t267841.none() ? t267841 : Value(0.0); }), Value(2.0)})}; invoke(t267832, NM(930), SITE(176936), t267833, uint32_t(5)); }); });
}
// cross 170832
Value w20562(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106680 = c[0]; 
return ({ const Value t269674[] = {Value(0.9), Value(0.0), Value(function(w20563, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(3937), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17765), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w20564, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269674, uint32_t(4)); });
}
// function 171427
Value w20667(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107011 = c[0]; 
(void)({ const Value t270533 = e_107011; invoke(t270533, NM(3572), SITE(178300), nullptr, uint32_t(0)); });
Value q2_107012 = ({ const Value t270534 = get(e_107011, NM(3548), SITE(178301)); ({ const Value t270535[] = {TX(13837)}; invoke(t270534, NM(3549), SITE(178302), t270535, uint32_t(1)); }); });
if (equal(q2_107012, get(self, NM(7), SITE(178303)))) {
return ({ const Value t270536 = self; invoke(t270536, NM(833), SITE(178304), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270538; t270538 = get(({ const Value t270539 = q2_107012; if (t270539.none()) goto L270537; get(t270539, NM(2363), SITE(178305)); }), NM(135), SITE(178306)); L270537: t270538; }))) {
return ((({ Value t270543 = ({ const Value t270542 = global(NM(1028), SITE(178310)); invoke(t270542, NM(939), SITE(178311), nullptr, uint32_t(0)); }); (num(t270543) - num(get(self, NM(1963), SITE(178312)))); }) < 350.0) ? Value(0.0) : ({ const Value t270540 = self; ({ const Value t270541[] = {get(get(q2_107012, NM(2363), SITE(178307)), NM(135), SITE(178308))}; invoke(t270540, NM(1901), SITE(178309), t270541, uint32_t(1)); }); }));
}
if (truthy(({ Value t270545; t270545 = get(({ const Value t270546 = q2_107012; if (t270546.none()) goto L270544; get(t270546, NM(2363), SITE(178313)); }), NM(270), SITE(178314)); L270544: t270545; }))) {
return ({ const Value t270547 = self; invoke(t270547, NM(270), SITE(178315), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270549; t270549 = get(({ const Value t270550 = q2_107012; if (t270550.none()) goto L270548; get(t270550, NM(2363), SITE(178316)); }), NM(75), SITE(178317)); L270548: t270549; }))) {
return ({ const Value t270551 = self; invoke(t270551, NM(833), SITE(178318), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t270558 = ({ const bool t270555 = equal(q2_107012, get(get(self, NM(1393), SITE(178319)), NM(82), SITE(178320))); t270555 ? Value(t270555) : ({ Value t270553; t270553 = get(({ const Value t270554 = q2_107012; if (t270554.none()) goto L270552; get(t270554, NM(2363), SITE(178321)); }), NM(2111), SITE(178322)); L270552: t270553; }); }); truthy(t270558) ? t270558 : ({ const Value t270556 = get(e_107011, NM(3548), SITE(178323)); ({ const Value t270557[] = {TX(18064)}; invoke(t270556, NM(3549), SITE(178324), t270557, uint32_t(1)); }); }); }))) {
(void)({ const Value t270559 = self; invoke(t270559, NM(494), SITE(178325), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 171856
Value w20741(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t271235; t271235 = ({ const Value t271236 = get(self, NM(3526), SITE(179061)); const Value t271237 = get(t271236, NM(4029), SITE(179062)); if (t271237.none()) goto L271234; ({ const Value t271238[] = {Value(false)}; call(t271237, t271236, t271238, uint32_t(1)); }); }); L271234: t271235; });
}
// function 172102
Value w20784(const Call& c) { (void)c;   const Value id_107213 = c.fn->held_()[0];  Value x_107220 = c[0]; 
return Value(equal(get(get(x_107220, NM(2363), SITE(179479)), NM(1828), SITE(179480)), id_107213));
}
// function 172135
Value w20800(const Call& c) { (void)c;   const Value car3_107250 = c.fn->held_()[0];  Value c2_107260 = c[0]; 
return Value(!equal(c2_107260, car3_107250));
}
// function 172655
Value w20941(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272647 = G.fresh3_5598; invoke(t272647, NM(517), SITE(180541), nullptr, uint32_t(0)); });
}
// noBack 173737
Value w21053(const Call& c) { Globals& G = *now_; (void)c;     Value t_107673 = c[0]; 
return Value(((((!!truthy(get(G.S36_5579, NM(1747), SITE(181277))) && equal(get(G.S36_5579, NM(1019), SITE(181278)), TX(38))) && equal(get(t_107673, NM(35), SITE(181279)), Value(0.0))) && !truthy(G.back4_5722)) && !truthy(({ const bool t273437 = equal(get(t_107673, NM(1755), SITE(181280)), Value(0.0)); !t273437 ? Value(t273437) : get(({ const Value t273436[] = {get(t_107673, NM(2396), SITE(181281))}; call(G.beams2_3449, undefined, t273436, uint32_t(1)); }), NM(479), SITE(181282)); }))));
}
// flatWay 174112
Value w21116(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(181535)), Value(520.0), 2));
}
// function 174135
Value w21137(const Call& c) { (void)c;   const Value k_107753 = c.fn->held_()[0];  Value r_107757 = c[0]; 
return Value(equal(element(r_107757, 0.0), k_107753));
}
// footwork 174197
Value w21178(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_107821 = call(G.feet2_5807, undefined, nullptr, uint32_t(0)); Value was_107822 = G.padFeet_5806;
if (equal(f3_107821, was_107822)) {
return undefined;
}
(void)({ const Value t274066 = G.pad2_5848; invoke(t274066, NM(3850), SITE(181915), nullptr, uint32_t(0)); });
(void)f6077();
if (truthy(({ const Value t274067 = get(G.S36_5579, NM(2337), SITE(181916)); !truthy(t274067) ? t274067 : Value(!truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t274068[] = {(equal(f3_107821, Value(2.0)) ? glue({TX(18860), ({ const Value t274069 = G.pad2_5848; ({ const Value t274070[] = {TX(14332)}; invoke(t274069, NM(64), SITE(181917), t274070, uint32_t(1)); }); }), TX(18861)}) : (equal(f3_107821, Value(1.0)) ? glue({TX(18862), ({ const Value t274071 = G.pad2_5848; ({ const Value t274072[] = {TX(14332)}; invoke(t274071, NM(64), SITE(181918), t274072, uint32_t(1)); }); }), TX(18863)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say3_6970, undefined, t274068, uint32_t(3)); });
}
return undefined;
}
// anim 174737
Value w21269(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5579, NM(1034), SITE(182327)), NM(2368), SITE(182328));
}
// hum 174737
Value w21271(const Call& c) { Globals& G = *now_; (void)c;     Value k_107904 = c[0]; Value dB_107905 = c[1]; 
return ({ const Value t274530 = G.station4_5563; ({ const Value t274531[] = {k_107904, dB_107905}; invoke(t274530, NM(4004), SITE(182329), t274531, uint32_t(2)); }); });
}
// function 174905
Value w21329(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274706[] = {G.againT_5843}; call(global(NM(1214), SITE(182449)), undefined, t274706, uint32_t(1)); });
}
// press 174929
Value w21339(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107938 = call(G.here2_5840, undefined, nullptr, uint32_t(0));
if (!truthy(c2_107938)) {
return ({ const Value t274733[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274733, uint32_t(1)); });
}
(void)({ const Value t274734[] = {Value(function(w21340, "", 0, {c2_107938}, 2))}; call(G.keep3_5842, undefined, t274734, uint32_t(1)); });
return undefined;
}
// function 174946
Value w21343(const Call& c) { (void)c;     Value q2_107941 = c[0]; 
return element(q2_107941, 0.0);
}
// chips 175636
Value w21359(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2912), {get(G.CHIP_43, NM(283), SITE(182601)), (equal(get(G.S36_5579, NM(1019), SITE(182604)), TX(38)) ? get(G.strip4_5571, NM(1474), SITE(182602)) : get(G.tour_5823, NM(1474), SITE(182603))), ({ Value t274839; t274839 = ({ const Value t274840 = (equal(get(G.S36_5579, NM(1019), SITE(182607)), TX(38)) ? get(G.strip4_5571, NM(1474), SITE(182605)) : get(G.tour_5823, NM(1474), SITE(182606))); if (t274840.none()) goto L274838; get(t274840, NM(1385), SITE(182608)); }); L274838: t274839; }), ({ const Value t274841 = Value(function(w21360, "", 1, {}, 2)); ({ const Value t274842[] = {(equal(get(G.S36_5579, NM(1019), SITE(182609)), TX(38)) ? G.strip4_5571 : G.tour_5823)}; call(t274841, undefined, t274842, uint32_t(1)); }); })});
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w184, "waterface.js:36 function"},
{(const void*)f306, "road.js:63 down5"},
{(const void*)w329, "road.js:129 function"},
{(const void*)w350, "road.js:151 function"},
{(const void*)f434, "road.js:207 each4"},
{(const void*)w560, "figure.js:204 function"},
{(const void*)w628, "figure.js:213 harp"},
{(const void*)f739, "roadbeasts.js:47 leg3"},
{(const void*)w790, "stationroom.js:97 function"},
{(const void*)w814, "roadstop.js:36 poly"},
{(const void*)w836, "roadstop.js:192 function"},
{(const void*)f886, "restplace.js:79 table2"},
{(const void*)w916, "stationlocal.js:60 function"},
{(const void*)w950, "stationlocal.js:80 function"},
{(const void*)w954, "stationlocal.js:80 function"},
{(const void*)g984, "stationlocal.js:108 function"}, {(const void*)w984, "stationlocal.js:108 function"},
{(const void*)w1020, "stationlocal.js:123 function"},
{(const void*)w1085, "stationlocal.js:161 function"},
{(const void*)g1088, "stationlocal.js:166 function"}, {(const void*)w1088, "stationlocal.js:166 function"},
{(const void*)w1232, "stationwild.js:64 function"},
{(const void*)g1338, "stationmoonrest.js:30 function"}, {(const void*)w1338, "stationmoonrest.js:30 function"},
{(const void*)g1395, "stationmoon.js:15 function"}, {(const void*)w1395, "stationmoon.js:15 function"},
{(const void*)w1497, "africabeasts.js:87 function"},
{(const void*)f1584, "carart.js:1220 f3"},
{(const void*)w1623, "carart.js:1300 function"},
{(const void*)g1703, "cloudpaint.js:49 billow"}, {(const void*)w1703, "cloudpaint.js:49 billow"},
{(const void*)f1705, "cloudpaint.js:73 mass"},
{(const void*)w1768, "shopthings.js:72 function"},
{(const void*)f1940, "light.js:109 mean"},
{(const void*)f2177, "roadview.js:673 touch2"},
{(const void*)f2232, "roadview.js:171 frost"}, {(const void*)w2232, "roadview.js:171 frost"},
{(const void*)f2238, "roadview.js:179 kit5"},
{(const void*)w2344, "roadview.js:795 function"},
{(const void*)f2388, "alpsland.js:78 P14"},
{(const void*)w2414, "nevadaview.js:110 function"},
{(const void*)w2531, "nevadaland.js:170 function"},
{(const void*)f2639, "africaview.js:106 water2"},
{(const void*)w2688, "africamarket.js:66 function"},
{(const void*)f2889, "floridaview.js:71 thicket"},
{(const void*)f2906, "floridaview.js:109 grass"},
{(const void*)f2909, "floridaview.js:120 over13"}, {(const void*)w2909, "floridaview.js:120 over13"},
{(const void*)w2917, "floridaview.js:305 function"},
{(const void*)w3000, "moonlock.js:40 function"},
{(const void*)f3008, "moonlock.js:52 soon2"},
{(const void*)f3061, "mooncity.js:52 y"},
{(const void*)w3235, "moonsky.js:12 after"},
{(const void*)f3296, "moonlockview.js:111 G16"},
{(const void*)w3358, "dreamview.js:131 function"},
{(const void*)w3390, "japankit.js:154 function"},
{(const void*)f3440, "japantokyo.js:77 half5"},
{(const void*)f3523, "japantokyo.js:217 at14"},
{(const void*)w3633, "japanroad.js:25 function"},
{(const void*)w3665, "coarse.js:42 function"},
{(const void*)f3769, "bridges.js:11 build5"},
{(const void*)f3798, "fans.js:29 fan2"},
{(const void*)w3840, "sites.js:319 function"},
{(const void*)w3862, "sites.js:350 function"},
{(const void*)f3989, "form3.js:109 nor"},
{(const void*)w4005, "form3.js:122 function"},
{(const void*)f4089, "houses.js:35 up6"},
{(const void*)f4198, "meet.js:82 at14"},
{(const void*)w4441, "solid.js:69 function"},
{(const void*)f4467, "solid.js:77 edge5"}, {(const void*)w4467, "solid.js:77 edge5"},
{(const void*)w4501, "solid.js:103 function"},
{(const void*)f4536, "solid.js:143 top2"},
{(const void*)f4612, "traffic.js:590 S37"},
{(const void*)w4647, "moonview.js:28 function"},
{(const void*)f4650, "moonview.js:30 h4"},
{(const void*)f4679, "rear.js:62 bar3"},
{(const void*)w4697, "fork.js:14 function"},
{(const void*)w4733, "crash.js:143 function"},
{(const void*)f4754, "names.js:8 rename"},
{(const void*)f4780, "surround.js:10 absorb"},
{(const void*)w4806, "builder.js:23 function"},
{(const void*)w4879, "builder.js:38 rumour"},
{(const void*)w4889, "builder.js:46 function"},
{(const void*)f4934, "story.js:557 late3"}, {(const void*)w4934, "story.js:557 late3"},
{(const void*)w4939, "story.js:568 function"},
{(const void*)w5012, "career.js:360 function"},
{(const void*)w5098, "career.js:718 function"},
{(const void*)w5179, "career.js:923 function"},
{(const void*)w5251, "shoprudy.js:31 function"},
{(const void*)w5257, "shoprudy.js:33 function"},
{(const void*)f5394, "shopollie.js:88 garden2"},
{(const void*)w5414, "shopollie.js:132 function"},
{(const void*)f5447, "shopdrive.js:36 inG"},
{(const void*)w5455, "shopdrive.js:40 function"},
{(const void*)w5488, "shophome.js:49 function"},
{(const void*)w5490, "shophome.js:52 function"},
{(const void*)w5583, "shopshed.js:136 at"},
{(const void*)w5587, "shopshed.js:138 function"},
{(const void*)w5633, "shopshed.js:208 fx"},
{(const void*)f5652, "shopshed.js:229 leaves3"}, {(const void*)w5652, "shopshed.js:229 leaves3"},
{(const void*)f5666, "shopshed.js:245 tells"},
{(const void*)f5881, "shopdeal.js:25 worn3"},
{(const void*)f5924, "shopbig.js:12 start2"},
{(const void*)f6025, "main.js:96 hushed"},
{(const void*)w6080, "main.js:518 function"},
{(const void*)w6105, "shim.js:2 getItem"},
{(const void*)w6130, "tune.js:28 tankOf"},
{(const void*)w6203, "draw.js:187 function"},
{(const void*)f6262, "dials2.js:15 spot6"},
{(const void*)w6501, "dials.js:122 lamp"},
{(const void*)w6561, "dials.js:212 live"},
{(const void*)w6652, "dials.js:408 live"},
{(const void*)w6671, "dials.js:422 function"},
{(const void*)w6723, "dials.js:523 function"},
{(const void*)f6789, "clocks.js:92 H6"},
{(const void*)w6854, "clocks.js:266 function"},
{(const void*)w6871, "clocks.js:301 function"},
{(const void*)w6908, "report.js:24 event"},
{(const void*)w6947, "ready.js:25 function"},
{(const void*)w7026, "built.js:32 clear"},
{(const void*)w7053, "sightnames.js:48 function"},
{(const void*)w7057, "shadows.js:11 rings"},
{(const void*)w7098, "form.js:42 closePath"},
{(const void*)f7182, "germanyview.js:91 hi"},
{(const void*)f7184, "germanyview.js:92 h4"},
{(const void*)w7233, "germanydom.js:12 windowsLit"},
{(const void*)w7252, "germanydom.js:46 sure"},
{(const void*)w7284, "alpsview.js:7 hex"},
{(const void*)w7287, "alpsview.js:8 loop"},
{(const void*)w7324, "alpsview.js:72 function"},
{(const void*)w7367, "alpsview.js:141 cattledrive"},
{(const void*)w7392, "alpsview.js:165 camp"},
{(const void*)w7535, "germanyland.js:70 function"},
{(const void*)w7589, "germanylittles.js:4 one2"},
{(const void*)w7694, "edgelight.js:3 hole"},
{(const void*)w7748, "roadhorn.js:50 see"},
{(const void*)w7781, "roadfast.js:27 send"},
{(const void*)w7845, "roadclose.js:77 back"},
{(const void*)w7915, "roadhand.js:14 fresh"},
{(const void*)w8004, "traffic.js:73 function"},
{(const void*)w8032, "figure.js:5 mix4"},
{(const void*)w8034, "figure.js:6 tog"},
{(const void*)w8208, "wildkin.js:139 iguana"},
{(const void*)g8500, "stationplays.js:84 function"}, {(const void*)w8500, "stationplays.js:84 function"},
{(const void*)g8619, "stationlife.js:96 wait"}, {(const void*)w8619, "stationlife.js:96 wait"},
{(const void*)w8726, "stationlife.js:216 function"},
{(const void*)w8732, "stationlife.js:219 function"},
{(const void*)w8733, "stationlife.js:221 alone"},
{(const void*)w8789, "stationlife.js:262 glass"},
{(const void*)w8792, "stationlife.js:262 crate"},
{(const void*)w8805, "stationlife.js:266 flash"},
{(const void*)w8808, "stationlife.js:266 bubble"},
{(const void*)w8825, "roadsky.js:47 startle"},
{(const void*)w9035, "shopthings.js:1 bottles"},
{(const void*)w9053, "shopthings.js:1 extinguisher"},
{(const void*)w9057, "shopthings.js:1 hoist"},
{(const void*)w9087, "roadage.js:40 times"},
{(const void*)w9103, "roadage.js:53 function"},
{(const void*)w9148, "roadage.js:109 function"},
{(const void*)w9151, "roadage.js:114 function"},
{(const void*)w9155, "roadage.js:119 function"},
{(const void*)w9226, "cloudpaint.js:149 function"},
{(const void*)w9263, "clouds.js:93 function"},
{(const void*)w9284, "clouds.js:160 ink"},
{(const void*)w9322, "weather.js:181 winter"},
{(const void*)w9416, "weatherview.js:5 pass"},
{(const void*)w9417, "weatherview.js:5 frac2"},
{(const void*)w9507, "shopthings.js:39 fade"},
{(const void*)w9531, "shopthings.js:95 compressor"},
{(const void*)w9577, "shopthings.js:135 laptop"},
{(const void*)f9659, "roaddust.js:28 due2"},
{(const void*)w9797, "roadview.js:156 airOf"},
{(const void*)w9990, "alpsregions.js:40 species"},
{(const void*)w10019, "alpslittles.js:36 wineyard"},
{(const void*)w10088, "nevadaview.js:8 function"},
{(const void*)f10112, "nevadaview.js:33 pad3"},
{(const void*)w10156, "nevadaview.js:209 trailers"},
{(const void*)w10173, "nevadaview.js:235 truckstop"},
{(const void*)w10238, "nevadaview.js:341 shop"},
{(const void*)w10378, "nevadasights.js:10 hidden"},
{(const void*)w10388, "nevadasights.js:22 function"},
{(const void*)w10398, "nevadasights.js:33 trackcamp"},
{(const void*)w10424, "nevadasights.js:60 skywheel"},
{(const void*)w10486, "nevadasights.js:133 function"},
{(const void*)w10563, "nevadalittles.js:63 redjeeps"},
{(const void*)w10578, "nevadalittles.js:83 conjurer"},
{(const void*)w10675, "nevadacity.js:8 function"},
{(const void*)w10700, "nevadacity.js:64 lightvault"},
{(const void*)w10720, "nevadacity.js:105 mulecorral"},
{(const void*)w10860, "africalittles.js:41 vulturetree"},
{(const void*)w10883, "africalittles.js:56 flamingos"},
{(const void*)w10901, "africalittles.js:68 each"},
{(const void*)w10904, "africalittles.js:71 tyreman"},
{(const void*)w10924, "africalittles.js:92 photo"},
{(const void*)w10954, "africaview.js:26 function"},
{(const void*)w11110, "africamarket.js:41 oranges"},
{(const void*)w11123, "africamarket.js:58 function"},
{(const void*)w11174, "asiaview.js:53 areca"},
{(const void*)w11201, "asiaview.js:209 function"},
{(const void*)w11204, "asiaview.js:217 temple"},
{(const void*)w11263, "asiaview.js:331 planters"},
{(const void*)w11277, "asiaview.js:354 tiger"},
{(const void*)w11421, "africaplaces.js:8 function"},
{(const void*)w11508, "africaplaces.js:195 cloth"},
{(const void*)w11522, "africaplaces.js:213 function"},
{(const void*)w11534, "africaplaces.js:231 blanketriders"},
{(const void*)w11545, "africa.js:9 day11"},
{(const void*)w11600, "africa.js:155 species"},
{(const void*)w11633, "asiabazaar.js:26 clothes"},
{(const void*)w11816, "floridaview.js:193 bigorange"},
{(const void*)w11825, "floridaview.js:204 funpark"},
{(const void*)w11834, "floridaview.js:214 function"},
{(const void*)w11910, "floridaview.js:300 lev_"},
{(const void*)w11945, "floridaplaces.js:38 slough"},
{(const void*)w12050, "floridaplaces.js:238 function"},
{(const void*)w12057, "floridaplaces.js:240 function"},
{(const void*)w12244, "moonstamp.js:5 css3"},
{(const void*)w12282, "moonstamp.js:68 hang"},
{(const void*)w12298, "moontown.js:9 function"},
{(const void*)w12404, "mooncity.js:15 function"},
{(const void*)w12446, "mooncity.js:134 spot3"},
{(const void*)w12537, "moonsights.js:22 iceworks"},
{(const void*)w12598, "dreamview.js:23 function"},
{(const void*)w12658, "dreamview.js:188 function"},
{(const void*)w12678, "japankit.js:10 pen6"},
{(const void*)f12831, "japansights.js:7 at14"},
{(const void*)w12892, "japanplaces.js:63 oysterrafts"},
{(const void*)w12964, "japanlittles.js:54 busstop"},
{(const void*)w13000, "japanlittles.js:88 kiosk"},
{(const void*)w13032, "japanlittles.js:119 ama"},
{(const void*)w13103, "japan.js:10 plain7"},
{(const void*)w13123, "japan.js:55 species"},
{(const void*)w13126, "japan.js:69 species"},
{(const void*)f13254, "rails.js:74 sh3"},
{(const void*)f13256, "rails.js:76 side7"},
{(const void*)w13353, "sites.js:114 tyres"},
{(const void*)w13585, "moon.js:89 function"},
{(const void*)w13655, "moon.js:146 function"},
{(const void*)w13732, "moon.js:172 work"},
{(const void*)w13823, "houses.js:3 sheet4"},
{(const void*)w13861, "lineup.js:25 call"},
{(const void*)w13865, "lineup.js:34 step"},
{(const void*)w13896, "cast.js:31 where"},
{(const void*)w13999, "scene.js:107 function"},
{(const void*)w14225, "sky.js:7 lifeOf"},
{(const void*)w14245, "sky.js:64 draw"},
{(const void*)w14296, "solid.js:4 function"},
{(const void*)w14328, "traffic.js:60 line5"},
{(const void*)w14465, "traffic.js:299 keip"},
{(const void*)w14513, "traffic.js:409 first"},
{(const void*)w14543, "traffic.js:465 face"},
{(const void*)w14549, "traffic.js:469 first"},
{(const void*)w14584, "traffic.js:515 lid"},
{(const void*)w14596, "traffic.js:543 bars2"},
{(const void*)w14603, "traffic.js:557 front"},
{(const void*)w14791, "young.js:19 paint2"},
{(const void*)w14816, "young.js:116 dash"},
{(const void*)w14951, "street.js:532 dash"},
{(const void*)w15239, "hoods.js:101 draw"},
{(const void*)f15355, "mirror.js:24 back5"},
{(const void*)w15431, "moonview.js:72 function"},
{(const void*)w15456, "yard.js:6 constructor"},
{(const void*)w15602, "view.js:73 function"},
{(const void*)w15648, "room.js:10 list3"},
{(const void*)w15700, "young.js:2 speaker"},
{(const void*)w15792, "cab.js:14 function"},
{(const void*)w15805, "cab.js:26 lights"},
{(const void*)w15831, "cab.js:72 function"},
{(const void*)w15936, "scene.js:252 turn4"},
{(const void*)f15978, "scene.js:387 call_"},
{(const void*)w16031, "scene.js:603 function"},
{(const void*)w16261, "garage.js:46 function"},
{(const void*)w16314, "crowd.js:57 awake"},
{(const void*)w16385, "crowd.js:262 deal"},
{(const void*)w16418, "surroundlife.js:13 function"},
{(const void*)w16499, "surroundlife.js:97 function"},
{(const void*)w16597, "surroundlife.js:199 function"},
{(const void*)w16789, "surround.js:186 at"},
{(const void*)w16816, "surround.js:224 function"},
{(const void*)w16976, "station.js:240 function"},
{(const void*)w17068, "announcer.js:88 speaker"},
{(const void*)w17277, "venue.js:150 roam"},
{(const void*)w17366, "tour.js:35 visit"},
{(const void*)w17435, "tour.js:196 function"},
{(const void*)w17452, "tour.js:219 function"},
{(const void*)w17454, "tour.js:220 function"},
{(const void*)w17515, "pad.js:63 rumble"},
{(const void*)w17593, "story.js:122 act"},
{(const void*)w17644, "story.js:222 log"},
{(const void*)w17681, "story.js:277 ask"},
{(const void*)w17794, "story.js:479 function"},
{(const void*)w17947, "career.js:315 told3"},
{(const void*)w18040, "career.js:494 text"},
{(const void*)w18051, "career.js:497 title"},
{(const void*)w18119, "career.js:562 function"},
{(const void*)w18211, "career.js:671 riskOf"},
{(const void*)w18232, "career.js:824 roundPay"},
{(const void*)w18308, "career.js:1001 function"},
{(const void*)w18380, "career.js:1043 function"},
{(const void*)w18385, "career.js:1044 function"},
{(const void*)w18386, "career.js:1044 function"},
{(const void*)w18403, "career.js:1049 function"},
{(const void*)w18464, "careerrun.js:96 title"},
{(const void*)w18623, "shopollie.js:1 cat"},
{(const void*)w18641, "shopollie.js:1 under"},
{(const void*)w18785, "shopollie.js:183 function"},
{(const void*)w18809, "shopollie.js:192 function"},
{(const void*)w18859, "shopdrive.js:27 dim"},
{(const void*)w18899, "shophome.js:8 function"},
{(const void*)w18993, "shophome.js:134 function"},
{(const void*)w19179, "shopacts.js:169 function"},
{(const void*)w19226, "shoplife.js:25 at"},
{(const void*)w19265, "shoplife.js:36 function"},
{(const void*)w19303, "shoplife.js:49 function"},
{(const void*)w19407, "shop.js:17 constructor"},
{(const void*)w19641, "shopfilm.js:19 clamp45"},
{(const void*)w19647, "shopfilm.js:29 step"},
{(const void*)w19759, "firstplaces.js:155 all"},
{(const void*)w19768, "firstplaces.js:162 function"},
{(const void*)f19822, "firstevening.js:112 at14"},
{(const void*)w19826, "firstevening.js:128 function"},
{(const void*)w20023, "weekcard.js:53 planks3"},
{(const void*)w20194, "weekcard.js:186 live"},
{(const void*)w20215, "weekcard.js:200 function"},
{(const void*)w20270, "storyart.js:52 back"},
{(const void*)w20297, "storyart.js:75 back"},
{(const void*)w20324, "storyart.js:93 function"},
{(const void*)w20562, "storyart.js:206 cross"},
{(const void*)w20667, "storyview.js:29 function"},
{(const void*)w20741, "careerview.js:105 function"},
{(const void*)w20784, "careerview.js:162 function"},
{(const void*)w20800, "careerview.js:180 function"},
{(const void*)w20941, "main.js:85 function"},
{(const void*)w21053, "main.js:289 noBack"},
{(const void*)w21116, "main.js:352 flatWay"},
{(const void*)w21137, "main.js:365 function"},
{(const void*)w21178, "main.js:397 footwork"},
{(const void*)w21269, "main.js:478 anim"},
{(const void*)w21271, "main.js:478 hum"},
{(const void*)w21329, "main.js:501 function"},
{(const void*)w21339, "main.js:504 press"},
{(const void*)w21343, "main.js:506 function"},
{(const void*)w21359, "main.js:653 chips"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
