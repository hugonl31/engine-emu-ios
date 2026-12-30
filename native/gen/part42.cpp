#include "game.hpp"
// keep4 10020
Value f92(Value cx_7627, Value cy_7628, Value l_7629, Box* y02_7612, Value leafy_7608) { 
return ({ const Value t924 = l_7629; ({ const Value t925[] = {Value(function(w93, "", 1, {cx_7627, cy_7628, Value(reinterpret_cast<uint64_t>(y02_7612), 0), leafy_7608}, 2))}; invoke(t924, NM(16), SITE(663), t925, uint32_t(1)); }); });
}
// function 10696
Value w158(const Call& c) { (void)c;   const Value Y_8146 = c.fn->held_()[0];  Value d_8166 = c[0]; Value i_8167 = c[1]; 
return add(element(Y_8146, i_8167), d_8166);
}
// driftOf 11407
Value f174(Value K_8298) { Globals& G = *now_; 
if (!truthy(get(K_8298, NM(119), SITE(1239)))) {
return Value(0.0);
}
Value d_8299 = ({ const Value t1895 = G.DRIFT_456; ({ const Value t1896[] = {get(K_8298, NM(119), SITE(1240))}; invoke(t1895, NM(176), SITE(1241), t1896, uint32_t(1)); }); });
if (!truthy(d_8299)) {
(void)({ const Value t1897 = G.DRIFT_456; ({ const Value t1898[] = {get(K_8298, NM(119), SITE(1242)), (d_8299 = made(SHAPE(26), {get(K_8298, NM(123), SITE(1243)), Value(0.0)}))}; invoke(t1897, NM(179), SITE(1244), t1898, uint32_t(2)); }); });
}
if (({ Value t1899 = get(K_8298, NM(123), SITE(1245)); !equal(t1899, get(d_8299, NM(122), SITE(1246))); })) {
{
(void)({ const Value t1900 = d_8299; const Value t1902 = get(t1900, NM(7), SITE(1247)); const double t1903 = (num(t1902) - ({ double t1907 = (num(({ const Value t1904 = get(get(K_8298, NM(120), SITE(1248)), NM(273), SITE(1249)); truthy(t1904) ? t1904 : Value(0.0); })) * 0.22); (t1907 * num(({ const Value t1905[] = {Value(({ Value t1906 = get(K_8298, NM(123), SITE(1250)); (num(t1906) - num(get(d_8299, NM(122), SITE(1251)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_222, undefined, t1905, uint32_t(3)); }))); })); set(t1900, NM(7), Value(t1903), SITE(1252)); t1903; });
(void)({ Value t1909 = d_8299; ({ const Value t1908 = get(K_8298, NM(123), SITE(1253)); set(t1909, NM(122), t1908, SITE(1254)); t1908; }); });
}
}
return get(d_8299, NM(7), SITE(1255));
}
// trend 19105
Value w310(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9498 = c.fn->held_()[0]; const Value Ha_9499 = c.fn->held_()[1]; const Value Hb_9500 = c.fn->held_()[2]; const double bulge_9572 = num(c.fn->held_()[3]);  Value x2_9573 = c[0]; 
double u_9574 = (num(x2_9573) / num(L3_9498));
return add(({ const Value t4770[] = {Ha_9499, Hb_9500, ({ const Value t4771[] = {Value(u_9574)}; call(G.S2_224, undefined, t4771, uint32_t(1)); })}; call(G.mix3_223, undefined, t4770, uint32_t(3)); }), Value((((bulge_9572 * u_9574) * (1.0 - u_9574)) * 2.0)));
}
// function 19553
Value w422(const Call& c) { (void)c;   Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_9981 = c.fn->held_()[1];  Value R3_9983 = c[0]; 
return (equal(Value(kindOf(get(R3_9983, NM(350), SITE(3377)))), TX(111)) ? ({ const Value t5267 = R3_9983; ({ const Value t5268[] = {Value(Jmod(num(add(add(day0_9434->v, Value((num(t_9981) / 24.0))), Value(365.0))), 365.0))}; invoke(t5267, NM(350), SITE(3375), t5268, uint32_t(1)); }); }) : ({ const Value t5269 = get(R3_9983, NM(350), SITE(3376)); truthy(t5269) ? t5269 : Value(0.0); }));
}
// function 19694
Value w453(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10112 = c.fn->held_()[0];  Value i_10126 = c[0]; 
return Value(less(({ Value t5366 = get(i_10126, NM(77), SITE(3442)); add(t5366, get(G.FUEL_681, NM(519), SITE(3443))); }), a2_10112, 1));
}
// function 19987
Value w462(const Call& c) { Globals& G = *now_; (void)c;   const double id_10218 = num(c.fn->held_()[0]); const Value c2_10211 = c.fn->held_()[1]; const Value T4_10215 = c.fn->held_()[2]; const Value look7_10217 = c.fn->held_()[3];  Value p_10223 = c[0]; Value i_10224 = c[1]; 
if (less(({ const Value t5702[] = {Value(id_10218), Value(56.0), i_10224}; call(G.hash_226, undefined, t5702, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5704 = element(p_10223, 0.0); Value t5705 = element(p_10223, 1.0); Value t5706 = add(Value((id_10218 * 7.0)), i_10224); f460(c2_10211, T4_10215, t5704, t5705, t5706, look7_10217, made(SHAPE(74), {({ const Value t5703 = element(p_10223, 2.0); !t5703.none() ? t5703 : Value(2.0); })})); });
}
return undefined;
}
// X 24576
Value f513(double i_10661, Value x02_10621, double SP_10622) { 
return add(x02_10621, Value((i_10661 * SP_10622)));
}
// t 24576
Value f514(Value q2_10662, Value mixc16_10627, Value L3_10628, Value air_10636) { 
return ({ const Value t6922[] = {({ const Value t6923 = L3_10628; ({ const Value t6924[] = {q2_10662}; invoke(t6923, NM(267), SITE(4729), t6924, uint32_t(1)); }); }), get(L3_10628, NM(337), SITE(4730)), air_10636}; call(mixc16_10627, undefined, t6922, uint32_t(3)); });
}
// function 25172
Value w535(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10899 = c[0]; Value i_10900 = c[1]; 
return ({ const Value t7349 = c2_10815; const Value t7350 = element(t7349, (truthy(i_10900) ? TX(102) : TX(103))); ({ const Value t7351[] = {element(q2_10899, 0.0), element(q2_10899, 1.0)}; call(t7350, t7349, t7351, uint32_t(2)); }); });
}
// accordion 25867
Value w624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value L3_10979 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
Value a2_11045 = listed({add(element(S37_10988, 0.0), Value(0.06)), Value((num(element(S37_10988, 1.0)) - 0.44))}); Value W8_11046 = ({ const Value t8051[] = {Value(0.18), Value(({ Value t8052 = element(L3_10979, 0.0); (num(t8052) - num(element(a2_11045, 0.0))); }))}; call(G.max2_849, undefined, t8051, uint32_t(2)); });
{ double i_11047 = 0.0;
for (; (i_11047 < 5.0); (i_11047 = (i_11047 + 1.0))) {
(void)({ Value t8057 = ({ Value t8055 = add(element(a2_11045, 0.0), Value(0.06)); add(t8055, Value((({ double t8054 = i_11047; (t8054 * (num(W8_11046) - 0.06)); }) / 5.0))); }); Value t8058 = add(element(a2_11045, 1.0), Value(0.02)); double t8059 = ((num(W8_11046) - 0.06) / 5.0); f555(t8057, t8058, t8059, 0.3, ({ const Value t8056[] = {(truthy(double(i32(i_11047) & i32(1.0))) ? TX(412) : TX(413))}; call(tint4_10983, undefined, t8056, uint32_t(1)); }), Value(false), area5_10986); });
} }
(void)({ Value t8061 = element(a2_11045, 0.0); Value t8062 = element(a2_11045, 1.0); f555(t8061, t8062, 0.08, 0.34, ({ const Value t8060[] = {TX(75)}; call(tint4_10983, undefined, t8060, uint32_t(1)); }), undefined, area5_10986); });
(void)({ Value t8064 = add(element(a2_11045, 0.0), W8_11046); Value t8065 = element(a2_11045, 1.0); f555(t8064, t8065, 0.08, 0.34, ({ const Value t8063[] = {TX(75)}; call(tint4_10983, undefined, t8063, uint32_t(1)); }), undefined, area5_10986); });
return undefined;
}
// head6 26608
Value f669(double X_11292, double Y_11293, Value N8_11139, Value ha_11140, double hs_11137) { Globals& G = *now_; 
return listed({({ Value t8987 = element(N8_11139, 0.0); add(t8987, Value((({ double t8986 = (X_11292 * num(({ const Value t8984[] = {ha_11140}; call(G.cos3_869, undefined, t8984, uint32_t(1)); }))); (t8986 - (Y_11293 * num(({ const Value t8985[] = {ha_11140}; call(G.sin3_868, undefined, t8985, uint32_t(1)); })))); }) * hs_11137))); }), ({ Value t8991 = element(N8_11139, 1.0); add(t8991, Value((({ double t8990 = (X_11292 * num(({ const Value t8988[] = {ha_11140}; call(G.sin3_868, undefined, t8988, uint32_t(1)); }))); (t8990 + (Y_11293 * num(({ const Value t8989[] = {ha_11140}; call(G.cos3_869, undefined, t8989, uint32_t(1)); })))); }) * hs_11137))); })});
}
// function 26647
Value w674(const Call& c) { (void)c;   const Value R3_11127 = c.fn->held_()[0];  Value p2_11330 = c[0]; 
return ({ Arr* t9101 = array(1); spread(t9101, p2_11330); const Value t9101r = call(R3_11127, undefined, t9101->a, uint32_t(t9101->n)); keep(t9101); t9101r; });
}
// go4 28021
Value f714(double off3_11695, double S37_11696, double up6_11697, Value going2_11666, Value f3_11683, double ph_11665) { Globals& G = *now_; 
if (!truthy(going2_11666)) {
return listed({Value((truthy(f3_11683) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_11698 = Jmod((ph_11665 + off3_11695), 1.0); double d_11699 = 0.62;
if ((p_11698 < d_11699)) {
return listed({Value((S37_11696 * (1.0 - ((2.0 * p_11698) / d_11699)))), Value(0.0)});
}
double u_11700 = ((p_11698 - d_11699) / (1.0 - d_11699)); double v_11701 = ((u_11700 * u_11700) * (3.0 - (2.0 * u_11700)));
return listed({Value((S37_11696 * ((-1.0) + (2.0 * v_11701)))), Value((up6_11697 * Jpow(num(({ const Value t10808[] = {Value((u_11700 * num(G.PI5_925)))}; call(G.sin4_920, undefined, t10808, uint32_t(1)); })), 1.2)))});
}
// part 28374
Value f726(Value key7_11792, Value box10_11793, Value f3_11794, Box* c2_11745, Value base10_11753, Value fine_11755, Value near13_11754, Value close3_11756, Value al_11757, Box* A3_11769, Value K_11750) { Globals& G = *now_; 
return ({ const Value t11167[] = {c2_11745->v, add(add(add(add(add(key7_11792, TX(600)), base10_11753), fine_11755), near13_11754), close3_11756), box10_11793, Value(function(w727, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11745), 0), al_11757, Value(reinterpret_cast<uint64_t>(A3_11769), 0), K_11750, f3_11794}, 2))}; call(G.still4_888, undefined, t11167, uint32_t(4)); });
}
// function 29064
Value w749(const Call& c) { (void)c;     Value q2_12012 = c[0]; Value i_12013 = c[1]; 
return (equal(i_12013, Value(2.0)) ? f743(q2_12012, false) : q2_12012);
}
// slab2 30909
Value f845(Value xa_12606, Value xb_12607, Value za_12608, Value zb_12609, Value q2_12610, Value al_12611, Value X02_12579, Value X12_12580, Value c2_12572, Value css12_12574, Value PX_12577, Value PY_12578, Value world_12573) { Globals& G = *now_; if (missing(al_12611)) al_12611 = Value(1.0); 
if ((less(xb_12607, X02_12579, 0) || less(xa_12606, X12_12580, 1))) {
return undefined;
}
(void)({ const Value t13223 = c2_12572; invoke(t13223, NM(159), SITE(8511), nullptr, uint32_t(0)); });
(void)({ const Value t13224 = c2_12572; ({ Arr* t13225 = array(1); spread(t13225, f842(xa_12606, za_12608, PX_12577, PY_12578, world_12573)); const Value t13225r = invoke(t13224, NM(166), SITE(8512), t13225->a, uint32_t(t13225->n)); keep(t13225); t13225r; }); });
(void)({ const Value t13226 = c2_12572; ({ Arr* t13227 = array(1); spread(t13227, f842(xb_12607, za_12608, PX_12577, PY_12578, world_12573)); const Value t13227r = invoke(t13226, NM(165), SITE(8513), t13227->a, uint32_t(t13227->n)); keep(t13227); t13227r; }); });
(void)({ const Value t13228 = c2_12572; ({ Arr* t13229 = array(1); spread(t13229, f842(xb_12607, zb_12609, PX_12577, PY_12578, world_12573)); const Value t13229r = invoke(t13228, NM(165), SITE(8514), t13229->a, uint32_t(t13229->n)); keep(t13229); t13229r; }); });
(void)({ const Value t13230 = c2_12572; ({ Arr* t13231 = array(1); spread(t13231, f842(xa_12606, zb_12609, PX_12577, PY_12578, world_12573)); const Value t13231r = invoke(t13230, NM(165), SITE(8515), t13231->a, uint32_t(t13231->n)); keep(t13231); t13231r; }); });
(void)({ const Value t13232 = c2_12572; invoke(t13232, NM(164), SITE(8516), nullptr, uint32_t(0)); });
(void)({ const Value t13234 = ({ const Value t13233[] = {q2_12610, al_12611}; call(css12_12574, undefined, t13233, uint32_t(2)); }); set(c2_12572, NM(25), t13234, SITE(8517)); t13234; });
(void)({ const Value t13235[] = {Value(function(w846, "", 0, {c2_12572}, 2))}; call(G.plain_440, undefined, t13235, uint32_t(1)); });
return undefined;
}
Value w845(const Call& c) { (void)c; const Value X02_12579 = c.fn->held_()[0]; const Value X12_12580 = c.fn->held_()[1]; const Value c2_12572 = c.fn->held_()[2]; const Value css12_12574 = c.fn->held_()[3]; const Value PX_12577 = c.fn->held_()[4]; const Value PY_12578 = c.fn->held_()[5]; const Value world_12573 = c.fn->held_()[6]; return Value(f845(c[0], c[1], c[2], c[3], c[4], c[5], X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573)); }
// tree 31047
Value f878(Value K_12722, Value B12_12723, Value name_12724, Value x_12725, Value h4_12726, Value n3_12727) { Globals& G = *now_; 
const Value t13429 = K_12722; needObject(t13429); Value c2_12728 = get(t13429, NM(128), SITE(8624)); Value css12_12729 = get(t13429, NM(233), SITE(8625)); Value mixc16_12730 = get(t13429, NM(234), SITE(8626)); Value L3_12731 = get(t13429, NM(171), SITE(8627)); Value land_12732 = get(t13429, NM(78), SITE(8628)); double T4_12733 = (num(h4_12726) * num(get(B12_12723, NM(235), SITE(8629)))); Value l_12734 = ({ const Value t13432 = ({ const bool t13431 = (T4_12733 > 40.0); !t13431 ? Value(t13431) : ({ Value t13430 = get(K_12722, NM(275), SITE(8630)); element(t13430, add(name_12724, TX(104))); }); }); truthy(t13432) ? t13432 : element(get(K_12722, NM(275), SITE(8631)), name_12724); }); Value g_12735 = element(l_12734, Jmod(num(n3_12727), num(lengthOf(l_12734, SITE(8632))))); Value X_12736 = ({ const Value t13433 = B12_12723; ({ const Value t13434[] = {x_12725}; invoke(t13433, NM(83), SITE(8633), t13434, uint32_t(1)); }); }); Value Y_12737 = ({ const Value t13435 = B12_12723; ({ const Value t13436[] = {Value(0.0), x_12725}; invoke(t13435, NM(241), SITE(8634), t13436, uint32_t(2)); }); }); Value gold_12738 = ({ Value t13438; t13438 = ({ const Value t13439 = get(land_12732, NM(896), SITE(8635)); if (t13439.none()) goto L13437; element(t13439, name_12724); }); L13437: t13438; }); Value stem2_12741 = ({ const Value t13447 = ({ const Value t13446 = ({ Value t13441; t13441 = ({ const Value t13442 = get(get(get(K_12722, NM(119), SITE(8636)), NM(78), SITE(8637)), NM(897), SITE(8638)); if (t13442.none()) goto L13440; element(t13442, name_12724); }); L13440: t13441; }); truthy(t13446) ? t13446 : ({ Value t13444; t13444 = ({ const Value t13445 = get(get(get(K_12722, NM(119), SITE(8639)), NM(78), SITE(8640)), NM(898), SITE(8641)); if (t13445.none()) goto L13443; element(t13445, name_12724); }); L13443: t13444; }); }); truthy(t13447) ? t13447 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t13448 = gold_12738; !truthy(t13448) ? t13448 : Value(less(get(K_12722, NM(276), SITE(8642)), Value(0.5), 1)); }))) {
{
Value wood4_12753 = f880(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_12729, L3_12731, mixc16_12730); Value q2_12754 = ({ Value t13449 = get(get(K_12722, NM(275), SITE(8643)), NM(276), SITE(8644)); element(t13449, Jmod(num(n3_12727), num(lengthOf(get(get(K_12722, NM(275), SITE(8645)), NM(276), SITE(8646)), SITE(8647))))); });
for (Walk t13450(listed({Value(0.0), Value(1.0)})); t13450.next();) { Value pass2_12755 = t13450.now();
{
(void)({ const Value t13451 = c2_12728; invoke(t13451, NM(159), SITE(8648), nullptr, uint32_t(0)); });
for (Walk t13452(q2_12754); t13452.next();) { const Value t13453 = listOf(t13452.now()); Value a2_12756 = element(t13453, 0.0); Value b_12757 = element(t13453, 1.0); Value e_12758 = element(t13453, 2.0); Value f3_12759 = element(t13453, 3.0); Value deep4_12760 = element(t13453, 4.0);
{
if (!equal(Value((less(deep4_12760, Value(2.0), 1) ? 0.0 : 1.0)), pass2_12755)) {
continue;
}
(void)({ const Value t13454 = c2_12728; ({ const Value t13455[] = {add(X_12736, Value((num(a2_12756) * T4_12733))), Value((num(Y_12737) - (num(b_12757) * T4_12733)))}; invoke(t13454, NM(166), SITE(8649), t13455, uint32_t(2)); }); });
(void)({ const Value t13456 = c2_12728; ({ const Value t13457[] = {add(X_12736, Value((num(e_12758) * T4_12733))), Value((num(Y_12737) - (num(f3_12759) * T4_12733)))}; invoke(t13456, NM(165), SITE(8650), t13457, uint32_t(2)); }); });
}
}
(void)({ const Value t13458 = TX(82); set(c2_12728, NM(157), t13458, SITE(8651)); t13458; });
(void)({ const Value t13459 = wood4_12753; set(c2_12728, NM(158), t13459, SITE(8652)); t13459; });
(void)({ const Value t13462 = (truthy(pass2_12755) ? ({ const Value t13460[] = {Value((T4_12733 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_222, undefined, t13460, uint32_t(3)); }) : ({ const Value t13461[] = {Value((T4_12733 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_222, undefined, t13461, uint32_t(3)); })); set(c2_12728, NM(162), t13462, SITE(8653)); t13462; });
(void)({ const Value t13463 = c2_12728; invoke(t13463, NM(163), SITE(8654), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13464 = c2_12728; invoke(t13464, NM(159), SITE(8655), nullptr, uint32_t(0)); });
(void)({ const Value t13465 = q2_12754; ({ const Value t13466[] = {Value(function(w881, "", 2, {c2_12728, X_12736, Value(T4_12733), Y_12737}, 2))}; invoke(t13465, NM(21), SITE(8656), t13466, uint32_t(1)); }); });
(void)({ const Value t13468 = ({ const Value t13467[] = {Value((T4_12733 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_222, undefined, t13467, uint32_t(3)); }); set(c2_12728, NM(162), t13468, SITE(8657)); t13468; });
(void)({ const Value t13469 = c2_12728; invoke(t13469, NM(163), SITE(8658), nullptr, uint32_t(0)); });
(void)({ const Value t13470 = TX(666); set(c2_12728, NM(157), t13470, SITE(8659)); t13470; });
return undefined;
}
}
Value leaf4_12742 = ({ const Value t13472 = ({ const Value t13471 = element(get(land_12732, NM(851), SITE(8660)), name_12724); truthy(t13471) ? t13471 : get(get(land_12732, NM(851), SITE(8661)), NM(15), SITE(8662)); }); truthy(t13472) ? t13472 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_12738)) {
(void)(leaf4_12742 = ({ const Value t13473[] = {leaf4_12742, gold_12738, Value((0.5 * num(get(K_12722, NM(280), SITE(8663)))))}; call(mixc16_12730, undefined, t13473, uint32_t(3)); }));
}
Value paint4_12743 = f879(({ const Value t13474 = K_12722; ({ const Value t13475[] = {({ const Value t13476 = L3_12731; ({ const Value t13477[] = {leaf4_12742}; invoke(t13476, NM(267), SITE(8664), t13477, uint32_t(1)); }); }), Value(0.45)}; invoke(t13474, NM(281), SITE(8665), t13475, uint32_t(2)); }); }), mixc16_12730, L3_12731);
(void)f882(listed({g_12735}), paint4_12743, MISSING, c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729);
if (truthy(({ const bool t13478 = less(get(K_12722, NM(332), SITE(8666)), Value(0.2), 1); !t13478 ? Value(t13478) : get(g_12735, NM(243), SITE(8667)); }))) {
(void)({ Value t13481 = get(g_12735, NM(243), SITE(8668)); Value t13482 = ({ const Value t13479[] = {get(L3_12731, NM(78), SITE(8669)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13480 = (0.2 + (0.16 * num(get(L3_12731, NM(325), SITE(8670))))); (t13480 + (0.64 * num(get(L3_12731, NM(263), SITE(8671))))); }))}; call(mixc16_12730, undefined, t13479, uint32_t(3)); }); f882(t13481, t13482, (0.85 * num(get(K_12722, NM(332), SITE(8672)))), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
}
(void)({ Value t13489 = ({ const Value t13486 = get(g_12735, NM(621), SITE(8673)); truthy(t13486) ? t13486 : (truthy(get(g_12735, NM(209), SITE(8675))) ? listed({get(g_12735, NM(209), SITE(8674))}) : (less(({ const Value t13485[] = {g_12735}; call(G.low2_1096, undefined, t13485, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t13483[] = {g_12735}; call(G.low2_1096, undefined, t13483, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t13484[] = {g_12735}; call(G.low2_1096, undefined, t13484, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f882(t13489, f879(({ const Value t13487 = L3_12731; ({ const Value t13488[] = {stem2_12741}; invoke(t13487, NM(267), SITE(8676), t13488, uint32_t(1)); }); }), mixc16_12730, L3_12731), MISSING, c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ const Value t13490 = c2_12728; invoke(t13490, NM(159), SITE(8677), nullptr, uint32_t(0)); });
(void)({ const Value t13491 = K_12722; ({ const Value t13492[] = {c2_12728, g_12735, X_12736, Y_12737, Value(T4_12733)}; invoke(t13491, NM(278), SITE(8678), t13492, uint32_t(5)); }); });
(void)({ const Value t13493 = get(K_12722, NM(239), SITE(8679)); set(c2_12728, NM(158), t13493, SITE(8680)); t13493; });
(void)({ const double t13494 = 0.7; set(c2_12728, NM(162), Value(t13494), SITE(8681)); t13494; });
(void)({ const Value t13495 = c2_12728; invoke(t13495, NM(31), SITE(8682), nullptr, uint32_t(0)); });
(void)({ const Value t13496 = c2_12728; const Value t13498 = get(t13496, NM(45), SITE(8683)); const double t13499 = (num(t13498) * 0.35); set(t13496, NM(45), Value(t13499), SITE(8684)); t13499; });
(void)({ const Value t13500 = c2_12728; invoke(t13500, NM(163), SITE(8685), nullptr, uint32_t(0)); });
(void)({ const Value t13501 = c2_12728; invoke(t13501, NM(38), SITE(8686), nullptr, uint32_t(0)); });
Value w_12745 = ({ const Value t13502[] = {name_12724, g_12735}; call(G.workOf_378, undefined, t13502, uint32_t(2)); });
if (!truthy(w_12745)) {
return undefined;
}
double day17_12746 = (0.28 + (0.72 * num(get(L3_12731, NM(263), SITE(8687))))); double k_12747 = (less(get(L3_12731, NM(84), SITE(8688)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_12748 = ({ const Value t13503[] = {Value((0.45 + (0.55 * ({ Value t13505 = get(L3_12731, NM(262), SITE(8689)); Jmax(num(t13505), ({ const double t13504 = (0.7 * num(get(L3_12731, NM(282), SITE(8690)))); truthy(t13504) ? t13504 : 0.0; })); }))))}; call(G.clamp4_222, undefined, t13503, uint32_t(1)); }); Value BLACK22_12749 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_12750 = ({ const Value t13506[] = {paint4_12743, ({ const Value t13507[] = {({ const Value t13508 = L3_12731; ({ const Value t13509[] = {leaf4_12742}; invoke(t13508, NM(204), SITE(8691), t13509, uint32_t(1)); }); }), get(L3_12731, NM(231), SITE(8692)), Value(0.22)}; call(mixc16_12730, undefined, t13507, uint32_t(3)); }), Value(0.62)}; call(mixc16_12730, undefined, t13506, uint32_t(3)); });
(void)f882(get(w_12745, NM(206), SITE(8693)), paint4_12743, MISSING, c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729);
(void)({ Value t13511 = get(w_12745, NM(203), SITE(8694)); f882(t13511, ({ const Value t13510[] = {paint4_12743, BLACK22_12749, Value(0.36)}; call(mixc16_12730, undefined, t13510, uint32_t(3)); }), (0.6 * day17_12746), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ Value t13512 = element(get(w_12745, NM(204), SITE(8695)), k_12747); f882(t13512, light4_12750, ((0.72 * day17_12746) * num(sun_12748)), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ Value t13513 = element(get(w_12745, NM(205), SITE(8696)), k_12747); f882(t13513, light4_12750, ((0.8 * day17_12746) * num(sun_12748)), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ Value t13515 = get(w_12745, NM(207), SITE(8697)); f882(t13515, ({ const Value t13514[] = {paint4_12743, BLACK22_12749, Value(0.72)}; call(mixc16_12730, undefined, t13514, uint32_t(3)); }), (0.6 * day17_12746), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
return undefined;
}
// function 31864
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13021 = c[0]; 
Value a2_13022 = ({ const Value t14859 = S37_13021; ({ const Value t14860[] = {({ const Value t14861 = S37_13021; ({ const Value t14862[] = {TX(672), TX(718), TX(689), TX(39)}; invoke(t14861, NM(919), SITE(9449), t14862, uint32_t(4)); }); })}; invoke(t14859, NM(920), SITE(9450), t14860, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14863 = a2_13022; ({ const Value t14864[] = {get(S37_13021, NM(7), SITE(9451)), get(S37_13021, NM(108), SITE(9452))}; invoke(t14863, NM(918), SITE(9453), t14864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14865 = a2_13022; ({ const Value t14866[] = {TX(797), Value(4.0), made(SHAPE(104), {(truthy(({ const Value t14867 = S37_13021; ({ const Value t14868[] = {Value(0.4)}; invoke(t14867, NM(221), SITE(9454), t14868, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; }))})}; invoke(t14865, NM(922), SITE(9455), t14866, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14869 = a2_13022; ({ const Value t14870[] = {TX(682), Value(2.0)}; invoke(t14869, NM(922), SITE(9456), t14870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14871 = a2_13022; ({ const Value t14872[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(814)})}; invoke(t14871, NM(922), SITE(9457), t14872, uint32_t(3)); }); })});
(void)({ const double t14873 = 0.0; set(a2_13022, NM(143), Value(t14873), SITE(9458)); t14873; });
(void)({ const Value t14874 = S37_13021; ({ const Value t14875[] = {TX(983), Value((-12.0)), a2_13022, Value(0.5)}; invoke(t14874, NM(902), SITE(9459), t14875, uint32_t(4)); }); });
(void)({ const Value t14876 = S37_13021; ({ const Value t14877[] = {TX(57), get(S37_13021, NM(7), SITE(9460)), Value((num(get(S37_13021, NM(108), SITE(9461))) - 0.02)), made(SHAPE(198), {get(a2_13022, NM(114), SITE(9462)), Value(0.5)})}; invoke(t14876, NM(927), SITE(9463), t14877, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14878 = a2_13022; ({ const Value t14879[] = {TX(780), Value(1.0), made(SHAPE(104), {TX(814)})}; invoke(t14878, NM(922), SITE(9464), t14879, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14880 = a2_13022; ({ const Value t14881[] = {TX(708), Value(1.2)}; invoke(t14880, NM(922), SITE(9465), t14881, uint32_t(2)); }); })});
(void)({ const Value t14882 = S37_13021; ({ const Value t14883[] = {TX(995), get(S37_13021, NM(7), SITE(9466)), get(S37_13021, NM(108), SITE(9467)), Value(90.0), made(SHAPE(196), {Value(0.6)})}; invoke(t14882, NM(933), SITE(9468), t14883, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t14884 = a2_13022; ({ const Value t14885[] = {TX(731), Value(2.0)}; invoke(t14884, NM(922), SITE(9469), t14885, uint32_t(2)); }); })});
(void)({ const Value t14886 = S37_13021; ({ const Value t14887[] = {TX(732), Value((-18.0)), a2_13022}; invoke(t14886, NM(902), SITE(9470), t14887, uint32_t(3)); }); });
if (truthy(({ const Value t14888 = S37_13021; ({ const Value t14889[] = {Value(0.35)}; invoke(t14888, NM(221), SITE(9471), t14889, uint32_t(1)); }); }))) {
{
Value b_13023 = ({ const Value t14890 = S37_13021; ({ const Value t14891[] = {TX(684), TX(9)}; invoke(t14890, NM(920), SITE(9472), t14891, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14892 = b_13023; ({ const Value t14893[] = {add(get(S37_13021, NM(7), SITE(9473)), Value(1.2)), get(S37_13021, NM(108), SITE(9474))}; invoke(t14892, NM(918), SITE(9475), t14893, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14894 = b_13023; ({ const Value t14895[] = {TX(731), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14894, NM(922), SITE(9476), t14895, uint32_t(3)); }); })});
(void)({ const Value t14896 = S37_13021; ({ const Value t14897[] = {TX(57), add(get(S37_13021, NM(7), SITE(9477)), Value(0.3)), Value((num(get(S37_13021, NM(108), SITE(9478))) - 0.02)), made(SHAPE(183), {Value(1.0)})}; invoke(t14896, NM(927), SITE(9479), t14897, uint32_t(4)); }); });
(void)({ const Value t14898 = S37_13021; ({ const Value t14899[] = {TX(983), Value((-12.0)), b_13023}; invoke(t14898, NM(902), SITE(9480), t14899, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14900 = a2_13022; ({ const Value t14901[] = {TX(935), Value(1.0), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14900, NM(922), SITE(9481), t14901, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14902 = b_13023; ({ const Value t14903[] = {TX(926), Value(1.6)}; invoke(t14902, NM(922), SITE(9482), t14903, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14904 = S37_13021; ({ const Value t14905[] = {({ const Value t14906 = a2_13022; ({ const Value t14907[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14906, NM(924), SITE(9483), t14907, uint32_t(2)); }); }), ({ const Value t14908 = b_13023; ({ const Value t14909[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14908, NM(924), SITE(9484), t14909, uint32_t(2)); }); })}; invoke(t14904, NM(270), SITE(9485), t14905, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14910 = a2_13022; invoke(t14910, NM(924), SITE(9486), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33566
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_13516 = c.fn->held_()[0]; const Value S37_13514 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18555 = k_13516; ({ const Value t18556[] = {add(element(get(S37_13514, NM(322), SITE(11987)), 1.0), Value(8.0)), get(k_13516, NM(108), SITE(11988)), made(SHAPE(181), {Value(1.35)})}; invoke(t18555, NM(918), SITE(11989), t18556, uint32_t(3)); }); })});
(void)({ const bool t18557 = true; set(k_13516, NM(928), Value(t18557), SITE(11990)); t18557; });
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 35048
static Sleeper g1374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13993 = c[0]; Value d_13994 = c[1]; Value t21639 = c[2]; if (t21639.undef()) t21639 = Value(1.0); Value big3_13995 = t21639; 
(void)({ const bool t21640 = true; set(d_13994, NM(923), Value(t21640), SITE(13973)); t21640; });
(void)({ const double t21641 = 1.0; set(d_13994, NM(762), Value(t21641), SITE(13974)); t21641; });
(void)(co_await Each{({ const Value t21642 = S37_13993; ({ const Value t21643[] = {({ const Value t21644 = S37_13993; ({ const Value t21645[] = {Value(3.0), Value(5.5)}; invoke(t21644, NM(115), SITE(13975), t21645, uint32_t(2)); }); })}; invoke(t21642, NM(856), SITE(13976), t21643, uint32_t(1)); }); })});
Value p_13996 = ({ const Value t21646 = S37_13993; ({ const Value t21647[] = {TX(28), Value(({ Value t21648 = get(d_13994, NM(7), SITE(13977)); (num(t21648) - ((num(get(d_13994, NM(114), SITE(13978))) * 0.28) * num(big3_13995))); })), add(get(d_13994, NM(108), SITE(13979)), Value(0.05)), Value(150.0), made(SHAPE(196), {big3_13995})}; invoke(t21646, NM(933), SITE(13980), t21647, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21649 = S37_13993; ({ const Value t21650[] = {Value(1.0)}; invoke(t21649, NM(856), SITE(13981), t21650, uint32_t(1)); }); })});
(void)({ const double t21651 = 0.0; set(d_13994, NM(762), Value(t21651), SITE(13982)); t21651; });
(void)(co_await Each{({ const Value t21652 = d_13994; ({ const Value t21653[] = {({ Value t21654 = get(d_13994, NM(7), SITE(13983)); add(t21654, Value((num(get(d_13994, NM(114), SITE(13984))) * 0.5))); })}; invoke(t21652, NM(918), SITE(13985), t21653, uint32_t(1)); }); })});
(void)({ const bool t21655 = false; set(d_13994, NM(923), Value(t21655), SITE(13986)); t21655; });
co_return p_13996;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 36379
Value f1391(Value id_14093, double r_14094, Value o_14095, Value f3_14096, Value P14_14084, Value MO_14085) { 
return ({ const Value t22210[] = {id_14093, Value(r_14094), ({ Obj* t22211 = object(5); t22211->put(NM(900), MO_14085); t22211->put(NM(325), Value(1.0)); t22211->put(NM(490), Value(1.0)); t22211->put(NM(488), Value(true)); copyInto(t22211, o_14095); Value{t22211}; }), f3_14096}; call(P14_14084, undefined, t22210, uint32_t(4)); });
}
// grad 45535
Value f1675(Value S37_15856, Value R3_15857, Value ctx_15563, Value tone3_15581) { 
Value g_15858 = ({ const Value t27092 = ctx_15563; ({ const Value t27093[] = {Value(0.0), R3_15857, Value(0.0), Value((-num(R3_15857)))}; invoke(t27092, NM(265), SITE(17957), t27093, uint32_t(4)); }); });
(void)({ const Value t27094 = S37_15856; ({ const Value t27095[] = {Value(function(w1676, "", 2, {g_15858, S37_15856, tone3_15581}, 2))}; invoke(t27094, NM(21), SITE(17958), t27095, uint32_t(1)); }); });
return g_15858;
}
// family 47836
Value f1722(Value seed2_16590, Value r_16591, double i_16592, Value W8_16593) { Globals& G = *now_; 
Value key7_16594 = glue({seed2_16590, TX(115), get(r_16591, NM(1186), SITE(18611)), TX(115), Value(i_16592)});
Value l_16595 = ({ const Value t28619 = G.FAM_1428; ({ const Value t28620[] = {key7_16594}; invoke(t28619, NM(176), SITE(18612), t28620, uint32_t(1)); }); });
if (truthy(l_16595)) {
return l_16595;
}
if (less(get(G.FAM_1428, NM(177), SITE(18613)), Value(300.0), 1)) {
(void)({ const Value t28621 = G.FAM_1428; invoke(t28621, NM(178), SITE(18614), nullptr, uint32_t(0)); });
}
Box* n3_16596 = box(Value(0.0));

(void)(l_16595 = Value(array()));
bool cb_16599 = equal(get(r_16591, NM(56), SITE(18615)), TX(1592)); double R3_16600 = (cb_16599 ? (num(W8_16593) * 0.5) : (num(W8_16593) * 0.5));
if (cb_16599) {
{ double e_16605 = 0.0; double m3_16606 = (1.0 + double(i32(f1723(0.0, 2.4, seed2_16590, r_16591, i_16592, n3_16596)) | i32(0.0)));
for (; (e_16605 < m3_16606); (e_16605 = (e_16605 + 1.0))) {
{
double w_16607 = ({ double t28623 = f1723(4600.0, 8200.0, seed2_16590, r_16591, i_16592, n3_16596); (t28623 * (1.0 - (0.22 * e_16605))); });
(void)({ const Value t28624 = l_16595; ({ const Value t28625[] = {listed({TX(1598), Value(({ double t28627 = (num(W8_16593) * 0.1); (t28627 + (R3_16600 * ({ double t28626 = (0.55 + (0.38 * e_16605)); (t28626 + f1723((-0.06), 0.1, seed2_16590, r_16591, i_16592, n3_16596)); }))); })), Value(f1723((-3000.0), 4000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(w_16607), Value(({ double t28628 = f1723(0.62, 1.0, seed2_16590, r_16591, i_16592, n3_16596); (t28628 * (1.0 - (0.16 * e_16605))); })), Value(f1723(850.0, 1000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(0.9)})}; invoke(t28624, NM(2), SITE(18616), t28625, uint32_t(1)); }); });
}
} }
} else {
{ double e_16608 = 0.0; double m3_16609 = double(i32(f1723(0.0, 2.6, seed2_16590, r_16591, i_16592, n3_16596)) | i32(0.0));
for (; (e_16608 < m3_16609); (e_16608 = (e_16608 + 1.0))) {
(void)({ const Value t28630 = l_16595; ({ const Value t28631[] = {listed({TX(1602), Value(({ double t28632 = (((f1723(0.0, 1.0, seed2_16590, r_16591, i_16592, n3_16596) < 0.66) ? 1.0 : (-1.0)) * R3_16600); (t28632 * f1723(0.9, 2.1, seed2_16590, r_16591, i_16592, n3_16596)); })), Value(f1723((-2500.0), 4000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1724(1800.0, 4200.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(0.36, 0.5, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(980.0, 1080.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(0.86)})}; invoke(t28630, NM(2), SITE(18617), t28631, uint32_t(1)); }); });
} }
}
{ double e_16610 = 0.0; double m3_16611 = Jround((cb_16599 ? f1723(5.0, 11.0, seed2_16590, r_16591, i_16592, n3_16596) : f1723(3.0, 7.0, seed2_16590, r_16591, i_16592, n3_16596)));
for (; (e_16610 < m3_16611); (e_16610 = (e_16610 + 1.0))) {
{
double side7_16612 = ((f1723(0.0, 1.0, seed2_16590, r_16591, i_16592, n3_16596) < 0.58) ? 1.0 : (-1.0)); double w_16613 = f1724((cb_16599 ? 900.0 : 480.0), (cb_16599 ? 5200.0 : 2600.0), seed2_16590, r_16591, i_16592, n3_16596);
(void)({ const Value t28634 = l_16595; ({ const Value t28635[] = {listed({TX(1603), Value(({ double t28636 = (cb_16599 ? (num(W8_16593) * 0.1) : 0.0); (t28636 + ((side7_16612 * R3_16600) * f1723((cb_16599 ? 0.5 : 0.8), (cb_16599 ? 1.9 : 3.0), seed2_16590, r_16591, i_16592, n3_16596))); })), Value(f1723((-5000.0), 5000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(w_16613), Value(f1723(0.26, 0.42, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(980.0, 1150.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(0.5, 0.85, seed2_16590, r_16591, i_16592, n3_16596))})}; invoke(t28634, NM(2), SITE(18618), t28635, uint32_t(1)); }); });
}
} }
(void)({ const Value t28637 = G.FAM_1428; ({ const Value t28638[] = {key7_16594, l_16595}; invoke(t28637, NM(179), SITE(18619), t28638, uint32_t(2)); }); });
return l_16595;
}
// level2 48268
double f1727(double q2_16660) { 
return ((q2_16660 < 0.86) ? 0.0 : ((q2_16660 < 1.2) ? 1.2 : ((q2_16660 < 1.7) ? 1.7 : 2.4)));
}
// function 50172
Value w1763(const Call& c) { (void)c;     Value a2_16996 = c[0]; Value b_16997 = c[1]; 
return (({ Value t29176 = element(b_16997, 0.0); less(t29176, add(element(a2_16996, 0.0), Value(0.001)), 1); }) ? b_16997 : a2_16996);
}
// function 52397
Value w1805(const Call& c) { (void)c;   const double X_17223 = num(c.fn->held_()[0]);  const Value t29950 = listOf(c[0]); Value d_17230 = element(t29950, 0.0); Value v_17231 = element(t29950, 1.0); 
return listed({add(Value(X_17223), d_17230), v_17231});
}
// function 52693
Value w1833(const Call& c) { (void)c;   const Value o_17362 = c.fn->held_()[0]; const Value c2_17363 = c.fn->held_()[1];  Value p_17496 = c[0]; Value x_17497 = c[1]; Value y_17498 = c[2]; Value k_17499 = c[3]; 
if ((equal(get(p_17496, NM(135), SITE(19605)), TX(1742)) || equal(get(p_17496, NM(135), SITE(19606)), TX(153)))) {
(void)f1832(p_17496, x_17497, y_17498, k_17499, false, o_17362, c2_17363);
}
return undefined;
}
// holes2 53152
Value f1875(double w_17766, Value a2_17767, Value b_17768, Value smear_17730, Value A_2_17748) { Globals& G = *now_; 
Value l_17769 = Value(array());
if (less(smear_17730, Value(5.0), 0)) {
{
{ double j_17770 = std::floor((num(a2_17767) / G.CELL7_1340));
for (; less(Value(({ double t30722 = j_17770; (t30722 * G.CELL7_1340); })), b_17768, 0); (j_17770 = (j_17770 + 1.0))) {
for (Walk t30723(({ const Value t30724 = A_2_17748; ({ const Value t30725[] = {Value(j_17770), Value(w_17766)}; invoke(t30724, NM(1306), SITE(19984), t30725, uint32_t(2)); }); })); t30723.next();) { Value g_17771 = t30723.now();
if ((less(element(g_17771, 1.0), a2_17767, 1) && less(element(g_17771, 0.0), b_17768, 0))) {
(void)({ const Value t30726 = l_17769; ({ const Value t30727[] = {g_17771}; invoke(t30726, NM(2), SITE(19985), t30727, uint32_t(1)); }); });
}
}
} }
}
}
return l_17769;
}
// glowOver 55878
Value f1993(double sun_19020, double all6_19021, Box* c2_18573, Value box10_18574, Box* right_18608, Box* w_18578, Box* sunX_18615, Box* L3_18630) { Globals& G = *now_; 
Value g_19022 = ({ const Value t33865 = c2_18573->v; ({ const Value t33866[] = {get(box10_18574, NM(7), SITE(21884)), Value(0.0), right_18608->v, Value(0.0)}; invoke(t33865, NM(265), SITE(21885), t33866, uint32_t(4)); }); });
{ double i_19023 = 0.0;
for (; (i_19023 <= 6.0); (i_19023 = (i_19023 + 1.0))) {
{
double u_19024 = (i_19023 / 6.0); double d_19025 = ({ double t33869 = (num(({ Value t33868 = get(box10_18574, NM(7), SITE(21886)); add(t33868, Value((num(w_18578->v) * u_19024))); })) - num(sunX_18615->v)); (t33869 / (num(w_18578->v) * 0.42)); }); double n3_19026 = (std::exp(((-d_19025) * d_19025)) * num(get(L3_18630->v, NM(1326), SITE(21887))));
(void)({ const Value t33870 = g_19022; ({ const Value t33871[] = {Value(u_19024), ({ const Value t33872[] = {({ const Value t33873[] = {({ const Value t33874 = L3_18630->v; ({ const Value t33875[] = {Value(u_19024)}; invoke(t33874, NM(348), SITE(21888), t33875, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(21889)), Value((0.7 * n3_19026))}; call(G.mixc2_1629, undefined, t33873, uint32_t(3)); }), Value(((all6_19021 * num(get(L3_18630->v, NM(619), SITE(21890)))) + (sun_19020 * n3_19026)))}; call(G.css2_1628, undefined, t33872, uint32_t(2)); })}; invoke(t33870, NM(43), SITE(21891), t33871, uint32_t(2)); }); });
}
} }
return g_19022;
}
// face4 57478
Value f2109(Value q2_19949, Box* f3_18594, Box* dz_18586, Box* X02_18707, Box* X12_18708, Box* along3_18784, Box* smear_18673, Box* L3_18630, Value world_18575, Box* RG_18587, Box* frost_18662, Box* PX_18609, Box* PY_18610, Box* c2_18573, Box* LEAFS2_18657, Box* ground5_18665, Value box10_18574, Value h4_18579, Box* line8_18668, Box* white2_18624, Box* snowy7_18661, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* inTunnel_18689, Box* right_18608, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* pale2_18667, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* dry6_18663, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
Value z_19950 = add(f2259(Value((num(({ Value t36469 = get(q2_19949, NM(95), SITE(23371)); add(t36469, get(q2_19949, NM(96), SITE(23372))); })) / 2.0)), world_18575), Value(2.3)); double m3_19951 = (num(f3_18594->v) / num(add(z_19950, dz_18586->v))); double a2_19952 = ({ Value t36470 = get(q2_19949, NM(95), SITE(23373)); Jmax(num(t36470), (num(X02_18707->v) - 6.0)); }); double b_19953 = ({ Value t36471 = get(q2_19949, NM(96), SITE(23374)); Jmin(num(t36471), num(add(X12_18708->v, Value(6.0)))); }); Value XS_19954 = f2108(Value(a2_19952), Value(b_19953), Value(1.3)); double nn_19955 = (num(lengthOf(XS_19954, SITE(23375))) - 1.0); double blur3_19956 = (num(smear_18673->v) * m3_19951); double crisp_19957 = (1.0 - num(({ const Value t36472[] = {Value((blur3_19956 / 26.0))}; call(G.clamp4_222, undefined, t36472, uint32_t(1)); }))); Value r_19958 = ({ const Value t36473 = L3_18630->v; ({ const Value t36474[] = {({ const Value t36476 = ({ const Value t36475[] = {get(get(world_18575, NM(78), SITE(23376)), NM(49), SITE(23377)), get(q2_19949, NM(56), SITE(23378))}; call(G.soilOf2_1596, undefined, t36475, uint32_t(2)); }); truthy(t36476) ? t36476 : get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23379))), NM(339), SITE(23380)); })}; invoke(t36473, NM(267), SITE(23381), t36474, uint32_t(1)); }); }); Value col_19959 = f2232(r_19958, Value(0.3), snowy7_18661, white2_18624); Value top2_19961 = Value(function(w2111, "top2", 1, {q2_19949, world_18575}, 2)); Value pts3_19962 = Value(array());
for (Walk t36477(XS_19954); t36477.next();) { Value X_19967 = t36477.now();
{
(void)({ const Value t36478 = pts3_19962; ({ const Value t36479[] = {listed({f2216(X_19967, z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t36480 = world_18575; ({ const Value t36481[] = {X_19967}; invoke(t36480, NM(40), SITE(23382), t36481, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586)), Value((f2111(X_19967, q2_19949, world_18575) * m3_19951)), X_19967})}; invoke(t36478, NM(2), SITE(23383), t36479, uint32_t(1)); }); });
}
}
(void)({ const Value t36482 = c2_18573->v; invoke(t36482, NM(159), SITE(23384), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23385))), NM(1409), SITE(23386)))) {
{ double i_19968 = std::floor((a2_19952 / 3.1));
for (; (i_19968 < (b_19953 / 3.1)); (i_19968 = (i_19968 + 1.0))) {
{
Value R3_19969 = ({ const Value t36484[] = {get(world_18575, NM(106), SITE(23387)), Value(999.0), Value(i_19968)}; call(G.hash_226, undefined, t36484, uint32_t(3)); });
if (less(R3_19969, Value(0.5), 1)) {
continue;
}
double X_19970 = (({ double t36485 = i_19968; (t36485 + (2.0 * num(R3_19969))); }) * 3.1); Value x_19971 = f2216(Value(X_19970), z_19950, carX_18604, s2_18596, f3_18594, dz_18586); double y_19972 = ({ double t36490 = ({ double t36488 = f2217(({ const Value t36486 = world_18575; ({ const Value t36487[] = {Value(X_19970)}; invoke(t36486, NM(40), SITE(23388), t36487, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586); (t36488 - (f2111(Value(X_19970), q2_19949, world_18575) * m3_19951)); }); (t36490 + (({ double t36489 = (0.1 + (0.22 * num(R3_19969))); (t36489 * (0.7 + (2.0 * num(R3_19969)))); }) * m3_19951)); });
(void)({ const Value t36491[] = {c2_18573->v, ({ Value t36493 = ({ Value t36492 = G.SHAPES2_1732; element(t36492, (truthy(get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23390))), NM(478), SITE(23391))) ? (truthy(get(G.SHAPES2_1732, NM(1449), SITE(23389))) ? TX(1829) : TX(1810)) : TX(88))); }); element(t36493, double(i32(i_19968) & i32(3.0))); }), x_19971, Value(y_19972), Value(((0.7 + (2.0 * num(R3_19969))) * m3_19951)), Value((1.0 + (blur3_19956 / 40.0)))}; call(G.poly_1742, undefined, t36491, uint32_t(6)); });
}
} }
}
(void)({ Value t36499 = c2_18573->v; ({ const Value t36498 = ({ const Value t36494[] = {f2232(({ const Value t36495 = L3_18630->v; ({ const Value t36496[] = {element(LEAFS2_18657->v, (truthy(({ const Value t36497 = get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23392))), NM(478), SITE(23393)); !truthy(t36497) ? t36497 : get(LEAFS2_18657->v, NM(1449), SITE(23394)); })) ? TX(1829) : TX(88)))}; invoke(t36495, NM(267), SITE(23395), t36496, uint32_t(1)); }); }), Value(0.92), snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t36494, uint32_t(1)); }); set(t36499, NM(25), t36498, SITE(23396)); t36498; }); });
(void)({ const Value t36500 = c2_18573->v; invoke(t36500, NM(161), SITE(23397), nullptr, uint32_t(0)); });
(void)({ const Value t36501 = c2_18573->v; invoke(t36501, NM(159), SITE(23398), nullptr, uint32_t(0)); });
(void)({ const Value t36502 = pts3_19962; ({ const Value t36503[] = {Value(function(w2112, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t36502, NM(21), SITE(23399), t36503, uint32_t(1)); }); });
{ double i_19975 = nn_19955;
for (; (i_19975 >= 0.0); (i_19975 = (i_19975 - 1.0))) {
(void)({ const Value t36505 = c2_18573->v; ({ const Value t36506[] = {element(element(pts3_19962, i_19975), 0.0), add(element(element(pts3_19962, i_19975), 1.0), Value(2.0))}; invoke(t36505, NM(165), SITE(23400), t36506, uint32_t(2)); }); });
} }
(void)({ const Value t36507 = c2_18573->v; invoke(t36507, NM(164), SITE(23401), nullptr, uint32_t(0)); });
(void)({ Value t36510 = c2_18573->v; ({ const Value t36509 = ({ const Value t36508[] = {col_19959}; call(G.css2_1628, undefined, t36508, uint32_t(1)); }); set(t36510, NM(25), t36509, SITE(23402)); t36509; }); });
(void)({ const Value t36511[] = {Value(function(w2113, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.row_437, undefined, t36511, uint32_t(1)); });
Value sno_19963 = ({ const Value t36512[] = {get(L3_18630->v, NM(78), SITE(23403)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36513 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(23404))))); (t36513 + (0.64 * num(get(L3_18630->v, NM(263), SITE(23405))))); }))}; call(G.mixc2_1629, undefined, t36512, uint32_t(3)); });
(void)({ const Value t36514 = c2_18573->v; invoke(t36514, NM(31), SITE(23406), nullptr, uint32_t(0)); });
(void)({ const Value t36515 = c2_18573->v; invoke(t36515, NM(290), SITE(23407), nullptr, uint32_t(0)); });
(void)({ Value t36516 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1789(t36516, q2_19949, made(SHAPE(401), {pts3_19962, z_19950, Value(m3_19951), Value(a2_19952), Value(b_19953), top2_19961, col_19959, ground5_18665->v, sno_19963, Value(crisp_19957), Value(blur3_19956)})); });
if (truthy(({ const Value t36517 = get(q2_19949, NM(1276), SITE(23408)); !truthy(t36517) ? t36517 : Value((crisp_19957 > 0.15)); }))) {
{
Value na_19976 = ({ const Value t36518[] = {get(q2_19949, NM(95), SITE(23409)), get(q2_19949, NM(96), SITE(23410)), Value(0.28)}; call(G.mix3_223, undefined, t36518, uint32_t(3)); }); Value nb_19977 = ({ const Value t36519[] = {get(q2_19949, NM(95), SITE(23411)), get(q2_19949, NM(96), SITE(23412)), Value((0.28 + (0.3 * num(({ const Value t36520[] = {get(q2_19949, NM(110), SITE(23413)), Value(5.0)}; call(G.hash_226, undefined, t36520, uint32_t(2)); })))))}; call(G.mix3_223, undefined, t36519, uint32_t(3)); });
(void)({ const Value t36521 = c2_18573->v; invoke(t36521, NM(159), SITE(23414), nullptr, uint32_t(0)); });
(void)({ const Value t36522 = c2_18573->v; ({ const Value t36523[] = {f2216(na_19976, z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(0.0)}; invoke(t36522, NM(166), SITE(23415), t36523, uint32_t(2)); }); });
{ double X_19980 = Jmax(num(na_19976), a2_19952);
for (; (X_19980 < Jmin(num(nb_19977), b_19953)); (void)(X_19980 = (X_19980 + 0.8))) {
for (Walk t36525(listed({Value((-1.0)), Value(1.0)})); t36525.next();) { Value d_19981 = t36525.now();
{
double y02_19982 = f2217(({ const Value t36526 = world_18575; ({ const Value t36527[] = {Value(X_19980)}; invoke(t36526, NM(40), SITE(23416), t36527, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ const Value t36528 = c2_18573->v; ({ const Value t36529[] = {f2216(Value(X_19980), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(y02_19982)}; invoke(t36528, NM(166), SITE(23417), t36529, uint32_t(2)); }); });
(void)({ const Value t36530 = c2_18573->v; ({ const Value t36531[] = {f2216(Value(({ double t36532 = X_19980; (t36532 + (num(d_19981) * 6.0)); })), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value((y02_19982 - (9.0 * m3_19951)))}; invoke(t36530, NM(165), SITE(23418), t36531, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t36533 = c2_18573->v; invoke(t36533, NM(31), SITE(23419), nullptr, uint32_t(0)); });
Value xa_19978 = f2216(na_19976, z_19950, carX_18604, s2_18596, f3_18594, dz_18586); Value xb_19979 = f2216(nb_19977, z_19950, carX_18604, s2_18596, f3_18594, dz_18586);
(void)({ const Value t36534 = c2_18573->v; invoke(t36534, NM(159), SITE(23420), nullptr, uint32_t(0)); });
(void)({ const Value t36535 = c2_18573->v; ({ const Value t36536[] = {xa_19978, get(box10_18574, NM(8), SITE(23421)), Value((num(xb_19979) - num(xa_19978))), h4_18579}; invoke(t36535, NM(214), SITE(23422), t36536, uint32_t(4)); }); });
(void)({ const Value t36537 = c2_18573->v; invoke(t36537, NM(290), SITE(23423), nullptr, uint32_t(0)); });
(void)({ const Value t36538 = c2_18573->v; invoke(t36538, NM(159), SITE(23424), nullptr, uint32_t(0)); });
{ double X_19983 = std::floor((Jmax(num(na_19976), a2_19952) - 7.0));
for (; (X_19983 < (Jmin(num(nb_19977), b_19953) + 7.0)); (void)(X_19983 = (X_19983 + 0.9))) {
for (Walk t36540(listed({Value((-1.0)), Value(1.0)})); t36540.next();) { Value d_19984 = t36540.now();
{
double y02_19985 = (f2217(({ const Value t36541 = world_18575; ({ const Value t36542[] = {Value(X_19983)}; invoke(t36541, NM(40), SITE(23425), t36542, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586) - (0.3 * m3_19951));
(void)({ const Value t36543 = c2_18573->v; ({ const Value t36544[] = {f2216(Value(X_19983), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(y02_19985)}; invoke(t36543, NM(166), SITE(23426), t36544, uint32_t(2)); }); });
(void)({ const Value t36545 = c2_18573->v; ({ const Value t36546[] = {f2216(Value(({ double t36547 = X_19983; (t36547 + (num(d_19984) * 7.0)); })), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value((y02_19985 - (11.0 * m3_19951)))}; invoke(t36545, NM(165), SITE(23427), t36546, uint32_t(2)); }); });
}
}
} }
(void)({ Value t36551 = c2_18573->v; ({ const Value t36550 = ({ const Value t36548[] = {({ const Value t36549[] = {line8_18668->v, G.WHITE8_1702, Value(0.3)}; call(G.mixc2_1629, undefined, t36549, uint32_t(3)); }), Value((0.26 * crisp_19957))}; call(G.css2_1628, undefined, t36548, uint32_t(2)); }); set(t36551, NM(158), t36550, SITE(23428)); t36550; }); });
(void)({ const double t36552 = 0.7; set(c2_18573->v, NM(162), Value(t36552), SITE(23429)); t36552; });
(void)({ const Value t36553 = c2_18573->v; invoke(t36553, NM(163), SITE(23430), nullptr, uint32_t(0)); });
(void)({ const Value t36554 = c2_18573->v; invoke(t36554, NM(38), SITE(23431), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36555 = c2_18573->v; invoke(t36555, NM(38), SITE(23432), nullptr, uint32_t(0)); });
if (less(white2_18624->v, Value(0.4), 1)) {
{
(void)({ const Value t36556 = c2_18573->v; invoke(t36556, NM(159), SITE(23433), nullptr, uint32_t(0)); });
(void)({ const Value t36557 = pts3_19962; ({ const Value t36558[] = {Value(function(w2114, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t36557, NM(21), SITE(23434), t36558, uint32_t(1)); }); });
(void)({ const Value t36559 = TX(82); set(c2_18573->v, NM(156), t36559, SITE(23435)); t36559; });
(void)({ Value t36564 = c2_18573->v; ({ const Value t36563 = ({ const Value t36560[] = {({ const Value t36561[] = {get(L3_18630->v, NM(78), SITE(23436)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36562 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(23437))))); (t36562 + (0.64 * num(get(L3_18630->v, NM(263), SITE(23438))))); }))}; call(G.mixc2_1629, undefined, t36561, uint32_t(3)); })}; call(G.css2_1628, undefined, t36560, uint32_t(1)); }); set(t36564, NM(158), t36563, SITE(23439)); t36563; }); });
(void)({ Value t36566 = c2_18573->v; ({ const double t36565 = ((0.95 * m3_19951) * num(white2_18624->v)); set(t36566, NM(162), Value(t36565), SITE(23440)); t36565; }); });
(void)({ const Value t36567 = c2_18573->v; invoke(t36567, NM(163), SITE(23441), nullptr, uint32_t(0)); });
(void)({ const Value t36568 = TX(1342); set(c2_18573->v, NM(156), t36568, SITE(23442)); t36568; });
}
}
if ((crisp_19957 > 0.02)) {
{
Value dry7_19988 = ({ const Value t36569 = get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23443))), NM(478), SITE(23444)); truthy(t36569) ? t36569 : get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23445))), NM(1409), SITE(23446)); });
for (Walk t36570(listed({listed({Value(0.0), ({ const Value t36572[] = {ground5_18665->v, G.BLACK7_1705, Value(0.16)}; call(G.mixc2_1629, undefined, t36572, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t36573[] = {ground5_18665->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_18630->v, NM(263), SITE(23447)))))}; call(G.mixc2_1629, undefined, t36573, uint32_t(3)); }), Value(1.0)})})); t36570.next();) { const Value t36571 = listOf(t36570.now()); Value k2_19989 = element(t36571, 0.0); Value tint4_19990 = element(t36571, 1.0); Value al_19991 = element(t36571, 2.0);
{
(void)({ const Value t36574 = c2_18573->v; invoke(t36574, NM(159), SITE(23448), nullptr, uint32_t(0)); });
{ double i_19992 = std::floor((a2_19952 / 0.7));
for (; (i_19992 < (b_19953 / 0.7)); (i_19992 = (i_19992 + 1.0))) {
{
Value R3_19993 = ({ const Value t36576[] = {get(world_18575, NM(106), SITE(23449)), Value(1003.0), Value(i_19992)}; call(G.hash_226, undefined, t36576, uint32_t(3)); });
if ((less(R3_19993, Value((truthy(dry7_19988) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_19992) & i32(1.0))), k2_19989))) {
continue;
}
double X_19994 = (num(({ double t36578 = i_19992; add(Value(t36578), ({ const Value t36577[] = {get(world_18575, NM(106), SITE(23450)), Value(1004.0), Value(i_19992)}; call(G.hash_226, undefined, t36577, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_19994), add(get(q2_19949, NM(95), SITE(23451)), Value(1.0)), 0) || (X_19994 > (num(get(q2_19949, NM(96), SITE(23452))) - 1.0)))) {
continue;
}
Value x_19995 = f2216(Value(X_19994), z_19950, carX_18604, s2_18596, f3_18594, dz_18586); double y_19996 = (({ double t36581 = f2217(({ const Value t36579 = world_18575; ({ const Value t36580[] = {Value(X_19994)}; invoke(t36579, NM(40), SITE(23453), t36580, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586); (t36581 - (f2111(Value(X_19994), q2_19949, world_18575) * m3_19951)); }) + 1.6); double H_2_19997 = ((0.16 + ({ double t36582 = (0.5 * num(R3_19993)); (t36582 * (truthy(dry7_19988) ? 0.8 : 1.0)); })) * m3_19951); double W8_19998 = (((0.16 + (0.3 * num(({ const Value t36583[] = {get(world_18575, NM(106), SITE(23454)), Value(1005.0), Value(i_19992)}; call(G.hash_226, undefined, t36583, uint32_t(3)); })))) * m3_19951) + (blur3_19956 * 0.3));
(void)({ const Value t36584 = c2_18573->v; ({ const Value t36585[] = {Value((num(x_19995) - W8_19998)), Value(y_19996)}; invoke(t36584, NM(166), SITE(23455), t36585, uint32_t(2)); }); });
(void)({ const Value t36586 = c2_18573->v; ({ const Value t36587[] = {Value((num(x_19995) - (W8_19998 * 0.55))), Value((y_19996 - (H_2_19997 * 0.55)))}; invoke(t36586, NM(165), SITE(23456), t36587, uint32_t(2)); }); });
(void)({ const Value t36588 = c2_18573->v; ({ const Value t36589[] = {Value((num(x_19995) - (W8_19998 * 0.3))), Value((y_19996 - (H_2_19997 * 0.3)))}; invoke(t36588, NM(165), SITE(23457), t36589, uint32_t(2)); }); });
(void)({ const Value t36590 = c2_18573->v; ({ const Value t36591[] = {add(x_19995, Value((W8_19998 * 0.08))), Value((y_19996 - H_2_19997))}; invoke(t36590, NM(165), SITE(23458), t36591, uint32_t(2)); }); });
(void)({ const Value t36592 = c2_18573->v; ({ const Value t36593[] = {add(x_19995, Value((W8_19998 * 0.3))), Value((y_19996 - (H_2_19997 * 0.42)))}; invoke(t36592, NM(165), SITE(23459), t36593, uint32_t(2)); }); });
(void)({ const Value t36594 = c2_18573->v; ({ const Value t36595[] = {add(x_19995, Value((W8_19998 * 0.7))), Value((y_19996 - (H_2_19997 * 0.62)))}; invoke(t36594, NM(165), SITE(23460), t36595, uint32_t(2)); }); });
(void)({ const Value t36596 = c2_18573->v; ({ const Value t36597[] = {add(x_19995, Value(W8_19998)), Value(y_19996)}; invoke(t36596, NM(165), SITE(23461), t36597, uint32_t(2)); }); });
}
} }
(void)({ Value t36600 = c2_18573->v; ({ const Value t36599 = ({ const Value t36598[] = {tint4_19990, al_19991}; call(G.css2_1628, undefined, t36598, uint32_t(2)); }); set(t36600, NM(25), t36599, SITE(23462)); t36599; }); });
(void)({ const Value t36601 = c2_18573->v; invoke(t36601, NM(161), SITE(23463), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t36602 = c2_18573->v; invoke(t36602, NM(159), SITE(23464), nullptr, uint32_t(0)); });
{ double i_19999 = std::floor((a2_19952 / 1.7));
for (; (i_19999 < (b_19953 / 1.7)); (i_19999 = (i_19999 + 1.0))) {
{
Value R3_20000 = ({ const Value t36604[] = {get(world_18575, NM(106), SITE(23465)), Value(1001.0), Value(i_19999)}; call(G.hash_226, undefined, t36604, uint32_t(3)); });
if (less(R3_20000, Value(0.4), 1)) {
continue;
}
double X_20001 = (({ double t36605 = i_19999; (t36605 + (num(R3_20000) / 0.4)); }) * 1.7); Value x_20002 = f2216(Value(X_20001), Value((num(z_19950) - 0.8)), carX_18604, s2_18596, f3_18594, dz_18586); double y_20003 = ({ Value t36608 = ({ const Value t36606 = world_18575; ({ const Value t36607[] = {Value(X_20001)}; invoke(t36606, NM(40), SITE(23466), t36607, uint32_t(1)); }); }); f2217(t36608, Value((num(z_19950) - 0.8)), yh_18606, H0_18603, f3_18594, dz_18586); }); double u_20004 = ((0.2 + (0.9 * num(R3_20000))) * m3_19951);
(void)({ const Value t36609 = c2_18573->v; ({ const Value t36610[] = {Value((num(x_20002) - u_20004)), Value(y_20003)}; invoke(t36609, NM(166), SITE(23467), t36610, uint32_t(2)); }); });
(void)({ const Value t36611 = c2_18573->v; ({ const Value t36612[] = {Value((num(x_20002) - (u_20004 * 0.6))), Value((y_20003 - (u_20004 * 0.8)))}; invoke(t36611, NM(165), SITE(23468), t36612, uint32_t(2)); }); });
(void)({ const Value t36613 = c2_18573->v; ({ const Value t36614[] = {add(x_20002, Value((u_20004 * 0.4))), Value((y_20003 - (u_20004 * 0.9)))}; invoke(t36613, NM(165), SITE(23469), t36614, uint32_t(2)); }); });
(void)({ const Value t36615 = c2_18573->v; ({ const Value t36616[] = {add(add(x_20002, Value(u_20004)), Value((blur3_19956 * 0.2))), Value(y_20003)}; invoke(t36615, NM(165), SITE(23470), t36616, uint32_t(2)); }); });
}
} }
(void)({ Value t36620 = c2_18573->v; ({ const Value t36619 = ({ const Value t36617[] = {({ const Value t36618[] = {col_19959, G.BLACK7_1705, Value(0.24)}; call(G.mixc2_1629, undefined, t36618, uint32_t(3)); })}; call(G.css2_1628, undefined, t36617, uint32_t(1)); }); set(t36620, NM(25), t36619, SITE(23471)); t36619; }); });
(void)({ const Value t36621 = c2_18573->v; invoke(t36621, NM(161), SITE(23472), nullptr, uint32_t(0)); });
(void)({ const Value t36622 = c2_18573->v; invoke(t36622, NM(31), SITE(23473), nullptr, uint32_t(0)); });
(void)({ const Value t36623 = c2_18573->v; ({ const Value t36624[] = {Value(((-0.05) * m3_19951)), Value(((-0.07) * m3_19951))}; invoke(t36623, NM(180), SITE(23474), t36624, uint32_t(2)); }); });
(void)({ const Value t36625 = c2_18573->v; invoke(t36625, NM(290), SITE(23475), nullptr, uint32_t(0)); });
(void)({ Value t36629 = c2_18573->v; ({ const Value t36628 = ({ const Value t36626[] = {({ const Value t36627[] = {col_19959, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_18630->v, NM(263), SITE(23476)))))}; call(G.mixc2_1629, undefined, t36627, uint32_t(3)); })}; call(G.css2_1628, undefined, t36626, uint32_t(1)); }); set(t36629, NM(25), t36628, SITE(23477)); t36628; }); });
(void)({ const Value t36630 = c2_18573->v; invoke(t36630, NM(161), SITE(23478), nullptr, uint32_t(0)); });
(void)({ const Value t36631 = c2_18573->v; invoke(t36631, NM(38), SITE(23479), nullptr, uint32_t(0)); });
return undefined;
}
// side7 58670
Value f2203(Value X_20546, double e_20547, Box* c2_18573, Value box10_18574, Box* right_18608, double y_20544, Box* PX_18609, Value zt_20542, Box* PY_18610, Value world_18575, double zl_20543, Box* bot_18607, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
(void)({ const Value t38450 = c2_18573->v; ({ const Value t38451[] = {((e_20547 < 0.0) ? Value((num(get(box10_18574, NM(7), SITE(24547))) - 9.0)) : add(right_18608->v, Value(9.0))), Value(y_20544)}; invoke(t38450, NM(166), SITE(24548), t38451, uint32_t(2)); }); });
(void)({ const Value t38452 = c2_18573->v; ({ const Value t38453[] = {f2216(X_20546, zt_20542, carX_18604, s2_18596, f3_18594, dz_18586), Value(y_20544)}; invoke(t38452, NM(165), SITE(24549), t38453, uint32_t(2)); }); });
(void)({ const Value t38454 = c2_18573->v; ({ const Value t38455[] = {f2216(X_20546, zt_20542, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t38456 = world_18575; ({ const Value t38457[] = {X_20546}; invoke(t38456, NM(40), SITE(24550), t38457, uint32_t(1)); }); }), zt_20542, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38454, NM(165), SITE(24551), t38455, uint32_t(2)); }); });
(void)({ const Value t38458 = c2_18573->v; ({ const Value t38459[] = {f2216(X_20546, Value(zl_20543), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t38460 = world_18575; ({ const Value t38461[] = {X_20546}; invoke(t38460, NM(40), SITE(24552), t38461, uint32_t(1)); }); }), Value(zl_20543), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38458, NM(165), SITE(24553), t38459, uint32_t(2)); }); });
(void)({ const Value t38462 = c2_18573->v; ({ const Value t38463[] = {f2216(X_20546, Value(zl_20543), carX_18604, s2_18596, f3_18594, dz_18586), add(bot_18607->v, Value(9.0))}; invoke(t38462, NM(165), SITE(24554), t38463, uint32_t(2)); }); });
(void)({ const Value t38464 = c2_18573->v; ({ const Value t38465[] = {((e_20547 < 0.0) ? Value((num(get(box10_18574, NM(7), SITE(24555))) - 9.0)) : add(right_18608->v, Value(9.0))), add(bot_18607->v, Value(9.0))}; invoke(t38464, NM(165), SITE(24556), t38465, uint32_t(2)); }); });
(void)({ const Value t38466 = c2_18573->v; invoke(t38466, NM(164), SITE(24557), nullptr, uint32_t(0)); });
return undefined;
}
// function 55711
Value w2295(const Call& c) { (void)c;   const Value R3_20946 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20943 = num(c.fn->held_()[4]); const double u2_20980 = num(c.fn->held_()[5]); const double q2_20981 = num(c.fn->held_()[6]);  Value k2_20995 = c[0]; Value way3_20996 = c[1]; 
return (truthy(f2290(k2_20995, R3_20946, land_18591, n3_20940, f3_18594, i0_20943)) ? Value(1.0) : f2293(k2_20995, way3_20996, u2_20980, q2_20981));
}
// function 57738
Value w2310(const Call& c) { (void)c;   const Value RR__18792 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1870(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), RR__18792);
}
// function 59056
Value w2334(const Call& c) { (void)c;   Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_18829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_18828 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_18817 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_18816 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_18818 = c.fn->held_()[6]; Box* T4_18814 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18576 = c.fn->held_()[10]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_18574 = c.fn->held_()[19]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_18575 = c.fn->held_()[21]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t39081 = WX_18631->v; ({ const Value t39082[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(412), {myX_18829->v, carY_18828->v, me_18817->v, zMe_18816->v, len2_18592->v, laneZ3_18818, get(T4_18814->v, NM(183), SITE(24954)), Value(Jmax(num(lampK_18640->v), num(highK_18641->v)))})}; invoke(t39081, NM(359), SITE(24955), t39082, uint32_t(2)); }); });
}
// r 62415
Value f2408(double e_21647, Value sd_21630, Value n3_21617, Box* i_21637) { Globals& G = *now_; 
return ({ const Value t40035[] = {sd_21630, Value(((1700.0 + (num(n3_21617) * 20.0)) + e_21647)), i_21637->v}; call(G.hash_226, undefined, t40035, uint32_t(3)); });
}
// at14 62571
Value f2424(double e_21774, Value Y_21762, Value K_21754, Value i0_21757, Value dx_21760, Value z_21756, Value n3_21755) { 
return ({ const Value t40280 = element(Y_21762, e_21774); !t40280.none() ? t40280 : ({ const Value t40276 = K_21754; ({ const Value t40277[] = {element(({ const Value t40278 = get(K_21754, NM(78), SITE(25813)); ({ const Value t40279[] = {Value((num(add(i0_21757, Value(e_21774))) * num(dx_21760))), z_21756, add(Value(700.0), n3_21755)}; invoke(t40278, NM(40), SITE(25814), t40279, uint32_t(3)); }); }), 0.0), z_21756}; invoke(t40276, NM(297), SITE(25815), t40277, uint32_t(2)); }); }); });
}
// function 64173
Value w2481(const Call& c) { (void)c;   const Value d_22210 = c.fn->held_()[0];  Value i_22213 = c[0]; 
return Value(less(element(d_22210, i_22213), Value(0.03), 1));
}
// paintOn 65316
Value f2544(Value q2_22574, double al_22575, bool whole3_22565, Value css12_22543, Value c2_22542, Value x02_22537, double a3_22558, Value SP_22539, double b_22559, Value on13_22550, double X02_22561, double X12_22562) { Globals& G = *now_; if (missing(al_22575)) al_22575 = 1.0; 
if (whole3_22565) {
return ({ const Value t42032[] = {q2_22574, Value(al_22575)}; call(css12_22543, undefined, t42032, uint32_t(2)); });
}
Value g_22576 = ({ const Value t42033 = c2_22542; ({ const Value t42034[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), Value(0.0), add(add(x02_22537, Value((b_22559 * num(SP_22539)))), Value(1.0)), Value(0.0)}; invoke(t42033, NM(265), SITE(26822), t42034, uint32_t(4)); }); });
{ double e_22577 = 0.0;
for (; (e_22577 <= 8.0); (e_22577 = (e_22577 + 1.0))) {
(void)({ const Value t42036 = g_22576; ({ const Value t42037[] = {Value((e_22577 / 8.0)), ({ const Value t42038[] = {q2_22574, Value((al_22575 * num(({ const Value t42039[] = {({ const Value t42040[] = {({ const Value t42041[] = {Value(X02_22561), Value(X12_22562), Value((e_22577 / 8.0))}; call(G.mix3_223, undefined, t42041, uint32_t(3)); })}; call(on13_22550, undefined, t42040, uint32_t(1)); })}; call(G.clamp4_222, undefined, t42039, uint32_t(1)); }))))}; call(css12_22543, undefined, t42038, uint32_t(2)); })}; invoke(t42036, NM(43), SITE(26823), t42037, uint32_t(2)); }); });
} }
return g_22576;
}
// function 70244
Value w2613(const Call& c) { (void)c;   const Value cl_23074 = c.fn->held_()[0];  Value e_23081 = c[0]; 
return ({ const Value t43097[] = {({ const Value t43098 = cl_23074; ({ const Value t43099[] = {e_23081, add(e_23081, Value(2.0))}; invoke(t43098, NM(211), SITE(27495), t43099, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(27494)), undefined, t43097, uint32_t(2)); });
}
// eyes 70801
Value f2617(Value K_23094, Value q2_23095, Value T4_23096, double r_23097, double h4_23098) { Globals& G = *now_; 
Value see3_23099 = ({ const Value t43120 = get(K_23094, NM(171), SITE(27510)); ({ const Value t43121[] = {({ const Value t43122 = T4_23096; ({ const Value t43123[] = {Value(89.0)}; invoke(t43122, NM(126), SITE(27511), t43123, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t43120, NM(101), SITE(27512), t43121, uint32_t(4)); }); });
if (less(see3_23099, Value(0.01), 0)) {
return undefined;
}
{ double j_23100 = 0.0;
for (; (j_23100 < 2.0); (j_23100 = (j_23100 + 1.0))) {
{
Value P14_23101 = ({ const Value t43125[] = {K_23094, ({ Value t43128 = get(q2_23095, NM(77), SITE(27513)); add(t43128, Value(((r_23097 * (num(({ const Value t43126 = T4_23096; ({ const Value t43127[] = {Value((90.0 + j_23100))}; invoke(t43126, NM(126), SITE(27514), t43127, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_23095, NM(108), SITE(27515))}; call(G.spot_2155, undefined, t43125, uint32_t(3)); });
if ((std::sin(({ double t43129 = (num(get(K_23094, NM(123), SITE(27516))) * 0.7); (t43129 + (j_23100 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t43130(listed({Value(0.0), Value(0.14)})); t43130.next();) { Value a2_23102 = t43130.now();
{
(void)({ Value t43134 = get(K_23094, NM(128), SITE(27518)); ({ const Value t43133 = ({ const Value t43131 = K_23094; ({ const Value t43132[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_23099)))}; invoke(t43131, NM(233), SITE(27517), t43132, uint32_t(2)); }); }); set(t43134, NM(25), t43133, SITE(27519)); t43133; }); });
(void)({ const Value t43135 = get(K_23094, NM(128), SITE(27520)); ({ const Value t43136[] = {({ const Value t43137 = P14_23101; ({ const Value t43138[] = {a2_23102}; invoke(t43137, NM(83), SITE(27521), t43138, uint32_t(1)); }); }), ({ const Value t43139 = P14_23101; ({ const Value t43140[] = {Value(h4_23098)}; invoke(t43139, NM(241), SITE(27522), t43140, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t43135, NM(44), SITE(27523), t43136, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 70848
Value w2625(const Call& c) { (void)c;   const Value K_23119 = c.fn->held_()[0]; const Value X_23120 = c.fn->held_()[1]; const Value z_23121 = c.fn->held_()[2]; const Value i_23122 = c.fn->held_()[3];   
(void)({ const Value t43222 = K_23119; ({ const Value t43223[] = {Value((num(X_23120) - 2.9)), z_23121, ({ Obj* t43224 = object(3); copyInto(t43224, ({ const Value t43225 = K_23119; ({ const Value t43226[] = {i_23122}; invoke(t43225, NM(353), SITE(27569), t43226, uint32_t(1)); }); })); t43224->put(NM(113), TX(866)); t43224->put(NM(538), TX(1044)); Value{t43224}; })}; invoke(t43222, NM(125), SITE(27570), t43223, uint32_t(3)); }); });
(void)({ const Value t43227 = K_23119; ({ const Value t43228[] = {add(X_23120, Value(3.8)), z_23121, ({ Obj* t43229 = object(4); copyInto(t43229, ({ const Value t43230 = K_23119; ({ const Value t43231[] = {add(i_23122, Value(1.0))}; invoke(t43230, NM(353), SITE(27571), t43231, uint32_t(1)); }); })); t43229->put(NM(57), ((Jmod(num(get(K_23119, NM(123), SITE(27572))), 20.0) < 9.0) ? TX(624) : TX(623))); t43229->put(NM(143), Value(2.0)); t43229->put(NM(144), TX(1977)); Value{t43229}; })}; invoke(t43227, NM(125), SITE(27573), t43228, uint32_t(3)); }); });
return undefined;
}
// name 71616
Value f2628(double y_23150, double h4_23151, Value on13_23152, Value P14_23134, Value word3_23142, double W8_23145, Value K_23133, Value lit6_23139) { Globals& G = *now_; 
return ({ const Value t43322 = P14_23134; ({ const Value t43323[] = {word3_23142, Value((W8_23145 / 2.0)), Value(y_23150), Value(Jmin(h4_23151, (((W8_23145 * 0.86) / num(lengthOf(word3_23142, SITE(27613)))) * 1.75))), ({ const Value t43324 = K_23133; ({ const Value t43325[] = {(f2627(on13_23152) ? ({ const Value t43326 = K_23133; ({ const Value t43327[] = {G.WHITE10_2149, G.WARM10_2150, Value((0.2 * num(lit6_23139)))}; invoke(t43326, NM(234), SITE(27614), t43327, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t43328 = get(get(K_23133, NM(171), SITE(27615)), NM(263), SITE(27616)); Jmax(num(t43328), (0.6 * num(lit6_23139))); }))))}; invoke(t43324, NM(233), SITE(27617), t43325, uint32_t(2)); }); })}; invoke(t43322, NM(37), SITE(27618), t43323, uint32_t(5)); }); });
}
// road2 71891
Value w2658(const Call& c) { Globals& G = *now_; (void)c;     Value K_23378 = c[0]; const Value t43799 = c[1]; needObject(t43799); Value A3_23379 = get(t43799, NM(1385), SITE(27918)); Value N8_23380 = get(t43799, NM(172), SITE(27919)); Value M7_23381 = get(t43799, NM(1302), SITE(27920)); Value X02_23382 = get(t43799, NM(117), SITE(27921)); Value dX_23383 = get(t43799, NM(1299), SITE(27922)); Value P14_23384 = get(t43799, NM(633), SITE(27923)); 
const Value t43800 = K_23378; needObject(t43800); Value c2_23385 = get(t43800, NM(128), SITE(27924)); Value css12_23386 = get(t43800, NM(233), SITE(27925)); Value mixc16_23387 = get(t43800, NM(234), SITE(27926)); Value L3_23388 = get(t43800, NM(171), SITE(27927)); Value PX_23389 = get(t43800, NM(296), SITE(27928)); Value PY_23390 = get(t43800, NM(297), SITE(27929)); Value world_23391 = get(t43800, NM(119), SITE(27930)); Value sandy2_23392 = get(K_23378, NM(364), SITE(27931)); Value wet7_23393 = get(get(K_23378, NM(120), SITE(27932)), NM(488), SITE(27933)); Value base10_23394 = ({ const Value t43801[] = {sandy2_23392, get(L3_23388, NM(78), SITE(27934)), Value((0.25 * num(get(L3_23388, NM(203), SITE(27935)))))}; call(mixc16_23387, undefined, t43801, uint32_t(3)); }); Value X12_23395 = add(X02_23382, Value((num(M7_23381) * num(dX_23383)))); Value sd_23396 = get(world_23391, NM(106), SITE(27936));
(void)({ N8_23380; undefined; });
Value has9_23398 = ({ const Value t43804 = get(({ Value t43802 = get(K_23378, NM(372), SITE(27937)); element(t43802, get(K_23378, NM(373), SITE(27938))); }), NM(466), SITE(27939)); truthy(t43804) ? t43804 : get(({ Value t43803 = get(K_23378, NM(372), SITE(27940)); element(t43803, get(K_23378, NM(375), SITE(27941))); }), NM(466), SITE(27942)); });
if (truthy(has9_23398)) {
{
Value a2_23405 = null;

{ double i_23421 = 0.0;
for (; less(Value(i_23421), M7_23381, 2); (void)(i_23421 = (i_23421 + 2.0))) {
{
Value X_23422 = add(X02_23382, Value((i_23421 * num(dX_23383)))); bool g_23423 = f2659(X_23422, world_23391, K_23378);
if ((g_23423 && equal(a2_23405, null))) {
(void)(a2_23405 = X_23422);
}
if ((!g_23423 && !equal(a2_23405, null))) {
{
(void)f2661(a2_23405, X_23422, dX_23383, c2_23385, X02_23382, M7_23381, PX_23389, A3_23379, K_23378, css12_23386, mixc16_23387, base10_23394, L3_23388, sd_23396, PY_23390, world_23391);
(void)(a2_23405 = null);
}
}
}
} }
if (!equal(a2_23405, null)) {
(void)f2661(a2_23405, X12_23395, dX_23383, c2_23385, X02_23382, M7_23381, PX_23389, A3_23379, K_23378, css12_23386, mixc16_23387, base10_23394, L3_23388, sd_23396, PY_23390, world_23391);
}
}
}
double dryness_23400 = ({ double t43809 = (truthy(({ const Value t43808 = get(({ Value t43806 = get(K_23378, NM(372), SITE(27943)); element(t43806, get(K_23378, NM(373), SITE(27944))); }), NM(478), SITE(27945)); truthy(t43808) ? t43808 : get(({ Value t43807 = get(K_23378, NM(372), SITE(27946)); element(t43807, get(K_23378, NM(375), SITE(27947))); }), NM(478), SITE(27948)); })) ? 1.0 : 0.55); (t43809 * (1.0 - (0.7 * num(wet7_23393)))); });
for (Walk t43810(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t43810.next();) { const Value t43811 = listOf(t43810.now()); Value side7_23424 = element(t43811, 0.0); Value off3_23425 = element(t43811, 1.0); Value w0_23426 = element(t43811, 2.0);
{
(void)({ const Value t43812 = c2_23385; invoke(t43812, NM(159), SITE(27949), nullptr, uint32_t(0)); });
Value l_23427 = Value(array());
{ double X_23428 = (std::floor((num(X02_23382) / 3.0)) * 3.0);
for (; ({ double t43814 = X_23428; less(Value(t43814), add(X12_23395, Value(3.0)), 2); }); (void)(X_23428 = (X_23428 + 3.0))) {
{
double k_23429 = double(i32(num(({ const Value t43815[] = {Value(((X_23428 - num(X02_23382)) / num(dX_23383))), Value(0.0), M7_23381}; call(G.clamp4_222, undefined, t43815, uint32_t(3)); }))) | i32(0.0)); double q2_23430 = (Jmax(0.0, ({ double t43818 = (0.35 + (0.9 * num(({ const Value t43816[] = {sd_23396, Value((less(side7_23424, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_23428 / 26.0))}; call(G.noise_227, undefined, t43816, uint32_t(3)); })))); (t43818 + (0.8 * Jmax(0.0, num(({ const Value t43817[] = {sd_23396, Value(1835.0), Value((X_23428 / 210.0))}; call(G.noise_227, undefined, t43817, uint32_t(3)); }))))); })) * dryness_23400); Value z_23431 = (less(side7_23424, Value(0.0), 1) ? add(element(A3_23379, k_23429), w0_23426) : off3_23425);
(void)({ const Value t43819 = l_23427; ({ const Value t43820[] = {listed({Value(X_23428), z_23431, Value(q2_23430)})}; invoke(t43819, NM(2), SITE(27950), t43820, uint32_t(1)); }); });
}
} }
(void)({ const Value t43821 = l_23427; ({ const Value t43822[] = {Value(function(w2662, "", 2, {c2_23385, PX_23389, PY_23390, world_23391}, 2))}; invoke(t43821, NM(21), SITE(27951), t43822, uint32_t(1)); }); });
{ double i_23435 = (num(lengthOf(l_23427, SITE(27952))) - 1.0);
for (; (i_23435 >= 0.0); (i_23435 = (i_23435 - 1.0))) {
{
const Value t43824 = listOf(element(l_23427, i_23435)); Value X_23436 = element(t43824, 0.0); Value z_23437 = element(t43824, 1.0); Value q2_23438 = element(t43824, 2.0);
(void)({ const Value t43825 = c2_23385; ({ const Value t43826[] = {({ const Value t43827[] = {X_23436, Value((num(z_23437) - (num(side7_23424) * num(add(Value((num(q2_23438) * 1.3)), w0_23426)))))}; call(PX_23389, undefined, t43827, uint32_t(2)); }), f2660(X_23436, Value((num(z_23437) - (num(side7_23424) * num(add(Value((num(q2_23438) * 1.3)), w0_23426))))), PY_23390, world_23391)}; invoke(t43825, NM(165), SITE(27953), t43826, uint32_t(2)); }); });
}
} }
(void)({ const Value t43828 = c2_23385; invoke(t43828, NM(164), SITE(27954), nullptr, uint32_t(0)); });
(void)({ const Value t43830 = ({ const Value t43829[] = {base10_23394, Value(0.82)}; call(css12_23386, undefined, t43829, uint32_t(2)); }); set(c2_23385, NM(25), t43830, SITE(27955)); t43830; });
(void)({ const Value t43831 = c2_23385; invoke(t43831, NM(161), SITE(27956), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t43834 = ({ const Value t43833 = get(({ Value t43832 = get(K_23378, NM(372), SITE(27957)); element(t43832, get(K_23378, NM(373), SITE(27958))); }), NM(478), SITE(27959)); !truthy(t43833) ? t43833 : Value(less(get(get(K_23378, NM(120), SITE(27960)), NM(319), SITE(27961)), Value(4.4), 1)); }); !truthy(t43834) ? t43834 : Value(less(wet7_23393, Value(0.2), 0)); }))) {
{
(void)({ const Value t43838 = ({ const Value t43835[] = {({ const Value t43836[] = {base10_23394, G.WHITE10_2149, Value(0.2)}; call(mixc16_23387, undefined, t43836, uint32_t(3)); }), Value((0.16 * num(({ const Value t43837[] = {Value(((num(get(get(K_23378, NM(120), SITE(27962)), NM(319), SITE(27963))) - 4.0) / 4.0))}; call(G.clamp4_222, undefined, t43837, uint32_t(1)); }))))}; call(css12_23386, undefined, t43835, uint32_t(2)); }); set(c2_23385, NM(158), t43838, SITE(27964)); t43838; });
(void)({ const double t43839 = 1.6; set(c2_23385, NM(162), Value(t43839), SITE(27965)); t43839; });
(void)({ const Value t43840 = c2_23385; invoke(t43840, NM(159), SITE(27966), nullptr, uint32_t(0)); });
{ double e_23439 = 0.0;
for (; (e_23439 < 14.0); (e_23439 = (e_23439 + 1.0))) {
{
double v_23440 = (({ double t43843 = Jsign(({ const double t43842 = (-num(get(get(K_23378, NM(120), SITE(27967)), NM(273), SITE(27968)))); truthy(t43842) ? t43842 : (-1.0); })); (t43843 * num(get(get(K_23378, NM(120), SITE(27969)), NM(319), SITE(27970)))); }) * 1.6); double L__23441 = (num(X12_23395) - num(X02_23382)); Value X_23442 = add(X02_23382, Value(Jmod((Jmod(({ double t43844 = ((e_23439 * 7.77) * 13.0); (t43844 + (num(get(K_23378, NM(123), SITE(27971))) * v_23440)); }), L__23441) + L__23441), L__23441))); double z_23443 = (25.5 + (9.0 * num(({ const Value t43845[] = {Value(e_23439), Value(5.0)}; call(G.hash_226, undefined, t43845, uint32_t(2)); }))));
{ double q2_23444 = 0.0;
for (; (q2_23444 <= 6.0); (q2_23444 = (q2_23444 + 1.0))) {
(void)({ const Value t43847 = c2_23385; const Value t43848 = element(t43847, (truthy(q2_23444) ? TX(102) : TX(103))); ({ const Value t43849[] = {({ const Value t43850[] = {add(X_23442, Value((q2_23444 * 1.2))), Value((z_23443 + (0.5 * std::sin(({ double t43852 = ({ double t43851 = q2_23444; (t43851 + e_23439); }); (t43852 + (num(get(K_23378, NM(123), SITE(27972))) * 2.0)); })))))}; call(PX_23389, undefined, t43850, uint32_t(2)); }), Value((num(f2660(X_23442, Value(z_23443), PY_23390, world_23391)) - 1.0))}; call(t43848, t43847, t43849, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t43853 = c2_23385; invoke(t43853, NM(163), SITE(27973), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stilt 73759
Value f2767(Value K_24244, Value P14_24245, double a2_24246, double w_24247, double up6_24248, Value r_24249, double u_24250, Value mat5_24251, Value o_24252) { Globals& G = *now_; if (missing(o_24252)) o_24252 = Value(object()); 
Value wood4_24253 = ({ const Value t45438[] = {({ Value t45440 = G.TEAK_2280; element(t45440, double(i32((num(({ const Value t45439[] = {Value(u_24250)}; call(r_24249, undefined, t45439, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24251, undefined, t45438, uint32_t(1)); }); Value old3_24254 = ({ const Value t45441[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_24251, undefined, t45441, uint32_t(1)); }); Value roof4_24255 = ({ const Value t45442[] = {(less(({ const Value t45446[] = {Value((u_24250 + 1.0))}; call(r_24249, undefined, t45446, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t45444 = G.TIN2_2279; element(t45444, double(i32((num(({ const Value t45443[] = {Value((u_24250 + 2.0))}; call(r_24249, undefined, t45443, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t45445[] = {Value((u_24250 + 1.0))}; call(r_24249, undefined, t45445, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_24251, undefined, t45442, uint32_t(1)); }); double h4_24256 = (2.3 + (0.4 * num(({ const Value t45447[] = {Value((u_24250 + 3.0))}; call(r_24249, undefined, t45447, uint32_t(1)); })))); Value paint4_24257 = (less(({ const Value t45451[] = {Value((u_24250 + 4.0))}; call(r_24249, undefined, t45451, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t45448[] = {({ Value t45450 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t45450, double(i32((num(({ const Value t45449[] = {Value((u_24250 + 5.0))}; call(r_24249, undefined, t45449, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24251, undefined, t45448, uint32_t(1)); }) : wood4_24253); Value down5_24258 = ({ const Value t45452 = get(o_24252, NM(764), SITE(28960)); truthy(t45452) ? t45452 : Value(0.0); }); Value l_24259 = Value(array()); double n3_24260 = Jmax(2.0, Jround((w_24247 / 2.2)));
{ double e_24261 = 0.0;
for (; (e_24261 <= n3_24260); (e_24261 = (e_24261 + 1.0))) {
(void)({ const Value t45454 = l_24259; ({ const Value t45455[] = {listed({listed({Value((a2_24246 + ((w_24247 * e_24261) / n3_24260))), Value((-num(down5_24258)))}), listed({Value(({ double t45457 = (a2_24246 + ((w_24247 * e_24261) / n3_24260)); (t45457 + (0.05 * (num(({ const Value t45456[] = {Value(((u_24250 + 6.0) + e_24261))}; call(r_24249, undefined, t45456, uint32_t(1)); })) - 0.5))); })), Value(up6_24248)})})}; invoke(t45454, NM(2), SITE(28961), t45455, uint32_t(1)); }); });
} }
(void)({ const Value t45458 = P14_24245; ({ const Value t45459[] = {l_24259, old3_24254, Value(Jmax(1.0, (0.16 * num(get(P14_24245, NM(235), SITE(28962))))))}; invoke(t45458, NM(246), SITE(28963), t45459, uint32_t(3)); }); });
if (((up6_24248 > 1.6) && less(get(P14_24245, NM(235), SITE(28964)), Value(2.0), 1))) {
(void)({ const Value t45460 = P14_24245; ({ const Value t45461[] = {listed({listed({listed({Value(a2_24246), Value((up6_24248 * 0.3))}), listed({Value((a2_24246 + (w_24247 / n3_24260))), Value((up6_24248 * 0.95))})}), listed({listed({Value((a2_24246 + w_24247)), Value((up6_24248 * 0.3))}), listed({Value(((a2_24246 + w_24247) - (w_24247 / n3_24260))), Value((up6_24248 * 0.95))})})}), old3_24254, Value(0.8)}; invoke(t45460, NM(246), SITE(28965), t45461, uint32_t(3)); }); });
}
(void)({ const Value t45462 = P14_24245; ({ const Value t45463[] = {Value((a2_24246 - 0.5)), Value((up6_24248 - 0.16)), Value((w_24247 + 1.0)), Value(0.26), old3_24254}; invoke(t45462, NM(82), SITE(28966), t45463, uint32_t(5)); }); });
(void)({ const Value t45464 = P14_24245; ({ const Value t45465[] = {add(Value(a2_24246), ({ const Value t45466 = get(o_24252, NM(1560), SITE(28967)); !t45466.none() ? t45466 : Value(1.6); })), Value((up6_24248 + 0.1)), Value((w_24247 - num(({ const Value t45467 = get(o_24252, NM(1560), SITE(28968)); !t45467.none() ? t45467 : Value(1.6); })))), Value(h4_24256), paint4_24257}; invoke(t45464, NM(82), SITE(28969), t45465, uint32_t(5)); }); });
if (less(get(P14_24245, NM(235), SITE(28970)), Value(3.0), 1)) {
{
Value b_24262 = Value(array());
{ double y_24263 = (up6_24248 + 0.5);
for (; (y_24263 < (up6_24248 + h4_24256)); (void)(y_24263 = (y_24263 + 0.42))) {
(void)({ const Value t45469 = b_24262; ({ const Value t45470[] = {listed({listed({Value((a2_24246 + 1.6)), Value(y_24263)}), listed({Value((a2_24246 + w_24247)), Value(y_24263)})})}; invoke(t45469, NM(2), SITE(28971), t45470, uint32_t(1)); }); });
} }
(void)({ const Value t45471 = P14_24245; ({ const Value t45472[] = {b_24262, ({ const Value t45473 = K_24244; ({ const Value t45474[] = {G.BLACK11_2233, Value(0.15)}; invoke(t45473, NM(233), SITE(28972), t45474, uint32_t(2)); }); }), Value(0.6)}; invoke(t45471, NM(246), SITE(28973), t45472, uint32_t(3)); }); });
}
}
(void)({ const Value t45475 = P14_24245; ({ const Value t45476[] = {Value((a2_24246 + (w_24247 * 0.44))), Value((up6_24248 + 0.1)), Value(0.8), Value(1.8), ({ const Value t45477[] = {K_24244, ({ const Value t45478[] = {Value((u_24250 + 12.0))}; call(r_24249, undefined, t45478, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t45477, uint32_t(3)); })}; invoke(t45475, NM(82), SITE(28974), t45476, uint32_t(5)); }); });
(void)({ const Value t45479 = P14_24245; ({ const Value t45480[] = {Value((a2_24246 + (w_24247 * 0.7))), Value((up6_24248 + 0.9)), Value(0.9), Value(0.9), ({ const Value t45481[] = {K_24244, ({ const Value t45482[] = {Value((u_24250 + 13.0))}; call(r_24249, undefined, t45482, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t45481, uint32_t(3)); })}; invoke(t45479, NM(82), SITE(28975), t45480, uint32_t(5)); }); });
(void)({ const Value t45483 = P14_24245; ({ const Value t45484[] = {listed({listed({listed({Value((a2_24246 - 0.4)), Value((up6_24248 + 0.95))}), listed({Value((a2_24246 + 1.6)), Value((up6_24248 + 0.95))})}), listed({listed({Value((a2_24246 - 0.3)), Value(up6_24248)}), listed({Value((a2_24246 - 0.3)), Value((up6_24248 + h4_24256))})}), listed({listed({Value((a2_24246 + 0.6)), Value(up6_24248)}), listed({Value((a2_24246 + 0.6)), Value((up6_24248 + 0.95))})})}), old3_24254, Value(Jmax(0.8, (0.09 * num(get(P14_24245, NM(235), SITE(28976))))))}; invoke(t45483, NM(246), SITE(28977), t45484, uint32_t(3)); }); });
if (less(({ const Value t45485[] = {Value((u_24250 + 7.0))}; call(r_24249, undefined, t45485, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45486 = P14_24245; ({ const Value t45487[] = {listed({listed({Value((a2_24246 - 0.9)), Value(((up6_24248 + h4_24256) - 0.1))}), listed({Value((a2_24246 - 0.1)), Value(((up6_24248 + h4_24256) + 1.5))}), listed({Value(((a2_24246 + w_24247) + 0.1)), Value(((up6_24248 + h4_24256) + 1.5))}), listed({Value(((a2_24246 + w_24247) + 0.9)), Value(((up6_24248 + h4_24256) - 0.1))})}), roof4_24255}; invoke(t45486, NM(245), SITE(28978), t45487, uint32_t(2)); }); });
} else {
(void)({ const Value t45488 = P14_24245; ({ const Value t45489[] = {listed({listed({Value((a2_24246 - 0.8)), Value(((up6_24248 + h4_24256) - 0.2))}), listed({Value((a2_24246 + (w_24247 / 2.0))), Value(((up6_24248 + h4_24256) + 1.9))}), listed({Value(((a2_24246 + w_24247) + 0.8)), Value(((up6_24248 + h4_24256) - 0.2))})}), roof4_24255}; invoke(t45488, NM(245), SITE(28979), t45489, uint32_t(2)); }); });
}
if (less(get(P14_24245, NM(235), SITE(28980)), Value(3.0), 1)) {
{
Value b_24264 = Value(array());
{ double e_24265 = 1.0;
for (; (e_24265 < 8.0); (e_24265 = (e_24265 + 1.0))) {
(void)({ const Value t45491 = b_24264; ({ const Value t45492[] = {listed({listed({({ const Value t45493[] = {Value((a2_24246 - 0.8)), Value(((a2_24246 + w_24247) + 0.8)), Value((e_24265 / 8.0))}; call(G.mix3_223, undefined, t45493, uint32_t(3)); }), Value((up6_24248 + h4_24256))}), listed({({ const Value t45494[] = {Value((a2_24246 - 0.1)), Value(((a2_24246 + w_24247) + 0.1)), Value((e_24265 / 8.0))}; call(G.mix3_223, undefined, t45494, uint32_t(3)); }), Value(((up6_24248 + h4_24256) + 1.3))})})}; invoke(t45491, NM(2), SITE(28981), t45492, uint32_t(1)); }); });
} }
if (less(({ const Value t45495[] = {Value((u_24250 + 7.0))}; call(r_24249, undefined, t45495, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45496 = P14_24245; ({ const Value t45497[] = {b_24264, ({ const Value t45498 = K_24244; ({ const Value t45499[] = {G.BLACK11_2233, Value(0.14)}; invoke(t45498, NM(233), SITE(28982), t45499, uint32_t(2)); }); }), Value(0.6)}; invoke(t45496, NM(246), SITE(28983), t45497, uint32_t(3)); }); });
}
}
}
if (((up6_24248 > 1.0) && !truthy(down5_24258))) {
{
(void)({ const Value t45500 = P14_24245; ({ const Value t45501[] = {listed({listed({listed({Value((a2_24246 - 0.4)), Value(0.0)}), listed({Value((a2_24246 + 0.5)), Value(up6_24248)})}), listed({listed({Value((a2_24246 + 0.1)), Value(0.0)}), listed({Value((a2_24246 + 1.0)), Value(up6_24248)})}), listed({listed({Value((a2_24246 - 0.15)), Value((up6_24248 * 0.3))}), listed({Value((a2_24246 + 0.35)), Value((up6_24248 * 0.3))})}), listed({listed({Value((a2_24246 + 0.15)), Value((up6_24248 * 0.62))}), listed({Value((a2_24246 + 0.68)), Value((up6_24248 * 0.62))})})}), old3_24254, Value(1.0)}; invoke(t45500, NM(246), SITE(28984), t45501, uint32_t(3)); }); });
}
}
return undefined;
}
// r 75162
Value f2776(Value n3_24347, Value world_24324, Box* i_24343) { Globals& G = *now_; 
return ({ const Value t45717[] = {get(world_24324, NM(106), SITE(29112)), add(Value(2100.0), n3_24347), i_24343->v}; call(G.hash_226, undefined, t45717, uint32_t(3)); });
}
Value w2776(const Call& c) { (void)c; const Value world_24324 = c.fn->held_()[0]; Box* i_24343 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2776(c[0], world_24324, i_24343)); }
// either3 77437
Value f2853(Value k_25102, Value A3_25099, Value B12_25100) { 
return ({ const Value t47305 = element(A3_25099, k_25102); truthy(t47305) ? t47305 : element(B12_25100, k_25102); });
}
// fronts12 84328
Value f2984(Value K_26340) { Globals& G = *now_; 
Value t_26341 = ({ const Value t50016 = get(K_26340, NM(197), SITE(31393)); ({ const Value t50017[] = {Value(function(w2985, "", 1, {K_26340}, 2))}; invoke(t50016, NM(355), SITE(31394), t50017, uint32_t(1)); }); }); Value look7_26342 = ({ const Value t50021 = t_26341; !truthy(t50021) ? t50021 : get(get(({ const Value t50018 = get(K_26340, NM(119), SITE(31395)); ({ const Value t50019[] = {Value((num(({ Value t50020 = get(t_26341, NM(77), SITE(31396)); add(t50020, get(t_26341, NM(75), SITE(31397))); })) / 2.0))}; invoke(t50018, NM(87), SITE(31398), t50019, uint32_t(1)); }); }), NM(90), SITE(31399)), NM(91), SITE(31400)); });
if (equal(look7_26342, TX(2085))) {
{
(void)f2871(K_26340, 24.0, G.bayblock_6342, 0.95, G.ROOM7_2580);
(void)f2980(K_26340, t_26341);
}
} else {
if (equal(look7_26342, TX(2086))) {
(void)f2871(K_26340, 9.4, G.spanishhouse_6343, 0.95, G.ROOM7_2580);
} else {
if (equal(look7_26342, TX(2087))) {
(void)f2871(K_26340, 9.0, G.callehouse_6344, 0.95, G.ROOM7_2580);
} else {
(void)({ const Value t50022 = G.view6_2529; ({ const Value t50023[] = {K_26340}; invoke(t50022, NM(1367), SITE(31401), t50023, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2984(const Call& c) { (void)c;  return Value(f2984(c[0])); }
// roofAt 87546
double f3023(Value h4_26643, Value X_26644, Value z_26645, Value sd_26646) { Globals& G = *now_; 
double rag_26647 = ({ double t50850 = (6.0 + (num(z_26645) * 0.035)); (t50850 * num(({ const Value t50847[] = {sd_26646, Value(7010.0), Value(({ double t50849 = ({ double t50848 = Jmod(num(get(h4_26643, NM(106), SITE(31972))), 97.0); (t50848 + (num(z_26645) / 60.0)); }); (t50849 + (num(X_26644) / (30.0 + (num(z_26645) * 0.12)))); }))}; call(G.noise_227, undefined, t50847, uint32_t(3)); }))); }); double d_26648 = ({ double t50855 = ((({ double t50851 = (num(X_26644) - num(get(h4_26643, NM(95), SITE(31973)))); Jmin(t50851, (num(get(h4_26643, NM(96), SITE(31974))) - num(X_26644))); }) + rag_26647) - 4.0); (t50855 - (less(z_26645, Value(40.0), 1) ? ({ double t50854 = (num(z_26645) * 0.05); (t50854 * (0.5 + (0.5 * num(({ const Value t50852[] = {sd_26646, Value(7011.0), Value(({ double t50853 = Jmod(num(get(h4_26643, NM(106), SITE(31975))), 89.0); (t50853 + (num(z_26645) / 90.0)); }))}; call(G.noise_227, undefined, t50852, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_26648 <= 0.0)) {
return (-9.0);
}
double side7_26649 = (1.0 - std::exp(((-d_26648) / (equal(get(h4_26643, NM(56), SITE(31976)), TX(2107)) ? 46.0 : 62.0)))); double u_26650 = (num(z_26645) / num(get(h4_26643, NM(127), SITE(31977)))); double arch4_26651 = (equal(get(h4_26643, NM(56), SITE(31978)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_26650) * u_26650)))) : (1.0 - ((0.28 * u_26650) * u_26650))); double rough_26652 = ({ double t50860 = (1.0 + ({ double t50857 = (equal(get(h4_26643, NM(56), SITE(31979)), TX(2107)) ? 0.1 : 0.055); (t50857 * num(({ const Value t50856[] = {sd_26646, Value(7012.0), add(Value((num(X_26644) / (24.0 + (num(z_26645) * 0.1)))), z_26645)}; call(G.noise_227, undefined, t50856, uint32_t(3)); }))); })); (t50860 + (0.05 * num(({ const Value t50858[] = {sd_26646, Value(7013.0), Value(({ double t50859 = (num(X_26644) / (7.0 + (num(z_26645) * 0.03))); (t50859 + (num(z_26645) * 3.0)); }))}; call(G.noise_227, undefined, t50858, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_26643, NM(428), SITE(31980))) * arch4_26651) * side7_26649) - 4.0) * rough_26652)));
}
// boardFace 91725
Value f3306(Value B12_28594, Value w_28595, Value q2_28596, Value S37_28597, Value i_28598, Value k_28599, Value time_28600) { Globals& G = *now_; 
(void)({ const Value t55259 = G.PANEL_2827; const Value t55260 = element(t55259, k_28599); ({ const Value t55261[] = {B12_28594, Value(12.0), Value(G.H3_2808), i_28598}; call(t55260, t55259, t55261, uint32_t(4)); }); });
(void)({ const Value t55262[] = {B12_28594, Value(function(w3307, "", 1, {w_28595, time_28600, q2_28596, S37_28597, i_28598, k_28599}, 2))}; call(G.onto3_2837, undefined, t55262, uint32_t(2)); });
return undefined;
}
// h4 94505
Value f3387(double q2_29220, Value sd_29188, Box* i_29201, Value n3_29169) { Globals& G = *now_; 
return ({ const Value t56646[] = {sd_29188, Value((3400.0 + q2_29220)), i_29201->v, n3_29169}; call(G.hash_226, undefined, t56646, uint32_t(4)); });
}
// function 94651
Value w3398(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29309 = c.fn->held_()[0];  Value e_29310 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_29309, Value(((num(e_29310) * G.TAU53_2944) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_29309, Value(((num(e_29310) * G.TAU53_2944) / 3.0))))))))})});
}
// function 94824
Value w3417(const Call& c) { (void)c;     Value q2_29479 = c[0]; 
return Value((equal(get(q2_29479, NM(56), SITE(35854)), TX(172)) && less(get(q2_29479, NM(108), SITE(35855)), Value(90.0), 0)));
}
// office_ 95382
Value f3470(Value K_29870, Value P14_29871, Value a2_29872, Value w_29873, Value s2_29874, Value X_29875, Value fl_29876, Value Z6_29877) { Globals& G = *now_; if (missing(Z6_29877)) Z6_29877 = Value(G.FZ_3018); 
const Value t58069 = K_29870; needObject(t58069); Value L3_29878 = get(t58069, NM(171), SITE(36335)); Value f3_29879 = ({ const Value t58070[] = {K_29870}; call(G.near6_2238, undefined, t58070, uint32_t(1)); }); double h4_29881 = 3.5; double g_29882 = 5.0; double top2_29883 = (g_29882 + (num(fl_29876) * h4_29881)); bool glass3_29884 = less(f3471(1.0, s2_29874), Value(0.5), 0); Value ti_29885 = (glass3_29884 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t58071 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t58071, double(i32((num(f3471(2.0, s2_29874)) * 4.0)) | i32(0.0))); })); Value body3_29886 = (glass3_29884 ? ({ const Value t58072 = K_29870; ({ const Value t58073[] = {({ const Value t58074 = K_29870; ({ const Value t58075[] = {({ const Value t58076 = K_29870; ({ const Value t58077[] = {({ const Value t58078 = L3_29878; ({ const Value t58079[] = {ti_29885}; invoke(t58078, NM(267), SITE(36336), t58079, uint32_t(1)); }); }), get(L3_29878, NM(274), SITE(36337)), Value((0.4 * num(get(L3_29878, NM(263), SITE(36338)))))}; invoke(t58076, NM(234), SITE(36339), t58077, uint32_t(3)); }); }), get(L3_29878, NM(78), SITE(36340)), Value(0.14)}; invoke(t58074, NM(234), SITE(36341), t58075, uint32_t(3)); }); })}; invoke(t58072, NM(233), SITE(36342), t58073, uint32_t(1)); }); }) : ({ const Value t58080[] = {ti_29885}; call(f3_29879, undefined, t58080, uint32_t(1)); }));
(void)({ const Value t58081[] = {K_29870, P14_29871, X_29875, a2_29872, w_29873, Value(top2_29883), Z6_29877, Value(16.0), ({ const Value t58082[] = {({ const Value t58083 = ti_29885; ({ const Value t58084[] = {Value(function(w3472, "", 1, {}, 2))}; invoke(t58083, NM(16), SITE(36343), t58084, uint32_t(1)); }); })}; call(f3_29879, undefined, t58082, uint32_t(1)); })}; call(G.flank2_3026, undefined, t58081, uint32_t(9)); });
(void)({ const Value t58085 = P14_29871; ({ const Value t58086[] = {a2_29872, Value(0.0), w_29873, Value(top2_29883), body3_29886}; invoke(t58085, NM(82), SITE(36344), t58086, uint32_t(5)); }); });
if (glass3_29884) {
{
(void)({ const Value t58087[] = {K_29870, P14_29871, a2_29872, Value(g_29882), w_29873, Value((num(fl_29876) * h4_29881)), Value(Jround((num(w_29873) / 1.6))), fl_29876, s2_29874, made(SHAPE(533), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2972, undefined, t58087, uint32_t(10)); });
}
} else {
if (less(f3471(3.0, s2_29874), Value(0.5), 0)) {
(void)({ const Value t58088[] = {K_29870, P14_29871, add(a2_29872, Value(0.6)), Value(g_29882), Value((num(w_29873) - 1.2)), Value((num(fl_29876) * h4_29881)), Value(Jround((num(w_29873) / 2.4))), fl_29876, s2_29874, made(SHAPE(531), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2972, undefined, t58088, uint32_t(10)); });
} else {
(void)({ const Value t58089[] = {K_29870, P14_29871, add(a2_29872, Value(0.3)), Value(g_29882), Value((num(w_29873) - 0.6)), Value((num(fl_29876) * h4_29881)), Value(Jround((num(w_29873) / 1.8))), fl_29876, s2_29874, made(SHAPE(531), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2972, undefined, t58089, uint32_t(10)); });
}
}
(void)({ const Value t58090 = P14_29871; ({ const Value t58091[] = {a2_29872, Value(0.0), w_29873, Value(g_29882), ({ const Value t58092[] = {(glass3_29884 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t58093 = ti_29885; ({ const Value t58094[] = {Value(function(w3473, "", 1, {}, 2))}; invoke(t58093, NM(16), SITE(36345), t58094, uint32_t(1)); }); }))}; call(f3_29879, undefined, t58092, uint32_t(1)); })}; invoke(t58090, NM(82), SITE(36346), t58091, uint32_t(5)); }); });
(void)({ const Value t58095 = P14_29871; ({ const Value t58096[] = {add(a2_29872, Value(1.0)), Value(0.2), Value((num(w_29873) - 2.0)), Value((g_29882 - 1.2)), ({ const Value t58097 = K_29870; ({ const Value t58098[] = {({ const Value t58099 = K_29870; ({ const Value t58100[] = {({ const Value t58101 = K_29870; ({ const Value t58102[] = {({ const Value t58103 = L3_29878; ({ const Value t58104[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t58103, NM(267), SITE(36347), t58104, uint32_t(1)); }); }), get(L3_29878, NM(274), SITE(36348)), Value(0.2)}; invoke(t58101, NM(234), SITE(36349), t58102, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t58105[] = {K_29870}; call(G.eve3_2965, undefined, t58105, uint32_t(1)); }))) + 0.08))}; invoke(t58099, NM(234), SITE(36350), t58100, uint32_t(3)); }); })}; invoke(t58097, NM(233), SITE(36351), t58098, uint32_t(1)); }); })}; invoke(t58095, NM(82), SITE(36352), t58096, uint32_t(5)); }); });
if (less(get(P14_29871, NM(235), SITE(36353)), Value(4.0), 1)) {
(void)({ const Value t58106 = P14_29871; ({ const Value t58107[] = {({ const Value t58108 = global(NM(154), SITE(36354)); ({ const Value t58109[] = {made(SHAPE(11), {Value(Jround((num(w_29873) / 3.0)))}), Value(function(w3474, "", 2, {a2_29872, w_29873, Value(g_29882)}, 2))}; invoke(t58108, NM(100), SITE(36355), t58109, uint32_t(2)); }); }), ({ const Value t58110[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_29879, undefined, t58110, uint32_t(1)); }), Value(1.0)}; invoke(t58106, NM(246), SITE(36356), t58107, uint32_t(3)); }); });
}
(void)({ Value t58112 = add(a2_29872, Value(1.0)); double t58113 = (num(w_29873) - 2.0); f263(K_29870, P14_29871, t58112, 0.2, t58113, (g_29882 - 1.2), s2_29874, ({ const Value t58111[] = {K_29870}; call(G.eve3_2965, undefined, t58111, uint32_t(1)); })); });
(void)({ const Value t58114 = P14_29871; ({ const Value t58115[] = {add(a2_29872, Value((num(w_29873) * 0.4))), Value(2.7), Value((num(w_29873) * 0.2)), Value(0.3), ({ const Value t58116[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29879, undefined, t58116, uint32_t(1)); })}; invoke(t58114, NM(82), SITE(36357), t58115, uint32_t(5)); }); });
(void)({ const Value t58117 = P14_29871; ({ const Value t58118[] = {({ const Value t58119[] = {get(G.WORD_2962, NM(1643), SITE(36358)), s2_29874}; call(G.turnOf_3017, undefined, t58119, uint32_t(2)); }), add(a2_29872, Value((num(w_29873) / 2.0))), Value((g_29882 - 0.82)), Value(0.6), ({ const Value t58120 = K_29870; ({ const Value t58121[] = {({ const Value t58122 = K_29870; ({ const Value t58123[] = {({ const Value t58124 = L3_29878; ({ const Value t58125[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t58124, NM(267), SITE(36359), t58125, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t58126[] = {K_29870}; call(G.eve3_2965, undefined, t58126, uint32_t(1)); }))))}; invoke(t58122, NM(234), SITE(36360), t58123, uint32_t(3)); }); })}; invoke(t58120, NM(233), SITE(36361), t58121, uint32_t(1)); }); }), TX(11)}; invoke(t58117, NM(37), SITE(36362), t58118, uint32_t(6)); }); });
(void)({ const Value t58127 = P14_29871; ({ const Value t58128[] = {Value((num(a2_29872) - 0.1)), Value(top2_29883), add(w_29873, Value(0.2)), Value(0.8), ({ const Value t58129[] = {(glass3_29884 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t58130 = ti_29885; ({ const Value t58131[] = {Value(function(w3475, "", 1, {}, 2))}; invoke(t58130, NM(16), SITE(36363), t58131, uint32_t(1)); }); }))}; call(f3_29879, undefined, t58129, uint32_t(1)); })}; invoke(t58127, NM(82), SITE(36364), t58128, uint32_t(5)); }); });
if (less(f3471(6.0, s2_29874), Value(0.5), 0)) {
(void)({ const Value t58132 = P14_29871; ({ const Value t58133[] = {add(a2_29872, Value((num(w_29873) * 0.25))), Value((top2_29883 + 0.8)), Value((num(w_29873) * 0.5)), Value(2.6), ({ const Value t58134[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_29879, undefined, t58134, uint32_t(1)); })}; invoke(t58132, NM(82), SITE(36365), t58133, uint32_t(5)); }); });
}
return undefined;
}
Value w3470(const Call& c) { (void)c;  return Value(f3470(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// cornershrine 95415
Value f3479(Value K_29911, Value P14_29912, double a2_29913, double w_29914, double s2_29915) { Globals& G = *now_; 
Value f3_29916 = ({ const Value t58173[] = {K_29911}; call(G.near6_2238, undefined, t58173, uint32_t(1)); }); const Value t58174 = K_29911; needObject(t58174); Value L3_29917 = get(t58174, NM(171), SITE(36377));
(void)({ const Value t58175 = P14_29912; ({ const Value t58176[] = {Value(a2_29913), Value(0.0), Value(w_29914), Value(0.25), ({ const Value t58177[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_29916, undefined, t58177, uint32_t(1)); })}; invoke(t58175, NM(82), SITE(36378), t58176, uint32_t(5)); }); });
(void)({ const Value t58178[] = {K_29911, P14_29912, Value(((a2_29913 + w_29914) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t58179[] = {Value(s2_29915), Value(1.0)}; call(G.hash_226, undefined, t58179, uint32_t(2)); }))))), TX(2246), ({ const Value t58180[] = {Value(s2_29915), Value(6.0)}; call(G.mod2_3019, undefined, t58180, uint32_t(2)); })}; call(G.grow2_3006, undefined, t58178, uint32_t(6)); });
(void)({ const Value t58181 = P14_29912; ({ const Value t58182[] = {Value((a2_29913 + (w_29914 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t58183[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_29916, undefined, t58183, uint32_t(1)); })}; invoke(t58181, NM(82), SITE(36379), t58182, uint32_t(5)); }); });
(void)({ const Value t58184 = P14_29912; ({ const Value t58185[] = {Value(((a2_29913 + (w_29914 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t58186 = K_29911; ({ const Value t58187[] = {({ const Value t58188 = K_29911; ({ const Value t58189[] = {({ const Value t58190 = L3_29917; ({ const Value t58191[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t58190, NM(267), SITE(36380), t58191, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t58192[] = {K_29911}; call(G.eve3_2965, undefined, t58192, uint32_t(1)); }))))}; invoke(t58188, NM(234), SITE(36381), t58189, uint32_t(3)); }); })}; invoke(t58186, NM(233), SITE(36382), t58187, uint32_t(1)); }); })}; invoke(t58184, NM(82), SITE(36383), t58185, uint32_t(5)); }); });
(void)({ const Value t58193[] = {K_29911, P14_29912, Value(((a2_29913 + (w_29914 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t58194[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_29916, undefined, t58194, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2974, undefined, t58193, uint32_t(8)); });
(void)({ const Value t58195[] = {K_29911, P14_29912, Value((a2_29913 + (w_29914 * 0.3))), Value(3.6), G.VERM_2950, made(SHAPE(49), {TX(2247)})}; call(G.torii_2976, undefined, t58195, uint32_t(6)); });
for (Walk t58196(listed({Value(1.2), Value((w_29914 * 0.56))})); t58196.next();) { Value d_29918 = t58196.now();
{
(void)({ const Value t58197 = P14_29912; ({ const Value t58198[] = {Value((num(add(Value(a2_29913), d_29918)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t58199[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_29916, undefined, t58199, uint32_t(1)); })}; invoke(t58197, NM(82), SITE(36384), t58198, uint32_t(5)); }); });
(void)({ const Value t58200 = P14_29912; ({ const Value t58201[] = {listed({listed({Value((num(add(Value(a2_29913), d_29918)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_29913), d_29918)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_29913), d_29918)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_29913), d_29918), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_29913), d_29918), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_29913), d_29918), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_29913), d_29918), Value(0.26)), Value(1.0)})}), ({ const Value t58202[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_29916, undefined, t58202, uint32_t(1)); })}; invoke(t58200, NM(245), SITE(36385), t58201, uint32_t(2)); }); });
}
}
{ double e_29919 = 0.0;
for (; (e_29919 < 5.0); (e_29919 = (e_29919 + 1.0))) {
(void)({ const Value t58204[] = {K_29911, P14_29912, Value(((a2_29913 + 0.8) + ((e_29919 * (w_29914 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_29919) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2978, undefined, t58204, uint32_t(8)); });
} }
(void)({ const Value t58205 = P14_29912; ({ const Value t58206[] = {listed({listed({listed({Value(a2_29913), Value(0.0)}), listed({Value(a2_29913), Value(1.1)}), listed({Value((a2_29913 + (w_29914 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_29913 + w_29914)), Value(0.0)}), listed({Value((a2_29913 + w_29914)), Value(1.1)})})}), ({ const Value t58207[] = {G.VERM_2950}; call(f3_29916, undefined, t58207, uint32_t(1)); }), Value(1.4)}; invoke(t58205, NM(246), SITE(36386), t58206, uint32_t(3)); }); });
return undefined;
}
// function 95572
Value w3491(const Call& c) { (void)c;   const Value K_29962 = c.fn->held_()[0];  Value q2_29981 = c[0]; 
return ({ const Value t58415 = get(K_29962, NM(119), SITE(36470)); ({ const Value t58416[] = {q2_29981}; invoke(t58415, NM(40), SITE(36471), t58416, uint32_t(1)); }); });
}
// function 95708
Value w3511(const Call& c) { (void)c;   const double G16_30100 = num(c.fn->held_()[0]);  Value e_30120 = c[0]; 
return listed({listed({Value(0.0), e_30120}), listed({Value(G16_30100), e_30120})});
}
// banks 101025
Value f3679(Value sc_31440, Value L3_31441, Value out10_31442, double S03_31443, Value len2_31444, Value free4_31445) { Globals& G = *now_; 
if (!truthy(({ Value t62065 = G.PLOTS_3205; element(t62065, get(get(get(sc_31440, NM(4), SITE(38253)), NM(78), SITE(38254)), NM(49), SITE(38255))); }))) {
return undefined;
}
Value col_31446 = ({ const Value t62066 = sc_31440; ({ const Value t62067[] = {f742(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t62066, NM(281), SITE(38256), t62067, uint32_t(1)); }); }); Value low9_31447 = f742(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t62068(listed({Value((-1.0)), Value(1.0)})); t62068.next();) { Value side7_31448 = t62068.now();
{

{ double n3_31460 = 8.0;
for (; (n3_31460 <= 10.0); (n3_31460 = (n3_31460 + 1.0))) {
{
Value z0_31461 = ({ Value t62071 = ({ Value t62070 = G.Z4_3202; element(t62070, (n3_31460 + 1.0)); }); add(t62071, Value(((n3_31460 == 10.0) ? 4.0 : 0.0))); }); Value z1_31462 = ({ Value t62072 = G.Z4_3202; element(t62072, n3_31460); });
Value last4_31463 = null;
{ double X_31464 = (S03_31443 + 5.0);
for (; ({ double t62074 = X_31464; less(Value(t62074), add(Value(S03_31443), len2_31444), 0); }); (void)(X_31464 = (X_31464 + 10.0))) {
{
Value r_31465 = ({ double t62075 = X_31464; f3653(sc_31440, Value(t62075), Value(n3_31460), side7_31448); });
if ((!truthy(r_31465) || !truthy(({ const Value t62076[] = {Value(X_31464), Value(4.0)}; call(free4_31445, undefined, t62076, uint32_t(2)); })))) {
{
(void)(last4_31463 = null);
continue;
}
}
{
Value a2_31466 = f3680(Value((X_31464 - 5.0)), z1_31462, sc_31440, out10_31442, side7_31448); Value b_31467 = f3680(Value((X_31464 + 5.0)), z1_31462, sc_31440, out10_31442, side7_31448);
if (truthy(({ const Value t62079 = ({ const Value t62077 = a2_31466; !truthy(t62077) ? t62077 : b_31467; }); !truthy(t62079) ? t62079 : Value((std::fabs(({ Value t62078 = get(a2_31466, NM(182), SITE(38257)); (num(t62078) - num(get(b_31467, NM(182), SITE(38258)))); })) < 3.0)); }))) {
{
(void)({ const Value t62080 = L3_31441; ({ const Value t62081[] = {({ const Value t62082 = a2_31466; ({ const Value t62083[] = {Value((num(get(a2_31466, NM(182), SITE(38259))) - 0.1)), Value((-0.5))}; invoke(t62082, NM(216), SITE(38260), t62083, uint32_t(2)); }); }), ({ const Value t62084 = b_31467; ({ const Value t62085[] = {Value((num(get(b_31467, NM(182), SITE(38261))) - 0.1)), Value((-0.5))}; invoke(t62084, NM(216), SITE(38262), t62085, uint32_t(2)); }); }), ({ const Value t62086 = b_31467; ({ const Value t62087[] = {add(get(b_31467, NM(182), SITE(38263)), Value(0.34)), Value(0.0)}; invoke(t62086, NM(216), SITE(38264), t62087, uint32_t(2)); }); }), ({ const Value t62088 = a2_31466; ({ const Value t62089[] = {add(get(a2_31466, NM(182), SITE(38265)), Value(0.34)), Value(0.0)}; invoke(t62088, NM(216), SITE(38266), t62089, uint32_t(2)); }); }), col_31446, Value(0.0)}; invoke(t62080, NM(1626), SITE(38267), t62081, uint32_t(6)); }); });
(void)({ const Value t62090 = L3_31441; ({ const Value t62091[] = {({ const Value t62092 = a2_31466; ({ const Value t62093[] = {add(get(a2_31466, NM(182), SITE(38268)), Value(0.34)), Value(0.0)}; invoke(t62092, NM(216), SITE(38269), t62093, uint32_t(2)); }); }), ({ const Value t62094 = b_31467; ({ const Value t62095[] = {add(get(b_31467, NM(182), SITE(38270)), Value(0.34)), Value(0.0)}; invoke(t62094, NM(216), SITE(38271), t62095, uint32_t(2)); }); }), ({ const Value t62096 = b_31467; ({ const Value t62097[] = {Value((num(get(b_31467, NM(182), SITE(38272))) - 0.1)), Value(0.5)}; invoke(t62096, NM(216), SITE(38273), t62097, uint32_t(2)); }); }), ({ const Value t62098 = a2_31466; ({ const Value t62099[] = {Value((num(get(a2_31466, NM(182), SITE(38274))) - 0.1)), Value(0.5)}; invoke(t62098, NM(216), SITE(38275), t62099, uint32_t(2)); }); }), low9_31447, Value(0.0)}; invoke(t62090, NM(1626), SITE(38276), t62091, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_31463, null) && ({ Value t62100 = last4_31463; !equal(t62100, element(r_31465, 2.0)); }))) {
{
Value G16_31468 = element(r_31465, 2.0); double M7_31469 = 3.0;
{ double j_31470 = 0.0;
for (; (j_31470 < M7_31469); (j_31470 = (j_31470 + 1.0))) {
{
Value za_31471 = ({ const Value t62102[] = {z0_31461, z1_31462, Value((j_31470 / M7_31469))}; call(G.mix3_223, undefined, t62102, uint32_t(3)); }); Value zb_31472 = ({ const Value t62103[] = {z0_31461, z1_31462, Value(((j_31470 + 1.0) / M7_31469))}; call(G.mix3_223, undefined, t62103, uint32_t(3)); }); Value a2_31473 = f3680(Value((num(G16_31468) - 0.5)), za_31471, sc_31440, out10_31442, side7_31448); Value a22_31474 = f3680(add(G16_31468, Value(0.5)), za_31471, sc_31440, out10_31442, side7_31448); Value b_31475 = f3680(Value((num(G16_31468) - 0.5)), zb_31472, sc_31440, out10_31442, side7_31448); Value b2_31476 = f3680(add(G16_31468, Value(0.5)), zb_31472, sc_31440, out10_31442, side7_31448);
if (((((!truthy(a2_31473) || !truthy(b_31475)) || !truthy(a22_31474)) || !truthy(b2_31476)) || (std::fabs(({ Value t62104 = get(a2_31473, NM(182), SITE(38277)); (num(t62104) - num(get(b_31475, NM(182), SITE(38278)))); })) > 4.0))) {
continue;
}
(void)({ const Value t62105 = L3_31441; ({ const Value t62106[] = {({ const Value t62107 = a2_31473; ({ const Value t62108[] = {add(get(a2_31473, NM(182), SITE(38279)), Value(0.3)), Value(0.0)}; invoke(t62107, NM(216), SITE(38280), t62108, uint32_t(2)); }); }), ({ const Value t62109 = a22_31474; ({ const Value t62110[] = {add(get(a2_31473, NM(182), SITE(38281)), Value(0.3)), Value(0.0)}; invoke(t62109, NM(216), SITE(38282), t62110, uint32_t(2)); }); }), ({ const Value t62111 = b2_31476; ({ const Value t62112[] = {add(get(b_31475, NM(182), SITE(38283)), Value(0.3)), Value(0.0)}; invoke(t62111, NM(216), SITE(38284), t62112, uint32_t(2)); }); }), ({ const Value t62113 = b_31475; ({ const Value t62114[] = {add(get(b_31475, NM(182), SITE(38285)), Value(0.3)), Value(0.0)}; invoke(t62113, NM(216), SITE(38286), t62114, uint32_t(2)); }); }), col_31446, Value(0.0)}; invoke(t62105, NM(1626), SITE(38287), t62106, uint32_t(6)); }); });
Value u_31477 = f3680(Value((num(G16_31468) - 0.5)), za_31471, sc_31440, out10_31442, side7_31448); Value v_31478 = f3680(Value((num(G16_31468) - 0.5)), zb_31472, sc_31440, out10_31442, side7_31448);
(void)({ const Value t62115 = L3_31441; ({ const Value t62116[] = {({ const Value t62117 = u_31477; ({ const Value t62118[] = {Value((num(get(a2_31473, NM(182), SITE(38288))) - 0.1)), Value(0.0)}; invoke(t62117, NM(216), SITE(38289), t62118, uint32_t(2)); }); }), ({ const Value t62119 = u_31477; ({ const Value t62120[] = {add(get(a2_31473, NM(182), SITE(38290)), Value(0.3)), Value(0.0)}; invoke(t62119, NM(216), SITE(38291), t62120, uint32_t(2)); }); }), ({ const Value t62121 = v_31478; ({ const Value t62122[] = {add(get(b_31475, NM(182), SITE(38292)), Value(0.3)), Value(0.0)}; invoke(t62121, NM(216), SITE(38293), t62122, uint32_t(2)); }); }), ({ const Value t62123 = v_31478; ({ const Value t62124[] = {Value((num(get(b_31475, NM(182), SITE(38294))) - 0.1)), Value(0.0)}; invoke(t62123, NM(216), SITE(38295), t62124, uint32_t(2)); }); }), low9_31447, Value(0.0)}; invoke(t62115, NM(1626), SITE(38296), t62116, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_31463 = element(r_31465, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 101357
Value w3707(const Call& c) { (void)c;   const Value lo_31648 = c.fn->held_()[0];  Value p2_31676 = c[0]; 
return Value((f3699(p2_31676) - 1.3));
}
// at14 101973
Value f3734(Value p_31931, Value o_31932, Value h4_31933, Value out10_31889) { 
return listed({({ Value t63268 = get(p_31931, NM(7), SITE(38830)); add(t63268, Value((num(get(p_31931, NM(128), SITE(38831))) * num(o_31932)))); }), Value(({ Value t63269 = add(get(p_31931, NM(200), SITE(38832)), h4_31933); (num(t63269) - num(get(out10_31889, NM(8), SITE(38833)))); })), ({ Value t63270 = get(p_31931, NM(108), SITE(38834)); add(t63270, Value((num(get(p_31931, NM(115), SITE(38835))) * num(o_31932)))); })});
}
// q2 102371
Value f3781(Value a2_32350, Value b__32351, Value c2_32352, Value d_32353, Value col_32354, Value L3_32324) { Globals& G = *now_; 
return ({ const Value t63463 = L3_32324; ({ const Value t63464[] = {a2_32350, b__32351, c2_32352, d_32353, col_32354, Value(3.0), G.DECK2_3280, G.DECK2_3280, G.DECK2_3280, G.DECK2_3280}; invoke(t63463, NM(1626), SITE(38940), t63464, uint32_t(10)); }); });
}
// own8 104731
Value f3836(Value p_32721, Value c2_32722, double z_32723, Value y_32724, Value out10_32660) { 
return ({ const Value t64085 = out10_32660; ({ const Value t64086[] = {made(SHAPE(585), {p_32721, c2_32722, Value(z_32723), y_32724})}; invoke(t64085, NM(2), SITE(39254), t64086, uint32_t(1)); }); });
}
// function 107583
Value w3976(const Call& c) { (void)c;   const Value z_33662 = c.fn->held_()[0]; const double ha_33673 = num(c.fn->held_()[1]); const double hb_33674 = num(c.fn->held_()[2]); const Value a2_33671 = c.fn->held_()[3]; const Value b_33672 = c.fn->held_()[4];  Value v_33684 = c[0]; 
return listed({element(v_33684, 0.0), element(v_33684, 1.0), Value((num(z_33662) - num(f3975(element(v_33684, 0.0), ha_33673, hb_33674, a2_33671, b_33672))))});
}
// function 107703
Value w4013(const Call& c) { (void)c;     Value a2_33853 = c[0]; Value b_33854 = c[1]; 
return Value(({ Value t66129 = element(a2_33853, 0.0); (num(t66129) - num(element(b_33854, 0.0))); }));
}
// top2 107828
Value f4033(Value s2_33986) { 
return (truthy(get(s2_33986, NM(249), SITE(40905))) ? get(get(s2_33986, NM(249), SITE(40898)), NM(225), SITE(40899)) : (truthy(get(s2_33986, NM(1169), SITE(40904))) ? Value(({ Value t66323 = get(s2_33986, NM(225), SITE(40900)); Jmax(num(t66323), num(get(get(s2_33986, NM(1169), SITE(40901)), NM(225), SITE(40902)))); })) : get(s2_33986, NM(225), SITE(40903))));
}
// at14 109816
Value f4222(Value X_35162, double h4_35163, Value A3_35153, Value m3_35156, double o_35159, Value e_35158) { 
Value p_35164 = ({ const Value t68428 = get(A3_35153, NM(1433), SITE(42377)); ({ const Value t68429[] = {add(get(m3_35156, NM(77), SITE(42378)), X_35162), Value(o_35159), Value(h4_35163)}; invoke(t68428, NM(826), SITE(42379), t68429, uint32_t(3)); }); });
return listed({Value(({ Value t68430 = element(p_35164, 0.0); (num(t68430) - num(element(e_35158, 0.0))); })), Value(({ Value t68431 = element(p_35164, 1.0); (num(t68431) - num(element(e_35158, 1.0))); })), Value(({ Value t68432 = element(p_35164, 2.0); (num(t68432) - num(element(e_35158, 2.0))); }))});
}
// function 109916
Value w4232(const Call& c) { Globals& G = *now_; (void)c;     Value v_35230 = c[0]; 
return ({ const Value t68581[] = {v_35230, Value(0.12), Value(1.0)}; call(G.clamp4_222, undefined, t68581, uint32_t(3)); });
}
// G16 110245
Value f4286(double i2_35554, double y_35555, Value side7_35504, double s0_35498, Value l_35510, Value P14_35493) { 
return listed({Value(f4282(i2_35554, s0_35498, l_35510, P14_35493)), Value((num(side7_35504) * y_35555))});
}
// function 110291
Value w4306(const Call& c) { Globals& G = *now_; (void)c;   const Value k_35664 = c.fn->held_()[0]; const Value mid5_35655 = c.fn->held_()[1]; const double at0_35657 = num(c.fn->held_()[2]); const Value side7_35647 = c.fn->held_()[3]; const double z_35646 = num(c.fn->held_()[4]);  const Value t69155 = listOf(c[0]); Value p_35668 = element(t69155, 0.0); Value u_35669 = element(t69155, 1.0); Value v_35670 = element(t69155, 2.0); 
return listed({(equal(k_35664, Value(1.0)) ? p_35668 : ({ const Value t69156 = p_35668; ({ const Value t69157[] = {Value(function(w4307, "", 2, {mid5_35655, k_35664}, 2))}; invoke(t69156, NM(16), SITE(42853), t69157, uint32_t(1)); }); })), listed({({ const Value t69158[] = {Value(at0_35657), u_35669, k_35664}; call(G.mix3_223, undefined, t69158, uint32_t(3)); }), ({ const Value t69159[] = {Value((num(side7_35647) * z_35646)), v_35670, k_35664}; call(G.mix3_223, undefined, t69159, uint32_t(3)); })})});
}
// function 112874
Value w4350(const Call& c) { (void)c;   const Value q2_35903 = c.fn->held_()[0];  Value x_35929 = c[0]; 
return Value((Jround((num(x_35929) - num(element(get(q2_35903, NM(7), SITE(43019)), 0.0)))) * 4.0));
}
// top2 113188
Value f4403(double m4_36206, Value Ol_36120, Value len2_36112) { Globals& G = *now_; 
return element(({ const Value t70571 = Ol_36120; ({ const Value t70572[] = {({ const Value t70573[] = {Value((num(len2_36112) - m4_36206)), Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70573, uint32_t(3)); })}; invoke(t70571, NM(53), SITE(43673), t70572, uint32_t(1)); }); }), 0.0);
}
// function 113372
Value w4437(const Call& c) { (void)c;     Value t_36429 = c[0]; 
return Value((-num(t_36429)));
}
// plan 113414
Value w4453(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value z_36476 = c[0]; 
return ({ const Value t70821[] = {get(E2_36100, NM(445), SITE(43779)), Value((num(z_36476) / num(len2_36112)))}; call(G.line4_3621, undefined, t70821, uint32_t(2)); });
}
// U2 113554
Value f4488(Value p_36628, Value r_36616, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return ({ Value t70965 = (truthy(r_36616) ? Value((-num(element(p_36628, 0.0)))) : element(p_36628, 0.0)); f4421(t70965, element(p_36628, 1.0), r_36616, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 113659
Value w4508(const Call& c) { (void)c;     Value p_36804 = c[0]; Value q2_36805 = c[1]; 
return (({ Value t71047 = get(q2_36805, NM(7), SITE(43884)); less(t71047, get(p_36804, NM(7), SITE(43885)), 1); }) ? q2_36805 : p_36804);
}
// P14 113762
Value f4524(double t_36933, double f3_36934, Value zz_36935, double X_36924, double N8_36923, Value r_36918, Value y_36917, Value ry_36919) { 
return listed({Value((X_36924 + ((std::cos((((t_36933 / N8_36923) * 2.0) * M_PI)) * num(r_36918)) * f3_36934))), add(y_36917, Value(((std::sin((((t_36933 / N8_36923) * 2.0) * M_PI)) * num(ry_36919)) * f3_36934))), zz_36935});
}
// order2 141922
Value f4744(Value cars6_38263, Value by3_38264) { Globals& G = *now_; if (missing(by3_38264)) by3_38264 = TX(2708); 
Value fun_38265 = Value(function(w4745, "fun", 1, {}, 2)); Value l_38266 = ({ const Value t74007 = cars6_38263; ({ const Value t74008[] = {Value(function(w4746, "", 1, {fun_38265}, 2))}; invoke(t74007, NM(52), SITE(45558), t74008, uint32_t(1)); }); }); Value last4_38267 = made(SHAPE(679), {G.FUN_4325, ({ const Value t74011 = ({ const Value t74009 = cars6_38263; ({ const Value t74010[] = {fun_38265}; invoke(t74009, NM(52), SITE(45559), t74010, uint32_t(1)); }); }); ({ const Value t74012[] = {Value(function(w4747, "", 2, {}, 2))}; invoke(t74011, NM(67), SITE(45560), t74012, uint32_t(1)); }); })});
if (equal(by3_38264, TX(2709))) {
return ({ const Value t74015 = listed({made(SHAPE(679), {TX(2), ({ const Value t74013 = l_38266; ({ const Value t74014[] = {f4748(TX(2709))}; invoke(t74013, NM(67), SITE(45561), t74014, uint32_t(1)); }); })}), last4_38267}); ({ const Value t74016[] = {Value(function(w4750, "", 1, {}, 2))}; invoke(t74015, NM(52), SITE(45562), t74016, uint32_t(1)); }); });
}
if (equal(by3_38264, TX(2710))) {
{
Value g_38277 = Value(object());
for (Walk t74017(({ const Value t74018 = l_38266; ({ const Value t74019[] = {f4748(TX(2710))}; invoke(t74018, NM(67), SITE(45563), t74019, uint32_t(1)); }); })); t74017.next();) { Value c2_38278 = t74017.now();
(void)({ const Value t74023 = ({ const Value t74021 = g_38277; const Value t74022 = glue({Value((std::floor((num(get(c2_38278, NM(395), SITE(45564))) / 10.0)) * 10.0)), TX(494)}); Value t74020 = element(t74021, t74022); if (!truthy(t74020)) { t74020 = Value(array()); put(t74021, t74022, t74020); } t74020; }); ({ const Value t74024[] = {c2_38278}; invoke(t74023, NM(2), SITE(45565), t74024, uint32_t(1)); }); });
}
return ({ const Value t74030 = ({ Arr* t74025 = array(2); spread(t74025, ({ const Value t74028 = ({ const Value t74026 = global(NM(50), SITE(45566)); ({ const Value t74027[] = {g_38277}; invoke(t74026, NM(51), SITE(45567), t74027, uint32_t(1)); }); }); ({ const Value t74029[] = {Value(function(w4751, "", 1, {}, 2))}; invoke(t74028, NM(16), SITE(45568), t74029, uint32_t(1)); }); })); t74025->push(last4_38267); Value{t74025}; }); ({ const Value t74031[] = {Value(function(w4752, "", 1, {}, 2))}; invoke(t74030, NM(52), SITE(45569), t74031, uint32_t(1)); }); });
}
}
return ({ const Value t74037 = ({ Arr* t74032 = array(2); spread(t74032, ({ const Value t74035 = ({ const Value t74033 = G.NAMES8_4324; ({ const Value t74034[] = {Value(0.0), Value((-1.0))}; invoke(t74033, NM(211), SITE(45570), t74034, uint32_t(2)); }); }); ({ const Value t74036[] = {Value(function(w4753, "", 1, {l_38266}, 2))}; invoke(t74035, NM(16), SITE(45571), t74036, uint32_t(1)); }); })); t74032->push(last4_38267); Value{t74032}; }); ({ const Value t74038[] = {Value(function(w4755, "", 1, {}, 2))}; invoke(t74037, NM(52), SITE(45572), t74038, uint32_t(1)); }); });
}
// function 151116
Value w4818(const Call& c) { (void)c;     Value f3_38684 = c[0]; 
return made(SHAPE(696), {f3_38684, Value(false)});
}
// page4 151448
Value f4837(Value s2_38744, Value arg_38745, Box* own8_38578, Value K_38564, Box* ours3_38588, Box* cap4_38595, Box* sec7_38600, Box* par_38601, Box* ch2_38584, Box* go4_38585, Box* money2_38597, Box* stamp3_38577, Box* low9_38596, Box* HANDS2_38566, Box* ready7_38579, Box* cond2_38586, Box* round53_38598, Box* clamp52_38599, Box* needs2_38602, Box* GEAR2_38568, Box* die2_38583) { Globals& G = *now_; 
const Value t74876 = listOf(({ const Value t74874 = Value(toStr(arg_38745)); ({ const Value t74875[] = {TX(115)}; invoke(t74874, NM(20), SITE(46301), t74875, uint32_t(1)); }); })); Value id_38746 = element(t74876, 0.0); Value key7_38747 = element(t74876, 1.0); Value c2_38748 = ({ const Value t74877[] = {s2_38744, id_38746}; call(own8_38578->v, undefined, t74877, uint32_t(2)); });
if (!truthy(c2_38748)) {
return null;
}
Value base10_38749 = made(SHAPE(707), {TX(1110), Value(1.0), get(c2_38748, NM(110), SITE(46302)), ({ const Value t74878 = K_38564; ({ const Value t74879[] = {c2_38748}; invoke(t74878, NM(1957), SITE(46303), t74879, uint32_t(1)); }); }), listed({TX(192), get(c2_38748, NM(49), SITE(46304))}), TX(2812), ({ const Value t74880[] = {get(c2_38748, NM(110), SITE(46305))}; call(ours3_38588->v, undefined, t74880, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t74884 = get(c2_38748, NM(449), SITE(46306)); !truthy(t74884) ? t74884 : Value(equal(({ Value t74882; t74882 = ({ const Value t74883 = get(c2_38748, NM(1915), SITE(46307)); if (t74883.none()) goto L74881; get(t74883, NM(85), SITE(46308)); }); L74881: t74882; }), TX(2742))); }))) {
return f4848(s2_38744, c2_38748, base10_38749, stamp3_38577, ch2_38584, low9_38596, HANDS2_38566, sec7_38600, par_38601, round53_38598, money2_38597, clamp52_38599);
}
if (truthy(({ const Value t74888 = ({ const Value t74886 = ({ const Value t74885 = key7_38747; !truthy(t74885) ? t74885 : element(G.KITS_92, key7_38747); }); !truthy(t74886) ? t74886 : element(f4861(s2_38744), key7_38747); }); !truthy(t74888) ? t74888 : Value(({ Value t74887 = get(c2_38748, NM(110), SITE(46309)); equal(t74887, get(element(G.KITS_92, key7_38747), NM(6), SITE(46310))); })); }))) {
return f4842(s2_38744, c2_38748, key7_38747, base10_38749, ready7_38579, ch2_38584, cap4_38595, cond2_38586, ours3_38588, sec7_38600, par_38601, money2_38597, stamp3_38577, needs2_38602, K_38564, GEAR2_38568);
}
if (truthy(({ const Value t74890 = ({ const Value t74889 = key7_38747; !truthy(t74889) ? t74889 : element(G.DOOMED_93, key7_38747); }); !truthy(t74890) ? t74890 : Value(equal(f4869(s2_38744, c2_38748, die2_38583), key7_38747)); }))) {
return f4852(s2_38744, c2_38748, key7_38747, base10_38749, HANDS2_38566, ch2_38584, stamp3_38577);
}
if (truthy(({ const Value t74892 = ({ const Value t74891 = get(c2_38748, NM(385), SITE(46311)); !truthy(t74891) ? t74891 : get(c2_38748, NM(449), SITE(46312)); }); !truthy(t74892) ? t74892 : Value(!truthy(get(c2_38748, NM(1929), SITE(46313)))); }))) {
{
Value k_38753 = get(get(c2_38748, NM(449), SITE(46314)), NM(135), SITE(46315));
return ({ Obj* t74893 = object(4); copyInto(t74893, base10_38749); t74893->put(NM(37), glue({({ const Value t74894[] = {get(element(G.KITS_92, k_38753), NM(140), SITE(46316))}; call(cap4_38595->v, undefined, t74894, uint32_t(1)); }), TX(2815), ({ const Value t74895[] = {get(element(G.KITS_92, k_38753), NM(1200), SITE(46317))}; call(cap4_38595->v, undefined, t74895, uint32_t(1)); }), TX(2816)})); t74893->put(NM(1836), listed({listed({TX(2817), glue({({ const Value t74896[] = {({ const Value t74897[] = {get(element(G.KITS_92, k_38753), NM(6), SITE(46318))}; call(par_38601->v, undefined, t74897, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74896, uint32_t(1)); }), TX(2683)})}), listed({TX(2818), glue({({ const Value t74898[] = {({ const Value t74899[] = {get(c2_38748, NM(110), SITE(46319))}; call(par_38601->v, undefined, t74899, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74898, uint32_t(1)); }), TX(2683)})})})); t74893->put(NM(1956), listed({made(SHAPE(708), {TX(2819), TX(2820), listed({({ const Value t74900[] = {TX(2821), listed({TX(2822), get(c2_38748, NM(49), SITE(46320))}), made(SHAPE(709), {Value(G.GASKETS_4571), Value(3.0), Value(1.0), glue({({ const Value t74901[] = {get(element(G.KITS_92, k_38753), NM(140), SITE(46321))}; call(cap4_38595->v, undefined, t74901, uint32_t(1)); }), TX(2823)}), (!truthy(f4858(s2_38744, c2_38748, stamp3_38577)) ? TX(2811) : (truthy(get(c2_38748, NM(1959), SITE(46323))) ? TX(2824) : (less(lengthOf(f4854(s2_38744), SITE(46322)), Value(1.0), 1) ? TX(2825) : TX(2))))})}; call(ch2_38584->v, undefined, t74900, uint32_t(3)); })})})})); Value{t74893}; });
}
}
Value l_38750 = ({ const Value t74904 = ({ const Value t74902 = global(NM(50), SITE(46324)); ({ const Value t74903[] = {G.KITS_92}; invoke(t74902, NM(442), SITE(46325), t74903, uint32_t(1)); }); }); ({ const Value t74905[] = {Value(function(w4838, "", 1, {c2_38748}, 2))}; invoke(t74904, NM(52), SITE(46326), t74905, uint32_t(1)); }); }); Value g_38751 = get(base10_38749, NM(1956), SITE(46327)); Value d_38752 = f4869(s2_38744, c2_38748, die2_38583);
for (Walk t74906(l_38750); t74906.next();) { Value k_38755 = t74906.now();
if (truthy(element(f4861(s2_38744), k_38755))) {
{
Value q2_38756 = element(G.KITS_92, k_38755); Value from3_38757 = ({ const Value t74911 = ({ const Value t74909 = ({ const Value t74907 = global(NM(50), SITE(46328)); ({ const Value t74908[] = {get(q2_38756, NM(100), SITE(46329))}; invoke(t74907, NM(1296), SITE(46330), t74908, uint32_t(1)); }); }); ({ const Value t74910[] = {Value(function(w4839, "", 1, {}, 2))}; invoke(t74909, NM(52), SITE(46331), t74910, uint32_t(1)); }); }); ({ const Value t74912[] = {Value(function(w4840, "", 1, {}, 2))}; invoke(t74911, NM(16), SITE(46332), t74912, uint32_t(1)); }); });
(void)({ const Value t74913 = g_38751; ({ const Value t74914[] = {made(SHAPE(708), {get(q2_38756, NM(64), SITE(46333)), get(q2_38756, NM(37), SITE(46334)), listed({({ const Value t74915[] = {TX(2826), listed({TX(1110), glue({get(c2_38748, NM(49), SITE(46335)), TX(115), k_38755})}), made(SHAPE(710), {glue({TX(2827), f4916(({ const Value t74916[] = {k_38755}; call(G.eveningsOf_4574, undefined, t74916, uint32_t(1)); })), TX(2828), ({ const Value t74917[] = {({ Value t74921 = ({ const Value t74918[] = {k_38755}; call(G.partsOf2_4573, undefined, t74918, uint32_t(1)); }); add(t74921, ({ const Value t74919 = global(NM(14), SITE(46336)); ({ Arr* t74920 = array(1); spread(t74920, from3_38757); const Value t74920r = invoke(t74919, NM(287), SITE(46337), t74920->a, uint32_t(t74920->n)); keep(t74920); t74920r; }); })); })}; call(money2_38597->v, undefined, t74917, uint32_t(1)); }), TX(2829), ({ const Value t74922[] = {({ Value t74926 = ({ const Value t74923[] = {k_38755}; call(G.partsOf2_4573, undefined, t74923, uint32_t(1)); }); add(t74926, ({ const Value t74924 = global(NM(14), SITE(46338)); ({ Arr* t74925 = array(1); spread(t74925, from3_38757); const Value t74925r = invoke(t74924, NM(288), SITE(46339), t74925->a, uint32_t(t74925->n)); keep(t74925); t74925r; }); })); })}; call(money2_38597->v, undefined, t74922, uint32_t(1)); }), TX(2801)})})}; call(go4_38585->v, undefined, t74915, uint32_t(3)); })})})}; invoke(t74913, NM(2), SITE(46340), t74914, uint32_t(1)); }); });
}
}
}
if (truthy(d_38752)) {
{
Value D9_38760 = element(G.DOOMED_93, d_38752); Value x_38761 = get(get(s2_38744, NM(1926), SITE(46341)), NM(1929), SITE(46342)); bool struck_38762 = (!!truthy(x_38761) && !equal(get(x_38761, NM(1493), SITE(46343)), TX(55)));
(void)({ const Value t74927 = g_38751; ({ const Value t74928[] = {made(SHAPE(711), {get(D9_38760, NM(64), SITE(46344)), Value(struck_38762), (struck_38762 ? TX(2830) : get(D9_38760, NM(517), SITE(46345))), listed({({ const Value t74929[] = {(struck_38762 ? TX(2831) : TX(2832)), listed({TX(1110), glue({get(c2_38748, NM(49), SITE(46346)), TX(115), d_38752})})}; call(go4_38585->v, undefined, t74929, uint32_t(2)); })})})}; invoke(t74927, NM(2), SITE(46347), t74928, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t74930 = l_38750; ({ const Value t74931[] = {Value(function(w4841, "", 1, {s2_38744}, 2))}; invoke(t74930, NM(55), SITE(46348), t74931, uint32_t(1)); }); }))) {
(void)({ const Value t74932 = g_38751; ({ const Value t74933[] = {made(SHAPE(708), {(truthy(({ const Value t74934 = f4861(s2_38744); !truthy(t74934) ? t74934 : lengthOf(g_38751, SITE(46349)); })) ? TX(2833) : TX(2834)), TX(2835), listed({({ const Value t74935[] = {TX(2836), listed({TX(2837), get(c2_38748, NM(49), SITE(46350))}), made(SHAPE(712), {Value(1.0), TX(2838)})}; call(ch2_38584->v, undefined, t74935, uint32_t(3)); })})})}; invoke(t74932, NM(2), SITE(46351), t74933, uint32_t(1)); }); });
}
return ({ Obj* t74936 = object(2); copyInto(t74936, base10_38749); t74936->put(NM(37), (truthy(lengthOf(g_38751, SITE(46352))) ? TX(2839) : TX(2840))); Value{t74936}; });
}
Value w4837(const Call& c) { (void)c; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_38564 = c.fn->held_()[1]; Box* ours3_38588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_38600 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_38601 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_38585 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_38596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp52_38599 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_38602 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_38568 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_38583 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4837(c[0], c[1], own8_38578, K_38564, ours3_38588, cap4_38595, sec7_38600, par_38601, ch2_38584, go4_38585, money2_38597, stamp3_38577, low9_38596, HANDS2_38566, ready7_38579, cond2_38586, round53_38598, clamp52_38599, needs2_38602, GEAR2_38568, die2_38583)); }
// rnd4 152667
double f4969(Value s2_39125) { 
(void)({ const double t75818 = double(i32(num(add(get(s2_39125, NM(126), SITE(47230)), Value(1831565813.0)))) | i32(0.0)); set(s2_39125, NM(126), Value(t75818), SITE(47231)); t75818; });
double t_39126 = ({ double t75820 = ({ Value t75819 = get(s2_39125, NM(126), SITE(47232)); double(i32(num(t75819)) ^ i32(double(u32(num(get(s2_39125, NM(126), SITE(47233)))) >> (u32(15.0) & 31)))); }); Jimul(t75820, double(i32(1.0) | i32(num(get(s2_39125, NM(126), SITE(47234)))))); });
(void)(t_39126 = ({ double t75824 = ({ double t75823 = t_39126; (t75823 + ({ double t75822 = ({ double t75821 = t_39126; double(i32(t75821) ^ i32(double(u32(t_39126) >> (u32(7.0) & 31)))); }); Jimul(t75822, double(i32(61.0) | i32(t_39126))); })); }); double(i32(t75824) ^ i32(t_39126)); }));
return (double(u32(({ double t75825 = t_39126; double(i32(t75825) ^ i32(double(u32(t_39126) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 152753
Value w4973(const Call& c) { (void)c;     Value d_39131 = c[0]; 
return get(d_39131, NM(1862), SITE(47298));
}
// function 153476
Value w5050(const Call& c) { Globals& G = *now_; (void)c;     Value k_39405 = c[0]; 
return ({ Value t76777; t76777 = ({ const Value t76778 = element(G.LAND_4749, k_39405); if (t76778.none()) goto L76776; get(t76778, NM(1448), SITE(48031)); }); L76776: t76777; });
}
// u 154569
Value f5077(double n3_39524, Value s2_39513, Value q2_39514) { Globals& G = *now_; 
return ({ const Value t77086[] = {({ const Value t77087 = get(s2_39513, NM(106), SITE(48298)); truthy(t77087) ? t77087 : Value(1.0); }), ({ const Value t77088[] = {s2_39513}; call(G.stamp2_4718, undefined, t77088, uint32_t(1)); }), lengthOf(get(q2_39514, NM(193), SITE(48299)), SITE(48300)), Value(n3_39524)}; call(G.hash_226, undefined, t77086, uint32_t(4)); });
}
// go4 154855
Value f5113(Value id_39635, Value e_39631, Value s2_39630) { Globals& G = *now_; 
Value f3_39636 = ({ const Value t77566[] = {e_39631, id_39635}; call(G.fieldOf_4829, undefined, t77566, uint32_t(2)); }); Value p_39637 = ({ const Value t77567[] = {s2_39630, id_39635}; call(G.person5_4723, undefined, t77567, uint32_t(2)); });
return ({ const Value t77568[] = {s2_39630, id_39635, get(e_39631, NM(1337), SITE(48782)), made(SHAPE(796), {({ const Value t77569 = get(e_39631, NM(2053), SITE(48783)); !truthy(t77569) ? t77569 : Value(!truthy(get(e_39631, NM(857), SITE(48784)))); }), Value((truthy(f3_39636) ? ({ double t77580 = ({ double t77574 = ({ Value t77572 = ({ Value t77571 = get(({ Value t77570 = G.T3_4620; element(t77570, get(f3_39636, NM(110), SITE(48785))); }), NM(1861), SITE(48786)); element(t77571, get(e_39631, NM(1337), SITE(48787))); }); (num(t77572) * num(get(f3_39636, NM(135), SITE(48788)))); }); (t77574 * num(({ const Value t77573[] = {s2_39630, e_39631, get(f3_39636, NM(110), SITE(48789)), get(e_39631, NM(1337), SITE(48790))}; call(G.flatK_4710, undefined, t77573, uint32_t(4)); }))); }); (t77580 / ({ double t77579 = ({ Value t77577 = ({ Value t77576 = get(({ Value t77575 = G.T3_4620; element(t77575, get(p_39637, NM(110), SITE(48791))); }), NM(1861), SITE(48792)); element(t77576, get(e_39631, NM(1337), SITE(48793))); }); (num(t77577) * num(get(p_39637, NM(854), SITE(48794)))); }); (t77579 * num(({ const Value t77578[] = {s2_39630, e_39631, get(p_39637, NM(110), SITE(48795)), get(e_39631, NM(1337), SITE(48796))}; call(G.flatK_4710, undefined, t77578, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_6774, undefined, t77568, uint32_t(4)); });
}
// giveFan 155450
bool f5159(Value s2_39844, Value o_39845) { Globals& G = *now_; 
if (truthy(({ const Value t78624 = ({ const bool t78621 = !truthy(element(G.CARS4_4615, 33.0)); t78621 ? Value(t78621) : get(get(s2_39844, NM(1926), SITE(49948)), NM(2156), SITE(49949)); }); truthy(t78624) ? t78624 : Value(!truthy(({ const Value t78622 = get(o_39845, NM(1939), SITE(49950)); ({ const Value t78623[] = {TX(3581)}; invoke(t78622, NM(277), SITE(49951), t78623, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t78626 = get(s2_39844, NM(1926), SITE(49953)); ({ const Value t78625 = get(s2_39844, NM(395), SITE(49952)); set(t78626, NM(2156), t78625, SITE(49954)); t78625; }); });
Value c2_39846 = f4983(s2_39844, Value(33.0), Value(0.0));
(void)({ const Value t78627 = global(NM(50), SITE(49955)); ({ const Value t78628[] = {c2_39846, made(SHAPE(821), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(753), {TX(3027), Value(95.0)})})}; invoke(t78627, NM(427), SITE(49956), t78628, uint32_t(2)); }); });
(void)({ const Value t78629 = get(s2_39844, NM(1391), SITE(49957)); ({ const Value t78630[] = {c2_39846}; invoke(t78629, NM(2), SITE(49958), t78630, uint32_t(1)); }); });
(void)({ const Value t78631[] = {s2_39844, glue({TX(3595), ({ const Value t78632[] = {Value(33.0)}; call(G.carName_4621, undefined, t78632, uint32_t(1)); }), TX(3596)}), TX(2786)}; call(G.note_4681, undefined, t78631, uint32_t(3)); });
return true;
}
// function 156354
Value w5227(const Call& c) { (void)c;     Value p3_40021 = c[0]; 
(void)({ const Value t79295 = p3_40021; ({ const Value t79296[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1631)}; invoke(t79295, NM(126), SITE(50510), t79296, uint32_t(5)); }); });
(void)({ const Value t79297 = p3_40021; ({ const Value t79298[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1697)}; invoke(t79297, NM(126), SITE(50511), t79298, uint32_t(5)); }); });
return undefined;
}
// function 157591
Value w5333(const Call& c) { (void)c;   const Value X_40425 = c.fn->held_()[0]; const Value G16_40424 = c.fn->held_()[1]; const Value mx_40427 = c.fn->held_()[2]; const bool clu_40426 = truthy(c.fn->held_()[3]); const Value t_40428 = c.fn->held_()[4];  Value p_40431 = c[0]; 
(void)({ const Value t80117 = p_40431; ({ const Value t80118[] = {X_40425, Value(0.0), Value(function(w5334, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80117, NM(431), SITE(51037), t80118, uint32_t(6)); }); });
(void)({ const Value t80119 = p_40431; ({ const Value t80120[] = {X_40425, Value(0.195), Value(function(w5335, "", 1, {G16_40424}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t80119, NM(431), SITE(51038), t80120, uint32_t(6)); }); });
(void)({ const Value t80121 = p_40431; ({ const Value t80122[] = {Value((num(mx_40427) - 0.44)), Value(0.76), Value(function(w5336, "", 1, {Value(clu_40426), t_40428}, 2)), Value((clu_40426 ? 0.0 : (0.1 * std::sin((num(t_40428) * 2.0))))), Value(1.4)}; invoke(t80121, NM(431), SITE(51039), t80122, uint32_t(5)); }); });
return undefined;
}
// at 157621
Value w5344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40455 = c.fn->held_()[0]; const double x_40461 = num(c.fn->held_()[1]); const double d_40460 = num(c.fn->held_()[2]); const double y02_40459 = num(c.fn->held_()[3]); const double X_40458 = num(c.fn->held_()[4]); const Value HITS_40463 = c.fn->held_()[5]; const Value up6_40457 = c.fn->held_()[6]; const double fl_40462 = num(c.fn->held_()[7]);  Value t_40464 = c[0]; 
Value f3_40465 = ({ const Value t80171[] = {Value(((num(t_40464) - 0.75) / 0.33))}; call(G.clamp34_4933, undefined, t80171, uint32_t(1)); }); Value u_40466 = ({ const Value t80172[] = {t_40464, Value(1.9), Value(2.8)}; call(G.S16_4935, undefined, t80172, uint32_t(3)); }); Value m3_40467 = ({ const Value t80173[] = {t_40464, get(c2_40455, NM(909), SITE(51071)), Value(x_40461), Value(d_40460), made(SHAPE(104), {(less(t_40464, Value(0.75), 0) ? TX(3938) : (less(t_40464, Value(2.9), 1) ? TX(3932) : ({ 0.0; undefined; })))})}; call(G.lies2_4942, undefined, t80173, uint32_t(5)); }); Value y_40468 = (less(t_40464, Value(1.7), 0) ? ({ const Value t80174[] = {Value(y02_40459), Value(0.02), Value((num(f3_40465) * num(f3_40465)))}; call(G.mix21_4932, undefined, t80174, uint32_t(3)); }) : ({ const Value t80175[] = {Value(0.1), Value(y02_40459), u_40466}; call(G.mix21_4932, undefined, t80175, uint32_t(3)); }));
if (less(t_40464, Value(0.75), 0)) {
(void)({ const Value t80176[] = {m3_40467, Value((X_40458 + 0.3)), Value(((y02_40459 - 0.04) - num(({ const Value t80177[] = {t_40464, HITS_40463, Value(0.14)}; call(G.blow2_4927, undefined, t80177, uint32_t(3)); }))))}; call(G.reach5_4938, undefined, t80176, uint32_t(3)); });
} else {
if (less(t_40464, Value(2.9), 1)) {
(void)({ const Value t80178[] = {m3_40467, Value((X_40458 + 0.3)), Value(((y02_40459 + 0.04) + (0.03 * num(({ const Value t80179[] = {t_40464, Value(2.95)}; call(G.swing2_4923, undefined, t80179, uint32_t(2)); })))))}; call(G.reach5_4938, undefined, t80178, uint32_t(3)); });
} else {
if (less(t_40464, Value(1.7), 0)) {
(void)({ const Value t80180[] = {m3_40467, Value((X_40458 + 0.36)), Value(0.34)}; call(G.reach5_4938, undefined, t80180, uint32_t(3)); });
} else {
(void)({ const Value t80181[] = {m3_40467, Value((X_40458 + 0.34)), add(y_40468, Value(0.08)), Value(1.0)}; call(G.reach5_4938, undefined, t80181, uint32_t(4)); });
}
}
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40457}), listed({m3_40467}), listed({({ const Value t80182[] = {Value(x_40461), Value(d_40460)}; call(G.board7_4939, undefined, t80182, uint32_t(2)); })}), listed({Value(function(w5345, "", 1, {Value(X_40458), Value(fl_40462), t_40464, y_40468, f3_40465, HITS_40463}, 2))})});
}
// hang2 157979
Value f5374(Value id_40588, Value f3_40589, Value p_40539, Value X_40534, Value B12_40538, Value k_40533, Value P14_40531) { 
Value q3_40590 = f5373(id_40588, P14_40531);
if (truthy(q3_40590)) {
(void)({ const Value t80438 = p_40539; ({ const Value t80439[] = {({ const Value t80440[] = {get(q3_40590, NM(7), SITE(51206))}; call(X_40534, undefined, t80440, uint32_t(1)); }), Value((num(B12_40538) - (num(get(q3_40590, NM(8), SITE(51207))) * num(k_40533)))), f3_40589}; invoke(t80438, NM(53), SITE(51208), t80439, uint32_t(3)); }); });
}
return undefined;
}
// function 158074
Value w5388(const Call& c) { (void)c;   const Value p2_40624 = c.fn->held_()[0];  const Value t80587 = listOf(c[0]); Value n3_40625 = element(t80587, 0.0); Value z_40626 = element(t80587, 1.0); Value i_40627 = c[1]; 
double a2_40628 = (0.1 + (num(i_40627) * 0.2));
(void)({ const Value t80588 = p2_40624; ({ const Value t80589[] = {Value(a2_40628), Value(0.4), Value(function(w5389, "", 1, {}, 2)), Value(0.0), Value((num(z_40626) * 0.8))}; invoke(t80588, NM(431), SITE(51277), t80589, uint32_t(5)); }); });
(void)({ const Value t80590 = p2_40624; ({ const Value t80591[] = {Value((a2_40628 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3998), TX(3999), Value(0.005)}; invoke(t80590, NM(126), SITE(51278), t80591, uint32_t(7)); }); });
(void)({ const Value t80592 = p2_40624; ({ const Value t80593[] = {n3_40625, Value(a2_40628), Value(0.03), Value(0.034), TX(4000)}; invoke(t80592, NM(122), SITE(51279), t80593, uint32_t(5)); }); });
return undefined;
}
// function 158211
Value w5403(const Call& c) { (void)c;   const Value p2_40654 = c.fn->held_()[0]; const double h4_40641 = num(c.fn->held_()[1]); const Value t_40643 = c.fn->held_()[2]; const Value d_40644 = c.fn->held_()[3];  const Value t80704 = listOf(c[0]); Value a2_40660 = element(t80704, 0.0); Value c2_40661 = element(t80704, 1.0); Value n3_40662 = c[1]; 
return ({ const Value t80705 = p2_40654; ({ const Value t80706[] = {a2_40660, Value((h4_40641 * 0.47)), Value(function(w5404, "", 1, {n3_40662, c2_40661, d_40644}, 2)), Value((std::sin(num(add(Value((num(t_40643) * 1.3)), n3_40662))) * 0.1))}; invoke(t80705, NM(431), SITE(51322), t80706, uint32_t(4)); }); });
}
// function 158461
Value w5417(const Call& c) { (void)c;     Value p3_40707 = c[0]; 
for (Walk t80775(listed({Value((-0.03)), Value(0.03)})); t80775.next();) { Value a2_40708 = t80775.now();
(void)({ const Value t80776 = p3_40707; ({ const Value t80777[] = {a2_40708, Value(0.018), Value(0.024), TX(4078), TX(4010), Value(0.006)}; invoke(t80776, NM(112), SITE(51384), t80777, uint32_t(6)); }); });
}
(void)({ const Value t80778 = p3_40707; ({ const Value t80779[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4010), Value(0.006)}; invoke(t80778, NM(183), SITE(51385), t80779, uint32_t(3)); }); });
return undefined;
}
// act3 158544
Value f5434(Value id_40776, Value c2_40777, Value ACTS3_40778) { Globals& G = *now_; 
Value G16_40779 = get(c2_40777, NM(425), SITE(51441));
if (truthy(get(G16_40779, NM(1133), SITE(51442)))) {
return null;
}
if (!truthy(({ const Value t80894[] = {G16_40779}; call(G.fits_4967, undefined, t80894, uint32_t(1)); }))) {
return f5324(id_40776, c2_40777, ACTS3_40778);
}
Value up6_40780 = ({ const Value t80895[] = {G16_40779}; call(G.raised2_5000, undefined, t80895, uint32_t(1)); }); Value on__40781 = ({ Obj* t80896 = object(2); copyInto(t80896, c2_40777); t80896->put(NM(425), up6_40780); Value{t80896}; });
if ((equal(id_40776, TX(2727)) || equal(id_40776, TX(2728)))) {
return f5423(c2_40777, id_40776);
}
if ((equal(id_40776, TX(1110)) || equal(id_40776, TX(2742)))) {
return (truthy(get(G16_40779, NM(2169), SITE(51443))) ? ({ const Value t80897[] = {({ const Value t80898 = ACTS3_40778; const Value t80899 = element(t80898, id_40776); ({ const Value t80900[] = {({ Obj* t80901 = object(2); copyInto(t80901, c2_40777); t80901->put(NM(909), TX(2886)); Value{t80901}; })}; call(t80899, t80898, t80900, uint32_t(1)); }); })}; call(G.mine4_5001, undefined, t80897, uint32_t(1)); }) : ({ const Value t80902 = (equal(id_40776, TX(1110)) ? G.engine2_6863 : G.swap_6864); ({ const Value t80903[] = {c2_40777}; call(t80902, undefined, t80903, uint32_t(1)); }); }));
}
if (equal(id_40776, TX(3930))) {
{
Value a2_40782 = ({ const Value t80904[] = {({ const Value t80905 = ACTS3_40778; ({ const Value t80906[] = {({ Obj* t80907 = object(3); copyInto(t80907, c2_40777); t80907->put(NM(909), TX(2886)); t80907->put(NM(425), ({ Obj* t80908 = object(2); copyInto(t80908, G16_40779); t80908->put(NM(2181), ({ Value t80909 = get(G16_40779, NM(2181), SITE(51444)); add(t80909, Value(G.DECK3_4958)); })); Value{t80908}; })); Value{t80907}; })}; invoke(t80905, NM(2195), SITE(51445), t80906, uint32_t(1)); }); })}; call(G.mine4_5001, undefined, t80904, uint32_t(1)); });
return a2_40782;
}
}
if (equal(id_40776, TX(3931))) {
return ({ const Value t80910[] = {({ const Value t80911 = ACTS3_40778; ({ const Value t80912[] = {({ Obj* t80913 = object(2); copyInto(t80913, c2_40777); t80913->put(NM(909), TX(2886)); Value{t80913}; })}; invoke(t80911, NM(1049), SITE(51446), t80912, uint32_t(1)); }); })}; call(G.mine4_5001, undefined, t80910, uint32_t(1)); });
}
if ((equal(id_40776, TX(3094)) || equal(id_40776, TX(4085)))) {
return ({ const Value t80914[] = {({ const Value t80915 = ACTS3_40778; const Value t80916 = element(t80915, id_40776); ({ const Value t80917[] = {({ Obj* t80918 = object(3); copyInto(t80918, c2_40777); t80918->put(NM(909), TX(2886)); t80918->put(NM(635), Value(0.6)); Value{t80918}; })}; call(t80916, t80915, t80917, uint32_t(1)); }); }), made(SHAPE(876), {Value(0.5)})}; call(G.mine4_5001, undefined, t80914, uint32_t(2)); });
}
if (equal(id_40776, TX(458))) {
{
double h4_40783 = 0.45; Value a2_40784 = ({ const Value t80919 = ACTS3_40778; ({ const Value t80920[] = {({ Obj* t80921 = object(2); copyInto(t80921, c2_40777); t80921->put(NM(425), ({ Obj* t80922 = object(2); copyInto(t80922, G16_40779); t80922->put(NM(528), add(get(G16_40779, NM(528), SITE(51447)), Value(h4_40783))); Value{t80922}; })); Value{t80921}; })}; invoke(t80919, NM(661), SITE(51448), t80920, uint32_t(1)); }); });
return ({ Obj* t80923 = object(2); copyInto(t80923, a2_40784); t80923->put(NM(53), Value(function(w5435, "at", 1, {a2_40784, Value(h4_40783)}, 2))); Value{t80923}; });
}
}
return (truthy(element(ACTS3_40778, id_40776)) ? ({ const Value t80924 = ACTS3_40778; const Value t80925 = element(t80924, id_40776); ({ const Value t80926[] = {on__40781}; call(t80925, t80924, t80926, uint32_t(1)); }); }) : null);
}
Value w5434(const Call& c) { (void)c;  return Value(f5434(c[0], c[1], c[2])); }
// function 158841
Value w5443(const Call& c) { (void)c;     Value q2_40845 = c[0]; 
return Value((num(q2_40845) * 0.8));
}
// sh3 159653
Value f5496(Value p2_41021) { 
(void)({ const Value t81814 = p2_41021; ({ const Value t81815[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4238)}; invoke(t81814, NM(126), SITE(51920), t81815, uint32_t(5)); }); });
for (Walk t81816(listed({Value(0.12), Value(1.52)})); t81816.next();) { Value a2_41022 = t81816.now();
{
(void)({ const Value t81817 = p2_41021; ({ const Value t81818[] = {listed({listed({a2_41022, Value(0.0)}), listed({a2_41022, Value((-0.14))})}), TX(1636), Value(0.016)}; invoke(t81817, NM(183), SITE(51921), t81818, uint32_t(3)); }); });
(void)({ const Value t81819 = p2_41021; ({ const Value t81820[] = {listed({listed({a2_41022, Value((-0.13))}), listed({add(a2_41022, Value(0.1)), Value(0.0)})}), TX(1636), Value(0.01)}; invoke(t81819, NM(183), SITE(51922), t81820, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5496(const Call& c) { (void)c;  return Value(f5496(c[0])); }
// function 160869
Value w5595(const Call& c) { (void)c;     Value p2_41250 = c[0]; 
return f1784(p2_41250, undefined);
}
// at 161068
Value w5634(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41382 = c.fn->held_()[0]; const bool v_41381 = truthy(c.fn->held_()[1]); const Value d_41378 = c.fn->held_()[2]; const Value G16_41380 = c.fn->held_()[3];  Value t_41386 = c[0]; 
Value y_41387 = ({ Value t82769 = listed({listed({Value(0.0), X_41382, TX(61)}), listed({Value(1.4), X_41382, (v_41381 ? TX(1110) : TX(926))}), listed({Value(4.6), X_41382, TX(988)})}); f5322(t_41386, TX(2880), t82769, made(SHAPE(183), {Value((-1.0))})); }); Value m3_41388 = ({ Value t82770 = listed({listed({Value(0.0), add(X_41382, Value(0.85)), TX(941)})}); f5322(t_41386, TX(2886), t82770, made(SHAPE(183), {Value((-1.0))})); });
(void)({ const Value t82771 = made(SHAPE(907), {Value(((less(t_41386, Value(3.0), 1) && less(t_41386, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_41386) * 4.0)))) : 0.0))}); set(m3_41388, NM(633), t82771, SITE(52458)); t82771; });
if ((equal(get(d_41378, NM(135), SITE(52459)), TX(2585)) || equal(get(d_41378, NM(135), SITE(52460)), TX(4394)))) {
return ({ Obj* t82772 = object(4); t82772->put(NM(2192), null); t82772->put(NM(2190), listed({m3_41388, y_41387})); copyInto(t82772, ({ const Value t82773[] = {d_41378, G16_41380, t_41386, Value(equal(get(d_41378, NM(135), SITE(52461)), TX(4394)))}; call(G.dead_5116, undefined, t82773, uint32_t(4)); })); t82772->put(NM(965), Value(function(w5635, "fx", 2, {d_41378, G16_41380, t_41386}, 2))); Value{t82772}; });
}
return made(SHAPE(908), {null, listed({m3_41388, y_41387}), ({ Obj* t82774 = object(4); t82774->put(NM(1279), Value((v_41381 ? 1.0 : 0.0))); t82774->put(NM(276), Value(!v_41381)); copyInto(t82774, (v_41381 ? Value(object()) : ({ const Value t82775[] = {d_41378}; call(G.lying4_5111, undefined, t82775, uint32_t(1)); }))); t82774->put(NM(2217), Value((v_41381 ? 0.0 : (0.012 * std::sin((num(t_41386) * 34.0)))))); Value{t82774}; }), listed({({ const Value t82776[] = {d_41378, G16_41380, Value(G.CHIN_5109)}; call(G.ghost_5113, undefined, t82776, uint32_t(3)); })}), listed({Value(function(w5636, "", 1, {Value(v_41381), G16_41380, t_41386}, 2))})});
}
// function 161587
Value w5762(const Call& c) { Globals& G = *now_; (void)c;   const double from3_41845 = num(c.fn->held_()[0]);  Value n4_41850 = c[0]; 
return listed({Value(((from3_41845 + 0.02) + (num(n4_41850) * G.NUT2_5149))), (less(n4_41850, Value(4.0), 0) ? TX(4499) : TX(4498))});
}
// function 164198
Value w5881(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42313 = c.fn->held_()[0]; const double x12_42314 = num(c.fn->held_()[1]); const Value G16_42306 = c.fn->held_()[2]; const Value R3_42311 = c.fn->held_()[3];  Value a2_42318 = c[0]; Value r_42319 = c[1]; 
return listed({({ const Value t84408[] = {x02_42313, Value(x12_42314), Value(((num(a2_42318) - 0.3) / 2.4))}; call(G.mix30_5229, undefined, t84408, uint32_t(3)); }), Value((num(add(get(G16_42306, NM(528), SITE(53477)), r_42319)) - num(R3_42311)))});
}
// at 164550
Value w5932(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42521 = c.fn->held_()[0]; const Value b_42522 = c.fn->held_()[1]; const double cut3_42523 = num(c.fn->held_()[2]); const Value e_42520 = c.fn->held_()[3];  Value t_42526 = c[0]; 
double j_42527 = (0.006 * std::sin((num(t_42526) * 88.0))); Value men_42528 = listed({made(SHAPE(921), {TX(2880), a2_42521, Value((-1.0)), (less(t_42526, Value(4.0), 0) ? TX(941) : TX(816)), t_42526}), made(SHAPE(921), {TX(4339), add(a2_42521, Value(1.2)), Value((-1.0)), (less(t_42526, Value(3.2), 0) ? TX(762) : TX(4364)), t_42526})});
if (!equal(b_42522, TX(2880))) {
(void)({ const Value t84825 = men_42528; ({ const Value t84826[] = {made(SHAPE(1011), {b_42522, add(a2_42521, Value(0.56)), Value((-1.0)), (less(t_42526, Value(3.4), 0) ? TX(941) : TX(816)), Value(Jmax(0.0, (num(t_42526) - 3.4))), Value(1.0)})}; invoke(t84825, NM(2), SITE(53844), t84826, uint32_t(1)); }); });
}
return made(SHAPE(1014), {made(SHAPE(1015), {Value(1.0), Value(true), Value(j_42527)}), men_42528, made(SHAPE(897), {({ const Value t84827[] = {t_42526, Value((cut3_42523 - 0.4)), Value((cut3_42523 + 1.0))}; call(G.S35_5258, undefined, t84827, uint32_t(3)); })}), Value(function(w5933, "fx", 2, {t_42526, e_42520}, 2))});
}
// at 164637
Value w5957(const Call& c) { Globals& G = *now_; (void)c;   const double B12_42627 = num(c.fn->held_()[0]); const Value G16_42622 = c.fn->held_()[1]; const double tall2_42624 = num(c.fn->held_()[2]); const Value a2_42623 = c.fn->held_()[3]; const double A3_42626 = num(c.fn->held_()[4]); const Value table10_42628 = c.fn->held_()[5]; const Value P14_42621 = c.fn->held_()[6]; const Value d_42620 = c.fn->held_()[7];  Value t_42631 = c[0]; 
Value pour_42632 = ({ const Value t84923[] = {t_42631, Value((B12_42627 + 0.4)), Value((B12_42627 + 3.4))}; call(G.on11_5259, undefined, t84923, uint32_t(3)); }); bool late3_42633 = less(t_42631, Value((B12_42627 + 3.6)), 1); Value m3_42634 = made(SHAPE(107), {TX(623), TX(3856)});
Value men_42635 = listed({made(SHAPE(1011), {TX(4339), Value((num(get(G16_42622, NM(128), SITE(53906))) - 0.3)), Value(1.0), ((Jmod(num(t_42631), 6.0) < 3.0) ? TX(974) : TX(61)), t_42631, Value(tall2_42624)}), ({ Obj* t84924 = object(7); t84924->put(NM(909), TX(2886)); t84924->put(NM(7), add(get(G16_42622, NM(128), SITE(53907)), Value(0.6))); t84924->put(NM(114), Value(1.0)); t84924->put(NM(113), ((less(t_42631, Value(2.1), 1) && less(t_42631, Value(4.6), 0)) ? TX(58) : (late3_42633 ? TX(674) : TX(941)))); t84924->put(NM(122), t_42631); t84924->put(NM(108), Value(tall2_42624)); copyInto(t84924, (late3_42633 ? m3_42634 : Value(0.0))); Value{t84924}; }), ({ Obj* t84925 = object(6); t84925->put(NM(909), TX(2880)); t84925->put(NM(7), Value((num(a2_42623) - 0.02))); t84925->put(NM(114), Value(1.0)); t84925->put(NM(113), (late3_42633 ? TX(674) : (less(t_42631, Value(A3_42626), 0) ? TX(791) : TX(762)))); t84925->put(NM(122), t_42631); copyInto(t84925, (late3_42633 ? m3_42634 : Value(0.0))); Value{t84925}; }), ({ Obj* t84926 = object(7); t84926->put(NM(909), TX(2884)); t84926->put(NM(7), add(a2_42623, Value(0.5))); t84926->put(NM(114), Value(1.0)); t84926->put(NM(113), (less(t_42631, Value(2.0), 0) ? TX(58) : (late3_42633 ? TX(674) : TX(941)))); t84926->put(NM(122), t_42631); t84926->put(NM(108), Value(1.0)); copyInto(t84926, (late3_42633 ? m3_42634 : Value(0.0))); Value{t84926}; }), made(SHAPE(921), {TX(2885), add(a2_42623, Value(1.55)), Value((-1.0)), TX(61), t_42631})});
Value o_42636 = ({ const Value t84927 = men_42635; ({ const Value t84928[] = {Value((-1.0))}; invoke(t84927, NM(53), SITE(53908), t84928, uint32_t(1)); }); });
if (truthy(pour_42632)) {
(void)f5323(o_42636, add(table10_42628, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_42633) {
(void)f5323(o_42636, add(table10_42628, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t84929 = object(4); t84929->put(NM(930), made(SHAPE(831), {Value(true)})); copyInto(t84929, (truthy(({ const Value t84930[] = {t_42631, Value(A3_42626), Value(B12_42627)}; call(G.on11_5259, undefined, t84930, uint32_t(3)); })) ? made(SHAPE(1027), {Value(1.0), Value(array())}) : made(SHAPE(1028), {men_42635}))); t84929->put(NM(179), made(SHAPE(1029), {Value(1.0), Value(1.0)})); t84929->put(NM(359), (truthy(({ const Value t84931[] = {t_42631, Value(A3_42626), Value(B12_42627)}; call(G.on11_5259, undefined, t84931, uint32_t(3)); })) ? listed({Value(function(w5958, "", 1, {P14_42621, d_42620, t_42631, Value(A3_42626)}, 2))}) : listed({Value(function(w5959, "", 1, {P14_42621, t_42631}, 2)), Value(function(w5961, "", 1, {table10_42628, t_42631, Value(B12_42627), d_42620, pour_42632, Value(late3_42633)}, 2))}))); Value{t84929}; });
}
// newRun 172838
Value f6033() { Globals& G = *now_; 
(void)f6032(undefined);
(void)({ Value t85784 = G.S36_5584; ({ const Value t85783 = ({ Value t85781; t85781 = ({ const Value t85782 = G.place8_5587; if (t85782.none()) goto L85780; get(t85782, NM(364), SITE(54706)); }); L85780: t85781; }); set(t85784, NM(1403), t85783, SITE(54707)); t85783; }); });
(void)({ const bool t85785 = false; set(G.S36_5584, NM(1722), Value(t85785), SITE(54708)); t85785; });
(void)({ Value t85788 = G.S36_5584; ({ const Value t85787 = made(SHAPE(1060), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t85786[] = {get(G.S36_5584, NM(110), SITE(54709))}; call(G.bestKey_5590, undefined, t85786, uint32_t(1)); })}); set(t85788, NM(336), t85787, SITE(54710)); t85787; }); });
(void)f6038(false);
(void)({ const Value t85789[] = {TX(2)}; call(G.say3_6976, undefined, t85789, uint32_t(1)); });
(void)f6034();
(void)({ Value t85791 = G.S36_5584; ({ const Value t85790 = Value(object()); set(t85791, NM(2340), t85790, SITE(54711)); t85790; }); });
Value k_42923 = ({ const Value t85792[] = {get(G.S36_5584, NM(110), SITE(54712))}; call(G.track2_5589, undefined, t85792, uint32_t(1)); });
(void)({ const Value t85793 = G.stand7_5567; ({ const Value t85794[] = {made(SHAPE(1061), {get(G.S36_5584, NM(110), SITE(54713)), get(k_42923, NM(1704), SITE(54714)), ({ Value t85795 = get(k_42923, NM(1704), SITE(54715)); add(t85795, get(k_42923, NM(1863), SITE(54716))); })})}; invoke(t85793, NM(1989), SITE(54717), t85794, uint32_t(1)); }); });
(void)({ const Value t85796 = G.stand7_5567; ({ const Value t85797[] = {TX(4749)}; invoke(t85796, NM(101), SITE(54718), t85797, uint32_t(1)); }); });
return undefined;
}
// free3 175195
Value f6085(Value t_43094) { Globals& G = *now_; 
if (equal(get(G.S36_5584, NM(1019), SITE(55543)), TX(2787))) {
{
(void)({ Value t86595 = G.ck_5864; ({ const Value t86594 = ({ const Value t86593 = TX(2); set(G.cs_5865, NM(2317), t86593, SITE(55544)); t86593; }); set(t86595, NM(2317), t86594, SITE(55545)); t86594; }); });
return undefined;
}
}
if (equal(get(G.S36_5584, NM(1019), SITE(55546)), TX(2201))) {
{
Value b_43095 = get(G.stage_5577, NM(2007), SITE(55547));
(void)({ Value t86599 = G.ck_5864; ({ const Value t86598 = (truthy(b_43095) ? glue({({ const Value t86596 = G.U_21; ({ const Value t86597[] = {TX(2669), element(element(b_43095, 0.0), 1.0)}; invoke(t86596, NM(77), SITE(55548), t86597, uint32_t(2)); }); }), TX(2706), element(element(b_43095, 0.0), 0.0)}) : TX(2)); set(t86599, NM(2317), t86598, SITE(55549)); t86598; }); });
(void)({ Value t86603 = G.cs_5865; ({ const Value t86602 = (truthy(b_43095) ? glue({({ const Value t86600 = G.U_21; ({ const Value t86601[] = {TX(2672), element(element(b_43095, 1.0), 1.0)}; invoke(t86600, NM(77), SITE(55550), t86601, uint32_t(2)); }); }), TX(2706), element(element(b_43095, 1.0), 0.0)}) : TX(2)); set(t86603, NM(2317), t86602, SITE(55551)); t86602; }); });
return undefined;
}
}
(void)({ Value t86608 = G.ck_5864; ({ const Value t86607 = (!looseEqual(get(G.trip2_5866, NM(939), SITE(55555)), null) ? ({ Value t86606 = ({ const Value t86604 = get(G.trip2_5866, NM(939), SITE(55552)); ({ const Value t86605[] = {Value(2.0)}; invoke(t86604, NM(174), SITE(55553), t86605, uint32_t(1)); }); }); add(t86606, glue({TX(4925), Value((less(get(G.U_21, NM(135), SITE(55554)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t86608, NM(2317), t86607, SITE(55556)); t86607; }); });
(void)({ Value t86612 = G.cs_5865; ({ const Value t86611 = (less(get(G.trip2_5866, NM(13), SITE(55560)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t86609 = G.U_21; ({ const Value t86610[] = {get(G.trip2_5866, NM(13), SITE(55557))}; invoke(t86609, NM(167), SITE(55558), t86610, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55559))}) : TX(2)); set(t86612, NM(2317), t86611, SITE(55561)); t86611; }); });
return undefined;
}
// __export 2
Value w6098(const Call& c) { Globals& G = *now_; (void)c;     Value target_43180 = c[0]; Value all6_43181 = c[1]; Value name_43182{};
for (Keys t87385(all6_43181); t87385.next();) { name_43182 = t87385.now();
(void)({ const Value t87386[] = {target_43180, name_43182, made(SHAPE(1074), {element(all6_43181, name_43182), Value(true)})}; call(G.__defProp_1, undefined, t87386, uint32_t(3)); });
}
return undefined;
}
// reach 27
Value w6115(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_186;
}
// function 1838
Value w6318(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44107 = c.fn->held_()[1]; const Value W8_44110 = c.fn->held_()[2];  const Value t89717 = listOf(c[0]); Value X_44119 = element(t89717, 0.0); Value y_44120 = element(t89717, 1.0); Value n3_44121 = element(t89717, 2.0); Value i_44122 = c[1]; 
{ double k_44123 = 0.0;
for (; (k_44123 <= 4.0); (k_44123 = (k_44123 + 1.0))) {
{
Value w_44124 = ({ const Value t89719[] = {Value(((-56.0) + (k_44123 * 28.0)))}; call(clk2_43698, undefined, t89719, uint32_t(1)); }); double c2_44125 = std::cos(num(w_44124)); double s2_44126 = std::sin(num(w_44124));
(void)({ const Value t89720 = p_44107; ({ const Value t89721[] = {((equal(i_44122, Value(1.0)) ? (k_44123 == 4.0) : (k_44123 == 0.0)) ? TX(5433) : W8_44110), Value((truthy(Jmod(k_44123, 2.0)) ? 1.0 : 2.0)), add(X_44119, Value((c2_44125 * 21.0))), add(add(y_44120, Value(8.0)), Value((s2_44126 * 21.0))), add(X_44119, Value((c2_44125 * 14.5))), add(add(y_44120, Value(8.0)), Value((s2_44126 * 14.5)))}; invoke(t89720, NM(48), SITE(58310), t89721, uint32_t(6)); }); });
}
} }
(void)({ const Value t89722 = p_44107; ({ const Value t89723[] = {n3_44121, X_44119, add(y_44120, Value(19.0)), Value(7.4), W8_44110, made(SHAPE(108), {Value(5.4)})}; invoke(t89722, NM(596), SITE(58311), t89723, uint32_t(6)); }); });
return undefined;
}
// a2 2058
Value f6336(double v_44248, Value clk2_43698) { 
return ({ const Value t90048[] = {Value(((-125.0) + ((250.0 * (v_44248 + 1.0)) / 3.0)))}; call(clk2_43698, undefined, t90048, uint32_t(1)); });
}
// max 2351
Value w6361(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 2440
Value w6368(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value p_44491 = c.fn->held_()[2]; const Value N8_44496 = c.fn->held_()[3];  const Value t90646 = listOf(c[0]); Value f3_44499 = element(t90646, 0.0); Value i_44500 = element(t90646, 1.0); Value d_44501 = element(t90646, 2.0); 
const Value t90647 = listOf(element(get(self, NM(1154), SITE(58853)), i_44500)); Value X_44502 = element(t90647, 0.0); Value y_44503 = element(t90647, 1.0); Value w_44504 = ({ const Value t90648[] = {Value((num(d_44501) * (130.0 - (80.0 * num(({ const Value t90649[] = {f3_44499, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90649, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t90648, uint32_t(1)); });
(void)({ const Value t90650 = p_44491; ({ const Value t90651[] = {N8_44496, Value(2.0), add(X_44502, Value((std::cos(num(w_44504)) * 5.0))), add(y_44503, Value((std::sin(num(w_44504)) * 5.0))), add(X_44502, Value((std::cos(num(w_44504)) * 23.0))), add(y_44503, Value((std::sin(num(w_44504)) * 23.0)))}; invoke(t90650, NM(48), SITE(58854), t90651, uint32_t(6)); }); });
return undefined;
}
// back 2954
Value w6416(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44823 = c[0]; Value S37_44824 = c[1]; Value D9_44825 = c[2]; 
Value W8_44826 = TX(5709); Value st4_44827 = made(SHAPE(1085), {Value(0.8), Value(0.14), Value(0.6)}); Value dim12_44828 = TX(5710);
(void)({ const Value t91412 = p_44823; ({ const Value t91413[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5711), TX(5158), Value(1.4)}; invoke(t91412, NM(278), SITE(59285), t91413, uint32_t(5)); }); });
(void)({ const Value t91414 = p_44823; ({ const Value t91415[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t91416 = p_44823; ({ const Value t91417[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5712), TX(5713), TX(5714)}; invoke(t91416, NM(1062), SITE(59286), t91417, uint32_t(7)); }); }), TX(5715), Value(1.0)}; invoke(t91414, NM(278), SITE(59287), t91415, uint32_t(5)); }); });
for (Walk t91418(listed({Value((-56.0)), Value(56.0)})); t91418.next();) { Value X_44829 = t91418.now();
(void)({ const Value t91419 = p_44823; ({ const Value t91420[] = {X_44829, Value((-6.0)), Value(61.0), TX(376)}; invoke(t91419, NM(231), SITE(59288), t91420, uint32_t(4)); }); });
}
for (Walk t91421(get(self, NM(1154), SITE(59289))); t91421.next();) { const Value t91422 = listOf(t91421.now()); Value X_44830 = element(t91422, 0.0); Value y_44831 = element(t91422, 1.0);
(void)({ const Value t91423 = p_44823; ({ const Value t91424[] = {X_44830, y_44831, Value(27.0), TX(376)}; invoke(t91423, NM(231), SITE(59290), t91424, uint32_t(4)); }); });
}
(void)({ const Value t91425 = p_44823; ({ const Value t91426[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5716), TX(5717), Value(0.8)}; invoke(t91425, NM(82), SITE(59291), t91426, uint32_t(8)); }); });
for (Walk t91427(listed({Value((-1.0)), Value(1.0)})); t91427.next();) { Value s2_44832 = t91427.now();
{
(void)({ const Value t91428 = p_44823; ({ const Value t91429[] = {Value(((num(s2_44832) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5718), TX(5719), Value(0.8)}; invoke(t91428, NM(82), SITE(59292), t91429, uint32_t(8)); }); });
(void)({ const Value t91430 = p_44823; ({ const Value t91431[] = {listed({Value((num(s2_44832) * 22.0)), Value((-66.0)), Value((num(s2_44832) * 14.0)), Value((-72.0)), Value((num(s2_44832) * 14.0)), Value((-69.0)), Value((num(s2_44832) * 7.0)), Value((-69.0)), Value((num(s2_44832) * 7.0)), Value((-63.0)), Value((num(s2_44832) * 14.0)), Value((-63.0)), Value((num(s2_44832) * 14.0)), Value((-60.0))}), Value(0.0), TX(5715)}; invoke(t91430, NM(278), SITE(59293), t91431, uint32_t(3)); }); });
}
}
(void)({ const Value t91432[] = {p_44823, Value((-56.0)), Value((-6.0)), Value(57.0), f6258(D9_44825, TOP13_43720, bodyOf3_43710), made(SHAPE(1134), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t91433 = object(2); copyInto(t91433, st4_44827); t91433->put(NM(4), Value(0.7)); Value{t91433}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_43728, undefined, t91432, uint32_t(6)); });
(void)({ const Value t91434 = p_44823; ({ const Value t91435[] = {get(U2_43709, NM(115), SITE(59294)), Value((-56.0)), Value((-24.0)), Value(6.6), W8_44826}; invoke(t91434, NM(596), SITE(59295), t91435, uint32_t(5)); }); });
(void)({ const Value t91436 = p_44823; ({ const Value t91437[] = {S37_44824, Value(57.0), made(SHAPE(1114), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44826, W8_44826, W8_44826})})}; invoke(t91436, NM(2509), SITE(59296), t91437, uint32_t(3)); }); });
{ Value r_44833 = get(S37_44824, NM(1097), SITE(59297));
for (; ({ Value t91439 = r_44833; less(t91439, get(S37_44824, NM(288), SITE(59298)), 2); }); (void)(r_44833 = add(r_44833, Value(100.0)))) {
{
Value a2_44834 = ({ const Value t91440 = p_44823; ({ const Value t91441[] = {S37_44824, r_44833}; invoke(t91440, NM(1385), SITE(59299), t91441, uint32_t(2)); }); }); double c2_44835 = std::cos(num(a2_44834)); double s2_44836 = std::sin(num(a2_44834));
(void)({ const Value t91442 = p_44823; ({ const Value t91443[] = {TX(5720), Value(2.0), Value((56.0 + (c2_44835 * 57.0))), Value(((-6.0) + (s2_44836 * 57.0))), Value((56.0 + (c2_44835 * 49.0))), Value(((-6.0) + (s2_44836 * 49.0)))}; invoke(t91442, NM(48), SITE(59300), t91443, uint32_t(6)); }); });
}
} }
(void)({ const Value t91444 = p_44823; ({ const Value t91445[] = {S37_44824, Value(40.0), Value(9.0), W8_44826, made(SHAPE(1125), {st4_44827})}; invoke(t91444, NM(2510), SITE(59301), t91445, uint32_t(5)); }); });
(void)({ const Value t91446 = p_44823; ({ const Value t91447[] = {add(TX(5224), get(S37_44824, NM(2511), SITE(59302))), Value(56.0), Value((-24.0)), Value(6.4), W8_44826, made(SHAPE(1115), {Value(48.0)})}; invoke(t91446, NM(596), SITE(59303), t91447, uint32_t(6)); }); });
for (Walk t91448(listed({Value((-56.0)), Value(56.0)})); t91448.next();) { Value X_44837 = t91448.now();
(void)({ const Value t91449 = p_44823; ({ const Value t91450[] = {Value((num(X_44837) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5721), TX(5180), Value(0.9)}; invoke(t91449, NM(269), SITE(59304), t91450, uint32_t(8)); }); });
}
(void)({ const Value t91451 = get(self, NM(1154), SITE(59305)); ({ const Value t91452[] = {Value(function(w6417, "", 2, {clk2_43698, p_44823, W8_44826, dim12_44828}, 2))}; invoke(t91451, NM(21), SITE(59306), t91452, uint32_t(1)); }); });
return undefined;
}
// function 3806
Value w6444(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_45008 = c.fn->held_()[0];  Value k_45009 = c[0]; 
return Value((equal(get(element(G.KITS_92, k_45009), NM(929), SITE(59533)), place9_45008) || equal(get(element(G.KITS_92, k_45009), NM(1379), SITE(59534)), place9_45008)));
}
// hear 3907
Value w6459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45079 = c[0]; Value px3_45080 = c[1]; Value py2_45081 = c[2]; 
Value q2_45082 = get(self, NM(517), SITE(59576));
if (truthy(({ const Value t91914 = ({ const Value t91911 = q2_45082; !truthy(t91911) ? t91911 : Value(!equal(s2_45079, TX(2))); }); !truthy(t91914) ? t91914 : Value(({ double t91913 = ({ double t91912 = (num(px3_45080) - num(get(q2_45082, NM(7), SITE(59577)))); Jhypot(t91912, (num(py2_45081) - num(get(q2_45082, NM(8), SITE(59578))))); }); less(Value(t91913), get(q2_45082, NM(126), SITE(59579)), 0); })); }))) {
{
if (({ Value t91915 = Value(toStr(s2_45079)); equal(t91915, get(q2_45082, NM(899), SITE(59580))); })) {
(void)({ const double t91916 = 1.0; set(q2_45082, NM(2528), Value(t91916), SITE(59581)); t91916; });
}
if (({ Value t91917 = Value(toStr(s2_45079)); equal(t91917, get(q2_45082, NM(35), SITE(59582))); })) {
(void)({ const double t91918 = 1.0; set(q2_45082, NM(2529), Value(t91918), SITE(59583)); t91918; });
}
}
}
return undefined;
}
// sign 3941
Value w6462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45100 = c[0]; Value px3_45101 = c[1]; Value py2_45102 = c[2]; Value h4_45103 = c[3]; Value c2_45104 = c[4]; 
if (truthy(({ const Value t91962 = self; ({ const Value t91963[] = {px3_45101, py2_45102}; invoke(t91962, NM(928), SITE(59624), t91963, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45105 = get(self, NM(7), SITE(59625)); double w_45106 = ({ double t91964 = (num(h4_45103) * 0.1); Jmax(t91964, (0.9 / num(get(self, NM(135), SITE(59626))))); });
(void)({ const Value t91966 = ({ const Value t91965 = TX(82); set(x_45105, NM(156), t91965, SITE(59627)); t91965; }); set(x_45105, NM(157), t91966, SITE(59628)); t91966; });
(void)({ const Value t91967 = c2_45104; set(x_45105, NM(158), t91967, SITE(59629)); t91967; });
(void)({ const double t91968 = w_45106; set(x_45105, NM(162), Value(t91968), SITE(59630)); t91968; });
(void)({ const Value t91969 = G.icons_107; const Value t91970 = element(t91969, k_45100); ({ const Value t91971[] = {self, px3_45101, py2_45102, h4_45103, c2_45104, Value(w_45106)}; call(t91970, t91969, t91971, uint32_t(6)); }); });
(void)({ const Value t91972 = TX(666); set(x_45105, NM(157), t91972, SITE(59631)); t91972; });
(void)({ const Value t91973 = TX(1342); set(x_45105, NM(156), t91973, SITE(59632)); t91973; });
return undefined;
}
// path 4156
Value w6481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45268 = c[0]; Value t92230 = c[1]; if (t92230.undef()) t92230 = Value(0.0); Value r_45269 = t92230; 
Value x_45270 = get(self, NM(7), SITE(59801)); double n3_45271 = (num(lengthOf(q2_45268, SITE(59802))) / 2.0);
(void)({ const Value t92231 = x_45270; invoke(t92231, NM(159), SITE(59803), nullptr, uint32_t(0)); });
if (!truthy(r_45269)) {
{
{ double i_45272 = 0.0;
for (; (i_45272 < n3_45271); (i_45272 = (i_45272 + 1.0))) {
(void)({ const Value t92233 = x_45270; ({ const Value t92234[] = {element(q2_45268, (i_45272 * 2.0)), element(q2_45268, ((i_45272 * 2.0) + 1.0))}; invoke(t92233, NM(165), SITE(59804), t92234, uint32_t(2)); }); });
} }
(void)({ const Value t92235 = x_45270; invoke(t92235, NM(164), SITE(59805), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t92236 = x_45270; ({ const Value t92237[] = {Value((num(({ Value t92238 = element(q2_45268, 0.0); add(t92238, element(q2_45268, ((n3_45271 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t92239 = element(q2_45268, 1.0); add(t92239, element(q2_45268, ((n3_45271 * 2.0) - 1.0))); })) / 2.0))}; invoke(t92236, NM(166), SITE(59806), t92237, uint32_t(2)); }); });
{ double i_45273 = 0.0;
for (; (i_45273 < n3_45271); (i_45273 = (i_45273 + 1.0))) {
{
double j_45274 = Jmod((i_45273 + 1.0), n3_45271);
(void)({ const Value t92241 = x_45270; ({ const Value t92242[] = {element(q2_45268, (i_45273 * 2.0)), element(q2_45268, ((i_45273 * 2.0) + 1.0)), Value((num(({ Value t92243 = element(q2_45268, (i_45273 * 2.0)); add(t92243, element(q2_45268, (j_45274 * 2.0))); })) / 2.0)), Value((num(({ Value t92244 = element(q2_45268, ((i_45273 * 2.0) + 1.0)); add(t92244, element(q2_45268, ((j_45274 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t92245 = global(NM(154), SITE(59807)); ({ const Value t92246[] = {r_45269}; invoke(t92245, NM(1467), SITE(59808), t92246, uint32_t(1)); }); })) ? element(r_45269, i_45273) : r_45269)}; invoke(t92241, NM(2531), SITE(59809), t92242, uint32_t(5)); }); });
}
} }
(void)({ const Value t92247 = x_45270; invoke(t92247, NM(164), SITE(59810), nullptr, uint32_t(0)); });
return undefined;
}
// live 4529
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value p_45556 = c[0]; Value S37_45557 = c[1]; Value D9_45558 = c[2]; Value v_45559 = c[3]; 
(void)({ const Value t92746 = p_45556; ({ const Value t92747[] = {Value(0.0), Value(0.0), ({ const Value t92748 = p_45556; ({ const Value t92749[] = {S37_45557, get(v_45559, NM(0), SITE(60157))}; invoke(t92748, NM(1385), SITE(60158), t92749, uint32_t(2)); }); }), TX(5178), Value(88.0), Value(6.0), TX(5789), Value(16.0)}; invoke(t92746, NM(552), SITE(60159), t92747, uint32_t(8)); }); });
(void)({ const Value t92750 = p_45556; ({ const Value t92751[] = {Value(0.0), Value(0.0), Value(9.0), TX(5790)}; invoke(t92750, NM(231), SITE(60160), t92751, uint32_t(4)); }); });
(void)({ const Value t92752 = p_45556; ({ const Value t92753[] = {get(v_45559, NM(35), SITE(60161)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t92754 = v_45559; ({ const Value t92755[] = {TX(1568), TX(5787)}; invoke(t92754, NM(239), SITE(60162), t92755, uint32_t(2)); }); }), G.DIN_129}; invoke(t92752, NM(2508), SITE(60163), t92753, uint32_t(6)); }); });
(void)({ const Value t92756[] = {p_45556, get(v_45559, NM(899), SITE(60164)), Value(0.0), Value(72.0), Value(24.0), TX(1568), Value(54.0)}; call(G.num2_135, undefined, t92756, uint32_t(7)); });
(void)({ const Value t92757 = p_45556; ({ const Value t92758[] = {get(v_45559, NM(2517), SITE(60165)), Value(0.0), Value(90.0), Value(8.0), TX(5788)}; invoke(t92757, NM(37), SITE(60166), t92758, uint32_t(5)); }); });
return undefined;
}
// live 5233
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value p_45836 = c[0]; Value S37_45837 = c[1]; Value D9_45838 = c[2]; Value v_45839 = c[3]; 
(void)({ const Value t93876 = p_45836; ({ const Value t93877[] = {get(v_45839, NM(35), SITE(60849)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t93878 = v_45839; ({ const Value t93879[] = {TX(5656), TX(6021)}; invoke(t93878, NM(239), SITE(60850), t93879, uint32_t(2)); }); }), ({ Obj* t93880 = object(2); copyInto(t93880, G.SANS_128); t93880->put(NM(2461), Value(17.0)); Value{t93880}; })}; invoke(t93876, NM(2508), SITE(60851), t93877, uint32_t(6)); }); });
(void)({ const Value t93881 = p_45836; ({ const Value t93882[] = {get(v_45839, NM(899), SITE(60852)), Value((-21.0)), Value(49.8), Value(11.5), TX(5656), ({ Obj* t93883 = object(2); copyInto(t93883, G.SANS_128); t93883->put(NM(2461), Value(34.0)); Value{t93883}; })}; invoke(t93881, NM(2508), SITE(60853), t93882, uint32_t(6)); }); });
(void)({ const Value t93884 = p_45836; ({ const Value t93885[] = {get(v_45839, NM(2517), SITE(60854)), Value((-21.0)), Value(60.0), Value(6.0), TX(6019), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93884, NM(37), SITE(60855), t93885, uint32_t(6)); }); });
(void)({ const Value t93886 = p_45836; ({ const Value t93887[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93888[] = {get(v_45839, NM(122), SITE(60856))}; call(G.oilP_116, undefined, t93888, uint32_t(1)); }), TX(5348)}; invoke(t93886, NM(2514), SITE(60857), t93887, uint32_t(7)); }); });
(void)({ const Value t93889 = p_45836; ({ const Value t93890[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93891[] = {get(v_45839, NM(122), SITE(60858))}; call(G.water_118, undefined, t93891, uint32_t(1)); }), TX(5348)}; invoke(t93889, NM(2514), SITE(60859), t93890, uint32_t(7)); }); });
(void)({ const Value t93892 = p_45836; ({ const Value t93893[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93894[] = {get(v_45839, NM(122), SITE(60860)), D9_45838}; call(G.fuel_119, undefined, t93894, uint32_t(2)); }), TX(5348)}; invoke(t93892, NM(2514), SITE(60861), t93893, uint32_t(7)); }); });
(void)({ const Value t93895 = p_45836; ({ const Value t93896[] = {Value((-36.0)), Value(0.0), ({ const Value t93897 = p_45836; ({ const Value t93898[] = {S37_45837, get(v_45839, NM(0), SITE(60862))}; invoke(t93897, NM(1385), SITE(60863), t93898, uint32_t(2)); }); }), TX(5207), Value(66.0), Value(5.4), TX(6022), Value(16.0)}; invoke(t93895, NM(552), SITE(60864), t93896, uint32_t(8)); }); });
(void)({ const Value t93899 = p_45836; ({ const Value t93900[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5684)}; invoke(t93899, NM(231), SITE(60865), t93900, uint32_t(4)); }); });
(void)({ const Value t93901 = p_45836; ({ const Value t93902[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5527)}; invoke(t93901, NM(47), SITE(60866), t93902, uint32_t(5)); }); });
return undefined;
}
// function 7424
Value w6821(const Call& c) { (void)c;     Value c2_46886 = c[0]; 
return element(c2_46886, 1.0);
}
// write 7707
Value w6864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47051 = c[0]; Value s2_47052 = c[1]; Value x_47053 = c[2]; Value y_47054 = c[3]; Value h4_47055 = c[4]; Value col_47056 = c[5]; Value st4_47057 = c[6]; 
if (({ double t97003 = (num(h4_47055) * num(get(p_47051, NM(2552), SITE(63394)))); (t97003 < (G.LEAST2_159 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t97004 = regex(TX(6403), ""); ({ const Value t97005[] = {s2_47052}; invoke(t97004, NM(210), SITE(63395), t97005, uint32_t(1)); }); }))) {
(void)({ const Value t97006 = p_47051; ({ const Value t97007[] = {s2_47052, x_47053, y_47054, h4_47055, col_47056, st4_47057}; invoke(t97006, NM(2508), SITE(63396), t97007, uint32_t(6)); }); });
} else {
(void)({ const Value t97008 = p_47051; ({ const Value t97009[] = {s2_47052, x_47053, y_47054, h4_47055, col_47056}; invoke(t97008, NM(2554), SITE(63397), t97009, uint32_t(5)); }); });
}
(void)({ const Value t97010 = get(self, NM(1199), SITE(63398)); ({ const Value t97011[] = {listed({get(self, NM(53), SITE(63399)), s2_47052, x_47053, y_47054, Value((num(h4_47055) * num(get(p_47051, NM(2552), SITE(63400)))))})}; invoke(t97010, NM(2), SITE(63401), t97011, uint32_t(1)); }); });
return Value(true);
}
// constructor 8696
Value w6988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98288 = null; set(self, NM(135), t98288, SITE(64541)); t98288; });
(void)({ const Value t98289 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(633), t98289, SITE(64542)); t98289; });
(void)({ const Value t98290 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(799), t98290, SITE(64543)); t98290; });
(void)({ const Value t98291 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(171), t98291, SITE(64544)); t98291; });
(void)({ const Value t98292 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(172), t98292, SITE(64545)); t98292; });
(void)({ const Value t98293 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(601), t98293, SITE(64546)); t98293; });
(void)({ const Value t98294 = Value(array()); set(self, NM(183), t98294, SITE(64547)); t98294; });
(void)({ const Value t98295 = self; invoke(t98295, NM(2644), SITE(64548), nullptr, uint32_t(0)); });
return self;
}
// pace 8833
Value w6995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_47607 = c[0]; Value dt_47608 = c[1]; 
Value v_47609 = ((less(dt_47608, Value(0.0), 1) && !looseEqual(get(self, NM(2650), SITE(64739)), null)) ? ({ const Value t98512[] = {Value(((num(pos_47607) - num(get(self, NM(2650), SITE(64738)))) / num(dt_47608))), Value((-20.0)), Value(160.0)}; call(G.clamp4_222, undefined, t98512, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t98513 = pos_47607; set(self, NM(2650), t98513, SITE(64740)); t98513; });
(void)({ const Value t98518 = ({ Value t98517 = ({ const Value t98514 = get(self, NM(2046), SITE(64741)); truthy(t98514) ? t98514 : Value(0.0); }); add(t98517, Value(({ double t98516 = (num(v_47609) - num(({ const Value t98515 = get(self, NM(2046), SITE(64742)); truthy(t98515) ? t98515 : Value(0.0); }))); (t98516 * (1.0 - std::exp(((-num(dt_47608)) * 12.0)))); }))); }); set(self, NM(2046), t98518, SITE(64743)); t98518; });
return get(self, NM(2046), SITE(64744));
}
// grown 10242
Value w7080(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48134 = c[0]; Value x_48135 = c[1]; Value y_48136 = c[2]; Value T4_48137 = c[3]; Value l_48138 = c[4]; 
if (!truthy(G.plant_388)) {
return undefined;
}
double w_48139 = 0.12;
for (Walk t99310(l_48138); t99310.next();) { Value p_48140 = t99310.now();
{
double e_48141 = std::fabs(num(element(p_48140, 0.0)));
if ((e_48141 > w_48139)) {
(void)(w_48139 = e_48141);
}
}
}
(void)({ const Value t99311[] = {c2_48134, Value((num(x_48135) - (w_48139 * num(T4_48137)))), Value((num(y_48136) - num(T4_48137))), add(x_48135, Value((w_48139 * num(T4_48137)))), add(y_48136, Value((0.02 * num(T4_48137))))}; call(G.plant_388, undefined, t99311, uint32_t(5)); });
return undefined;
}
// function 12797
Value w7251(const Call& c) { (void)c;   const Value l_49020 = c.fn->held_()[0]; const Value T4_49021 = c.fn->held_()[1];  Value p_49026 = c[0]; 
return listed({listed({Value(f7250(p_49026, l_49020, T4_49021)), Value((-0.2))}), listed({Value(f7250(p_49026, l_49020, T4_49021)), Value(1.05)})});
}
// wet 12822
Value w7258(const Call& c) { (void)c;     Value K_49046 = c[0]; 
return ({ const Value t101374 = get(({ Value t101372 = get(K_49046, NM(372), SITE(66772)); element(t101372, get(K_49046, NM(373), SITE(66773))); }), NM(421), SITE(66774)); truthy(t101374) ? t101374 : get(({ Value t101373 = get(K_49046, NM(372), SITE(66775)); element(t101373, get(K_49046, NM(375), SITE(66776))); }), NM(421), SITE(66777)); });
}
// function 13705
Value w7321(const Call& c) { (void)c;   const Value T4_49462 = c.fn->held_()[0]; const Value K_49460 = c.fn->held_()[1]; const Value i_49461 = c.fn->held_()[2]; const Value P14_49463 = c.fn->held_()[3];  Value q2_49490 = c[0]; 
return Value(({ double t102563 = (f7317(element(q2_49490, 0.0), K_49460, i_49461, P14_49463) + 4.0); Jmax(t102563, ({ Value t102562 = element(q2_49490, 1.0); (num(t102562) - ({ double t102561 = (24.0 + (74.0 * num(({ const Value t102559 = T4_49462; ({ const Value t102560[] = {Value(9.0), Value(Jround(num(element(q2_49490, 0.0))))}; invoke(t102559, NM(126), SITE(67570), t102560, uint32_t(2)); }); })))); (t102561 * num(get(K_49460, NM(332), SITE(67571)))); })); })); }));
}
// function 13747
Value w7328(const Call& c) { (void)c;   const Value z_49520 = c.fn->held_()[0]; const double z2_49522 = num(c.fn->held_()[1]); const Value i_49515 = c.fn->held_()[2]; const double up6_49521 = num(c.fn->held_()[3]); const Value K_49514 = c.fn->held_()[4]; const double w_49523 = num(c.fn->held_()[5]);  Value e_49529 = c[0]; 
return f7327((num(e_49529) / 12.0), z_49520, z2_49522, i_49515, up6_49521, K_49514, w_49523);
}
// function 13820
Value w7341(const Call& c) { (void)c;   const Value foot8_49572 = c.fn->held_()[0]; const double h4_49568 = num(c.fn->held_()[1]); const Value i_49559 = c.fn->held_()[2]; const Value K_49558 = c.fn->held_()[3]; const double w_49569 = num(c.fn->held_()[4]);  Value a2_49592 = c[0]; 
return Value(({ double t102843 = f7335(a2_49592, h4_49568, i_49559); Jmax(t102843, f7337(a2_49592, i_49559, K_49558, w_49569)); }));
}
// tallship 15547
Value w7425(const Call& c) { Globals& G = *now_; (void)c;     Value K_50302 = c[0]; Value i_50303 = c[1]; Value T4_50304 = c[2]; 
Value R3_50305 = ({ const Value t105073[] = {K_50302}; call(G.river2_571, undefined, t105073, uint32_t(1)); }); Value y_50306 = (truthy(R3_50305) ? ({ const Value t105074 = K_50302; ({ const Value t105075[] = {get(R3_50305, NM(422), SITE(69373)), get(i_50303, NM(108), SITE(69374))}; invoke(t105074, NM(297), SITE(69375), t105075, uint32_t(2)); }); }) : get(T4_50304, NM(8), SITE(69376))); Value P14_50307 = ({ Value t105079 = ({ Obj* t105076 = object(2); copyInto(t105076, T4_50304); t105076->put(NM(8), y_50306); Value{t105076}; }); f126(K_50302, t105079, made(SHAPE(183), {Value((less(({ const Value t105077 = T4_50304; ({ const Value t105078[] = {Value(1.0)}; invoke(t105077, NM(126), SITE(69377), t105078, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_50308 = (3.0 + (less(({ const Value t105080 = T4_50304; ({ const Value t105081[] = {Value(2.0)}; invoke(t105080, NM(126), SITE(69378), t105081, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__50309 = 46.0; Value q2_50310 = (less(({ const Value t105082 = T4_50304; ({ const Value t105083[] = {Value(3.0)}; invoke(t105082, NM(126), SITE(69379), t105083, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t105084 = P14_50307; ({ const Value t105085[] = {listed({listed({Value((-L__50309)), Value(5.6)}), listed({Value(((-L__50309) + 4.0)), Value(0.0)}), listed({Value((L__50309 - 7.0)), Value(0.0)}), listed({Value((L__50309 + 1.0)), Value(6.0)}), listed({Value((L__50309 + 1.0)), Value(7.0)}), listed({Value((-L__50309)), Value(6.6)})}), q2_50310}; invoke(t105084, NM(245), SITE(69380), t105085, uint32_t(2)); }); });
(void)({ const Value t105086 = P14_50307; ({ const Value t105087[] = {listed({listed({Value(((-L__50309) + 3.4)), Value(1.4)}), listed({Value(((-L__50309) + 4.0)), Value(0.0)}), listed({Value((L__50309 - 7.0)), Value(0.0)}), listed({Value((L__50309 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t105086, NM(245), SITE(69381), t105087, uint32_t(3)); }); });
(void)({ const Value t105088 = P14_50307; ({ const Value t105089[] = {listed({listed({listed({Value(L__50309), Value(6.6)}), listed({Value((L__50309 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_50304, NM(235), SITE(69382))))))}; invoke(t105088, NM(246), SITE(69383), t105089, uint32_t(3)); }); });
Value l_50311 = Value(array()); Value y__50312 = Value(array());
{ double e_50313 = 0.0;
for (; (e_50313 < n3_50308); (e_50313 = (e_50313 + 1.0))) {
{
double a2_50314 = ((L__50309 - 22.0) - ({ double t105092 = (e_50313 * ((L__50309 * 2.0) - 32.0)); (t105092 / ({ const double t105091 = (n3_50308 - 1.0); truthy(t105091) ? t105091 : 1.0; })); })); double h4_50315 = (44.0 - (5.0 * double((e_50313 == (n3_50308 - 1.0)))));
(void)({ const Value t105093 = l_50311; ({ const Value t105094[] = {listed({listed({Value(a2_50314), Value(6.0)}), listed({Value(a2_50314), Value(h4_50315)})})}; invoke(t105093, NM(2), SITE(69384), t105094, uint32_t(1)); }); });
if (((e_50313 < (n3_50308 - 1.0)) || (n3_50308 == 3.0))) {
for (Walk t105095(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t105095.next();) { Value b_50316 = t105095.now();
(void)({ const Value t105096 = y__50312; ({ const Value t105097[] = {listed({listed({Value(((a2_50314 - 10.0) + (num(b_50316) * 0.17))), b_50316}), listed({Value(((a2_50314 + 10.0) - (num(b_50316) * 0.17))), b_50316})})}; invoke(t105096, NM(2), SITE(69385), t105097, uint32_t(1)); }); });
}
}
(void)({ const Value t105098 = P14_50307; ({ const Value t105099[] = {listed({listed({listed({Value(a2_50314), Value(h4_50315)}), listed({Value((a2_50314 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_50314), Value(h4_50315)}), listed({Value((a2_50314 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_50314), Value((h4_50315 - 14.0))}), listed({Value((a2_50314 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_50314), Value((h4_50315 - 14.0))}), listed({Value((a2_50314 - 8.0)), Value(7.0)})})}), get(P14_50307, NM(239), SITE(69386)), Value(0.55)}; invoke(t105098, NM(246), SITE(69387), t105099, uint32_t(3)); }); });
}
} }
(void)({ const Value t105100 = P14_50307; ({ const Value t105101[] = {l_50311, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_50304, NM(235), SITE(69388))))))}; invoke(t105100, NM(246), SITE(69389), t105101, uint32_t(3)); }); });
(void)({ const Value t105102 = P14_50307; ({ const Value t105103[] = {y__50312, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_50304, NM(235), SITE(69390))))))}; invoke(t105102, NM(246), SITE(69391), t105103, uint32_t(3)); }); });
(void)({ const Value t105104 = P14_50307; ({ const Value t105105[] = {Value(((-L__50309) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105104, NM(82), SITE(69392), t105105, uint32_t(5)); }); });
(void)({ const Value t105106 = P14_50307; ({ const Value t105107[] = {Value(((-L__50309) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_50303, NM(106), SITE(69393)), made(SHAPE(427), {Value(1.0)})}; invoke(t105106, NM(254), SITE(69394), t105107, uint32_t(10)); }); });
{ double e_50317 = 0.0;
for (; (e_50317 <= 22.0); (e_50317 = (e_50317 + 1.0))) {
{
double u_50318 = (e_50317 / 22.0);
(void)({ const Value t105109 = P14_50307; ({ const Value t105110[] = {({ const Value t105111[] = {Value((-L__50309)), Value((L__50309 + 15.0)), Value(u_50318)}; call(G.mix3_223, undefined, t105111, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_50318 - 0.5)))) + (3.0 * std::sin((e_50317 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t105112 = T4_50304; ({ const Value t105113[] = {Value(4.0)}; invoke(t105112, NM(126), SITE(69395), t105113, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t105109, NM(257), SITE(69396), t105110, uint32_t(5)); }); });
}
} }
(void)({ const Value t105114[] = {K_50302, P14_50307, Value((-L__50309)), Value(L__50309), Value(2.0)}; call(G.mirror_405, undefined, t105114, uint32_t(5)); });
return undefined;
}
// r 17263
Value w7557(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_51236 = c.fn->held_()[0];  Value n3_51239 = c[0]; 
return ({ const Value t107647[] = {Value(double(i32((num(h4_51236) * 999.0)) | i32(0.0))), n3_51239}; call(G.hash_226, undefined, t107647, uint32_t(2)); });
}
// snowless 17337
Value w7571(const Call& c) { (void)c;     Value e_51289 = c[0]; 
return Value(less(get(e_51289, NM(332), SITE(70988)), Value(0.3), 0));
}
// altaz 19680
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value ha_51865 = c[0]; Value dec_51866 = c[1]; Value lat2_51867 = c[2]; 
double s2_51868 = ((std::sin(num(lat2_51867)) * std::sin(num(dec_51866))) + ((std::cos(num(lat2_51867)) * std::cos(num(dec_51866))) * std::cos(num(ha_51865)))); double el2_51869 = std::asin(num(({ const Value t109170[] = {Value(s2_51868), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t109170, uint32_t(3)); })));
return made(SHAPE(1310), {Value(el2_51869), Value(std::atan2(((-std::cos(num(dec_51866))) * std::sin(num(ha_51865))), ((std::sin(num(dec_51866)) * std::cos(num(lat2_51867))) - ((std::cos(num(dec_51866)) * std::sin(num(lat2_51867))) * std::cos(num(ha_51865))))))});
}
// function 21001
Value w7762(const Call& c) { (void)c;   const Value s2_52075 = c.fn->held_()[0];  Value a2_52081 = c[0]; Value b_52082 = c[1]; 
return Value(({ double t109691 = std::fabs((num(get(a2_52081, NM(77), SITE(72310))) - num(s2_52075))); (t109691 - std::fabs((num(get(b_52082, NM(77), SITE(72311))) - num(s2_52075)))); }));
}
// function 21442
Value w7793(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_52195 = c.fn->held_()[0]; const Value e_52194 = c.fn->held_()[1]; const Value S37_52193 = c.fn->held_()[2];  Value o_52219 = c[0]; 
(void)({ const Value t110079 = self; ({ const Value t110080[] = {o_52219, k0_52195, e_52194, S37_52193}; invoke(t110079, NM(1443), SITE(72712), t110080, uint32_t(4)); }); });
(void)({ const Value t110081 = TX(6664); set(o_52219, NM(1194), t110081, SITE(72713)); t110081; });
(void)({ const bool t110082 = true; set(o_52219, NM(2700), Value(t110082), SITE(72714)); t110082; });
return undefined;
}
// tail 21672
Value w7829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_52342 = c[0]; Value half5_52343 = c[1]; Value rel_52344 = c[2]; 
return Value((num(add(add(gap3_52342, Value((2.0 * num(half5_52343)))), Value(3.0))) / Jmax(1.0, num(rel_52344))));
}
// roomy 21789
Value w7835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52409 = c[0]; Value b_52410 = c[1]; 
Value E2_52411 = get(get(self, NM(830), SITE(73275)), NM(289), SITE(73276));
if (truthy(E2_52411)) {
{
{ Value x_52412 = a2_52409;
for (; less(x_52412, b_52410, 0); (void)(x_52412 = add(x_52412, Value(20.0)))) {
if ((less(({ const Value t110577 = E2_52411; ({ const Value t110578[] = {x_52412, Value(1.0)}; invoke(t110577, NM(1291), SITE(73277), t110578, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t110579 = E2_52411; ({ const Value t110580[] = {x_52412, Value((-1.0))}; invoke(t110579, NM(1291), SITE(73278), t110580, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// stage 21802
Value w7838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52415 = c[0]; Value v_52416 = c[1]; Value st4_52417 = c[2]; Value hit2_52418 = c[3]; Value tail3_52419 = c[4]; Value three_52420 = c[5]; 
if (truthy(({ const Value t110589 = self; ({ const Value t110590[] = {s2_52415}; invoke(t110589, NM(1594), SITE(73288), t110590, uint32_t(1)); }); }))) {
return Value(false);
}
Value T4_52421 = get(self, NM(830), SITE(73289)); Value l_52422 = get(T4_52421, NM(183), SITE(73290)); Value P14_52423 = ({ const Value t110591 = get(T4_52421, NM(80), SITE(73291)); ({ const Value t110592[] = {add(s2_52415, Value(200.0))}; invoke(t110591, NM(53), SITE(73292), t110592, uint32_t(1)); }); }); double top2_52424 = (truthy(get(P14_52423, NM(468), SITE(73296))) ? ({ double t110593 = (num(get(P14_52423, NM(468), SITE(73293))) / 3.6); (t110593 * num(element(get(get(T4_52421, NM(830), SITE(73294)), NM(479), SITE(73295)), 0.0))); }) : 99.0); double u_52425 = Jmin(top2_52424, ({ Value t110597 = ({ const Value t110594 = T4_52421; ({ const Value t110595[] = {P14_52423}; invoke(t110594, NM(1944), SITE(73297), t110595, uint32_t(1)); }); }); (num(t110597) * (0.9 + (0.15 * num(({ const Value t110596 = self; invoke(t110596, NM(1269), SITE(73298), nullptr, uint32_t(0)); }))))); })); double at14_52426 = ({ double t110598 = (num(tail3_52419) * (truthy(three_52420) ? 0.55 : 1.0)); (t110598 + (truthy(three_52420) ? 0.0 : 0.7)); }); double tm_52427 = Jmax(at14_52426, ({ double t110599 = (G.FAR_777 + 6.0); (t110599 / num(add(v_52416, Value(u_52425)))); }));
if (truthy(({ const bool t110602 = less(Value(tm_52427), add(tail3_52419, Value((truthy(three_52420) ? (-0.4) : 1.1))), 1); t110602 ? Value(t110602) : ({ const Value t110600 = l_52422; ({ const Value t110601[] = {Value(function(w7839, "", 1, {s2_52415, v_52416}, 2))}; invoke(t110600, NM(55), SITE(73299), t110601, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_52428 = add(add(s2_52415, Value((tm_52427 * num(add(v_52416, Value(u_52425)))))), Value(5.0));
if (!truthy(({ const Value t110603 = self; ({ const Value t110604[] = {s2_52415, add(x_52428, Value(60.0)), get(P14_52423, NM(468), SITE(73300))}; invoke(t110603, NM(1545), SITE(73301), t110604, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t110611 = !truthy(({ const Value t110605 = self; ({ const Value t110606[] = {s2_52415, add(x_52428, Value(60.0))}; invoke(t110605, NM(2741), SITE(73302), t110606, uint32_t(2)); }); })); t110611 ? Value(t110611) : ({ const Value t110609 = ({ const Value t110607 = get(T4_52421, NM(4), SITE(73303)); ({ const Value t110608[] = {Value((num(x_52428) - 60.0)), add(x_52428, Value(60.0))}; invoke(t110607, NM(74), SITE(73304), t110608, uint32_t(2)); }); }); ({ const Value t110610[] = {Value(function(w7840, "", 1, {}, 2))}; invoke(t110609, NM(55), SITE(73305), t110610, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_52432 = (num(lengthOf(l_52422, SITE(73306))) - 1.0);
for (; (i_52432 >= 0.0); (i_52432 = (i_52432 - 1.0))) {
if ((((less(get(element(l_52422, i_52432), NM(114), SITE(73307)), Value(0.0), 0) && !truthy(get(element(l_52422, i_52432), NM(523), SITE(73308)))) && less(get(element(l_52422, i_52432), NM(77), SITE(73309)), s2_52415, 1)) && ({ Value t110613 = get(element(l_52422, i_52432), NM(77), SITE(73310)); less(t110613, add(x_52428, Value(90.0)), 0); }))) {
(void)({ const Value t110614 = l_52422; ({ const Value t110615[] = {Value(i_52432), Value(1.0)}; invoke(t110614, NM(318), SITE(73311), t110615, uint32_t(2)); }); });
}
} }
Value o_52429 = ({ const Value t110616 = T4_52421; ({ const Value t110617[] = {x_52428, Value((-1.0)), ({ const Value t110618 = get(T4_52421, NM(4), SITE(73312)); ({ const Value t110619[] = {x_52428, Value(0.0)}; invoke(t110618, NM(53), SITE(73313), t110619, uint32_t(2)); }); }), Value(0.0), get(st4_52417, NM(1393), SITE(73314)), null, Value(function(w7841, "", 1, {Value(u_52425)}, 2))}; invoke(t110616, NM(232), SITE(73315), t110617, uint32_t(7)); }); });
if ((!truthy(o_52429) || (u_52425 < 11.0))) {
{
if (truthy(o_52429)) {
(void)({ const Value t110620 = l_52422; ({ const Value t110621[] = {({ const Value t110622 = l_52422; ({ const Value t110623[] = {o_52429}; invoke(t110622, NM(357), SITE(73316), t110623, uint32_t(1)); }); }), Value(1.0)}; invoke(t110620, NM(318), SITE(73317), t110621, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t110624 = regex(TX(6666), ""); ({ const Value t110625[] = {get(o_52429, NM(135), SITE(73318))}; invoke(t110624, NM(210), SITE(73319), t110625, uint32_t(1)); }); }))) {
{
(void)({ const Value t110626 = l_52422; ({ const Value t110627[] = {({ const Value t110628 = l_52422; ({ const Value t110629[] = {o_52429}; invoke(t110628, NM(357), SITE(73320), t110629, uint32_t(1)); }); }), Value(1.0)}; invoke(t110626, NM(318), SITE(73321), t110627, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t110630 = u_52425; set(o_52429, NM(167), Value(t110630), SITE(73322)); t110630; });
(void)({ const Value t110631 = made(SHAPE(1328), {o_52429, hit2_52418, add(get(T4_52421, NM(123), SITE(73323)), Value(tm_52427)), Value(u_52425), three_52420, Value(top2_52424)}); set(self, NM(1146), t110631, SITE(73324)); t110631; });
({ const Value t110632 = get(self, NM(2278), SITE(73325)); const Value t110634 = get(t110632, NM(833), SITE(73326)); const double t110635 = (num(t110634) + 1.0); set(t110632, NM(833), Value(t110635), SITE(73327)); t110635; });
(void)({ const Value t110638 = ({ const Value t110636 = self; ({ const Value t110637[] = {st4_52417}; invoke(t110636, NM(304), SITE(73328), t110637, uint32_t(1)); }); }); set(self, NM(494), t110638, SITE(73329)); t110638; });
return Value(true);
}
// others 22393
Value w7893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52696 = c[0]; Value W8_52697 = c[1]; Value but_52698 = c[2]; 
Value T4_52699 = get(self, NM(830), SITE(73994)); Value out10_52700 = Value(array());
for (Walk t111272(get(T4_52699, NM(183), SITE(73995))); t111272.next();) { Value q2_52701 = t111272.now();
{
if ((equal(q2_52701, o_52696) || equal(q2_52701, but_52698))) {
continue;
}
double d_52702 = ({ Value t111273 = get(q2_52701, NM(77), SITE(73996)); (num(t111273) - num(get(o_52696, NM(77), SITE(73997)))); });
if ((std::fabs(d_52702) > (40.0 + (num(({ Value t111274 = get(q2_52701, NM(167), SITE(73998)); add(t111274, get(o_52696, NM(167), SITE(73999))); })) * num(W8_52697))))) {
continue;
}
Value m3_52703 = ({ const Value t111275 = self; ({ const Value t111276[] = {o_52696, q2_52701, W8_52697}; invoke(t111275, NM(92), SITE(74000), t111276, uint32_t(3)); }); });
if (!truthy(m3_52703)) {
continue;
}
if (((({ Value t111277 = get(q2_52701, NM(114), SITE(74001)); equal(t111277, get(o_52696, NM(114), SITE(74002))); }) && !truthy(get(q2_52701, NM(523), SITE(74003)))) && less(element(m3_52703, 0.0), Value(0.0), 1))) {
{
double u_52707 = std::fabs(({ Value t111278 = get(q2_52701, NM(167), SITE(74004)); (num(t111278) - num(get(o_52696, NM(167), SITE(74005)))); }));
if (less(element(m3_52703, 0.0), Value((0.7 + (u_52707 / 9.0))), 1)) {
continue;
}
}
}
Value h4_52704 = ({ const Value t111279[] = {q2_52701}; call(G.halfOf_800, undefined, t111279, uint32_t(1)); }); Value z0_52705 = ({ const Value t111282 = get(q2_52701, NM(242), SITE(74006)); !t111282.none() ? t111282 : ({ const Value t111280 = get(T4_52699, NM(4), SITE(74007)); ({ const Value t111281[] = {get(q2_52701, NM(77), SITE(74008)), get(q2_52701, NM(53), SITE(74009)), get(q2_52701, NM(114), SITE(74010))}; invoke(t111280, NM(108), SITE(74011), t111281, uint32_t(3)); }); }); }); Value z1_52706 = ({ const Value t111287 = get(q2_52701, NM(242), SITE(74012)); !t111287.none() ? t111287 : (truthy(({ const Value t111286 = get(q2_52701, NM(523), SITE(74018)); truthy(t111286) ? t111286 : Value(({ Value t111285 = get(q2_52701, NM(504), SITE(74019)); equal(t111285, ({ 0.0; undefined; })); })); })) ? z0_52705 : ({ const Value t111283 = get(T4_52699, NM(4), SITE(74013)); ({ const Value t111284[] = {get(q2_52701, NM(77), SITE(74014)), get(q2_52701, NM(504), SITE(74015)), get(q2_52701, NM(114), SITE(74016))}; invoke(t111283, NM(108), SITE(74017), t111284, uint32_t(3)); }); })); });
(void)({ const Value t111288 = out10_52700; ({ const Value t111289[] = {made(SHAPE(1338), {q2_52701, Value((Jmin(num(z0_52705), num(z1_52706)) - num(h4_52704))), add(Value(Jmax(num(z0_52705), num(z1_52706))), h4_52704), element(m3_52703, 0.0), element(m3_52703, 1.0)})}; invoke(t111288, NM(2), SITE(74020), t111289, uint32_t(1)); }); });
}
}
return out10_52700;
}
// dance 24941
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value t_53797 = c[0]; 
double b_53798 = (num(t_53797) * 5.2);
return made(SHAPE(1380), {Value((0.87 + (0.03 * num(({ const Value t114650[] = {Value((b_53798 * 2.0))}; call(G.cos2_847, undefined, t114650, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t114651[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114651, uint32_t(1)); })))), Value((0.08 * num(({ const Value t114652[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114652, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t114653[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114653, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t114654[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114654, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t114655[] = {Value(0.0), ({ const Value t114656[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114656, uint32_t(1)); })}; call(G.max2_849, undefined, t114655, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t114657[] = {Value(0.0), Value((-num(({ const Value t114658[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114658, uint32_t(1)); }))))}; call(G.max2_849, undefined, t114657, uint32_t(2)); }))))})})});
}
// cell 29174
Value w8244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54235 = c[0]; Value side7_54236 = c[1]; 
return ({ const Value t115394[] = {({ Value t115395 = get(self, NM(90), SITE(78032)); element(t115395, (less(side7_54236, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_54235, Value(function(w8245, "", 0, {n3_54235, side7_54236, self}, 2))}; call(G.keep_992, undefined, t115394, uint32_t(3)); });
}
// into 29447
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54409 = c[0]; Value t115757 = c[1]; if (t115757.undef()) t115757 = Value(3.0); Value shift_54410 = t115757; 
Value k_54411 = add(add(Value(Jround((num(len2_54409) * 5.0))), TX(197)), shift_54410);
Value n3_54412 = ({ const Value t115758 = G.into__1022; ({ const Value t115759[] = {k_54411}; invoke(t115758, NM(176), SITE(78261), t115759, uint32_t(1)); }); });
if (({ Value t115760 = n3_54412; equal(t115760, ({ 0.0; undefined; })); })) {
{
(void)(n3_54412 = Value(99.0));
double w_54413 = (less(len2_54409, Value(5.4), 0) ? 1.8 : (less(len2_54409, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_54414 = listed({made(SHAPE(1413), {({ const Value t115761[] = {Value(0.0), get(G.STOP_674, NM(854), SITE(78262)), Value(4.6), Value(1.9)}; call(G.box3_1014, undefined, t115761, uint32_t(4)); })})});
{ double s2_54415 = (-4.0);
for (; (s2_54415 < 14.0); (void)(s2_54415 = (s2_54415 + 0.25))) {
{
Value rec_54416 = Value(array()); Value q2_54417 = ({ Value t115763 = made(SHAPE(1414), {Value(s2_54415), add(get(G.STOP_674, NM(854), SITE(78263)), shift_54410), Value(0.0), len2_54409, Value(0.0), Value(w_54413)}); Value t115764 = get(G.STOP_674, NM(854), SITE(78264)); f757(t115763, t115764, Value(0.0), T4_54414, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_54416, undefined); });
if (({ Value t115765 = get(q2_54417, NM(860), SITE(78265)); !equal(t115765, ({ 0.0; undefined; })); })) {
{
(void)(n3_54412 = Value(({ double t115766 = (num(get(rec_54416, NM(75), SITE(78266))) - 2.3); (t115766 - (num(len2_54409) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t115767 = G.into__1022; ({ const Value t115768[] = {k_54411, n3_54412}; invoke(t115767, NM(179), SITE(78267), t115768, uint32_t(2)); }); });
}
}
return n3_54412;
}
// function 30563
Value w8385(const Call& c) { (void)c;   const Value x_54705 = c.fn->held_()[0];  const Value t116828 = listOf(c[0]); Value s2_54707 = element(t116828, 0.0); 
return Value(less(s2_54707, x_54705, 1));
}
// try_ 30674
Value f8393(Value V3_54775, double far7_54776, double back5_54777, Value tightest_54778, Value g_54735, Value i_54736, Value solid3_54770) { Globals& G = *now_; 
Value rec_54779 = Value(array()); Value q2_54780 = ({ Value t117238 = element(G.YARD_1002, V3_54775); Value t117239 = get(i_54736, NM(77), SITE(79598)); f757(g_54735, t117238, t117239, solid3_54770, Value(far7_54776), back5_54777, tightest_54778, rec_54779, Value(less(get(g_54735, NM(855), SITE(79599)), Value(6.0), 1))); });
return (({ Value t117241 = get(q2_54780, NM(860), SITE(79600)); equal(t117241, ({ 0.0; undefined; })); }) ? null : ({ Obj* t117240 = object(5); copyInto(t117240, q2_54780); t117240->put(NM(183), rec_54779); t117240->put(NM(504), V3_54775); t117240->put(NM(2518), tightest_54778); t117240->put(NM(533), Value(back5_54777)); Value{t117240}; }));
}
// function 36023
static Sleeper g8539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55220 = c[0]; 
Value a2_55221 = ({ const Value t119509 = S37_55220; ({ const Value t119510[] = {({ const Value t119511 = S37_55220; ({ const Value t119512[] = {TX(718), TX(672), TX(886)}; invoke(t119511, NM(919), SITE(81279), t119512, uint32_t(3)); }); }), TX(12)}; invoke(t119509, NM(920), SITE(81280), t119510, uint32_t(2)); }); });
(void)({ const Value t119513 = TX(6739); set(a2_55221, NM(147), t119513, SITE(81281)); t119513; });
Value c2_55222 = ({ const Value t119514 = S37_55220; ({ const Value t119515[] = {TX(1229), add(get(S37_55220, NM(7), SITE(81282)), Value(0.9)), get(S37_55220, NM(108), SITE(81283))}; invoke(t119514, NM(927), SITE(81284), t119515, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119516 = a2_55221; ({ const Value t119517[] = {get(S37_55220, NM(7), SITE(81285)), get(S37_55220, NM(108), SITE(81286))}; invoke(t119516, NM(918), SITE(81287), t119517, uint32_t(2)); }); })});
(void)({ const double t119518 = 1.0; set(a2_55221, NM(114), Value(t119518), SITE(81288)); t119518; });
{ double i_55223 = 0.0;
for (; (i_55223 < 6.0); (i_55223 = (i_55223 + 1.0))) {
{
(void)(co_await Each{({ const Value t119520 = a2_55221; ({ const Value t119521[] = {TX(816), ({ const Value t119522 = S37_55220; ({ const Value t119523[] = {Value(3.0), Value(7.0)}; invoke(t119522, NM(115), SITE(81289), t119523, uint32_t(2)); }); })}; invoke(t119520, NM(922), SITE(81290), t119521, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119524 = a2_55221; ({ const Value t119525[] = {({ const Value t119526 = S37_55220; ({ const Value t119527[] = {TX(60), TX(59), TX(762), TX(674)}; invoke(t119526, NM(919), SITE(81291), t119527, uint32_t(4)); }); }), ({ const Value t119528 = S37_55220; ({ const Value t119529[] = {Value(2.0), Value(5.0)}; invoke(t119528, NM(115), SITE(81292), t119529, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119524, NM(922), SITE(81293), t119525, uint32_t(3)); }); })});
}
} }
(void)({ const bool t119530 = true; set(c2_55222, NM(928), Value(t119530), SITE(81294)); t119530; });
(void)(co_await Each{({ const Value t119531 = a2_55221; ({ const Value t119532[] = {TX(792), Value(2.0)}; invoke(t119531, NM(922), SITE(81295), t119532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119533 = a2_55221; ({ const Value t119534[] = {Value(1.0)}; invoke(t119533, NM(924), SITE(81296), t119534, uint32_t(1)); }); })});
co_return undefined;
}
Value w8539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36041
static Sleeper g8542(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55224 = c.fn->held_()[0]; const Value i_55237 = c.fn->held_()[1]; const Value n3_55228 = c.fn->held_()[2]; const bool walks2_55227 = truthy(c.fn->held_()[3]); const Value b_55236 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119577 = S37_55224; ({ const Value t119578[] = {Value((num(i_55237) * 0.22))}; invoke(t119577, NM(856), SITE(81323), t119578, uint32_t(1)); }); })});
Value X_55238 = ({ Value t119582 = ({ Value t119579 = get(S37_55224, NM(7), SITE(81324)); add(t119579, Value(((num(i_55237) - ((num(n3_55228) - 1.0) / 2.0)) * 0.8))); }); add(t119582, ({ const Value t119580 = S37_55224; ({ const Value t119581[] = {Value((-0.15)), Value(0.15)}; invoke(t119580, NM(115), SITE(81325), t119581, uint32_t(2)); }); })); });
if (walks2_55227) {
(void)(co_await Each{({ const Value t119583 = b_55236; ({ const Value t119584[] = {X_55238, get(b_55236, NM(108), SITE(81326)), made(SHAPE(181), {Value(0.8)})}; invoke(t119583, NM(918), SITE(81327), t119584, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t119585 = b_55236; ({ const Value t119586[] = {X_55238, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t119585, NM(940), SITE(81328), t119586, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8542(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8542(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 37392
Value w8619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55491 = c[0]; Value t120730 = c[1]; if (t120730.undef()) t120730 = ({ const Value t120731 = self; ({ const Value t120732[] = {TX(12), TX(9), TX(687)}; invoke(t120731, NM(919), SITE(82211), t120732, uint32_t(3)); }); }); Value from3_55492 = t120730; Value t120733 = c[2]; if (t120733.undef()) t120733 = get(self, NM(108), SITE(82212)); Value z_55493 = t120733; 
const Value t120734 = listOf(get(self, NM(322), SITE(82213))); Value a2_55494 = element(t120734, 0.0); Value b_55495 = element(t120734, 1.0); Value P14_55496 = get(self, NM(929), SITE(82214));
if ((equal(from3_55492, TX(687)) && ({ Value t120735 = get(P14_55496, NM(861), SITE(82215)); equal(t120735, ({ 0.0; undefined; })); }))) {
(void)(from3_55492 = ({ const Value t120736 = self; ({ const Value t120737[] = {TX(12), TX(9)}; invoke(t120736, NM(919), SITE(82216), t120737, uint32_t(2)); }); }));
}
if (equal(from3_55492, TX(687))) {
{
(void)({ const Value t120738 = self; ({ const Value t120739[] = {TX(1136), Value((-20.0)), made(SHAPE(197), {get(P14_55496, NM(861), SITE(82217)), get(G.Z2_1170, NM(341), SITE(82218))}), Value(0.6)}; invoke(t120738, NM(902), SITE(82219), t120739, uint32_t(4)); }); });
Value R3_55499 = get(get(self, NM(873), SITE(82220)), NM(419), SITE(82221));
if (truthy(R3_55499)) {
{
Value m4_55500 = ({ const Value t120740 = self; ({ const Value t120741[] = {o_55491, ({ Value t120744 = get(P14_55496, NM(861), SITE(82222)); add(t120744, ({ const Value t120742 = self; ({ const Value t120743[] = {Value((-0.5)), Value(0.5)}; invoke(t120742, NM(115), SITE(82223), t120743, uint32_t(2)); }); })); }), get(G.IN_1051, NM(359), SITE(82224))}; invoke(t120740, NM(448), SITE(82225), t120741, uint32_t(3)); }); });
(void)({ const bool t120745 = true; set(m4_55500, NM(431), Value(t120745), SITE(82226)); t120745; });
return m4_55500;
}
}
return ({ const Value t120746 = self; ({ const Value t120747[] = {o_55491, get(P14_55496, NM(861), SITE(82227)), get(G.Z2_1170, NM(341), SITE(82228))}; invoke(t120746, NM(448), SITE(82229), t120747, uint32_t(3)); }); });
}
}
Box* X_55497 = box((equal(from3_55492, TX(12)) ? ({ const Value t120748[] = {Value((-75.0)), Value((num(a2_55494) - 2.0))}; call(G.max8_1163, undefined, t120748, uint32_t(2)); }) : ({ const Value t120749[] = {Value(75.0), add(b_55495, Value(2.0))}; call(G.min8_1162, undefined, t120749, uint32_t(2)); })));
{ double n3_55501 = 0.0;
for (; truthy(({ const bool t120753 = (n3_55501 < 9.0); !t120753 ? Value(t120753) : ({ const Value t120751 = get(get(get(self, NM(873), SITE(82230)), NM(1399), SITE(82231)), NM(183), SITE(82232)); ({ const Value t120752[] = {Value(function(w8620, "", 1, {Value(reinterpret_cast<uint64_t>(X_55497), 0), P14_55496, z_55493}, 2))}; invoke(t120751, NM(55), SITE(82233), t120752, uint32_t(1)); }); }); })); (n3_55501 = (n3_55501 + 1.0))) {
(void)(X_55497->v = ({ Value t120754 = X_55497->v; add(t120754, Value((equal(from3_55492, TX(12)) ? (-1.0) : 1.0))); }));
} }
Value m3_55498 = ({ const Value t120755 = self; ({ const Value t120756[] = {o_55491, X_55497->v, z_55493}; invoke(t120755, NM(448), SITE(82234), t120756, uint32_t(3)); }); });
(void)({ const double t120757 = (equal(from3_55492, TX(12)) ? 1.0 : (-1.0)); set(m3_55498, NM(114), Value(t120757), SITE(82235)); t120757; });
(void)({ const Value t120758 = from3_55492; set(m3_55498, NM(100), t120758, SITE(82236)); t120758; });
return m3_55498;
}
// until 37447
static Sleeper g8627(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_55526 = c[0]; Value t120810 = c[1]; if (t120810.undef()) t120810 = Value(60.0); Value most_55527 = t120810; 
Value t_55528 = Value(0.0);
while ((!truthy(call(f3_55526, undefined, nullptr, uint32_t(0))) && less(t_55528, most_55527, 0))) {
(void)(t_55528 = ({ Value t120811 = t_55528; add(t120811, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 37488
Value w8640(const Call& c) { (void)c; Value self = c.self;  const Value g_55537 = c.fn->held_()[0];   
return ({ Value t120847 = get(self, NM(7), SITE(82315)); add(t120847, Value(({ double t120846 = (num(get(g_55537, NM(58), SITE(82316))) / 2.0); (t120846 * num(({ const Value t120845 = get(g_55537, NM(114), SITE(82317)); truthy(t120845) ? t120845 : Value(1.0); }))); }))); });
}
// function 37888
Value w8706(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55747 = c[0]; 
return Value(((!truthy(get(t_55747, NM(1506), SITE(83033))) && ({ Value t121578 = get(t_55747, NM(7), SITE(83034)); less(t121578, Value((num(element(get(self, NM(322), SITE(83035)), 0.0)) - 1.0)), 1); })) && ({ Value t121579 = get(t_55747, NM(7), SITE(83036)); less(t121579, add(element(get(self, NM(322), SITE(83037)), 1.0), Value(1.0)), 0); })));
}
// locked 38036
Value w8733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121819 = ({ const Value t121817 = ({ const Value t121816 = self; invoke(t121816, NM(270), SITE(83232), nullptr, uint32_t(0)); }); ({ const Value t121818[] = {Value(function(w8734, "", 1, {}, 2))}; invoke(t121817, NM(52), SITE(83233), t121818, uint32_t(1)); }); }); ({ const Value t121820[] = {Value(function(w8735, "", 1, {self}, 2))}; invoke(t121819, NM(16), SITE(83234), t121820, uint32_t(1)); }); });
}
// on13 44799
Value f9012(double u_57237, Value L3_57225) { 
double j_57238 = ((u_57237 < 0.5) ? 0.0 : 1.0); double v_57239 = ((u_57237 * 2.0) - j_57238);
return listed({({ Value t124629 = element(element(L3_57225, j_57238), 0.0); add(t124629, Value((({ Value t124628 = element(element(L3_57225, (j_57238 + 1.0)), 0.0); (num(t124628) - num(element(element(L3_57225, j_57238), 0.0))); }) * v_57239))); }), ({ Value t124631 = element(element(L3_57225, j_57238), 1.0); add(t124631, Value((({ Value t124630 = element(element(L3_57225, (j_57238 + 1.0)), 1.0); (num(t124630) - num(element(element(L3_57225, j_57238), 1.0))); }) * v_57239))); })});
}
// wallfan 46206
Value w9090(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1538;
}
// function 46593
Value w9174(const Call& c) { Globals& G = *now_; (void)c;   const Value X_57621 = c.fn->held_()[0]; const Value l_57622 = c.fn->held_()[1];  Value i_57634 = c[0]; 
return Value((({ Value t125362 = add(X_57621, l_57622); less(t125362, Value((({ Value t125361 = get(i_57634, NM(77), SITE(85397)); (num(t125361) - num(get(G.STOP_674, NM(100), SITE(85398)))); }) - 28.0)), 1); }) && less(X_57621, add(({ Value t125363 = get(i_57634, NM(77), SITE(85399)); add(t125363, get(G.STOP_674, NM(100), SITE(85400))); }), Value(28.0)), 0)));
}
// function 46619
Value w9179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_57640 = c.fn->held_()[0]; const Value near13_57645 = c.fn->held_()[1]; const Value far7_57646 = c.fn->held_()[2]; const Value dirt2_57647 = c.fn->held_()[3]; const Value area5_57643 = c.fn->held_()[4]; const Value j_57639 = c.fn->held_()[5];  Value h4_57661 = c[0]; Value i_57662 = c[1]; 
Value X_57663 = add(S03_57640, Value(({ Value t125406 = ({ const Value t125405[] = {Value(0.0)}; call(h4_57661, undefined, t125405, uint32_t(1)); }); (num(t125406) * G.CELL7_1340); }))); Value o_57664 = ({ Value t125410 = listed({add(({ const Value t125407[] = {X_57663}; call(near13_57645, undefined, t125407, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t125408[] = {X_57663}; call(far7_57646, undefined, t125408, uint32_t(1)); })) - 0.6))}); element(t125410, double(i32((num(({ const Value t125409[] = {Value(1.0)}; call(h4_57661, undefined, t125409, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t125411[] = {X_57663}; call(dirt2_57647, undefined, t125411, uint32_t(1)); }))) {
{ double e_57665 = 0.0;
for (; (e_57665 < 3.0); (e_57665 = (e_57665 + 1.0))) {
(void)({ const Value t125413[] = {({ const Value t125414 = self; ({ const Value t125415[] = {add(X_57663, Value(({ double t125417 = (e_57665 - 1.0); (t125417 * (0.5 + (1.2 * num(({ const Value t125416[] = {Value(2.0)}; call(h4_57661, undefined, t125416, uint32_t(1)); }))))); }))), add(o_57664, Value(((num(({ const Value t125418 = self; ({ const Value t125419[] = {Value(210.0), add(Value((num(j_57639) * 8.0)), i_57662), Value(e_57665)}; invoke(t125418, NM(182), SITE(85407), t125419, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t125420 = self; ({ const Value t125421[] = {Value(211.0), add(Value((num(j_57639) * 8.0)), i_57662), Value(e_57665)}; invoke(t125420, NM(182), SITE(85408), t125421, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t125423 = ({ double t125422 = (num(j_57639) * 64.0); (t125422 + (num(i_57662) * 4.0)); }); (t125423 + e_57665); }))}; invoke(t125414, NM(1795), SITE(85409), t125415, uint32_t(5)); }); }), Value((truthy(double(i32(e_57665) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(196), {Value(0.3)})}; call(area5_57643, undefined, t125413, uint32_t(3)); });
} }
}
return undefined;
}
// function 49940
Value w9404(const Call& c) { (void)c;   const Value K_59023 = c.fn->held_()[0];  Value i_59031 = c[0]; 
return Value((equal(get(i_59031, NM(56), SITE(87817)), TX(40)) && (std::fabs(({ Value t128902 = get(i_59031, NM(77), SITE(87818)); (num(t128902) - num(get(K_59023, NM(846), SITE(87819)))); })) < 95.0)));
}
// look 50735
Value w9470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59652 = c[0]; 
double m3_59653 = ({ Value t130117 = get(K_59652, NM(181), SITE(88864)); (num(t130117) / num(add(Value(30.0), get(K_59652, NM(285), SITE(88865))))); }); Value X_59654 = ({ Value t130122 = get(K_59652, NM(77), SITE(88866)); add(t130122, Value((({ Value t130121 = ({ Value t130118 = get(get(K_59652, NM(82), SITE(88867)), NM(7), SITE(88868)); add(t130118, Value((num(get(get(K_59652, NM(82), SITE(88869)), NM(4), SITE(88870))) / 2.0))); }); (num(t130121) - num(({ const Value t130119 = K_59652; ({ const Value t130120[] = {get(K_59652, NM(77), SITE(88871)), Value(30.0)}; invoke(t130119, NM(296), SITE(88872), t130120, uint32_t(2)); }); }))); }) / m3_59653))); }); Value own8_59655 = ({ const Value t130123 = get(get(K_59652, NM(121), SITE(88873)), NM(167), SITE(88874)); truthy(t130123) ? t130123 : Value(0.0); }); double d_59656 = ((({ Value t130125 = get(self, NM(2940), SITE(88877)); equal(t130125, ({ 0.0; undefined; })); }) || !less(get(self, NM(2413), SITE(88878)), Value(0.002), 1)) ? 0.0 : (({ double t130124 = (num(X_59654) - num(get(self, NM(2940), SITE(88875)))); (t130124 / num(get(self, NM(2413), SITE(88876)))); }) - num(own8_59655)));
(void)({ const Value t130126 = X_59654; set(self, NM(2940), t130126, SITE(88879)); t130126; });
(void)({ const Value t130131 = ((std::fabs(d_59656) > 25.0) ? Value(0.0) : ({ Value t130130 = ({ const Value t130127 = get(self, NM(926), SITE(88880)); truthy(t130127) ? t130127 : Value(0.0); }); add(t130130, Value(({ double t130129 = (d_59656 - num(({ const Value t130128 = get(self, NM(926), SITE(88881)); truthy(t130128) ? t130128 : Value(0.0); }))); (t130129 * Jmin(1.0, (num(get(self, NM(2413), SITE(88882))) * 10.0))); }))); })); set(self, NM(926), t130131, SITE(88883)); t130131; });
return undefined;
}
// caliper 51259
Value w9516(const Call& c) { (void)c;     Value p_60158 = c[0]; Value x_60159 = c[1]; Value y_60160 = c[2]; Value t130859 = c[3]; if (t130859.undef()) t130859 = Value(0.5); Value rot_60161 = t130859; Value t130860 = c[4]; if (t130860.undef()) t130860 = TX(1586); Value col_60162 = t130860; 
return ({ const Value t130861 = p_60158; ({ const Value t130862[] = {x_60159, y_60160, Value(function(w9517, "", 1, {col_60162}, 2)), rot_60161}; invoke(t130861, NM(431), SITE(89459), t130862, uint32_t(4)); }); });
}
// lamp3 51870
Value w9589(const Call& c) { Globals& G = *now_; (void)c;     Value p_60398 = c[0]; 
(void)({ const Value t131712 = p_60398; ({ const Value t131713[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4072)}; invoke(t131712, NM(126), SITE(89923), t131713, uint32_t(5)); }); });
(void)({ const Value t131714 = p_60398; ({ const Value t131715[] = {TX(7135), TX(7136), TX(1636), Value(0.01)}; invoke(t131714, NM(217), SITE(89924), t131715, uint32_t(4)); }); });
(void)({ const Value t131716 = p_60398; ({ const Value t131717[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU28_1488), G.STEEL3_1497, Value(0.008)}; invoke(t131716, NM(175), SITE(89925), t131717, uint32_t(7)); }); });
return undefined;
}
// function 53566
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value __60872 = c[0]; Value i_60873 = c[1]; 
double e_60874 = ((-18.0) + (num(i_60873) * 0.5));
double q2_60875 = 0.0;
Value at14_60876 = ({ const Value t132572[] = {G.SE_1620, Value(e_60874), G.W4_1643}; call(G.near4_1642, undefined, t132572, uint32_t(3)); });
{ double k_60878 = 0.0;
for (; (k_60878 < 4.0); (k_60878 = (k_60878 + 1.0))) {
if (truthy(({ Value t132574 = G.W4_1643; element(t132574, k_60878); }))) {
{
double j_60879 = ({ double t132575 = (num(at14_60876) - 1.0); (t132575 + k_60878); });
(void)(q2_60875 = ({ double t132580 = q2_60875; (t132580 + ({ Value t132579 = ({ Value t132576 = G.W4_1643; element(t132576, k_60878); }); (num(t132579) * ({ double t132578 = (0.55 * num(element(G.LUX_1626, (j_60879 * 3.0)))); (t132578 + (0.45 * num(({ Value t132577 = G.LUX_1626; element(t132577, (num(add(G.NS_1632, Value(j_60879))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_60877 = 0.0;
{ double k_60880 = 0.0;
for (; (k_60880 < 4.0); (k_60880 = (k_60880 + 1.0))) {
if (truthy(({ Value t132582 = G.W4_1643; element(t132582, k_60880); }))) {
(void)(s2_60877 = ({ double t132591 = s2_60877; (t132591 + ({ Value t132590 = ({ Value t132583 = G.W4_1643; element(t132583, k_60880); }); (num(t132590) * ({ double t132589 = (0.55 * num(({ Value t132585 = G.SUN_1625; element(t132585, (({ double t132584 = (num(at14_60876) - 1.0); (t132584 + k_60880); }) * 12.0)); }))); (t132589 + (0.45 * num(({ Value t132588 = G.SUN_1625; element(t132588, (({ double t132587 = (num(G.NS_1632) * 4.0); (t132587 + (({ double t132586 = (num(at14_60876) - 1.0); (t132586 + k_60880); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t132593 = Jpow(10.0, q2_60875); (t132593 + ({ double t132592 = Jpow(10.0, s2_60877); (t132592 * Jmax(0.0, std::sin((e_60874 * G.RAD6_1631)))); })); })));
}
// get 54062
Value w9722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60937 = c[0]; 
double i_60938 = 0.0; bool same_60939 = !!truthy(get(self, NM(171), SITE(90507)));
for (Keys t132710(G.STEP6_1676); t132710.next();) { Value k_60941 = t132710.now();
{
Value v_60942 = element(q2_60937, k_60941);
if (equal(v_60942, ({ 0.0; undefined; }))) {
{
(i_60938 = (i_60938 + 1.0));
continue;
}
}
if (!(({ double t132712 = std::fabs((num(v_60942) - num(({ Value t132711 = get(self, NM(193), SITE(90508)); element(t132711, i_60938); })))); (t132712 * num(element(G.STEP6_1676, k_60941))); }) < 1.0)) {
{
(void)(same_60939 = false);
}
}
(i_60938 = (i_60938 + 1.0));
}
}
double s2_60940 = (std::log(Jmax(30.0, num(({ const Value t132713 = get(q2_60937, NM(184), SITE(90509)); !t132713.none() ? t132713 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_60940 - num(({ Value t132714 = get(self, NM(193), SITE(90510)); element(t132714, i_60938); })))) < 1.0)) {
(void)(same_60939 = false);
}
if ((({ Value t132716 = ({ Value t132715 = get(self, NM(193), SITE(90511)); element(t132715, (i_60938 + 1.0)); }); !equal(t132716, get(q2_60937, NM(106), SITE(90512))); }) || ({ Value t132718 = ({ Value t132717 = get(self, NM(193), SITE(90513)); element(t132717, (i_60938 + 2.0)); }); !equal(t132718, get(q2_60937, NM(438), SITE(90514))); }))) {
(void)(same_60939 = false);
}
if (same_60939) {
return get(self, NM(171), SITE(90515));
}
(void)(i_60938 = 0.0);
for (Keys t132719(G.STEP6_1676); t132719.next();) { Value k_60943 = t132719.now();
(void)({ Value t132722 = get(self, NM(193), SITE(90516)); double t132723 = ({ const double t132720 = i_60938; i_60938 = (t132720 + 1.0); t132720; }); ({ const Value t132721 = element(q2_60937, k_60943); put(t132722, Value(t132723), t132721); t132721; }); });
}
(void)({ Value t132725 = get(self, NM(193), SITE(90517)); ({ const double t132724 = s2_60940; put(t132725, Value(i_60938), Value(t132724)); t132724; }); });
(void)({ Value t132727 = get(self, NM(193), SITE(90519)); double t132728 = (i_60938 + 1.0); ({ const Value t132726 = get(q2_60937, NM(106), SITE(90518)); put(t132727, Value(t132728), t132726); t132726; }); });
(void)({ Value t132730 = get(self, NM(193), SITE(90521)); double t132731 = (i_60938 + 2.0); ({ const Value t132729 = get(q2_60937, NM(438), SITE(90520)); put(t132730, Value(t132731), t132729); t132729; }); });
(void)({ const Value t132733 = f1933(({ Obj* t132732 = object(2); copyInto(t132732, q2_60937); t132732->put(NM(1321), get(self, NM(1321), SITE(90522))); Value{t132732}; })); set(self, NM(171), t132733, SITE(90523)); t132733; });
(void)({ Value t132739 = get(self, NM(171), SITE(90526)); ({ const double t132738 = ({ const Value t132734 = self; const Value t132736 = get(t132734, NM(115), SITE(90524)); const double t132737 = (num(t132736) + 1.0); set(t132734, NM(115), Value(t132737), SITE(90525)); t132737; }); set(t132739, NM(115), Value(t132738), SITE(90527)); t132738; }); });
return get(self, NM(171), SITE(90528));
}
// function 54453
Value w9741(const Call& c) { (void)c;      
return made(SHAPE(1576), {({ const Value t132920 = ({ const Value t132919[] = {Value(1024.0)}; construct(global(NM(1286), SITE(90703)), t132919, uint32_t(1)); }); ({ const Value t132921[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t132920, NM(161), SITE(90704), t132921, uint32_t(1)); }); }), ({ const Value t132922[] = {Value(1024.0)}; construct(global(NM(510), SITE(90705)), t132922, uint32_t(1)); }), ({ const Value t132923[] = {Value(1024.0)}; construct(global(NM(1137), SITE(90706)), t132923, uint32_t(1)); })});
}
// seen2 54617
bool f9758(Value q2_61136, Value tall3_61137, Value tan_61132) { 
double top2_61138 = (-9.0);
{ double p_61139 = 50.0;
for (; ({ double t133204 = p_61139; (t133204 < (num(q2_61136) - 1.0)); }); (void)(p_61139 = (p_61139 * 1.05))) {
(void)(top2_61138 = ({ double t133206 = top2_61138; Jmax(t133206, num(({ const Value t133205[] = {Value(p_61139)}; call(tan_61132, undefined, t133205, uint32_t(1)); }))); }));
} }
return ({ Value t133209 = ({ const Value t133207[] = {q2_61136}; call(tan_61132, undefined, t133207, uint32_t(1)); }); less(t133209, Value(({ double t133208 = top2_61138; (t133208 - ((0.06 * num(tall3_61137)) / num(q2_61136))); })), 3); });
}
// regions4 60888
Value w9988(const Call& c) { Globals& G = *now_; (void)c;     Value old3_62448 = c[0]; Value shape11_62449 = c[1]; 
const Value t136295 = old3_62448; needObject(t136295); Value valley4_62450 = get(t136295, NM(306), SITE(92774)); Value village_62451 = get(t136295, NM(1987), SITE(92775)); Value pass2_62452 = get(t136295, NM(417), SITE(92776)); Value high4_62453 = get(t136295, NM(428), SITE(92777)); Value water5_62454 = made(SHAPE(1593), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1594), {({ Obj* t136296 = object(32); copyInto(t136296, valley4_62450); copyInto(t136296, water5_62454); t136296->put(NM(64), TX(7260)); t136296->put(NM(422), add(get(G.LEVEL3_1816, NM(1513), SITE(92778)), Value(8.0))); t136296->put(NM(70), Value(2600.0)); t136296->put(NM(474), Value(4.0)); t136296->put(NM(397), listed({Value(320.0), Value(440.0)})); t136296->put(NM(475), Value(2.4)); t136296->put(NM(288), Value(7.0)); t136296->put(NM(126), listed({Value(240.0), Value(1500.0)})); t136296->put(NM(437), Value(0.2)); t136296->put(NM(441), Value(13.0)); t136296->put(NM(273), Value(2.2)); t136296->put(NM(423), add(get(G.LEVEL3_1816, NM(1513), SITE(92779)), Value(5.0))); t136296->put(NM(350), Value((-0.05))); t136296->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1816, NM(1513), SITE(92780)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t136296->put(NM(340), get(G.BANK2_1817, NM(1513), SITE(92781))); t136296->put(NM(2977), Value(true)); t136296->put(NM(468), Value(80.0)); t136296->put(NM(898), Value(0.52)); t136296->put(NM(655), listed({add(get(G.LEVEL3_1816, NM(1513), SITE(92782)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t136296->put(NM(537), get(G.SHAPE2_1821, NM(1513), SITE(92783))); t136296->put(NM(1468), Value(0.1)); t136296->put(NM(60), Value(1.2)); t136296->put(NM(364), listed({Value(92.0), Value(114.0), Value(58.0)})); t136296->put(NM(850), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t136296->put(NM(1410), Value(0.2)); t136296->put(NM(455), listed({listed({TX(7261), Value(500.0), Value(900.0)}), listed({TX(7262), Value(500.0), Value(900.0)}), listed({TX(7263), Value(180.0), Value(252.0)}), listed({TX(7264), Value(250.0), Value(258.0)}), listed({TX(7259), Value(110.0), Value(170.0)}), listed({TX(7262), Value(500.0), Value(900.0)}), listed({TX(7265), Value(500.0), Value(900.0)}), listed({TX(7266), Value(160.0), Value(252.0)}), listed({TX(7261), Value(500.0), Value(900.0)}), listed({TX(7267), Value(270.0), Value(420.0)}), listed({TX(7263), Value(160.0), Value(252.0)})})); t136296->put(NM(892), Value(function(w9989, "species", 3, {}, 2))); t136296->put(NM(490), listed({listed({TX(6498), Value(2.0)}), listed({TX(6500), Value(2.4)}), listed({TX(7268), Value(1.4)}), listed({TX(7269), Value(1.0)})})); t136296->put(NM(1133), listed({listed({TX(7270), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7271), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7272), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7273), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(7274), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7275), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7276), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7277), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1847}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(6508), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7278), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7279), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1846}), listed({TX(6507), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); t136296->put(NM(1431), listed({listed({TX(7280), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1069), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6509), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); Value{t136296}; }), ({ Obj* t136297 = object(9); copyInto(t136297, village_62451); t136297->put(NM(64), TX(7281)); t136297->put(NM(446), TX(7282)); t136297->put(NM(892), Value(function(w9990, "species", 1, {}, 2))); t136297->put(NM(441), Value(6.0)); t136297->put(NM(455), listed({listed({TX(7259), Value(120.0), Value(200.0)}), listed({TX(7262), Value(200.0), Value(380.0)}), listed({TX(7265), Value(140.0), Value(260.0)})})); t136297->put(NM(490), listed({listed({TX(6500), Value(3.0)}), listed({TX(6499), Value(2.0)}), listed({TX(6498), Value(1.4)})})); t136297->put(NM(1133), listed({listed({TX(7270), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6508), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7274), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7273), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(7272), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6512), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7275), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7279), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1846}), listed({TX(6509), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(3634), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1842}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)})})); t136297->put(NM(1431), listed({listed({TX(1069), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7280), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); Value{t136297}; }), ({ Obj* t136298 = object(27); copyInto(t136298, valley4_62450); copyInto(t136298, water5_62454); t136298->put(NM(64), TX(7283)); t136298->put(NM(422), add(get(G.LEVEL3_1816, NM(2980), SITE(92784)), Value(8.0))); t136298->put(NM(70), Value(2800.0)); t136298->put(NM(474), Value(4.0)); t136298->put(NM(397), listed({Value(340.0), Value(460.0)})); t136298->put(NM(475), Value(2.4)); t136298->put(NM(288), Value(6.0)); t136298->put(NM(126), listed({Value(300.0), Value(1900.0)})); t136298->put(NM(437), Value(0.3)); t136298->put(NM(441), Value(12.0)); t136298->put(NM(273), Value(3.0)); t136298->put(NM(423), add(get(G.LEVEL3_1816, NM(2980), SITE(92785)), Value(5.0))); t136298->put(NM(350), Value((-0.03))); t136298->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1816, NM(2980), SITE(92786)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t136298->put(NM(340), get(G.BANK2_1817, NM(2980), SITE(92787))); t136298->put(NM(898), Value(0.4)); t136298->put(NM(655), listed({add(get(G.LEVEL3_1816, NM(2980), SITE(92788)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t136298->put(NM(537), get(G.SHAPE2_1821, NM(2980), SITE(92789))); t136298->put(NM(86), Value(0.14)); t136298->put(NM(219), Value(0.36)); t136298->put(NM(1468), Value(0.4)); t136298->put(NM(455), listed({listed({TX(6506), Value(160.0), Value(252.0)}), listed({TX(7284), Value(250.0), Value(258.0)}), listed({TX(7285), Value(128.0), Value(129.0)}), listed({TX(7266), Value(160.0), Value(252.0)}), listed({TX(7267), Value(270.0), Value(420.0)}), listed({TX(7286), Value(500.0), Value(900.0)}), listed({TX(6506), Value(150.0), Value(240.0)}), listed({TX(7265), Value(500.0), Value(900.0)}), listed({TX(7258), Value(104.0), Value(128.0)}), listed({TX(7286), Value(500.0), Value(900.0)}), listed({TX(1799), Value(104.0), Value(126.0)})})); t136298->put(NM(490), listed({listed({TX(6498), Value(2.0)}), listed({TX(7268), Value(2.0)}), listed({TX(6500), Value(1.6)}), listed({TX(7269), Value(1.6)}), listed({TX(6501), Value(1.0)})})); t136298->put(NM(1133), listed({listed({TX(6526), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7271), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7287), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7288), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7289), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1814), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7277), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1847}), listed({TX(6507), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6508), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7250), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7254), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6709), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1844})})); t136298->put(NM(1431), listed({listed({TX(733), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7290), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); Value{t136298}; }), ({ Obj* t136299 = object(32); copyInto(t136299, valley4_62450); copyInto(t136299, water5_62454); t136299->put(NM(64), TX(7291)); t136299->put(NM(422), add(get(G.LEVEL3_1816, NM(2976), SITE(92790)), Value(11.0))); t136299->put(NM(70), Value(2800.0)); t136299->put(NM(474), Value(4.0)); t136299->put(NM(397), listed({Value(360.0), Value(500.0)})); t136299->put(NM(475), Value(2.2)); t136299->put(NM(288), Value(5.0)); t136299->put(NM(126), listed({Value(340.0), Value(2200.0)})); t136299->put(NM(437), Value(0.35)); t136299->put(NM(441), Value(12.0)); t136299->put(NM(273), Value(3.4)); t136299->put(NM(423), add(get(G.LEVEL3_1816, NM(2976), SITE(92791)), Value(7.0))); t136299->put(NM(350), Value(0.12)); t136299->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1816, NM(2976), SITE(92792)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t136299->put(NM(340), get(G.BANK2_1817, NM(2976), SITE(92793))); t136299->put(NM(1667), Value(true)); t136299->put(NM(1824), Value(true)); t136299->put(NM(655), listed({add(get(G.LEVEL3_1816, NM(2976), SITE(92794)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t136299->put(NM(537), get(G.SHAPE2_1821, NM(2976), SITE(92795))); t136299->put(NM(1347), listed({Value(96.0), Value(122.0), Value(60.0)})); t136299->put(NM(364), listed({Value(94.0), Value(116.0), Value(58.0)})); t136299->put(NM(850), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t136299->put(NM(1410), Value(0.1)); t136299->put(NM(219), Value(0.18)); t136299->put(NM(86), Value(0.12)); t136299->put(NM(455), listed({listed({TX(7292), Value(520.0), Value(860.0)}), listed({TX(7293), Value(260.0), Value(520.0)}), listed({TX(7258), Value(200.0), Value(340.0)}), listed({TX(7293), Value(320.0), Value(620.0)}), listed({TX(7294), Value(170.0), Value(240.0)}), listed({TX(185), Value(460.0), Value(800.0)}), listed({TX(7295), Value(700.0), Value(1100.0)}), listed({TX(7296), Value(700.0), Value(1100.0)}), listed({TX(7293), Value(240.0), Value(420.0)}), listed({TX(7267), Value(270.0), Value(420.0)})})); t136299->put(NM(892), Value(function(w9991, "species", 1, {}, 2))); t136299->put(NM(490), listed({listed({TX(7268), Value(2.0)}), listed({TX(6500), Value(1.6)}), listed({TX(7297), Value(2.0)}), listed({TX(6501), Value(1.0)}), listed({TX(2193), Value(0.6)})})); t136299->put(NM(1133), listed({listed({TX(7298), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1845}), listed({TX(7299), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7300), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1845}), listed({TX(7301), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7302), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1811), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7278), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1798), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6507), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7303), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7304), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(7289), Value(0.8), Value(0.0), Value(0.0)})})); t136299->put(NM(1431), listed({listed({TX(7305), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7279), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1846})})); Value{t136299}; }), ({ Obj* t136300 = object(27); copyInto(t136300, high4_62453); t136300->put(NM(64), TX(7306)); t136300->put(NM(422), Value(1560.0)); t136300->put(NM(70), Value(3400.0)); t136300->put(NM(474), Value(26.0)); t136300->put(NM(397), listed({Value(340.0), Value(480.0)})); t136300->put(NM(475), Value(5.0)); t136300->put(NM(288), Value(5.6)); t136300->put(NM(415), Value(55.0)); t136300->put(NM(416), Value(26.0)); t136300->put(NM(126), listed({Value(220.0), Value(1500.0)})); t136300->put(NM(437), Value(0.28)); t136300->put(NM(273), Value(4.4)); t136300->put(NM(350), Value(0.02)); t136300->put(NM(1378), Value(true)); t136300->put(NM(537), get(G.SHAPE2_1821, NM(2981), SITE(92796))); t136300->put(NM(303), Value(1300.0)); t136300->put(NM(456), Value(2400.0)); t136300->put(NM(655), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t136300->put(NM(364), listed({Value(94.0), Value(118.0), Value(60.0)})); t136300->put(NM(850), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t136300->put(NM(219), Value(0.3)); t136300->put(NM(1356), Value(0.2)); t136300->put(NM(455), listed({listed({TX(7307), Value(1810.0), Value(1900.0)}), listed({TX(7308), Value(140.0), Value(280.0)}), listed({TX(7309), Value(1810.0), Value(1900.0)}), listed({TX(7310), Value(920.0), Value(1000.0)}), listed({TX(7258), Value(150.0), Value(260.0)}), listed({TX(7311), Value(420.0), Value(760.0)}), listed({TX(7309), Value(1810.0), Value(1900.0)}), listed({TX(7308), Value(160.0), Value(320.0)}), listed({TX(7312), Value(320.0), Value(640.0)}), listed({TX(7310), Value(1810.0), Value(1900.0)}), listed({TX(7307), Value(1810.0), Value(1900.0)}), listed({TX(7313), Value(500.0), Value(900.0)}), listed({TX(7259), Value(180.0), Value(300.0)})})); t136300->put(NM(892), Value(function(w9992, "species", 1, {}, 2))); t136300->put(NM(1133), listed({listed({TX(6526), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1842}), listed({TX(977), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1841}), listed({TX(7314), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7253), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7315), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(7316), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7317), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7318), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1842}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(728), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7319), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(7320), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1843}), listed({TX(7321), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1843}), listed({TX(6507), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7278), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1822), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1841}), listed({TX(7322), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(620), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7323), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t136300->put(NM(1431), listed({listed({TX(7324), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1841}), listed({TX(7325), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1845}), listed({TX(7280), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7326), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1842})})); Value{t136300}; }), ({ Obj* t136301 = object(34); copyInto(t136301, high4_62453); t136301->put(NM(64), TX(7327)); t136301->put(NM(499), Value(0.9)); t136301->put(NM(422), Value(1960.0)); t136301->put(NM(70), Value(3200.0)); t136301->put(NM(474), Value(22.0)); t136301->put(NM(397), listed({Value(320.0), Value(460.0)})); t136301->put(NM(475), Value(6.0)); t136301->put(NM(288), Value(5.8)); t136301->put(NM(415), Value(30.0)); t136301->put(NM(416), Value(20.0)); t136301->put(NM(126), listed({Value(160.0), Value(900.0)})); t136301->put(NM(437), Value(0.24)); t136301->put(NM(273), Value(6.0)); t136301->put(NM(350), Value(0.0)); t136301->put(NM(2880), Value(true)); t136301->put(NM(537), get(G.SHAPE2_1821, NM(614), SITE(92797))); t136301->put(NM(303), Value(1000.0)); t136301->put(NM(456), Value(1900.0)); t136301->put(NM(655), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t136301->put(NM(364), listed({Value(120.0), Value(121.0), Value(112.0)})); t136301->put(NM(850), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t136301->put(NM(1410), Value(0.06)); t136301->put(NM(219), Value(0.1)); t136301->put(NM(86), Value(0.0)); t136301->put(NM(1356), Value(0.3)); t136301->put(NM(1407), listed({Value(138.0), Value(142.0), Value(104.0)})); t136301->put(NM(1347), listed({Value(120.0), Value(118.0), Value(112.0)})); t136301->put(NM(1422), Value(1500.0)); t136301->put(NM(432), Value(true)); t136301->put(NM(455), listed({listed({TX(7328), Value(1810.0), Value(1900.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7329), Value(320.0), Value(640.0)}), listed({TX(7328), Value(1810.0), Value(1900.0)}), listed({TX(7328), Value(1810.0), Value(1900.0)}), listed({TX(7312), Value(320.0), Value(640.0)}), listed({TX(7231), Value(1300.0), Value(1750.0)}), listed({TX(7330), Value(420.0), Value(760.0)}), listed({TX(7313), Value(500.0), Value(900.0)})})); t136301->put(NM(892), Value(function(w9993, "species", 1, {}, 2))); t136301->put(NM(1133), listed({listed({TX(7331), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7315), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1842}), listed({TX(7319), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(479), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1841}), listed({TX(1822), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1841}), listed({TX(7332), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7323), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7316), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7333), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7334), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1843}), listed({TX(7253), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(1814), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7254), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); t136301->put(NM(1431), listed({listed({TX(7326), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1842}), listed({TX(7335), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1843}), listed({TX(733), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1842})})); Value{t136301}; }), ({ Obj* t136302 = object(22); copyInto(t136302, high4_62453); t136302->put(NM(64), TX(7336)); t136302->put(NM(499), Value(0.85)); t136302->put(NM(422), Value(1770.0)); t136302->put(NM(474), Value(12.0)); t136302->put(NM(70), Value(4000.0)); t136302->put(NM(288), Value(5.0)); t136302->put(NM(126), listed({Value(300.0), Value(2000.0)})); t136302->put(NM(437), Value(0.42)); t136302->put(NM(350), Value((-0.04))); t136302->put(NM(303), Value(1300.0)); t136302->put(NM(456), Value(2400.0)); t136302->put(NM(219), Value(0.62)); t136302->put(NM(86), Value(0.05)); t136302->put(NM(1356), Value(0.06)); t136302->put(NM(655), listed({Value(1500.0), Value(2150.0), G.larchwood_1849})); t136302->put(NM(364), listed({Value(104.0), Value(116.0), Value(66.0)})); t136302->put(NM(850), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t136302->put(NM(455), listed({listed({TX(7337), Value(300.0), Value(560.0)}), listed({TX(7338), Value(420.0), Value(760.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7294), Value(220.0), Value(400.0)}), listed({TX(7337), Value(340.0), Value(620.0)}), listed({TX(7258), Value(150.0), Value(260.0)}), listed({TX(7308), Value(150.0), Value(300.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7330), Value(520.0), Value(820.0)}), listed({TX(7312), Value(340.0), Value(700.0)})})); t136302->put(NM(892), Value(function(w9994, "species", 1, {}, 2))); t136302->put(NM(1133), listed({listed({TX(7249), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1843}), listed({TX(7320), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1843}), listed({TX(7339), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1843}), listed({TX(7340), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(6526), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1842}), listed({TX(1820), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1821), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w9995, "", 1, {}, 2))}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7319), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(7314), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7341), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(7342), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1841}), listed({TX(7289), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7254), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(977), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1841})})); t136302->put(NM(1431), listed({listed({TX(733), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1842}), listed({TX(7335), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1843}), listed({TX(7324), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1841}), listed({TX(7280), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842})})); Value{t136302}; }), ({ Obj* t136303 = object(16); copyInto(t136303, pass2_62452); t136303->put(NM(64), TX(7343)); t136303->put(NM(432), Value(false)); t136303->put(NM(364), listed({Value(104.0), Value(110.0), Value(82.0)})); t136303->put(NM(850), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t136303->put(NM(1347), listed({Value(112.0), Value(114.0), Value(100.0)})); t136303->put(NM(219), Value(0.3)); t136303->put(NM(1356), Value(0.62)); t136303->put(NM(655), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t136303->put(NM(537), ({ const Value t136304[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_62449, undefined, t136304, uint32_t(4)); })); t136303->put(NM(417), ({ Obj* t136305 = object(3); copyInto(t136305, get(pass2_62452, NM(417), SITE(92798))); t136305->put(NM(420), listed({Value(1960.0), Value(2360.0)})); t136305->put(NM(429), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t136305}; })); t136303->put(NM(449), listed({listed({TX(56), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(47), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(48), Value(2.0), Value(80.0), Value(300.0)})})); t136303->put(NM(455), listed({listed({TX(7231), Value(1300.0), Value(1750.0)}), listed({TX(7311), Value(360.0), Value(700.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7295), Value(640.0), Value(1100.0)}), listed({TX(7312), Value(320.0), Value(640.0)}), listed({TX(7230), Value(340.0), Value(700.0)}), listed({TX(7232), Value(190.0), Value(420.0)}), listed({TX(7329), Value(300.0), Value(600.0)}), listed({TX(7330), Value(420.0), Value(760.0)}), listed({TX(7296), Value(760.0), Value(1200.0)}), listed({TX(7294), Value(260.0), Value(460.0)})})); t136303->put(NM(892), Value(function(w9996, "species", 3, {}, 2))); t136303->put(NM(1133), listed({listed({TX(7344), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7345), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7254), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7332), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6507), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7319), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w9997, "", 1, {}, 2))}), listed({TX(479), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w9998, "", 1, {}, 2))}), listed({TX(7346), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1842}), listed({TX(6526), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w9999, "", 1, {}, 2))}), listed({TX(7322), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(7323), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7316), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7334), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1843}), listed({TX(7347), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1843}), listed({TX(7333), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1820), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w10000, "", 1, {}, 2))})})); t136303->put(NM(1431), listed({listed({TX(7280), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7340), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(7326), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1842}), listed({TX(3025), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1842})})); Value{t136303}; }), ({ Obj* t136306 = object(7); copyInto(t136306, village_62451); t136306->put(NM(64), TX(7348)); t136306->put(NM(446), TX(1876)); t136306->put(NM(441), Value(6.0)); t136306->put(NM(455), listed({listed({TX(7349), Value(420.0), Value(760.0)}), listed({TX(7350), Value(110.0), Value(180.0)}), listed({TX(7351), Value(380.0), Value(700.0)}), listed({TX(7352), Value(420.0), Value(760.0)}), listed({TX(7350), Value(120.0), Value(220.0)}), listed({TX(1874), Value(150.0), Value(260.0)})})); t136306->put(NM(1133), listed({listed({TX(7246), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7248), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7247), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7252), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w10001, "", 1, {}, 2))}), listed({TX(7251), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7321), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7249), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1843}), listed({TX(7353), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w10002, "", 1, {}, 2))}), listed({TX(7253), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6508), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6512), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6518), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7250), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7317), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); t136306->put(NM(1431), listed({listed({TX(2212), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1842}), listed({TX(7354), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1843}), listed({TX(1069), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1841}), listed({TX(7324), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1841})})); Value{t136306}; })});
}
// watertrough 61336
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value K_62598 = c[0]; Value q2_62599 = c[1]; Value T4_62600 = c[2]; 
Value P14_62601 = f126(K_62598, T4_62600, undefined); double t_62602 = (num(get(K_62598, NM(123), SITE(92953))) * 1.6);
Value l_62603 = Value(array());
{ double e_62604 = 0.0;
for (; (e_62604 < 8.0); (e_62604 = (e_62604 + 1.0))) {
(void)({ const Value t136570 = l_62603; ({ const Value t136571[] = {listed({listed({Value(((-10.0) + (e_62604 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_62604 * 2.8))), Value((1.5 - (e_62604 * 0.09)))})})}; invoke(t136570, NM(2), SITE(92954), t136571, uint32_t(1)); }); });
} }
(void)({ const Value t136572 = P14_62601; ({ const Value t136573[] = {l_62603, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t136572, NM(246), SITE(92955), t136573, uint32_t(3)); }); });
(void)({ const Value t136574 = P14_62601; ({ const Value t136575[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t136574, NM(245), SITE(92956), t136575, uint32_t(2)); }); });
if (less(get(get(K_62598, NM(120), SITE(92957)), NM(104), SITE(92958)), Value(1.0), 1)) {
{
(void)({ const Value t136576 = P14_62601; ({ const Value t136577[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t136578 = K_62598; ({ const Value t136579[] = {({ const Value t136580 = K_62598; ({ const Value t136581[] = {get(get(K_62598, NM(171), SITE(92959)), NM(274), SITE(92960)), G.WHITE2_393, Value(0.5)}; invoke(t136580, NM(234), SITE(92961), t136581, uint32_t(3)); }); }), Value(0.85)}; invoke(t136578, NM(233), SITE(92962), t136579, uint32_t(2)); }); }), Value(1.3)}; invoke(t136576, NM(246), SITE(92963), t136577, uint32_t(3)); }); });
(void)({ const Value t136582 = P14_62601; ({ const Value t136583[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t136584 = K_62598; ({ const Value t136585[] = {({ const Value t136586 = K_62598; ({ const Value t136587[] = {get(get(K_62598, NM(171), SITE(92964)), NM(274), SITE(92965)), G.WHITE2_393, Value(0.5)}; invoke(t136586, NM(234), SITE(92966), t136587, uint32_t(3)); }); }), Value(0.85)}; invoke(t136584, NM(233), SITE(92967), t136585, uint32_t(2)); }); }), Value(1.4)}; invoke(t136582, NM(246), SITE(92968), t136583, uint32_t(3)); }); });
}
}
(void)({ const Value t136588 = P14_62601; ({ const Value t136589[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t136588, NM(231), SITE(92969), t136589, uint32_t(4)); }); });
(void)({ const Value t136590 = P14_62601; ({ const Value t136591[] = {({ const Value t136592 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t136593[] = {Value(function(w10027, "", 1, {Value(t_62602)}, 2))}; invoke(t136592, NM(16), SITE(92970), t136593, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t136590, NM(246), SITE(92971), t136591, uint32_t(3)); }); });
if (truthy(({ const Value t136594[] = {K_62598}; call(G.out4_1856, undefined, t136594, uint32_t(1)); }))) {
(void)({ const Value t136595 = K_62598; ({ const Value t136596[] = {({ Obj* t136597 = object(2); copyInto(t136597, q2_62599); t136597->put(NM(77), Value((num(get(q2_62599, NM(77), SITE(92972))) - 4.0))); Value{t136597}; }), Value(14.0), Value(1.1), ({ Obj* t136598 = object(2); copyInto(t136598, ({ const Value t136599 = K_62598; ({ const Value t136600[] = {get(q2_62599, NM(110), SITE(92973))}; invoke(t136599, NM(353), SITE(92974), t136600, uint32_t(1)); }); })); t136598->put(NM(57), TX(72)); Value{t136598}; })}; invoke(t136595, NM(1478), SITE(92975), t136596, uint32_t(4)); }); });
}
return undefined;
}
// function 61811
Value w10069(const Call& c) { Globals& G = *now_; (void)c;     Value e_62799 = c[0]; 
return ({ const Value t136997 = ({ const Value t136996[] = {e_62799}; call(G.open4_1870, undefined, t136996, uint32_t(1)); }); !truthy(t136997) ? t136997 : Value(less(get(get(e_62799, NM(120), SITE(93215)), NM(40), SITE(93216)), Value(2150.0), 0)); });
}
// function 62277
Value w10134(const Call& c) { (void)c;   const Value a2_63052 = c.fn->held_()[0]; const Value b_63053 = c.fn->held_()[1]; const Value n3_63054 = c.fn->held_()[2]; const Value y02_63055 = c.fn->held_()[3]; const Value y12_63056 = c.fn->held_()[4];  Value __63057 = c[0]; Value i_63058 = c[1]; 
return glue({TX(1643), ({ const Value t137481 = add(a2_63052, Value(({ double t137480 = ({ double t137479 = (num(b_63053) - num(a2_63052)); (t137479 * num(add(i_63058, Value(1.0)))); }); (t137480 / num(add(n3_63054, Value(1.0)))); }))); ({ const Value t137482[] = {Value(2.0)}; invoke(t137481, NM(174), SITE(93466), t137482, uint32_t(1)); }); }), TX(197), y02_63055, TX(1622), y12_63056});
}
// rooms 64319
Value w10298(const Call& c) { Globals& G = *now_; (void)c;     Value K_63980 = c[0]; Value P14_63981 = c[1]; Value a2_63982 = c[2]; Value b_63983 = c[3]; Value w_63984 = c[4]; Value h4_63985 = c[5]; Value s2_63986 = c[6]; 
if (less(get(get(K_63980, NM(171), SITE(95075)), NM(203), SITE(95076)), Value(0.02), 0)) {
return undefined;
}
Value nx_63987 = ({ const Value t140093[] = {Value(Jround((num(w_63984) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_222, undefined, t140093, uint32_t(3)); }); Value ny_63988 = ({ const Value t140094[] = {Value(Jround((num(h4_63985) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_222, undefined, t140094, uint32_t(3)); });
(void)({ const Value t140095 = P14_63981; ({ const Value t140096[] = {add(a2_63982, Value(1.4)), add(b_63983, Value(2.0)), nx_63987, ny_63988, Value(((num(w_63984) - 2.0) / num(nx_63987))), Value(((num(h4_63985) - 2.0) / num(ny_63988))), Value(Jmax(1.4, ((num(w_63984) / num(nx_63987)) * 0.5))), Value(Jmax(1.4, ((num(h4_63985) / num(ny_63988)) * 0.4))), s2_63986, made(SHAPE(1237), {Value(0.6)})}; invoke(t140095, NM(254), SITE(95077), t140096, uint32_t(10)); }); });
return undefined;
}
// species 64844
Value w10338(const Call& c) { (void)c;     Value r_64093 = c[0]; 
return (less(r_64093, Value(0.4), 0) ? listed({TX(7718), Value(2.2), Value(5.0)}) : (less(r_64093, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_64093, Value(0.8), 0) ? listed({TX(7719), Value(7.0), Value(13.0)}) : listed({TX(110), Value(0.7), Value(3.0)}))));
}
// shade3 65766
Value w10390(const Call& c) { (void)c;     Value K_64282 = c[0]; Value P14_64283 = c[1]; Value l_64284 = c[2]; Value d_64285 = c[3]; Value al_64286 = c[4]; 
Value c2_64287 = get(K_64282, NM(128), SITE(95382));
(void)({ const Value t140536 = c2_64287; invoke(t140536, NM(31), SITE(95383), nullptr, uint32_t(0)); });
(void)({ const Value t140537 = P14_64283; ({ const Value t140538[] = {l_64284}; invoke(t140537, NM(244), SITE(95384), t140538, uint32_t(1)); }); });
(void)({ const Value t140539 = c2_64287; invoke(t140539, NM(290), SITE(95385), nullptr, uint32_t(0)); });
(void)({ const Value t140540 = P14_64283; ({ const Value t140541[] = {d_64285, al_64286}; invoke(t140540, NM(250), SITE(95386), t140541, uint32_t(2)); }); });
(void)({ const Value t140542 = c2_64287; invoke(t140542, NM(38), SITE(95387), nullptr, uint32_t(0)); });
return undefined;
}
// blimphall 66808
Value w10486(const Call& c) { Globals& G = *now_; (void)c;     Value K_64908 = c[0]; Value i_64909 = c[1]; Value T4_64910 = c[2]; 
Value P14_64911 = ({ const Value t142371[] = {K_64908, T4_64910, made(SHAPE(1274), {({ const Value t142372 = K_64908; ({ const Value t142373[] = {Value(0.5), get(T4_64910, NM(235), SITE(96485))}; invoke(t142372, NM(30), SITE(96486), t142373, uint32_t(2)); }); }), Value((less(({ const Value t142374 = T4_64910; ({ const Value t142375[] = {Value(1.0)}; invoke(t142374, NM(126), SITE(96487), t142375, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142371, uint32_t(3)); }); Value l_64912 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_64915 = 0.0;
for (; (e_64915 <= 16.0); (e_64915 = (e_64915 + 1.0))) {
{
double a2_64916 = (M_PI * (1.0 - (e_64915 / 16.0)));
(void)({ const Value t142377 = l_64912; ({ const Value t142378[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_64916)))), Value((56.0 * Jpow(std::sin(a2_64916), 0.8)))})}; invoke(t142377, NM(2), SITE(96488), t142378, uint32_t(1)); }); });
}
} }
(void)({ const Value t142379 = l_64912; ({ const Value t142380[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t142379, NM(2), SITE(96489), t142380, uint32_t(1)); }); });
(void)({ const Value t142381 = P14_64911; ({ const Value t142382[] = {l_64912, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t142381, NM(245), SITE(96490), t142382, uint32_t(2)); }); });
(void)({ const Value t142383 = P14_64911; ({ const Value t142384[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t142383, NM(246), SITE(96491), t142384, uint32_t(3)); }); });
(void)({ const Value t142385 = P14_64911; ({ const Value t142386[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t142385, NM(245), SITE(96492), t142386, uint32_t(2)); }); });
(void)({ const Value t142387 = P14_64911; ({ const Value t142388[] = {({ const Value t142389 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t142390[] = {Value(function(w10487, "", 1, {}, 2))}; invoke(t142389, NM(16), SITE(96493), t142390, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t142387, NM(246), SITE(96494), t142388, uint32_t(3)); }); });
double b_64913 = (20.0 + (1.2 * std::sin((num(get(K_64908, NM(123), SITE(96495))) * 0.3)))); double a0_64914 = 112.0;
(void)({ const Value t142391 = P14_64911; ({ const Value t142392[] = {Value(a0_64914), Value(b_64913), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t142391, NM(248), SITE(96496), t142392, uint32_t(5)); }); });
(void)({ const Value t142393 = P14_64911; ({ const Value t142394[] = {listed({listed({Value((a0_64914 - 28.0)), Value((b_64913 - 2.0))}), listed({Value(a0_64914), Value((b_64913 - 8.2))}), listed({Value((a0_64914 + 28.0)), Value((b_64913 - 2.0))}), listed({Value((a0_64914 + 20.0)), Value((b_64913 - 5.6))}), listed({Value(a0_64914), Value((b_64913 - 8.4))}), listed({Value((a0_64914 - 20.0)), Value((b_64913 - 5.6))})}), Value(0.2)}; invoke(t142393, NM(250), SITE(96497), t142394, uint32_t(2)); }); });
(void)({ const Value t142395 = P14_64911; ({ const Value t142396[] = {Value((a0_64914 - 5.0)), Value((b_64913 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t142395, NM(82), SITE(96498), t142396, uint32_t(5)); }); });
(void)({ const Value t142397 = P14_64911; ({ const Value t142398[] = {listed({listed({Value((a0_64914 + 22.0)), Value((b_64913 + 4.0))}), listed({Value((a0_64914 + 29.0)), Value((b_64913 + 10.0))}), listed({Value((a0_64914 + 34.0)), Value((b_64913 + 10.0))}), listed({Value((a0_64914 + 30.0)), Value((b_64913 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t142397, NM(245), SITE(96499), t142398, uint32_t(2)); }); });
(void)({ const Value t142399 = P14_64911; ({ const Value t142400[] = {listed({listed({listed({Value((a0_64914 - 34.0)), Value((-6.0))}), listed({Value((a0_64914 - 34.0)), Value((b_64913 + 1.0))}), listed({Value((a0_64914 - 29.0)), Value(b_64913)})})}), get(P14_64911, NM(239), SITE(96500)), Value(1.2)}; invoke(t142399, NM(246), SITE(96501), t142400, uint32_t(3)); }); });
(void)({ const Value t142401 = P14_64911; ({ const Value t142402[] = {Value((a0_64914 - 34.0)), Value((b_64913 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142401, NM(257), SITE(96502), t142402, uint32_t(4)); }); });
return undefined;
}
// movieset 67525
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_65412 = c[0]; Value q2_65413 = c[1]; Value T4_65414 = c[2]; 
Value P14_65415 = f126(K_65412, T4_65414, undefined);
(void)({ const Value t143602 = P14_65415; ({ const Value t143603[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t143602, NM(246), SITE(97265), t143603, uint32_t(3)); }); });
double u_65416 = ((-3.6) + (1.8 * std::sin((num(get(K_65412, NM(123), SITE(97266))) * 0.25))));
(void)({ const Value t143604 = P14_65415; ({ const Value t143605[] = {Value((u_65416 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t143604, NM(82), SITE(97267), t143605, uint32_t(5)); }); });
(void)({ const Value t143606 = P14_65415; ({ const Value t143607[] = {listed({listed({listed({Value(u_65416), Value(0.4)}), listed({Value(u_65416), Value(1.3)})})}), get(P14_65415, NM(239), SITE(97268)), Value(1.4)}; invoke(t143606, NM(246), SITE(97269), t143607, uint32_t(3)); }); });
(void)({ const Value t143608 = P14_65415; ({ const Value t143609[] = {Value((u_65416 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143608, NM(82), SITE(97270), t143609, uint32_t(5)); }); });
(void)({ const Value t143610 = P14_65415; ({ const Value t143611[] = {Value((u_65416 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t143610, NM(231), SITE(97271), t143611, uint32_t(4)); }); });
(void)({ const Value t143612 = P14_65415; ({ const Value t143613[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_65415, NM(239), SITE(97272)), Value(1.0)}; invoke(t143612, NM(246), SITE(97273), t143613, uint32_t(3)); }); });
(void)({ const Value t143614 = P14_65415; ({ const Value t143615[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t143614, NM(245), SITE(97274), t143615, uint32_t(2)); }); });
(void)({ const Value t143616 = P14_65415; ({ const Value t143617[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t143616, NM(82), SITE(97275), t143617, uint32_t(5)); }); });
(void)({ const Value t143618[] = {K_65412, q2_65413, Value((u_65416 - 0.8)), made(SHAPE(1641), {TX(625), Value(1.0), Value(1.0)})}; call(G.one4_2068, undefined, t143618, uint32_t(4)); });
(void)({ const Value t143619[] = {K_65412, q2_65413, Value((-7.4)), made(SHAPE(1641), {TX(866), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143619, uint32_t(5)); });
(void)({ const Value t143620[] = {K_65412, q2_65413, Value(4.4), made(SHAPE(1665), {TX(61), Value((-1.0)), Value(2.0), TX(7808), TX(981)}), Value(2.0)}; call(G.one4_2068, undefined, t143620, uint32_t(5)); });
(void)({ const Value t143621[] = {K_65412, q2_65413, Value(1.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(3.0)}; call(G.one4_2068, undefined, t143621, uint32_t(5)); });
(void)({ const Value t143622 = K_65412; ({ const Value t143623[] = {TX(1942), add(get(q2_65413, NM(77), SITE(97276)), Value(8.6)), get(q2_65413, NM(108), SITE(97277)), made(SHAPE(1666), {Value((-1.0)), TX(1157), TX(1945), Value((num(get(K_65412, NM(123), SITE(97278))) * 2.0))})}; invoke(t143622, NM(946), SITE(97279), t143623, uint32_t(4)); }); });
return undefined;
}
// function 67761
Value w10599(const Call& c) { (void)c;     const Value t143968 = listOf(c[0]); Value a2_65548 = element(t143968, 0.0); Value b_65549 = element(t143968, 1.0); 
return listed({a2_65548, Value((5.6 - num(b_65549)))});
}
// function 67959
Value w10622(const Call& c) { (void)c;     Value a2_65669 = c[0]; 
return listed({listed({a2_65669, Value(0.0)}), listed({a2_65669, Value(0.96)})});
}
// prospector 68138
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value K_65771 = c[0]; Value q2_65772 = c[1]; Value T4_65773 = c[2]; 
Value P14_65774 = f126(K_65771, T4_65773, undefined);
(void)({ const Value t144521[] = {P14_65774, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2077, undefined, t144521, uint32_t(5)); });
(void)({ const Value t144522[] = {K_65771, P14_65774, Value((-4.6)), Value(1.4), get(q2_65772, NM(110), SITE(97821))}; call(G.creek_2071, undefined, t144522, uint32_t(5)); });
(void)({ const Value t144523[] = {K_65771, q2_65772, Value((-0.3)), made(SHAPE(1697), {TX(789), Value((-1.0)), Value(2.0), TX(7406), TX(7865)})}; call(G.doer_2070, undefined, t144523, uint32_t(4)); });
(void)({ const Value t144524 = P14_65774; ({ const Value t144525[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t144524, NM(245), SITE(97822), t144525, uint32_t(2)); }); });
(void)({ const Value t144526 = K_65771; ({ const Value t144527[] = {TX(771), add(get(q2_65772, NM(77), SITE(97823)), Value(2.4)), get(q2_65772, NM(108), SITE(97824)), made(SHAPE(1698), {Value(1.0), TX(7866), Value(0.3), get(K_65771, NM(123), SITE(97825))})}; invoke(t144526, NM(946), SITE(97826), t144527, uint32_t(4)); }); });
(void)({ const Value t144528 = P14_65774; ({ const Value t144529[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t144528, NM(82), SITE(97827), t144529, uint32_t(5)); }); });
(void)({ const Value t144530 = P14_65774; ({ const Value t144531[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_65774, NM(239), SITE(97828)), Value(1.0)}; invoke(t144530, NM(246), SITE(97829), t144531, uint32_t(3)); }); });
return undefined;
}
// kit4 68426
Value w10675(const Call& c) { (void)c;     Value K_65957 = c[0]; Value T4_65958 = c[1]; Value o_65959 = c[2]; 
return ({ const Value t145007 = global(NM(50), SITE(98129)); ({ const Value t145008[] = {f126(K_65957, T4_65958, o_65959), made(SHAPE(421), {K_65957})}; invoke(t145007, NM(427), SITE(98130), t145008, uint32_t(2)); }); });
}
// function 69802
Value w10770(const Call& c) { (void)c;     const Value t146366 = listOf(c[0]); Value a2_66541 = element(t146366, 0.0); Value b_66542 = element(t146366, 1.0); 
return listed({a2_66541, Value((num(b_66542) - 0.008))});
}
// function 70789
Value w10937(const Call& c) { (void)c;   const Value T4_67259 = c.fn->held_()[0];  Value o_67262 = c[0]; 
return ({ const Value t147926 = T4_67259; ({ const Value t147927[] = {o_67262}; invoke(t147926, NM(161), SITE(99787), t147927, uint32_t(1)); }); });
}
// pan 71089
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value K_67447 = c[0]; Value i_67448 = c[1]; Value T4_67449 = c[2]; 
const Value t148441 = K_67447; needObject(t148441); Value c2_67450 = get(t148441, NM(128), SITE(100142)); Value PX_67451 = get(t148441, NM(296), SITE(100143)); Value PY_67452 = get(t148441, NM(297), SITE(100144)); Value L3_67453 = get(t148441, NM(171), SITE(100145)); Value y_67454 = ({ const Value t148442 = get(K_67447, NM(78), SITE(100146)); ({ const Value t148443[] = {get(i_67448, NM(77), SITE(100147)), get(i_67448, NM(108), SITE(100148))}; invoke(t148442, NM(53), SITE(100149), t148443, uint32_t(2)); }); });
if (!truthy(({ const Value t148444[] = {K_67447, i_67448, Value((-240.0)), Value(240.0)}; call(G.wide2_2182, undefined, t148444, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t148445 = c2_67450; invoke(t148445, NM(159), SITE(100150), nullptr, uint32_t(0)); });
{ double e_67455 = 0.0;
for (; (e_67455 <= 20.0); (e_67455 = (e_67455 + 1.0))) {
{
double a2_67456 = ({ double t148447 = (e_67455 / 20.0); (t148447 * G.TAU37_2148); });
(void)({ const Value t148448 = c2_67450; const Value t148449 = element(t148448, (truthy(e_67455) ? TX(102) : TX(103))); ({ const Value t148450[] = {({ const Value t148451[] = {add(get(i_67448, NM(77), SITE(100151)), Value((std::cos(a2_67456) * 230.0))), add(get(i_67448, NM(108), SITE(100152)), Value((std::sin(a2_67456) * 70.0)))}; call(PX_67451, undefined, t148451, uint32_t(2)); }), Value((num(({ const Value t148452[] = {Value((num(y_67454) - 0.5)), add(get(i_67448, NM(108), SITE(100153)), Value((std::sin(a2_67456) * 70.0)))}; call(PY_67452, undefined, t148452, uint32_t(2)); })) - 1.0))}; call(t148449, t148448, t148450, uint32_t(2)); }); });
}
} }
(void)({ const Value t148453 = c2_67450; invoke(t148453, NM(164), SITE(100154), nullptr, uint32_t(0)); });
(void)({ const Value t148460 = ({ const Value t148454 = K_67447; ({ const Value t148455[] = {({ const Value t148456 = K_67447; ({ const Value t148457[] = {get(i_67448, NM(108), SITE(100155)), ({ const Value t148458 = L3_67453; ({ const Value t148459[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t148458, NM(267), SITE(100156), t148459, uint32_t(1)); }); })}; invoke(t148456, NM(284), SITE(100157), t148457, uint32_t(2)); }); }), Value(0.92)}; invoke(t148454, NM(233), SITE(100158), t148455, uint32_t(2)); }); }); set(c2_67450, NM(25), t148460, SITE(100159)); t148460; });
(void)({ const Value t148461 = c2_67450; invoke(t148461, NM(161), SITE(100160), nullptr, uint32_t(0)); });
if (less(({ const Value t148462[] = {K_67447}; call(G.green_2191, undefined, t148462, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t148463[] = {K_67447, i_67448, Value((-120.0)), Value(110.0), Value((num(get(i_67448, NM(108), SITE(100161))) - 24.0)), add(get(i_67448, NM(108), SITE(100162)), Value(24.0)), Value((num(y_67454) - 0.4)), Value(0.8)}; call(G.flatWater_2187, undefined, t148463, uint32_t(8)); });
} else {
if ((less(get(get(K_67447, NM(120), SITE(100163)), NM(104), SITE(100164)), Value(27.0), 1) && less(get(L3_67453, NM(263), SITE(100165)), Value(0.5), 1))) {
{
(void)({ const Value t148466 = ({ const Value t148464 = K_67447; ({ const Value t148465[] = {get(L3_67453, NM(274), SITE(100166)), Value(0.5)}; invoke(t148464, NM(233), SITE(100167), t148465, uint32_t(2)); }); }); set(c2_67450, NM(25), t148466, SITE(100168)); t148466; });
{ double e_67457 = 0.0;
for (; (e_67457 < 6.0); (e_67457 = (e_67457 + 1.0))) {
(void)({ const Value t148468 = c2_67450; ({ const Value t148469[] = {({ const Value t148470[] = {Value(({ double t148473 = ({ double t148471 = (num(get(i_67448, NM(77), SITE(100169))) - 160.0); (t148471 + (e_67457 * 60.0)); }); (t148473 + (8.0 * std::sin(({ double t148472 = (num(get(K_67447, NM(123), SITE(100170))) * 0.4); (t148472 + e_67457); })))); })), get(i_67448, NM(108), SITE(100171))}; call(PX_67451, undefined, t148470, uint32_t(2)); }), ({ Value t148475 = add(({ const Value t148474[] = {y_67454, add(get(i_67448, NM(108), SITE(100172)), Value(40.0))}; call(PY_67452, undefined, t148474, uint32_t(2)); }), Value(1.0)); add(t148475, Value(double(i32(e_67457) & i32(1.0)))); }), Value((50.0 * num(get(T4_67449, NM(235), SITE(100173))))), Value(1.2)}; invoke(t148468, NM(44), SITE(100174), t148469, uint32_t(4)); }); });
} }
}
}
}
{ double j_67458 = 0.0;
for (; (j_67458 < 6.0); (j_67458 = (j_67458 + 1.0))) {
(void)({ const Value t148477 = K_67447; ({ const Value t148478[] = {((j_67458 < 4.0) ? TX(7956) : TX(7955)), Value(({ double t148479 = (num(get(i_67448, NM(77), SITE(100175))) - 40.0); (t148479 + (j_67458 * 15.0)); })), get(i_67448, NM(108), SITE(100176)), made(SHAPE(1730), {Value((truthy(double(i32(j_67458) & i32(1.0))) ? 1.0 : (-1.0))), get(K_67447, NM(123), SITE(100177))})}; invoke(t148477, NM(946), SITE(100178), t148478, uint32_t(4)); }); });
} }
return undefined;
}
// function 71181
Value w10985(const Call& c) { (void)c;     Value __67505 = c[0]; Value e_67506 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_67506) * 1.07))), Value((truthy(double(i32(num(e_67506)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_67506) * 1.07))), Value((truthy(double(i32(num(e_67506)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// kiosk 72436
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68023 = c[0]; 
const Value t150231 = S37_68023; needObject(t150231); Value P14_68024 = get(t150231, NM(633), SITE(101347)); Value mat5_68025 = get(t150231, NM(240), SITE(101348)); Value K_68026 = get(t150231, NM(988), SITE(101349)); Value q2_68027 = ({ Value t150232 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t150232, double(i32(num(get(S37_68023, NM(110), SITE(101350)))) & i32(3.0))); }); double w_68028 = 2.3;
(void)({ const Value t150233 = P14_68024; ({ const Value t150234[] = {Value(((-w_68028) / 2.0)), Value(0.08), Value(w_68028), Value(2.3), ({ const Value t150235[] = {q2_68027}; call(mat5_68025, undefined, t150235, uint32_t(1)); })}; invoke(t150233, NM(82), SITE(101351), t150234, uint32_t(5)); }); });
(void)({ const Value t150236 = P14_68024; ({ const Value t150237[] = {Value((((-w_68028) / 2.0) + 0.25)), Value(1.0), Value((w_68028 - 0.5)), Value(0.85), ({ const Value t150238 = K_68026; ({ const Value t150239[] = {({ const Value t150240 = K_68026; ({ const Value t150241[] = {({ const Value t150242 = get(K_68026, NM(171), SITE(101352)); ({ const Value t150243[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t150242, NM(267), SITE(101353), t150243, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t150244 = (0.75 * num(get(S37_68023, NM(204), SITE(101354)))); (t150244 * (0.3 + (0.7 * num(get(S37_68023, NM(924), SITE(101355)))))); }))}; invoke(t150240, NM(234), SITE(101356), t150241, uint32_t(3)); }); })}; invoke(t150238, NM(233), SITE(101357), t150239, uint32_t(1)); }); })}; invoke(t150236, NM(82), SITE(101358), t150237, uint32_t(5)); }); });
(void)({ const Value t150245 = P14_68024; ({ const Value t150246[] = {listed({listed({Value((((-w_68028) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_68028) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_68028 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_68028 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t150247[] = {({ const Value t150248 = q2_68027; ({ const Value t150249[] = {Value(function(w11097, "", 1, {}, 2))}; invoke(t150248, NM(16), SITE(101359), t150249, uint32_t(1)); }); })}; call(mat5_68025, undefined, t150247, uint32_t(1)); })}; invoke(t150245, NM(245), SITE(101360), t150246, uint32_t(2)); }); });
(void)({ const Value t150250 = P14_68024; ({ const Value t150251[] = {Value((((-w_68028) / 2.0) - 0.1)), Value(2.36), Value((w_68028 + 0.2)), Value(0.5), ({ const Value t150252[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_68025, undefined, t150252, uint32_t(1)); })}; invoke(t150250, NM(82), SITE(101361), t150251, uint32_t(5)); }); });
(void)({ const Value t150253 = P14_68024; ({ const Value t150254[] = {(less(({ const Value t150255 = S37_68023; ({ const Value t150256[] = {Value(5.0)}; invoke(t150255, NM(126), SITE(101362), t150256, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8032) : TX(8033)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t150257 = K_68026; ({ const Value t150258[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t150257, NM(233), SITE(101363), t150258, uint32_t(2)); }); })}; invoke(t150253, NM(37), SITE(101364), t150254, uint32_t(5)); }); });
if (truthy(get(S37_68023, NM(30), SITE(101365)))) {
(void)({ const Value t150259 = P14_68024; ({ const Value t150260[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t150261[] = {S37_68023, Value(0.2)}; call(G.K__2210, undefined, t150261, uint32_t(2)); }), Value(0.7)}; invoke(t150259, NM(246), SITE(101366), t150260, uint32_t(3)); }); });
}
(void)({ const Value t150262 = S37_68023; ({ const Value t150263[] = {Value(function(w11098, "", 0, {K_68026, S37_68023}, 2))}; invoke(t150262, NM(1034), SITE(101367), t150263, uint32_t(1)); }); });
(void)({ const Value t150264[] = {S37_68023, Value(2.1), q2_68027, made(SHAPE(1127), {Value(1.1)})}; call(G.sunshade_6264, undefined, t150264, uint32_t(4)); });
(void)({ const Value t150265 = S37_68023; ({ const Value t150266[] = {Value(0.0), Value(1.8)}; invoke(t150265, NM(1548), SITE(101368), t150266, uint32_t(2)); }); });
return undefined;
}
// waterlights 74854
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_69259 = c[0]; Value q2_69260 = c[1]; Value T4_69261 = c[2]; 
const Value t153697 = K_69259; needObject(t153697); Value c2_69262 = get(t153697, NM(128), SITE(103534)); Value css12_69263 = get(t153697, NM(233), SITE(103535)); Value L3_69264 = get(t153697, NM(171), SITE(103536)); Value lev_69265 = ({ const Value t153698[] = {K_69259}; call(G.level_2291, undefined, t153698, uint32_t(1)); }); double full_69266 = (less(get(get(get(K_69259, NM(321), SITE(103537)), NM(325), SITE(103538)), NM(204), SITE(103539)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_69267 = 0.0;
for (; (j_69267 < 44.0); (j_69267 = (j_69267 + 1.0))) {
{
double z_69268 = (82.0 + (90.0 * num(({ const Value t153700[] = {get(q2_69260, NM(110), SITE(103540)), Value(j_69267)}; call(G.hash_226, undefined, t153700, uint32_t(2)); })))); double X_69269 = (num(({ Value t153703 = get(q2_69260, NM(77), SITE(103541)); add(t153703, Value(Jmod(({ double t153702 = (num(({ const Value t153701[] = {get(q2_69260, NM(110), SITE(103542)), Value(j_69267), Value(1.0)}; call(G.hash_226, undefined, t153701, uint32_t(3)); })) * 150.0); (t153702 + (num(get(K_69259, NM(123), SITE(103543))) * 0.5)); }), 150.0))); })) - 75.0); Value x_69270 = ({ const Value t153704 = K_69259; ({ const Value t153705[] = {Value(X_69269), Value(z_69268)}; invoke(t153704, NM(296), SITE(103544), t153705, uint32_t(2)); }); }); Value y_69271 = ({ const Value t153706 = K_69259; ({ const Value t153707[] = {lev_69265, Value(z_69268)}; invoke(t153706, NM(297), SITE(103545), t153707, uint32_t(2)); }); }); double w_69272 = (1.4 + (100.0 / z_69268));
if (((less(x_69270, get(get(K_69259, NM(82), SITE(103546)), NM(7), SITE(103547)), 0) || less(x_69270, get(K_69259, NM(300), SITE(103548)), 1)) || less(({ const Value t153708[] = {get(q2_69260, NM(110), SITE(103549)), Value(j_69267), Value(2.0)}; call(G.hash_226, undefined, t153708, uint32_t(3)); }), Value(full_69266), 1))) {
continue;
}
double p_69273 = (0.75 + (0.25 * std::sin(({ double t153709 = (num(get(K_69259, NM(123), SITE(103550))) * 5.0); (t153709 + (j_69267 * 3.0)); })))); Value col_69274 = ({ Value t153710 = listed({G.WARM12_2232, get(G.NEON3_2236, NM(808), SITE(103551)), get(G.NEON3_2236, NM(896), SITE(103552)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t153710, double(i32(j_69267) & i32(3.0))); });
(void)({ const Value t153712 = ({ const Value t153711[] = {col_69274, Value(((0.16 * num(get(L3_69264, NM(203), SITE(103553)))) * p_69273))}; call(css12_69263, undefined, t153711, uint32_t(2)); }); set(c2_69262, NM(25), t153712, SITE(103554)); t153712; });
(void)({ const Value t153713 = c2_69262; ({ const Value t153714[] = {Value((num(x_69270) - (w_69272 * 1.7))), Value((num(y_69271) - (w_69272 * 1.6))), Value((w_69272 * 3.4)), Value((w_69272 * 2.6))}; invoke(t153713, NM(44), SITE(103555), t153714, uint32_t(4)); }); });
(void)({ const Value t153718 = ({ const Value t153715[] = {({ const Value t153716 = K_69259; ({ const Value t153717[] = {col_69274, G.WHITE12_2231, Value(0.3)}; invoke(t153716, NM(234), SITE(103556), t153717, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_69264, NM(203), SITE(103557)))) * p_69273))}; call(css12_69263, undefined, t153715, uint32_t(2)); }); set(c2_69262, NM(25), t153718, SITE(103558)); t153718; });
(void)({ const Value t153719 = c2_69262; ({ const Value t153720[] = {Value((num(x_69270) - (w_69272 / 2.0))), Value((num(y_69271) - w_69272)), Value(w_69272), Value(w_69272)}; invoke(t153719, NM(44), SITE(103559), t153720, uint32_t(4)); }); });
(void)({ const Value t153722 = ({ const Value t153721[] = {col_69274, Value((0.3 * num(get(L3_69264, NM(203), SITE(103560)))))}; call(css12_69263, undefined, t153721, uint32_t(2)); }); set(c2_69262, NM(25), t153722, SITE(103561)); t153722; });
(void)({ const Value t153723 = c2_69262; ({ const Value t153724[] = {Value((num(x_69270) - (w_69272 * 0.3))), add(y_69271, Value(0.8)), Value((w_69272 * 0.6)), Value((w_69272 * 2.4))}; invoke(t153723, NM(44), SITE(103562), t153724, uint32_t(4)); }); });
}
} }
(void)({ T4_69261; undefined; });
return undefined;
}
// function 75240
Value w11296(const Call& c) { (void)c;     Value y_69411 = c[0]; 
return listed({listed({Value((-6.0)), y_69411}), listed({Value((-2.1)), y_69411})});
}
// function 77690
Value w11449(const Call& c) { (void)c;   const Value r_70489 = c.fn->held_()[0];  Value a2_70498 = c[0]; 
return ({ const Value t157081[] = {add(a2_70498, Value(20.0))}; call(r_70489, undefined, t157081, uint32_t(1)); });
}
// soup 79998
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71390 = c[0]; 
const Value t159482 = S37_71390; needObject(t159482); Value P14_71391 = get(t159482, NM(633), SITE(107016)); Value mat5_71392 = get(t159482, NM(240), SITE(107017)); Value K_71393 = get(t159482, NM(988), SITE(107018));
(void)({ const Value t159483[] = {S37_71390, Value((-1.2)), ({ const Value t159484 = S37_71390; ({ const Value t159485[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159484, NM(919), SITE(107019), t159485, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6264, undefined, t159483, uint32_t(4)); });
(void)({ const Value t159486[] = {S37_71390, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2421, undefined, t159486, uint32_t(4)); });
(void)({ const Value t159487 = P14_71391; ({ const Value t159488[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t159489 = K_71393; ({ const Value t159490[] = {({ const Value t159491 = K_71393; ({ const Value t159492[] = {({ const Value t159493 = get(K_71393, NM(171), SITE(107020)); ({ const Value t159494[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t159493, NM(267), SITE(107021), t159494, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t159495 = (0.7 * num(get(S37_71390, NM(204), SITE(107022)))); (t159495 * num(get(S37_71390, NM(924), SITE(107023)))); }))}; invoke(t159491, NM(234), SITE(107024), t159492, uint32_t(3)); }); }), Value(0.7)}; invoke(t159489, NM(233), SITE(107025), t159490, uint32_t(2)); }); })}; invoke(t159487, NM(82), SITE(107026), t159488, uint32_t(5)); }); });
(void)({ const Value t159496 = P14_71391; ({ const Value t159497[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t159498[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_71392, undefined, t159498, uint32_t(1)); })}; invoke(t159496, NM(245), SITE(107027), t159497, uint32_t(2)); }); });
(void)({ const Value t159499 = S37_71390; ({ const Value t159500[] = {Value(function(w11624, "", 0, {S37_71390}, 2))}; invoke(t159499, NM(1034), SITE(107028), t159500, uint32_t(1)); }); });
(void)f2679(S37_71390, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t159501 = S37_71390; ({ const Value t159502[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t159501, NM(1548), SITE(107029), t159502, uint32_t(3)); }); });
return undefined;
}
// slashpine 81493
Value w11759(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160547[] = {Value(6.0), ({ const Value t160548[] = {G.slashpine_2489}; call(G.mid3_2266, undefined, t160548, uint32_t(1)); })}; call(G.set6_2249, undefined, t160547, uint32_t(2)); });
}
// iguana 83039
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value K_72761 = c[0]; Value q2_72762 = c[1]; Value T4_72763 = c[2]; 
Value P14_72764 = ({ const Value t163304[] = {K_72761, T4_72763}; call(G.small6_2480, undefined, t163304, uint32_t(2)); });
(void)({ const Value t163305 = P14_72764; ({ const Value t163306[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t163307 = T4_72763; ({ const Value t163308[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163307, NM(161), SITE(109262), t163308, uint32_t(1)); }); })}; invoke(t163305, NM(82), SITE(109263), t163306, uint32_t(5)); }); });
(void)({ const Value t163309 = K_72761; ({ const Value t163310[] = {TX(600), get(q2_72762, NM(77), SITE(109264)), get(q2_72762, NM(108), SITE(109265)), made(SHAPE(1817), {({ const Value t163311 = P14_72764; ({ const Value t163312[] = {Value(0.5)}; invoke(t163311, NM(241), SITE(109266), t163312, uint32_t(1)); }); }), Value((less(({ const Value t163313 = T4_72763; ({ const Value t163314[] = {Value(1.0)}; invoke(t163313, NM(126), SITE(109267), t163314, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t163315 = get(q2_72762, NM(110), SITE(109268)); truthy(t163315) ? t163315 : Value(1.0); }), (less(({ const Value t163316 = T4_72763; ({ const Value t163317[] = {Value(2.0)}; invoke(t163316, NM(126), SITE(109269), t163317, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8300) : TX(8301))})}; invoke(t163309, NM(946), SITE(109270), t163310, uint32_t(4)); }); });
return undefined;
}
// turtlelog 83134
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value K_72827 = c[0]; Value q2_72828 = c[1]; Value T4_72829 = c[2]; 
Value lev_72830 = ({ const Value t163532[] = {K_72827, get(q2_72828, NM(77), SITE(109406))}; call(G.lev__2519, undefined, t163532, uint32_t(2)); }); Value P14_72831 = ({ const Value t163533[] = {K_72827, get(T4_72829, NM(7), SITE(109407)), ({ const Value t163534 = K_72827; ({ const Value t163535[] = {lev_72830, get(q2_72828, NM(108), SITE(109408))}; invoke(t163534, NM(297), SITE(109409), t163535, uint32_t(2)); }); }), get(T4_72829, NM(235), SITE(109410)), get(T4_72829, NM(239), SITE(109411))}; call(G.pen5_2241, undefined, t163533, uint32_t(5)); });
(void)({ const Value t163536 = P14_72831; ({ const Value t163537[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t163538 = T4_72829; ({ const Value t163539[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t163538, NM(161), SITE(109412), t163539, uint32_t(1)); }); })}; invoke(t163536, NM(245), SITE(109413), t163537, uint32_t(2)); }); });
double n3_72832 = (3.0 + double(i32((num(({ const Value t163540 = T4_72829; ({ const Value t163541[] = {Value(1.0)}; invoke(t163540, NM(126), SITE(109414), t163541, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72833 = 0.0;
for (; (j_72833 < n3_72832); (j_72833 = (j_72833 + 1.0))) {
(void)({ const Value t163543 = K_72827; ({ const Value t163544[] = {TX(1020), Value(({ double t163545 = (num(get(q2_72828, NM(77), SITE(109415))) - 1.8); (t163545 + (j_72833 * 0.85)); })), get(q2_72828, NM(108), SITE(109416)), made(SHAPE(1819), {({ const Value t163546 = P14_72831; ({ const Value t163547[] = {Value((0.24 + (j_72833 * 0.05)))}; invoke(t163546, NM(241), SITE(109417), t163547, uint32_t(1)); }); }), Value(1.0), TX(8312), Value(1.3)})}; invoke(t163543, NM(946), SITE(109418), t163544, uint32_t(4)); }); });
} }
return undefined;
}
// S_2 83304
Value f11909(Value l_72990, double k_72987) { 
return ({ const Value t163990 = l_72990; ({ const Value t163991[] = {Value(function(w11910, "", 1, {Value(k_72987)}, 2))}; invoke(t163990, NM(16), SITE(109729), t163991, uint32_t(1)); }); });
}
// function 84914
Value w12004(const Call& c) { (void)c;   const Value d_73579 = c.fn->held_()[0];  Value __73580 = c[0]; Value e_73581 = c[1]; 
return listed({listed({Value((num(d_73579) * (1.3 + (num(e_73581) * 0.5)))), Value(0.4)}), listed({Value((num(d_73579) * (1.3 + (num(e_73581) * 0.5)))), Value((2.94 - (num(e_73581) * 0.06)))})});
}
// day14 86166
Value w12139(const Call& c) { (void)c;     Value e_74405 = c[0]; 
return Value(less(get(e_74405, NM(203), SITE(112055)), Value(0.6), 0));
}
// N32 86220
Value w12147(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74414 = c[0]; Value k_74415 = c[1]; Value X_74416 = c[2]; Value a2_74417 = c[3]; Value b_74418 = c[4]; Value c2_74419 = c[5]; 
return Value(({ double t168250 = ({ double t168248 = (num(({ const Value t168246[] = {sd_74414, k_74415, Value((num(X_74416) / num(a2_74417)))}; call(G.noise_227, undefined, t168246, uint32_t(3)); })) * 0.6); (t168248 + (num(({ const Value t168247[] = {sd_74414, add(k_74415, Value(40.0)), Value((num(X_74416) / num(b_74418)))}; call(G.noise_227, undefined, t168247, uint32_t(3)); })) * 0.27)); }); (t168250 + (num(({ const Value t168249[] = {sd_74414, add(k_74415, Value(80.0)), Value((num(X_74416) / num(c2_74419)))}; call(G.noise_227, undefined, t168249, uint32_t(3)); })) * 0.13)); }));
}
// species 86751
Value w12183(const Call& c) { (void)c;     Value r_74485 = c[0]; 
return (less(r_74485, Value(0.4), 0) ? listed({TX(8401), Value(6.0), Value(13.0)}) : (less(r_74485, Value(0.62), 0) ? listed({TX(2050), Value(3.4), Value(6.0)}) : (less(r_74485, Value(0.84), 0) ? listed({TX(2059), Value(5.0), Value(9.0)}) : listed({TX(8397), Value(1.0), Value(2.0)}))));
}
// r 88122
Value f12318(double i_75083, Value sd_75071, Value s2_75073) { Globals& G = *now_; 
return ({ const Value t169342[] = {add(sd_75071, Value((num(s2_75073) * 7.0))), Value(61.0), Value(i_75083)}; call(G.hash_226, undefined, t169342, uint32_t(3)); });
}
// dot 90827
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75630 = c[0]; Value x_75631 = c[1]; Value y_75632 = c[2]; Value r_75633 = c[3]; Value col_75634 = c[4]; Value a2_75635 = c[5]; 
(void)({ const Value t170540 = ({ const Value t170539[] = {col_75634, a2_75635}; call(G.css2_1628, undefined, t170539, uint32_t(2)); }); set(c2_75630, NM(25), t170540, SITE(113442)); t170540; });
(void)({ const Value t170541 = c2_75630; invoke(t170541, NM(159), SITE(113443), nullptr, uint32_t(0)); });
(void)({ const Value t170542 = c2_75630; ({ const Value t170543[] = {x_75631, y_75632, r_75633, Value(0.0), Value(G.TAU48_2785)}; invoke(t170542, NM(175), SITE(113444), t170543, uint32_t(5)); }); });
(void)({ const Value t170544 = c2_75630; invoke(t170544, NM(161), SITE(113445), nullptr, uint32_t(0)); });
return undefined;
}
// height 91673
Value w12520(const Call& c) { (void)c;      
return Value(0.0);
}
// rocketgarden 93305
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K_76526 = c[0]; Value i_76527 = c[1]; Value T4_76528 = c[2]; 
Value P14_76529 = ({ const Value t173009[] = {K_76526, i_76527, T4_76528}; call(G.begin2_2900, undefined, t173009, uint32_t(3)); }); Value mat5_76530 = ({ const Value t173010[] = {K_76526, T4_76528}; call(G.matOf_2917, undefined, t173010, uint32_t(2)); });
(void)({ const Value t173011 = P14_76529; ({ const Value t173012[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t173013[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_76530, undefined, t173013, uint32_t(1)); })}; invoke(t173011, NM(82), SITE(114833), t173012, uint32_t(5)); }); });
for (Walk t173014(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t173014.next();) { const Value t173015 = listOf(t173014.now()); Value x_76531 = element(t173015, 0.0); Value h4_76532 = element(t173015, 1.0); Value b_76533 = element(t173015, 2.0); Value f3_76534 = element(t173015, 3.0);
{
(void)f3357(K_76526, P14_76529, x_76531, h4_76532, mat5_76530, made(SHAPE(1891), {b_76533, f3_76534}));
(void)({ const Value t173016[] = {K_76526, P14_76529, x_76531, add(h4_76532, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_76531}; call(G.blinker_2918, undefined, t173016, uint32_t(7)); });
}
}
(void)({ const Value t173017 = P14_76529; ({ const Value t173018[] = {f3355(P14_76529, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t173017, NM(246), SITE(114834), t173018, uint32_t(3)); }); });
(void)({ const Value t173019 = P14_76529; ({ const Value t173020[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t173019, NM(246), SITE(114835), t173020, uint32_t(3)); }); });
if (less(get(get(K_76526, NM(171), SITE(114836)), NM(203), SITE(114837)), Value(0.02), 1)) {
for (Walk t173021(listed({Value((-30.0)), Value(30.0)})); t173021.next();) { Value x_76535 = t173021.now();
(void)({ const Value t173022[] = {K_76526, ({ const Value t173023 = P14_76529; ({ const Value t173024[] = {x_76535}; invoke(t173023, NM(83), SITE(114838), t173024, uint32_t(1)); }); }), ({ const Value t173025 = P14_76529; ({ const Value t173026[] = {Value(6.0)}; invoke(t173025, NM(241), SITE(114839), t173026, uint32_t(1)); }); }), Value((34.0 * num(get(P14_76529, NM(235), SITE(114840))))), G.WARM21_2889, Value((0.4 * num(get(get(K_76526, NM(171), SITE(114841)), NM(203), SITE(114842)))))}; call(G.glow2_2242, undefined, t173022, uint32_t(6)); });
}
}
return undefined;
}
// nanohana 93958
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value d_76789 = c[0]; 
return ({ const Value t173593[] = {d_76789, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2957, undefined, t173593, uint32_t(5)); });
}
// cornershrineOr 95533
Value w12814(const Call& c) { (void)c;     Value K_77424 = c[0]; Value P14_77425 = c[1]; Value r_77426 = c[2]; Value i_77427 = c[3]; Value G16_77428 = c[4]; Value X_77429 = c[5]; 
return (less(({ const Value t174644[] = {Value(9.0)}; call(r_77426, undefined, t174644, uint32_t(1)); }), Value(0.7), 0) ? f3479(K_77424, P14_77425, 0.4, (num(G16_77428) - 0.8), std::fabs(num(i_77427))) : f3492(K_77424, P14_77425, 0.3, (num(G16_77428) - 0.6), std::fabs(num(i_77427)), X_77429));
}
// kannon 97229
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K_77788 = c[0]; Value i_77789 = c[1]; Value T4_77790 = c[2]; 
(void)({ const double t175466 = 0.9; set(get(K_77788, NM(128), SITE(116098)), NM(162), Value(t175466), SITE(116099)); t175466; });
Value P14_77791 = ({ const Value t175467[] = {K_77788, get(T4_77790, NM(83), SITE(116100)), add(get(T4_77790, NM(8), SITE(116101)), Value(1.0)), Value((num(get(T4_77790, NM(235), SITE(116102))) * 0.46)), get(T4_77790, NM(48), SITE(116103))}; call(G.pen6_2956, undefined, t175467, uint32_t(5)); }); Value q2_77792 = ({ const Value t175468 = T4_77790; ({ const Value t175469[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t175468, NM(240), SITE(116104), t175469, uint32_t(1)); }); }); Value dk_77793 = ({ const Value t175470 = T4_77790; ({ const Value t175471[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t175470, NM(240), SITE(116105), t175471, uint32_t(1)); }); }); double k_77794 = 0.62;

(void)({ const Value t175472 = P14_77791; ({ const Value t175473[] = {Value(f12869((-14.0), k_77794)), Value(0.0), Value(f12869(28.0, k_77794)), Value(6.0), ({ const Value t175474 = T4_77790; ({ const Value t175475[] = {G.CONC2_3088}; invoke(t175474, NM(240), SITE(116106), t175475, uint32_t(1)); }); })}; invoke(t175472, NM(82), SITE(116107), t175473, uint32_t(5)); }); });
(void)({ const Value t175476 = P14_77791; ({ const Value t175477[] = {listed({listed({Value(f12869((-11.0), k_77794)), Value(6.0)}), listed({Value(f12869((-13.0), k_77794)), Value(34.0), Value(f12869((-10.0), k_77794)), Value(52.0)}), listed({Value(f12869((-12.0), k_77794)), Value(66.0), Value(f12869((-7.0), k_77794)), Value(72.0)}), listed({Value(f12869((-5.0), k_77794)), Value(74.0), Value(f12869((-4.0), k_77794)), Value(76.0)}), listed({Value(f12869((-6.4), k_77794)), Value(82.0), Value(f12869((-4.0), k_77794)), Value(90.0)}), listed({Value(f12869(0.0, k_77794)), Value(97.0), Value(f12869(4.0, k_77794)), Value(90.0)}), listed({Value(f12869(6.4, k_77794)), Value(82.0), Value(f12869(4.0, k_77794)), Value(76.0)}), listed({Value(f12869(5.0, k_77794)), Value(74.0), Value(f12869(7.0, k_77794)), Value(72.0)}), listed({Value(f12869(12.0, k_77794)), Value(66.0), Value(f12869(10.0, k_77794)), Value(52.0)}), listed({Value(f12869(13.0, k_77794)), Value(34.0), Value(f12869(11.0, k_77794)), Value(6.0)})}), q2_77792}; invoke(t175476, NM(481), SITE(116108), t175477, uint32_t(2)); }); });
(void)({ const Value t175478 = P14_77791; ({ const Value t175479[] = {listed({listed({listed({Value(f12869((-7.0), k_77794)), Value(60.0)}), listed({Value(f12869((-3.0), k_77794)), Value(40.0)}), listed({Value(f12869((-4.0), k_77794)), Value(8.0)})}), listed({listed({Value(f12869(7.0, k_77794)), Value(60.0)}), listed({Value(f12869(3.0, k_77794)), Value(40.0)}), listed({Value(f12869(5.0, k_77794)), Value(8.0)})}), listed({listed({Value(f12869((-6.0), k_77794)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f12869(6.0, k_77794)), Value(66.0)})}), listed({listed({Value(f12869((-3.0), k_77794)), Value(82.0)}), listed({Value(f12869(3.0, k_77794)), Value(82.0)})})}), dk_77793, Value(1.0)}; invoke(t175478, NM(246), SITE(116109), t175479, uint32_t(3)); }); });
(void)({ const Value t175480 = P14_77791; ({ const Value t175481[] = {listed({listed({Value(f12869((-3.6), k_77794)), Value(85.0)}), listed({Value(f12869((-3.4), k_77794)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f12869(3.4, k_77794)), Value(79.4), Value(f12869(3.6, k_77794)), Value(85.0)}), listed({Value(f12869(2.6, k_77794)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f12869((-2.6), k_77794)), Value(89.6), Value(f12869((-3.6), k_77794)), Value(85.0)})}), ({ const Value t175482 = T4_77790; ({ const Value t175483[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t175482, NM(240), SITE(116110), t175483, uint32_t(1)); }); }), Value(false)}; invoke(t175480, NM(481), SITE(116111), t175481, uint32_t(3)); }); });
if (less(get(P14_77791, NM(235), SITE(116112)), Value(0.5), 1)) {
{
for (Walk t175484(listed({Value((-1.0)), Value(1.0)})); t175484.next();) { Value d_77797 = t175484.now();
(void)({ const Value t175485 = P14_77791; ({ const Value t175486[] = {listed({listed({Value((num(d_77797) * f12869(0.8, k_77794))), Value(85.2)}), listed({Value((num(d_77797) * f12869(1.7, k_77794))), Value(84.7), Value((num(d_77797) * f12869(2.6, k_77794))), Value(85.2)})}), null, dk_77793}; invoke(t175485, NM(481), SITE(116113), t175486, uint32_t(3)); }); });
}
(void)({ const Value t175487 = P14_77791; ({ const Value t175488[] = {listed({listed({Value(f12869((-0.9), k_77794)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f12869(0.9, k_77794)), Value(81.4)})}), null, dk_77793}; invoke(t175487, NM(481), SITE(116114), t175488, uint32_t(3)); }); });
(void)({ const Value t175489 = P14_77791; ({ const Value t175490[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f12869(0.3, k_77794)), Value(83.0)}), listed({Value(f12869((-0.3), k_77794)), Value(82.8)})})}), dk_77793, Value(0.8)}; invoke(t175489, NM(246), SITE(116115), t175490, uint32_t(3)); }); });
}
}
(void)({ const Value t175491 = P14_77791; ({ const Value t175492[] = {listed({listed({Value(f12869((-3.2), k_77794)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f12869(3.2, k_77794)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f12869((-3.2), k_77794)), Value(89.6)})}), dk_77793, Value(false)}; invoke(t175491, NM(481), SITE(116116), t175492, uint32_t(3)); }); });
(void)({ const Value t175493 = P14_77791; ({ const Value t175494[] = {listed({listed({Value(f12869((-3.0), k_77794)), Value(60.0)}), listed({Value(f12869((-1.4), k_77794)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f12869(1.4, k_77794)), Value(63.6), Value(f12869(3.0, k_77794)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f12869((-3.0), k_77794)), Value(60.0)})}), q2_77792}; invoke(t175493, NM(481), SITE(116117), t175494, uint32_t(2)); }); });
if (less(({ const Value t175495[] = {K_77788}; call(G.eve3_2965, undefined, t175495, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175496[] = {K_77788, P14_77791, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2970, undefined, t175496, uint32_t(8)); });
}
return undefined;
}
// onsenhotel 97499
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value K_77994 = c[0]; Value i_77995 = c[1]; Value T4_77996 = c[2]; 
Value P14_77997 = ({ const Value t176060[] = {K_77994, T4_77996}; call(G.at6_3072, undefined, t176060, uint32_t(2)); }); Value f3_77998 = ({ const Value t176061[] = {K_77994}; call(G.near6_2238, undefined, t176061, uint32_t(1)); }); Value s2_77999 = get(i_77995, NM(106), SITE(116395)); const Value t176062 = K_77994; needObject(t176062); Value L3_78000 = get(t176062, NM(171), SITE(116396)); double fl_78001 = (7.0 + double(i32((num(({ const Value t176063 = T4_77996; ({ const Value t176064[] = {Value(1.0)}; invoke(t176063, NM(126), SITE(116397), t176064, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_78002 = (fl_78001 * 3.2);
(void)({ const Value t176065 = P14_77997; ({ const Value t176066[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_78002), ({ const Value t176067[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_77998, undefined, t176067, uint32_t(1)); })}; invoke(t176065, NM(82), SITE(116398), t176066, uint32_t(5)); }); });
{ double e_78003 = 1.0;
for (; (e_78003 < fl_78001); (e_78003 = (e_78003 + 1.0))) {
{
(void)({ const Value t176069 = P14_77997; ({ const Value t176070[] = {Value((-17.3)), Value(((e_78003 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t176071[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_77998, undefined, t176071, uint32_t(1)); }), Value(false)}; invoke(t176069, NM(82), SITE(116399), t176070, uint32_t(6)); }); });
}
} }
(void)({ const Value t176072[] = {K_77994, P14_77997, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_78002 - 4.4)), Value(11.0), Value((fl_78001 - 1.0)), s2_77999, made(SHAPE(531), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2972, undefined, t176072, uint32_t(10)); });
(void)({ const Value t176073[] = {K_77994, P14_77997, Value(0.0), Value(34.0), Value(h4_78002), Value(2.6), ({ const Value t176074[] = {({ Value t176076 = G.TILE5_3060; element(t176076, ({ const Value t176075[] = {s2_77999, Value(3.0)}; call(G.mod2_3019, undefined, t176075, uint32_t(2)); })); })}; call(f3_77998, undefined, t176074, uint32_t(1)); }), made(SHAPE(1911), {Value(1.2), TX(163)})}; call(G.roof2_2974, undefined, t176073, uint32_t(8)); });
(void)({ const Value t176077[] = {K_77994, P14_77997, Value((-8.0)), Value((h4_78002 - 2.9)), Value(16.0), Value(2.6), ({ Value t176079 = listed({TX(8591), TX(8592), TX(8593), TX(8594)}); element(t176079, ({ const Value t176078[] = {s2_77999, Value(4.0)}; call(G.mod2_3019, undefined, t176078, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(530), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate3_2971, undefined, t176077, uint32_t(9)); });
(void)({ const Value t176080 = P14_77997; ({ const Value t176081[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t176082 = K_77994; ({ const Value t176083[] = {({ const Value t176084 = K_77994; ({ const Value t176085[] = {({ const Value t176086 = L3_78000; ({ const Value t176087[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t176086, NM(267), SITE(116400), t176087, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t176088[] = {K_77994}; call(G.eve3_2965, undefined, t176088, uint32_t(1)); })))))}; invoke(t176084, NM(234), SITE(116401), t176085, uint32_t(3)); }); })}; invoke(t176082, NM(233), SITE(116402), t176083, uint32_t(1)); }); })}; invoke(t176080, NM(82), SITE(116403), t176081, uint32_t(5)); }); });
(void)({ const Value t176089 = P14_77997; ({ const Value t176090[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t176091[] = {element(G.TILE5_3060, 0.0)}; call(f3_77998, undefined, t176091, uint32_t(1)); })}; invoke(t176089, NM(245), SITE(116404), t176090, uint32_t(2)); }); });
(void)({ const Value t176092 = P14_77997; ({ const Value t176093[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t176094[] = {element(G.WOOD4_3061, 1.0)}; call(f3_77998, undefined, t176094, uint32_t(1)); }), Value(2.0)}; invoke(t176092, NM(246), SITE(116405), t176093, uint32_t(3)); }); });
(void)({ const Value t176095[] = {K_77994, P14_77997, Value(13.0), Value((h4_78002 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_77999}; call(G.steam_3014, undefined, t176095, uint32_t(8)); });
(void)({ const Value t176096[] = {K_77994, P14_77997, listed({listed({Value((-20.0)), Value(8.0), TX(2254)}), listed({Value(20.0), Value(7.0), TX(2293)}), listed({Value((-23.0)), Value(6.0), TX(2254)})}), s2_77999}; call(G.trees_3077, undefined, t176096, uint32_t(4)); });
(void)({ const Value t176097[] = {K_77994, Value((num(get(i_77995, NM(77), SITE(116406))) - 11.0)), Value((num(get(i_77995, NM(108), SITE(116407))) - 3.4)), TX(1853), Value(1.0), s2_77999}; call(G.park3_3075, undefined, t176097, uint32_t(6)); });
(void)({ const Value t176098 = K_77994; ({ const Value t176099[] = {add(get(i_77995, NM(77), SITE(116408)), Value(3.0)), Value((num(get(i_77995, NM(108), SITE(116409))) - 0.6)), ({ Obj* t176100 = object(3); copyInto(t176100, ({ const Value t176101 = K_77994; ({ const Value t176102[] = {s2_77999}; invoke(t176101, NM(353), SITE(116410), t176102, uint32_t(1)); }); })); t176100->put(NM(130), TX(8595)); t176100->put(NM(131), TX(8595)); Value{t176100}; })}; invoke(t176098, NM(125), SITE(116411), t176099, uint32_t(3)); }); });
return undefined;
}
// skihill 97828
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value K_78222 = c[0]; Value i_78223 = c[1]; Value T4_78224 = c[2]; 
Value P14_78225 = ({ const Value t176817[] = {K_78222, T4_78224}; call(G.at6_3072, undefined, t176817, uint32_t(2)); }); Value q2_78226 = get(T4_78224, NM(240), SITE(116803)); bool white2_78227 = less(get(K_78222, NM(332), SITE(116804)), Value(0.3), 1); Value s2_78228 = get(i_78223, NM(106), SITE(116805)); Value col_78229 = ({ const Value t176818 = K_78222; ({ const Value t176819[] = {({ const Value t176820 = K_78222; ({ const Value t176821[] = {get(i_78223, NM(108), SITE(116806)), ({ const Value t176822 = get(K_78222, NM(171), SITE(116807)); ({ const Value t176823[] = {(white2_78227 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t176822, NM(267), SITE(116808), t176823, uint32_t(1)); }); })}; invoke(t176820, NM(284), SITE(116809), t176821, uint32_t(2)); }); })}; invoke(t176818, NM(233), SITE(116810), t176819, uint32_t(1)); }); }); Value out10_78231 = Value(array());
{ double e_78235 = 0.0;
for (; (e_78235 <= 30.0); (e_78235 = (e_78235 + 1.0))) {
(void)({ const Value t176825 = out10_78231; ({ const Value t176826[] = {listed({Value(((-100.0) + (e_78235 * 6.6))), Value(f12925(((-100.0) + (e_78235 * 6.6))))})}; invoke(t176825, NM(2), SITE(116811), t176826, uint32_t(1)); }); });
} }
(void)({ const Value t176827 = P14_78225; ({ const Value t176828[] = {({ Arr* t176829 = array(3); t176829->push(listed({Value((-100.0)), Value((-6.0))})); spread(t176829, out10_78231); t176829->push(listed({Value(98.0), Value((-6.0))})); Value{t176829}; }), ({ const Value t176830[] = {(white2_78227 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_78226, undefined, t176830, uint32_t(1)); }), Value(false)}; invoke(t176827, NM(245), SITE(116812), t176828, uint32_t(3)); }); });
{ double y_78236 = 0.0;
for (; (y_78236 < 5.0); (y_78236 = (y_78236 + 1.0))) {
{ double e_78237 = 0.0;
for (; (e_78237 < 38.0); (e_78237 = (e_78237 + 1.0))) {
{
double x_78238 = ({ double t176833 = ((-96.0) + (e_78237 * 5.0)); (t176833 + (2.4 * double(i32(y_78236) & i32(1.0)))); }); double h4_78239 = ({ double t176834 = f12925(x_78238); (t176834 * (1.0 - (y_78236 * 0.2))); });
if ((h4_78239 > 3.0)) {
(void)({ const Value t176835[] = {K_78222, P14_78225, Value(x_78238), Value((9.0 + (4.0 * num(({ const Value t176836[] = {s2_78228, Value(e_78237), Value(y_78236)}; call(G.hash_226, undefined, t176836, uint32_t(3)); }))))), (less(({ const Value t176837[] = {s2_78228, Value(e_78237), Value((y_78236 + 9.0))}; call(G.hash_226, undefined, t176837, uint32_t(3)); }), Value(0.7), 0) ? TX(2330) : TX(8545)), ({ const Value t176838[] = {Value(({ double t176839 = e_78237; (t176839 + y_78236); })), Value(6.0)}; call(G.mod2_3019, undefined, t176838, uint32_t(2)); }), (white2_78227 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_78239 - 3.0))}; call(G.grow2_3006, undefined, t176835, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t176840 = P14_78225; ({ const Value t176841[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_78229, Value(false)}; invoke(t176840, NM(245), SITE(116813), t176841, uint32_t(3)); }); });
(void)({ const Value t176842 = P14_78225; ({ const Value t176843[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_78229, Value(false)}; invoke(t176842, NM(245), SITE(116814), t176843, uint32_t(3)); }); });
Value l_78232 = Value(array()); double n3_78233 = 7.0;
{ double e_78240 = 0.0;
for (; (e_78240 <= n3_78233); (e_78240 = (e_78240 + 1.0))) {
{
double u_78241 = (e_78240 / n3_78233);
(void)({ const Value t176845 = l_78232; ({ const Value t176846[] = {listed({listed({Value(((-30.0) + (25.0 * u_78241))), Value(((62.0 * u_78241) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_78241))), Value(((62.0 * u_78241) + 6.0))})})}; invoke(t176845, NM(2), SITE(116815), t176846, uint32_t(1)); }); });
}
} }
(void)({ const Value t176847 = P14_78225; ({ const Value t176848[] = {l_78232, ({ const Value t176849[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_78226, undefined, t176849, uint32_t(1)); }), Value(1.0)}; invoke(t176847, NM(246), SITE(116816), t176848, uint32_t(3)); }); });
(void)({ const Value t176850 = P14_78225; ({ const Value t176851[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_78224, NM(48), SITE(116817)), Value(0.7)}; invoke(t176850, NM(246), SITE(116818), t176851, uint32_t(3)); }); });
{ double e_78242 = 0.0;
for (; (e_78242 < 9.0); (e_78242 = (e_78242 + 1.0))) {
{
double u_78243 = Jmod(({ double t176853 = (num(get(K_78222, NM(123), SITE(116819))) * 0.008); (t176853 + (e_78242 / 9.0)); }), 1.0);
(void)({ const Value t176854 = P14_78225; ({ const Value t176855[] = {Value(((-31.0) + (25.0 * u_78243))), Value(((62.0 * u_78243) + 2.4)), Value(1.8), Value(1.4), ({ const Value t176856[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_78226, undefined, t176856, uint32_t(1)); }), Value(false)}; invoke(t176854, NM(82), SITE(116820), t176855, uint32_t(6)); }); });
}
} }
(void)({ const Value t176857 = P14_78225; ({ const Value t176858[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t176859[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_78226, undefined, t176859, uint32_t(1)); })}; invoke(t176857, NM(82), SITE(116821), t176858, uint32_t(5)); }); });
(void)({ const Value t176860 = P14_78225; ({ const Value t176861[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t176862[] = {(white2_78227 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_78226, undefined, t176862, uint32_t(1)); })}; invoke(t176860, NM(245), SITE(116822), t176861, uint32_t(2)); }); });
if ((white2_78227 && less(get(get(K_78222, NM(171), SITE(116823)), NM(263), SITE(116824)), Value(0.3), 1))) {
{ double e_78244 = 0.0;
for (; (e_78244 < 14.0); (e_78244 = (e_78244 + 1.0))) {
{
const Value t176865 = listOf(({ Value t176864 = get(K_78222, NM(123), SITE(116825)); f59(t176864, Value(0.022), Value(e_78244), Value(47.0)); })); Value u_78245 = element(t176865, 0.0); Value r_78246 = element(t176865, 1.0); double a2_78247 = ({ double t176866 = (num(u_78245) * 10.0); Jmin(Jmin(1.0, t176866), ((1.0 - num(u_78245)) * 10.0)); });
(void)({ const Value t176867 = P14_78225; ({ const Value t176868[] = {({ Value t176875 = ({ const Value t176869[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t176870[] = {Value(1.0)}; call(r_78246, undefined, t176870, uint32_t(1)); }))))), u_78245}; call(G.mix3_223, undefined, t176869, uint32_t(3)); }); add(t176875, Value(({ double t176874 = (2.5 + (3.0 * num(({ const Value t176871[] = {Value(2.0)}; call(r_78246, undefined, t176871, uint32_t(1)); })))); (t176874 * std::sin(({ double t176873 = (num(u_78245) * (24.0 + (12.0 * num(({ const Value t176872[] = {Value(3.0)}; call(r_78246, undefined, t176872, uint32_t(1)); }))))); (t176873 + e_78244); }))); }))); }), Value((58.0 - (56.0 * num(u_78245)))), Value(0.7), ({ const Value t176876 = K_78222; ({ const Value t176877[] = {({ const Value t176878 = K_78222; ({ const Value t176879[] = {get(({ const Value t176880 = K_78222; ({ const Value t176881[] = {Value(e_78244)}; invoke(t176880, NM(353), SITE(116826), t176881, uint32_t(1)); }); }), NM(130), SITE(116827))}; invoke(t176878, NM(1474), SITE(116828), t176879, uint32_t(1)); }); }), Value(a2_78247)}; invoke(t176876, NM(233), SITE(116829), t176877, uint32_t(2)); }); }), Value(false)}; invoke(t176867, NM(231), SITE(116830), t176868, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t176882[] = {K_78222}; call(G.eve3_2965, undefined, t176882, uint32_t(1)); }), Value(0.2), 1) && white2_78227) && less(({ const Value t176883[] = {K_78222}; call(G.hourOf_2954, undefined, t176883, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t176884[] = {K_78222}; call(G.hourOf_2954, undefined, t176884, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_78248 = 0.0;
for (; (e_78248 < 7.0); (e_78248 = (e_78248 + 1.0))) {
(void)({ const Value t176886 = T4_78224; ({ const Value t176887[] = {({ const Value t176888 = P14_78225; ({ const Value t176889[] = {Value(((-28.0) + (4.0 * e_78248)))}; invoke(t176888, NM(83), SITE(116831), t176889, uint32_t(1)); }); }), ({ const Value t176890 = P14_78225; ({ const Value t176891[] = {Value((6.0 + (9.0 * e_78248)))}; invoke(t176890, NM(241), SITE(116832), t176891, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t176886, NM(204), SITE(116833), t176887, uint32_t(4)); }); });
} }
}
return undefined;
}
// dogwalk 98354
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K_78525 = c[0]; Value q2_78526 = c[1]; Value T4_78527 = c[2]; 
(void)({ const Value t177573[] = {K_78525, get(q2_78526, NM(77), SITE(117187)), get(q2_78526, NM(108), SITE(117188)), get(q2_78526, NM(110), SITE(117189)), Value(46.0), Value(1.1), Value(object()), Value(function(w12977, "", 3, {K_78525, q2_78526, T4_78527}, 2))}; call(G.goes_3076, undefined, t177573, uint32_t(8)); });
return undefined;
}
// dango 98772
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value K_78845 = c[0]; Value q2_78846 = c[1]; Value T4_78847 = c[2]; 
Value P14_78848 = ({ const Value t178572[] = {K_78845, T4_78847}; call(G.at7_3111, undefined, t178572, uint32_t(2)); }); Value f3_78849 = ({ const Value t178573[] = {K_78845}; call(G.near6_2238, undefined, t178573, uint32_t(1)); });
(void)({ const Value t178574 = T4_78847; ({ const Value t178575[] = {get(T4_78847, NM(7), SITE(117772)), get(T4_78847, NM(8), SITE(117773)), Value(1.8)}; invoke(t178574, NM(315), SITE(117774), t178575, uint32_t(3)); }); });
(void)({ const Value t178576[] = {K_78845, P14_78848, Value(2.8), ({ Value t178578 = listed({TX(8614), TX(8669), TX(8670), TX(2278)}); element(t178578, ({ const Value t178577[] = {get(q2_78846, NM(110), SITE(117775)), Value(4.0)}; call(G.mod2_3019, undefined, t178577, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_78846, NM(110), SITE(117776))}; call(G.stand4_3118, undefined, t178576, uint32_t(7)); });
(void)({ const Value t178579 = P14_78848; ({ const Value t178580[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t178581[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_78849, undefined, t178581, uint32_t(1)); })}; invoke(t178579, NM(82), SITE(117777), t178580, uint32_t(5)); }); });
(void)({ double t178582 = (num(get(q2_78846, NM(77), SITE(117778))) - 0.5); Value t178583 = add(get(q2_78846, NM(108), SITE(117779)), Value(0.3)); Value t178584 = get(q2_78846, NM(110), SITE(117780)); f3636(K_78845, Value(t178582), t178583, t178584, made(SHAPE(1921), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t178585 = K_78845; ({ const Value t178586[] = {add(get(q2_78846, NM(77), SITE(117781)), Value(2.3)), Value((num(get(q2_78846, NM(108), SITE(117782))) - 0.1)), ({ Obj* t178587 = object(3); copyInto(t178587, ({ const Value t178588 = K_78845; ({ const Value t178589[] = {add(get(q2_78846, NM(110), SITE(117783)), Value(2.0))}; invoke(t178588, NM(353), SITE(117784), t178589, uint32_t(1)); }); })); t178587->put(NM(113), TX(866)); t178587->put(NM(114), Value(1.0)); Value{t178587}; })}; invoke(t178585, NM(125), SITE(117785), t178586, uint32_t(3)); }); });
Value c2_78850 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t178590 = P14_78848; ({ const Value t178591[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t178592[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78849, undefined, t178592, uint32_t(1)); }), Value(1.3)}; invoke(t178590, NM(246), SITE(117786), t178591, uint32_t(3)); }); });
(void)({ const Value t178593 = P14_78848; ({ const Value t178594[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t178595[] = {element(c2_78850, 0.0)}; call(f3_78849, undefined, t178595, uint32_t(1)); })}; invoke(t178593, NM(245), SITE(117787), t178594, uint32_t(2)); }); });
return undefined;
}
// deerpark 99034
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value K_79032 = c[0]; Value q2_79033 = c[1]; Value T4_79034 = c[2]; 
double n3_79035 = (3.0 + double(i32((num(({ const Value t179131 = T4_79034; ({ const Value t179132[] = {Value(1.0)}; invoke(t179131, NM(126), SITE(118105), t179132, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79038 = 0.0;
for (; (j_79038 < n3_79035); (j_79038 = (j_79038 + 1.0))) {
(void)({ const Value t179134 = K_79032; ({ const Value t179135[] = {TX(8689), ({ Value t179136 = get(q2_79033, NM(77), SITE(118106)); add(t179136, Value(((j_79038 - (n3_79035 / 2.0)) * 1.9))); }), Value(({ Value t179137 = get(q2_79033, NM(108), SITE(118107)); (num(t179137) - (0.4 * double(i32(j_79038) & i32(1.0)))); })), made(SHAPE(1923), {Value((truthy(double(i32(j_79038) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t179138 = T4_79034; ({ const Value t179139[] = {Value((5.0 + j_79038))}; invoke(t179138, NM(126), SITE(118108), t179139, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8692), TX(8691), Value(((Jmod(j_79038, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t179140 = (num(get(K_79032, NM(123), SITE(118109))) * 3.0); (t179140 + j_79038); }))})}; invoke(t179134, NM(946), SITE(118110), t179135, uint32_t(4)); }); });
} }
(void)({ const Value t179141 = K_79032; ({ const Value t179142[] = {add(add(get(q2_79033, NM(77), SITE(118111)), Value((n3_79035 * 0.95))), Value(0.6)), get(q2_79033, NM(108), SITE(118112)), ({ Obj* t179143 = object(3); copyInto(t179143, ({ const Value t179144 = K_79032; ({ const Value t179145[] = {get(q2_79033, NM(110), SITE(118113))}; invoke(t179144, NM(353), SITE(118114), t179145, uint32_t(1)); }); })); t179143->put(NM(113), TX(657)); t179143->put(NM(114), Value((-1.0))); Value{t179143}; })}; invoke(t179141, NM(125), SITE(118115), t179142, uint32_t(3)); }); });
Value P14_79036 = ({ const Value t179146[] = {K_79032, T4_79034}; call(G.at7_3111, undefined, t179146, uint32_t(2)); }); Value f3_79037 = ({ const Value t179147[] = {K_79032}; call(G.near6_2238, undefined, t179147, uint32_t(1)); });
(void)({ const Value t179148 = P14_79036; ({ const Value t179149[] = {Value((n3_79035 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t179150[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_79037, undefined, t179150, uint32_t(1)); })}; invoke(t179148, NM(82), SITE(118116), t179149, uint32_t(5)); }); });
(void)({ const Value t179151 = P14_79036; ({ const Value t179152[] = {TX(8693), Value((n3_79035 + 1.5)), Value(0.9), Value(0.3), ({ const Value t179153[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_79037, undefined, t179153, uint32_t(1)); })}; invoke(t179151, NM(37), SITE(118117), t179152, uint32_t(5)); }); });
(void)({ const Value t179154 = P14_79036; ({ const Value t179155[] = {listed({listed({listed({Value((n3_79035 + 1.5)), Value(0.0)}), listed({Value((n3_79035 + 1.5)), Value(0.8)})})}), ({ const Value t179156[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79037, undefined, t179156, uint32_t(1)); }), Value(1.0)}; invoke(t179154, NM(246), SITE(118118), t179155, uint32_t(3)); }); });
return undefined;
}
// pumpAt 99335
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value K_79194 = c[0]; Value i_79195 = c[1]; Value B12_79196 = c[2]; Value T4_79197 = c[3]; Value x_79198 = c[4]; Value on13_79199 = c[5]; Value at14_79200 = c[6]; 
Value P14_79201 = ({ const Value t179535[] = {K_79194, ({ const Value t179536 = B12_79196; ({ const Value t179537[] = {x_79198}; invoke(t179536, NM(83), SITE(118317), t179537, uint32_t(1)); }); }), ({ const Value t179538 = B12_79196; ({ const Value t179539[] = {Value(0.0), x_79198}; invoke(t179538, NM(241), SITE(118318), t179539, uint32_t(2)); }); }), get(B12_79196, NM(235), SITE(118319)), get(T4_79197, NM(239), SITE(118320))}; call(G.pen6_2956, undefined, t179535, uint32_t(5)); }); double y_79202 = 4.86; double sw_79203 = (0.03 * std::sin(num(add(Value((num(get(K_79194, NM(123), SITE(118321))) * 1.1)), x_79198)))); double low9_79204 = (truthy(at14_79200) ? 1.25 : 2.0);
(void)({ const Value t179540 = P14_79201; ({ const Value t179541[] = {Value((-0.62)), Value((y_79202 - 0.42)), Value(1.24), Value(0.42), ({ const Value t179542 = K_79194; ({ const Value t179543[] = {({ const Value t179544 = T4_79197; ({ const Value t179545[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t179544, NM(633), SITE(118322), t179545, uint32_t(1)); }); })}; invoke(t179542, NM(233), SITE(118323), t179543, uint32_t(1)); }); })}; invoke(t179540, NM(82), SITE(118324), t179541, uint32_t(5)); }); });
(void)({ const Value t179546 = G.HOSE_3138; ({ const Value t179547[] = {Value(function(w13078, "", 2, {at14_79200, Value(low9_79204), P14_79201, Value(y_79202), Value(sw_79203), K_79194, T4_79197}, 2))}; invoke(t179546, NM(21), SITE(118325), t179547, uint32_t(1)); }); });
return undefined;
}
// mast 103031
Value w13323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80364 = c[0]; Value d_80365 = c[1]; Value t181391 = c[2]; if (t181391.undef()) t181391 = Value(10.4); Value h4_80366 = t181391; Value o_80367 = c[3]; 
(void)({ const Value t181392 = self; ({ const Value t181393[] = {X_80364, d_80365}; invoke(t181392, NM(53), SITE(119536), t181393, uint32_t(2)); }); });
(void)({ const Value t181394 = self; ({ const Value t181395[] = {Value((num(X_80364) - 0.11)), add(X_80364, Value(0.11)), Value((num(d_80365) - 0.11)), add(d_80365, Value(0.11)), Value(0.0), h4_80366, get(G.C2_3308, NM(1699), SITE(119537))}; invoke(t181394, NM(82), SITE(119538), t181395, uint32_t(7)); }); });
(void)({ const Value t181396 = self; ({ const Value t181397[] = {Value((num(X_80364) - 0.9)), add(X_80364, Value(0.9)), Value((num(d_80365) - 0.55)), Value((num(d_80365) - 0.2)), Value((num(h4_80366) - 0.2)), add(h4_80366, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181396, NM(82), SITE(119539), t181397, uint32_t(7)); }); });
(void)({ const Value t181398 = self; ({ const Value t181399[] = {X_80364, Value((num(d_80365) - 0.6)), h4_80366, o_80367}; invoke(t181398, NM(257), SITE(119540), t181399, uint32_t(4)); }); });
return undefined;
}
// tractor 103380
Value w13356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80639 = c[0]; Value d_80640 = c[1]; Value c2_80641 = c[2]; 
(void)({ const Value t181942 = self; ({ const Value t181943[] = {X_80639, d_80640}; invoke(t181942, NM(53), SITE(119772), t181943, uint32_t(2)); }); });
Value D9_80642 = add(d_80640, Value(1.6));
(void)({ const Value t181944 = self; ({ const Value t181945[] = {add(X_80639, Value(1.1)), add(X_80639, Value(2.9)), add(d_80640, Value(0.5)), Value((num(D9_80642) - 0.5)), Value(0.75), Value(1.35), c2_80641}; invoke(t181944, NM(82), SITE(119773), t181945, uint32_t(7)); }); });
(void)({ const Value t181946 = self; ({ const Value t181947[] = {add(X_80639, Value(2.9)), add(X_80639, Value(2.95)), Value(0.8), Value(1.3), add(d_80640, Value(0.5)), get(G.C2_3308, NM(1699), SITE(119774))}; invoke(t181946, NM(341), SITE(119775), t181947, uint32_t(6)); }); });
(void)({ const Value t181948 = self; ({ const Value t181949[] = {add(X_80639, Value(2.3)), add(d_80640, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3308, NM(203), SITE(119776))}; invoke(t181948, NM(460), SITE(119777), t181949, uint32_t(6)); }); });
(void)({ const Value t181950 = self; ({ const Value t181951[] = {add(X_80639, Value(0.1)), add(X_80639, Value(1.1)), add(d_80640, Value(0.35)), Value((num(D9_80642) - 0.35)), Value(0.8), Value(1.0), ({ const Value t181952[] = {c2_80641, Value(0.8)}; call(G.dim6_3307, undefined, t181952, uint32_t(2)); })}; invoke(t181950, NM(82), SITE(119778), t181951, uint32_t(7)); }); });
(void)({ const Value t181953 = self; ({ const Value t181954[] = {add(X_80639, Value(0.3)), add(X_80639, Value(0.75)), add(d_80640, Value(0.6)), Value((num(D9_80642) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3308, NM(203), SITE(119779))}; invoke(t181953, NM(82), SITE(119780), t181954, uint32_t(7)); }); });
(void)({ const Value t181955 = self; ({ const Value t181956[] = {add(X_80639, Value(1.1)), Value(1.35), add(d_80640, Value(0.8)), add(X_80639, Value(0.85)), Value(1.65), add(d_80640, Value(0.8)), Value(0.05), get(G.C2_3308, NM(203), SITE(119781))}; invoke(t181955, NM(576), SITE(119782), t181956, uint32_t(8)); }); });
(void)({ const Value t181957 = self; ({ const Value t181958[] = {add(X_80639, Value(0.5)), Value(0.78), Value(0.78), d_80640, get(G.C2_3308, NM(750), SITE(119783))}; invoke(t181957, NM(231), SITE(119784), t181958, uint32_t(5)); }); });
(void)({ const Value t181959 = self; ({ const Value t181960[] = {add(X_80639, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_80640) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181959, NM(231), SITE(119785), t181960, uint32_t(5)); }); });
(void)({ const Value t181961 = self; ({ const Value t181962[] = {add(X_80639, Value(2.6)), Value(0.42), Value(0.42), add(d_80640, Value(0.1)), get(G.C2_3308, NM(750), SITE(119786))}; invoke(t181961, NM(231), SITE(119787), t181962, uint32_t(5)); }); });
(void)({ const Value t181963 = self; ({ const Value t181964[] = {add(X_80639, Value(2.6)), Value(0.42), Value(0.22), add(d_80640, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181963, NM(231), SITE(119788), t181964, uint32_t(5)); }); });
(void)({ const Value t181965 = self; ({ const Value t181966[] = {Value((num(X_80639) - 0.05)), add(X_80639, Value(1.05)), Value((num(d_80640) - 0.02)), add(d_80640, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t181967[] = {c2_80641, Value(0.92)}; call(G.dim6_3307, undefined, t181967, uint32_t(2)); })}; invoke(t181965, NM(82), SITE(119789), t181966, uint32_t(7)); }); });
return undefined;
}
// function 105563
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81376 = c[0]; Value p_81377 = c[1]; 
double w_81378 = (0.75 + (0.5 * num(({ const Value t183983[] = {p_81377, Value(1.0), Value(31.0)}; call(G.hash_226, undefined, t183983, uint32_t(3)); })))); Value P14_81380 = listed({listed({Value((-w_81378)), Value(0.0)}), listed({Value((((-w_81378) * 0.92) * f13495(1.0, p_81377))), Value((0.42 * f13495(2.0, p_81377)))}), listed({Value(((-w_81378) * 0.45)), Value((0.86 * f13495(3.0, p_81377)))}), listed({Value((w_81378 * 0.25)), Value(0.98)}), listed({Value((w_81378 * 0.82)), Value((0.62 * f13495(4.0, p_81377)))}), listed({Value(w_81378), Value(0.16)}), listed({Value((w_81378 * 0.94)), Value(0.0)})});
(void)({ const Value t183984 = c2_81376; invoke(t183984, NM(159), SITE(120847), nullptr, uint32_t(0)); });
(void)({ const Value t183985 = P14_81380; ({ const Value t183986[] = {Value(function(w13496, "", 2, {c2_81376}, 2))}; invoke(t183985, NM(21), SITE(120848), t183986, uint32_t(1)); }); });
(void)({ const Value t183987 = c2_81376; invoke(t183987, NM(164), SITE(120849), nullptr, uint32_t(0)); });
(void)({ const Value t183988 = TX(8764); set(c2_81376, NM(25), t183988, SITE(120850)); t183988; });
(void)({ const Value t183989 = c2_81376; invoke(t183989, NM(161), SITE(120851), nullptr, uint32_t(0)); });
(void)({ const Value t183990 = c2_81376; invoke(t183990, NM(159), SITE(120852), nullptr, uint32_t(0)); });
(void)({ const Value t183991 = c2_81376; ({ Arr* t183992 = array(1); spread(t183992, element(P14_81380, 1.0)); const Value t183992r = invoke(t183991, NM(166), SITE(120853), t183992->a, uint32_t(t183992->n)); keep(t183992); t183992r; }); });
(void)({ const Value t183993 = c2_81376; ({ Arr* t183994 = array(1); spread(t183994, element(P14_81380, 2.0)); const Value t183994r = invoke(t183993, NM(165), SITE(120854), t183994->a, uint32_t(t183994->n)); keep(t183994); t183994r; }); });
(void)({ const Value t183995 = c2_81376; ({ Arr* t183996 = array(1); spread(t183996, element(P14_81380, 3.0)); const Value t183996r = invoke(t183995, NM(165), SITE(120855), t183996->a, uint32_t(t183996->n)); keep(t183996); t183996r; }); });
(void)({ const Value t183997 = c2_81376; ({ Arr* t183998 = array(1); spread(t183998, element(P14_81380, 4.0)); const Value t183998r = invoke(t183997, NM(165), SITE(120856), t183998->a, uint32_t(t183998->n)); keep(t183998); t183998r; }); });
(void)({ const Value t183999 = c2_81376; ({ const Value t184000[] = {Value((w_81378 * 0.3)), Value(0.62)}; invoke(t183999, NM(165), SITE(120857), t184000, uint32_t(2)); }); });
(void)({ const Value t184001 = c2_81376; ({ const Value t184002[] = {Value(((-w_81378) * 0.3)), Value(0.56)}; invoke(t184001, NM(165), SITE(120858), t184002, uint32_t(2)); }); });
(void)({ const Value t184003 = c2_81376; invoke(t184003, NM(164), SITE(120859), nullptr, uint32_t(0)); });
(void)({ const Value t184004 = TX(8765); set(c2_81376, NM(25), t184004, SITE(120860)); t184004; });
(void)({ const Value t184005 = c2_81376; invoke(t184005, NM(161), SITE(120861), nullptr, uint32_t(0)); });
(void)({ const Value t184006 = c2_81376; invoke(t184006, NM(159), SITE(120862), nullptr, uint32_t(0)); });
(void)({ const Value t184007 = c2_81376; ({ const Value t184008[] = {Value((w_81378 * 0.3)), Value(0.62)}; invoke(t184007, NM(166), SITE(120863), t184008, uint32_t(2)); }); });
(void)({ const Value t184009 = c2_81376; ({ Arr* t184010 = array(1); spread(t184010, element(P14_81380, 4.0)); const Value t184010r = invoke(t184009, NM(165), SITE(120864), t184010->a, uint32_t(t184010->n)); keep(t184010); t184010r; }); });
(void)({ const Value t184011 = c2_81376; ({ Arr* t184012 = array(1); spread(t184012, element(P14_81380, 5.0)); const Value t184012r = invoke(t184011, NM(165), SITE(120865), t184012->a, uint32_t(t184012->n)); keep(t184012); t184012r; }); });
(void)({ const Value t184013 = c2_81376; ({ Arr* t184014 = array(1); spread(t184014, element(P14_81380, 6.0)); const Value t184014r = invoke(t184013, NM(165), SITE(120866), t184014->a, uint32_t(t184014->n)); keep(t184014); t184014r; }); });
(void)({ const Value t184015 = c2_81376; ({ const Value t184016[] = {Value((w_81378 * 0.4)), Value(0.0)}; invoke(t184015, NM(165), SITE(120867), t184016, uint32_t(2)); }); });
(void)({ const Value t184017 = c2_81376; invoke(t184017, NM(164), SITE(120868), nullptr, uint32_t(0)); });
(void)({ const Value t184018 = TX(8766); set(c2_81376, NM(25), t184018, SITE(120869)); t184018; });
(void)({ const Value t184019 = c2_81376; invoke(t184019, NM(161), SITE(120870), nullptr, uint32_t(0)); });
return undefined;
}
// function 106010
Value w13579(const Call& c) { (void)c;     Value f3_81794 = c[0]; 
return add(get(f3_81794, NM(1678), SITE(121393)), Value(0.8));
}
// front 106399
Value w13663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82319 = c[0]; Value i_82320 = c[1]; Value out10_82321 = c[2]; Value paint4_82322 = c[3]; 
Value Q2_82323 = ({ const Value t185431[] = {get(get(self, NM(121), SITE(121714)), NM(4), SITE(121715)), get(i_82320, NM(554), SITE(121716)), get(i_82320, NM(84), SITE(121717))}; call(G.place32_2782, undefined, t185431, uint32_t(3)); }); Value sum5_82324 = (({ Value t185433 = get(get(i_82320, NM(554), SITE(121724)), NM(95), SITE(121725)); !equal(t185433, ({ 0.0; undefined; })); }) ? ({ Value t185432 = get(get(i_82320, NM(554), SITE(121718)), NM(95), SITE(121719)); add(t185432, get(get(i_82320, NM(554), SITE(121720)), NM(96), SITE(121721))); }) : Value((2.0 * num(get(get(i_82320, NM(554), SITE(121722)), NM(1058), SITE(121723)))))); Value X2_82325 = add((less(get(i_82320, NM(84), SITE(121728)), Value(0.0), 0) ? get(i_82320, NM(83), SITE(121726)) : Value(((num(sum5_82324) - num(get(i_82320, NM(83), SITE(121727)))) - 50.0))), Value(25.0)); Value g_82326 = ({ const Value t185434 = get(get(self, NM(121), SITE(121729)), NM(4), SITE(121730)); ({ const Value t185435[] = {({ const Value t185436 = Q2_82323; ({ const Value t185437[] = {X2_82325}; invoke(t185436, NM(77), SITE(121731), t185437, uint32_t(1)); }); })}; invoke(t185434, NM(40), SITE(121732), t185435, uint32_t(1)); }); }); Value flat10_82327 = ({ const Value t185438 = global(NM(50), SITE(121733)); ({ const Value t185439[] = {({ const Value t185440 = global(NM(50), SITE(121734)); ({ const Value t185441[] = {Q2_82323}; invoke(t185440, NM(1488), SITE(121735), t185441, uint32_t(1)); }); }), made(SHAPE(1979), {Value(function(w13664, "ground", 0, {g_82326}, 2))})}; invoke(t185438, NM(427), SITE(121736), t185439, uint32_t(2)); }); });
(void)({ const Value t185443 = ({ const Value t185442[] = {made(SHAPE(1980), {X2_82325, Value(60.0), add(g_82326, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_82320, NM(1824), SITE(121737)))), Value(25.2)}), Value(function(w13665, "", 1, {g_82326, flat10_82327, X2_82325, self}, 2))}; call(paint4_82322, undefined, t185442, uint32_t(2)); }); set(i_82320, NM(1729), t185443, SITE(121738)); t185443; });
if (!truthy(get(i_82320, NM(1729), SITE(121739)))) {
return undefined;
}
Value T4_82328 = ({ const Value t185450 = ({ Value t185445; t185445 = ({ const Value t185446 = get(get(i_82320, NM(1729), SITE(121740)), NM(341), SITE(121741)); if (t185446.none()) goto L185444; get(t185446, NM(404), SITE(121742)); }); L185444: t185445; }); truthy(t185450) ? t185450 : ({ Value t185448; t185448 = ({ const Value t185449 = get(i_82320, NM(1824), SITE(121743)); if (t185449.none()) goto L185447; get(t185449, NM(404), SITE(121744)); }); L185447: t185448; }); });
if (truthy(({ const Value t185455 = ({ const Value t185451 = T4_82328; !truthy(t185451) ? t185451 : Value(!truthy(lengthOf(get(T4_82328, NM(344), SITE(121745)), SITE(121746)))); }); !truthy(t185455) ? t185455 : Value((({ Value t185454 = lengthOf(({ const Value t185452 = get(T4_82328, NM(182), SITE(121747)); ({ const Value t185453[] = {Value(function(w13667, "", 1, {}, 2))}; invoke(t185452, NM(52), SITE(121748), t185453, uint32_t(1)); }); }), SITE(121749)); (num(t185454) * num(get(T4_82328, NM(397), SITE(121750)))); }) < 3.0)); }))) {
{
(void)({ const Value t185456 = get(i_82320, NM(1729), SITE(121751)); invoke(t185456, NM(470), SITE(121752), nullptr, uint32_t(0)); });
(void)({ const Value t185457 = null; set(i_82320, NM(1729), t185457, SITE(121753)); t185457; });
(void)({ const bool t185458 = true; set(i_82320, NM(1734), Value(t185458), SITE(121754)); t185458; });
return undefined;
}
}
(void)({ const Value t185459 = get(self, NM(203), SITE(121755)); set(i_82320, NM(115), t185459, SITE(121756)); t185459; });
(void)({ Value t185461 = get(i_82320, NM(1729), SITE(121757)); ({ const Value t185460 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t185461, NM(204), t185460, SITE(121758)); t185460; }); });
if (truthy(get(get(i_82320, NM(1729), SITE(121759)), NM(341), SITE(121760)))) {
(void)({ const Value t185462 = get(get(i_82320, NM(1729), SITE(121761)), NM(341), SITE(121762)); set(i_82320, NM(1824), t185462, SITE(121763)); t185462; });
}
(void)({ Value t185464 = get(i_82320, NM(1729), SITE(121765)); ({ const Value t185463 = get(i_82320, NM(1824), SITE(121764)); set(t185464, NM(341), t185463, SITE(121766)); t185463; }); });
(void)({ const Value t185465 = sc_82319; ({ const Value t185466[] = {i_82320, out10_82321}; invoke(t185465, NM(1380), SITE(121767), t185466, uint32_t(2)); }); });
return undefined;
}
// tube 106420
Value w13668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82331 = c[0]; Value h4_82332 = c[1]; Value Q2_82333 = c[2]; Value l_82334 = c[3]; const Value t185470 = c[4]; needObject(t185470); Value z_82335 = get(t185470, NM(108), SITE(121772)); Value H6_82336 = get(t185470, NM(200), SITE(121773)); Value a2_82337 = c[5]; Value b_82338 = c[6]; 
const Value t185471 = k_82331; needObject(t185471); Value L3_82339 = get(t185471, NM(171), SITE(121774)); Value F6_82340 = get(t185471, NM(283), SITE(121775)); Value pt_82341 = get(t185471, NM(3138), SITE(121776)); Value band5_82342 = get(t185471, NM(568), SITE(121777)); Value sc_82343 = get(t185471, NM(1146), SITE(121778)); Value fine_82344 = get(t185471, NM(832), SITE(121779)); Value o_82345 = Value(function(w13669, "o", 1, {Q2_82333, z_82335, self}, 2)); Value m3_82346 = ({ const Value t185472 = l_82334; ({ const Value t185473[] = {Value(function(w13670, "", 1, {h4_82332}, 2))}; invoke(t185472, NM(52), SITE(121780), t185473, uint32_t(1)); }); }); Value st4_82347 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at14_82348 = Value(function(w13671, "at14", 3, {pt_82341}, 2));
if (less(lengthOf(m3_82346, SITE(121781)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185474(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_82347}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_82347}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t185474.next();) { const Value t185475 = listOf(t185474.now()); Value e_82354 = element(t185475, 0.0); Value y02_82355 = element(t185475, 1.0); Value y12_82356 = element(t185475, 2.0); Value q2_82357 = element(t185475, 3.0);
(void)({ const Value t185476[] = {m3_82346, Value(function(w13672, "", 1, {o_82345, e_82354}, 2)), add(H6_82336, y02_82355), Value(function(w13673, "", 1, {o_82345, e_82354}, 2)), add(H6_82336, y12_82356), q2_82357, get(self, NM(3144), SITE(121782))}; call(band5_82342, undefined, t185476, uint32_t(7)); });
}
(void)({ const Value t185477[] = {m3_82346, Value(function(w13674, "", 1, {o_82345}, 2)), Value((num(H6_82336) - 0.5)), Value(function(w13675, "", 1, {o_82345}, 2)), Value((num(H6_82336) - 0.5)), ({ const Value t185478[] = {st4_82347, Value(0.5)}; call(G.dim7_3384, undefined, t185478, uint32_t(2)); }), get(self, NM(3144), SITE(121783))}; call(band5_82342, undefined, t185477, uint32_t(7)); });
if (truthy(get(self, NM(857), SITE(121784)))) {
{ double i_82362 = 0.0;
for (; ({ double t185480 = (i_82362 + 1.0); less(Value(t185480), lengthOf(m3_82346, SITE(121785)), 0); }); (i_82362 = (i_82362 + 1.0))) {
{
Value f3_82363 = ({ const Value t185481[] = {element(m3_82346, i_82362)}; call(F6_82340, undefined, t185481, uint32_t(1)); }); Value g_82364 = ({ const Value t185482[] = {element(m3_82346, (i_82362 + 1.0))}; call(F6_82340, undefined, t185482, uint32_t(1)); });
for (Walk t185483(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t185483.next();) { const Value t185484 = listOf(t185483.now()); Value x02_82365 = element(t185484, 0.0); Value y02_82366 = element(t185484, 1.0); Value x12_82367 = element(t185484, 2.0); Value y12_82368 = element(t185484, 3.0);
(void)({ const Value t185485 = self; ({ const Value t185486[] = {({ const Value t185487[] = {f3_82363, add(({ const Value t185488[] = {f3_82363}; call(o_82345, undefined, t185488, uint32_t(1)); }), x02_82365), add(H6_82336, y02_82366)}; call(pt_82341, undefined, t185487, uint32_t(3)); }), ({ const Value t185489[] = {g_82364, add(({ const Value t185490[] = {g_82364}; call(o_82345, undefined, t185490, uint32_t(1)); }), x02_82365), add(H6_82336, y02_82366)}; call(pt_82341, undefined, t185489, uint32_t(3)); }), ({ const Value t185491[] = {g_82364, add(({ const Value t185492[] = {g_82364}; call(o_82345, undefined, t185492, uint32_t(1)); }), x12_82367), add(H6_82336, y12_82368)}; call(pt_82341, undefined, t185491, uint32_t(3)); }), ({ const Value t185493[] = {f3_82363, add(({ const Value t185494[] = {f3_82363}; call(o_82345, undefined, t185494, uint32_t(1)); }), x12_82367), add(H6_82336, y12_82368)}; call(pt_82341, undefined, t185493, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t185485, NM(836), SITE(121786), t185486, uint32_t(6)); }); });
}
}
} }
}
{ double s2_82369 = (std::ceil((num(a2_82337) / 46.0)) * 46.0);
for (; less(Value(s2_82369), b_82338, 0); (void)(s2_82369 = (s2_82369 + 46.0))) {
if ((({ double t185496 = s2_82369; less(Value(t185496), add(get(h4_82332, NM(95), SITE(121787)), Value(14.0)), 1); }) && ({ double t185497 = s2_82369; (t185497 < (num(get(h4_82332, NM(96), SITE(121788))) - 14.0)); }))) {
{
Value p_82370 = ({ const Value t185498[] = {Value(s2_82369)}; call(F6_82340, undefined, t185498, uint32_t(1)); });
(void)({ const Value t185499 = sc_82343; ({ const Value t185500[] = {L3_82339, p_82370, at14_82348, ({ const Value t185501[] = {p_82370}; call(o_82345, undefined, t185501, uint32_t(1)); }), Value((truthy(fine_82344) ? 0.9 : 1.6)), Value(((num(H6_82336) - 0.5) + 0.4)), Value(0.9), st4_82347, Value((-0.4)), get(self, NM(3144), SITE(121789))}; invoke(t185499, NM(882), SITE(121790), t185500, uint32_t(10)); }); });
for (Walk t185502(listed({Value((-1.0)), Value(1.0)})); t185502.next();) { Value e_82371 = t185502.now();
(void)({ const Value t185503 = L3_82339; ({ const Value t185504[] = {({ const Value t185505[] = {p_82370, ({ const Value t185506[] = {p_82370}; call(o_82345, undefined, t185506, uint32_t(1)); }), Value((num(H6_82336) - 4.4))}; call(pt_82341, undefined, t185505, uint32_t(3)); }), ({ const Value t185507[] = {p_82370, ({ Value t185509 = ({ const Value t185508[] = {p_82370}; call(o_82345, undefined, t185508, uint32_t(1)); }); add(t185509, Value((num(e_82371) * 0.5))); }), Value((num(H6_82336) - 4.4))}; call(pt_82341, undefined, t185507, uint32_t(3)); }), ({ const Value t185510[] = {p_82370, ({ Value t185512 = ({ const Value t185511[] = {p_82370}; call(o_82345, undefined, t185511, uint32_t(1)); }); add(t185512, Value((num(e_82371) * 3.4))); }), Value((num(H6_82336) - 0.5))}; call(pt_82341, undefined, t185510, uint32_t(3)); }), ({ const Value t185513[] = {p_82370, ({ Value t185515 = ({ const Value t185514[] = {p_82370}; call(o_82345, undefined, t185514, uint32_t(1)); }); add(t185515, Value((num(e_82371) * 2.4))); }), Value((num(H6_82336) - 0.5))}; call(pt_82341, undefined, t185513, uint32_t(3)); }), ({ const Value t185516[] = {st4_82347, Value(0.8)}; call(G.dim7_3384, undefined, t185516, uint32_t(2)); }), get(self, NM(3144), SITE(121791))}; invoke(t185503, NM(1626), SITE(121792), t185504, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// belt 106452
Value w13686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82407 = c[0]; Value h4_82408 = c[1]; Value Q2_82409 = c[2]; Value l_82410 = c[3]; const Value t185565 = c[4]; needObject(t185565); Value z_82411 = get(t185565, NM(108), SITE(121829)); Value H6_82412 = get(t185565, NM(200), SITE(121830)); Value a2_82413 = c[5]; Value b_82414 = c[6]; 
const Value t185566 = k_82407; needObject(t185566); Value L3_82415 = get(t185566, NM(171), SITE(121831)); Value F6_82416 = get(t185566, NM(283), SITE(121832)); Value pt_82417 = get(t185566, NM(3138), SITE(121833)); Value band5_82418 = get(t185566, NM(568), SITE(121834)); Value fine_82419 = get(t185566, NM(832), SITE(121835)); Value o_82420 = Value(function(w13687, "o", 1, {Q2_82409, z_82411, self}, 2)); Value m3_82421 = ({ const Value t185567 = l_82410; ({ const Value t185568[] = {Value(function(w13688, "", 1, {h4_82408}, 2))}; invoke(t185567, NM(52), SITE(121836), t185568, uint32_t(1)); }); });
if ((!truthy(fine_82419) || less(lengthOf(m3_82421, SITE(121837)), Value(2.0), 0))) {
return undefined;
}
for (Walk t185569(listed({Value((-0.7)), Value(0.7)})); t185569.next();) { Value e_82424 = t185569.now();
(void)({ const Value t185570[] = {m3_82421, Value(function(w13689, "", 1, {o_82420, e_82424}, 2)), Value((num(H6_82412) - 0.3)), Value(function(w13690, "", 1, {o_82420, e_82424}, 2)), add(H6_82412, Value(0.3)), (((num(e_82424) * num(get(Q2_82409, NM(84), SITE(121838)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3144), SITE(121839))}; call(band5_82418, undefined, t185570, uint32_t(7)); });
}
(void)({ const Value t185571[] = {m3_82421, Value(function(w13691, "", 1, {o_82420}, 2)), add(H6_82412, Value(0.1)), Value(function(w13692, "", 1, {o_82420}, 2)), add(H6_82412, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3144), SITE(121840))}; call(band5_82418, undefined, t185571, uint32_t(7)); });
(void)({ const Value t185572[] = {m3_82421, Value(function(w13693, "", 1, {o_82420}, 2)), Value((num(H6_82412) - 0.3)), Value(function(w13694, "", 1, {o_82420}, 2)), Value((num(H6_82412) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3144), SITE(121841))}; call(band5_82418, undefined, t185572, uint32_t(7)); });
{ double s2_82431 = (std::ceil((num(a2_82413) / 9.0)) * 9.0);
for (; less(Value(s2_82431), b_82414, 0); (void)(s2_82431 = (s2_82431 + 9.0))) {
if ((({ double t185574 = s2_82431; less(Value(t185574), add(get(h4_82408, NM(95), SITE(121842)), Value(20.0)), 1); }) && ({ double t185575 = s2_82431; (t185575 < (num(get(h4_82408, NM(96), SITE(121843))) - 20.0)); }))) {
{
Value f3_82432 = ({ const Value t185576[] = {Value(s2_82431)}; call(F6_82416, undefined, t185576, uint32_t(1)); }); Value g_82433 = ({ const Value t185577[] = {Value((s2_82431 + 1.4))}; call(F6_82416, undefined, t185577, uint32_t(1)); }); Value e_82434 = ({ const Value t185578[] = {Value((s2_82431 - 1.4))}; call(F6_82416, undefined, t185578, uint32_t(1)); }); Value q2_82435 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t185579(listed({g_82433, e_82434})); t185579.next();) { Value x_82436 = t185579.now();
(void)({ const Value t185580 = L3_82415; ({ const Value t185581[] = {({ const Value t185582[] = {x_82436, Value((num(({ const Value t185583[] = {x_82436}; call(o_82420, undefined, t185583, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_82417, undefined, t185582, uint32_t(3)); }), ({ const Value t185584[] = {x_82436, add(({ const Value t185585[] = {x_82436}; call(o_82420, undefined, t185585, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_82417, undefined, t185584, uint32_t(3)); }), ({ const Value t185586[] = {f3_82432, add(({ const Value t185587[] = {f3_82432}; call(o_82420, undefined, t185587, uint32_t(1)); }), Value(0.1)), H6_82412}; call(pt_82417, undefined, t185586, uint32_t(3)); }), ({ const Value t185588[] = {f3_82432, Value((num(({ const Value t185589[] = {f3_82432}; call(o_82420, undefined, t185589, uint32_t(1)); })) - 0.1)), H6_82412}; call(pt_82417, undefined, t185588, uint32_t(3)); }), q2_82435, get(self, NM(3144), SITE(121844))}; invoke(t185580, NM(1626), SITE(121845), t185581, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// lake 106532
Value w13725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82553 = c[0]; Value l_82554 = c[1]; Value o_82555 = c[2]; Value z0_82556 = c[3]; Value z1_82557 = c[4]; Value U2_82558 = c[5]; 
const Value t185719 = k_82553; needObject(t185719); Value band5_82559 = get(t185719, NM(568), SITE(121934)); Value fine_82560 = get(t185719, NM(832), SITE(121935));
(void)({ const Value t185720[] = {l_82554, ({ const Value t185721[] = {z0_82556}; call(o_82555, undefined, t185721, uint32_t(1)); }), Value(0.02), ({ const Value t185722[] = {z0_82556}; call(o_82555, undefined, t185722, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_82558, Value(3.0))}; call(band5_82559, undefined, t185720, uint32_t(7)); });
Value n3_82561 = (truthy(fine_82560) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_82562 = 0.0;
for (; ({ double t185724 = (i_82562 + 1.0); less(Value(t185724), lengthOf(n3_82561, SITE(121936)), 0); }); (i_82562 = (i_82562 + 1.0))) {
(void)({ const Value t185725[] = {l_82554, ({ const Value t185726[] = {element(n3_82561, i_82562)}; call(o_82555, undefined, t185726, uint32_t(1)); }), Value((-2.6)), ({ const Value t185727[] = {element(n3_82561, (i_82562 + 1.0))}; call(o_82555, undefined, t185727, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_82558, Value(1.0))}; call(band5_82559, undefined, t185725, uint32_t(7)); });
} }
(void)({ const Value t185728[] = {l_82554, ({ const Value t185729[] = {z1_82557}; call(o_82555, undefined, t185729, uint32_t(1)); }), Value((-2.7)), ({ const Value t185730[] = {z1_82557}; call(o_82555, undefined, t185730, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_82558, Value(3.0))}; call(band5_82559, undefined, t185728, uint32_t(7)); });
return undefined;
}
// u 106890
double f13772(Value m3_82822, Value d_82801, Value e_82800, Value N8_82791) { 
return (num(({ Value t186193 = get(d_82801, NM(7), SITE(122416)); add(t186193, Value(({ double t186192 = ({ Value t186191 = (truthy(get(e_82800, NM(985), SITE(122419))) ? Value((num(({ Value t186190 = element(get(d_82801, NM(82), SITE(122417)), 0.0); add(t186190, element(get(d_82801, NM(82), SITE(122418)), 2.0)); })) - num(m3_82822))) : m3_82822); (num(t186191) - num(element(get(d_82801, NM(82), SITE(122420)), 0.0))); }); (t186192 * num(get(d_82801, NM(554), SITE(122421)))); }))); })) / num(N8_82791));
}
// beside3 107811
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value p_83066 = c[0]; Value l_83067 = c[1]; 
double g_83068 = 1000000000.0; double y02_83069 = 1000000000.0; double y12_83070 = (-1000000000.0);
for (Walk t186525(p_83066); t186525.next();) { Value q2_83071 = t186525.now();
{
(void)(y02_83069 = ({ double t186526 = y02_83069; Jmin(t186526, num(element(q2_83071, 1.0))); }));
(void)(y12_83070 = ({ double t186527 = y12_83070; Jmax(t186527, num(element(q2_83071, 1.0))); }));
}
}
{ double e_83072 = 0.0;
for (; (e_83072 < 4.0); (e_83072 = (e_83072 + 1.0))) {
{
Value s2_83073 = ({ const Value t186529[] = {p_83066, ({ const Value t186530[] = {({ const Value t186531[] = {element(l_83067, 1.0), element(l_83067, 3.0), Value((e_83072 / 3.0))}; call(G.mix3_223, undefined, t186531, uint32_t(3)); }), Value((y02_83069 + 0.01)), Value((y12_83070 - 0.01))}; call(G.clamp4_222, undefined, t186530, uint32_t(3)); })}; call(G.span5_3406, undefined, t186529, uint32_t(2)); });
if (truthy(s2_83073)) {
(void)(g_83068 = ({ double t186539 = g_83068; Jmin(t186539, ({ double t186538 = ({ double t186534 = ({ Value t186532 = element(s2_83073, 0.0); (num(t186532) - num(element(l_83067, 2.0))); }); Jmax(Jmax(0.0, t186534), ({ Value t186533 = element(l_83067, 0.0); (num(t186533) - num(element(s2_83073, 1.0))); })); }); Jhypot(t186538, ({ double t186537 = ({ double t186535 = y02_83069; (t186535 - num(element(l_83067, 3.0))); }); Jmax(Jmax(0.0, t186537), ({ Value t186536 = element(l_83067, 1.0); (num(t186536) - y12_83070); })); })); })); }));
}
}
} }
return Value(g_83068);
}
// lights 108364
Value w13856(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_6645;
}
// mix9 108624
Value w13876(const Call& c) { (void)c;     Value a2_83146 = c[0]; Value b_83147 = c[1]; Value f3_83148 = c[2]; 
return add(a2_83146, Value(((num(b_83147) - num(a2_83146)) * num(f3_83148))));
}
// h4 108663
double f13881(double k_83154, Value n3_83151) { 
double s2_83155 = (std::sin(((num(n3_83151) * 12.9898) + (k_83154 * 78.233))) * 43758.5453);
return (s2_83155 - std::floor(s2_83155));
}
// move 108828
Value w13893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83227 = c[0]; 
Value S37_83228 = get(self, NM(601), SITE(122866)); Value K_83229 = get(self, NM(988), SITE(122867)); Value B12_83230 = get(self, NM(799), SITE(122868)); Value Z6_83231 = get(self, NM(623), SITE(122869)); Value wind_83232 = get(self, NM(273), SITE(122870));
{ double i_83233 = 0.0;
for (; ({ double t186786 = i_83233; less(Value(t186786), lengthOf(S37_83228, SITE(122871)), 0); }); (void)(i_83233 = (i_83233 + 9.0))) {
if (less(element(S37_83228, (i_83233 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t186791 = ({ const Value t186787 = S37_83228; const Value t186788 = Value((i_83233 + 5.0)); const Value t186789 = element(t186787, t186788); const Value t186790 = add(t186789, dt_83227); put(t186787, t186788, t186790); t186790; }); less(t186791, element(S37_83228, (i_83233 + 4.0)), 3); })) {
{
(void)({ const double t186792 = 0.0; put(S37_83228, Value((i_83233 + 4.0)), Value(t186792)); t186792; });
continue;
}
}
Value m3_83234 = ({ Value t186793 = G.SM_3470; element(t186793, element(S37_83228, (i_83233 + 6.0))); }); double d_83235 = std::exp(((-num(element(m3_83234, 5.0))) * num(dt_83227)));
(void)({ double t186795 = (i_83233 + 2.0); ({ const Value t186794 = add(wind_83232, Value(((num(element(S37_83228, (i_83233 + 2.0))) - num(wind_83232)) * d_83235))); put(S37_83228, Value(t186795), t186794); t186794; }); });
(void)({ double t186798 = (i_83233 + 3.0); ({ const double t186797 = ({ double t186796 = (num(element(S37_83228, (i_83233 + 3.0))) * d_83235); (t186796 + (num(element(m3_83234, 4.0)) * num(dt_83227))); }); put(S37_83228, Value(t186798), Value(t186797)); t186797; }); });
(void)({ const Value t186799 = S37_83228; const Value t186800 = Value(i_83233); const Value t186801 = element(t186799, t186800); const Value t186802 = add(t186801, Value((num(element(S37_83228, (i_83233 + 2.0))) * num(dt_83227)))); put(t186799, t186800, t186802); t186802; });
(void)({ double t186805 = (i_83233 + 1.0); ({ const double t186804 = Jmax(0.03, num(({ Value t186803 = element(S37_83228, (i_83233 + 1.0)); add(t186803, Value((num(element(S37_83228, (i_83233 + 3.0))) * num(dt_83227)))); }))); put(S37_83228, Value(t186805), Value(t186804)); t186804; }); });
}
}
} }
{ double i_83236 = 0.0;
for (; ({ double t186807 = i_83236; less(Value(t186807), lengthOf(K_83229, SITE(122872)), 0); }); (void)(i_83236 = (i_83236 + 6.0))) {
if (less(element(K_83229, (i_83236 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t186808 = K_83229; const Value t186809 = Value((i_83236 + 4.0)); const Value t186810 = element(t186808, t186809); const double t186811 = (num(t186810) - num(dt_83227)); put(t186808, t186809, Value(t186811)); t186811; });
{
double q2_83237 = std::exp(((-1.6) * num(dt_83227)));
(void)({ const Value t186812 = K_83229; const Value t186813 = Value((i_83236 + 2.0)); const Value t186814 = element(t186812, t186813); const double t186815 = (num(t186814) * q2_83237); put(t186812, t186813, Value(t186815)); t186815; });
(void)({ double t186818 = (i_83236 + 3.0); ({ const double t186817 = ({ double t186816 = (num(element(K_83229, (i_83236 + 3.0))) * q2_83237); (t186816 - (G.G11_3463 * num(dt_83227))); }); put(K_83229, Value(t186818), Value(t186817)); t186817; }); });
}
(void)({ const Value t186819 = K_83229; const Value t186820 = Value(i_83236); const Value t186821 = element(t186819, t186820); const Value t186822 = add(t186821, Value((num(element(K_83229, (i_83236 + 2.0))) * num(dt_83227)))); put(t186819, t186820, t186822); t186822; });
(void)({ const Value t186823 = K_83229; const Value t186824 = Value((i_83236 + 1.0)); const Value t186825 = element(t186823, t186824); const Value t186826 = add(t186825, Value((num(element(K_83229, (i_83236 + 3.0))) * num(dt_83227)))); put(t186823, t186824, t186826); t186826; });
if (less(element(K_83229, (i_83236 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t186827 = 0.0; put(K_83229, Value((i_83236 + 1.0)), Value(t186827)); t186827; });
(void)({ const Value t186828 = K_83229; const Value t186829 = Value((i_83236 + 3.0)); const Value t186830 = element(t186828, t186829); const double t186831 = (num(t186830) * (-0.35)); put(t186828, t186829, Value(t186831)); t186831; });
(void)({ const Value t186832 = K_83229; const Value t186833 = Value((i_83236 + 2.0)); const Value t186834 = element(t186832, t186833); const double t186835 = (num(t186834) * 0.7); put(t186832, t186833, Value(t186835)); t186835; });
}
}
}
}
} }
{ double i_83238 = 0.0;
for (; ({ double t186837 = i_83238; less(Value(t186837), lengthOf(B12_83230, SITE(122873)), 0); }); (void)(i_83238 = (i_83238 + 11.0))) {
if ((less(element(B12_83230, (i_83238 + 9.0)), Value(0.0), 1) && less(element(B12_83230, (i_83238 + 9.0)), Value(3.0), 0))) {
{
{
double j_83248 = ((i_83238 / 11.0) * 3.0);
(void)({ const Value t186838 = Z6_83231; const Value t186839 = Value(j_83248); const Value t186840 = element(t186838, t186839); const Value t186841 = add(t186840, Value((num(element(Z6_83231, (j_83248 + 1.0))) * num(dt_83227)))); put(t186838, t186839, t186841); t186841; });
if (equal(element(B12_83230, (i_83238 + 3.0)), Value(0.0))) {
(void)({ const Value t186842 = Z6_83231; const Value t186843 = Value((j_83248 + 1.0)); const Value t186844 = element(t186842, t186843); const double t186845 = (num(t186844) * std::exp(((-num(dt_83227)) * 4.0))); put(t186842, t186843, Value(t186845)); t186845; });
}
}
Value ty_83239 = element(B12_83230, (i_83238 + 8.0)); bool cap4_83240 = ((equal(ty_83239, get(G.BIT_3475, NM(596), SITE(122874))) || equal(ty_83239, get(G.BIT_3475, NM(35), SITE(122875)))) || equal(ty_83239, get(G.BIT_3475, NM(539), SITE(122876)))); bool round13_83241 = (cap4_83240 || equal(ty_83239, get(G.BIT_3475, NM(750), SITE(122877))));
if (equal(element(B12_83230, (i_83238 + 9.0)), Value(2.0))) {
{
(void)({ const Value t186846 = B12_83230; const Value t186847 = Value((i_83238 + 10.0)); const Value t186848 = element(t186846, t186847); const Value t186849 = add(t186848, dt_83227); put(t186846, t186847, t186849); t186849; });
double left_83249 = (2.3 - num(element(B12_83230, (i_83238 + 10.0))));
(void)({ const Value t186850 = B12_83230; const Value t186851 = Value(i_83238); const Value t186852 = element(t186850, t186851); const Value t186853 = add(t186852, Value((num(element(B12_83230, (i_83238 + 2.0))) * num(dt_83227)))); put(t186850, t186851, t186853); t186853; });
(void)({ const Value t186854 = B12_83230; const Value t186855 = Value((i_83238 + 2.0)); const Value t186856 = element(t186854, t186855); const double t186857 = (num(t186856) * std::exp(((-num(dt_83227)) * 2.2))); put(t186854, t186855, Value(t186857)); t186857; });
if ((left_83249 < 0.02)) {
{
(void)({ const double t186858 = 3.0; put(B12_83230, Value((i_83238 + 9.0)), Value(t186858)); t186858; });
(void)({ const double t186859 = 0.03; put(B12_83230, Value((i_83238 + 1.0)), Value(t186859)); t186859; });
}
} else {
(void)({ const Value t186860 = B12_83230; const Value t186861 = Value((i_83238 + 4.0)); const Value t186862 = element(t186860, t186861); const Value t186863 = add(t186862, Value((((5.2 * Jpow((left_83249 / 2.3), (-0.42))) * G.TAU56_3462) * num(dt_83227)))); put(t186860, t186861, t186863); t186863; });
}
continue;
}
}
double air_83242 = (((equal(ty_83239, get(G.BIT_3475, NM(1169), SITE(122878))) || equal(ty_83239, get(G.BIT_3475, NM(3157), SITE(122879)))) || equal(ty_83239, get(G.BIT_3475, NM(581), SITE(122880)))) ? 0.5 : 0.08); double V3_83243 = ({ Value t186864 = element(B12_83230, (i_83238 + 2.0)); Jhypot(num(t186864), num(element(B12_83230, (i_83238 + 3.0)))); }); double dr_83244 = std::exp(((((-air_83242) * V3_83243) * num(dt_83227)) * 0.12));
(void)({ const Value t186865 = B12_83230; const Value t186866 = Value((i_83238 + 2.0)); const Value t186867 = element(t186865, t186866); const double t186868 = (num(t186867) * dr_83244); put(t186865, t186866, Value(t186868)); t186868; });
(void)({ double t186871 = (i_83238 + 3.0); ({ const double t186870 = ({ double t186869 = (num(element(B12_83230, (i_83238 + 3.0))) * dr_83244); (t186869 - (G.G11_3463 * num(dt_83227))); }); put(B12_83230, Value(t186871), Value(t186870)); t186870; }); });
(void)({ const Value t186872 = B12_83230; const Value t186873 = Value(i_83238); const Value t186874 = element(t186872, t186873); const Value t186875 = add(t186874, Value((num(element(B12_83230, (i_83238 + 2.0))) * num(dt_83227)))); put(t186872, t186873, t186875); t186875; });
if (truthy(({ const Value t186879 = ({ const Value t186878 = get(self, NM(872), SITE(122881)); !truthy(t186878) ? t186878 : Value(({ Value t186877 = element(B12_83230, i_83238); less(t186877, Value((num(({ const Value t186876 = get(self, NM(3158), SITE(122882)); !t186876.none() ? t186876 : Value((num(get(get(self, NM(3159), SITE(122883)), NM(534), SITE(122884))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t186879) ? t186879 : Value(less(element(B12_83230, (i_83238 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t186880 = B12_83230; const Value t186881 = Value((i_83238 + 2.0)); const Value t186882 = element(t186880, t186881); const double t186883 = (num(t186882) * (-0.25)); put(t186880, t186881, Value(t186883)); t186883; });
}
(void)({ const Value t186884 = B12_83230; const Value t186885 = Value((i_83238 + 1.0)); const Value t186886 = element(t186884, t186885); const Value t186887 = add(t186886, Value((num(element(B12_83230, (i_83238 + 3.0))) * num(dt_83227)))); put(t186884, t186885, t186887); t186887; });
(void)({ const Value t186888 = B12_83230; const Value t186889 = Value((i_83238 + 4.0)); const Value t186890 = element(t186888, t186889); const Value t186891 = add(t186890, Value((num(element(B12_83230, (i_83238 + 5.0))) * num(dt_83227)))); put(t186888, t186889, t186891); t186891; });
Value low9_83245 = (round13_83241 ? element(B12_83230, (i_83238 + 6.0)) : Value(Jmax(0.015, ({ double t186893 = (({ double t186892 = std::fabs(std::sin(num(element(B12_83230, (i_83238 + 4.0))))); (t186892 * num(element(B12_83230, (i_83238 + 6.0)))); }) * 0.5); (t186893 + (num(element(B12_83230, (i_83238 + 7.0))) * 0.5)); }))));
if (less(element(B12_83230, (i_83238 + 1.0)), low9_83245, 3)) {
continue;
}
(void)({ const Value t186894 = low9_83245; put(B12_83230, Value((i_83238 + 1.0)), t186894); t186894; });
Value vy_83246 = element(B12_83230, (i_83238 + 3.0));
if (less(vy_83246, Value((-0.35)), 0)) {
{
(void)({ double t186897 = (i_83238 + 3.0); ({ const double t186896 = ({ double t186895 = (-num(vy_83246)); (t186895 * num(element(G.BOUNCE_3476, ty_83239))); }); put(B12_83230, Value(t186897), Value(t186896)); t186896; }); });
(void)({ const Value t186898 = B12_83230; const Value t186899 = Value((i_83238 + 2.0)); const Value t186900 = element(t186898, t186899); const double t186901 = (num(t186900) * (1.0 - (num(element(G.GRIP_3477, ty_83239)) * 0.4))); put(t186898, t186899, Value(t186901)); t186901; });
(void)({ double t186905 = (i_83238 + 5.0); ({ const double t186904 = (round13_83241 ? ({ double t186902 = (-num(element(B12_83230, (i_83238 + 2.0)))); (t186902 / num(element(B12_83230, (i_83238 + 6.0)))); }) : ({ double t186903 = (num(element(B12_83230, (i_83238 + 5.0))) * 0.6); (t186903 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B12_83230, Value(t186905), Value(t186904)); t186904; }); });
continue;
}
}
(void)({ const double t186906 = 0.0; put(B12_83230, Value((i_83238 + 3.0)), Value(t186906)); t186906; });
double f3_83247 = (({ double t186908 = ({ Value t186907 = element(G.GRIP_3477, ty_83239); (num(t186907) * G.G11_3463); }); (t186908 * (cap4_83240 ? 0.35 : (equal(ty_83239, get(G.BIT_3475, NM(750), SITE(122885))) ? 0.4 : 1.0))); }) * num(dt_83227));
(void)({ double t186911 = (i_83238 + 2.0); ({ const double t186910 = ((std::fabs(num(element(B12_83230, (i_83238 + 2.0)))) <= f3_83247) ? 0.0 : ({ Value t186909 = element(B12_83230, (i_83238 + 2.0)); (num(t186909) - (Jsign(num(element(B12_83230, (i_83238 + 2.0)))) * f3_83247)); })); put(B12_83230, Value(t186911), Value(t186910)); t186910; }); });
if (round13_83241) {
(void)({ double t186914 = (i_83238 + 5.0); ({ const double t186913 = ({ double t186912 = (-num(element(B12_83230, (i_83238 + 2.0)))); (t186912 / num(element(B12_83230, (i_83238 + 6.0)))); }); put(B12_83230, Value(t186914), Value(t186913)); t186913; }); });
} else {
{
double flat10_83250 = (Jround((num(element(B12_83230, (i_83238 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t186915 = B12_83230; const Value t186916 = Value((i_83238 + 4.0)); const Value t186917 = element(t186915, t186916); const Value t186918 = add(t186917, Value(({ double t186919 = (flat10_83250 - num(element(B12_83230, (i_83238 + 4.0)))); (t186919 * Jmin(1.0, (num(dt_83227) * 14.0))); }))); put(t186915, t186916, t186918); t186918; });
(void)({ const Value t186920 = B12_83230; const Value t186921 = Value((i_83238 + 5.0)); const Value t186922 = element(t186920, t186921); const double t186923 = (num(t186922) * std::exp(((-num(dt_83227)) * 12.0))); put(t186920, t186921, Value(t186923)); t186923; });
}
}
if (cap4_83240) {
{
if (((!truthy(get(self, NM(1982), SITE(122886))) || less(get(get(self, NM(1982), SITE(122887)), NM(122), SITE(122888)), Value(0.9), 1)) && (std::fabs(num(element(B12_83230, (i_83238 + 2.0)))) < 0.45))) {
{
(void)({ const double t186924 = 2.0; put(B12_83230, Value((i_83238 + 9.0)), Value(t186924)); t186924; });
(void)({ const double t186925 = 0.0; put(B12_83230, Value((i_83238 + 10.0)), Value(t186925)); t186925; });
(void)({ const double t186926 = 0.0; put(B12_83230, Value((i_83238 + 4.0)), Value(t186926)); t186926; });
}
}
}
} else {
if ((equal(element(B12_83230, (i_83238 + 2.0)), Value(0.0)) && (std::fabs(num(element(B12_83230, (i_83238 + 5.0)))) < 0.2))) {
{
(void)({ const double t186927 = 3.0; put(B12_83230, Value((i_83238 + 9.0)), Value(t186927)); t186927; });
if (!round13_83241) {
{
(void)({ double t186929 = (i_83238 + 4.0); ({ const double t186928 = (Jround((num(element(B12_83230, (i_83238 + 4.0))) / M_PI)) * M_PI); put(B12_83230, Value(t186929), Value(t186928)); t186928; }); });
(void)({ double t186931 = (i_83238 + 1.0); ({ const double t186930 = (num(element(B12_83230, (i_83238 + 7.0))) * 0.5); put(B12_83230, Value(t186931), Value(t186930)); t186930; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// free4 110957
bool f14043(Value X2_83888, Value r_83889, Value tun_83672, Value bri_83673, Value town2_83674, Value stops2_83675) { 
return (((!truthy(({ const Value t188399 = tun_83672; ({ const Value t188400[] = {Value(function(w14044, "", 1, {X2_83888, r_83889}, 2))}; invoke(t188399, NM(55), SITE(124259), t188400, uint32_t(1)); }); })) && !truthy(({ const Value t188401 = bri_83673; ({ const Value t188402[] = {Value(function(w14045, "", 1, {X2_83888, r_83889}, 2))}; invoke(t188401, NM(55), SITE(124260), t188402, uint32_t(1)); }); }))) && !truthy(({ const Value t188403 = town2_83674; ({ const Value t188404[] = {Value(function(w14046, "", 1, {X2_83888, r_83889}, 2))}; invoke(t188403, NM(55), SITE(124261), t188404, uint32_t(1)); }); }))) && !truthy(({ const Value t188405 = stops2_83675; ({ const Value t188406[] = {Value(function(w14047, "", 1, {X2_83888, r_83889}, 2))}; invoke(t188405, NM(55), SITE(124262), t188406, uint32_t(1)); }); })));
}
Value w14043(const Call& c) { (void)c; const Value tun_83672 = c.fn->held_()[0]; const Value bri_83673 = c.fn->held_()[1]; const Value town2_83674 = c.fn->held_()[2]; const Value stops2_83675 = c.fn->held_()[3]; return Value(f14043(c[0], c[1], tun_83672, bri_83673, town2_83674, stops2_83675)); }
// function 111016
Value w14058(const Call& c) { (void)c;     Value i_83936 = c[0]; 
return Value(equal(get(i_83936, NM(56), SITE(124360)), TX(47)));
}
// drape 111835
Value w14186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84729 = c[0]; Value out10_84730 = c[1]; Value p_84731 = c[2]; Value ground5_84732 = c[3]; Value flip4_84733 = c[4]; 
Value c2_84734 = get(i_84729, NM(1729), SITE(126078)); Value q2_84735 = get(i_84729, NM(554), SITE(126079)); Value w_84736 = get(self, NM(4), SITE(126080)); Value n3_84737 = ({ const Value t190130[] = {Value(std::ceil(({ double t190132 = ({ Value t190131 = get(c2_84734, NM(223), SITE(126081)); (num(t190131) - num(get(c2_84734, NM(222), SITE(126082)))); }); (t190132 / (truthy(get(i_84729, NM(637), SITE(126083))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_222, undefined, t190130, uint32_t(3)); }); Value l0_84738 = ({ const Value t190133[] = {p_84731, get(i_84729, NM(394), SITE(126084))}; call(G.bow2_3193, undefined, t190133, uint32_t(2)); }); Value V3_84739 = Value(array()); Value at14_84740 = Value(function(w14187, "at14", 1, {n3_84737, c2_84734, p_84731, l0_84738, q2_84735, flip4_84733, out10_84730, i_84729, ground5_84732, w_84736, self}, 2));
Value a2_84741 = ({ const Value t190134[] = {Value(0.0)}; call(at14_84740, undefined, t190134, uint32_t(1)); });
Value first3_84742 = a2_84741;
{ double e_84749 = 1.0;
for (; less(Value(e_84749), n3_84737, 2); (e_84749 = (e_84749 + 1.0))) {
{
Value b_84750 = ({ const Value t190136[] = {Value(e_84749)}; call(at14_84740, undefined, t190136, uint32_t(1)); });
(void)({ const Value t190137 = V3_84739; ({ const Value t190138[] = {element(a2_84741, 0.0), ({ Value t190139 = element(a2_84741, 1.0); add(t190139, get(c2_84734, NM(224), SITE(126085))); }), element(a2_84741, 2.0), element(a2_84741, 3.0), Value(1.0), element(b_84750, 0.0), ({ Value t190140 = element(b_84750, 1.0); add(t190140, get(c2_84734, NM(224), SITE(126086))); }), element(b_84750, 2.0), element(b_84750, 3.0), Value(1.0), element(b_84750, 0.0), ({ Value t190141 = element(b_84750, 1.0); add(t190141, get(c2_84734, NM(225), SITE(126087))); }), element(b_84750, 2.0), element(b_84750, 3.0), Value(0.0), element(a2_84741, 0.0), ({ Value t190142 = element(a2_84741, 1.0); add(t190142, get(c2_84734, NM(224), SITE(126088))); }), element(a2_84741, 2.0), element(a2_84741, 3.0), Value(1.0), element(b_84750, 0.0), ({ Value t190143 = element(b_84750, 1.0); add(t190143, get(c2_84734, NM(225), SITE(126089))); }), element(b_84750, 2.0), element(b_84750, 3.0), Value(0.0), element(a2_84741, 0.0), ({ Value t190144 = element(a2_84741, 1.0); add(t190144, get(c2_84734, NM(225), SITE(126090))); }), element(a2_84741, 2.0), element(a2_84741, 3.0), Value(0.0)}; invoke(t190137, NM(2), SITE(126091), t190138, uint32_t(30)); }); });
(void)(a2_84741 = b_84750);
}
} }
(void)({ const Value t190145 = self; ({ const Value t190146[] = {i_84729, out10_84730, p_84731, get(i_84729, NM(394), SITE(126092)), get(i_84729, NM(188), SITE(126093)), listed({element(first3_84742, 0.0), element(first3_84742, 2.0)}), listed({element(a2_84741, 0.0), element(a2_84741, 2.0)}), Value(0.0), Value((truthy(flip4_84733) ? 1.0 : 0.0)), Value((truthy(flip4_84733) ? 0.0 : 1.0))}; invoke(t190145, NM(3203), SITE(126094), t190146, uint32_t(10)); }); });
(void)({ const Value t190150 = ({ const Value t190147 = get(self, NM(312), SITE(126095)); ({ const Value t190148[] = {TX(2420), ({ const Value t190149[] = {V3_84739}; construct(global(NM(510), SITE(126096)), t190149, uint32_t(1)); })}; invoke(t190147, NM(1733), SITE(126097), t190148, uint32_t(2)); }); }); set(i_84729, NM(235), t190150, SITE(126098)); t190150; });
return undefined;
}
// turnOf2 113884
Value w14308(const Call& c) { (void)c;     Value a2_85421 = c[0]; Value t191641 = c[1]; if (t191641.undef()) t191641 = Value(0.0); Value pitch_85422 = t191641; Value t191642 = c[2]; if (t191642.undef()) t191642 = Value(0.0); Value roll4_85423 = t191642; 
double ca_85424 = std::cos(num(a2_85421)); double sa_85425 = std::sin(num(a2_85421)); double cp_85426 = std::cos(num(pitch_85422)); double sp_85427 = std::sin(num(pitch_85422)); double cr_85428 = std::cos(num(roll4_85423)); double sr_85429 = std::sin(num(roll4_85423));
Value f3_85430 = listed({Value((sa_85425 * cp_85426)), Value(sp_85427), Value(((-ca_85424) * cp_85426))}); Value x02_85431 = listed({Value(ca_85424), Value(0.0), Value(sa_85425)}); Value y02_85432 = listed({Value(((-sa_85425) * sp_85427)), Value(cp_85426), Value((ca_85424 * sp_85427))}); Value x_85433 = ({ const Value t191643 = x02_85431; ({ const Value t191644[] = {Value(function(w14309, "", 2, {Value(cr_85428), y02_85432, Value(sr_85429)}, 2))}; invoke(t191643, NM(16), SITE(127502), t191644, uint32_t(1)); }); }); Value y_85434 = ({ const Value t191645 = y02_85432; ({ const Value t191646[] = {Value(function(w14310, "", 2, {Value(cr_85428), x02_85431, Value(sr_85429)}, 2))}; invoke(t191645, NM(16), SITE(127503), t191646, uint32_t(1)); }); });
return ({ const Value t191647[] = {({ Arr* t191648 = array(12); spread(t191648, x_85433); t191648->push(Value(0.0)); spread(t191648, y_85434); t191648->push(Value(0.0)); t191648->push(Value((-num(element(f3_85430, 0.0))))); t191648->push(Value((-num(element(f3_85430, 1.0))))); t191648->push(Value((-num(element(f3_85430, 2.0))))); t191648->push(Value(0.0)); t191648->push(Value(0.0)); t191648->push(Value(0.0)); t191648->push(Value(0.0)); t191648->push(Value(1.0)); Value{t191648}; })}; construct(global(NM(510), SITE(127504)), t191647, uint32_t(1)); });
}
// function 113913
Value w14321(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85482 = c.fn->held_()[0]; const Value o_85483 = c.fn->held_()[1];  Value q2_85484 = c[0]; Value i_85485 = c[1]; 
if (((!truthy(element(q2_85484, 2.0)) || !truthy(i_85485)) || equal(i_85485, Value((num(lengthOf(p_85482, SITE(127509))) - 1.0))))) {
return ({ const Value t191695 = o_85483; ({ const Value t191696[] = {listed({element(q2_85484, 0.0), element(q2_85484, 1.0)})}; invoke(t191695, NM(2), SITE(127510), t191696, uint32_t(1)); }); });
}
Value a2_85487 = f14322(element(p_85482, (num(i_85485) - 1.0)), q2_85484); Value b_85488 = f14322(element(p_85482, add(i_85485, Value(1.0))), q2_85484);
if ((equal(i_85485, Value((num(lengthOf(p_85482, SITE(127511))) - 2.0))) && !truthy(element(element(p_85482, add(i_85485, Value(1.0))), 0.0)))) {
{
Value h4_85492 = element(element(p_85482, add(i_85485, Value(1.0))), 1.0);
{ double t_85495 = 0.0;
for (; (t_85495 < 1.01); (void)(t_85495 = (t_85495 + 0.2))) {
(void)({ const Value t191698 = o_85483; ({ const Value t191699[] = {listed({({ const Value t191700[] = {Value(({ double t191707 = ({ double t191704 = ({ Value t191701 = element(a2_85487, 0.0); (num(t191701) * Jpow((1.0 - t_85495), 2.0)); }); (t191704 + ({ double t191703 = ({ double t191702 = (2.0 * num(element(q2_85484, 0.0))); (t191702 * t_85495); }); (t191703 * (1.0 - t_85495)); })); }); (t191707 + ({ double t191706 = ({ Value t191705 = element(b_85488, 0.0); (num(t191705) * t_85495); }); (t191706 * t_85495); })); }))}; call(G.N4_3625, undefined, t191700, uint32_t(1)); }), ({ const Value t191708[] = {Value(({ double t191715 = ({ double t191712 = ({ Value t191709 = element(a2_85487, 1.0); (num(t191709) * Jpow((1.0 - t_85495), 2.0)); }); (t191712 + ({ double t191711 = ({ double t191710 = (2.0 * num(element(q2_85484, 1.0))); (t191710 * t_85495); }); (t191711 * (1.0 - t_85495)); })); }); (t191715 + ({ double t191714 = ({ Value t191713 = element(b_85488, 1.0); (num(t191713) * t_85495); }); (t191714 * t_85495); })); }))}; call(G.N4_3625, undefined, t191708, uint32_t(1)); })})}; invoke(t191698, NM(2), SITE(127512), t191699, uint32_t(1)); }); });
} }
const Value t191716 = listOf(element(o_85483, (num(lengthOf(o_85483, SITE(127513))) - 1.0))); Value x_85493 = element(t191716, 0.0); Value y_85494 = element(t191716, 1.0);
for (Walk t191717(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t191717.next();) { Value t_85496 = t191717.now();
(void)({ const Value t191718 = o_85483; ({ const Value t191719[] = {listed({({ const Value t191720[] = {Value((num(x_85493) * num(t_85496)))}; call(G.N4_3625, undefined, t191720, uint32_t(1)); }), ({ const Value t191721[] = {Value((num(h4_85492) - (((num(h4_85492) - num(y_85494)) * num(t_85496)) * num(t_85496))))}; call(G.N4_3625, undefined, t191721, uint32_t(1)); })})}; invoke(t191718, NM(2), SITE(127514), t191719, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_85497 = 0.0;
for (; (t_85497 < 1.01); (void)(t_85497 = (t_85497 + 0.2))) {
(void)({ const Value t191723 = o_85483; ({ const Value t191724[] = {listed({({ const Value t191725[] = {Value(({ double t191732 = ({ double t191729 = ({ Value t191726 = element(a2_85487, 0.0); (num(t191726) * Jpow((1.0 - t_85497), 2.0)); }); (t191729 + ({ double t191728 = ({ double t191727 = (2.0 * num(element(q2_85484, 0.0))); (t191727 * t_85497); }); (t191728 * (1.0 - t_85497)); })); }); (t191732 + ({ double t191731 = ({ Value t191730 = element(b_85488, 0.0); (num(t191730) * t_85497); }); (t191731 * t_85497); })); }))}; call(G.N4_3625, undefined, t191725, uint32_t(1)); }), ({ const Value t191733[] = {Value(({ double t191740 = ({ double t191737 = ({ Value t191734 = element(a2_85487, 1.0); (num(t191734) * Jpow((1.0 - t_85497), 2.0)); }); (t191737 + ({ double t191736 = ({ double t191735 = (2.0 * num(element(q2_85484, 1.0))); (t191735 * t_85497); }); (t191736 * (1.0 - t_85497)); })); }); (t191740 + ({ double t191739 = ({ Value t191738 = element(b_85488, 1.0); (num(t191738) * t_85497); }); (t191739 * t_85497); })); }))}; call(G.N4_3625, undefined, t191733, uint32_t(1)); })})}; invoke(t191723, NM(2), SITE(127515), t191724, uint32_t(1)); }); });
} }
return undefined;
}
// slats 114129
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85538 = c[0]; Value y02_85539 = c[1]; Value y12_85540 = c[2]; Value n3_85541 = c[3]; Value w_85542 = c[4]; Value t191818 = c[5]; if (t191818.undef()) t191818 = w_85542; Value w1_85543 = t191818; Value t191819 = c[6]; if (t191819.undef()) t191819 = TX(2532); Value col_85544 = t191819; Value t191820 = c[7]; if (t191820.undef()) t191820 = Value(0.7); Value a2_85545 = t191820; Value t191821 = c[8]; if (t191821.undef()) t191821 = Value(0.8); Value t_85546 = t191821; 
{ double i_85547 = 0.0;
for (; less(Value(i_85547), n3_85541, 0); (i_85547 = (i_85547 + 1.0))) {
{
Value y_85548 = ({ const Value t191823[] = {y02_85539, y12_85540, Value(((i_85547 + 0.5) / num(n3_85541)))}; call(G.I_3626, undefined, t191823, uint32_t(3)); }); Value x_85549 = ({ const Value t191824[] = {w_85542, w1_85543, Value(((i_85547 + 0.5) / num(n3_85541)))}; call(G.I_3626, undefined, t191824, uint32_t(3)); });
(void)({ const Value t191825 = P14_85538; ({ const Value t191826[] = {glue({TX(1643), ({ const Value t191827[] = {Value((-num(x_85549)))}; call(G.N4_3625, undefined, t191827, uint32_t(1)); }), TX(1), ({ const Value t191828[] = {y_85548}; call(G.N4_3625, undefined, t191828, uint32_t(1)); }), TX(2502), ({ const Value t191829[] = {x_85549}; call(G.N4_3625, undefined, t191829, uint32_t(1)); }), TX(1), ({ const Value t191830[] = {y_85548}; call(G.N4_3625, undefined, t191830, uint32_t(1)); })}), t_85546, col_85544, a2_85545}; invoke(t191825, NM(183), SITE(127551), t191826, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 114552
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85613 = c[0]; 
(void)({ Value t192194 = ({ const Value t192193[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3627, undefined, t192193, uint32_t(4)); }); f4565(P14_85613, t192194, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192195 = P14_85613; ({ const Value t192196[] = {({ const Value t192197[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3629, undefined, t192197, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t192195, NM(1805), SITE(127661), t192196, uint32_t(4)); }); });
(void)({ const Value t192198 = P14_85613; ({ const Value t192199[] = {TX(1857), ({ const Value t192200[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3627, undefined, t192200, uint32_t(4)); })}; invoke(t192198, NM(257), SITE(127662), t192199, uint32_t(2)); }); });
Value d_85614 = ({ const Value t192201[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192201, uint32_t(7)); });
(void)({ const Value t192202[] = {P14_85613, d_85614, Value(56.0), Value(69.0)}; call(G.hole2_3653, undefined, t192202, uint32_t(4)); });
(void)({ const Value t192203[] = {P14_85613, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2532), Value(0.8)}; call(G.slats_3652, undefined, t192203, uint32_t(8)); });
(void)({ const Value t192204 = P14_85613; ({ const Value t192205[] = {d_85614, Value(1.1), TX(2549), Value(0.8)}; invoke(t192204, NM(183), SITE(127663), t192205, uint32_t(4)); }); });
(void)({ const Value t192206[] = {P14_85613, ({ const Value t192207[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t192207, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3653, undefined, t192206, uint32_t(4)); });
(void)({ const Value t192208 = P14_85613; ({ const Value t192209[] = {({ const Value t192210[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3629, undefined, t192210, uint32_t(4)); }), TX(1424)}; invoke(t192208, NM(96), SITE(127664), t192209, uint32_t(2)); }); });
(void)f4577(P14_85613, 70.0, 32.0, 3.5);
return undefined;
}
// back 118230
Value w14635(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86289 = c[0]; 
(void)f4615(P14_86289, undefined);
(void)({ const Value t196332[] = {P14_86289, TX(46), ({ const Value t196333[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3628, undefined, t196333, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196332, uint32_t(3)); });
(void)({ const Value t196334[] = {P14_86289, TX(1857), ({ const Value t196335[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t196335, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196334, uint32_t(3)); });
(void)({ const Value t196336 = P14_86289; ({ const Value t196337[] = {TX(1421), ({ const Value t196338[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3628, undefined, t196338, uint32_t(5)); })}; invoke(t196336, NM(257), SITE(128925), t196337, uint32_t(2)); }); });
return undefined;
}
// back 118253
Value w14638(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86292 = c[0]; 
Value d_86293 = ({ const Value t196346[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3628, undefined, t196346, uint32_t(5)); });
(void)({ const Value t196347 = P14_86292; ({ const Value t196348[] = {d_86293, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t196347, NM(181), SITE(128927), t196348, uint32_t(2)); }); });
(void)({ const Value t196349 = P14_86292; ({ const Value t196350[] = {({ const Value t196351[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3628, undefined, t196351, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196349, NM(181), SITE(128928), t196350, uint32_t(3)); }); });
{ double y_86294 = 74.0;
for (; (y_86294 < 204.0); (void)(y_86294 = (y_86294 + 14.0))) {
{
(void)({ const Value t196353 = P14_86292; ({ const Value t196354[] = {glue({TX(9123), Value(y_86294), TX(9124), Value(y_86294)}), Value(0.9), TX(1424), Value(0.3)}; invoke(t196353, NM(183), SITE(128929), t196354, uint32_t(4)); }); });
(void)({ const Value t196355 = P14_86292; ({ const Value t196356[] = {glue({TX(9123), Value((y_86294 - 1.2)), TX(9124), Value((y_86294 - 1.2))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t196355, NM(183), SITE(128930), t196356, uint32_t(4)); }); });
}
} }
(void)({ const Value t196357 = P14_86292; ({ const Value t196358[] = {d_86293, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t196357, NM(236), SITE(128931), t196358, uint32_t(4)); }); });
(void)({ const Value t196359 = P14_86292; ({ const Value t196360[] = {d_86293, Value(1.2), TX(2510), Value(0.8)}; invoke(t196359, NM(183), SITE(128932), t196360, uint32_t(4)); }); });
(void)({ const Value t196361 = P14_86292; ({ const Value t196362[] = {({ const Value t196363[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3628, undefined, t196363, uint32_t(5)); }), TX(2510)}; invoke(t196361, NM(181), SITE(128933), t196362, uint32_t(2)); }); });
(void)({ const Value t196364[] = {P14_86292, TX(46), ({ const Value t196365[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3628, undefined, t196365, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196364, uint32_t(3)); });
(void)({ const Value t196366[] = {P14_86292, TX(1857), ({ const Value t196367[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3628, undefined, t196367, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196366, uint32_t(3)); });
(void)({ const Value t196368 = P14_86292; ({ const Value t196369[] = {TX(1421), ({ const Value t196370[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3628, undefined, t196370, uint32_t(5)); })}; invoke(t196368, NM(257), SITE(128934), t196369, uint32_t(2)); }); });
(void)({ const Value t196371[] = {P14_86292, Value(36.0), Value(54.0), TX(2532), Value(86.0), Value(80.0)}; call(G.bump2_6676, undefined, t196371, uint32_t(6)); });
(void)({ const Value t196372 = P14_86292; ({ const Value t196373[] = {TX(2524), ({ const Value t196374[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3628, undefined, t196374, uint32_t(5)); })}; invoke(t196372, NM(257), SITE(128935), t196373, uint32_t(2)); }); });
return undefined;
}
// front 120407
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86787 = c[0]; 
(void)({ const Value t200131 = P14_86787; ({ const Value t200132[] = {({ const Value t200133[] = {TX(9808)}; call(G.m_3758, undefined, t200133, uint32_t(1)); }), TX(1575)}; invoke(t200131, NM(181), SITE(130195), t200132, uint32_t(2)); }); });
(void)({ const Value t200134 = P14_86787; ({ const Value t200135[] = {({ const Value t200136[] = {TX(9808)}; call(G.m_3758, undefined, t200136, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t200134, NM(236), SITE(130196), t200135, uint32_t(4)); }); });
(void)({ const Value t200137 = P14_86787; ({ const Value t200138[] = {TX(9809), Value(0.4), TX(1424), Value(0.5)}; invoke(t200137, NM(183), SITE(130197), t200138, uint32_t(4)); }); });
(void)({ const Value t200139 = P14_86787; ({ const Value t200140[] = {({ const Value t200141[] = {TX(9810)}; call(G.s_3757, undefined, t200141, uint32_t(1)); })}; invoke(t200139, NM(96), SITE(130198), t200140, uint32_t(1)); }); });
(void)({ const Value t200142 = P14_86787; ({ const Value t200143[] = {({ const Value t200144[] = {TX(9810)}; call(G.s_3757, undefined, t200144, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200142, NM(1805), SITE(130199), t200143, uint32_t(4)); }); });
(void)({ const Value t200145 = P14_86787; ({ const Value t200146[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200145, NM(539), SITE(130200), t200146, uint32_t(3)); }); });
Value B12_86788 = ({ const Value t200147[] = {G.S52_3770, TX(9788)}; call(G.hull4_3759, undefined, t200147, uint32_t(2)); });
(void)({ const Value t200148 = P14_86787; ({ const Value t200149[] = {({ const Value t200150[] = {TX(9811)}; call(G.m_3758, undefined, t200150, uint32_t(1)); }), TX(1424)}; invoke(t200148, NM(181), SITE(130201), t200149, uint32_t(2)); }); });
(void)({ const Value t200151 = P14_86787; ({ const Value t200152[] = {B12_86788}; invoke(t200151, NM(181), SITE(130202), t200152, uint32_t(1)); }); });
(void)({ const Value t200153[] = {P14_86787, B12_86788, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3762, undefined, t200153, uint32_t(6)); });
(void)({ const Value t200154 = P14_86787; ({ const Value t200155[] = {({ const Value t200156[] = {TX(9812)}; call(G.s_3757, undefined, t200156, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200154, NM(1806), SITE(130203), t200155, uint32_t(4)); }); });
(void)({ const Value t200157 = P14_86787; ({ const Value t200158[] = {({ const Value t200159[] = {TX(9813)}; call(G.s_3757, undefined, t200159, uint32_t(1)); })}; invoke(t200157, NM(96), SITE(130204), t200158, uint32_t(1)); }); });
(void)({ const Value t200160 = P14_86787; ({ const Value t200161[] = {({ const Value t200162[] = {TX(9813)}; call(G.s_3757, undefined, t200162, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200160, NM(1805), SITE(130205), t200161, uint32_t(4)); }); });
(void)({ const Value t200163 = P14_86787; ({ const Value t200164[] = {({ const Value t200165[] = {TX(9814)}; call(G.s_3757, undefined, t200165, uint32_t(1)); }), TX(1416)}; invoke(t200163, NM(96), SITE(130206), t200164, uint32_t(2)); }); });
Value I2_86789 = ({ const Value t200166[] = {TX(9815)}; call(G.s_3757, undefined, t200166, uint32_t(1)); });
(void)({ const Value t200167 = P14_86787; ({ const Value t200168[] = {I2_86789, TX(1424)}; invoke(t200167, NM(96), SITE(130207), t200168, uint32_t(2)); }); });
(void)({ const Value t200169 = P14_86787; ({ const Value t200170[] = {I2_86789, Value(0.8), TX(1416), Value(0.9)}; invoke(t200169, NM(1805), SITE(130208), t200170, uint32_t(4)); }); });
(void)({ const Value t200171 = P14_86787; ({ const Value t200172[] = {I2_86789, Value(0.35), TX(2505), Value(0.7)}; invoke(t200171, NM(1805), SITE(130209), t200172, uint32_t(4)); }); });
Value W8_86790 = ({ const Value t200173[] = {TX(9816)}; call(G.s_3757, undefined, t200173, uint32_t(1)); });
(void)({ const Value t200174 = P14_86787; ({ const Value t200175[] = {W8_86790, TX(1575)}; invoke(t200174, NM(96), SITE(130210), t200175, uint32_t(2)); }); });
(void)({ const Value t200176 = P14_86787; ({ const Value t200177[] = {W8_86790, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200176, NM(1806), SITE(130211), t200177, uint32_t(4)); }); });
(void)({ const Value t200178 = P14_86787; ({ const Value t200179[] = {W8_86790, Value(0.35), TX(1424), Value(0.6)}; invoke(t200178, NM(1805), SITE(130212), t200179, uint32_t(4)); }); });
(void)({ const Value t200180 = P14_86787; ({ const Value t200181[] = {({ const Value t200182[] = {TX(9817)}; call(G.s_3757, undefined, t200182, uint32_t(1)); })}; invoke(t200180, NM(96), SITE(130213), t200181, uint32_t(1)); }); });
Value A3_86791 = ({ const Value t200183[] = {TX(9818)}; call(G.m_3758, undefined, t200183, uint32_t(1)); });
(void)({ const Value t200184 = P14_86787; ({ const Value t200185[] = {A3_86791, TX(1424)}; invoke(t200184, NM(181), SITE(130214), t200185, uint32_t(2)); }); });
(void)({ const Value t200186 = P14_86787; ({ const Value t200187[] = {A3_86791, Value(0.8), TX(1355), Value(0.6)}; invoke(t200186, NM(183), SITE(130215), t200187, uint32_t(4)); }); });
(void)({ const Value t200188 = P14_86787; ({ const Value t200189[] = {A3_86791, Value(0.35), TX(2505), Value(0.8)}; invoke(t200188, NM(183), SITE(130216), t200189, uint32_t(4)); }); });
(void)({ const Value t200190 = P14_86787; ({ const Value t200191[] = {({ const Value t200192[] = {TX(9819)}; call(G.s_3757, undefined, t200192, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200190, NM(1806), SITE(130217), t200191, uint32_t(4)); }); });
Value H6_86792 = ({ const Value t200193[] = {TX(9820)}; call(G.m_3758, undefined, t200193, uint32_t(1)); });
(void)({ const Value t200194 = P14_86787; ({ const Value t200195[] = {({ const Value t200196[] = {TX(9821)}; call(G.m_3758, undefined, t200196, uint32_t(1)); }), TX(1424)}; invoke(t200194, NM(181), SITE(130218), t200195, uint32_t(2)); }); });
(void)({ const Value t200197 = P14_86787; ({ const Value t200198[] = {H6_86792, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t200197, NM(181), SITE(130219), t200198, uint32_t(2)); }); });
(void)({ const Value t200199 = P14_86787; ({ const Value t200200[] = {H6_86792, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t200199, NM(236), SITE(130220), t200200, uint32_t(4)); }); });
Value V3_86793 = ({ const Value t200201[] = {TX(9822)}; call(G.m_3758, undefined, t200201, uint32_t(1)); });
(void)({ const Value t200202 = P14_86787; ({ const Value t200203[] = {V3_86793, TX(1424)}; invoke(t200202, NM(181), SITE(130221), t200203, uint32_t(2)); }); });
(void)({ const Value t200204 = P14_86787; ({ const Value t200205[] = {V3_86793, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t200204, NM(236), SITE(130222), t200205, uint32_t(4)); }); });
(void)({ const Value t200206 = P14_86787; ({ const Value t200207[] = {H6_86792, Value(0.4), TX(1424), Value(0.7)}; invoke(t200206, NM(183), SITE(130223), t200207, uint32_t(4)); }); });
(void)({ const Value t200208 = P14_86787; ({ const Value t200209[] = {({ const Value t200210[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3761, undefined, t200210, uint32_t(5)); })}; invoke(t200208, NM(96), SITE(130224), t200209, uint32_t(1)); }); });
(void)({ const Value t200211 = P14_86787; ({ const Value t200212[] = {({ const Value t200213[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3761, undefined, t200213, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200211, NM(1806), SITE(130225), t200212, uint32_t(4)); }); });
(void)({ const Value t200214 = P14_86787; ({ const Value t200215[] = {({ const Value t200216[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3761, undefined, t200216, uint32_t(5)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t200214, NM(1805), SITE(130226), t200215, uint32_t(4)); }); });
(void)({ const Value t200217 = P14_86787; ({ const Value t200218[] = {TX(9823), Value(1.0), TX(1416), Value(1.0)}; invoke(t200217, NM(1805), SITE(130227), t200218, uint32_t(4)); }); });
for (Walk t200219(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t200219.next();) { const Value t200220 = listOf(t200219.now()); Value a2_86798 = element(t200220, 0.0); Value b_86799 = element(t200220, 1.0); Value c2_86800 = element(t200220, 2.0); Value d_86801 = element(t200220, 3.0); Value w_86802 = element(t200220, 4.0);
{
(void)({ const Value t200221 = P14_86787; ({ const Value t200222[] = {glue({TX(1643), a2_86798, TX(1), b_86799, TX(2502), c2_86800, TX(1), d_86801}), w_86802, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200221, NM(1805), SITE(130228), t200222, uint32_t(4)); }); });
(void)({ const Value t200223 = P14_86787; ({ const Value t200224[] = {glue({TX(1643), a2_86798, TX(1), add(b_86799, Value((num(w_86802) * 0.25))), TX(2502), c2_86800, TX(1), add(d_86801, Value((num(w_86802) * 0.25)))}), Value((num(w_86802) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200223, NM(1805), SITE(130229), t200224, uint32_t(4)); }); });
}
}
(void)({ const Value t200225 = P14_86787; ({ const Value t200226[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t200225, NM(539), SITE(130230), t200226, uint32_t(3)); }); });
(void)({ const Value t200227 = P14_86787; ({ const Value t200228[] = {({ const Value t200229[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3761, undefined, t200229, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200227, NM(1806), SITE(130231), t200228, uint32_t(4)); }); });
(void)({ const Value t200230 = P14_86787; ({ const Value t200231[] = {({ const Value t200232[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3761, undefined, t200232, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t200230, NM(1805), SITE(130232), t200231, uint32_t(4)); }); });
Value N8_86794 = ({ const Value t200233[] = {TX(9824)}; call(G.m_3758, undefined, t200233, uint32_t(1)); });
(void)({ const Value t200234 = P14_86787; ({ const Value t200235[] = {N8_86794}; invoke(t200234, NM(181), SITE(130233), t200235, uint32_t(1)); }); });
(void)({ const Value t200236 = P14_86787; ({ const Value t200237[] = {N8_86794, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.65), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200236, NM(236), SITE(130234), t200237, uint32_t(4)); }); });
(void)({ const Value t200238 = P14_86787; ({ const Value t200239[] = {N8_86794, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.22), TX(1766), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.78), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200238, NM(1804), SITE(130235), t200239, uint32_t(4)); }); });
(void)({ const Value t200240 = P14_86787; ({ const Value t200241[] = {N8_86794, Value(0.4), TX(2505), Value(0.7)}; invoke(t200240, NM(183), SITE(130236), t200241, uint32_t(4)); }); });
(void)({ const Value t200242 = P14_86787; ({ const Value t200243[] = {({ const Value t200245 = ({ const Value t200244[] = {TX(9825)}; call(G.m_3758, undefined, t200244, uint32_t(1)); }); ({ const Value t200246[] = {TX(2503), TX(2)}; invoke(t200245, NM(1537), SITE(130237), t200246, uint32_t(2)); }); }), Value(0.3), TX(1355), Value(0.3)}; invoke(t200242, NM(183), SITE(130238), t200243, uint32_t(4)); }); });
(void)({ const Value t200247 = P14_86787; ({ const Value t200248[] = {TX(9826), Value(0.5), TX(1424), Value(0.9)}; invoke(t200247, NM(183), SITE(130239), t200248, uint32_t(4)); }); });
(void)({ const Value t200249 = P14_86787; ({ const Value t200250[] = {TX(9827), Value(0.4), TX(1424), Value(0.8)}; invoke(t200249, NM(1805), SITE(130240), t200250, uint32_t(4)); }); });
(void)({ const Value t200251 = P14_86787; ({ const Value t200252[] = {({ const Value t200253[] = {TX(9828)}; call(G.s_3757, undefined, t200253, uint32_t(1)); }), TX(1416)}; invoke(t200251, NM(96), SITE(130241), t200252, uint32_t(2)); }); });
(void)({ const Value t200254 = P14_86787; ({ const Value t200255[] = {({ const Value t200256[] = {TX(9829)}; call(G.s_3757, undefined, t200256, uint32_t(1)); })}; invoke(t200254, NM(96), SITE(130242), t200255, uint32_t(1)); }); });
Value X_86795 = ({ const Value t200257[] = {TX(9830)}; call(G.m_3758, undefined, t200257, uint32_t(1)); });
Value Y_86796 = ({ const Value t200258[] = {TX(9831)}; call(G.s_3757, undefined, t200258, uint32_t(1)); });
(void)({ const Value t200259 = P14_86787; ({ const Value t200260[] = {Y_86796, TX(1575)}; invoke(t200259, NM(96), SITE(130243), t200260, uint32_t(2)); }); });
(void)({ const Value t200261 = P14_86787; ({ const Value t200262[] = {Y_86796, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200261, NM(1806), SITE(130244), t200262, uint32_t(4)); }); });
(void)({ const Value t200263 = P14_86787; ({ const Value t200264[] = {Y_86796, Value(0.35), TX(1424), Value(0.6)}; invoke(t200263, NM(1805), SITE(130245), t200264, uint32_t(4)); }); });
(void)({ const Value t200265 = P14_86787; ({ const Value t200266[] = {({ const Value t200267[] = {TX(9832)}; call(G.s_3757, undefined, t200267, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.65)}; invoke(t200265, NM(1805), SITE(130246), t200266, uint32_t(4)); }); });
(void)({ const Value t200268 = P14_86787; ({ const Value t200269[] = {X_86795, TX(1575)}; invoke(t200268, NM(181), SITE(130247), t200269, uint32_t(2)); }); });
(void)({ const Value t200270 = P14_86787; ({ const Value t200271[] = {X_86795, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t200270, NM(236), SITE(130248), t200271, uint32_t(4)); }); });
(void)({ const Value t200272 = P14_86787; ({ const Value t200273[] = {X_86795, Value(0.35), TX(1424), Value(0.6)}; invoke(t200272, NM(183), SITE(130249), t200273, uint32_t(4)); }); });
(void)({ const Value t200274 = P14_86787; ({ const Value t200275[] = {({ const Value t200276[] = {TX(9833)}; call(G.s_3757, undefined, t200276, uint32_t(1)); }), Value(0.8), TX(1446), Value(1.0)}; invoke(t200274, NM(183), SITE(130250), t200275, uint32_t(4)); }); });
Value Z6_86797 = ({ const Value t200277[] = {TX(9834)}; call(G.s_3757, undefined, t200277, uint32_t(1)); });
(void)({ const Value t200278 = P14_86787; ({ const Value t200279[] = {Z6_86797}; invoke(t200278, NM(96), SITE(130251), t200279, uint32_t(1)); }); });
(void)({ const Value t200280 = P14_86787; ({ const Value t200281[] = {Z6_86797, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200280, NM(1806), SITE(130252), t200281, uint32_t(4)); }); });
(void)({ const Value t200282 = P14_86787; ({ const Value t200283[] = {Z6_86797, Value(0.35), TX(2505), Value(0.7)}; invoke(t200282, NM(1805), SITE(130253), t200283, uint32_t(4)); }); });
return undefined;
}
// dress6 121158
Value w14799(const Call& c) { (void)c;     Value P14_87059 = c[0]; Value col_87060 = c[1]; Value f3_87061 = c[2]; 
if (!truthy(col_87060)) {
return call(f3_87061, undefined, nullptr, uint32_t(0));
}
Value k_87062 = get(P14_87059, NM(135), SITE(130690));
(void)({ const Value t201583 = ({ Obj* t201582 = object(6); copyInto(t201582, k_87062); t201582->put(NM(6), col_87060); t201582->put(NM(127), f14800(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_87060)); t201582->put(NM(203), f14800(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_87060)); t201582->put(NM(271), f14800(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_87060)); t201582->put(NM(239), f14800(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_87060)); Value{t201582}; }); set(P14_87059, NM(135), t201583, SITE(130691)); t201583; });
(void)call(f3_87061, undefined, nullptr, uint32_t(0));
(void)({ const Value t201584 = k_87062; set(P14_87059, NM(135), t201584, SITE(130692)); t201584; });
return undefined;
}
// dash 122455
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87350 = c[0]; 
(void)({ const Value t204326 = P14_87350; ({ const Value t204327[] = {({ const Value t204328[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3787, undefined, t204328, uint32_t(5)); }), TX(1424)}; invoke(t204326, NM(181), SITE(131612), t204327, uint32_t(2)); }); });
(void)({ const Value t204329 = P14_87350; ({ const Value t204330[] = {({ const Value t204331[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3787, undefined, t204331, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204329, NM(236), SITE(131613), t204330, uint32_t(4)); }); });
(void)({ const Value t204332 = P14_87350; ({ const Value t204333[] = {({ const Value t204334[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t204334, uint32_t(4)); }), TX(1424)}; invoke(t204332, NM(181), SITE(131614), t204333, uint32_t(2)); }); });
Value d_87351 = ({ const Value t204335[] = {TX(10604)}; call(G.shut_3784, undefined, t204335, uint32_t(1)); });
(void)({ const Value t204336 = P14_87350; ({ const Value t204337[] = {d_87351, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t204336, NM(181), SITE(131615), t204337, uint32_t(2)); }); });
(void)({ const Value t204338 = P14_87350; ({ const Value t204339[] = {d_87351, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t204338, NM(236), SITE(131616), t204339, uint32_t(4)); }); });
(void)({ const Value t204340 = P14_87350; ({ const Value t204341[] = {({ const Value t204342[] = {TX(10605)}; call(G.shut_3784, undefined, t204342, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t204340, NM(236), SITE(131617), t204341, uint32_t(4)); }); });
(void)({ const Value t204343[] = {P14_87350, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_3795, undefined, t204343, uint32_t(7)); });
(void)({ const Value t204344 = P14_87350; ({ const Value t204345[] = {({ const Value t204346[] = {TX(10606)}; call(G.shut_3784, undefined, t204346, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t204344, NM(181), SITE(131618), t204345, uint32_t(2)); }); });
(void)({ const Value t204347 = P14_87350; ({ const Value t204348[] = {({ const Value t204349[] = {TX(10607)}; call(G.run4_3785, undefined, t204349, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t204347, NM(183), SITE(131619), t204348, uint32_t(4)); }); });
(void)({ const Value t204350 = P14_87350; ({ const Value t204351[] = {({ const Value t204352[] = {TX(10608)}; call(G.shut_3784, undefined, t204352, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t204350, NM(236), SITE(131620), t204351, uint32_t(4)); }); });
(void)({ const Value t204353[] = {P14_87350, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_3795, undefined, t204353, uint32_t(7)); });
(void)({ const Value t204354 = P14_87350; ({ const Value t204355[] = {({ const Value t204356[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_3787, undefined, t204356, uint32_t(5)); }), TX(1424)}; invoke(t204354, NM(181), SITE(131621), t204355, uint32_t(2)); }); });
for (Walk t204357(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t204357.next();) { Value x_87352 = t204357.now();
(void)({ const Value t204358 = P14_87350; ({ const Value t204359[] = {({ const Value t204360[] = {x_87352, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3787, undefined, t204360, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t204358, NM(181), SITE(131622), t204359, uint32_t(2)); }); });
}
(void)({ const Value t204361 = P14_87350; ({ const Value t204362[] = {TX(10609), Value(0.4), TX(2532), Value(0.8)}; invoke(t204361, NM(183), SITE(131623), t204362, uint32_t(4)); }); });
(void)({ const Value t204363 = P14_87350; ({ const Value t204364[] = {({ const Value t204365[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_3787, undefined, t204365, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t204363, NM(181), SITE(131624), t204364, uint32_t(3)); }); });
(void)({ const Value t204366 = P14_87350; ({ const Value t204367[] = {({ const Value t204368[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t204368, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204366, NM(181), SITE(131625), t204367, uint32_t(2)); }); });
(void)({ const Value t204369 = P14_87350; ({ const Value t204370[] = {({ const Value t204371[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_3787, undefined, t204371, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t204369, NM(181), SITE(131626), t204370, uint32_t(3)); }); });
(void)({ const Value t204372 = P14_87350; ({ const Value t204373[] = {({ const Value t204374[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_3787, undefined, t204374, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204372, NM(181), SITE(131627), t204373, uint32_t(2)); }); });
(void)({ const Value t204375 = P14_87350; ({ const Value t204376[] = {({ const Value t204377[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_3787, undefined, t204377, uint32_t(5)); }), TX(45), Value(0.9)}; invoke(t204375, NM(181), SITE(131628), t204376, uint32_t(3)); }); });
(void)({ const Value t204378 = P14_87350; ({ const Value t204379[] = {({ const Value t204380[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204380, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204378, NM(181), SITE(131629), t204379, uint32_t(2)); }); });
(void)({ const Value t204381 = P14_87350; ({ const Value t204382[] = {({ const Value t204383[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204383, uint32_t(5)); }), Value(0.35), TX(2532), Value(0.5)}; invoke(t204381, NM(183), SITE(131630), t204382, uint32_t(4)); }); });
(void)({ const Value t204384 = P14_87350; ({ const Value t204385[] = {({ const Value t204386[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204386, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204384, NM(181), SITE(131631), t204385, uint32_t(2)); }); });
(void)({ const Value t204387 = P14_87350; ({ const Value t204388[] = {({ const Value t204389[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t204389, uint32_t(5)); }), Value(0.35), TX(2532), Value(0.5)}; invoke(t204387, NM(183), SITE(131632), t204388, uint32_t(4)); }); });
(void)({ const Value t204390[] = {P14_87350, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_3795, undefined, t204390, uint32_t(7)); });
return undefined;
}
// p 125159
Value f14983(Value q2_88050, Value t_88051, Value x_88041, Value y_88042) { 
return glue({({ const Value t209122 = add(x_88041, Value((std::cos(((num(t_88051) * M_PI) / 180.0)) * num(q2_88050)))); ({ const Value t209123[] = {Value(2.0)}; invoke(t209122, NM(174), SITE(133395), t209123, uint32_t(1)); }); }), TX(1), ({ const Value t209124 = add(y_88042, Value((std::sin(((num(t_88051) * M_PI) / 180.0)) * num(q2_88050)))); ({ const Value t209125[] = {Value(2.0)}; invoke(t209124, NM(174), SITE(133396), t209125, uint32_t(1)); }); })});
}
// bonnet 125557
Value w14994(const Call& c) { (void)c;     Value P14_88102 = c[0]; 
Value d_88103 = TX(11690);
(void)({ const Value t209831 = P14_88102; ({ const Value t209832[] = {d_88103, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209831, NM(236), SITE(133671), t209832, uint32_t(4)); }); });
(void)({ const Value t209833 = P14_88102; ({ const Value t209834[] = {TX(11691), Value(0.8), TX(1416), Value(0.5)}; invoke(t209833, NM(183), SITE(133672), t209834, uint32_t(4)); }); });
(void)({ const Value t209835 = P14_88102; ({ const Value t209836[] = {TX(11692), Value(0.8), TX(1416), Value(0.5)}; invoke(t209835, NM(183), SITE(133673), t209836, uint32_t(4)); }); });
(void)({ const Value t209837 = P14_88102; ({ const Value t209838[] = {TX(11693), Value(0.8), TX(1424), Value(0.9)}; invoke(t209837, NM(183), SITE(133674), t209838, uint32_t(4)); }); });
(void)({ const Value t209839 = P14_88102; ({ const Value t209840[] = {TX(11694), Value(0.8), TX(1424), Value(0.9)}; invoke(t209839, NM(183), SITE(133675), t209840, uint32_t(4)); }); });
return undefined;
}
// draw 125908
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88173 = c[0]; 
Value c2_88174 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_88175 = TX(11804);
(void)({ const Value t210466 = P14_88173; ({ const Value t210467[] = {d_88175, c2_88174}; invoke(t210466, NM(181), SITE(133904), t210467, uint32_t(2)); }); });
(void)({ const Value t210468 = P14_88173; ({ const Value t210469[] = {d_88175, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t210468, NM(236), SITE(133905), t210469, uint32_t(4)); }); });
(void)({ const Value t210470 = P14_88173; ({ const Value t210471[] = {d_88175, Value(0.4), TX(1424), Value(0.8)}; invoke(t210470, NM(183), SITE(133906), t210471, uint32_t(4)); }); });
(void)({ const Value t210472 = P14_88173; ({ const Value t210473[] = {({ const Value t210474[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3868, undefined, t210474, uint32_t(3)); }), TX(1424)}; invoke(t210472, NM(181), SITE(133907), t210473, uint32_t(2)); }); });
(void)({ const Value t210475 = P14_88173; ({ const Value t210476[] = {({ const Value t210477[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3868, undefined, t210477, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t210475, NM(183), SITE(133908), t210476, uint32_t(4)); }); });
(void)({ const Value t210478[] = {P14_88173, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3878, undefined, t210478, uint32_t(5)); });
(void)({ const Value t210479 = P14_88173; ({ const Value t210480[] = {({ const Value t210481[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210481, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t210479, NM(181), SITE(133909), t210480, uint32_t(2)); }); });
(void)({ const Value t210482 = P14_88173; ({ const Value t210483[] = {({ const Value t210484[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210484, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t210482, NM(236), SITE(133910), t210483, uint32_t(4)); }); });
(void)({ const Value t210485 = P14_88173; ({ const Value t210486[] = {({ const Value t210487[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210487, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210485, NM(183), SITE(133911), t210486, uint32_t(4)); }); });
return undefined;
}
// rear 127590
Value w15076(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88639 = c[0]; 
Value D9_88640 = ({ const Value t213288[] = {G.B39_3907}; call(G.sym_3833, undefined, t213288, uint32_t(1)); });
(void)({ const Value t213289 = P14_88639; ({ const Value t213290[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t213289, NM(539), SITE(135014), t213290, uint32_t(3)); }); });
(void)({ const Value t213291[] = {P14_88639, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3839, undefined, t213291, uint32_t(4)); });
(void)({ const Value t213292 = P14_88639; ({ const Value t213293[] = {D9_88640}; invoke(t213292, NM(181), SITE(135015), t213293, uint32_t(1)); }); });
(void)({ const Value t213294[] = {P14_88639, D9_88640, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3837, undefined, t213294, uint32_t(5)); });
(void)({ const Value t213295[] = {P14_88639, D9_88640, Value(52.0), Value(60.0), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t213295, uint32_t(7)); });
(void)({ const Value t213296[] = {P14_88639, D9_88640, Value(32.0), Value(38.0), Value(43.0), TX(1355), Value(0.22)}; call(G.band4_3838, undefined, t213296, uint32_t(7)); });
Value W8_88641 = TX(12361);
(void)({ const Value t213297[] = {P14_88639, W8_88641, TX(12362), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t213297, uint32_t(6)); });
{ double y_88646 = 109.0;
for (; (y_88646 < 133.0); (void)(y_88646 = (y_88646 + 2.0))) {
(void)({ const Value t213299 = P14_88639; ({ const Value t213300[] = {glue({TX(1643), Value((-(56.4 - ((y_88646 - 109.0) * 0.37)))), TX(1), Value(y_88646), TX(2528), Value((y_88646 - 1.4)), TX(197), Value((56.4 - ((y_88646 - 109.0) * 0.37))), TX(1), Value(y_88646)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t213299, NM(183), SITE(135016), t213300, uint32_t(4)); }); });
} }
(void)({ const Value t213301 = P14_88639; ({ const Value t213302[] = {TX(12363), Value(0.4), TX(2505), Value(0.35)}; invoke(t213301, NM(1805), SITE(135017), t213302, uint32_t(4)); }); });
(void)({ const Value t213303 = P14_88639; ({ const Value t213304[] = {TX(12364), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213303, NM(236), SITE(135018), t213304, uint32_t(4)); }); });
Value K_88642 = TX(12365);
(void)({ const Value t213305 = P14_88639; ({ const Value t213306[] = {TX(12366), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t213305, NM(236), SITE(135019), t213306, uint32_t(4)); }); });
(void)({ const Value t213307 = P14_88639; ({ const Value t213308[] = {TX(12367), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.34)})})}; invoke(t213307, NM(236), SITE(135020), t213308, uint32_t(4)); }); });
(void)({ const Value t213309 = P14_88639; ({ const Value t213310[] = {K_88642, Value(0.55), TX(2505), Value(0.85)}; invoke(t213309, NM(1805), SITE(135021), t213310, uint32_t(4)); }); });
(void)({ const Value t213311 = P14_88639; ({ const Value t213312[] = {TX(12368), Value(0.35), TX(2505), Value(0.4)}; invoke(t213311, NM(183), SITE(135022), t213312, uint32_t(4)); }); });
(void)({ const Value t213313 = P14_88639; ({ const Value t213314[] = {({ const Value t213315[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3835, undefined, t213315, uint32_t(3)); }), TX(1416)}; invoke(t213313, NM(181), SITE(135023), t213314, uint32_t(2)); }); });
(void)({ const Value t213316 = P14_88639; ({ const Value t213317[] = {({ const Value t213318[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3835, undefined, t213318, uint32_t(3)); }), TX(2549)}; invoke(t213316, NM(181), SITE(135024), t213317, uint32_t(2)); }); });
(void)({ const Value t213319 = P14_88639; ({ const Value t213320[] = {({ const Value t213321[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_3836, undefined, t213321, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213319, NM(181), SITE(135025), t213320, uint32_t(3)); }); });
Value L3_88643 = TX(12369);
(void)({ const Value t213322 = P14_88639; ({ const Value t213323[] = {L3_88643, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t213322, NM(96), SITE(135026), t213323, uint32_t(2)); }); });
(void)({ const Value t213324 = P14_88639; ({ const Value t213325[] = {TX(46), TX(12370), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t213324, NM(257), SITE(135027), t213325, uint32_t(3)); }); });
(void)({ const Value t213326 = P14_88639; ({ const Value t213327[] = {TX(1857), TX(12371), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t213326, NM(257), SITE(135028), t213327, uint32_t(3)); }); });
(void)({ const Value t213328 = P14_88639; ({ const Value t213329[] = {TX(2524), TX(12372), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t213328, NM(257), SITE(135029), t213329, uint32_t(3)); }); });
{ double y_88647 = 75.0;
for (; (y_88647 < 84.0); (void)(y_88647 = (y_88647 + 1.4))) {
(void)({ const Value t213331 = P14_88639; ({ const Value t213332[] = {glue({TX(1643), Value((47.0 + ((y_88647 - 73.0) * 0.4))), TX(1), Value(y_88647), TX(12373), Value((y_88647 + 1.0))}), Value(0.2), TX(1424), Value(0.35)}; invoke(t213331, NM(1805), SITE(135030), t213332, uint32_t(4)); }); });
} }
(void)({ const Value t213333 = P14_88639; ({ const Value t213334[] = {L3_88643, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t213333, NM(1806), SITE(135031), t213334, uint32_t(4)); }); });
(void)({ const Value t213335 = P14_88639; ({ const Value t213336[] = {L3_88643, Value(0.5), TX(2505), Value(0.85)}; invoke(t213335, NM(1805), SITE(135032), t213336, uint32_t(4)); }); });
(void)({ const Value t213337 = P14_88639; ({ const Value t213338[] = {TX(12374), Value(0.5), TX(2505), Value(0.7)}; invoke(t213337, NM(1805), SITE(135033), t213338, uint32_t(4)); }); });
(void)({ const Value t213339 = P14_88639; ({ const Value t213340[] = {TX(12375), Value(0.4), TX(2505), Value(0.5)}; invoke(t213339, NM(1805), SITE(135034), t213340, uint32_t(4)); }); });
(void)({ const Value t213341 = P14_88639; ({ const Value t213342[] = {TX(12376), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213341, NM(1806), SITE(135035), t213342, uint32_t(4)); }); });
Value N8_88644 = TX(12377);
(void)({ const Value t213343 = P14_88639; ({ const Value t213344[] = {N8_88644, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t213343, NM(236), SITE(135036), t213344, uint32_t(4)); }); });
(void)({ const Value t213345 = P14_88639; ({ const Value t213346[] = {TX(12378), Value(0.4), TX(2505), Value(0.6)}; invoke(t213345, NM(183), SITE(135037), t213346, uint32_t(4)); }); });
(void)({ const Value t213347 = P14_88639; ({ const Value t213348[] = {({ const Value t213349[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_3836, undefined, t213349, uint32_t(5)); }), TX(1424)}; invoke(t213347, NM(181), SITE(135038), t213348, uint32_t(2)); }); });
for (Walk t213350(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t213350.next();) { Value x_88648 = t213350.now();
(void)({ const Value t213351 = P14_88639; ({ const Value t213352[] = {({ const Value t213353[] = {x_88648, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_3836, undefined, t213353, uint32_t(4)); }), TX(1416)}; invoke(t213351, NM(181), SITE(135039), t213352, uint32_t(2)); }); });
}
(void)({ const Value t213354 = P14_88639; ({ const Value t213355[] = {TX(12379), Value(0.35), TX(2505), Value(0.45)}; invoke(t213354, NM(183), SITE(135040), t213355, uint32_t(4)); }); });
(void)({ const Value t213356 = P14_88639; ({ const Value t213357[] = {TX(12380), Value(0.4), TX(2505), Value(0.45)}; invoke(t213356, NM(1805), SITE(135041), t213357, uint32_t(4)); }); });
(void)({ const Value t213358 = P14_88639; ({ const Value t213359[] = {TX(12381), Value(0.5), TX(1766), Value(0.8)}; invoke(t213358, NM(183), SITE(135042), t213359, uint32_t(4)); }); });
(void)({ const Value t213360 = P14_88639; ({ const Value t213361[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t213360, NM(573), SITE(135043), t213361, uint32_t(4)); }); });
(void)({ const Value t213362 = P14_88639; ({ const Value t213363[] = {TX(12382), TX(1424)}; invoke(t213362, NM(181), SITE(135044), t213363, uint32_t(2)); }); });
(void)({ const Value t213364 = P14_88639; ({ const Value t213365[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t213364, NM(743), SITE(135045), t213365, uint32_t(5)); }); });
Value G16_88645 = TX(12383);
(void)({ const Value t213366 = P14_88639; ({ const Value t213367[] = {({ const Value t213368[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_3836, undefined, t213368, uint32_t(4)); }), TX(1416)}; invoke(t213366, NM(181), SITE(135046), t213367, uint32_t(2)); }); });
(void)({ const Value t213369 = P14_88639; ({ const Value t213370[] = {G16_88645}; invoke(t213369, NM(181), SITE(135047), t213370, uint32_t(1)); }); });
(void)({ const Value t213371 = P14_88639; ({ const Value t213372[] = {G16_88645, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t213371, NM(236), SITE(135048), t213372, uint32_t(4)); }); });
(void)({ const Value t213373 = P14_88639; ({ const Value t213374[] = {G16_88645, Value(0.4), TX(2505), Value(0.65)}; invoke(t213373, NM(183), SITE(135049), t213374, uint32_t(4)); }); });
(void)({ const Value t213375 = P14_88639; ({ const Value t213376[] = {TX(1421), TX(12384)}; invoke(t213375, NM(257), SITE(135050), t213376, uint32_t(2)); }); });
if (!truthy(get(get(P14_88639, NM(112), SITE(135051)), NM(978), SITE(135052)))) {
{
Value U2_88649 = TX(12385); Value T4_88650 = TX(12386);
(void)({ const Value t213377 = P14_88639; ({ const Value t213378[] = {T4_88650}; invoke(t213377, NM(181), SITE(135053), t213378, uint32_t(1)); }); });
(void)({ const Value t213379 = P14_88639; ({ const Value t213380[] = {T4_88650, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t213379, NM(236), SITE(135054), t213380, uint32_t(4)); }); });
(void)({ const Value t213381 = P14_88639; ({ const Value t213382[] = {T4_88650, Value(0.35), TX(2505), Value(0.6)}; invoke(t213381, NM(183), SITE(135055), t213382, uint32_t(4)); }); });
(void)({ const Value t213383 = P14_88639; ({ const Value t213384[] = {U2_88649}; invoke(t213383, NM(96), SITE(135056), t213384, uint32_t(1)); }); });
(void)({ const Value t213385 = P14_88639; ({ const Value t213386[] = {U2_88649, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t213385, NM(1806), SITE(135057), t213386, uint32_t(4)); }); });
(void)({ const Value t213387 = P14_88639; ({ const Value t213388[] = {TX(12387), Value(0.3), TX(2505), Value(0.35)}; invoke(t213387, NM(1805), SITE(135058), t213388, uint32_t(4)); }); });
(void)({ const Value t213389 = P14_88639; ({ const Value t213390[] = {U2_88649, Value(0.4), TX(2505), Value(0.65)}; invoke(t213389, NM(1805), SITE(135059), t213390, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 127967
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88730 = c[0]; 
(void)({ const Value t213939 = P14_88730; ({ const Value t213940[] = {TX(12507), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t213939, NM(181), SITE(135281), t213940, uint32_t(2)); }); });
(void)({ const Value t213941 = P14_88730; ({ const Value t213942[] = {TX(12508), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t213941, NM(236), SITE(135282), t213942, uint32_t(4)); }); });
(void)({ const Value t213943 = P14_88730; ({ const Value t213944[] = {TX(12509), Value(0.3), TX(1575), Value(0.16)}; invoke(t213943, NM(183), SITE(135283), t213944, uint32_t(4)); }); });
Value H6_88731 = TX(12510);
(void)({ const Value t213945 = P14_88730; ({ const Value t213946[] = {H6_88731, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t213945, NM(181), SITE(135284), t213946, uint32_t(2)); }); });
(void)({ const Value t213947 = P14_88730; ({ const Value t213948[] = {TX(12511), Value(0.5), TX(1424), Value(0.9)}; invoke(t213947, NM(183), SITE(135285), t213948, uint32_t(4)); }); });
(void)({ const Value t213949 = P14_88730; ({ const Value t213950[] = {TX(12512), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t213949, NM(181), SITE(135286), t213950, uint32_t(2)); }); });
(void)({ const Value t213951 = P14_88730; ({ const Value t213952[] = {({ const Value t213953[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t213953, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t213951, NM(181), SITE(135287), t213952, uint32_t(2)); }); });
for (Walk t213954(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t213954.next();) { const Value t213955 = listOf(t213954.now()); Value y_88733 = element(t213955, 0.0); Value h4_88734 = element(t213955, 1.0);
{
(void)({ const Value t213956 = P14_88730; ({ const Value t213957[] = {({ const Value t213958[] = {Value((-39.6)), y_88733, Value(11.4), h4_88734, Value(0.4)}; call(G.box7_3836, undefined, t213958, uint32_t(5)); }), TX(1424)}; invoke(t213956, NM(181), SITE(135288), t213957, uint32_t(2)); }); });
(void)({ const Value t213959 = P14_88730; ({ const Value t213960[] = {({ const Value t213961[] = {Value((-39.6)), y_88733, Value(11.4), h4_88734, Value(0.4)}; call(G.box7_3836, undefined, t213961, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213959, NM(183), SITE(135289), t213960, uint32_t(4)); }); });
{ double k_88735 = 0.0;
for (; (k_88735 < 4.0); (k_88735 = (k_88735 + 1.0))) {
(void)({ const Value t213963 = P14_88730; ({ const Value t213964[] = {glue({TX(12201), Value(({ double t213966 = ((num(y_88733) - (num(h4_88734) / 2.0)) + 1.0); (t213966 + (({ double t213965 = k_88735; (t213965 * (num(h4_88734) - 1.0)); }) / 3.4)); })), TX(12513)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t213963, NM(183), SITE(135290), t213964, uint32_t(4)); }); });
} }
{ double k_88736 = 0.0;
for (; (k_88736 < 4.0); (k_88736 = (k_88736 + 1.0))) {
(void)({ const Value t213968 = P14_88730; ({ const Value t213969[] = {glue({TX(1643), Value(((-43.4) + (k_88736 * 2.6))), TX(1), Value(((num(y_88733) - (num(h4_88734) / 2.0)) + 0.4)), TX(2507), Value((num(h4_88734) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t213968, NM(183), SITE(135291), t213969, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t213970 = P14_88730; ({ const Value t213971[] = {({ const Value t213972[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3836, undefined, t213972, uint32_t(5)); }), TX(1424)}; invoke(t213970, NM(181), SITE(135292), t213971, uint32_t(2)); }); });
(void)({ const Value t213973 = P14_88730; ({ const Value t213974[] = {({ const Value t213975[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3836, undefined, t213975, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213973, NM(183), SITE(135293), t213974, uint32_t(4)); }); });
(void)({ const Value t213976 = P14_88730; ({ const Value t213977[] = {({ const Value t213978[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3835, undefined, t213978, uint32_t(3)); }), TX(1424)}; invoke(t213976, NM(181), SITE(135294), t213977, uint32_t(2)); }); });
(void)({ const Value t213979 = P14_88730; ({ const Value t213980[] = {({ const Value t213981[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3835, undefined, t213981, uint32_t(3)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t213979, NM(183), SITE(135295), t213980, uint32_t(4)); }); });
(void)({ const Value t213982 = P14_88730; ({ const Value t213983[] = {TX(12514), Value(0.5), TX(2549), Value(0.8)}; invoke(t213982, NM(183), SITE(135296), t213983, uint32_t(4)); }); });
(void)({ const Value t213984 = P14_88730; ({ const Value t213985[] = {({ const Value t213986[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213986, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t213984, NM(181), SITE(135297), t213985, uint32_t(2)); }); });
(void)({ const Value t213987 = P14_88730; ({ const Value t213988[] = {({ const Value t213989[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213989, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t213987, NM(183), SITE(135298), t213988, uint32_t(4)); }); });
(void)({ const Value t213990 = P14_88730; ({ const Value t213991[] = {TX(12515), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t213990, NM(181), SITE(135299), t213991, uint32_t(3)); }); });
for (Walk t213992(listed({Value(25.4)})); t213992.next();) { Value x_88737 = t213992.now();
{
(void)({ const Value t213993 = P14_88730; ({ const Value t213994[] = {({ const Value t213995[] = {x_88737, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213995, uint32_t(5)); }), TX(1424)}; invoke(t213993, NM(181), SITE(135300), t213994, uint32_t(2)); }); });
(void)({ const Value t213996 = P14_88730; ({ const Value t213997[] = {({ const Value t213998[] = {x_88737, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213998, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213996, NM(183), SITE(135301), t213997, uint32_t(4)); }); });
}
}
(void)({ const Value t213999 = P14_88730; ({ const Value t214000[] = {({ const Value t214001[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_3836, undefined, t214001, uint32_t(5)); }), TX(1424)}; invoke(t213999, NM(181), SITE(135302), t214000, uint32_t(2)); }); });
for (Walk t214002(listed({Value(35.2), Value(47.6)})); t214002.next();) { Value x_88738 = t214002.now();
{
{ double k_88739 = 0.0;
for (; (k_88739 < 5.0); (k_88739 = (k_88739 + 1.0))) {
(void)({ const Value t214004 = P14_88730; ({ const Value t214005[] = {glue({TX(1643), Value((num(x_88738) - 5.6)), TX(1), Value(((-28.6) + (k_88739 * 1.3))), TX(12516)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t214004, NM(183), SITE(135303), t214005, uint32_t(4)); }); });
} }
{ double k_88740 = 0.0;
for (; (k_88740 < 4.0); (k_88740 = (k_88740 + 1.0))) {
(void)({ const Value t214007 = P14_88730; ({ const Value t214008[] = {glue({TX(1643), Value(({ double t214009 = (num(x_88738) - 4.2); (t214009 + (k_88740 * 2.8)); })), TX(12517)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t214007, NM(183), SITE(135304), t214008, uint32_t(4)); }); });
} }
}
}
for (Walk t214010(listed({Value(32.0), Value(40.6), Value(49.4)})); t214010.next();) { Value x_88741 = t214010.now();
{
(void)({ const Value t214011 = P14_88730; ({ const Value t214012[] = {({ const Value t214013[] = {x_88741, Value((-34.4)), Value(2.7)}; call(G.ell_3835, undefined, t214013, uint32_t(3)); }), TX(1424)}; invoke(t214011, NM(181), SITE(135305), t214012, uint32_t(2)); }); });
(void)({ const Value t214014 = P14_88730; ({ const Value t214015[] = {({ const Value t214016[] = {x_88741, Value((-34.4)), Value(2.7)}; call(G.ell_3835, undefined, t214016, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t214014, NM(183), SITE(135306), t214015, uint32_t(4)); }); });
(void)({ const Value t214017 = P14_88730; ({ const Value t214018[] = {glue({TX(1643), x_88741, TX(12518)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t214017, NM(183), SITE(135307), t214018, uint32_t(4)); }); });
}
}
(void)({ const Value t214019 = P14_88730; ({ const Value t214020[] = {({ const Value t214021[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3836, undefined, t214021, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214019, NM(181), SITE(135308), t214020, uint32_t(2)); }); });
(void)({ const Value t214022 = P14_88730; ({ const Value t214023[] = {({ const Value t214024[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3836, undefined, t214024, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t214022, NM(183), SITE(135309), t214023, uint32_t(4)); }); });
(void)({ const Value t214025 = P14_88730; ({ const Value t214026[] = {({ const Value t214027[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_3836, undefined, t214027, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t214025, NM(181), SITE(135310), t214026, uint32_t(2)); }); });
for (Walk t214028(listed({Value(31.4), Value(50.6)})); t214028.next();) { Value x_88742 = t214028.now();
{
(void)({ const Value t214029 = P14_88730; ({ const Value t214030[] = {({ const Value t214031[] = {x_88742, Value((-41.4)), Value(1.7)}; call(G.ell_3835, undefined, t214031, uint32_t(3)); }), TX(2532)}; invoke(t214029, NM(181), SITE(135311), t214030, uint32_t(2)); }); });
}
}
{ double k_88743 = 0.0;
for (; (k_88743 < 5.0); (k_88743 = (k_88743 + 1.0))) {
(void)({ const Value t214033 = P14_88730; ({ const Value t214034[] = {({ const Value t214035[] = {Value((36.4 + (k_88743 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_3836, undefined, t214035, uint32_t(5)); }), TX(2532)}; invoke(t214033, NM(181), SITE(135312), t214034, uint32_t(2)); }); });
} }
(void)({ const Value t214036 = P14_88730; ({ const Value t214037[] = {({ const Value t214038[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_3836, undefined, t214038, uint32_t(5)); }), TX(1424)}; invoke(t214036, NM(181), SITE(135313), t214037, uint32_t(2)); }); });
Value G16_88732 = TX(12519);
(void)({ const Value t214039 = P14_88730; ({ const Value t214040[] = {G16_88732, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t214039, NM(236), SITE(135314), t214040, uint32_t(4)); }); });
(void)({ const Value t214041 = P14_88730; ({ const Value t214042[] = {G16_88732, Value(0.45), TX(1424), Value(0.7)}; invoke(t214041, NM(183), SITE(135315), t214042, uint32_t(4)); }); });
(void)({ const Value t214043 = P14_88730; ({ const Value t214044[] = {({ const Value t214045[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_3836, undefined, t214045, uint32_t(5)); }), TX(1424)}; invoke(t214043, NM(181), SITE(135316), t214044, uint32_t(2)); }); });
(void)({ const Value t214046 = P14_88730; ({ const Value t214047[] = {({ const Value t214048[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_3836, undefined, t214048, uint32_t(5)); }), TX(1424)}; invoke(t214046, NM(181), SITE(135317), t214047, uint32_t(2)); }); });
{ double k_88744 = 0.0;
for (; (k_88744 < 4.0); (k_88744 = (k_88744 + 1.0))) {
(void)({ const Value t214050 = P14_88730; ({ const Value t214051[] = {glue({TX(12520), Value(((-28.6) + (k_88744 * 1.3))), TX(10326)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t214050, NM(183), SITE(135318), t214051, uint32_t(4)); }); });
} }
(void)({ const Value t214052[] = {P14_88730, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3841, undefined, t214052, uint32_t(5)); });
return undefined;
}
// q2 128185
Value f15092(Value p_88796, Value s2_88793) { 
return ({ const Value t214424 = p_88796; ({ const Value t214425[] = {Value(function(w15093, "", 1, {s2_88793}, 2))}; invoke(t214424, NM(16), SITE(135464), t214425, uint32_t(1)); }); });
}
// front 129470
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89080 = c[0]; 
(void)({ const Value t216811 = P14_89080; ({ const Value t216812[] = {({ const Value t216813[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_3787, undefined, t216813, uint32_t(4)); }), TX(1424)}; invoke(t216811, NM(181), SITE(136293), t216812, uint32_t(2)); }); });
(void)({ const Value t216814 = P14_89080; ({ const Value t216815[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t216814, NM(539), SITE(136294), t216815, uint32_t(3)); }); });
(void)({ const Value t216816[] = {P14_89080, ({ const Value t216817[] = {G.E52f_3937}; call(G.half2_3782, undefined, t216817, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3789, undefined, t216816, uint32_t(6)); });
(void)({ const Value t216818[] = {P14_89080, ({ const Value t216819[] = {TX(13039)}; call(G.half2_3782, undefined, t216819, uint32_t(1)); }), ({ const Value t216820[] = {TX(13040)}; call(G.half2_3782, undefined, t216820, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3791, undefined, t216818, uint32_t(5)); });
for (Walk t216821(listed({Value(33.0), Value((-33.0))})); t216821.next();) { Value x_89086 = t216821.now();
(void)({ const Value t216822 = P14_89080; ({ const Value t216823[] = {({ const Value t216824[] = {glue({Value((num(x_89086) - 10.0)), TX(13041), Value((num(x_89086) - 9.0)), TX(11883), Value((num(x_89086) - 5.0)), TX(13042), add(x_89086, Value(5.0)), TX(13042), add(x_89086, Value(9.0)), TX(11883), add(x_89086, Value(10.0)), TX(13043)})}; call(G.shut_3784, undefined, t216824, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t216822, NM(181), SITE(136295), t216823, uint32_t(3)); }); });
}
(void)({ const Value t216825 = P14_89080; ({ const Value t216826[] = {({ const Value t216827[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_3787, undefined, t216827, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216825, NM(181), SITE(136296), t216826, uint32_t(3)); }); });
(void)({ const Value t216828 = P14_89080; ({ const Value t216829[] = {({ const Value t216830[] = {TX(13044)}; call(G.run4_3785, undefined, t216830, uint32_t(1)); }), Value(1.3), TX(1424), Value(0.95)}; invoke(t216828, NM(183), SITE(136297), t216829, uint32_t(4)); }); });
(void)({ const Value t216831 = P14_89080; ({ const Value t216832[] = {({ const Value t216833[] = {TX(13045)}; call(G.run4_3785, undefined, t216833, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.95)}; invoke(t216831, NM(183), SITE(136298), t216832, uint32_t(4)); }); });
(void)({ const Value t216834 = P14_89080; ({ const Value t216835[] = {({ const Value t216836[] = {TX(13046)}; call(G.half2_3782, undefined, t216836, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t216834, NM(236), SITE(136299), t216835, uint32_t(4)); }); });
(void)({ const Value t216837 = P14_89080; ({ const Value t216838[] = {({ const Value t216839[] = {TX(13047)}; call(G.half2_3782, undefined, t216839, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t216837, NM(236), SITE(136300), t216838, uint32_t(4)); }); });
(void)({ const Value t216840 = P14_89080; ({ const Value t216841[] = {({ const Value t216842[] = {TX(13048)}; call(G.run4_3785, undefined, t216842, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t216840, NM(1805), SITE(136301), t216841, uint32_t(4)); }); });
(void)({ const Value t216843 = P14_89080; ({ const Value t216844[] = {({ const Value t216845[] = {TX(13049)}; call(G.shut_3784, undefined, t216845, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216843, NM(1806), SITE(136302), t216844, uint32_t(4)); }); });
(void)({ const Value t216846 = P14_89080; ({ const Value t216847[] = {({ const Value t216848[] = {TX(13050)}; call(G.run4_3785, undefined, t216848, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t216846, NM(1805), SITE(136303), t216847, uint32_t(4)); }); });
(void)({ const Value t216849 = P14_89080; ({ const Value t216850[] = {({ const Value t216851[] = {TX(13051)}; call(G.run4_3785, undefined, t216851, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t216849, NM(183), SITE(136304), t216850, uint32_t(4)); }); });
Value D9_89081 = ({ const Value t216852[] = {TX(13052)}; call(G.shut_3784, undefined, t216852, uint32_t(1)); });
if (truthy(({ const Value t216853[] = {P14_89080}; call(G.LIT4_3797, undefined, t216853, uint32_t(1)); }))) {
{
(void)({ const Value t216854 = P14_89080; ({ const Value t216855[] = {D9_89081, TX(1424)}; invoke(t216854, NM(96), SITE(136305), t216855, uint32_t(2)); }); });
(void)({ const Value t216856 = P14_89080; ({ const Value t216857[] = {({ const Value t216858[] = {TX(13053)}; call(G.shut_3784, undefined, t216858, uint32_t(1)); })}; invoke(t216856, NM(96), SITE(136306), t216857, uint32_t(1)); }); });
(void)({ const Value t216859 = P14_89080; ({ const Value t216860[] = {({ const Value t216861[] = {TX(13053)}; call(G.shut_3784, undefined, t216861, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216859, NM(1805), SITE(136307), t216860, uint32_t(4)); }); });
(void)({ const Value t216862 = P14_89080; ({ const Value t216863[] = {({ const Value t216864[] = {TX(13054)}; call(G.shut_3784, undefined, t216864, uint32_t(1)); }), TX(1424)}; invoke(t216862, NM(96), SITE(136308), t216863, uint32_t(2)); }); });
for (Walk t216865(listed({Value(56.6), Value(72.0)})); t216865.next();) { Value x_89087 = t216865.now();
{
(void)({ const Value t216866 = P14_89080; ({ const Value t216867[] = {({ const Value t216868[] = {x_89087, Value(73.2), Value(5.0)}; call(G.ov2_3786, undefined, t216868, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t216866, NM(96), SITE(136309), t216867, uint32_t(2)); }); });
(void)({ const Value t216869 = P14_89080; ({ const Value t216870[] = {TX(180), ({ const Value t216871[] = {x_89087, Value(73.2), Value(4.3)}; call(G.ov2_3786, undefined, t216871, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216869, NM(257), SITE(136310), t216870, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t216872 = P14_89080; ({ const Value t216873[] = {D9_89081, Value(0.45), TX(2505), Value(0.85)}; invoke(t216872, NM(1805), SITE(136311), t216873, uint32_t(4)); }); });
(void)({ const Value t216874 = P14_89080; ({ const Value t216875[] = {D9_89081, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216874, NM(1806), SITE(136312), t216875, uint32_t(4)); }); });
}
}
Value L3_89082 = ({ const Value t216876[] = {TX(13055)}; call(G.shut_3784, undefined, t216876, uint32_t(1)); });
(void)({ const Value t216877 = P14_89080; ({ const Value t216878[] = {L3_89082, TX(1424)}; invoke(t216877, NM(96), SITE(136313), t216878, uint32_t(2)); }); });
Value G16_89083 = ({ const Value t216879[] = {TX(13056)}; call(G.shut_3784, undefined, t216879, uint32_t(1)); });
(void)({ const Value t216880 = P14_89080; ({ const Value t216881[] = {G16_89083, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t216880, NM(96), SITE(136314), t216881, uint32_t(2)); }); });
(void)({ const Value t216882 = P14_89080; ({ const Value t216883[] = {TX(8816), ({ const Value t216884[] = {TX(13057)}; call(G.shut_3784, undefined, t216884, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t216882, NM(257), SITE(136315), t216883, uint32_t(3)); }); });
(void)({ const Value t216885 = P14_89080; ({ const Value t216886[] = {TX(1857), ({ const Value t216887[] = {TX(13058)}; call(G.shut_3784, undefined, t216887, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t216885, NM(257), SITE(136316), t216886, uint32_t(3)); }); });
{ double x_89088 = 53.0;
for (; (x_89088 < 80.0); (void)(x_89088 = (x_89088 + 2.2))) {
(void)({ const Value t216889 = P14_89080; ({ const Value t216890[] = {glue({TX(1643), Value(x_89088), TX(13059)}), Value(0.22), TX(1424), Value(0.25)}; invoke(t216889, NM(1805), SITE(136317), t216890, uint32_t(4)); }); });
} }
(void)({ const Value t216891 = P14_89080; ({ const Value t216892[] = {G16_89083, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t216891, NM(1806), SITE(136318), t216892, uint32_t(4)); }); });
Value N8_89084 = ({ const Value t216893[] = {TX(13060)}; call(G.half2_3782, undefined, t216893, uint32_t(1)); });
(void)({ const Value t216894 = P14_89080; ({ const Value t216895[] = {N8_89084, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216894, NM(236), SITE(136319), t216895, uint32_t(4)); }); });
(void)({ const Value t216896 = P14_89080; ({ const Value t216897[] = {({ const Value t216898[] = {TX(13061)}; call(G.half2_3782, undefined, t216898, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t216896, NM(183), SITE(136320), t216897, uint32_t(4)); }); });
(void)({ const Value t216899 = P14_89080; ({ const Value t216900[] = {({ const Value t216901[] = {TX(13062)}; call(G.half2_3782, undefined, t216901, uint32_t(1)); }), TX(1766)}; invoke(t216899, NM(181), SITE(136321), t216900, uint32_t(2)); }); });
(void)({ const Value t216902 = P14_89080; ({ const Value t216903[] = {({ const Value t216904[] = {TX(13062)}; call(G.half2_3782, undefined, t216904, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t216902, NM(236), SITE(136322), t216903, uint32_t(4)); }); });
(void)({ const Value t216905 = P14_89080; ({ const Value t216906[] = {({ const Value t216907[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3787, undefined, t216907, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216905, NM(96), SITE(136323), t216906, uint32_t(2)); }); });
{ double x_89089 = 7.0;
for (; (x_89089 < 31.0); (void)(x_89089 = (x_89089 + 2.0))) {
(void)({ const Value t216909 = P14_89080; ({ const Value t216910[] = {glue({TX(1643), Value(x_89089), TX(13063)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216909, NM(1805), SITE(136324), t216910, uint32_t(4)); }); });
} }
(void)({ const Value t216911 = P14_89080; ({ const Value t216912[] = {({ const Value t216913[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3787, undefined, t216913, uint32_t(5)); }), Value(0.5), TX(1446), Value(0.7)}; invoke(t216911, NM(1805), SITE(136325), t216912, uint32_t(4)); }); });
(void)({ const Value t216914 = P14_89080; ({ const Value t216915[] = {({ const Value t216916[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t216916, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t216914, NM(96), SITE(136326), t216915, uint32_t(2)); }); });
(void)({ const Value t216917 = P14_89080; ({ const Value t216918[] = {TX(1593), ({ const Value t216919[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_3787, undefined, t216919, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t216917, NM(257), SITE(136327), t216918, uint32_t(3)); }); });
Value lip_89085 = ({ const Value t216920[] = {TX(13064)}; call(G.half2_3782, undefined, t216920, uint32_t(1)); });
(void)({ const Value t216921 = P14_89080; ({ const Value t216922[] = {lip_89085}; invoke(t216921, NM(181), SITE(136328), t216922, uint32_t(1)); }); });
(void)({ const Value t216923 = P14_89080; ({ const Value t216924[] = {lip_89085, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216923, NM(236), SITE(136329), t216924, uint32_t(4)); }); });
(void)({ const Value t216925 = P14_89080; ({ const Value t216926[] = {({ const Value t216927[] = {TX(13065)}; call(G.half2_3782, undefined, t216927, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216925, NM(183), SITE(136330), t216926, uint32_t(4)); }); });
(void)({ const Value t216928 = P14_89080; ({ const Value t216929[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t216928, NM(573), SITE(136331), t216929, uint32_t(4)); }); });
(void)({ const Value t216930 = P14_89080; ({ const Value t216931[] = {({ const Value t216932[] = {TX(13066)}; call(G.shut_3784, undefined, t216932, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216930, NM(1806), SITE(136332), t216931, uint32_t(4)); }); });
(void)({ const Value t216933 = P14_89080; ({ const Value t216934[] = {({ const Value t216935[] = {TX(13067)}; call(G.run4_3785, undefined, t216935, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.5)}; invoke(t216933, NM(1805), SITE(136333), t216934, uint32_t(4)); }); });
return undefined;
}
// draw 130816
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89655 = c[0]; Value L3_89656 = c[1]; Value X_89657 = c[2]; 
const Value t219295 = listOf(({ const Value t219294[] = {P14_89655, L3_89656, X_89657, made(SHAPE(2086), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219294, uint32_t(4)); })); Value x_89658 = element(t219295, 0.0); Value y_89659 = element(t219295, 1.0);
(void)({ const Value t219296[] = {P14_89655, Value((num(x_89658) * 1.12)), Value((num(x_89658) * 1.0)), Value(0.0), Value((num(y_89659) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3953, undefined, t219296, uint32_t(7)); });
(void)({ const Value t219297[] = {P14_89655, Value((num(({ const Value t219298[] = {Value(4.0)}; call(X_89657, undefined, t219298, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t219299[] = {Value((num(L3_89656) - 24.0))}; call(X_89657, undefined, t219299, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_89656, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219297, uint32_t(8)); });
(void)({ const Value t219300[] = {P14_89655, Value(0.0), Value(4.0), Value(9.0), Value((num(x_89658) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3961, undefined, t219300, uint32_t(7)); });
Value q2_89660 = ({ const Value t219301[] = {Value((num(L3_89656) - 24.0))}; call(X_89657, undefined, t219301, uint32_t(1)); });
(void)({ const Value t219302[] = {P14_89655, Value((num(q2_89660) * 0.5)), Value((num(q2_89660) * 0.8)), Value((num(L3_89656) - 34.0)), Value((num(L3_89656) - 14.0))}; call(G.lid4_3963, undefined, t219302, uint32_t(5)); });
return undefined;
}
// footOf 131869
Value w15376(const Call& c) { (void)c;     Value most_90186 = c[0]; Value now4_90187 = c[1]; Value t220497 = c[2]; if (t220497.undef()) t220497 = Value(1.0); Value more7_90188 = t220497; 
return (less(more7_90188, Value(1.6), 1) ? now4_90187 : Value(Jmax(num(most_90186), num(now4_90187))));
}
// constructor 132999
Value w15477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90861 = c[0]; 
(void)({ const Value t221993 = gl_90861; set(self, NM(312), t221993, SITE(139188)); t221993; });
(void)({ const bool t221994 = false; set(self, NM(101), Value(t221994), SITE(139189)); t221994; });
(void)({ const Value t221995 = made(SHAPE(2141), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3292), t221995, SITE(139190)); t221995; });
return self;
}
// function 133935
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value o_91355 = c[0]; 
return ({ const Value t223299[] = {o_91355, Value(0.84)}; call(G.put4_4109, undefined, t223299, uint32_t(2)); });
}
// function 134500
Value w15621(const Call& c) { Globals& G = *now_; (void)c;   const Value K_91640 = c.fn->held_()[0]; const Value seen2_91644 = c.fn->held_()[1];  Value q2_91661 = c[0]; 
return ({ const bool t224418 = ({ double t224415 = ({ Value t224414 = ({ Value t224413 = get(q2_91661, NM(77), SITE(141357)); add(t224413, Value((G.PIECE_3563 * 1.5))); }); (num(t224414) - num(get(K_91640, NM(77), SITE(141358)))); }); (t224415 > (num(seen2_91644) * 0.82)); }); !t224418 ? Value(t224418) : ({ const Value t224416 = get(q2_91661, NM(440), SITE(141359)); ({ const Value t224417[] = {Value(function(w15622, "", 1, {}, 2))}; invoke(t224416, NM(55), SITE(141360), t224417, uint32_t(1)); }); }); });
}
// bars 134643
Value w15630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91744 = c[0]; Value g_91745 = c[1]; Value s2_91746 = c[2]; Value me_91747 = c[3]; Value hd_91748 = c[4]; Value cock_91749 = c[5]; Value off3_91750 = c[6]; 
if ((!truthy(hd_91748) && !truthy(cock_91749))) {
return undefined;
}
double R3_91751 = (num(get(get(get(self, NM(4), SITE(141618)), NM(1746), SITE(141619)), NM(249), SITE(141620))) - 0.2); Value e_91752 = get(self, NM(805), SITE(141621)); double cx_91753 = std::cos(num(get(me_91747, NM(95), SITE(141622)))); double sx_91754 = std::sin(num(get(me_91747, NM(95), SITE(141623)))); Value m3_91755 = get(get(self, NM(4), SITE(141624)), NM(92), SITE(141625)); double X02_91756 = (num(s2_91746) - num(get(m3_91755, NM(77), SITE(141626)))); Value c2_91757 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t224659 = 0.0; set(self, NM(3319), Value(t224659), SITE(141627)); t224659; });
Value put6_91758 = Value(function(w15631, "put6", 5, {e_91752, Value(sx_91754), Value(cx_91753), c2_91757, self}, 2));
{ double q2_91764 = ((std::ceil(((X02_91756 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_91765 = 0.0;
for (; (n3_91765 < 6.0); (void)(q2_91764 = (q2_91764 + 4.0)), (n3_91765 = (n3_91765 + 1.0))) {
{
double D9_91766 = ({ double t224661 = (q2_91764 - X02_91756); (t224661 + (truthy(hd_91748) ? (-num(get(hd_91748, NM(108), SITE(141628)))) : 0.0)); });
if ((((D9_91766 <= 0.0) || ({ double t224662 = q2_91764; less(Value(t224662), add(get(m3_91755, NM(75), SITE(141629)), Value(12.0)), 1); })) || (q2_91764 < (-70.0)))) {
continue;
}
if (truthy(hd_91748)) {
{
double E2_91767 = 0.34; double u_91768 = (E2_91767 / ((E2_91767 + R3_91751) - (({ Value t224663 = element(e_91752, 1.0); (num(t224663) - num(get(me_91747, NM(8), SITE(141630)))); }) - E2_91767))); double z_91769 = (D9_91766 * u_91768); double a2_91770 = ({ Value t224666 = ({ const Value t224664[] = {Value(z_91769), Value(0.5), Value(0.56)}; call(G.ease_225, undefined, t224664, uint32_t(3)); }); (num(t224666) * (1.0 - num(({ const Value t224665[] = {Value(z_91769), Value(0.92), Value(1.05)}; call(G.ease_225, undefined, t224665, uint32_t(3)); })))); });
if ((a2_91770 > 0.01)) {
{ double i_91771 = (-4.0);
for (; (i_91771 <= 4.0); (i_91771 = (i_91771 + 1.0))) {
(void)({ const Value t224668[] = {Value(z_91769), Value(({ double t224669 = (((-num(off3_91750)) * u_91768) * 1.5); (t224669 + (i_91771 * 0.042)); })), Value(((num(element(e_91752, 1.0)) - E2_91767) + 0.02)), Value(0.09), Value((a2_91770 * 0.75))}; call(put6_91758, undefined, t224668, uint32_t(5)); });
} }
}
}
} else {
if ((D9_91766 < 7.0)) {
{
double p_91772 = (1.0 - (D9_91766 / 7.0)); double a2_91773 = ({ double t224672 = (0.12 * num(({ const Value t224670[] = {Value(p_91772), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t224670, uint32_t(3)); }))); (t224672 * (1.0 - num(({ const Value t224671[] = {Value(p_91772), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t224671, uint32_t(3)); })))); });
{ double i_91774 = (-5.0);
for (; (i_91774 <= 5.0); (i_91774 = (i_91774 + 1.0))) {
(void)({ const Value t224674 = self; ({ const Value t224675[] = {listed({({ Value t224676 = add(element(e_91752, 0.0), Value((sx_91754 * 0.8))); add(t224676, Value(((cx_91753 * i_91774) * 0.15))); }), Value(((num(element(e_91752, 1.0)) - 0.1) + (0.42 * p_91772))), Value(({ double t224677 = (num(element(e_91752, 2.0)) - (cx_91753 * 0.8)); (t224677 + ((sx_91754 * i_91774) * 0.15)); }))}), Value(0.24), c2_91757, Value((a2_91773 * 0.8))}; invoke(t224674, NM(826), SITE(141631), t224675, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3319), SITE(141632)))) {
return undefined;
}
(void)({ const Value t224678 = g_91745; ({ const Value t224679[] = {get(g_91745, NM(3224), SITE(141633))}; invoke(t224678, NM(3223), SITE(141634), t224679, uint32_t(1)); }); });
(void)({ const Value t224680 = g_91745; ({ const Value t224681[] = {Value(false)}; invoke(t224680, NM(1675), SITE(141635), t224681, uint32_t(1)); }); });
(void)({ const Value t224682 = g_91745; ({ const Value t224683[] = {get(g_91745, NM(3234), SITE(141636)), get(g_91745, NM(3279), SITE(141637))}; invoke(t224682, NM(3280), SITE(141638), t224683, uint32_t(2)); }); });
(void)({ const Value t224684 = gl_91744; ({ const Value t224685[] = {TX(13403)}; invoke(t224684, NM(599), SITE(141639), t224685, uint32_t(1)); }); });
(void)({ const Value t224686 = g_91745; ({ const Value t224687[] = {element(get(get(get(get(gl_91744, NM(221), SITE(141640)), NM(314), SITE(141641)), NM(853), SITE(141642)), NM(53), SITE(141643)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224686, NM(1676), SITE(141644), t224687, uint32_t(4)); }); });
(void)({ const Value t224688 = gl_91744; ({ const Value t224689[] = {TX(13403), get(self, NM(3316), SITE(141645)), get(self, NM(3319), SITE(141646))}; invoke(t224688, NM(790), SITE(141647), t224689, uint32_t(3)); }); });
(void)({ const Value t224690 = g_91745; ({ const Value t224691[] = {Value(true)}; invoke(t224690, NM(1675), SITE(141648), t224691, uint32_t(1)); }); });
(void)({ const Value t224692 = g_91745; ({ const Value t224693[] = {get(g_91745, NM(3224), SITE(141649))}; invoke(t224692, NM(1674), SITE(141650), t224693, uint32_t(1)); }); });
(void)({ const Value t224694 = g_91745; ({ const Value t224695[] = {get(g_91745, NM(3234), SITE(141651)), get(g_91745, NM(3235), SITE(141652))}; invoke(t224694, NM(3280), SITE(141653), t224695, uint32_t(2)); }); });
return undefined;
}
// mix11 134876
Value w15653(const Call& c) { (void)c;     Value a2_91942 = c[0]; Value b_91943 = c[1]; Value t_91944 = c[2]; 
return add(a2_91942, Value(((num(b_91943) - num(a2_91942)) * num(t_91944))));
}
// door 135972
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92378 = c[0]; 
(void)({ const Value t226629 = D9_92378; ({ const Value t226630[] = {({ const Value t226631 = D9_92378; ({ const Value t226632[] = {Value(0.0), Value(60.0)}; invoke(t226631, NM(1169), SITE(142724), t226632, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t226629, NM(236), SITE(142725), t226630, uint32_t(2)); }); });
(void)({ const Value t226633 = D9_92378; ({ const Value t226634[] = {TX(13457), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226633, NM(183), SITE(142726), t226634, uint32_t(4)); }); });
Value I2_92379 = TX(13608);
(void)({ const Value t226635 = D9_92378; ({ const Value t226636[] = {I2_92379, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t226635, NM(181), SITE(142727), t226636, uint32_t(2)); }); });
(void)({ const Value t226637 = D9_92378; ({ const Value t226638[] = {I2_92379, listed({listed({Value(0.0), TX(1424), Value(0.62)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226637, NM(236), SITE(142728), t226638, uint32_t(2)); }); });
(void)({ const Value t226639 = D9_92378; ({ const Value t226640[] = {I2_92379, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226639, NM(47), SITE(142729), t226640, uint32_t(4)); }); });
(void)({ const Value t226641 = D9_92378; ({ const Value t226642[] = {({ const Value t226643 = D9_92378; ({ const Value t226644[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226643, NM(82), SITE(142730), t226644, uint32_t(5)); }); }), TX(1424)}; invoke(t226641, NM(181), SITE(142731), t226642, uint32_t(2)); }); });
(void)({ const Value t226645 = D9_92378; ({ const Value t226646[] = {({ const Value t226647 = D9_92378; ({ const Value t226648[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226647, NM(82), SITE(142732), t226648, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t226645, NM(47), SITE(142733), t226646, uint32_t(4)); }); });
(void)({ const Value t226649 = D9_92378; ({ const Value t226650[] = {({ const Value t226651 = D9_92378; ({ const Value t226652[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t226651, NM(82), SITE(142734), t226652, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t226649, NM(181), SITE(142735), t226650, uint32_t(4)); }); });
for (Walk t226653(listed({Value(22.0), Value(24.4)})); t226653.next();) { Value h4_92380 = t226653.now();
(void)({ const Value t226654 = D9_92378; ({ const Value t226655[] = {listed({listed({Value(22.0), h4_92380}), listed({Value(60.0), h4_92380})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t226654, NM(183), SITE(142736), t226655, uint32_t(4)); }); });
}
(void)({ const Value t226656[] = {D9_92378, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4141, undefined, t226656, uint32_t(6)); });
return undefined;
}
// constructor 138388
Value w15952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t228919 = 2.0; set(self, NM(422), Value(t228919), SITE(144267)); t228919; });
(void)({ const Value t228920 = Value(object()); set(self, NM(1271), t228920, SITE(144268)); t228920; });
(void)({ const Value t228921 = Value(array()); set(self, NM(129), t228921, SITE(144269)); t228921; });
(void)({ const Value t228922 = made(SHAPE(2194), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1343), t228922, SITE(144270)); t228922; });
(void)({ const Value t228923 = Value(object()); set(self, NM(2306), t228923, SITE(144271)); t228923; });
(void)({ const Value t228925 = ({ const Value t228924[] = {Value(6.0)}; construct(global(NM(510), SITE(144272)), t228924, uint32_t(1)); }); set(self, NM(3157), t228925, SITE(144273)); t228925; });
(void)({ const Value t228926 = listed({Value(0.0), Value(0.0)}); set(self, NM(599), t228926, SITE(144274)); t228926; });
(void)({ const Value t228927 = construct(G.Heat_4200, nullptr, uint32_t(0)); set(self, NM(2319), t228927, SITE(144275)); t228927; });
(void)({ const Value t228928 = made(SHAPE(2195), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2408), t228928, SITE(144276)); t228928; });
(void)({ const Value t228929 = null; set(self, NM(3159), t228929, SITE(144277)); t228929; });
(void)({ const double t228930 = 0.0; set(self, NM(532), Value(t228930), SITE(144278)); t228930; });
(void)({ const double t228931 = 0.0; set(self, NM(167), Value(t228931), SITE(144279)); t228931; });
(void)({ const double t228932 = 0.0; set(self, NM(123), Value(t228932), SITE(144280)); t228932; });
(void)({ const double t228933 = (-0.5); set(self, NM(273), Value(t228933), SITE(144281)); t228933; });
(void)({ const Value t228934 = Value(object()); set(self, NM(939), t228934, SITE(144282)); t228934; });
(void)({ const Value t228935 = null; set(self, NM(3419), t228935, SITE(144283)); t228935; });
(void)({ const double t228936 = 0.0; set(self, NM(3420), Value(t228936), SITE(144284)); t228936; });
(void)({ const Value t228937 = self; invoke(t228937, NM(3081), SITE(144285), nullptr, uint32_t(0)); });
return self;
}
// stuck 138934
Value w15997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93393 = c[0]; 
return Value((((!!truthy(get(self, NM(1982), SITE(145122))) && less(get(get(self, NM(1982), SITE(145123)), NM(1948), SITE(145124)), Value(0.0), 1)) || less(get(t_93393, NM(1840), SITE(145125)), Value(0.0), 2)) || less(get(t_93393, NM(1847), SITE(145126)), Value(0.0), 2)));
}
// clamp20 140949
Value w16116(const Call& c) { (void)c;     Value x_94492 = c[0]; Value t232928 = c[1]; if (t232928.undef()) t232928 = Value(0.0); Value a2_94493 = t232928; Value t232929 = c[2]; if (t232929.undef()) t232929 = Value(1.0); Value b_94494 = t232929; 
return (less(x_94492, a2_94493, 0) ? a2_94493 : (less(x_94492, b_94494, 1) ? b_94494 : x_94492));
}
// len 141898
Value w16198(const Call& c) { Globals& G = *now_; (void)c;     Value mm_94914 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(149276)), Value(1.0), 0) ? add(({ const Value t234385 = Value((num(mm_94914) / 25.4)); ({ const Value t234386[] = {Value(1.0)}; invoke(t234385, NM(174), SITE(149274), t234386, uint32_t(1)); }); }), TX(13819)) : add(({ const Value t234387 = Value((num(mm_94914) / 1000.0)); ({ const Value t234388[] = {Value(2.0)}; invoke(t234387, NM(174), SITE(149275), t234388, uint32_t(1)); }); }), TX(1759)));
}
// tidy 142185
Value f16257(Value side7_95000) { 
for (Keys t234661(side7_95000); t234661.next();) { Value d_95017 = t234661.now();
{
(void)({ const Value t234662 = element(side7_95000, d_95017); invoke(t234662, NM(2375), SITE(149539), nullptr, uint32_t(0)); });
(void)eraseAt(side7_95000, d_95017);
}
}
return undefined;
}
// labels 142413
Value w16292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95105 = get(({ Value t235031 = get(get(self, NM(3527), SITE(149935)), NM(1391), SITE(149936)); element(t235031, get(self, NM(110), SITE(149937))); }), NM(1169), SITE(149938)); Value t_95106 = get(self, NM(122), SITE(149939)); Value o_95107 = Value(function(w16293, "o", 2, {self}, 2)); Value car3_95108 = ({ const Value t235032 = self; invoke(t235032, NM(930), SITE(149940), nullptr, uint32_t(0)); });
(void)({ const Value t235033[] = {TX(4902), ({ const Value t235034 = G.U_21; ({ const Value t235035[] = {TX(4902), Value(({ Value t235036 = get(s2_95105, NM(1914), SITE(149941)); (num(t235036) * num(get(t_95106, NM(1914), SITE(149942)))); })), Value(2.0)}; invoke(t235034, NM(77), SITE(149943), t235035, uint32_t(3)); }); })}; call(o_95107, undefined, t235033, uint32_t(2)); });
(void)({ const Value t235037[] = {TX(4516), (truthy(get(t_95106, NM(2051), SITE(149945))) ? glue({TX(4795), Value(Jround((num(get(t_95106, NM(2051), SITE(149944))) * 100.0))), TX(4815)}) : TX(203))}; call(o_95107, undefined, t235037, uint32_t(2)); });
(void)({ const Value t235038[] = {TX(13873), glue({({ const Value t235040 = Value(Jround(({ Value t235039 = get(s2_95105, NM(1845), SITE(149946)); (num(t235039) * num(get(t_95106, NM(1846), SITE(149947)))); }))); ({ const Value t235041[] = {TX(13954)}; invoke(t235040, NM(1455), SITE(149948), t235041, uint32_t(1)); }); }), TX(2674)})}; call(o_95107, undefined, t235038, uint32_t(2)); });
(void)({ const Value t235042[] = {TX(40), ({ const Value t235043 = G.U_21; ({ const Value t235044[] = {TX(4988), get(t_95106, NM(441), SITE(149949)), Value(1.0)}; invoke(t235043, NM(77), SITE(149950), t235044, uint32_t(3)); }); })}; call(o_95107, undefined, t235042, uint32_t(2)); });
(void)({ const Value t235045[] = {TX(4531), glue({Value(Jround((num(({ const Value t235046 = get(t_95106, NM(299), SITE(149951)); !t235046.none() ? t235046 : Value(1.0); })) * 100.0))), TX(4815)})}; call(o_95107, undefined, t235045, uint32_t(2)); });
(void)({ const Value t235047[] = {TX(2162), glue({({ const Value t235051 = Value((Jround((num(({ Value t235050 = get(s2_95105, NM(1864), SITE(149952)); add(t235050, Value(({ Value t235049 = get(t_95106, NM(2344), SITE(149953)); (num(t235049) * ({ Value t235048 = get(s2_95105, NM(1845), SITE(149954)); (num(t235048) - num(get(s2_95105, NM(1864), SITE(149955)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t235052[] = {TX(13954)}; invoke(t235051, NM(1455), SITE(149956), t235052, uint32_t(1)); }); }), TX(2674)})}; call(o_95107, undefined, t235047, uint32_t(2)); });
(void)({ const Value t235053[] = {TX(4532), glue({TX(5175), ({ const Value t235054 = get(t_95106, NM(2137), SITE(149957)); ({ const Value t235055[] = {Value(2.0)}; invoke(t235054, NM(174), SITE(149958), t235055, uint32_t(1)); }); })})}; call(o_95107, undefined, t235053, uint32_t(2)); });
(void)({ const Value t235056 = get(car3_95108, NM(1865), SITE(149959)); ({ const Value t235057[] = {Value(function(w16294, "", 2, {o_95107, s2_95105}, 2))}; invoke(t235056, NM(21), SITE(149960), t235057, uint32_t(1)); }); });
double p_95109 = (({ Value t235058 = (equal(get(s2_95105, NM(2021), SITE(149962)), TX(3028)) ? Value(1.0) : get(t_95106, NM(1914), SITE(149961))); (num(t235058) * (1.0 + (0.55 * num(get(t_95106, NM(2051), SITE(149963)))))); }) - 1.12); double rev_95110 = (num(get(t_95106, NM(1846), SITE(149964))) - 1.025); double sec7_95111 = Jmax(0.0, ((p_95109 > 0.0) ? ((1.3 * Jpow((p_95109 / 0.1), 1.65)) + (p_95109 * 24.0)) : 0.0)); double rr2_95112 = ((rev_95110 > 0.0) ? (2.4 * Jpow((rev_95110 / 0.045), 2.1)) : 0.0); Value hard_95113 = ({ const Value t235059 = get(self, NM(3527), SITE(149965)); invoke(t235059, NM(3560), SITE(149966), nullptr, uint32_t(0)); }); double worst_95114 = ((sec7_95111 + rr2_95112) * num(hard_95113));
(void)({ Value t235063 = ({ const Value t235060 = get(self, NM(82), SITE(149967)); ({ const Value t235061[] = {TX(13962)}; invoke(t235060, NM(2369), SITE(149968), t235061, uint32_t(1)); }); }); ({ const Value t235062 = (!truthy(hard_95113) ? TX(13955) : ((worst_95114 < 0.5) ? TX(13956) : glue({TX(13856), ((worst_95114 < 4.0) ? TX(13957) : ((worst_95114 < 11.0) ? TX(13958) : TX(13959))), TX(13960), Value(Jmax(1.0, Jround((100.0 / worst_95114)))), TX(13961)}))); set(t235063, NM(2351), t235062, SITE(149969)); t235062; }); });
return undefined;
}
// on 142775
Value w16323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95185 = c[0]; Value t235224 = c[1]; if (t235224.undef()) t235224 = Value(object()); Value d_95186 = t235224; 
Value k_95187 = ({ const Value t235225 = element(G.NAMES9_4381, e_95185); truthy(t235225) ? t235225 : e_95185; });
if (!truthy(({ const Value t235226 = self; invoke(t235226, NM(3593), SITE(150134), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t235227 = self; invoke(t235227, NM(120), SITE(150135), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95188 = get(self, NM(939), SITE(150136)); Value p_95189 = get(self, NM(2758), SITE(150137)); Value W8_95190 = get(self, NM(1041), SITE(150138)); bool first3_95191 = !truthy(element(get(n3_95188, NM(2340), SITE(150139)), k_95187));
(void)({ const double t235228 = 1.0; put(get(n3_95188, NM(2340), SITE(150140)), k_95187, Value(t235228)); t235228; });
(void)({ const Value t235229 = get(self, NM(122), SITE(150141)); set(self, NM(3596), t235229, SITE(150142)); t235229; });
{ const Value t235230 = k_95187; int t235231 = -1; if (t235231 < 0 && equal(t235230, TX(4749))) t235231 = 0; if (t235231 < 0 && equal(t235230, TX(2750))) t235231 = 1; if (t235231 < 0 && equal(t235230, TX(5013))) t235231 = 2; if (t235231 < 0 && equal(t235230, TX(13965))) t235231 = 3; if (t235231 < 0 && equal(t235230, TX(1426))) t235231 = 4; if (t235231 < 0 && equal(t235230, TX(43))) t235231 = 5; if (t235231 < 0 && equal(t235230, TX(3178))) t235231 = 6; if (t235231 < 0 && equal(t235230, TX(13966))) t235231 = 7; if (t235231 < 0 && equal(t235230, TX(4524))) t235231 = 8; if (t235231 < 0 && equal(t235230, TX(13967))) t235231 = 9; if (t235231 < 0 && equal(t235230, TX(13968))) t235231 = 10; if (t235231 < 0 && equal(t235230, TX(13969))) t235231 = 11; if (t235231 < 0 && equal(t235230, TX(3036))) t235231 = 12; if (t235231 < 0 && equal(t235230, TX(13970))) t235231 = 13; if (t235231 < 0 && equal(t235230, TX(2726))) t235231 = 14; if (t235231 < 0 && equal(t235230, TX(4394))) t235231 = 15; if (t235231 < 0 && equal(t235230, TX(2727))) t235231 = 16; if (t235231 < 0 && equal(t235230, TX(13971))) t235231 = 17; if (t235231 < 0 && equal(t235230, TX(13770))) t235231 = 18; if (t235231 < 0 && equal(t235230, TX(5011))) t235231 = 19; if (t235231 < 0 && equal(t235230, TX(7573))) t235231 = 20; if (t235231 < 0 && equal(t235230, TX(13972))) t235231 = 21; if (t235231 < 0 && equal(t235230, TX(62))) t235231 = 22; if (t235231 < 0 && equal(t235230, TX(5120))) t235231 = 23; if (t235231 < 0 && equal(t235230, TX(4761))) t235231 = 24; if (t235231 < 0 && equal(t235230, TX(8451))) t235231 = 25; if (t235231 < 0 && equal(t235230, TX(2743))) t235231 = 26; if (t235231 < 0 && equal(t235230, TX(13973))) t235231 = 27; switch (t235231) {
case 0: {
{
Value stay_95192 = ({ const Value t235232[] = {({ Arr* t235233 = array(2); spread(t235233, ({ const Value t235234 = get(self, NM(1358), SITE(150143)); ({ const Value t235235[] = {Value(function(w16324, "", 1, {}, 2))}; invoke(t235234, NM(16), SITE(150144), t235235, uint32_t(1)); }); })); spread(t235233, ({ const Value t235236 = get(self, NM(445), SITE(150145)); ({ const Value t235237[] = {Value(function(w16325, "", 1, {}, 2))}; invoke(t235236, NM(16), SITE(150146), t235237, uint32_t(1)); }); })); Value{t235233}; })}; construct(global(NM(454), SITE(150147)), t235232, uint32_t(1)); });
(void)({ const Value t235245 = ({ const Value t235238 = global(NM(50), SITE(150148)); ({ const Value t235239[] = {({ const Value t235243 = ({ const Value t235240 = global(NM(50), SITE(150149)); ({ const Value t235241[] = {({ const Value t235242 = get(self, NM(538), SITE(150150)); truthy(t235242) ? t235242 : Value(object()); })}; invoke(t235240, NM(51), SITE(150151), t235241, uint32_t(1)); }); }); ({ const Value t235244[] = {Value(function(w16326, "", 1, {stay_95192}, 2))}; invoke(t235243, NM(52), SITE(150152), t235244, uint32_t(1)); }); })}; invoke(t235238, NM(1082), SITE(150153), t235239, uint32_t(1)); }); }); set(self, NM(538), t235245, SITE(150154)); t235245; });
}
(void)({ const Value t235246 = self; invoke(t235246, NM(1637), SITE(150155), nullptr, uint32_t(0)); });
(void)({ const Value t235247 = self; invoke(t235247, NM(551), SITE(150156), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_95191 && ({ Value t235248 = get(self, NM(2646), SITE(150157)); equal(t235248, Value(G.READY_4367)); })) && less(get(self, NM(3595), SITE(150158)), Value(0.75), 1))) {
{
(void)({ const Value t235249 = self; ({ const Value t235250[] = {Value(0.12)}; invoke(t235249, NM(3348), SITE(150159), t235250, uint32_t(1)); }); });
(void)({ const Value t235251 = self; ({ const Value t235252[] = {Value(0.3), Value(0.0), listed({TX(1220), TX(13974), TX(974)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235251, NM(3597), SITE(150160), t235252, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_95191 && ({ Value t235253 = get(self, NM(2646), SITE(150161)); equal(t235253, Value(G.RUN4_4369)); }))) {
{
(void)({ const Value t235254 = self; ({ const Value t235255[] = {Value(0.25)}; invoke(t235254, NM(3348), SITE(150162), t235255, uint32_t(1)); }); });
(void)({ const Value t235256 = self; ({ const Value t235257[] = {Value(1.0), listed({TX(13975), TX(791)}), made(SHAPE(2266), {Value(0.5), Value(true)})}; invoke(t235256, NM(2768), SITE(150163), t235257, uint32_t(3)); }); });
(void)({ const Value t235258 = self; ({ const Value t235259[] = {Value(0.7), Value(1.0), TX(13976), made(SHAPE(2267), {Value(0.9)})}; invoke(t235258, NM(3597), SITE(150164), t235259, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t235260 = 1.0; set(self, NM(3584), Value(t235260), SITE(150165)); t235260; });
(void)({ const Value t235261 = self; ({ const Value t235262[] = {Value(3.0), Value(0.9)}; invoke(t235261, NM(2103), SITE(150166), t235262, uint32_t(2)); }); });
if (first3_95191) {
(void)({ const Value t235263 = self; ({ const Value t235264[] = {Value(0.45), Value(0.0), TX(13977), made(SHAPE(2268), {Value(0.5), Value(true)})}; invoke(t235263, NM(3597), SITE(150167), t235264, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t235265 = 1.0; set(self, NM(3584), Value(t235265), SITE(150168)); t235265; });
(void)({ const Value t235266 = self; ({ const Value t235267[] = {Value(1.0), Value(0.5)}; invoke(t235266, NM(2103), SITE(150169), t235267, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t235268 = self; invoke(t235268, NM(2278), SITE(150170), nullptr, uint32_t(0)); });
(void)({ const double t235269 = 0.0; set(self, NM(3584), Value(t235269), SITE(150171)); t235269; });
(void)({ const Value t235270 = self; ({ const Value t235271[] = {Value(0.3)}; invoke(t235270, NM(3348), SITE(150172), t235271, uint32_t(1)); }); });
(void)({ const Value t235272 = get(self, NM(122), SITE(150173)); set(n3_95188, NM(3599), t235272, SITE(150174)); t235272; });
(void)({ const Value t235273 = self; ({ const Value t235274[] = {Value(0.3), Value(1.0), TX(13978), made(SHAPE(2267), {Value(0.25)})}; invoke(t235273, NM(3597), SITE(150175), t235274, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t235275 = self; invoke(t235275, NM(2278), SITE(150176), nullptr, uint32_t(0)); });
(void)({ const double t235276 = 0.0; set(self, NM(3584), Value(t235276), SITE(150177)); t235276; });
({ const Value t235277 = p_95189; const Value t235279 = get(t235277, NM(3586), SITE(150178)); const double t235280 = (num(t235279) + 1.0); set(t235277, NM(3586), Value(t235280), SITE(150179)); t235280; });
(void)({ const Value t235281 = self; ({ const Value t235282[] = {Value(0.2)}; invoke(t235281, NM(3348), SITE(150180), t235282, uint32_t(1)); }); });
(void)({ const Value t235283 = self; ({ const Value t235284[] = {Value(1.0), (less(get(p_95189, NM(3586), SITE(150181)), Value(2.0), 1) ? listed({TX(731), TX(13979)}) : listed({TX(13979), TX(13975), TX(13980)})), made(SHAPE(2265), {Value(0.5)})}; invoke(t235283, NM(2768), SITE(150182), t235284, uint32_t(3)); }); });
(void)({ const Value t235285 = self; ({ const Value t235286[] = {Value(0.55), Value(1.0), TX(45), made(SHAPE(2267), {add(Value(1.1), ({ const Value t235287 = self; invoke(t235287, NM(1269), SITE(150183), nullptr, uint32_t(0)); }))})}; invoke(t235285, NM(3597), SITE(150184), t235286, uint32_t(4)); }); });
if (less(get(p_95189, NM(3586), SITE(150185)), Value(1.0), 1)) {
(void)({ const Value t235288 = self; ({ const Value t235289[] = {Value((0.4 + (num(W8_95190) * 0.5))), Value(1.0), (less(W8_95190, Value(0.6), 1) ? listed({TX(13981), TX(731)}) : TX(731)), made(SHAPE(2269), {Value(1.6), Value(0.4)})}; invoke(t235288, NM(3597), SITE(150186), t235289, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_95191) {
{
(void)({ const Value t235290 = self; ({ const Value t235291[] = {Value(0.1)}; invoke(t235290, NM(3348), SITE(150187), t235291, uint32_t(1)); }); });
(void)({ const Value t235292 = self; ({ const Value t235293[] = {Value(0.75), Value(1.0), listed({TX(13975), TX(13979)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235292, NM(3597), SITE(150188), t235293, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_95191) {
(void)({ const Value t235294 = self; ({ const Value t235295[] = {Value(0.3), Value(1.0), listed({TX(13979), TX(13975), TX(731)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235294, NM(3597), SITE(150189), t235295, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_95191) {
(void)({ const Value t235296 = self; ({ const Value t235297[] = {Value(0.3), Value(1.0), TX(13975), made(SHAPE(2265), {Value(0.3)})}; invoke(t235296, NM(3597), SITE(150190), t235297, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_95191 && ({ Value t235298 = get(self, NM(2646), SITE(150191)); equal(t235298, Value(G.RUN4_4369)); }))) {
(void)({ const Value t235299 = self; ({ const Value t235300[] = {Value(0.3), Value(1.0), listed({TX(13975), TX(791)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235299, NM(3597), SITE(150192), t235300, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_95191) {
(void)({ const Value t235301 = self; ({ const Value t235302[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3600), SITE(150193))) ? TX(731) : listed({TX(13975), TX(731), TX(791)})), made(SHAPE(2265), {Value(0.3)})}; invoke(t235301, NM(3597), SITE(150194), t235302, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_95191) {
(void)({ const Value t235303 = self; ({ const Value t235304[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2265), {Value(0.3)})}; invoke(t235303, NM(3597), SITE(150195), t235304, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t235305 = self; ({ const Value t235306[] = {Value(2.0), TX(986), made(SHAPE(2265), {Value(0.8)})}; invoke(t235305, NM(2768), SITE(150196), t235306, uint32_t(3)); }); });
(void)({ const Value t235307 = self; ({ const Value t235308[] = {Value(0.5), Value(2.0), TX(13982), made(SHAPE(2267), {Value(0.9)})}; invoke(t235307, NM(3597), SITE(150197), t235308, uint32_t(4)); }); });
(void)({ const Value t235309 = self; ({ const Value t235310[] = {Value(0.3)}; invoke(t235309, NM(3348), SITE(150198), t235310, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t235311 = self; ({ const Value t235312[] = {Value(0.6), Value(1.0), listed({TX(13979), TX(13980)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235311, NM(3597), SITE(150199), t235312, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t235313 = self; ({ const Value t235314[] = {Value(2.0), Value(0.3)}; invoke(t235313, NM(2103), SITE(150200), t235314, uint32_t(2)); }); });
(void)({ const Value t235315 = self; ({ const Value t235316[] = {Value(3.0), listed({TX(986), TX(13975)}), made(SHAPE(2266), {Value(0.9), Value(true)})}; invoke(t235315, NM(2768), SITE(150201), t235316, uint32_t(3)); }); });
(void)({ const Value t235317 = self; ({ const Value t235318[] = {Value(0.7), Value(2.0), listed({TX(13979), TX(13980)}), made(SHAPE(2269), {Value(2.2), Value(0.7)})}; invoke(t235317, NM(3597), SITE(150202), t235318, uint32_t(4)); }); });
(void)({ const Value t235319 = self; ({ const Value t235320[] = {Value(0.5), Value(2.0), TX(13983), made(SHAPE(2267), {Value(3.0)})}; invoke(t235319, NM(3597), SITE(150203), t235320, uint32_t(4)); }); });
(void)({ const double t235321 = 0.75; set(self, NM(3583), Value(t235321), SITE(150204)); t235321; });
(void)({ const bool t235322 = true; set(n3_95188, NM(1931), Value(t235322), SITE(150205)); t235322; });
break;
}
case 16: {
(void)({ const Value t235323 = self; ({ const Value t235324[] = {Value(1.0), Value(0.4)}; invoke(t235323, NM(2103), SITE(150206), t235324, uint32_t(2)); }); });
(void)({ const Value t235325 = self; ({ const Value t235326[] = {Value(2.0), listed({TX(13979), TX(13975), TX(13980)}), made(SHAPE(2265), {Value(0.6)})}; invoke(t235325, NM(2768), SITE(150207), t235326, uint32_t(3)); }); });
(void)({ const Value t235327 = self; ({ const Value t235328[] = {Value(0.3), Value(2.0), TX(13983), made(SHAPE(2267), {Value(1.4)})}; invoke(t235327, NM(3597), SITE(150208), t235328, uint32_t(4)); }); });
(void)({ const bool t235329 = true; set(n3_95188, NM(1931), Value(t235329), SITE(150209)); t235329; });
break;
}
case 17: {
(void)({ const Value t235330 = self; ({ const Value t235331[] = {Value(2.0), Value(0.3)}; invoke(t235330, NM(2103), SITE(150210), t235331, uint32_t(2)); }); });
(void)({ const Value t235332 = self; ({ const Value t235333[] = {Value(3.0), TX(986), made(SHAPE(2266), {Value(1.0), Value(true)})}; invoke(t235332, NM(2768), SITE(150211), t235333, uint32_t(3)); }); });
(void)({ const Value t235334 = self; ({ const Value t235335[] = {Value(0.5), Value(2.0), TX(13975), made(SHAPE(2269), {Value(1.3), Value(0.7)})}; invoke(t235334, NM(3597), SITE(150212), t235335, uint32_t(4)); }); });
(void)({ const Value t235336 = self; ({ const Value t235337[] = {Value(0.5), Value(2.0), TX(13982), made(SHAPE(2267), {Value(0.8)})}; invoke(t235336, NM(3597), SITE(150213), t235337, uint32_t(4)); }); });
(void)({ const double t235338 = 0.8; set(self, NM(3583), Value(t235338), SITE(150214)); t235338; });
(void)({ const bool t235339 = true; set(n3_95188, NM(954), Value(t235339), SITE(150215)); t235339; });
break;
}
case 18: {
(void)({ const bool t235340 = true; set(n3_95188, NM(1206), Value(t235340), SITE(150216)); t235340; });
(void)({ const bool t235342 = ({ const bool t235341 = false; set(n3_95188, NM(3601), Value(t235341), SITE(150217)); t235341; }); set(n3_95188, NM(2402), Value(t235342), SITE(150218)); t235342; });
if (truthy(get(get(n3_95188, NM(2340), SITE(150219)), NM(1982), SITE(150220)))) {
{
(void)({ const Value t235343 = self; invoke(t235343, NM(1334), SITE(150221), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t235344 = self; ({ const Value t235345[] = {Value(2.0), Value(0.4)}; invoke(t235344, NM(2103), SITE(150222), t235345, uint32_t(2)); }); });
(void)({ const Value t235346 = self; ({ const Value t235347[] = {Value(3.0), TX(986), made(SHAPE(2265), {Value(0.8)})}; invoke(t235346, NM(2768), SITE(150223), t235347, uint32_t(3)); }); });
(void)({ const Value t235348 = self; ({ const Value t235349[] = {Value(0.8), Value(3.0), TX(13982), made(SHAPE(2267), {Value((1.3 + (0.8 * num(({ const Value t235350 = self; invoke(t235350, NM(1269), SITE(150224), nullptr, uint32_t(0)); })))))})}; invoke(t235348, NM(3597), SITE(150225), t235349, uint32_t(4)); }); });
(void)({ const Value t235351 = self; ({ const Value t235352[] = {Value(0.7), Value(3.0), TX(13984), made(SHAPE(2267), {Value((4.0 + (2.0 * num(({ const Value t235353 = self; invoke(t235353, NM(1269), SITE(150226), nullptr, uint32_t(0)); })))))})}; invoke(t235351, NM(3597), SITE(150227), t235352, uint32_t(4)); }); });
(void)({ const double t235354 = 0.5; set(self, NM(3583), Value(t235354), SITE(150228)); t235354; });
(void)({ const bool t235355 = true; set(n3_95188, NM(954), Value(t235355), SITE(150229)); t235355; });
(void)({ const Value t235356 = self; invoke(t235356, NM(3602), SITE(150230), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t235357 = self; invoke(t235357, NM(2402), SITE(150231), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t235358 = self; invoke(t235358, NM(3603), SITE(150232), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t235359 = p_95189; const Value t235361 = get(t235359, NM(3588), SITE(150233)); const double t235362 = (num(t235361) + 1.0); set(t235359, NM(3588), Value(t235362), SITE(150234)); t235362; });
(void)({ const Value t235363 = self; ({ const Value t235364[] = {Value(1.0), (less(get(p_95189, NM(3588), SITE(150235)), Value(1.0), 1) ? TX(731) : listed({TX(13980), TX(13979), TX(731)})), made(SHAPE(2265), {Value(0.4)})}; invoke(t235363, NM(2768), SITE(150236), t235364, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t235365 = self; invoke(t235365, NM(3604), SITE(150237), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t235366 = get(self, NM(122), SITE(150238)); set(n3_95188, NM(479), t235366, SITE(150239)); t235366; });
(void)({ const Value t235367 = get(d_95186, NM(95), SITE(150240)); set(n3_95188, NM(2052), t235367, SITE(150241)); t235367; });
(void)({ const Value t235368 = get(d_95186, NM(96), SITE(150242)); set(n3_95188, NM(1862), t235368, SITE(150243)); t235368; });
break;
}
case 24: {
(void)({ const Value t235369 = self; ({ const Value t235370[] = {d_95186}; invoke(t235369, NM(3605), SITE(150244), t235370, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t235371 = self; ({ const Value t235372[] = {({ const Value t235374 = ({ const Value t235373 = get(d_95186, NM(95), SITE(150245)); !t235373.none() ? t235373 : get(d_95186, NM(1830), SITE(150246)); }); !t235374.none() ? t235374 : Value(100.0); })}; invoke(t235371, NM(3606), SITE(150247), t235372, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t235375 = self; ({ const Value t235376[] = {d_95186}; invoke(t235375, NM(3607), SITE(150248), t235376, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t235377 = self; ({ const Value t235378[] = {({ const Value t235379 = get(d_95186, NM(96), SITE(150249)); !t235379.none() ? t235379 : Value(99.0); })}; invoke(t235377, NM(3608), SITE(150250), t235378, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 143747
Value w16445(const Call& c) { Globals& G = *now_; (void)c;     Value e_95527 = c[0]; 
return Value((({ double t236869 = ({ Value t236866 = ({ Value t236862 = ({ const Value t236859 = e_95527; ({ const Value t236860[] = {TX(155)}; invoke(t236859, NM(53), SITE(151603), t236860, uint32_t(1)); }); }); add(t236862, Value((0.35 * num(({ const Value t236861[] = {e_95527, TX(6407), TX(2022)}; call(G.at12_4391, undefined, t236861, uint32_t(3)); }))))); }); (num(t236866) * num(({ Value t236865 = ({ const Value t236863 = e_95527; ({ const Value t236864[] = {Value((-6.0)), Value(0.0)}; invoke(t236863, NM(377), SITE(151604), t236864, uint32_t(2)); }); }); add(t236865, Value((0.2 * num(get(e_95527, NM(326), SITE(151605)))))); }))); }); (t236869 * num(({ const Value t236867 = e_95527; ({ const Value t236868[] = {Value(60.0), Value(165.0)}; invoke(t236867, NM(395), SITE(151606), t236868, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143835
Value w16527(const Call& c) { Globals& G = *now_; (void)c;     Value e_95609 = c[0]; 
return Value(({ Value t237418 = ({ const Value t237415[] = {e_95609, TX(1985), TX(175), TX(8205)}; call(G.at12_4391, undefined, t237415, uint32_t(4)); }); (num(t237418) * num(({ const Value t237416 = e_95609; ({ const Value t237417[] = {Value((-1.0)), Value(5.0)}; invoke(t237416, NM(377), SITE(151871), t237417, uint32_t(2)); }); }))); }));
}
// function 143877
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value e_95647 = c[0]; 
return Value((({ double t237753 = ({ double t237751 = ({ double t237748 = ({ Value t237746 = ({ const Value t237742 = e_95647; ({ const Value t237743[] = {TX(205)}; invoke(t237742, NM(53), SITE(152011), t237743, uint32_t(1)); }); }); (num(t237746) * (truthy(({ const Value t237744 = e_95647; ({ const Value t237745[] = {TX(155)}; invoke(t237744, NM(53), SITE(152012), t237745, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t237748 * num(({ const Value t237747[] = {e_95647, Value(10.5), Value(21.8)}; call(G.hours_4392, undefined, t237747, uint32_t(3)); }))); }); (t237751 * num(({ const Value t237749 = e_95647; ({ const Value t237750[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t237749, NM(395), SITE(152013), t237750, uint32_t(3)); }); }))); }); (t237753 * num(({ const Value t237752[] = {get(e_95647, NM(104), SITE(152014)), Value(15.0), Value(20.0)}; call(G.up3_4389, undefined, t237752, uint32_t(3)); }))); }) * 0.6));
}
// function 143941
Value w16624(const Call& c) { Globals& G = *now_; (void)c;     Value e_95709 = c[0]; 
return Value(({ Value t238093 = ({ const Value t238091[] = {e_95709}; call(G.eve5_4407, undefined, t238091, uint32_t(1)); }); (num(t238093) * num(({ const Value t238092[] = {e_95709}; call(G.dry5_4405, undefined, t238092, uint32_t(1)); }))); }));
}
// function 144031
Value w16659(const Call& c) { (void)c;     Value e_95749 = c[0]; 
return Value((({ Value t238244 = ({ Value t238242 = ({ const Value t238238 = e_95749; ({ const Value t238239[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t238238, NM(395), SITE(152242), t238239, uint32_t(3)); }); }); add(t238242, Value((0.8 * num(({ const Value t238240 = e_95749; ({ const Value t238241[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t238240, NM(395), SITE(152243), t238241, uint32_t(3)); }); }))))); }); (num(t238244) * num(({ Value t238243 = get(e_95749, NM(263), SITE(152244)); add(t238243, Value((0.5 * num(get(e_95749, NM(326), SITE(152245)))))); }))); }) * 1.1));
}
// function 144067
Value w16694(const Call& c) { (void)c;     Value e_95784 = c[0]; 
return Value(({ Value t238504 = ({ Value t238501 = ({ Value t238500 = get(e_95784, NM(326), SITE(152385)); add(t238500, Value((0.7 * num(get(e_95784, NM(3665), SITE(152386)))))); }); add(t238501, Value((0.5 * num(get(e_95784, NM(3664), SITE(152387)))))); }); (num(t238504) * (truthy(({ const Value t238502 = e_95784; ({ const Value t238503[] = {TX(52)}; invoke(t238502, NM(53), SITE(152388), t238503, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// takes 144352
Value w16810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95947 = c[0]; 
return ({ const Value t239483 = get(self, NM(112), SITE(153044)); ({ const Value t239484[] = {({ const Value t239485 = get(element(element(G.VOX_4417, v_95947), 7.0), NM(1042), SITE(153045)); truthy(t239485) ? t239485 : v_95947; })}; invoke(t239483, NM(2809), SITE(153046), t239484, uint32_t(1)); }); });
}
// far7 144369
Value w16813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_95964 = c[0]; 
return Value(({ double t239548 = std::fabs(({ Value t239547 = get(r_95964, NM(7), SITE(153106)); (num(t239547) - num(get(self, NM(1755), SITE(153107)))); })); (t239548 > Jmax(420.0, (num(element(element(get(r_95964, NM(2206), SITE(153108)), 2.0), 1.0)) * 2.2))); }));
}
// dogs 144525
Value w16837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_96054 = c[0]; Value chance_96055 = c[1]; Value t239864 = c[2]; if (t239864.undef()) t239864 = Value(1.0); Value most_96056 = t239864; 
if (truthy(({ const Value t239866 = get(get(self, NM(216), SITE(153416)), NM(453), SITE(153417)); truthy(t239866) ? t239866 : Value(less(({ const Value t239865 = self; invoke(t239865, NM(1269), SITE(153418), nullptr, uint32_t(0)); }), chance_96055, 1)); }))) {
return undefined;
}
Value v_96057 = ({ const Value t239867 = listed({TX(513), TX(14066), TX(14067), TX(14068)}); ({ const Value t239868[] = {Value(function(w16838, "", 1, {self}, 2))}; invoke(t239867, NM(355), SITE(153419), t239868, uint32_t(1)); }); });
if (((!truthy(v_96057) || !truthy(lengthOf(({ const Value t239869 = self; ({ const Value t239870[] = {v_96057}; invoke(t239869, NM(2809), SITE(153420), t239870, uint32_t(1)); }); }), SITE(153421)))) || !truthy(({ const Value t239875 = ({ const Value t239871 = self; ({ const Value t239872[] = {Value(1500.0)}; invoke(t239871, NM(447), SITE(153422), t239872, uint32_t(1)); }); }); truthy(t239875) ? t239875 : ({ const Value t239873 = get(self, NM(790), SITE(153423)); ({ const Value t239874[] = {Value(function(w16839, "", 1, {v_96057}, 2))}; invoke(t239873, NM(55), SITE(153424), t239874, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_96058 = ({ const Value t239876 = get(self, NM(790), SITE(153425)); ({ const Value t239877[] = {Value(function(w16840, "", 1, {v_96057}, 2))}; invoke(t239876, NM(52), SITE(153426), t239877, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96058, SITE(153427)))) {
(void)(L3_96058 = listed({({ const Value t239878 = self; ({ const Value t239879[] = {v_96057}; invoke(t239878, NM(17), SITE(153428), t239879, uint32_t(1)); }); })}));
}
for (Walk t239880(({ const Value t239881 = L3_96058; ({ const Value t239882[] = {Value(0.0), most_96056}; invoke(t239881, NM(211), SITE(153429), t239882, uint32_t(2)); }); })); t239880.next();) { Value r_96062 = t239880.now();
{
(void)({ const double t239884 = (2.0 + double(i32((3.0 * num(({ const Value t239883 = self; invoke(t239883, NM(1269), SITE(153430), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_96062, NM(115), Value(t239884), SITE(153431)); t239884; });
(void)({ const Value t239887 = ({ Value t239886 = get(self, NM(122), SITE(153432)); add(t239886, Value((num(wait_96054) * (0.7 + (0.8 * num(({ const Value t239885 = self; invoke(t239885, NM(1269), SITE(153433), nullptr, uint32_t(0)); }))))))); }); set(r_96062, NM(494), t239887, SITE(153434)); t239887; });
}
}
(void)({ const Value t239888 = null; put(get(self, NM(3672), SITE(153435)), v_96057, t239888); t239888; });
return undefined;
}
// constructor 144856
Value w16871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96207 = c[0]; Value t240363 = c[1]; if (t240363.undef()) t240363 = Value(object()); const Value t240364 = t240363; needObject(t240364); Value t240365 = get(t240364, NM(1270), SITE(153905)); if (t240365.undef()) t240365 = get(global(NM(14), SITE(153906)), NM(1270), SITE(153907)); Value random_96208 = t240365; Value t240366 = get(t240364, NM(1913), SITE(153908)); if (t240366.undef()) t240366 = null; Value log_96209 = t240366; 
(void)({ const Value t240367 = host4_96207; set(self, NM(182), t240367, SITE(153909)); t240367; });
(void)({ const Value t240368 = random_96208; set(self, NM(1269), t240368, SITE(153910)); t240368; });
(void)({ const Value t240369 = log_96209; set(self, NM(1913), t240369, SITE(153911)); t240369; });
(void)({ const Value t240370 = Value(object()); set(self, NM(3578), t240370, SITE(153912)); t240370; });
(void)({ const Value t240371 = Value(object()); set(self, NM(3708), t240371, SITE(153913)); t240371; });
(void)({ const Value t240372 = construct(global(NM(396), SITE(153914)), nullptr, uint32_t(0)); set(self, NM(2956), t240372, SITE(153915)); t240372; });
(void)({ const Value t240373 = null; set(self, NM(78), t240373, SITE(153916)); t240373; });
(void)({ const double t240374 = 0.8; set(self, NM(2331), Value(t240374), SITE(153917)); t240374; });
(void)({ const double t240375 = 0.8; set(self, NM(119), Value(t240375), SITE(153918)); t240375; });
(void)({ const double t240376 = 1.0; set(self, NM(2329), Value(t240376), SITE(153919)); t240376; });
(void)({ const double t240377 = 0.0; set(self, NM(726), Value(t240377), SITE(153920)); t240377; });
(void)({ const double t240378 = 0.0; set(self, NM(122), Value(t240378), SITE(153921)); t240378; });
(void)({ const Value t240379 = null; set(self, NM(1271), t240379, SITE(153922)); t240379; });
(void)({ const Value t240380 = Value(array()); set(self, NM(1358), t240380, SITE(153923)); t240380; });
(void)({ const Value t240381 = Value(array()); set(self, NM(445), t240381, SITE(153924)); t240381; });
(void)({ const Value t240382 = Value(object()); set(self, NM(289), t240382, SITE(153925)); t240382; });
(void)({ const Value t240383 = Value(object()); set(self, NM(458), t240383, SITE(153926)); t240383; });
(void)({ const double t240384 = 0.0; set(self, NM(197), Value(t240384), SITE(153927)); t240384; });
(void)({ const double t240385 = 0.0; set(self, NM(1830), Value(t240385), SITE(153928)); t240385; });
(void)({ const double t240386 = 0.0; set(self, NM(103), Value(t240386), SITE(153929)); t240386; });
(void)({ const double t240387 = (-9.0); set(self, NM(2936), Value(t240387), SITE(153930)); t240387; });
(void)({ const Value t240388 = Value(array()); set(self, NM(3709), t240388, SITE(153931)); t240388; });
(void)({ const Value t240389 = construct(global(NM(396), SITE(153932)), nullptr, uint32_t(0)); set(self, NM(1391), t240389, SITE(153933)); t240389; });
(void)({ const Value t240390 = null; set(self, NM(3710), t240390, SITE(153934)); t240390; });
(void)({ const Value t240391 = null; set(self, NM(939), t240391, SITE(153935)); t240391; });
(void)({ const Value t240392 = construct(global(NM(396), SITE(153936)), nullptr, uint32_t(0)); set(self, NM(3711), t240392, SITE(153937)); t240392; });
(void)({ const Value t240395 = ({ const Value t240393[] = {made(SHAPE(2315), {Value(function(w16872, "takes", 1, {self}, 2)), Value(function(w16873, "long", 1, {self}, 2)), Value(function(w16874, "sounding", 0, {self}, 2)), Value(function(w16877, "play", 1, {self}, 2)), Value(function(w16878, "stop", 2, {self}, 2)), Value(function(w16879, "warm", 1, {self}, 2)), Value(function(w16880, "cue", 3, {self}, 2))}), made(SHAPE(2316), {random_96208, ({ const Value t240394 = log_96209; !truthy(t240394) ? t240394 : Value(function(w16881, "", 1, {log_96209}, 2)); })})}; construct(G.Surround_4422, t240393, uint32_t(2)); }); set(self, NM(3712), t240395, SITE(153938)); t240395; });
return self;
}
// add10 145620
Value f16957(Value from3_96519, double len2_96520, Value k2_96521, double tau_96522, double rise_96523, Value R3_96511, double n3_96512, Value G16_96513) { 
double q2_96524 = std::exp(((-1.0) / (num(R3_96511) * tau_96522)));
Value v_96525 = k2_96521;
{ double i_96526 = std::ceil((num(from3_96519) * num(R3_96511))); double j_96527 = 0.0; double m3_96528 = Jmin(n3_96512, (i_96526 + len2_96520));
for (; (i_96526 < m3_96528); (i_96526 = (i_96526 + 1.0)), (j_96527 = (j_96527 + 1.0))) {
{
(void)({ const Value t241648 = G16_96513; const Value t241649 = Value(i_96526); const Value t241650 = element(t241648, t241649); const Value t241651 = add(t241650, ((j_96527 < rise_96523) ? Value((({ Value t241652 = v_96525; (num(t241652) * j_96527); }) / rise_96523)) : v_96525)); put(t241648, t241649, t241651); t241651; });
(void)(v_96525 = Value((num(v_96525) * q2_96524)));
}
} }
return undefined;
}
// constructor 145985
Value w16987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96701 = c[0]; Value t242121 = c[1]; if (t242121.undef()) t242121 = Value(function(w16988, "clock6", 0, {}, 2)); Value clock6_96702 = t242121; 
(void)({ const Value t242122 = host4_96701; set(self, NM(182), t242122, SITE(155581)); t242122; });
(void)({ const Value t242123 = clock6_96702; set(self, NM(1999), t242123, SITE(155582)); t242123; });
(void)({ const double t242124 = 1.0; set(self, NM(422), Value(t242124), SITE(155583)); t242124; });
(void)({ const double t242125 = 1.0; set(self, NM(2329), Value(t242125), SITE(155584)); t242125; });
(void)({ const double t242126 = 0.0; set(self, NM(726), Value(t242126), SITE(155585)); t242126; });
(void)({ const Value t242127 = null; set(self, NM(74), t242127, SITE(155586)); t242127; });
(void)({ const Value t242128 = null; set(self, NM(939), t242128, SITE(155587)); t242128; });
(void)({ const double t242129 = (chance() * 3000.0); set(self, NM(106), Value(t242129), SITE(155588)); t242129; });
(void)({ const double t242130 = 0.0; set(self, NM(1559), Value(t242130), SITE(155589)); t242130; });
return self;
}
// function 146239
Value w17024(const Call& c) { (void)c;     Value r_96804 = c[0]; 
return (truthy(get(r_96804, NM(1215), SITE(155930))) ? ({ const Value t242476 = r_96804; invoke(t242476, NM(1216), SITE(155929), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 146474
Value w17090(const Call& c) { (void)c;     Value c2_96992 = c[0]; 
return get(c2_96992, NM(37), SITE(156304));
}
// act5 146752
Value f17136(Value pose3_97120, double s3_97121, Value has9_97122) { if (missing(has9_97122)) has9_97122 = TX(2); 
return made(SHAPE(2374), {pose3_97120, Value(s3_97121), has9_97122});
}
// tube7 147402
Value f17176(Value way3_97420, double r4_97421, Value x_97404, Value k_97406) { Globals& G = *now_; 
(void)({ const Value t244272 = TX(82); set(x_97404, NM(157), t244272, SITE(157388)); t244272; });
(void)({ const Value t244273 = TX(82); set(x_97404, NM(156), t244273, SITE(157389)); t244273; });
for (Walk t244274(listed({listed({G.INK7_4469, Value(r4_97421)}), listed({TX(14180), Value((r4_97421 - 1.8))}), listed({TX(14181), Value((r4_97421 * 0.3))})})); t244274.next();) { const Value t244275 = listOf(t244274.now()); Value c2_97422 = element(t244275, 0.0); Value l_97423 = element(t244275, 1.0);
{
(void)({ const Value t244276 = c2_97422; set(x_97404, NM(158), t244276, SITE(157390)); t244276; });
(void)({ const Value t244277 = l_97423; set(x_97404, NM(162), t244277, SITE(157391)); t244277; });
(void)call(way3_97420, undefined, nullptr, uint32_t(0));
(void)({ const Value t244278 = x_97404; invoke(t244278, NM(163), SITE(157392), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244279 = TX(666); set(x_97404, NM(157), t244279, SITE(157393)); t244279; });
(void)({ const Value t244280 = TX(14182); set(x_97404, NM(158), t244280, SITE(157394)); t244280; });
(void)({ const double t244281 = (r4_97421 - 2.0); set(x_97404, NM(162), Value(t244281), SITE(157395)); t244281; });
(void)({ const Value t244282 = x_97404; ({ const Value t244283[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_97406))))})}; invoke(t244282, NM(1124), SITE(157396), t244283, uint32_t(1)); }); });
(void)call(way3_97420, undefined, nullptr, uint32_t(0));
(void)({ const Value t244284 = x_97404; invoke(t244284, NM(163), SITE(157397), nullptr, uint32_t(0)); });
(void)({ const Value t244285 = x_97404; ({ const Value t244286[] = {Value(array())}; invoke(t244285, NM(1124), SITE(157398), t244286, uint32_t(1)); }); });
return undefined;
}
// q_ 148158
double f17247(Value v_97803) { 
return (Jround((num(v_97803) / 10.0)) * 10.0);
}
Value w17247(const Call& c) { (void)c;  return Value(f17247(c[0])); }
// function 148509
Value w17297(const Call& c) { (void)c;   const Value n3_98109 = c.fn->held_()[0];  Value q2_98113 = c[0]; 
double X_98114 = num(({ const Value t246058 = global(NM(14), SITE(158894)); ({ Arr* t246059 = array(1); spread(t246059, ({ const Value t246061 = ({ const Value t246060 = get(q2_98113, NM(221), SITE(158895)); truthy(t246060) ? t246060 : get(q2_98113, NM(183), SITE(158896)); }); ({ const Value t246062[] = {Value(function(w17298, "", 1, {}, 2))}; invoke(t246061, NM(16), SITE(158897), t246062, uint32_t(1)); }); })); const Value t246059r = invoke(t246058, NM(287), SITE(158898), t246059->a, uint32_t(t246059->n)); keep(t246059); t246059r; }); }));
return Value(((X_98114 >= (num(n3_98109) * 50.0)) && (X_98114 < ((num(n3_98109) * 50.0) + 50.0))));
}
// log 151834
Value w17645(const Call& c) { (void)c;     Value x_99206 = c[0]; Value k_99207 = c[1]; 
return glue({TX(14723), (equal(k_99207, TX(2957)) ? TX(14724) : (equal(get(get(x_99206, NM(181), SITE(162531)), NM(1982), SITE(162532)), TX(2958)) ? TX(14725) : TX(14726)))});
}
// lines 151914
Value w17670(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14818)}), listed({TX(2451), TX(14819), TX(14820)}), listed({TX(2), TX(14821)}), listed({TX(2451), TX(14822), TX(6407)}), listed({TX(2451), TX(14823), TX(6407)}), listed({TX(2451), TX(14824), TX(14825)})});
}
// ask 151946
Value w17679(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13978), TX(14843), TX(14844)}), listed({TX(60), TX(14845), TX(14846)})})});
}
// log 152035
Value w17713(const Call& c) { (void)c;     Value x_99262 = c[0]; Value k_99263 = c[1]; 
return glue({TX(14956), (equal(k_99263, TX(2957)) ? TX(14957) : TX(14958))});
}
// with 152226
Value w17756(const Call& c) { (void)c;      
return made(SHAPE(2450), {TX(15131)});
}
// function 152398
Value w17807(const Call& c) { (void)c;     Value x_99358 = c[0]; 
return get(get(x_99358, NM(181), SITE(162765)), NM(74), SITE(162766));
}
// coatFor 152982
Value w17902(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_99516 = c[0]; Value i_99517 = c[1]; Value id_99518 = c[2]; 
Value q2_99519 = ({ const Value t249748[] = {seed2_99516, id_99518, Value(1.0)}; call(G.die_4692, undefined, t249748, uint32_t(3)); }); Value r_99520 = ({ const Value t249749[] = {seed2_99516, id_99518, Value(2.0)}; call(G.die_4692, undefined, t249749, uint32_t(3)); }); Value l_99521 = ({ const Value t249753 = ({ Value t249751; t249751 = ({ const Value t249752 = element(G.PAINTS_1257, i_99517); if (t249752.none()) goto L249750; lengthOf(t249752, SITE(162923)); }); L249750: t249751; }); truthy(t249753) ? t249753 : Value(1.0); });
return (less(q2_99519, Value(0.86), 0) ? Value(std::floor(({ double t249754 = (((num(r_99520) * num(r_99520)) * 0.55) * num(l_99521)); (t249754 + ((num(r_99520) * 0.45) * num(l_99521))); }))) : (less(q2_99519, Value(0.97), 0) ? get(({ Value t249755 = G.PLAIN3_1262; element(t249755, std::floor((num(r_99520) * num(lengthOf(G.PLAIN3_1262, SITE(162924)))))); }), NM(128), SITE(162925)) : (less(r_99520, Value(0.7), 0) ? TX(2758) : TX(15347))));
}
// fuelPrice 153209
Value w17974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99656 = c[0]; Value land_99657 = c[1]; 
Value d_99658 = ({ Value t250031 = ({ const Value t250025[] = {s2_99656}; call(G.stamp2_4718, undefined, t250025, uint32_t(1)); }); add(t250031, Value((num(({ const Value t250028 = ({ const Value t250026 = global(NM(50), SITE(163117)); ({ const Value t250027[] = {G.LAND_4749}; invoke(t250026, NM(442), SITE(163118), t250027, uint32_t(1)); }); }); ({ const Value t250029[] = {({ const Value t250030[] = {land_99657}; call(G.landOf3_4751, undefined, t250030, uint32_t(1)); })}; invoke(t250028, NM(357), SITE(163119), t250029, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t250032[] = {Value(({ Value t250036 = get(({ Value t250034 = G.LAND_4749; element(t250034, ({ const Value t250033[] = {land_99657}; call(G.landOf3_4751, undefined, t250033, uint32_t(1)); })); }), NM(441), SITE(163120)); (num(t250036) * ({ double t250035 = (1.0 + (0.05 * std::sin((num(d_99658) * 0.9)))); (t250035 + (0.03 * std::sin((num(d_99658) * 2.7)))); })); }))}; call(G.r2_4601, undefined, t250032, uint32_t(1)); });
}
// ok 153600
Value w18027(const Call& c) { (void)c;     Value s2_99732 = c[0]; 
return Value((Jmod(num(get(s2_99732, NM(1901), SITE(163228))), 2.0) == 0.0));
}
// text 153614
Value w18069(const Call& c) { (void)c;      
return TX(15416);
}
// tripFuel 154696
Value w18232(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100128 = c[0]; Value car3_100129 = c[1]; 
return (!equal(get(q2_100128, NM(263), SITE(164310)), TX(2961)) ? Value(0.0) : ({ const Value t251568 = ({ Value t251567 = made(SHAPE(2483), {Value(40.0), Value(35.0), Value(5.0)}); element(t251567, get(({ Value t251566 = G.CARS4_4615; element(t251566, get(car3_100129, NM(110), SITE(164308))); }), NM(56), SITE(164309))); }); truthy(t251568) ? t251568 : Value(10.0); }));
}
// one8 155845
Value f18383(Value v_100439, Value n3_100440, Value c2_100436, Value now4_100437, Value s2_100434) { Globals& G = *now_; 
return ({ const Value t252864[] = {n3_100440, listed({TX(766), get(c2_100436, NM(49), SITE(165630)), v_100439}), made(SHAPE(2541), {({ const Value t252865[] = {get(c2_100436, NM(110), SITE(165631)), v_100439}; call(G.sprayPrice_4695, undefined, t252865, uint32_t(2)); }), v_100439, (equal(v_100439, now4_100437) ? TX(15450) : (truthy(({ const Value t252868 = get(c2_100436, NM(1915), SITE(165632)); truthy(t252868) ? t252868 : Value(({ Value t252867 = get(c2_100436, NM(924), SITE(165633)); less(t252867, ({ const Value t252866[] = {s2_100434}; call(G.stamp2_4718, undefined, t252866, uint32_t(1)); }), 1); })); })) ? TX(2811) : TX(2)))})}; call(G.ch_4861, undefined, t252864, uint32_t(3)); });
}
// diary 155876
Value w18416(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100495 = c[0]; 
Value k_100496 = ({ const Value t253098 = G.TALE_4871; ({ const Value t253099[] = {s2_100495}; invoke(t253098, NM(1877), SITE(165885), t253099, uint32_t(1)); }); }); Value t_100497 = ({ const Value t253103 = ({ Value t253101; t253101 = ({ const Value t253102 = get(s2_100495, NM(1984), SITE(165886)); if (t253102.none()) goto L253100; get(t253102, NM(1361), SITE(165887)); }); L253100: t253101; }); truthy(t253103) ? t253103 : Value(array()); });
return made(SHAPE(2552), {TX(3620), TX(3655), TX(2), G.SCREENS_4864, get(s2_100495, NM(2036), SITE(165888)), ({ Arr* t253104 = array(2); spread(t253104, (truthy(lengthOf(k_100496, SITE(165890))) ? listed({made(SHAPE(2553), {Value(1.0), TX(16144), Value(toStr(lengthOf(k_100496, SITE(165889)))), k_100496, Value(array())})}) : Value(array()))); spread(t253104, (truthy(lengthOf(t_100497, SITE(165893))) ? listed({made(SHAPE(2553), {Value(1.0), TX(16145), Value(toStr(lengthOf(t_100497, SITE(165891)))), ({ const Value t253105 = t_100497; ({ const Value t253106[] = {Value(function(w18417, "", 1, {}, 2))}; invoke(t253105, NM(16), SITE(165892), t253106, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t253104}; })});
}
// function 156847
Value w18527(const Call& c) { (void)c;     Value c2_100746 = c[0]; 
if (equal(get(get(c2_100746, NM(77), SITE(166759)), NM(2170), SITE(166760)), TX(3817))) {
return undefined;
}
(void)({ const Value t253797 = c2_100746; ({ const Value t253798[] = {TX(3796), Value(function(w18528, "", 1, {c2_100746}, 2))}; invoke(t253797, NM(2212), SITE(166761), t253798, uint32_t(2)); }); });
return undefined;
}
// function 156885
Value w18540(const Call& c) { (void)c;   const double L3_100769 = num(c.fn->held_()[0]); const Value c2_100767 = c.fn->held_()[1]; const double a2_100768 = num(c.fn->held_()[2]);  Value p_100772 = c[0]; 
return ({ const Value t253852 = p_100772; ({ const Value t253853[] = {Value(0.0), Value(0.0), Value(function(w18541, "", 1, {Value(L3_100769), c2_100767}, 2)), Value(a2_100768)}; invoke(t253852, NM(431), SITE(166837), t253853, uint32_t(4)); }); });
}
// coated 156986
Value w18559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100808 = c[0]; Value V3_100809 = c[1]; Value s2_100810 = c[2]; 
Value q2_100811 = get(s2_100810, NM(2241), SITE(166985)); Value to_100812 = get(self, NM(1021), SITE(166986)); Value rest5_100813 = ({ Obj* t253983 = object(2); copyInto(t253983, s2_100810); t253983->put(NM(2241), null); Value{t253983}; }); Value M7_100814 = ({ const Value t253988 = get(q2_100811, NM(838), SITE(166987)); !truthy(t253988) ? t253988 : ({ Value t253985; t253985 = ({ const Value t253986 = x_100808; const Value t253987 = get(t253986, NM(215), SITE(166988)); if (t253987.none()) goto L253984; call(t253987, t253986, nullptr, uint32_t(0)); }); L253984: t253985; }); }); Value k_100815 = get(V3_100809, NM(135), SITE(166989)); Value X_100816 = ({ const Value t253989 = V3_100809; ({ const Value t253990[] = {get(get(self, NM(1146), SITE(166990)), NM(222), SITE(166991))}; invoke(t253989, NM(83), SITE(166992), t253990, uint32_t(1)); }); });
if (truthy(get(q2_100811, NM(838), SITE(166993)))) {
{
(void)({ const Value t253991 = get(q2_100811, NM(100), SITE(166994)); set(self, NM(1021), t253991, SITE(166995)); t253991; });
(void)({ const Value t253992 = self; ({ const Value t253993[] = {x_100808, V3_100809, rest5_100813}; invoke(t253992, NM(307), SITE(166996), t253993, uint32_t(3)); }); });
(void)({ const Value t253994 = to_100812; set(self, NM(1021), t253994, SITE(166997)); t253994; });
}
} else {
(void)({ const Value t253995 = self; ({ const Value t253996[] = {x_100808, V3_100809, rest5_100813}; invoke(t253995, NM(307), SITE(166998), t253996, uint32_t(3)); }); });
}
if (truthy(({ const Value t253997 = M7_100814; !truthy(t253997) ? t253997 : lengthOf(get(q2_100811, NM(838), SITE(166999)), SITE(167000)); }))) {
{
Value W8_100817 = get(get(x_100808, NM(1498), SITE(167001)), NM(27), SITE(167002)); Value H6_100818 = get(get(x_100808, NM(1498), SITE(167003)), NM(40), SITE(167004)); Value page4_100819 = Value(function(w18560, "page4", 1, {W8_100817, H6_100818, M7_100814, self}, 2)); Value a2_100820 = ({ const Value t253998[] = {Value(0.0)}; call(page4_100819, undefined, t253998, uint32_t(1)); }); Value b_100821 = ({ const Value t253999[] = {Value(1.0)}; call(page4_100819, undefined, t253999, uint32_t(1)); });
(void)({ const Value t254000 = self; ({ const Value t254001[] = {a2_100820, V3_100809, rest5_100813}; invoke(t254000, NM(307), SITE(167005), t254001, uint32_t(3)); }); });
(void)({ const Value t254002 = TX(14); set(b_100821, NM(25), t254002, SITE(167006)); t254002; });
(void)({ const double t254003 = 0.34; set(b_100821, NM(45), Value(t254003), SITE(167007)); t254003; });
for (Walk t254004(get(q2_100811, NM(838), SITE(167008))); t254004.next();) { const Value t254005 = listOf(t254004.now()); Value x02_100824 = element(t254005, 0.0); Value x12_100825 = element(t254005, 1.0); Value y02_100826 = element(t254005, 2.0); Value y12_100827 = element(t254005, 3.0);
{ double n3_100828 = 0.0;
for (; (n3_100828 < 8.0); (n3_100828 = (n3_100828 + 1.0))) {
{
double e_100829 = (((n3_100828 - 5.0) * 0.022) * num(k_100815));
(void)({ const Value t254007 = b_100821; ({ const Value t254008[] = {Value((num(add(X_100816, Value((num(x02_100824) * num(k_100815))))) - e_100829)), Value((({ Value t254009 = get(V3_100809, NM(8), SITE(167009)); (num(t254009) - (num(y12_100827) * num(k_100815))); }) - e_100829)), Value((((num(x12_100825) - num(x02_100824)) * num(k_100815)) + (2.0 * e_100829))), Value((((num(y12_100827) - num(y02_100826)) * num(k_100815)) + (2.0 * e_100829)))}; invoke(t254007, NM(44), SITE(167010), t254008, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t254010 = a2_100820; ({ const Value t254011[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254010, NM(1039), SITE(167011), t254011, uint32_t(6)); }); });
(void)({ const Value t254012 = TX(1869); set(a2_100820, NM(220), t254012, SITE(167012)); t254012; });
(void)({ const Value t254013 = a2_100820; ({ const Value t254014[] = {get(b_100821, NM(1498), SITE(167013)), Value(0.0), Value(0.0)}; invoke(t254013, NM(46), SITE(167014), t254014, uint32_t(3)); }); });
(void)({ const Value t254015 = x_100808; invoke(t254015, NM(31), SITE(167015), nullptr, uint32_t(0)); });
(void)({ const Value t254016 = x_100808; ({ const Value t254017[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254016, NM(1039), SITE(167016), t254017, uint32_t(6)); }); });
(void)({ const Value t254018 = x_100808; ({ const Value t254019[] = {get(a2_100820, NM(1498), SITE(167017)), Value(0.0), Value(0.0)}; invoke(t254018, NM(46), SITE(167018), t254019, uint32_t(3)); }); });
(void)({ const Value t254020 = x_100808; invoke(t254020, NM(38), SITE(167019), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_100811, NM(847), SITE(167020)))) {
(void)({ const Value t254021 = self; ({ const Value t254022[] = {x_100808, V3_100809, get(q2_100811, NM(847), SITE(167021))}; invoke(t254021, NM(847), SITE(167022), t254022, uint32_t(3)); }); });
}
return undefined;
}
// function 157115
Value w18571(const Call& c) { (void)c;     Value n3_100891 = c[0]; 
return Value((num(n3_100891) * 100.0));
}
// sparks2 157183
Value w18574(const Call& c) { (void)c;     Value x_100900 = c[0]; Value X_100901 = c[1]; Value Y_100902 = c[2]; Value k_100903 = c[3]; Value t_100904 = c[4]; Value n3_100905 = c[5]; Value t254241 = c[6]; if (t254241.undef()) t254241 = Value(0.9); Value reach7_100906 = t254241; 
(void)({ const Value t254242 = TX(82); set(x_100900, NM(157), t254242, SITE(167179)); t254242; });
{ double i_100907 = 0.0;
for (; less(Value(i_100907), n3_100905, 0); (i_100907 = (i_100907 + 1.0))) {
{
const Value t254244 = listOf(f59(t_100904, Value(2.3), Value(i_100907), Value(5.0))); Value u_100908 = element(t254244, 0.0); Value r_100909 = element(t254244, 1.0); double vx_100910 = (((num(({ const Value t254245[] = {Value(1.0)}; call(r_100909, undefined, t254245, uint32_t(1)); })) - 0.5) * 2.4) * num(reach7_100906)); double vy_100911 = (num(({ const Value t254246[] = {Value(2.0)}; call(r_100909, undefined, t254246, uint32_t(1)); })) * 1.6); double a2_100912 = (vx_100910 * num(u_100908)); double b_100913 = ({ double t254247 = (vy_100911 * num(u_100908)); (t254247 - ((2.6 * num(u_100908)) * num(u_100908))); }); double d_100914 = 0.03;
(void)({ const Value t254248 = glue({TX(1480), Value(double(i32((200.0 - (90.0 * num(u_100908)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_100908)))) | i32(0.0))), TX(1), Value((1.0 - num(u_100908))), TX(21)}); set(x_100900, NM(158), t254248, SITE(167180)); t254248; });
(void)({ const double t254249 = Jmax(1.0, (0.014 * num(k_100903))); set(x_100900, NM(162), Value(t254249), SITE(167181)); t254249; });
(void)({ const Value t254250 = x_100900; invoke(t254250, NM(159), SITE(167182), nullptr, uint32_t(0)); });
(void)({ const Value t254251 = x_100900; ({ const Value t254252[] = {add(X_100901, Value((a2_100912 * num(k_100903)))), Value((num(Y_100902) - (b_100913 * num(k_100903))))}; invoke(t254251, NM(166), SITE(167183), t254252, uint32_t(2)); }); });
(void)({ const Value t254253 = x_100900; ({ const Value t254254[] = {add(X_100901, Value(((a2_100912 + (vx_100910 * d_100914)) * num(k_100903)))), Value((num(Y_100902) - ((b_100913 + ((vy_100911 - (5.2 * num(u_100908))) * d_100914)) * num(k_100903))))}; invoke(t254253, NM(165), SITE(167184), t254254, uint32_t(2)); }); });
(void)({ const Value t254255 = x_100900; invoke(t254255, NM(163), SITE(167185), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// strokes2 157435
Value w18609(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100985 = c[0]; Value b_100986 = c[1]; 
Value l_100987 = Value(array());
{ double q2_100988 = (M_PI / 18.0);
for (; ({ double t254411 = q2_100988; (t254411 < (num(b_100986) - 0.25)); }); (void)(q2_100988 = ({ double t254409 = q2_100988; (t254409 + G.TICK2_4922); }))) {
if (less(Value(q2_100988), a2_100985, 3)) {
(void)({ const Value t254412 = l_100987; ({ const Value t254413[] = {Value(q2_100988)}; invoke(t254412, NM(2), SITE(167377), t254413, uint32_t(1)); }); });
}
} }
return l_100987;
}
// rest 157518
Value w18648(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4968;
}
// soles 157575
Value w18666(const Call& c) { (void)c;     Value x_101044 = c[0]; Value t_101045 = c[1]; Value t254487 = c[2]; if (t254487.undef()) t254487 = Value(0.0); Value pull2_101046 = t254487; 
return Value(function(w18667, "", 1, {x_101044, pull2_101046}, 2));
}
// cups 158102
Value w18693(const Call& c) { (void)c;     Value p_101129 = c[0]; Value V3_101130 = c[1]; Value P14_101131 = c[2]; Value s2_101132 = c[3]; 
Value n3_101133 = ({ const Value t254773 = get(s2_101132, NM(3158), SITE(167589)); !t254773.none() ? t254773 : Value(2.0); }); Value q2_101134 = ({ const Value t254774 = listed({listed({TX(3945), Value(0.68), Value(0.205)}), listed({TX(3942), Value(0.16), Value((-0.01))}), listed({TX(3940), Value(1.04), Value(0.735)}), listed({TX(3946), Value(0.76), Value(0.65)}), listed({TX(3941), Value(0.3), Value(0.5)})}); ({ const Value t254775[] = {Value(0.0), n3_101133}; invoke(t254774, NM(211), SITE(167590), t254775, uint32_t(2)); }); });
for (Walk t254776(q2_101134); t254776.next();) { const Value t254777 = listOf(t254776.now()); Value id_101135 = element(t254777, 0.0); Value a2_101136 = element(t254777, 1.0); Value b_101137 = element(t254777, 2.0);
{
Value t_101138 = element(get(P14_101131, NM(53), SITE(167591)), id_101135);
if (truthy(t_101138)) {
(void)({ const Value t254778 = p_101129; ({ const Value t254779[] = {({ const Value t254780 = V3_101130; ({ const Value t254781[] = {add(get(t_101138, NM(7), SITE(167592)), a2_101136)}; invoke(t254780, NM(83), SITE(167593), t254781, uint32_t(1)); }); }), Value(({ Value t254783 = get(V3_101130, NM(88), SITE(167594)); (num(t254783) - ({ Value t254782 = add(get(t_101138, NM(8), SITE(167595)), b_101137); (num(t254782) * num(get(V3_101130, NM(135), SITE(167596)))); })); })), Value(function(w18694, "", 1, {q2_101134, id_101135}, 2))}; invoke(t254778, NM(53), SITE(167597), t254779, uint32_t(3)); }); });
}
}
}
return undefined;
}
// mixc14 158197
Value w18710(const Call& c) { (void)c;     Value a2_101186 = c[0]; Value b_101187 = c[1]; Value u_101188 = c[2]; 
return ({ const Value t254934 = a2_101186; ({ const Value t254935[] = {Value(function(w18711, "", 2, {b_101187, u_101188}, 2))}; invoke(t254934, NM(16), SITE(167677), t254935, uint32_t(1)); }); });
}
// function 158649
Value w18799(const Call& c) { (void)c;   const Value m3_101425 = c.fn->held_()[0]; const Value t_101424 = c.fn->held_()[1]; const Value t0_101418 = c.fn->held_()[2]; const Value t1_101421 = c.fn->held_()[3];  Value p_101426 = c[0]; 
return ({ const Value t255482 = p_101426; ({ const Value t255483[] = {add(get(m3_101425, NM(7), SITE(168133)), Value(0.14)), add(({ Value t255484 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t255484, (less(t_101424, add(t0_101418, Value(1.6)), 0) ? 0.0 : (less(t_101424, Value((num(t1_101421) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w18800, "", 1, {}, 2))}; invoke(t255482, NM(431), SITE(168134), t255483, uint32_t(3)); }); });
}
// function 158703
Value w18818(const Call& c) { (void)c;     Value c2_101463 = c[0]; 
return Value((less(get(c2_101463, NM(102), SITE(168229)), Value(1.0), 3) && less(get(c2_101463, NM(102), SITE(168230)), Value(4.0), 0)));
}
// function 159917
Value w18961(const Call& c) { (void)c;     Value c2_101731 = c[0]; 
return ({ const Value t256395 = c2_101731; ({ const Value t256396[] = {TX(4185), Value(function(w18962, "", 1, {c2_101731}, 2))}; invoke(t256395, NM(2212), SITE(168787), t256396, uint32_t(2)); }); });
}
// function 160213
Value w19028(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101889 = c[0]; 
const Value t256870 = c2_101889; needObject(t256870); Value P14_101890 = get(t256870, NM(633), SITE(169164)); double x_101891 = (num(get(P14_101890, NM(447), SITE(169165))) - 0.82); Value g_101892 = ({ const Value t256871[] = {TX(4339), ({ const Value t256872[] = {P14_101890}; call(G.door3_5079, undefined, t256872, uint32_t(1)); })}; construct(G.Way2_4929, t256871, uint32_t(2)); }); Value h4_101893 = ({ const Value t256873[] = {TX(2880), get(P14_101890, NM(447), SITE(169166))}; construct(G.Way2_4929, t256873, uint32_t(2)); });
(void)({ const Value t256876 = ({ const Value t256874 = g_101892; ({ const Value t256875[] = {Value(x_101891), Value(0.8)}; invoke(t256874, NM(918), SITE(169167), t256875, uint32_t(2)); }); }); ({ const Value t256877[] = {Value(1.0)}; invoke(t256876, NM(644), SITE(169168), t256877, uint32_t(1)); }); });
Value t0_101894 = get(g_101892, NM(122), SITE(169169));
(void)({ const Value t256885 = ({ const Value t256882 = ({ const Value t256880 = ({ const Value t256878 = g_101892; ({ const Value t256879[] = {TX(941), Value(3.2)}; invoke(t256878, NM(922), SITE(169170), t256879, uint32_t(2)); }); }); ({ const Value t256881[] = {TX(58), Value(2.6)}; invoke(t256880, NM(922), SITE(169171), t256881, uint32_t(2)); }); }); ({ const Value t256883[] = {({ const Value t256884[] = {P14_101890}; call(G.door3_5079, undefined, t256884, uint32_t(1)); }), Value(0.9)}; invoke(t256882, NM(918), SITE(169172), t256883, uint32_t(2)); }); }); ({ const Value t256886[] = {Value(1.0)}; invoke(t256885, NM(75), SITE(169173), t256886, uint32_t(1)); }); });
(void)({ const Value t256897 = ({ const Value t256895 = ({ const Value t256893 = ({ const Value t256891 = ({ const Value t256889 = ({ const Value t256887 = h4_101893; ({ const Value t256888[] = {Value(1.0)}; invoke(t256887, NM(644), SITE(169174), t256888, uint32_t(1)); }); }); ({ const Value t256890[] = {TX(4364), add(t0_101894, Value(0.4))}; invoke(t256889, NM(922), SITE(169175), t256890, uint32_t(2)); }); }); ({ const Value t256892[] = {Value((-1.0))}; invoke(t256891, NM(644), SITE(169176), t256892, uint32_t(1)); }); }); ({ const Value t256894[] = {TX(926), Value(1.2)}; invoke(t256893, NM(922), SITE(169177), t256894, uint32_t(2)); }); }); ({ const Value t256896[] = {TX(61), Value(3.0)}; invoke(t256895, NM(922), SITE(169178), t256896, uint32_t(2)); }); }); invoke(t256897, NM(75), SITE(169179), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256898[] = {g_101892, h4_101893}; call(G.longest_4930, undefined, t256898, uint32_t(2)); }), listed({listed({add(t0_101894, Value(1.0)), TX(4339), (truthy(Jmod(num(get(c2_101889, NM(115), SITE(169180))), 2.0)) ? TX(16542) : TX(16543))})}), Value(array()), Value(function(w19029, "at", 1, {h4_101893, g_101892}, 2))});
}
// function 160236
Value w19037(const Call& c) { (void)c;      
return Value(1.0);
}
// tyre2 160699
Value f19104(double x_102091, Value y_102092, double l_102093, Value p_102087) { Globals& G = *now_; if (missing(l_102093)) l_102093 = 1.0; 
(void)({ const Value t257507 = p_102087; ({ const Value t257508[] = {Value((x_102091 - (l_102093 / 2.0))), y_102092, Value(l_102093), Value(0.3), TX(1710), G.INK13_5087, Value(0.05)}; invoke(t257507, NM(126), SITE(169542), t257508, uint32_t(7)); }); });
{ double a2_102094 = (((-l_102093) / 2.0) + 0.06);
for (; (a2_102094 < ((l_102093 / 2.0) - 0.04)); (void)(a2_102094 = (a2_102094 + 0.09))) {
(void)({ const Value t257510 = p_102087; ({ const Value t257511[] = {listed({listed({Value((x_102091 + a2_102094)), add(y_102092, Value(0.03))}), listed({Value((x_102091 + a2_102094)), add(y_102092, Value(0.27))})}), TX(16639), Value(0.02)}; invoke(t257510, NM(183), SITE(169543), t257511, uint32_t(3)); }); });
} }
return undefined;
}
// function 160765
Value w19116(const Call& c) { (void)c;   const Value G16_102133 = c.fn->held_()[0];  Value q2_102143 = c[0]; 
return Value((({ Value t257613 = element(q2_102143, 0.0); less(t257613, get(G16_102133, NM(532), SITE(169591)), 0); }) && less(element(q2_102143, 1.0), Value(0.6), 1)));
}
// function 160886
Value w19150(const Call& c) { (void)c;     Value p3_102200 = c[0]; 
return f5560(p3_102200, made(SHAPE(2614), {Value(0.0)}));
}
// function 162433
Value w19264(const Call& c) { (void)c;   const Value t0_102515 = c.fn->held_()[0];  Value q2_102516 = c[0]; 
return listed({add(t0_102515, q2_102516), TX(3937), Value((-9.0)), Value(0.3)});
}
// lim7 162698
Value w19346(const Call& c) { (void)c;     Value v_102711 = c[0]; Value a2_102712 = c[1]; Value b_102713 = c[2]; 
return Value(Jmax(num(a2_102712), Jmin(num(b_102713), num(v_102711))));
}
// save 163449
Value w19424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t259611; t259611 = ({ const Value t259612 = get(self, NM(2192), SITE(171256)); const Value t259613 = get(t259612, NM(31), SITE(171257)); if (t259613.none()) goto L259610; ({ const Value t259614[] = {get(self, NM(2626), SITE(171258))}; call(t259613, t259612, t259614, uint32_t(1)); }); }); L259610: t259611; });
return undefined;
}
// function 163665
Value w19465(const Call& c) { (void)c;     Value a2_103036 = c[0]; Value b_103037 = c[1]; 
return Value(({ double t260059 = ({ Value t260058 = ({ Value t260057 = get(a2_103036, NM(7), SITE(171710)); add(t260057, Value((num(get(a2_103036, NM(4), SITE(171711))) / 2.0))); }); (num(t260058) - num(get(b_103037, NM(7), SITE(171712)))); }); (t260059 - (num(get(b_103037, NM(4), SITE(171713))) / 2.0)); }));
}
// function 163831
Value w19495(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103101 = num(c.fn->held_()[0]); const Value G16_103093 = c.fn->held_()[1];  Value p3_103152 = c[0]; 
return ({ const Value t260538[] = {p3_103152, add(Value(up6_103101), get(G16_103093, NM(528), SITE(172164)))}; call(G.stand2_1509, undefined, t260538, uint32_t(2)); });
}
// function 163939
Value w19506(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_103207 = c[0]; 
return ({ const Value t260643 = p_103207; ({ const Value t260644[] = {get(get(self, NM(2112), SITE(172299)), NM(1954), SITE(172300)), Value(0.0), Value(0.0), Value(0.085), TX(16752)}; invoke(t260643, NM(122), SITE(172301), t260644, uint32_t(5)); }); });
}
// into 164087
Value w19545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_103294 = c[0]; 
(void)({ const Value t260903 = room8_103294; set(get(get(self, NM(360), SITE(172549)), NM(2626), SITE(172550)), NM(419), t260903, SITE(172551)); t260903; });
(void)({ const Value t260904 = get(self, NM(360), SITE(172552)); invoke(t260904, NM(31), SITE(172553), nullptr, uint32_t(0)); });
(void)({ Value t260906; t260906 = ({ const Value t260910 = ({ const Value t260907 = get(get(self, NM(82), SITE(172554)), NM(3997), SITE(172555)); if (t260907.none()) goto L260905; const Value t260908 = get(t260907, NM(2372), SITE(172556)); if (t260908.none()) goto L260905; ({ const Value t260909[] = {TX(16768)}; call(t260908, t260907, t260909, uint32_t(1)); }); }); ({ const Value t260911[] = {Value(function(w19546, "", 1, {room8_103294}, 2))}; invoke(t260910, NM(21), SITE(172557), t260911, uint32_t(1)); }); }); L260905: t260906; });
return undefined;
}
// function 164685
Value w19640(const Call& c) { Globals& G = *now_; (void)c;   const double w_103541 = num(c.fn->held_()[0]); const double l_103540 = num(c.fn->held_()[1]);  Value p3_103542 = c[0]; 
return ({ const Value t261432 = p3_103542; ({ const Value t261433[] = {Value(0.0), Value(((-w_103541) / 2.0)), Value(l_103540), Value(w_103541), TX(4142), G.INK15_5257, Value((w_103541 / 2.0))}; invoke(t261432, NM(126), SITE(172990), t261433, uint32_t(7)); }); });
}
// start 164716
Value w19649(const Call& c) { Globals& G = *now_; (void)c;     Value d_103568 = c[0]; 
return made(SHAPE(2611), {TX(16836), listed({({ const Value t261453[] = {d_103568, made(SHAPE(2690), {get(d_103568, NM(419), SITE(173020)), get(d_103568, NM(447), SITE(173021)), Value(17.0), Value(function(w19650, "play", 1, {d_103568}, 2))})}; call(G.at13_5272, undefined, t261453, uint32_t(2)); }), ({ const Value t261454[] = {d_103568, made(SHAPE(2691), {TX(3335), Value(17.4), Value(0.0), Value(function(w19651, "play", 1, {d_103568}, 2))})}; call(G.at13_5272, undefined, t261454, uint32_t(2)); })})});
}
// line7 164932
Value w19684(const Call& c) { (void)c;     Value s2_103628 = c[0]; Value l_103629 = c[1]; 
return ({ const Value t261759 = listed({get(s2_103628, NM(106), SITE(173280)), get(l_103629, NM(8), SITE(173281)), get(l_103629, NM(4), SITE(173282)), ({ const Value t261757 = get(l_103629, NM(122), SITE(173283)); ({ const Value t261758[] = {Value(0.0), Value(24.0)}; invoke(t261757, NM(211), SITE(173284), t261758, uint32_t(2)); }); })}); ({ const Value t261760[] = {TX(488)}; invoke(t261759, NM(17), SITE(173285), t261760, uint32_t(1)); }); });
}
// who3 164962
Value w19692(const Call& c) { Globals& G = *now_; (void)c;     Value p_103648 = c[0]; Value m3_103649 = c[1]; Value look7_103650 = c[2]; Value T4_103651 = c[3]; 
return ({ const Value t261777[] = {p_103648, get(m3_103649, NM(7), SITE(173295)), ({ const Value t261778 = get(m3_103649, NM(8), SITE(173296)); truthy(t261778) ? t261778 : Value(0.0); }), Value(function(w19693, "", 2, {look7_103650, m3_103649, T4_103651}, 2))}; call(G.px2_5295, undefined, t261777, uint32_t(4)); });
}
// function 165214
Value w19721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103821 = c[0]; 
(void)({ const Value t262160 = p2_103821; ({ const Value t262161[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU81_5283), TX(1697), Value(0.035)}; invoke(t262160, NM(175), SITE(173448), t262161, uint32_t(7)); }); });
return undefined;
}
// function 166357
Value w19852(const Call& c) { (void)c;     Value p2_104427 = c[0]; 
return ({ const Value t263845 = p2_104427; ({ const Value t263846[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17091), Value(0.0)}; invoke(t263845, NM(126), SITE(174862), t263846, uint32_t(6)); }); });
}
// function 166358
Value w19853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_104426 = num(c.fn->held_()[0]); const Value on13_104425 = c.fn->held_()[1]; const Value T4_104421 = c.fn->held_()[2];  Value p2_104428 = c[0]; 
(void)({ const Value t263847 = p2_104428; ({ const Value t263848[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17095), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263847, NM(126), SITE(174863), t263848, uint32_t(8)); }); });
(void)({ const Value t263849 = p2_104428; ({ const Value t263850[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t263851 = p2_104428; ({ const Value t263852[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17096)}), listed({Value(1.0), TX(17097)})}; invoke(t263851, NM(236), SITE(174864), t263852, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263849, NM(126), SITE(174865), t263850, uint32_t(8)); }); });
(void)({ const Value t263853 = p2_104428; ({ const Value t263854[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17098), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263853, NM(126), SITE(174866), t263854, uint32_t(8)); }); });
(void)({ const Value t263855 = p2_104428; ({ const Value t263856[] = {TX(17099), Value(0.5), Value((-0.19)), Value(0.15), TX(17100)}; invoke(t263855, NM(122), SITE(174867), t263856, uint32_t(5)); }); });
(void)({ const Value t263857 = p2_104428; ({ const Value t263858[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16688), Value(0.0)}; invoke(t263857, NM(126), SITE(174868), t263858, uint32_t(6)); }); });
(void)({ const Value t263859 = p2_104428; ({ const Value t263860[] = {Value(0.5), Value(0.012), Value(0.016), TX(7000), G.INK17_5340, Value(0.006)}; invoke(t263859, NM(112), SITE(174869), t263860, uint32_t(6)); }); });
double W8_104429 = (0.92 / 4.0); double H6_104430 = (1.06 / 5.0);
{ double i_104438 = 0.0;
for (; ({ double t263862 = i_104438; (t263862 < G.weeksOf_5362); }); (i_104438 = (i_104438 + 1.0))) {
{
double a2_104439 = (0.04 + (Jmod(i_104438, 4.0) * W8_104429)); double b_104440 = ((-0.32) - (double(i32((i_104438 / 4.0)) | i32(0.0)) * H6_104430));
(void)({ const Value t263863 = p2_104428; ({ const Value t263864[] = {Value(a2_104439), Value((b_104440 - H6_104430)), Value(W8_104429), Value(H6_104430), Value(0.0), TX(17101), Value(0.0), Value(0.007)}; invoke(t263863, NM(126), SITE(174870), t263864, uint32_t(8)); }); });
if ((z_104426 > 70.0)) {
(void)({ const Value t263865 = p2_104428; ({ const Value t263866[] = {Value(toStr(Value((i_104438 + 1.0)))), Value((a2_104439 + (W8_104429 / 2.0))), Value(((b_104440 - (H6_104430 * 0.5)) - 0.036)), Value(0.1), TX(17102)}; invoke(t263865, NM(122), SITE(174871), t263866, uint32_t(5)); }); });
}
}
} }
{ Box* i_104441 = box(Value(0.0));
for (bool t263867 = false;; t263867 = true) { if (t263867) { i_104441 = box(i_104441->v); (i_104441->v = Value((num(i_104441->v) + 1.0)));
 } if (!({ Value t263868 = i_104441->v; less(t263868, Value(G.weeksOf_5362), 0); })) break;
{
Value u_104442 = ({ const Value t263869[] = {on13_104425, Value(({ double t263871 = G.RING2_5353; (t263871 + ({ Value t263870 = i_104441->v; (num(t263870) * G.STEP11_5354); })); })), Value(({ double t263874 = ({ double t263873 = G.RING2_5353; (t263873 + ({ Value t263872 = i_104441->v; (num(t263872) * G.STEP11_5354); })); }); (t263874 + (G.STEP11_5354 * 0.92)); }))}; call(G.st2_5344, undefined, t263869, uint32_t(3)); });
if (less(u_104442, Value(0.0), 2)) {
break;
}
double a2_104443 = (0.04 + ((Jmod(num(i_104441->v), 4.0) + 0.5) * W8_104429)); double b_104444 = ((-0.32) - ((double(i32((num(i_104441->v) / 4.0)) | i32(0.0)) + 0.5) * H6_104430)); Value q2_104445 = ({ const Value t263875[] = {Value(function(w19854, "", 1, {Value(reinterpret_cast<uint64_t>(i_104441), 0), Value(a2_104443), Value(b_104444)}, 2))}; call(G.curve4_5358, undefined, t263875, uint32_t(1)); });
Value tip3_104446 = ({ const Value t263876[] = {p2_104428, q2_104445, u_104442, TX(17103), Value(0.017)}; call(G.inked_5357, undefined, t263876, uint32_t(5)); });
if (less(u_104442, Value(1.0), 0)) {
(void)({ const Value t263877 = tip3_104446; set(self, NM(793), t263877, SITE(174872)); t263877; });
}
}
} }
double busy3_104431 = ({ Value t263884 = ({ const Value t263878[] = {on13_104425, Value((G.RING2_5353 - 0.5)), Value((G.RING2_5353 - 0.05))}; call(G.st2_5344, undefined, t263878, uint32_t(3)); }); (num(t263884) * (1.0 - num(({ const Value t263879[] = {on13_104425, Value((({ double t263881 = G.RING2_5353; (t263881 + ({ double t263880 = G.weeksOf_5362; (t263880 * G.STEP11_5354); })); }) + 0.1)), Value((({ double t263883 = G.RING2_5353; (t263883 + ({ double t263882 = G.weeksOf_5362; (t263882 * G.STEP11_5354); })); }) + 0.7))}; call(G.st2_5344, undefined, t263879, uint32_t(3)); })))); }); Value hang2_104432 = listed({Value((1.035 + (0.006 * std::sin((num(T4_104421) * 0.8))))), Value((-0.78))}); Value tip2_104433 = (truthy(({ const Value t263886 = ({ const bool t263885 = (busy3_104431 > 0.0); !t263885 ? Value(t263885) : get(self, NM(793), SITE(174874)); }); !truthy(t263886) ? t263886 : Value(less(on13_104425, Value(G.RING2_5353), 1)); })) ? get(self, NM(793), SITE(174873)) : listed({Value(0.15), Value((-0.42))})); Value A3_104434 = listed({({ const Value t263887[] = {element(hang2_104432, 0.0), element(tip2_104433, 0.0), Value(busy3_104431)}; call(G.mix35_5342, undefined, t263887, uint32_t(3)); }), ({ const Value t263888[] = {element(hang2_104432, 1.0), element(tip2_104433, 1.0), Value(busy3_104431)}; call(G.mix35_5342, undefined, t263888, uint32_t(3)); })}); double l_104435 = 0.3; Value rot_104436 = ({ const Value t263889[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_104421) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_104431)}; call(G.mix35_5342, undefined, t263889, uint32_t(3)); }); Value B12_104437 = listed({Value((num(element(A3_104434, 0.0)) - (std::cos(num(rot_104436)) * l_104435))), Value((num(element(A3_104434, 1.0)) - (std::sin(num(rot_104436)) * l_104435)))});
(void)({ const Value t263890 = TX(17104); set(get(p2_104428, NM(7), SITE(174875)), NM(158), t263890, SITE(174876)); t263890; });
(void)({ const double t263891 = 0.008; set(get(p2_104428, NM(7), SITE(174877)), NM(162), Value(t263891), SITE(174878)); t263891; });
(void)({ const Value t263892 = get(p2_104428, NM(7), SITE(174879)); invoke(t263892, NM(159), SITE(174880), nullptr, uint32_t(0)); });
(void)({ const Value t263893 = get(p2_104428, NM(7), SITE(174881)); ({ const Value t263894[] = {Value(0.99), Value(0.0)}; invoke(t263893, NM(166), SITE(174882), t263894, uint32_t(2)); }); });
(void)({ const Value t263895 = get(p2_104428, NM(7), SITE(174883)); ({ Arr* t263896 = array(3); t263896->push(Value(((num(add(Value(0.99), element(B12_104437, 0.0))) / 2.0) + (0.1 * busy3_104431)))); t263896->push(Value(((num(element(B12_104437, 1.0)) / 2.0) - (0.22 * busy3_104431)))); spread(t263896, B12_104437); const Value t263896r = invoke(t263895, NM(212), SITE(174884), t263896->a, uint32_t(t263896->n)); keep(t263896); t263896r; }); });
(void)({ const Value t263897 = get(p2_104428, NM(7), SITE(174885)); invoke(t263897, NM(163), SITE(174886), nullptr, uint32_t(0)); });
(void)({ const Value t263898 = p2_104428; ({ Arr* t263899 = array(3); spread(t263899, B12_104437); t263899->push(Value(function(w19855, "", 1, {Value(l_104435)}, 2))); t263899->push(rot_104436); const Value t263899r = invoke(t263898, NM(431), SITE(174887), t263899->a, uint32_t(t263899->n)); keep(t263899); t263899r; }); });
return undefined;
}
// j 167233
double f19982(double i_104890, Value n3_104881, Value W8_104885) { Globals& G = *now_; 
return (((num(({ const Value t265038[] = {Value(i_104890), n3_104881, Value(7.0)}; call(G.hash_226, undefined, t265038, uint32_t(3)); })) - 0.5) * num(W8_104885)) * 0.12);
}
// function 167303
Value w19995(const Call& c) { (void)c;     Value q2_104977 = c[0]; 
return Value((less(element(q2_104977, 0.0), Value(0.0), 1) && less(element(q2_104977, 0.0), Value(2.2), 0)));
}
// function 167315
Value w19997(const Call& c) { (void)c;     Value p3_104985 = c[0]; 
(void)({ const Value t265253 = p3_104985; ({ const Value t265254[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16887), Value(0.0)}; invoke(t265253, NM(216), SITE(175798), t265254, uint32_t(6)); }); });
(void)({ const Value t265255 = p3_104985; ({ const Value t265256[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t265255, NM(314), SITE(175799), t265256, uint32_t(5)); }); });
(void)({ const Value t265257 = p3_104985; ({ const Value t265258[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t265257, NM(314), SITE(175800), t265258, uint32_t(6)); }); });
return undefined;
}
// live 168253
Value w20135(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105467 = c.fn->held_()[0];  Value p_105468 = c[0]; Value t_105469 = c[1]; 
double a2_105470 = 3.9;
bool up6_105471 = (less(t_105469, Value(3.8), 1) && less(t_105469, Value(7.4), 0)); bool big3_105472 = less(({ const Value t266378[] = {get(q2_105467, NM(846), SITE(176305))}; call(G.long3_5425, undefined, t266378, uint32_t(1)); }), Value(6.0), 1);
if (big3_105472) {
(void)f20136(q2_105467, p_105468, a2_105470);
}
(void)({ const Value t266379 = p_105468; ({ const Value t266380[] = {Value((big3_105472 ? 4.7 : ({ double t266383 = (a2_105470 + (num(({ const Value t266381[] = {get(q2_105467, NM(846), SITE(176306))}; call(G.long3_5425, undefined, t266381, uint32_t(1)); })) / 2.0)); (t266383 - (less(({ const Value t266382[] = {get(q2_105467, NM(846), SITE(176307))}; call(G.long3_5425, undefined, t266382, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w20137, "", 1, {t_105469, Value(up6_105471)}, 2))}; invoke(t266379, NM(431), SITE(176308), t266380, uint32_t(3)); }); });
if (!big3_105472) {
(void)f20136(q2_105467, p_105468, a2_105470);
}
return undefined;
}
// function 169132
Value w20250(const Call& c) { (void)c;   const double f3_105789 = num(c.fn->held_()[0]);  Value p2_105790 = c[0]; 
(void)({ const Value t267270 = p2_105790; ({ const Value t267271[] = {Value(((-0.012) * f3_105789)), Value(0.004), Value((0.014 * f3_105789)), Value(0.011), TX(17543), Value(0.0)}; invoke(t267270, NM(216), SITE(176729), t267271, uint32_t(6)); }); });
(void)({ const Value t267272 = p2_105790; ({ const Value t267273[] = {Value((0.012 * f3_105789)), Value(0.004), Value((0.014 * f3_105789)), Value(0.011), TX(17544), Value(0.0)}; invoke(t267272, NM(216), SITE(176730), t267273, uint32_t(6)); }); });
(void)({ const Value t267274 = p2_105790; ({ const Value t267275[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16311), Value(0.005)}; invoke(t267274, NM(183), SITE(176731), t267275, uint32_t(3)); }); });
return undefined;
}
// function 169721
Value w20352(const Call& c) { (void)c;   const Value q3_106137 = c.fn->held_()[0]; const Value t_106136 = c.fn->held_()[1];  Value p2_106138 = c[0]; 
return ({ const Value t268164 = q3_106137; ({ const Value t268165[] = {p2_106138, t_106136, TX(2451), Value(3.05), made(SHAPE(2783), {TX(60), Value((truthy(({ const Value t268166 = q3_106137; ({ const Value t268167[] = {TX(14385)}; invoke(t268166, NM(57), SITE(177145), t268167, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t268164, NM(1977), SITE(177146), t268165, uint32_t(6)); }); });
}
// back 170066
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value p_106274 = c[0]; Value w_106275 = c[1]; Value h4_106276 = c[2]; Value q2_106277 = c[3]; 
(void)({ const Value t268621[] = {p_106274, Value((-0.1)), add(w_106275, Value(0.2)), add(h4_106276, Value(0.2)), TX(17003)}; call(G.block6_5435, undefined, t268621, uint32_t(5)); });
(void)({ const Value t268622 = p_106274; ({ const Value t268623[] = {Value((-0.1)), Value((-2.0)), add(w_106275, Value(0.2)), Value(2.0), ({ const Value t268624 = p_106274; ({ const Value t268625[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17787)}), listed({Value(1.0), TX(17788)})}; invoke(t268624, NM(236), SITE(177327), t268625, uint32_t(6)); }); }), Value(0.0)}; invoke(t268622, NM(126), SITE(177328), t268623, uint32_t(6)); }); });
(void)({ const Value t268626 = p_106274; ({ const Value t268627[] = {Value(2.35), Value(1.35), Value(function(w20417, "", 1, {}, 2))}; invoke(t268626, NM(431), SITE(177329), t268627, uint32_t(3)); }); });
(void)({ const Value t268628 = p_106274; ({ const Value t268629[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t268630 = p_106274; ({ const Value t268631[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17759)}), listed({Value(1.0), TX(17758)})}; invoke(t268630, NM(236), SITE(177330), t268631, uint32_t(6)); }); }), TX(17576), Value(0.0), Value(0.06)}; invoke(t268628, NM(126), SITE(177331), t268629, uint32_t(8)); }); });
(void)({ const Value t268632 = p_106274; ({ const Value t268633[] = {Value(0.22), Value(0.0), Value(function(w20418, "", 1, {}, 2))}; invoke(t268632, NM(431), SITE(177332), t268633, uint32_t(3)); }); });
if (truthy(get(q2_106277, NM(846), SITE(177333)))) {
(void)({ const Value t268634[] = {p_106274, get(q2_106277, NM(846), SITE(177334)), Value(4.4), Value(1.0)}; call(G.auto_5427, undefined, t268634, uint32_t(4)); });
}
return undefined;
}
// back 170160
Value w20431(const Call& c) { Globals& G = *now_; (void)c;     Value p_106311 = c[0]; Value w_106312 = c[1]; Value h4_106313 = c[2]; 
(void)({ const Value t268751[] = {p_106311, w_106312, h4_106313, made(SHAPE(1042), {listed({TX(4729), TX(4730)}), listed({TX(4731), TX(4732)}), TX(4733), TX(4734), Value(0.7), Value(0.2), TX(4735)})}; call(G.strip3_5505, undefined, t268751, uint32_t(4)); });
(void)({ const Value t268752 = p_106311; ({ const Value t268753[] = {Value((-0.1)), Value(0.36), add(w_106312, Value(0.2)), Value(0.16), TX(4736), Value(0.0)}; invoke(t268752, NM(126), SITE(177386), t268753, uint32_t(6)); }); });
(void)({ const Value t268754 = p_106311; ({ const Value t268755[] = {Value((-0.1)), Value((-0.2)), add(w_106312, Value(0.2)), Value(0.07), TX(17802), Value(0.0)}; invoke(t268754, NM(126), SITE(177387), t268755, uint32_t(6)); }); });
(void)({ const Value t268756[] = {p_106311, TX(17803), Value(2.0), Value((-0.43)), Value(0.15), TX(17802)}; call(G.hand5_5512, undefined, t268756, uint32_t(6)); });
return undefined;
}
// function 170547
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value p_106506 = c[0]; Value w_106507 = c[1]; Value h4_106508 = c[2]; 
(void)({ const Value t269226[] = {p_106506, w_106507, h4_106508, made(SHAPE(2831), {Value(0.42), listed({TX(17865), TX(17866)}), listed({TX(17867), TX(17868)}), TX(17869), TX(17870)})}; call(G.FAR13_5519, undefined, t269226, uint32_t(4)); });
return undefined;
}
// function 170857
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106726 = c[0]; 
(void)({ const Value t269773 = p2_106726; ({ const Value t269774[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t269775 = p2_106726; ({ const Value t269776[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17670)}), listed({Value(0.5), TX(17671)}), listed({Value(1.0), TX(17672)})}; invoke(t269775, NM(236), SITE(177864), t269776, uint32_t(7)); }); }), G.INK21_5468, Value(0.002), Value(0.003)}; invoke(t269773, NM(126), SITE(177865), t269774, uint32_t(8)); }); });
{ double i_106727 = 0.0;
for (; (i_106727 < 110.0); (i_106727 = (i_106727 + 1.0))) {
(void)({ const Value t269778 = p2_106726; ({ const Value t269779[] = {listed({listed({Value((i_106727 * 0.01)), Value(0.06)}), listed({Value((i_106727 * 0.01)), Value((truthy(Jmod(i_106727, 10.0)) ? 0.052 : 0.04))})}), TX(5340), Value(0.0012)}; invoke(t269778, NM(183), SITE(177866), t269779, uint32_t(3)); }); });
} }
{ double i_106728 = 0.0;
for (; (i_106728 < 44.0); (i_106728 = (i_106728 + 1.0))) {
(void)({ const Value t269781 = p2_106726; ({ const Value t269782[] = {listed({listed({Value((i_106728 * 0.0254)), Value(0.0)}), listed({Value((i_106728 * 0.0254)), Value((truthy(Jmod(i_106728, 12.0)) ? 0.009 : 0.02))})}), TX(3823), Value(0.0014)}; invoke(t269781, NM(183), SITE(177867), t269782, uint32_t(3)); }); });
} }
(void)({ const Value t269783 = p2_106726; ({ const Value t269784[] = {TX(17669), Value(0.5), Value(0.026), Value(0.028), TX(5340)}; invoke(t269783, NM(122), SITE(177868), t269784, uint32_t(5)); }); });
(void)({ const Value t269785 = p2_106726; ({ const Value t269786[] = {TX(1393), Value(0.57), Value(0.028), Value(0.02), TX(5340), TX(11), Value(500.0)}; invoke(t269785, NM(122), SITE(177869), t269786, uint32_t(7)); }); });
(void)({ const Value t269787 = p2_106726; ({ const Value t269788[] = {TX(17966), Value(0.47), Value(0.006), Value(0.015), TX(3823)}; invoke(t269787, NM(122), SITE(177870), t269788, uint32_t(5)); }); });
(void)({ const Value t269789 = p2_106726; ({ const Value t269790[] = {TX(14286), Value(0.53), Value(0.006), Value(0.013), TX(3823), TX(11), Value(500.0)}; invoke(t269789, NM(122), SITE(177871), t269790, uint32_t(7)); }); });
return undefined;
}
// function 171055
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106848 = c[0]; 
(void)({ const Value t270090 = p2_106848; ({ const Value t270091[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1661), Value(0.014)}; invoke(t270090, NM(255), SITE(178015), t270091, uint32_t(3)); }); });
(void)({ const Value t270092 = p2_106848; ({ const Value t270093[] = {Value(0.0), Value(0.0), Value(0.022), TX(4720), G.INK21_5468, Value(0.002)}; invoke(t270092, NM(112), SITE(178016), t270093, uint32_t(6)); }); });
(void)f5993(p2_106848, TX(4680), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t270094 = object(2); copyInto(t270094, get(G.CUFF_5520, NM(2005), SITE(178017))); t270094->put(NM(114), Value((-1.0))); Value{t270094}; }));
return undefined;
}
// function 171075
Value w20606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106863 = c[0]; 
return ({ const Value t270124 = p2_106863; ({ const Value t270125[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1661), G.INK21_5468, Value(0.002)}; invoke(t270124, NM(216), SITE(178033), t270125, uint32_t(7)); }); });
}
// function 171626
Value w20698(const Call& c) { (void)c;   const Value h4_107124 = c.fn->held_()[0];  Value c2_107127 = c[0]; 
return glue({TX(18091), get(c2_107127, NM(135), SITE(178695)), TX(13924), (truthy(get(c2_107127, NM(854), SITE(178696))) ? TX(13925) : TX(2)), TX(13931), ({ const Value t270919[] = {get(c2_107127, NM(1954), SITE(178697))}; call(h4_107124, undefined, t270919, uint32_t(1)); }), TX(18092), ({ const Value t270920[] = {({ const Value t270921 = get(c2_107127, NM(854), SITE(178698)); truthy(t270921) ? t270921 : get(c2_107127, NM(476), SITE(178699)); })}; call(h4_107124, undefined, t270920, uint32_t(1)); }), TX(13917)});
}
// set 172431
Value w20914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107550 = c[0]; 
(void)({ const Value t272624 = get(self, NM(167), SITE(180486)); ({ const Value t272625[] = {o_107550}; invoke(t272624, NM(179), SITE(180487), t272625, uint32_t(1)); }); });
return undefined;
}
// function 172620
Value w20947(const Call& c) { (void)c;   const Value c2_107611 = c.fn->held_()[0];  Value b_107612 = c[0]; 
return Value(({ Value t272799 = get(b_107612, NM(110), SITE(180653)); equal(t272799, get(c2_107611, NM(110), SITE(180654))); }));
}
// function 173424
Value w21008(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107705 = c.fn->held_()[0];  Value e_107706 = c[0]; 
if (G.passing_5645) {
return undefined;
}
if (truthy(({ const Value t273313 = G.eaten_5648; ({ const Value t273314[] = {get(e_107706, NM(2358), SITE(181123))}; invoke(t273313, NM(57), SITE(181124), t273314, uint32_t(1)); }); }))) {
(void)(G.upAt_5654 = ({ const Value t273315 = global(NM(1028), SITE(181125)); invoke(t273315, NM(939), SITE(181126), nullptr, uint32_t(0)); }));
}
Value l_107707 = G.late2_5650;
(void)(G.late2_5650 = null);
if (truthy(({ const Value t273323 = ({ const Value t273319 = ({ const Value t273317 = ({ const Value t273316 = l_107707; !truthy(t273316) ? t273316 : Value(!truthy(G.maybe_5649)); }); !truthy(t273317) ? t273317 : Value(equal(n3_107705, TX(4812))); }); !truthy(t273319) ? t273319 : Value(({ Value t273318 = get(e_107706, NM(2358), SITE(181127)); equal(t273318, get(get(l_107707, NM(216), SITE(181128)), NM(2358), SITE(181129))); })); }); !truthy(t273323) ? t273323 : Value(({ double t273322 = ({ Value t273321 = ({ const Value t273320[] = {e_107706}; call(G.fingerTime_46, undefined, t273320, uint32_t(1)); }); (num(t273321) - num(get(l_107707, NM(53), SITE(181130)))); }); (t273322 <= G.HELD2_5647); })); }))) {
{
(void)({ const Value t273324 = G.eaten_5648; ({ const Value t273325[] = {get(e_107706, NM(2358), SITE(181131))}; invoke(t273324, NM(496), SITE(181132), t273325, uint32_t(1)); }); });
(void)(G.passing_5645 = true);
(void)({ const Value t273326 = get(l_107707, NM(504), SITE(181133)); ({ const Value t273327[] = {({ const Value t273328[] = {TX(4812), made(SHAPE(2898), {get(e_107706, NM(2358), SITE(181134))})}; construct(global(NM(2454), SITE(181135)), t273328, uint32_t(2)); })}; invoke(t273326, NM(2456), SITE(181136), t273327, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
(void)(G.upAt_5654 = Value((-9000000000.0)));
if (equal(get(get(l_107707, NM(96), SITE(181137)), NM(49), SITE(181138)), TX(657))) {
{
(void)({ const Value t273329[] = {get(l_107707, NM(96), SITE(181139)), get(l_107707, NM(216), SITE(181140))}; call(G.handTo_5646, undefined, t273329, uint32_t(2)); });
(void)(G.passing_5645 = true);
(void)({ const Value t273330 = get(l_107707, NM(96), SITE(181141)); ({ const Value t273331[] = {({ const Value t273332[] = {TX(4812), made(SHAPE(2898), {get(e_107706, NM(2358), SITE(181142))})}; construct(global(NM(2454), SITE(181143)), t273332, uint32_t(2)); })}; invoke(t273330, NM(2456), SITE(181144), t273331, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
}
} else {
(void)({ const Value t273333[] = {get(l_107707, NM(96), SITE(181145))}; call(G.owe_5655, undefined, t273333, uint32_t(1)); });
}
return undefined;
}
}
Value m3_107708 = G.maybe_5649;
if ((!truthy(m3_107708) || ({ Value t273334 = get(e_107706, NM(2358), SITE(181146)); !equal(t273334, get(get(m3_107708, NM(216), SITE(181147)), NM(2358), SITE(181148))); }))) {
return undefined;
}
(void)(G.maybe_5649 = null);
(void)({ const Value t273335[] = {get(m3_107708, NM(122), SITE(181150))}; call(global(NM(1214), SITE(181149)), undefined, t273335, uint32_t(1)); });
(void)({ const Value t273336 = get(get(m3_107708, NM(96), SITE(181151)), NM(18), SITE(181152)); ({ const Value t273337[] = {TX(2958)}; invoke(t273336, NM(2375), SITE(181153), t273337, uint32_t(1)); }); });
if (equal(n3_107705, TX(4813))) {
return undefined;
}
if (({ double t273340 = ({ Value t273339 = ({ const Value t273338[] = {e_107706}; call(G.fingerTime_46, undefined, t273338, uint32_t(1)); }); (num(t273339) - num(get(m3_107708, NM(53), SITE(181154)))); }); (t273340 > G.HELD2_5647); })) {
{
(void)({ const Value t273341 = G.eaten_5648; ({ const Value t273342[] = {get(e_107706, NM(2358), SITE(181155))}; invoke(t273341, NM(232), SITE(181156), t273342, uint32_t(1)); }); });
(void)(G.upAt_5654 = ({ const Value t273343 = global(NM(1028), SITE(181157)); invoke(t273343, NM(939), SITE(181158), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_107708, NM(96), SITE(181159)), NM(49), SITE(181160)), TX(657))) {
{
(void)({ const Value t273344[] = {get(m3_107708, NM(96), SITE(181161)), get(m3_107708, NM(216), SITE(181162))}; call(G.handTo_5646, undefined, t273344, uint32_t(2)); });
(void)(G.passing_5645 = true);
(void)({ const Value t273345 = get(m3_107708, NM(96), SITE(181163)); ({ const Value t273346[] = {({ const Value t273347[] = {TX(4812), made(SHAPE(2898), {get(e_107706, NM(2358), SITE(181164))})}; construct(global(NM(2454), SITE(181165)), t273347, uint32_t(2)); })}; invoke(t273345, NM(2456), SITE(181166), t273346, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
}
} else {
(void)({ const Value t273348[] = {get(m3_107708, NM(96), SITE(181167))}; call(G.owe_5655, undefined, t273348, uint32_t(1)); });
}
return undefined;
}
// padPart 174264
Value w21175(const Call& c) { (void)c;     const Value t274144 = listOf(c[0]); Value n3_107864 = element(t274144, 0.0); Value x_107865 = element(t274144, 1.0); Value y_107866 = element(t274144, 2.0); Value i_107867 = c[1]; Value side7_107868 = c[2]; 
Value c2_107869 = add(TX(572), n3_107864); bool r_107870 = equal(side7_107868, TX(9)); double ly2_107871 = ((-229.0) + ((19.0 + (42.0 * num(i_107867))) * 1.875)); double ex_107872 = (r_107870 ? 330.0 : 0.0); double bend3_107873 = (r_107870 ? (312.0 - (num((less(i_107867, Value(3.0), 1) ? Value((7.0 - num(i_107867))) : i_107867)) * 5.0)) : (18.0 + (num((less(i_107867, Value(3.0), 1) ? Value((7.0 - num(i_107867))) : i_107867)) * 5.0)));
return glue({TX(18741), Value(ex_107872), TX(1), Value(ly2_107871), TX(197), Value(bend3_107873), TX(1), Value(ly2_107871), TX(197), x_107865, TX(1), y_107866, TX(18742), x_107865, TX(18743), y_107866, TX(18744)});
}
// function 174286
Value w21185(const Call& c) { Globals& G = *now_; (void)c;     Value p_107885 = c[0]; Value i_107886 = c[1]; 
return ({ const Value t274239[] = {p_107885, i_107886, TX(9)}; call(G.padPart_5802, undefined, t274239, uint32_t(3)); });
}
// function 174991
Value w21339(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5767, undefined, nullptr, uint32_t(0));
}
// safely 175566
Value w21371(const Call& c) { Globals& G = *now_; (void)c;     Value f3_108051 = c[0]; 
{ try {
(void)call(f3_108051, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t275010) { (void)t275010; Value e_108052 = t275010.v;
(void)({ const Value t275011 = G.report_205; ({ const Value t275012[] = {TX(18966), ({ const Value t275013 = get(e_108052, NM(1492), SITE(182752)); truthy(t275013) ? t275013 : e_108052; })}; invoke(t275011, NM(2601), SITE(182753), t275012, uint32_t(2)); }); });
if (!truthy(({ const Value t275014 = G.told4_5882; ({ const Value t275015[] = {get(e_108052, NM(2598), SITE(182754))}; invoke(t275014, NM(57), SITE(182755), t275015, uint32_t(1)); }); }))) {
{
(void)({ const Value t275016 = G.told4_5882; ({ const Value t275017[] = {get(e_108052, NM(2598), SITE(182756))}; invoke(t275016, NM(232), SITE(182757), t275017, uint32_t(1)); }); });
(void)({ const Value t275018 = global(NM(2281), SITE(182758)); ({ const Value t275019[] = {({ const Value t275020 = get(e_108052, NM(1492), SITE(182759)); truthy(t275020) ? t275020 : e_108052; })}; invoke(t275018, NM(2602), SITE(182760), t275019, uint32_t(1)); }); });
}
}
for (Walk t275021(listed({G.tour_5829, G.strip4_5576, G.stage_5577})); t275021.next();) { Value q2_108053 = t275021.now();
{ double i_108054 = 0.0;
for (; (i_108054 < 40.0); (i_108054 = (i_108054 + 1.0))) {
(void)({ Value t275024; t275024 = ({ const Value t275026 = ({ const Value t275025 = get(q2_108053, NM(77), SITE(182761)); if (t275025.none()) goto L275023; get(t275025, NM(7), SITE(182762)); }); if (t275026.none()) goto L275023; const Value t275027 = get(t275026, NM(38), SITE(182763)); if (t275027.none()) goto L275023; call(t275027, t275026, nullptr, uint32_t(0)); }); L275023: t275024; });
} }
}
} }
return undefined;
}
// state 175736
Value w21377(const Call& c) { Globals& G = *now_; (void)c;      
Value w_108060 = (equal(get(G.S36_5584, NM(1019), SITE(182795)), TX(38)) ? get(G.strip4_5576, NM(119), SITE(182793)) : get(G.tour_5829, NM(119), SITE(182794))); Value x_108061 = get(G.tour_5829, NM(2242), SITE(182796));
return made(SHAPE(2913), {get(G.S36_5584, NM(322), SITE(182797)), (equal(get(G.S36_5584, NM(1019), SITE(182803)), TX(2787)) ? (truthy(({ const Value t275051 = get(G.tour_5829, NM(1701), SITE(182798)); !truthy(t275051) ? t275051 : ({ Value t275049; t275049 = ({ const Value t275050 = get(G.tour_5829, NM(1475), SITE(182799)); if (t275050.none()) goto L275048; get(t275050, NM(2404), SITE(182800)); }); L275048: t275049; }); })) ? TX(18967) : TX(18968)) : (truthy(({ Value t275053; t275053 = ({ const Value t275054 = get(G.strip4_5576, NM(1475), SITE(182801)); if (t275054.none()) goto L275052; get(t275054, NM(2404), SITE(182802)); }); L275052: t275053; })) ? TX(18967) : TX(18968))), get(G.S36_5584, NM(726), SITE(182804)), ({ Value t275056; t275056 = ({ const Value t275058 = ({ const Value t275057 = w_108060; if (t275057.none()) goto L275055; get(t275057, NM(78), SITE(182805)); }); if (t275058.none()) goto L275055; get(t275058, NM(49), SITE(182806)); }); L275055: t275056; }), ({ Value t275060; t275060 = ({ const Value t275061 = get(G.tour_5829, NM(119), SITE(182807)); if (t275061.none()) goto L275059; get(t275061, NM(106), SITE(182808)); }); L275059: t275060; }), Value(Jround(num(get(G.tour_5829, NM(1755), SITE(182809))))), Value((Jround((num(({ const Value t275062 = get(G.tour_5829, NM(102), SITE(182810)); truthy(t275062) ? t275062 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t275064; t275064 = ({ const Value t275065 = x_108061; if (t275065.none()) goto L275063; get(t275065, NM(939), SITE(182811)); }); L275063: t275064; }), Value(Jround(num(({ const Value t275066 = get(get(G.host3_5565, NM(939), SITE(182812)), NM(1830), SITE(182813)); truthy(t275066) ? t275066 : Value(0.0); })))), get(G.S36_5584, NM(110), SITE(182814)), get(G.HUD_63, NM(218), SITE(182815)), Value((truthy(get(G.pad2_5854, NM(101), SITE(182816))) ? 1.0 : 0.0)), Value((truthy(({ const Value t275067 = get(G.body2_5558, NM(18), SITE(182817)); ({ const Value t275068[] = {TX(4885)}; invoke(t275067, NM(2345), SITE(182818), t275068, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t275069 = get(G.host3_5565, NM(2421), SITE(182819)); truthy(t275069) ? t275069 : Value(0.0); })) * 100.0))), get(G.host3_5565, NM(1290), SITE(182820)), get(get(G.S36_5584, NM(2286), SITE(182821)), NM(2286), SITE(182822))});
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f92, "leafwork.js:18 keep4"},
{(const void*)w158, "germanykit.js:50 function"},
{(const void*)f174, "waterface.js:10 driftOf"},
{(const void*)w310, "road.js:66 trend"},
{(const void*)w422, "road.js:190 function"},
{(const void*)w453, "road.js:253 function"},
{(const void*)w462, "roadfine.js:50 function"},
{(const void*)f513, "massif.js:22 X"},
{(const void*)f514, "massif.js:22 t"},
{(const void*)w535, "figure.js:157 function"},
{(const void*)w624, "figure.js:213 accordion"},
{(const void*)f669, "fauna.js:183 head6"},
{(const void*)w674, "fauna.js:189 function"},
{(const void*)f714, "wildkin.js:38 go4"},
{(const void*)f726, "wildkin.js:99 part"},
{(const void*)w749, "nature.js:22 function"},
{(const void*)f845, "restplace.js:22 slab2"}, {(const void*)w845, "restplace.js:22 slab2"},
{(const void*)f878, "restplace.js:60 tree"},
{(const void*)g976, "stationlocal.js:96 function"}, {(const void*)w976, "stationlocal.js:96 function"},
{(const void*)g1202, "stationwild.js:56 function"}, {(const void*)w1202, "stationwild.js:56 function"},
{(const void*)g1374, "stationplays.js:19 poo"}, {(const void*)w1374, "stationplays.js:19 poo"},
{(const void*)f1391, "stationmoon.js:11 A3"},
{(const void*)f1675, "carart.js:1431 grad"},
{(const void*)f1722, "clouds.js:99 family"},
{(const void*)f1727, "clouds.js:189 level2"},
{(const void*)w1763, "weatherview.js:22 function"},
{(const void*)w1805, "roadcut.js:30 function"},
{(const void*)w1833, "groundwork.js:25 function"},
{(const void*)f1875, "roadpaint.js:60 holes2"},
{(const void*)f1993, "roadview.js:324 glowOver"},
{(const void*)f2109, "roadview.js:526 face4"},
{(const void*)f2203, "roadview.js:728 side7"},
{(const void*)w2295, "roadview.js:296 function"},
{(const void*)w2310, "roadview.js:569 function"},
{(const void*)w2334, "roadview.js:771 function"},
{(const void*)f2408, "nevadaview.js:94 r"},
{(const void*)f2424, "nevadaview.js:124 at14"},
{(const void*)w2481, "nevadaland.js:69 function"},
{(const void*)f2544, "nevadacanyon.js:37 paintOn"},
{(const void*)w2613, "africalittles.js:16 function"},
{(const void*)f2617, "africalittles.js:102 eyes"},
{(const void*)w2625, "africalittles.js:107 function"},
{(const void*)f2628, "africaview.js:87 name"},
{(const void*)w2658, "africaview.js:141 road2"},
{(const void*)f2767, "asiaview.js:190 stilt"},
{(const void*)f2776, "asiaview.js:396 r"}, {(const void*)w2776, "asiaview.js:396 r"},
{(const void*)f2853, "africaplaces.js:62 either3"},
{(const void*)f2984, "floridaplaces.js:133 fronts12"}, {(const void*)w2984, "floridaplaces.js:133 fronts12"},
{(const void*)f3023, "moonplace.js:50 roofAt"},
{(const void*)f3306, "moonlockview.js:131 boardFace"},
{(const void*)f3387, "japankit.js:143 h4"},
{(const void*)w3398, "japankit.js:160 function"},
{(const void*)w3417, "japantokyo.js:13 function"},
{(const void*)f3470, "japantokyo.js:138 office_"}, {(const void*)w3470, "japantokyo.js:138 office_"},
{(const void*)f3479, "japantokyo.js:144 cornershrine"},
{(const void*)w3491, "japantokyo.js:165 function"},
{(const void*)w3511, "japantokyo.js:193 function"},
{(const void*)f3679, "coarse.js:61 banks"},
{(const void*)w3707, "gallery.js:17 function"},
{(const void*)f3734, "borewall.js:7 at14"},
{(const void*)f3781, "bridges.js:30 q2"},
{(const void*)f3836, "sites.js:317 own8"},
{(const void*)w3976, "form3.js:146 function"},
{(const void*)w4013, "form3.js:124 function"},
{(const void*)f4033, "form3.js:165 top2"},
{(const void*)f4222, "meet.js:114 at14"},
{(const void*)w4232, "meet.js:129 function"},
{(const void*)f4286, "cliffs.js:16 G16"},
{(const void*)w4306, "wetland.js:17 function"},
{(const void*)w4350, "skin.js:30 function"},
{(const void*)f4403, "solid.js:42 top2"},
{(const void*)w4437, "solid.js:65 function"},
{(const void*)w4453, "solid.js:72 plan"},
{(const void*)f4488, "solid.js:87 U2"},
{(const void*)w4508, "solid.js:114 function"},
{(const void*)f4524, "solid.js:133 P14"},
{(const void*)f4744, "order.js:9 order2"},
{(const void*)w4818, "builder.js:31 function"},
{(const void*)f4837, "builder.js:107 page4"}, {(const void*)w4837, "builder.js:107 page4"},
{(const void*)f4969, "career.js:20 rnd4"},
{(const void*)w4973, "career.js:73 function"},
{(const void*)w5050, "career.js:426 function"},
{(const void*)f5077, "career.js:658 u"},
{(const void*)f5113, "career.js:741 go4"},
{(const void*)f5159, "career.js:880 giveFan"},
{(const void*)w5227, "shopcal.js:15 function"},
{(const void*)w5333, "shopunder.js:28 function"},
{(const void*)w5344, "shopunder.js:37 at"},
{(const void*)f5374, "shopollie.js:64 hang2"},
{(const void*)w5388, "shopollie.js:70 function"},
{(const void*)w5403, "shopollie.js:92 function"},
{(const void*)w5417, "shopollie.js:132 function"},
{(const void*)f5434, "shopollie.js:168 act3"}, {(const void*)w5434, "shopollie.js:168 act3"},
{(const void*)w5443, "shopdrive.js:33 function"},
{(const void*)f5496, "shophome.js:53 sh3"}, {(const void*)w5496, "shophome.js:53 sh3"},
{(const void*)w5595, "shopshed.js:145 function"},
{(const void*)w5634, "shopshed.js:208 at"},
{(const void*)w5762, "shopacts.js:18 function"},
{(const void*)w5881, "shopdeal.js:9 function"},
{(const void*)w5932, "shopbig.js:15 at"},
{(const void*)w5957, "shopbig.js:52 at"},
{(const void*)f6033, "main.js:108 newRun"},
{(const void*)f6085, "main.js:535 free3"},
{(const void*)w6098, "game:2 __export"},
{(const void*)w6115, "clocks.js:1 reach"},
{(const void*)w6318, "dials2.js:157 function"},
{(const void*)f6336, "dials2.js:205 a2"},
{(const void*)w6361, "dials2.js:268 max"},
{(const void*)w6368, "dials2.js:288 function"},
{(const void*)w6416, "dials2.js:393 back"},
{(const void*)w6444, "swaps.js:420 function"},
{(const void*)w6459, "dials.js:38 hear"},
{(const void*)w6462, "dials.js:44 sign"},
{(const void*)w6481, "dials.js:83 path"},
{(const void*)w6542, "dials.js:162 live"},
{(const void*)w6592, "dials.js:297 live"},
{(const void*)w6821, "clocks.js:208 function"},
{(const void*)w6864, "clocks.js:272 write"},
{(const void*)w6988, "motion.js:37 constructor"},
{(const void*)w6995, "motion.js:74 pace"},
{(const void*)w7080, "mould.js:15 grown"},
{(const void*)w7251, "germanydom.js:42 function"},
{(const void*)w7258, "germanydom.js:51 wet"},
{(const void*)w7321, "alpsview.js:61 function"},
{(const void*)w7328, "alpsview.js:72 function"},
{(const void*)w7341, "alpsview.js:79 function"},
{(const void*)w7425, "germanysights.js:66 tallship"},
{(const void*)w7557, "germanyland.js:160 r"},
{(const void*)w7571, "germanyregions.js:7 snowless"},
{(const void*)w7693, "road.js:233 altaz"},
{(const void*)w7762, "roadhorn.js:66 function"},
{(const void*)w7793, "roadfast.js:50 function"},
{(const void*)w7829, "roadclose.js:16 tail"},
{(const void*)w7835, "roadclose.js:44 roomy"},
{(const void*)w7838, "roadclose.js:48 stage"},
{(const void*)w7893, "roadroom.js:27 others"},
{(const void*)w8086, "figure.js:56 dance"},
{(const void*)w8244, "roadside.js:46 cell"},
{(const void*)w8290, "roadyard.js:48 into"},
{(const void*)w8385, "roadstop.js:129 function"},
{(const void*)f8393, "roadstop.js:157 try_"},
{(const void*)g8539, "stationplays.js:104 function"}, {(const void*)w8539, "stationplays.js:104 function"},
{(const void*)g8542, "stationplays.js:106 function"}, {(const void*)w8542, "stationplays.js:106 function"},
{(const void*)w8619, "stationlife.js:87 enter"},
{(const void*)g8627, "stationlife.js:99 until"}, {(const void*)w8627, "stationlife.js:99 until"},
{(const void*)w8640, "stationlife.js:105 front"},
{(const void*)w8706, "stationlife.js:184 function"},
{(const void*)w8733, "stationlife.js:218 locked"},
{(const void*)f9012, "carart.js:1343 on13"},
{(const void*)w9090, "shopthings.js:1 wallfan"},
{(const void*)w9174, "roadage.js:137 function"},
{(const void*)w9179, "roadage.js:143 function"},
{(const void*)w9404, "wild.js:135 function"},
{(const void*)w9470, "weatherview.js:127 look"},
{(const void*)w9516, "shopthings.js:48 caliper"},
{(const void*)w9589, "shopthings.js:139 lamp3"},
{(const void*)w9701, "light.js:31 function"},
{(const void*)w9722, "light.js:187 get"},
{(const void*)w9741, "roadview.js:40 function"},
{(const void*)f9758, "roadview.js:87 seen2"},
{(const void*)w9988, "alpsregions.js:8 regions4"},
{(const void*)w10026, "alpslittles.js:38 watertrough"},
{(const void*)w10069, "alps.js:45 function"},
{(const void*)w10134, "nevadaview.js:59 function"},
{(const void*)w10298, "nevadaland.js:104 rooms"},
{(const void*)w10338, "nevadaregions.js:22 species"},
{(const void*)w10390, "nevadasights.js:19 shade3"},
{(const void*)w10486, "nevadasights.js:130 blimphall"},
{(const void*)w10576, "nevadalittles.js:72 movieset"},
{(const void*)w10599, "nevadalittles.js:100 function"},
{(const void*)w10622, "nevadalittles.js:127 function"},
{(const void*)w10643, "nevadalittles.js:149 prospector"},
{(const void*)w10675, "nevadacity.js:5 kit4"},
{(const void*)w10770, "africaplants.js:14 function"},
{(const void*)w10937, "africalittles.js:98 function"},
{(const void*)w10976, "africaview.js:37 pan"},
{(const void*)w10985, "africaview.js:45 function"},
{(const void*)w11096, "africamarket.js:27 kiosk"},
{(const void*)w11280, "asiaview.js:348 waterlights"},
{(const void*)w11296, "asiaview.js:409 function"},
{(const void*)w11449, "africaplaces.js:120 function"},
{(const void*)w11623, "asiabazaar.js:14 soup"},
{(const void*)w11759, "floridaview.js:31 slashpine"},
{(const void*)w11875, "floridaview.js:254 iguana"},
{(const void*)w11886, "floridaview.js:266 turtlelog"},
{(const void*)f11909, "floridaview.js:293 S_2"},
{(const void*)w12004, "floridaplaces.js:192 function"},
{(const void*)w12139, "floridacity.js:57 day14"},
{(const void*)w12147, "florida.js:7 N32"},
{(const void*)w12183, "florida.js:80 species"},
{(const void*)f12318, "moontown.js:30 r"},
{(const void*)w12479, "moonsky.js:62 dot"},
{(const void*)w12520, "moonlockview.js:118 height"},
{(const void*)w12638, "dreamview.js:126 rocketgarden"},
{(const void*)w12691, "japankit.js:15 nanohana"},
{(const void*)w12814, "japantokyo.js:158 cornershrineOr"},
{(const void*)w12868, "japanplaces.js:35 kannon"},
{(const void*)w12893, "japanplaces.js:56 onsenhotel"},
{(const void*)w12924, "japanplaces.js:85 skihill"},
{(const void*)w12976, "japanlittles.js:60 dogwalk"},
{(const void*)w13021, "japanlittles.js:102 dango"},
{(const void*)w13049, "japanlittles.js:131 deerpark"},
{(const void*)w13077, "japancars.js:34 pumpAt"},
{(const void*)w13323, "sites.js:61 mast"},
{(const void*)w13356, "sites.js:109 tractor"},
{(const void*)w13494, "close.js:17 function"},
{(const void*)w13579, "moon.js:74 function"},
{(const void*)w13663, "moon.js:150 front"},
{(const void*)w13668, "moon.js:152 tube"},
{(const void*)w13686, "moon.js:157 belt"},
{(const void*)w13725, "moon.js:165 lake"},
{(const void*)f13772, "moon.js:222 u"},
{(const void*)w13827, "form3.js:162 beside3"},
{(const void*)w13856, "meet.js:1 lights"},
{(const void*)w13876, "loose.js:4 mix9"},
{(const void*)f13881, "loose.js:23 h4"},
{(const void*)w13893, "loose.js:50 move"},
{(const void*)f14043, "scene.js:130 free4"}, {(const void*)w14043, "scene.js:130 free4"},
{(const void*)w14058, "scene.js:139 function"},
{(const void*)w14186, "scene.js:283 drape"},
{(const void*)w14308, "solid.js:157 turnOf2"},
{(const void*)w14321, "traffic.js:14 function"},
{(const void*)w14335, "traffic.js:61 slats"},
{(const void*)w14367, "traffic.js:131 nose"},
{(const void*)w14635, "traffic.js:609 back"},
{(const void*)w14638, "traffic.js:612 back"},
{(const void*)w14758, "eight.js:535 front"},
{(const void*)w14799, "young.js:22 dress6"},
{(const void*)w14855, "young.js:476 dash"},
{(const void*)f14983, "icons.js:40 p"},
{(const void*)w14994, "icons.js:227 bonnet"},
{(const void*)w15009, "icons.js:370 draw"},
{(const void*)w15076, "cars3.js:223 rear"},
{(const void*)w15086, "cars3.js:317 dash"},
{(const void*)f15092, "cars3.js:382 q2"},
{(const void*)w15137, "cars2.js:356 front"},
{(const void*)w15235, "hoods.js:90 draw"},
{(const void*)w15376, "rules.js:45 footOf"},
{(const void*)w15477, "sunmap.js:8 constructor"},
{(const void*)w15554, "hall.js:10 function"},
{(const void*)w15621, "view.js:90 function"},
{(const void*)w15630, "view.js:112 bars"},
{(const void*)w15653, "room.js:9 mix11"},
{(const void*)w15759, "icons.js:28 door"},
{(const void*)w15952, "scene.js:270 constructor"},
{(const void*)w15997, "scene.js:425 stuck"},
{(const void*)w16116, "ride.js:6 clamp20"},
{(const void*)w16198, "carbook.js:14 len"},
{(const void*)f16257, "garage.js:35 tidy"},
{(const void*)w16292, "garage.js:80 labels"},
{(const void*)w16323, "crowd.js:63 on"},
{(const void*)w16445, "surroundlife.js:33 function"},
{(const void*)w16527, "surroundlife.js:119 function"},
{(const void*)w16565, "surroundlife.js:160 function"},
{(const void*)w16624, "surroundlife.js:209 function"},
{(const void*)w16659, "surround.js:48 function"},
{(const void*)w16694, "surround.js:84 function"},
{(const void*)w16810, "surround.js:212 takes"},
{(const void*)w16813, "surround.js:216 far7"},
{(const void*)w16837, "surround.js:246 dogs"},
{(const void*)w16871, "station.js:35 constructor"},
{(const void*)f16957, "station.js:193 add10"},
{(const void*)w16987, "radio.js:28 constructor"},
{(const void*)w17024, "announcer.js:39 function"},
{(const void*)w17090, "announcer.js:103 function"},
{(const void*)f17136, "stage.js:45 act5"},
{(const void*)f17176, "stage.js:143 tube7"},
{(const void*)f17247, "venue.js:107 q_"}, {(const void*)w17247, "venue.js:107 q_"},
{(const void*)w17297, "venue.js:161 function"},
{(const void*)w17645, "story.js:194 log"},
{(const void*)w17670, "story.js:241 lines"},
{(const void*)w17679, "story.js:257 ask"},
{(const void*)w17713, "story.js:307 log"},
{(const void*)w17756, "story.js:376 with"},
{(const void*)w17807, "story.js:475 function"},
{(const void*)w17902, "career.js:210 coatFor"},
{(const void*)w17974, "career.js:340 fuelPrice"},
{(const void*)w18027, "career.js:487 ok"},
{(const void*)w18069, "career.js:498 text"},
{(const void*)w18232, "career.js:704 tripFuel"},
{(const void*)f18383, "career.js:1035 one8"},
{(const void*)w18416, "career.js:1049 diary"},
{(const void*)w18527, "shoprudy.js:68 function"},
{(const void*)w18540, "shoprudy.js:72 function"},
{(const void*)w18559, "shopcar.js:16 coated"},
{(const void*)w18571, "shopcar.js:40 function"},
{(const void*)w18574, "shopcar.js:55 sparks2"},
{(const void*)w18609, "shopway.js:13 strokes2"},
{(const void*)w18648, "shopollie.js:1 rest"},
{(const void*)w18666, "shopunder.js:23 soles"},
{(const void*)w18693, "shopollie.js:77 cups"},
{(const void*)w18710, "shopollie.js:87 mixc14"},
{(const void*)w18799, "shopollie.js:183 function"},
{(const void*)w18818, "shopollie.js:191 function"},
{(const void*)w18961, "shophome.js:91 function"},
{(const void*)w19028, "shophome.js:140 function"},
{(const void*)w19037, "shophome.js:146 function"},
{(const void*)f19104, "shopshed.js:88 tyre2"},
{(const void*)w19116, "shopshed.js:101 function"},
{(const void*)w19150, "shopshed.js:156 function"},
{(const void*)w19264, "shoplife.js:32 function"},
{(const void*)w19346, "shopvoice.js:6 lim7"},
{(const void*)w19424, "shop.js:24 save"},
{(const void*)w19465, "shop.js:61 function"},
{(const void*)w19495, "shop.js:92 function"},
{(const void*)w19506, "shop.js:106 function"},
{(const void*)w19545, "shopview.js:30 into"},
{(const void*)w19640, "shopbig.js:57 function"},
{(const void*)w19649, "shopbig.js:65 start"},
{(const void*)w19684, "shopfilm.js:57 line7"},
{(const void*)w19692, "firstplaces.js:12 who3"},
{(const void*)w19721, "firstplaces.js:68 function"},
{(const void*)w19852, "firstevening.js:148 function"},
{(const void*)w19853, "firstevening.js:148 function"},
{(const void*)f19982, "lastweek.js:48 j"},
{(const void*)w19995, "lastweek.js:66 function"},
{(const void*)w19997, "lastweek.js:69 function"},
{(const void*)w20135, "weekcard.js:138 live"},
{(const void*)w20250, "storynear.js:102 function"},
{(const void*)w20352, "storyart.js:99 function"},
{(const void*)w20416, "storyart.js:131 back"},
{(const void*)w20431, "storyart.js:136 back"},
{(const void*)w20496, "storyart.js:177 function"},
{(const void*)w20563, "storyart.js:200 function"},
{(const void*)w20601, "storyart.js:213 function"},
{(const void*)w20606, "storyart.js:214 function"},
{(const void*)w20698, "storyview.js:59 function"},
{(const void*)w20914, "storyvoice.js:16 set"},
{(const void*)w20947, "main.js:56 function"},
{(const void*)w21008, "main.js:233 function"},
{(const void*)w21175, "main.js:380 padPart"},
{(const void*)w21185, "main.js:391 function"},
{(const void*)w21339, "main.js:501 function"},
{(const void*)w21371, "main.js:622 safely"},
{(const void*)w21377, "main.js:654 state"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
