#include "game.hpp"
// townPieces 9364
Value f39(Value K_7301) { 
const Value t394 = K_7301; needObject(t394); Value X02_7302 = get(t394, NM(117), SITE(292)); Value X12_7303 = get(t394, NM(118), SITE(293)); Value w_7304 = get(t394, NM(119), SITE(294)); Value here3_7305 = get(t394, NM(120), SITE(295)); Value q2_7306 = made(SHAPE(8), {get(get(K_7301, NM(121), SITE(296)), NM(122), SITE(297)), ({ const Value t395 = get(here3_7305, NM(103), SITE(298)); truthy(t395) ? t395 : Value(0.0); }), get(here3_7305, NM(104), SITE(299))});
return (truthy(get(K_7301, NM(124), SITE(303))) ? Value(array()) : ({ const Value t398 = ({ double t396 = (num(X02_7302) - 2.0); Value t397 = add(X12_7303, Value(2.0)); f31(w_7304, Value(t396), t397, get(get(K_7301, NM(121), SITE(300)), NM(123), SITE(301)), q2_7306); }); ({ const Value t399[] = {Value(function(w40, "", 1, {K_7301, w_7304, q2_7306}, 2))}; invoke(t398, NM(16), SITE(302), t399, uint32_t(1)); }); }));
}
// truss 10565
Value w147(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8049 = c[0]; Value q2_8050 = c[1]; Value n3_8051 = c[2]; Value colour2_8052 = c[3]; Value t1356 = c[4]; if (t1356.undef()) t1356 = Value(0.8); Value w_8053 = t1356; 
Value l_8054 = listed({p_8049, q2_8050});
{ double e_8060 = 0.0;
for (; less(Value(e_8060), n3_8051, 0); (e_8060 = (e_8060 + 1.0))) {
(void)({ const Value t1358 = l_8054; ({ const Value t1359[] = {listed({f148(p_8049, (e_8060 / num(n3_8051))), f148(q2_8050, ((e_8060 + 1.0) / num(n3_8051)))}), listed({f148(q2_8050, (e_8060 / num(n3_8051))), f148(p_8049, ((e_8060 + 1.0) / num(n3_8051)))})}; invoke(t1358, NM(2), SITE(881), t1359, uint32_t(2)); }); });
} }
(void)({ const Value t1360 = P14_7939->v; ({ const Value t1361[] = {l_8054, colour2_8052, w_8053}; invoke(t1360, NM(246), SITE(882), t1361, uint32_t(3)); }); });
return undefined;
}
// paint 10926
Value f166(bool rect_8247) { Globals& G = *now_; 
Value f3_8248 = get(G.c_408, NM(25), SITE(1145));
if (!equal(Value(kindOf(f3_8248)), TX(100))) {
return undefined;
}
double w_8249 = ({ Value t1806 = G.x1_411; (num(t1806) - num(G.x0_409)); }); double h4_8250 = ({ Value t1807 = G.y1_412; (num(t1807) - num(G.y0_410)); }); double W8_8251 = (w_8249 * std::fabs(num(G.kx_416))); double H6_8252 = (h4_8250 * std::fabs(num(G.ky_417)));
if ((((((less(Value(W8_8251), get(G.S4_413, NM(299), SITE(1146)), 1) && !G.up_435) || (W8_8251 < 4.0)) || (H6_8252 < 6.0)) || !truthy(({ const Value t1808[] = {f3_8248}; call(G.solid_434, undefined, t1808, uint32_t(1)); }))) || !equal(get(G.c_408, NM(220), SITE(1147)), TX(97)))) {
return undefined;
}
double a2_8253 = ((Jmin(1.0, ((H6_8252 - 6.0) / 10.0)) * Jmin(1.0, ((W8_8251 - 4.0) / 6.0))) * num(({ const Value t1809[] = {Value(W8_8251)}; call(G.less_436, undefined, t1809, uint32_t(1)); })));
if ((a2_8253 < 0.05)) {
return undefined;
}
(G.n_415 = Value((num(G.n_415) + 1.0)));
double mx_8254 = (num(({ Value t1810 = G.x0_409; add(t1810, G.x1_411); })) / 2.0); double my_8255 = (num(({ Value t1811 = G.y0_410; add(t1811, G.y1_412); })) / 2.0); Value sx_8256 = (G.up_435 ? Value(0.0) : (less(G.kx_416, Value(0.0), 0) ? Value((-num(get(G.S4_413, NM(7), SITE(1148))))) : get(G.S4_413, NM(7), SITE(1149)))); double sy_8257 = ({ double t1812 = (less(G.ky_417, Value(0.0), 0) ? 1.0 : (-1.0)); (t1812 * num((G.up_435 ? Value(1.0) : get(G.S4_413, NM(8), SITE(1150))))); }); double r_8258 = (((std::fabs(num(sx_8256)) * w_8249) + (std::fabs(sy_8257) * h4_8250)) / 2.0); Value g_8259 = ({ const Value t1813 = get(G.P2_406, NM(265), SITE(1151)); ({ const Value t1814[] = {G.c_408, Value((mx_8254 + (num(sx_8256) * r_8258))), Value((my_8255 + (sy_8257 * r_8258))), Value((mx_8254 - (num(sx_8256) * r_8258))), Value((my_8255 - (sy_8257 * r_8258)))}; invoke(t1813, NM(226), SITE(1152), t1814, uint32_t(5)); }); });
(void)({ const Value t1815 = g_8259; ({ const Value t1816[] = {Value(0.0), get(G.S4_413, NM(308), SITE(1153))}; invoke(t1815, NM(43), SITE(1154), t1816, uint32_t(2)); }); });
(void)({ const Value t1817 = g_8259; ({ const Value t1818[] = {Value(0.38), get(G.S4_413, NM(309), SITE(1155))}; invoke(t1817, NM(43), SITE(1156), t1818, uint32_t(2)); }); });
(void)({ const Value t1819 = g_8259; ({ const Value t1820[] = {Value(0.5), get(G.S4_413, NM(310), SITE(1157))}; invoke(t1819, NM(43), SITE(1158), t1820, uint32_t(2)); }); });
(void)({ const Value t1821 = g_8259; ({ const Value t1822[] = {Value(1.0), get(G.S4_413, NM(311), SITE(1159))}; invoke(t1821, NM(43), SITE(1160), t1822, uint32_t(2)); }); });
Value A3_8260 = get(G.c_408, NM(45), SITE(1161));
(void)({ Value t1824 = G.c_408; ({ const double t1823 = (num(A3_8260) * a2_8253); set(t1824, NM(45), Value(t1823), SITE(1162)); t1823; }); });
(void)({ const Value t1825 = g_8259; set(G.c_408, NM(25), t1825, SITE(1163)); t1825; });
if (rect_8247) {
(void)({ const Value t1826 = get(G.P2_406, NM(44), SITE(1164)); ({ const Value t1827[] = {G.c_408, G.x0_409, G.y0_410, Value(w_8249), Value(h4_8250)}; invoke(t1826, NM(226), SITE(1165), t1827, uint32_t(5)); }); });
} else {
(void)({ const Value t1828 = get(G.P2_406, NM(161), SITE(1166)); ({ const Value t1829[] = {G.c_408}; invoke(t1828, NM(226), SITE(1167), t1829, uint32_t(1)); }); });
}
(void)({ const Value t1830 = f3_8248; set(G.c_408, NM(25), t1830, SITE(1168)); t1830; });
(void)({ const Value t1831 = A3_8260; set(G.c_408, NM(45), t1831, SITE(1169)); t1831; });
return undefined;
}
// X 16888
Value f275(Value a2_9228, Value x_9200, Value m3_9202) { 
return add(x_9200, Value((num(a2_9228) * num(m3_9202))));
}
Value w275(const Call& c) { (void)c; const Value x_9200 = c.fn->held_()[0]; const Value m3_9202 = c.fn->held_()[1]; return Value(f275(c[0], x_9200, m3_9202)); }
// up6 19097
Value f305(Value x2_9562, Value Ha_9499, Box* peak3_9506, Box* top2_9507, Value run9_9559) { Globals& G = *now_; 
return add(Ha_9499, Value(({ double t4759 = (num(peak3_9506->v) - num(Ha_9499)); (t4759 * num(({ const Value t4756[] = {Value(({ Value t4758 = ({ double t4757 = (num(x2_9562) - num(top2_9507->v)); add(Value(t4757), element(run9_9559, 0.0)); }); (num(t4758) / num(element(run9_9559, 0.0))); }))}; call(G.clamp4_222, undefined, t4756, uint32_t(1)); }))); })));
}
// function 19325
Value w340(const Call& c) { (void)c;   const Value seen2_9542 = c.fn->held_()[0]; Box* x2_9718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__9545 = c.fn->held_()[2];  Value q2_9727 = c[0]; 
return Value((!truthy(({ const Value t4922 = seen2_9542; ({ const Value t4923[] = {element(q2_9727, 0.0)}; invoke(t4922, NM(57), SITE(3073), t4923, uint32_t(1)); }); })) && !truthy(({ Value t4924 = element(q2_9727, 0.0); f337(t4924, x2_9718->v, put__9545); }))));
}
// houses 19747
Value f455(Value c2_10134, Value q2_10135, Value T4_10136, Value k_10137) { Globals& G = *now_; 
if (truthy(({ const Value t5381 = ({ const Value t5380 = ({ const Value t5379 = ({ const Value t5378 = get(q2_10135, NM(344), SITE(3451)); truthy(t5378) ? t5378 : get(q2_10135, NM(527), SITE(3452)); }); truthy(t5379) ? t5379 : get(q2_10135, NM(276), SITE(3453)); }); truthy(t5380) ? t5380 : Value(isIn(k_10137, G.RIDER_709)); }); truthy(t5381) ? t5381 : Value(equal(k_10137, TX(208))); }))) {
return undefined;
}
Value sill3_10138 = ({ const Value t5383 = ({ const Value t5382 = get(q2_10135, NM(528), SITE(3454)); truthy(t5382) ? t5382 : element(G.SILL_701, k_10137); }); truthy(t5383) ? t5383 : Value(0.0); });
(void)({ const Value t5385 = ({ const Value t5384[] = {TX(209)}; call(T4_10136, undefined, t5384, uint32_t(1)); }); set(c2_10134, NM(25), t5385, SITE(3455)); t5385; });
(void)({ const Value t5386 = c2_10134; invoke(t5386, NM(159), SITE(3456), nullptr, uint32_t(0)); });
for (Walk t5387(get(q2_10135, NM(4), SITE(3457))); t5387.next();) { const Value t5388 = listOf(t5387.now()); Value x_10139 = element(t5388, 0.0); Value r_10140 = element(t5388, 1.0);
{
Value R3_10141 = add(r_10140, ({ const Value t5389 = get(q2_10135, NM(529), SITE(3458)); !t5389.none() ? t5389 : Value(0.13); })); Value y_10142 = add(r_10140, Value(0.03)); double u_10143 = std::asin(num(({ const Value t5390[] = {Value(0.9), Value((num(({ const Value t5391[] = {Value(0.0), Value((num(sill3_10138) - num(y_10142)))}; call(G.max_687, undefined, t5391, uint32_t(2)); })) / num(R3_10141)))}; call(G.min_686, undefined, t5390, uint32_t(2)); })));
(void)({ const Value t5392 = c2_10134; ({ const Value t5393[] = {add(x_10139, Value((num(R3_10141) * num(({ const Value t5394[] = {Value(u_10143)}; call(G.cos_691, undefined, t5394, uint32_t(1)); }))))), add(y_10142, Value((num(R3_10141) * num(({ const Value t5395[] = {Value(u_10143)}; call(G.sin_690, undefined, t5395, uint32_t(1)); })))))}; invoke(t5392, NM(166), SITE(3459), t5393, uint32_t(2)); }); });
(void)({ const Value t5396 = c2_10134; ({ const Value t5397[] = {x_10139, y_10142, R3_10141, Value(u_10143), Value((M_PI - u_10143))}; invoke(t5396, NM(175), SITE(3460), t5397, uint32_t(5)); }); });
(void)({ const Value t5398 = c2_10134; invoke(t5398, NM(164), SITE(3461), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5399 = sill3_10138; !truthy(t5399) ? t5399 : Value(equal(lengthOf(get(q2_10135, NM(4), SITE(3462)), SITE(3463)), Value(2.0))); }))) {
{
const Value t5400 = listOf(get(q2_10135, NM(4), SITE(3464))); Value a2_10144 = element(t5400, 0.0); Value b_10145 = element(t5400, 1.0);
(void)({ const Value t5401 = c2_10134; ({ const Value t5402[] = {element(a2_10144, 0.0), Value((num(sill3_10138) - 0.06)), Value(({ Value t5403 = element(b_10145, 0.0); (num(t5403) - num(element(a2_10144, 0.0))); })), Value(0.16)}; invoke(t5401, NM(214), SITE(3465), t5402, uint32_t(4)); }); });
}
}
(void)({ const Value t5404 = c2_10134; invoke(t5404, NM(161), SITE(3466), nullptr, uint32_t(0)); });
return undefined;
}
// function 20508
Value w486(const Call& c) { (void)c;     Value x2_10416 = c[0]; 
return x2_10416;
}
// function 25320
Value w550(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const Value Rh_10864 = c.fn->held_()[2]; const Value L3_10855 = c.fn->held_()[3];   
return f554(kit5_10849, get(o_10819, NM(57), SITE(5058)), Rh_10864, false, L3_10855);
}
// tint4 27418
Value f695(Value v_11523, Value o_11437) { 
return (truthy(get(o_11437, NM(291), SITE(6662))) ? ({ const Value t10191 = o_11437; ({ const Value t10192[] = {v_11523}; invoke(t10191, NM(291), SITE(6661), t10192, uint32_t(1)); }); }) : v_11523);
}
// neck 28076
Value f717(Box* c2_11642, double walks2_11648, double bob_11667, Value eat_11658, Box* N8_11671, Value B12_11662) { Globals& G = *now_; 
(void)({ const Value t10819 = c2_11642->v; invoke(t10819, NM(159), SITE(6938), nullptr, uint32_t(0)); });
if (truthy(walks2_11648)) {
(void)({ Value t10822 = c2_11642->v; Value t10823 = listed({listed({Value(0.12), Value((0.37 + bob_11667))}), listed({Value(0.215), add(({ const Value t10820[] = {Value(0.42), Value(0.34), eat_11658}; call(G.mix3_223, undefined, t10820, uint32_t(3)); }), Value(bob_11667))}), listed({add(element(N8_11671->v, 0.0), Value(0.012)), Value(({ Value t10821 = add(element(N8_11671->v, 1.0), Value(0.06)); (num(t10821) - (0.05 * num(eat_11658))); }))})}); f652(t10822, t10823, listed({Value(0.05), Value((0.072 * num(B12_11662))), Value(0.058)})); });
} else {
(void)({ Value t10824 = c2_11642->v; Value t10825 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_11671->v, 0.0), Value(0.004)), add(element(N8_11671->v, 1.0), Value(0.07))})}); f652(t10824, t10825, listed({Value(0.07), Value((0.08 * num(B12_11662))), Value(0.064)})); });
}
return undefined;
}
// function 30016
Value w791(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12162 = c.fn->held_()[0]; const Value p_12167 = c.fn->held_()[1]; const Value wood4_12182 = c.fn->held_()[2]; const Value T4_12157 = c.fn->held_()[3]; const Value css12_12164 = c.fn->held_()[4]; const Value n3_12169 = c.fn->held_()[5]; const Value G16_12176 = c.fn->held_()[6]; const Value seed2_12159 = c.fn->held_()[7]; const Value land_12168 = c.fn->held_()[8]; const Value K_12155 = c.fn->held_()[9]; const Value I2_12179 = c.fn->held_()[10];   
Value V3_12296 = ({ const Value t12617[] = {get(G.IN_1051, NM(871), SITE(8067))}; call(box10_12162, undefined, t12617, uint32_t(1)); }); Value x_12297 = get(p_12167, NM(771), SITE(8068));
(void)({ const Value t12618 = V3_12296; ({ const Value t12619[] = {Value((num(x_12297) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12618, NM(214), SITE(8069), t12619, uint32_t(5)); }); });
(void)({ const Value t12620 = V3_12296; ({ const Value t12621[] = {Value((num(x_12297) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f772(get(T4_12157, NM(867), SITE(8070)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12620, NM(214), SITE(8071), t12621, uint32_t(6)); }); });
(void)({ const Value t12622 = V3_12296; ({ const Value t12623[] = {Value((num(x_12297) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f772(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12622, NM(214), SITE(8072), t12623, uint32_t(5)); }); });
Value t_12298 = add(x_12297, Value((num(get(p_12167, NM(77), SITE(8073))) * 0.22)));
(void)({ const Value t12624 = V3_12296; ({ const Value t12625[] = {Value((num(t_12298) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f772(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12624, NM(214), SITE(8074), t12625, uint32_t(5)); }); });
(void)({ const Value t12626 = V3_12296; ({ const Value t12627[] = {Value((num(t_12298) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f772(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12626, NM(214), SITE(8075), t12627, uint32_t(5)); }); });
(void)({ const Value t12628 = V3_12296; ({ const Value t12629[] = {Value((num(t_12298) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t12630[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_12169))))}; call(css12_12164, undefined, t12630, uint32_t(2)); }), Value(false)}; invoke(t12628, NM(214), SITE(8076), t12629, uint32_t(6)); }); });
{ double e_12299 = 0.0;
for (; (e_12299 < 3.0); (e_12299 = (e_12299 + 1.0))) {
(void)({ const Value t12632 = V3_12296; ({ const Value t12633[] = {Value(((num(x_12297) - ({ Value t12634 = get(p_12167, NM(77), SITE(8077)); (num(t12634) * (0.2 + (e_12299 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_12299) & i32(1.0))))), f772(element(G16_12176, Jmod(num(add(Value((e_12299 * 2.0)), seed2_12159)), 7.0)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12632, NM(214), SITE(8078), t12633, uint32_t(6)); }); });
} }
if (equal(land_12168, TX(70))) {
{
double u_12300 = (num(x_12297) - (num(get(p_12167, NM(77), SITE(8079))) * 0.5)); double w_12301 = (0.5 + (0.5 * num(({ const Value t12635[] = {Value((num(get(K_12155, NM(123), SITE(8080))) * 3.0))}; call(G.sin6_1045, undefined, t12635, uint32_t(1)); }))));
(void)({ const Value t12636 = V3_12296; ({ const Value t12637[] = {Value(u_12300), Value(1.16), Value(0.1), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12636, NM(231), SITE(8081), t12637, uint32_t(4)); }); });
(void)({ const Value t12638 = V3_12296; ({ const Value t12639[] = {Value(u_12300), Value(1.3), Value(0.07), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12638, NM(231), SITE(8082), t12639, uint32_t(4)); }); });
(void)({ const Value t12640 = V3_12296; ({ const Value t12641[] = {Value((u_12300 + 0.07)), Value((1.2 + (0.1 * w_12301))), Value(0.04), Value(0.12), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12640, NM(214), SITE(8083), t12641, uint32_t(6)); }); });
}
}
return undefined;
}
// poly 30222
Value w814(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const Value css12_12416 = c.fn->held_()[1]; const Value ink_12412 = c.fn->held_()[2];  Value p_12439 = c[0]; Value fill_12440 = c[1]; Value t12806 = c[2]; if (t12806.undef()) t12806 = Value(true); Value stroke_12441 = t12806; Value t12807 = c[3]; if (t12807.undef()) t12807 = Value(1.0); Value al_12442 = t12807; 
(void)({ const Value t12808 = c2_12414; invoke(t12808, NM(159), SITE(8209), nullptr, uint32_t(0)); });
(void)({ const Value t12809 = p_12439; ({ const Value t12810[] = {Value(function(w815, "", 2, {c2_12414, self}, 2))}; invoke(t12809, NM(21), SITE(8210), t12810, uint32_t(1)); }); });
(void)({ const Value t12811 = c2_12414; invoke(t12811, NM(164), SITE(8211), nullptr, uint32_t(0)); });
if (truthy(fill_12440)) {
{
(void)({ const Value t12813 = ({ const Value t12812[] = {fill_12440, al_12442}; call(css12_12416, undefined, t12812, uint32_t(2)); }); set(c2_12414, NM(25), t12813, SITE(8212)); t12813; });
(void)({ const Value t12814 = c2_12414; invoke(t12814, NM(161), SITE(8213), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12441)) {
{
(void)({ const Value t12815 = ink_12412; set(c2_12414, NM(158), t12815, SITE(8214)); t12815; });
(void)({ const double t12816 = 1.0; set(c2_12414, NM(162), Value(t12816), SITE(8215)); t12816; });
(void)({ const Value t12817 = c2_12414; invoke(t12817, NM(163), SITE(8216), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tint4 30855
Value f838(Value q2_12569, Value K_12545) { Globals& G = *now_; 
return ({ const Value t13112 = K_12545; ({ const Value t13113[] = {({ const Value t13114 = K_12545; ({ const Value t13115[] = {({ const Value t13116 = K_12545; ({ const Value t13117[] = {({ const Value t13118 = get(K_12545, NM(171), SITE(8425)); ({ const Value t13119[] = {({ const Value t13120[] = {q2_12569}; call(G.hx3_1056, undefined, t13120, uint32_t(1)); })}; invoke(t13118, NM(267), SITE(8426), t13119, uint32_t(1)); }); }), get(get(K_12545, NM(171), SITE(8427)), NM(78), SITE(8428)), Value((0.25 * num(get(get(K_12545, NM(171), SITE(8429)), NM(203), SITE(8430)))))}; invoke(t13116, NM(234), SITE(8431), t13117, uint32_t(3)); }); }), ({ const Value t13121[] = {({ const Value t13122[] = {q2_12569}; call(G.hx3_1056, undefined, t13122, uint32_t(1)); })}; call(G.lampOn_1059, undefined, t13121, uint32_t(1)); }), Value((0.8 * num(get(get(K_12545, NM(171), SITE(8432)), NM(203), SITE(8433)))))}; invoke(t13114, NM(234), SITE(8434), t13115, uint32_t(3)); }); })}; invoke(t13112, NM(233), SITE(8435), t13113, uint32_t(1)); }); });
}
Value w838(const Call& c) { (void)c; const Value K_12545 = c.fn->held_()[0]; return Value(f838(c[0], K_12545)); }
// function 31841
Value w968(const Call& c) { (void)c;     Value b_13010 = c[0]; 
return Value(({ const double t14807 = (-1.0); set(b_13010, NM(114), Value(t14807), SITE(9420)); t14807; }));
}
// function 32103
Value w1006(const Call& c) { (void)c;   const Value S37_13083 = c.fn->held_()[0];  Value a2_13088 = c[0]; Value i_13089 = c[1]; 
return ({ const Value t15342 = a2_13088; ({ const Value t15343[] = {Value((num(get(S37_13083, NM(7), SITE(9802))) - num(i_13089))), get(S37_13083, NM(108), SITE(9803)), made(SHAPE(181), {Value(0.8)})}; invoke(t15342, NM(918), SITE(9804), t15343, uint32_t(3)); }); });
}
// function 32370
static Sleeper g1055(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13187 = c[0]; 
Value s2_13188 = ({ const Value t15926 = S37_13187; ({ const Value t15927[] = {Value((-1.0)), Value(1.0)}; invoke(t15926, NM(919), SITE(10216), t15927, uint32_t(2)); }); }); Value o_13189 = ({ const Value t15928 = S37_13187; ({ const Value t15929[] = {TX(875), null, made(SHAPE(197), {(less(s2_13188, Value(0.0), 1) ? Value((num(element(get(S37_13187, NM(322), SITE(10217)), 0.0)) - 2.0)) : add(element(get(S37_13187, NM(322), SITE(10218)), 1.0), Value(2.0))), get(S37_13187, NM(108), SITE(10219))})}; invoke(t15928, NM(921), SITE(10220), t15929, uint32_t(3)); }); });
(void)({ const Value t15930 = s2_13188; set(o_13189, NM(114), t15930, SITE(10221)); t15930; });
Value a2_13190 = ({ const Value t15931 = S37_13187; ({ const Value t15932[] = {TX(684), (less(s2_13188, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t15931, NM(920), SITE(10222), t15932, uint32_t(2)); }); });
(void)({ const Value t15933 = TX(748); set(a2_13190, NM(57), t15933, SITE(10223)); t15933; });
(void)(co_await Each{({ const Value t15934 = S37_13187; ({ const Value t15935[] = {({ const Value t15936 = o_13189; ({ const Value t15937[] = {Value((num(get(S37_13187, NM(7), SITE(10224))) - num(s2_13188))), get(S37_13187, NM(108), SITE(10225)), made(SHAPE(181), {Value(1.4)})}; invoke(t15936, NM(918), SITE(10226), t15937, uint32_t(3)); }); }), ({ const Value t15938 = a2_13190; ({ const Value t15939[] = {({ Value t15940 = get(S37_13187, NM(7), SITE(10227)); add(t15940, Value((num(s2_13188) * 0.4))); }), get(S37_13187, NM(108), SITE(10228))}; invoke(t15938, NM(918), SITE(10229), t15939, uint32_t(2)); }); })}; invoke(t15934, NM(270), SITE(10230), t15935, uint32_t(2)); }); })});
(void)({ const double t15941 = (-num(s2_13188)); set(a2_13190, NM(114), Value(t15941), SITE(10231)); t15941; });
(void)({ const double t15942 = 0.2; set(o_13189, NM(761), Value(t15942), SITE(10232)); t15942; });
(void)(co_await Each{({ const Value t15943 = a2_13190; ({ const Value t15944[] = {TX(59), Value(2.4)}; invoke(t15943, NM(922), SITE(10233), t15944, uint32_t(2)); }); })});
(void)({ const Value t15945 = ({ 0.0; undefined; }); set(a2_13190, NM(57), t15945, SITE(10234)); t15945; });
(void)({ const Value t15946 = S37_13187; ({ const Value t15947[] = {TX(986), Value((-14.0)), a2_13190}; invoke(t15946, NM(902), SITE(10235), t15947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15948 = a2_13190; ({ const Value t15949[] = {TX(926), Value(1.6)}; invoke(t15948, NM(922), SITE(10236), t15949, uint32_t(2)); }); })});
(void)({ const Value t15950 = S37_13187; ({ const Value t15951[] = {({ const Value t15952 = Value(function(w1056, "", 0, {o_13189, s2_13188, S37_13187}, 0)); call(t15952, undefined, nullptr, uint32_t(0)); })}; invoke(t15950, NM(317), SITE(10237), t15951, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15953 = a2_13190; ({ const Value t15954[] = {Value((-num(s2_13188))), made(SHAPE(191), {Value(true)})}; invoke(t15953, NM(924), SITE(10238), t15954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1055(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1055(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32566
static Sleeper g1091(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13260 = c[0]; 
Value a2_13261 = ({ const Value t16411 = S37_13260; ({ const Value t16412[] = {TX(672), TX(12)}; invoke(t16411, NM(920), SITE(10519), t16412, uint32_t(2)); }); });
(void)({ const Value t16413 = TX(1013); set(a2_13261, NM(57), t16413, SITE(10520)); t16413; });
(void)(co_await Each{({ const Value t16414 = a2_13261; ({ const Value t16415[] = {get(S37_13260, NM(7), SITE(10521)), get(S37_13260, NM(108), SITE(10522)), made(SHAPE(181), {Value(0.8)})}; invoke(t16414, NM(918), SITE(10523), t16415, uint32_t(3)); }); })});
(void)({ const double t16416 = 1.0; set(a2_13261, NM(114), Value(t16416), SITE(10524)); t16416; });
Value b_13262 = ({ const Value t16417 = S37_13260; ({ const Value t16418[] = {TX(945), add(get(S37_13260, NM(7), SITE(10525)), Value(0.6)), get(S37_13260, NM(108), SITE(10526))}; invoke(t16417, NM(927), SITE(10527), t16418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16419 = a2_13261; ({ const Value t16420[] = {TX(1014), Value(2.4)}; invoke(t16419, NM(922), SITE(10528), t16420, uint32_t(2)); }); })});
double t_13263 = 0.0;
while ((t_13263 < 1.0)) {
{
(void)(t_13263 = ({ double t16421 = t_13263; (t16421 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t16422 = b_13262; const Value t16424 = get(t16422, NM(7), SITE(10529)); const Value t16425 = add(t16424, Value(0.06)); set(t16422, NM(7), t16425, SITE(10530)); t16425; });
(void)({ const double t16426 = (9.0 * t_13263); set(b_13262, NM(635), Value(t16426), SITE(10531)); t16426; });
}
}
(void)({ const bool t16427 = true; set(b_13262, NM(928), Value(t16427), SITE(10532)); t16427; });
(void)(co_await Each{({ const Value t16428 = a2_13261; ({ const Value t16429[] = {TX(682), Value(4.0)}; invoke(t16428, NM(922), SITE(10533), t16429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16430 = a2_13261; ({ const Value t16431[] = {TX(791), Value(2.0)}; invoke(t16430, NM(922), SITE(10534), t16431, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16432 = a2_13261; ({ const Value t16433[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16432, NM(924), SITE(10535), t16433, uint32_t(2)); }); })});
co_return undefined;
}
Value w1091(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1091(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33736
Value w1221(const Call& c) { (void)c;   const Value S37_13547 = c.fn->held_()[0];  Value m3_13558 = c[0]; Value i_13559 = c[1]; 
return ({ const Value t18895 = Value(function(w1222, "", 0, {S37_13547, i_13559, m3_13558}, 0)); call(t18895, undefined, nullptr, uint32_t(0)); });
}
// function 33789
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13568 = c.fn->held_()[0]; const Value S37_13567 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18991 = b_13568; ({ const Value t18992[] = {add(element(get(S37_13567, NM(322), SITE(12308)), 1.0), Value(4.0)), get(S37_13567, NM(108), SITE(12309)), made(SHAPE(181), {Value(1.1)})}; invoke(t18991, NM(918), SITE(12310), t18992, uint32_t(3)); }); })});
(void)({ const bool t18993 = true; set(b_13568, NM(928), Value(t18993), SITE(12311)); t18993; });
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34154
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13687 = c[0]; 
Value l_13688 = listed({({ const Value t19665 = S37_13687; ({ const Value t19666[] = {({ const Value t19667 = S37_13687; ({ const Value t19668[] = {TX(672), TX(39), TX(886)}; invoke(t19667, NM(919), SITE(12702), t19668, uint32_t(3)); }); }), ({ const Value t19669 = S37_13687; ({ const Value t19670[] = {TX(12), TX(9)}; invoke(t19669, NM(919), SITE(12703), t19670, uint32_t(2)); }); })}; invoke(t19665, NM(920), SITE(12704), t19666, uint32_t(2)); }); }), ({ const Value t19671 = S37_13687; ({ const Value t19672[] = {({ const Value t19673 = S37_13687; ({ const Value t19674[] = {TX(886), TX(671), TX(718)}; invoke(t19673, NM(919), SITE(12705), t19674, uint32_t(3)); }); }), TX(12)}; invoke(t19671, NM(920), SITE(12706), t19672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19675 = S37_13687; ({ const Value t19676[] = {({ const Value t19677 = element(l_13688, 0.0); ({ const Value t19678[] = {Value((num(get(S37_13687, NM(7), SITE(12707))) - 0.4)), get(S37_13687, NM(108), SITE(12708))}; invoke(t19677, NM(918), SITE(12709), t19678, uint32_t(2)); }); }), ({ const Value t19679 = element(l_13688, 1.0); ({ const Value t19680[] = {add(get(S37_13687, NM(7), SITE(12710)), Value(0.5)), get(S37_13687, NM(108), SITE(12711))}; invoke(t19679, NM(918), SITE(12712), t19680, uint32_t(2)); }); })}; invoke(t19675, NM(270), SITE(12713), t19676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19681 = S37_13687; ({ const Value t19682[] = {({ const Value t19683 = element(l_13688, 0.0); ({ const Value t19684[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19683, NM(922), SITE(12714), t19684, uint32_t(3)); }); }), ({ const Value t19685 = element(l_13688, 1.0); ({ const Value t19686[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19685, NM(922), SITE(12715), t19686, uint32_t(3)); }); })}; invoke(t19681, NM(270), SITE(12716), t19682, uint32_t(2)); }); })});
(void)({ const Value t19687 = S37_13687; ({ const Value t19688[] = {TX(1212), Value((-26.0)), element(l_13688, 1.0), Value(1.0)}; invoke(t19687, NM(902), SITE(12717), t19688, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19689 = S37_13687; ({ const Value t19690[] = {({ const Value t19691 = element(l_13688, 0.0); ({ const Value t19692[] = {TX(730), Value(3.4)}; invoke(t19691, NM(922), SITE(12718), t19692, uint32_t(2)); }); }), ({ const Value t19693 = element(l_13688, 1.0); ({ const Value t19694[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t19693, NM(922), SITE(12719), t19694, uint32_t(3)); }); })}; invoke(t19689, NM(270), SITE(12720), t19690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19695[] = {S37_13687, element(l_13688, 0.0), element(l_13688, 1.0), ({ const Value t19696 = S37_13687; ({ const Value t19697[] = {Value(8.0), Value(20.0)}; invoke(t19696, NM(115), SITE(12721), t19697, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t19695, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19698 = S37_13687; ({ Arr* t19699 = array(1); spread(t19699, ({ const Value t19700 = l_13688; ({ const Value t19701[] = {Value(function(w1274, "", 1, {}, 2))}; invoke(t19700, NM(16), SITE(12722), t19701, uint32_t(1)); }); })); const Value t19699r = invoke(t19698, NM(270), SITE(12723), t19699->a, uint32_t(t19699->n)); keep(t19699); t19699r; }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34826
Value w1347(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13923 = c[0]; 
return ({ const Value t21132 = a2_13923; ({ const Value t21133[] = {Value((-1.0)), G.slow2_1121}; invoke(t21132, NM(924), SITE(13655), t21133, uint32_t(2)); }); });
}
// function 34851
Value w1350(const Call& c) { (void)c;     Value a2_13929 = c[0]; 
return ({ const Value t21242 = ({ 0.0; undefined; }); set(a2_13929, NM(57), t21242, SITE(13716)); t21242; });
}
// function 34881
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13939 = c[0]; 
Value l_13940 = ({ const Value t21297[] = {S37_13939, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group3_1123, undefined, t21297, uint32_t(3)); });
(void)(co_await Each{({ const Value t21298 = S37_13939; ({ Arr* t21299 = array(1); spread(t21299, ({ const Value t21300 = l_13940; ({ const Value t21301[] = {Value(function(w1355, "", 2, {S37_13939}, 2))}; invoke(t21300, NM(16), SITE(13753), t21301, uint32_t(1)); }); })); const Value t21299r = invoke(t21298, NM(270), SITE(13754), t21299->a, uint32_t(t21299->n)); keep(t21299); t21299r; }); })});
{ double r_13944 = 0.0;
for (; (r_13944 < 4.0); (r_13944 = (r_13944 + 1.0))) {
{
Value at14_13945 = ({ Value t21305 = get(S37_13939, NM(7), SITE(13755)); add(t21305, ({ const Value t21303 = S37_13939; ({ const Value t21304[] = {Value((-2.2)), Value(2.2)}; invoke(t21303, NM(115), SITE(13756), t21304, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21306 = S37_13939; ({ Arr* t21307 = array(1); spread(t21307, ({ const Value t21308 = l_13940; ({ const Value t21309[] = {Value(function(w1356, "", 2, {S37_13939, at14_13945}, 2))}; invoke(t21308, NM(16), SITE(13757), t21309, uint32_t(1)); }); })); const Value t21307r = invoke(t21306, NM(270), SITE(13758), t21307->a, uint32_t(t21307->n)); keep(t21307); t21307r; }); })});
if (truthy(({ const Value t21310 = S37_13939; ({ const Value t21311[] = {Value(0.5)}; invoke(t21310, NM(221), SITE(13759), t21311, uint32_t(1)); }); }))) {
(void)({ const Value t21312 = S37_13939; ({ const Value t21313[] = {TX(958), Value((-21.0)), element(l_13940, Jmod(r_13944, 3.0))}; invoke(t21312, NM(902), SITE(13760), t21313, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21314 = S37_13939; ({ const Value t21315[] = {({ const Value t21316 = element(l_13940, Jmod(r_13944, 3.0)); ({ const Value t21317[] = {TX(791), Value(1.4)}; invoke(t21316, NM(922), SITE(13761), t21317, uint32_t(2)); }); }), ({ const Value t21318 = element(l_13940, Jmod((r_13944 + 1.0), 3.0)); ({ const Value t21319[] = {TX(731), Value(1.4)}; invoke(t21318, NM(922), SITE(13762), t21319, uint32_t(2)); }); })}; invoke(t21314, NM(270), SITE(13763), t21315, uint32_t(2)); }); })});
}
} }
Value m3_13941 = ({ const Value t21320 = S37_13939; ({ const Value t21321[] = {TX(886), TX(12)}; invoke(t21320, NM(920), SITE(13764), t21321, uint32_t(2)); }); });
(void)({ const Value t21322 = ({ 0.0; undefined; }); set(m3_13941, NM(57), t21322, SITE(13765)); t21322; });
(void)(co_await Each{({ const Value t21323 = m3_13941; ({ const Value t21324[] = {Value((num(get(S37_13939, NM(7), SITE(13766))) - 4.0)), get(S37_13939, NM(108), SITE(13767)), G.slow2_1121}; invoke(t21323, NM(918), SITE(13768), t21324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21325 = m3_13941; ({ const Value t21326[] = {TX(959), Value(1.8)}; invoke(t21325, NM(922), SITE(13769), t21326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21327 = S37_13939; ({ Arr* t21328 = array(2); t21328->push(({ const Value t21329 = m3_13941; ({ const Value t21330[] = {Value((-1.0)), G.slow2_1121}; invoke(t21329, NM(924), SITE(13770), t21330, uint32_t(2)); }); })); spread(t21328, ({ const Value t21331 = l_13940; ({ const Value t21332[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t21331, NM(16), SITE(13771), t21332, uint32_t(1)); }); })); const Value t21328r = invoke(t21327, NM(270), SITE(13772), t21328->a, uint32_t(t21328->n)); keep(t21328); t21328r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 35059
static Sleeper g1375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13997 = c[0]; Value o_13998 = c[1]; Value p_13999 = c[2]; Value t21656 = c[3]; if (t21656.undef()) t21656 = ({ const Value t21657 = S37_13997; ({ const Value t21658[] = {Value(0.8)}; invoke(t21657, NM(221), SITE(13987), t21658, uint32_t(1)); }); }); Value polite_14000 = t21656; 
if (!truthy(polite_14000)) {
{
(void)(co_await Each{({ const Value t21659 = o_13998; ({ const Value t21660[] = {TX(60), Value(1.2), made(SHAPE(183), {Value((-num(get(o_13998, NM(114), SITE(13988)))))})}; invoke(t21659, NM(922), SITE(13989), t21660, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t21661 = o_13998; ({ const Value t21662[] = {Value(({ Value t21663 = get(p_13999, NM(7), SITE(13990)); (num(t21663) - (0.3 * num(get(o_13998, NM(114), SITE(13991))))); })), add(get(p_13999, NM(108), SITE(13992)), Value(0.05))}; invoke(t21661, NM(918), SITE(13993), t21662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21664 = o_13998; ({ const Value t21665[] = {TX(789), Value(1.8), made(SHAPE(271), {TX(321), TX(371)})}; invoke(t21664, NM(922), SITE(13994), t21665, uint32_t(3)); }); })});
(void)({ const double t21666 = 0.0; set(p_13999, NM(935), Value(t21666), SITE(13995)); t21666; });
(void)({ const double t21667 = 1.0; set(o_13998, NM(145), Value(t21667), SITE(13996)); t21667; });
(void)({ const Value t21668 = TX(371); set(o_13998, NM(146), t21668, SITE(13997)); t21668; });
co_return Value(true);
}
Value w1375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36436
Value w1398(const Call& c) { (void)c;     Value a2_14119 = c[0]; 
return Value(({ const double t22383 = (-1.0); set(a2_14119, NM(114), Value(t22383), SITE(14457)); t22383; }));
}
// function 38096
Value w1491(const Call& c) { (void)c;     Value e_14437 = c[0]; 
return ({ const Value t23567 = ({ const Value t23565 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_14437))))); ({ const Value t23566[] = {Value(16.0)}; invoke(t23565, NM(986), SITE(15306), t23566, uint32_t(1)); }); }); ({ const Value t23568[] = {Value(2.0), TX(10)}; invoke(t23567, NM(987), SITE(15307), t23568, uint32_t(2)); }); });
}
// function 41735
Value w1560(const Call& c) { (void)c;     Value a2_15094 = c[0]; Value b_15095 = c[1]; 
return add(a2_15094, b_15095);
}
// bow 44176
Value f1569(Value p_15152, Value a2_15153, Value b_15154) { 
double t_15155 = (4.0 * std::atan(num(get(b_15154, NM(96), SITE(16488))))); double d_15156 = ({ double t25152 = ({ Value t25150 = get(b_15154, NM(7), SITE(16489)); (num(t25150) - num(get(a2_15153, NM(7), SITE(16490)))); }); Jhypot(t25152, ({ Value t25151 = get(b_15154, NM(8), SITE(16491)); (num(t25151) - num(get(a2_15153, NM(8), SITE(16492)))); })); }); double R3_15157 = ((d_15156 / 2.0) / std::sin((t_15155 / 2.0))); double h4_15158 = ((({ double t25155 = ({ Value t25153 = get(b_15154, NM(8), SITE(16493)); (num(t25153) - num(get(a2_15153, NM(8), SITE(16494)))); }); std::atan2(t25155, ({ Value t25154 = get(b_15154, NM(7), SITE(16495)); (num(t25154) - num(get(a2_15153, NM(7), SITE(16496)))); })); }) + (M_PI / 2.0)) - (t_15155 / 2.0)); Value x_15159 = add(get(a2_15153, NM(7), SITE(16497)), Value((R3_15157 * std::cos(h4_15158)))); Value y_15160 = add(get(a2_15153, NM(8), SITE(16498)), Value((R3_15157 * std::sin(h4_15158)))); double s2_15161 = ({ double t25156 = (num(get(a2_15153, NM(8), SITE(16499))) - num(y_15160)); std::atan2(t25156, (num(get(a2_15153, NM(7), SITE(16500))) - num(x_15159))); });
(void)({ const Value t25157 = p_15152; ({ const Value t25158[] = {x_15159, y_15160, Value(std::fabs(R3_15157)), Value(s2_15161), Value((s2_15161 + t_15155)), Value((t_15155 < 0.0))}; invoke(t25157, NM(175), SITE(16501), t25158, uint32_t(6)); }); });
return undefined;
}
// go4 44225
Value w1574(const Call& c) { (void)c;   Box* open11_15169 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_15162 = c.fn->held_()[1];  Value x_15220 = c[0]; Value y_15221 = c[1]; 
if (truthy(open11_15169->v)) {
(void)({ const Value t25269 = p_15162; ({ const Value t25270[] = {x_15220, y_15221}; invoke(t25269, NM(165), SITE(16589), t25270, uint32_t(2)); }); });
} else {
{
(void)({ const Value t25271 = p_15162; ({ const Value t25272[] = {x_15220, y_15221}; invoke(t25271, NM(166), SITE(16590), t25272, uint32_t(2)); }); });
(void)(open11_15169->v = Value(true));
}
}
return undefined;
}
// Y02 52324
Value f1790(Value X_17169, Value PY_17137, Value world_17138, Value z_17142) { 
return ({ const Value t29895[] = {({ const Value t29896 = world_17138; ({ const Value t29897[] = {X_17169}; invoke(t29896, NM(40), SITE(19432), t29897, uint32_t(1)); }); }), z_17142}; call(PY_17137, undefined, t29895, uint32_t(2)); });
}
// function 52350
Value w1795(const Call& c) { Globals& G = *now_; (void)c;   const double v_17178 = num(c.fn->held_()[0]); const Value sd_17153 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2];  Value p_17181 = c[0]; 
return Value(({ Value t29919 = element(p_17181, 1.0); (num(t29919) - (((v_17178 + 1.7) + (0.5 * num(({ const Value t29918[] = {sd_17153, Value(1012.0), Value((num(element(p_17181, 3.0)) / 15.0))}; call(G.noise_227, undefined, t29918, uint32_t(3)); })))) * num(m3_17143))); }));
}
// function 52646
Value w1828(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17462 = c[0]; Value x_17463 = c[1]; Value y_17464 = c[2]; Value k_17465 = c[3]; 
if (equal(get(p_17462, NM(135), SITE(19575)), TX(1743))) {
(void)f1826(p_17462, x_17463, y_17464, k_17465, (0.05 * num(k_17465)), 1.0, c2_17363);
}
return undefined;
}
// at14 55324
Value f1980(double u_18891, Value v2_18892, Value w__18893, double al_18894, Value g_18871, Value sky3_18867, Value body3_18865, Value rim4_18866, double full_18868, double hide_18870) { Globals& G = *now_; 
return ({ const Value t33539 = g_18871; ({ const Value t33540[] = {Value(u_18891), ({ const Value t33541[] = {({ const Value t33542[] = {sky3_18867, ({ const Value t33543[] = {body3_18865, rim4_18866, v2_18892}; call(G.mixc2_1629, undefined, t33543, uint32_t(3)); }), Value((full_18868 * num(w__18893)))}; call(G.mixc2_1629, undefined, t33542, uint32_t(3)); }), Value((al_18894 * hide_18870))}; call(G.css2_1628, undefined, t33541, uint32_t(2)); })}; invoke(t33539, NM(43), SITE(21695), t33540, uint32_t(2)); }); });
}
// p 55929
Value f2000(double d_19072, Value z_19073, Value H6_19074, Box* PX_18609, Value X_19066, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(add(X_19066, Value(d_19072)), z_19073, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(H6_19074, z_19073, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// lay3 56329
Value f2030(Value n3_19317, Value z_19318, Box* CASTS_18634, Box* c2_18573, Box* ROW6_18635, Box* L3_18630, Box* SUN2_18632, Box* SOFT8_18633, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_18634->v, SITE(22287)))) {
return undefined;
}
Value next3_19319 = ({ const Value t34627 = ({ Value t34626 = G.Z3_1696; element(t34626, add(n3_19317, Value(1.0))); }); !t34627.none() ? t34627 : Value((-1000000000.0)); }); Value far7_19320 = ({ const Value t34628 = CASTS_18634->v; ({ const Value t34629[] = {Value(function(w2031, "", 1, {}, 2))}; invoke(t34628, NM(55), SITE(22288), t34629, uint32_t(1)); }); });
if (truthy(far7_19320)) {
{
(void)({ const Value t34630 = c2_18573->v; invoke(t34630, NM(31), SITE(22289), nullptr, uint32_t(0)); });
(void)({ const Value t34631 = c2_18573->v; invoke(t34631, NM(159), SITE(22290), nullptr, uint32_t(0)); });
Value T5_19324 = get(ROW6_18635->v, NM(13), SITE(22291));
(void)call(T5_19324, undefined, nullptr, uint32_t(0));
(void)({ const Value t34632 = c2_18573->v; invoke(t34632, NM(290), SITE(22292), nullptr, uint32_t(0)); });
}
}
Value N8_19321 = ({ const Value t34633 = CASTS_18634->v; ({ const Value t34634[] = {Value(function(w2032, "", 2, {}, 2)), Value(1.0)}; invoke(t34633, NM(498), SITE(22293), t34634, uint32_t(2)); }); });
(void)({ Value t34648 = c2_18573->v; ({ const Value t34647 = ({ const Value t34635[] = {({ const Value t34636[] = {({ const Value t34637[] = {G.BLACK7_1705, G.SKYDARK_1706, get(L3_18630->v, NM(263), SITE(22294))}; call(G.mixc2_1629, undefined, t34637, uint32_t(3)); }), get(L3_18630->v, NM(78), SITE(22295)), Value((0.3 * num(get(L3_18630->v, NM(1326), SITE(22296)))))}; call(G.mixc2_1629, undefined, t34636, uint32_t(3)); }), ({ const Value t34638[] = {Value(({ double t34646 = ({ double t34645 = ({ double t34641 = (0.3 + (0.16 * num(get(L3_18630->v, NM(1326), SITE(22297))))); (t34641 * ({ double t34640 = (0.8 * num(get(L3_18630->v, NM(1326), SITE(22298)))); Jmax(t34640, ({ double t34639 = (num(get(L3_18630->v, NM(262), SITE(22299))) * 1.5); Jmin(t34639, (0.25 + (0.75 * num(get(L3_18630->v, NM(262), SITE(22300)))))); })); })); }); (t34645 * num(({ const Value t34642[] = {Value(0.62), Value(1.0), Value(({ Value t34644 = get(SUN2_18632->v, NM(183), SITE(22301)); (num(t34644) / num(({ const Value t34643 = get(get(L3_18630->v, NM(1035), SITE(22302)), NM(58), SITE(22303)); truthy(t34643) ? t34643 : Value(1.0); }))); }))}; call(G.mix3_223, undefined, t34642, uint32_t(3)); }))); }); (t34646 * num(get(SOFT8_18633->v, NM(32), SITE(22304)))); })), N8_19321}; call(G.each_359, undefined, t34638, uint32_t(2)); })}; call(G.css2_1628, undefined, t34635, uint32_t(2)); }); set(t34648, NM(25), t34647, SITE(22305)); t34647; }); });
{ double e_19327 = 0.0;
for (; less(Value(e_19327), N8_19321, 0); (e_19327 = (e_19327 + 1.0))) {
{
(void)({ const Value t34650 = c2_18573->v; invoke(t34650, NM(159), SITE(22306), nullptr, uint32_t(0)); });
for (Walk t34651(CASTS_18634->v); t34651.next();) { Value o_19328 = t34651.now();
{
Value q2_19329 = ({ Value t34653 = get(o_19328, NM(199), SITE(22307)); element(t34653, (equal(N8_19321, lengthOf(get(o_19328, NM(199), SITE(22310)), SITE(22311))) ? e_19327 : double(i32((({ double t34652 = e_19327; (t34652 * num(lengthOf(get(o_19328, NM(199), SITE(22308)), SITE(22309)))); }) / num(N8_19321))) | i32(0.0)))); });
{ double i_19330 = 0.0;
for (; ({ double t34655 = i_19330; less(Value(t34655), lengthOf(q2_19329, SITE(22312)), 0); }); (void)(i_19330 = (i_19330 + 3.0))) {
{
Value x_19331 = ({ Value t34656 = element(q2_19329, i_19330); f2216(t34656, element(q2_19329, (i_19330 + 2.0)), carX_18604, s2_18596, f3_18594, dz_18586); }); double y_19332 = (({ Value t34657 = element(q2_19329, (i_19330 + 1.0)); f2217(t34657, element(q2_19329, (i_19330 + 2.0)), yh_18606, H0_18603, f3_18594, dz_18586); }) + 0.8);
if (truthy(i_19330)) { (void)({ const Value t34658 = c2_18573->v; ({ const Value t34659[] = {x_19331, Value(y_19332)}; invoke(t34658, NM(165), SITE(22313), t34659, uint32_t(2)); }); });
 } else { (void)({ const Value t34660 = c2_18573->v; ({ const Value t34661[] = {x_19331, Value(y_19332)}; invoke(t34660, NM(166), SITE(22314), t34661, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34662 = c2_18573->v; invoke(t34662, NM(164), SITE(22315), nullptr, uint32_t(0)); });
(void)({ const Value t34663 = n3_19317; set(o_19328, NM(1380), t34663, SITE(22316)); t34663; });
}
}
(void)({ const Value t34664 = c2_18573->v; invoke(t34664, NM(161), SITE(22317), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_19320)) {
(void)({ const Value t34665 = c2_18573->v; invoke(t34665, NM(38), SITE(22318), nullptr, uint32_t(0)); });
}
double k2_19322 = 0.0;
for (Walk t34666(CASTS_18634->v); t34666.next();) { Value q2_19333 = t34666.now();
if (less(get(q2_19333, NM(75), SITE(22319)), next3_19319, 0)) {
(void)({ const Value t34668 = q2_19333; put(CASTS_18634->v, Value(({ const double t34667 = k2_19322; k2_19322 = (t34667 + 1.0); t34667; })), t34668); t34668; });
}
}
(void)({ const double t34669 = k2_19322; set(CASTS_18634->v, NM(54), Value(t34669), SITE(22320)); t34669; });
return undefined;
}
// function 56533
Value w2048(const Call& c) { (void)c;   const Value l_19432 = c.fn->held_()[0];  Value a2_19458 = c[0]; Value __19459 = c[1]; Value i_19460 = c[2]; 
return ((Jmod(num(i_19460), 5.0) == 3.0) ? Value(Jmax(num(a2_19458), num(element(l_19432, i_19460)))) : a2_19458);
}
// function 56589
Value w2054(const Call& c) { (void)c;     Value w2_19496 = c[0]; 
return get(w2_19496, NM(203), SITE(22558));
}
// lit6 56684
Value f2069(Value a2_19589, Value j_19590, Box* L3_18630, Value r_19571, Box* win3_18652, double haze2_19572, Value i_19567) { Globals& G = *now_; if (missing(a2_19589)) a2_19589 = Value(1.0); 
return ({ const Value t35809[] = {G.WARM8_1701, Value(((num((equal(j_19590, ({ 0.0; undefined; })) ? ({ const Value t35810[] = {get(L3_18630->v, NM(352), SITE(23000)), f2066(Value(58.0), undefined, i_19567), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1664, undefined, t35810, uint32_t(5)); }) : ({ const Value t35811[] = {f2066(Value(60.0), j_19590, i_19567), f2066(Value(61.0), j_19590, i_19567)}; call(win3_18652->v, undefined, t35811, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_19572))) * num(a2_19589)))}; call(G.css2_1628, undefined, t35809, uint32_t(2)); });
}
Value w2069(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_19571 = c.fn->held_()[1]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_19572 = num(c.fn->held_()[3]); const Value i_19567 = c.fn->held_()[4]; return Value(f2069(c[0], c[1], L3_18630, r_19571, win3_18652, haze2_19572, i_19567)); }
// w2 57894
double f2136(Value X_20092, Value q2_20087) { Globals& G = *now_; 
return ({ Value t36859 = get(G.BAY_972, NM(299), SITE(23597)); (num(t36859) * ({ Value t36858 = ({ const Value t36854[] = {X_20092, get(q2_20087, NM(95), SITE(23598)), ({ Value t36855 = get(q2_20087, NM(95), SITE(23599)); add(t36855, get(G.BAY_972, NM(336), SITE(23600))); })}; call(G.ease_225, undefined, t36854, uint32_t(3)); }); Jmin(num(t36858), (1.0 - num(({ const Value t36856[] = {X_20092, Value(({ Value t36857 = get(q2_20087, NM(96), SITE(23601)); (num(t36857) - num(get(G.BAY_972, NM(336), SITE(23602)))); })), get(q2_20087, NM(96), SITE(23603))}; call(G.ease_225, undefined, t36856, uint32_t(3)); })))); })); });
}
// cutOf 57965
Value f2145(Value t_20128, Box* X02_18707, Box* X12_18708, Box* PX_18609, Box* PY_18610, Value world_18575, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double TZ2_20129 = 29.0; Value a2_20130 = get(t_20128, NM(77), SITE(23651)); Value b_20131 = get(t_20128, NM(75), SITE(23652)); double xa_20132 = Jmax(num(X02_18707->v), (num(a2_20130) - 8.0)); double xb_20133 = Jmin(num(X12_18708->v), num(add(b_20131, Value(8.0))));
if ((xb_20133 <= xa_20132)) {
return null;
}
double n3_20134 = Jmax(2.0, std::ceil(((xb_20133 - xa_20132) / 2.5))); Value top2_20135 = Value(array());
{ double i_20136 = 0.0;
for (; (i_20136 <= n3_20134); (i_20136 = (i_20136 + 1.0))) {
{
double X_20137 = (xa_20132 + (((xb_20133 - xa_20132) * i_20136) / n3_20134)); double q2_20138 = (less(Value(X_20137), a2_20130, 0) ? ((X_20137 - num(a2_20130)) + 8.0) : (less(Value(X_20137), b_20131, 1) ? (num(add(b_20131, Value(8.0))) - X_20137) : 0.0));
(void)({ const Value t36957 = top2_20135; ({ const Value t36958[] = {listed({f2216(Value(X_20137), Value(TZ2_20129), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ Value t36964 = ({ const Value t36959 = world_18575; ({ const Value t36960[] = {Value(X_20137)}; invoke(t36959, NM(40), SITE(23653), t36960, uint32_t(1)); }); }); add(t36964, Value(((less(Value(X_20137), a2_20130, 0) || less(Value(X_20137), b_20131, 1)) ? (q2_20138 * 0.95) : ({ double t36963 = (8.0 + (({ double t36961 = (X_20137 - num(a2_20130)); Jmin(t36961, (num(b_20131) - X_20137)); }) * 1.15)); (t36963 + (2.2 * num(({ const Value t36962[] = {get(world_18575, NM(106), SITE(23654)), Value(670.0), Value((X_20137 / 9.0))}; call(G.noise_227, undefined, t36962, uint32_t(3)); })))); })))); }), Value(TZ2_20129), yh_18606, H0_18603, f3_18594, dz_18586))})}; invoke(t36957, NM(2), SITE(23655), t36958, uint32_t(1)); }); });
}
} }
return top2_20135;
}
// fade 55022
double f2235(Value z_20744, Box* airy2_18670, Box* L3_18630, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ double t38547 = (f2234(z_20744, st4_18576, here3_18601) * 0.92); (t38547 + ({ double t38546 = ({ double t38545 = (0.2 * num(get(L3_18630->v, NM(263), SITE(24590)))); (t38545 * num(({ const Value t38544[] = {z_20744, Value(200.0), Value(9000.0)}; call(G.ease_225, undefined, t38544, uint32_t(3)); }))); }); (t38546 * (1.0 - f2234(z_20744, st4_18576, here3_18601))); })); });
}
// go4 55074
Value f2250(Value K_20785, Value paint4_20782, Value mk_20783) { 
return ({ const Value t38597[] = {K_20785, ({ Value t38599; t38599 = ({ const Value t38600 = mk_20783; if (t38600.none()) goto L38598; ({ const Value t38601[] = {K_20785}; call(t38600, undefined, t38601, uint32_t(1)); }); }); L38598: t38599; })}; call(paint4_20782, undefined, t38597, uint32_t(2)); });
}
// function 59160
Value w2355(const Call& c) { (void)c;   const Value marks5_21264 = c.fn->held_()[0]; const double per_21259 = num(c.fn->held_()[1]);  Value q2_21335 = c[0]; 
return ({ const Value t39362 = get(q2_21335, NM(1503), SITE(25211)); !truthy(t39362) ? t39362 : Value(f2345(q2_21335, marks5_21264, per_21259)); });
}
// area5 60674
Value f2376(Value l_21454, Value q2_21455, Value c2_21431, Value X_21440, Value Yb_21441, Value x_21427, Value m3_21429, Value y_21428) { 
(void)({ const Value t39645 = c2_21431; invoke(t39645, NM(159), SITE(25382), nullptr, uint32_t(0)); });
{ double i_21456 = 0.0;
for (; ({ double t39647 = i_21456; less(Value(t39647), lengthOf(l_21454, SITE(25383)), 0); }); (i_21456 = (i_21456 + 1.0))) {
(void)({ const Value t39648 = c2_21431; const Value t39649 = element(t39648, (truthy(i_21456) ? TX(102) : TX(103))); ({ const Value t39650[] = {f2374(element(element(l_21454, i_21456), 0.0), x_21427, m3_21429), Value(f2375(element(element(l_21454, i_21456), 1.0), y_21428, m3_21429))}; call(t39649, t39648, t39650, uint32_t(2)); }); });
} }
(void)({ const Value t39651 = c2_21431; invoke(t39651, NM(164), SITE(25384), nullptr, uint32_t(0)); });
(void)({ const Value t39652 = q2_21455; set(c2_21431, NM(25), t39652, SITE(25385)); t39652; });
(void)({ const Value t39653 = c2_21431; invoke(t39653, NM(161), SITE(25386), nullptr, uint32_t(0)); });
(void)({ const Value t39654 = c2_21431; invoke(t39654, NM(163), SITE(25387), nullptr, uint32_t(0)); });
return undefined;
}
// piece2 65315
Value f2542(double a3_22558, double b_22559, Value K_22532, Value D9_22553, double sh3_22554, Value z_22534, double m3_22549, Value sd_22548, Value i0_22535, Value dx_22538, Value on13_22550, Value css12_22543, Value c2_22542, Value x02_22537, Value SP_22539, Value Y_22540, double st4_22551, Value tone3_22547, Value L3_22545, Value mixc16_22544, Value n3_22533) { Globals& G = *now_; 
double X02_22561 = (num(add(i0_22535, Value(a3_22558))) * num(dx_22538)); double X12_22562 = (num(add(i0_22535, Value(b_22559))) * num(dx_22538)); Value w0_22563 = ({ const Value t41903[] = {Value(X02_22561)}; call(on13_22550, undefined, t41903, uint32_t(1)); }); Value w1_22564 = ({ const Value t41904[] = {Value(X12_22562)}; call(on13_22550, undefined, t41904, uint32_t(1)); }); bool whole3_22565 = (less(w0_22563, Value(0.98), 1) && less(w1_22564, Value(0.98), 1));
double hi_22567 = 1000000000.0;
{ double i_22578 = a3_22558;
for (; (i_22578 <= b_22559); (i_22578 = (i_22578 + 1.0))) {
(void)(hi_22567 = ({ double t41906 = hi_22567; Jmin(t41906, num(element(Y_22540, i_22578))); }));
} }
(void)({ const Value t41907 = c2_22542; invoke(t41907, NM(31), SITE(26764), nullptr, uint32_t(0)); });
(void)({ const Value t41908 = c2_22542; invoke(t41908, NM(159), SITE(26765), nullptr, uint32_t(0)); });
(void)({ const Value t41909 = c2_22542; ({ const Value t41910[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), element(Y_22540, a3_22558)}; invoke(t41909, NM(166), SITE(26766), t41910, uint32_t(2)); }); });
{ double i_22579 = (a3_22558 + 1.0);
for (; (i_22579 <= b_22559); (i_22579 = (i_22579 + 1.0))) {
(void)({ const Value t41912 = c2_22542; ({ const Value t41913[] = {add(x02_22537, Value((i_22579 * num(SP_22539)))), element(Y_22540, i_22579)}; invoke(t41912, NM(165), SITE(26767), t41913, uint32_t(2)); }); });
} }
(void)({ const Value t41914 = c2_22542; ({ const Value t41915[] = {add(x02_22537, Value((b_22559 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26768)), Value(4.0))}; invoke(t41914, NM(165), SITE(26769), t41915, uint32_t(2)); }); });
(void)({ const Value t41916 = c2_22542; ({ const Value t41917[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26770)), Value(4.0))}; invoke(t41916, NM(165), SITE(26771), t41917, uint32_t(2)); }); });
(void)({ const Value t41918 = c2_22542; invoke(t41918, NM(164), SITE(26772), nullptr, uint32_t(0)); });
(void)({ const Value t41919 = c2_22542; invoke(t41919, NM(290), SITE(26773), nullptr, uint32_t(0)); });
{ double e_22580 = 0.0;
for (; ({ double t41921 = e_22580; less(Value(t41921), lengthOf(G.LAYERS2_2015, SITE(26774)), 0); }); (e_22580 = (e_22580 + 1.0))) {
{
const Value t41923 = listOf(({ Value t41922 = G.LAYERS2_2015; element(t41922, e_22580); })); Value h4_22581 = element(t41923, 0.0); Value q2_22582 = element(t41923, 1.0); Value h1_22583 = ({ const Value t41928 = ({ Value t41925; t41925 = ({ const Value t41927 = ({ Value t41926 = G.LAYERS2_2015; element(t41926, (e_22580 + 1.0)); }); if (t41927.none()) goto L41924; element(t41927, 0.0); }); L41924: t41925; }); !t41928.none() ? t41928 : Value(0.0); }); Value y02_22584 = ({ const Value t41929 = K_22532; ({ const Value t41930[] = {add(h4_22581, D9_22553), z_22534}; invoke(t41929, NM(297), SITE(26775), t41930, uint32_t(2)); }); }); Value y12_22585 = ({ const Value t41931 = K_22532; ({ const Value t41932[] = {add(h1_22583, D9_22553), z_22534}; invoke(t41931, NM(297), SITE(26776), t41932, uint32_t(2)); }); });
if (((less(y12_22585, Value((hi_22567 - 6.0)), 0) && ({ double t41933 = e_22580; (t41933 < (num(lengthOf(G.LAYERS2_2015, SITE(26777))) - 1.0)); })) || less(y02_22584, add(get(K_22532, NM(294), SITE(26778)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t41934 = c2_22542; invoke(t41934, NM(159), SITE(26779), nullptr, uint32_t(0)); });
{ double i_22586 = a3_22558;
for (; (i_22586 <= (b_22559 + st4_22551)); (void)(i_22586 = (i_22586 + st4_22551))) {
{
double p_22587 = Jmin(i_22586, b_22559);
(void)({ const Value t41936 = c2_22542; ({ const Value t41937[] = {add(x02_22537, Value((p_22587 * num(SP_22539)))), (truthy(e_22580) ? f2543(p_22587, h4_22581, K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538) : Value((hi_22567 - 4.0)))}; invoke(t41936, NM(165), SITE(26780), t41937, uint32_t(2)); }); });
}
} }
(void)({ const Value t41938 = c2_22542; ({ const Value t41939[] = {add(x02_22537, Value((b_22559 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26781)), Value(6.0))}; invoke(t41938, NM(165), SITE(26782), t41939, uint32_t(2)); }); });
(void)({ const Value t41940 = c2_22542; ({ const Value t41941[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26783)), Value(6.0))}; invoke(t41940, NM(165), SITE(26784), t41941, uint32_t(2)); }); });
(void)({ const Value t41942 = c2_22542; invoke(t41942, NM(164), SITE(26785), nullptr, uint32_t(0)); });
(void)({ const Value t41949 = f2544(({ const Value t41943[] = {z_22534, ({ const Value t41944 = K_22532; ({ const Value t41945[] = {({ const Value t41946 = L3_22545; ({ const Value t41947[] = {q2_22582}; invoke(t41946, NM(267), SITE(26786), t41947, uint32_t(1)); }); }), Value((truthy(element(({ Value t41948 = G.LAYERS2_2015; element(t41948, e_22580); }), 2.0)) ? 0.22 : 0.85))}; invoke(t41944, NM(281), SITE(26787), t41945, uint32_t(2)); }); })}; call(tone3_22547, undefined, t41943, uint32_t(2)); }), MISSING, whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); set(c2_22542, NM(25), t41949, SITE(26788)); t41949; });
(void)({ const Value t41950[] = {Value(function(w2545, "", 0, {c2_22542}, 2))}; call(G.row_437, undefined, t41950, uint32_t(1)); });
if (truthy(({ const bool t41952 = ((num(y12_22585) - num(y02_22584)) > 7.0); !t41952 ? Value(t41952) : element(({ Value t41951 = G.LAYERS2_2015; element(t41951, e_22580); }), 2.0); }))) {
{
(void)({ const Value t41953 = c2_22542; invoke(t41953, NM(159), SITE(26789), nullptr, uint32_t(0)); });
for (Walk t41954(listed({Value(0.36), Value(0.7)})); t41954.next();) { Value v_22588 = t41954.now();
{
bool pen7_22589 = false;
{ double i_22590 = a3_22558;
for (; (i_22590 <= (b_22559 + st4_22551)); (void)(i_22590 = (i_22590 + st4_22551))) {
{
double p_22591 = Jmin(i_22590, b_22559);
if (less(({ const Value t41956[] = {sd_22548, Value(({ double t41957 = (1720.0 + e_22580); (t41957 + (num(v_22588) * 10.0)); })), Value(({ double t41958 = (num(add(i0_22535, Value(p_22591))) * num(dx_22538)); (t41958 / (num(z_22534) * 0.06)); }))}; call(G.noise_227, undefined, t41956, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_22589 = false);
continue;
}
}
Value x_22592 = add(x02_22537, Value((p_22591 * num(SP_22539)))); Value y_22593 = ({ const Value t41959[] = {f2543(p_22591, h4_22581, K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538), y12_22585, v_22588}; call(G.mix3_223, undefined, t41959, uint32_t(3)); });
if (pen7_22589) { (void)({ const Value t41960 = c2_22542; ({ const Value t41961[] = {x_22592, y_22593}; invoke(t41960, NM(165), SITE(26790), t41961, uint32_t(2)); }); });
 } else { (void)({ const Value t41962 = c2_22542; ({ const Value t41963[] = {x_22592, y_22593}; invoke(t41962, NM(166), SITE(26791), t41963, uint32_t(2)); }); });
 }
(void)(pen7_22589 = true);
}
} }
}
}
(void)({ const Value t41971 = ({ Value t41970 = ({ const Value t41964[] = {({ const Value t41965[] = {z_22534, ({ const Value t41966 = L3_22545; ({ const Value t41967[] = {q2_22582}; invoke(t41966, NM(267), SITE(26792), t41967, uint32_t(1)); }); })}; call(tone3_22547, undefined, t41965, uint32_t(2)); }), G.BLACK2_395, Value(0.34)}; call(mixc16_22544, undefined, t41964, uint32_t(3)); }); f2544(t41970, (0.34 * (1.0 - num(({ const Value t41968 = K_22532; ({ const Value t41969[] = {z_22534}; invoke(t41968, NM(292), SITE(26793), t41969, uint32_t(1)); }); })))), whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); }); set(c2_22542, NM(158), t41971, SITE(26794)); t41971; });
(void)({ const double t41972 = 0.8; set(c2_22542, NM(162), Value(t41972), SITE(26795)); t41972; });
(void)({ const Value t41973 = c2_22542; invoke(t41973, NM(163), SITE(26796), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_22568 = ({ const Value t41975 = ({ const Value t41974[] = {K_22532}; call(G.sunSide_1918, undefined, t41974, uint32_t(1)); }); truthy(t41975) ? t41975 : Value(1.0); }); double day17_22569 = (0.25 + (0.75 * num(get(L3_22545, NM(263), SITE(26797))))); double hard_22570 = ({ double t41978 = (1.0 - (0.6 * num(({ const Value t41976 = K_22532; ({ const Value t41977[] = {z_22534}; invoke(t41976, NM(292), SITE(26798), t41977, uint32_t(1)); }); })))); (t41978 * (0.35 + (0.65 * num(get(L3_22545, NM(282), SITE(26799)))))); }); Value bound2_22571 = ({ const Value t41979 = G.LAYERS2_2015; ({ const Value t41980[] = {Value(function(w2546, "", 2, {}, 2))}; invoke(t41979, NM(16), SITE(26800), t41980, uint32_t(1)); }); });
(void)({ bound2_22571; undefined; });
for (Walk t41981(listed({listed({Value(((num(z_22534) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_395}), listed({Value(((num(z_22534) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_395}), listed({Value(((num(z_22534) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t41981.next();) { const Value t41982 = listOf(t41981.now()); Value w_22596 = element(t41982, 0.0); Value k_22597 = element(t41982, 1.0); Value al_22598 = element(t41982, 2.0); Value col_22599 = element(t41982, 3.0);
{
if (((num(w_22596) * m3_22549) < 3.0)) {
continue;
}

(void)({ const Value t41983 = c2_22542; invoke(t41983, NM(159), SITE(26801), nullptr, uint32_t(0)); });
double p0_22601 = (-1.0);

{ double i_22605 = a3_22558;
for (; (i_22605 <= (b_22559 + 1.0)); (i_22605 = (i_22605 + 1.0))) {
{
bool q2_22606 = ((i_22605 <= b_22559) && (f2548(i_22605, i0_22535, dx_22538, w_22596, sun_22568, k_22597, sd_22548, n3_22533) > 0.16));
if ((q2_22606 && (p0_22601 < 0.0))) {
(void)(p0_22601 = i_22605);
}
if ((q2_22606 || (p0_22601 < 0.0))) {
continue;
}
Value xa_22607 = add(x02_22537, Value((p0_22601 * num(SP_22539)))); Value xb_22608 = add(x02_22537, Value(((i_22605 - 1.0) * num(SP_22539)))); Value r_22609 = ({ const Value t41985[] = {sd_22548, Value(1738.0), add(i0_22535, Value(p0_22601))}; call(G.hash_226, undefined, t41985, uint32_t(3)); }); Value r22_22610 = ({ const Value t41986[] = {sd_22548, Value(1739.0), add(i0_22535, Value(p0_22601))}; call(G.hash_226, undefined, t41986, uint32_t(3)); }); double len2_22611 = ({ double t41987 = (((num(z_22534) * 0.05) + 26.0) * m3_22549); (t41987 * (0.5 + ((1.3 * num(r_22609)) * num(r_22609)))); }); double W8_22612 = (num(xb_22608) - num(xa_22607)); double up6_22613 = (len2_22611 * (less(w_22596, Value(((num(z_22534) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_22610))));
if ((W8_22612 > 1.0)) {
{
(void)({ const Value t41988 = c2_22542; ({ const Value t41989[] = {xa_22607, Value(((num(element(Y_22540, p0_22601)) - 1.0) + up6_22613))}; invoke(t41988, NM(166), SITE(26802), t41989, uint32_t(2)); }); });
(void)({ const Value t41990 = c2_22542; ({ const Value t41991[] = {xb_22608, Value(((num(element(Y_22540, (i_22605 - 1.0))) - 1.0) + up6_22613))}; invoke(t41990, NM(165), SITE(26803), t41991, uint32_t(2)); }); });
(void)({ const Value t41992 = c2_22542; ({ const Value t41993[] = {add(xb_22608, Value(((W8_22612 * 0.22) * num(sun_22568)))), add(add(element(Y_22540, (i_22605 - 1.0)), Value(up6_22613)), Value((len2_22611 * 0.42)))}; invoke(t41992, NM(165), SITE(26804), t41993, uint32_t(2)); }); });
(void)({ const Value t41994 = c2_22542; ({ const Value t41995[] = {Value((num(xb_22608) - (W8_22612 * 0.1))), ({ Value t41996 = add(element(Y_22540, (i_22605 - 1.0)), Value(up6_22613)); add(t41996, Value((len2_22611 * (0.7 + (0.3 * num(r22_22610)))))); })}; invoke(t41994, NM(165), SITE(26805), t41995, uint32_t(2)); }); });
(void)({ const Value t41997 = c2_22542; ({ const Value t41998[] = {Value(({ double t41999 = (num(add(xa_22607, xb_22608)) / 2.0); (t41999 + ((W8_22612 * 0.3) * (num(r22_22610) - 0.5))); })), add(add(element(Y_22540, p0_22601), Value(up6_22613)), Value((len2_22611 * 1.12)))}; invoke(t41997, NM(165), SITE(26806), t41998, uint32_t(2)); }); });
(void)({ const Value t42000 = c2_22542; ({ const Value t42001[] = {add(xa_22607, Value((W8_22612 * 0.06))), ({ Value t42002 = add(element(Y_22540, p0_22601), Value(up6_22613)); add(t42002, Value((len2_22611 * (0.6 + (0.3 * num(r_22609)))))); })}; invoke(t42000, NM(165), SITE(26807), t42001, uint32_t(2)); }); });
(void)({ const Value t42003 = c2_22542; invoke(t42003, NM(164), SITE(26808), nullptr, uint32_t(0)); });
}
}
(void)(p0_22601 = (-1.0));
}
} }
(void)({ const Value t42005 = f2544(col_22599, ({ double t42004 = (num(al_22598) * day17_22569); (t42004 * (truthy(k_22597) ? (hard_22570 * num(get(L3_22545, NM(263), SITE(26809)))) : (0.4 + (0.6 * hard_22570)))); }), whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); set(c2_22542, NM(25), t42005, SITE(26810)); t42005; });
(void)({ const Value t42006 = c2_22542; invoke(t42006, NM(161), SITE(26811), nullptr, uint32_t(0)); });
}
}
if (less(z_22534, Value(5000.0), 0)) {
{
(void)({ const Value t42007 = c2_22542; invoke(t42007, NM(159), SITE(26812), nullptr, uint32_t(0)); });
double G16_22614 = ((num(z_22534) * 0.012) + 3.0);
{ double j_22615 = std::floor((X02_22561 / G16_22614));
for (; (j_22615 < (X12_22562 / G16_22614)); (j_22615 = (j_22615 + 1.0))) {
{
Value r_22616 = ({ const Value t42009[] = {sd_22548, add(Value(1741.0), n3_22533), Value(j_22615)}; call(G.hash_226, undefined, t42009, uint32_t(3)); });
if (less(r_22616, Value(0.7), 1)) {
continue;
}
double X_22617 = (num(add(Value(j_22615), r_22616)) * G16_22614); double i_22618 = Jround(((X_22617 / num(dx_22538)) - num(i0_22535))); Value e_22619 = ({ Value t42011 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t42011, double(i32((num(({ const Value t42010[] = {sd_22548, add(Value(1742.0), n3_22533), Value(j_22615)}; call(G.hash_226, undefined, t42010, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_22618 <= a3_22558) || (i_22618 >= b_22559))) {
continue;
}
double y02_22620 = ({ Value t42012 = element(Y_22540, i_22618); Jmax(num(t42012), num(f2543(i_22618, element(element(G.LAYERS2_2015, e_22619), 0.0), K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538))); }); Value y12_22621 = ({ const Value t42013 = K_22532; ({ const Value t42014[] = {add(element(({ Value t42015 = G.LAYERS2_2015; element(t42015, add(e_22619, Value(1.0))); }), 0.0), D9_22553), z_22534}; invoke(t42013, NM(297), SITE(26813), t42014, uint32_t(2)); }); });
if (((num(y12_22621) - y02_22620) < 5.0)) {
continue;
}
Value x_22622 = add(x02_22537, Value((i_22618 * num(SP_22539))));
(void)({ const Value t42016 = c2_22542; ({ const Value t42017[] = {x_22622, Value((y02_22620 + 1.0))}; invoke(t42016, NM(166), SITE(26814), t42017, uint32_t(2)); }); });
(void)({ const Value t42018 = c2_22542; ({ const Value t42019[] = {add(x_22622, Value(((num(r_22616) - 0.35) * 3.0))), ({ const Value t42020[] = {Value(y02_22620), y12_22621, Value((0.5 + (0.4 * num(r_22616))))}; call(G.mix3_223, undefined, t42020, uint32_t(3)); })}; invoke(t42018, NM(165), SITE(26815), t42019, uint32_t(2)); }); });
}
} }
(void)({ const Value t42022 = f2544(({ const Value t42021[] = {get(L3_22545, NM(78), SITE(26816)), G.BLACK2_395, Value(0.3)}; call(mixc16_22544, undefined, t42021, uint32_t(3)); }), (0.3 * day17_22569), whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); set(c2_22542, NM(158), t42022, SITE(26817)); t42022; });
(void)({ const double t42023 = 0.8; set(c2_22542, NM(162), Value(t42023), SITE(26818)); t42023; });
(void)({ const Value t42024 = c2_22542; invoke(t42024, NM(163), SITE(26819), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42025 = c2_22542; invoke(t42025, NM(38), SITE(26820), nullptr, uint32_t(0)); });
return undefined;
}
// function 71676
Value w2638(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23170 = c.fn->held_()[0]; const Value P14_23192 = c.fn->held_()[1]; const double X_23189 = num(c.fn->held_()[2]); const double z_23181 = num(c.fn->held_()[3]); Box* i_23188 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t43382 = get(K_23170, NM(128), SITE(27654)); invoke(t43382, NM(31), SITE(27655), nullptr, uint32_t(0)); });
(void)({ const Value t43383 = get(K_23170, NM(128), SITE(27656)); ({ const Value t43384[] = {Value(0.0), Value(({ Value t43388 = ({ const Value t43385 = P14_23192; ({ const Value t43386[] = {Value(0.0)}; invoke(t43385, NM(241), SITE(27657), t43386, uint32_t(1)); }); }); (num(t43388) - num(({ const Value t43387[] = {K_23170, Value((X_23189 + 6.0)), Value((z_23181 - 1.0))}; call(G.floor5_2154, undefined, t43387, uint32_t(3)); }))); }))}; invoke(t43383, NM(180), SITE(27658), t43384, uint32_t(2)); }); });
{ double j_23195 = 0.0;
for (; (j_23195 < 3.0); (j_23195 = (j_23195 + 1.0))) {
(void)({ const Value t43390 = K_23170; ({ const Value t43391[] = {Value(((X_23189 + 4.0) + (j_23195 * 1.7))), Value((z_23181 - 1.0)), ({ Obj* t43392 = object(4); copyInto(t43392, ({ const Value t43393 = K_23170; ({ const Value t43394[] = {({ Value t43395 = i_23188->v; add(t43395, Value(j_23195)); })}; invoke(t43393, NM(353), SITE(27659), t43394, uint32_t(1)); }); })); t43392->put(NM(113), TX(866)); t43392->put(NM(538), TX(928)); t43392->put(NM(114), Value((truthy(j_23195) ? (-1.0) : 1.0))); Value{t43392}; })}; invoke(t43390, NM(125), SITE(27660), t43391, uint32_t(3)); }); });
} }
(void)({ const Value t43396 = get(K_23170, NM(128), SITE(27661)); invoke(t43396, NM(38), SITE(27662), nullptr, uint32_t(0)); });
return undefined;
}
// deco 83409
bool f2925(double X_25792, Value world_25774) { 
return equal(get(({ const Value t48738 = world_25774; ({ const Value t48739[] = {Value(X_25792), Value(12.0)}; invoke(t48738, NM(53), SITE(30826), t48739, uint32_t(2)); }); }), NM(376), SITE(30827)), TX(2055));
}
// street4 89371
Value f3083(Value K_27113, Value Q2_27114) { Globals& G = *now_; 
Value st4_27115 = ({ const Value t51817[] = {K_27113, Q2_27114}; call(G.lookOf5_2770, undefined, t51817, uint32_t(2)); });
const Value t51818 = K_27113; needObject(t51818); Value c2_27116 = get(t51818, NM(128), SITE(32631)); Value L3_27117 = get(t51818, NM(171), SITE(32632)); Value time_27118 = get(t51818, NM(123), SITE(32633)); double late3_27119 = ({ double t51821 = (1.0 - (0.7 * (1.0 - num(({ const Value t51819[] = {get(K_27113, NM(102), SITE(32634)), Value(5.5), Value(8.0)}; call(G.ease_225, undefined, t51819, uint32_t(3)); }))))); (t51821 - (0.5 * num(({ const Value t51820[] = {get(K_27113, NM(102), SITE(32635)), Value(21.5), Value(24.0)}; call(G.ease_225, undefined, t51820, uint32_t(3)); })))); }); Value busy3_27120 = ({ const Value t51822[] = {Value(late3_27119), Value(0.12), Value(1.0)}; call(G.clamp4_222, undefined, t51822, uint32_t(3)); }); Value P14_27121 = Value(function(w3084, "P14", 1, {K_27113, L3_27117}, 2)); bool rock3_27122 = !!truthy(get(Q2_27114, NM(339), SITE(32636))); Value seen2_27123 = Value(function(w3085, "seen2", 2, {K_27113, Q2_27114}, 2)); Value cells3_27124 = Value(function(w3086, "cells3", 3, {K_27113, Q2_27114}, 2)); Value thing2_27125 = Value(function(w3088, "thing2", 7, {seen2_27123, K_27113, Q2_27114}, 2));
if (((!truthy(get(K_27113, NM(1595), SITE(32637))) && !truthy(get(K_27113, NM(1607), SITE(32638)))) && (equal(get(Q2_27114, NM(56), SITE(32639)), TX(156)) || equal(get(Q2_27114, NM(56), SITE(32640)), TX(1410))))) {
(void)f3038(K_27113, Q2_27114, 82.0);
}
if (truthy(({ const Value t51823 = get(st4_27115, NM(1367), SITE(32641)); !truthy(t51823) ? t51823 : Value(!truthy(get(K_27113, NM(1595), SITE(32642)))); }))) {
{
double z_27150 = 60.0;
(void)f3086(Value(z_27150), Value(15.0), Value(function(w3090, "", 2, {seen2_27123, Value(z_27150), thing2_27125, Value(rock3_27122), Q2_27114, K_27113, busy3_27120, time_27118}, 2)), K_27113, Q2_27114);
}
}
if (truthy(get(K_27113, NM(1607), SITE(32643)))) {
return undefined;
}
(void)f3054(K_27113, Q2_27114, Value(58.5), f3084(({ const Value t51824 = get(st4_27115, NM(887), SITE(32644)); truthy(t51824) ? t51824 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_27113, L3_27117), MISSING);
if (truthy(get(st4_27115, NM(1608), SITE(32645)))) {
(void)f3054(K_27113, Q2_27114, Value(53.0), f3084(get(st4_27115, NM(1608), SITE(32646)), K_27113, L3_27117), MISSING);
}
(void)f3054(K_27113, Q2_27114, Value(50.5), f3084(get(st4_27115, NM(1609), SITE(32647)), K_27113, L3_27117), MISSING);
{
double z_27174 = 50.4; const Value t51826 = listOf(({ const Value t51825[] = {K_27113, Value(z_27174), Value(4.0)}; call(G.span3_2740, undefined, t51825, uint32_t(3)); })); Value x02_27175 = element(t51826, 0.0); Value x12_27176 = element(t51826, 1.0); double a2_27177 = Jmax(num(x02_27175), num(({ const Value t51827 = Q2_27114; ({ const Value t51828[] = {Value(z_27174)}; invoke(t51827, NM(95), SITE(32648), t51828, uint32_t(1)); }); }))); double b_27178 = Jmin(num(x12_27176), num(({ const Value t51829 = Q2_27114; ({ const Value t51830[] = {Value(z_27174)}; invoke(t51829, NM(96), SITE(32649), t51830, uint32_t(1)); }); })));
if ((b_27178 > a2_27177)) {
{
(void)({ const Value t51831 = c2_27116; invoke(t51831, NM(159), SITE(32650), nullptr, uint32_t(0)); });
double J4_27179 = (truthy(get(st4_27115, NM(1610), SITE(32651))) ? 1.6 : 4.0);
{ double X_27180 = (std::ceil((a2_27177 / J4_27179)) * J4_27179);
for (; (X_27180 < b_27178); (void)(X_27180 = (X_27180 + J4_27179))) {
{
(void)({ const Value t51833 = c2_27116; ({ const Value t51834[] = {({ const Value t51835 = K_27113; ({ const Value t51836[] = {Value(X_27180), Value(50.4)}; invoke(t51835, NM(296), SITE(32652), t51836, uint32_t(2)); }); }), ({ const Value t51837 = K_27113; ({ const Value t51838[] = {add(({ const Value t51839 = Q2_27114; ({ const Value t51840[] = {Value(X_27180)}; invoke(t51839, NM(364), SITE(32653), t51840, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t51837, NM(297), SITE(32654), t51838, uint32_t(2)); }); })}; invoke(t51833, NM(166), SITE(32655), t51834, uint32_t(2)); }); });
(void)({ const Value t51841 = c2_27116; ({ const Value t51842[] = {({ const Value t51843 = K_27113; ({ const Value t51844[] = {Value(X_27180), Value(38.6)}; invoke(t51843, NM(296), SITE(32656), t51844, uint32_t(2)); }); }), ({ const Value t51845 = K_27113; ({ const Value t51846[] = {add(({ const Value t51847 = Q2_27114; ({ const Value t51848[] = {Value(X_27180)}; invoke(t51847, NM(364), SITE(32657), t51848, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t51845, NM(297), SITE(32658), t51846, uint32_t(2)); }); })}; invoke(t51841, NM(165), SITE(32659), t51842, uint32_t(2)); }); });
}
} }
(void)({ const Value t51854 = ({ const Value t51849 = K_27113; ({ const Value t51850[] = {({ const Value t51851 = K_27113; ({ const Value t51852[] = {f3084(get(st4_27115, NM(1609), SITE(32660)), K_27113, L3_27117), get(L3_27117, NM(48), SITE(32661)), Value(0.4)}; invoke(t51851, NM(234), SITE(32662), t51852, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t51853[] = {Value((num(get(K_27113, NM(370), SITE(32663))) / 1.4))}; call(G.clamp4_222, undefined, t51853, uint32_t(1)); }))))))}; invoke(t51849, NM(233), SITE(32664), t51850, uint32_t(2)); }); }); set(c2_27116, NM(158), t51854, SITE(32665)); t51854; });
(void)({ const double t51855 = 0.8; set(c2_27116, NM(162), Value(t51855), SITE(32666)); t51855; });
(void)({ const Value t51856 = c2_27116; invoke(t51856, NM(163), SITE(32667), nullptr, uint32_t(0)); });
}
}
}
Value row7_27126 = Value(array());
Value at14_27127 = Value(function(w3094, "at14", 2, {row7_27126}, 2)); Value U2_27128 = made(SHAPE(473), {at14_27127, seen2_27123, cells3_27124, thing2_27125, busy3_27120, P14_27121});
if (truthy(get(K_27113, NM(1595), SITE(32668)))) {
{
if (truthy(get(st4_27115, NM(1612), SITE(32669)))) {
(void)({ const Value t51857 = K_27113; ({ const Value t51858[] = {TX(1793), made(SHAPE(474), {Value(47.6)})}; invoke(t51857, NM(1595), SITE(32670), t51858, uint32_t(2)); }); });
}
if (truthy(get(st4_27115, NM(1613), SITE(32671)))) {
(void)({ const Value t51859 = K_27113; ({ const Value t51860[] = {TX(2124), made(SHAPE(474), {Value(46.3)})}; invoke(t51859, NM(1595), SITE(32672), t51860, uint32_t(2)); }); });
}
(void)({ const Value t51861 = K_27113; ({ const Value t51862[] = {TX(178), st4_27115}; invoke(t51861, NM(1595), SITE(32673), t51862, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_27115, NM(1612), SITE(32674)))) {
{
double z_27183 = 47.6; Value a2_27184 = ({ const Value t51863 = Q2_27114; ({ const Value t51864[] = {Value(z_27183)}; invoke(t51863, NM(95), SITE(32675), t51864, uint32_t(1)); }); }); double m3_27185 = ({ Value t51865 = get(K_27113, NM(181), SITE(32676)); (num(t51865) / num(add(Value(z_27183), get(K_27113, NM(285), SITE(32677))))); });
(void)({ const Value t51866 = c2_27116; invoke(t51866, NM(159), SITE(32678), nullptr, uint32_t(0)); });
for (Walk t51867(listed({Value((-0.7)), Value(0.7)})); t51867.next();) { Value e_27186 = t51867.now();
{
const Value t51869 = listOf(({ const Value t51868[] = {K_27113, add(Value(z_27183), e_27186), Value(4.0)}; call(G.span3_2740, undefined, t51868, uint32_t(3)); })); Value x02_27187 = element(t51869, 0.0); Value x12_27188 = element(t51869, 1.0); double p_27189 = Jmax(num(x02_27187), num(a2_27184)); double q2_27190 = Jmin(num(x12_27188), num(({ const Value t51870 = Q2_27114; ({ const Value t51871[] = {Value(z_27183)}; invoke(t51870, NM(96), SITE(32679), t51871, uint32_t(1)); }); })));
if ((q2_27190 > p_27189)) {
{
(void)({ const Value t51872 = c2_27116; ({ const Value t51873[] = {({ const Value t51874 = K_27113; ({ const Value t51875[] = {Value(p_27189), add(Value(z_27183), e_27186)}; invoke(t51874, NM(296), SITE(32680), t51875, uint32_t(2)); }); }), ({ const Value t51876 = K_27113; ({ const Value t51877[] = {add(({ const Value t51878 = Q2_27114; ({ const Value t51879[] = {Value(p_27189)}; invoke(t51878, NM(364), SITE(32681), t51879, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27183), e_27186)}; invoke(t51876, NM(297), SITE(32682), t51877, uint32_t(2)); }); })}; invoke(t51872, NM(166), SITE(32683), t51873, uint32_t(2)); }); });
{ double X_27191 = (std::ceil((p_27189 / 20.0)) * 20.0);
for (; (X_27191 < q2_27190); (void)(X_27191 = (X_27191 + 20.0))) {
(void)({ const Value t51881 = c2_27116; ({ const Value t51882[] = {({ const Value t51883 = K_27113; ({ const Value t51884[] = {Value(X_27191), add(Value(z_27183), e_27186)}; invoke(t51883, NM(296), SITE(32684), t51884, uint32_t(2)); }); }), ({ const Value t51885 = K_27113; ({ const Value t51886[] = {add(({ const Value t51887 = Q2_27114; ({ const Value t51888[] = {Value(X_27191)}; invoke(t51887, NM(364), SITE(32685), t51888, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27183), e_27186)}; invoke(t51885, NM(297), SITE(32686), t51886, uint32_t(2)); }); })}; invoke(t51881, NM(165), SITE(32687), t51882, uint32_t(2)); }); });
} }
(void)({ const Value t51889 = c2_27116; ({ const Value t51890[] = {({ const Value t51891 = K_27113; ({ const Value t51892[] = {Value(q2_27190), add(Value(z_27183), e_27186)}; invoke(t51891, NM(296), SITE(32688), t51892, uint32_t(2)); }); }), ({ const Value t51893 = K_27113; ({ const Value t51894[] = {add(({ const Value t51895 = Q2_27114; ({ const Value t51896[] = {Value(q2_27190)}; invoke(t51895, NM(364), SITE(32689), t51896, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27183), e_27186)}; invoke(t51893, NM(297), SITE(32690), t51894, uint32_t(2)); }); })}; invoke(t51889, NM(165), SITE(32691), t51890, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t51899 = ({ const Value t51897 = K_27113; ({ const Value t51898[] = {f3084(listed({Value(176.0), Value(184.0), Value(188.0)}), K_27113, L3_27117), Value(0.8)}; invoke(t51897, NM(233), SITE(32692), t51898, uint32_t(2)); }); }); set(c2_27116, NM(158), t51899, SITE(32693)); t51899; });
(void)({ const double t51900 = 1.0; set(c2_27116, NM(162), Value(t51900), SITE(32694)); t51900; });
(void)({ const Value t51901 = c2_27116; invoke(t51901, NM(163), SITE(32695), nullptr, uint32_t(0)); });
for (Walk t51902(({ const Value t51904[] = {Q2_27114, Value(z_27183), time_27118}; call(G.tramsAt_2743, undefined, t51904, uint32_t(3)); })); t51902.next();) { const Value t51903 = t51902.now(); needObject(t51903); Value X_27192 = get(t51903, NM(83), SITE(32696)); Value d_27193 = get(t51903, NM(217), SITE(32697)); Value j_27194 = get(t51903, NM(356), SITE(32698));
{
double zz_27195 = (z_27183 + (truthy(j_27194) ? 1.3 : (-1.3)));
(void)f3094(Value(zz_27195), Value(function(w3095, "", 0, {X_27192, d_27193, a2_27184, Q2_27114, Value(z_27183), K_27113, j_27194, Value(zz_27195), L3_27117, Value(m3_27185)}, 2)), row7_27126);
}
}
}
}
}
(void)f3086(Value(54.0), Value(9.0), Value(function(w3097, "", 2, {st4_27115, seen2_27123, at14_27127, K_27113, Q2_27114, U2_27128, thing2_27125, busy3_27120, time_27118, c2_27116, row7_27126}, 2)), K_27113, Q2_27114);
double S37_27129 = (num(get(st4_27115, NM(129), SITE(32699))) * num(busy3_27120));
if (!equal(get(Q2_27114, NM(56), SITE(32700)), TX(1784))) {
(void)f3094(Value(51.0), Value(function(w3107, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
}
(void)f3094(Value(45.2), Value(function(w3108, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
(void)f3094(Value(41.4), Value(function(w3109, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
(void)f3094(Value(39.7), Value(function(w3110, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
if (truthy(get(st4_27115, NM(1614), SITE(32701)))) {
(void)f3094(Value(40.4), Value(function(w3111, "", 0, {K_27113, Q2_27114, st4_27115}, 2)), row7_27126);
}
for (Walk t51905(({ const Value t51911 = ({ Value t51907; t51907 = ({ const Value t51908 = st4_27115; const Value t51909 = get(t51908, NM(1615), SITE(32702)); if (t51909.none()) goto L51906; ({ const Value t51910[] = {K_27113, Q2_27114, U2_27128}; call(t51909, t51908, t51910, uint32_t(3)); }); }); L51906: t51907; }); truthy(t51911) ? t51911 : Value(array()); })); t51905.next();) { Value q2_27220 = t51905.now();
(void)({ const Value t51912 = row7_27126; ({ const Value t51913[] = {q2_27220}; invoke(t51912, NM(2), SITE(32703), t51913, uint32_t(1)); }); });
}
if (truthy(get(st4_27115, NM(1616), SITE(32704)))) {
for (Walk t51914(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t51914.next();) { const Value t51915 = listOf(t51914.now()); Value v_27221 = element(t51915, 0.0); Value G16_27222 = element(t51915, 1.0); Value k_27223 = element(t51915, 2.0);
(void)({ double t51916 = (less(v_27221, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27115, NM(1612), SITE(32705))) ? 1.0 : 0.0))); f3094(Value(t51916), Value(function(w3112, "", 0, {K_27113, Q2_27114, v_27221, st4_27115, G16_27222, busy3_27120, k_27223}, 2)), row7_27126); });
}
}
if (truthy(get(st4_27115, NM(1617), SITE(32706)))) {
{ Box* e_27224 = box(Value(0.0));
for (bool t51917 = false;; t51917 = true) { if (t51917) { e_27224 = box(e_27224->v); (e_27224->v = Value((num(e_27224->v) + 1.0)));
 } if (!({ Value t51918 = e_27224->v; less(t51918, get(st4_27115, NM(1617), SITE(32707)), 0); })) break;
(void)({ double t51919 = (40.0 + (num(e_27224->v) * 0.7)); f3094(Value(t51919), Value(function(w3113, "", 0, {K_27113, Q2_27114, Value(reinterpret_cast<uint64_t>(e_27224), 0), busy3_27120}, 2)), row7_27126); });
} }
}
if (truthy(({ const Value t51920 = get(st4_27115, NM(1613), SITE(32708)); !truthy(t51920) ? t51920 : Value(!truthy(get(K_27113, NM(1595), SITE(32709)))); }))) {
(void)f3094(Value(46.3), Value(function(w3115, "", 0, {K_27113, Q2_27114}, 2)), row7_27126);
}
(void)({ const Value t51921 = row7_27126; ({ const Value t51922[] = {Value(function(w3116, "", 2, {}, 2))}; invoke(t51921, NM(67), SITE(32710), t51922, uint32_t(1)); }); });
for (Walk t51923(row7_27126); t51923.next();) { Value q2_27228 = t51923.now();
(void)({ const Value t51924 = q2_27228; const Value t51925 = element(t51924, Value(1.0)); call(t51925, t51924, nullptr, uint32_t(0)); });
}
return undefined;
}
// PX 90548
Value w3226(const Call& c) { (void)c;     Value X_27950 = c[0]; 
return X_27950;
}
// at14 90925
Value f3260(Value az_28213, double h4_28214, Value turn5_28174, Value v0_28207) { 
return ({ const Value t54432[] = {add(v0_28207, az_28213), Value(h4_28214)}; call(turn5_28174, undefined, t54432, uint32_t(2)); });
}
// kerb 91540
Value f3286(Value K_28455, Value q2_28456) { Globals& G = *now_; 
const Value t54961 = K_28455; needObject(t54961); Value c2_28457 = get(t54961, NM(128), SITE(34516)); Value PX_28458 = get(t54961, NM(296), SITE(34517)); Value PY_28459 = get(t54961, NM(297), SITE(34518)); Value f3_28460 = get(t54961, NM(181), SITE(34519)); Value dz_28461 = get(t54961, NM(285), SITE(34520)); double a2_28463 = ({ Value t54962 = get(q2_28456, NM(95), SITE(34521)); Jmax(num(t54962), (num(get(K_28455, NM(117), SITE(34522))) - 3.0)); }); double b_28464 = ({ Value t54963 = get(q2_28456, NM(96), SITE(34523)); Jmin(num(t54963), num(add(get(K_28455, NM(118), SITE(34524)), Value(3.0)))); });
if ((b_28464 <= a2_28463)) {
return undefined;
}
(void)({ double t54966 = (num(G.Z0_2806) - 0.1); f3288(t54966, 0.0, Value(26.9), 0.0, ({ const Value t54964[] = {K_28455, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t54965[] = {K_28455}; call(G.soft5_2815, undefined, t54965, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54964, uint32_t(3)); }), c2_28457, PX_28458, a2_28463, PY_28459, b_28464, K_28455); });
(void)f3288(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t54967[] = {K_28455, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit4_2816, undefined, t54967, uint32_t(3)); }), c2_28457, PX_28458, a2_28463, PY_28459, b_28464, K_28455);
(void)({ const Value t54968 = c2_28457; invoke(t54968, NM(159), SITE(34525), nullptr, uint32_t(0)); });
{ double X_28474 = std::ceil(a2_28463);
for (; (X_28474 < b_28464); (void)(X_28474 = (X_28474 + 1.0))) {
{
(void)({ const Value t54970 = c2_28457; ({ const Value t54971[] = {({ const Value t54972[] = {Value(X_28474), Value(28.0)}; call(PX_28458, undefined, t54972, uint32_t(2)); }), ({ const Value t54973[] = {f3287(X_28474, K_28455), Value(28.0)}; call(PY_28459, undefined, t54973, uint32_t(2)); })}; invoke(t54970, NM(166), SITE(34526), t54971, uint32_t(2)); }); });
(void)({ const Value t54974 = c2_28457; ({ const Value t54975[] = {({ const Value t54976[] = {Value((X_28474 + 0.6)), Value(27.0)}; call(PX_28458, undefined, t54976, uint32_t(2)); }), ({ const Value t54977[] = {f3287(X_28474, K_28455), Value(27.0)}; call(PY_28459, undefined, t54977, uint32_t(2)); })}; invoke(t54974, NM(165), SITE(34527), t54975, uint32_t(2)); }); });
}
} }
(void)({ const Value t54981 = ({ const Value t54978 = K_28455; ({ const Value t54979[] = {G.BLACK17_2811, Value((0.35 * (1.0 - (0.8 * num(({ const Value t54980[] = {get(K_28455, NM(370), SITE(34528))}; call(G.clamp4_222, undefined, t54980, uint32_t(1)); }))))))}; invoke(t54978, NM(233), SITE(34529), t54979, uint32_t(2)); }); }); set(c2_28457, NM(158), t54981, SITE(34530)); t54981; });
(void)({ const double t54982 = 1.0; set(c2_28457, NM(162), Value(t54982), SITE(34531)); t54982; });
(void)({ const Value t54983 = c2_28457; invoke(t54983, NM(163), SITE(34532), nullptr, uint32_t(0)); });
(void)({ Value t54986 = G.Z1_2807; f3288(36.3, 0.22, t54986, 0.22, ({ const Value t54984[] = {K_28455, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t54985[] = {K_28455}; call(G.soft5_2815, undefined, t54985, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54984, uint32_t(3)); }), c2_28457, PX_28458, a2_28463, PY_28459, b_28464, K_28455); });
(void)f3288(36.3, 0.0, Value(36.3), 0.22, ({ const Value t54987[] = {K_28455, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t54988[] = {K_28455}; call(G.soft5_2815, undefined, t54988, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54987, uint32_t(3)); }), c2_28457, PX_28458, a2_28463, PY_28459, b_28464, K_28455);
double m3_28466 = (num(f3_28460) / num(add(Value(36.4), dz_28461))); double calm2_28467 = (1.0 - (0.8 * num(({ const Value t54989[] = {get(K_28455, NM(370), SITE(34533))}; call(G.clamp4_222, undefined, t54989, uint32_t(1)); }))));
(void)({ const Value t54990 = c2_28457; invoke(t54990, NM(159), SITE(34534), nullptr, uint32_t(0)); });
for (Walk t54991(listed({Value(0.8), Value(1.25)})); t54991.next();) { Value h4_28475 = t54991.now();
{
(void)({ const Value t54992 = c2_28457; ({ const Value t54993[] = {({ const Value t54994[] = {Value(a2_28463), Value(36.4)}; call(PX_28458, undefined, t54994, uint32_t(2)); }), ({ const Value t54995[] = {add(f3287(a2_28463, K_28455), h4_28475), Value(36.4)}; call(PY_28459, undefined, t54995, uint32_t(2)); })}; invoke(t54992, NM(166), SITE(34535), t54993, uint32_t(2)); }); });
(void)({ const Value t54996 = c2_28457; ({ const Value t54997[] = {({ const Value t54998[] = {Value(b_28464), Value(36.4)}; call(PX_28458, undefined, t54998, uint32_t(2)); }), ({ const Value t54999[] = {add(f3287(b_28464, K_28455), h4_28475), Value(36.4)}; call(PY_28459, undefined, t54999, uint32_t(2)); })}; invoke(t54996, NM(165), SITE(34536), t54997, uint32_t(2)); }); });
}
}
{ double X_28476 = (std::ceil((a2_28463 / 2.4)) * 2.4);
for (; (X_28476 < b_28464); (void)(X_28476 = (X_28476 + 2.4))) {
{
(void)({ const Value t55001 = c2_28457; ({ const Value t55002[] = {({ const Value t55003[] = {Value(X_28476), Value(36.4)}; call(PX_28458, undefined, t55003, uint32_t(2)); }), ({ const Value t55004[] = {add(f3287(X_28476, K_28455), Value(0.2)), Value(36.4)}; call(PY_28459, undefined, t55004, uint32_t(2)); })}; invoke(t55001, NM(166), SITE(34537), t55002, uint32_t(2)); }); });
(void)({ const Value t55005 = c2_28457; ({ const Value t55006[] = {({ const Value t55007[] = {Value(X_28476), Value(36.4)}; call(PX_28458, undefined, t55007, uint32_t(2)); }), ({ const Value t55008[] = {add(f3287(X_28476, K_28455), Value(1.25)), Value(36.4)}; call(PY_28459, undefined, t55008, uint32_t(2)); })}; invoke(t55005, NM(165), SITE(34538), t55006, uint32_t(2)); }); });
}
} }
(void)({ const Value t55011 = ({ const Value t55009[] = {K_28455, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t55010[] = {K_28455}; call(G.soft5_2815, undefined, t55010, uint32_t(1)); })))), null, Value((0.8 * calm2_28467))}; call(G.lit4_2816, undefined, t55009, uint32_t(5)); }); set(c2_28457, NM(158), t55011, SITE(34539)); t55011; });
(void)({ const double t55012 = Jmax(1.0, (0.05 * m3_28466)); set(c2_28457, NM(162), Value(t55012), SITE(34540)); t55012; });
(void)({ const Value t55013 = c2_28457; invoke(t55013, NM(163), SITE(34541), nullptr, uint32_t(0)); });
return undefined;
}
// function 95006
Value w3433(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29568 = c.fn->held_()[0]; const Value mixc16_29569 = c.fn->held_()[1]; const Value tone3_29570 = c.fn->held_()[2]; const Value z_29558 = c.fn->held_()[3]; const Value L3_29567 = c.fn->held_()[4]; const double dim12_29576 = num(c.fn->held_()[5]); const Value shone_29579 = c.fn->held_()[6]; const double sun_29578 = num(c.fn->held_()[7]);  Value d_29590 = c[0]; 
return ({ const Value t57383 = G.BODY2_3035; ({ const Value t57384[] = {Value(function(w3434, "", 2, {css12_29568, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576), shone_29579, d_29590, Value(sun_29578)}, 2))}; invoke(t57383, NM(16), SITE(36053), t57384, uint32_t(1)); }); });
}
// put6 95335
Value f3460(Value K2_29834, Value P15_29835, double x_29824, double g_29796, Box* e_29829, double hh_29826, double SW_29805, Value s2_29787, bool white2_29830, Value q2_29831, Value on13_29801, bool tired2_29832) { Globals& G = *now_; 
return ({ const Value t57985[] = {K2_29834, P15_29835, Value(x_29824), Value(((g_29796 + 0.3) + (num(e_29829->v) * hh_29826))), Value(SW_29805), Value((hh_29826 - 0.14)), ({ const Value t57986[] = {get(G.WORD_2962, NM(1001), SITE(36302)), ({ const Value t57987[] = {s2_29787, e_29829->v, Value(63.0)}; call(G.hash_226, undefined, t57987, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t57986, uint32_t(2)); }), (white2_29830 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29831), made(SHAPE(536), {Value(true), Value((num(on13_29801) * (tired2_29832 ? (0.4 + (0.6 * (less(({ const Value t57988[] = {Value(std::floor((num(get(K2_29834, NM(123), SITE(36303))) * 6.0))), s2_29787}; call(G.hash_226, undefined, t57988, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_29830 ? q2_29831 : null), Value((white2_29830 ? 0.0 : (truthy(double(i32(num(e_29829->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate3_2971, undefined, t57985, uint32_t(9)); });
}
Value w3460(const Call& c) { (void)c; const double x_29824 = num(c.fn->held_()[0]); const double g_29796 = num(c.fn->held_()[1]); Box* e_29829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_29826 = num(c.fn->held_()[3]); const double SW_29805 = num(c.fn->held_()[4]); const Value s2_29787 = c.fn->held_()[5]; const bool white2_29830 = truthy(c.fn->held_()[6]); const Value q2_29831 = c.fn->held_()[7]; const Value on13_29801 = c.fn->held_()[8]; const bool tired2_29832 = truthy(c.fn->held_()[9]); return Value(f3460(c[0], c[1], x_29824, g_29796, e_29829, hh_29826, SW_29805, s2_29787, white2_29830, q2_29831, on13_29801, tired2_29832)); }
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
// back5 95622
double f3502(double Zf_29996) { 
return Zf_29996;
}
Value w3502(const Call& c) { (void)c; const double Zf_29996 = num(c.fn->held_()[0]); return Value(f3502(Zf_29996)); }
// store3 96363
Value f3569(Value K_30509, Value P14_30510, double a2_30511, double w_30512, Value s2_30513, Value X_30514, Value z_30515) { Globals& G = *now_; 
Value f3_30516 = ({ const Value t59708[] = {K_30509}; call(G.near6_2238, undefined, t59708, uint32_t(1)); }); const Value t59709 = K_30509; needObject(t59709); Value L3_30517 = get(t59709, NM(171), SITE(37112)); Value c2_30518 = get(t59709, NM(128), SITE(37113)); const Value t59712 = listOf(({ Value t59711 = G.KONBINI_3079; element(t59711, ({ const Value t59710[] = {s2_30513, Value(4.0)}; call(G.mod2_3019, undefined, t59710, uint32_t(2)); })); })); Value name_30519 = element(t59712, 0.0); Value st4_30520 = element(t59712, 1.0); double h4_30521 = 3.7; Value n3_30522 = ({ const Value t59713[] = {K_30509}; call(G.eve3_2965, undefined, t59713, uint32_t(1)); }); double on13_30523 = (0.25 + (0.75 * num(n3_30522)));
(void)({ const Value t59714 = P14_30510; ({ const Value t59715[] = {Value(a2_30511), Value(0.0), Value(w_30512), Value(h4_30521), ({ const Value t59716[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30516, undefined, t59716, uint32_t(1)); })}; invoke(t59714, NM(82), SITE(37114), t59715, uint32_t(5)); }); });
if (less(n3_30522, Value(0.03), 1)) {
{
(void)({ const Value t59717 = c2_30518; invoke(t59717, NM(31), SITE(37115), nullptr, uint32_t(0)); });
(void)({ const Value t59718 = c2_30518; ({ const Value t59719[] = {({ const Value t59720 = P14_30510; ({ const Value t59721[] = {Value((a2_30511 + (w_30512 / 2.0)))}; invoke(t59720, NM(83), SITE(37116), t59721, uint32_t(1)); }); }), ({ const Value t59722 = P14_30510; ({ const Value t59723[] = {Value(0.0)}; invoke(t59722, NM(241), SITE(37117), t59723, uint32_t(1)); }); })}; invoke(t59718, NM(180), SITE(37118), t59719, uint32_t(2)); }); });
(void)({ const Value t59724 = c2_30518; ({ const Value t59725[] = {Value(1.0), Value(0.2)}; invoke(t59724, NM(155), SITE(37119), t59725, uint32_t(2)); }); });
(void)({ const Value t59726[] = {K_30509, Value(0.0), Value(0.0), Value(((w_30512 * 0.75) * num(get(P14_30510, NM(235), SITE(37120))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_30522)))}; call(G.glow2_2242, undefined, t59726, uint32_t(6)); });
(void)({ const Value t59727 = c2_30518; invoke(t59727, NM(38), SITE(37121), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59728 = P14_30510; ({ const Value t59729[] = {Value((a2_30511 + 0.3)), Value(0.1), Value((w_30512 - 0.6)), Value(2.5), ({ const Value t59730 = K_30509; ({ const Value t59731[] = {({ const Value t59732 = K_30509; ({ const Value t59733[] = {({ const Value t59734 = K_30509; ({ const Value t59735[] = {({ const Value t59736 = L3_30517; ({ const Value t59737[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t59736, NM(267), SITE(37122), t59737, uint32_t(1)); }); }), get(L3_30517, NM(274), SITE(37123)), Value(0.2)}; invoke(t59734, NM(234), SITE(37124), t59735, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_30522))))}; invoke(t59732, NM(234), SITE(37125), t59733, uint32_t(3)); }); })}; invoke(t59730, NM(233), SITE(37126), t59731, uint32_t(1)); }); })}; invoke(t59728, NM(82), SITE(37127), t59729, uint32_t(5)); }); });
if (less(get(P14_30510, NM(235), SITE(37128)), Value(4.0), 1)) {
{
{ double e_30525 = 0.0;
for (; (e_30525 < 26.0); (e_30525 = (e_30525 + 1.0))) {
{
double x_30526 = ((a2_30511 + 0.6) + ((Jmod(e_30525, 13.0) * (w_30512 - 1.2)) / 13.0)); double y_30527 = (0.5 + (0.62 * double(i32((e_30525 / 13.0)) | i32(0.0))));
(void)({ const Value t59739 = P14_30510; ({ const Value t59740[] = {Value(x_30526), Value(y_30527), Value((((w_30512 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t59741 = K_30509; ({ const Value t59742[] = {({ const Value t59743 = K_30509; ({ const Value t59744[] = {({ const Value t59745 = L3_30517; ({ const Value t59746[] = {({ Value t59747 = G.BAND_2952; element(t59747, Jmod(double(i32(num(add(Value((e_30525 * 5.0)), s2_30513))) & i32(255.0)), 9.0)); })}; invoke(t59745, NM(267), SITE(37129), t59746, uint32_t(1)); }); }), ({ Value t59748 = G.BAND_2952; element(t59748, Jmod(double(i32(num(add(Value((e_30525 * 5.0)), s2_30513))) & i32(255.0)), 9.0)); }), n3_30522}; invoke(t59743, NM(234), SITE(37130), t59744, uint32_t(3)); }); }), Value(0.75)}; invoke(t59741, NM(233), SITE(37131), t59742, uint32_t(2)); }); }), Value(false)}; invoke(t59739, NM(82), SITE(37132), t59740, uint32_t(6)); }); });
}
} }
{ double e_30528 = 0.0;
for (; (e_30528 < 5.0); (e_30528 = (e_30528 + 1.0))) {
(void)({ const Value t59750 = P14_30510; ({ const Value t59751[] = {Value((a2_30511 + (w_30512 * (0.06 + (0.13 * e_30528))))), Value(1.7), Value((w_30512 * 0.1)), Value(0.74), ({ const Value t59752 = K_30509; ({ const Value t59753[] = {({ const Value t59754 = K_30509; ({ const Value t59755[] = {({ const Value t59756 = L3_30517; ({ const Value t59757[] = {({ Value t59758 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t59758, Jmod(double(i32(num(add(Value(e_30528), s2_30513))) & i32(7.0)), 5.0)); })}; invoke(t59756, NM(267), SITE(37133), t59757, uint32_t(1)); }); }), G.WHITE23_2945, Value((0.4 * num(n3_30522)))}; invoke(t59754, NM(234), SITE(37134), t59755, uint32_t(3)); }); })}; invoke(t59752, NM(233), SITE(37135), t59753, uint32_t(1)); }); }), Value(false)}; invoke(t59750, NM(82), SITE(37136), t59751, uint32_t(6)); }); });
} }
(void)({ const Value t59759 = P14_30510; ({ const Value t59760[] = {({ const Value t59761 = global(NM(154), SITE(37137)); ({ const Value t59762[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3570, "", 2, {Value(a2_30511), Value(w_30512)}, 2))}; invoke(t59761, NM(100), SITE(37138), t59762, uint32_t(2)); }); }), ({ const Value t59763[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30516, undefined, t59763, uint32_t(1)); }), Value(1.0)}; invoke(t59759, NM(246), SITE(37139), t59760, uint32_t(3)); }); });
}
}
(void)({ const Value t59764 = P14_30510; ({ const Value t59765[] = {Value((a2_30511 + (w_30512 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t59766 = K_30509; ({ const Value t59767[] = {({ const Value t59768 = K_30509; ({ const Value t59769[] = {({ const Value t59770 = L3_30517; ({ const Value t59771[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t59770, NM(267), SITE(37140), t59771, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_30522))))}; invoke(t59768, NM(234), SITE(37141), t59769, uint32_t(3)); }); })}; invoke(t59766, NM(233), SITE(37142), t59767, uint32_t(1)); }); }), Value(true)}; invoke(t59764, NM(82), SITE(37143), t59765, uint32_t(6)); }); });
double bh_30524 = 0.98;
(void)({ const Value t59772 = st4_30520; ({ const Value t59773[] = {Value(function(w3571, "", 2, {P14_30510, Value(a2_30511), Value(h4_30521), Value(bh_30524), Value(w_30512), K_30509, Value(on13_30523)}, 2))}; invoke(t59772, NM(21), SITE(37144), t59773, uint32_t(1)); }); });
(void)({ const Value t59774 = P14_30510; ({ const Value t59775[] = {Value((a2_30511 + (w_30512 * 0.1))), Value((h4_30521 - 1.02)), Value((w_30512 * 0.4)), Value(0.94), ({ const Value t59776[] = {K_30509, element(st4_30520, 1.0), Value(on13_30523)}; call(G.lit5_2967, undefined, t59776, uint32_t(3)); }), Value(false)}; invoke(t59774, NM(82), SITE(37145), t59775, uint32_t(6)); }); });
(void)({ const Value t59777 = P14_30510; ({ const Value t59778[] = {name_30519, Value((a2_30511 + (w_30512 * 0.3))), Value((h4_30521 - 0.84)), Value(0.7), ({ const Value t59779 = K_30509; ({ const Value t59780[] = {element(st4_30520, 0.0), Value(0.98)}; invoke(t59779, NM(233), SITE(37146), t59780, uint32_t(2)); }); })}; invoke(t59777, NM(37), SITE(37147), t59778, uint32_t(5)); }); });
(void)({ const Value t59781[] = {K_30509, P14_30510, Value(a2_30511), Value((h4_30521 - 1.0)), Value(w_30512), Value(1.0), element(st4_30520, 0.0), Value(0.5)}; call(G.halo4_2970, undefined, t59781, uint32_t(8)); });
(void)({ const Value t59782 = P14_30510; ({ const Value t59783[] = {Value((a2_30511 - 0.1)), Value((h4_30521 - 0.06)), Value((w_30512 + 0.2)), Value(0.16), ({ const Value t59784[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_30516, undefined, t59784, uint32_t(1)); })}; invoke(t59782, NM(82), SITE(37148), t59783, uint32_t(5)); }); });
{ double e_30533 = 0.0;
for (; (e_30533 < 4.0); (e_30533 = (e_30533 + 1.0))) {
(void)({ const Value t59786 = P14_30510; ({ const Value t59787[] = {Value(((a2_30511 + 0.5) + (e_30533 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t59788[] = {({ Value t59789 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t59789, e_30533); })}; call(f3_30516, undefined, t59788, uint32_t(1)); }), Value(true)}; invoke(t59786, NM(82), SITE(37149), t59787, uint32_t(6)); }); });
} }
(void)f3454(K_30509, P14_30510, Value((a2_30511 - 1.2)), s2_30513, MISSING);
if (!equal(z_30515, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t59790[] = {s2_30513, Value(5.0)}; call(G.hash_226, undefined, t59790, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t59791[] = {K_30509, add(add(X_30514, Value(a2_30511)), Value((w_30512 * 0.86))), Value((num(z_30515) - 0.4)), Value(1.0), s2_30513, Value(1.4), made(SHAPE(551), {TX(59)})}; call(G.crowd_3074, undefined, t59791, uint32_t(7)); });
}
if (less(({ const Value t59792[] = {s2_30513, Value(6.0)}; call(G.hash_226, undefined, t59792, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_30509, NM(1487), SITE(37150)))) { (void)({ const Value t59793 = P14_30510; ({ const Value t59794[] = {listed({listed({listed({Value((a2_30511 + 3.4)), Value(0.34)}), listed({Value((a2_30511 + 3.8)), Value(0.9)}), listed({Value((a2_30511 + 4.4)), Value(0.9)}), listed({Value((a2_30511 + 4.7)), Value(0.34)})})}), ({ const Value t59795[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_30516, undefined, t59795, uint32_t(1)); }), Value(1.2)}; invoke(t59793, NM(246), SITE(37151), t59794, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// arch 101813
Value f3713(Value q2_31723, double n3_31724) { if (missing(n3_31724)) n3_31724 = 24.0; 
double a2_31725 = ((-num(get(q2_31723, NM(1665), SITE(38478)))) - 1.0); Value b_31726 = add(get(q2_31723, NM(1666), SITE(38479)), Value(1.0)); double m3_31727 = (num(add(Value(a2_31725), b_31726)) / 2.0); double r_31728 = ((num(b_31726) - a2_31725) / 2.0); Value l_31729 = listed({listed({Value(a2_31725), Value(0.0)})});
{ double i_31730 = 0.0;
for (; (i_31730 <= n3_31724); (i_31730 = (i_31730 + 1.0))) {
{
double u_31731 = (-std::cos(((M_PI * i_31730) / n3_31724)));
(void)({ const Value t62500 = l_31729; ({ const Value t62501[] = {listed({Value((m3_31727 + (r_31728 * u_31731))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_31731 * u_31731)))), 0.92))))})}; invoke(t62500, NM(2), SITE(38480), t62501, uint32_t(1)); }); });
}
} }
(void)({ const Value t62502 = l_31729; ({ const Value t62503[] = {listed({b_31726, Value(0.0)})}; invoke(t62502, NM(2), SITE(38481), t62503, uint32_t(1)); }); });
return l_31729;
}
// function 107436
Value w3955(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33561 = c.fn->held_()[0]; const Value b_33562 = c.fn->held_()[1]; const Value c2_33563 = c.fn->held_()[2];  Value q2_33565 = c[0]; 
return ({ const bool t65711 = ((!equal(q2_33565, a2_33561) && !equal(q2_33565, b_33562)) && !equal(q2_33565, c2_33563)); !t65711 ? Value(t65711) : ({ const Value t65710[] = {listed({a2_33561, b_33562, c2_33563}), element(q2_33565, 0.0), element(q2_33565, 1.0)}; call(G.inside8_3408, undefined, t65710, uint32_t(3)); }); });
}
// faces2 107530
Value f3956(Value f3_33566, Value card3_33567, Value put6_33568, Value tone3_33569, Value V3_33570, Value cut3_33571) { Globals& G = *now_; if (missing(V3_33570)) V3_33570 = construct(G.Walls_3426, nullptr, uint32_t(0)); if (missing(cut3_33571)) cut3_33571 = null; 
Value c0_33572 = (truthy(cut3_33571) ? element(cut3_33571, 0.0) : Value((-1000000000.0))); Value c1_33573 = (truthy(cut3_33571) ? element(cut3_33571, 1.0) : Value(1000000000.0));
double W8_33576 = ({ Value t65712 = get(card3_33567, NM(223), SITE(40450)); (num(t65712) - num(get(card3_33567, NM(222), SITE(40451)))); }); double T4_33577 = ({ Value t65713 = get(card3_33567, NM(225), SITE(40452)); (num(t65713) - num(get(card3_33567, NM(224), SITE(40453)))); }); Value U2_33578 = Value(function(w3961, "U2", 2, {card3_33567, Value(W8_33576), Value(T4_33577)}, 2));
for (Walk t65714(get(f3_33566, NM(183), SITE(40454))); t65714.next();) { Value s2_33588 = t65714.now();
{
Box* at14_33594 = box();
Box* ex_33595 = box();
Box* eb_33596 = box();
Box* col_33599 = box();
Box* B12_33600 = box();
Box* D9_33601 = box();
Box* over21_33606 = box();
Value roof4_33589 = Value(function(w3962, "roof4", 2, {c0_33572, c1_33573, s2_33588, Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(col_33599), 0), tone3_33569, Value(reinterpret_cast<uint64_t>(over21_33606), 0), cut3_33571, Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), U2_33578, V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0), f3_33566}, 0)); Value hull32_33590 = Value(function(w3972, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), s2_33588, Value(reinterpret_cast<uint64_t>(col_33599), 0), U2_33578, Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0)}, 0)); Value ring6_33591 = Value(function(w3978, "ring6", 4, {s2_33588, Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0)}, 0)); Value round13_33592 = Value(function(w3980, "round13", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), tone3_33569, U2_33578, card3_33567, V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0), Value(W8_33576), Value(T4_33577), Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0)}, 0));
if ((less(get(s2_33588, NM(222), SITE(40455)), c1_33573, 3) || less(get(s2_33588, NM(223), SITE(40456)), c0_33572, 2))) {
continue;
}
Value P14_33593 = ({ const Value t65715[] = {s2_33588}; call(put6_33568, undefined, t65715, uint32_t(1)); });
if (!truthy(P14_33593)) {
continue;
}
const Value t65716 = P14_33593; needObject(t65716); at14_33594->v = get(t65716, NM(53), SITE(40457)); ex_33595->v = get(t65716, NM(1723), SITE(40458)); eb_33596->v = get(t65716, NM(1724), SITE(40459)); col_33599->v = ({ const Value t65721 = f3993(get(s2_33588, NM(128), SITE(40460)), tone3_33569); truthy(t65721) ? t65721 : (truthy(get(tone3_33569, NM(326), SITE(40467))) ? get(tone3_33569, NM(341), SITE(40461)) : ({ const Value t65717 = tone3_33569; ({ const Value t65718[] = {({ Value t65719 = get(s2_33588, NM(222), SITE(40462)); add(t65719, Value((0.12 * num(get(s2_33588, NM(4), SITE(40463)))))); }), ({ Value t65720 = get(s2_33588, NM(224), SITE(40464)); add(t65720, Value((0.4 * num(get(s2_33588, NM(182), SITE(40465)))))); })}; invoke(t65717, NM(919), SITE(40466), t65718, uint32_t(2)); }); })); }); B12_33600->v = get(s2_33588, NM(96), SITE(40468)); D9_33601->v = get(s2_33588, NM(862), SITE(40469)); Value r_33602 = get(s2_33588, NM(249), SITE(40470)); Value side7_33603 = ({ const Value t65722[] = {s2_33588, col_33599->v, tone3_33569}; call(G.flank3_3427, undefined, t65722, uint32_t(3)); }); Value rc_33604 = (truthy(r_33602) ? ({ const Value t65727 = f3993(get(r_33602, NM(128), SITE(40471)), tone3_33569); truthy(t65727) ? t65727 : ({ const Value t65723 = tone3_33569; ({ const Value t65724[] = {Value((num(({ Value t65725 = get(r_33602, NM(222), SITE(40472)); add(t65725, get(r_33602, NM(223), SITE(40473))); })) / 2.0)), ({ Value t65726 = get(r_33602, NM(224), SITE(40474)); add(t65726, Value((0.3 * num(get(r_33602, NM(182), SITE(40475)))))); })}; invoke(t65723, NM(919), SITE(40476), t65724, uint32_t(2)); }); }); }) : ({ const Value t65737 = ({ Value t65729; t65729 = ({ const Value t65730 = get(s2_33588, NM(1169), SITE(40477)); if (t65730.none()) goto L65728; get(t65730, NM(128), SITE(40478)); }); L65728: t65729; }); truthy(t65737) ? t65737 : (truthy(({ const Value t65736 = ({ const Value t65732 = get(s2_33588, NM(1720), SITE(40480)); !truthy(t65732) ? t65732 : get(tone3_33569, NM(1652), SITE(40481)); }); !truthy(t65736) ? t65736 : Value(({ Value t65735 = ({ const Value t65733[] = {col_33599->v}; call(G.lum_3409, undefined, t65733, uint32_t(1)); }); less(t65735, Value((1.3 * num(({ const Value t65734[] = {get(tone3_33569, NM(1652), SITE(40482))}; call(G.lum_3409, undefined, t65734, uint32_t(1)); })))), 1); })); })) ? get(tone3_33569, NM(1652), SITE(40479)) : ({ const Value t65731[] = {col_33599->v, Value(0.72)}; call(G.dark3_3434, undefined, t65731, uint32_t(2)); })); }));

over21_33606->v = Value(array());

if (truthy(({ const Value t65738 = cut3_33571; !truthy(t65738) ? t65738 : Value(!equal(get(s2_33588, NM(56), SITE(40483)), TX(2416))); }))) {
{
double m3_33791 = (num(({ Value t65739 = get(s2_33588, NM(222), SITE(40484)); add(t65739, get(s2_33588, NM(223), SITE(40485))); })) / 2.0);
if ((less(Value(m3_33791), c0_33572, 0) || less(Value(m3_33791), c1_33573, 3))) {
continue;
}
}
}
if (equal(get(s2_33588, NM(56), SITE(40486)), TX(1857))) {
{
(void)({ const Value t65740[] = {get(s2_33588, NM(221), SITE(40487)), s2_33588, get(s2_33588, NM(255), SITE(40488))}; call(round13_33592, undefined, t65740, uint32_t(3)); });
if (truthy(get(P14_33593, NM(913), SITE(40489)))) {
{
Value g_33792 = ({ const Value t65741[] = {get(s2_33588, NM(221), SITE(40490)), add(get(s2_33588, NM(224), SITE(40491)), Value(0.1))}; call(G.span5_3406, undefined, t65741, uint32_t(2)); });
if (truthy(g_33792)) {
(void)({ const Value t65742[] = {Value(({ Value t65743 = element(g_33792, 1.0); (num(t65743) - num(element(g_33792, 0.0))); })), Value(({ Value t65744 = get(s2_33588, NM(224), SITE(40492)); (num(t65744) - num(get(P14_33593, NM(913), SITE(40493)))); })), get(s2_33588, NM(224), SITE(40494)), (truthy(get(P14_33593, NM(339), SITE(40498))) ? ({ const Value t65745[] = {({ const Value t65746 = get(s2_33588, NM(128), SITE(40495)); truthy(t65746) ? t65746 : get(tone3_33569, NM(891), SITE(40496)); }), Value(0.8)}; call(G.dark3_3434, undefined, t65745, uint32_t(2)); }) : get(tone3_33569, NM(891), SITE(40497)))}; call(ring6_33591, undefined, t65742, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_33588, NM(56), SITE(40499)), TX(2417))) {
(void)call(hull32_33590, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_33588, NM(56), SITE(40500)), TX(631))) {
{
Value g_33793 = ({ const Value t65747[] = {({ const double t65749 = (({ Value t65748 = get(s2_33588, NM(4), SITE(40501)); (num(t65748) - num(get(s2_33588, NM(13), SITE(40502)))); }) / 2.0); truthy(t65749) ? Value(t65749) : get(s2_33588, NM(4), SITE(40503)); }), Value(0.0), Value((num(D9_33601->v) / 2.0))}; call(G.clamp4_222, undefined, t65747, uint32_t(3)); });
(void)({ const Value t65750[] = {({ Obj* t65751 = object(4); copyInto(t65751, s2_33588); t65751->put(NM(194), Value(({ Value t65752 = get(s2_33588, NM(194), SITE(40504)); Jmax(num(t65752), (0.36 * num(get(s2_33588, NM(182), SITE(40505))))); }))); t65751->put(NM(1709), Value(({ Value t65753 = get(s2_33588, NM(1709), SITE(40506)); Jmax(num(t65753), (0.36 * num(get(s2_33588, NM(182), SITE(40507))))); }))); t65751->put(NM(533), g_33793); Value{t65751}; }), null}; call(roof4_33589, undefined, t65750, uint32_t(2)); });
Value e_33794 = ({ const Value t65756 = ({ const Value t65754 = f3957(get(s2_33588, NM(221), SITE(40508)), cut3_33571, c0_33572, c1_33573); !truthy(t65754) ? t65754 : Value(less(get(P14_33593, NM(913), SITE(40509)), Value(0.3), 1)); }); !truthy(t65756) ? t65756 : ({ const Value t65755[] = {get(s2_33588, NM(221), SITE(40510)), add(get(s2_33588, NM(224), SITE(40511)), Value(0.15))}; call(G.span5_3406, undefined, t65755, uint32_t(2)); }); });
if (truthy(e_33794)) {
{
Value d_33795 = get(P14_33593, NM(913), SITE(40512)); double w_33796 = (0.8 * num(d_33795)); Value y12_33797 = add(get(s2_33588, NM(224), SITE(40513)), Value(0.05)); double y_33798 = (num(y12_33797) - num(d_33795)); Value c2_33799 = ({ const Value t65757 = get(tone3_33569, NM(243), SITE(40514)); truthy(t65757) ? t65757 : col_33599->v; }); double k_33800 = 0.62; double h4_33801 = 0.78; Value l_33802 = listed({listed({element(e_33794, 0.0), B12_33600->v}), listed({element(e_33794, 1.0), B12_33600->v}), listed({element(e_33794, 1.0), add(B12_33600->v, D9_33601->v)}), listed({element(e_33794, 0.0), add(B12_33600->v, D9_33601->v)})}); Value o_33803 = listed({listed({Value((num(element(e_33794, 0.0)) - w_33796)), Value((num(B12_33600->v) - w_33796))}), listed({add(element(e_33794, 1.0), Value(w_33796)), Value((num(B12_33600->v) - w_33796))}), listed({add(element(e_33794, 1.0), Value(w_33796)), add(add(B12_33600->v, D9_33601->v), Value(w_33796))}), listed({Value((num(element(e_33794, 0.0)) - w_33796)), add(add(B12_33600->v, D9_33601->v), Value(w_33796))})}); Value N8_33804 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_33805 = box(Value(0.0));
for (bool t65758 = false;; t65758 = true) { if (t65758) { i_33805 = box(i_33805->v); (i_33805->v = Value((num(i_33805->v) + 1.0)));
 } if (!less(i_33805->v, Value(4.0), 0)) break;
{
double j_33806 = Jmod(num(add(i_33805->v, Value(1.0))), 4.0);
(void)({ Value t65760 = listed({listed({element(element(l_33802, i_33805->v), 0.0), y12_33797, element(element(l_33802, i_33805->v), 1.0)}), listed({element(element(l_33802, j_33806), 0.0), y12_33797, element(element(l_33802, j_33806), 1.0)}), listed({element(element(o_33803, j_33806), 0.0), Value(y_33798), element(element(o_33803, j_33806), 1.0)}), listed({element(element(o_33803, i_33805->v), 0.0), Value(y_33798), element(element(o_33803, i_33805->v), 1.0)})}); double t65761 = G.ROOF6_3430; Value t65762 = ({ double t65759 = (num(element(element(N8_33804, i_33805->v), 0.0)) * h4_33801); f3991(Value(t65759), k_33800, (num(element(element(N8_33804, i_33805->v), 1.0)) * h4_33801), ex_33595, eb_33596); }); f3994(t65760, t65761, c2_33799, t65762, Value(function(w3998, "", 3, {Value(reinterpret_cast<uint64_t>(i_33805), 0)}, 2)), undefined, V3_33570, at14_33594); });
}
} }
}
}
}
} else {
{
Box* blind_33822 = box();
Value p0_33810 = f3957(get(s2_33588, NM(221), SITE(40515)), cut3_33571, c0_33572, c1_33573);
if (!truthy(p0_33810)) {
continue;
}
Value p_33811 = ({ const Value t65763[] = {p0_33810}; call(G.ccw_3420, undefined, t65763, uint32_t(1)); });
if (!truthy(get(s2_33588, NM(1720), SITE(40516)))) {
(void)({ Value t65764 = Value(function(w3999, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33600), 0)}, 2)); f3996(p0_33810, t65764, f3991(Value(0.0), 0.0, (-1.0), ex_33595, eb_33596), col_33599->v, U2_33578, over21_33606, f3_33566, s2_33588, V3_33570, at14_33594); });
}
for (Walk t65765(({ const Value t65766[] = {p_33811}; call(G.pieces2_3424, undefined, t65766, uint32_t(1)); })); t65765.next();) { Value e2_33824 = t65765.now();
(void)({ Value t65770 = ({ const Value t65767 = e2_33824; ({ const Value t65768[] = {Value(function(w4000, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0)}, 2))}; invoke(t65767, NM(16), SITE(40517), t65768, uint32_t(1)); }); }); double t65771 = G.PLAIN4_3431; Value t65772 = ({ const Value t65769[] = {col_33599->v, Value(0.9)}; call(G.dark3_3434, undefined, t65769, uint32_t(2)); }); f3994(t65770, t65771, t65772, f3991(Value(0.0), 0.0, 1.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
Value e_33812 = get(s2_33588, NM(254), SITE(40518)); bool tall2_33813 = (equal(get(s2_33588, NM(1714), SITE(40519)), TX(1779)) || (!truthy(get(s2_33588, NM(107), SITE(40520))) && (((less(get(s2_33588, NM(838), SITE(40521)), Value(2.0), 1) && less(get(s2_33588, NM(4), SITE(40522)), Value(4.0), 1)) && less(D9_33601->v, Value(3.0), 1)) || (((((!truthy(r_33602) && !truthy(get(s2_33588, NM(1169), SITE(40523)))) && ({ Value t65773 = get(s2_33588, NM(13), SITE(40524)); less(t65773, Value((0.8 * num(get(s2_33588, NM(450), SITE(40525))))), 1); })) && ((less(lengthOf(e_33812, SITE(40526)), Value(9.0), 1) || (less(get(s2_33588, NM(182), SITE(40527)), Value(14.0), 1) && less(get(s2_33588, NM(1583), SITE(40528)), Value(6.0), 1))) || (less(get(s2_33588, NM(182), SITE(40529)), Value(30.0), 1) && less(get(s2_33588, NM(4), SITE(40530)), Value(10.0), 1)))) && less(get(s2_33588, NM(4), SITE(40531)), Value(4.0), 1)) && !truthy(({ const Value t65774 = get(f3_33566, NM(183), SITE(40532)); ({ const Value t65775[] = {Value(function(w4001, "", 1, {s2_33588, Value(reinterpret_cast<uint64_t>(B12_33600), 0)}, 2))}; invoke(t65774, NM(55), SITE(40533), t65775, uint32_t(1)); }); }))))));
Box* win3_33814 = box(null); Box* y02_33815 = box(Value(0.0)); Box* dy_33816 = box(Value(3.0)); Box* nc_33817 = box(Value(1.0));
if (((!tall2_33813 && less(lengthOf(e_33812, SITE(40534)), Value(1.0), 1)) && less(D9_33601->v, Value(3.0), 1))) {
{
Value w_33827 = ({ const Value t65776[] = {({ const Value t65777 = e_33812; ({ const Value t65778[] = {Value(function(w4002, "", 1, {}, 2))}; invoke(t65777, NM(16), SITE(40535), t65778, uint32_t(1)); }); })}; call(G.mid22_3433, undefined, t65776, uint32_t(1)); }); Value h4_33828 = ({ const Value t65779[] = {({ const Value t65780 = e_33812; ({ const Value t65781[] = {Value(function(w4003, "", 1, {}, 2))}; invoke(t65780, NM(16), SITE(40536), t65781, uint32_t(1)); }); })}; call(G.mid22_3433, undefined, t65779, uint32_t(1)); }); Value ys_33829 = ({ const Value t65788 = ({ Arr* t65782 = array(1); spread(t65782, ({ const Value t65783[] = {({ const Value t65786 = ({ const Value t65784 = e_33812; ({ const Value t65785[] = {Value(function(w4004, "", 1, {h4_33828}, 2))}; invoke(t65784, NM(52), SITE(40537), t65785, uint32_t(1)); }); }); ({ const Value t65787[] = {Value(function(w4005, "", 1, {}, 2))}; invoke(t65786, NM(16), SITE(40538), t65787, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40539)), t65783, uint32_t(1)); })); Value{t65782}; }); ({ const Value t65789[] = {Value(function(w4006, "", 2, {}, 2))}; invoke(t65788, NM(67), SITE(40540), t65789, uint32_t(1)); }); }); Value st4_33830 = ({ const Value t65790 = ys_33829; ({ const Value t65791[] = {Value(function(w4007, "", 2, {ys_33829}, 2))}; invoke(t65790, NM(52), SITE(40541), t65791, uint32_t(1)); }); }); Value xs_33831 = ({ const Value t65794 = ({ const Value t65792 = e_33812; ({ const Value t65793[] = {Value(function(w4008, "", 1, {}, 2))}; invoke(t65792, NM(16), SITE(40542), t65793, uint32_t(1)); }); }); ({ const Value t65795[] = {Value(function(w4009, "", 2, {}, 2))}; invoke(t65794, NM(67), SITE(40543), t65795, uint32_t(1)); }); }); Value g_33832 = ({ const Value t65798 = ({ const Value t65796 = xs_33831; ({ const Value t65797[] = {Value(function(w4010, "", 2, {xs_33831}, 2))}; invoke(t65796, NM(16), SITE(40544), t65797, uint32_t(1)); }); }); ({ const Value t65799[] = {Value(function(w4011, "", 1, {w_33827}, 2))}; invoke(t65798, NM(52), SITE(40545), t65799, uint32_t(1)); }); });
(void)(dy_33816->v = ({ const Value t65800[] = {(less(lengthOf(st4_33830, SITE(40548)), Value(1.0), 1) ? ({ const Value t65801[] = {({ const Value t65804 = ({ const Value t65802 = st4_33830; ({ const Value t65803[] = {Value(1.0)}; invoke(t65802, NM(211), SITE(40546), t65803, uint32_t(1)); }); }); ({ const Value t65805[] = {Value(function(w4012, "", 2, {st4_33830}, 2))}; invoke(t65804, NM(16), SITE(40547), t65805, uint32_t(1)); }); })}; call(G.mid22_3433, undefined, t65801, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_33828) * 1.5))), Value(6.0)}; call(G.clamp4_222, undefined, t65800, uint32_t(3)); }));
Value dx_33833 = ({ const Value t65806[] = {(truthy(lengthOf(g_33832, SITE(40549))) ? ({ const Value t65807[] = {g_33832}; call(G.mid22_3433, undefined, t65807, uint32_t(1)); }) : Value(3.0)), Value((num(w_33827) * 1.5)), Value(6.0)}; call(G.clamp4_222, undefined, t65806, uint32_t(3)); });
(void)(nc_33817->v = Value(Jmax(1.0, Jround(((num(D9_33601->v) - 0.8) / num(dx_33833))))));
(void)(y02_33815->v = Value(({ Value t65808 = element(ys_33829, 0.0); (num(t65808) - (0.3 * num(dy_33816->v))); })));
(void)(win3_33814->v = listed({Value((255.0 * Jmin(0.8, ((num(w_33827) * num(nc_33817->v)) / num(D9_33601->v))))), Value((255.0 * Jmin(0.66, (num(h4_33828) / num(dy_33816->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t65810 = ({ Value t65809 = get(s2_33588, NM(225), SITE(40550)); (num(t65809) - num(y02_33815->v)); }); (t65810 / num(dy_33816->v)); }))))), Value((num(({ const Value t65811[] = {get(s2_33588, NM(115), SITE(40551)), Value(Jround((num(get(s2_33588, NM(4), SITE(40552))) * 9.0)))}; call(G.hash_226, undefined, t65811, uint32_t(2)); })) * 255.0))}));
}
}
Value mute_33818 = Value(array());
if (tall2_33813) {
{
for (Walk t65812(({ const Value t65814 = get(f3_33566, NM(230), SITE(40553)); truthy(t65814) ? t65814 : Value(array()); })); t65812.next();) { const Value t65813 = listOf(t65812.now()); Value x_33850 = element(t65813, 0.0); Value y_33851 = element(t65813, 1.0); Value h4_33852 = element(t65813, 2.0);
if ((((less(x_33850, Value((num(get(s2_33588, NM(222), SITE(40554))) - 0.2)), 1) && less(x_33850, add(get(s2_33588, NM(223), SITE(40555)), Value(0.2)), 0)) && less(y_33851, Value((num(get(s2_33588, NM(224), SITE(40556))) - 0.2)), 1)) && less(y_33851, add(get(s2_33588, NM(225), SITE(40557)), Value(0.2)), 0))) {
(void)({ const Value t65815 = mute_33818; ({ const Value t65816[] = {listed({Value((less(y_33851, add(get(s2_33588, NM(224), SITE(40558)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_33851) - (1.1 * num(h4_33852))) - 0.15))), add(add(y_33851, Value((1.1 * num(h4_33852)))), Value(0.15))})}; invoke(t65815, NM(2), SITE(40559), t65816, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t65817 = mute_33818; ({ const Value t65818[] = {Value(function(w4013, "", 2, {}, 2))}; invoke(t65817, NM(67), SITE(40560), t65818, uint32_t(1)); }); });

Value wall4_33820 = Value(function(w4015, "wall4", 3, {side7_33603, mute_33818, Value(reinterpret_cast<uint64_t>(blind_33822), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), Value(tall2_33813), Value(reinterpret_cast<uint64_t>(B12_33600), 0), s2_33588, U2_33578, c0_33572, c1_33573, Value(reinterpret_cast<uint64_t>(win3_33814), 0), Value(reinterpret_cast<uint64_t>(nc_33817), 0), Value(reinterpret_cast<uint64_t>(y02_33815), 0), Value(reinterpret_cast<uint64_t>(dy_33816), 0), V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0), tone3_33569, card3_33567, Value(W8_33576), Value(T4_33577)}, 2));

blind_33822->v = Value((((((((((((!truthy(win3_33814->v) && !tall2_33813) && !truthy(get(s2_33588, NM(1720), SITE(40561)))) && !truthy(get(P14_33593, NM(339), SITE(40562)))) && less(get(s2_33588, NM(1583), SITE(40563)), Value(3.0), 1)) && less(get(s2_33588, NM(224), SITE(40564)), Value(1.0), 0)) && less(get(s2_33588, NM(182), SITE(40565)), Value(2.6), 1)) && less(get(s2_33588, NM(182), SITE(40566)), Value(8.5), 0)) && less(get(s2_33588, NM(4), SITE(40567)), Value(4.0), 1)) && less(get(s2_33588, NM(4), SITE(40568)), Value(30.0), 0)) && less(D9_33601->v, Value(5.0), 1)) && less(D9_33601->v, Value(30.0), 0)));
{ double i_33917 = 0.0;
for (; ({ double t65820 = i_33917; less(Value(t65820), lengthOf(p_33811, SITE(40569)), 0); }); (i_33917 = (i_33917 + 1.0))) {
{
Value a2_33918 = element(p_33811, i_33917); Value b_33919 = element(p_33811, ({ double t65821 = (i_33917 + 1.0); Jmod(t65821, num(lengthOf(p_33811, SITE(40570)))); })); double dx_33920 = ({ Value t65822 = element(b_33919, 0.0); (num(t65822) - num(element(a2_33918, 0.0))); }); double dy__33921 = ({ Value t65823 = element(b_33919, 1.0); (num(t65823) - num(element(a2_33918, 1.0))); }); double g_33922 = Jhypot(dx_33920, dy__33921);
if (truthy(({ const bool t65824 = (g_33922 < 0.03); t65824 ? Value(t65824) : f3960(a2_33918, b_33919, cut3_33571, c0_33572, c1_33573); }))) {
continue;
}
double nx_33923 = (dy__33921 / g_33922); double ny_33924 = ((-dx_33920) / g_33922); Value q2_33925 = listed({listed({element(a2_33918, 0.0), element(a2_33918, 1.0), B12_33600->v}), listed({element(a2_33918, 0.0), element(a2_33918, 1.0), add(B12_33600->v, D9_33601->v)}), listed({element(b_33919, 0.0), element(b_33919, 1.0), add(B12_33600->v, D9_33601->v)}), listed({element(b_33919, 0.0), element(b_33919, 1.0), B12_33600->v})});
if (less(({ const Value t65825[] = {Value(nx_33923)}; call(G.abs10_3404, undefined, t65825, uint32_t(1)); }), Value(0.86), 1)) {
(void)f4015(q2_33925, element(a2_33918, 0.0), Value(Jsign(nx_33923)), side7_33603, mute_33818, blind_33822, D9_33601, ex_33595, eb_33596, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, tone3_33569, card3_33567, W8_33576, T4_33577);
} else {
if ((ny_33924 < 0.0)) {
{
if ((less(({ const Value t65826[] = {Value(nx_33923)}; call(G.abs10_3404, undefined, t65826, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_33588, NM(224), SITE(40571)), Value(1.4), 1) && !truthy(get(s2_33588, NM(1290), SITE(40572)))))) {
(void)({ double t65828 = G.PLAIN4_3431; Value t65829 = ({ const Value t65827[] = {col_33599->v, Value(0.5)}; call(G.dark3_3434, undefined, t65827, uint32_t(2)); }); f3994(q2_33925, t65828, t65829, f3991(Value(nx_33923), ny_33924, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
} else {
if (truthy(({ const Value t65830 = r_33602; !truthy(t65830) ? t65830 : Value((ny_33924 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_33588, NM(1169), SITE(40573)))) {
continue;
} else {
(void)({ double t65833 = ((ny_33924 > 0.97) ? G.PLAIN4_3431 : G.ROOF6_3430); Value t65834 = ({ const Value t65832 = get(tone3_33569, NM(243), SITE(40574)); truthy(t65832) ? t65832 : ((ny_33924 > 0.97) ? (less(get(s2_33588, NM(4), SITE(40576)), Value(2.0), 0) ? ({ const Value t65831[] = {col_33599->v, Value(0.8)}; call(G.dark3_3434, undefined, t65831, uint32_t(2)); }) : get(tone3_33569, NM(637), SITE(40575))) : rc_33604); }); Value t65835 = f3991(Value(nx_33923), ny_33924, 0.0, ex_33595, eb_33596); f3994(q2_33925, t65833, t65834, t65835, Value(function(w4024, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0)}, 2)), undefined, V3_33570, at14_33594); });
}
}
}
}
}
} }
if (truthy(get(s2_33588, NM(1169), SITE(40577)))) {
{
Value t_33929 = get(s2_33588, NM(1169), SITE(40578)); double o_33930 = 0.45; double xm_33932 = (num(({ Value t65836 = get(s2_33588, NM(222), SITE(40579)); add(t65836, get(s2_33588, NM(223), SITE(40580))); })) / 2.0); Value top2_33933 = get(t_33929, NM(225), SITE(40581)); Value C5_33934 = ({ const Value t65837 = get(tone3_33569, NM(243), SITE(40582)); truthy(t65837) ? t65837 : rc_33604; });
Value ax2_33935 = Value(xm_33932);
for (Walk t65838(get(t_33929, NM(221), SITE(40583))); t65838.next();) { Value q2_33941 = t65838.now();
if (({ Value t65839 = element(q2_33941, 1.0); less(t65839, Value((num(top2_33933) - 0.02)), 1); })) {
(void)(ax2_33935 = element(q2_33941, 0.0));
}
}
Value ax0_33936 = ax2_33935;
for (Walk t65840(listed({listed({get(t_33929, NM(222), SITE(40584)), Value((-1.0))}), listed({get(t_33929, NM(223), SITE(40585)), Value(1.0)})})); t65840.next();) { const Value t65841 = listOf(t65840.now()); Value xx_33942 = element(t65841, 0.0); Value sx_33943 = element(t65841, 1.0);
{
Box* x_33944 = box(xx_33942); Value ax3_33945 = ax0_33936; Value top3_33946 = get(t_33929, NM(225), SITE(40586)); Box* y_33947 = box(Value(f4025(x_33944->v, true, t_33929)));

if ((less(Value(({ Value t65842 = x_33944->v; Jmax(num(t65842), num(ax3_33945)); })), c0_33572, 2) || less(Value(({ Value t65843 = x_33944->v; Jmin(num(t65843), num(ax3_33945)); })), c1_33573, 3))) {
continue;
}
{
Value v_33953 = ({ const Value t65844[] = {ax3_33945, c0_33572, c1_33573}; call(G.clamp4_222, undefined, t65844, uint32_t(3)); }); Value w_33954 = ({ const Value t65845[] = {x_33944->v, c0_33572, c1_33573}; call(G.clamp4_222, undefined, t65845, uint32_t(3)); });
(void)(top3_33946 = f4026(v_33953, xx_33942, t_33929, ax0_33936));
(void)(y_33947->v = f4026(w_33954, xx_33942, t_33929, ax0_33936));
(void)(ax3_33945 = v_33953);
(void)(x_33944->v = w_33954);
}
double g_33949 = ({ const double t65849 = ({ double t65848 = ({ Value t65846 = top3_33946; (num(t65846) - num(y_33947->v)); }); Jhypot(t65848, ({ Value t65847 = ax3_33945; (num(t65847) - num(x_33944->v)); })); }); truthy(t65849) ? t65849 : 1.0; }); Value n3_33950 = ({ double t65853 = ((num(sx_33943) * ({ Value t65850 = top3_33946; (num(t65850) - num(y_33947->v)); })) / g_33949); f3991(Value(t65853), (num(({ const Value t65851[] = {Value(({ Value t65852 = ax3_33945; (num(t65852) - num(x_33944->v)); }))}; call(G.abs10_3404, undefined, t65851, uint32_t(1)); })) / g_33949), 0.0, ex_33595, eb_33596); }); double th2_33951 = 0.22;
(void)({ Value t65854 = listed({listed({x_33944->v, y_33947->v, Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, y_33947->v, add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, top3_33946, add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, top3_33946, Value((num(B12_33600->v) - o_33930))})}); double t65855 = G.ROOF6_3430; f3994(t65854, t65855, C5_33934, n3_33950, Value(function(w4027, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(x_33944), 0), Value(reinterpret_cast<uint64_t>(y_33947), 0)}, 2)), undefined, V3_33570, at14_33594); });
(void)({ Value t65857 = listed({listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, Value((num(top3_33946) - th2_33951)), add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, Value((num(top3_33946) - th2_33951)), Value((num(B12_33600->v) - o_33930))})}); double t65858 = G.PLAIN4_3431; Value t65859 = ({ const Value t65856[] = {rc_33604, Value(0.5)}; call(G.dark3_3434, undefined, t65856, uint32_t(2)); }); f3994(t65857, t65858, t65859, f3991(Value(0.0), (-1.0), 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
(void)({ Value t65861 = listed({listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, y_33947->v, Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, y_33947->v, add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), add(add(B12_33600->v, D9_33601->v), Value(o_33930))})}); double t65862 = G.PLAIN4_3431; Value t65863 = ({ const Value t65860[] = {rc_33604, Value(0.8)}; call(G.dark3_3434, undefined, t65860, uint32_t(2)); }); f3994(t65861, t65862, t65863, f3991(sx_33943, 0.0, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
{
Value q2_33958 = f3957(get(t_33929, NM(221), SITE(40587)), cut3_33571, c0_33572, c1_33573);
if (truthy(q2_33958)) {
(void)({ Value t65864 = Value(function(w4028, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(o_33930)}, 2)); f3996(q2_33958, t65864, f3991(Value(0.0), 0.0, (-1.0), ex_33595, eb_33596), rc_33604, U2_33578, over21_33606, f3_33566, s2_33588, V3_33570, at14_33594); });
}
}
if ((less(get(t_33929, NM(222), SITE(40588)), c0_33572, 1) && less(get(t_33929, NM(223), SITE(40589)), c1_33573, 0))) {
(void)({ Value t65868 = ({ const Value t65866 = ({ const Value t65865[] = {listed({listed({get(t_33929, NM(222), SITE(40590)), Value(f4025(get(t_33929, NM(222), SITE(40591)), true, t_33929))}), listed({ax2_33935, top2_33933}), listed({get(t_33929, NM(223), SITE(40592)), Value(f4025(get(t_33929, NM(223), SITE(40593)), true, t_33929))}), listed({ax2_33935, Value((num(top2_33933) - 0.3))})})}; call(G.ccw_3420, undefined, t65865, uint32_t(1)); }); ({ const Value t65867[] = {Value(function(w4029, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(o_33930)}, 2))}; invoke(t65866, NM(16), SITE(40594), t65867, uint32_t(1)); }); }); double t65869 = G.PLAIN4_3431; f3994(t65868, t65869, rc_33604, f3991(Value(0.0), 0.0, 1.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
}
if (truthy(r_33602)) {
(void)({ const Value t65870[] = {r_33602, wall4_33820}; call(roof4_33589, undefined, t65870, uint32_t(2)); });
}
if (less(get(P14_33593, NM(913), SITE(40595)), Value(0.05), 1)) {
{
Value y12_33960 = add(get(s2_33588, NM(224), SITE(40596)), Value(0.02)); double y_33961 = (num(y12_33960) - num(get(P14_33593, NM(913), SITE(40597)))); Value c2_33962 = (truthy(get(P14_33593, NM(339), SITE(40601))) ? ({ const Value t65871[] = {({ const Value t65872 = get(s2_33588, NM(128), SITE(40598)); truthy(t65872) ? t65872 : get(tone3_33569, NM(891), SITE(40599)); }), Value(0.8)}; call(G.dark3_3434, undefined, t65871, uint32_t(2)); }) : get(tone3_33569, NM(891), SITE(40600))); Value g_33963 = ({ const Value t65875 = ({ const Value t65874 = ({ const Value t65873[] = {get(s2_33588, NM(221), SITE(40602)), add(get(s2_33588, NM(224), SITE(40603)), Value(0.15))}; call(G.span5_3406, undefined, t65873, uint32_t(2)); }); truthy(t65874) ? t65874 : listed({get(s2_33588, NM(222), SITE(40604)), get(s2_33588, NM(223), SITE(40605))}); }); ({ const Value t65876[] = {Value(function(w4030, "", 1, {c0_33572, c1_33573}, 2))}; invoke(t65875, NM(16), SITE(40606), t65876, uint32_t(1)); }); });
(void)({ Value t65877 = listed({listed({element(g_33963, 0.0), Value(y_33961), B12_33600->v}), listed({element(g_33963, 1.0), Value(y_33961), B12_33600->v}), listed({element(g_33963, 1.0), y12_33960, B12_33600->v}), listed({element(g_33963, 0.0), y12_33960, B12_33600->v})}); double t65878 = G.PLAIN4_3431; f3994(t65877, t65878, c2_33962, f3991(Value(0.0), 0.0, (-1.0), ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
for (Walk t65879(listed({listed({element(g_33963, 0.0), Value((-1.0))}), listed({element(g_33963, 1.0), Value(1.0)})})); t65879.next();) { const Value t65880 = listOf(t65879.now()); Value x_33965 = element(t65880, 0.0); Value sx_33966 = element(t65880, 1.0);
if ((less(x_33965, c0_33572, 1) && less(x_33965, c1_33573, 0))) {
(void)({ Value t65881 = listed({listed({x_33965, Value(y_33961), B12_33600->v}), listed({x_33965, Value(y_33961), add(B12_33600->v, D9_33601->v)}), listed({x_33965, y12_33960, add(B12_33600->v, D9_33601->v)}), listed({x_33965, y12_33960, B12_33600->v})}); double t65882 = G.PLAIN4_3431; f3994(t65881, t65882, c2_33962, f3991(sx_33966, 0.0, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
(void)({ Value t65883 = listed({listed({element(g_33963, 0.0), Value(y_33961), add(B12_33600->v, D9_33601->v)}), listed({element(g_33963, 1.0), Value(y_33961), add(B12_33600->v, D9_33601->v)}), listed({element(g_33963, 1.0), y12_33960, add(B12_33600->v, D9_33601->v)}), listed({element(g_33963, 0.0), y12_33960, add(B12_33600->v, D9_33601->v)})}); double t65884 = G.PLAIN4_3431; f3994(t65883, t65884, c2_33962, f3991(Value(0.0), 0.0, 1.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
}
}
}
}
if (truthy(({ const Value t65885 = r_33602; !truthy(t65885) ? t65885 : Value(equal(get(r_33602, NM(56), SITE(40607)), TX(1857))); }))) {
{
(void)({ const double t65886 = 0.0; set(over21_33606->v, NM(54), Value(t65886), SITE(40608)); t65886; });
(void)({ const Value t65887[] = {get(r_33602, NM(221), SITE(40609)), r_33602, Value(false)}; call(round13_33592, undefined, t65887, uint32_t(3)); });
}
}
}
}
return V3_33570;
}
// edge5 107766
double f4025(Value x_33937, bool hi_33938, Value t_33929) { Globals& G = *now_; 
double y_33939 = (hi_33938 ? (-1000000000.0) : 1000000000.0);
for (Walk t66192(get(t_33929, NM(221), SITE(40807))); t66192.next();) { Value q2_33940 = t66192.now();
if (less(({ const Value t66193[] = {Value((num(element(q2_33940, 0.0)) - num(x_33937)))}; call(G.abs10_3404, undefined, t66193, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_33939 = (hi_33938 ? ({ double t66194 = y_33939; Jmax(t66194, num(element(q2_33940, 1.0))); }) : ({ double t66195 = y_33939; Jmin(t66195, num(element(q2_33940, 1.0))); })));
}
}
return y_33939;
}
// r 107935
double f4056(Value z_34089, Value card3_34051, double k_34057, double q2_34063) { 
return Jround((((num(get(card3_34051, NM(225), SITE(41091))) - num(z_34089)) * k_34057) / q2_34063));
}
// e 108331
Value f4113(Value x_34460, Value g_34445, Value P14_34421, Value mid5_34442) { 
return listed({({ Value t66932 = element(g_34445, 0.0); add(t66932, Value(({ Value t66931 = element(get(P14_34421, NM(84), SITE(41459)), 0.0); (num(t66931) * (num(x_34460) - num(mid5_34442))); }))); }), ({ Value t66934 = element(g_34445, 2.0); add(t66934, Value(({ Value t66933 = element(get(P14_34421, NM(84), SITE(41460)), 1.0); (num(t66933) * (num(x_34460) - num(mid5_34442))); }))); })});
}
// function 109501
Value w4179(const Call& c) { (void)c;   const Value S37_34780 = c.fn->held_()[0]; const Value out10_34764 = c.fn->held_()[1]; Box* n3_34807 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34806 = c.fn->held_()[3]; const double a2_34767 = num(c.fn->held_()[4]); const Value b_34768 = c.fn->held_()[5]; const Value cache2_34769 = c.fn->held_()[6]; const Value sc_34762 = c.fn->held_()[7]; const Value S03_34766 = c.fn->held_()[8];  Value e_34832 = c[0]; Value i_34833 = c[1]; 
if (truthy(({ const bool t68026 = f4190(get(e_34832, NM(83), SITE(42078)), a2_34767, b_34768); !t68026 ? Value(t68026) : ({ const Value t68025 = ({ const bool t68024 = !truthy(get(e_34832, NM(1133), SITE(42079))); t68024 ? Value(t68024) : get(S37_34780, NM(249), SITE(42080)); }); truthy(t68025) ? t68025 : Value((Jmod(num(i_34833), 2.0) == 0.0)); }); }))) {
(void)({ const Value t68027 = get(out10_34764, NM(258), SITE(42081)); ({ const Value t68028[] = {({ Obj* t68029 = object(7); t68029->put(NM(221), ({ Value t68030 = get(e_34832, NM(83), SITE(42082)); Value t68031 = f4174(get(e_34832, NM(217), SITE(42083)), s2_34806); f4188(t68030, t68031, get(e_34832, NM(8), SITE(42084)), out10_34764, cache2_34769, sc_34762, S03_34766); })); t68029->put(NM(126), get(e_34832, NM(126), SITE(42085))); t68029->put(NM(128), get(e_34832, NM(128), SITE(42086))); t68029->put(NM(95), get(e_34832, NM(95), SITE(42087))); t68029->put(NM(193), add(Value((num(n3_34807->v) * 2.0)), s2_34806)); copyInto(t68029, get(e_34832, NM(1615), SITE(42088))); copyInto(t68029, (truthy(get(e_34832, NM(1677), SITE(42092))) ? made(SHAPE(618), {({ Value t68033 = get(e_34832, NM(83), SITE(42089)); f4188(t68033, f4174(Value(({ Value t68032 = get(e_34832, NM(217), SITE(42090)); (num(t68032) - num(get(e_34832, NM(1677), SITE(42091)))); })), s2_34806), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766); })}) : Value(object()))); Value{t68029}; })}; invoke(t68027, NM(2), SITE(42093), t68028, uint32_t(1)); }); });
}
return undefined;
}
// function 109763
Value w4215(const Call& c) { (void)c;     Value v_35116 = c[0]; 
return Value((num(v_35116) / 255.0));
}
// low9 110127
double f4261(Value X_35417, Value hh_35409, double H6_35393, Value a0_35405, Value b0_35406) { 
return ((f4258(X_35417, H6_35393, a0_35405, b0_35406) < 5.2) ? (-5.0) : (f4258(X_35417, H6_35393, a0_35405, b0_35406) - 1.6));
}
Value w4261(const Call& c) { (void)c; const Value hh_35409 = c.fn->held_()[0]; const double H6_35393 = num(c.fn->held_()[1]); const Value a0_35405 = c.fn->held_()[2]; const Value b0_35406 = c.fn->held_()[3]; return Value(f4261(c[0], hh_35409, H6_35393, a0_35405, b0_35406)); }
// function 110226
Value w4279(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_35501 = c.fn->held_()[0]; const Value C5_35500 = c.fn->held_()[1]; const Value sd_35497 = c.fn->held_()[2]; const Value side7_35504 = c.fn->held_()[3]; const double z_35506 = num(c.fn->held_()[4]); const Value far7_35508 = c.fn->held_()[5]; const Value sc_35491 = c.fn->held_()[6]; const Value near13_35509 = c.fn->held_()[7]; const Value at14_35494 = c.fn->held_()[8];  Value p_35512 = c[0]; Value i_35513 = c[1]; 
Value X_35514 = get(p_35512, NM(77), SITE(42765)); double q2_35515 = ({ Value t68989 = element(on13_35501, i_35513); (num(t68989) * num(({ const Value t68987 = C5_35500; ({ const Value t68988[] = {sd_35497, (less(side7_35504, Value(0.0), 0) ? X_35514 : add(X_35514, Value(40000.0))), Value(z_35506)}; invoke(t68987, NM(60), SITE(42766), t68988, uint32_t(3)); }); }))); });
if (truthy(({ const bool t68990 = (q2_35515 < 0.02); t68990 ? Value(t68990) : get(p_35512, NM(1781), SITE(42767)); }))) {
return null;
}
Value e_35516 = (less(side7_35504, Value(0.0), 0) ? get(p_35512, NM(1665), SITE(42768)) : get(p_35512, NM(1666), SITE(42769))); Value o_35517 = add(e_35516, far7_35508);
if (({ double t68992 = std::fabs(num(({ const Value t68991[] = {p_35512, Value((num(side7_35504) * num(o_35517)))}; call(G.bow2_3193, undefined, t68991, uint32_t(2)); }))); (t68992 < (num(o_35517) * 0.7)); })) {
return null;
}
double deep4_35518 = ({ double t68995 = (q2_35515 * num(element(get(C5_35500, NM(127), SITE(42770)), z_35506))); (t68995 * (0.72 + (0.5 * num(({ const Value t68993[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42771))), add(Value(1610.0), ({ const Value t68994[] = {Value(z_35506)}; call(G.rowOf2_3206, undefined, t68994, uint32_t(1)); })), Value((num(X_35514) / ((z_35506 * 0.09) + 20.0)))}; call(G.noise_227, undefined, t68993, uint32_t(3)); }))))); }); Value h1_35519 = ({ const Value t68996 = sc_35491; ({ const Value t68997[] = {p_35512, side7_35504, add(e_35516, far7_35508), X_35514}; invoke(t68996, NM(1166), SITE(42772), t68997, uint32_t(4)); }); }); Value h0_35520 = ({ const Value t68998 = sc_35491; ({ const Value t68999[] = {p_35512, side7_35504, add(e_35516, near13_35509), X_35514}; invoke(t68998, NM(1166), SITE(42773), t68999, uint32_t(4)); }); }); double rise_35521 = (num(h1_35519) - num(h0_35520));
if ((rise_35521 < 12.0)) {
return null;
}
Value u_35522 = ({ const Value t69000[] = {Value(((deep4_35518 / rise_35521) + ((0.05 * q2_35515) * num(add(Value(1.0), ({ const Value t69001[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42774))), Value(1618.0), Value((num(X_35514) / ((z_35506 * 0.05) + 14.0)))}; call(G.noise_227, undefined, t69001, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_222, undefined, t69000, uint32_t(3)); }); Value d_35523 = ({ const Value t69002[] = {far7_35508, near13_35509, u_35522}; call(G.mix3_223, undefined, t69002, uint32_t(3)); }); double foot8_35524 = (num(h1_35519) - (rise_35521 * num(u_35522)));
double h22_35525 = (num(h1_35519) - (1.5 * num(u_35522))); double H6_35526 = ((h22_35525 - foot8_35524) + 2.0); Value n3_35527 = get(C5_35500, NM(289), SITE(42775)); Value e__35528 = Value(array());
{ double j_35529 = 0.0;
for (; less(Value(j_35529), n3_35527, 0); (j_35529 = (j_35529 + 1.0))) {
{
double y02_35531 = ((foot8_35524 - 2.0) + (H6_35526 * f4280(j_35529, n3_35527, sd_35497, C5_35500, X_35514, z_35506))); double y12_35532 = ((foot8_35524 - 2.0) + (H6_35526 * f4280((j_35529 + 1.0), n3_35527, sd_35497, C5_35500, X_35514, z_35506))); double o__35534 = (num(d_35523) - f4281(j_35529, H6_35526, n3_35527, sd_35497, C5_35500, X_35514, z_35506));
(void)({ const Value t69004 = e__35528; ({ const Value t69005[] = {({ const Value t69006[] = {p_35512, Value((num(side7_35504) * num(add(e_35516, Value(o__35534))))), Value(y02_35531)}; call(at14_35494, undefined, t69006, uint32_t(3)); }), ({ const Value t69007[] = {p_35512, Value((num(side7_35504) * num(add(add(e_35516, Value(o__35534)), Value(Jmin(3.0, (H6_35526 * 0.03))))))), Value((({ double t69008 = j_35529; (t69008 == (num(n3_35527) - 1.0)); }) ? h22_35525 : y12_35532))}; call(at14_35494, undefined, t69007, uint32_t(3)); })}; invoke(t69004, NM(2), SITE(42776), t69005, uint32_t(2)); }); });
}
} }
return made(SHAPE(630), {X_35514, Value(h22_35525), Value((foot8_35524 - 2.0)), e__35528, ({ const Value t69009[] = {p_35512, Value((num(side7_35504) * num(o_35517))), add(h1_35519, Value(0.4))}; call(at14_35494, undefined, t69009, uint32_t(3)); }), Value(q2_35515)});
}
// function 112750
Value w4325(const Call& c) { (void)c;   const Value poly2_35754 = c.fn->held_()[0]; const Value v_35756 = c.fn->held_()[1]; const Value a2_35757 = c.fn->held_()[2]; const Value b_35758 = c.fn->held_()[3];  Value q2_35762 = c[0]; Value i_35763 = c[1]; 
Value r_35764 = element(poly2_35754, ({ Value t69214 = add(i_35763, Value(1.0)); Jmod(num(t69214), num(lengthOf(poly2_35754, SITE(42881)))); })); Value s2_35765 = element(v_35756, i_35763); Value t_35766 = element(v_35756, ({ Value t69215 = add(i_35763, Value(1.0)); Jmod(num(t69215), num(lengthOf(poly2_35754, SITE(42882)))); }));
if (less(s2_35765, Value(0.0), 2)) {
(void)({ const Value t69216 = a2_35757; ({ const Value t69217[] = {q2_35762}; invoke(t69216, NM(2), SITE(42883), t69217, uint32_t(1)); }); });
}
if (less(s2_35765, Value(0.0), 3)) {
(void)({ const Value t69218 = b_35758; ({ const Value t69219[] = {q2_35762}; invoke(t69218, NM(2), SITE(42884), t69219, uint32_t(1)); }); });
}
if (((num(s2_35765) * num(t_35766)) < 0.0)) {
{
double k_35767 = (num(s2_35765) / (num(s2_35765) - num(t_35766))); Value m3_35768 = made(SHAPE(633), {({ const Value t69220 = get(q2_35762, NM(221), SITE(42885)); ({ const Value t69221[] = {Value(function(w4326, "", 2, {r_35764, Value(k_35767)}, 2))}; invoke(t69220, NM(16), SITE(42886), t69221, uint32_t(1)); }); }), ({ const Value t69222 = get(q2_35762, NM(115), SITE(42887)); ({ const Value t69223[] = {Value(function(w4327, "", 2, {r_35764, Value(k_35767)}, 2))}; invoke(t69222, NM(16), SITE(42888), t69223, uint32_t(1)); }); })});
(void)({ const Value t69224 = a2_35757; ({ const Value t69225[] = {m3_35768}; invoke(t69224, NM(2), SITE(42889), t69225, uint32_t(1)); }); });
(void)({ const Value t69226 = b_35758; ({ const Value t69227[] = {m3_35768}; invoke(t69226, NM(2), SITE(42890), t69227, uint32_t(1)); }); });
}
}
return undefined;
}
// tile 113111
Value f4395(double q2_36167, double r_36168, Value f3_36169, Value lit6_36170, Value n3_36171, double tw_36116, double sideY_36115, double th2_36117, Value c2_36119, Value E2_36100, Value body3_36101, Value cut3_36122, double kE_36118, Box* more7_36104, Value ink_36105, Value note2_36123, Value wheels2_36125, Value wheelsF_36126, Value pipes_36127) { Globals& G = *now_; 
double x_36172 = (q2_36167 * tw_36116); double y_36173 = (sideY_36115 + (r_36168 * th2_36117));
(void)({ const Value t70515 = c2_36119; invoke(t70515, NM(31), SITE(43641), nullptr, uint32_t(0)); });
(void)({ const Value t70516 = c2_36119; ({ const Value t70517[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70516, NM(1039), SITE(43642), t70517, uint32_t(6)); }); });
(void)({ const Value t70518 = c2_36119; invoke(t70518, NM(159), SITE(43643), nullptr, uint32_t(0)); });
(void)({ const Value t70519 = c2_36119; ({ const Value t70520[] = {Value(x_36172), Value(y_36173), Value(tw_36116), Value(th2_36117)}; invoke(t70519, NM(214), SITE(43644), t70520, uint32_t(4)); }); });
(void)({ const Value t70521 = c2_36119; invoke(t70521, NM(290), SITE(43645), nullptr, uint32_t(0)); });
if (!truthy(get(E2_36100, NM(637), SITE(43646)))) {
{
(void)({ const Value t70525 = ({ const Value t70522[] = {({ const Value t70523 = body3_36101; ({ const Value t70524[] = {Value(function(w4396, "", 1, {}, 2))}; invoke(t70523, NM(16), SITE(43647), t70524, uint32_t(1)); }); })}; call(G.css5_3619, undefined, t70522, uint32_t(1)); }); set(c2_36119, NM(25), t70525, SITE(43648)); t70525; });
if (!truthy(cut3_36122)) {
(void)({ const Value t70526 = c2_36119; ({ const Value t70527[] = {Value(x_36172), Value(y_36173), Value(tw_36116), Value(th2_36117)}; invoke(t70526, NM(44), SITE(43649), t70527, uint32_t(4)); }); });
} else {
{
(void)({ const Value t70528 = c2_36119; invoke(t70528, NM(159), SITE(43650), nullptr, uint32_t(0)); });
Value s2_36178 = get(E2_36100, NM(1791), SITE(43651)); Value l_36179 = ({ Arr* t70529 = array(2); t70529->push(listed({add(element(element(s2_36178, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_36178, 0.0), 1.0)) - 3.0))})); spread(t70529, ({ const Value t70530 = s2_36178; ({ const Value t70531[] = {Value(function(w4399, "", 2, {s2_36178}, 2))}; invoke(t70530, NM(16), SITE(43652), t70531, uint32_t(1)); }); })); Value{t70529}; });
(void)({ const Value t70532 = l_36179; ({ const Value t70533[] = {Value(function(w4400, "", 2, {c2_36119, Value(x_36172), Value(tw_36116), Value(kE_36118), Value(y_36173), Value(th2_36117)}, 2))}; invoke(t70532, NM(21), SITE(43653), t70533, uint32_t(1)); }); });
for (Walk t70534(({ const Value t70537 = ({ const Value t70536 = l_36179; invoke(t70536, NM(211), SITE(43654), nullptr, uint32_t(0)); }); invoke(t70537, NM(201), SITE(43655), nullptr, uint32_t(0)); })); t70534.next();) { const Value t70535 = listOf(t70534.now()); Value a2_36188 = element(t70535, 0.0); Value b_36189 = element(t70535, 1.0);
(void)({ const Value t70538 = c2_36119; ({ const Value t70539[] = {Value(f4397(Value((-num(a2_36188))), x_36172, tw_36116, kE_36118)), Value(f4398(b_36189, y_36173, th2_36117, kE_36118))}; invoke(t70538, NM(165), SITE(43656), t70539, uint32_t(2)); }); });
}
(void)({ const Value t70540 = c2_36119; invoke(t70540, NM(164), SITE(43657), nullptr, uint32_t(0)); });
(void)({ const Value t70541 = c2_36119; invoke(t70541, NM(161), SITE(43658), nullptr, uint32_t(0)); });
(void)({ const Value t70542 = c2_36119; invoke(t70542, NM(159), SITE(43659), nullptr, uint32_t(0)); });
(void)({ const Value t70543 = c2_36119; ({ const Value t70544[] = {Value(x_36172), Value(y_36173), Value(tw_36116), Value(th2_36117)}; invoke(t70543, NM(214), SITE(43660), t70544, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t70545 = c2_36119; ({ const Value t70546[] = {Value(kE_36118), Value(0.0), Value(0.0), Value((-kE_36118)), Value((x_36172 + (tw_36116 / 2.0))), Value(((y_36173 + th2_36117) - 2.0))}; invoke(t70545, NM(1039), SITE(43661), t70546, uint32_t(6)); }); });
Value P14_36174 = ({ const Value t70547[] = {c2_36119, ({ Obj* t70548 = object(7); copyInto(t70548, more7_36104->v); t70548->put(NM(6), body3_36101); t70548->put(NM(1056), ink_36105); t70548->put(NM(204), lit6_36170); t70548->put(NM(476), n3_36171); t70548->put(NM(978), Value(1.0)); t70548->put(NM(534), Value((r_36168 == 0.0))); Value{t70548}; })}; construct(G.Pen3_3614, t70547, uint32_t(2)); });
if (truthy(n3_36171)) {
{
Value o_36190 = ({ const Value t70549 = get(P14_36174, NM(539), SITE(43662)); ({ const Value t70550[] = {P14_36174}; invoke(t70549, NM(1798), SITE(43663), t70550, uint32_t(1)); }); }); Value l_36191 = (equal(n3_36171, note2_36123) ? wheels2_36125 : wheelsF_36126);
(void)({ const Value t70551 = Value(function(w4401, "", 0, {l_36191, o_36190}, 2)); set(P14_36174, NM(539), t70551, SITE(43664)); t70551; });
if (equal(n3_36171, note2_36123)) {
{
Value t_36193 = ({ const Value t70552 = get(P14_36174, NM(743), SITE(43665)); ({ const Value t70553[] = {P14_36174}; invoke(t70552, NM(1798), SITE(43666), t70553, uint32_t(1)); }); });
(void)({ const Value t70554 = Value(function(w4402, "", 3, {pipes_36127, t_36193}, 2)); set(P14_36174, NM(743), t70554, SITE(43667)); t70554; });
}
}
}
}
(void)({ const Value t70555 = f3_36169; ({ const Value t70556[] = {E2_36100, P14_36174}; invoke(t70555, NM(226), SITE(43668), t70556, uint32_t(2)); }); });
(void)({ const Value t70557 = c2_36119; invoke(t70557, NM(38), SITE(43669), nullptr, uint32_t(0)); });
return undefined;
}
// topH 113269
Value w4415(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_36249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_36250 = num(c.fn->held_()[1]); const double zH_36132 = num(c.fn->held_()[2]); const Value Ol_36120 = c.fn->held_()[3]; Box* a2_36251 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_36277 = c[0]; 
double v_36278 = (num(z_36277) - num(z0_36249->v));
if (((v_36278 >= n3_36250) || less(z_36277, Value((zH_36132 - 6.0)), 0))) {
return null;
}
if ((v_36278 <= 0.0)) {
return ({ const Value t70629 = Ol_36120; ({ const Value t70630[] = {z_36277}; invoke(t70629, NM(832), SITE(43698), t70630, uint32_t(1)); }); });
}
double i_36279 = std::floor(v_36278);
return ({ const Value t70631[] = {element(a2_36251->v, i_36279), element(a2_36251->v, (i_36279 + 1.0)), Value((v_36278 - i_36279))}; call(G.mix3_223, undefined, t70631, uint32_t(3)); });
}
// lid7 113278
Value f4417(double z_36291, Value E2_36100, Value Ol_36120, Value len2_36112) { Globals& G = *now_; 
return (truthy(({ const Value t70636 = get(E2_36100, NM(1145), SITE(43702)); !truthy(t70636) ? t70636 : Value(less(Value(z_36291), element(({ const Value t70634 = get(E2_36100, NM(1145), SITE(43703)); ({ const Value t70635[] = {Value((-1.0))}; invoke(t70634, NM(53), SITE(43704), t70635, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t70633[] = {get(E2_36100, NM(1145), SITE(43701)), Value(z_36291)}; call(G.line4_3621, undefined, t70633, uint32_t(2)); }) : f4406(Value(z_36291), Ol_36120, len2_36112));
}
// at14 113521
Value f4480(Value l_36583, Value m3_36358, double M7_36352, double x_36579) { Globals& G = *now_; 
{ double j_36584 = (num(m3_36358) - 1.0);
for (; (j_36584 > M7_36352); (j_36584 = (j_36584 - 1.0))) {
if (less(element(element(l_36583, (j_36584 - 1.0)), 0.0), Value(x_36579), 3)) {
return ({ const Value t70949[] = {element(element(l_36583, j_36584), 1.0), element(element(l_36583, (j_36584 - 1.0)), 1.0), Value(({ double t70951 = (x_36579 - num(element(element(l_36583, j_36584), 0.0))); (t70951 / Jmax(0.01, ({ Value t70950 = element(element(l_36583, (j_36584 - 1.0)), 0.0); (num(t70950) - num(element(element(l_36583, j_36584), 0.0))); }))); }))}; call(G.mix3_223, undefined, t70949, uint32_t(3)); });
}
} }
return element(element(l_36583, M7_36352), 1.0);
}
// function 113574
Value w4492(const Call& c) { (void)c;   const Value a2_36645 = c.fn->held_()[0]; const double near13_36650 = num(c.fn->held_()[1]);  Value q2_36654 = c[0]; 
return Value((std::fabs(({ Value t70996 = element(q2_36654, 1.0); (num(t70996) - num(get(a2_36645, NM(126), SITE(43862)))); })) < (near13_36650 + 1.5)));
}
// function 116172
Value w4594(const Call& c) { (void)c;     Value v_37241 = c[0]; 
return add(v_37241, Value(((255.0 - num(v_37241)) * 0.28)));
}
// function 133635
Value w4669(const Call& c) { (void)c;   const Value k_37677 = c.fn->held_()[0];  Value n4_37680 = c[0]; Value i_37681 = c[1]; 
return Value((num(n4_37680) * num(element(k_37677, i_37681))));
}
// function 141923
Value w4746(const Call& c) { (void)c;   const Value fun_38265 = c.fn->held_()[0];  Value c2_38270 = c[0]; 
return Value(!f4745(c2_38270));
}
// function 151310
Value w4908(const Call& c) { (void)c;     Value n3_38941 = c[0]; Value x_38942 = c[1]; 
return add(n3_38941, get(x_38942, NM(1958), SITE(46850)));
}
// slow5 153294
Value f5027(Value part_39342, double v_39343, Value c2_39307) { 
(void)({ const double t76616 = ({ double t76615 = Jmin(num(element(c2_39307, part_39342)), 2.0); Jmax(t76615, (num(element(c2_39307, part_39342)) - v_39343)); }); put(c2_39307, part_39342, Value(t76616)); t76616; });
return undefined;
}
// function 154648
Value w5085(const Call& c) { (void)c;     Value g_39543 = c[0]; 
return add(TX(3287), g_39543);
}
// function 154769
Value w5101(const Call& c) { (void)c;   const Value q2_39567 = c.fn->held_()[0];  Value i_39594 = c[0]; 
return Value((!equal(get(q2_39567, NM(2093), SITE(48671)), TX(3321)) || !equal(i_39594, Value(19.0))));
}
// nextRun 154890
Value f5123(Value s2_39663) { Globals& G = *now_; 
Value e_39664 = get(s2_39663, NM(2035), SITE(48911));
if ((!truthy(e_39664) || !equal(get(e_39664, NM(1756), SITE(48912)), TX(512)))) {
return null;
}
Value car3_39665 = ({ const Value t77677[] = {s2_39663}; call(G.carOf_4815, undefined, t77677, uint32_t(1)); }); Value race_39666 = ({ const bool t77678 = equal(get(e_39664, NM(1019), SITE(48913)), TX(3025)); !t77678 ? Value(t77678) : get(e_39664, NM(2100), SITE(48914)); }); Value t_39667 = (truthy(race_39666) ? get(e_39664, NM(1983), SITE(48915)) : null); double w_39668 = (truthy(({ const Value t77680 = race_39666; !truthy(t77680) ? t77680 : get(e_39664, NM(2053), SITE(48918)); })) ? ({ Value t77679 = get(e_39664, NM(2054), SITE(48916)); Jmax(num(t77679), num(get(t_39667, NM(2054), SITE(48917)))); }) : 0.0);
return ({ Obj* t77681 = object(23); t77681->put(NM(56), get(e_39664, NM(56), SITE(48919))); t77681->put(NM(263), ({ const Value t77682[] = {s2_39663}; call(G.dayOf3_4849, undefined, t77682, uint32_t(1)); })); t77681->put(NM(929), made(SHAPE(802), {({ const Value t77683 = get(e_39664, NM(1448), SITE(48920)); truthy(t77683) ? t77683 : TX(2); }), ({ const Value t77684 = get(e_39664, NM(1746), SITE(48921)); truthy(t77684) ? t77684 : (truthy(get(e_39664, NM(1448), SITE(48925))) ? null : (equal(get(e_39664, NM(56), SITE(48924)), TX(3226)) ? TX(3334) : (equal(get(e_39664, NM(56), SITE(48923)), TX(3256)) ? (equal(get(e_39664, NM(193), SITE(48922)), TX(3281)) ? TX(2024) : TX(3334)) : TX(3335)))); })})); copyInto(t77681, (truthy(({ const Value t77685[] = {s2_39663, e_39664, get(e_39664, NM(1337), SITE(48926))}; call(G.flat8_4709, undefined, t77685, uint32_t(3)); })) ? made(SHAPE(612), {Value(400.0)}) : Value(object()))); t77681->put(NM(909), (((!truthy(get(e_39664, NM(1448), SITE(48929))) && !truthy(get(e_39664, NM(1746), SITE(48930)))) && !truthy(({ const Value t77689 = listed({TX(3226), TX(3256)}); ({ const Value t77690[] = {get(e_39664, NM(56), SITE(48931))}; invoke(t77689, NM(277), SITE(48932), t77690, uint32_t(1)); }); }))) ? ({ const Value t77686 = G.TALE_4871; ({ const Value t77687[] = {s2_39663, made(SHAPE(803), {({ const Value t77688[] = {s2_39663}; call(G.dayOf3_4849, undefined, t77688, uint32_t(1)); }), (truthy(race_39666) ? get(e_39664, NM(2100), SITE(48927)) : TX(2))})}; invoke(t77686, NM(1991), SITE(48928), t77687, uint32_t(2)); }); }) : TX(2))); t77681->put(NM(321), ({ Obj* t77691 = object(5); copyInto(t77691, ({ const Value t77692[] = {e_39664}; call(G.skyAt_4810, undefined, t77692, uint32_t(1)); })); t77691->put(NM(263), ({ const Value t77693[] = {get(s2_39663, NM(1901), SITE(48933)), ({ const Value t77696 = ({ Value t77695 = made(SHAPE(804), {Value(4.0), Value(5.0), Value(6.0)}); element(t77695, ({ const Value t77694[] = {s2_39663}; call(G.dayOf3_4849, undefined, t77694, uint32_t(1)); })); }); truthy(t77696) ? t77696 : Value(0.0); })}; call(G.yearDay_4567, undefined, t77693, uint32_t(2)); })); t77691->put(NM(106), ({ const Value t77697[] = {s2_39663}; call(G.landSeed_4811, undefined, t77697, uint32_t(1)); })); t77691->put(NM(916), Value(std::floor((num(({ const Value t77698[] = {({ const Value t77699 = get(s2_39663, NM(106), SITE(48934)); truthy(t77699) ? t77699 : Value(1.0); }), ({ const Value t77700[] = {s2_39663}; call(G.stamp2_4718, undefined, t77700, uint32_t(1)); }), lengthOf(get(e_39664, NM(193), SITE(48935)), SITE(48936)), Value(5.0)}; call(G.hash_226, undefined, t77698, uint32_t(4)); })) * 1000000.0)))); t77691->put(NM(53), Value(1.0)); Value{t77691}; })); t77681->put(NM(2128), Value(!!truthy(get(e_39664, NM(488), SITE(48937))))); t77681->put(NM(2013), Value(({ Value t77704 = ({ const Value t77701[] = {get(car3_39665, NM(110), SITE(48938)), get(e_39664, NM(1337), SITE(48939)), ({ const Value t77702[] = {e_39664}; call(G.groundOf_4705, undefined, t77702, uint32_t(1)); })}; call(G.over19_4704, undefined, t77701, uint32_t(3)); }); (num(t77704) * num(({ const Value t77703[] = {s2_39663, e_39664, get(car3_39665, NM(110), SITE(48940)), get(e_39664, NM(1337), SITE(48941))}; call(G.flatK_4710, undefined, t77703, uint32_t(4)); }))); }))); t77681->put(NM(1019), get(e_39664, NM(1019), SITE(48942))); t77681->put(NM(1337), get(e_39664, NM(1337), SITE(48943))); t77681->put(NM(261), (truthy(get(e_39664, NM(1738), SITE(48944))) ? TX(3336) : TX(658))); t77681->put(NM(930), f5114(s2_39663, car3_39665)); t77681->put(NM(2054), (truthy(({ const Value t77705 = get(e_39664, NM(2053), SITE(48946)); !truthy(t77705) ? t77705 : race_39666; })) ? get(e_39664, NM(2054), SITE(48945)) : null)); t77681->put(NM(422), get(s2_39663, NM(422), SITE(48947))); t77681->put(NM(457), Value(!truthy(lengthOf(get(e_39664, NM(1913), SITE(48948)), SITE(48949))))); t77681->put(NM(2129), Value((truthy(get(e_39664, NM(1324), SITE(48951))) ? (truthy(get(e_39664, NM(2111), SITE(48950))) ? 30.0 : 12.0) : 45.0))); t77681->put(NM(2130), Value(!truthy(get(e_39664, NM(2103), SITE(48952))))); t77681->put(NM(226), f5118(s2_39663)); t77681->put(NM(2053), get(e_39664, NM(2053), SITE(48953))); t77681->put(NM(857), Value(!!truthy(get(e_39664, NM(857), SITE(48954))))); t77681->put(NM(926), get(e_39664, NM(926), SITE(48955))); t77681->put(NM(856), (truthy(race_39666) ? made(SHAPE(805), {({ const Value t77706[] = {Value((truthy(get(e_39664, NM(2053), SITE(48958))) ? (w_39668 - num(get(e_39664, NM(2054), SITE(48956)))) : Jmax(0.0, (-num(get(e_39664, NM(926), SITE(48957)))))))}; call(G.r2_4601, undefined, t77706, uint32_t(1)); }), ({ const Value t77707[] = {Value((truthy(get(e_39664, NM(2053), SITE(48961))) ? (w_39668 - num(get(t_39667, NM(2054), SITE(48959)))) : Jmax(0.0, num(get(e_39664, NM(926), SITE(48960))))))}; call(G.r2_4601, undefined, t77707, uint32_t(1)); })}) : made(SHAPE(805), {Value(0.0), Value(0.0)}))); t77681->put(NM(1983), (truthy(race_39666) ? made(SHAPE(806), {get(e_39664, NM(2100), SITE(48962)), (truthy(get(e_39664, NM(2108), SITE(48965))) ? ({ const Value t77708[] = {get(e_39664, NM(2108), SITE(48963))}; call(G.carName_4621, undefined, t77708, uint32_t(1)); }) : ({ const Value t77709[] = {s2_39663, get(e_39664, NM(2100), SITE(48964))}; call(G.nameOf_4724, undefined, t77709, uint32_t(2)); })), get(t_39667, NM(110), SITE(48966)), get(t_39667, NM(1471), SITE(48967)), get(t_39667, NM(2052), SITE(48968)), get(t_39667, NM(2054), SITE(48969)), (truthy(get(t_39667, NM(2052), SITE(48978))) ? ({ const Value t77710[] = {Value(({ double t77718 = ({ double t77716 = ({ Value t77713 = get(t_39667, NM(2052), SITE(48970)); (num(t77713) / num(({ Value t77712 = get(({ Value t77711 = G.T3_4620; element(t77711, get(t_39667, NM(110), SITE(48971))); }), NM(1861), SITE(48972)); element(t77712, get(e_39664, NM(1337), SITE(48973))); }))); }); (t77716 / num(({ const Value t77714[] = {get(t_39667, NM(110), SITE(48974)), get(e_39664, NM(1337), SITE(48975)), ({ const Value t77715[] = {e_39664}; call(G.groundOf_4705, undefined, t77715, uint32_t(1)); })}; call(G.over19_4704, undefined, t77714, uint32_t(3)); }))); }); (t77718 / num(({ const Value t77717[] = {s2_39663, e_39664, get(t_39667, NM(110), SITE(48976)), get(e_39664, NM(1337), SITE(48977))}; call(G.flatK_4710, undefined, t77717, uint32_t(4)); }))); }))}; call(G.r3_4602, undefined, t77710, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t77681}; });
}
// giveFan 155449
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
// function 155609
Value w5188(const Call& c) { (void)c;     Value x_39914 = c[0]; Value y_39915 = c[1]; 
return Value(({ Value t78990 = ({ const Value t78986 = regex(TX(3659), ""); ({ const Value t78987[] = {x_39914}; invoke(t78986, NM(210), SITE(50256), t78987, uint32_t(1)); }); }); (num(t78990) - num(({ const Value t78988 = regex(TX(3659), ""); ({ const Value t78989[] = {y_39915}; invoke(t78988, NM(210), SITE(50257), t78989, uint32_t(1)); }); }))); }));
}
// cat 157381
Value f5321(Value p_40364, Value t_40365, Value s2_40366) { if (missing(s2_40366)) s2_40366 = Value(object()); 
Value f3_40367 = TX(3918); double tail3_40368 = (std::sin((num(t_40365) * 1.3)) * 0.05); bool blink2_40369 = (Jmod(num(t_40365), 5.3) < 0.15); Value up6_40370 = get(s2_40366, NM(2187), SITE(50973));
(void)({ const Value t80021 = p_40364; ({ const Value t80022[] = {glue({TX(3919), Value((0.37 + tail3_40368)), TX(3920), Value((0.36 + tail3_40368)), TX(3921), Value((0.33 + tail3_40368)), TX(3922)}), Value(0.0), f3_40367, Value(0.035)}; invoke(t80021, NM(217), SITE(50974), t80022, uint32_t(4)); }); });
(void)({ const Value t80023 = p_40364; ({ const Value t80024[] = {TX(3923), f3_40367}; invoke(t80023, NM(217), SITE(50975), t80024, uint32_t(2)); }); });
(void)({ const Value t80025 = p_40364; ({ const Value t80026[] = {TX(3924), f3_40367}; invoke(t80025, NM(217), SITE(50976), t80026, uint32_t(2)); }); });
(void)({ const Value t80027 = p_40364; ({ const Value t80028[] = {TX(3925), f3_40367, f3_40367, Value(0.008)}; invoke(t80027, NM(217), SITE(50977), t80028, uint32_t(4)); }); });
(void)({ const Value t80029 = p_40364; ({ const Value t80030[] = {TX(3926), TX(3927), Value(0.0)}; invoke(t80029, NM(217), SITE(50978), t80030, uint32_t(3)); }); });
for (Walk t80031(listed({Value(0.065), Value(0.13)})); t80031.next();) { Value a2_40371 = t80031.now();
if (blink2_40369) { (void)({ const Value t80032 = p_40364; ({ const Value t80033[] = {listed({listed({Value((num(a2_40371) - 0.014)), Value(0.2)}), listed({add(a2_40371, Value(0.014)), Value(0.2)})}), TX(1661), Value(0.006)}; invoke(t80032, NM(183), SITE(50979), t80033, uint32_t(3)); }); });
 } else { (void)({ const Value t80034 = p_40364; ({ const Value t80035[] = {a2_40371, Value(0.2), Value(0.015), Value((truthy(up6_40370) ? 0.018 : 0.012)), TX(3928), Value(0.0)}; invoke(t80034, NM(216), SITE(50980), t80035, uint32_t(6)); }); });
 }
}
(void)({ const Value t80036 = p_40364; ({ const Value t80037[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3929), Value(0.0)}; invoke(t80036, NM(221), SITE(50981), t80037, uint32_t(3)); }); });
return undefined;
}
Value w5321(const Call& c) { (void)c;  return Value(f5321(c[0], c[1], c[2])); }
// man 157404
Value f5322(Value t_40372, Value who4_40373, Value keys4_40374, Value base10_40375) { Globals& G = *now_; if (missing(base10_40375)) base10_40375 = Value(object()); 
double n3_40376 = 0.0;
while ((({ double t80038 = (n3_40376 + 1.0); less(Value(t80038), lengthOf(keys4_40374, SITE(50982)), 0); }) && less(element(element(keys4_40374, (n3_40376 + 1.0)), 0.0), t_40372, 2))) {
(n3_40376 = (n3_40376 + 1.0));
}
const Value t80039 = listOf(element(keys4_40374, n3_40376)); Value t0_40377 = element(t80039, 0.0); Value x02_40378 = element(t80039, 1.0); Value pose3_40379 = element(t80039, 2.0); Value t80040 = element(t80039, 3.0); if (t80040.undef()) t80040 = Value(object()); Value o_40380 = t80040; Value nx_40381 = element(keys4_40374, (n3_40376 + 1.0)); Value m3_40382 = ({ Obj* t80041 = object(7); t80041->put(NM(909), who4_40373); t80041->put(NM(7), x02_40378); t80041->put(NM(113), pose3_40379); t80041->put(NM(122), Value((num(t_40372) - num(t0_40377)))); t80041->put(NM(114), Value(1.0)); copyInto(t80041, base10_40375); copyInto(t80041, o_40380); Value{t80041}; });
if (truthy(({ const Value t80042 = nx_40381; !truthy(t80042) ? t80042 : Value((std::fabs((num(element(nx_40381, 1.0)) - num(x02_40378))) > 0.02)); }))) {
{
Value u_40383 = (truthy(get(o_40380, NM(969), SITE(50983))) ? ({ const Value t80043[] = {t_40372, t0_40377, element(nx_40381, 0.0)}; call(G.S15_4921, undefined, t80043, uint32_t(3)); }) : ({ const Value t80044[] = {Value(({ double t80045 = (num(t_40372) - num(t0_40377)); (t80045 / (num(element(nx_40381, 0.0)) - num(t0_40377))); }))}; call(G.clamp33_4919, undefined, t80044, uint32_t(1)); }));
(void)({ const Value t80047 = ({ const Value t80046[] = {x02_40378, element(nx_40381, 1.0), u_40383}; call(G.mix20_4918, undefined, t80046, uint32_t(3)); }); set(m3_40382, NM(7), t80047, SITE(50984)); t80047; });
if (!truthy(get(o_40380, NM(969), SITE(50985)))) {
{
(void)({ const double t80049 = ({ double t80048 = ((num(get(m3_40382, NM(7), SITE(50986))) - num(x02_40378)) / 0.42); (t80048 * Jsign((num(element(nx_40381, 1.0)) - num(x02_40378)))); }); set(m3_40382, NM(111), Value(t80049), SITE(50987)); t80049; });
(void)({ const double t80050 = Jsign((num(element(nx_40381, 1.0)) - num(x02_40378))); set(m3_40382, NM(114), Value(t80050), SITE(50988)); t80050; });
if (truthy(get(o_40380, NM(533), SITE(50989)))) {
{
(void)({ const double t80051 = (-num(get(m3_40382, NM(114), SITE(50990)))); set(m3_40382, NM(114), Value(t80051), SITE(50991)); t80051; });
(void)({ const double t80052 = (-num(get(m3_40382, NM(111), SITE(50992)))); set(m3_40382, NM(111), Value(t80052), SITE(50993)); t80052; });
}
}
}
}
}
}
return m3_40382;
}
Value w5322(const Call& c) { (void)c;  return Value(f5322(c[0], c[1], c[2], c[3])); }
// function 159801
Value w5533(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41076 = c.fn->held_()[0];  Value p3_41079 = c[0]; 
return ({ const Value t82039[] = {p3_41079, q2_41076}; call(G.box4_1542, undefined, t82039, uint32_t(2)); });
}
// fx 161024
Value w5621(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41337 = truthy(c.fn->held_()[0]); const Value G16_41328 = c.fn->held_()[1]; const Value d_41326 = c.fn->held_()[2]; const Value t_41336 = c.fn->held_()[3]; const double t1_41331 = num(c.fn->held_()[4]);  Value x_41343 = c[0]; Value V3_41344 = c[1]; Value X__41345 = c[2]; 
if (run9_41337) {
(void)({ const Value t82709[] = {x_41343, V3_41344, G16_41328, get(d_41326, NM(110), SITE(52392)), t_41336, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5104, undefined, t82709, uint32_t(8)); });
}
if (truthy(({ const Value t82710[] = {t_41336, Value(t1_41331), Value((t1_41331 + 0.5))}; call(G.on6_5089, undefined, t82710, uint32_t(3)); }))) {
(void)({ const Value t82711[] = {x_41343, ({ const Value t82712 = V3_41344; ({ const Value t82713[] = {Value((num(get(G16_41328, NM(532), SITE(52393))) - 0.3))}; invoke(t82712, NM(83), SITE(52394), t82713, uint32_t(1)); }); }), Value(({ Value t82714 = get(V3_41344, NM(8), SITE(52395)); (num(t82714) - (0.06 * num(get(V3_41344, NM(135), SITE(52396))))); })), get(V3_41344, NM(135), SITE(52397)), t_41336, Value(12.0), Value(0.5)}; call(G.sparks2_4908, undefined, t82711, uint32_t(7)); });
}
if (truthy(({ const Value t82715[] = {t_41336, Value((t1_41331 - 0.1)), Value((t1_41331 + 1.2))}; call(G.on6_5089, undefined, t82715, uint32_t(3)); }))) {
{
double u_41346 = (((num(t_41336) - t1_41331) + 0.1) / 1.3);
(void)({ Value t82719 = ({ const Value t82716 = V3_41344; ({ const Value t82717[] = {Value((num(get(G16_41328, NM(532), SITE(52398))) - 0.4))}; invoke(t82716, NM(83), SITE(52399), t82717, uint32_t(1)); }); }); double t82720 = ({ Value t82718 = get(V3_41344, NM(8), SITE(52400)); (num(t82718) - (0.1 * num(get(V3_41344, NM(135), SITE(52401))))); }); double t82721 = ((0.5 + u_41346) * num(get(V3_41344, NM(135), SITE(52402)))); double t82722 = ((0.12 + (0.2 * u_41346)) * num(get(V3_41344, NM(135), SITE(52403)))); f1760(x_41343, t82719, Value(t82720), Value(t82721), Value(t82722), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_41346)))); });
}
}
return undefined;
}
// function 161098
Value w5643(const Call& c) { (void)c;   const Value G16_41395 = c.fn->held_()[0];  Value p_41413 = c[0]; 
return ({ const Value t82810 = p_41413; ({ const Value t82811[] = {add(get(G16_41395, NM(532), SITE(52476)), Value(0.1)), Value(1.36), Value(function(w5644, "", 1, {}, 2))}; invoke(t82810, NM(431), SITE(52477), t82811, uint32_t(3)); }); });
}
// function 161647
Value w5780(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41887 = c.fn->held_()[0]; const Value n3_41888 = c.fn->held_()[1]; const Value c2_41886 = c.fn->held_()[2];  Value p3_41909 = c[0]; 
return ({ const Value t83728[] = {p3_41909, get(G16_41887, NM(110), SITE(53087)), n3_41888, Value(0.4), get(c2_41886, NM(1021), SITE(53088))}; call(G.wheel3_1504, undefined, t83728, uint32_t(5)); });
}
// function 161662
Value w5785(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_41915 = truthy(c.fn->held_()[0]); const Value t_41924 = c.fn->held_()[1];  Value p2_41933 = c[0]; 
return (lift6_41915 ? ({ const Value t83758[] = {p2_41933, t_41924}; call(G.drainer_1554, undefined, t83758, uint32_t(2)); }) : ({ const Value t83759 = p2_41933; ({ const Value t83760[] = {Value((-0.23)), Value(0.0), Value(function(w5786, "", 1, {t_41924}, 2))}; invoke(t83759, NM(431), SITE(53103), t83760, uint32_t(3)); }); }));
}
// function 161802
Value w5825(const Call& c) { (void)c;   const Value t_42055 = c.fn->held_()[0];  Value p2_42061 = c[0]; 
(void)({ const Value t83968 = p2_42061; ({ const Value t83969[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t83970 = p2_42061; ({ const Value t83971[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4514)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4515)})}; invoke(t83970, NM(236), SITE(53210), t83971, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t83968, NM(126), SITE(53211), t83969, uint32_t(7)); }); });
(void)({ const Value t83972 = p2_42061; ({ const Value t83973[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3838)}; invoke(t83972, NM(126), SITE(53212), t83973, uint32_t(5)); }); });
if (less(t_42055, Value(2.2), 1)) {
(void)({ const Value t83974 = p2_42061; ({ const Value t83975[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3779), Value(0.025)}; invoke(t83974, NM(183), SITE(53213), t83975, uint32_t(3)); }); });
}
return undefined;
}
// hand2 164430
Value f5901(Value a2_42421, Value b_42422, Value t_42423, Value t0_42424, Value what_42425) { Globals& G = *now_; 
Value u_42426 = ({ const Value t84619[] = {t_42423, t0_42424, add(t0_42424, Value(0.9))}; call(G.S24_5232, undefined, t84619, uint32_t(3)); }); Value x_42427 = ({ const Value t84620[] = {({ Value t84621 = get(a2_42421, NM(7), SITE(53668)); add(t84621, Value((0.4 * num(get(a2_42421, NM(114), SITE(53669)))))); }), ({ Value t84622 = get(b_42422, NM(7), SITE(53670)); add(t84622, Value((0.4 * num(get(b_42422, NM(114), SITE(53671)))))); }), u_42426}; call(G.mix30_5229, undefined, t84620, uint32_t(3)); });
for (Walk t84623(listed({listed({a2_42421, Value((less(t_42423, Value((num(t0_42424) - 0.5)), 1) && less(t_42423, add(t0_42424, Value(1.0)), 0)))}), listed({b_42422, Value((less(t_42423, Value((num(t0_42424) - 0.2)), 1) && less(t_42423, add(t0_42424, Value(1.5)), 0)))})})); t84623.next();) { const Value t84624 = listOf(t84623.now()); Value m3_42428 = element(t84624, 0.0); Value k_42429 = element(t84624, 1.0);
if (truthy(k_42429)) {
{
(void)({ const Value t84625 = TX(61); set(m3_42428, NM(113), t84625, SITE(53672)); t84625; });
(void)f5323(m3_42428, (((less(u_42426, Value(0.0), 1) && less(u_42426, Value(1.0), 0)) || equal(m3_42428, (less(u_42426, Value(0.5), 0) ? a2_42421 : b_42422))) ? x_42427 : ({ Value t84626 = get(m3_42428, NM(7), SITE(53673)); add(t84626, Value((0.4 * num(get(m3_42428, NM(114), SITE(53674)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_42423, Value((num(t0_42424) - 0.5)), 1) && less(t_42423, add(t0_42424, Value(1.4)), 0)) ? Value(function(w5902, "", 1, {x_42427, what_42425}, 2)) : null);
}
// function 173304
Value w6051(const Call& c) { (void)c;   Box* id_43001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_43000 = c.fn->held_()[1]; const Value set7_43003 = c.fn->held_()[2]; const Value el2_42999 = c.fn->held_()[3];  Value e_43014 = c[0]; 
if (({ Value t86065 = get(e_43014, NM(2358), SITE(54994)); equal(t86065, id_43001->v); })) {
{
(void)(id_43001->v = null);
if (equal(key7_43000, TX(4817))) {
(void)f6052(Value(false));
}
(void)f6047(Value(0.0), key7_43000, el2_42999);
}
}
return undefined;
}
// function 115
Value w6131(const Call& c) { (void)c;   const double a2_43221 = num(c.fn->held_()[0]); const double b_43222 = num(c.fn->held_()[1]); const Value n3_43220 = c.fn->held_()[2];  Value __43223 = c[0]; Value i_43224 = c[1]; 
return Value((a2_43221 + ({ double t87447 = ((b_43222 - a2_43221) * num(i_43224)); (t87447 / (num(n3_43220) - 1.0)); })));
}
// keys 649
Value w6185(const Call& c) { (void)c;      
return Value((truthy(({ const Value t87978 = get(get(global(NM(5), SITE(57086)), NM(6), SITE(57087)), NM(18), SITE(57088)); ({ const Value t87979[] = {TX(4754)}; invoke(t87978, NM(2345), SITE(57089), t87979, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// Y 1050
double f6254(Value r_43690, Value h4_43677, double foot8_43679, Value red_43680) { 
return ({ double t88610 = (num(h4_43677) - foot8_43679); (t88610 - ({ double t88609 = (num(r_43690) / (num(red_43680) * 1.08)); (t88609 * ((num(h4_43677) - foot8_43679) - 6.0)); })); });
}
// live 1192
Value w6272(const Call& c) { (void)c;   const Value fuel2_43704 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value num22_43707 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value clamp52_43700 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_43826 = c[0]; Value S37_43827 = c[1]; Value D9_43828 = c[2]; Value v_43829 = c[3]; 
Value t_43830 = get(v_43829, NM(122), SITE(57750));
(void)({ const Value t88756 = listed({({ const Value t88753[] = {t_43830, D9_43828}; call(fuel2_43704, undefined, t88753, uint32_t(2)); }), ({ const Value t88754[] = {t_43830}; call(oilP2_43701, undefined, t88754, uint32_t(1)); }), ({ const Value t88755[] = {t_43830}; call(water5_43703, undefined, t88755, uint32_t(1)); })}); ({ const Value t88757[] = {Value(function(w6273, "", 2, {p_43826}, 2))}; invoke(t88756, NM(21), SITE(57751), t88757, uint32_t(1)); }); });
(void)({ const Value t88758[] = {p_43826, get(v_43829, NM(899), SITE(57752)), Value(69.0), Value(63.0), Value(18.0), TX(5169), Value(40.0)}; call(num22_43707, undefined, t88758, uint32_t(7)); });
(void)({ Value t88761 = get(v_43829, NM(35), SITE(57753)); f6257(p_43826, t88761, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t88759 = v_43829; ({ const Value t88760[] = {TX(5169), TX(5177)}; invoke(t88759, NM(239), SITE(57754), t88760, uint32_t(2)); }); }), undefined, SOFT8_43716); });
(void)({ const Value t88762 = p_43826; ({ const Value t88763[] = {Value(69.0), Value(27.0), ({ const Value t88764[] = {Value(((-130.0) + (260.0 * num(f6262(v_43829, f6258(D9_43828, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t88764, uint32_t(1)); }), TX(5178), Value(56.0), Value(4.0), TX(5179), Value(10.0)}; invoke(t88762, NM(552), SITE(57755), t88763, uint32_t(8)); }); });
(void)({ const Value t88765 = p_43826; ({ const Value t88766[] = {Value(69.0), Value(27.0), Value(9.0), TX(5180)}; invoke(t88765, NM(231), SITE(57756), t88766, uint32_t(4)); }); });
(void)({ const Value t88767 = p_43826; ({ const Value t88768[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5181)}; invoke(t88767, NM(47), SITE(57757), t88768, uint32_t(5)); }); });
(void)({ const Value t88769 = p_43826; ({ const Value t88770[] = {Value((-69.0)), Value(27.0), ({ const Value t88771 = p_43826; ({ const Value t88772[] = {S37_43827, get(v_43829, NM(0), SITE(57758))}; invoke(t88771, NM(1385), SITE(57759), t88772, uint32_t(2)); }); }), TX(5178), Value(56.0), Value(4.0), TX(5179), Value(10.0)}; invoke(t88769, NM(552), SITE(57760), t88770, uint32_t(8)); }); });
(void)({ const Value t88773 = p_43826; ({ const Value t88774[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5180)}; invoke(t88773, NM(231), SITE(57761), t88774, uint32_t(4)); }); });
(void)({ const Value t88775 = p_43826; ({ const Value t88776[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5181)}; invoke(t88775, NM(47), SITE(57762), t88776, uint32_t(5)); }); });
return undefined;
}
// bend 1211
Value w6275(const Call& c) { (void)c;     Value r_43834 = c[0]; 
double m3_43835 = ((std::ceil(((num(r_43834) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_43835), Value(118.0)})});
}
// back 1468
Value w6296(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_43935 = c[0]; Value S37_43936 = c[1]; Value D9_43937 = c[2]; 
Value W8_43938 = TX(5319);
(void)({ const Value t89188 = p_43935; ({ const Value t89189[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(245), TX(5320), Value(1.4)}; invoke(t89188, NM(278), SITE(58002), t89189, uint32_t(5)); }); });
(void)({ const Value t89190 = p_43935; ({ const Value t89191[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4138), TX(5185), Value(1.0)}; invoke(t89190, NM(278), SITE(58003), t89191, uint32_t(5)); }); });
for (Walk t89192(listed({Value((-60.0)), Value(60.0)})); t89192.next();) { Value x_43939 = t89192.now();
(void)({ const Value t89193 = p_43935; ({ const Value t89194[] = {x_43939, Value((-14.0)), Value(58.6), TX(5254), TX(5321)}; invoke(t89193, NM(683), SITE(58004), t89194, uint32_t(5)); }); });
}
for (Walk t89195(get(self, NM(83), SITE(58005))); t89195.next();) { Value x_43940 = t89195.now();
(void)({ const Value t89196 = p_43935; ({ const Value t89197[] = {x_43940, Value(26.0), Value(23.0), TX(5254), TX(5321)}; invoke(t89196, NM(683), SITE(58006), t89197, uint32_t(5)); }); });
}
(void)({ const Value t89198 = p_43935; ({ const Value t89199[] = {S37_43936, Value(56.0), made(SHAPE(1114), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_43938, W8_43938, W8_43938})})}; invoke(t89198, NM(2509), SITE(58007), t89199, uint32_t(3)); }); });
(void)({ const Value t89200 = p_43935; ({ const Value t89201[] = {S37_43936, get(S37_43936, NM(1097), SITE(58008)), get(S37_43936, NM(288), SITE(58009)), Value(53.5), Value(6.0), TX(5322)}; invoke(t89200, NM(901), SITE(58010), t89201, uint32_t(6)); }); });
(void)({ const Value t89202 = p_43935; ({ const Value t89203[] = {S37_43936, Value(39.0), Value(12.0), W8_43938, made(SHAPE(1125), {DIN3_43711})}; invoke(t89202, NM(2510), SITE(58011), t89203, uint32_t(5)); }); });
(void)({ const Value t89204 = p_43935; ({ const Value t89205[] = {add(TX(5224), get(S37_43936, NM(2511), SITE(58012))), Value(60.0), Value((-33.0)), Value(7.4), TX(5323)}; invoke(t89204, NM(596), SITE(58013), t89205, uint32_t(5)); }); });
(void)({ Value t89206 = f6258(D9_43937, TOP13_43720, bodyOf3_43710); f6269(p_43935, (-60.0), (-14.0), 61.0, t89206, made(SHAPE(1121), {Value(20.0), W8_43938, Value((-128.0)), Value(128.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89207 = p_43935; ({ const Value t89208[] = {get(U2_43709, NM(115), SITE(58014)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5323)}; invoke(t89207, NM(596), SITE(58015), t89208, uint32_t(5)); }); });
{ double i_43941 = 0.0;
for (; (i_43941 <= 10.0); (i_43941 = (i_43941 + 1.0))) {
{
Value a2_43942 = ({ const Value t89210[] = {Value((218.0 - (i_43941 * 7.6)))}; call(clk2_43698, undefined, t89210, uint32_t(1)); }); double c2_43943 = std::cos(num(a2_43942)); double s2_43944 = std::sin(num(a2_43942)); double l_43945 = (truthy(Jmod(i_43941, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t89211 = p_43935; ({ const Value t89212[] = {W8_43938, Value((truthy(Jmod(i_43941, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_43943 * 56.0))), Value(((-14.0) + (s2_43944 * 56.0))), Value((60.0 + (c2_43943 * (56.0 - l_43945)))), Value(((-14.0) + (s2_43944 * (56.0 - l_43945))))}; invoke(t89211, NM(48), SITE(58016), t89212, uint32_t(6)); }); });
}
} }
(void)({ const Value t89213 = p_43935; ({ const Value t89214[] = {TX(5127), Value(60.0), Value(25.0), Value(6.6), TX(5323), made(SHAPE(108), {Value(5.4)})}; invoke(t89213, NM(596), SITE(58017), t89214, uint32_t(6)); }); });
for (Walk t89215(({ const Value t89217 = get(self, NM(83), SITE(58018)); invoke(t89217, NM(51), SITE(58019), nullptr, uint32_t(0)); })); t89215.next();) { const Value t89216 = listOf(t89215.now()); Value i_43946 = element(t89216, 0.0); Value x_43947 = element(t89216, 1.0);
{
{ double k_43948 = 0.0;
for (; (k_43948 <= 4.0); (k_43948 = (k_43948 + 1.0))) {
{
Value w_43949 = ({ const Value t89219[] = {Value(((-56.0) + (k_43948 * 28.0)))}; call(clk2_43698, undefined, t89219, uint32_t(1)); }); double c2_43950 = std::cos(num(w_43949)); double s2_43951 = std::sin(num(w_43949)); bool hot3_43952 = (truthy(i_43946) ? (k_43948 == 4.0) : (k_43948 == 0.0));
(void)({ const Value t89220 = p_43935; ({ const Value t89221[] = {(hot3_43952 ? TX(5322) : (truthy(({ const Value t89222 = i_43946; !truthy(t89222) ? t89222 : Value((k_43948 == 0.0)); })) ? TX(5324) : W8_43938)), Value((truthy(Jmod(k_43948, 4.0)) ? 1.2 : 3.0)), add(x_43947, Value((c2_43950 * 20.0))), Value((26.0 + (s2_43951 * 20.0))), add(x_43947, Value((c2_43950 * 14.5))), Value((26.0 + (s2_43951 * 14.5)))}; invoke(t89220, NM(48), SITE(58020), t89221, uint32_t(6)); }); });
}
} }
(void)({ const Value t89223 = p_43935; ({ const Value t89224[] = {(truthy(i_43946) ? TX(5134) : TX(5131)), x_43947, Value(41.0), Value(7.0), TX(5323), made(SHAPE(108), {Value(5.4)})}; invoke(t89223, NM(596), SITE(58021), t89224, uint32_t(6)); }); });
}
}
(void)({ const Value t89225 = p_43935; ({ const Value t89226[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5325), TX(5326)}; invoke(t89225, NM(82), SITE(58022), t89226, uint32_t(7)); }); });
{ double i_43953 = 0.0;
for (; (i_43953 < 6.0); (i_43953 = (i_43953 + 1.0))) {
(void)({ const Value t89228 = p_43935; ({ const Value t89229[] = {Value((44.0 + (i_43953 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5327), TX(5328), Value(0.8)}; invoke(t89228, NM(82), SITE(58023), t89229, uint32_t(8)); }); });
} }
(void)({ const Value t89230 = p_43935; ({ const Value t89231[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5329), TX(5330)}; invoke(t89230, NM(269), SITE(58024), t89231, uint32_t(7)); }); });
return undefined;
}
// back 2597
Value w6381(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44585 = c[0]; Value S37_44586 = c[1]; Value D9_44587 = c[2]; 
Value W8_44588 = TX(5412); Value st4_44589 = made(SHAPE(1085), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t90862 = p_44585; ({ const Value t90863[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t90864 = p_44585; ({ const Value t90865[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5648), TX(5649), TX(5650)}; invoke(t90864, NM(1062), SITE(58979), t90865, uint32_t(7)); }); }), TX(5651), Value(1.4)}; invoke(t90862, NM(278), SITE(58980), t90863, uint32_t(5)); }); });
{ double i_44590 = 0.0;
for (; (i_44590 < 60.0); (i_44590 = (i_44590 + 1.0))) {
(void)({ const Value t90867 = p_44585; ({ const Value t90868[] = {TX(5652), Value(0.7), Value(((-180.0) + Jmod((i_44590 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_44590 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_44590 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_44590 * 37.0), 14.0)))}; invoke(t90867, NM(48), SITE(58981), t90868, uint32_t(6)); }); });
} }
(void)({ const Value t90869 = p_44585; ({ const Value t90870[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5185), TX(5653), Value(1.0)}; invoke(t90869, NM(278), SITE(58982), t90870, uint32_t(5)); }); });
for (Walk t90871(({ Arr* t90873 = array(3); t90873->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t90873->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t90873, ({ const Value t90874 = get(self, NM(1154), SITE(58983)); ({ const Value t90875[] = {Value(function(w6382, "", 1, {}, 2))}; invoke(t90874, NM(16), SITE(58984), t90875, uint32_t(1)); }); })); Value{t90873}; })); t90871.next();) { const Value t90872 = listOf(t90871.now()); Value x_44592 = element(t90872, 0.0); Value y_44593 = element(t90872, 1.0); Value r_44594 = element(t90872, 2.0);
{
(void)({ const Value t90876 = p_44585; ({ const Value t90877[] = {x_44592, y_44593, r_44594, Value(1.4), TX(5654)}; invoke(t90876, NM(47), SITE(58985), t90877, uint32_t(5)); }); });
(void)({ const Value t90878 = p_44585; ({ const Value t90879[] = {x_44592, y_44593, Value((num(r_44594) - 1.0)), TX(5325)}; invoke(t90878, NM(231), SITE(58986), t90879, uint32_t(4)); }); });
}
}
(void)({ const Value t90880 = p_44585; ({ const Value t90881[] = {S37_44586, get(S37_44586, NM(1097), SITE(58987)), get(S37_44586, NM(288), SITE(58988)), Value(52.4), Value(4.0), TX(5591)}; invoke(t90880, NM(901), SITE(58989), t90881, uint32_t(6)); }); });
(void)({ const Value t90882 = p_44585; ({ const Value t90883[] = {S37_44586, Value(55.0), made(SHAPE(1138), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44588, W8_44588, TX(5655)}), Value(5.0), TX(5435)})}; invoke(t90882, NM(2509), SITE(58990), t90883, uint32_t(3)); }); });
(void)({ const Value t90884 = p_44585; ({ const Value t90885[] = {S37_44586, Value(40.0), Value(10.6), W8_44588, made(SHAPE(1112), {st4_44589, TX(5435)})}; invoke(t90884, NM(2510), SITE(58991), t90885, uint32_t(5)); }); });
(void)({ const Value t90886 = p_44585; ({ const Value t90887[] = {add(add(TX(5175), get(S37_44586, NM(2511), SITE(58992))), TX(5593)), Value(58.0), Value(22.0), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t90886, NM(596), SITE(58993), t90887, uint32_t(6)); }); });
(void)({ const Value t90888[] = {p_44585, Value((-58.0)), Value(4.0), Value(55.0), f6258(D9_44587, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_44589, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_43728, undefined, t90888, uint32_t(6)); });
(void)({ const Value t90889 = p_44585; ({ const Value t90890[] = {get(U2_43709, NM(115), SITE(58994)), Value((-58.0)), Value(22.0), Value(6.4), TX(5590)}; invoke(t90889, NM(596), SITE(58995), t90890, uint32_t(5)); }); });
for (Walk t90891(({ const Value t90894 = get(self, NM(1154), SITE(58996)); invoke(t90894, NM(51), SITE(58997), nullptr, uint32_t(0)); })); t90891.next();) { const Value t90892 = listOf(t90891.now()); Value i_44595 = element(t90892, 0.0); const Value t90893 = listOf(element(t90892, 1.0)); Value X_44596 = element(t90893, 0.0); Value y_44597 = element(t90893, 1.0); Value n3_44598 = element(t90893, 2.0); Value a2_44599 = element(t90893, 3.0); Value b_44600 = element(t90893, 4.0); Value r_44601 = element(t90893, 5.0);
{
double f3_44602 = (num(r_44601) / 26.0);
{ double k_44603 = 0.0;
for (; (k_44603 <= 8.0); (k_44603 = (k_44603 + 1.0))) {
{
Value w_44604 = ({ const Value t90896[] = {Value(((-120.0) + (30.0 * k_44603)))}; call(clk2_43698, undefined, t90896, uint32_t(1)); }); double c2_44605 = std::cos(num(w_44604)); double s2_44606 = std::sin(num(w_44604)); bool q2_44607 = (Jmod(k_44603, 4.0) == 0.0);
(void)({ const Value t90897 = p_44585; ({ const Value t90898[] = {((less(i_44595, Value(2.0), 0) ? (k_44603 == 8.0) : (equal(i_44595, Value(4.0)) && (k_44603 == 0.0))) ? TX(5594) : W8_44588), Value((q2_44607 ? 1.9 : 1.0)), add(X_44596, Value((c2_44605 * num(r_44601)))), add(y_44597, Value((s2_44606 * num(r_44601)))), add(X_44596, Value(((c2_44605 * (q2_44607 ? 20.0 : 22.6)) * f3_44602))), add(y_44597, Value(((s2_44606 * (q2_44607 ? 20.0 : 22.6)) * f3_44602)))}; invoke(t90897, NM(48), SITE(58998), t90898, uint32_t(6)); }); });
}
} }
if (truthy(n3_44598)) {
{
(void)({ const Value t90899 = p_44585; ({ const Value t90900[] = {a2_44599, Value((num(X_44596) - (14.0 * f3_44602))), add(y_44597, Value((14.0 * f3_44602))), Value(6.0), W8_44588, ({ Obj* t90901 = object(2); copyInto(t90901, st4_44589); t90901->put(NM(2461), Value((16.0 * f3_44602))); Value{t90901}; })}; invoke(t90899, NM(2508), SITE(58999), t90900, uint32_t(6)); }); });
(void)({ const Value t90902 = p_44585; ({ const Value t90903[] = {b_44600, add(X_44596, Value((14.0 * f3_44602))), add(y_44597, Value((14.0 * f3_44602))), Value(6.0), W8_44588, ({ Obj* t90904 = object(2); copyInto(t90904, st4_44589); t90904->put(NM(2461), Value((16.0 * f3_44602))); Value{t90904}; })}; invoke(t90902, NM(2508), SITE(59000), t90903, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t90905 = p_44585; ({ const Value t90906[] = {a2_44599, Value((num(X_44596) - 10.0)), add(y_44597, Value(8.0)), Value(6.4), W8_44588, made(SHAPE(108), {Value(5.0)})}; invoke(t90905, NM(596), SITE(59001), t90906, uint32_t(6)); }); });
(void)({ const Value t90907 = p_44585; ({ const Value t90908[] = {b_44600, add(X_44596, Value(10.0)), add(y_44597, Value(8.0)), Value(6.4), W8_44588, made(SHAPE(108), {Value(5.0)})}; invoke(t90907, NM(596), SITE(59002), t90908, uint32_t(6)); }); });
}
}
(void)({ const Value t90909 = p_44585; ({ const Value t90910[] = {({ const Value t90911 = n3_44598; truthy(t90911) ? t90911 : TX(5131); }), X_44596, add(y_44597, Value((21.5 * f3_44602))), Value(5.0), TX(5590), made(SHAPE(1128), {Value(22.0), Value(4.0)})}; invoke(t90909, NM(596), SITE(59003), t90910, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3202
Value w6439(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value W0_43723 = c.fn->held_()[2]; const Value SOFT8_43716 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value TOP13_43720 = c.fn->held_()[5]; const Value bodyOf3_43710 = c.fn->held_()[6]; const Value U2_43709 = c.fn->held_()[7];  Value p_44994 = c[0]; Value S37_44995 = c[1]; Value D9_44996 = c[2]; Value v_44997 = c[3]; 
Value t_44998 = get(v_44997, NM(122), SITE(59512)); Value f3_44999 = ({ const Value t91800[] = {({ const Value t91801[] = {t_44998, D9_44996}; call(fuel2_43704, undefined, t91801, uint32_t(2)); })}; call(clamp52_43700, undefined, t91800, uint32_t(1)); }); Value R3_45000 = TX(5315);
(void)({ const Value t91802 = p_44994; ({ const Value t91803[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_44999)))), Value(5.8), Value((68.0 * num(f3_44999))), TX(5759)}; invoke(t91802, NM(214), SITE(59513), t91803, uint32_t(5)); }); });
(void)({ const Value t91804 = p_44994; ({ const Value t91805[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_44999)))), Value(5.8), Value(1.6), TX(5760)}; invoke(t91804, NM(214), SITE(59514), t91805, uint32_t(5)); }); });
(void)({ const Value t91806 = p_44994; ({ const Value t91807[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5761), ({ const Value t91808 = get(v_44997, NM(101), SITE(59515)); !truthy(t91808) ? t91808 : Value(!truthy(get(t_44998, NM(2322), SITE(59516)))); }), TX(5752)}; invoke(t91806, NM(257), SITE(59517), t91807, uint32_t(6)); }); });
(void)f6257(p_44994, get(v_44997, NM(899), SITE(59518)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91809 = p_44994; ({ const Value t91810[] = {get(v_44997, NM(35), SITE(59519)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t91811 = v_44997; ({ const Value t91812[] = {W0_43723, TX(5762)}; invoke(t91811, NM(239), SITE(59520), t91812, uint32_t(2)); }); }), ({ Obj* t91813 = object(2); copyInto(t91813, SOFT8_43716); t91813->put(NM(2461), Value(18.0)); Value{t91813}; })}; invoke(t91809, NM(2508), SITE(59521), t91810, uint32_t(6)); }); });
for (Walk t91814(listed({listed({Value((-64.0)), ({ const Value t91816[] = {Value(((-132.0) + (264.0 * num(f6262(v_44997, f6259(D9_44996, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91816, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t91817 = p_44994; ({ const Value t91818[] = {S37_44995, get(v_44997, NM(0), SITE(59522))}; invoke(t91817, NM(1385), SITE(59523), t91818, uint32_t(2)); }); }), Value(46.0)})})); t91814.next();) { const Value t91815 = listOf(t91814.now()); Value x_45001 = element(t91815, 0.0); Value w_45002 = element(t91815, 1.0); Value L3_45003 = element(t91815, 2.0);
{
(void)({ const Value t91819 = p_44994; ({ const Value t91820[] = {x_45001, Value(8.0), w_45002, TX(5178), L3_45003, Value(4.4), R3_45000, Value(12.0)}; invoke(t91819, NM(552), SITE(59524), t91820, uint32_t(8)); }); });
(void)({ const Value t91821 = p_44994; ({ const Value t91822[] = {x_45001, Value(8.0), Value(7.4), TX(5417)}; invoke(t91821, NM(231), SITE(59525), t91822, uint32_t(4)); }); });
(void)({ const Value t91823 = p_44994; ({ const Value t91824[] = {x_45001, Value(8.0), Value(7.4), Value(1.0), TX(5762)}; invoke(t91823, NM(47), SITE(59526), t91824, uint32_t(5)); }); });
}
}
return undefined;
}
// poly 4171
Value w6482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45275 = c[0]; Value r_45276 = c[1]; Value c2_45277 = c[2]; Value e_45278 = c[3]; Value t92247 = c[4]; if (t92247.undef()) t92247 = Value(1.0); Value ew_45279 = t92247; 
Value x_45280 = get(self, NM(7), SITE(59810));
(void)({ const Value t92248 = self; ({ const Value t92249[] = {q2_45275, r_45276}; invoke(t92248, NM(244), SITE(59811), t92249, uint32_t(2)); }); });
if (truthy(c2_45277)) {
{
(void)({ const Value t92250 = c2_45277; set(x_45280, NM(25), t92250, SITE(59812)); t92250; });
(void)({ const Value t92251 = x_45280; invoke(t92251, NM(161), SITE(59813), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45278)) {
{
(void)({ const Value t92252 = e_45278; set(x_45280, NM(158), t92252, SITE(59814)); t92252; });
(void)({ const Value t92253 = ew_45279; set(x_45280, NM(162), t92253, SITE(59815)); t92253; });
(void)({ const Value t92254 = x_45280; invoke(t92254, NM(163), SITE(59816), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lin 4463
Value w6527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_45523 = c[0]; Value y02_45524 = c[1]; Value x12_45525 = c[2]; Value y12_45526 = c[3]; Value s2_45527 = restArgs(c, 4); 
Value g_45528 = ({ Arr* t92680 = array(5); t92680->push(x02_45523); t92680->push(y02_45524); t92680->push(x12_45525); t92680->push(y12_45526); spread(t92680, s2_45527); const Value t92680r = call(superGet(HOMECLASS, NM(1062), false, self), self, t92680->a, uint32_t(t92680->n)); keep(t92680); t92680r; });
Value h4_45529 = ({ const Value t92681[] = {element(s2_45527, 0.0)}; call(G.hue_111, undefined, t92681, uint32_t(1)); });
if (truthy(({ const Value t92682 = self; ({ const Value t92683[] = {element(s2_45527, 0.0)}; invoke(t92682, NM(1621), SITE(60099), t92683, uint32_t(1)); }); }))) {
(void)({ const Value t92684 = g_45528; set(self, NM(2536), t92684, SITE(60100)); t92684; });
} else {
if ((less(get(h4_45529, NM(183), SITE(60101)), Value(0.9), 1) && (({ Value t92685 = get(h4_45529, NM(126), SITE(60102)); (num(t92685) - num(get(h4_45529, NM(96), SITE(60103)))); }) > 6.0))) {
(void)({ const Value t92686 = g_45528; set(self, NM(700), t92686, SITE(60104)); t92686; });
}
}
return g_45528;
}
// function 6679
Value w6737(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_46522 = c.fn->held_()[0]; const Value c2_46527 = c.fn->held_()[1]; const Value s2_46525 = c.fn->held_()[2]; const Value face4_46524 = c.fn->held_()[3]; const Value D9_46519 = c.fn->held_()[4]; const Value S37_46520 = c.fn->held_()[5];  Value k_46528 = c[0]; 
(void)({ const Value t95941 = add(({ const Value t95940 = n3_46522; truthy(t95940) ? t95940 : TX(6316); }), TX(6317)); set(c2_46527, NM(33), t95941, SITE(62382)); t95941; });
(void)({ const double t95943 = ({ double t95942 = Jmax(2.0, (5.0 * num(k_46528))); (t95942 * num(get(s2_46525, NM(217), SITE(62383)))); }); set(c2_46527, NM(34), Value(t95943), SITE(62384)); t95943; });
Value p_46529 = ({ const Value t95944[] = {c2_46527, k_46528, n3_46522, face4_46524}; construct(G.Glow_115, t95944, uint32_t(4)); });
(void)({ const Value t95945 = get(self, NM(939), SITE(62385)); set(p_46529, NM(295), t95945, SITE(62386)); t95945; });
(void)({ const Value t95946 = get(self, NM(2377), SITE(62387)); set(p_46529, NM(2103), t95946, SITE(62388)); t95946; });
(void)({ const Value t95947 = get(D9_46519, NM(533), SITE(62389)); ({ const Value t95948[] = {D9_46519, p_46529, S37_46520, self}; invoke(t95947, NM(226), SITE(62390), t95948, uint32_t(4)); }); });
return undefined;
}
// function 6984
Value w6780(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46716 = c.fn->held_()[0]; const Value x_46718 = c.fn->held_()[1]; const Value y_46719 = c.fn->held_()[2]; const Value gap3_46723 = c.fn->held_()[3]; const Value dim12_46722 = c.fn->held_()[4]; const Value w_46720 = c.fn->held_()[5]; const Value col_46721 = c.fn->held_()[6];  const Value t96280 = listOf(c[0]); Value k_46724 = element(t96280, 0.0); Value f3_46725 = element(t96280, 1.0); Value hot3_46726 = element(t96280, 2.0); Value i_46727 = c[1]; 
(void)({ const Value t96281 = p_46716; ({ const Value t96282[] = {k_46724, add(x_46718, Value(0.9)), add(y_46719, Value((num(i_46727) * num(gap3_46723)))), Value(1.6), (truthy(hot3_46726) ? TX(6344) : dim12_46722)}; invoke(t96281, NM(1503), SITE(62713), t96282, uint32_t(5)); }); });
(void)({ const Value t96283[] = {p_46716, add(x_46718, Value(2.4)), Value((num(add(y_46719, Value((num(i_46727) * num(gap3_46723))))) - 0.3)), Value((num(w_46720) - 2.4)), Value(0.6), f3_46725, (truthy(hot3_46726) ? TX(6344) : col_46721)}; call(G.bar_176, undefined, t96283, uint32_t(7)); });
return undefined;
}
// a2 7185
Value f6796(double f3_46809) { Globals& G = *now_; 
return ({ const Value t96439[] = {({ const Value t96440[] = {Value((-92.0)), Value(92.0), Value(f3_46809)}; call(G.mix2_151, undefined, t96440, uint32_t(3)); })}; call(G.rad_152, undefined, t96439, uint32_t(1)); });
}
// shine 7659
Value w6853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47017 = c[0]; Value glow3_47018 = c[1]; Value D9_47019 = c[2]; 
if (!less(glow3_47018, Value(0.02), 1)) {
return undefined;
}
Value l_47020 = ({ const Value t96903 = ({ const Value t96901 = get(self, NM(171), SITE(63306)); ({ const Value t96902[] = {Value(function(w6854, "", 1, {}, 2))}; invoke(t96901, NM(52), SITE(63307), t96902, uint32_t(1)); }); }); ({ const Value t96904[] = {Value(function(w6855, "", 1, {}, 2))}; invoke(t96903, NM(16), SITE(63308), t96904, uint32_t(1)); }); });
if (truthy(({ const Value t96905 = D9_47019; !truthy(t96905) ? t96905 : Value(!truthy(get(D9_47019, NM(539), SITE(63309)))); }))) {
(void)({ const Value t96906 = l_47020; ({ const Value t96907[] = {listed({get(D9_47019, NM(7), SITE(63310)), Value((-num(get(D9_47019, NM(8), SITE(63311))))), get(D9_47019, NM(126), SITE(63312)), ({ const Value t96916 = ({ const Value t96915 = ({ Value t96909; t96909 = ({ const Value t96910 = element(get(self, NM(171), SITE(63313)), 0.0); if (t96910.none()) goto L96908; get(t96910, NM(115), SITE(63314)); }); L96908: t96909; }); truthy(t96915) ? t96915 : ({ Value t96912; t96912 = ({ const Value t96914 = ({ const Value t96913 = element(get(self, NM(171), SITE(63315)), 0.0); if (t96913.none()) goto L96911; get(t96913, NM(2557), SITE(63316)); }); if (t96914.none()) goto L96911; element(t96914, 0.0); }); L96911: t96912; }); }); truthy(t96916) ? t96916 : TX(6236); })})}; invoke(t96906, NM(2), SITE(63317), t96907, uint32_t(1)); }); });
}
(void)({ const Value t96917 = x_47017; invoke(t96917, NM(31), SITE(63318), nullptr, uint32_t(0)); });
(void)({ const Value t96918 = TX(6315); set(x_47017, NM(220), t96918, SITE(63319)); t96918; });
for (Walk t96919(l_47020); t96919.next();) { const Value t96920 = listOf(t96919.now()); Value X_47023 = element(t96920, 0.0); Value Y_47024 = element(t96920, 1.0); Value r_47025 = element(t96920, 2.0); Value n3_47026 = element(t96920, 3.0);
{
Value q2_47027 = ({ const Value t96921[] = {n3_47026}; call(G.rgb_154, undefined, t96921, uint32_t(1)); }); Value y_47028 = add(Y_47024, Value((num(r_47025) * 0.22))); double R3_47029 = (num(r_47025) * 1.9); Value g_47030 = ({ const Value t96922 = x_47017; ({ const Value t96923[] = {X_47023, y_47028, Value((num(r_47025) * 0.7)), X_47023, y_47028, Value(R3_47029)}; invoke(t96922, NM(42), SITE(63320), t96923, uint32_t(6)); }); });
for (Walk t96924(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t96924.next();) { const Value t96925 = listOf(t96924.now()); Value at14_47031 = element(t96925, 0.0); Value a2_47032 = element(t96925, 1.0);
(void)({ const Value t96926 = g_47030; ({ const Value t96927[] = {at14_47031, ({ const Value t96928[] = {q2_47027, Value((num(a2_47032) * num(glow3_47018)))}; call(G.css_155, undefined, t96928, uint32_t(2)); })}; invoke(t96926, NM(43), SITE(63321), t96927, uint32_t(2)); }); });
}
(void)({ const Value t96929 = x_47017; invoke(t96929, NM(31), SITE(63322), nullptr, uint32_t(0)); });
(void)({ const Value t96930 = x_47017; invoke(t96930, NM(159), SITE(63323), nullptr, uint32_t(0)); });
(void)({ const Value t96931 = x_47017; ({ const Value t96932[] = {Value((num(X_47023) - R3_47029)), Value((num(Y_47024) - (num(r_47025) * 1.36))), Value((2.0 * R3_47029)), Value((num(r_47025) * 3.6))}; invoke(t96931, NM(214), SITE(63324), t96932, uint32_t(4)); }); });
(void)({ const Value t96933 = x_47017; invoke(t96933, NM(290), SITE(63325), nullptr, uint32_t(0)); });
(void)({ const Value t96934 = g_47030; set(x_47017, NM(25), t96934, SITE(63326)); t96934; });
(void)({ const Value t96935 = x_47017; invoke(t96935, NM(159), SITE(63327), nullptr, uint32_t(0)); });
(void)({ const Value t96936 = x_47017; ({ const Value t96937[] = {X_47023, y_47028, Value(R3_47029), Value(0.0), Value(G.TAU3_149)}; invoke(t96936, NM(175), SITE(63328), t96937, uint32_t(5)); }); });
(void)({ const Value t96938 = x_47017; invoke(t96938, NM(161), SITE(63329), nullptr, uint32_t(0)); });
(void)({ const Value t96939 = x_47017; invoke(t96939, NM(38), SITE(63330), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96940 = x_47017; invoke(t96940, NM(38), SITE(63331), nullptr, uint32_t(0)); });
return undefined;
}
// start 8114
Value w6913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47302 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64046)))) {
return undefined;
}
Value t_47303 = ({ const Value t97679 = ({ const Value t97678 = call(G.now_200, undefined, nullptr, uint32_t(0)); set(self, NM(2606), t97678, SITE(64047)); t97678; }); set(self, NM(1138), t97679, SITE(64048)); t97679; }); double gap3_47304 = (truthy(get(self, NM(1271), SITE(64050))) ? (num(ts_47302) - num(get(self, NM(1271), SITE(64049)))) : 0.0);
(void)({ const Value t97680 = ts_47302; set(self, NM(1271), t97680, SITE(64051)); t97680; });
(void)({ const Value t97681 = Value(object()); set(self, NM(221), t97681, SITE(64052)); t97681; });
if (truthy(get(self, NM(2607), SITE(64053)))) {
{
const Value t97682 = get(self, NM(2607), SITE(64054)); needObject(t97682); Value g_47305 = get(t97682, NM(236), SITE(64055)); Value s2_47306 = get(t97682, NM(77), SITE(64056));
{ try {
if (({ Value t97686 = ({ const Value t97684 = g_47305; ({ const Value t97685[] = {s2_47306, get(g_47305, NM(2608), SITE(64057))}; invoke(t97684, NM(2609), SITE(64058), t97685, uint32_t(2)); }); }); !equal(t97686, get(g_47305, NM(2610), SITE(64059))); })) {
({ const Value t97687 = self; const Value t97689 = get(t97687, NM(542), SITE(64060)); const double t97690 = (num(t97689) + 1.0); set(t97687, NM(542), Value(t97690), SITE(64061)); t97690; });
}
(void)({ const Value t97691 = g_47305; ({ const Value t97692[] = {s2_47306}; invoke(t97691, NM(2611), SITE(64062), t97692, uint32_t(1)); }); });
}
 catch (Thrown& t97683) { (void)t97683; 
} }
(void)({ const Value t97693 = null; set(self, NM(2607), t97693, SITE(64063)); t97693; });
}
}
if ((((gap3_47304 > 0.0) && (gap3_47304 < 60000.0)) && !truthy(get(global(NM(5), SITE(64064)), NM(952), SITE(64065))))) {
{
(void)({ const Value t97694 = get(self, NM(1306), SITE(64066)); ({ const Value t97695[] = {Value(gap3_47304)}; invoke(t97694, NM(2), SITE(64067), t97695, uint32_t(1)); }); });
if ((gap3_47304 > 250.0)) {
(void)({ const Value t97696 = self; ({ const Value t97697[] = {TX(6447), made(SHAPE(1207), {Value(Jround(gap3_47304)), get(self, NM(1200), SITE(64068))})}; invoke(t97696, NM(2035), SITE(64069), t97697, uint32_t(2)); }); });
} else {
if (((gap3_47304 > 28.0) && less(lengthOf(get(self, NM(948), SITE(64070)), SITE(64071)), Value(12.0), 0))) {
(void)({ const Value t97698 = get(self, NM(948), SITE(64072)); ({ const Value t97699[] = {({ Arr* t97700 = array(2); t97700->push(Value(Jround(gap3_47304))); spread(t97700, ({ const Value t97701 = get(self, NM(1200), SITE(64073)); truthy(t97701) ? t97701 : Value(array()); })); Value{t97700}; })}; invoke(t97698, NM(2), SITE(64074), t97699, uint32_t(1)); }); });
}
}
}
}
(void)({ t_47303; undefined; });
return undefined;
}
// function 8217
Value w6922(const Call& c) { (void)c;     Value v_47344 = c[0]; 
return Value(less(v_47344, Value(21.5), 1));
}
// beginPath 10948
Value w7093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_421 = (G.held_422 = false));
(void)(G.x0_409 = (G.y0_410 = Value(1000000000.0)));
(void)(G.x1_411 = (G.y1_412 = Value((-1000000000.0))));
(void)({ const Value t99387 = get(G.P2_406, NM(159), SITE(65412)); ({ const Value t99388[] = {self}; invoke(t99387, NM(226), SITE(65413), t99388, uint32_t(1)); }); });
return undefined;
}
// ellipse 10991
Value w7099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48212 = c[0]; Value y_48213 = c[1]; Value r_48214 = c[2]; Value s2_48215 = c[3]; Value t_48216 = c[4]; Value a2_48217 = c[5]; Value b_48218 = c[6]; Value q2_48219 = c[7]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99405[] = {Value((num(x_48212) - num(r_48214))), Value((num(y_48213) - num(s2_48215)))}; call(G.see_419, undefined, t99405, uint32_t(2)); });
(void)({ const Value t99406[] = {add(x_48212, r_48214), add(y_48213, s2_48215)}; call(G.see_419, undefined, t99406, uint32_t(2)); });
(void)({ const Value t99407 = get(G.P2_406, NM(160), SITE(65422)); ({ const Value t99408[] = {self, x_48212, y_48213, r_48214, s2_48215, t_48216, a2_48217, b_48218, q2_48219}; invoke(t99407, NM(226), SITE(65423), t99408, uint32_t(9)); }); });
return undefined;
}
// hallig 11898
Value w7167(const Call& c) { Globals& G = *now_; (void)c;     Value K_48574 = c[0]; Value i_48575 = c[1]; Value T4_48576 = c[2]; 
const Value t100270 = T4_48576; needObject(t100270); Value r_48577 = get(t100270, NM(126), SITE(66067)); double m3_48578 = Jmax(num(get(T4_48576, NM(235), SITE(66068))), 0.3); Value y_48579 = ({ const Value t100271 = K_48574; ({ const Value t100272[] = {Value(0.0), get(i_48575, NM(108), SITE(66069))}; invoke(t100271, NM(297), SITE(66070), t100272, uint32_t(2)); }); }); Value P14_48580 = ({ const Value t100273[] = {K_48574, get(T4_48576, NM(83), SITE(66071)), y_48579, Value(m3_48578), get(T4_48576, NM(48), SITE(66072))}; call(G.pen_465, undefined, t100273, uint32_t(5)); });
(void)({ const double t100274 = 0.8; set(get(K_48574, NM(128), SITE(66073)), NM(162), Value(t100274), SITE(66074)); t100274; });
(void)({ const Value t100275 = P14_48580; ({ const Value t100276[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t100277 = K_48574; ({ const Value t100278[] = {({ const Value t100279 = K_48574; ({ const Value t100280[] = {get(i_48575, NM(108), SITE(66075)), ({ const Value t100281 = K_48574; ({ const Value t100282[] = {({ const Value t100283 = get(K_48574, NM(171), SITE(66076)); ({ const Value t100284[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t100283, NM(267), SITE(66077), t100284, uint32_t(1)); }); })}; invoke(t100281, NM(281), SITE(66078), t100282, uint32_t(1)); }); })}; invoke(t100279, NM(284), SITE(66079), t100280, uint32_t(2)); }); })}; invoke(t100277, NM(233), SITE(66080), t100278, uint32_t(1)); }); })}; invoke(t100275, NM(245), SITE(66081), t100276, uint32_t(2)); }); });
{ double e_48581 = 0.0;
for (; (e_48581 < 4.0); (e_48581 = (e_48581 + 1.0))) {
{
double a2_48582 = ((-23.0) + (e_48581 * 12.4)); double w_48583 = (8.0 + (3.0 * num(({ const Value t100286[] = {Value(e_48581)}; call(r_48577, undefined, t100286, uint32_t(1)); }))));
(void)({ const Value t100287 = P14_48580; ({ const Value t100288[] = {Value(a2_48582), Value(6.6), Value(w_48583), Value(4.0), ({ const Value t100289 = T4_48576; ({ const Value t100290[] = {(less(({ const Value t100291[] = {Value((e_48581 + 9.0))}; call(r_48577, undefined, t100291, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t100289, NM(240), SITE(66082), t100290, uint32_t(1)); }); })}; invoke(t100287, NM(82), SITE(66083), t100288, uint32_t(5)); }); });
(void)({ const Value t100292 = P14_48580; ({ const Value t100293[] = {listed({listed({Value((a2_48582 - 0.8)), Value(10.4)}), listed({Value((a2_48582 + 2.0)), Value(16.0)}), listed({Value(((a2_48582 + w_48583) - 2.0)), Value(16.0)}), listed({Value(((a2_48582 + w_48583) + 0.8)), Value(10.4)})}), ({ const Value t100294 = T4_48576; ({ const Value t100295[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t100294, NM(240), SITE(66084), t100295, uint32_t(1)); }); })}; invoke(t100292, NM(245), SITE(66085), t100293, uint32_t(2)); }); });
}
} }
(void)({ Value t100299 = get(K_48574, NM(128), SITE(66087)); ({ const Value t100298 = ({ const Value t100296 = T4_48576; ({ const Value t100297[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t100296, NM(240), SITE(66086), t100297, uint32_t(1)); }); }); set(t100299, NM(25), t100298, SITE(66088)); t100298; }); });
(void)({ const Value t100300 = get(K_48574, NM(128), SITE(66089)); invoke(t100300, NM(159), SITE(66090), nullptr, uint32_t(0)); });
(void)({ const Value t100301 = get(K_48574, NM(128), SITE(66091)); ({ const Value t100302[] = {({ const Value t100303 = P14_48580; ({ const Value t100304[] = {Value(30.0)}; invoke(t100303, NM(83), SITE(66092), t100304, uint32_t(1)); }); }), ({ const Value t100305 = P14_48580; ({ const Value t100306[] = {Value(9.6)}; invoke(t100305, NM(241), SITE(66093), t100306, uint32_t(1)); }); }), Value((3.6 * m3_48578)), Value(0.0), Value(G.TAU10_460)}; invoke(t100301, NM(175), SITE(66094), t100302, uint32_t(5)); }); });
(void)({ const Value t100307 = get(K_48574, NM(128), SITE(66095)); invoke(t100307, NM(161), SITE(66096), nullptr, uint32_t(0)); });
if (less(get(get(K_48574, NM(171), SITE(66097)), NM(203), SITE(66098)), Value(0.01), 1)) {
{
(void)({ Value t100311 = get(K_48574, NM(128), SITE(66100)); ({ const Value t100310 = ({ const Value t100308 = T4_48576; ({ const Value t100309[] = {Value(0.9)}; invoke(t100308, NM(204), SITE(66099), t100309, uint32_t(1)); }); }); set(t100311, NM(25), t100310, SITE(66101)); t100310; }); });
for (Walk t100312(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t100312.next();) { Value a2_48584 = t100312.now();
(void)({ const Value t100313 = get(K_48574, NM(128), SITE(66102)); ({ const Value t100314[] = {({ const Value t100315 = P14_48580; ({ const Value t100316[] = {a2_48584}; invoke(t100315, NM(83), SITE(66103), t100316, uint32_t(1)); }); }), ({ const Value t100317 = P14_48580; ({ const Value t100318[] = {Value(9.4)}; invoke(t100317, NM(241), SITE(66104), t100318, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t100313, NM(44), SITE(66105), t100314, uint32_t(4)); }); });
}
}
}
return undefined;
}
// apse 12276
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48808 = c[0]; Value a2_48809 = c[1]; Value w_48810 = c[2]; Value h4_48811 = c[3]; Value q2_48812 = c[4]; Value roof4_48813 = c[5]; Value s2_48814 = c[6]; 
(void)({ const Value t100715 = P14_48808; ({ const Value t100716[] = {a2_48809, Value((-2.0)), w_48810, add(h4_48811, Value(2.0)), q2_48812}; invoke(t100715, NM(255), SITE(66403), t100716, uint32_t(5)); }); });
(void)({ const Value t100717 = P14_48808; ({ const Value t100718[] = {listed({listed({Value((num(a2_48809) - 0.4)), Value((num(h4_48811) - 0.2))}), listed({add(a2_48809, Value((num(w_48810) * 0.2))), add(h4_48811, Value((num(w_48810) * 0.26)))}), listed({add(a2_48809, Value((num(w_48810) / 2.0))), add(h4_48811, Value((num(w_48810) * 0.36)))}), listed({add(a2_48809, Value((num(w_48810) * 0.8))), add(h4_48811, Value((num(w_48810) * 0.26)))}), listed({add(add(a2_48809, w_48810), Value(0.4)), Value((num(h4_48811) - 0.2))})}), ({ const Value t100719 = P14_48808; ({ const Value t100720[] = {roof4_48813}; invoke(t100719, NM(249), SITE(66404), t100720, uint32_t(1)); }); })}; invoke(t100717, NM(245), SITE(66405), t100718, uint32_t(2)); }); });
(void)({ const Value t100721[] = {P14_48808, add(a2_48809, Value((num(w_48810) * 0.2))), Value((num(h4_48811) * 0.42)), Value(2.0), Value((num(w_48810) * 0.36)), Value((num(w_48810) * 0.18)), Value((num(h4_48811) * 0.36)), s2_48814}; call(G.win_491, undefined, t100721, uint32_t(8)); });
return undefined;
}
// function 13752
Value w7332(const Call& c) { (void)c;   const Value c2_49516 = c.fn->held_()[0];  Value p_49534 = c[0]; 
return ({ const Value t102647 = c2_49516; ({ const Value t102648[] = {({ Value t102649 = element(p_49534, 0.0); add(t102649, Value((num(element(p_49534, 2.0)) / 2.0))); }), element(p_49534, 1.0)}; invoke(t102647, NM(165), SITE(67627), t102648, uint32_t(2)); }); });
}
// marterl 14162
Value w7358(const Call& c) { Globals& G = *now_; (void)c;     Value K_49704 = c[0]; Value q2_49705 = c[1]; Value T4_49706 = c[2]; 
const Value t103051 = K_49704; needObject(t103051); Value c2_49707 = get(t103051, NM(128), SITE(67916)); Value L3_49708 = get(t103051, NM(171), SITE(67917)); Value css12_49709 = get(t103051, NM(233), SITE(67918)); const Value t103052 = T4_49706; needObject(t103052); Value x_49710 = get(t103052, NM(7), SITE(67919)); Value y_49711 = get(t103052, NM(8), SITE(67920)); Value m3_49712 = get(t103052, NM(235), SITE(67921)); Value fill_49713 = get(t103052, NM(161), SITE(67922)); Value ink_49714 = get(t103052, NM(239), SITE(67923));
(void)({ const Value t103053 = ink_49714; set(c2_49707, NM(158), t103053, SITE(67924)); t103053; });
(void)({ const double t103054 = 1.0; set(c2_49707, NM(162), Value(t103054), SITE(67925)); t103054; });
(void)({ const Value t103055 = T4_49706; ({ const Value t103056[] = {x_49710, y_49711, Value(0.5)}; invoke(t103055, NM(315), SITE(67926), t103056, uint32_t(3)); }); });
(void)({ const Value t103058 = ({ const Value t103057[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_49713, undefined, t103057, uint32_t(1)); }); set(c2_49707, NM(25), t103058, SITE(67927)); t103058; });
(void)({ const Value t103059 = c2_49707; invoke(t103059, NM(159), SITE(67928), nullptr, uint32_t(0)); });
(void)({ const Value t103060 = c2_49707; ({ const Value t103061[] = {Value((num(x_49710) - (0.1 * num(m3_49712)))), Value((num(y_49711) - (2.95 * num(m3_49712)))), Value((0.2 * num(m3_49712))), Value((2.95 * num(m3_49712)))}; invoke(t103060, NM(214), SITE(67929), t103061, uint32_t(4)); }); });
(void)({ const Value t103062 = c2_49707; invoke(t103062, NM(161), SITE(67930), nullptr, uint32_t(0)); });
(void)({ const Value t103063 = c2_49707; invoke(t103063, NM(159), SITE(67931), nullptr, uint32_t(0)); });
(void)({ const Value t103064 = c2_49707; ({ const Value t103065[] = {Value((num(x_49710) - (0.62 * num(m3_49712)))), Value((num(y_49711) - (2.35 * num(m3_49712))))}; invoke(t103064, NM(166), SITE(67932), t103065, uint32_t(2)); }); });
(void)({ const Value t103066 = c2_49707; ({ const Value t103067[] = {x_49710, Value((num(y_49711) - (2.9 * num(m3_49712))))}; invoke(t103066, NM(165), SITE(67933), t103067, uint32_t(2)); }); });
(void)({ const Value t103068 = c2_49707; ({ const Value t103069[] = {add(x_49710, Value((0.62 * num(m3_49712)))), Value((num(y_49711) - (2.35 * num(m3_49712))))}; invoke(t103068, NM(165), SITE(67934), t103069, uint32_t(2)); }); });
(void)({ const Value t103070 = c2_49707; ({ const Value t103071[] = {add(x_49710, Value((0.5 * num(m3_49712)))), Value((num(y_49711) - (1.3 * num(m3_49712))))}; invoke(t103070, NM(165), SITE(67935), t103071, uint32_t(2)); }); });
(void)({ const Value t103072 = c2_49707; ({ const Value t103073[] = {Value((num(x_49710) - (0.5 * num(m3_49712)))), Value((num(y_49711) - (1.3 * num(m3_49712))))}; invoke(t103072, NM(165), SITE(67936), t103073, uint32_t(2)); }); });
(void)({ const Value t103074 = c2_49707; invoke(t103074, NM(164), SITE(67937), nullptr, uint32_t(0)); });
(void)({ const Value t103075 = c2_49707; invoke(t103075, NM(161), SITE(67938), nullptr, uint32_t(0)); });
(void)({ const Value t103076 = c2_49707; invoke(t103076, NM(163), SITE(67939), nullptr, uint32_t(0)); });
(void)({ const Value t103077 = c2_49707; invoke(t103077, NM(159), SITE(67940), nullptr, uint32_t(0)); });
(void)({ const Value t103078 = c2_49707; ({ const Value t103079[] = {Value((num(x_49710) - (0.85 * num(m3_49712)))), Value((num(y_49711) - (2.3 * num(m3_49712))))}; invoke(t103078, NM(166), SITE(67941), t103079, uint32_t(2)); }); });
(void)({ const Value t103080 = c2_49707; ({ const Value t103081[] = {x_49710, Value((num(y_49711) - (3.1 * num(m3_49712))))}; invoke(t103080, NM(165), SITE(67942), t103081, uint32_t(2)); }); });
(void)({ const Value t103082 = c2_49707; ({ const Value t103083[] = {add(x_49710, Value((0.85 * num(m3_49712)))), Value((num(y_49711) - (2.3 * num(m3_49712))))}; invoke(t103082, NM(165), SITE(67943), t103083, uint32_t(2)); }); });
(void)({ const Value t103084 = c2_49707; ({ const Value t103085[] = {add(x_49710, Value((0.74 * num(m3_49712)))), Value((num(y_49711) - (2.16 * num(m3_49712))))}; invoke(t103084, NM(165), SITE(67944), t103085, uint32_t(2)); }); });
(void)({ const Value t103086 = c2_49707; ({ const Value t103087[] = {x_49710, Value((num(y_49711) - (2.86 * num(m3_49712))))}; invoke(t103086, NM(165), SITE(67945), t103087, uint32_t(2)); }); });
(void)({ const Value t103088 = c2_49707; ({ const Value t103089[] = {Value((num(x_49710) - (0.74 * num(m3_49712)))), Value((num(y_49711) - (2.16 * num(m3_49712))))}; invoke(t103088, NM(165), SITE(67946), t103089, uint32_t(2)); }); });
(void)({ const Value t103090 = c2_49707; invoke(t103090, NM(164), SITE(67947), nullptr, uint32_t(0)); });
(void)({ const Value t103093 = (less(get(K_49704, NM(332), SITE(67948)), Value(0.4), 1) ? ({ const Value t103091[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_49713, undefined, t103091, uint32_t(1)); }) : ({ const Value t103092[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_49713, undefined, t103092, uint32_t(1)); })); set(c2_49707, NM(25), t103093, SITE(67949)); t103093; });
(void)({ const Value t103094 = c2_49707; invoke(t103094, NM(161), SITE(67950), nullptr, uint32_t(0)); });
(void)({ const Value t103095 = c2_49707; invoke(t103095, NM(163), SITE(67951), nullptr, uint32_t(0)); });
(void)({ const Value t103097 = ({ const Value t103096[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_49713, undefined, t103096, uint32_t(1)); }); set(c2_49707, NM(158), t103097, SITE(67952)); t103097; });
(void)({ const double t103098 = Jmax(1.0, (0.1 * num(m3_49712))); set(c2_49707, NM(162), Value(t103098), SITE(67953)); t103098; });
(void)({ const Value t103099 = c2_49707; invoke(t103099, NM(159), SITE(67954), nullptr, uint32_t(0)); });
(void)({ const Value t103100 = c2_49707; ({ const Value t103101[] = {x_49710, Value((num(y_49711) - (1.35 * num(m3_49712))))}; invoke(t103100, NM(166), SITE(67955), t103101, uint32_t(2)); }); });
(void)({ const Value t103102 = c2_49707; ({ const Value t103103[] = {x_49710, Value((num(y_49711) - (2.3 * num(m3_49712))))}; invoke(t103102, NM(165), SITE(67956), t103103, uint32_t(2)); }); });
(void)({ const Value t103104 = c2_49707; ({ const Value t103105[] = {Value((num(x_49710) - (0.36 * num(m3_49712)))), Value((num(y_49711) - (2.1 * num(m3_49712))))}; invoke(t103104, NM(166), SITE(67957), t103105, uint32_t(2)); }); });
(void)({ const Value t103106 = c2_49707; ({ const Value t103107[] = {add(x_49710, Value((0.36 * num(m3_49712)))), Value((num(y_49711) - (2.1 * num(m3_49712))))}; invoke(t103106, NM(165), SITE(67958), t103107, uint32_t(2)); }); });
(void)({ const Value t103108 = c2_49707; invoke(t103108, NM(163), SITE(67959), nullptr, uint32_t(0)); });
if (less(get(K_49704, NM(332), SITE(67960)), Value(0.4), 0)) {
{
(void)({ const Value t103110 = ({ const Value t103109[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_49713, undefined, t103109, uint32_t(1)); }); set(c2_49707, NM(25), t103110, SITE(67961)); t103110; });
{ double e_49715 = (-2.0);
for (; (e_49715 < 3.0); (e_49715 = (e_49715 + 1.0))) {
{
(void)({ const Value t103112 = c2_49707; invoke(t103112, NM(159), SITE(67962), nullptr, uint32_t(0)); });
(void)({ const Value t103113 = c2_49707; ({ const Value t103114[] = {add(x_49710, Value(((e_49715 * 0.13) * num(m3_49712)))), Value((num(y_49711) - ((1.2 + (double(i32(e_49715) & i32(1.0)) * 0.1)) * num(m3_49712)))), Value((0.09 * num(m3_49712))), Value(0.0), Value(G.TAU11_539)}; invoke(t103113, NM(175), SITE(67963), t103114, uint32_t(5)); }); });
(void)({ const Value t103115 = c2_49707; invoke(t103115, NM(161), SITE(67964), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_49708, NM(203), SITE(67965)), Value(0.01), 1)) {
{
(void)({ const Value t103119 = ({ const Value t103116[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t103117 = L3_49708; ({ const Value t103118[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t103117, NM(101), SITE(67966), t103118, uint32_t(4)); }); }))))}; call(css12_49709, undefined, t103116, uint32_t(2)); }); set(c2_49707, NM(25), t103119, SITE(67967)); t103119; });
(void)({ const Value t103120 = c2_49707; ({ const Value t103121[] = {Value((num(x_49710) - 1.0)), Value((num(y_49711) - (1.5 * num(m3_49712)))), Value(2.0), Value(2.0)}; invoke(t103120, NM(44), SITE(67968), t103121, uint32_t(4)); }); });
}
}
return undefined;
}
// needle 15928
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value K_50524 = c[0]; Value i_50525 = c[1]; Value T4_50526 = c[2]; 
double g_50527 = Jmax(1.3, (0.9 / num(get(T4_50526, NM(235), SITE(69778))))); Value P14_50528 = f126(K_50524, T4_50526, made(SHAPE(807), {Value(g_50527)})); Value rock3_50529 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_50530 = 5.0;
{ double e_50531 = 0.0;
for (; (e_50531 < n3_50530); (e_50531 = (e_50531 + 1.0))) {
{
double a2_50532 = ({ double t105761 = ((e_50531 - 2.0) * 27.0); (t105761 + (12.0 * num(({ const Value t105759 = T4_50526; ({ const Value t105760[] = {Value(1.0), Value(e_50531)}; invoke(t105759, NM(126), SITE(69779), t105760, uint32_t(2)); }); })))); }); double h4_50533 = (40.0 + ({ double t105764 = (42.0 * num(({ const Value t105762 = T4_50526; ({ const Value t105763[] = {Value(2.0), Value(e_50531)}; invoke(t105762, NM(126), SITE(69780), t105763, uint32_t(2)); }); }))); (t105764 * std::sin((((e_50531 + 0.7) / 5.4) * M_PI))); })); double w_50534 = (11.0 + (9.0 * num(({ const Value t105765 = T4_50526; ({ const Value t105766[] = {Value(3.0), Value(e_50531)}; invoke(t105765, NM(126), SITE(69781), t105766, uint32_t(2)); }); })))); Value l_50535 = listed({listed({Value((a2_50532 - (w_50534 * 0.8))), Value((-8.0))})});
{ double q2_50536 = 0.0;
for (; (q2_50536 <= 8.0); (q2_50536 = (q2_50536 + 1.0))) {
(void)({ const Value t105768 = l_50535; ({ const Value t105769[] = {listed({Value((a2_50532 - (w_50534 * ({ double t105772 = (0.5 - (0.16 * (q2_50536 / 8.0))); (t105772 + (0.12 * num(({ const Value t105770 = T4_50526; ({ const Value t105771[] = {Value((20.0 + q2_50536)), Value(e_50531)}; invoke(t105770, NM(126), SITE(69782), t105771, uint32_t(2)); }); })))); })))), Value(((h4_50533 * q2_50536) / 8.0))})}; invoke(t105768, NM(2), SITE(69783), t105769, uint32_t(1)); }); });
} }
{ double q2_50537 = 8.0;
for (; (q2_50537 >= 0.0); (q2_50537 = (q2_50537 - 1.0))) {
(void)({ const Value t105774 = l_50535; ({ const Value t105775[] = {listed({Value((a2_50532 + (w_50534 * ({ double t105778 = (0.46 - (0.12 * (q2_50537 / 8.0))); (t105778 + (0.14 * num(({ const Value t105776 = T4_50526; ({ const Value t105777[] = {Value((30.0 + q2_50537)), Value(e_50531)}; invoke(t105776, NM(126), SITE(69784), t105777, uint32_t(2)); }); })))); })))), Value(((h4_50533 * q2_50537) / 8.0))})}; invoke(t105774, NM(2), SITE(69785), t105775, uint32_t(1)); }); });
} }
(void)({ const Value t105779 = l_50535; ({ const Value t105780[] = {listed({Value((a2_50532 + (w_50534 * 0.8))), Value((-8.0))})}; invoke(t105779, NM(2), SITE(69786), t105780, uint32_t(1)); }); });
(void)({ const Value t105781 = P14_50528; ({ const Value t105782[] = {l_50535, rock3_50529}; invoke(t105781, NM(245), SITE(69787), t105782, uint32_t(2)); }); });
(void)({ const Value t105783 = P14_50528; ({ const Value t105784[] = {({ const Value t105787 = ({ const Value t105785 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105786[] = {Value(function(w7451, "", 1, {Value(a2_50532), Value(w_50534), Value(h4_50533)}, 2))}; invoke(t105785, NM(16), SITE(69788), t105786, uint32_t(1)); }); }); ({ const Value t105788[] = {listed({listed({listed({Value((a2_50532 + (w_50534 * 0.08))), Value((h4_50533 * 0.95))}), listed({Value((a2_50532 + (w_50534 * 0.14))), Value((h4_50533 * 0.1))})})})}; invoke(t105787, NM(386), SITE(69789), t105788, uint32_t(1)); }); }), ({ const Value t105789 = K_50524; ({ const Value t105790[] = {G.BLACK2_395, Value(0.28)}; invoke(t105789, NM(233), SITE(69790), t105790, uint32_t(2)); }); }), Value(0.8)}; invoke(t105783, NM(246), SITE(69791), t105784, uint32_t(3)); }); });
(void)({ const Value t105791 = P14_50528; ({ const Value t105792[] = {listed({listed({Value((a2_50532 + (w_50534 * 0.12))), Value(h4_50533)}), listed({Value((a2_50532 + (w_50534 * 0.4))), Value(h4_50533)}), listed({Value((a2_50532 + (w_50534 * 0.5))), Value(0.0)}), listed({Value((a2_50532 + (w_50534 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t105791, NM(250), SITE(69792), t105792, uint32_t(2)); }); });
if (((less(get(get(K_50524, NM(171), SITE(69793)), NM(352), SITE(69794)), Value(0.0), 1) && less(get(get(K_50524, NM(120), SITE(69795)), NM(103), SITE(69796)), Value(0.05), 0)) && (e_50531 < 2.0))) {
{
double u_50539 = (0.3 + (0.5 * std::fabs(std::sin(({ double t105793 = (num(get(K_50524, NM(123), SITE(69797))) * 0.008); (t105793 + e_50531); }))))); double y_50540 = (h4_50533 * u_50539);
(void)({ const Value t105794 = P14_50528; ({ const Value t105795[] = {listed({listed({listed({Value((a2_50532 - (w_50534 * 0.2))), Value(h4_50533)}), listed({Value((a2_50532 - (w_50534 * 0.3))), Value(y_50540)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t105794, NM(246), SITE(69798), t105795, uint32_t(3)); }); });
(void)({ const Value t105796 = P14_50528; ({ const Value t105797[] = {Value((a2_50532 - (w_50534 * 0.34))), Value(y_50540), Value(1.0), Value(1.7), ({ Value t105798 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t105798, e_50531); }), Value(false)}; invoke(t105796, NM(82), SITE(69799), t105797, uint32_t(6)); }); });
(void)({ const Value t105799 = P14_50528; ({ const Value t105800[] = {Value((a2_50532 - (w_50534 * 0.3))), Value(h4_50533), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t105799, NM(82), SITE(69800), t105800, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t105801[] = {K_50524, P14_50528, Value(104.0), Value(15.0), get(i_50525, NM(106), SITE(69801))}; call(G.skirt_578, undefined, t105801, uint32_t(5)); });
return undefined;
}
// function 16835
Value w7540(const Call& c) { (void)c;     Value R3_51144 = c[0]; 
return Value((truthy(get(R3_51144, NM(374), SITE(70805))) ? 1.0 : 0.0));
}
// function 17329
Value w7568(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51282 = c.fn->held_()[0];  Value K_51283 = c[0]; Value i_51284 = c[1]; Value T4_51285 = c[2]; 
if ((!truthy(({ const Value t107725[] = {K_51283}; call(G.dug_630, undefined, t107725, uint32_t(1)); })) || less(({ const Value t107726[] = {K_51283, i_51284}; call(G.inPit_629, undefined, t107726, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t107727 = G.sights2_579; const Value t107728 = element(t107727, k_51282); ({ const Value t107729[] = {K_51283, i_51284, T4_51285}; call(t107728, t107727, t107729, uint32_t(3)); }); });
} else {
if (less(({ const Value t107730[] = {K_51283, i_51284}; call(G.inPit_629, undefined, t107730, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107731 = G.sights2_579; ({ Arr* t107732 = array(2); t107732->push(K_51283); spread(t107732, ({ const Value t107733[] = {K_51283, i_51284, T4_51285, Value((520.0 + (90.0 * num(({ const Value t107734 = T4_51285; ({ const Value t107735[] = {Value(40.0)}; invoke(t107734, NM(126), SITE(70976), t107735, uint32_t(1)); }); })))))}; call(G.move_627, undefined, t107733, uint32_t(4)); })); const Value t107732r = invoke(t107731, NM(2674), SITE(70977), t107732->a, uint32_t(t107732->n)); keep(t107732); t107732r; }); });
}
}
return undefined;
}
// row2 19979
Value w7705(const Call& c) { (void)c;     Value a2_51892 = c[0]; Value b_51893 = c[1]; Value n3_51894 = c[2]; Value y_51895 = c[3]; 
return ({ const Value t109195 = global(NM(154), SITE(71883)); ({ const Value t109196[] = {made(SHAPE(11), {n3_51894}), Value(function(w7706, "", 2, {a2_51892, b_51893, n3_51894, y_51895}, 2))}; invoke(t109195, NM(100), SITE(71884), t109196, uint32_t(2)); }); });
}
// step 20871
Value w7750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52011 = c[0]; Value s2_52012 = c[1]; Value v_52013 = c[2]; Value here3_52014 = c[3]; const Value t109458 = c[4]; needObject(t109458); Value off3_52015 = get(t109458, NM(854), SITE(72051)); Value special_52016 = get(t109458, NM(1395), SITE(72052)); Value odd3_52017 = get(t109458, NM(2688), SITE(72053)); Value idler_52018 = get(t109458, NM(2689), SITE(72054)); 
const Value t109459 = self; needObject(t109459); Value Q2_52019 = get(t109459, NM(1154), SITE(72055)); Value T4_52020 = get(t109459, NM(830), SITE(72056)); Value t_52021 = get(T4_52020, NM(123), SITE(72057)); double kmh_52022 = (num(v_52013) * 3.6); double me_52023 = (num(get(T4_52020, NM(58), SITE(72058))) / 2.0);
(void)({ const double t109461 = Jmax(0.0, ({ Value t109460 = get(self, NM(2012), SITE(72059)); (num(t109460) - (num(dt_52011) / 13.0)); })); set(self, NM(2012), Value(t109461), SITE(72060)); t109461; });
(void)({ const double t109463 = Jmax(0.0, ({ Value t109462 = get(self, NM(2191), SITE(72061)); (num(t109462) - (num(dt_52011) / 9.0)); })); set(self, NM(2191), Value(t109463), SITE(72062)); t109463; });
{ double i_52028 = (num(lengthOf(get(self, NM(1947), SITE(72063)), SITE(72064))) - 1.0);
for (; (i_52028 >= 0.0); (i_52028 = (i_52028 - 1.0))) {
{
Value q2_52029 = ({ Value t109465 = get(self, NM(1947), SITE(72065)); element(t109465, i_52028); });
if ((({ const Value t109466 = q2_52029; const Value t109468 = get(t109466, NM(122), SITE(72066)); const double t109469 = (num(t109468) - num(dt_52011)); set(t109466, NM(122), Value(t109469), SITE(72067)); t109469; }) <= 0.0)) {
{
(void)({ const Value t109470 = get(self, NM(1947), SITE(72068)); ({ const Value t109471[] = {Value(i_52028), Value(1.0)}; invoke(t109470, NM(318), SITE(72069), t109471, uint32_t(2)); }); });
if (truthy(({ const Value t109472 = get(T4_52020, NM(183), SITE(72070)); ({ const Value t109473[] = {get(q2_52029, NM(112), SITE(72071))}; invoke(t109472, NM(277), SITE(72072), t109473, uint32_t(1)); }); }))) {
(void)({ const Value t109474 = q2_52029; ({ const Value t109475[] = {get(q2_52029, NM(112), SITE(72073))}; invoke(t109474, NM(922), SITE(72074), t109475, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t109477 = self; Value t109476 = get(t109477, NM(2686), SITE(72075)); if (t109476.none()) { t109476 = Value(({ Value t109481 = ({ const Value t109478 = self; invoke(t109478, NM(1269), SITE(72077), nullptr, uint32_t(0)); }); (num(t109481) * num(({ const Value t109479 = self; ({ const Value t109480[] = {get(Q2_52019, NM(899), SITE(72078))}; invoke(t109479, NM(856), SITE(72079), t109480, uint32_t(1)); }); }))); })); set(t109477, NM(2686), t109476, SITE(72076)); } t109476; });
(void)({ const Value t109483 = self; Value t109482 = get(t109483, NM(2685), SITE(72080)); if (t109482.none()) { t109482 = Value(({ Value t109487 = ({ const Value t109484 = self; invoke(t109484, NM(1269), SITE(72082), nullptr, uint32_t(0)); }); (num(t109487) * num(({ const Value t109485 = self; ({ const Value t109486[] = {get(Q2_52019, NM(1745), SITE(72083))}; invoke(t109485, NM(856), SITE(72084), t109486, uint32_t(1)); }); }))); })); set(t109483, NM(2685), t109482, SITE(72081)); } t109482; });
(void)({ const Value t109489 = self; Value t109488 = get(t109489, NM(2684), SITE(72085)); if (t109488.none()) { t109488 = Value(0.0); set(t109489, NM(2684), t109488, SITE(72086)); } t109488; });
(void)({ const Value t109490 = self; const Value t109492 = get(t109490, NM(2684), SITE(72087)); const double t109493 = (num(t109492) - num(dt_52011)); set(t109490, NM(2684), Value(t109493), SITE(72088)); t109493; });
bool fast_52024 = ((less(Value(kmh_52022), get(get(Q2_52019, NM(899), SITE(72089)), NM(2690), SITE(72090)), 1) && !truthy(off3_52015)) && !equal(get(here3_52014, NM(468), SITE(72091)), Value(0.0)));
if (fast_52024) {
(void)({ const Value t109494 = self; const Value t109496 = get(t109494, NM(2686), SITE(72092)); const double t109497 = (num(t109496) - num(dt_52011)); set(t109494, NM(2686), Value(t109497), SITE(72093)); t109497; });
}
Value known4_52025 = ({ const Value t109500 = ({ const Value t109499 = ({ const Value t109498 = special_52016; !truthy(t109498) ? t109498 : Value((kmh_52022 > 25.0)); }); !truthy(t109499) ? t109499 : Value((kmh_52022 < 190.0)); }); !truthy(t109500) ? t109500 : Value(!truthy(off3_52015)); });
if (truthy(known4_52025)) {
(void)({ const Value t109501 = self; const Value t109503 = get(t109501, NM(2685), SITE(72094)); const double t109504 = (num(t109503) - num(dt_52011)); set(t109501, NM(2685), Value(t109504), SITE(72095)); t109504; });
}
Value tear_52026 = ({ const Value t109507 = ({ const Value t109506 = ({ const Value t109505 = get(here3_52014, NM(99), SITE(72096)); !truthy(t109505) ? t109505 : Value(!truthy(off3_52015)); }); !truthy(t109506) ? t109506 : Value(less(get(here3_52014, NM(468), SITE(72097)), Value(0.0), 1)); }); !truthy(t109507) ? t109507 : Value((kmh_52022 > Jmax(75.0, (1.5 * num(get(here3_52014, NM(468), SITE(72098))))))); });
(void)({ const Value t109509 = self; Value t109508 = get(t109509, NM(2691), SITE(72099)); if (t109508.none()) { t109508 = Value((2.0 + (3.0 * num(({ const Value t109510 = self; invoke(t109510, NM(1269), SITE(72101), nullptr, uint32_t(0)); }))))); set(t109509, NM(2691), t109508, SITE(72100)); } t109508; });
if (truthy(tear_52026)) {
(void)({ const Value t109511 = self; const Value t109513 = get(t109511, NM(2691), SITE(72102)); const double t109514 = (num(t109513) - num(dt_52011)); set(t109511, NM(2691), Value(t109514), SITE(72103)); t109514; });
}
Value way3_52027 = ({ const Value t109516 = self; Value t109515 = get(t109516, NM(80), SITE(72104)); if (t109515.none()) { t109515 = ({ const Value t109517[] = {get(get(Q2_52019, NM(899), SITE(72106)), NM(2687), SITE(72107)), ({ const Value t109518 = self; invoke(t109518, NM(1269), SITE(72108), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109517, uint32_t(2)); }); set(t109516, NM(80), t109515, SITE(72105)); } t109515; });
for (Walk t109519(get(T4_52020, NM(183), SITE(72109))); t109519.next();) { Value o_52030 = t109519.now();
{
if (truthy(({ const Value t109520 = get(o_52030, NM(523), SITE(72110)); truthy(t109520) ? t109520 : get(o_52030, NM(578), SITE(72111)); }))) {
continue;
}
double d_52031 = (num(get(o_52030, NM(77), SITE(72112))) - num(s2_52012)); double rel_52032 = (({ Value t109521 = get(o_52030, NM(167), SITE(72113)); (num(t109521) * num(get(o_52030, NM(114), SITE(72114)))); }) - num(v_52013)); double ttc_52033 = (((rel_52032 * d_52031) < 0.0) ? ((-d_52031) / rel_52032) : 99.0); Value was_52034 = ({ const Value t109522 = get(o_52030, NM(2692), SITE(72115)); !t109522.none() ? t109522 : Value(99.0); });
(void)({ const double t109523 = ttc_52033; set(o_52030, NM(2692), Value(t109523), SITE(72116)); t109523; });
if (truthy(({ const Value t109527 = ({ const Value t109524 = get(T4_52020, NM(2693), SITE(72117)); !truthy(t109524) ? t109524 : Value(less(v_52013, Value(3.0), 1)); }); !truthy(t109527) ? t109527 : Value(!truthy(({ const Value t109525 = G.SILENT_745; ({ const Value t109526[] = {get(o_52030, NM(135), SITE(72118))}; invoke(t109525, NM(57), SITE(72119), t109526, uint32_t(1)); }); }))); }))) {
{
bool first3_52036 = ((({ Value t109528 = get(o_52030, NM(2193), SITE(72120)); equal(t109528, ({ 0.0; undefined; })); }) && (ttc_52033 < 1.7)) && (less(get(o_52030, NM(114), SITE(72121)), Value(0.0), 0) ? (d_52031 > 0.0) : (d_52031 < 0.0)));
if ((first3_52036 || (((less(get(o_52030, NM(114), SITE(72122)), Value(0.0), 1) && (d_52031 < (-4.0))) && (d_52031 > ((-30.0) - (num(v_52013) * 0.5)))) && (({ const double t109531 = (num(({ const Value t109530 = get(o_52030, NM(2193), SITE(72123)); !t109530.none() ? t109530 : Value((0.4 + (2.0 * num(({ const Value t109529 = self; invoke(t109529, NM(1269), SITE(72124), nullptr, uint32_t(0)); }))))); })) - num(dt_52011)); set(o_52030, NM(2193), Value(t109531), SITE(72125)); t109531; }) < 0.0)))) {
{
(void)({ const double t109533 = (9.0 + (22.0 * num(({ const Value t109532 = self; invoke(t109532, NM(1269), SITE(72126), nullptr, uint32_t(0)); })))); set(o_52030, NM(2193), Value(t109533), SITE(72127)); t109533; });
(void)({ const Value t109534 = self; ({ const Value t109535[] = {o_52030, Value(true)}; invoke(t109534, NM(876), SITE(72128), t109535, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t109536 = off3_52015; truthy(t109536) ? t109536 : Value(less(t_52021, get(self, NM(2103), SITE(72129)), 0)); }))) {
continue;
}

if (truthy(({ const Value t109540 = ({ const Value t109538 = ({ const Value t109537 = tear_52026; !truthy(t109537) ? t109537 : Value(less(get(self, NM(2691), SITE(72130)), Value(0.0), 0)); }); !truthy(t109538) ? t109538 : Value(f7751(element(G.LEAD3_755, way3_52027), was_52034, ttc_52033)); }); !truthy(t109540) ? t109540 : Value((less(get(o_52030, NM(114), SITE(72131)), Value(0.0), 0) || less(({ const Value t109539 = self; invoke(t109539, NM(1269), SITE(72132), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t109541 = self; ({ const Value t109542[] = {o_52030, ({ const Value t109543 = self; ({ const Value t109544[] = {way3_52027}; invoke(t109543, NM(1324), SITE(72133), t109544, uint32_t(1)); }); }), TX(52)}; invoke(t109541, NM(2683), SITE(72134), t109542, uint32_t(3)); }); }))) {
{
(void)({ const double t109548 = ({ double t109547 = (4.0 + (9.0 * num(({ const Value t109545 = self; invoke(t109545, NM(1269), SITE(72135), nullptr, uint32_t(0)); })))); (t109547 * num(({ const Value t109546[] = {Value((90.0 / kmh_52022)), Value(0.5), Value(1.2)}; call(G.clamp4_222, undefined, t109546, uint32_t(3)); }))); }); set(self, NM(2691), Value(t109548), SITE(72136)); t109548; });
(void)({ const Value t109549 = null; set(self, NM(80), t109549, SITE(72137)); t109549; });
(void)({ const Value t109550 = add(t_52021, Value(2.5)); set(self, NM(2103), t109550, SITE(72138)); t109550; });
return undefined;
}
}
}
}
if (((((fast_52024 && less(get(self, NM(2686), SITE(72139)), Value(0.0), 0)) && f7751(element(G.LEAD3_755, way3_52027), was_52034, ttc_52033)) && less(get(o_52030, NM(114), SITE(72140)), Value(0.0), 0)) && !truthy(get(here3_52014, NM(99), SITE(72141))))) {
{
if (truthy(({ const Value t109551 = self; ({ const Value t109552[] = {o_52030, way3_52027, TX(5079)}; invoke(t109551, NM(2683), SITE(72142), t109552, uint32_t(3)); }); }))) {
{
(void)({ const Value t109555 = ({ const Value t109553 = self; ({ const Value t109554[] = {get(Q2_52019, NM(899), SITE(72143))}; invoke(t109553, NM(856), SITE(72144), t109554, uint32_t(1)); }); }); set(self, NM(2686), t109555, SITE(72145)); t109555; });
(void)({ const Value t109556 = null; set(self, NM(80), t109556, SITE(72146)); t109556; });
(void)({ const Value t109557 = add(t_52021, Value(20.0)); set(self, NM(2103), t109557, SITE(72147)); t109557; });
return undefined;
}
}
}
}
if (truthy(({ const Value t109562 = ({ const Value t109560 = ({ const Value t109559 = ({ const Value t109558 = known4_52025; !truthy(t109558) ? t109558 : Value(less(get(o_52030, NM(114), SITE(72148)), Value(0.0), 0)); }); !truthy(t109559) ? t109559 : Value(less(get(self, NM(2685), SITE(72149)), Value(0.0), 0)); }); !truthy(t109560) ? t109560 : Value(f7751(Value(0.7), was_52034, ttc_52033)); }); !truthy(t109562) ? t109562 : Value(less(({ const Value t109561 = self; invoke(t109561, NM(1269), SITE(72150), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t109563 = self; ({ const Value t109564[] = {o_52030, Value((less(({ const Value t109565 = self; invoke(t109565, NM(1269), SITE(72151), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_752 : G.TAP_749)), TX(6654)}; invoke(t109563, NM(2683), SITE(72152), t109564, uint32_t(3)); }); }))) {
{
if (less(({ const Value t109566 = self; invoke(t109566, NM(1269), SITE(72153), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t109567 = 0.8; set(o_52030, NM(204), Value(t109567), SITE(72154)); t109567; });
}
(void)({ const Value t109570 = ({ const Value t109568 = self; ({ const Value t109569[] = {get(Q2_52019, NM(1745), SITE(72155))}; invoke(t109568, NM(856), SITE(72156), t109569, uint32_t(1)); }); }); set(self, NM(2685), t109570, SITE(72157)); t109570; });
(void)({ const Value t109571 = add(t_52021, Value(20.0)); set(self, NM(2103), t109571, SITE(72158)); t109571; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// function 21442
Value w7793(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_52194 = c.fn->held_()[0]; const Value e_52193 = c.fn->held_()[1]; const Value S37_52192 = c.fn->held_()[2];  Value o_52218 = c[0]; 
(void)({ const Value t110076 = self; ({ const Value t110077[] = {o_52218, k0_52194, e_52193, S37_52192}; invoke(t110076, NM(1443), SITE(72703), t110077, uint32_t(4)); }); });
(void)({ const Value t110078 = TX(6664); set(o_52218, NM(1194), t110078, SITE(72704)); t110078; });
(void)({ const bool t110079 = true; set(o_52218, NM(2699), Value(t110079), SITE(72705)); t110079; });
return undefined;
}
// function 21576
Value w7814(const Call& c) { (void)c;     Value q2_52297 = c[0]; 
return Value(!truthy(get(q2_52297, NM(578), SITE(72951))));
}
// slip 21659
Value w7828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52336 = c[0]; Value l_52337 = c[1]; Value secs_52338 = c[2]; Value hurry_52339 = c[3]; 
if (equal(o_52336, get(self, NM(830), SITE(73036)))) {
{
(void)({ const Value t110405 = made(SHAPE(1327), {(less(l_52337, Value(0.0), 0) ? Value(({ double t110404 = G.SELF_780; Jmax(t110404, num(({ const Value t110402 = get(self, NM(830), SITE(73037)); ({ const Value t110403[] = {o_52336}; invoke(t110402, NM(419), SITE(73038), t110403, uint32_t(1)); }); }))); })) : l_52337), hurry_52339}); set(self, NM(2727), t110405, SITE(73039)); t110405; });
return undefined;
}
}
Value T4_52340 = get(self, NM(830), SITE(73040));
if ((((((less(l_52337, Value(0.0), 0) && less(get(o_52336, NM(114), SITE(73041)), Value(0.0), 1)) && less(get(T4_52340, NM(924), SITE(73042)), Value((-0.3)), 0)) && ({ Value t110406 = get(T4_52340, NM(77), SITE(73043)); less(t110406, Value((num(get(o_52336, NM(77), SITE(73044))) - 14.0)), 1); })) && ({ double t110408 = ({ Value t110407 = get(T4_52340, NM(77), SITE(73045)); (num(t110407) - num(get(o_52336, NM(77), SITE(73046)))); }); (t110408 < (40.0 + (num(get(o_52336, NM(167), SITE(73047))) * 4.0))); })) && (std::fabs(num(get(T4_52340, NM(167), SITE(73048)))) < 9.0))) {
(void)(l_52337 = Value(0.0));
}
if (((less(l_52337, Value(0.0), 0) && less(get(o_52336, NM(2728), SITE(73049)), Value(0.0), 1)) && ({ Value t110409 = get(o_52336, NM(1994), SITE(73050)); less(t110409, l_52337, 0); }))) {
(void)(l_52337 = get(o_52336, NM(1994), SITE(73051)));
}
(void)({ const Value t110410 = l_52337; set(o_52336, NM(1994), t110410, SITE(73052)); t110410; });
(void)({ const double t110412 = Jmax(num(({ const Value t110411 = get(o_52336, NM(2728), SITE(73053)); truthy(t110411) ? t110411 : Value(0.0); })), num(secs_52338)); set(o_52336, NM(2728), Value(t110412), SITE(73054)); t110412; });
(void)({ const Value t110413 = hurry_52339; set(o_52336, NM(1022), t110413, SITE(73055)); t110413; });
return undefined;
}
// gate 21676
Value w7830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52344 = c[0]; Value v_52345 = c[1]; Value hit2_52346 = c[2]; Value t_52347 = c[3]; 
Value T4_52348 = get(self, NM(830), SITE(73056));
if (truthy(({ const bool t110414 = !truthy(hit2_52346); t110414 ? Value(t110414) : get(self, NM(1146), SITE(73057)); }))) {
return Value(true);
}
double half5_52349 = (num(({ Value t110415 = get(hit2_52346, NM(58), SITE(73058)); add(t110415, get(T4_52348, NM(58), SITE(73059))); })) / 2.0);
if (truthy(({ const bool t110417 = ({ Value t110416 = get(T4_52348, NM(1022), SITE(73060)); less(t110416, get(T4_52348, NM(167), SITE(73061)), 1); }); !t110417 ? Value(t110417) : get(get(T4_52348, NM(4), SITE(73062)), NM(53), SITE(73063)); }))) {
{
Value c2_52351 = ({ const Value t110418 = get(T4_52348, NM(80), SITE(73064)); ({ const Value t110419[] = {add(s2_52344, Value(70.0))}; invoke(t110418, NM(53), SITE(73065), t110419, uint32_t(1)); }); });
if (truthy(({ const Value t110421 = ({ const Value t110420 = get(c2_52351, NM(403), SITE(73066)); truthy(t110420) ? t110420 : get(c2_52351, NM(453), SITE(73067)); }); truthy(t110421) ? t110421 : Value(less(get(c2_52351, NM(481), SITE(73068)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_52350 = add(({ const Value t110422 = self; ({ const Value t110423[] = {Value(((num(get(hit2_52346, NM(77), SITE(73069))) - num(s2_52344)) - half5_52349)), Value(half5_52349), Value((num(v_52345) - num(get(hit2_52346, NM(167), SITE(73070)))))}; invoke(t110422, NM(534), SITE(73071), t110423, uint32_t(3)); }); }), Value(1.0));
for (Walk t110424(get(T4_52348, NM(183), SITE(73072))); t110424.next();) { Value o_52352 = t110424.now();
if (((less(get(o_52352, NM(114), SITE(73073)), Value(0.0), 0) && !truthy(get(o_52352, NM(523), SITE(73074)))) && less(get(o_52352, NM(167), SITE(73075)), Value(3.0), 1))) {
{
double d_52353 = (num(get(o_52352, NM(77), SITE(73076))) - num(s2_52344));
if (((d_52353 < 0.0) || less(Value(d_52353), add(Value(G.FAR_777), v_52345), 1))) {
continue;
}
double tm_52354 = ({ double t110426 = (d_52353 - (num(({ Value t110425 = get(o_52352, NM(58), SITE(73077)); add(t110425, get(T4_52348, NM(58), SITE(73078))); })) / 2.0)); (t110426 / num(add(v_52345, get(o_52352, NM(167), SITE(73079))))); });
if ((less(Value(tm_52354), need3_52350, 0) && (tm_52354 > (-0.2)))) {
{
if ((({ Value t110428 = get(T4_52348, NM(123), SITE(73080)); (num(t110428) - num(({ const Value t110427 = get(self, NM(1444), SITE(73081)); truthy(t110427) ? t110427 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t110429 = get(self, NM(2278), SITE(73082)); const Value t110431 = get(t110429, NM(856), SITE(73083)); const double t110432 = (num(t110431) + 1.0); set(t110429, NM(856), Value(t110432), SITE(73084)); t110432; });
}
(void)({ const Value t110433 = get(T4_52348, NM(123), SITE(73085)); set(self, NM(1444), t110433, SITE(73086)); t110433; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// meet 22385
Value w7892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52686 = c[0]; Value q2_52687 = c[1]; Value W8_52688 = c[2]; Value t111260 = c[3]; if (t111260.undef()) t111260 = Value(1.2); Value pad3_52689 = t111260; 
double d_52690 = ({ Value t111261 = get(q2_52687, NM(77), SITE(73977)); (num(t111261) - num(get(o_52686, NM(77), SITE(73978)))); }); double u_52691 = ({ double t111264 = ({ Value t111262 = get(q2_52687, NM(167), SITE(73979)); (num(t111262) * num(get(q2_52687, NM(114), SITE(73980)))); }); (t111264 - ({ Value t111263 = get(o_52686, NM(167), SITE(73981)); (num(t111263) * num(get(o_52686, NM(114), SITE(73982)))); })); }); Value L3_52692 = add(Value((num(({ Value t111265 = get(q2_52687, NM(58), SITE(73983)); add(t111265, get(o_52686, NM(58), SITE(73984))); })) / 2.0)), pad3_52689);
if ((std::fabs(u_52691) < 0.05)) {
return (less(Value(std::fabs(d_52690)), L3_52692, 0) ? listed({Value(0.0), W8_52688}) : null);
}
Value a2_52693 = Value((((-num(L3_52692)) - d_52690) / u_52691)); Value b_52694 = Value(((num(L3_52692) - d_52690) / u_52691));
if (({ Value t111266 = a2_52693; less(t111266, b_52694, 1); })) {
(void)({ const Value t111267 = listed({b_52694, a2_52693}); const Value t111268 = listOf(t111267); a2_52693 = element(t111268, 0.0); b_52694 = element(t111268, 1.0); t111267; });
}
return ((less(b_52694, Value(0.0), 0) || less(a2_52693, W8_52688, 1)) ? null : listed({Value(Jmax(0.0, num(a2_52693))), Value(Jmin(num(W8_52688), num(b_52694)))}));
}
// function 22553
Value w7911(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_52821 = c.fn->held_()[0]; const Value E2_52826 = c.fn->held_()[1];  Value e_52828 = c[0]; 
return Value((((({ Value t111522 = get(e_52828, NM(554), SITE(74192)); !equal(t111522, get(self, NM(830), SITE(74193))); }) && ({ Value t111523 = get(get(e_52828, NM(554), SITE(74194)), NM(114), SITE(74195)); !equal(t111523, get(o_52821, NM(114), SITE(74196))); })) && ({ Value t111524 = get(get(e_52828, NM(554), SITE(74197)), NM(2730), SITE(74198)); !equal(t111524, ({ 0.0; undefined; })); })) && (less(get(o_52821, NM(114), SITE(74205)), Value(0.0), 1) ? ({ double t111526 = (num(({ Value t111525 = get(e_52828, NM(95), SITE(74199)); add(t111525, get(e_52828, NM(96), SITE(74200))); })) / 2.0); less(Value(t111526), get(E2_52826, NM(553), SITE(74201)), 0); }) : ({ double t111528 = (num(({ Value t111527 = get(e_52828, NM(95), SITE(74202)); add(t111527, get(e_52828, NM(96), SITE(74203))); })) / 2.0); less(Value(t111528), get(E2_52826, NM(553), SITE(74204)), 1); }))));
}
// hits 23012
Value w7955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53064 = c[0]; Value me_53065 = c[1]; Value t112149 = c[2]; if (t112149.undef()) t112149 = ({ const Value t112150 = get(get(self, NM(830), SITE(74853)), NM(4), SITE(74854)); ({ const Value t112151[] = {get(o_53064, NM(77), SITE(74855)), get(o_53064, NM(53), SITE(74856)), get(o_53064, NM(114), SITE(74857))}; invoke(t112150, NM(108), SITE(74858), t112151, uint32_t(3)); }); }); Value z_53066 = t112149; Value t112152 = c[3]; if (t112152.undef()) t112152 = Value(0.1); Value air_53067 = t112152; 
Value h4_53068 = add(({ const Value t112153[] = {o_53064}; call(G.halfOf_800, undefined, t112153, uint32_t(1)); }), air_53067);
return Value((({ Value t112154 = add(z_53066, h4_53068); less(t112154, get(me_53065, NM(95), SITE(74859)), 1); }) && ({ double t112155 = (num(z_53066) - num(h4_53068)); less(Value(t112155), get(me_53065, NM(96), SITE(74860)), 0); })));
}
// phone 24856
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value t_53741 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t114560[] = {Value((num(t_53741) * 7.0))}; call(G.sin2_846, undefined, t114560, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// wave 24861
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value t_53746 = c[0]; 
return made(SHAPE(85), {listed({Value((0.2 + (0.1 * num(({ const Value t114576[] = {Value((num(t_53746) * 9.0))}; call(G.sin2_846, undefined, t114576, uint32_t(1)); }))))), Value(0.46)}), G.E_860});
}
// sit 29718
static Sleeper g8331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54528 = c[0]; Value secs_54529 = c[1]; 
Value S37_54530 = get(a2_54528, NM(601), SITE(78559)); Value p_54531 = get(self, NM(221), SITE(78560));
if (looseEqual(get(p_54531, NM(830), SITE(78561)), null)) {
co_return Value(false);
}
Value n3_54532 = ({ const Value t116076 = get(self, NM(959), SITE(78562)); ({ const Value t116077[] = {null}; invoke(t116076, NM(357), SITE(78563), t116077, uint32_t(1)); }); });
if (less(n3_54532, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t116078 = a2_54528; put(get(self, NM(959), SITE(78564)), n3_54532, t116078); t116078; });
(void)(co_await Each{({ const Value t116079 = a2_54528; ({ const Value t116080[] = {({ Value t116081 = get(p_54531, NM(830), SITE(78565)); add(t116081, Value((truthy(n3_54532) ? 0.62 : (-0.62)))); }), add(get(G.IN_1051, NM(359), SITE(78566)), Value(0.3)), made(SHAPE(1420), {Value(true)})}; invoke(t116079, NM(918), SITE(78567), t116080, uint32_t(3)); }); })});
(void)({ const double t116082 = (truthy(n3_54532) ? (-1.0) : 1.0); set(a2_54528, NM(114), Value(t116082), SITE(78568)); t116082; });
(void)({ const Value t116084 = ({ const Value t116083 = TX(866); set(a2_54528, NM(113), t116083, SITE(78569)); t116083; }); set(a2_54528, NM(458), t116084, SITE(78570)); t116084; });
Value T4_54533 = add(get(S37_54530, NM(122), SITE(78571)), secs_54529);
while ((less(get(S37_54530, NM(122), SITE(78572)), T4_54533, 0) && !truthy(get(self, NM(2818), SITE(78573))))) {
{
Value two7_54534 = ({ const Value t116085 = get(self, NM(959), SITE(78574)); ({ const Value t116086[] = {global(NM(501), SITE(78575))}; invoke(t116085, NM(304), SITE(78576), t116086, uint32_t(1)); }); }); Value k_54535 = (truthy(({ const Value t116091 = two7_54534; !truthy(t116091) ? t116091 : ({ const Value t116089 = S37_54530; ({ const Value t116090[] = {Value(0.6)}; invoke(t116089, NM(221), SITE(78578), t116090, uint32_t(1)); }); }); })) ? TX(1010) : ({ const Value t116087 = S37_54530; ({ const Value t116088[] = {TX(1009), TX(1166), TX(866), TX(1009), TX(59), TX(693)}; invoke(t116087, NM(919), SITE(78577), t116088, uint32_t(6)); }); }));
if ((equal(k_54535, TX(59)) || equal(k_54535, TX(693)))) {
(void)(co_await Each{({ const Value t116092 = a2_54528; ({ const Value t116093[] = {TX(866), ({ const Value t116094 = S37_54530; ({ const Value t116095[] = {Value(5.0), Value(12.0)}; invoke(t116094, NM(115), SITE(78579), t116095, uint32_t(2)); }); }), made(SHAPE(104), {k_54535})}; invoke(t116092, NM(922), SITE(78580), t116093, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t116096 = a2_54528; ({ const Value t116097[] = {k_54535, ({ const Value t116098 = S37_54530; ({ const Value t116099[] = {Value(4.0), Value(11.0)}; invoke(t116098, NM(115), SITE(78581), t116099, uint32_t(2)); }); }), made(SHAPE(104), {(equal(k_54535, TX(1009)) ? TX(623) : (equal(k_54535, TX(1166)) ? TX(676) : ({ 0.0; undefined; })))})}; invoke(t116096, NM(922), SITE(78582), t116097, uint32_t(3)); }); })});
}
}
}
(void)({ const double t116100 = 0.0; set(a2_54528, NM(458), Value(t116100), SITE(78583)); t116100; });
(void)({ const Value t116101 = TX(61); set(a2_54528, NM(113), t116101, SITE(78584)); t116101; });
(void)({ const Value t116102 = null; put(get(self, NM(959), SITE(78585)), n3_54532, t116102); t116102; });
co_return Value(true);
}
Value w8331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30563
Value w8381(const Call& c) { (void)c;   const Value lane3_54682 = c.fn->held_()[0]; const Value us_54688 = c.fn->held_()[1]; const Value ahead3_54684 = c.fn->held_()[2];  Value q2_54702 = c[0]; 
return (equal(lane3_54682, TX(6696)) ? Value(true) : ({ const bool t116816 = (less(q2_54702, add(us_54688, Value(1.0)), 2) && !(equal(q2_54702, us_54688) && less(us_54688, Value(0.0), 1))); t116816 ? Value(t116816) : ahead3_54684; }));
}
// function 30575
Value w8389(const Call& c) { (void)c;   const Value i_54714 = c.fn->held_()[0];  Value g2_54725 = c[0]; 
return Value((equal(get(g2_54725, NM(519), SITE(79182)), TX(1108)) && (std::fabs(({ Value t116886 = get(g2_54725, NM(77), SITE(79183)); (num(t116886) - num(get(i_54714, NM(77), SITE(79184)))); })) < 60.0)));
}
// function 30822
Value w8408(const Call& c) { (void)c;   const Value K_54834 = c.fn->held_()[0]; const Value g_54836 = c.fn->held_()[1]; const Value z_54837 = c.fn->held_()[2];   
return ({ const Value t117323 = K_54834; ({ const Value t117324[] = {g_54836, z_54837}; invoke(t117323, NM(1475), SITE(79696), t117324, uint32_t(2)); }); });
}
// function 31348
Value w8441(const Call& c) { (void)c;   const Value more7_54937 = c.fn->held_()[0];   
return ({ const Value t117759 = more7_54937; ({ const Value t117760[] = {Value(function(w8442, "", 1, {}, 2))}; invoke(t117759, NM(304), SITE(80027), t117760, uint32_t(1)); }); });
}
// function 36113
static Sleeper g8553(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55255 = c[0]; 
Value a2_55256 = ({ const Value t119697 = S37_55255; ({ const Value t119698[] = {TX(684)}; invoke(t119697, NM(920), SITE(81406), t119698, uint32_t(1)); }); }); Value b_55257 = ({ const Value t119699 = S37_55255; ({ const Value t119700[] = {TX(684)}; invoke(t119699, NM(920), SITE(81407), t119700, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119701 = S37_55255; ({ const Value t119702[] = {({ const Value t119703 = a2_55256; ({ const Value t119704[] = {Value((num(get(S37_55255, NM(7), SITE(81408))) - 0.5)), get(S37_55255, NM(108), SITE(81409))}; invoke(t119703, NM(918), SITE(81410), t119704, uint32_t(2)); }); }), ({ const Value t119705 = b_55257; ({ const Value t119706[] = {add(get(S37_55255, NM(7), SITE(81411)), Value(0.5)), get(S37_55255, NM(108), SITE(81412))}; invoke(t119705, NM(918), SITE(81413), t119706, uint32_t(2)); }); })}; invoke(t119701, NM(270), SITE(81414), t119702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119707 = S37_55255; ({ const Value t119708[] = {({ const Value t119709 = a2_55256; ({ const Value t119710[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t119709, NM(922), SITE(81415), t119710, uint32_t(3)); }); }), ({ const Value t119711 = b_55257; ({ const Value t119712[] = {TX(792), Value(2.0)}; invoke(t119711, NM(922), SITE(81416), t119712, uint32_t(2)); }); })}; invoke(t119707, NM(270), SITE(81417), t119708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119713[] = {S37_55255, a2_55256, b_55257, ({ const Value t119714 = S37_55255; ({ const Value t119715[] = {Value(14.0), Value(30.0)}; invoke(t119714, NM(115), SITE(81418), t119715, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t119713, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119716 = S37_55255; ({ const Value t119717[] = {({ const Value t119718 = a2_55256; ({ const Value t119719[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119718, NM(924), SITE(81419), t119719, uint32_t(2)); }); }), ({ const Value t119720 = b_55257; ({ const Value t119721[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119720, NM(924), SITE(81420), t119721, uint32_t(2)); }); })}; invoke(t119716, NM(270), SITE(81421), t119717, uint32_t(2)); }); })});
co_return undefined;
}
Value w8553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36227
static Sleeper g8563(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_55286 = c.fn->held_()[0]; const Value S37_55285 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t119945 = c2_55286; ({ const Value t119946[] = {add(element(get(S37_55285, NM(322), SITE(81582)), 1.0), Value(1.0)), get(G.Z_1127, NM(341), SITE(81583)), made(SHAPE(181), {Value(1.4)})}; invoke(t119945, NM(918), SITE(81584), t119946, uint32_t(3)); }); })});
(void)({ const bool t119947 = true; set(c2_55286, NM(928), Value(t119947), SITE(81585)); t119947; });
co_return undefined;
}
Value w8563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cap 37822
Value w8684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_55676 = get(self, NM(2042), SITE(82837));
return (!truthy(M7_55676) ? Value(1.0) : (truthy(get(M7_55676, NM(760), SITE(82839))) ? Value(1.0) : get(M7_55676, NM(3), SITE(82838))));
}
// box 38128
Value w8754(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55904 = c.fn->held_()[0]; const Value X_55906 = c.fn->held_()[1]; const Value Y_55907 = c.fn->held_()[2]; const Value m3_55902 = c.fn->held_()[3]; const Value line8_55903 = c.fn->held_()[4]; const Value x_55900 = c.fn->held_()[5]; const Value d_55905 = c.fn->held_()[6]; const Value y_55901 = c.fn->held_()[7];  Value u_55910 = c[0]; Value v_55911 = c[1]; Value w_55912 = c[2]; Value h4_55913 = c[3]; Value col_55914 = c[4]; Value t121924 = c[5]; if (t121924.undef()) t121924 = Value(true); Value ink_55915 = t121924; 
(void)({ const Value t121925 = c2_55904; invoke(t121925, NM(159), SITE(83326), nullptr, uint32_t(0)); });
(void)({ const Value t121926 = c2_55904; ({ const Value t121927[] = {({ const Value t121928[] = {f8752(u_55910, x_55900, m3_55902, d_55905), f8752(add(u_55910, w_55912), x_55900, m3_55902, d_55905)}; call(G.min8_1162, undefined, t121928, uint32_t(2)); }), Value(f8753(add(v_55911, h4_55913), y_55901, m3_55902)), Value((num(({ const Value t121929[] = {w_55912}; call(G.abs7_1164, undefined, t121929, uint32_t(1)); })) * num(m3_55902))), Value((num(h4_55913) * num(m3_55902)))}; invoke(t121926, NM(214), SITE(83327), t121927, uint32_t(4)); }); });
(void)({ const Value t121930 = col_55914; set(c2_55904, NM(25), t121930, SITE(83328)); t121930; });
(void)({ const Value t121931 = c2_55904; invoke(t121931, NM(161), SITE(83329), nullptr, uint32_t(0)); });
if (truthy(ink_55915)) {
{
(void)({ const Value t121932 = line8_55903; set(c2_55904, NM(158), t121932, SITE(83330)); t121932; });
(void)({ const double t121933 = 0.8; set(c2_55904, NM(162), Value(t121933), SITE(83331)); t121933; });
(void)({ const Value t121934 = c2_55904; invoke(t121934, NM(163), SITE(83332), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line 38164
Value w8758(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55904 = c.fn->held_()[0]; const Value X_55906 = c.fn->held_()[1]; const Value Y_55907 = c.fn->held_()[2]; const Value m3_55902 = c.fn->held_()[3]; const Value x_55900 = c.fn->held_()[4]; const Value d_55905 = c.fn->held_()[5]; const Value y_55901 = c.fn->held_()[6];  Value p_55927 = c[0]; Value col_55928 = c[1]; Value t121958 = c[2]; if (t121958.undef()) t121958 = Value(0.03); Value w_55929 = t121958; 
(void)({ const Value t121959 = c2_55904; invoke(t121959, NM(159), SITE(83348), nullptr, uint32_t(0)); });
(void)({ const Value t121960 = p_55927; ({ const Value t121961[] = {Value(function(w8759, "", 2, {c2_55904, X_55906, Y_55907, x_55900, m3_55902, d_55905, y_55901}, 2))}; invoke(t121960, NM(21), SITE(83349), t121961, uint32_t(1)); }); });
(void)({ const Value t121962 = col_55928; set(c2_55904, NM(158), t121962, SITE(83350)); t121962; });
(void)({ const Value t121964 = ({ const Value t121963[] = {Value(1.0), Value((num(w_55929) * num(m3_55902)))}; call(G.max8_1163, undefined, t121963, uint32_t(2)); }); set(c2_55904, NM(162), t121964, SITE(83351)); t121964; });
(void)({ const Value t121965 = TX(82); set(c2_55904, NM(157), t121965, SITE(83352)); t121965; });
(void)({ const Value t121966 = c2_55904; invoke(t121966, NM(163), SITE(83353), nullptr, uint32_t(0)); });
return undefined;
}
// tyre 38365
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value K_56250 = c[0]; Value a2_56251 = c[1]; Value x_56252 = c[2]; Value y_56253 = c[3]; Value m3_56254 = c[4]; Value t_56255 = c[5]; Value line8_56256 = c[6]; 
Value P14_56257 = ({ const Value t122317[] = {K_56250, a2_56251, x_56252, y_56253, m3_56254, line8_56256}; call(G.pen2_1186, undefined, t122317, uint32_t(6)); });
(void)({ const Value t122318 = P14_56257; ({ const Value t122319[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t122320[] = {TX(436)}; call(t_56255, undefined, t122320, uint32_t(1)); })}; invoke(t122318, NM(231), SITE(83492), t122319, uint32_t(4)); }); });
(void)({ const Value t122321 = P14_56257; ({ const Value t122322[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t122323[] = {TX(81)}; call(t_56255, undefined, t122323, uint32_t(1)); }), Value(false)}; invoke(t122321, NM(231), SITE(83493), t122322, uint32_t(5)); }); });
return undefined;
}
// siren 38501
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value K_56362 = c[0]; Value a2_56363 = c[1]; Value x_56364 = c[2]; Value y_56365 = c[3]; Value m3_56366 = c[4]; 
Value P14_56367 = ({ const Value t122552[] = {K_56362, a2_56363, x_56364, y_56365, m3_56366}; call(G.pen2_1186, undefined, t122552, uint32_t(5)); }); bool b_56368 = (Jmod((num(get(K_56362, NM(123), SITE(83633))) * 3.0), 1.0) < 0.5);
for (Walk t122553(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_56368 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t122553.next();) { const Value t122554 = listOf(t122553.now()); Value d_56369 = element(t122554, 0.0); Value q2_56370 = element(t122554, 1.0);
{
(void)({ const Value t122555 = P14_56367; ({ const Value t122556[] = {d_56369, ({ const Value t122557 = get(a2_56363, NM(182), SITE(83634)); truthy(t122557) ? t122557 : Value(1.55); }), Value(0.5), ({ const Value t122558 = K_56362; ({ const Value t122559[] = {q2_56370, Value(((less(d_56369, Value(0.0), 1) == b_56368) ? 0.3 : 0.08))}; invoke(t122558, NM(233), SITE(83635), t122559, uint32_t(2)); }); }), Value(false)}; invoke(t122555, NM(231), SITE(83636), t122556, uint32_t(5)); }); });
(void)({ const Value t122560 = P14_56367; ({ const Value t122561[] = {d_56369, ({ const Value t122562 = get(a2_56363, NM(182), SITE(83637)); truthy(t122562) ? t122562 : Value(1.55); }), Value(0.09), ({ const Value t122563 = K_56362; ({ const Value t122564[] = {q2_56370, Value(((less(d_56369, Value(0.0), 1) == b_56368) ? 1.0 : 0.4))}; invoke(t122563, NM(233), SITE(83638), t122564, uint32_t(2)); }); }), Value(false)}; invoke(t122560, NM(231), SITE(83639), t122561, uint32_t(5)); }); });
}
}
return undefined;
}
// see3 39839
Value f8868(double gap3_56701, Value v2_56702, Value L3_56703, Box* t_56699) { 
if (((gap3_56701 < ((-num(L3_56703)) - 0.8)) || less(v2_56702, Value(0.3), 0))) {
return undefined;
}
if ((gap3_56701 < 0.6)) {
{
(void)(t_56699->v = Value(0.0));
return undefined;
}
}
double q2_56704 = (gap3_56701 / num(v2_56702));
if (((((num(v2_56702) * num(v2_56702)) / (2.0 * gap3_56701)) > 6.5) || (q2_56704 < 0.8))) {
(void)(t_56699->v = Value(Jmin(num(t_56699->v), q2_56704)));
}
return undefined;
}
// lineTo 44541
Value w8954(const Call& c) { (void)c;   Box* ox_57082 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57083 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57078 = c.fn->held_()[2]; const Value B12_57080 = c.fn->held_()[3]; const Value P14_57081 = c.fn->held_()[4];  Value x_57101 = c[0]; Value y_57102 = c[1]; 
(void)({ Value t124294 = add(x_57101, ox_57082->v); f8952(t124294, add(y_57102, oy_57083->v), B12_57080, P14_57081); });
(void)({ const Value t124295 = p_57078; ({ const Value t124296[] = {add(x_57101, ox_57082->v), add(y_57102, oy_57083->v)}; invoke(t124295, NM(165), SITE(84855), t124296, uint32_t(2)); }); });
return undefined;
}
// brick 46161
Value w9045(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1557;
}
// mouth 46565
Value w9171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_57593 = c[0]; Value S03_57594 = c[1]; Value line8_57595 = c[2]; Value area5_57596 = c[3]; 
Value w_57597 = get(self, NM(4), SITE(85367));
for (Walk t125288(get(N8_57593, NM(944), SITE(85368))); t125288.next();) { Value i_57598 = t125288.now();
for (Walk t125289(listed({Value((-1.0)), Value(1.0)})); t125289.next();) { Value d_57599 = t125289.now();
{
Value e_57600 = ({ Value t125290 = get(i_57598, NM(77), SITE(85369)); add(t125290, Value((num(d_57599) * num(get(G.STOP_674, NM(100), SITE(85370)))))); }); Value a2_57601 = ({ const Value t125291[] = {e_57600, Value((num(e_57600) - (num(d_57599) * 46.0)))}; call(G.min9_1346, undefined, t125291, uint32_t(2)); }); Value b_57602 = ({ const Value t125292[] = {e_57600, Value((num(e_57600) - (num(d_57599) * 46.0)))}; call(G.max9_1347, undefined, t125292, uint32_t(2)); });
if ((less(b_57602, S03_57594, 0) || less(a2_57601, add(S03_57594, Value(G.CELL7_1340)), 3))) {
continue;
}
Value p_57603 = Value(array());
{ Value X_57604 = ({ const Value t125294[] = {a2_57601, S03_57594}; call(G.max9_1347, undefined, t125294, uint32_t(2)); });
for (; ({ Value t125296 = X_57604; less(t125296, add(({ const Value t125295[] = {b_57602, add(S03_57594, Value(G.CELL7_1340))}; call(G.min9_1346, undefined, t125295, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57604 = add(X_57604, Value(5.0)))) {
(void)({ const Value t125297 = p_57603; ({ const Value t125298[] = {listed({X_57604, Value((({ Value t125302 = ({ const Value t125299[] = {({ const Value t125300 = w_57597; ({ const Value t125301[] = {X_57604}; invoke(t125300, NM(116), SITE(85371), t125301, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t125299, uint32_t(1)); }); (num(t125302) - G.OURS_230); }) + 0.1))})}; invoke(t125297, NM(2), SITE(85372), t125298, uint32_t(1)); }); });
} }
(void)({ const Value t125303[] = {p_57603, Value(0.07), Value(0.5)}; call(line8_57595, undefined, t125303, uint32_t(3)); });
for (Walk t125304(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t125304.next();) { Value u_57605 = t125304.now();
for (Walk t125305(listed({Value(0.0), Value(0.55)})); t125305.next();) { Value v_57606 = t125305.now();
{
Value q2_57607 = Value(array());
{ Value X_57608 = ({ const Value t125307[] = {Value((num(a2_57601) - 24.0)), S03_57594}; call(G.max9_1347, undefined, t125307, uint32_t(2)); });
for (; ({ Value t125309 = X_57608; less(t125309, add(({ const Value t125308[] = {add(b_57602, Value(24.0)), add(S03_57594, Value(G.CELL7_1340))}; call(G.min9_1346, undefined, t125308, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57608 = add(X_57608, Value(5.0)))) {
{
double o_57609 = (num(u_57605) - ({ Value t125313 = ({ const Value t125310[] = {Value(({ double t125312 = ({ Value t125311 = X_57608; (num(t125311) - ((num(v_57606) * 12.0) * num(d_57599))); }); (t125312 - num(get(i_57598, NM(77), SITE(85373)))); }))}; call(G.slip_679, undefined, t125310, uint32_t(1)); }); (num(t125313) * num(get(G.STOP_674, NM(854), SITE(85374)))); }));
if (((o_57609 > (({ Value t125317 = ({ const Value t125314[] = {({ const Value t125315 = w_57597; ({ const Value t125316[] = {X_57608}; invoke(t125315, NM(116), SITE(85375), t125316, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t125314, uint32_t(1)); }); (num(t125317) - G.OURS_230); }) + 0.15)) && less(({ const Value t125318[] = {Value(({ double t125320 = ({ Value t125319 = X_57608; (num(t125319) - ((num(v_57606) * 12.0) * num(d_57599))); }); (t125320 - num(get(i_57598, NM(77), SITE(85376)))); }))}; call(G.slip_679, undefined, t125318, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t125321 = q2_57607; ({ const Value t125322[] = {listed({X_57608, Value(o_57609)})}; invoke(t125321, NM(2), SITE(85377), t125322, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125323[] = {q2_57607, Value(0.34), Value(0.9), made(SHAPE(1520), {Value(1.0)})}; call(line8_57595, undefined, t125323, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// cc 47230
Value w9239(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58147 = c[0]; Value ph_58148 = c[1]; Value r_58149 = c[2]; 
Value a2_58150 = ({ const Value t126087[] = {Value((-0.6)), Value(0.6)}; call(r_58149, undefined, t126087, uint32_t(2)); }); double ca_58151 = std::cos(num(a2_58150)); double sa_58152 = std::sin(num(a2_58150)); Value k_58153 = ({ const Value t126088[] = {Value(9.0), Value(12.0)}; call(r_58149, undefined, t126088, uint32_t(2)); }); Value s0_58154 = ({ const Value t126089[] = {s2_58147, Value(7.0)}; call(G.hash_226, undefined, t126089, uint32_t(2)); }); Value s1_58155 = ({ const Value t126090[] = {s2_58147, Value(8.0)}; call(G.hash_226, undefined, t126090, uint32_t(2)); });
return Value(function(w9240, "", 3, {s0_58154, s1_58155, ph_58148, Value(ca_58151), Value(sa_58152), k_58153}, 2));
}
// function 47829
Value w9268(const Call& c) { (void)c;     const Value t126322 = listOf(c[0]); Value z_58351 = element(t126322, 0.0); Value gap3_58352 = element(t126322, 1.0); Value far7_58353 = element(t126322, 2.0); Value i_58354 = c[1]; 
return made(SHAPE(1534), {TX(1600), z_58351, gap3_58352, (truthy(far7_58353) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_58353) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_58353) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_58354});
}
// function 47830
Value w9269(const Call& c) { (void)c;     const Value t126323 = listOf(c[0]); Value z_58355 = element(t126323, 0.0); Value gap3_58356 = element(t126323, 1.0); Value share6_58357 = element(t126323, 2.0); Value i_58358 = c[1]; 
return made(SHAPE(1535), {TX(6930), z_58355, gap3_58356, listed({Value((420.0 + (num(z_58355) * 0.12))), Value((900.0 + (num(z_58355) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_58357, Value(0.0), Value(0.74), Value(1.7), i_58358});
}
// film 48547
Value w9293(const Call& c) { (void)c;     Value i_58501 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_58501))));
}
// function 48656
Value w9304(const Call& c) { (void)c;     Value a2_58534 = c[0]; Value e_58535 = c[1]; 
return add(a2_58534, element(e_58535, 1.0));
}
// herd 49868
Value w9395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58978 = c[0]; 
Value q2_58979 = ({ const Value t128762 = get(self, NM(554), SITE(87671)); truthy(t128762) ? t128762 : ({ const Value t128760 = self; ({ const Value t128761[] = {o_58978}; invoke(t128760, NM(520), SITE(87672), t128761, uint32_t(1)); }); }); });
return made(SHAPE(1558), {({ const Value t128763[] = {Value(({ Value t128767 = ({ const Value t128764[] = {get(q2_58979, NM(121), SITE(87673)), Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t128764, uint32_t(3)); }); Jmax(num(t128767), (0.9 * num(({ const Value t128765[] = {({ Value t128766 = get(q2_58979, NM(103), SITE(87674)); add(t128766, get(q2_58979, NM(243), SITE(87675))); }), Value(0.35), Value(0.75)}; call(G.ease_225, undefined, t128765, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t128763, uint32_t(1)); }), Value((less(get(o_58978, NM(273), SITE(87676)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// function 49995
Value w9409(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59048 = c.fn->held_()[0]; const Value z_59055 = c.fn->held_()[1];  Value col_59058 = c[0]; Value a2_59059 = c[1]; 
return ({ const Value t128966 = self; ({ const Value t128967[] = {K_59048, z_59055, col_59058, a2_59059}; invoke(t128966, NM(267), SITE(87885), t128967, uint32_t(4)); }); });
}
// wide4 50044
double f9414(Value h4_59111, Value q2_59078, double slim4_59093, double H6_59089, Value time_59084, double tip2_59092) { Globals& G = *now_; 
return ({ double t129137 = ({ double t129135 = ({ double t129132 = ({ double t129131 = ({ double t129130 = (num(get(q2_59078, NM(126), SITE(88006))) * slim4_59093); (t129130 * (0.55 + (0.45 * num(get(q2_59078, NM(853), SITE(88007)))))); }); (t129131 + (95.0 * Jpow((num(h4_59111) / H6_59089), 3.1))); }); (t129132 + (26.0 * Jpow((num(h4_59111) / H6_59089), 1.2))); }); (t129135 * (1.0 + (0.07 * num(({ const Value t129133[] = {Value(8.0), Value(2.0), Value(({ double t129134 = (num(h4_59111) / 24.0); (t129134 - (num(time_59084) * 1.8)); }))}; call(G.noise_227, undefined, t129133, uint32_t(3)); }))))); }); (t129137 * num(({ const Value t129136[] = {Value((num(h4_59111) - tip2_59092)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_59078, NM(853), SITE(88008))))) + 8.0))}; call(G.ease_225, undefined, t129136, uint32_t(3)); }))); });
}
// pale2 50822
double f9481(double size2_59773, double len2_59774) { 
return Jmax(0.3, Jpow(((size2_59773 * 5.0) / ((size2_59773 * 5.0) + len2_59774)), 0.6));
}
// clamp8 51020
Value w9486(const Call& c) { (void)c;     Value x_60016 = c[0]; Value t130659 = c[1]; if (t130659.undef()) t130659 = Value(0.0); Value a2_60017 = t130659; Value t130660 = c[2]; if (t130660.undef()) t130660 = Value(1.0); Value b_60018 = t130660; 
return (less(x_60016, a2_60017, 0) ? a2_60017 : (less(x_60016, b_60018, 1) ? b_60018 : x_60016));
}
// function 51259
Value w9517(const Call& c) { (void)c;   const Value col_60161 = c.fn->held_()[0];  Value p2_60162 = c[0]; 
(void)({ const Value t130860 = p2_60162; ({ const Value t130861[] = {TX(6974), col_60161}; invoke(t130860, NM(217), SITE(89451), t130861, uint32_t(2)); }); });
(void)({ const Value t130862 = p2_60162; ({ const Value t130863[] = {Value(0.0), Value(0.022), Value(0.009), TX(6975), Value(0.4)}; invoke(t130862, NM(112), SITE(89452), t130863, uint32_t(5)); }); });
(void)({ const Value t130864 = p2_60162; ({ const Value t130865[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(6975), Value(0.4)}; invoke(t130864, NM(112), SITE(89453), t130865, uint32_t(5)); }); });
return undefined;
}
// function 51652
Value w9553(const Call& c) { (void)c;   const Value s2_60276 = c.fn->held_()[0];  Value p2_60280 = c[0]; 
Value q2_60281 = ({ const Value t131334 = get(s2_60276, NM(2571), SITE(89703)); !t131334.none() ? t131334 : Value(0.7); }); Value u_60282 = get(s2_60276, NM(122), SITE(89704));
(void)({ const Value t131335 = p2_60280; ({ const Value t131336[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7050), Value(0.0)}; invoke(t131335, NM(126), SITE(89705), t131336, uint32_t(6)); }); });
(void)({ const Value t131337 = p2_60280; ({ const Value t131338[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7051), Value(0.0)}; invoke(t131337, NM(126), SITE(89706), t131338, uint32_t(6)); }); });
(void)({ const Value t131339 = p2_60280; ({ const Value t131340[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7052), Value(0.0)}; invoke(t131339, NM(126), SITE(89707), t131340, uint32_t(6)); }); });
{ double n3_60287 = 0.0;
for (; (n3_60287 < 9.0); (n3_60287 = (n3_60287 + 1.0))) {
{
double X_60288 = ((0.05 + Jmod((Jmod(({ double t131342 = (n3_60287 * 0.06); (t131342 - (num(u_60282) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t131343 = p2_60280; ({ const Value t131344[] = {Value(X_60288), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_60287) & i32(1.0))) ? TX(1631) : TX(1628)), Value(0.0)}; invoke(t131343, NM(126), SITE(89708), t131344, uint32_t(6)); }); });
}
} }
(void)({ const Value t131345 = p2_60280; ({ const Value t131346[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7053), Value(0.006)}; invoke(t131345, NM(183), SITE(89709), t131346, uint32_t(3)); }); });
double a2_60283 = (0.16 + (0.03 * std::sin((num(u_60282) * 0.7)))); double b_60284 = (0.15 + (0.04 * std::sin(((num(u_60282) * 0.53) + 1.0))));
(void)({ const Value t131347 = p2_60280; ({ const Value t131348[] = {({ const Value t131349 = get(s2_60276, NM(96), SITE(89710)); !t131349.none() ? t131349 : Value(36.0); }), Value(b_60284), Value(0.2), Value(0.055), made(SHAPE(1567), {({ const Value t131350 = get(s2_60276, NM(2946), SITE(89711)); !t131350.none() ? t131350 : Value(0.0); }), Value(1.0), Value(((-num(u_60282)) * 30.0))})}; invoke(t131347, NM(930), SITE(89712), t131348, uint32_t(5)); }); });
(void)({ const Value t131351 = p2_60280; ({ const Value t131352[] = {({ const Value t131353 = get(s2_60276, NM(95), SITE(89713)); !t131353.none() ? t131353 : Value(0.0); }), Value(a2_60283), Value(0.125), Value(0.068), made(SHAPE(1567), {({ const Value t131354 = get(s2_60276, NM(2866), SITE(89714)); !t131354.none() ? t131354 : Value(0.0); }), Value(1.0), Value(((-num(u_60282)) * 30.0))})}; invoke(t131351, NM(930), SITE(89715), t131352, uint32_t(5)); }); });
if (truthy(get(s2_60276, NM(94), SITE(89716)))) {
{
(void)({ const Value t131355 = p2_60280; ({ const Value t131356[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7054), Value(0.0)}; invoke(t131355, NM(126), SITE(89717), t131356, uint32_t(6)); }); });
(void)({ const Value t131357 = p2_60280; ({ const Value t131358[] = {get(s2_60276, NM(94), SITE(89718)), Value(0.16), Value(0.355), Value(0.036), TX(1460)}; invoke(t131357, NM(122), SITE(89719), t131358, uint32_t(5)); }); });
}
}
double bad_60285 = (1.0 - num(q2_60281));
{ double n3_60289 = 0.0;
for (; (n3_60289 < (70.0 * bad_60285)); (n3_60289 = (n3_60289 + 1.0))) {
{
double r_60290 = Jmod(std::fabs((std::sin(({ double t131360 = (n3_60289 * 91.7); (t131360 + (std::floor((num(u_60282) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_60291 = Jmod(std::fabs((std::sin(({ double t131361 = (n3_60289 * 47.3); (t131361 + (std::floor((num(u_60282) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t131362 = p2_60280; ({ const Value t131363[] = {Value((0.05 + (r_60290 * 0.39))), Value((0.095 + (z_60291 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_60289) & i32(1.0))) ? TX(7055) : TX(7056)), Value(0.0)}; invoke(t131362, NM(126), SITE(89720), t131363, uint32_t(6)); }); });
}
} }
double y_60286 = (0.095 + (0.31 - Jmod((num(u_60282) * (0.05 + (0.2 * bad_60285))), 0.31)));
(void)({ const Value t131364 = p2_60280; ({ const Value t131365[] = {Value(0.05), Value(y_60286), Value(0.39), Value((0.02 + (0.03 * bad_60285))), TX(5404), Value(0.0)}; invoke(t131364, NM(126), SITE(89721), t131365, uint32_t(6)); }); });
if (less(get(p2_60280, NM(135), SITE(89722)), Value(55.0), 1)) {
{ double n3_60292 = 0.0;
for (; (n3_60292 < 15.0); (n3_60292 = (n3_60292 + 1.0))) {
(void)({ const Value t131367 = p2_60280; ({ const Value t131368[] = {Value(0.05), Value((0.1 + (n3_60292 * 0.0205))), Value(0.39), Value(0.006), TX(491), Value(0.0)}; invoke(t131367, NM(126), SITE(89723), t131368, uint32_t(6)); }); });
} }
}
return undefined;
}
// aero 52084
Value w9615(const Call& c) { (void)c;     Value p_60456 = c[0]; Value G16_60457 = c[1]; Value t131819 = c[2]; if (t131819.undef()) t131819 = Value(0.0); Value pitch_60458 = t131819; Value t131820 = c[3]; if (t131820.undef()) t131820 = Value(0.0); Value j_60459 = t131820; Value t131821 = c[4]; if (t131821.undef()) t131821 = Value(object()); Value o_60460 = t131821; 
return ({ const Value t131822 = p_60456; ({ const Value t131823[] = {Value(0.0), get(G16_60457, NM(126), SITE(89967)), Value(function(w9616, "", 1, {G16_60457, j_60459, o_60460}, 2)), pitch_60458}; invoke(t131822, NM(431), SITE(89968), t131823, uint32_t(4)); }); });
}
// function 60160
Value w9891(const Call& c) { (void)c;   const Value K_62012 = c.fn->held_()[0]; const Value X_62015 = c.fn->held_()[1]; const Value i_62013 = c.fn->held_()[2]; const double dir_62014 = num(c.fn->held_()[3]);  const Value t135308 = listOf(c[0]); Value z_62018 = element(t135308, 0.0); Value h4_62019 = element(t135308, 1.0); 
return listed({z_62018, add(({ const Value t135309 = get(K_62012, NM(78), SITE(92168)); ({ const Value t135310[] = {f9890(z_62018, i_62013, dir_62014), z_62018}; invoke(t135309, NM(53), SITE(92169), t135310, uint32_t(2)); }); }), h4_62019)});
}
// species 61109
Value w9996(const Call& c) { (void)c;     Value r_62463 = c[0]; Value d_62464 = c[1]; Value H6_62465 = c[2]; 
return (less(H6_62465, Value(1650.0), 1) ? (less(r_62463, Value(0.2), 0) ? listed({TX(1774), Value(6.0), Value(13.0)}) : (less(r_62463, Value(0.4), 0) ? listed({TX(7356), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(3.2)}))) : (less(r_62463, Value(0.5), 0) ? listed({TX(105), Value(10.0), Value(22.0)}) : (less(r_62463, Value(0.7), 0) ? listed({TX(1774), Value(10.0), Value(20.0)}) : listed({TX(110), Value(0.8), Value(3.0)}))));
}
// r 61402
Value f10033(double a2_62638, double b_62639, double t_62634, double up6_62633) { 
return listed({Value(((0.5 + (a2_62638 * std::cos(t_62634))) - (b_62639 * std::sin(t_62634)))), Value(((up6_62633 + ((a2_62638 * std::sin(t_62634)) * 0.8)) + ((b_62639 * std::cos(t_62634)) * 0.8)))});
}
// saguaro 62263
Value w10126(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137466[] = {Value(8.0), G.saguaro_1902}; call(G.set3_1897, undefined, t137466, uint32_t(2)); });
}
// d 63261
Value f10188(Value q2_63442, Value K_63426, Value z_63428) { Globals& G = *now_; 
return ({ const Value t138907 = K_63426; ({ const Value t138908[] = {({ const Value t138909 = K_63426; ({ const Value t138910[] = {({ const Value t138911 = K_63426; ({ const Value t138912[] = {({ const Value t138913 = K_63426; ({ const Value t138914[] = {z_63428, ({ const Value t138915 = get(K_63426, NM(171), SITE(94361)); ({ const Value t138916[] = {({ const Value t138917 = K_63426; ({ const Value t138918[] = {q2_63442}; invoke(t138917, NM(1474), SITE(94362), t138918, uint32_t(1)); }); })}; invoke(t138915, NM(267), SITE(94363), t138916, uint32_t(1)); }); })}; invoke(t138913, NM(284), SITE(94364), t138914, uint32_t(2)); }); }), get(get(K_63426, NM(171), SITE(94365)), NM(78), SITE(94366)), Value((0.3 * num(get(get(K_63426, NM(171), SITE(94367)), NM(203), SITE(94368)))))}; invoke(t138911, NM(234), SITE(94369), t138912, uint32_t(3)); }); }), G.BLACK8_1887, Value(0.02)}; invoke(t138909, NM(234), SITE(94370), t138910, uint32_t(3)); }); })}; invoke(t138907, NM(233), SITE(94371), t138908, uint32_t(1)); }); });
}
// burros 63324
Value w10197(const Call& c) { (void)c;     Value K_63483 = c[0]; Value q2_63484 = c[1]; Value T4_63485 = c[2]; 
(void)({ const Value t139039 = K_63483; ({ const Value t139040[] = {q2_63484, TX(771), made(SHAPE(1233), {Value(double(i32((2.0 + (num(({ const Value t139041 = T4_63485; ({ const Value t139042[] = {Value(1.0)}; invoke(t139041, NM(126), SITE(94463), t139042, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_63484, NM(108), SITE(94464)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7446), TX(7447)}), listed({TX(774), TX(7448)}), listed({TX(7449), TX(7450)}), listed({TX(7451), TX(7452)})})})}; invoke(t139039, NM(1447), SITE(94465), t139040, uint32_t(3)); }); });
return undefined;
}
// function 63341
Value w10203(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63498 = c.fn->held_()[0]; const Value q2_63499 = c.fn->held_()[1]; const Value T4_63500 = c.fn->held_()[2];   
return ({ const Value t139069 = G.littles3_1937; ({ const Value t139070[] = {K_63498, q2_63499, T4_63500}; invoke(t139069, NM(2987), SITE(94479), t139070, uint32_t(3)); }); });
}
// lights 63556
Value w10233(const Call& c) { Globals& G = *now_; (void)c;     Value K_63682 = c[0]; Value q2_63683 = c[1]; Value T4_63684 = c[2]; 
const Value t139583 = K_63682; needObject(t139583); Value c2_63685 = get(t139583, NM(128), SITE(94833)); const Value t139584 = T4_63684; needObject(t139584); Value x_63686 = get(t139584, NM(7), SITE(94834)); Value y_63687 = get(t139584, NM(8), SITE(94835)); Value m3_63688 = get(t139584, NM(235), SITE(94836)); double t_63689 = Jmod(num(get(K_63682, NM(123), SITE(94837))), 40.0); double n3_63690 = 3.0; Value go4_63691 = ({ const Value t139585[] = {Value(t_63689), Value(30.0), Value(31.2)}; call(G.ease_225, undefined, t139585, uint32_t(3)); }); double a2_63692 = ({ double t139588 = ({ Value t139586 = get(get(K_63682, NM(171), SITE(94838)), NM(326), SITE(94839)); (num(t139586) * (1.0 - num(go4_63691))); }); (t139588 * num(({ const Value t139587[] = {Value(t_63689), Value(0.0), Value(4.0)}; call(G.ease_225, undefined, t139587, uint32_t(3)); }))); });
if ((a2_63692 < 0.02)) {
return undefined;
}
{ double j_63693 = 0.0;
for (; (j_63693 < n3_63690); (j_63693 = (j_63693 + 1.0))) {
{
Value X_63694 = ({ Value t139592 = ({ Value t139591 = add(x_63686, Value(((j_63693 - 1.0) * 13.0))); add(t139591, Value((5.0 * std::sin(({ double t139590 = (num(get(K_63682, NM(123), SITE(94840))) * 0.4); (t139590 + j_63693); }))))); }); add(t139592, Value((num(go4_63691) * 300.0))); }); double Y_63695 = ({ double t139595 = ({ double t139594 = (num(y_63687) - 34.0); (t139594 - (8.0 * std::sin(({ double t139593 = (num(get(K_63682, NM(123), SITE(94841))) * 0.3); (t139593 + (j_63693 * 2.0)); })))); }); (t139595 - (num(go4_63691) * 60.0)); });
(void)({ const Value t139596[] = {K_63682, X_63694, Value(Y_63695), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_63692))}; call(G.glow_1893, undefined, t139596, uint32_t(6)); });
(void)({ const Value t139599 = ({ const Value t139597 = K_63682; ({ const Value t139598[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_63692)}; invoke(t139597, NM(233), SITE(94842), t139598, uint32_t(2)); }); }); set(c2_63685, NM(25), t139599, SITE(94843)); t139599; });
(void)({ const Value t139600 = c2_63685; invoke(t139600, NM(159), SITE(94844), nullptr, uint32_t(0)); });
(void)({ const Value t139601 = c2_63685; ({ const Value t139602[] = {X_63694, Value(Y_63695), Value(1.7), Value(0.0), Value(G.TAU34_1884)}; invoke(t139601, NM(175), SITE(94845), t139602, uint32_t(5)); }); });
(void)({ const Value t139603 = c2_63685; invoke(t139603, NM(161), SITE(94846), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_63688; undefined; });
return undefined;
}
// rise 65682
double f10375(Value d_64198, double L3_64190, double R3_64191) { 
double a2_64199 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_64198)) - 105.0) / ((L3_64190 + R3_64191) - 105.0))));
return (5.0 + (((30.0 * a2_64199) * a2_64199) * (3.0 - (2.0 * a2_64199))));
}
// function 65752
Value w10388(const Call& c) { (void)c;     Value p_64272 = c[0]; 
return element(p_64272, 0.0);
}
// fighter 65789
Value w10392(const Call& c) { (void)c;     Value P14_64298 = c[0]; Value a2_64299 = c[1]; Value b_64300 = c[2]; Value t140560 = c[3]; if (t140560.undef()) t140560 = Value(1.0); Value k_64301 = t140560; Value t140561 = c[4]; if (t140561.undef()) t140561 = Value(0.0); Value up6_64302 = t140561; 
Value R3_64303 = Value(function(w10393, "R3", 2, {a2_64299, up6_64302, k_64301, b_64300}, 2)); Value q2_64304 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t140562 = P14_64298; ({ const Value t140563[] = {({ const Value t140564 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t140565[] = {Value(function(w10394, "", 1, {R3_64303}, 2))}; invoke(t140564, NM(16), SITE(95391), t140565, uint32_t(1)); }); }), q2_64304}; invoke(t140562, NM(245), SITE(95392), t140563, uint32_t(2)); }); });
(void)({ const Value t140566 = P14_64298; ({ const Value t140567[] = {({ const Value t140568 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t140569[] = {Value(function(w10395, "", 1, {R3_64303}, 2))}; invoke(t140568, NM(16), SITE(95393), t140569, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t140566, NM(245), SITE(95394), t140567, uint32_t(2)); }); });
(void)({ const Value t140570 = P14_64298; ({ const Value t140571[] = {({ const Value t140572 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t140573[] = {Value(function(w10396, "", 1, {R3_64303}, 2))}; invoke(t140572, NM(16), SITE(95395), t140573, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t140570, NM(245), SITE(95396), t140571, uint32_t(2)); }); });
(void)({ const Value t140574 = P14_64298; ({ const Value t140575[] = {({ const Value t140576 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t140577[] = {Value(function(w10397, "", 1, {R3_64303}, 2))}; invoke(t140576, NM(16), SITE(95397), t140577, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t140574, NM(245), SITE(95398), t140575, uint32_t(3)); }); });
if (!truthy(up6_64302)) {
for (Walk t140578(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t140578.next();) { const Value t140579 = listOf(t140578.now()); Value x_64311 = element(t140579, 0.0); Value r_64312 = element(t140579, 1.0);
{
(void)({ const Value t140580 = P14_64298; ({ const Value t140581[] = {listed({listed({({ const Value t140582[] = {x_64311, Value(1.4)}; call(R3_64303, undefined, t140582, uint32_t(2)); }), ({ const Value t140583[] = {x_64311, r_64312}; call(R3_64303, undefined, t140583, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_64298, NM(235), SITE(95399)))) * num(k_64301))))}; invoke(t140580, NM(246), SITE(95400), t140581, uint32_t(3)); }); });
(void)({ const Value t140584 = P14_64298; ({ Arr* t140585 = array(4); spread(t140585, ({ const Value t140586[] = {x_64311, r_64312}; call(R3_64303, undefined, t140586, uint32_t(2)); })); t140585->push(Value((num(r_64312) * num(k_64301)))); t140585->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t140585->push(Value(false)); const Value t140585r = invoke(t140584, NM(231), SITE(95401), t140585->a, uint32_t(t140585->n)); keep(t140585); t140585r; }); });
}
}
}
return undefined;
}
// farmstand 68230
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value K_65843 = c[0]; Value q2_65844 = c[1]; Value T4_65845 = c[2]; 
Value P14_65846 = f126(K_65843, T4_65845, undefined);
(void)({ const Value t144674 = P14_65846; ({ const Value t144675[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t144674, NM(246), SITE(97906), t144675, uint32_t(3)); }); });
(void)({ const Value t144676 = P14_65846; ({ const Value t144677[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t144676, NM(245), SITE(97907), t144677, uint32_t(2)); }); });
(void)({ const Value t144678[] = {P14_65846, Value((-2.2)), Value(4.4)}; call(G.table5_2076, undefined, t144678, uint32_t(3)); });
{ double e_65847 = 0.0;
for (; (e_65847 < 6.0); (e_65847 = (e_65847 + 1.0))) {
(void)({ const Value t144680 = P14_65846; ({ const Value t144681[] = {Value(((-1.9) + (e_65847 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t144680, NM(248), SITE(97908), t144681, uint32_t(6)); }); });
} }
{ double e_65848 = 0.0;
for (; (e_65848 < 6.0); (e_65848 = (e_65848 + 1.0))) {
(void)({ const Value t144683 = P14_65846; ({ const Value t144684[] = {Value((0.4 + (e_65848 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t144683, NM(82), SITE(97909), t144684, uint32_t(6)); }); });
} }
(void)({ const Value t144685 = P14_65846; ({ const Value t144686[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t144685, NM(248), SITE(97910), t144686, uint32_t(6)); }); });
(void)({ const Value t144687[] = {P14_65846, TX(7875), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2074, undefined, t144687, uint32_t(7)); });
if (truthy(({ const Value t144688[] = {K_65843}; call(G.out5_2065, undefined, t144688, uint32_t(1)); }))) {
{
(void)({ const Value t144689[] = {K_65843, q2_65844, Value((-3.2)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6625)})}; call(G.one4_2068, undefined, t144689, uint32_t(4)); });
(void)({ const Value t144690[] = {K_65843, q2_65844, Value(2.9), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t144690, uint32_t(5)); });
}
}
return undefined;
}
// gasruin 68362
Value w10670(const Call& c) { (void)c;     Value K_65932 = c[0]; Value q2_65933 = c[1]; Value T4_65934 = c[2]; 
Value P14_65935 = f126(K_65932, T4_65934, made(SHAPE(183), {Value((less(({ const Value t144930 = T4_65934; ({ const Value t144931[] = {Value(1.0)}; invoke(t144930, NM(126), SITE(98075), t144931, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_65936 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t144932 = P14_65935; ({ const Value t144933[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_65936}; invoke(t144932, NM(245), SITE(98076), t144933, uint32_t(2)); }); });
(void)({ const Value t144934 = P14_65935; ({ const Value t144935[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t144936 = K_65932; ({ const Value t144937[] = {({ const Value t144938 = get(K_65932, NM(171), SITE(98077)); ({ const Value t144939[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144938, NM(267), SITE(98078), t144939, uint32_t(1)); }); })}; invoke(t144936, NM(233), SITE(98079), t144937, uint32_t(1)); }); })}; invoke(t144934, NM(245), SITE(98080), t144935, uint32_t(2)); }); });
(void)({ const Value t144940 = P14_65935; ({ const Value t144941[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t144942 = K_65932; ({ const Value t144943[] = {({ const Value t144944 = get(K_65932, NM(171), SITE(98081)); ({ const Value t144945[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144944, NM(267), SITE(98082), t144945, uint32_t(1)); }); })}; invoke(t144942, NM(233), SITE(98083), t144943, uint32_t(1)); }); })}; invoke(t144940, NM(245), SITE(98084), t144941, uint32_t(2)); }); });
(void)({ const Value t144946 = P14_65935; ({ const Value t144947[] = {TX(4114), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t144946, NM(37), SITE(98085), t144947, uint32_t(7)); }); });
(void)({ const Value t144948 = P14_65935; ({ const Value t144949[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t144948, NM(82), SITE(98086), t144949, uint32_t(5)); }); });
(void)({ const Value t144950 = P14_65935; ({ const Value t144951[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t144950, NM(245), SITE(98087), t144951, uint32_t(2)); }); });
(void)({ const Value t144952 = P14_65935; ({ const Value t144953[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_65935, NM(239), SITE(98088)), Value(1.6)}; invoke(t144952, NM(246), SITE(98089), t144953, uint32_t(3)); }); });
(void)({ const Value t144954 = P14_65935; ({ const Value t144955[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t144954, NM(231), SITE(98090), t144955, uint32_t(4)); }); });
{ double e_65937 = 0.0;
for (; (e_65937 < 5.0); (e_65937 = (e_65937 + 1.0))) {
(void)({ const Value t144957 = P14_65935; ({ const Value t144958[] = {listed({listed({Value((1.0 + (e_65937 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_65937 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_65937 * 0.5))), Value(0.0)})}), w_65936, Value(false)}; invoke(t144957, NM(245), SITE(98091), t144958, uint32_t(3)); }); });
} }
return undefined;
}
// camel 69946
Value w10797(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146537[] = {Value(6.0), G.camel_2128}; call(G.set5_2117, undefined, t146537, uint32_t(2)); });
}
// jackal 70375
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value K_66925 = c[0]; Value q2_66926 = c[1]; Value T4_66927 = c[2]; 
(void)f2611(K_66925, q2_66926, T4_66927, TX(7948), ({ const Value t146910[] = {T4_66927, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2162, undefined, t146910, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// market 71283
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value K_67566 = c[0]; Value i_67567 = c[1]; Value T4_67568 = c[2]; 
if (!truthy(({ const Value t148882[] = {K_67566, i_67567, Value((-26.0)), Value(26.0)}; call(G.wide2_2182, undefined, t148882, uint32_t(4)); }))) {
return undefined;
}
Value wood4_67569 = ({ const Value t148883 = T4_67568; ({ const Value t148884[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t148883, NM(240), SITE(100476), t148884, uint32_t(1)); }); }); Value on13_67570 = ({ const Value t148885[] = {K_67566, get(i_67567, NM(106), SITE(100477)), Value((-2.0))}; call(G.day10_2144, undefined, t148885, uint32_t(3)); }); Value nite_67571 = ({ const Value t148886[] = {K_67566, get(i_67567, NM(106), SITE(100478))}; call(G.lamp4_2145, undefined, t148886, uint32_t(2)); });
for (Walk t148887(listed({Value((-23.0)), Value(24.0)})); t148887.next();) { Value a2_67572 = t148887.now();
(void)({ Value t148888 = add(get(i_67567, NM(77), SITE(100479)), a2_67572); Value t148889 = add(get(i_67567, NM(108), SITE(100480)), Value(1.0)); Value t148890 = add(get(i_67567, NM(106), SITE(100481)), a2_67572); f2608(K_67566, TX(1979), t148888, t148889, Value(8.0), t148890, get(T4_67568, NM(240), SITE(100482)), undefined, undefined); });
}
{ Box* e_67573 = box(Value(0.0));
for (bool t148891 = false;; t148891 = true) { if (t148891) { e_67573 = box(e_67573->v); (e_67573->v = Value((num(e_67573->v) + 1.0)));
 } if (!less(e_67573->v, Value(7.0), 0)) break;
{
Value P14_67574 = ({ const Value t148892[] = {K_67566, i_67567, T4_67568, Value(((-18.0) + (num(e_67573->v) * 5.6)))}; call(G.at5_2181, undefined, t148892, uint32_t(4)); }); double h4_67575 = (2.0 + (0.5 * num(({ const Value t148893 = T4_67568; ({ const Value t148894[] = {e_67573->v}; invoke(t148893, NM(126), SITE(100483), t148894, uint32_t(1)); }); })))); Value cl_67576 = ({ Value t148896 = G.STRONG_2152; element(t148896, Jmod(num(({ Value t148895 = get(i_67567, NM(106), SITE(100484)); add(t148895, Value((num(e_67573->v) * 4.0))); })), 9.0)); });
(void)({ const Value t148897 = P14_67574; ({ const Value t148898[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_67575)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_67575 + 0.2))})})}), wood4_67569, Value(Jmax(1.1, (0.08 * num(get(P14_67574, NM(235), SITE(100485))))))}; invoke(t148897, NM(246), SITE(100486), t148898, uint32_t(3)); }); });
if (truthy(double(i32(num(e_67573->v)) & i32(1.0)))) {
{
Value l_67577 = listed({listed({Value((-2.6)), Value((h4_67575 - 0.1))}), listed({Value(0.0), Value((h4_67575 + 0.9))}), listed({Value(2.7), Value((h4_67575 + 0.1))})});
{ double q2_67578 = 6.0;
for (; (q2_67578 >= 0.0); (q2_67578 = (q2_67578 - 1.0))) {
(void)({ const Value t148900 = l_67577; ({ const Value t148901[] = {listed({Value(((-2.6) + (q2_67578 * 0.88))), Value(((h4_67575 - 0.3) + (truthy(double(i32(q2_67578) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t148900, NM(2), SITE(100487), t148901, uint32_t(1)); }); });
} }
(void)({ const Value t148902 = P14_67574; ({ const Value t148903[] = {l_67577, ({ const Value t148904 = T4_67568; ({ const Value t148905[] = {cl_67576}; invoke(t148904, NM(240), SITE(100488), t148905, uint32_t(1)); }); })}; invoke(t148902, NM(245), SITE(100489), t148903, uint32_t(2)); }); });
}
} else {
(void)({ const Value t148906 = P14_67574; ({ const Value t148907[] = {listed({listed({Value((-2.5)), Value((h4_67575 - 0.15))}), listed({Value((-2.3)), Value((h4_67575 + 0.15))}), listed({Value(2.4), Value((h4_67575 + 0.35))}), listed({Value(2.6), Value(h4_67575)})}), ({ const Value t148908 = T4_67568; ({ const Value t148909[] = {cl_67576}; invoke(t148908, NM(240), SITE(100490), t148909, uint32_t(1)); }); })}; invoke(t148906, NM(245), SITE(100491), t148907, uint32_t(2)); }); });
}
(void)({ const Value t148910[] = {K_67566, on13_67570, Value(function(w10997, "", 0, {P14_67574, wood4_67569, T4_67568, Value(reinterpret_cast<uint64_t>(e_67573), 0)}, 2))}; call(G.show_2146, undefined, t148910, uint32_t(3)); });
if (less(nite_67571, Value(0.01), 1)) {
{
(void)({ const Value t148911 = P14_67574; ({ const Value t148912[] = {Value(0.0), Value((h4_67575 - 0.3)), Value(0.09), ({ const Value t148913 = K_67566; ({ const Value t148914[] = {G.WARM10_2150, Value((0.95 * num(nite_67571)))}; invoke(t148913, NM(233), SITE(100492), t148914, uint32_t(2)); }); })}; invoke(t148911, NM(231), SITE(100493), t148912, uint32_t(4)); }); });
(void)({ const Value t148915[] = {K_67566, ({ const Value t148916 = P14_67574; ({ const Value t148917[] = {Value(0.0)}; invoke(t148916, NM(83), SITE(100494), t148917, uint32_t(1)); }); }), ({ const Value t148918 = P14_67574; ({ const Value t148919[] = {Value((h4_67575 - 0.4))}; invoke(t148918, NM(241), SITE(100495), t148919, uint32_t(1)); }); }), Value((2.4 * num(get(P14_67574, NM(235), SITE(100496))))), G.WARM10_2150, Value((0.4 * num(nite_67571)))}; call(G.glow_1893, undefined, t148915, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t148920[] = {K_67566, on13_67570, Value(function(w10998, "", 0, {K_67566, i_67567}, 2))}; call(G.show_2146, undefined, t148920, uint32_t(3)); });
return undefined;
}
// function 72128
Value w11053(const Call& c) { (void)c;   const Value K_67869 = c.fn->held_()[0]; const Value i_67870 = c.fn->held_()[1];   
return ({ const Value t149893 = get(K_67869, NM(119), SITE(101143)); ({ const Value t149894[] = {get(i_67870, NM(77), SITE(101144))}; invoke(t149893, NM(40), SITE(101145), t149894, uint32_t(1)); }); });
}
// function 72649
Value w11125(const Call& c) { (void)c;   const Value K_68116 = c.fn->held_()[0]; const Value S37_68113 = c.fn->held_()[1];   
(void)({ const Value t150582 = K_68116; ({ const Value t150583[] = {made(SHAPE(434), {TX(1969), add(get(S37_68113, NM(83), SITE(101530)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1970), Value(0.0), Value(1.0), Value(true)}), get(S37_68113, NM(108), SITE(101531)), get(get(K_68116, NM(119), SITE(101532)), NM(40), SITE(101533))}; invoke(t150582, NM(1476), SITE(101534), t150583, uint32_t(3)); }); });
(void)({ const Value t150584 = S37_68113; ({ const Value t150585[] = {Value(1.6), made(SHAPE(1765), {Value(0.2), TX(625), Value((-1.0))})}; invoke(t150584, NM(125), SITE(101535), t150585, uint32_t(2)); }); });
return undefined;
}
// banana2 72988
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68327 = c[0]; 
Value m3_68328 = Value(array()); double n3_68329 = (2.0 + double(i32((num(({ const Value t150973[] = {s2_68327, Value(1.0)}; call(G.hash_226, undefined, t150973, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_68331 = 0.0;
for (; (q2_68331 < n3_68329); (q2_68331 = (q2_68331 + 1.0))) {
{
double x_68332 = ((q2_68331 - ((n3_68329 - 1.0) / 2.0)) * 0.3); double h4_68333 = (0.42 + (0.16 * num(({ const Value t150975[] = {s2_68327, Value(q2_68331), Value(2.0)}; call(G.hash_226, undefined, t150975, uint32_t(3)); }))));
(void)({ const Value t150976 = m3_68328; ({ const Value t150977[] = {({ const Value t150978[] = {Value((x_68332 * 0.7)), Value(0.0), Value(x_68332), Value(h4_68333), Value(0.05), Value(0.035)}; call(G.stick3_2252, undefined, t150978, uint32_t(6)); })}; invoke(t150976, NM(2), SITE(101761), t150977, uint32_t(1)); }); });
{ double i_68334 = 0.0;
for (; (i_68334 < 6.0); (i_68334 = (i_68334 + 1.0))) {
{
Value a2_68335 = ({ Value t150982 = ({ const Value t150980[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_68334 / 5.0))}; call(G.mix3_223, undefined, t150980, uint32_t(3)); }); add(t150982, Value((0.2 * (num(({ const Value t150981[] = {s2_68327, Value(q2_68331), Value(i_68334)}; call(G.hash_226, undefined, t150981, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150983 = m3_68328; ({ const Value t150984[] = {({ const Value t150985[] = {Value(x_68332), Value(h4_68333), a2_68335, Value((0.42 + (0.12 * num(({ const Value t150986[] = {s2_68327, Value(i_68334), Value((q2_68331 + 5.0))}; call(G.hash_226, undefined, t150986, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_68335)))))), Value(0.1), Value(0.0)}; call(G.frond_2256, undefined, t150985, uint32_t(7)); })}; invoke(t150983, NM(2), SITE(101762), t150984, uint32_t(1)); }); });
}
} }
}
} }
Value g_68330 = ({ const Value t150987[] = {m3_68328}; call(G.many3_2251, undefined, t150987, uint32_t(1)); });
(void)({ const Value t150988 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_68330, NM(337), t150988, SITE(101763)); t150988; });
return g_68330;
}
// express 74175
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_68738 = c[0]; Value i_68739 = c[1]; Value T4_68740 = c[2]; 
const Value t152151 = T4_68740; needObject(t152151); Value r_68741 = get(t152151, NM(126), SITE(102489)); const Value t152152 = f63(i_68739, get(K_68738, NM(123), SITE(102490))); needObject(t152152); Value X02_68742 = get(t152152, NM(7), SITE(102491)); Value dir_68743 = get(t152152, NM(114), SITE(102492)); Value n3_68744 = get(t152152, NM(115), SITE(102493)); Value span7_68745 = get(t152152, NM(168), SITE(102494)); Value z_68746 = get(i_68739, NM(108), SITE(102495)); double m3_68747 = ({ Value t152153 = get(K_68738, NM(181), SITE(102496)); (num(t152153) / num(add(z_68746, get(K_68738, NM(285), SITE(102497))))); }); double L1_68748 = 20.0; const Value t152154 = K_68738; needObject(t152154); Value c2_68749 = get(t152154, NM(128), SITE(102498)); Value css12_68750 = get(t152154, NM(233), SITE(102499)); Value L3_68751 = get(t152154, NM(171), SITE(102500)); Value blue2_68752 = ({ const Value t152155 = T4_68740; ({ const Value t152156[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t152155, NM(240), SITE(102501), t152156, uint32_t(1)); }); }); Value red_68753 = ({ const Value t152157 = T4_68740; ({ const Value t152158[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t152157, NM(240), SITE(102502), t152158, uint32_t(1)); }); }); Value pale2_68754 = ({ const Value t152159 = T4_68740; ({ const Value t152160[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t152159, NM(240), SITE(102503), t152160, uint32_t(1)); }); }); Value dark5_68755 = ({ const Value t152161 = T4_68740; ({ const Value t152162[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t152161, NM(240), SITE(102504), t152162, uint32_t(1)); }); });
(void)({ const double t152163 = 0.8; set(c2_68749, NM(162), Value(t152163), SITE(102505)); t152163; });
{ double j_68756 = 0.0;
for (; less(Value(j_68756), n3_68744, 0); (j_68756 = (j_68756 + 1.0))) {
{
double wx_68757 = (num(X02_68742) - ((num(dir_68743) * j_68756) * (L1_68748 + 0.8))); Value x_68758 = ({ const Value t152165 = K_68738; ({ const Value t152166[] = {Value(wx_68757), z_68746}; invoke(t152165, NM(296), SITE(102506), t152166, uint32_t(2)); }); }); double W8_68759 = (L1_68748 * m3_68747);
if (((less(x_68758, Value((num(get(get(K_68738, NM(82), SITE(102507)), NM(7), SITE(102508))) - W8_68759)), 0) || less(x_68758, add(get(K_68738, NM(300), SITE(102509)), Value(W8_68759)), 1)) || ({ double t152167 = std::fabs((wx_68757 - num(get(i_68739, NM(77), SITE(102510))))); (t152167 > ((num(span7_68745) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t152168 = get(K_68738, NM(119), SITE(102511)); ({ const Value t152169[] = {Value(wx_68757), Value(function(w11227, "", 1, {}, 2))}; invoke(t152168, NM(302), SITE(102512), t152169, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t152171 = (1.0 - num(({ const Value t152170[] = {Value(std::fabs((wx_68757 - num(get(i_68739, NM(77), SITE(102513)))))), Value(((num(span7_68745) / 2.0) - 440.0)), Value(((num(span7_68745) / 2.0) - 40.0))}; call(G.ease_225, undefined, t152170, uint32_t(3)); }))); set(c2_68749, NM(45), Value(t152171), SITE(102514)); t152171; });
Value P14_68760 = ({ const Value t152172[] = {K_68738, x_68758, Value((num(({ const Value t152173 = K_68738; ({ const Value t152174[] = {({ const Value t152175 = get(K_68738, NM(78), SITE(102515)); ({ const Value t152176[] = {Value(wx_68757), z_68746}; invoke(t152175, NM(53), SITE(102516), t152176, uint32_t(2)); }); }), z_68746}; invoke(t152173, NM(297), SITE(102517), t152174, uint32_t(2)); }); })) - (0.8 * m3_68747))), Value(m3_68747), get(T4_68740, NM(48), SITE(102518)), dir_68743}; call(G.pen5_2241, undefined, t152172, uint32_t(6)); }); double h4_68761 = (L1_68748 / 2.0);
(void)({ const Value t152177 = P14_68760; ({ const Value t152178[] = {Value(((-h4_68761) + 0.4)), Value(0.3), Value((L1_68748 - 0.8)), Value(0.7), dark5_68755, Value(false)}; invoke(t152177, NM(82), SITE(102519), t152178, uint32_t(6)); }); });
if (!truthy(j_68756)) {
{
(void)({ const Value t152179 = P14_68760; ({ const Value t152180[] = {listed({listed({Value((-h4_68761)), Value(1.0)}), listed({Value((-h4_68761)), Value(3.9)}), listed({Value((h4_68761 - 2.6)), Value(3.9)}), listed({Value((h4_68761 - 0.9)), Value(3.0)}), listed({Value(h4_68761), Value(2.4)}), listed({Value(h4_68761), Value(1.0)})}), red_68753}; invoke(t152179, NM(245), SITE(102520), t152180, uint32_t(2)); }); });
(void)({ const Value t152181 = P14_68760; ({ const Value t152182[] = {Value((-h4_68761)), Value(1.5), Value(L1_68748), Value(0.5), ({ const Value t152183 = T4_68740; ({ const Value t152184[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t152183, NM(240), SITE(102521), t152184, uint32_t(1)); }); }), Value(false)}; invoke(t152181, NM(82), SITE(102522), t152182, uint32_t(6)); }); });
(void)({ const Value t152185 = P14_68760; ({ const Value t152186[] = {Value((h4_68761 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t152187[] = {G.BLACK11_2233, Value(0.7)}; call(css12_68750, undefined, t152187, uint32_t(2)); }), Value(false)}; invoke(t152185, NM(82), SITE(102523), t152186, uint32_t(6)); }); });
(void)({ const Value t152189 = ({ const Value t152188[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_68751, NM(203), SITE(102524))))))}; call(css12_68750, undefined, t152188, uint32_t(2)); }); set(c2_68749, NM(25), t152189, SITE(102525)); t152189; });
(void)({ const Value t152190 = c2_68749; ({ const Value t152191[] = {Value((num(({ const Value t152192 = P14_68760; ({ const Value t152193[] = {Value((h4_68761 - 0.2))}; invoke(t152192, NM(83), SITE(102526), t152193, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t152194 = P14_68760; ({ const Value t152195[] = {Value(2.0)}; invoke(t152194, NM(241), SITE(102527), t152195, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t152190, NM(44), SITE(102528), t152191, uint32_t(4)); }); });
if (less(get(L3_68751, NM(203), SITE(102529)), Value(0.01), 1)) {
(void)({ const Value t152196[] = {K_68738, ({ const Value t152197 = P14_68760; ({ const Value t152198[] = {Value(h4_68761)}; invoke(t152197, NM(83), SITE(102530), t152198, uint32_t(1)); }); }), ({ const Value t152199 = P14_68760; ({ const Value t152200[] = {Value(2.0)}; invoke(t152199, NM(241), SITE(102531), t152200, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_68751, NM(203), SITE(102532)))))}; call(G.glow2_2242, undefined, t152196, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t152201 = P14_68760; ({ const Value t152202[] = {Value((-h4_68761)), Value(1.0), Value(L1_68748), Value(2.7), blue2_68752}; invoke(t152201, NM(82), SITE(102533), t152202, uint32_t(5)); }); });
(void)({ const Value t152203 = P14_68760; ({ const Value t152204[] = {Value((-h4_68761)), Value(2.05), Value(L1_68748), Value(1.0), pale2_68754, Value(false)}; invoke(t152203, NM(82), SITE(102534), t152204, uint32_t(6)); }); });
(void)({ const Value t152205 = P14_68760; ({ const Value t152206[] = {Value((-h4_68761)), Value(1.2), Value(L1_68748), Value(0.22), red_68753, Value(false)}; invoke(t152205, NM(82), SITE(102535), t152206, uint32_t(6)); }); });
(void)({ const Value t152207 = P14_68760; ({ const Value t152208[] = {listed({listed({Value((-h4_68761)), Value(3.7)}), listed({Value(((-h4_68761) + 0.6)), Value(4.1)}), listed({Value((h4_68761 - 0.6)), Value(4.1)}), listed({Value(h4_68761), Value(3.7)})}), dark5_68755}; invoke(t152207, NM(245), SITE(102536), t152208, uint32_t(2)); }); });
Value win3_68762 = ({ const Value t152209[] = {({ const Value t152210 = K_68738; ({ const Value t152211[] = {({ const Value t152212 = K_68738; ({ const Value t152213[] = {({ const Value t152214 = L3_68751; ({ const Value t152215[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t152214, NM(267), SITE(102537), t152215, uint32_t(1)); }); }), get(L3_68751, NM(78), SITE(102538)), Value(0.3)}; invoke(t152212, NM(234), SITE(102539), t152213, uint32_t(3)); }); }), G.WARM12_2232, Value((0.9 * num(get(L3_68751, NM(203), SITE(102540)))))}; invoke(t152210, NM(234), SITE(102541), t152211, uint32_t(3)); }); })}; call(css12_68750, undefined, t152209, uint32_t(1)); });
{ double e_68764 = 0.0;
for (; (e_68764 < 8.0); (e_68764 = (e_68764 + 1.0))) {
(void)({ const Value t152217 = P14_68760; ({ const Value t152218[] = {Value((((-h4_68761) + 1.4) + (e_68764 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_68762, Value(false)}; invoke(t152217, NM(82), SITE(102542), t152218, uint32_t(6)); }); });
} }
if ((m3_68747 > 2.6)) {
{
{ double e_68765 = 0.0;
for (; (e_68765 < 8.0); (e_68765 = (e_68765 + 1.0))) {
if (less(({ const Value t152220[] = {Value(({ double t152221 = (40.0 + e_68765); (t152221 + (j_68756 * 8.0)); }))}; call(r_68741, undefined, t152220, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t152222 = P14_68760; ({ const Value t152223[] = {Value((((-h4_68761) + 2.1) + (e_68765 * 2.24))), Value(2.4), Value(0.2), ({ const Value t152224 = T4_68740; ({ const Value t152225[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t152224, NM(240), SITE(102543), t152225, uint32_t(1)); }); }), Value(false)}; invoke(t152222, NM(231), SITE(102544), t152223, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t152226 = 1.0; set(c2_68749, NM(45), Value(t152226), SITE(102545)); t152226; });
return undefined;
}
// fronts8 76079
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_69575 = c[0]; 
Value t_69576 = ({ const Value t154449 = get(K_69575, NM(197), SITE(104040)); ({ const Value t154450[] = {Value(function(w11332, "", 1, {K_69575}, 2))}; invoke(t154449, NM(355), SITE(104041), t154450, uint32_t(1)); }); }); Value look7_69577 = ({ const Value t154453 = t_69576; !truthy(t154453) ? t154453 : get(({ const Value t154451[] = {K_69575, Value((num(({ Value t154452 = get(t_69576, NM(77), SITE(104042)); add(t154452, get(t_69576, NM(75), SITE(104043))); })) / 2.0))}; call(G.region_2315, undefined, t154451, uint32_t(2)); }), NM(91), SITE(104044)); });
if (equal(look7_69577, TX(39))) {
(void)f2813(K_69575);
} else {
if (equal(look7_69577, TX(156))) {
(void)f2831(K_69575);
} else {
(void)({ const Value t154454 = G.view5_2302; ({ const Value t154455[] = {K_69575}; invoke(t154454, NM(1367), SITE(104045), t154455, uint32_t(1)); }); });
}
}
return undefined;
}
// coveredbridge 76245
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69685 = c[0]; Value i_69686 = c[1]; Value T4_69687 = c[2]; 
Value P14_69688 = ({ const Value t154875[] = {K_69685, i_69686, ({ Obj* t154876 = object(2); copyInto(t154876, T4_69687); t154876->put(NM(235), Value((num(get(T4_69687, NM(235), SITE(104301))) * 0.82))); Value{t154876}; })}; call(G.PT_2314, undefined, t154875, uint32_t(3)); }); const Value t154877 = K_69685; needObject(t154877); Value c2_69689 = get(t154877, NM(128), SITE(104302)); Value L3_69690 = get(t154877, NM(171), SITE(104303)); Value st4_69691 = ({ const Value t154878 = T4_69687; ({ const Value t154879[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t154878, NM(240), SITE(104304), t154879, uint32_t(1)); }); }); Value pink_69692 = ({ const Value t154880 = T4_69687; ({ const Value t154881[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t154880, NM(240), SITE(104305), t154881, uint32_t(1)); }); }); Value tile_69693 = ({ const Value t154882 = T4_69687; ({ const Value t154883[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t154882, NM(240), SITE(104306), t154883, uint32_t(1)); }); }); Value wood4_69694 = ({ const Value t154884 = T4_69687; ({ const Value t154885[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t154884, NM(240), SITE(104307), t154885, uint32_t(1)); }); });
(void)({ const Value t154886 = P14_69688; ({ const Value t154887[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_69691}; invoke(t154886, NM(245), SITE(104308), t154887, uint32_t(2)); }); });
for (Walk t154888(listed({Value((-5.2)), Value(5.2)})); t154888.next();) { Value a2_69695 = t154888.now();
{
(void)({ const Value t154889 = P14_69688; ({ const Value t154890[] = {listed({listed({Value((num(a2_69695) - 3.6)), Value(0.0)}), listed({Value((num(a2_69695) - 3.6)), Value(2.3), a2_69695, Value(2.6)}), listed({add(a2_69695, Value(3.6)), Value(2.3), add(a2_69695, Value(3.6)), Value(0.0)})}), ({ const Value t154891 = K_69685; ({ const Value t154892[] = {({ const Value t154893 = K_69685; ({ const Value t154894[] = {G.BLACK12_2310, get(L3_69690, NM(78), SITE(104309)), Value(0.4)}; invoke(t154893, NM(234), SITE(104310), t154894, uint32_t(3)); }); }), Value(0.8)}; invoke(t154891, NM(233), SITE(104311), t154892, uint32_t(2)); }); })}; invoke(t154889, NM(481), SITE(104312), t154890, uint32_t(2)); }); });
(void)({ const Value t154895 = P14_69688; ({ const Value t154896[] = {Value((num(a2_69695) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_69691}; invoke(t154895, NM(82), SITE(104313), t154896, uint32_t(5)); }); });
(void)({ const Value t154897 = P14_69688; ({ const Value t154898[] = {Value((num(a2_69695) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_69691}; invoke(t154897, NM(82), SITE(104314), t154898, uint32_t(5)); }); });
if (less(get(T4_69687, NM(235), SITE(104315)), Value(3.0), 1)) {
(void)({ const Value t154899 = P14_69688; ({ const Value t154900[] = {({ const Value t154901 = global(NM(154), SITE(104316)); ({ const Value t154902[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11344, "", 2, {a2_69695}, 2))}; invoke(t154901, NM(100), SITE(104317), t154902, uint32_t(2)); }); }), ({ const Value t154903[] = {K_69685, Value(0.2)}; call(G.shade5_2313, undefined, t154903, uint32_t(2)); }), Value(0.8)}; invoke(t154899, NM(246), SITE(104318), t154900, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154904 = P14_69688; ({ const Value t154905[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_69692}; invoke(t154904, NM(82), SITE(104319), t154905, uint32_t(5)); }); });
{ double e_69698 = 0.0;
for (; (e_69698 < 7.0); (e_69698 = (e_69698 + 1.0))) {
{
double a2_69699 = ((-9.4) + (e_69698 * 2.9));
(void)({ const Value t154907 = P14_69688; ({ const Value t154908[] = {Value(a2_69699), Value(3.9), Value(1.5), Value(1.7), ({ const Value t154909[] = {K_69685, Value((0.1 + (0.1 * e_69698))), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154909, uint32_t(3)); })}; invoke(t154907, NM(82), SITE(104320), t154908, uint32_t(5)); }); });
(void)({ const Value t154910 = P14_69688; ({ const Value t154911[] = {({ const Value t154912 = listed({Value(0.5), Value(1.0)}); ({ const Value t154913[] = {Value(function(w11345, "", 1, {Value(a2_69699)}, 2))}; invoke(t154912, NM(16), SITE(104321), t154913, uint32_t(1)); }); }), wood4_69694, Value(1.0)}; invoke(t154910, NM(246), SITE(104322), t154911, uint32_t(3)); }); });
}
} }
(void)({ const Value t154914 = P14_69688; ({ const Value t154915[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_69693}; invoke(t154914, NM(481), SITE(104323), t154915, uint32_t(2)); }); });
if (less(get(T4_69687, NM(235), SITE(104324)), Value(3.0), 1)) {
(void)({ const Value t154916 = P14_69688; ({ const Value t154917[] = {({ const Value t154918 = global(NM(154), SITE(104325)); ({ const Value t154919[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w11346, "", 2, {}, 2))}; invoke(t154918, NM(100), SITE(104326), t154919, uint32_t(2)); }); }), ({ const Value t154920[] = {K_69685, Value(0.18)}; call(G.shade5_2313, undefined, t154920, uint32_t(2)); }), Value(0.6)}; invoke(t154916, NM(246), SITE(104327), t154917, uint32_t(3)); }); });
}
for (Walk t154921(listed({Value((-1.0)), Value(1.0)})); t154921.next();) { Value d_69703 = t154921.now();
(void)({ const Value t154922 = P14_69688; ({ const Value t154923[] = {listed({listed({Value((num(d_69703) * 10.6)), Value(8.2)}), listed({Value((num(d_69703) * 11.6)), Value(8.2), Value((num(d_69703) * 11.8)), Value(9.2)})}), null, wood4_69694}; invoke(t154922, NM(481), SITE(104328), t154923, uint32_t(3)); }); });
}
(void)({ const Value t154924 = P14_69688; ({ const Value t154925[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_69692}; invoke(t154924, NM(82), SITE(104329), t154925, uint32_t(5)); }); });
(void)({ const Value t154926 = P14_69688; ({ const Value t154927[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t154928 = T4_69687; ({ const Value t154929[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t154928, NM(240), SITE(104330), t154929, uint32_t(1)); }); })}; invoke(t154926, NM(82), SITE(104331), t154927, uint32_t(5)); }); });
(void)({ const Value t154930 = P14_69688; ({ const Value t154931[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t154932[] = {K_69685, Value(0.05), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154932, uint32_t(3)); })}; invoke(t154930, NM(82), SITE(104332), t154931, uint32_t(5)); }); });
for (Walk t154933(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t154933.next();) { Value a2_69704 = t154933.now();
(void)({ const Value t154934[] = {K_69685, P14_69688, a2_69704, Value(5.4), ({ Value t154935 = G.NEON3_2236; element(t154935, (less(a2_69704, Value(0.0), 0) ? TX(45) : TX(1983))); }), Value(0.34)}; call(G.silk_2332, undefined, t154934, uint32_t(6)); });
}
for (Walk t154936(listed({Value((-1.0)), Value(1.0)})); t154936.next();) { Value d_69705 = t154936.now();
(void)({ const Value t154937 = P14_69688; ({ const Value t154938[] = {listed({listed({Value((num(d_69705) * 13.0)), Value(1.4)}), listed({Value((num(d_69705) * 13.0)), Value(2.5)}), listed({Value((num(d_69705) * 24.0)), Value(2.2)}), listed({Value((num(d_69705) * 24.0)), Value(1.2)})}), st4_69691}; invoke(t154937, NM(245), SITE(104333), t154938, uint32_t(2)); }); });
}
if (less(get(T4_69687, NM(235), SITE(104334)), Value(3.0), 1)) {
(void)({ const Value t154939 = K_69685; ({ const Value t154940[] = {add(get(i_69686, NM(77), SITE(104335)), Value(17.0)), Value((num(get(i_69686, NM(108), SITE(104336))) - 2.0)), ({ Obj* t154941 = object(3); copyInto(t154941, ({ const Value t154942 = K_69685; ({ const Value t154943[] = {get(i_69686, NM(106), SITE(104337))}; invoke(t154942, NM(353), SITE(104338), t154943, uint32_t(1)); }); })); t154941->put(NM(114), Value((-1.0))); t154941->put(NM(57), TX(624)); Value{t154941}; })}; invoke(t154939, NM(125), SITE(104339), t154940, uint32_t(3)); }); });
}
if (less(get(L3_69690, NM(203), SITE(104340)), Value(0.01), 1)) {
(void)({ const Value t154944[] = {K_69685, ({ const Value t154945 = P14_69688; ({ const Value t154946[] = {Value(0.0)}; invoke(t154945, NM(83), SITE(104341), t154946, uint32_t(1)); }); }), ({ const Value t154947 = P14_69688; ({ const Value t154948[] = {Value(5.0)}; invoke(t154947, NM(241), SITE(104342), t154948, uint32_t(1)); }); }), Value((12.0 * num(get(T4_69687, NM(235), SITE(104343))))), G.WARM13_2309, Value((0.22 * num(get(L3_69690, NM(203), SITE(104344)))))}; call(G.glow2_2242, undefined, t154944, uint32_t(6)); });
}
(void)({ c2_69689; undefined; });
return undefined;
}
// glasshouses 76455
Value w11366(const Call& c) { Globals& G = *now_; (void)c;     Value K_69845 = c[0]; Value i_69846 = c[1]; Value T4_69847 = c[2]; 
const Value t155413 = T4_69847; needObject(t155413); Value r_69848 = get(t155413, NM(126), SITE(104582)); const Value t155414 = K_69845; needObject(t155414); Value L3_69849 = get(t155414, NM(171), SITE(104583)); Value c2_69850 = get(t155414, NM(128), SITE(104584)); Value P14_69851 = ({ const Value t155415[] = {K_69845, T4_69847}; call(G.P0_2312, undefined, t155415, uint32_t(2)); }); double n3_69852 = 9.0;
{ double y_69853 = 2.0;
for (; (y_69853 >= 0.0); (y_69853 = (y_69853 - 1.0))) {
{
double b_69854 = (y_69853 * 3.4);
{ double e_69855 = 0.0;
for (; (e_69855 < n3_69852); (e_69855 = (e_69855 + 1.0))) {
{
double a2_69856 = ({ double t155418 = ((e_69855 - (n3_69852 / 2.0)) * 8.4); (t155418 + (y_69853 * 2.0)); }); Value k_69857 = ({ const Value t155419[] = {get(i_69846, NM(106), SITE(104585)), Value(y_69853), Value(e_69855)}; call(G.hash_226, undefined, t155419, uint32_t(3)); }); Value q2_69858 = (less(k_69857, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_69857, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t155420 = P14_69851; ({ const Value t155421[] = {listed({listed({Value(a2_69856), Value(b_69854)}), listed({Value(a2_69856), Value((b_69854 + 2.4))}), listed({Value((a2_69856 + 0.4)), Value((b_69854 + 4.4)), Value((a2_69856 + 4.0)), Value((b_69854 + 4.5))}), listed({Value((a2_69856 + 7.6)), Value((b_69854 + 4.4)), Value((a2_69856 + 8.0)), Value((b_69854 + 2.4))}), listed({Value((a2_69856 + 8.0)), Value(b_69854)})}), ({ const Value t155422 = K_69845; ({ const Value t155423[] = {({ const Value t155424 = K_69845; ({ const Value t155425[] = {({ const Value t155426 = K_69845; ({ const Value t155427[] = {({ const Value t155428 = L3_69849; ({ const Value t155429[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t155428, NM(267), SITE(104586), t155429, uint32_t(1)); }); }), get(L3_69849, NM(274), SITE(104587)), Value(0.25)}; invoke(t155426, NM(234), SITE(104588), t155427, uint32_t(3)); }); }), q2_69858, Value(({ double t155432 = (0.75 * num(get(L3_69849, NM(203), SITE(104589)))); (t155432 * num(({ const Value t155430 = L3_69849; ({ const Value t155431[] = {k_69857, Value(0.4)}; invoke(t155430, NM(269), SITE(104590), t155431, uint32_t(2)); }); }))); }))}; invoke(t155424, NM(234), SITE(104591), t155425, uint32_t(3)); }); })}; invoke(t155422, NM(233), SITE(104592), t155423, uint32_t(1)); }); })}; invoke(t155420, NM(481), SITE(104593), t155421, uint32_t(2)); }); });
if (less(get(T4_69847, NM(235), SITE(104594)), Value(1.8), 1)) {
(void)({ const Value t155433 = P14_69851; ({ const Value t155434[] = {listed({listed({listed({Value((a2_69856 + 2.6)), Value(b_69854)}), listed({Value((a2_69856 + 2.6)), Value((b_69854 + 4.3))})}), listed({listed({Value((a2_69856 + 5.4)), Value(b_69854)}), listed({Value((a2_69856 + 5.4)), Value((b_69854 + 4.3))})}), listed({listed({Value(a2_69856), Value((b_69854 + 2.4))}), listed({Value((a2_69856 + 8.0)), Value((b_69854 + 2.4))})})}), ({ const Value t155435 = K_69845; ({ const Value t155436[] = {get(K_69845, NM(48), SITE(104595)), Value(0.3)}; invoke(t155435, NM(233), SITE(104596), t155436, uint32_t(2)); }); }), Value(0.7)}; invoke(t155433, NM(246), SITE(104597), t155434, uint32_t(3)); }); });
}
(void)({ const Value t155437 = P14_69851; ({ const Value t155438[] = {Value((a2_69856 + 0.5)), Value((b_69854 + 0.1)), Value(7.0), Value(0.9), ({ const Value t155439 = T4_69847; ({ const Value t155440[] = {({ Value t155443 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t155443, Jmod(num(({ double t155442 = ({ double t155441 = e_69855; (t155441 + y_69853); }); add(Value(t155442), get(i_69846, NM(106), SITE(104598))); })), 4.0)); })}; invoke(t155439, NM(240), SITE(104599), t155440, uint32_t(1)); }); }), Value(false)}; invoke(t155437, NM(82), SITE(104600), t155438, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_69849, NM(203), SITE(104601)), Value(0.01), 1)) {
(void)({ const Value t155444[] = {K_69845, ({ const Value t155445 = P14_69851; ({ const Value t155446[] = {Value(0.0)}; invoke(t155445, NM(83), SITE(104602), t155446, uint32_t(1)); }); }), ({ const Value t155447 = P14_69851; ({ const Value t155448[] = {Value(6.0)}; invoke(t155447, NM(241), SITE(104603), t155448, uint32_t(1)); }); }), Value((40.0 * num(get(T4_69847, NM(235), SITE(104604))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_69849, NM(203), SITE(104605)))))}; call(G.glow2_2242, undefined, t155444, uint32_t(6)); });
}
(void)({ r_69848; undefined; });
(void)({ c2_69850; undefined; });
return undefined;
}
// cabbages 76869
Value w11401(const Call& c) { Globals& G = *now_; (void)c;     Value K_70163 = c[0]; Value q2_70164 = c[1]; Value T4_70165 = c[2]; 
Value f3_70166 = get(T4_70165, NM(161), SITE(105142)); const Value t156320 = K_70163; needObject(t156320); Value c2_70167 = get(t156320, NM(128), SITE(105143));
{ double j_70169 = 5.0;
for (; (j_70169 >= 0.0); (j_70169 = (j_70169 - 1.0))) {
{
Value z_70170 = ({ Value t156322 = get(q2_70164, NM(108), SITE(105144)); add(t156322, Value((j_70169 * 1.5))); }); const Value t156324 = listOf(({ const Value t156323[] = {K_70163, get(q2_70164, NM(77), SITE(105145)), z_70170}; call(G.foot4_2283, undefined, t156323, uint32_t(3)); })); Value x_70171 = element(t156324, 0.0); Value y_70172 = element(t156324, 1.0); Value m3_70173 = element(t156324, 2.0); bool on13_70174 = (Jmod(j_70169, 3.0) == 2.0); double w_70175 = (9.0 - (0.3 * j_70169));
(void)({ const Value t156326 = ({ const Value t156325[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_70166, undefined, t156325, uint32_t(1)); }); set(c2_70167, NM(25), t156326, SITE(105146)); t156326; });
(void)({ const Value t156327 = c2_70167; ({ const Value t156328[] = {Value((num(x_70171) - (w_70175 * num(m3_70173)))), Value((num(y_70172) - (0.16 * num(m3_70173)))), Value(((w_70175 * 2.0) * num(m3_70173))), Value(((0.3 * num(m3_70173)) + 1.0))}; invoke(t156327, NM(44), SITE(105147), t156328, uint32_t(4)); }); });
(void)({ const Value t156329 = c2_70167; invoke(t156329, NM(159), SITE(105148), nullptr, uint32_t(0)); });
{ double e_70176 = 0.0;
for (; (e_70176 < 26.0); (e_70176 = (e_70176 + 1.0))) {
{
Value px3_70177 = add(x_70171, Value(((((-w_70175) + 0.4) + ((e_70176 * ((2.0 * w_70175) - 0.8)) / 25.0)) * num(m3_70173))));
if (on13_70174) {
{
(void)({ const Value t156331 = c2_70167; ({ const Value t156332[] = {px3_70177, y_70172}; invoke(t156331, NM(166), SITE(105149), t156332, uint32_t(2)); }); });
(void)({ const Value t156333 = c2_70167; ({ const Value t156334[] = {Value((num(px3_70177) - (0.1 * num(m3_70173)))), Value((num(y_70172) - (0.5 * num(m3_70173))))}; invoke(t156333, NM(165), SITE(105150), t156334, uint32_t(2)); }); });
(void)({ const Value t156335 = c2_70167; ({ const Value t156336[] = {px3_70177, y_70172}; invoke(t156335, NM(166), SITE(105151), t156336, uint32_t(2)); }); });
(void)({ const Value t156337 = c2_70167; ({ const Value t156338[] = {add(px3_70177, Value((0.12 * num(m3_70173)))), Value((num(y_70172) - (0.46 * num(m3_70173))))}; invoke(t156337, NM(165), SITE(105152), t156338, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t156339 = c2_70167; ({ const Value t156340[] = {add(px3_70177, Value((0.26 * num(m3_70173)))), Value((num(y_70172) - (0.16 * num(m3_70173))))}; invoke(t156339, NM(166), SITE(105153), t156340, uint32_t(2)); }); });
(void)({ const Value t156341 = c2_70167; ({ const Value t156342[] = {px3_70177, Value((num(y_70172) - (0.16 * num(m3_70173)))), Value((0.26 * num(m3_70173))), Value((0.18 * num(m3_70173))), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t156341, NM(160), SITE(105154), t156342, uint32_t(7)); }); });
}
}
}
} }
if (on13_70174) {
{
(void)({ const Value t156344 = ({ const Value t156343[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_70166, undefined, t156343, uint32_t(1)); }); set(c2_70167, NM(158), t156344, SITE(105155)); t156344; });
(void)({ const double t156345 = Jmax(1.0, (0.07 * num(m3_70173))); set(c2_70167, NM(162), Value(t156345), SITE(105156)); t156345; });
(void)({ const Value t156346 = c2_70167; invoke(t156346, NM(163), SITE(105157), nullptr, uint32_t(0)); });
(void)({ const double t156347 = 0.9; set(c2_70167, NM(162), Value(t156347), SITE(105158)); t156347; });
}
} else {
{
(void)({ const Value t156349 = ({ const Value t156348[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70166, undefined, t156348, uint32_t(1)); }); set(c2_70167, NM(25), t156349, SITE(105159)); t156349; });
(void)({ const Value t156350 = c2_70167; invoke(t156350, NM(161), SITE(105160), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_70178 = 0.0;
for (; (e_70178 < 2.0); (e_70178 = (e_70178 + 1.0))) {
(void)({ const Value t156352[] = {K_70163, Value(({ double t156353 = (num(get(q2_70164, NM(77), SITE(105161))) - 4.0); (t156353 + (e_70178 * 7.0)); })), Value((num(get(q2_70164, NM(108), SITE(105162))) - 0.4)), ({ Value t156354 = get(q2_70164, NM(110), SITE(105163)); add(t156354, Value(e_70178)); }), made(SHAPE(4), {TX(625), Value((truthy(e_70178) ? (-1.0) : 1.0))})}; call(G.farmer_2285, undefined, t156352, uint32_t(5)); });
} }
Value P14_70168 = ({ const Value t156355[] = {K_70163, ({ Value t156356 = get(T4_70165, NM(7), SITE(105164)); add(t156356, Value((1.2 * num(get(T4_70165, NM(235), SITE(105165)))))); }), get(T4_70165, NM(8), SITE(105166)), get(T4_70165, NM(235), SITE(105167)), get(T4_70165, NM(239), SITE(105168))}; call(G.pen5_2241, undefined, t156355, uint32_t(5)); });
(void)({ const Value t156357 = P14_70168; ({ const Value t156358[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t156359[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_70166, undefined, t156359, uint32_t(1)); })}; invoke(t156357, NM(481), SITE(105169), t156358, uint32_t(2)); }); });
(void)({ const Value t156360 = P14_70168; ({ const Value t156361[] = {({ const Value t156362[] = {get(q2_70164, NM(110), SITE(105170)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t156362, uint32_t(7)); }), ({ const Value t156363[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70166, undefined, t156363, uint32_t(1)); })}; invoke(t156360, NM(245), SITE(105171), t156361, uint32_t(2)); }); });
return undefined;
}
// foodcarts 77050
Value w11414(const Call& c) { Globals& G = *now_; (void)c;     Value K_70288 = c[0]; Value q2_70289 = c[1]; Value T4_70290 = c[2]; 
Value f3_70291 = get(T4_70290, NM(161), SITE(105395)); const Value t156692 = K_70288; needObject(t156692); Value L3_70292 = get(t156692, NM(171), SITE(105396)); Value c2_70293 = get(t156692, NM(128), SITE(105397)); Value time_70294 = get(t156692, NM(123), SITE(105398));
{ double j_70295 = 0.0;
for (; (j_70295 < 2.0); (j_70295 = (j_70295 + 1.0))) {
{
Value P14_70296 = ({ const Value t156694[] = {K_70288, ({ Value t156696 = get(T4_70290, NM(7), SITE(105399)); add(t156696, Value(({ double t156695 = (truthy(j_70295) ? 2.8 : (-2.4)); (t156695 * num(get(T4_70290, NM(235), SITE(105400)))); }))); }), get(T4_70290, NM(8), SITE(105401)), get(T4_70290, NM(235), SITE(105402)), get(T4_70290, NM(239), SITE(105403))}; call(G.pen5_2241, undefined, t156694, uint32_t(5)); });
(void)({ const double t156697 = 0.9; set(c2_70293, NM(162), Value(t156697), SITE(105404)); t156697; });
(void)({ const Value t156698 = P14_70296; ({ const Value t156699[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t156700[] = {(truthy(j_70295) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_70291, undefined, t156700, uint32_t(1)); })}; invoke(t156698, NM(82), SITE(105405), t156699, uint32_t(5)); }); });
(void)({ const Value t156701 = P14_70296; ({ const Value t156702[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t156703[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70291, undefined, t156703, uint32_t(1)); })}; invoke(t156701, NM(231), SITE(105406), t156702, uint32_t(4)); }); });
(void)({ const Value t156704 = P14_70296; ({ const Value t156705[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t156706[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70291, undefined, t156706, uint32_t(1)); })}; invoke(t156704, NM(231), SITE(105407), t156705, uint32_t(4)); }); });
(void)({ const Value t156707 = P14_70296; ({ const Value t156708[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t156707, NM(246), SITE(105408), t156708, uint32_t(1)); }); });
(void)({ const Value t156709 = P14_70296; ({ const Value t156710[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t156711[] = {(truthy(j_70295) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_70291, undefined, t156711, uint32_t(1)); })}; invoke(t156709, NM(245), SITE(105409), t156710, uint32_t(2)); }); });
if (truthy(j_70295)) {
{
(void)({ const Value t156712 = P14_70296; ({ const Value t156713[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t156714[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_70291, undefined, t156714, uint32_t(1)); })}; invoke(t156712, NM(231), SITE(105410), t156713, uint32_t(4)); }); });
(void)({ const Value t156715 = P14_70296; ({ const Value t156716[] = {({ const Value t156717 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t156718[] = {Value(function(w11415, "", 1, {}, 2))}; invoke(t156717, NM(16), SITE(105411), t156718, uint32_t(1)); }); }), ({ const Value t156719[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_70291, undefined, t156719, uint32_t(1)); }), Value(1.3)}; invoke(t156715, NM(246), SITE(105412), t156716, uint32_t(3)); }); });
}
} else {
{
{ double e_70298 = 0.0;
for (; (e_70298 < 6.0); (e_70298 = (e_70298 + 1.0))) {
(void)({ const Value t156721 = P14_70296; ({ const Value t156722[] = {listed({listed({listed({Value(((-0.8) + (e_70298 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_70298 * 0.28))), Value(1.42)})})}), ({ const Value t156723[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_70291, undefined, t156723, uint32_t(1)); }), Value(1.4)}; invoke(t156721, NM(246), SITE(105413), t156722, uint32_t(3)); }); });
} }
{ double e_70299 = 0.0;
for (; (e_70299 < 4.0); (e_70299 = (e_70299 + 1.0))) {
{
Value u_70300 = f58(time_70294, 0.26, e_70299, Value(4.0), undefined);
(void)({ Value t156732 = ({ const Value t156725 = P14_70296; ({ const Value t156726[] = {Value(((-0.2) + (num(u_70300) * 0.6)))}; invoke(t156725, NM(83), SITE(105414), t156726, uint32_t(1)); }); }); Value t156733 = ({ const Value t156727 = P14_70296; ({ const Value t156728[] = {Value((1.5 + (2.4 * num(u_70300))))}; invoke(t156727, NM(241), SITE(105415), t156728, uint32_t(1)); }); }); double t156734 = ({ double t156729 = (0.14 + (0.6 * num(u_70300))); (t156729 * num(get(T4_70290, NM(235), SITE(105416)))); }); Value t156735 = ({ const Value t156730 = K_70288; ({ const Value t156731[] = {get(L3_70292, NM(274), SITE(105417)), G.WHITE13_2308, Value(0.25)}; invoke(t156730, NM(234), SITE(105418), t156731, uint32_t(3)); }); }); double t156736 = (0.36 * (1.0 - num(u_70300))); f66(c2_70293, t156732, t156733, t156734, t156735, Value(t156736), Value(e_70299)); });
}
} }
}
}
(void)({ const Value t156737 = K_70288; ({ const Value t156738[] = {add(({ Value t156739 = get(q2_70289, NM(77), SITE(105419)); add(t156739, Value((truthy(j_70295) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_70289, NM(108), SITE(105420)), Value(0.3)), ({ Obj* t156740 = object(3); copyInto(t156740, ({ const Value t156741 = K_70288; ({ const Value t156742[] = {({ Value t156743 = get(q2_70289, NM(110), SITE(105421)); add(t156743, Value(j_70295)); })}; invoke(t156741, NM(353), SITE(105422), t156742, uint32_t(1)); }); })); t156740->put(NM(114), Value((-1.0))); t156740->put(NM(113), TX(625)); Value{t156740}; })}; invoke(t156737, NM(125), SITE(105423), t156738, uint32_t(3)); }); });
if (less(get(L3_70292, NM(203), SITE(105424)), Value(0.01), 1)) {
(void)({ const Value t156744[] = {K_70288, P14_70296, listed({listed({Value(0.0), Value(2.1)})}), G.WARM13_2309, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t156744, uint32_t(6)); });
}
}
} }
{ double e_70301 = 0.0;
for (; (e_70301 < 3.0); (e_70301 = (e_70301 + 1.0))) {
(void)({ const Value t156746 = K_70288; ({ const Value t156747[] = {Value(({ double t156748 = (num(get(q2_70289, NM(77), SITE(105425))) - 5.0); (t156748 - (e_70301 * 0.8)); })), get(q2_70289, NM(108), SITE(105426)), ({ Obj* t156749 = object(3); copyInto(t156749, ({ const Value t156750 = K_70288; ({ const Value t156751[] = {({ Value t156752 = add(get(q2_70289, NM(110), SITE(105427)), Value(5.0)); add(t156752, Value(e_70301)); })}; invoke(t156750, NM(353), SITE(105428), t156751, uint32_t(1)); }); })); t156749->put(NM(114), Value(1.0)); t156749->put(NM(113), ((e_70301 == 1.0) ? TX(59) : TX(61))); Value{t156749}; })}; invoke(t156746, NM(125), SITE(105429), t156747, uint32_t(3)); }); });
} }
return undefined;
}
// capefarm 77685
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value K_70485 = c[0]; Value i_70486 = c[1]; Value T4_70487 = c[2]; 
const Value t157045 = T4_70487; needObject(t157045); Value r_70488 = get(t157045, NM(126), SITE(105575)); Value d_70489 = ({ const Value t157046[] = {T4_70487}; call(G.flip_2353, undefined, t157046, uint32_t(1)); }); double k_70490 = double(i32((num(({ const Value t157047[] = {Value(2.0)}; call(r_70488, undefined, t157047, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_70492 = ({ const Value t157048[] = {K_70485, T4_70487, d_70489}; call(G.P02_2350, undefined, t157048, uint32_t(3)); });
for (Walk t157049(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t157049.next();) { Value a2_70496 = t157049.now();
(void)({ Value t157052 = ({ Value t157050 = get(i_70486, NM(77), SITE(105576)); add(t157050, Value((num(d_70489) * num(a2_70496)))); }); Value t157053 = add(get(i_70486, NM(108), SITE(105577)), Value(2.0)); double t157054 = (11.0 + (3.0 * num(({ const Value t157051[] = {add(a2_70496, Value(60.0))}; call(r_70488, undefined, t157051, uint32_t(1)); })))); double t157055 = double(i32(num(add(get(i_70486, NM(106), SITE(105578)), a2_70496))) & i32(63.0)); f2608(K_70485, TX(7987), t157052, t157053, Value(t157054), Value(t157055), get(T4_70487, NM(240), SITE(105579)), undefined, undefined); });
}
(void)({ Value t157057 = get(T4_70487, NM(240), SITE(105580)); f2854(K_70485, P14_70492, t157057, r_70488, (19.0 + (4.0 * num(({ const Value t157056[] = {Value(3.0)}; call(r_70488, undefined, t157056, uint32_t(1)); })))), k_70490); });
Value Q2_70493 = ({ const Value t157058[] = {K_70485, f11448(24.0, K_70485, i_70486, d_70489), add(get(T4_70487, NM(8), SITE(105581)), Value(1.0)), get(T4_70487, NM(235), SITE(105582)), get(T4_70487, NM(48), SITE(105583)), d_70489}; call(G.pen5_2241, undefined, t157058, uint32_t(6)); });
(void)({ Value t157059 = get(T4_70487, NM(240), SITE(105584)); f2854(K_70485, Q2_70493, t157059, Value(function(w11449, "", 1, {r_70488}, 2)), 11.0, Jmod((k_70490 + 1.0), 3.0)); });
Value w_70494 = ({ const Value t157060 = T4_70487; ({ const Value t157061[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157060, NM(240), SITE(105585), t157061, uint32_t(1)); }); });
(void)({ const Value t157062 = P14_70492; ({ const Value t157063[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_70494}; invoke(t157062, NM(82), SITE(105586), t157063, uint32_t(5)); }); });
(void)({ const Value t157064 = P14_70492; ({ const Value t157065[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_70494}; invoke(t157064, NM(82), SITE(105587), t157065, uint32_t(5)); }); });
(void)({ const Value t157066 = P14_70492; ({ const Value t157067[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_70494}; invoke(t157066, NM(481), SITE(105588), t157067, uint32_t(2)); }); });
(void)({ const Value t157068 = P14_70492; ({ const Value t157069[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t157070 = T4_70487; ({ const Value t157071[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t157070, NM(240), SITE(105589), t157071, uint32_t(1)); }); })}; invoke(t157068, NM(245), SITE(105590), t157069, uint32_t(2)); }); });
(void)({ const Value t157072 = P14_70492; ({ const Value t157073[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_70494, Value(Jmax(1.0, (0.3 * num(get(T4_70487, NM(235), SITE(105591))))))}; invoke(t157072, NM(246), SITE(105592), t157073, uint32_t(3)); }); });
if (less(get(get(K_70485, NM(171), SITE(105593)), NM(203), SITE(105594)), Value(0.01), 1)) {
(void)({ const Value t157074[] = {K_70485, P14_70492, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM14_2346, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t157074, uint32_t(6)); });
}
return undefined;
}
// function 78298
Value w11508(const Call& c) { (void)c;     Value __70941 = c[0]; Value e_70942 = c[1]; 
return listed({Value(((-21.8) + (num(e_70942) * 5.0))), Value(2.0)});
}
// carpets 78495
Value w11532(const Call& c) { Globals& G = *now_; (void)c;     Value K_71080 = c[0]; Value q2_71081 = c[1]; Value T4_71082 = c[2]; 
Value P14_71083 = ({ const Value t158934[] = {K_71080, get(T4_71082, NM(7), SITE(106701)), get(T4_71082, NM(8), SITE(106702)), get(T4_71082, NM(235), SITE(106703)), get(T4_71082, NM(239), SITE(106704))}; call(G.pen5_2241, undefined, t158934, uint32_t(5)); }); Value f3_71084 = get(T4_71082, NM(161), SITE(106705));
(void)({ const Value t158935 = P14_71083; ({ const Value t158936[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t158937[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71084, undefined, t158937, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_71082, NM(235), SITE(106706))))))}; invoke(t158935, NM(246), SITE(106707), t158936, uint32_t(3)); }); });
{ double e_71085 = 0.0;
for (; (e_71085 < 6.0); (e_71085 = (e_71085 + 1.0))) {
{
double a2_71086 = ((-4.0) + (e_71085 * 1.36)); Value q0_71087 = ({ Value t158940 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t158940, Jmod(double(i32(num(({ double t158939 = e_71085; add(Value(t158939), get(q2_71081, NM(110), SITE(106708))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t158941 = P14_71083; ({ const Value t158942[] = {Value(a2_71086), Value(0.34), Value(1.24), Value(1.86), ({ const Value t158943[] = {q0_71087}; call(f3_71084, undefined, t158943, uint32_t(1)); })}; invoke(t158941, NM(82), SITE(106709), t158942, uint32_t(5)); }); });
if (less(get(T4_71082, NM(235), SITE(106710)), Value(5.0), 1)) {
{
(void)({ const Value t158944 = P14_71083; ({ const Value t158945[] = {Value((a2_71086 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t158946[] = {({ const Value t158947 = K_71080; ({ const Value t158948[] = {q0_71087, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t158947, NM(234), SITE(106711), t158948, uint32_t(3)); }); })}; call(f3_71084, undefined, t158946, uint32_t(1)); }), Value(false)}; invoke(t158944, NM(82), SITE(106712), t158945, uint32_t(6)); }); });
(void)({ const Value t158949 = P14_71083; ({ const Value t158950[] = {listed({listed({Value((a2_71086 + 0.62)), Value(0.74)}), listed({Value((a2_71086 + 0.3)), Value(1.26)}), listed({Value((a2_71086 + 0.62)), Value(1.8)}), listed({Value((a2_71086 + 0.94)), Value(1.26)})}), ({ const Value t158951[] = {q0_71087}; call(f3_71084, undefined, t158951, uint32_t(1)); }), Value(false)}; invoke(t158949, NM(245), SITE(106713), t158950, uint32_t(3)); }); });
(void)({ const Value t158952 = P14_71083; ({ const Value t158953[] = {listed({listed({listed({Value((a2_71086 + 0.08)), Value(0.34)}), listed({Value((a2_71086 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_71086 + 0.6)), Value(0.34)}), listed({Value((a2_71086 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_71086 + 1.14)), Value(0.34)}), listed({Value((a2_71086 + 1.14)), Value(0.22)})})}), get(T4_71082, NM(239), SITE(106714)), Value(0.7)}; invoke(t158952, NM(246), SITE(106715), t158953, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t158954 = add(get(q2_71081, NM(77), SITE(106716)), Value(5.2)); Value t158955 = get(q2_71081, NM(108), SITE(106717)); f2883(K_71080, t158954, t158955, get(q2_71081, NM(110), SITE(106718)), Value((-1.0)), undefined); });
return undefined;
}
// clothes 80111
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71433 = c[0]; 
const Value t159673 = S37_71433; needObject(t159673); Value P14_71434 = get(t159673, NM(633), SITE(107117));
(void)({ const Value t159674 = P14_71434; ({ const Value t159675[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t159676 = S37_71433; ({ const Value t159677[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t159676, NM(240), SITE(107118), t159677, uint32_t(1)); }); }), get(S37_71433, NM(546), SITE(107119))}; invoke(t159674, NM(246), SITE(107120), t159675, uint32_t(3)); }); });
(void)({ const Value t159678 = S37_71433; ({ const Value t159679[] = {Value(function(w11640, "", 0, {S37_71433}, 2))}; invoke(t159678, NM(1034), SITE(107121), t159679, uint32_t(1)); }); });
(void)({ const Value t159680[] = {S37_71433, Value(2.6)}; call(G.seller2_2418, undefined, t159680, uint32_t(2)); });
(void)({ const Value t159681[] = {S37_71433, listed({Value((-0.8))})}; call(G.buyers2_2419, undefined, t159681, uint32_t(2)); });
(void)({ const Value t159682 = S37_71433; ({ const Value t159683[] = {Value(0.0), Value(2.25)}; invoke(t159682, NM(1548), SITE(107122), t159683, uint32_t(2)); }); });
return undefined;
}
// function 80296
Value w11668(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71515 = c.fn->held_()[0]; const Value sd_71517 = c.fn->held_()[1];  Value i_71523 = c[0]; Value X_71524 = c[1]; Value m3_71525 = c[2]; 
if ((!truthy(({ const Value t159890[] = {K_71515, X_71524, Value(40.0)}; call(G.isTown_2425, undefined, t159890, uint32_t(3)); })) || !truthy(({ const Value t159891[] = {K_71515, add(X_71524, Value(2.6)), Value(2.4)}; call(G.room3_2428, undefined, t159891, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t159902 = ({ const Value t159892[] = {K_71515, ({ const Value t159893 = K_71515; ({ const Value t159894[] = {X_71524, Value(60.0)}; invoke(t159893, NM(296), SITE(107257), t159894, uint32_t(2)); }); }), add(({ const Value t159895 = K_71515; ({ const Value t159896[] = {({ const Value t159897 = get(K_71515, NM(119), SITE(107258)); ({ const Value t159898[] = {add(X_71524, Value(2.6))}; invoke(t159897, NM(40), SITE(107259), t159898, uint32_t(1)); }); }), Value(60.0)}; invoke(t159895, NM(297), SITE(107260), t159896, uint32_t(2)); }); }), Value(2.0)), m3_71525, ({ const Value t159899 = K_71515; ({ const Value t159900[] = {get(K_71515, NM(48), SITE(107261)), Value(0.7)}; invoke(t159899, NM(233), SITE(107262), t159900, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t159892, uint32_t(5)); }); Value t159903 = Value(function(w11669, "", 1, {sd_71517, i_71523}, 2)); f2778(K_71515, t159902, t159903, ({ const Value t159901[] = {K_71515}; call(G.near6_2238, undefined, t159901, uint32_t(1)); }), i_71523, 5.2, X_71524); });
return undefined;
}
// ground 80557
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value d_71702 = c[0]; 
return ({ const Value t160275[] = {d_71702}; call(G.rice_2248, undefined, t160275, uint32_t(1)); });
}
// ring6 85396
Value f12057(double k_73950, double R3_73939, double H6_73940) { 
return listed({({ const Value t166940 = global(NM(154), SITE(111312)); ({ const Value t166941[] = {made(SHAPE(11), {Value(49.0)}), Value(function(w12058, "", 2, {Value(k_73950), Value(R3_73939), Value(H6_73940)}, 2))}; invoke(t166940, NM(100), SITE(111313), t166941, uint32_t(2)); }); })});
}
// Q2 85414
Value f12061(Value l_73970) { 
return ({ const Value t167004 = l_73970; ({ const Value t167005[] = {Value(function(w12062, "", 1, {}, 2))}; invoke(t167004, NM(16), SITE(111349), t167005, uint32_t(1)); }); });
}
// launchcrowd 85776
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value K_74230 = c[0]; Value q2_74231 = c[1]; Value T4_74232 = c[2]; 
Value P14_74233 = ({ const Value t167775[] = {K_74230, T4_74232}; call(G.S0_2585, undefined, t167775, uint32_t(2)); }); Value f3_74234 = get(T4_74232, NM(161), SITE(111783));
{ double e_74236 = 0.0;
for (; (e_74236 < 5.0); (e_74236 = (e_74236 + 1.0))) {
{
double a2_74237 = ((-4.5) + (e_74236 * 2.1));
(void)({ const Value t167777 = P14_74233; ({ const Value t167778[] = {listed({listed({listed({Value((a2_74237 - 0.3)), Value(0.0)}), listed({Value((a2_74237 + 0.2)), Value(0.5)}), listed({Value((a2_74237 - 0.3)), Value(0.5)}), listed({Value((a2_74237 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_74237 - 0.3)), Value(0.5)}), listed({Value((a2_74237 - 0.42)), Value(1.05)})})}), ({ const Value t167779[] = {({ Value t167781 = G.SHADE_2475; element(t167781, Jmod(double(i32(num(({ double t167780 = e_74236; add(Value(t167780), get(q2_74231, NM(110), SITE(111784))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74234, undefined, t167779, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_74232, NM(235), SITE(111785))))))}; invoke(t167777, NM(246), SITE(111786), t167778, uint32_t(3)); }); });
(void)({ const Value t167782 = K_74230; ({ const Value t167783[] = {add(get(q2_74231, NM(77), SITE(111787)), Value(a2_74237)), get(q2_74231, NM(108), SITE(111788)), ({ Obj* t167784 = object(6); copyInto(t167784, ({ const Value t167785 = K_74230; ({ const Value t167786[] = {({ Value t167787 = get(q2_74231, NM(110), SITE(111789)); add(t167787, Value(e_74236)); })}; invoke(t167785, NM(353), SITE(111790), t167786, uint32_t(1)); }); })); t167784->put(NM(113), ((e_74236 == 2.0) ? TX(61) : TX(866))); t167784->put(NM(538), TX(1044)); t167784->put(NM(114), Value(1.0)); t167784->put(NM(57), ((e_74236 == 2.0) ? TX(624) : ((e_74236 == 3.0) ? TX(623) : ({ 0.0; undefined; })))); t167784->put(NM(135), Value(((e_74236 == 4.0) ? 0.7 : 1.0))); Value{t167784}; })}; invoke(t167782, NM(125), SITE(111791), t167783, uint32_t(3)); }); });
}
} }
(void)({ const Value t167788 = P14_74233; ({ const Value t167789[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t167790[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74234, undefined, t167790, uint32_t(1)); })}; invoke(t167788, NM(82), SITE(111792), t167789, uint32_t(5)); }); });
(void)({ const Value t167791 = P14_74233; ({ const Value t167792[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t167793[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_74234, undefined, t167793, uint32_t(1)); }), Value(1.2)}; invoke(t167791, NM(246), SITE(111793), t167792, uint32_t(3)); }); });
(void)({ const Value t167794 = P14_74233; ({ const Value t167795[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t167796[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_74234, undefined, t167796, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_74232, NM(235), SITE(111794))))))}; invoke(t167794, NM(246), SITE(111795), t167795, uint32_t(3)); }); });
(void)({ const Value t167797 = P14_74233; ({ const Value t167798[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t167799[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_74234, undefined, t167799, uint32_t(1)); }), Value(1.3)}; invoke(t167797, NM(246), SITE(111796), t167798, uint32_t(3)); }); });
double s2_74235 = (0.1 * std::sin((num(get(K_74230, NM(123), SITE(111797))) * 2.6)));
(void)({ const Value t167800 = P14_74233; ({ const Value t167801[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_74235))}), listed({Value((-5.0)), Value((2.0 + s2_74235))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t167802[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_74234, undefined, t167802, uint32_t(1)); })}; invoke(t167800, NM(245), SITE(111798), t167801, uint32_t(2)); }); });
return undefined;
}
// function 85946
Value w12114(const Call& c) { (void)c;   const Value X_74305 = c.fn->held_()[0]; const Value e_74306 = c.fn->held_()[1];  Value q2_74307 = c[0]; 
return Value(((equal(get(q2_74307, NM(56), SITE(111875)), TX(52)) && less(X_74305, add(get(q2_74307, NM(77), SITE(111876)), e_74306), 1)) && less(X_74305, Value((num(get(q2_74307, NM(75), SITE(111877))) - num(e_74306))), 0)));
}
// free 85949
Value w12116(const Call& c) { (void)c;     Value K_74310 = c[0]; Value X_74311 = c[1]; Value w_74312 = c[2]; 
return ({ const Value t167968 = ({ const Value t167964 = K_74310; ({ const Value t167965[] = {X_74311, w_74312}; invoke(t167964, NM(305), SITE(111881), t167965, uint32_t(2)); }); }); !truthy(t167968) ? t167968 : Value(!truthy(({ const Value t167966 = get(K_74310, NM(197), SITE(111882)); ({ const Value t167967[] = {Value(function(w12117, "", 1, {X_74311, w_74312}, 2))}; invoke(t167966, NM(55), SITE(111883), t167967, uint32_t(1)); }); }))); });
}
// small7 86015
Value w12122(const Call& c) { Globals& G = *now_; (void)c;     Value K_74332 = c[0]; Value name_74333 = c[1]; Value X_74334 = c[2]; Value z_74335 = c[3]; Value seed2_74336 = c[4]; 
double m3_74337 = ({ Value t168008 = get(K_74332, NM(181), SITE(111914)); (num(t168008) / num(add(z_74335, get(K_74332, NM(285), SITE(111915))))); }); Value y_74338 = ({ const Value t168009 = K_74332; ({ const Value t168010[] = {({ const Value t168011 = get(K_74332, NM(78), SITE(111916)); ({ const Value t168012[] = {X_74334, z_74335}; invoke(t168011, NM(53), SITE(111917), t168012, uint32_t(2)); }); }), z_74335}; invoke(t168009, NM(297), SITE(111918), t168010, uint32_t(2)); }); }); Value x_74339 = ({ const Value t168013 = K_74332; ({ const Value t168014[] = {X_74334, z_74335}; invoke(t168013, NM(296), SITE(111919), t168014, uint32_t(2)); }); }); Value mat5_74340 = ({ const Value t168015[] = {K_74332}; call(G.near6_2238, undefined, t168015, uint32_t(1)); });
if ((less(x_74339, Value((num(get(get(K_74332, NM(82), SITE(111920)), NM(7), SITE(111921))) - 90.0)), 0) || less(x_74339, add(get(K_74332, NM(300), SITE(111922)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t168017; t168017 = ({ const Value t168018 = get(G.view6_2529, NM(1434), SITE(111923)); const Value t168019 = element(t168018, name_74333); if (t168019.none()) goto L168016; ({ const Value t168020[] = {K_74332, made(SHAPE(1827), {X_74334, z_74335, seed2_74336, name_74333, Value(function(w12123, "r", 1, {seed2_74336}, 2))}), made(SHAPE(1828), {Value(function(w12124, "r", 1, {seed2_74336}, 2)), Value(m3_74337), x_74339, y_74338, mat5_74340, ({ const Value t168021 = K_74332; ({ const Value t168022[] = {get(K_74332, NM(48), SITE(111924)), Value(0.7)}; invoke(t168021, NM(233), SITE(111925), t168022, uint32_t(2)); }); }), ({ const Value t168023 = K_74332; ({ const Value t168024[] = {get(K_74332, NM(48), SITE(111926)), Value(0.7)}; invoke(t168023, NM(233), SITE(111927), t168024, uint32_t(2)); }); }), Value(function(w12125, "shade", 0, {}, 0)), Value(function(w12126, "at", 1, {K_74332, z_74335}, 2)), Value(function(w12127, "field", 1, {K_74332, z_74335}, 2))})}; call(t168019, t168018, t168020, uint32_t(3)); }); }); L168016: t168017; });
return undefined;
}
// r 86018
Value w12123(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74336 = c.fn->held_()[0];  Value n3_74341 = c[0]; 
return ({ const Value t168025[] = {seed2_74336, n3_74341}; call(G.hash_226, undefined, t168025, uint32_t(2)); });
}
// species 86961
Value w12197(const Call& c) { (void)c;     Value r_74498 = c[0]; 
return (less(r_74498, Value(0.6), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74498, Value(0.8), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// function 87099
Value w12205(const Call& c) { Globals& G = *now_; (void)c;     Value K0_74522 = c[0]; 
Value K_74523 = ({ const Value t168340[] = {K0_74522}; call(G.onPavement_2207, undefined, t168340, uint32_t(1)); });
(void)({ const Value t168341 = G.more6_2590; ({ const Value t168342[] = {K_74523}; invoke(t168341, NM(1367), SITE(112145), t168342, uint32_t(1)); }); });
if (truthy(({ const Value t168345 = get(({ Value t168343 = get(K_74523, NM(372), SITE(112146)); element(t168343, get(K_74523, NM(373), SITE(112147))); }), NM(3037), SITE(112148)); truthy(t168345) ? t168345 : get(({ Value t168344 = get(K_74523, NM(372), SITE(112149)); element(t168344, get(K_74523, NM(375), SITE(112150))); }), NM(3037), SITE(112151)); }))) {
(void)({ const Value t168346[] = {K_74523}; call(G.front2_2611, undefined, t168346, uint32_t(1)); });
}
return undefined;
}
// L3 87822
double f12280(double u_74837, Value w_74828) { 
return ({ double t168872 = ((-num(w_74828)) / 2.0); (t168872 + ((num(w_74828) * 0.5) * Jpow(u_74837, 2.2))); });
}
// function 92427
Value w12574(const Call& c) { (void)c;   const double y_76178 = num(c.fn->held_()[0]);  Value __76181 = c[0]; Value e_76182 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_76182) * 2.0))), Value((y_76178 + (truthy(double(i32(num(e_76182)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_76182) * 2.0))), Value((y_76178 + (truthy(double(i32(num(e_76182)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// snow 93734
Value w12678(const Call& c) { (void)c;      
return Value(9000.0);
}
// to 94320
Value f12757(Value n3_77139, Value q2_77140, Value u_77141, Value l2_77136) { Globals& G = *now_; 
if (truthy(element(l2_77136, n3_77139))) {
(void)({ const Value t174227 = ({ const Value t174225[] = {element(l2_77136, n3_77139), q2_77140, ({ const Value t174226[] = {u_77141}; call(G.clamp4_222, undefined, t174226, uint32_t(1)); })}; call(G.rgb7_2960, undefined, t174225, uint32_t(3)); }); put(l2_77136, n3_77139, t174227); t174227; });
}
return undefined;
}
// steam 94792
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K_77198 = c[0]; Value P14_77199 = c[1]; Value a2_77200 = c[2]; Value b_77201 = c[3]; Value w_77202 = c[4]; Value h4_77203 = c[5]; Value t174337 = c[6]; if (t174337.undef()) t174337 = Value(1.0); Value k_77204 = t174337; Value t174338 = c[7]; if (t174338.undef()) t174338 = Value(0.0); Value seed2_77205 = t174338; Value t174339 = c[8]; if (t174339.undef()) t174339 = null; Value q2_77206 = t174339; 
const Value t174340 = K_77198; needObject(t174340); Value c2_77207 = get(t174340, NM(128), SITE(115518)); double n3_77208 = 8.0; Value wind_77209 = ({ const Value t174341[] = {Value((num(({ const Value t174346 = ({ const Value t174345 = ({ Value t174343; t174343 = ({ const Value t174344 = get(get(K_77198, NM(120), SITE(115519)), NM(273), SITE(115520)); if (t174344.none()) goto L174342; get(t174344, NM(899), SITE(115521)); }); L174342: t174343; }); !t174345.none() ? t174345 : get(get(K_77198, NM(120), SITE(115522)), NM(273), SITE(115523)); }); !t174346.none() ? t174346 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_222, undefined, t174341, uint32_t(3)); }); Value col_77210 = ({ const Value t174349 = q2_77206; truthy(t174349) ? t174349 : ({ const Value t174347 = K_77198; ({ const Value t174348[] = {get(get(K_77198, NM(171), SITE(115524)), NM(274), SITE(115525)), G.WHITE23_2945, Value((0.25 + (0.5 * num(get(get(K_77198, NM(171), SITE(115526)), NM(263), SITE(115527))))))}; invoke(t174347, NM(234), SITE(115528), t174348, uint32_t(3)); }); }); });
if (truthy(({ const Value t174350[] = {c2_77207, ({ const Value t174351 = P14_77199; ({ const Value t174352[] = {a2_77200}; invoke(t174351, NM(83), SITE(115529), t174352, uint32_t(1)); }); }), ({ const Value t174353 = P14_77199; ({ const Value t174354[] = {b_77201}; invoke(t174353, NM(241), SITE(115530), t174354, uint32_t(1)); }); }), Value(({ Value t174359 = ({ const Value t174355 = P14_77199; ({ const Value t174356[] = {add(a2_77200, Value(((0.7 * num(h4_77203)) * num(wind_77209))))}; invoke(t174355, NM(83), SITE(115531), t174356, uint32_t(1)); }); }); (num(t174359) - num(({ const Value t174357 = P14_77199; ({ const Value t174358[] = {a2_77200}; invoke(t174357, NM(83), SITE(115532), t174358, uint32_t(1)); }); }))); })), Value(({ Value t174364 = ({ const Value t174360 = P14_77199; ({ const Value t174361[] = {add(b_77201, h4_77203)}; invoke(t174360, NM(241), SITE(115533), t174361, uint32_t(1)); }); }); (num(t174364) - num(({ const Value t174362 = P14_77199; ({ const Value t174363[] = {b_77201}; invoke(t174362, NM(241), SITE(115534), t174363, uint32_t(1)); }); }))); })), Value(({ double t174365 = (num(w_77202) * 0.5); (t174365 * num(get(P14_77199, NM(235), SITE(115535)))); })), Value(({ double t174366 = (num(w_77202) * 2.0); (t174366 * num(get(P14_77199, NM(235), SITE(115536)))); })), col_77210, Value((0.5 * num(k_77204)))}; call(G.source_347, undefined, t174350, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_77202) * num(get(P14_77199, NM(235), SITE(115537)))) < 0.8)) {
return undefined;
}
{ double e_77211 = 0.0;
for (; (e_77211 < n3_77208); (e_77211 = (e_77211 + 1.0))) {
{
Value u_77212 = ({ Value t174368 = get(K_77198, NM(123), SITE(115538)); double t174369 = e_77211; f58(t174368, 0.09, t174369, Value(n3_77208), Value((num(seed2_77205) * 0.37))); }); double al_77213 = ({ double t174372 = ({ double t174370 = (0.34 * num(k_77204)); (t174370 * Jpow((1.0 - num(u_77212)), 1.4)); }); (t174372 * num(({ const Value t174371[] = {u_77212, Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t174371, uint32_t(3)); }))); });
if ((al_77213 < 0.01)) {
continue;
}
double r_77214 = ({ double t174373 = (num(w_77202) * (0.5 + (1.5 * num(u_77212)))); (t174373 * num(get(P14_77199, NM(235), SITE(115539)))); }); Value x_77215 = ({ const Value t174374 = P14_77199; ({ const Value t174375[] = {({ Value t174380 = ({ Value t174377 = add(a2_77200, Value((((num(({ const Value t174376[] = {seed2_77205, Value(e_77211)}; call(G.hash_226, undefined, t174376, uint32_t(2)); })) - 0.5) * num(w_77202)) * 0.5))); add(t174377, Value((((num(u_77212) * num(u_77212)) * num(h4_77203)) * num(wind_77209)))); }); add(t174380, Value(({ double t174379 = (0.3 * num(w_77202)); (t174379 * std::sin(({ double t174378 = (num(u_77212) * 5.0); (t174378 + e_77211); }))); }))); })}; invoke(t174374, NM(83), SITE(115540), t174375, uint32_t(1)); }); }); Value y_77216 = ({ const Value t174381 = P14_77199; ({ const Value t174382[] = {add(b_77201, Value((num(u_77212) * num(h4_77203))))}; invoke(t174381, NM(241), SITE(115541), t174382, uint32_t(1)); }); }); Value g_77217 = ({ const Value t174383 = c2_77207; ({ const Value t174384[] = {x_77215, y_77216, Value(0.0), x_77215, y_77216, Value(r_77214)}; invoke(t174383, NM(42), SITE(115542), t174384, uint32_t(6)); }); });
(void)({ const Value t174385 = g_77217; ({ const Value t174386[] = {Value(0.0), ({ const Value t174387 = K_77198; ({ const Value t174388[] = {col_77210, Value(al_77213)}; invoke(t174387, NM(233), SITE(115543), t174388, uint32_t(2)); }); })}; invoke(t174385, NM(43), SITE(115544), t174386, uint32_t(2)); }); });
(void)({ const Value t174389 = g_77217; ({ const Value t174390[] = {Value(0.5), ({ const Value t174391 = K_77198; ({ const Value t174392[] = {col_77210, Value((al_77213 * 0.55))}; invoke(t174391, NM(233), SITE(115545), t174392, uint32_t(2)); }); })}; invoke(t174389, NM(43), SITE(115546), t174390, uint32_t(2)); }); });
(void)({ const Value t174393 = g_77217; ({ const Value t174394[] = {Value(1.0), ({ const Value t174395 = K_77198; ({ const Value t174396[] = {col_77210, Value(0.0)}; invoke(t174395, NM(233), SITE(115547), t174396, uint32_t(2)); }); })}; invoke(t174393, NM(43), SITE(115548), t174394, uint32_t(2)); }); });
(void)({ const Value t174397 = g_77217; set(c2_77207, NM(25), t174397, SITE(115549)); t174397; });
(void)({ const Value t174398 = c2_77207; ({ const Value t174399[] = {Value((num(x_77215) - r_77214)), Value((num(y_77216) - r_77214)), Value((2.0 * r_77214)), Value((2.0 * r_77214))}; invoke(t174398, NM(44), SITE(115550), t174399, uint32_t(4)); }); });
}
} }
return undefined;
}
// side3 94840
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K_77255 = c[0]; Value P14_77256 = c[1]; Value X_77257 = c[2]; Value a2_77258 = c[3]; Value w_77259 = c[4]; Value top2_77260 = c[5]; Value Z6_77261 = c[6]; Value D9_77262 = c[7]; Value col_77263 = c[8]; Value t174424 = c[9]; if (t174424.undef()) t174424 = Value(0.0); Value y02_77264 = t174424; 
if (!equal(get(G.NOTE_3025, NM(988), SITE(115564)), K_77255)) {
(void)(G.NOTE_3025 = made(SHAPE(1899), {K_77255, get(K_77255, NM(119), SITE(115565)), Value(array())}));
}
if ((!truthy(y02_77264) && less(top2_77260, Value(6.0), 1))) {
(void)({ const Value t174425 = get(G.NOTE_3025, NM(183), SITE(115566)); ({ const Value t174426[] = {listed({add(X_77257, a2_77258), w_77259, top2_77260, Z6_77261})}; invoke(t174425, NM(2), SITE(115567), t174426, uint32_t(1)); }); });
}
if (truthy(get(get(K_77255, NM(121), SITE(115568)), NM(1342), SITE(115569)))) {
return undefined;
}
const Value t174427 = K_77255; needObject(t174427); Value c2_77265 = get(t174427, NM(128), SITE(115570)); Value mid5_77266 = get(K_77255, NM(77), SITE(115571)); Value l_77267 = (less(add(add(X_77257, a2_77258), w_77259), mid5_77266, 0) ? add(a2_77258, w_77259) : (less(add(X_77257, a2_77258), mid5_77266, 1) ? a2_77258 : null));
if (equal(l_77267, null)) {
return undefined;
}
Value x12_77268 = ({ const Value t174428 = P14_77256; ({ const Value t174429[] = {l_77267}; invoke(t174428, NM(83), SITE(115572), t174429, uint32_t(1)); }); }); Value x2_77269 = ({ const Value t174430 = K_77255; ({ const Value t174431[] = {add(X_77257, l_77267), add(Z6_77261, D9_77262)}; invoke(t174430, NM(296), SITE(115573), t174431, uint32_t(2)); }); }); double k_77270 = ({ Value t174433 = add(Z6_77261, get(K_77255, NM(285), SITE(115574))); (num(t174433) / num(({ Value t174432 = add(Z6_77261, D9_77262); add(t174432, get(K_77255, NM(285), SITE(115575))); }))); }); Value hz_77271 = get(K_77255, NM(612), SITE(115576)); const Value t174434 = listOf(f12782(top2_77260, P14_77256, hz_77271, k_77270)); Value t1_77273 = element(t174434, 0.0); Value t2_77274 = element(t174434, 1.0); const Value t174435 = listOf(f12782(y02_77264, P14_77256, hz_77271, k_77270)); Value b1_77275 = element(t174435, 0.0); Value b2_77276 = element(t174435, 1.0);
if ((std::fabs((num(x2_77269) - num(x12_77268))) < 0.8)) {
return undefined;
}
(void)({ const Value t174436 = c2_77265; invoke(t174436, NM(159), SITE(115577), nullptr, uint32_t(0)); });
(void)({ const Value t174437 = c2_77265; ({ const Value t174438[] = {x12_77268, t1_77273}; invoke(t174437, NM(166), SITE(115578), t174438, uint32_t(2)); }); });
(void)({ const Value t174439 = c2_77265; ({ const Value t174440[] = {x2_77269, t2_77274}; invoke(t174439, NM(165), SITE(115579), t174440, uint32_t(2)); }); });
(void)({ const Value t174441 = c2_77265; ({ const Value t174442[] = {x2_77269, b2_77276}; invoke(t174441, NM(165), SITE(115580), t174442, uint32_t(2)); }); });
(void)({ const Value t174443 = c2_77265; ({ const Value t174444[] = {x12_77268, b1_77275}; invoke(t174443, NM(165), SITE(115581), t174444, uint32_t(2)); }); });
(void)({ const Value t174445 = c2_77265; invoke(t174445, NM(164), SITE(115582), nullptr, uint32_t(0)); });
(void)({ const Value t174446 = col_77263; set(c2_77265, NM(25), t174446, SITE(115583)); t174446; });
(void)({ const Value t174447 = c2_77265; invoke(t174447, NM(161), SITE(115584), nullptr, uint32_t(0)); });
return undefined;
}
// function 94929
Value w12789(const Call& c) { (void)c;     Value z_77335 = c[0]; 
return Value(double(i32(num(z_77335)) | i32(0.0)));
}
// shine2 95938
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K_77439 = c[0]; Value X_77440 = c[1]; Value q2_77441 = c[2]; Value k_77442 = c[3]; 
return ({ const Value t174654[] = {K_77439, null, Value(function(w12822, "", 1, {X_77440, q2_77441, k_77442}, 2))}; call(G.alive_1682, undefined, t174654, uint32_t(3)); });
}
// function 97291
Value w12878(const Call& c) { (void)c;   const double dir_77833 = num(c.fn->held_()[0]);  Value __77838 = c[0]; Value e_77839 = c[1]; 
return f12876(Value((num(e_77839) / 12.0)), dir_77833);
}
// waterfall 97306
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K_77847 = c[0]; Value i_77848 = c[1]; Value T4_77849 = c[2]; 
Value P14_77850 = ({ const Value t175619[] = {K_77847, T4_77849}; call(G.at6_3072, undefined, t175619, uint32_t(2)); }); const Value t175620 = K_77847; needObject(t175620); Value c2_77851 = get(t175620, NM(128), SITE(116173)); Value L3_77852 = get(t175620, NM(171), SITE(116174)); Value q2_77853 = get(T4_77849, NM(240), SITE(116175)); double H6_77854 = (34.0 + (26.0 * num(({ const Value t175621 = T4_77849; ({ const Value t175622[] = {Value(1.0)}; invoke(t175621, NM(126), SITE(116176), t175622, uint32_t(1)); }); })))); double W8_77855 = (5.0 + (4.0 * num(({ const Value t175623 = T4_77849; ({ const Value t175624[] = {Value(2.0)}; invoke(t175623, NM(126), SITE(116177), t175624, uint32_t(1)); }); })))); Value white2_77856 = ({ const Value t175625 = K_77847; ({ const Value t175626[] = {({ const Value t175627 = K_77847; ({ const Value t175628[] = {get(i_77848, NM(108), SITE(116178)), ({ const Value t175629 = get(K_77847, NM(171), SITE(116179)); ({ const Value t175630[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t175629, NM(267), SITE(116180), t175630, uint32_t(1)); }); })}; invoke(t175627, NM(284), SITE(116181), t175628, uint32_t(2)); }); }), Value(0.92)}; invoke(t175625, NM(233), SITE(116182), t175626, uint32_t(2)); }); });
(void)({ const Value t175631 = P14_77850; ({ const Value t175632[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_77854 * 0.3)), Value((-40.0)), Value((H6_77854 * 0.62))}), listed({Value((-20.0)), Value((H6_77854 * 1.16)), Value((-4.0)), Value((H6_77854 * 1.12))}), listed({Value(16.0), Value((H6_77854 * 1.2)), Value(40.0), Value((H6_77854 * 0.6))}), listed({Value(54.0), Value((H6_77854 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t175633[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_77853, undefined, t175633, uint32_t(1)); })}; invoke(t175631, NM(481), SITE(116183), t175632, uint32_t(2)); }); });
{ double e_77858 = 0.0;
for (; (e_77858 < 26.0); (e_77858 = (e_77858 + 1.0))) {
{
double x_77859 = ((-66.0) + (e_77858 * 5.3));
if ((std::fabs(x_77859) > 17.0)) {
(void)({ const Value t175635[] = {K_77847, P14_77850, Value(x_77859), Value((10.0 + (7.0 * num(({ const Value t175636 = T4_77849; ({ const Value t175637[] = {Value((60.0 + e_77858))}; invoke(t175636, NM(126), SITE(116184), t175637, uint32_t(1)); }); }))))), (truthy(Jmod(e_77858, 3.0)) ? TX(2330) : TX(8545)), ({ const Value t175638[] = {({ Value t175639 = get(i_77848, NM(106), SITE(116185)); add(t175639, Value(e_77858)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175638, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_77854 * 1.02) * std::exp((-Jpow((x_77859 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t175640 = T4_77849; ({ const Value t175641[] = {Value((90.0 + e_77858))}; invoke(t175640, NM(126), SITE(116186), t175641, uint32_t(1)); }); }))))))}; call(G.grow2_3006, undefined, t175635, uint32_t(8)); });
}
}
} }
(void)({ const Value t175642 = P14_77850; ({ const Value t175643[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_77854 * 0.4))}), listed({Value((-12.0)), Value((H6_77854 * 0.8))}), listed({Value((-6.0)), Value((H6_77854 + 3.0))}), listed({Value(7.0), Value((H6_77854 + 4.0))}), listed({Value(14.0), Value((H6_77854 * 0.82))}), listed({Value(17.0), Value((H6_77854 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t175644[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_77853, undefined, t175644, uint32_t(1)); })}; invoke(t175642, NM(245), SITE(116187), t175643, uint32_t(2)); }); });
(void)({ const Value t175645 = P14_77850; ({ const Value t175646[] = {listed({listed({listed({Value((-12.0)), Value((H6_77854 * 0.7))}), listed({Value((-9.0)), Value((H6_77854 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_77854 * 0.74))}), listed({Value(10.0), Value((H6_77854 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_77854 * 0.4))}), listed({Value((-12.0)), Value((H6_77854 * 0.2))})})}), ({ const Value t175647[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_77853, undefined, t175647, uint32_t(1)); }), Value(1.0)}; invoke(t175645, NM(246), SITE(116188), t175646, uint32_t(3)); }); });
(void)({ const Value t175648 = P14_77850; ({ const Value t175649[] = {listed({listed({Value(((-W8_77855) / 2.0)), Value(H6_77854)}), listed({Value((W8_77855 / 2.0)), Value(H6_77854)}), listed({Value((W8_77855 * 0.62)), Value((H6_77854 * 0.5))}), listed({Value((W8_77855 * 0.8)), Value(0.0)}), listed({Value(((-W8_77855) * 0.8)), Value(0.0)}), listed({Value(((-W8_77855) * 0.56)), Value((H6_77854 * 0.5))})}), white2_77856, Value(false)}; invoke(t175648, NM(245), SITE(116189), t175649, uint32_t(3)); }); });
Value l_77857 = Value(array());
{ double e_77860 = 0.0;
for (; (e_77860 < 16.0); (e_77860 = (e_77860 + 1.0))) {
{
Value u_77861 = ({ Value t175651 = get(K_77847, NM(123), SITE(116190)); double t175652 = e_77860; f58(t175651, 0.5, t175652, Value(16.0), get(i_77848, NM(106), SITE(116191))); }); double x_77862 = (((num(({ const Value t175653 = T4_77849; ({ const Value t175654[] = {Value((20.0 + e_77860))}; invoke(t175653, NM(126), SITE(116192), t175654, uint32_t(1)); }); })) - 0.5) * W8_77855) * 1.1);
(void)({ const Value t175655 = l_77857; ({ const Value t175656[] = {listed({listed({Value(x_77862), Value((H6_77854 * (1.0 - num(u_77861))))}), listed({Value((x_77862 * 1.05)), Value(Jmax(0.0, ((H6_77854 * (1.0 - num(u_77861))) - 4.0)))})})}; invoke(t175655, NM(2), SITE(116193), t175656, uint32_t(1)); }); });
}
} }
(void)({ const Value t175657 = P14_77850; ({ const Value t175658[] = {l_77857, ({ const Value t175659 = K_77847; ({ const Value t175660[] = {({ const Value t175661 = K_77847; ({ const Value t175662[] = {get(i_77848, NM(108), SITE(116194)), ({ const Value t175663 = get(K_77847, NM(171), SITE(116195)); ({ const Value t175664[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t175663, NM(267), SITE(116196), t175664, uint32_t(1)); }); })}; invoke(t175661, NM(284), SITE(116197), t175662, uint32_t(2)); }); }), Value(0.7)}; invoke(t175659, NM(233), SITE(116198), t175660, uint32_t(2)); }); }), Value(1.0)}; invoke(t175657, NM(246), SITE(116199), t175658, uint32_t(3)); }); });
(void)({ const Value t175665[] = {K_77847, P14_77850, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_77848, NM(106), SITE(116200))}; call(G.steam_3014, undefined, t175665, uint32_t(8)); });
{ double e_77863 = 0.0;
for (; (e_77863 < 10.0); (e_77863 = (e_77863 + 1.0))) {
{
double x_77864 = ((e_77863 < 5.0) ? ((-26.0) + (e_77863 * 4.0)) : (10.0 + ((e_77863 - 5.0) * 4.0)));
(void)({ const Value t175667[] = {K_77847, P14_77850, Value(x_77864), Value((8.0 + (6.0 * num(({ const Value t175668 = T4_77849; ({ const Value t175669[] = {Value((40.0 + e_77863))}; invoke(t175668, NM(126), SITE(116201), t175669, uint32_t(1)); }); }))))), (truthy(Jmod(e_77863, 3.0)) ? TX(2330) : TX(2293)), ({ const Value t175670[] = {({ Value t175671 = get(i_77848, NM(106), SITE(116202)); add(t175671, Value(e_77863)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175670, uint32_t(2)); }), null, Value((H6_77854 * (0.1 + (0.72 * ((e_77863 < 5.0) ? (e_77863 / 5.0) : (1.0 - ((e_77863 - 5.0) / 5.0)))))))}; call(G.grow2_3006, undefined, t175667, uint32_t(8)); });
}
} }
if (less(({ const Value t175672 = T4_77849; ({ const Value t175673[] = {Value(5.0)}; invoke(t175672, NM(126), SITE(116203), t175673, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t175674[] = {K_77847, P14_77850, Value(((-W8_77855) - 6.0)), Value(4.0), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t175674, uint32_t(6)); });
}
}
return undefined;
}
// kiln 97373
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K_77898 = c[0]; Value i_77899 = c[1]; Value T4_77900 = c[2]; 
Value P14_77901 = ({ const Value t175756[] = {K_77898, T4_77900}; call(G.at6_3072, undefined, t175756, uint32_t(2)); }); Value f3_77902 = ({ const Value t175757[] = {K_77898}; call(G.near6_2238, undefined, t175757, uint32_t(1)); }); Value s2_77903 = get(i_77899, NM(106), SITE(116244)); double n3_77904 = 6.0;
(void)({ const Value t175758 = P14_77901; ({ const Value t175759[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t175760[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_77902, undefined, t175760, uint32_t(1)); })}; invoke(t175758, NM(481), SITE(116245), t175759, uint32_t(2)); }); });
(void)({ const Value t175761 = P14_77901; ({ const Value t175762[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t175763[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77902, undefined, t175763, uint32_t(1)); }), Value(1.2)}; invoke(t175761, NM(246), SITE(116246), t175762, uint32_t(3)); }); });
{ double e_77905 = (n3_77904 - 1.0);
for (; (e_77905 >= 0.0); (e_77905 = (e_77905 - 1.0))) {
{
double a2_77906 = ((-9.0) + (e_77905 * 3.6)); double y_77907 = (e_77905 * 1.1);
(void)({ const Value t175765 = P14_77901; ({ const Value t175766[] = {listed({listed({Value((a2_77906 - 2.0)), Value((y_77907 - 1.0))}), listed({Value((a2_77906 - 2.0)), Value((y_77907 + 1.6)), Value((a2_77906 - 1.0)), Value((y_77907 + 2.4))}), listed({Value((a2_77906 + 0.4)), Value((y_77907 + 3.2)), Value((a2_77906 + 1.7)), Value((y_77907 + 2.2))}), listed({Value((a2_77906 + 2.6)), Value((y_77907 + 1.2)), Value((a2_77906 + 2.6)), Value((y_77907 - 1.0))})}), ({ const Value t175767[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_77902, undefined, t175767, uint32_t(1)); })}; invoke(t175765, NM(481), SITE(116247), t175766, uint32_t(2)); }); });
(void)({ const Value t175768 = P14_77901; ({ const Value t175769[] = {listed({listed({Value((a2_77906 - 0.5)), Value((y_77907 - 0.4))}), listed({Value((a2_77906 - 0.5)), Value((y_77907 + 0.8)), Value((a2_77906 + 0.2)), Value((y_77907 + 0.9))}), listed({Value((a2_77906 + 0.9)), Value((y_77907 + 0.8)), Value((a2_77906 + 0.9)), Value((y_77907 - 0.4))})}), ({ const Value t175770 = K_77898; ({ const Value t175771[] = {({ const Value t175772 = K_77898; ({ const Value t175773[] = {({ const Value t175774 = get(K_77898, NM(171), SITE(116248)); ({ const Value t175775[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t175774, NM(267), SITE(116249), t175775, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t175776 = T4_77900; ({ const Value t175777[] = {Value(1.0)}; invoke(t175776, NM(126), SITE(116250), t175777, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t175772, NM(234), SITE(116251), t175773, uint32_t(3)); }); })}; invoke(t175770, NM(233), SITE(116252), t175771, uint32_t(1)); }); })}; invoke(t175768, NM(481), SITE(116253), t175769, uint32_t(2)); }); });
}
} }
(void)({ const Value t175778 = P14_77901; ({ const Value t175779[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t175780[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_77902, undefined, t175780, uint32_t(1)); })}; invoke(t175778, NM(245), SITE(116254), t175779, uint32_t(2)); }); });
(void)({ const Value t175781 = P14_77901; ({ const Value t175782[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t175783[] = {element(G.WOOD4_3061, 0.0)}; call(f3_77902, undefined, t175783, uint32_t(1)); }), Value(1.4)}; invoke(t175781, NM(246), SITE(116255), t175782, uint32_t(3)); }); });
(void)({ const Value t175784 = P14_77901; ({ const Value t175785[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t175786[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_77902, undefined, t175786, uint32_t(1)); })}; invoke(t175784, NM(82), SITE(116256), t175785, uint32_t(5)); }); });
(void)({ const Value t175787[] = {K_77898, P14_77901, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_77903, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3014, undefined, t175787, uint32_t(9)); });
{ double y_77908 = 0.0;
for (; (y_77908 < 3.0); (y_77908 = (y_77908 + 1.0))) {
{
(void)({ const Value t175789 = P14_77901; ({ const Value t175790[] = {Value((-24.0)), Value((0.5 + (y_77908 * 0.9))), Value(9.0), Value(0.1), ({ const Value t175791[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77902, undefined, t175791, uint32_t(1)); }), Value(false)}; invoke(t175789, NM(82), SITE(116257), t175790, uint32_t(6)); }); });
{ double e_77909 = 0.0;
for (; (e_77909 < 10.0); (e_77909 = (e_77909 + 1.0))) {
(void)({ const Value t175793 = P14_77901; ({ const Value t175794[] = {listed({listed({Value(((-23.7) + (e_77909 * 0.9))), Value((0.6 + (y_77908 * 0.9)))}), listed({Value(((-23.9) + (e_77909 * 0.9))), Value((1.0 + (y_77908 * 0.9))), Value(((-23.5) + (e_77909 * 0.9))), Value((1.15 + (y_77908 * 0.9)))}), listed({Value(((-23.2) + (e_77909 * 0.9))), Value((1.15 + (y_77908 * 0.9)))}), listed({Value(((-22.9) + (e_77909 * 0.9))), Value((1.0 + (y_77908 * 0.9))), Value(((-23.1) + (e_77909 * 0.9))), Value((0.6 + (y_77908 * 0.9)))})}), ({ const Value t175795[] = {({ Value t175798 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t175798, ({ const Value t175796[] = {add(Value(({ double t175797 = (e_77909 * 3.0); (t175797 + y_77908); })), s2_77903), Value(4.0)}; call(G.mod2_3019, undefined, t175796, uint32_t(2)); })); })}; call(f3_77902, undefined, t175795, uint32_t(1)); }), Value(false)}; invoke(t175793, NM(481), SITE(116258), t175794, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 97720
Value w12914(const Call& c) { (void)c;     Value __78146 = c[0]; Value e_78147 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_78147) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_78147) * 4.0))), Value(14.8)})});
}
// mat5 99346
Value f13081(Value q2_79219, Value K_79208, Value T4_79211) { 
return ({ const Value t179629 = K_79208; ({ const Value t179630[] = {({ const Value t179631 = T4_79211; ({ const Value t179632[] = {q2_79219}; invoke(t179631, NM(633), SITE(118365), t179632, uint32_t(1)); }); })}; invoke(t179629, NM(233), SITE(118366), t179630, uint32_t(1)); }); });
}
// room 100403
Value w13150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_79449 = c[0]; Value after_79450 = c[1]; 
for (Walk t179977(listed({TX(6723), TX(3696), TX(6696), TX(8712)})); t179977.next();) { Value k_79451 = t179977.now();
{
Value b_79452 = ({ const Value t179978[] = {add(add(lengthOf(element(self, k_79451), SITE(118531)), before2_79449), after_79450)}; construct(global(NM(424), SITE(118532)), t179978, uint32_t(1)); });
(void)({ const Value t179979 = b_79452; ({ const Value t179980[] = {element(self, k_79451), before2_79449}; invoke(t179979, NM(179), SITE(118533), t179980, uint32_t(2)); }); });
(void)({ const Value t179981 = b_79452; put(self, k_79451, t179981); t179981; });
}
}
(void)({ const Value t179982 = self; const Value t179984 = get(t179982, NM(112), SITE(118534)); const Value t179985 = add(t179984, before2_79449); set(t179982, NM(112), t179985, SITE(118535)); t179985; });
return undefined;
}
// clear 101538
Value w13245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79902 = c[0]; Value X_79903 = c[1]; Value z_79904 = c[2]; 
double k_79905 = 1.0;
for (Walk t180728(lines4_79902); t180728.next();) { Value l_79906 = t180728.now();
if (({ double t180729 = std::fabs((num(X_79903) - num(get(l_79906, NM(77), SITE(119118))))); (t180729 < (num(get(l_79906, NM(345), SITE(119119))) - 20.0)); })) {
(void)(k_79905 = ({ double t180731 = k_79905; Jmin(t180731, num(({ const Value t180730[] = {Value(std::fabs((num(z_79904) - num(get(l_79906, NM(108), SITE(119120)))))), add(get(l_79906, NM(299), SITE(119121)), Value(5.0)), add(get(l_79906, NM(299), SITE(119122)), Value(7.0))}; call(G.ease_225, undefined, t180730, uint32_t(3)); }))); }));
}
}
return Value(k_79905);
}
// speakers 103051
Value w13326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80374 = c[0]; Value d_80375 = c[1]; Value t181419 = c[2]; if (t181419.undef()) t181419 = Value(3.0); Value n3_80376 = t181419; 
(void)({ const Value t181420 = self; ({ const Value t181421[] = {X_80374, d_80375}; invoke(t181420, NM(53), SITE(119546), t181421, uint32_t(2)); }); });
{ double i_80377 = 0.0;
for (; less(Value(i_80377), n3_80376, 0); (i_80377 = (i_80377 + 1.0))) {
{
double y_80378 = (i_80377 * 1.02);
(void)({ const Value t181423 = self; ({ const Value t181424[] = {X_80374, add(X_80374, Value(1.2)), d_80375, add(d_80375, Value(0.9)), Value(y_80378), Value((y_80378 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t181423, NM(82), SITE(119547), t181424, uint32_t(7)); }); });
(void)({ const Value t181425 = self; ({ const Value t181426[] = {add(X_80374, Value(0.6)), Value((y_80378 + 0.4)), Value(0.34), Value((num(d_80375) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t181425, NM(231), SITE(119548), t181426, uint32_t(5)); }); });
(void)({ const Value t181427 = self; ({ const Value t181428[] = {add(X_80374, Value(0.6)), Value((y_80378 + 0.82)), Value(0.11), Value((num(d_80375) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t181427, NM(231), SITE(119549), t181428, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 103643
Value w13392(const Call& c) { (void)c;   const Value K_80777 = c.fn->held_()[0]; const Value lime_80781 = c.fn->held_()[1]; const Value bam_80782 = c.fn->held_()[2];  Value X_80870 = c[0]; Value i_80871 = c[1]; Value h4_80872 = c[2]; 
Value E2_80873 = add(X_80870, Value(4.2));
(void)({ double t182362 = (1.05 + (0.3 * num(call(h4_80872, undefined, nullptr, uint32_t(0))))); f13379(X_80870, 0.25, t182362, (0.24 * (num(({ const Value t182361[] = {Value(1.0)}; call(h4_80872, undefined, t182361, uint32_t(1)); })) - 0.5)), K_80777, bam_80782); });
(void)({ double t182364 = (0.16 + (0.22 * num(({ const Value t182363[] = {Value(2.0)}; call(h4_80872, undefined, t182363, uint32_t(1)); })))); f13380(X_80870, E2_80873, 0.25, 0.92, 0.92, t182364, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_80777); });
{ double e_80874 = 1.0;
for (; (e_80874 < 6.0); (e_80874 = (e_80874 + 1.0))) {
if (less(({ const Value t182366[] = {Value(3.0), Value(e_80874)}; call(h4_80872, undefined, t182366, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_80875 = (e_80874 / 6.0); double y_80876 = (0.93 - (((4.0 * u_80875) * (1.0 - u_80875)) * 0.25));
(void)({ const Value t182367 = K_80777; ({ const Value t182368[] = {listed({listed({add(X_80870, Value((4.2 * u_80875))), Value(y_80876), Value(0.24)}), listed({add(add(X_80870, Value((4.2 * u_80875))), Value(0.1)), Value(y_80876), Value(0.24)}), listed({add(add(X_80870, Value((4.2 * u_80875))), Value(0.08)), Value((y_80876 - 0.26)), Value(0.24)}), listed({add(add(X_80870, Value((4.2 * u_80875))), Value(0.03)), Value((y_80876 - 0.3)), Value(0.24)})}), ({ Value t182369 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_80781, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t182369, Jmod(num(add(i_80871, Value(e_80874))), 4.0)); })}; invoke(t182367, NM(644), SITE(119939), t182368, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// paint 105143
Value w13465(const Call& c) { (void)c;   const Value K_81253 = c.fn->held_()[0]; const Value B12_81280 = c.fn->held_()[1]; const Value kind3_81270 = c.fn->held_()[2]; const Value v_81265 = c.fn->held_()[3]; const Value o_81273 = c.fn->held_()[4];   
(void)({ const double t183828 = 1.0; set(get(K_81253, NM(128), SITE(120732)), NM(45), Value(t183828), SITE(120733)); t183828; });
if (truthy(B12_81280)) { (void)({ const Value t183829 = K_81253; ({ const Value t183830[] = {kind3_81270, get(K_81253, NM(77), SITE(120734)), get(v_81265, NM(108), SITE(120735)), o_81273}; invoke(t183829, NM(946), SITE(120736), t183830, uint32_t(4)); }); });
 } else { (void)({ const Value t183831 = K_81253; ({ const Value t183832[] = {get(K_81253, NM(77), SITE(120737)), get(v_81265, NM(108), SITE(120738)), o_81273}; invoke(t183831, NM(125), SITE(120739), t183832, uint32_t(3)); }); });
 }
return undefined;
}
// a2 105172
Value f13469(Value s2_81296, Value o_81297, Value h4_81298, Value sc_81289, Value out10_81292, Value at14_81291) { 
Value p_81299 = ({ const Value t183838 = sc_81289; ({ const Value t183839[] = {s2_81296, out10_81292}; invoke(t183838, NM(173), SITE(120742), t183839, uint32_t(2)); }); });
return ({ const Value t183840[] = {p_81299, o_81297, add(get(p_81299, NM(200), SITE(120743)), h4_81298)}; call(at14_81291, undefined, t183840, uint32_t(3)); });
}
Value w13469(const Call& c) { (void)c; const Value sc_81289 = c.fn->held_()[0]; const Value out10_81292 = c.fn->held_()[1]; const Value at14_81291 = c.fn->held_()[2]; return Value(f13469(c[0], c[1], c[2], sc_81289, out10_81292, at14_81291)); }
// alps 105469
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81333 = c[0]; 
return (truthy(get(R3_81333, NM(1510), SITE(120770))) ? ({ const Value t183876[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_3368, undefined, t183876, uint32_t(3)); }) : null);
}
// veil 105957
Value w13558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81718 = c[0]; Value b_81719 = c[1]; Value c2_81720 = c[2]; Value d_81721 = c[3]; Value col_81722 = c[4]; Value ka_81723 = c[5]; Value t184562 = c[6]; if (t184562.undef()) t184562 = ka_81723; Value kb_81724 = t184562; Value t184563 = c[7]; if (t184563.undef()) t184563 = kb_81724; Value kc_81725 = t184563; Value t184564 = c[8]; if (t184564.undef()) t184564 = ka_81723; Value kd_81726 = t184564; 
Value q2_81727 = Value(function(w13559, "q2", 2, {col_81722, self}, 2));
(void)({ const Value t184565[] = {a2_81718, ka_81723}; call(q2_81727, undefined, t184565, uint32_t(2)); });
(void)({ const Value t184566[] = {b_81719, kb_81724}; call(q2_81727, undefined, t184566, uint32_t(2)); });
(void)({ const Value t184567[] = {c2_81720, kc_81725}; call(q2_81727, undefined, t184567, uint32_t(2)); });
(void)({ const Value t184568[] = {a2_81718, ka_81723}; call(q2_81727, undefined, t184568, uint32_t(2)); });
(void)({ const Value t184569[] = {c2_81720, kc_81725}; call(q2_81727, undefined, t184569, uint32_t(2)); });
(void)({ const Value t184570[] = {d_81721, kd_81726}; call(q2_81727, undefined, t184570, uint32_t(2)); });
return undefined;
}
// function 106457
Value w13694(const Call& c) { (void)c;   const Value o_82419 = c.fn->held_()[0];  Value f3_82429 = c[0]; 
return add(({ const Value t185594[] = {f3_82429}; call(o_82419, undefined, t185594, uint32_t(1)); }), Value(0.7));
}
// P14 106542
Value f13727(double e_82578, double r_82579, Value pt_82574, Value f3_82575, Value o_82576, Value wd_82568) { 
Value p_82580 = ({ const Value t185740[] = {f3_82575, add(o_82576, Value(((std::sin(e_82578) * r_82579) * 34.0))), Value((-0.18))}; call(pt_82574, undefined, t185740, uint32_t(3)); }); double d_82581 = (((std::cos(e_82578) * r_82579) * num(wd_82568)) * 0.8);
return listed({({ Value t185741 = element(p_82580, 0.0); add(t185741, Value((num(get(f3_82575, NM(115), SITE(121939))) * d_82581))); }), element(p_82580, 1.0), Value(({ Value t185742 = element(p_82580, 2.0); (num(t185742) - (num(get(f3_82575, NM(128), SITE(121940))) * d_82581)); }))});
}
// function 106822
Value w13764(const Call& c) { (void)c;     Value a2_82767 = c[0]; Value b_82768 = c[1]; 
return Value(({ const double t186094 = ({ Value t186092 = get(b_82768, NM(200), SITE(122303)); (num(t186092) - num(get(a2_82767, NM(200), SITE(122304)))); }); truthy(t186094) ? t186094 : ({ Value t186093 = get(b_82768, NM(770), SITE(122305)); (num(t186093) - num(get(a2_82767, NM(770), SITE(122306)))); }); }));
}
// one5 109101
Value w13896(const Call& c) { (void)c;     Value k_83267 = c[0]; Value wait_83268 = c[1]; Value v_83269 = c[2]; Value t186987 = c[3]; if (t186987.undef()) t186987 = Value(object()); Value o_83270 = t186987; 
return ({ Obj* t186988 = object(4); t186988->put(NM(135), k_83267); t186988->put(NM(856), wait_83268); t186988->put(NM(167), v_83269); copyInto(t186988, o_83270); Value{t186988}; });
}
// function 110030
Value w13918(const Call& c) { (void)c;   const Value k_83352 = c.fn->held_()[0];  Value v_83353 = c[0]; 
return Value((num(v_83353) * num(k_83352)));
}
// marks 110598
Value w13967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_83508 = c[0]; Value len2_83509 = c[1]; Value fine_83510 = c[2]; 
Value w_83511 = get(self, NM(4), SITE(123472)); Value M7_83512 = ({ Value t187608; t187608 = ({ const Value t187609 = get(self, NM(325), SITE(123473)); if (t187609.none()) goto L187607; ({ const Value t187610[] = {S03_83508, add(S03_83508, len2_83509)}; invoke(t187609, NM(197), SITE(123474), t187610, uint32_t(2)); }); }); L187607: t187608; }); Value more7_83513 = (truthy(M7_83512) ? ({ const Value t187613 = ({ const Value t187611 = w_83511; ({ const Value t187612[] = {Value((num(S03_83508) - 5.0)), add(add(S03_83508, len2_83509), Value(5.0)), TX(47)}; invoke(t187611, NM(74), SITE(123475), t187612, uint32_t(3)); }); }); ({ const Value t187614[] = {Value(function(w13968, "", 1, {}, 2))}; invoke(t187613, NM(472), SITE(123476), t187614, uint32_t(1)); }); }) : f3712(w_83511, S03_83508, add(S03_83508, len2_83509)));
(void)({ const Value t187615 = more7_83513; ({ Arr* t187616 = array(1); spread(t187616, f3770(w_83511, S03_83508, add(S03_83508, len2_83509))); const Value t187616r = invoke(t187615, NM(2), SITE(123477), t187616->a, uint32_t(t187616->n)); keep(t187616); t187616r; }); });
if (truthy(({ const Value t187618 = ({ const Value t187617 = fine_83510; !truthy(t187617) ? t187617 : Value(!truthy(M7_83512)); }); !truthy(t187618) ? t187618 : Value(!truthy(get(w_83511, NM(92), SITE(123478)))); }))) {
for (Walk t187619(({ const Value t187620 = get(self, NM(78), SITE(123479)); ({ const Value t187621[] = {Value((num(S03_83508) - 30.0)), add(add(S03_83508, len2_83509), Value(30.0))}; invoke(t187620, NM(1356), SITE(123480), t187621, uint32_t(2)); }); })); t187619.next();) { Value q2_83515 = t187619.now();
for (Walk t187622(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t187622.next();) { Value e_83516 = t187622.now();
(void)({ const Value t187623 = more7_83513; ({ const Value t187624[] = {add(get(q2_83515, NM(95), SITE(123481)), e_83516), Value((num(get(q2_83515, NM(96), SITE(123482))) - num(e_83516)))}; invoke(t187623, NM(2), SITE(123483), t187624, uint32_t(2)); }); });
}
}
}
return more7_83513;
}
// function 111447
Value w14146(const Call& c) { Globals& G = *now_; (void)c;   const Value g_84471 = c.fn->held_()[0]; const Value ch2_84432 = c.fn->held_()[1];  Value e_84472 = c[0]; 
return Value(({ double t189480 = std::fabs(({ Value t189479 = get(e_84472, NM(77), SITE(125180)); (num(t189479) - f14144(g_84471, ch2_84432)); })); less(Value(t189480), add(get(G.STOP_674, NM(100), SITE(125181)), Value(30.0)), 0); }));
}
// herd 112368
Value w14245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85156 = c[0]; 
bool first3_85157 = !truthy(get(self, NM(3215), SITE(126969))); Value F6_85158 = ({ const Value t191001 = self; Value t191000 = get(t191001, NM(3215), SITE(126970)); if (!truthy(t191000)) { t191000 = construct(global(NM(396), SITE(126972)), nullptr, uint32_t(0)); set(t191001, NM(3215), t191000, SITE(126971)); } t191000; });
for (Walk t191002(({ const Value t191003 = F6_85158; invoke(t191003, NM(1296), SITE(126973), nullptr, uint32_t(0)); })); t191002.next();) { Value e_85159 = t191002.now();
(void)({ const double t191004 = 0.0; set(e_85159, NM(101), Value(t191004), SITE(126974)); t191004; });
}
(void)({ const Value t191005 = get(q2_85156, NM(1256), SITE(126975)); set(self, NM(1256), t191005, SITE(126976)); t191005; });
(void)({ const Value t191006 = get(q2_85156, NM(2874), SITE(126977)); ({ const Value t191007[] = {Value(function(w14246, "", 2, {F6_85158, q2_85156, Value(first3_85157), self}, 2))}; invoke(t191006, NM(21), SITE(126978), t191007, uint32_t(1)); }); });
(void)({ const Value t191008 = null; set(q2_85156, NM(2874), t191008, SITE(126979)); t191008; });
return undefined;
}
// slats 114129
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85537 = c[0]; Value y02_85538 = c[1]; Value y12_85539 = c[2]; Value n3_85540 = c[3]; Value w_85541 = c[4]; Value t191815 = c[5]; if (t191815.undef()) t191815 = w_85541; Value w1_85542 = t191815; Value t191816 = c[6]; if (t191816.undef()) t191816 = TX(2532); Value col_85543 = t191816; Value t191817 = c[7]; if (t191817.undef()) t191817 = Value(0.7); Value a2_85544 = t191817; Value t191818 = c[8]; if (t191818.undef()) t191818 = Value(0.8); Value t_85545 = t191818; 
{ double i_85546 = 0.0;
for (; less(Value(i_85546), n3_85540, 0); (i_85546 = (i_85546 + 1.0))) {
{
Value y_85547 = ({ const Value t191820[] = {y02_85538, y12_85539, Value(((i_85546 + 0.5) / num(n3_85540)))}; call(G.I_3626, undefined, t191820, uint32_t(3)); }); Value x_85548 = ({ const Value t191821[] = {w_85541, w1_85542, Value(((i_85546 + 0.5) / num(n3_85540)))}; call(G.I_3626, undefined, t191821, uint32_t(3)); });
(void)({ const Value t191822 = P14_85537; ({ const Value t191823[] = {glue({TX(1643), ({ const Value t191824[] = {Value((-num(x_85548)))}; call(G.N4_3625, undefined, t191824, uint32_t(1)); }), TX(1), ({ const Value t191825[] = {y_85547}; call(G.N4_3625, undefined, t191825, uint32_t(1)); }), TX(2502), ({ const Value t191826[] = {x_85548}; call(G.N4_3625, undefined, t191826, uint32_t(1)); }), TX(1), ({ const Value t191827[] = {y_85547}; call(G.N4_3625, undefined, t191827, uint32_t(1)); })}), t_85545, col_85543, a2_85544}; invoke(t191822, NM(183), SITE(127542), t191823, uint32_t(4)); }); });
}
} }
return undefined;
}
// rungs 114717
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85636 = c[0]; Value x02_85637 = c[1]; Value x12_85638 = c[2]; Value y02_85639 = c[3]; Value y12_85640 = c[4]; Value t192306 = c[5]; if (t192306.undef()) t192306 = Value(6.0); Value n3_85641 = t192306; Value t192307 = c[6]; if (t192307.undef()) t192307 = TX(2549); Value col_85642 = t192307; 
for (Walk t192308(listed({x02_85637, x12_85638})); t192308.next();) { Value x_85643 = t192308.now();
(void)({ const Value t192309 = P14_85636; ({ const Value t192310[] = {glue({TX(1643), x_85643, TX(1), y02_85639, TX(2502), x_85643, TX(1), y12_85640}), Value(2.4), col_85642, Value(1.0)}; invoke(t192309, NM(183), SITE(127688), t192310, uint32_t(4)); }); });
}
{ double i_85644 = 0.0;
for (; less(Value(i_85644), n3_85641, 0); (i_85644 = (i_85644 + 1.0))) {
{
Value y_85645 = ({ const Value t192312[] = {({ const Value t192313[] = {y02_85639, y12_85640, Value(((i_85644 + 0.5) / num(n3_85641)))}; call(G.I_3626, undefined, t192313, uint32_t(3)); })}; call(G.N4_3625, undefined, t192312, uint32_t(1)); });
(void)({ const Value t192314 = P14_85636; ({ const Value t192315[] = {glue({TX(1643), x02_85637, TX(1), y_85645, TX(2502), x12_85638, TX(1), y_85645}), Value(1.9), col_85642, Value(1.0)}; invoke(t192314, NM(183), SITE(127689), t192315, uint32_t(4)); }); });
(void)({ const Value t192316 = P14_85636; ({ const Value t192317[] = {glue({TX(1643), x02_85637, TX(1), Value((num(y_85645) - 1.0)), TX(2502), x12_85638, TX(1), Value((num(y_85645) - 1.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t192316, NM(183), SITE(127690), t192317, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 117032
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86049 = c[0]; 
(void)({ const Value t194746 = P14_86049; ({ const Value t194747[] = {({ const Value t194748[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t194748, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.3), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t194746, NM(236), SITE(128384), t194747, uint32_t(4)); }); });
(void)({ const Value t194749 = P14_86049; ({ const Value t194750[] = {({ const Value t194751[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t194751, uint32_t(7)); }), Value(0.6), TX(2505), Value(0.5)}; invoke(t194749, NM(183), SITE(128385), t194750, uint32_t(4)); }); });
for (Walk t194752(listed({Value(36.0)})); t194752.next();) { Value x_86050 = t194752.now();
(void)({ const Value t194753[] = {P14_86049, ({ const Value t194754[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3628, undefined, t194754, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_3671, undefined, t194753, uint32_t(5)); });
}
(void)f4606(P14_86049, TX(1446), undefined);
return undefined;
}
// back 117070
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86058 = c[0]; 
(void)({ const Value t194803[] = {P14_86058, ({ const Value t194804[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t194804, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_3671, undefined, t194803, uint32_t(5)); });
(void)({ const Value t194805 = P14_86058; ({ const Value t194806[] = {({ const Value t194807[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3628, undefined, t194807, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194805, NM(183), SITE(128401), t194806, uint32_t(4)); }); });
(void)({ const Value t194808[] = {P14_86058}; call(G.bare3_3720, undefined, t194808, uint32_t(1)); });
return undefined;
}
// trunk2 117573
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86166 = c[0]; Value y02_86167 = c[1]; Value y12_86168 = c[2]; Value x02_86169 = c[3]; Value x12_86170 = c[4]; Value col_86171 = c[5]; 
Value d_86172 = glue({TX(1643), Value((-num(x02_86169))), TX(1), y02_86167, TX(2526), Value(((-num(x02_86169)) * 0.9)), TX(1), ({ const Value t195412[] = {y02_86167, y12_86168, Value(0.35)}; call(G.I_3626, undefined, t195412, uint32_t(3)); }), TX(197), Value(((-num(x12_86170)) * 0.86)), TX(1), ({ const Value t195413[] = {y02_86167, y12_86168, Value(0.5)}; call(G.I_3626, undefined, t195413, uint32_t(3)); }), TX(197), Value((-num(x12_86170))), TX(1), Value((num(y12_86168) - 9.0)), TX(2526), Value(((-num(x12_86170)) * 0.96)), TX(1), Value((num(y12_86168) - 1.0)), TX(197), Value(((-num(x12_86170)) * 0.5)), TX(1), add(y12_86168, Value(2.0)), TX(2557), add(y12_86168, Value(4.0)), TX(2526), Value((num(x12_86170) * 0.5)), TX(1), add(y12_86168, Value(2.0)), TX(197), Value((num(x12_86170) * 0.96)), TX(1), Value((num(y12_86168) - 1.0)), TX(197), x12_86170, TX(1), Value((num(y12_86168) - 9.0)), TX(2526), Value((num(x12_86170) * 0.86)), TX(1), ({ const Value t195414[] = {y02_86167, y12_86168, Value(0.5)}; call(G.I_3626, undefined, t195414, uint32_t(3)); }), TX(197), Value((num(x02_86169) * 0.9)), TX(1), ({ const Value t195415[] = {y02_86167, y12_86168, Value(0.35)}; call(G.I_3626, undefined, t195415, uint32_t(3)); }), TX(197), x02_86169, TX(1), y02_86167, TX(2503)});
(void)({ const Value t195416 = P14_86166; ({ const Value t195417[] = {d_86172, col_86171}; invoke(t195416, NM(181), SITE(128592), t195417, uint32_t(2)); }); });
(void)({ const Value t195418 = P14_86166; ({ const Value t195419[] = {d_86172, y02_86167, add(y12_86168, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t195418, NM(236), SITE(128593), t195419, uint32_t(4)); }); });
(void)({ const Value t195420 = P14_86166; ({ const Value t195421[] = {d_86172, Value((-num(x12_86170))), x12_86170, listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.25), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t195420, NM(1804), SITE(128594), t195421, uint32_t(4)); }); });
return d_86172;
}
// function 118941
Value w14710(const Call& c) { (void)c;     const Value t197038 = listOf(c[0]); Value x_86432 = element(t197038, 0.0); Value y_86433 = element(t197038, 1.0); 
return glue({x_86432, TX(1), y_86433});
}
// redTurn 121243
Value w14813(const Call& c) { (void)c;     Value P14_87135 = c[0]; Value d_87136 = c[1]; 
Value t_87137 = (equal(get(get(P14_87135, NM(112), SITE(130744)), NM(204), SITE(130745)), TX(8817)) ? Value(1.0) : ({ const Value t201730 = ({ Value t201728; t201728 = ({ const Value t201729 = get(get(P14_87135, NM(112), SITE(130741)), NM(204), SITE(130742)); if (t201729.none()) goto L201727; get(t201729, NM(363), SITE(130743)); }); L201727: t201728; }); truthy(t201730) ? t201730 : Value(0.0); }));
if (less(t_87137, Value(0.01), 1)) {
(void)({ const Value t201731 = P14_87135; ({ const Value t201732[] = {d_87136, listed({Value(255.0), Value(72.0), Value(56.0)}), t_87137}; invoke(t201731, NM(96), SITE(130746), t201732, uint32_t(3)); }); });
}
return undefined;
}
// bonnet 122799
Value w14864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87401 = c[0]; 
for (Walk t205057(listed({Value((-25.0)), Value(53.0)})); t205057.next();) { Value x_87403 = t205057.now();
{
(void)({ const Value t205058 = P14_87401; ({ const Value t205059[] = {({ const Value t205060[] = {x_87403, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205060, uint32_t(5)); }), TX(1423)}; invoke(t205058, NM(181), SITE(131848), t205059, uint32_t(2)); }); });
(void)({ const Value t205061 = P14_87401; ({ const Value t205062[] = {({ const Value t205063[] = {x_87403, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205063, uint32_t(5)); }), x_87403, add(x_87403, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1575)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t205061, NM(1804), SITE(131849), t205062, uint32_t(4)); }); });
(void)({ const Value t205064 = P14_87401; ({ const Value t205065[] = {({ const Value t205066[] = {x_87403, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_3787, undefined, t205066, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205064, NM(181), SITE(131850), t205065, uint32_t(2)); }); });
(void)({ const Value t205067 = P14_87401; ({ const Value t205068[] = {({ const Value t205069[] = {Value((num(x_87403) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_3787, undefined, t205069, uint32_t(5)); }), TX(2531)}; invoke(t205067, NM(181), SITE(131851), t205068, uint32_t(2)); }); });
(void)({ const Value t205070 = P14_87401; ({ const Value t205071[] = {({ const Value t205072[] = {x_87403, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205072, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205070, NM(183), SITE(131852), t205071, uint32_t(4)); }); });
}
}
Value b_87402 = ({ const Value t205073[] = {TX(10717)}; call(G.shut_3784, undefined, t205073, uint32_t(1)); });
(void)({ const Value t205074 = P14_87401; ({ const Value t205075[] = {b_87402}; invoke(t205074, NM(181), SITE(131853), t205075, uint32_t(1)); }); });
(void)({ const Value t205076 = P14_87401; ({ const Value t205077[] = {b_87402, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205076, NM(236), SITE(131854), t205077, uint32_t(4)); }); });
(void)({ const Value t205078 = P14_87401; ({ const Value t205079[] = {b_87402, Value(0.5), TX(2505), Value(0.7)}; invoke(t205078, NM(183), SITE(131855), t205079, uint32_t(4)); }); });
(void)({ const Value t205080 = P14_87401; ({ const Value t205081[] = {({ const Value t205082[] = {TX(10718)}; call(G.run4_3785, undefined, t205082, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t205080, NM(183), SITE(131856), t205081, uint32_t(4)); }); });
(void)({ const Value t205083 = P14_87401; ({ const Value t205084[] = {({ const Value t205085[] = {TX(10719)}; call(G.run4_3785, undefined, t205085, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t205083, NM(183), SITE(131857), t205084, uint32_t(4)); }); });
(void)({ const Value t205086 = P14_87401; ({ const Value t205087[] = {({ const Value t205088[] = {TX(10720)}; call(G.run4_3785, undefined, t205088, uint32_t(1)); }), Value(0.9), TX(1423), Value(1.0)}; invoke(t205086, NM(183), SITE(131858), t205087, uint32_t(4)); }); });
(void)({ const Value t205089 = P14_87401; ({ const Value t205090[] = {({ const Value t205091[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205091, uint32_t(5)); }), TX(1423)}; invoke(t205089, NM(181), SITE(131859), t205090, uint32_t(2)); }); });
(void)({ const Value t205092 = P14_87401; ({ const Value t205093[] = {({ const Value t205094[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_3787, undefined, t205094, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t205092, NM(236), SITE(131860), t205093, uint32_t(4)); }); });
(void)({ const Value t205095 = P14_87401; ({ const Value t205096[] = {({ const Value t205097[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205097, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205095, NM(183), SITE(131861), t205096, uint32_t(4)); }); });
return undefined;
}
// lid3 125137
Value w14979(const Call& c) { (void)c;     Value P14_88028 = c[0]; Value d_88029 = c[1]; Value y02_88030 = c[2]; Value y12_88031 = c[3]; Value t209074 = c[4]; if (t209074.undef()) t209074 = TX(2510); Value col_88032 = t209074; Value t209075 = c[5]; if (t209075.undef()) t209075 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_88033 = t209075; 
(void)({ const Value t209076 = P14_88028; ({ const Value t209077[] = {d_88029, col_88032}; invoke(t209076, NM(181), SITE(133370), t209077, uint32_t(2)); }); });
(void)({ const Value t209078 = P14_88028; ({ const Value t209079[] = {d_88029, y02_88030, y12_88031, listed({listed({Value(0.0), lit6_88033, Value(0.0)}), listed({Value(1.0), lit6_88033, Value(0.75)})})}; invoke(t209078, NM(236), SITE(133371), t209079, uint32_t(4)); }); });
return undefined;
}
// draw 126809
Value w15038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88381 = c[0]; 
Value s2_88382 = TX(12106);
(void)({ const Value t211995 = P14_88381; ({ const Value t211996[] = {s2_88382, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t211995, NM(96), SITE(134501), t211996, uint32_t(2)); }); });
(void)({ const Value t211997 = P14_88381; ({ const Value t211998[] = {s2_88382, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t211997, NM(1806), SITE(134502), t211998, uint32_t(4)); }); });
(void)({ const Value t211999 = P14_88381; ({ const Value t212000[] = {s2_88382, Value(0.35), TX(1424), Value(0.8)}; invoke(t211999, NM(1805), SITE(134503), t212000, uint32_t(4)); }); });
for (Walk t212001(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t212001.next();) { Value y_88385 = t212001.now();
(void)({ const Value t212002 = P14_88381; ({ const Value t212003[] = {({ const Value t212004[] = {Value(11.0), y_88385, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3867, undefined, t212004, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t212002, NM(181), SITE(134504), t212003, uint32_t(2)); }); });
}
Value l_88383 = TX(12107);
(void)({ const Value t212005 = P14_88381; ({ const Value t212006[] = {l_88383, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t212005, NM(181), SITE(134505), t212006, uint32_t(2)); }); });
(void)({ const Value t212007 = P14_88381; ({ const Value t212008[] = {l_88383, Value(0.4), TX(1424), Value(0.8)}; invoke(t212007, NM(183), SITE(134506), t212008, uint32_t(4)); }); });
(void)({ const Value t212009[] = {P14_88381, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3878, undefined, t212009, uint32_t(5)); });
Value b_88384 = TX(12108);
(void)({ const Value t212010 = P14_88381; ({ const Value t212011[] = {b_88384, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t212010, NM(181), SITE(134507), t212011, uint32_t(2)); }); });
(void)({ const Value t212012 = P14_88381; ({ const Value t212013[] = {b_88384, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t212012, NM(236), SITE(134508), t212013, uint32_t(4)); }); });
(void)({ const Value t212014 = P14_88381; ({ const Value t212015[] = {b_88384, Value(0.45), TX(1424), Value(0.85)}; invoke(t212014, NM(183), SITE(134509), t212015, uint32_t(4)); }); });
(void)({ const Value t212016 = P14_88381; ({ const Value t212017[] = {({ const Value t212018[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3868, undefined, t212018, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t212016, NM(183), SITE(134510), t212017, uint32_t(4)); }); });
return undefined;
}
// rear 127141
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88513 = c[0]; 
Value D9_88514 = ({ const Value t212453[] = {G.B37_3903}; call(G.sym_3833, undefined, t212453, uint32_t(1)); });
(void)({ const Value t212454 = P14_88513; ({ const Value t212455[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t212454, NM(539), SITE(134680), t212455, uint32_t(3)); }); });
(void)({ const Value t212456[] = {P14_88513, Value(118.0), Value(14.0), Value(30.0)}; call(G.under7_3839, undefined, t212456, uint32_t(4)); });
Value X_88515 = TX(12192);
(void)({ const Value t212457 = P14_88513; ({ const Value t212458[] = {X_88515, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2532)})})}; invoke(t212457, NM(236), SITE(134681), t212458, uint32_t(4)); }); });
(void)({ const Value t212459 = P14_88513; ({ const Value t212460[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t212459, NM(743), SITE(134682), t212460, uint32_t(5)); }); });
(void)({ const Value t212461 = P14_88513; ({ const Value t212462[] = {D9_88514}; invoke(t212461, NM(181), SITE(134683), t212462, uint32_t(1)); }); });
(void)({ const Value t212463[] = {P14_88513, D9_88514, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3837, undefined, t212463, uint32_t(5)); });
(void)({ const Value t212464 = P14_88513; ({ const Value t212465[] = {TX(12193), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t212464, NM(96), SITE(134684), t212465, uint32_t(3)); }); });
Value V3_88516 = TX(12194);
(void)({ const Value t212466 = P14_88513; ({ const Value t212467[] = {V3_88516, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212466, NM(96), SITE(134685), t212467, uint32_t(2)); }); });
for (Walk t212468(listed({Value(87.0), Value(89.6), Value(92.2)})); t212468.next();) { Value y_88522 = t212468.now();
(void)({ const Value t212469 = P14_88513; ({ const Value t212470[] = {glue({TX(12195), y_88522, TX(2502), Value((69.4 - ((num(y_88522) - 87.0) * 0.56))), TX(1), y_88522}), Value(0.5), TX(1424), Value(0.9)}; invoke(t212469, NM(1805), SITE(134686), t212470, uint32_t(4)); }); });
}
(void)({ const Value t212471 = P14_88513; ({ const Value t212472[] = {V3_88516, Value(0.35), TX(2505), Value(0.7)}; invoke(t212471, NM(1805), SITE(134687), t212472, uint32_t(4)); }); });
(void)({ const Value t212473 = P14_88513; ({ const Value t212474[] = {TX(12196), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212473, NM(1806), SITE(134688), t212474, uint32_t(4)); }); });
(void)({ const Value t212475 = P14_88513; ({ const Value t212476[] = {TX(12197), Value(0.5), TX(2505), Value(0.8)}; invoke(t212475, NM(1805), SITE(134689), t212476, uint32_t(4)); }); });
(void)({ const Value t212477 = P14_88513; ({ const Value t212478[] = {TX(12198), Value(0.5), TX(2505), Value(0.7)}; invoke(t212477, NM(183), SITE(134690), t212478, uint32_t(4)); }); });
Value W8_88517 = TX(12199);
(void)({ const Value t212479[] = {P14_88513, W8_88517, TX(12200), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3840, undefined, t212479, uint32_t(6)); });
(void)({ const Value t212480 = P14_88513; ({ const Value t212481[] = {W8_88517, Value(0.5), TX(2510), Value(0.8)}; invoke(t212480, NM(183), SITE(134691), t212481, uint32_t(4)); }); });
{ double y_88523 = 103.0;
for (; (y_88523 < 124.0); (void)(y_88523 = (y_88523 + 3.0))) {
(void)({ const Value t212483 = P14_88513; ({ const Value t212484[] = {glue({TX(12201), Value(y_88523), TX(2528), Value((y_88523 + 1.4)), TX(12202), Value(y_88523)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t212483, NM(183), SITE(134692), t212484, uint32_t(4)); }); });
} }
Value L3_88518 = TX(12203);
(void)({ const Value t212485 = P14_88513; ({ const Value t212486[] = {L3_88518, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212485, NM(236), SITE(134693), t212486, uint32_t(4)); }); });
(void)({ const Value t212487 = P14_88513; ({ const Value t212488[] = {TX(12204), Value(0.35), TX(1355), Value(0.7)}; invoke(t212487, NM(183), SITE(134694), t212488, uint32_t(4)); }); });
(void)({ const Value t212489 = P14_88513; ({ const Value t212490[] = {TX(12205), Value(0.55), TX(2505), Value(0.85)}; invoke(t212489, NM(183), SITE(134695), t212490, uint32_t(4)); }); });
(void)({ const Value t212491 = P14_88513; ({ const Value t212492[] = {({ const Value t212493[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3835, undefined, t212493, uint32_t(4)); }), TX(2549)}; invoke(t212491, NM(181), SITE(134696), t212492, uint32_t(2)); }); });
(void)({ const Value t212494 = P14_88513; ({ const Value t212495[] = {({ const Value t212496[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3835, undefined, t212496, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212494, NM(181), SITE(134697), t212495, uint32_t(2)); }); });
(void)({ const Value t212497 = P14_88513; ({ const Value t212498[] = {({ const Value t212499[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3835, undefined, t212499, uint32_t(3)); }), TX(1424)}; invoke(t212497, NM(181), SITE(134698), t212498, uint32_t(2)); }); });
(void)({ const Value t212500 = P14_88513; ({ const Value t212501[] = {({ const Value t212502[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3835, undefined, t212502, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t212500, NM(183), SITE(134699), t212501, uint32_t(4)); }); });
(void)({ const Value t212503 = P14_88513; ({ const Value t212504[] = {({ const Value t212505[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_3836, undefined, t212505, uint32_t(5)); }), TX(2549), Value(0.9)}; invoke(t212503, NM(181), SITE(134700), t212504, uint32_t(3)); }); });
(void)({ const Value t212506 = P14_88513; ({ const Value t212507[] = {({ const Value t212508[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_3836, undefined, t212508, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t212506, NM(181), SITE(134701), t212507, uint32_t(2)); }); });
(void)({ const Value t212509 = P14_88513; ({ const Value t212510[] = {TX(12206), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t212509, NM(236), SITE(134702), t212510, uint32_t(4)); }); });
Value R3_88519 = TX(12207);
(void)({ const Value t212511 = P14_88513; ({ const Value t212512[] = {R3_88519, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t212511, NM(236), SITE(134703), t212512, uint32_t(4)); }); });
(void)({ const Value t212513 = P14_88513; ({ const Value t212514[] = {TX(12208), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t212513, NM(1806), SITE(134704), t212514, uint32_t(4)); }); });
(void)({ const Value t212515 = P14_88513; ({ const Value t212516[] = {R3_88519, Value(0.35), TX(2505), Value(0.5)}; invoke(t212515, NM(183), SITE(134705), t212516, uint32_t(4)); }); });
(void)({ const Value t212517 = P14_88513; ({ const Value t212518[] = {({ const Value t212519[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_3836, undefined, t212519, uint32_t(5)); }), TX(1424)}; invoke(t212517, NM(181), SITE(134706), t212518, uint32_t(2)); }); });
Value T4_88520 = TX(12209);
(void)({ const Value t212520 = P14_88513; ({ const Value t212521[] = {T4_88520, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t212520, NM(96), SITE(134707), t212521, uint32_t(2)); }); });
(void)({ const Value t212522 = P14_88513; ({ const Value t212523[] = {T4_88520, Value(0.4), TX(2505), Value(0.8)}; invoke(t212522, NM(1805), SITE(134708), t212523, uint32_t(4)); }); });
(void)({ const Value t212524 = P14_88513; ({ const Value t212525[] = {TX(46), TX(12210), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t212524, NM(257), SITE(134709), t212525, uint32_t(3)); }); });
(void)({ const Value t212526 = P14_88513; ({ const Value t212527[] = {TX(12211), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t212526, NM(96), SITE(134710), t212527, uint32_t(3)); }); });
for (Walk t212528(listed({Value(44.8), Value(57.6)})); t212528.next();) { Value x_88524 = t212528.now();
(void)({ const Value t212529 = P14_88513; ({ const Value t212530[] = {glue({TX(1643), x_88524, TX(12212), x_88524, TX(12213)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t212529, NM(1805), SITE(134711), t212530, uint32_t(4)); }); });
}
{ double y_88525 = 70.0;
for (; (y_88525 < 78.0); (void)(y_88525 = (y_88525 + 1.3))) {
(void)({ const Value t212532 = P14_88513; ({ const Value t212533[] = {glue({TX(12214), Value(y_88525), TX(2502), Value((70.0 - (Jmax(0.0, (y_88525 - 70.0)) * 0.95))), TX(1), Value(y_88525)}), Value(0.2), TX(1424), Value(0.35)}; invoke(t212532, NM(1805), SITE(134712), t212533, uint32_t(4)); }); });
} }
(void)({ const Value t212534 = P14_88513; ({ const Value t212535[] = {TX(1857), TX(12215), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t212534, NM(257), SITE(134713), t212535, uint32_t(3)); }); });
(void)({ const Value t212536 = P14_88513; ({ const Value t212537[] = {TX(2524), TX(12216), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t212536, NM(257), SITE(134714), t212537, uint32_t(3)); }); });
(void)({ const Value t212538 = P14_88513; ({ const Value t212539[] = {TX(12217), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.24)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t212538, NM(1806), SITE(134715), t212539, uint32_t(4)); }); });
(void)({ const Value t212540 = P14_88513; ({ const Value t212541[] = {TX(12218), Value(0.7), TX(1424), Value(0.9)}; invoke(t212540, NM(1805), SITE(134716), t212541, uint32_t(4)); }); });
(void)({ const Value t212542 = P14_88513; ({ const Value t212543[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t212542, NM(573), SITE(134717), t212543, uint32_t(4)); }); });
(void)({ const Value t212544 = P14_88513; ({ const Value t212545[] = {TX(12219), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212544, NM(236), SITE(134718), t212545, uint32_t(4)); }); });
Value U2_88521 = ({ const Value t212546[] = {TX(12220)}; call(G.sym_3833, undefined, t212546, uint32_t(1)); });
(void)({ const Value t212547 = P14_88513; ({ const Value t212548[] = {U2_88521, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212547, NM(181), SITE(134719), t212548, uint32_t(2)); }); });
(void)({ const Value t212549 = P14_88513; ({ const Value t212550[] = {U2_88521, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.3), TX(1424), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t212549, NM(236), SITE(134720), t212550, uint32_t(4)); }); });
(void)({ const Value t212551 = P14_88513; ({ const Value t212552[] = {TX(12221), Value(0.5), TX(1424), Value(0.9)}; invoke(t212551, NM(183), SITE(134721), t212552, uint32_t(4)); }); });
(void)({ const Value t212553 = P14_88513; ({ const Value t212554[] = {TX(12222), Value(0.4), TX(2549), Value(0.55)}; invoke(t212553, NM(183), SITE(134722), t212554, uint32_t(4)); }); });
(void)({ const Value t212555 = P14_88513; ({ const Value t212556[] = {TX(12223), Value(0.9), TX(1424), Value(0.95)}; invoke(t212555, NM(183), SITE(134723), t212556, uint32_t(4)); }); });
(void)({ const Value t212557 = P14_88513; ({ const Value t212558[] = {TX(12224), Value(0.4), TX(2532), Value(0.8)}; invoke(t212557, NM(183), SITE(134724), t212558, uint32_t(4)); }); });
(void)({ const Value t212559 = P14_88513; ({ const Value t212560[] = {TX(12225), TX(1424), Value(0.45)}; invoke(t212559, NM(96), SITE(134725), t212560, uint32_t(3)); }); });
(void)({ const Value t212561 = P14_88513; ({ const Value t212562[] = {TX(12226), Value(0.35), TX(2532), Value(0.55)}; invoke(t212561, NM(1805), SITE(134726), t212562, uint32_t(4)); }); });
(void)({ const Value t212563 = P14_88513; ({ const Value t212564[] = {U2_88521, Value(0.35), TX(2505), Value(0.8)}; invoke(t212563, NM(183), SITE(134727), t212564, uint32_t(4)); }); });
(void)({ const Value t212565 = P14_88513; ({ const Value t212566[] = {({ const Value t212567[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_3836, undefined, t212567, uint32_t(5)); }), TX(1424)}; invoke(t212565, NM(96), SITE(134728), t212566, uint32_t(2)); }); });
return undefined;
}
// dash 129165
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89002 = c[0]; 
(void)({ const Value t216200 = P14_89002; ({ const Value t216201[] = {({ const Value t216202[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_3787, undefined, t216202, uint32_t(5)); }), TX(1424)}; invoke(t216200, NM(181), SITE(136084), t216201, uint32_t(2)); }); });
(void)({ const Value t216203 = P14_89002; ({ const Value t216204[] = {({ const Value t216205[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_3787, undefined, t216205, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216203, NM(236), SITE(136085), t216204, uint32_t(4)); }); });
(void)({ const Value t216206 = P14_89002; ({ const Value t216207[] = {({ const Value t216208[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_3787, undefined, t216208, uint32_t(4)); }), TX(1424)}; invoke(t216206, NM(181), SITE(136086), t216207, uint32_t(2)); }); });
Value d_89003 = ({ const Value t216209[] = {TX(12948)}; call(G.shut_3784, undefined, t216209, uint32_t(1)); });
(void)({ const Value t216210 = P14_89002; ({ const Value t216211[] = {d_89003, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t216210, NM(181), SITE(136087), t216211, uint32_t(2)); }); });
(void)({ const Value t216212 = P14_89002; ({ const Value t216213[] = {d_89003, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t216212, NM(236), SITE(136088), t216213, uint32_t(4)); }); });
(void)({ const Value t216214 = P14_89002; ({ const Value t216215[] = {({ const Value t216216[] = {TX(12949)}; call(G.shut_3784, undefined, t216216, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216214, NM(181), SITE(136089), t216215, uint32_t(2)); }); });
(void)({ const Value t216217 = P14_89002; ({ const Value t216218[] = {({ const Value t216219[] = {TX(12950)}; call(G.shut_3784, undefined, t216219, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t216217, NM(236), SITE(136090), t216218, uint32_t(4)); }); });
(void)({ const Value t216220 = P14_89002; ({ const Value t216221[] = {({ const Value t216222[] = {TX(12951)}; call(G.shut_3784, undefined, t216222, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t216220, NM(236), SITE(136091), t216221, uint32_t(4)); }); });
{ double k_89005 = 0.0;
for (; (k_89005 < 6.0); (k_89005 = (k_89005 + 1.0))) {
{
double y_89006 = ((-21.8) - (k_89005 * 2.6)); Value e_89007 = ({ Value t216224 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t216224, k_89005); });
(void)({ const Value t216225 = P14_89002; ({ const Value t216226[] = {glue({TX(12952), Value(y_89006), TX(2502), e_89007, TX(1), Value((y_89006 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t216225, NM(183), SITE(136092), t216226, uint32_t(4)); }); });
(void)({ const Value t216227 = P14_89002; ({ const Value t216228[] = {glue({TX(12952), Value((y_89006 - 0.9)), TX(2502), e_89007, TX(1), Value((y_89006 - 1.4))}), Value(0.5), TX(1424), Value(0.9)}; invoke(t216227, NM(183), SITE(136093), t216228, uint32_t(4)); }); });
}
} }
(void)({ const Value t216229 = P14_89002; ({ const Value t216230[] = {TX(12953), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t216229, NM(183), SITE(136094), t216230, uint32_t(4)); }); });
(void)({ const Value t216231 = P14_89002; ({ const Value t216232[] = {({ const Value t216233[] = {TX(12954)}; call(G.run4_3785, undefined, t216233, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t216231, NM(183), SITE(136095), t216232, uint32_t(4)); }); });
(void)({ const Value t216234 = P14_89002; ({ const Value t216235[] = {({ const Value t216236[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_3787, undefined, t216236, uint32_t(5)); }), TX(1424)}; invoke(t216234, NM(181), SITE(136096), t216235, uint32_t(2)); }); });
(void)({ const Value t216237[] = {P14_89002, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t216237, uint32_t(7)); });
(void)({ const Value t216238 = P14_89002; ({ const Value t216239[] = {({ const Value t216240[] = {TX(12955)}; call(G.run4_3785, undefined, t216240, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216238, NM(183), SITE(136097), t216239, uint32_t(4)); }); });
(void)({ const Value t216241 = P14_89002; ({ const Value t216242[] = {({ const Value t216243[] = {TX(12956)}; call(G.shut_3784, undefined, t216243, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t216241, NM(236), SITE(136098), t216242, uint32_t(4)); }); });
(void)({ const Value t216244 = P14_89002; ({ const Value t216245[] = {({ const Value t216246[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_3787, undefined, t216246, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216244, NM(181), SITE(136099), t216245, uint32_t(2)); }); });
(void)({ const Value t216247 = P14_89002; ({ const Value t216248[] = {({ const Value t216249[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3786, undefined, t216249, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216247, NM(181), SITE(136100), t216248, uint32_t(2)); }); });
(void)({ const Value t216250 = P14_89002; ({ const Value t216251[] = {({ const Value t216252[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3786, undefined, t216252, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216250, NM(181), SITE(136101), t216251, uint32_t(2)); }); });
(void)({ const Value t216253 = P14_89002; ({ const Value t216254[] = {TX(12957), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t216253, NM(183), SITE(136102), t216254, uint32_t(4)); }); });
(void)({ const Value t216255 = P14_89002; ({ const Value t216256[] = {({ const Value t216257[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_3787, undefined, t216257, uint32_t(5)); }), TX(2549)}; invoke(t216255, NM(181), SITE(136103), t216256, uint32_t(2)); }); });
for (Walk t216258(listed({Value(60.0), Value(64.4), Value(80.0)})); t216258.next();) { Value x_89008 = t216258.now();
(void)({ const Value t216259 = P14_89002; ({ const Value t216260[] = {({ const Value t216261[] = {x_89008, Value((-41.6)), Value(1.4)}; call(G.ov2_3786, undefined, t216261, uint32_t(3)); }), TX(1424)}; invoke(t216259, NM(181), SITE(136104), t216260, uint32_t(2)); }); });
}
(void)({ const Value t216262 = P14_89002; ({ const Value t216263[] = {({ const Value t216264[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_3787, undefined, t216264, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t216262, NM(181), SITE(136105), t216263, uint32_t(3)); }); });
for (Walk t216265(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t216265.next();) { const Value t216266 = listOf(t216265.now()); Value x_89009 = element(t216266, 0.0); Value c3_89010 = element(t216266, 1.0);
{
(void)({ const Value t216267 = P14_89002; ({ const Value t216268[] = {({ const Value t216269[] = {x_89009, Value((-45.0)), Value(1.9)}; call(G.ov2_3786, undefined, t216269, uint32_t(3)); }), TX(1424)}; invoke(t216267, NM(181), SITE(136106), t216268, uint32_t(2)); }); });
(void)({ const Value t216270 = P14_89002; ({ const Value t216271[] = {({ const Value t216272[] = {x_89009, Value((-45.0)), Value(1.4)}; call(G.ov2_3786, undefined, t216272, uint32_t(3)); }), c3_89010}; invoke(t216270, NM(181), SITE(136107), t216271, uint32_t(2)); }); });
}
}
Value c2_89004 = ({ const Value t216273[] = {TX(12958)}; call(G.shut_3784, undefined, t216273, uint32_t(1)); });
(void)({ const Value t216274 = P14_89002; ({ const Value t216275[] = {c2_89004, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t216274, NM(181), SITE(136108), t216275, uint32_t(2)); }); });
(void)({ const Value t216276 = P14_89002; ({ const Value t216277[] = {c2_89004, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t216276, NM(236), SITE(136109), t216277, uint32_t(4)); }); });
(void)({ const Value t216278 = P14_89002; ({ const Value t216279[] = {({ const Value t216280[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t216280, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216278, NM(181), SITE(136110), t216279, uint32_t(2)); }); });
(void)({ const Value t216281 = P14_89002; ({ const Value t216282[] = {({ const Value t216283[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t216283, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t216281, NM(181), SITE(136111), t216282, uint32_t(3)); }); });
for (Walk t216284(listed({Value(44.4), Value(60.0)})); t216284.next();) { Value x_89011 = t216284.now();
(void)({ const Value t216285 = P14_89002; ({ const Value t216286[] = {({ const Value t216287[] = {x_89011, Value((-55.2)), Value(1.4)}; call(G.ov2_3786, undefined, t216287, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t216285, NM(181), SITE(136112), t216286, uint32_t(2)); }); });
}
(void)({ const Value t216288 = P14_89002; ({ const Value t216289[] = {({ const Value t216290[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_3787, undefined, t216290, uint32_t(5)); }), TX(1424)}; invoke(t216288, NM(181), SITE(136113), t216289, uint32_t(2)); }); });
(void)({ const Value t216291 = P14_89002; ({ const Value t216292[] = {({ const Value t216293[] = {TX(12959)}; call(G.shut_3784, undefined, t216293, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t216291, NM(236), SITE(136114), t216292, uint32_t(4)); }); });
(void)({ const Value t216294 = P14_89002; ({ const Value t216295[] = {TX(12960), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t216294, NM(183), SITE(136115), t216295, uint32_t(4)); }); });
(void)({ const Value t216296 = P14_89002; ({ const Value t216297[] = {({ const Value t216298[] = {TX(12961)}; call(G.shut_3784, undefined, t216298, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t216296, NM(236), SITE(136116), t216297, uint32_t(4)); }); });
return undefined;
}
// bonnet 129934
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89192 = c[0]; 
Value T4_89193 = ({ const Value t217718[] = {P14_89192}; call(G.top_3939, undefined, t217718, uint32_t(1)); }); Value N8_89194 = ({ const Value t217719[] = {TX(13210)}; call(G.shut_3784, undefined, t217719, uint32_t(1)); });
(void)({ const Value t217720 = P14_89192; ({ const Value t217721[] = {N8_89194, T4_89193}; invoke(t217720, NM(181), SITE(136613), t217721, uint32_t(2)); }); });
(void)({ const Value t217722 = P14_89192; ({ const Value t217723[] = {N8_89194, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217722, NM(236), SITE(136614), t217723, uint32_t(4)); }); });
(void)({ const Value t217724 = P14_89192; ({ const Value t217725[] = {({ const Value t217726[] = {TX(13211)}; call(G.run4_3785, undefined, t217726, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t217724, NM(183), SITE(136615), t217725, uint32_t(4)); }); });
for (Walk t217727(listed({Value((-86.0)), Value(26.0)})); t217727.next();) { Value x_89195 = t217727.now();
(void)({ const Value t217728 = P14_89192; ({ const Value t217729[] = {({ const Value t217730[] = {glue({Value((num(x_89195) - 14.0)), TX(13212), Value((num(x_89195) - 8.0)), TX(13213), x_89195, TX(13214), add(x_89195, Value(8.0)), TX(13215), add(x_89195, Value(12.0)), TX(13216)})}; call(G.shut_3784, undefined, t217730, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217728, NM(236), SITE(136616), t217729, uint32_t(4)); }); });
}
for (Walk t217731(listed({Value((-46.0)), Value((-20.0))})); t217731.next();) { Value s2_89196 = t217731.now();
(void)({ const Value t217732 = P14_89192; ({ const Value t217733[] = {({ const Value t217734[] = {glue({s2_89196, TX(13217), add(s2_89196, Value(1.0)), TX(13218), add(s2_89196, Value(8.0)), TX(13219), add(s2_89196, Value(9.0)), TX(13220)})}; call(G.shut_3784, undefined, t217734, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t217732, NM(181), SITE(136617), t217733, uint32_t(3)); }); });
}
(void)({ const Value t217735 = P14_89192; ({ const Value t217736[] = {TX(13221), Value(1.0), TX(1424), Value(1.0)}; invoke(t217735, NM(183), SITE(136618), t217736, uint32_t(4)); }); });
(void)({ const Value t217737 = P14_89192; ({ const Value t217738[] = {TX(13222), Value(0.3), TX(2532), Value(0.5)}; invoke(t217737, NM(183), SITE(136619), t217738, uint32_t(4)); }); });
return undefined;
}
// draw 130651
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89539 = c[0]; Value L3_89540 = c[1]; Value X_89541 = c[2]; 
const Value t219008 = listOf(({ const Value t219007[] = {P14_89539, L3_89540, X_89541, made(SHAPE(2086), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3956, undefined, t219007, uint32_t(4)); })); Value x_89542 = element(t219008, 0.0); Value y_89543 = element(t219008, 1.0);
(void)({ const Value t219009[] = {P14_89539, glue({TX(2527), ({ const Value t219010[] = {Value((num(y_89543) * 0.18))}; call(G.N5_3952, undefined, t219010, uint32_t(1)); }), TX(2526), ({ const Value t219011[] = {Value((num(x_89542) * 0.62))}; call(G.N5_3952, undefined, t219011, uint32_t(1)); }), TX(1), ({ const Value t219012[] = {Value((num(y_89543) * 0.18))}; call(G.N5_3952, undefined, t219012, uint32_t(1)); }), TX(197), ({ const Value t219013[] = {Value((num(x_89542) * 0.56))}; call(G.N5_3952, undefined, t219013, uint32_t(1)); }), TX(1), ({ const Value t219014[] = {Value((num(y_89543) * 0.9))}; call(G.N5_3952, undefined, t219014, uint32_t(1)); }), TX(2557), ({ const Value t219015[] = {Value((num(y_89543) * 0.94))}; call(G.N5_3952, undefined, t219015, uint32_t(1)); }), TX(2526), ({ const Value t219016[] = {Value(((-num(x_89542)) * 0.56))}; call(G.N5_3952, undefined, t219016, uint32_t(1)); }), TX(1), ({ const Value t219017[] = {Value((num(y_89543) * 0.9))}; call(G.N5_3952, undefined, t219017, uint32_t(1)); }), TX(197), ({ const Value t219018[] = {Value(((-num(x_89542)) * 0.62))}; call(G.N5_3952, undefined, t219018, uint32_t(1)); }), TX(1), ({ const Value t219019[] = {Value((num(y_89543) * 0.18))}; call(G.N5_3952, undefined, t219019, uint32_t(1)); }), TX(2557), ({ const Value t219020[] = {Value((num(y_89543) * 0.18))}; call(G.N5_3952, undefined, t219020, uint32_t(1)); }), TX(2503)}), Value(0.0), y_89543, Value(0.15)}; call(G.raise_3959, undefined, t219009, uint32_t(5)); });
(void)({ const Value t219021[] = {P14_89539, Value(0.0), Value(0.0), Value((num(y_89543) * 0.14)), Value((num(y_89543) * 0.96)), Value(5.0), Value((num(x_89542) * 0.5)), made(SHAPE(2094), {Value(26.0), Value(34.0)})}; call(G.wing2_3954, undefined, t219021, uint32_t(8)); });
(void)({ const Value t219022[] = {P14_89539, Value((num(x_89542) * 1.42)), Value((num(x_89542) * 1.4)), Value(0.0), add(L3_89540, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219022, uint32_t(8)); });
if (!truthy(get(get(P14_89539, NM(112), SITE(137016)), NM(381), SITE(137017)))) {
(void)({ const Value t219023[] = {P14_89539, glue({TX(2527), ({ const Value t219024[] = {Value((num(y_89543) * 0.18))}; call(G.N5_3952, undefined, t219024, uint32_t(1)); }), TX(2526), ({ const Value t219025[] = {Value((num(x_89542) * 0.62))}; call(G.N5_3952, undefined, t219025, uint32_t(1)); }), TX(1), ({ const Value t219026[] = {Value((num(y_89543) * 0.18))}; call(G.N5_3952, undefined, t219026, uint32_t(1)); }), TX(197), ({ const Value t219027[] = {Value((num(x_89542) * 0.56))}; call(G.N5_3952, undefined, t219027, uint32_t(1)); }), TX(1), ({ const Value t219028[] = {Value((num(y_89543) * 0.9))}; call(G.N5_3952, undefined, t219028, uint32_t(1)); }), TX(2557), ({ const Value t219029[] = {Value((num(y_89543) * 0.94))}; call(G.N5_3952, undefined, t219029, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3958, undefined, t219023, uint32_t(4)); });
}

(void)({ const Value t219030 = P14_89539; ({ const Value t219031[] = {f15213(0.0, 8.0, L3_89540), TX(1424), Value(0.9)}; invoke(t219030, NM(181), SITE(137018), t219031, uint32_t(3)); }); });
(void)({ const Value t219032 = P14_89539; ({ const Value t219033[] = {f15213(21.0, 8.0, L3_89540), TX(1424), Value(0.9)}; invoke(t219032, NM(96), SITE(137019), t219033, uint32_t(3)); }); });
(void)({ const Value t219034 = P14_89539; ({ const Value t219035[] = {f15213(0.0, 8.0, L3_89540), Value(0.7), TX(1423), Value(0.8)}; invoke(t219034, NM(183), SITE(137020), t219035, uint32_t(4)); }); });
(void)({ const Value t219036 = P14_89539; ({ const Value t219037[] = {f15213(21.0, 8.0, L3_89540), Value(0.7), TX(1423), Value(0.8)}; invoke(t219036, NM(1805), SITE(137021), t219037, uint32_t(4)); }); });
(void)({ const Value t219038[] = {P14_89539, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2098), {Value(1.2), Value(1.6)})}; call(G.hole3_3960, undefined, t219038, uint32_t(3)); });
(void)({ const Value t219039 = P14_89539; ({ const Value t219040[] = {TX(13363), Value(0.8), TX(2531), Value(1.0)}; invoke(t219039, NM(1805), SITE(137022), t219040, uint32_t(4)); }); });
return undefined;
}
// draw 130910
Value w15248(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89730 = c[0]; Value L3_89731 = c[1]; Value X_89732 = c[2]; 
const Value t219467 = listOf(({ const Value t219466[] = {P14_89730, L3_89731, X_89732, made(SHAPE(2086), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3956, undefined, t219466, uint32_t(4)); })); Value x_89733 = element(t219467, 0.0); Value y_89734 = element(t219467, 1.0); double a2_89735 = (num(x_89733) * 0.66); double b_89736 = (num(x_89733) * 0.52);
(void)({ const Value t219468[] = {P14_89730, ({ const Value t219469[] = {Value(a2_89735), Value(0.0), Value(b_89736), Value((num(y_89734) - 3.0))}; call(G.between4_3967, undefined, t219469, uint32_t(4)); }), Value(0.0), y_89734, Value(0.11)}; call(G.raise_3959, undefined, t219468, uint32_t(5)); });
(void)({ const Value t219470[] = {P14_89730, ({ const Value t219471[] = {Value(a2_89735), Value(0.0), Value(b_89736), Value((num(y_89734) - 3.0))}; call(G.two5_3965, undefined, t219471, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t219470, uint32_t(4)); });
(void)({ const Value t219472[] = {P14_89730, ({ const Value t219473[] = {Value((a2_89735 + 2.4)), Value(0.0), Value((b_89736 + 2.4)), Value((num(y_89734) - 3.0))}; call(G.two5_3965, undefined, t219473, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim10_3955, undefined, t219472, uint32_t(4)); });
(void)({ const Value t219474[] = {P14_89730, Value(a2_89735), Value(b_89736), Value(0.0), Value((num(y_89734) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3953, undefined, t219474, uint32_t(7)); });
(void)({ const Value t219475[] = {P14_89730, Value(0.0), Value(5.0), Value(12.0), Value((num(x_89733) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3961, undefined, t219475, uint32_t(7)); });
(void)({ const Value t219476[] = {P14_89730, Value(0.0), Value((num(y_89734) * 0.62)), Value((num(y_89734) * 0.82)), Value((num(x_89733) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3961, undefined, t219476, uint32_t(7)); });
(void)({ const Value t219477[] = {P14_89730, Value((num(x_89733) * 0.76)), Value((num(y_89734) * 0.72)), Value((num(y_89734) * 0.84)), Value((num(x_89733) * 0.1)), Value(4.0)}; call(G.slits_3961, undefined, t219477, uint32_t(6)); });
(void)({ const Value t219478[] = {P14_89730, Value((num(x_89733) * 0.3)), Value(2.6)}; call(G.jets_3964, undefined, t219478, uint32_t(3)); });
return undefined;
}
// box 131089
Value w15281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_89842 = c[0]; Value x12_89843 = c[1]; Value y02_89844 = c[2]; Value y12_89845 = c[3]; Value z0_89846 = c[4]; Value z1_89847 = c[5]; Value col_89848 = c[6]; 

(void)({ const Value t219653 = self; ({ const Value t219654[] = {listed({f15282(z0_89846, x02_89842, y02_89844, x12_89843, y12_89845), f15282(z1_89847, x02_89842, y02_89844, x12_89843, y12_89845)}), col_89848}; invoke(t219653, NM(3248), SITE(137154), t219654, uint32_t(2)); }); });
return undefined;
}
// tex 131313
Value w15320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_90013 = c[0]; Value h4_90014 = c[1]; Value t219874 = c[2]; if (t219874.undef()) t219874 = Value(true); Value mips_90015 = t219874; 
Value t_90016 = made(SHAPE(2116), {(G.ids_3988 = Value((num(G.ids_3988) + 1.0))), w_90013, h4_90014, mips_90015});
(void)({ const Value t219875 = self; ({ const Value t219876[] = {TX(13381), get(t_90016, NM(49), SITE(137279)), w_90013, h4_90014, mips_90015}; invoke(t219875, NM(967), SITE(137280), t219876, uint32_t(5)); }); });
return t_90016;
}
// home 131591
Value w15351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t220187; t220187 = ({ const Value t220188 = get(self, NM(135), SITE(137665)); if (t220188.none()) goto L220186; invoke(t220188, NM(3260), SITE(137666), nullptr, uint32_t(0)); }); L220186: t220187; });
(void)({ Value t220190; t220190 = ({ const Value t220191 = get(self, NM(635), SITE(137667)); if (t220191.none()) goto L220189; invoke(t220191, NM(3260), SITE(137668), nullptr, uint32_t(0)); }); L220189: t220190; });
(void)({ const Value t220193 = ({ const Value t220192 = null; set(self, NM(635), t220192, SITE(137669)); t220192; }); set(self, NM(135), t220193, SITE(137670)); t220193; });
(void)({ const Value t220195 = ({ const Value t220194[] = {made(SHAPE(1634), {get(self, NM(4), SITE(137671))}), Value(function(w15352, "", 0, {self}, 2))}; construct(G.Maker_3991, t220194, uint32_t(2)); }); set(self, NM(235), t220195, SITE(137672)); t220195; });
(void)({ const bool t220196 = true; set(get(self, NM(235), SITE(137673)), NM(94), Value(t220196), SITE(137674)); t220196; });
if (truthy(get(self, NM(1271), SITE(137675)))) {
{
(void)({ const Value t220197 = get(self, NM(235), SITE(137676)); ({ const Value t220198[] = {({ Obj* t220199 = object(2); copyInto(t220199, get(self, NM(1271), SITE(137677))); t220199->put(NM(3080), get(self, NM(1810), SITE(137678))); Value{t220199}; })}; invoke(t220197, NM(53), SITE(137679), t220198, uint32_t(1)); }); });
}
}
(void)({ const Value t220200 = get(self, NM(197), SITE(137680)); invoke(t220200, NM(178), SITE(137681), nullptr, uint32_t(0)); });
(void)({ const Value t220201 = get(self, NM(299), SITE(137682)); invoke(t220201, NM(178), SITE(137683), nullptr, uint32_t(0)); });
(void)({ const Value t220202 = get(self, NM(621), SITE(137684)); invoke(t220202, NM(178), SITE(137685), nullptr, uint32_t(0)); });
return undefined;
}
// draw 131905
Value w15390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90204 = c[0]; Value K_90205 = c[1]; Value s2_90206 = c[2]; Value t220529 = c[3]; if (t220529.undef()) t220529 = Value(array()); Value more7_90207 = t220529; 
Value live3_90208 = ({ Value t220531; t220531 = ({ const Value t220532 = get(get(A3_90204, NM(4), SITE(137982)), NM(1390), SITE(137983)); if (t220532.none()) goto L220530; get(t220532, NM(790), SITE(137984)); }); L220530: t220531; });
(void)({ const Value t220533 = null; set(self, NM(924), t220533, SITE(137985)); t220533; });
if (((!truthy(({ Value t220535; t220535 = ({ const Value t220536 = live3_90208; if (t220536.none()) goto L220534; get(t220536, NM(177), SITE(137986)); }); L220534: t220535; })) && !truthy(get(get(self, NM(554), SITE(137987)), NM(177), SITE(137988)))) && !truthy(lengthOf(more7_90207, SITE(137989))))) {
return Value(0.0);
}
({ const Value t220537 = self; const Value t220539 = get(t220537, NM(115), SITE(137990)); const double t220540 = (num(t220539) + 1.0); set(t220537, NM(115), Value(t220540), SITE(137991)); t220540; });
const Value t220541 = A3_90204; needObject(t220541); Value T4_90209 = get(t220541, NM(1433), SITE(137992)); Value eye4_90210 = get(t220541, NM(805), SITE(137993)); Value w_90211 = get(t220541, NM(4), SITE(137994)); Value l_90212 = Value(array());
Value add10_90213 = Value(function(w15391, "add10", 8, {s2_90206, T4_90209, w_90211, eye4_90210, A3_90204, l_90212, self}, 2));
for (Walk t220542(more7_90207); t220542.next();) { Value m3_90230 = t220542.now();
{
Value q2_90231 = ({ const Value t220543[] = {get(m3_90230, NM(49), SITE(137995)), get(m3_90230, NM(83), SITE(137996)), Value((30.0 - num(get(m3_90230, NM(112), SITE(137997))))), get(m3_90230, NM(299), SITE(137998)), get(m3_90230, NM(635), SITE(137999)), get(m3_90230, NM(764), SITE(138000)), get(m3_90230, NM(267), SITE(138001))}; call(add10_90213, undefined, t220543, uint32_t(7)); });
if (truthy(q2_90231)) {
{
(void)({ const Value t220544 = get(m3_90230, NM(948), SITE(138002)); set(q2_90231, NM(948), t220544, SITE(138003)); t220544; });
if (({ Value t220545 = get(m3_90230, NM(188), SITE(138004)); !equal(t220545, ({ 0.0; undefined; })); })) {
(void)({ const Value t220546 = get(m3_90230, NM(188), SITE(138005)); set(q2_90231, NM(8), t220546, SITE(138006)); t220546; });
}
(void)({ const Value t220547 = get(m3_90230, NM(1759), SITE(138007)); set(q2_90231, NM(1759), t220547, SITE(138008)); t220547; });
(void)({ const Value t220548 = get(m3_90230, NM(1760), SITE(138009)); set(q2_90231, NM(1760), t220548, SITE(138010)); t220548; });
}
}
}
}
for (Walk t220549(({ const Value t220553 = ({ Value t220551; t220551 = ({ const Value t220552 = live3_90208; if (t220552.none()) goto L220550; invoke(t220552, NM(1296), SITE(138011), nullptr, uint32_t(0)); }); L220550: t220551; }); truthy(t220553) ? t220553 : Value(array()); })); t220549.next();) { Value g_90232 = t220549.now();
{
for (Walk t220554(get(g_90232, NM(183), SITE(138012))); t220554.next();) { Value b_90234 = t220554.now();
{
Value p_90235 = f1516(g_90232, b_90234, K_90205);
if (!truthy(p_90235)) {
continue;
}
Value k_90236 = get(b_90234, NM(177), SITE(138013)); Value B12_90237 = get(p_90235, NM(799), SITE(138014)); double half5_90238 = ((({ Value t220556 = ({ const Value t220555 = get(B12_90237, NM(299), SITE(138015)); truthy(t220555) ? t220555 : Value(0.0); }); Jmax(Jmax(num(t220556), (num(get(B12_90237, NM(428), SITE(138016))) * 0.85)), 0.6); }) * 1.3) * num(k_90236)); Value up6_90239 = add(({ double t220560 = ((({ Value t220558 = ({ const Value t220557 = get(B12_90237, NM(1001), SITE(138017)); truthy(t220557) ? t220557 : Value(0.0); }); Jmax(num(t220558), (num(get(B12_90237, NM(428), SITE(138018))) * 1.25)); }) * 1.12) * num(k_90236)); add(Value(t220560), ({ const Value t220559 = get(get(p_90235, NM(112), SITE(138019)), NM(996), SITE(138020)); !t220559.none() ? t220559 : Value(0.0); })); }), Value(0.15));
Value id_90240 = ({ Value t220561 = add(get(g_90232, NM(115), SITE(138021)), TX(115)); add(t220561, get(b_90234, NM(356), SITE(138022))); });
(void)({ const Value t220562[] = {id_90240, get(b_90234, NM(83), SITE(138023)), get(b_90234, NM(108), SITE(138024)), Value((half5_90238 * 2.0)), up6_90239, Value(0.3), Value(function(w15392, "", 0, {K_90205, p_90235, b_90234, id_90240, g_90232, self}, 2))}; call(add10_90213, undefined, t220562, uint32_t(7)); });
}
}
if (truthy(get(g_90232, NM(1659), SITE(138025)))) {
{
Value m3_90241 = get(g_90232, NM(1659), SITE(138026)); Value id_90242 = add(get(g_90232, NM(115), SITE(138027)), TX(13399));
(void)({ const Value t220563[] = {id_90242, get(m3_90241, NM(83), SITE(138028)), get(m3_90241, NM(108), SITE(138029)), Value(2.2), Value(2.3), Value(0.2), Value(function(w15393, "", 0, {K_90205, m3_90241, id_90242, self}, 2))}; call(add10_90213, undefined, t220563, uint32_t(7)); });
}
}
Value e_90233 = ({ const Value t220564 = w_90211; ({ const Value t220565[] = {Value(({ Value t220566 = get(g_90232, NM(77), SITE(138030)); (num(t220566) - G.SIGN2_1214); }))}; invoke(t220564, NM(116), SITE(138031), t220565, uint32_t(1)); }); });
(void)({ const Value t220567[] = {add(get(g_90232, NM(115), SITE(138032)), TX(13400)), Value(({ Value t220568 = get(g_90232, NM(77), SITE(138033)); (num(t220568) - G.SIGN2_1214); })), Value(((30.0 - num(({ const Value t220569 = get(e_90233, NM(345), SITE(138034)); !t220569.none() ? t220569 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w15394, "", 0, {K_90205, g_90232}, 2)), Value(true)}; call(add10_90213, undefined, t220567, uint32_t(8)); });
}
}
for (Walk t220570(get(self, NM(554), SITE(138035))); t220570.next();) { const Value t220571 = listOf(t220570.now()); Value k_90243 = element(t220571, 0.0); Value q2_90244 = element(t220571, 1.0);
if (({ Value t220572 = get(q2_90244, NM(939), SITE(138036)); !equal(t220572, get(self, NM(115), SITE(138037))); })) {
(void)({ const Value t220573 = self; ({ const Value t220574[] = {k_90243}; invoke(t220573, NM(913), SITE(138038), t220574, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_90212, SITE(138039)))) {
return Value(0.0);
}
Value due2_90214 = ({ const Value t220577 = ({ const Value t220575 = l_90212; ({ const Value t220576[] = {Value(function(w15395, "", 1, {}, 2))}; invoke(t220575, NM(52), SITE(138040), t220576, uint32_t(1)); }); }); ({ const Value t220578[] = {Value(function(w15396, "", 2, {}, 2))}; invoke(t220577, NM(67), SITE(138041), t220578, uint32_t(1)); }); });
double n3_90215 = 0.0;
for (Walk t220579(due2_90214); t220579.next();) { Value q2_90248 = t220579.now();
{
if (({ double t220581 = ({ const double t220580 = n3_90215; n3_90215 = (t220580 + 1.0); t220580; }); (t220581 >= G.BUDGET_4018); })) {
break;
}
(void)({ const Value t220582 = self; ({ const Value t220583[] = {K_90205, q2_90248}; invoke(t220582, NM(267), SITE(138042), t220583, uint32_t(2)); }); });
}
}
const Value t220584 = self; needObject(t220584); Value gl_90216 = get(t220584, NM(312), SITE(138043)); Value d_90217 = get(t220584, NM(217), SITE(138044));
(void)({ const Value t220585 = l_90212; set(self, NM(924), t220585, SITE(138045)); t220585; });
(void)({ const Value t220586 = gl_90216; ({ const Value t220587[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220586, NM(179), SITE(138046), t220587, uint32_t(2)); }); });
(void)({ const Value t220588 = gl_90216; ({ const Value t220589[] = {TX(13401), listed({Value(0.0), Value(1.0), Value((G.FAR10_4019 * 1.25)), Value(0.0)})}; invoke(t220588, NM(179), SITE(138047), t220589, uint32_t(2)); }); });
(void)({ const Value t220590 = l_90212; ({ const Value t220591[] = {Value(function(w15397, "", 2, {}, 2))}; invoke(t220590, NM(67), SITE(138048), t220591, uint32_t(1)); }); });
for (Walk t220592(l_90212); t220592.next();) { Value q2_90251 = t220592.now();
{
if (!truthy(get(q2_90251, NM(122), SITE(138049)))) {
continue;
}
double S37_90252 = ({ Value t220593 = get(get(q2_90251, NM(122), SITE(138050)), NM(4), SITE(138051)); (num(t220593) / num(get(q2_90251, NM(1302), SITE(138052)))); }); double x02_90253 = ((-S37_90252) / 2.0); double x12_90254 = (S37_90252 / 2.0); double y02_90255 = (-num(get(q2_90251, NM(3267), SITE(138053)))); double y12_90256 = (S37_90252 - num(get(q2_90251, NM(3267), SITE(138054)))); double x_90257 = ({ Value t220594 = get(q2_90251, NM(7), SITE(138055)); (num(t220594) - num(element(eye4_90210, 0.0))); }); double y_90258 = ({ Value t220595 = get(q2_90251, NM(8), SITE(138056)); (num(t220595) - num(element(eye4_90210, 1.0))); }); double z_90259 = ({ Value t220596 = get(q2_90251, NM(4), SITE(138057)); (num(t220596) - num(element(eye4_90210, 2.0))); }); double a2_90260 = ({ const double t220597 = Jhypot(x_90257, z_90259); truthy(t220597) ? t220597 : 1.0; }); double cx_90261 = ((-z_90259) / a2_90260); double cz_90262 = (x_90257 / a2_90260);
double j_90263 = 0.0;
for (Walk t220598(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220598.next();) { const Value t220599 = listOf(t220598.now()); Value u_90264 = element(t220599, 0.0); Value v_90265 = element(t220599, 1.0);
{
double X_90266 = (truthy(u_90264) ? x12_90254 : x02_90253);
(void)({ const double t220601 = (x_90257 + (cx_90261 * X_90266)); put(d_90217, Value(({ const double t220600 = j_90263; j_90263 = (t220600 + 1.0); t220600; })), Value(t220601)); t220601; });
(void)({ double t220604 = ({ const double t220602 = j_90263; j_90263 = (t220602 + 1.0); t220602; }); ({ const double t220603 = (y_90258 + (truthy(v_90265) ? y02_90255 : y12_90256)); put(d_90217, Value(t220604), Value(t220603)); t220603; }); });
(void)({ const double t220606 = (z_90259 + (cz_90262 * X_90266)); put(d_90217, Value(({ const double t220605 = j_90263; j_90263 = (t220605 + 1.0); t220605; })), Value(t220606)); t220606; });
(void)({ const Value t220608 = u_90264; put(d_90217, Value(({ const double t220607 = j_90263; j_90263 = (t220607 + 1.0); t220607; })), t220608); t220608; });
(void)({ const Value t220610 = v_90265; put(d_90217, Value(({ const double t220609 = j_90263; j_90263 = (t220609 + 1.0); t220609; })), t220610); t220610; });
}
}
(void)({ const Value t220611 = gl_90216; ({ const Value t220612[] = {get(q2_90251, NM(122), SITE(138058))}; invoke(t220611, NM(919), SITE(138059), t220612, uint32_t(1)); }); });
(void)({ const Value t220613 = gl_90216; ({ const Value t220614[] = {TX(2420), d_90217, Value(30.0)}; invoke(t220613, NM(790), SITE(138060), t220614, uint32_t(3)); }); });
}
}
(void)({ const Value t220615 = gl_90216; ({ const Value t220616[] = {TX(13401), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t220615, NM(179), SITE(138061), t220616, uint32_t(2)); }); });
return lengthOf(l_90212, SITE(138062));
}
// r 133301
Value w15505(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91044 = c.fn->held_()[0]; const Value v_91048 = c.fn->held_()[1];  Value n3_91050 = c[0]; 
return ({ const Value t222691[] = {get(w_91044, NM(106), SITE(139857)), add(Value(964.0), n3_91050), get(v_91048, NM(110), SITE(139858))}; call(G.hash_226, undefined, t222691, uint32_t(3)); });
}
// hex9 133544
Value w15532(const Call& c) { (void)c;     Value h4_91246 = c[0]; 
Value v_91247 = ({ const Value t223039[] = {({ const Value t223041 = Value(toStr(({ const Value t223040 = h4_91246; truthy(t223040) ? t223040 : TX(13373); }))); ({ const Value t223042[] = {Value(1.0), Value(7.0)}; invoke(t223041, NM(211), SITE(140167), t223042, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(140166)), undefined, t223039, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_91247)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_91247)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_91247)) & i32(255.0)))});
}
// function 134016
Value w15568(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_91388 = c.fn->held_()[0];  Value q2_91393 = c[0]; Value i_91394 = c[1]; 
return ({ const Value t223409[] = {q2_91393, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_91394), ({ const Value t223410[] = {({ const Value t223411 = get(here3_91388, NM(847), SITE(140459)); truthy(t223411) ? t223411 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t223410, uint32_t(3)); })}; call(G.mix3_223, undefined, t223409, uint32_t(3)); });
}
// door 136044
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92390 = c[0]; 
(void)({ const Value t226711 = D9_92390; ({ const Value t226712[] = {TX(13556), Value(0.45), TX(1424), Value(0.75)}; invoke(t226711, NM(183), SITE(142756), t226712, uint32_t(4)); }); });
Value I2_92391 = TX(13617);
(void)({ const Value t226713 = D9_92390; ({ const Value t226714[] = {I2_92391, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t226713, NM(181), SITE(142757), t226714, uint32_t(2)); }); });
for (Walk t226715(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t226715.next();) { Value h4_92392 = t226715.now();
{
(void)({ const Value t226716 = D9_92390; ({ const Value t226717[] = {listed({listed({Value(4.0), h4_92392}), listed({Value(60.0), h4_92392})}), Value(0.4), TX(1424), Value(0.65)}; invoke(t226716, NM(183), SITE(142758), t226717, uint32_t(4)); }); });
(void)({ const Value t226718 = D9_92390; ({ const Value t226719[] = {listed({listed({Value(4.0), add(h4_92392, Value(0.5))}), listed({Value(60.0), add(h4_92392, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t226718, NM(183), SITE(142759), t226719, uint32_t(4)); }); });
}
}
(void)({ const Value t226720 = D9_92390; ({ const Value t226721[] = {I2_92391, Value(0.4), TX(1424), Value(0.7)}; invoke(t226720, NM(47), SITE(142760), t226721, uint32_t(4)); }); });
(void)({ const Value t226722 = D9_92390; ({ const Value t226723[] = {({ const Value t226724 = D9_92390; ({ const Value t226725[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t226724, NM(82), SITE(142761), t226725, uint32_t(5)); }); }), TX(1424)}; invoke(t226722, NM(181), SITE(142762), t226723, uint32_t(2)); }); });
(void)({ const Value t226726 = D9_92390; ({ const Value t226727[] = {({ const Value t226728 = D9_92390; ({ const Value t226729[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t226728, NM(82), SITE(142763), t226729, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t226726, NM(181), SITE(142764), t226727, uint32_t(4)); }); });
(void)({ const Value t226730[] = {D9_92390, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4139}; call(G.crank3_4141, undefined, t226730, uint32_t(6)); });
(void)({ const Value t226731 = D9_92390; ({ const Value t226732[] = {TX(13618), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t226731, NM(181), SITE(142765), t226732, uint32_t(4)); }); });
(void)({ const Value t226733 = D9_92390; ({ const Value t226734[] = {TX(13619), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t226733, NM(183), SITE(142766), t226734, uint32_t(5)); }); });
(void)({ const Value t226735[] = {D9_92390, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4140, undefined, t226735, uint32_t(4)); });
return undefined;
}
// function 137134
Value w15856(const Call& c) { (void)c;     Value v_92783 = c[0]; 
return Value((num(v_92783) * 0.4));
}
// ownPane 137595
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value i_92938 = c[0]; Value x_92939 = c[1]; 
return ({ const Value t228395 = G.PANE2_4214; const Value t228396 = i_92938; Value t228394 = element(t228395, t228396); if (t228394.none()) { t228394 = ({ const Value t228397 = Value(function(w15890, "", 0, {i_92938, x_92939}, 2)); call(t228397, undefined, nullptr, uint32_t(0)); }); put(t228395, t228396, t228394); } t228394; });
}
// burns 138652
Value w15970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93244 = c[0]; 
return Value(((!!truthy(get(self, NM(1982), SITE(144704))) && less(get(get(self, NM(1982), SITE(144705)), NM(1307), SITE(144706)), Value(0.55), 1)) && less(({ const Value t229330 = get(t_93244, NM(2378), SITE(144707)); !t229330.none() ? t229330 : Value(5.0); }), Value(0.05), 1)));
}
// broken 139031
Value w16002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93458 = c[0]; Value dt_93459 = c[1]; Value v_93460 = c[2]; 
Value g_93461 = get(self, NM(3158), SITE(145325)); Value x_93462 = get(self, NM(222), SITE(145326)); Value e_93463 = add(x_93462, get(get(self, NM(128), SITE(145327)), NM(1916), SITE(145328))); Value c2_93464 = get(self, NM(1982), SITE(145329));
if (truthy(get(self, NM(2021), SITE(145330)))) {
{
Value b_93466 = get(self, NM(2021), SITE(145331));
(void)({ const Value t230230 = b_93466; const Value t230232 = get(t230230, NM(122), SITE(145332)); const Value t230233 = add(t230232, dt_93459); set(t230230, NM(122), t230233, SITE(145333)); t230233; });
double s3_93467 = std::exp(({ double t230234 = (-num(get(b_93466, NM(122), SITE(145334)))); (t230234 * (equal(get(b_93466, NM(1019), SITE(145335)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_93467 > 0.04)) {
{ Value n3_93468 = ({ const Value t230236 = self; ({ const Value t230237[] = {Value(0.0), Value(((equal(get(b_93466, NM(1019), SITE(145336)), Value(3.0)) ? 12.0 : 34.0) * s3_93467)), dt_93459}; invoke(t230236, NM(2796), SITE(145337), t230237, uint32_t(3)); }); });
for (; truthy(({ const double t230238 = num(n3_93468); n3_93468 = Value((t230238 - 1.0)); t230238; })); ) {
(void)({ const Value t230239 = self; ({ const Value t230240[] = {Value((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_93463, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t230242 = get(g_93461, NM(428), SITE(145338)); (num(t230242) * num(({ const Value t230241[] = {Value(0.3), Value(0.7)}; call(G.between3_3469, undefined, t230241, uint32_t(2)); }))); })), Value(({ double t230243 = (num(v_93460) * 0.8); (t230243 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230244[] = {Value(0.6), Value(1.8)}; call(G.between3_3469, undefined, t230244, uint32_t(2)); }), ({ const Value t230245[] = {Value(1.2), Value(2.6)}; call(G.between3_3469, undefined, t230245, uint32_t(2)); }), Value((0.8 + (s3_93467 * 0.5)))}; invoke(t230239, NM(795), SITE(145339), t230240, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_93466, NM(1019), SITE(145340)), Value(1.0)) && less(v_93460, Value(2.0), 1)) && less(get(b_93466, NM(122), SITE(145341)), Value(0.15), 1)) && less(get(b_93466, NM(122), SITE(145342)), Value(2.6), 0)) && ({ Value t230246 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230246, Value(((16.0 * std::exp(((-num(get(b_93466, NM(122), SITE(145343)))) * 0.9))) * num(dt_93459))), 0); }))) {
(void)({ const Value t230247 = self; ({ const Value t230248[] = {get(G.BIT_3475, NM(3160), SITE(145344)), e_93463, Value(0.25), Value((num(v_93460) * num(({ const Value t230249[] = {Value(0.7), Value(1.0)}; call(G.between3_3469, undefined, t230249, uint32_t(2)); })))), ({ const Value t230250[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3469, undefined, t230250, uint32_t(2)); }), ({ const Value t230251[] = {Value(0.02), Value(0.05)}; call(G.between3_3469, undefined, t230251, uint32_t(2)); }), Value(0.03)}; invoke(t230247, NM(3159), SITE(145345), t230248, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2196), SITE(145346)), Value(0.0), 1) && less(v_93460, Value(0.5), 1))) {
{
(void)({ const Value t230254 = ({ const Value t230252 = self; ({ const Value t230253[] = {get(self, NM(3437), SITE(145347)), e_93463, Value((0.35 + (0.5 * num(get(self, NM(2196), SITE(145348)))))), Value(1.0)}; invoke(t230252, NM(757), SITE(145349), t230253, uint32_t(4)); }); }); set(self, NM(3437), t230254, SITE(145350)); t230254; });
(void)({ const double t230256 = Jmax(0.0, ({ Value t230255 = get(self, NM(2196), SITE(145351)); (num(t230255) - (num(dt_93459) * 0.12)); })); set(self, NM(2196), Value(t230256), SITE(145352)); t230256; });
if ((less(get(self, NM(2196), SITE(145353)), Value(0.3), 1) && ({ Value t230257 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230257, Value((num(dt_93459) * 20.0)), 0); }))) {
(void)({ const Value t230258 = self; ({ const Value t230259[] = {Value(3.0), Value((num(e_93463) - 0.5)), Value(0.1), Value((num(v_93460) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t230258, NM(795), SITE(145354), t230259, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(82), SITE(145355)))) {
{
Value b_93469 = get(self, NM(82), SITE(145356));
(void)({ const Value t230260 = b_93469; const Value t230262 = get(t230260, NM(122), SITE(145357)); const Value t230263 = add(t230262, dt_93459); set(t230260, NM(122), t230263, SITE(145358)); t230263; });
if ((((equal(get(b_93469, NM(1019), SITE(145359)), Value(2.0)) && !truthy(get(b_93469, NM(3449), SITE(145360)))) && less(get(b_93469, NM(122), SITE(145361)), Value(3.0), 0)) && less(v_93460, Value(1.5), 1))) {
{
double a2_93470 = (num(get(self, NM(123), SITE(145362))) * 26.0);
(void)({ const double t230264 = (0.06 + (0.1 * std::fabs(std::sin(a2_93470)))); set(b_93469, NM(8), Value(t230264), SITE(145363)); t230264; });
if ((std::sin(a2_93470) < 0.3)) {
{ Value n3_93471 = ({ const Value t230266 = self; ({ const Value t230267[] = {Value(1.0), Value(90.0), dt_93459}; invoke(t230266, NM(2796), SITE(145364), t230267, uint32_t(3)); }); });
for (; truthy(({ const double t230268 = num(n3_93471); n3_93471 = Value((t230268 - 1.0)); t230268; })); ) {
(void)({ const Value t230269 = self; ({ const Value t230270[] = {add(x_93462, Value((num(get(self, NM(1118), SITE(145365))) * 0.62))), Value(0.03), Value((num(v_93460) * num(({ const Value t230271[] = {Value(0.5), Value(0.9)}; call(G.between3_3469, undefined, t230271, uint32_t(2)); })))), ({ const Value t230272[] = {Value(0.5), Value(3.2)}; call(G.between3_3469, undefined, t230272, uint32_t(2)); }), ({ const Value t230273[] = {Value(0.2), Value(0.5)}; call(G.between3_3469, undefined, t230273, uint32_t(2)); })}; invoke(t230269, NM(3163), SITE(145366), t230270, uint32_t(5)); }); });
} }
}
(void)({ const Value t230276 = ({ const Value t230274 = self; ({ const Value t230275[] = {get(self, NM(1811), SITE(145367)), add(x_93462, Value((num(get(self, NM(1118), SITE(145368))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t230274, NM(757), SITE(145369), t230275, uint32_t(4)); }); }); set(self, NM(1811), t230276, SITE(145370)); t230276; });
}
} else {
(void)({ const double t230277 = 0.05; set(b_93469, NM(8), Value(t230277), SITE(145371)); t230277; });
}
}
}
if (less(get(self, NM(3424), SITE(145372)), Value(0.0), 1)) {
{
(void)({ const Value t230278 = self; const Value t230280 = get(t230278, NM(3424), SITE(145373)); const double t230281 = (num(t230280) - (num(dt_93459) * 0.5)); set(t230278, NM(3424), Value(t230281), SITE(145374)); t230281; });
{ Value n3_93472 = ({ const Value t230283 = self; ({ const Value t230284[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3424), SITE(145375)))))), dt_93459}; invoke(t230283, NM(2796), SITE(145376), t230284, uint32_t(3)); }); });
for (; truthy(({ const double t230285 = num(n3_93472); n3_93472 = Value((t230285 - 1.0)); t230285; })); ) {
(void)({ const Value t230286 = self; ({ const Value t230287[] = {Value((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t230289 = add(x_93462, Value(({ Value t230288 = get(self, NM(1118), SITE(145377)); (num(t230288) * (equal(get(self, NM(1848), SITE(145378)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t230289, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t230290 = (num(v_93460) * 0.7); (t230290 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t230291[] = {Value(0.1), Value(0.9)}; call(G.between3_3469, undefined, t230291, uint32_t(2)); }), ({ const Value t230292[] = {Value(1.2), Value(2.2)}; call(G.between3_3469, undefined, t230292, uint32_t(2)); }), Value(1.1)}; invoke(t230286, NM(795), SITE(145379), t230287, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2071), SITE(145380)))) {
{
Value b_93473 = get(self, NM(2071), SITE(145381));
(void)({ const Value t230293 = b_93473; const Value t230295 = get(t230293, NM(122), SITE(145382)); const Value t230296 = add(t230295, dt_93459); set(t230293, NM(122), t230296, SITE(145383)); t230296; });
if ((less(v_93460, Value(1.5), 1) && !truthy(c2_93464))) {
{
Value wx_93474 = add(x_93462, (truthy(get(b_93473, NM(53), SITE(145386))) ? get(g_93461, NM(359), SITE(145384)) : get(g_93461, NM(555), SITE(145385))));
{ Value n3_93475 = ({ const Value t230298 = self; ({ const Value t230299[] = {Value(2.0), Value((num(({ const Value t230300[] = {Value((num(v_93460) / 25.0))}; call(G.clamp18_4206, undefined, t230300, uint32_t(1)); })) * 70.0)), dt_93459}; invoke(t230298, NM(2796), SITE(145387), t230299, uint32_t(3)); }); });
for (; truthy(({ const double t230301 = num(n3_93475); n3_93475 = Value((t230301 - 1.0)); t230301; })); ) {
(void)({ const Value t230302 = self; ({ const Value t230303[] = {Value((num(wx_93474) - 0.05)), Value(0.03), Value((num(v_93460) * num(({ const Value t230304[] = {Value(0.4), Value(0.85)}; call(G.between3_3469, undefined, t230304, uint32_t(2)); })))), ({ const Value t230305[] = {Value(0.4), Value(4.0)}; call(G.between3_3469, undefined, t230305, uint32_t(2)); }), ({ const Value t230306[] = {Value(0.2), Value(0.55)}; call(G.between3_3469, undefined, t230306, uint32_t(2)); })}; invoke(t230302, NM(3163), SITE(145388), t230303, uint32_t(5)); }); });
} }
if (({ Value t230308 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230308, Value(((num(dt_93459) * num(({ const Value t230307[] = {Value((num(v_93460) / 15.0))}; call(G.clamp18_4206, undefined, t230307, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t230309 = self; ({ const Value t230310[] = {get(G.BIT_3475, NM(1169), SITE(145389)), wx_93474, Value(0.3), Value((num(v_93460) * num(({ const Value t230311[] = {Value(0.4), Value(0.9)}; call(G.between3_3469, undefined, t230311, uint32_t(2)); })))), ({ const Value t230312[] = {Value(1.0), Value(4.0)}; call(G.between3_3469, undefined, t230312, uint32_t(2)); }), ({ const Value t230313[] = {Value(0.06), Value(0.26)}; call(G.between3_3469, undefined, t230313, uint32_t(2)); }), Value(0.045)}; invoke(t230309, NM(3159), SITE(145390), t230310, uint32_t(7)); }); });
}
{ Value n3_93476 = ({ const Value t230315 = self; ({ const Value t230316[] = {Value(3.0), Value(14.0), dt_93459}; invoke(t230315, NM(2796), SITE(145391), t230316, uint32_t(3)); }); });
for (; truthy(({ const double t230317 = num(n3_93476); n3_93476 = Value((t230317 - 1.0)); t230317; })); ) {
(void)({ const Value t230318 = self; ({ const Value t230319[] = {Value(0.0), wx_93474, Value(0.08), Value((num(v_93460) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t230318, NM(795), SITE(145392), t230319, uint32_t(7)); }); });
} }
(void)({ const Value t230322 = ({ const Value t230320 = self; ({ const Value t230321[] = {get(self, NM(3436), SITE(145393)), wx_93474, Value(0.7), Value(2.0)}; invoke(t230320, NM(757), SITE(145394), t230321, uint32_t(4)); }); }); set(self, NM(3436), t230322, SITE(145395)); t230322; });
}
}
}
}
if (less(get(self, NM(3422), SITE(145396)), Value(0.0), 3)) {
{
(void)({ const Value t230323 = self; const Value t230325 = get(t230323, NM(3422), SITE(145397)); const Value t230326 = add(t230325, dt_93459); set(t230323, NM(3422), t230326, SITE(145398)); t230326; });
double s3_93477 = std::exp(((-num(get(self, NM(3422), SITE(145399)))) * 0.3));
if (((s3_93477 > 0.08) && less(get(t_93458, NM(2322), SITE(145400)), Value(0.0), 1))) {
{ Value n3_93478 = ({ const Value t230328 = self; ({ const Value t230329[] = {Value(6.0), Value((42.0 * s3_93477)), dt_93459}; invoke(t230328, NM(2796), SITE(145401), t230329, uint32_t(3)); }); });
for (; truthy(({ const double t230330 = num(n3_93478); n3_93478 = Value((t230330 - 1.0)); t230330; })); ) {
(void)({ const Value t230331 = self; ({ const Value t230332[] = {Value(3.0), Value((1.6 + s3_93477)), Value(1.1), Value(1.3)}; invoke(t230331, NM(3446), SITE(145402), t230332, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_93458, NM(2515), SITE(145403)), Value(114.0), 1) && !truthy(({ const Value t230333 = G.AIR_4; ({ const Value t230334[] = {get(self, NM(110), SITE(145404))}; invoke(t230333, NM(57), SITE(145405), t230334, uint32_t(1)); }); }))) && !truthy(c2_93464))) {
{ Value n3_93479 = ({ const Value t230336 = self; ({ const Value t230337[] = {Value(6.0), Value((10.0 + ((num(get(t_93458, NM(2515), SITE(145406))) - 114.0) * 2.0))), dt_93459}; invoke(t230336, NM(2796), SITE(145407), t230337, uint32_t(3)); }); });
for (; truthy(({ const double t230338 = num(n3_93479); n3_93479 = Value((t230338 - 1.0)); t230338; })); ) {
(void)({ const Value t230339 = self; ({ const Value t230340[] = {Value(1.0), add(x_93462, (({ Value t230341 = get(get(self, NM(128), SITE(145411)), NM(1916), SITE(145412)); less(t230341, Value((num(get(self, NM(1118), SITE(145413))) * 0.45)), 1); }) ? Value((num(get(g_93461, NM(532), SITE(145408))) - 0.35)) : get(get(self, NM(128), SITE(145409)), NM(1916), SITE(145410)))), Value((num(get(g_93461, NM(428), SITE(145414))) * 0.55)), add(v_93460, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t230342[] = {Value(1.5), Value(3.0)}; call(G.between3_3469, undefined, t230342, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t230339, NM(795), SITE(145415), t230340, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(911), SITE(145416)), Value(0.0), 1)) {
{
(void)({ const Value t230343 = self; const Value t230345 = get(t230343, NM(911), SITE(145417)); const double t230346 = (num(t230345) - (num(dt_93459) * 0.3)); set(t230343, NM(911), Value(t230346), SITE(145418)); t230346; });
{ Value n3_93480 = ({ const Value t230348 = self; ({ const Value t230349[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(911), SITE(145419)))))), dt_93459}; invoke(t230348, NM(2796), SITE(145420), t230349, uint32_t(3)); }); });
for (; truthy(({ const double t230350 = num(n3_93480); n3_93480 = Value((t230350 - 1.0)); t230350; })); ) {
(void)({ const Value t230351 = self; ({ const Value t230352[] = {Value((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_93463, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_93461, NM(428), SITE(145421))) * 0.6)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230353[] = {Value(1.5), Value(3.0)}; call(G.between3_3469, undefined, t230353, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t230351, NM(795), SITE(145422), t230352, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3433), SITE(145423)))) {
(void)({ const Value t230355 = ({ const Value t230354 = get(t_93458, NM(1206), SITE(145424)); truthy(t230354) ? t230354 : Value(0.0); }); set(self, NM(1318), t230355, SITE(145425)); t230355; });
}
double s2_93465 = ({ const double t230359 = ({ Value t230358 = ({ const Value t230356 = get(t_93458, NM(1206), SITE(145426)); truthy(t230356) ? t230356 : Value(0.0); }); Jmin(num(t230358), ({ Value t230357 = get(self, NM(1318), SITE(145427)); (num(t230357) * (1.0 - num(get(self, NM(3433), SITE(145428))))); })); }); set(self, NM(1206), Value(t230359), SITE(145429)); t230359; });
if ((s2_93465 > 0.02)) {
{
{ Value n3_93481 = ({ const Value t230361 = self; ({ const Value t230362[] = {Value(7.0), Value((8.0 + (34.0 * s2_93465))), dt_93459}; invoke(t230361, NM(2796), SITE(145430), t230362, uint32_t(3)); }); });
for (; truthy(({ const double t230363 = num(n3_93481); n3_93481 = Value((t230363 - 1.0)); t230363; })); ) {
(void)({ const Value t230364 = self; ({ const Value t230365[] = {Value(2.0), add(e_93463, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_93465))))), Value((num(get(g_93461, NM(428), SITE(145431))) * (0.5 + (0.4 * s2_93465)))), Value(({ double t230366 = (num(v_93460) * 0.6); (t230366 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t230367[] = {Value(1.6), Value(3.2)}; call(G.between3_3469, undefined, t230367, uint32_t(2)); }), ({ const Value t230368[] = {Value(1.6), Value(3.0)}; call(G.between3_3469, undefined, t230368, uint32_t(2)); }), Value((0.7 + s2_93465))}; invoke(t230364, NM(795), SITE(145432), t230365, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(698), SITE(145433))) && less(v_93460, Value(0.5), 0)) && less(get(t_93458, NM(1756), SITE(145434)), Value(4.0), 3))) {
(void)({ const Value t230369 = self; ({ const Value t230370[] = {x_93462}; invoke(t230369, NM(3456), SITE(145435), t230370, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t230376 = ({ const bool t230371 = less(get(self, NM(3433), SITE(145436)), Value(0.9), 1); !t230371 ? Value(t230371) : get(self, NM(698), SITE(145437)); }); !truthy(t230376) ? t230376 : Value(less(({ const Value t230372 = self; const Value t230374 = get(t230372, NM(3432), SITE(145438)); const Value t230375 = add(t230374, dt_93459); set(t230372, NM(3432), t230375, SITE(145439)); t230375; }), Value(14.0), 0)); }))) {
{ Value n3_93482 = ({ const Value t230378 = self; ({ const Value t230379[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3432), SITE(145440)))) / 4.5)))), dt_93459}; invoke(t230378, NM(2796), SITE(145441), t230379, uint32_t(3)); }); });
for (; truthy(({ const double t230380 = num(n3_93482); n3_93482 = Value((t230380 - 1.0)); t230380; })); ) {
(void)({ const Value t230381 = self; ({ const Value t230382[] = {Value(1.0), add(e_93463, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_93461, NM(428), SITE(145442))) * 0.6)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t230383[] = {Value(0.8), Value(1.6)}; call(G.between3_3469, undefined, t230383, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t230381, NM(795), SITE(145443), t230382, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// face4 139330
double f16015(double i_93602, Value X02_93571, Value k_93562, double bend3_93589) { Globals& G = *now_; 
return ({ double t230741 = (num(X02_93571) - (0.02 * num(k_93562))); (t230741 - ((bend3_93589 * (1.0 - num(element(G.RAILS_4274, (i_93602 + 1.0))))) * 0.6)); });
}
// function 139808
Value w16037(const Call& c) { (void)c;   const Value x_93826 = c.fn->held_()[0]; const Value P14_93834 = c.fn->held_()[1]; const Value k_93829 = c.fn->held_()[2]; const Value hx7_93839 = c.fn->held_()[3]; const double C1_93837 = num(c.fn->held_()[4]); const double S110_93838 = num(c.fn->held_()[5]); const double hy2_93840 = num(c.fn->held_()[6]);  Value p_93852 = c[0]; Value i_93853 = c[1]; 
return ({ const Value t231368 = x_93826; ({ Arr* t231369 = array(1); spread(t231369, f16035(p_93852, 0.0, P14_93834, k_93829, hx7_93839, C1_93837, S110_93838, hy2_93840)); const Value t231369r = invoke(t231368, NM(165), SITE(146413), t231369->a, uint32_t(t231369->n)); keep(t231369); t231369r; }); });
}
// X 141080
double f16136(double v_94544, Value box10_94537, Value m3_94540, Value k_94539) { 
return ({ double t233068 = (num(get(box10_94537, NM(4), SITE(147914))) / 2.0); (t233068 + ((v_94544 - num(m3_94540)) * num(k_94539))); });
}
// copy 142003
Value w16238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t234509 = global(NM(2598), SITE(149367)); ({ const Value t234510[] = {made(SHAPE(2256), {TX(13826), Value(1.0), get(get(self, NM(939), SITE(149368)), NM(64), SITE(149369)), ({ const Value t234511 = global(NM(50), SITE(149370)); ({ const Value t234512[] = {({ const Value t234514 = ({ const Value t234513[] = {get(G.D7_4338, NM(939), SITE(149371))}; call(G.keys3_4336, undefined, t234513, uint32_t(1)); }); ({ const Value t234515[] = {Value(function(w16239, "", 1, {}, 2))}; invoke(t234514, NM(16), SITE(149372), t234515, uint32_t(1)); }); })}; invoke(t234511, NM(1082), SITE(149373), t234512, uint32_t(1)); }); })})}; invoke(t234509, NM(2599), SITE(149374), t234510, uint32_t(1)); }); });
}
// function 142246
Value w16264(const Call& c) { (void)c;   Box* id_94988 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_95005 = c.fn->held_()[1];  Value e_95028 = c[0]; 
if (({ Value t234691 = get(e_95028, NM(2358), SITE(149555)); equal(t234691, id_94988->v); })) {
(void)({ const Value t234692[] = {Value(false)}; call(end_95005, undefined, t234692, uint32_t(1)); });
}
return undefined;
}
// expect 142688
Value w16312(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95166 = c[0]; 
return ({ const bool t235132 = ({ Value t235130 = get(c2_95166, NM(2645), SITE(150025)); less(t235130, Value(G.RUN4_4369), 0); }); !t235132 ? Value(t235132) : Value(({ Value t235131 = get(get(get(c2_95166, NM(939), SITE(150026)), NM(2340), SITE(150027)), NM(932), SITE(150028)); double(i32(num(t235131)) | i32(num(get(get(c2_95166, NM(939), SITE(150029)), NM(2070), SITE(150030))))); })); });
}
// set 142733
Value w16317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235177 = c[0]; if (t235177.undef()) t235177 = Value(object()); const Value t235178 = t235177; needObject(t235178); Value volume_95172 = get(t235178, NM(2329), SITE(150081)); Value level2_95173 = get(t235178, NM(422), SITE(150082)); Value t235179 = get(t235178, NM(3578), SITE(150083)); if (t235179.undef()) t235179 = ({ Value t235181; t235181 = ({ const Value t235182 = element(G.LEVEL7_4386, level2_95173); if (t235182.none()) goto L235180; get(t235182, NM(3578), SITE(150084)); }); L235180: t235181; }); Value involved_95174 = t235179; Value t235183 = get(t235178, NM(1041), SITE(150085)); if (t235183.undef()) t235183 = ({ Value t235185; t235185 = ({ const Value t235186 = element(G.LEVEL7_4386, level2_95173); if (t235186.none()) goto L235184; get(t235186, NM(1041), SITE(150086)); }); L235184: t235185; }); Value wild3_95175 = t235183; Value mic_95176 = get(t235178, NM(726), SITE(150087)); 
if (!looseEqual(volume_95172, null)) {
(void)({ const Value t235188 = ({ const Value t235187[] = {Value(num(volume_95172)), Value(0.0), Value(1.5)}; call(G.lim2_4383, undefined, t235187, uint32_t(3)); }); set(self, NM(2329), t235188, SITE(150088)); t235188; });
}
if (!looseEqual(involved_95174, null)) {
(void)({ const Value t235190 = ({ const Value t235189[] = {Value(num(involved_95174))}; call(G.lim2_4383, undefined, t235189, uint32_t(1)); }); set(self, NM(3578), t235190, SITE(150089)); t235190; });
}
if (!looseEqual(wild3_95175, null)) {
(void)({ const Value t235192 = ({ const Value t235191[] = {Value(num(wild3_95175))}; call(G.lim2_4383, undefined, t235191, uint32_t(1)); }); set(self, NM(1041), t235192, SITE(150090)); t235192; });
}
if (!looseEqual(mic_95176, null)) {
(void)({ const double t235193 = double(i32(num(mic_95176)) | i32(0.0)); set(self, NM(726), Value(t235193), SITE(150091)); t235193; });
}
if (!truthy(({ const Value t235194 = self; invoke(t235194, NM(3592), SITE(150092), nullptr, uint32_t(0)); }))) {
(void)({ const Value t235195 = self; invoke(t235195, NM(2377), SITE(150093), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 143727
Value w16425(const Call& c) { (void)c;     Value e_95506 = c[0]; 
return Value(({ double t236684 = (({ double t236683 = ({ Value t236680 = ({ const Value t236676 = e_95506; ({ const Value t236677[] = {TX(1854), TX(1799), TX(57)}; invoke(t236676, NM(53), SITE(151501), t236677, uint32_t(3)); }); }); (num(t236680) * num(({ const Value t236678 = e_95506; ({ const Value t236679[] = {Value((-4.0)), Value(2.0)}; invoke(t236678, NM(377), SITE(151502), t236679, uint32_t(2)); }); }))); }); (t236683 * num(add(({ const Value t236681 = e_95506; ({ const Value t236682[] = {Value(60.0), Value(200.0)}; invoke(t236681, NM(395), SITE(151503), t236682, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t236684 * double(less(get(e_95506, NM(182), SITE(151504)), Value(2000.0), 0))); }));
}
// function 143753
Value w16451(const Call& c) { Globals& G = *now_; (void)c;     Value e_95532 = c[0]; 
return Value(({ double t236919 = (({ double t236918 = ({ Value t236915 = ({ Value t236913 = ({ const Value t236910 = e_95532; ({ const Value t236911[] = {TX(1761)}; invoke(t236910, NM(53), SITE(151616), t236911, uint32_t(1)); }); }); add(t236913, Value((0.5 * num(({ const Value t236912[] = {e_95532, TX(6574), TX(14006), TX(14002)}; call(G.at12_4391, undefined, t236912, uint32_t(4)); }))))); }); (num(t236915) * num(({ Value t236914 = get(e_95532, NM(326), SITE(151617)); add(t236914, Value((0.7 * num(get(e_95532, NM(3664), SITE(151618)))))); }))); }); (t236918 * num(add(Value(0.15), ({ const Value t236916 = e_95532; ({ const Value t236917[] = {Value(335.0), Value(100.0)}; invoke(t236916, NM(395), SITE(151619), t236917, uint32_t(2)); }); })))); }) * 0.8); (t236919 * double(less(get(e_95532, NM(182), SITE(151620)), Value(1700.0), 0))); }));
}
// function 143838
Value w16530(const Call& c) { Globals& G = *now_; (void)c;     Value e_95611 = c[0]; 
return Value((({ Value t237432 = ({ Value t237430 = ({ const Value t237427 = e_95611; ({ const Value t237428[] = {TX(8154)}; invoke(t237427, NM(53), SITE(151872), t237428, uint32_t(1)); }); }); add(t237430, ({ const Value t237429[] = {e_95611, TX(8206)}; call(G.at12_4391, undefined, t237429, uint32_t(2)); })); }); (num(t237432) * num(({ Value t237431 = get(e_95611, NM(263), SITE(151873)); add(t237431, Value((0.5 * num(get(e_95611, NM(3664), SITE(151874)))))); }))); }) * 0.35));
}
// function 143907
Value w16593(const Call& c) { (void)c;     Value e_95674 = c[0]; 
return Value((((equal(get(e_95674, NM(419), SITE(152104)), TX(156)) || equal(get(e_95674, NM(419), SITE(152105)), TX(1410))) || equal(get(e_95674, NM(419), SITE(152106)), TX(1784))) ? 0.8 : 0.0));
}
// function 143960
Value w16636(const Call& c) { (void)c;     Value e_95720 = c[0]; 
return Value(1.0);
}
// function 144038
Value w16666(const Call& c) { (void)c;     Value e_95755 = c[0]; 
return Value((({ double t238283 = ({ Value t238280 = get(e_95755, NM(1620), SITE(152255)); (num(t238280) * num(({ Value t238279 = ({ Value t238278 = get(e_95755, NM(326), SITE(152256)); add(t238278, get(e_95755, NM(3664), SITE(152257))); }); add(t238279, Value((0.3 * num(get(e_95755, NM(263), SITE(152258)))))); }))); }); (t238283 * num(({ const Value t238281 = e_95755; ({ const Value t238282[] = {Value(120.0), Value(190.0)}; invoke(t238281, NM(395), SITE(152259), t238282, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144079
Value w16704(const Call& c) { (void)c;     Value e_95793 = c[0]; 
return Value((({ Value t238569 = ({ const Value t238565 = e_95793; ({ const Value t238566[] = {TX(199)}; invoke(t238565, NM(53), SITE(152414), t238566, uint32_t(1)); }); }); (num(t238569) * num(({ const Value t238567 = e_95793; ({ const Value t238568[] = {Value((-5.0)), Value(0.0)}; invoke(t238567, NM(377), SITE(152415), t238568, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144144
Value w16765(const Call& c) { Globals& G = *now_; (void)c;     Value e_95854 = c[0]; 
return Value(({ double t238980 = ({ double t238978 = ({ double t238975 = ({ Value t238973 = ({ const Value t238969 = e_95854; ({ const Value t238970[] = {Value(196.0), Value(280.0)}; invoke(t238969, NM(395), SITE(152644), t238970, uint32_t(2)); }); }); (num(t238973) * (0.5 + (0.5 * num(({ const Value t238971 = e_95854; ({ const Value t238972[] = {Value(51.0)}; invoke(t238971, NM(70), SITE(152645), t238972, uint32_t(1)); }); }))))); }); (t238975 * num(({ Value t238974 = get(e_95854, NM(3664), SITE(152646)); add(t238974, get(e_95854, NM(326), SITE(152647))); }))); }); (t238978 * num(({ const Value t238976 = e_95854; ({ const Value t238977[] = {TX(205), TX(1799), TX(14001), TX(14005), TX(52)}; invoke(t238976, NM(53), SITE(152648), t238977, uint32_t(5)); }); }))); }); (t238980 * num(({ const Value t238979[] = {get(e_95854, NM(104), SITE(152649)), Value(9.0), Value(14.0)}; call(G.up4_4411, undefined, t238979, uint32_t(3)); }))); }));
}
// function 144150
Value w16784(const Call& c) { (void)c;     Value e_95873 = c[0]; 
return ({ const Value t239114 = e_95873; ({ const Value t239115[] = {TX(199)}; invoke(t239114, NM(53), SITE(152723), t239115, uint32_t(1)); }); });
}
// ring6 144560
Value w16846(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C5_96067 = c.fn->held_()[0];  Value k_96085 = c[0]; Value wait_96086 = c[1]; Value rate_96087 = c[2]; Value L3_96088 = c[3]; 
return ({ const Value t239952 = get(self, NM(1947), SITE(153483)); ({ const Value t239953[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153484)), wait_96086), Value(function(w16847, "do", 0, {k_96085, C5_96067, L3_96088, rate_96087, self}, 2))})}; invoke(t239952, NM(2), SITE(153485), t239953, uint32_t(1)); }); });
}
// hall 145652
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_96542 = ({ const Value t241653 = ({ Value t241651; t241651 = ({ const Value t241652 = get(get(self, NM(3711), SITE(155142)), NM(216), SITE(155143)); if (t241652.none()) goto L241650; get(t241652, NM(3678), SITE(155144)); }); L241650: t241651; }); truthy(t241653) ? t241653 : TX(205); }); Value H6_96543 = ({ const Value t241655 = self; Value t241654 = get(t241655, NM(76), SITE(155145)); if (!truthy(t241654)) { t241654 = Value(object()); set(t241655, NM(76), t241654, SITE(155146)); } t241654; });
if ((({ Value t241656 = get(H6_96543, NM(302), SITE(155147)); equal(t241656, get(self, NM(1992), SITE(155148))); }) && equal(get(H6_96543, NM(56), SITE(155149)), kind3_96542))) {
return get(H6_96543, NM(431), SITE(155150));
}
Value c2_96544 = get(self, NM(1992), SITE(155151));
if (truthy(({ const bool t241658 = ({ Value t241657 = get(H6_96543, NM(302), SITE(155152)); equal(t241657, get(self, NM(1992), SITE(155153))); }); !t241658 ? Value(t241658) : get(H6_96543, NM(924), SITE(155154)); }))) {
{
Value old3_96549 = get(H6_96543, NM(924), SITE(155155)); Value o2_96550 = get(H6_96543, NM(431), SITE(155156));
(void)({ const Value t241659 = get(old3_96549, NM(627), SITE(155157)); ({ const Value t241660[] = {Value(0.0), get(c2_96544, NM(3625), SITE(155158)), Value(0.8)}; invoke(t241659, NM(3627), SITE(155159), t241660, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(182), SITE(155160)), NM(3726), SITE(155161)))) {
(void)({ const Value t241661[] = {Value(function(w16959, "", 0, {old3_96549, o2_96550}, 2)), Value(5000.0)}; call(global(NM(1030), SITE(155162)), undefined, t241661, uint32_t(2)); });
}
}
}
Value b_96545 = ({ const Value t241663 = ({ const Value t241666 = H6_96543; Value t241665 = get(t241666, NM(66), SITE(155163)); if (!truthy(t241665)) { t241665 = Value(object()); set(t241666, NM(66), t241665, SITE(155164)); } t241665; }); const Value t241664 = add(kind3_96542, get(c2_96544, NM(3745), SITE(155165))); Value t241662 = element(t241663, t241664); if (!truthy(t241662)) { t241662 = ({ const Value t241667 = self; ({ const Value t241668[] = {c2_96544, element(G.ECHO_4415, kind3_96542)}; invoke(t241667, NM(47), SITE(155166), t241668, uint32_t(2)); }); }); put(t241663, t241664, t241662); } t241662; });
Value v_96546 = ({ const Value t241669 = c2_96544; invoke(t241669, NM(3748), SITE(155167), nullptr, uint32_t(0)); }); Value low9_96547 = ({ const Value t241670 = c2_96544; invoke(t241670, NM(3644), SITE(155168), nullptr, uint32_t(0)); }); Value out10_96548 = ({ const Value t241671 = c2_96544; invoke(t241671, NM(3643), SITE(155169), nullptr, uint32_t(0)); });
(void)({ const bool t241672 = false; set(v_96546, NM(3749), Value(t241672), SITE(155170)); t241672; });
(void)({ const Value t241673 = b_96545; set(v_96546, NM(1662), t241673, SITE(155171)); t241673; });
(void)({ const Value t241674 = TX(13998); set(low9_96547, NM(89), t241674, SITE(155172)); t241674; });
(void)({ const double t241675 = 180.0; set(get(low9_96547, NM(3645), SITE(155173)), NM(495), Value(t241675), SITE(155174)); t241675; });
(void)({ const Value t241676 = low9_96547; ({ const Value t241677[] = {v_96546}; invoke(t241676, NM(3635), SITE(155175), t241677, uint32_t(1)); }); });
(void)({ const Value t241678 = v_96546; ({ const Value t241679[] = {out10_96548}; invoke(t241678, NM(3635), SITE(155176), t241679, uint32_t(1)); }); });
(void)({ const Value t241680 = out10_96548; ({ const Value t241681[] = {get(self, NM(2152), SITE(155177))}; invoke(t241680, NM(3635), SITE(155178), t241681, uint32_t(1)); }); });
(void)({ const Value t241682 = c2_96544; set(H6_96543, NM(302), t241682, SITE(155179)); t241682; });
(void)({ const Value t241683 = kind3_96542; set(H6_96543, NM(56), t241683, SITE(155180)); t241683; });
(void)({ const Value t241684 = low9_96547; set(H6_96543, NM(431), t241684, SITE(155181)); t241684; });
(void)({ const Value t241685 = out10_96548; set(H6_96543, NM(924), t241685, SITE(155182)); t241685; });
return low9_96547;
}
// function 145781
Value w16968(const Call& c) { (void)c;   const Value g_96576 = c.fn->held_()[0]; const Value f3_96577 = c.fn->held_()[1]; const Value f22_96578 = c.fn->held_()[2]; const Value n3_96582 = c.fn->held_()[3]; Box* h4_96583 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t241838(listed({g_96576, f3_96577, f22_96578, n3_96582, h4_96583->v})); t241838.next();) { Value q2_96590 = t241838.now();
{ try {
(void)({ Value t241841; t241841 = ({ const Value t241842 = q2_96590; if (t241842.none()) goto L241840; invoke(t241842, NM(3562), SITE(155323), nullptr, uint32_t(0)); }); L241840: t241841; });
}
 catch (Thrown& t241839) { (void)t241839; 
} }
}
return undefined;
}
// on13 146290
Value w17034(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn5_96826 = c.fn->held_()[0];   
return Value(equal(turn5_96826, get(self, NM(363), SITE(156007))));
}
// at14 146290
Value f17035(Value f3_96833) { 
return ({ const Value t242588[] = {add(TX(14130), f3_96833), TX(13392)}; construct(global(NM(3257), SITE(156008)), t242588, uint32_t(2)); });
}
// function 146437
Value w17079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_96968 = c[0]; 
return ({ const Value t242954 = ({ const Value t242952 = G.ONCE2_4460; ({ const Value t242953[] = {w_96968}; invoke(t242952, NM(57), SITE(156245), t242953, uint32_t(1)); }); }); !truthy(t242954) ? t242954 : element(get(get(self, NM(633), SITE(156246)), NM(2206), SITE(156247)), w_96968); });
}
// function 146451
Value w17082(const Call& c) { (void)c;   const Value N8_96960 = c.fn->held_()[0]; Box* who4_96958 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_96971 = c[0]; 
return Value(!truthy(element(element(N8_96960, who4_96958->v), c2_96971)));
}
// function 146487
Value w17097(const Call& c) { (void)c;     Value c2_97000 = c[0]; 
return (equal(Value(kindOf(c2_97000)), TX(1754)) ? c2_97000 : get(c2_97000, NM(49), SITE(156302)));
}
// function 147238
Value w17167(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_97338 = c[0]; Value i_97339 = c[1]; 
return listed({r_97338, element(get(self, NM(1842), SITE(157176)), i_97339)});
}
// room 147879
Value w17201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97585 = get(self, NM(120), SITE(157886));
return (truthy(({ const Value t244898 = ({ const bool t244897 = !truthy(h4_97585); t244897 ? Value(t244897) : get(self, NM(1161), SITE(157887)); }); truthy(t244898) ? t244898 : get(self, NM(2128), SITE(157888)); })) ? Value(1.0) : ({ const Value t244896[] = {h4_97585}; call(G.stretch2_4360, undefined, t244896, uint32_t(1)); }));
}
// function 148257
Value w17261(const Call& c) { (void)c;     Value a2_97863 = c[0]; Value b_97864 = c[1]; 
return Value(({ Value t245566 = element(b_97864, 1.0); (num(t245566) - num(element(a2_97863, 1.0))); }));
}
// function 148299
Value w17273(const Call& c) { (void)c;      
return Value(0.0);
}
// function 148551
Value w17305(const Call& c) { (void)c;   const Value base10_98150 = c.fn->held_()[0]; const double m4_98147 = num(c.fn->held_()[1]); const Value f3_98149 = c.fn->held_()[2]; const Value c2_98118 = c.fn->held_()[3]; const Value box10_98119 = c.fn->held_()[4]; const Value K_98117 = c.fn->held_()[5]; const Value s2_98121 = c.fn->held_()[6]; const Value k_98116 = c.fn->held_()[7];  const Value t246143 = listOf(c[0]); Value a2_98152 = element(t246143, 0.0); Value h4_98153 = element(t246143, 1.0); Value d_98154 = element(t246143, 2.0); Value i_98155 = c[1]; 
Value x_98156 = f17300(a2_98152, box10_98119, K_98117, s2_98121, k_98116); double y_98157 = ({ double t246144 = (num(base10_98150) - (num(h4_98153) * m4_98147)); (t246144 + (((num(element(get(f3_98149, NM(236), SITE(158957)), 1.0)) - num(d_98154)) * m4_98147) * 0.25)); });
if (truthy(i_98155)) { (void)({ const Value t246145 = c2_98118; ({ const Value t246146[] = {x_98156, Value(y_98157)}; invoke(t246145, NM(165), SITE(158958), t246146, uint32_t(2)); }); });
 } else { (void)({ const Value t246147 = c2_98118; ({ const Value t246148[] = {x_98156, Value(y_98157)}; invoke(t246147, NM(166), SITE(158959), t246148, uint32_t(2)); }); });
 }
return undefined;
}
// pools 148619
Value w17312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_98194 = c[0]; Value k_98195 = c[1]; 
(void)({ const Value t246195 = element(element(ys_98194, 0.0), 0.0); set(self, NM(337), t246195, SITE(158983)); t246195; });
(void)({ const Value t246196 = element(element(ys_98194, 1.0), 0.0); set(self, NM(197), t246196, SITE(158984)); t246196; });
const Value t246197 = get(self, NM(988), SITE(158985)); needObject(t246197); Value c2_98196 = get(t246197, NM(128), SITE(158986)); Value lit6_98197 = get(t246197, NM(204), SITE(158987));
if (less(lit6_98197, Value(0.04), 0)) {
return undefined;
}
Value shut3_98198 = ({ Value t246199; t246199 = ({ const Value t246200 = get(get(self, NM(988), SITE(158988)), NM(1746), SITE(158989)); if (t246200.none()) goto L246198; get(t246200, NM(249), SITE(158990)); }); L246198: t246199; });
if (truthy(shut3_98198)) {
{
for (Walk t246201(({ const Value t246203 = get(self, NM(3779), SITE(158991)); truthy(t246203) ? t246203 : Value(array()); })); t246201.next();) { const Value t246202 = listOf(t246201.now()); Value x_98199 = element(t246202, 0.0); Value e_98200 = element(t246202, 2.0);
if (truthy(({ Value t246205; t246205 = ({ const Value t246206 = get(e_98200, NM(1615), SITE(158992)); if (t246206.none()) goto L246204; get(t246206, NM(266), SITE(158993)); }); L246204: t246205; }))) {
for (Walk t246207(ys_98194); t246207.next();) { const Value t246208 = listOf(t246207.now()); Value y_98201 = element(t246208, 0.0); Value r_98202 = element(t246208, 1.0);
{
(void)({ double t246209 = ((num(r_98202) * 0.9) * num(k_98195)); double t246210 = (0.9 * num(k_98195)); f1760(c2_98196, x_98199, y_98201, Value(t246209), Value(t246210), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t246211 = add(y_98201, Value((0.32 * num(k_98195)))); double t246212 = (1.5 * num(k_98195)); double t246213 = (0.13 * num(k_98195)); f1760(c2_98196, x_98199, t246211, Value(t246212), Value(t246213), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t246214(({ const Value t246216 = get(self, NM(3779), SITE(158994)); truthy(t246216) ? t246216 : Value(array()); })); t246214.next();) { const Value t246215 = listOf(t246214.now()); Value x_98203 = element(t246215, 0.0);
for (Walk t246217(ys_98194); t246217.next();) { const Value t246218 = listOf(t246217.now()); Value y_98204 = element(t246218, 0.0); Value r_98205 = element(t246218, 1.0);
(void)({ double t246219 = (num(r_98205) * num(k_98195)); double t246220 = (0.85 * num(k_98195)); Value t246221 = G.LAMP5_4482; f1760(c2_98196, x_98203, y_98204, Value(t246219), Value(t246220), t246221, Value((0.27 * num(lit6_98197)))); });
}
}
return undefined;
}
// step 148727
Value w17325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246314 = c[0]; needObject(t246314); Value s2_98242 = get(t246314, NM(77), SITE(159116)); Value v_98243 = get(t246314, NM(167), SITE(159117)); Value dt_98244 = get(t246314, NM(2413), SITE(159118)); Value t246315 = get(t246314, NM(499), SITE(159119)); if (t246315.undef()) t246315 = Value(0.92); Value hold4_98245 = t246315; Value t246316 = get(t246314, NM(517), SITE(159120)); if (t246316.undef()) t246316 = Value(false); Value ask2_98246 = t246316; Value t246317 = get(t246314, NM(552), SITE(159121)); if (t246317.undef()) t246317 = Value(1.0); Value hand7_98247 = t246317; Value t246318 = get(t246314, NM(419), SITE(159122)); if (t246318.undef()) t246318 = Value(0.0); Value room8_98248 = t246318; Value t246319 = get(t246314, NM(518), SITE(159123)); if (t246319.undef()) t246319 = Value(60.0); Value tank3_98249 = t246319; Value t246320 = get(t246314, NM(1019), SITE(159124)); if (t246320.undef()) t246320 = Value(1.0); Value mode_98250 = t246320; Value t246321 = get(t246314, NM(450), SITE(159125)); if (t246321.undef()) t246321 = Value(false); Value low9_98251 = t246321; Value t246322 = get(t246314, NM(58), SITE(159126)); if (t246322.undef()) t246322 = Value(4.5); Value len2_98252 = t246322; Value t246323 = get(t246314, NM(1361), SITE(159127)); if (t246323.undef()) t246323 = Value(array()); Value things20_98253 = t246323; 
Value w_98254 = get(self, NM(4), SITE(159128)); Value tap_98255 = ({ const Value t246324 = ask2_98246; !truthy(t246324) ? t246324 : Value(!truthy(get(self, NM(1200), SITE(159129)))); }); Value span7_98256 = ({ const Value t246328 = ({ const Value t246325 = w_98254; ({ const Value t246326[] = {Value((num(s2_98242) - 1600.0)), ({ Value t246327 = add(s2_98242, get(G.FUEL_681, NM(379), SITE(159130))); add(t246327, get(G.STOP_674, NM(100), SITE(159131))); })}; invoke(t246325, NM(74), SITE(159132), t246326, uint32_t(2)); }); }); ({ const Value t246329[] = {Value(function(w17326, "", 1, {}, 2))}; invoke(t246328, NM(52), SITE(159133), t246329, uint32_t(1)); }); });
(void)({ const Value t246330 = ask2_98246; set(self, NM(1200), t246330, SITE(159134)); t246330; });
Value ahead3_98257 = ({ const Value t246335 = element(({ const Value t246333 = ({ const Value t246331 = span7_98256; ({ const Value t246332[] = {Value(function(w17327, "", 1, {s2_98242}, 2))}; invoke(t246331, NM(52), SITE(159135), t246332, uint32_t(1)); }); }); ({ const Value t246334[] = {Value(function(w17328, "", 2, {}, 2))}; invoke(t246333, NM(67), SITE(159136), t246334, uint32_t(1)); }); }), 0.0); truthy(t246335) ? t246335 : null; }); Value behind6_98258 = ({ const Value t246341 = ({ const Value t246340 = ({ const Value t246338 = ({ const Value t246336 = span7_98256; ({ const Value t246337[] = {Value(function(w17329, "", 1, {s2_98242}, 2))}; invoke(t246336, NM(52), SITE(159137), t246337, uint32_t(1)); }); }); ({ const Value t246339[] = {Value(function(w17330, "", 2, {}, 2))}; invoke(t246338, NM(67), SITE(159138), t246339, uint32_t(1)); }); }); invoke(t246340, NM(202), SITE(159139), nullptr, uint32_t(0)); }); truthy(t246341) ? t246341 : null; }); Value here3_98259 = ({ const Value t246344 = ({ const Value t246342 = span7_98256; ({ const Value t246343[] = {Value(function(w17331, "", 1, {s2_98242}, 2))}; invoke(t246342, NM(355), SITE(159140), t246343, uint32_t(1)); }); }); truthy(t246344) ? t246344 : null; });
Value back5_98260 = (truthy(({ const Value t246350 = ({ const Value t246347 = ({ const Value t246346 = ({ const Value t246345 = tap_98255; !truthy(t246345) ? t246345 : Value(less(v_98243, Value(0.3), 0)); }); !truthy(t246346) ? t246346 : behind6_98258; }); !truthy(t246347) ? t246347 : Value(((num(s2_98242) - num(get(behind6_98258, NM(77), SITE(159141)))) < 1500.0)); }); !truthy(t246350) ? t246350 : Value(!truthy(({ const Value t246349 = ahead3_98257; !truthy(t246349) ? t246349 : Value(({ double t246348 = (num(get(ahead3_98257, NM(77), SITE(159142))) - num(s2_98242)); (t246348 < (num(s2_98242) - num(get(behind6_98258, NM(77), SITE(159143))))); })); }))); })) ? behind6_98258 : null);
Value i_98261 = ({ const Value t246360 = ({ const Value t246353 = ({ const Value t246352 = here3_98259; truthy(t246352) ? t246352 : ({ const bool t246351 = less(v_98243, Value((-0.3)), 0); !t246351 ? Value(t246351) : behind6_98258; }); }); truthy(t246353) ? t246353 : back5_98260; }); truthy(t246360) ? t246360 : (truthy(({ const Value t246359 = ({ const Value t246357 = ({ const Value t246354 = behind6_98258; !truthy(t246354) ? t246354 : Value(equal(behind6_98258, get(self, NM(1271), SITE(159144)))); }); !truthy(t246357) ? t246357 : ({ const Value t246356 = get(self, NM(363), SITE(159145)); truthy(t246356) ? t246356 : ({ const Value t246355 = low9_98251; !truthy(t246355) ? t246355 : Value(equal(get(behind6_98258, NM(56), SITE(159146)), TX(40))); }); }); }); !truthy(t246359) ? t246359 : Value(({ double t246358 = (num(s2_98242) - num(get(behind6_98258, NM(77), SITE(159147)))); (t246358 < (truthy(ahead3_98257) ? 500.0 : 1500.0)); })); })) ? behind6_98258 : ahead3_98257); });
if (truthy(({ const Value t246361 = i_98261; !truthy(t246361) ? t246361 : Value(!equal(i_98261, get(self, NM(1271), SITE(159148)))); }))) {
{
(void)({ const Value t246362 = i_98261; set(self, NM(1271), t246362, SITE(159149)); t246362; });
(void)({ const Value t246367 = ({ const Value t246366 = ({ const bool t246364 = less(v_98243, Value((-0.3)), 0); !t246364 ? Value(t246364) : ({ const Value t246363 = get(self, NM(363), SITE(159150)); truthy(t246363) ? t246363 : get(self, NM(2870), SITE(159151)); }); }); truthy(t246366) ? t246366 : Value(({ Value t246365 = get(self, NM(494), SITE(159152)); equal(t246365, get(i_98261, NM(56), SITE(159153))); })); }); set(self, NM(363), t246367, SITE(159154)); t246367; });
(void)({ const bool t246368 = false; set(self, NM(2870), Value(t246368), SITE(159155)); t246368; });
if (truthy(get(self, NM(363), SITE(159156)))) {
(void)({ const Value t246369 = null; set(self, NM(494), t246369, SITE(159157)); t246369; });
}
}
}
if (equal(({ Value t246371; t246371 = ({ const Value t246372 = i_98261; if (t246372.none()) goto L246370; get(t246372, NM(56), SITE(159158)); }); L246370: t246371; }), TX(41))) {
(void)(mode_98250 = Value(1.0));
}
if (!truthy(i_98261)) {
{
if (truthy(tap_98255)) {
(void)({ const Value t246373 = null; set(self, NM(494), t246373, SITE(159159)); t246373; });
}
(void)({ const bool t246374 = false; set(self, NM(431), Value(t246374), SITE(159160)); t246374; });
(void)({ const Value t246375 = self; ({ const Value t246376[] = {Value(0.0), v_98243, dt_98244, hold4_98245, s2_98242, Value(false)}; invoke(t246375, NM(1192), SITE(159161), t246376, uint32_t(6)); }); });
(void)({ const bool t246377 = false; set(self, NM(363), Value(t246377), SITE(159162)); t246377; });
return ({ const Value t246378 = made(SHAPE(2398), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246378, SITE(159163)); t246378; });
}
}
double d_98262 = (num(s2_98242) - num(get(i_98261, NM(77), SITE(159164)))); double a2_98263 = std::fabs(d_98262); double gate3_98264 = (-Jmax(95.0, ({ double t246379 = (num(get(G.STOP_674, NM(100), SITE(159165))) - 12.0); Jmin(t246379, (26.0 + (num(v_98243) * 2.6))); })));
if (truthy(({ const Value t246380 = tap_98255; !truthy(t246380) ? t246380 : Value(!truthy(get(self, NM(431), SITE(159166)))); }))) {
{
if (truthy(({ const Value t246383 = ({ const Value t246382 = ({ const bool t246381 = !truthy(get(self, NM(363), SITE(159167))); !t246381 ? Value(t246381) : get(self, NM(494), SITE(159168)); }); !truthy(t246382) ? t246382 : Value((d_98262 > gate3_98264)); }); !truthy(t246383) ? t246383 : Value(less(v_98243, Value(1.0), 1)); }))) {
(void)({ const Value t246384 = null; set(self, NM(494), t246384, SITE(159169)); t246384; });
} else {
{
(void)({ const bool t246385 = !truthy(get(self, NM(363), SITE(159170))); set(self, NM(363), Value(t246385), SITE(159171)); t246385; });
(void)({ const Value t246386 = null; set(self, NM(494), t246386, SITE(159172)); t246386; });
if (truthy(({ const Value t246388 = ({ const Value t246387 = get(self, NM(363), SITE(159173)); !truthy(t246387) ? t246387 : Value(less(v_98243, Value(1.0), 1)); }); !truthy(t246388) ? t246388 : Value((d_98262 > gate3_98264)); }))) {
(void)({ const Value t246389 = self; invoke(t246389, NM(417), SITE(159174), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(494), SITE(159175)))) {
(void)({ const bool t246390 = false; set(self, NM(2870), Value(t246390), SITE(159176)); t246390; });
}
}
}
if (truthy(({ const Value t246393 = ({ const Value t246392 = ({ const Value t246391 = get(self, NM(363), SITE(159177)); !truthy(t246391) ? t246391 : Value(!truthy(get(self, NM(431), SITE(159178)))); }); !truthy(t246392) ? t246392 : Value(less(v_98243, Value(1.0), 1)); }); !truthy(t246393) ? t246393 : Value((d_98262 > gate3_98264)); }))) {
(void)({ const Value t246394 = self; invoke(t246394, NM(417), SITE(159179), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t246395 = get(self, NM(2870), SITE(159180)); !truthy(t246395) ? t246395 : Value(less(v_98243, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t246396 = true; set(self, NM(363), Value(t246396), SITE(159181)); t246396; });
(void)({ const bool t246397 = false; set(self, NM(2870), Value(t246397), SITE(159182)); t246397; });
(void)({ const Value t246398 = null; set(self, NM(494), t246398, SITE(159183)); t246398; });
}
}
if (truthy(get(self, NM(431), SITE(159184)))) {
(void)({ const Value t246399 = null; set(self, NM(494), t246399, SITE(159185)); t246399; });
}
Value wants_98265 = ({ const Value t246400 = get(self, NM(363), SITE(159186)); truthy(t246400) ? t246400 : get(self, NM(2870), SITE(159187)); });
if (less(Value(a2_98263), get(G.STOP_674, NM(100), SITE(159188)), 1)) {
{
if (truthy(({ const Value t246401 = get(self, NM(431), SITE(159189)); !truthy(t246401) ? t246401 : Value(less(v_98243, Value(0.0), 1)); }))) {
(void)({ const bool t246402 = false; set(self, NM(363), Value(t246402), SITE(159190)); t246402; });
}
(void)({ const bool t246403 = false; set(self, NM(431), Value(t246403), SITE(159191)); t246403; });
}
} else {
if (!truthy(get(self, NM(431), SITE(159192)))) {
{
if (((less(v_98243, Value(0.0), 1) && (d_98262 < gate3_98264)) && !truthy(get(self, NM(1186), SITE(159193))))) {
{
if (truthy(({ const Value t246406 = get(self, NM(363), SITE(159194)); truthy(t246406) ? t246406 : ({ const Value t246405 = ({ const Value t246404 = mode_98250; !truthy(t246404) ? t246404 : Value(less(v_98243, Value(8.0), 0)); }); !truthy(t246405) ? t246405 : Value((d_98262 > (-180.0))); }); }))) {
(void)({ const bool t246407 = true; set(self, NM(431), Value(t246407), SITE(159195)); t246407; });
}
}
} else {
if (truthy(({ const bool t246410 = (less(v_98243, Value(0.0), 0) && (d_98262 > 95.0)); !t246410 ? Value(t246410) : ({ const Value t246409 = wants_98265; truthy(t246409) ? t246409 : ({ const Value t246408 = low9_98251; !truthy(t246408) ? t246408 : Value(equal(get(i_98261, NM(56), SITE(159196)), TX(40))); }); }); }))) {
(void)({ const bool t246411 = true; set(self, NM(431), Value(t246411), SITE(159197)); t246411; });
}
}
}
}
}
if (truthy(({ const Value t246413 = ({ const Value t246412 = get(self, NM(431), SITE(159198)); !truthy(t246412) ? t246412 : Value((d_98262 > (num(get(G.STOP_674, NM(100), SITE(159199))) - 8.0))); }); !truthy(t246413) ? t246413 : Value(less(v_98243, Value(0.0), 1)); }))) {
{
(void)({ const bool t246414 = false; set(self, NM(363), Value(t246414), SITE(159200)); t246414; });
}
}
(void)({ const Value t246415 = self; ({ const Value t246416[] = {Value(d_98262), v_98243, dt_98244, hold4_98245, s2_98242, ({ const Value t246420 = get(self, NM(431), SITE(159201)); truthy(t246420) ? t246420 : ({ const Value t246419 = ({ const Value t246418 = ({ const Value t246417 = get(self, NM(363), SITE(159202)); !truthy(t246417) ? t246417 : Value(!truthy(get(self, NM(1186), SITE(159203)))); }); !truthy(t246418) ? t246418 : Value(less(v_98243, Value(0.0), 1)); }); !truthy(t246419) ? t246419 : Value((d_98262 < gate3_98264)); }); })}; invoke(t246415, NM(1192), SITE(159204), t246416, uint32_t(6)); }); });
(void)({ const Value t246421 = self; ({ const Value t246422[] = {s2_98242, v_98243, dt_98244, Value(d_98262), len2_98252, things20_98253, get(i_98261, NM(56), SITE(159205))}; invoke(t246421, NM(2757), SITE(159206), t246422, uint32_t(7)); }); });
double near13_98266 = (truthy(({ const Value t246423 = get(self, NM(431), SITE(159208)); truthy(t246423) ? t246423 : Value((a2_98263 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_98263 - 20.0)) / 230.0))) * (truthy(get(self, NM(431), SITE(159207))) ? 1.0 : 0.6)) : 0.0); Value out10_98267 = made(SHAPE(2398), {TX(203), Value(0.0), Value(near13_98266), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_98261, NM(77), SITE(159209))) - num(s2_98242))), i_98261});
(void)({ const Value t246424 = out10_98267; set(self, NM(441), t246424, SITE(159210)); t246424; });
if (equal(mode_98250, Value(0.0))) {
{
Value at14_98277 = ({ const bool t246425 = less(Value(std::fabs(num(v_98243))), get(G.FUEL_681, NM(523), SITE(159211)), 0); !t246425 ? Value(t246425) : get(self, NM(431), SITE(159212)); });
(void)({ const Value t246426 = (truthy(at14_98277) ? add(get(self, NM(122), SITE(159213)), dt_98244) : Value(0.0)); set(self, NM(122), t246426, SITE(159214)); t246426; });
Value f3_98278 = ({ const Value t246427[] = {w_98254, Value((num(s2_98242) - (num(v_98243) * num(dt_98244)))), s2_98242, dt_98244, made(SHAPE(2399), {({ const Value t246428 = at14_98277; !truthy(t246428) ? t246428 : Value(less(get(self, NM(122), SITE(159215)), Value(0.7), 1)); }), room8_98248, tank3_98249})}; call(G.fuelStop_5981, undefined, t246427, uint32_t(5)); });
(void)({ const Value t246432 = (truthy(({ const Value t246431 = get(self, NM(431), SITE(159218)); !truthy(t246431) ? t246431 : Value((d_98262 < (-num(get(G.FUEL_681, NM(519), SITE(159219)))))); })) ? TX(2748) : (truthy(({ const Value t246430 = ({ const Value t246429 = wants_98265; !truthy(t246429) ? t246429 : Value(!truthy(get(self, NM(431), SITE(159217)))); }); !truthy(t246430) ? t246430 : Value((d_98262 > gate3_98264)); })) ? TX(13966) : get(f3_98278, NM(520), SITE(159216)))); set(out10_98267, NM(520), t246432, SITE(159220)); t246432; });
(void)({ const Value t246433 = get(f3_98278, NM(521), SITE(159221)); set(out10_98267, NM(521), t246433, SITE(159222)); t246433; });
(void)({ const bool t246434 = less(get(f3_98278, NM(521), SITE(159223)), Value(0.0), 1); set(out10_98267, NM(3713), Value(t246434), SITE(159224)); t246434; });
if (!equal(get(f3_98278, NM(520), SITE(159225)), TX(203))) {
(void)({ const Value t246435 = get(f3_98278, NM(12), SITE(159226)); set(out10_98267, NM(12), t246435, SITE(159227)); t246435; });
}
(void)({ const Value t246439 = (truthy(({ const bool t246438 = (equal(get(out10_98267, NM(520), SITE(159230)), TX(205)) || equal(get(out10_98267, NM(520), SITE(159231)), TX(206))); t246438 ? Value(t246438) : ({ const Value t246437 = ({ const Value t246436 = get(self, NM(363), SITE(159232)); !truthy(t246436) ? t246436 : Value(!truthy(get(self, NM(431), SITE(159233)))); }); !truthy(t246437) ? t246437 : Value((d_98262 < (-num(get(G.STOP_674, NM(100), SITE(159234)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_674, NM(100), SITE(159228)))) - d_98262))) : get(f3_98278, NM(12), SITE(159229))); set(out10_98267, NM(3787), t246439, SITE(159235)); t246439; });
(void)({ const Value t246440 = get(f3_98278, NM(525), SITE(159236)); set(out10_98267, NM(525), t246440, SITE(159237)); t246440; });
if (truthy(get(f3_98278, NM(522), SITE(159238)))) {
(void)({ const Value t246441 = get(f3_98278, NM(522), SITE(159239)); set(out10_98267, NM(522), t246441, SITE(159240)); t246441; });
}
return out10_98267;
}
}
if (truthy(({ const Value t246442 = get(self, NM(431), SITE(159241)); !truthy(t246442) ? t246442 : Value(equal(get(i_98261, NM(56), SITE(159242)), TX(41))); }))) {
{
(void)({ const double t246443 = 0.0; set(out10_98267, NM(883), Value(t246443), SITE(159243)); t246443; });
{ double q2_98279 = 1.0;
for (; ({ double t246445 = q2_98279; less(Value(t246445), get(G.STOP_674, NM(875), SITE(159244)), 0); }); (q2_98279 = (q2_98279 + 1.0))) {
if (({ double t246448 = std::fabs((num(({ const Value t246446[] = {i_98261, Value(q2_98279)}; call(G.dockAt_680, undefined, t246446, uint32_t(2)); })) - num(s2_98242))); (t246448 < std::fabs((num(({ const Value t246447[] = {i_98261, get(out10_98267, NM(883), SITE(159245))}; call(G.dockAt_680, undefined, t246447, uint32_t(2)); })) - num(s2_98242)))); })) {
(void)({ const double t246449 = q2_98279; set(out10_98267, NM(883), Value(t246449), SITE(159246)); t246449; });
}
} }
(void)({ const Value t246450 = ((d_98262 < (-num(get(G.STOP_674, NM(504), SITE(159250))))) ? TX(2748) : (less(Value(d_98262), get(G.STOP_674, NM(504), SITE(159249)), 1) ? TX(4726) : ((((std::fabs(num(v_98243)) < 0.3) && less(Value(std::fabs(d_98262)), get(G.REST4_4495, NM(197), SITE(159247)), 2)) && less(get(self, NM(854), SITE(159248)), Value(12.0), 1)) ? TX(41) : TX(26)))); set(out10_98267, NM(520), t246450, SITE(159251)); t246450; });
(void)({ const double t246451 = ((d_98262 < (-num(get(G.REST4_4495, NM(197), SITE(159255))))) ? ((-num(get(G.REST4_4495, NM(197), SITE(159252)))) - d_98262) : (less(Value(d_98262), get(G.REST4_4495, NM(197), SITE(159254)), 1) ? (num(get(G.REST4_4495, NM(197), SITE(159253))) - d_98262) : 0.0)); set(out10_98267, NM(3787), Value(t246451), SITE(159256)); t246451; });
return out10_98267;
}
}
if (truthy(get(self, NM(431), SITE(159257)))) {
{
double n3_98280 = (-1.0); double best2_98281 = 1000000000.0;
{ double q2_98284 = 0.0;
for (; ({ double t246453 = q2_98284; less(Value(t246453), get(G.STOP_674, NM(875), SITE(159258)), 0); }); (q2_98284 = (q2_98284 + 1.0))) {
{
double e_98285 = (num(({ const Value t246454[] = {i_98261, Value(q2_98284)}; call(G.dockAt_680, undefined, t246454, uint32_t(2)); })) - num(s2_98242));
if (((e_98285 > (-num(get(G.STOP_674, NM(197), SITE(159259))))) && (e_98285 < best2_98281))) {
{
(void)(best2_98281 = e_98285);
(void)(n3_98280 = q2_98284);
}
}
}
} }
if ((n3_98280 < 0.0)) {
{
(void)(n3_98280 = (num(get(G.STOP_674, NM(875), SITE(159260))) - 1.0));
(void)(best2_98281 = (num(({ const Value t246455[] = {i_98261, Value(n3_98280)}; call(G.dockAt_680, undefined, t246455, uint32_t(2)); })) - num(s2_98242)));
}
}
(void)({ const double t246456 = n3_98280; set(out10_98267, NM(883), Value(t246456), SITE(159261)); t246456; });
(void)({ const double t246457 = best2_98281; set(out10_98267, NM(3787), Value(t246457), SITE(159262)); t246457; });
bool still12_98282 = (std::fabs(num(v_98243)) < 0.15); bool on13_98283 = ((still12_98282 && ({ double t246458 = std::fabs(best2_98281); less(Value(t246458), get(G.STOP_674, NM(197), SITE(159263)), 2); })) && (std::fabs(({ Value t246459 = get(self, NM(854), SITE(159264)); (num(t246459) - num(get(G.STOP_674, NM(854), SITE(159265)))); })) < 0.7));
(void)({ const Value t246460 = ((d_98262 < (-num(get(G.STOP_674, NM(504), SITE(159267))))) ? TX(2748) : (less(Value(d_98262), get(G.STOP_674, NM(504), SITE(159266)), 1) ? TX(4726) : TX(26))); set(out10_98267, NM(520), t246460, SITE(159268)); t246460; });
if (on13_98283) {
{
(void)({ const Value t246461 = (less(hand7_98247, Value(0.5), 1) ? (less(room8_98248, Value(0.05), 0) ? TX(658) : TX(657)) : TX(656)); set(out10_98267, NM(520), t246461, SITE(159269)); t246461; });
(void)({ const Value t246462 = (less(hand7_98247, Value(0.5), 1) ? add(get(self, NM(122), SITE(159270)), dt_98244) : Value(0.0)); set(self, NM(122), t246462, SITE(159271)); t246462; });
if ((equal(get(out10_98267, NM(520), SITE(159272)), TX(657)) && ({ Value t246463 = get(self, NM(122), SITE(159273)); less(t246463, get(G.STOP_674, NM(932), SITE(159274)), 1); }))) {
{
(void)({ const double t246464 = Jmin(num(room8_98248), (num(get(G.FUEL_681, NM(948), SITE(159275))) * num(dt_98244))); set(out10_98267, NM(521), Value(t246464), SITE(159276)); t246464; });
(void)({ const bool t246465 = true; set(out10_98267, NM(3713), Value(t246465), SITE(159277)); t246465; });
(void)({ const double t246467 = ({ Value t246466 = get(out10_98267, NM(521), SITE(159278)); (num(t246466) * num(get(i_98261, NM(477), SITE(159279)))); }); set(out10_98267, NM(525), Value(t246467), SITE(159280)); t246467; });
}
}
}
} else {
(void)({ const double t246468 = 0.0; set(self, NM(122), Value(t246468), SITE(159281)); t246468; });
}
return out10_98267;
}
}
(void)({ const double t246469 = 0.0; set(self, NM(122), Value(t246469), SITE(159282)); t246469; });
double to_98268 = ((-num(get(G.STOP_674, NM(100), SITE(159283)))) - d_98262);
if (((d_98262 > gate3_98264) && (d_98262 < 1500.0))) {
{
(void)({ const Value t246471 = (truthy(({ const bool t246470 = (d_98262 > 0.0); t246470 ? Value(t246470) : wants_98265; })) ? TX(13966) : TX(203)); set(out10_98267, NM(520), t246471, SITE(159284)); t246471; });
(void)({ const double t246472 = (d_98262 - gate3_98264); set(out10_98267, NM(3787), Value(t246472), SITE(159285)); t246472; });
if ((((d_98262 > 0.0) && (!truthy(low9_98251) || equal(get(i_98261, NM(56), SITE(159286)), TX(41)))) && !truthy(wants_98265))) {
(void)({ const Value t246473 = TX(203); set(out10_98267, NM(520), t246473, SITE(159287)); t246473; });
}
}
} else {
if (less(Value(to_98268), (equal(get(i_98261, NM(56), SITE(159290)), TX(41)) ? get(G.REST4_4495, NM(379), SITE(159288)) : get(G.FUEL_681, NM(379), SITE(159289))), 0)) {
{
(void)({ const Value t246474 = (less(Value(to_98268), get(G.FUEL_681, NM(371), SITE(159291)), 0) ? TX(205) : TX(206)); set(out10_98267, NM(520), t246474, SITE(159292)); t246474; });
(void)({ const double t246475 = Jmax(0.0, to_98268); set(out10_98267, NM(3787), Value(t246475), SITE(159293)); t246475; });
}
}
}
return out10_98267;
}
// function 149510
Value w17385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_98509 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98506 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98513 = c[0]; 
if (truthy(({ const Value t247305 = go4_98509->v; !truthy(t247305) ? t247305 : Value(({ Value t247304 = get(e_98513, NM(2358), SITE(160196)); equal(t247304, get(go4_98509->v, NM(49), SITE(160197))); })); }))) {
{
double y_98515 = ({ Value t247306 = get(e_98513, NM(2353), SITE(160198)); (num(t247306) - num(get(go4_98509->v, NM(8), SITE(160199)))); });
double X_98516 = ({ Value t247307 = get(e_98513, NM(2352), SITE(160200)); (num(t247307) - num(get(go4_98509->v, NM(7), SITE(160201)))); });
if (truthy(get(self, NM(1701), SITE(160202)))) {
{
if (((std::fabs(X_98516) > 24.0) && (std::fabs(X_98516) > (1.4 * std::fabs(y_98515))))) {
{
(void)({ const Value t247308 = self; ({ const Value t247309[] = {Value(Jsign(X_98516))}; invoke(t247308, NM(2384), SITE(160203), t247309, uint32_t(1)); }); });
(void)(go4_98509->v = null);
}
}
}
} else {
if (((std::fabs(y_98515) > 24.0) && (std::fabs(y_98515) > (1.4 * std::fabs(X_98516))))) {
{
(void)({ const Value t247310 = self; ({ const Value t247311[] = {Value(Jsign(y_98515))}; invoke(t247310, NM(2384), SITE(160204), t247311, uint32_t(1)); }); });
(void)(go4_98509->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at14_98506->v) || ({ Value t247312 = get(e_98513, NM(2358), SITE(160205)); !equal(t247312, get(at14_98506->v, NM(49), SITE(160206))); }))) {
return undefined;
}
double d_98514 = ({ Value t247313 = get(e_98513, NM(2352), SITE(160207)); (num(t247313) - num(get(at14_98506->v, NM(7), SITE(160208)))); });
if ((std::fabs(d_98514) > 6.0)) {
(void)({ const bool t247314 = true; set(at14_98506->v, NM(1722), Value(t247314), SITE(160209)); t247314; });
}
if (truthy(get(at14_98506->v, NM(1722), SITE(160210)))) {
(void)({ const Value t247318 = ({ const Value t247315[] = {Value(({ Value t247317 = get(at14_98506->v, NM(100), SITE(160211)); (num(t247317) - (d_98514 / num(({ const Value t247316 = get(self, NM(3799), SITE(160212)); truthy(t247316) ? t247316 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp26_4535, undefined, t247315, uint32_t(3)); }); set(self, NM(3797), t247318, SITE(160213)); t247318; });
}
return undefined;
}
// rest3 149553
Value w17392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_98519 = get(self, NM(1475), SITE(160237));
(void)({ const Value t247335 = null; set(self, NM(1475), t247335, SITE(160238)); t247335; });
(void)({ Value t247337; t247337 = ({ const Value t247338 = r_98519; if (t247338.none()) goto L247336; invoke(t247338, NM(75), SITE(160239), nullptr, uint32_t(0)); }); L247336: t247337; });
return undefined;
}
// learn 150639
Value w17511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_99010 = c[0]; 
(void)({ const Value t249007 = done2_99010; set(self, NM(856), t249007, SITE(162099)); t249007; });
(void)({ const Value t249008 = null; set(self, NM(88), t249008, SITE(162100)); t249008; });
return undefined;
}
// none 151567
Value w17565(const Call& c) { (void)c;     Value x_99131 = c[0]; 
(void)({ const double t249372 = 1.0; set(get(x_99131, NM(181), SITE(162444)), NM(1194), Value(t249372), SITE(162445)); t249372; });
return TX(14382);
}
// only 151909
Value w17667(const Call& c) { Globals& G = *now_; (void)c;     Value x_99224 = c[0]; 
return ({ const Value t249422 = ({ const Value t249421[] = {x_99224}; call(G.know_4582, undefined, t249421, uint32_t(1)); }); !truthy(t249422) ? t249422 : Value(equal(get(get(x_99224, NM(217), SITE(162533)), NM(3865), SITE(162534)), TX(2451))); });
}
// then 151922
Value w17671(const Call& c) { (void)c;     Value x_99225 = c[0]; Value k_99226 = c[1]; 
return (equal(k_99226, TX(13722)) ? listed({listed({TX(2451), TX(14830), TX(180)})}) : listed({listed({TX(2451), TX(14831), TX(14832)})}));
}
// spare3 153171
Value w17959(const Call& c) { (void)c;     Value car3_99632 = c[0]; 
return Value((less(({ const Value t249966 = get(car3_99632, NM(1973), SITE(163058)); truthy(t249966) ? t249966 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t249965 = get(car3_99632, NM(1973), SITE(163057)); truthy(t249965) ? t249965 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// text 153599
Value w18028(const Call& c) { (void)c;      
return TX(15388);
}
// title 153607
Value w18045(const Call& c) { (void)c;      
return TX(15402);
}
// hear 153756
Value w18105(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99791 = c[0]; Value id_99792 = c[1]; 
Value l_99793 = ({ const Value t250266 = get(s2_99791, NM(1730), SITE(163298)); ({ const Value t250267[] = {Value(function(w18106, "", 1, {id_99792}, 2))}; invoke(t250266, NM(355), SITE(163299), t250267, uint32_t(1)); }); });
(void)({ const Value t250268[] = {l_99793, TX(15431)}; call(G.need2_4791, undefined, t250268, uint32_t(2)); });
(void)({ const Value t250276 = ({ Arr* t250269 = array(1); spread(t250269, ({ const Value t250270[] = {({ Arr* t250271 = array(2); spread(t250271, get(l_99793, NM(1896), SITE(163300))); spread(t250271, ({ const Value t250274 = ({ const Value t250272 = get(get(l_99793, NM(930), SITE(163301)), NM(1912), SITE(163302)); ({ const Value t250273[] = {Value(function(w18107, "", 1, {}, 2))}; invoke(t250272, NM(52), SITE(163303), t250273, uint32_t(1)); }); }); ({ const Value t250275[] = {Value(function(w18108, "", 1, {}, 2))}; invoke(t250274, NM(16), SITE(163304), t250275, uint32_t(1)); }); })); Value{t250271}; })}; construct(global(NM(454), SITE(163305)), t250270, uint32_t(1)); })); Value{t250269}; }); set(l_99793, NM(1896), t250276, SITE(163306)); t250276; });
(void)({ const bool t250277 = true; set(l_99793, NM(3890), Value(t250277), SITE(163307)); t250277; });
return undefined;
}
// function 154387
Value w18178(const Call& c) { (void)c;     Value x_100012 = c[0]; 
return Value(!truthy(get(x_100012, NM(1896), SITE(164025))));
}
// function 154549
Value w18210(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100087 = c.fn->held_()[0];  const Value t251471 = listOf(c[0]); Value k_100088 = element(t251471, 0.0); Value v_100089 = element(t251471, 1.0); 
return (equal(k_100088, TX(3603)) ? glue({TX(15662), get(f5062(s2_100087), NM(2024), SITE(164218)), TX(2663), ({ const Value t251472[] = {({ const Value t251473[] = {s2_100087}; call(G.shiftPay_4717, undefined, t251473, uint32_t(1)); })}; call(G.money_4604, undefined, t251472, uint32_t(1)); })}) : glue({({ const Value t251474[] = {k_100088}; call(G.cap3_4678, undefined, t251474, uint32_t(1)); }), TX(197), ({ const Value t251475[] = {v_100089}; call(G.plus_4683, undefined, t251475, uint32_t(1)); })}));
}
// function 155758
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100319 = c[0]; 
return ({ const Value t252322[] = {get(c3_100319, NM(110), SITE(165091))}; call(G.roadable_4691, undefined, t252322, uint32_t(1)); });
}
// function 155766
Value w18321(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100309 = c.fn->held_()[0]; const Value c2_100312 = c.fn->held_()[1];  Value x_100332 = c[0]; 
return ({ const Value t252334[] = {s2_100309, c2_100312, x_100332}; call(G.spell2_4748, undefined, t252334, uint32_t(3)); });
}
// factors 156155
Value w18468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100621 = get(get(get(self, NM(3526), SITE(166352)), NM(601), SITE(166353)), NM(1784), SITE(166354)); Value d_100622 = (truthy(({ const Value t253493 = ({ const Value t253492 = r_100621; !truthy(t253492) ? t253492 : Value(!truthy(get(r_100621, NM(412), SITE(166357)))); }); !truthy(t253493) ? t253493 : get(get(r_100621, NM(336), SITE(166358)), NM(1983), SITE(166359)); })) ? ({ const Value t253490 = self; ({ const Value t253491[] = {get(r_100621, NM(336), SITE(166355))}; invoke(t253490, NM(856), SITE(166356), t253491, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_100621) ? listed({listed({Value(52.0), get(get(r_100621, NM(930), SITE(166360)), NM(1394), SITE(166361))}), listed({Value(53.0), get(get(r_100621, NM(930), SITE(166362)), NM(458), SITE(166363))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_100622))))}), listed({Value(76.0), ({ const Value t253494 = get(get(r_100621, NM(930), SITE(166364)), NM(787), SITE(166365)); truthy(t253494) ? t253494 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 157335
Value w18588(const Call& c) { (void)c;   const Value c2_100938 = c.fn->held_()[0];  Value p_100939 = c[0]; 
if (({ double t254309 = (3.5 * num(get(get(c2_100938, NM(2206), SITE(167257)), NM(135), SITE(167258)))); less(Value(t254309), get(get(c2_100938, NM(2206), SITE(167259)), NM(88), SITE(167260)), 1); })) {
return undefined;
}
(void)({ const Value t254310 = p_100939; ({ const Value t254311[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(335), Value(1.0), Value(0.03)}; invoke(t254310, NM(126), SITE(167261), t254311, uint32_t(7)); }); });
(void)({ const Value t254312 = p_100939; ({ const Value t254313[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1625), Value(0.012)}; invoke(t254312, NM(183), SITE(167262), t254313, uint32_t(3)); }); });
(void)({ const Value t254314 = p_100939; ({ const Value t254315[] = {Value(0.82), Value(0.2), Value(0.012), TX(7129), Value(0.0)}; invoke(t254314, NM(112), SITE(167263), t254315, uint32_t(5)); }); });
(void)({ const Value t254316 = get(p_100939, NM(7), SITE(167264)); invoke(t254316, NM(159), SITE(167265), nullptr, uint32_t(0)); });
(void)({ const Value t254317 = get(p_100939, NM(7), SITE(167266)); ({ const Value t254318[] = {Value(0.3), Value(0.02)}; invoke(t254317, NM(166), SITE(167267), t254318, uint32_t(2)); }); });
{ double n3_100940 = 1.0;
for (; (n3_100940 < 6.0); (n3_100940 = (n3_100940 + 1.0))) {
(void)({ const Value t254320 = get(p_100939, NM(7), SITE(167268)); ({ const Value t254321[] = {Value((0.3 + ({ double t254323 = (std::sin(({ double t254322 = (num(get(c2_100938, NM(122), SITE(167269))) * 6.0); (t254322 - n3_100940); })) * 0.012); (t254323 * n3_100940); }))), Value((0.02 - (n3_100940 * 0.045)))}; invoke(t254320, NM(165), SITE(167270), t254321, uint32_t(2)); }); });
} }
(void)({ const Value t254324 = p_100939; ({ const Value t254325[] = {TX(1735), Value(0.014)}; invoke(t254324, NM(239), SITE(167271), t254325, uint32_t(2)); }); });
return undefined;
}
// function 158635
Value w18795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101412 = c[0]; 
const Value t255437 = c2_101412; needObject(t255437); Value P14_101413 = get(t255437, NM(633), SITE(168085)); Value x_101414 = add(get(get(get(P14_101413, NM(53), SITE(168086)), NM(2209), SITE(168087)), NM(7), SITE(168088)), Value(0.1)); Value w_101415 = ({ const Value t255438[] = {TX(2885), get(P14_101413, NM(447), SITE(168089)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t255438, uint32_t(3)); });
(void)({ const Value t255441 = ({ const Value t255439 = w_101415; ({ const Value t255440[] = {x_101414, Value(1.0)}; invoke(t255439, NM(918), SITE(168090), t255440, uint32_t(2)); }); }); ({ const Value t255442[] = {Value(1.0)}; invoke(t255441, NM(644), SITE(168091), t255442, uint32_t(1)); }); });
Value t0_101416 = get(w_101415, NM(122), SITE(168092));
(void)({ const Value t255447 = ({ const Value t255445 = ({ const Value t255443 = w_101415; ({ const Value t255444[] = {TX(4082), Value(1.5), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.24)})})})}; invoke(t255443, NM(922), SITE(168093), t255444, uint32_t(3)); }); }); ({ const Value t255446[] = {add(x_101414, Value(0.5)), Value(0.8)}; invoke(t255445, NM(918), SITE(168094), t255446, uint32_t(2)); }); }); ({ const Value t255448[] = {Value(1.0)}; invoke(t255447, NM(644), SITE(168095), t255448, uint32_t(1)); }); });
Value t2_101417 = get(w_101415, NM(122), SITE(168096));
(void)({ const Value t255453 = ({ const Value t255451 = ({ const Value t255449 = w_101415; ({ const Value t255450[] = {TX(4082), Value(1.5), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.1)})})})}; invoke(t255449, NM(922), SITE(168097), t255450, uint32_t(3)); }); }); ({ const Value t255452[] = {add(x_101414, Value(0.95)), Value(0.8)}; invoke(t255451, NM(918), SITE(168098), t255452, uint32_t(2)); }); }); ({ const Value t255454[] = {Value(1.0)}; invoke(t255453, NM(644), SITE(168099), t255454, uint32_t(1)); }); });
Value t3_101418 = get(w_101415, NM(122), SITE(168100));
(void)({ const Value t255455 = w_101415; ({ const Value t255456[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.3)})})})}; invoke(t255455, NM(922), SITE(168101), t255456, uint32_t(3)); }); });
Value t1_101419 = get(w_101415, NM(122), SITE(168102));
(void)({ const Value t255461 = ({ const Value t255459 = ({ const Value t255457 = w_101415; ({ const Value t255458[] = {TX(816), Value(1.6)}; invoke(t255457, NM(922), SITE(168103), t255458, uint32_t(2)); }); }); ({ const Value t255460[] = {get(P14_101413, NM(447), SITE(168104)), Value(1.0)}; invoke(t255459, NM(918), SITE(168105), t255460, uint32_t(2)); }); }); invoke(t255461, NM(75), SITE(168106), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101415, NM(122), SITE(168107)), listed({listed({Value((num(t1_101419) - 3.2)), TX(2885), TX(16381)})}), ({ const Value t255462 = listed({add(t0_101416, Value(0.02)), add(t0_101416, Value(1.5)), t2_101417, add(t2_101417, Value(1.5)), t3_101418, t1_101419}); ({ const Value t255463[] = {Value(function(w18796, "", 2, {}, 2))}; invoke(t255462, NM(16), SITE(168108), t255463, uint32_t(1)); }); }), Value(function(w18797, "at", 1, {w_101415, t0_101416, t1_101419}, 2))});
}
// function 158666
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101437 = c[0]; 
const Value t255511 = c2_101437; needObject(t255511); Value P14_101438 = get(t255511, NM(633), SITE(168133)); double a2_101439 = (num(get(P14_101438, NM(128), SITE(168134))) - 0.9); Value k_101440 = ({ const Value t255512[] = {TX(944), Value((num(get(P14_101438, NM(12), SITE(168135))) - 0.5))}; construct(G.Way2_4929, t255512, uint32_t(2)); }); Value h4_101441 = ({ const Value t255513[] = {TX(2885), get(P14_101438, NM(447), SITE(168136))}; construct(G.Way2_4929, t255513, uint32_t(2)); });
(void)({ const Value t255516 = ({ const Value t255514 = k_101440; ({ const Value t255515[] = {add(get(P14_101438, NM(447), SITE(168137)), Value(0.85)), Value(1.2)}; invoke(t255514, NM(918), SITE(168138), t255515, uint32_t(2)); }); }); ({ const Value t255517[] = {Value((-1.0))}; invoke(t255516, NM(644), SITE(168139), t255517, uint32_t(1)); }); });
Value t0_101442 = get(k_101440, NM(122), SITE(168140));
(void)({ const Value t255526 = ({ const Value t255524 = ({ const Value t255522 = ({ const Value t255520 = ({ const Value t255518 = k_101440; ({ const Value t255519[] = {TX(58), Value(2.2)}; invoke(t255518, NM(922), SITE(168141), t255519, uint32_t(2)); }); }); ({ const Value t255521[] = {TX(60), Value(7.4)}; invoke(t255520, NM(922), SITE(168142), t255521, uint32_t(2)); }); }); ({ const Value t255523[] = {TX(926), Value(1.6)}; invoke(t255522, NM(922), SITE(168143), t255523, uint32_t(2)); }); }); ({ const Value t255525[] = {Value((num(get(P14_101438, NM(12), SITE(168144))) - 0.5)), Value(1.5)}; invoke(t255524, NM(918), SITE(168145), t255525, uint32_t(2)); }); }); ({ const Value t255527[] = {Value(1.0)}; invoke(t255526, NM(75), SITE(168146), t255527, uint32_t(1)); }); });
(void)({ const Value t255540 = ({ const Value t255538 = ({ const Value t255536 = ({ const Value t255534 = ({ const Value t255532 = ({ const Value t255530 = ({ const Value t255528 = h4_101441; ({ const Value t255529[] = {t0_101442}; invoke(t255528, NM(935), SITE(168147), t255529, uint32_t(1)); }); }); ({ const Value t255531[] = {Value(1.0)}; invoke(t255530, NM(644), SITE(168148), t255531, uint32_t(1)); }); }); ({ const Value t255533[] = {TX(941), Value(2.4)}; invoke(t255532, NM(922), SITE(168149), t255533, uint32_t(2)); }); }); ({ const Value t255535[] = {TX(674), Value(6.0), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255534, NM(922), SITE(168150), t255535, uint32_t(3)); }); }); ({ const Value t255537[] = {TX(816), Value(1.6)}; invoke(t255536, NM(922), SITE(168151), t255537, uint32_t(2)); }); }); ({ const Value t255539[] = {TX(762), Value(1.6)}; invoke(t255538, NM(922), SITE(168152), t255539, uint32_t(2)); }); }); invoke(t255540, NM(75), SITE(168153), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t255541[] = {k_101440, h4_101441}; call(G.longest_4930, undefined, t255541, uint32_t(2)); }), listed({listed({add(t0_101442, Value(0.2)), TX(944), TX(16384)}), listed({add(t0_101442, Value(2.6)), TX(2885), TX(16385)}), listed({add(t0_101442, Value(8.4)), TX(2885), TX(16386)})}), Value(array()), Value(function(w18807, "at", 1, {h4_101441, k_101440}, 2))});
}
// at 158687
Value w18811(const Call& c) { (void)c;   const Value w_101453 = c.fn->held_()[0];  Value t_101454 = c[0]; 
return made(SHAPE(2584), {({ const Value t255592 = w_101453; ({ const Value t255593[] = {t_101454}; invoke(t255592, NM(53), SITE(168186), t255593, uint32_t(1)); }); })});
}
// answer 158725
Value w18834(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5075;
}
// function 159282
Value w18907(const Call& c) { (void)c;   Box* s2_101586 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101586->v = Value(Jmod((num(s2_101586->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 159881
Value w18954(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101706 = c[0]; 
const Value t256328 = c2_101706; needObject(t256328); Value P14_101707 = get(t256328, NM(633), SITE(168717)); Value V3_101708 = get(t256328, NM(2206), SITE(168718)); Value X_101709 = get(t256328, NM(83), SITE(168719)); Value s2_101710 = get(t256328, NM(77), SITE(168720)); Value t_101711 = get(t256328, NM(122), SITE(168721)); Value tube7_101712 = ({ const Value t256329[] = {get(P14_101707, NM(200), SITE(168722)), TX(4197)}; call(G.has8_5052, undefined, t256329, uint32_t(2)); }); double o_101713 = (truthy(get(s2_101710, NM(3944), SITE(168724))) ? 0.0 : (truthy(get(s2_101710, NM(2214), SITE(168723))) ? ((std::sin((num(t_101711) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_101712)) {
{
for (Walk t256330(listed({Value((num(get(P14_101707, NM(128), SITE(168725))) - 1.15)), add(get(P14_101707, NM(128), SITE(168726)), Value(1.15))})); t256330.next();) { Value m3_101714 = t256330.now();
(void)({ const Value t256331 = get(c2_101706, NM(221), SITE(168727)); ({ const Value t256332[] = {({ const Value t256333[] = {m3_101714}; call(X_101709, undefined, t256333, uint32_t(1)); }), Value(({ Value t256335 = get(V3_101708, NM(88), SITE(168728)); (num(t256335) - ({ double t256334 = (G.HIGH8_5044 - 0.06); (t256334 * num(get(V3_101708, NM(135), SITE(168729)))); })); })), Value(function(w18955, "", 1, {Value(o_101713)}, 2))}; invoke(t256331, NM(53), SITE(168730), t256332, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t256336 = get(c2_101706, NM(221), SITE(168731)); ({ const Value t256337[] = {({ const Value t256338[] = {get(P14_101707, NM(257), SITE(168732))}; call(X_101709, undefined, t256338, uint32_t(1)); }), Value(({ Value t256340 = get(V3_101708, NM(88), SITE(168733)); (num(t256340) - ({ double t256339 = G.HIGH8_5044; (t256339 * num(get(V3_101708, NM(135), SITE(168734)))); })); })), Value(function(w18956, "", 1, {Value(o_101713), t_101711, s2_101710}, 2))}; invoke(t256336, NM(53), SITE(168735), t256337, uint32_t(3)); }); });
return undefined;
}
// function 160659
Value w19097(const Call& c) { (void)c;     Value p2_102072 = c[0]; 
(void)({ const Value t257409 = p2_102072; ({ const Value t257410[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t257409, NM(314), SITE(169474), t257410, uint32_t(5)); }); });
(void)({ const Value t257411 = p2_102072; ({ const Value t257412[] = {Value(0.0), Value(0.0), Value(0.15), TX(4100), Value(0.0)}; invoke(t257411, NM(112), SITE(169475), t257412, uint32_t(5)); }); });
return undefined;
}
// function 160894
Value w19152(const Call& c) { Globals& G = *now_; (void)c;   const Value o_102208 = c.fn->held_()[0];  Value p2_102210 = c[0]; 
return ({ const Value t257720[] = {p2_102210, o_102208}; call(G.hung_1572, undefined, t257720, uint32_t(2)); });
}
// constructor 162749
Value w19348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258747 = c[0]; if (t258747.undef()) t258747 = ({ const Value t258748[] = {TX(14130), TX(13392)}; construct(global(NM(3257), SITE(170426)), t258748, uint32_t(2)); }); Value base10_102714 = t258747; Value t258749 = c[1]; if (t258749.undef()) t258749 = get(global(NM(14), SITE(170427)), NM(1270), SITE(170428)); Value rnd5_102715 = t258749; Value t258750 = c[2]; if (t258750.undef()) t258750 = TX(16713); Value file2_102716 = t258750; 
(void)({ const Value t258751 = base10_102714; set(self, NM(88), t258751, SITE(170429)); t258751; });
(void)({ const Value t258752 = file2_102716; set(self, NM(3755), t258752, SITE(170430)); t258752; });
(void)({ const Value t258753 = rnd5_102715; set(self, NM(1269), t258753, SITE(170431)); t258753; });
(void)({ const double t258754 = 1.0; set(self, NM(422), Value(t258754), SITE(170432)); t258754; });
(void)({ const double t258755 = 1.0; set(self, NM(2329), Value(t258755), SITE(170433)); t258755; });
(void)({ const Value t258756 = Value(array()); set(self, NM(3961), t258756, SITE(170434)); t258756; });
(void)({ const Value t258757 = Value(object()); set(self, NM(923), t258757, SITE(170435)); t258757; });
(void)({ const Value t258758 = construct(global(NM(396), SITE(170436)), nullptr, uint32_t(0)); set(self, NM(101), t258758, SITE(170437)); t258758; });
(void)({ const Value t258759 = Value(object()); set(self, NM(1271), t258759, SITE(170438)); t258759; });
(void)({ const Value t258760 = Value(object()); set(self, NM(1586), t258760, SITE(170439)); t258760; });
(void)({ const double t258761 = 0.0; set(self, NM(1559), Value(t258761), SITE(170440)); t258761; });
return self;
}
// ctx 163085
Value w19377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_102802 = get(self, NM(121), SITE(170731));
return (truthy(({ Value t259082; t259082 = ({ const Value t259083 = s2_102802; if (t259083.none()) goto L259081; const Value t259084 = get(t259083, NM(790), SITE(170734)); if (t259084.none()) goto L259081; call(t259084, t259083, nullptr, uint32_t(0)); }); L259081: t259082; })) ? get(get(s2_102802, NM(182), SITE(170732)), NM(1992), SITE(170733)) : null);
}
// begin 163224
Value w19405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102891 = c[0]; Value v_102892 = c[1]; 
Value lag_102893 = ({ const Value t259321 = ({ const Value t259320 = get(c2_102891, NM(3969), SITE(170919)); truthy(t259320) ? t259320 : get(c2_102891, NM(3970), SITE(170920)); }); truthy(t259321) ? t259321 : Value(0.0); }); double w_102894 = (({ Value t259323 = ({ const Value t259322 = v_102892; invoke(t259322, NM(2710), SITE(170921), nullptr, uint32_t(0)); }); (num(t259323) - num(get(get(v_102892, NM(554), SITE(170922)), NM(182), SITE(170923)))); }) - num(lag_102893)); Value g_102895 = ({ const Value t259324 = c2_102891; invoke(t259324, NM(3643), SITE(170924), nullptr, uint32_t(0)); }); Value p_102896 = ({ Value t259326; t259326 = ({ const Value t259327 = c2_102891; const Value t259328 = get(t259327, NM(3653), SITE(170925)); if (t259328.none()) goto L259325; call(t259328, t259327, nullptr, uint32_t(0)); }); L259325: t259326; }); Value s2_102897 = ({ const Value t259329 = c2_102891; invoke(t259329, NM(3648), SITE(170926), nullptr, uint32_t(0)); }); double from3_102898 = Jmax(0.0, (-w_102894)); Value a2_102899 = add(get(c2_102891, NM(3625), SITE(170927)), Value(Jmax(0.0, w_102894)));
(void)({ const Value t259332 = ({ const Value t259330 = get(self, NM(3965), SITE(170928)); ({ const Value t259331[] = {get(v_102892, NM(115), SITE(170929))}; invoke(t259330, NM(176), SITE(170930), t259331, uint32_t(1)); }); }); set(s2_102897, NM(1662), t259332, SITE(170931)); t259332; });
if (truthy(get(get(v_102892, NM(554), SITE(170932)), NM(937), SITE(170933)))) {
{
(void)({ const bool t259333 = true; set(s2_102897, NM(937), Value(t259333), SITE(170934)); t259333; });
(void)({ const Value t259334 = get(get(v_102892, NM(554), SITE(170937)), NM(937), SITE(170938)); const Value t259335 = listOf(t259334); ({ const Value t259336 = element(t259335, 0.0); set(s2_102897, NM(3657), t259336, SITE(170935)); t259336; }); ({ const Value t259337 = element(t259335, 1.0); set(s2_102897, NM(3658), t259337, SITE(170936)); t259337; }); t259334; });
}
}
if ((!truthy(get(get(v_102892, NM(554), SITE(170939)), NM(937), SITE(170940))) && less(Value(from3_102898), get(get(v_102892, NM(554), SITE(170941)), NM(77), SITE(170942)), 3))) {
{
(void)({ const bool t259338 = true; set(v_102892, NM(928), Value(t259338), SITE(170943)); t259338; });
(void)({ const Value t259339 = null; set(v_102892, NM(845), t259339, SITE(170944)); t259339; });
return undefined;
}
}
Value mid5_102900 = ({ const bool t259340 = (from3_102898 > 0.02); t259340 ? Value(t259340) : get(get(v_102892, NM(554), SITE(170945)), NM(937), SITE(170946)); });
(void)({ const Value t259341 = get(g_102895, NM(627), SITE(170947)); ({ const Value t259342[] = {(truthy(mid5_102900) ? Value(0.0) : get(v_102892, NM(474), SITE(170948))), a2_102899}; invoke(t259341, NM(3650), SITE(170949), t259342, uint32_t(2)); }); });
if (truthy(mid5_102900)) {
(void)({ const Value t259343 = get(g_102895, NM(627), SITE(170950)); ({ const Value t259344[] = {get(v_102892, NM(474), SITE(170951)), add(a2_102899, Value(0.03))}; invoke(t259343, NM(3651), SITE(170952), t259344, uint32_t(2)); }); });
}
if (truthy(get(get(v_102892, NM(112), SITE(170953)), NM(542), SITE(170954)))) {
{
Value f3_102902 = ({ const Value t259345 = c2_102891; invoke(t259345, NM(3644), SITE(170955), nullptr, uint32_t(0)); });
(void)({ const Value t259346 = TX(13997); set(f3_102902, NM(89), t259346, SITE(170956)); t259346; });
(void)({ Value t259348 = get(f3_102902, NM(3645), SITE(170959)); ({ const double t259347 = ((5200.0 * (1.0 - num(get(get(v_102892, NM(112), SITE(170957)), NM(542), SITE(170958))))) + 700.0); set(t259348, NM(495), Value(t259347), SITE(170960)); t259347; }); });
(void)({ const double t259349 = 0.5; set(get(f3_102902, NM(1154), SITE(170961)), NM(495), Value(t259349), SITE(170962)); t259349; });
(void)({ const Value t259350 = s2_102897; ({ const Value t259351[] = {f3_102902}; invoke(t259350, NM(3635), SITE(170963), t259351, uint32_t(1)); }); });
(void)({ const Value t259352 = f3_102902; ({ const Value t259353[] = {g_102895}; invoke(t259352, NM(3635), SITE(170964), t259353, uint32_t(1)); }); });
}
} else {
(void)({ const Value t259354 = s2_102897; ({ const Value t259355[] = {g_102895}; invoke(t259354, NM(3635), SITE(170965), t259355, uint32_t(1)); }); });
}
Value to_102901 = ({ const Value t259356 = self; ({ const Value t259357[] = {c2_102891}; invoke(t259356, NM(924), SITE(170966), t259357, uint32_t(1)); }); });
if (truthy(p_102896)) {
{
(void)({ Value t259359 = get(p_102896, NM(741), SITE(170968)); ({ const Value t259358 = get(v_102892, NM(53), SITE(170967)); set(t259359, NM(495), t259358, SITE(170969)); t259358; }); });
(void)({ const Value t259360 = g_102895; ({ const Value t259361[] = {p_102896}; invoke(t259360, NM(3635), SITE(170970), t259361, uint32_t(1)); }); });
}
}
(void)({ const Value t259363 = ({ const Value t259362 = p_102896; truthy(t259362) ? t259362 : g_102895; }); ({ const Value t259364[] = {get(to_102901, NM(350), SITE(170971))}; invoke(t259363, NM(3635), SITE(170972), t259364, uint32_t(1)); }); });
if (truthy(get(to_102901, NM(488), SITE(170973)))) {
(void)({ const Value t259365 = g_102895; ({ const Value t259366[] = {get(to_102901, NM(488), SITE(170974))}; invoke(t259365, NM(3635), SITE(170975), t259366, uint32_t(1)); }); });
}
(void)({ const Value t259367 = Value(function(w19406, "", 0, {v_102892, s2_102897, g_102895, p_102896}, 2)); set(s2_102897, NM(3655), t259367, SITE(170976)); t259367; });
(void)({ const Value t259368 = s2_102897; ({ const Value t259369[] = {a2_102899, Value(from3_102898)}; invoke(t259368, NM(932), SITE(170977), t259369, uint32_t(2)); }); });
(void)({ const Value t259370 = global(NM(50), SITE(170978)); ({ const Value t259371[] = {v_102892, made(SHAPE(2655), {s2_102897, g_102895, a2_102899, Value(from3_102898), c2_102891})}; invoke(t259370, NM(427), SITE(170979), t259371, uint32_t(2)); }); });
return undefined;
}
// function 164049
Value w19536(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103276 = c[0]; 
(void)({ const Value t260812 = e_103276; invoke(t260812, NM(3572), SITE(172437), nullptr, uint32_t(0)); });
if (truthy(get(e_103276, NM(1085), SITE(172438)))) {
{
Value r_103277 = ({ const Value t260813 = get(self, NM(128), SITE(172439)); invoke(t260813, NM(11), SITE(172440), nullptr, uint32_t(0)); });
(void)({ const Value t260814 = get(self, NM(360), SITE(172441)); ({ const Value t260815[] = {Value(({ Value t260816 = get(e_103276, NM(2352), SITE(172442)); (num(t260816) - num(get(r_103277, NM(12), SITE(172443)))); })), Value(({ Value t260817 = get(e_103276, NM(2353), SITE(172444)); (num(t260817) - num(get(r_103277, NM(13), SITE(172445)))); }))}; invoke(t260814, NM(3993), SITE(172446), t260815, uint32_t(2)); }); });
}
} else {
(void)({ const Value t260818 = get(self, NM(360), SITE(172447)); invoke(t260818, NM(494), SITE(172448), nullptr, uint32_t(0)); });
}
(void)({ const bool t260819 = true; set(self, NM(1273), Value(t260819), SITE(172449)); t260819; });
(void)({ const Value t260820 = self; invoke(t260820, NM(1954), SITE(172450), nullptr, uint32_t(0)); });
return undefined;
}
// at 164083
Value w19543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_103291 = c[0]; 
return (truthy(({ const Value t260890 = ({ const Value t260889 = who4_103291; !truthy(t260889) ? t260889 : Value(!equal(who4_103291, TX(2880))); }); !truthy(t260890) ? t260890 : element(G.ROOM12_5217, who4_103291); })) ? who4_103291 : (truthy(({ const Value t260888 = get(G.ROOM12_5217, NM(447), SITE(172525)); !truthy(t260888) ? t260888 : Value((equal(who4_103291, TX(2880)) || equal(get(self, NM(419), SITE(172526)), TX(2885)))); })) ? TX(3335) : get(self, NM(419), SITE(172524))));
}
// function 164321
Value w19588(const Call& c) { (void)c;     Value p2_103411 = c[0]; 
(void)({ const Value t261189 = p2_103411; ({ const Value t261190[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4140)}; invoke(t261189, NM(221), SITE(172811), t261190, uint32_t(2)); }); });
(void)({ const Value t261191 = p2_103411; ({ const Value t261192[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4582), Value(0.02)}; invoke(t261191, NM(183), SITE(172812), t261192, uint32_t(3)); }); });
(void)({ const Value t261193 = p2_103411; ({ const Value t261194[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4582), Value(0.02)}; invoke(t261193, NM(175), SITE(172813), t261194, uint32_t(7)); }); });
return undefined;
}
// key 166459
Value w19863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104498 = ({ const Value t264013 = get(get(self, NM(3592), SITE(174959)), NM(2023), SITE(174960)); truthy(t264013) ? t264013 : Value(0.0); }); double turn5_104499 = (truthy(get(self, NM(3998), SITE(174961))) ? 1.0 : 0.0);
(void)({ const Value t264017 = (truthy(get(self, NM(523), SITE(174964))) ? Value(0.0) : ({ Value t264016 = ({ const Value t264014 = get(self, NM(3394), SITE(174962)); truthy(t264014) ? t264014 : Value(0.0); }); add(t264016, Value(((turn5_104499 - num(({ const Value t264015 = get(self, NM(3394), SITE(174963)); truthy(t264015) ? t264015 : Value(0.0); }))) * 0.3))); })); set(self, NM(3394), t264017, SITE(174965)); t264017; });
Value q2_104500 = get(self, NM(3394), SITE(174966)); double z_104501 = (0.012 * num(a2_104498));
(void)({ const Value t264018 = self; ({ const Value t264019[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t264018, NM(4009), SITE(174967), t264019, uint32_t(6)); }); });
(void)({ const Value t264020 = self; ({ const Value t264021[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t264020, NM(4009), SITE(174968), t264021, uint32_t(6)); }); });
for (Walk t264022(listed({Value(0.0), Value(0.004), Value(0.008)})); t264022.next();) { Value e_104502 = t264022.now();
(void)({ const Value t264023 = self; ({ const Value t264024[] = {Value(0.0), add(e_104502, Value(z_104501)), Value(function(w19864, "", 1, {e_104502, q2_104500}, 2))}; invoke(t264023, NM(1193), SITE(174969), t264024, uint32_t(3)); }); });
}
(void)({ const Value t264025 = self; ({ const Value t264026[] = {Value(0.0), Value((0.006 + z_104501)), Value(function(w19866, "", 1, {}, 2))}; invoke(t264025, NM(1193), SITE(174970), t264026, uint32_t(3)); }); });
(void)({ const Value t264027 = self; ({ const Value t264028[] = {Value(0.0), Value((0.007 + z_104501)), Value(function(w19867, "", 1, {q2_104500}, 2))}; invoke(t264027, NM(1193), SITE(174971), t264028, uint32_t(3)); }); });
return undefined;
}
// constructor 167157
Value w19972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104849 = c[0]; 
(void)({ const Value t264889[] = {app_104849, TX(17236), listed({TX(4520), TX(693), TX(4408), TX(4403), TX(984), TX(4629), TX(791), TX(4379)})}; superCall(self, c.fn, t264889, uint32_t(3), fresh); });
(void)({ const Value t264890 = get(self, NM(82), SITE(175570)); ({ const Value t264891[] = {TX(17039), TX(17237)}; invoke(t264890, NM(2356), SITE(175571), t264891, uint32_t(2)); }); });
return self;
}
// function 167190
Value w19977(const Call& c) { Globals& G = *now_; (void)c;     Value p3_104865 = c[0]; 
(void)({ const Value t264965 = p3_104865; ({ const Value t264966[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t264965, NM(315), SITE(175627), t264966, uint32_t(4)); }); });
(void)({ const Value t264967 = p3_104865; ({ const Value t264968[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK19_5391, Value(0.0135)}; invoke(t264967, NM(175), SITE(175628), t264968, uint32_t(7)); }); });
(void)({ const Value t264969 = p3_104865; ({ const Value t264970[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17241), Value(0.009)}; invoke(t264969, NM(175), SITE(175629), t264970, uint32_t(7)); }); });
(void)({ const Value t264971 = p3_104865; ({ const Value t264972[] = {TX(17242), ({ const Value t264973 = p3_104865; ({ const Value t264974[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17116)}), listed({Value(0.4), TX(17243)}), listed({Value(1.0), TX(17244)})}; invoke(t264973, NM(236), SITE(175630), t264974, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t264971, NM(217), SITE(175631), t264972, uint32_t(4)); }); });
(void)({ const Value t264975 = p3_104865; ({ const Value t264976[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17245), G.INK19_5391, Value(0.0014)}; invoke(t264975, NM(216), SITE(175632), t264976, uint32_t(7)); }); });
(void)({ const Value t264977 = p3_104865; ({ const Value t264978[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17120), Value(0.0)}; invoke(t264977, NM(216), SITE(175633), t264978, uint32_t(6)); }); });
return undefined;
}
// function 167934
Value w20083(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105330 = c[0]; 
return ({ const Value t266030[] = {p3_105330, made(SHAPE(570), {TX(1738)})}; call(G.mug_1532, undefined, t266030, uint32_t(2)); });
}
// back 168140
Value w20114(const Call& c) { Globals& G = *now_; (void)c;     Value p_105421 = c[0]; Value w_105422 = c[1]; Value h4_105423 = c[2]; 
return ({ const Value t266251[] = {p_105421, w_105422, h4_105423, made(SHAPE(2741), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5439, undefined, t266251, uint32_t(4)); });
}
// function 168573
Value w20191(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105614 = c[0]; 
{ double i_105615 = 0.0;
for (; (i_105615 < 2.0); (i_105615 = (i_105615 + 1.0))) {
(void)({ const Value t266846 = p2_105614; ({ const Value t266847[] = {Value((-0.05)), Value((0.008 * i_105615)), Value(0.1), Value(0.01), TX(17473), G.INK20_5413, Value(0.0), Value(0.004)}; invoke(t266846, NM(126), SITE(176441), t266847, uint32_t(8)); }); });
} }
return undefined;
}
// function 169527
Value w20315(const Call& c) { (void)c;     Value p2_106051 = c[0]; 
(void)({ const Value t267861 = p2_106051; ({ const Value t267862[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17567)}; invoke(t267861, NM(126), SITE(177000), t267862, uint32_t(5)); }); });
return undefined;
}
// live 170164
Value w20431(const Call& c) { Globals& G = *now_; (void)c;     Value p_106312 = c[0]; Value t_106313 = c[1]; Value q2_106314 = c[2]; 
(void)({ const Value t268745 = q2_106314; ({ const Value t268746[] = {p_106312, t_106313, TX(2451), Value(1.35), made(SHAPE(1038), {TX(919), Value(1.0)})}; invoke(t268745, NM(1977), SITE(177366), t268746, uint32_t(5)); }); });
(void)({ const Value t268747 = q2_106314; ({ const Value t268748[] = {p_106312, t_106313, TX(2885), Value(3.65), made(SHAPE(1048), {Value((-1.0)), TX(919), Value(1.0)})}; invoke(t268747, NM(1977), SITE(177367), t268748, uint32_t(5)); }); });
Value l_106315 = Value(array());
{ double i_106316 = 0.0;
for (; (i_106316 <= 12.0); (i_106316 = (i_106316 + 1.0))) {
{
double u_106317 = (i_106316 / 12.0);
(void)({ const Value t268750 = l_106315; ({ const Value t268751[] = {listed({({ const Value t268752[] = {Value(1.74), Value(3.26), Value(u_106317)}; call(G.mix39_5470, undefined, t268752, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_106317) * (1.0 - u_106317)) * (1.0 + (0.1 * num(({ const Value t268753[] = {Value((num(t_106313) * 2.0))}; call(G.sin11_5471, undefined, t268753, uint32_t(1)); })))))))})}; invoke(t268750, NM(2), SITE(177368), t268751, uint32_t(1)); }); });
}
} }
(void)({ const Value t268754 = p_106312; ({ const Value t268755[] = {l_106315, G.INK21_5468, Value(0.03)}; invoke(t268754, NM(183), SITE(177369), t268755, uint32_t(3)); }); });
(void)({ const Value t268756 = p_106312; ({ const Value t268757[] = {l_106315, TX(4023), Value(0.018)}; invoke(t268756, NM(183), SITE(177370), t268757, uint32_t(3)); }); });
return undefined;
}
// function 170692
Value w20523(const Call& c) { (void)c;     Value p2_106604 = c[0]; Value h4_106605 = c[1]; 
return ({ const Value t269486 = p2_106604; ({ const Value t269487[] = {add(element(h4_106605, 0.0), Value(0.11)), Value((num(element(h4_106605, 1.0)) - 0.02)), Value(function(w20524, "", 1, {}, 2)), Value((-0.25))}; invoke(t269486, NM(431), SITE(177709), t269487, uint32_t(4)); }); });
}
// function 170982
Value w20592(const Call& c) { Globals& G = *now_; (void)c;     Value p_106809 = c[0]; Value w_106810 = c[1]; Value h4_106811 = c[2]; Value q3_106812 = c[3]; 
(void)({ const Value t269956[] = {p_106809, w_106810, h4_106811, TX(17994)}; call(G.boards10_5523, undefined, t269956, uint32_t(4)); });
(void)({ const Value t269957 = p_106809; ({ const Value t269958[] = {Value(0.42), Value((num(h4_106811) / 2.0)), Value(function(w20593, "", 1, {q3_106812}, 2)), Value((-0.05))}; invoke(t269957, NM(431), SITE(177936), t269958, uint32_t(4)); }); });
return undefined;
}
// function 171560
Value w20690(const Call& c) { (void)c;     Value q2_107113 = c[0]; 
return element(q2_107113, 0.0);
}
// function 171625
Value w20697(const Call& c) { (void)c;   const Value h4_107122 = c.fn->held_()[0];  Value c2_107125 = c[0]; 
return glue({TX(18091), get(c2_107125, NM(135), SITE(178673)), TX(13924), (truthy(get(c2_107125, NM(854), SITE(178674))) ? TX(13925) : TX(2)), TX(13931), ({ const Value t270907[] = {get(c2_107125, NM(1954), SITE(178675))}; call(h4_107122, undefined, t270907, uint32_t(1)); }), TX(18092), ({ const Value t270908[] = {({ const Value t270909 = get(c2_107125, NM(854), SITE(178676)); truthy(t270909) ? t270909 : get(c2_107125, NM(476), SITE(178677)); })}; call(h4_107122, undefined, t270908, uint32_t(1)); }), TX(13917)});
}
// done 172036
Value w20764(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_107214 = c.fn->held_()[0]; const Value extra2_107218 = c.fn->held_()[1];  Value r_107221 = c[0]; 
Value was_107222 = get(self, NM(77), SITE(179240));
(void)({ const Value t271452 = ({ const Value t271450[] = {get(self, NM(77), SITE(179241)), TX(4458), get(c2_107214, NM(412), SITE(179242)), ({ Obj* t271451 = object(2); copyInto(t271451, r_107221); copyInto(t271451, extra2_107218); Value{t271451}; })}; call(G.act2_6795, undefined, t271450, uint32_t(4)); }); set(self, NM(77), t271452, SITE(179243)); t271452; });
(void)({ const Value t271453 = self; ({ const Value t271454[] = {was_107222}; invoke(t271453, NM(2112), SITE(179244), t271454, uint32_t(1)); }); });
(void)({ const Value t271455 = self; ({ const Value t271456[] = {TX(4458), was_107222, get(self, NM(77), SITE(179245))}; invoke(t271455, NM(1125), SITE(179246), t271456, uint32_t(3)); }); });
(void)({ const Value t271457 = self; invoke(t271457, NM(31), SITE(179247), nullptr, uint32_t(0)); });
return undefined;
}
// mineNow 172621
Value w20947(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5584, NM(110), SITE(180633)), Value(0.0), 0) && !truthy(get(G.S36_5584, NM(1784), SITE(180634)))) && !truthy(({ const Value t272788 = call(G.built2_5563, undefined, nullptr, uint32_t(0)); ({ const Value t272789[] = {Value(function(w20948, "", 1, {}, 2))}; invoke(t272788, NM(55), SITE(180635), t272789, uint32_t(1)); }); })))) {
(void)({ Value t272792 = G.S36_5584; ({ const double t272791 = Jmax(0.0, num(({ const Value t272790[] = {get(G.S36_5584, NM(110), SITE(180636))}; call(G.bodyOf_89, undefined, t272790, uint32_t(1)); }))); set(t272792, NM(110), Value(t272791), SITE(180637)); t272791; }); });
}
(void)call(G.dress7_5600, undefined, nullptr, uint32_t(0));
return get(G.S36_5584, NM(110), SITE(180638));
}
// crowd3 173117
Value w20979(const Call& c) { Globals& G = *now_; (void)c;     Value k_107652 = c[0]; Value v_107653 = c[1]; 
return ({ const Value t273097 = ({ const Value t273093 = ({ const bool t273092 = equal(get(G.S36_5584, NM(1019), SITE(180887)), TX(38)); !t273092 ? Value(t273092) : get(get(G.S36_5584, NM(2286), SITE(180888)), NM(1689), SITE(180889)); }); !truthy(t273093) ? t273093 : Value(!truthy(get(G.stand7_5567, NM(1879), SITE(180890)))); }); !truthy(t273097) ? t273097 : ({ const Value t273094 = G.host3_5565; ({ const Value t273095[] = {TX(2732), made(SHAPE(1052), {k_107652, Value((num(v_107653) * num(({ Value t273096 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t273096, get(get(G.S36_5584, NM(2286), SITE(180891)), NM(1689), SITE(180892))); }))))})}; invoke(t273094, NM(2318), SITE(180893), t273095, uint32_t(2)); }); }); });
}
// slide3 174219
Value w21142(const Call& c) { (void)c;     Value k_107818 = c[0]; Value n3_107819 = c[1]; Value v_107820 = c[2]; Value hi_107821 = c[3]; Value t273905 = c[4]; if (t273905.undef()) t273905 = TX(2); Value note2_107822 = t273905; 
return glue({TX(13918), n3_107819, TX(13919), k_107818, TX(18541), k_107818, TX(18542), hi_107821, TX(13923), Value((less(hi_107821, Value(5.0), 1) ? 0.1 : 0.02)), TX(13949), v_107820, TX(18543), note2_107822, TX(13927)});
}
// function 174261
Value w21170(const Call& c) { (void)c;     Value a2_107858 = c[0]; 
return listed({element(a2_107858, 0.0), element(a2_107858, 1.0)});
}
// function 174290
Value w21191(const Call& c) { (void)c;     const Value t274251 = listOf(c[0]); Value a2_107897 = element(t274251, 0.0); Value b_107898 = element(t274251, 1.0); 
return glue({TX(2700), b_107898, TX(2701), a2_107897, TX(2702)});
}
// function 174423
Value w21233(const Call& c) { (void)c;   const Value code_107939 = c.fn->held_()[0];  Value c2_107943 = c[0]; 
return Value(!equal(c2_107943, code_107939));
}
// function 175047
Value w21359(const Call& c) { (void)c;     Value b_108022 = c[0]; 
return get(get(b_108022, NM(2362), SITE(182638)), NM(918), SITE(182639));
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f39, "townfolk.js:46 townPieces"},
{(const void*)w147, "germanykit.js:28 truss"},
{(const void*)f166, "form.js:23 paint"},
{(const void*)f275, "germanyland.js:84 X"}, {(const void*)w275, "germanyland.js:84 X"},
{(const void*)f305, "road.js:63 up6"},
{(const void*)w340, "road.js:138 function"},
{(const void*)f455, "roadfine.js:12 houses"},
{(const void*)w486, "roadcars.js:119 function"},
{(const void*)w550, "figure.js:175 function"},
{(const void*)f695, "fauna.js:275 tint4"},
{(const void*)f717, "wildkin.js:53 neck"},
{(const void*)w791, "stationroom.js:98 function"},
{(const void*)w814, "roadstop.js:36 poly"},
{(const void*)f838, "roadstop.js:192 tint4"}, {(const void*)w838, "roadstop.js:192 tint4"},
{(const void*)w968, "stationlocal.js:92 function"},
{(const void*)w1006, "stationlocal.js:120 function"},
{(const void*)g1055, "stationlocal.js:142 function"}, {(const void*)w1055, "stationlocal.js:142 function"},
{(const void*)g1091, "stationlocal.js:169 function"}, {(const void*)w1091, "stationlocal.js:169 function"},
{(const void*)w1221, "stationwild.js:61 function"},
{(const void*)g1229, "stationwild.js:63 function"}, {(const void*)w1229, "stationwild.js:63 function"},
{(const void*)g1273, "stationrest.js:56 function"}, {(const void*)w1273, "stationrest.js:56 function"},
{(const void*)w1347, "stationmoonrest.js:32 function"},
{(const void*)w1350, "stationmoonrest.js:35 function"},
{(const void*)g1354, "stationmoonrest.js:38 function"}, {(const void*)w1354, "stationmoonrest.js:38 function"},
{(const void*)g1375, "stationplays.js:20 pickup"}, {(const void*)w1375, "stationplays.js:20 pickup"},
{(const void*)w1398, "stationmoon.js:16 function"},
{(const void*)w1491, "stationlife.js:237 function"},
{(const void*)w1560, "carpipes.js:25 function"},
{(const void*)f1569, "carart.js:1177 bow"},
{(const void*)w1574, "carart.js:1190 go4"},
{(const void*)f1790, "roadcut.js:12 Y02"},
{(const void*)w1795, "roadcut.js:18 function"},
{(const void*)w1828, "groundwork.js:19 function"},
{(const void*)f1980, "roadview.js:223 at14"},
{(const void*)f2000, "roadview.js:334 p"},
{(const void*)f2030, "roadview.js:387 lay3"},
{(const void*)w2048, "roadview.js:425 function"},
{(const void*)w2054, "roadview.js:427 function"},
{(const void*)f2069, "roadview.js:445 lit6"}, {(const void*)w2069, "roadview.js:445 lit6"},
{(const void*)f2136, "roadview.js:600 w2"},
{(const void*)f2145, "roadview.js:608 cutOf"},
{(const void*)f2235, "roadview.js:173 fade"},
{(const void*)f2250, "roadview.js:185 go4"},
{(const void*)w2355, "roadview.js:804 function"},
{(const void*)f2376, "alpsland.js:45 area5"},
{(const void*)f2542, "nevadacanyon.js:36 piece2"},
{(const void*)w2638, "africaview.js:97 function"},
{(const void*)f2925, "floridaview.js:316 deco"},
{(const void*)f3083, "mooncity.js:93 street4"},
{(const void*)w3226, "mooncity.js:247 PX"},
{(const void*)f3260, "moonsky.js:77 at14"},
{(const void*)f3286, "moonlockview.js:95 kerb"},
{(const void*)w3433, "japantokyo.js:58 function"},
{(const void*)f3460, "japantokyo.js:128 put6"}, {(const void*)w3460, "japantokyo.js:128 put6"},
{(const void*)f3470, "japantokyo.js:138 office_"}, {(const void*)w3470, "japantokyo.js:138 office_"},
{(const void*)f3502, "japantokyo.js:176 back5"}, {(const void*)w3502, "japantokyo.js:176 back5"},
{(const void*)f3569, "japansights.js:18 store3"},
{(const void*)f3713, "portal.js:21 arch"},
{(const void*)w3955, "form3.js:89 function"},
{(const void*)f3956, "form3.js:105 faces2"},
{(const void*)f4025, "form3.js:131 edge5"},
{(const void*)f4056, "form3.js:192 r"},
{(const void*)f4113, "houses.js:54 e"},
{(const void*)w4179, "meet.js:44 function"},
{(const void*)w4215, "meet.js:103 function"},
{(const void*)f4261, "tokyo.js:34 low9"}, {(const void*)w4261, "tokyo.js:34 low9"},
{(const void*)w4279, "cliffs.js:9 function"},
{(const void*)w4325, "skin.js:15 function"},
{(const void*)f4395, "solid.js:37 tile"},
{(const void*)w4415, "solid.js:50 topH"},
{(const void*)f4417, "solid.js:53 lid7"},
{(const void*)f4480, "solid.js:82 at14"},
{(const void*)w4492, "solid.js:93 function"},
{(const void*)w4594, "traffic.js:350 function"},
{(const void*)w4669, "rear.js:27 function"},
{(const void*)w4746, "order.js:10 function"},
{(const void*)w4908, "builder.js:59 function"},
{(const void*)f5027, "career.js:375 slow5"},
{(const void*)w5085, "career.js:690 function"},
{(const void*)w5101, "career.js:718 function"},
{(const void*)f5123, "career.js:761 nextRun"},
{(const void*)f5159, "career.js:880 giveFan"},
{(const void*)w5188, "career.js:923 function"},
{(const void*)f5321, "shopmarta.js:47 cat"}, {(const void*)w5321, "shopmarta.js:47 cat"},
{(const void*)f5322, "shopway.js:5 man"}, {(const void*)w5322, "shopway.js:5 man"},
{(const void*)w5533, "shophome.js:68 function"},
{(const void*)w5621, "shopshed.js:193 fx"},
{(const void*)w5643, "shopshed.js:219 function"},
{(const void*)w5780, "shopacts.js:39 function"},
{(const void*)w5785, "shopacts.js:47 function"},
{(const void*)w5825, "shopacts.js:98 function"},
{(const void*)f5901, "shopdeal.js:84 hand2"},
{(const void*)w6051, "main.js:214 function"},
{(const void*)w6131, "tune.js:20 function"},
{(const void*)w6185, "draw.js:168 keys"},
{(const void*)f6254, "draw.js:275 Y"},
{(const void*)w6272, "dials2.js:29 live"},
{(const void*)w6275, "dials2.js:32 bend"},
{(const void*)w6296, "dials2.js:82 back"},
{(const void*)w6381, "dials2.js:321 back"},
{(const void*)w6439, "dials2.js:449 live"},
{(const void*)w6482, "dials.js:84 poly"},
{(const void*)w6527, "dials.js:145 lin"},
{(const void*)w6737, "dials.js:548 function"},
{(const void*)w6780, "clocks.js:40 function"},
{(const void*)f6796, "clocks.js:112 a2"},
{(const void*)w6853, "clocks.js:260 shine"},
{(const void*)w6913, "report.js:27 start"},
{(const void*)w6922, "report.js:42 function"},
{(const void*)w7093, "form.js:37 beginPath"},
{(const void*)w7099, "form.js:40 ellipse"},
{(const void*)w7167, "germanyview.js:73 hallig"},
{(const void*)w7206, "germanchurches.js:9 apse"},
{(const void*)w7332, "alpsview.js:73 function"},
{(const void*)w7358, "alpsview.js:127 marterl"},
{(const void*)w7450, "germanysights.js:104 needle"},
{(const void*)w7540, "germanyland.js:70 function"},
{(const void*)w7568, "germanyland.js:174 function"},
{(const void*)w7705, "roadfine.js:44 row2"},
{(const void*)w7750, "roadhorn.js:28 step"},
{(const void*)w7793, "roadfast.js:50 function"},
{(const void*)w7814, "roadfast.js:77 function"},
{(const void*)w7828, "roadclose.js:14 slip"},
{(const void*)w7830, "roadclose.js:18 gate"},
{(const void*)w7892, "roadroom.js:25 meet"},
{(const void*)w7911, "roadroom.js:66 function"},
{(const void*)w7955, "roadhand.js:96 hits"},
{(const void*)w8047, "figure.js:16 phone"},
{(const void*)w8052, "figure.js:21 wave"},
{(const void*)g8331, "stationroom.js:37 sit"}, {(const void*)w8331, "stationroom.js:37 sit"},
{(const void*)w8381, "roadstop.js:129 function"},
{(const void*)w8389, "roadstop.js:135 function"},
{(const void*)w8408, "roadstop.js:184 function"},
{(const void*)w8441, "stationlocal.js:26 function"},
{(const void*)g8553, "stationplays.js:110 function"}, {(const void*)w8553, "stationplays.js:110 function"},
{(const void*)g8563, "stationplays.js:117 function"}, {(const void*)w8563, "stationplays.js:117 function"},
{(const void*)w8684, "stationlife.js:164 cap"},
{(const void*)w8754, "stationlife.js:246 box"},
{(const void*)w8758, "stationlife.js:247 line"},
{(const void*)w8799, "stationlife.js:262 tyre"},
{(const void*)w8812, "stationlife.js:266 siren"},
{(const void*)f8868, "roadherd.js:40 see3"},
{(const void*)w8954, "carart.js:1268 lineTo"},
{(const void*)w9045, "shopthings.js:1 brick"},
{(const void*)w9171, "roadage.js:132 mouth"},
{(const void*)w9239, "cloudpaint.js:163 cc"},
{(const void*)w9268, "clouds.js:92 function"},
{(const void*)w9269, "clouds.js:93 function"},
{(const void*)w9293, "weather.js:46 film"},
{(const void*)w9304, "weather.js:76 function"},
{(const void*)w9395, "wild.js:115 herd"},
{(const void*)w9409, "wild.js:139 function"},
{(const void*)f9414, "wild.js:145 wide4"},
{(const void*)f9481, "weatherview.js:153 pale2"},
{(const void*)w9486, "shopthings.js:5 clamp8"},
{(const void*)w9517, "shopthings.js:48 function"},
{(const void*)w9553, "shopthings.js:110 function"},
{(const void*)w9615, "shopwrecks.js:77 aero"},
{(const void*)w9891, "alpsvillage.js:18 function"},
{(const void*)w9996, "alpsregions.js:40 species"},
{(const void*)f10033, "alpslittles.js:47 r"},
{(const void*)w10126, "nevadaview.js:41 saguaro"},
{(const void*)f10188, "nevadaview.js:251 d"},
{(const void*)w10197, "nevadaview.js:263 burros"},
{(const void*)w10203, "nevadaview.js:268 function"},
{(const void*)w10233, "nevadaview.js:296 lights"},
{(const void*)f10375, "lap.js:14 rise"},
{(const void*)w10388, "nevadasights.js:17 function"},
{(const void*)w10392, "nevadasights.js:22 fighter"},
{(const void*)w10655, "nevadalittles.js:164 farmstand"},
{(const void*)w10670, "nevadalittles.js:184 gasruin"},
{(const void*)w10797, "africaplants.js:32 camel"},
{(const void*)w10872, "africalittles.js:44 jackal"},
{(const void*)w10996, "africaview.js:57 market"},
{(const void*)w11053, "stalls.js:18 function"},
{(const void*)w11125, "africamarket.js:47 function"},
{(const void*)w11170, "asiaview.js:44 banana2"},
{(const void*)w11226, "asiaview.js:261 express"},
{(const void*)w11331, "asiaplaces.js:142 fronts8"},
{(const void*)w11343, "asiaplaces.js:168 coveredbridge"},
{(const void*)w11366, "asiaplaces.js:189 glasshouses"},
{(const void*)w11401, "asiaplaces.js:229 cabbages"},
{(const void*)w11414, "asiaplaces.js:247 foodcarts"},
{(const void*)w11447, "africaplaces.js:120 capefarm"},
{(const void*)w11508, "africaplaces.js:184 function"},
{(const void*)w11532, "africaplaces.js:217 carpets"},
{(const void*)w11639, "asiabazaar.js:26 clothes"},
{(const void*)w11668, "asiabazaar.js:58 function"},
{(const void*)w11706, "asia.js:35 ground"},
{(const void*)f12057, "floridaplaces.js:238 ring6"},
{(const void*)f12061, "floridaplaces.js:240 Q2"},
{(const void*)w12101, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12114, "floridacity.js:8 function"},
{(const void*)w12116, "floridacity.js:9 free"},
{(const void*)w12122, "floridacity.js:25 small7"},
{(const void*)w12123, "floridacity.js:25 r"},
{(const void*)w12197, "florida.js:103 species"},
{(const void*)w12205, "florida.js:154 function"},
{(const void*)f12280, "moonstamp.js:60 L3"},
{(const void*)w12574, "moonstation.js:64 function"},
{(const void*)w12678, "dream.js:26 snow"},
{(const void*)f12757, "japankit.js:110 to"},
{(const void*)w12768, "japankit.js:186 steam"},
{(const void*)w12781, "japantokyo.js:22 side3"},
{(const void*)w12789, "japantokyo.js:33 function"},
{(const void*)w12821, "japantokyo.js:224 shine2"},
{(const void*)w12878, "japanplaces.js:40 function"},
{(const void*)w12879, "japanplaces.js:41 waterfall"},
{(const void*)w12884, "japanplaces.js:45 kiln"},
{(const void*)w12914, "japanplaces.js:76 function"},
{(const void*)f13081, "japancars.js:35 mat5"},
{(const void*)w13150, "track.js:21 room"},
{(const void*)w13245, "rails.js:48 clear"},
{(const void*)w13326, "sites.js:65 speakers"},
{(const void*)w13392, "sites.js:145 function"},
{(const void*)w13465, "alive.js:18 paint"},
{(const void*)f13469, "stop.js:12 a2"}, {(const void*)w13469, "stop.js:12 a2"},
{(const void*)w13481, "backs.js:11 alps"},
{(const void*)w13558, "moon.js:62 veil"},
{(const void*)w13694, "moon.js:157 function"},
{(const void*)f13727, "moon.js:166 P14"},
{(const void*)w13764, "moon.js:214 function"},
{(const void*)w13896, "cast.js:7 one5"},
{(const void*)w13918, "tokyo.js:4 function"},
{(const void*)w13967, "scene.js:59 marks"},
{(const void*)w14146, "scene.js:228 function"},
{(const void*)w14245, "sky.js:44 herd"},
{(const void*)w14335, "traffic.js:61 slats"},
{(const void*)w14380, "traffic.js:159 rungs"},
{(const void*)w14550, "traffic.js:465 nose"},
{(const void*)w14556, "traffic.js:469 back"},
{(const void*)w14598, "traffic.js:537 trunk2"},
{(const void*)w14710, "eight.js:15 function"},
{(const void*)w14813, "young.js:40 redTurn"},
{(const void*)w14864, "young.js:580 bonnet"},
{(const void*)w14979, "icons.js:29 lid3"},
{(const void*)w15038, "icons.js:716 draw"},
{(const void*)w15063, "cars3.js:106 rear"},
{(const void*)w15129, "cars2.js:247 dash"},
{(const void*)w15160, "groupc.js:55 bonnet"},
{(const void*)w15212, "hoods.js:64 draw"},
{(const void*)w15248, "hoods.js:106 draw"},
{(const void*)w15281, "out.js:26 box"},
{(const void*)w15320, "maker.js:7 tex"},
{(const void*)w15351, "mirror.js:16 home"},
{(const void*)w15390, "herd.js:12 draw"},
{(const void*)w15505, "others.js:51 r"},
{(const void*)w15532, "rear.js:5 hex9"},
{(const void*)w15568, "view.js:16 function"},
{(const void*)w15764, "icons.js:48 door"},
{(const void*)w15856, "glass.js:21 function"},
{(const void*)w15889, "scene.js:89 ownPane"},
{(const void*)w15970, "scene.js:346 burns"},
{(const void*)w16002, "scene.js:464 broken"},
{(const void*)f16015, "scene.js:539 face4"},
{(const void*)w16037, "scene.js:608 function"},
{(const void*)f16136, "ride.js:46 X"},
{(const void*)w16238, "profile.js:18 copy"},
{(const void*)w16264, "garage.js:41 function"},
{(const void*)w16312, "crowd.js:28 expect"},
{(const void*)w16317, "crowd.js:44 set"},
{(const void*)w16425, "surroundlife.js:13 function"},
{(const void*)w16451, "surroundlife.js:39 function"},
{(const void*)w16530, "surroundlife.js:122 function"},
{(const void*)w16593, "surroundlife.js:190 function"},
{(const void*)w16636, "surroundlife.js:211 function"},
{(const void*)w16666, "surround.js:55 function"},
{(const void*)w16704, "surround.js:95 function"},
{(const void*)w16765, "surround.js:160 function"},
{(const void*)w16784, "surround.js:166 function"},
{(const void*)w16846, "surround.js:253 ring6"},
{(const void*)w16958, "station.js:199 hall"},
{(const void*)w16968, "station.js:213 function"},
{(const void*)w17034, "announcer.js:55 on13"},
{(const void*)f17035, "announcer.js:55 at14"},
{(const void*)w17079, "announcer.js:93 function"},
{(const void*)w17082, "announcer.js:95 function"},
{(const void*)w17097, "announcer.js:104 function"},
{(const void*)w17167, "stage.js:120 function"},
{(const void*)w17201, "venue.js:31 room"},
{(const void*)w17261, "venue.js:119 function"},
{(const void*)w17273, "venue.js:128 function"},
{(const void*)w17305, "venue.js:166 function"},
{(const void*)w17312, "venue.js:177 pools"},
{(const void*)w17325, "roaddock.js:22 step"},
{(const void*)w17385, "tour.js:54 function"},
{(const void*)w17392, "tour.js:64 rest3"},
{(const void*)w17511, "pad.js:38 learn"},
{(const void*)w17565, "story.js:41 none"},
{(const void*)w17667, "story.js:240 only"},
{(const void*)w17671, "story.js:246 then"},
{(const void*)w17959, "career.js:313 spare3"},
{(const void*)w18028, "career.js:487 text"},
{(const void*)w18045, "career.js:492 title"},
{(const void*)w18105, "career.js:552 hear"},
{(const void*)w18178, "career.js:618 function"},
{(const void*)w18210, "career.js:647 function"},
{(const void*)w18311, "career.js:999 function"},
{(const void*)w18321, "career.js:1001 function"},
{(const void*)w18468, "careerrun.js:83 factors"},
{(const void*)w18588, "shopmarta.js:38 function"},
{(const void*)w18795, "shopollie.js:183 function"},
{(const void*)w18806, "shopollie.js:185 function"},
{(const void*)w18811, "shopollie.js:187 at"},
{(const void*)w18834, "shophome.js:1 answer"},
{(const void*)w18907, "shophome.js:5 function"},
{(const void*)w18954, "shophome.js:89 function"},
{(const void*)w19097, "shopshed.js:82 function"},
{(const void*)w19152, "shopshed.js:160 function"},
{(const void*)w19348, "shopvoice.js:32 constructor"},
{(const void*)w19377, "shopsound.js:21 ctx"},
{(const void*)w19405, "shopsound.js:49 begin"},
{(const void*)w19536, "shopview.js:19 function"},
{(const void*)w19543, "shopview.js:29 at"},
{(const void*)w19588, "shopdeal.js:47 function"},
{(const void*)w19863, "firstevening.js:166 key"},
{(const void*)w19972, "lastweek.js:24 constructor"},
{(const void*)w19977, "lastweek.js:34 function"},
{(const void*)w20083, "weekcard.js:102 function"},
{(const void*)w20114, "weekcard.js:124 back"},
{(const void*)w20191, "weekcard.js:175 function"},
{(const void*)w20315, "storyart.js:79 function"},
{(const void*)w20431, "storyart.js:136 live"},
{(const void*)w20523, "storyart.js:188 function"},
{(const void*)w20592, "storyart.js:211 function"},
{(const void*)w20690, "storyview.js:43 function"},
{(const void*)w20697, "storyview.js:59 function"},
{(const void*)w20764, "careerview.js:120 done"},
{(const void*)w20947, "main.js:57 mineNow"},
{(const void*)w20979, "main.js:161 crowd3"},
{(const void*)w21142, "main.js:357 slide3"},
{(const void*)w21170, "main.js:379 function"},
{(const void*)w21191, "main.js:396 function"},
{(const void*)w21233, "main.js:425 function"},
{(const void*)w21359, "main.js:507 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
