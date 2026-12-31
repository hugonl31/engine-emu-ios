#include "game.hpp"
// function 9041
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7748 = num(c.fn->held_()[0]); const double a2_7747 = num(c.fn->held_()[1]);  Value i_7753 = c[0]; 
return ({ const Value t226 = ({ const Value t223 = ({ const Value t222 = ({ const Value t221 = ({ const Value t219 = G.HARD_284; ({ const Value t220[] = {get(i_7753, NM(57), SITE(139))}; invoke(t219, NM(58), SITE(140), t220, uint32_t(1)); }); }); truthy(t221) ? t221 : Value(equal(get(i_7753, NM(57), SITE(141)), TX(41))); }); truthy(t222) ? t222 : Value(equal(get(i_7753, NM(57), SITE(142)), TX(42))); }); !truthy(t223) ? t223 : Value(less(get(i_7753, NM(7), SITE(143)), Value((b_7748 + 320.0)), 0)); }); !truthy(t226) ? t226 : Value(less(({ Value t225 = get(i_7753, NM(7), SITE(144)); add(t225, ({ const Value t224 = get(i_7753, NM(59), SITE(145)); truthy(t224) ? t224 : Value(0.0); })); }), Value((a2_7747 - 320.0)), 1)); });
}
// keyword 9626
Value f26(Value el2_7778, Value word4_7779, Value q2_7780) { Globals& G = *now_; if (missing(q2_7780)) q2_7780 = TX(2); 
if (equal(get(get(el2_7778, NM(80), SITE(170)), NM(78), SITE(171)), word4_7779)) {
return undefined;
}
(void)({ const Value t265 = word4_7779; set(get(el2_7778, NM(80), SITE(172)), NM(78), t265, SITE(173)); t265; });
Value s2_7781 = element(G.KEYSIGN_329, word4_7779);
(void)({ const Value t266 = get(el2_7778, NM(18), SITE(174)); ({ const Value t267[] = {TX(50), Value(!!truthy(s2_7781))}; invoke(t266, NM(19), SITE(175), t267, uint32_t(2)); }); });
(void)({ const Value t268 = el2_7778; ({ const Value t269[] = {TX(51), word4_7779}; invoke(t268, NM(81), SITE(176), t269, uint32_t(2)); }); });
(void)({ const Value t270 = word4_7779; set(el2_7778, NM(82), t270, SITE(177)); t270; });
if (truthy(s2_7781)) {
(void)({ const Value t272 = glue({q2_7780, TX(52), ({ const Value t271 = element(G.SHORT3_330, word4_7779); truthy(t271) ? t271 : word4_7779; }), TX(53), s2_7781}); set(el2_7778, NM(83), t272, SITE(178)); t272; });
} else {
(void)({ const Value t273 = word4_7779; set(el2_7778, NM(84), t273, SITE(179)); t273; });
}
return undefined;
}
// art 11114
Value f139(Value K_8567, Value T5_8568, Value o_8569) { Globals& G = *now_; if (missing(o_8569)) o_8569 = Value(object()); 
Box* ox_8587 = box();
Box* P15_8588 = box();
const Value t1321 = K_8567; needObject(t1321); Value c2_8570 = get(t1321, NM(160), SITE(897)); Value css12_8571 = get(t1321, NM(263), SITE(898)); Value mixc17_8572 = get(t1321, NM(264), SITE(899)); Value L3_8573 = get(t1321, NM(192), SITE(900)); bool small11_8574 = !!truthy(get(T5_8568, NM(54), SITE(901))); double m3_8575 = ({ Value t1323 = get(T5_8568, NM(265), SITE(902)); (num(t1323) * num(({ const Value t1322 = get(o_8569, NM(266), SITE(903)); truthy(t1322) ? t1322 : Value(1.0); }))); }); Value dir_8576 = ({ const Value t1324 = get(o_8569, NM(145), SITE(904)); truthy(t1324) ? t1324 : Value(1.0); }); Value x_8577 = ({ Value t1326 = (small11_8574 ? get(T5_8568, NM(7), SITE(905)) : get(T5_8568, NM(114), SITE(906))); add(t1326, Value(((num(({ const Value t1325 = get(o_8569, NM(267), SITE(907)); truthy(t1325) ? t1325 : Value(0.0); })) * m3_8575) * num(dir_8576)))); }); double y_8578 = ({ Value t1328 = get(T5_8568, NM(8), SITE(908)); (num(t1328) - (num(({ const Value t1327 = get(o_8569, NM(268), SITE(909)); truthy(t1327) ? t1327 : Value(0.0); })) * m3_8575)); }); Value ink2_8579 = ({ const Value t1329 = get(T5_8568, NM(49), SITE(910)); truthy(t1329) ? t1329 : get(T5_8568, NM(269), SITE(911)); }); Value mat5_8580 = (small11_8574 ? get(T5_8568, NM(182), SITE(912)) : get(T5_8568, NM(270), SITE(913))); Value X_8581 = Value(function(w140, "X", 1, {x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(m3_8575), dir_8576}, 2)); Value Y_8582 = Value(function(w141, "Y", 1, {Value(y_8578), Value(m3_8575)}, 2)); double w0_8583 = ((m3_8575 > 2.5) ? 1.0 : 0.7); bool edge5_8584 = (m3_8575 > 0.5); Value snow2_8585 = ({ const Value t1330[] = {K_8567}; call(G.snowOn_465, undefined, t1330, uint32_t(1)); }); Value col_8586 = Value(function(w142, "col", 1, {mat5_8580}, 2));
ox_8587->v = Value(0.0);
P15_8588->v = made(SHAPE(21), {Value(m3_8575), X_8581, Y_8582, dir_8576, col_8586, Value(function(w143, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_8587), 0)}, 0)), ({ const Value t1331[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_8580, undefined, t1331, uint32_t(1)); }), snow2_8585, get(T5_8568, NM(158), SITE(914)), c2_8570, Value(function(w144, "path", 1, {c2_8570, X_8581, Y_8582, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(m3_8575), dir_8576, Value(y_8578)}, 0)), Value(function(w145, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_8588), 0), col_8586, c2_8570, Value(edge5_8584), ink2_8579, Value(w0_8583), mat5_8580}, 0)), Value(function(w146, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_8588), 0)}, 0)), Value(function(w147, "lines", 1, {ink2_8579, Value(w0_8583), c2_8570, X_8581, Y_8582, col_8586, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(m3_8575), dir_8576, Value(y_8578), mat5_8580}, 0)), Value(function(w148, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_8588), 0), Value(m3_8575)}, 0)), Value(function(w149, "disc", 4, {c2_8570, X_8581, Y_8582, Value(m3_8575), col_8586, Value(edge5_8584), ink2_8579, Value(w0_8583), x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578), mat5_8580}, 0)), Value(function(w150, "oval", 5, {c2_8570, X_8581, Y_8582, Value(m3_8575), col_8586, Value(edge5_8584), ink2_8579, Value(w0_8583), x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578), mat5_8580}, 0)), Value(function(w151, "roof", 1, {snow2_8585, mat5_8580}, 2)), Value(function(w152, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_8588), 0), css12_8571, L3_8573, c2_8570}, 0)), Value(function(w153, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_8588), 0)}, 0)), Value(function(w154, "flood", 1, {L3_8573, Value(reinterpret_cast<uint64_t>(P15_8588), 0), c2_8570, Y_8582, css12_8571, Value(y_8578), Value(m3_8575)}, 0)), Value(function(w155, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_8588), 0), Value(m3_8575)}, 0)), Value(function(w156, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_8588), 0)}, 0)), Value(function(w157, "panes", 8, {Value(m3_8575), X_8581, dir_8576, Y_8582, c2_8570, css12_8571, mixc17_8572, L3_8573, col_8586, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(y_8578), mat5_8580}, 0)), Value(function(w158, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_8588), 0), Value(m3_8575), css12_8571, L3_8573, c2_8570}, 0)), Value(function(w160, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_8588), 0)}, 0)), Value(function(w162, "lamp", 2, {L3_8573, css12_8571, c2_8570, X_8581, Y_8582, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(m3_8575), dir_8576, Value(y_8578)}, 0)), Value(function(w163, "lamps", 2, {L3_8573, X_8581, Y_8582, c2_8570, css12_8571, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), Value(m3_8575), dir_8576, Value(y_8578)}, 0)), Value(function(w165, "shine", 3, {L3_8573, c2_8570, X_8581, Y_8582, Value(m3_8575), css12_8571, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578)}, 0)), Value(function(w166, "smoke", 5, {K_8567, mixc17_8572, L3_8573, c2_8570, X_8581, Value(m3_8575), Y_8582, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578)}, 0)), Value(function(w167, "tree", 3, {Value(m3_8575), K_8567, c2_8570, X_8581, Y_8582, mat5_8580, col_8586, mixc17_8572, ink2_8579, L3_8573, css12_8571, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578)}, 0)), Value(function(w169, "text", 4, {Value(m3_8575), c2_8570, K_8567, css12_8571, mixc17_8572, L3_8573, X_8581, Y_8582, x_8577, Value(reinterpret_cast<uint64_t>(ox_8587), 0), dir_8576, Value(y_8578)}, 0))});
return P15_8588->v;
}
Value w139(const Call& c) { (void)c;  return Value(f139(c[0], c[1], c[2])); }
// shine 11291
Value w165(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8573 = c.fn->held_()[0]; const Value c2_8570 = c.fn->held_()[1]; const Value X_8581 = c.fn->held_()[2]; const Value Y_8582 = c.fn->held_()[3]; const double m3_8575 = num(c.fn->held_()[4]); const Value css12_8571 = c.fn->held_()[5]; const Value x_8577 = c.fn->held_()[6]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_8576 = c.fn->held_()[8]; const double y_8578 = num(c.fn->held_()[9]);  Value a2_8732 = c[0]; Value b_8733 = c[1]; Value R5_8734 = c[2]; Value t1549 = c[3]; if (t1549.undef()) t1549 = G.WARM4_460; Value q2_8735 = t1549; Value t1550 = c[4]; if (t1550.undef()) t1550 = Value(0.3); Value al_8736 = t1550; Value t1551 = c[5]; if (t1551.undef()) t1551 = Value(0.4); Value p_8737 = t1551; 
double v_8738 = (num(({ const Value t1552 = L3_8573; ({ const Value t1553[] = {p_8737, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1552, NM(132), SITE(1015), t1553, uint32_t(4)); }); })) * num(al_8736));
if ((v_8738 < 0.01)) {
return undefined;
}
Value g_8739 = ({ const Value t1554 = c2_8570; ({ const Value t1555[] = {f140(a2_8732, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8733, y_8578, m3_8575)), Value(0.0), f140(a2_8732, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8733, y_8578, m3_8575)), Value((num(R5_8734) * m3_8575))}; invoke(t1554, NM(44), SITE(1016), t1555, uint32_t(6)); }); });
(void)({ const Value t1556 = g_8739; ({ const Value t1557[] = {Value(0.0), ({ const Value t1558[] = {q2_8735, Value(v_8738)}; call(css12_8571, undefined, t1558, uint32_t(2)); })}; invoke(t1556, NM(45), SITE(1017), t1557, uint32_t(2)); }); });
(void)({ const Value t1559 = g_8739; ({ const Value t1560[] = {Value(1.0), ({ const Value t1561[] = {q2_8735, Value(0.0)}; call(css12_8571, undefined, t1561, uint32_t(2)); })}; invoke(t1559, NM(45), SITE(1018), t1560, uint32_t(2)); }); });
(void)({ const Value t1562 = g_8739; set(c2_8570, NM(27), t1562, SITE(1019)); t1562; });
double lo_8740 = (less(b_8733, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8733, Value(0.4))) / num(R5_8734))) : 1.0);
if ((lo_8740 > 0.98)) {
{
(void)({ const Value t1563 = c2_8570; ({ const Value t1564[] = {Value(({ Value t1565 = f140(a2_8732, x_8577, ox_8587, m3_8575, dir_8576); (num(t1565) - (num(R5_8734) * m3_8575)); })), Value(({ double t1566 = f141(b_8733, y_8578, m3_8575); (t1566 - (num(R5_8734) * m3_8575)); })), Value(((2.0 * num(R5_8734)) * m3_8575)), Value(((2.0 * num(R5_8734)) * m3_8575))}; invoke(t1563, NM(46), SITE(1020), t1564, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1567 = c2_8570; ({ const Value t1568[] = {Value(({ Value t1569 = f140(a2_8732, x_8577, ox_8587, m3_8575, dir_8576); (num(t1569) - (num(R5_8734) * m3_8575)); })), Value(({ double t1570 = f141(b_8733, y_8578, m3_8575); (t1570 - (num(R5_8734) * m3_8575)); })), Value(((2.0 * num(R5_8734)) * m3_8575)), Value((num(R5_8734) * m3_8575))}; invoke(t1567, NM(46), SITE(1021), t1568, uint32_t(4)); }); });
(void)({ const Value t1571 = c2_8570; invoke(t1571, NM(35), SITE(1022), nullptr, uint32_t(0)); });
(void)({ const Value t1572 = c2_8570; ({ const Value t1573[] = {Value(0.0), Value(f141(b_8733, y_8578, m3_8575))}; invoke(t1572, NM(201), SITE(1023), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = c2_8570; ({ const Value t1575[] = {Value(1.0), Value(lo_8740)}; invoke(t1574, NM(176), SITE(1024), t1575, uint32_t(2)); }); });
(void)({ const Value t1576 = c2_8570; ({ const Value t1577[] = {Value(0.0), Value((-f141(b_8733, y_8578, m3_8575)))}; invoke(t1576, NM(201), SITE(1025), t1577, uint32_t(2)); }); });
(void)({ const Value t1578 = c2_8570; ({ const Value t1579[] = {Value(({ Value t1580 = f140(a2_8732, x_8577, ox_8587, m3_8575, dir_8576); (num(t1580) - (num(R5_8734) * m3_8575)); })), Value(f141(b_8733, y_8578, m3_8575)), Value(((2.0 * num(R5_8734)) * m3_8575)), Value((num(R5_8734) * m3_8575))}; invoke(t1578, NM(46), SITE(1026), t1579, uint32_t(4)); }); });
(void)({ const Value t1581 = c2_8570; invoke(t1581, NM(40), SITE(1027), nullptr, uint32_t(0)); });
return undefined;
}
// function 12225
Value w198(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_9120 = c.fn->held_()[0]; const Value b_9056 = c.fn->held_()[1]; const Value c2_9057 = c.fn->held_()[2]; const Value PX_9061 = c.fn->held_()[3]; const Value PY_9062 = c.fn->held_()[4]; const Value H6_9078 = c.fn->held_()[5];  Value p_9121 = c[0]; Value i_9122 = c[1]; 
double e_9123 = (num(wide4_9120) * (0.7 + (0.5 * num(({ const Value t2395[] = {get(b_9056, NM(141), SITE(1620)), Value(3121.0), Value((num(element(p_9121, 4.0)) / 40.0))}; call(G.noise_261, undefined, t2395, uint32_t(3)); }))))); double q2_9124 = (num(element(p_9121, 6.0)) * (1.0 + (e_9123 * 1.6)));
(void)({ const Value t2396 = c2_9057; const Value t2397 = element(t2396, (truthy(i_9122) ? TX(116) : TX(117))); ({ const Value t2398[] = {({ const Value t2399[] = {element(p_9121, 4.0), Value(q2_9124)}; call(PX_9061, undefined, t2399, uint32_t(2)); }), ({ const Value t2400[] = {add(H6_9078, Value(0.3)), Value(q2_9124)}; call(PY_9062, undefined, t2400, uint32_t(2)); })}; call(t2397, t2396, t2398, uint32_t(2)); }); });
return undefined;
}
// r 13423
Value f238(double n4_9445, double i_9437) { Globals& G = *now_; 
return ({ const Value t2980[] = {Value(i_9437), Value(n4_9445), Value(31.0)}; call(G.hash_260, undefined, t2980, uint32_t(3)); });
}
// function 20328
Value w321(const Call& c) { (void)c;     Value q2_10104 = c[0]; 
return Value((((equal(get(q2_10104, NM(57), SITE(2897)), TX(48)) || equal(get(q2_10104, NM(57), SITE(2898)), TX(65))) || equal(get(q2_10104, NM(57), SITE(2899)), TX(49))) || equal(get(q2_10104, NM(57), SITE(2900)), TX(205))));
}
// picture 23102
Value f543(Value p_11455, double w_11456, Value h4_11457) { Globals& G = *now_; 
Value key7_11458 = glue({get(p_11455, NM(595), SITE(4156)), TX(231), Value(double(i32(w_11456) | i32(0.0))), TX(231), Value(double(i32(num(h4_11457)) | i32(0.0)))});
Value c2_11459 = ({ const Value t6650 = G.pics_929; ({ const Value t6651[] = {key7_11458}; invoke(t6650, NM(197), SITE(4157), t6651, uint32_t(1)); }); });
if (!truthy(c2_11459)) {
{
(void)(c2_11459 = ({ const Value t6652 = global(NM(5), SITE(4158)); ({ const Value t6653[] = {TX(19)}; invoke(t6652, NM(41), SITE(4159), t6653, uint32_t(1)); }); }));
double k_11460 = 2.0;
(void)({ const double t6654 = (w_11456 * k_11460); set(c2_11459, NM(29), Value(t6654), SITE(4160)); t6654; });
(void)({ Value t6656 = c2_11459; ({ const double t6655 = (num(h4_11457) * k_11460); set(t6656, NM(42), Value(t6655), SITE(4161)); t6655; }); });
Box* s2_11461 = box(Value(7.0));
Value r_11462 = Value(function(w544, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_11461), 0)}, 2));
(void)({ const Value t6657 = G.DRAWS_916; const Value t6658 = element(t6657, get(p_11455, NM(595), SITE(4162))); ({ const Value t6659[] = {({ const Value t6660 = c2_11459; ({ const Value t6661[] = {TX(20)}; invoke(t6660, NM(43), SITE(4163), t6661, uint32_t(1)); }); }), get(c2_11459, NM(29), SITE(4164)), get(c2_11459, NM(42), SITE(4165)), r_11462}; call(t6658, t6657, t6659, uint32_t(4)); }); });
if (less(get(G.pics_929, NM(198), SITE(4166)), Value(6.0), 1)) {
(void)({ const Value t6662 = G.pics_929; ({ const Value t6663[] = {get(({ const Value t6665 = ({ const Value t6664 = G.pics_929; invoke(t6664, NM(469), SITE(4167), nullptr, uint32_t(0)); }); invoke(t6665, NM(526), SITE(4168), nullptr, uint32_t(0)); }), NM(527), SITE(4169))}; invoke(t6662, NM(528), SITE(4170), t6663, uint32_t(1)); }); });
}
(void)({ const Value t6666 = G.pics_929; ({ const Value t6667[] = {key7_11458, c2_11459}; invoke(t6666, NM(200), SITE(4171), t6667, uint32_t(2)); }); });
}
}
return c2_11459;
}
// r 23111
double f544(Box* s2_11461) { 
return (num((s2_11461->v = Value(Jmod((num(s2_11461->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w544(const Call& c) { (void)c; Box* s2_11461 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f544(s2_11461)); }
// meet2 25895
double f580(Value P15_11750, Value Q6_11751, Value U2_11752, Value V5_11753) { 
double ux_11754 = ({ Value t7242 = element(Q6_11751, 0.0); (num(t7242) - num(element(P15_11750, 0.0))); }); double uy_11755 = ({ Value t7243 = element(Q6_11751, 1.0); (num(t7243) - num(element(P15_11750, 1.0))); }); double vx_11756 = ({ Value t7244 = element(V5_11753, 0.0); (num(t7244) - num(element(U2_11752, 0.0))); }); double vy_11757 = ({ Value t7245 = element(V5_11753, 1.0); (num(t7245) - num(element(U2_11752, 1.0))); });
return (({ double t7248 = (({ Value t7246 = element(U2_11752, 0.0); (num(t7246) - num(element(P15_11750, 0.0))); }) * vy_11757); (t7248 - (({ Value t7247 = element(U2_11752, 1.0); (num(t7247) - num(element(P15_11750, 1.0))); }) * vx_11756)); }) / ((ux_11754 * vy_11757) - (uy_11755 * vx_11756)));
}
// function 27541
Value w687(const Call& c) { (void)c;     Value t_12393 = c[0]; 
return ({ const Value t9317 = regex(TX(532), ""); ({ const Value t9318[] = {t_12393}; invoke(t9317, NM(231), SITE(6137), t9318, uint32_t(1)); }); });
}
// glasses 27810
Value f693(Value c2_12484, Value q2_12485, Value T5_12486, Value o_12487) { Globals& G = *now_; 
if (!truthy(({ const Value t9469[] = {q2_12485}; call(G.glazed_1011, undefined, t9469, uint32_t(1)); }))) {
return undefined;
}
const Value t9471 = listOf(({ const Value t9470 = get(q2_12485, NM(287), SITE(6228)); truthy(t9470) ? t9470 : listed({Value(0.0), Value(0.0)}); })); Value x_12488 = element(t9471, 0.0); Value y_12489 = element(t9471, 1.0); const Value t9473 = listOf(({ const Value t9472 = get(q2_12485, NM(665), SITE(6229)); truthy(t9472) ? t9472 : listed({Value(0.0), Value(0.0)}); })); Value a2_12490 = element(t9473, 0.0); Value b_12491 = element(t9473, 1.0); bool old3_12492 = less(get(q2_12485, NM(455), SITE(6230)), Value(2.2), 1); Value e_12493 = ({ const Value t9474[] = {Value(0.3), Value(((num(get(q2_12485, NM(716), SITE(6231))) - num(x_12488)) + 0.01))}; call(G.min_994, undefined, t9474, uint32_t(2)); });
(void)({ const Value t9475 = c2_12484; invoke(t9475, NM(35), SITE(6232), nullptr, uint32_t(0)); });
(void)({ const Value t9476 = c2_12484; ({ const Value t9477[] = {get(q2_12485, NM(127), SITE(6233))}; invoke(t9476, NM(317), SITE(6234), t9477, uint32_t(1)); }); });
if (truthy(get(q2_12485, NM(287), SITE(6235)))) {
{
(void)({ const Value t9479 = ({ const Value t9478[] = {TX(549)}; call(T5_12486, undefined, t9478, uint32_t(1)); }); set(c2_12484, NM(27), t9479, SITE(6236)); t9479; });
(void)({ const Value t9480 = c2_12484; invoke(t9480, NM(180), SITE(6237), nullptr, uint32_t(0)); });
(void)({ const Value t9481 = c2_12484; ({ const Value t9482[] = {add(x_12488, e_12493), add(y_12489, Value(0.1))}; invoke(t9481, NM(187), SITE(6238), t9482, uint32_t(2)); }); });
(void)({ const Value t9483 = c2_12484; ({ const Value t9484[] = {Value((num(x_12488) - (old3_12492 ? 0.1 : 0.27))), add(y_12489, Value(0.085))}; invoke(t9483, NM(186), SITE(6239), t9484, uint32_t(2)); }); });
(void)({ const Value t9485 = c2_12484; ({ const Value t9486[] = {Value((num(x_12488) - (old3_12492 ? 0.1 : 0.16))), Value((num(y_12489) - 0.09))}; invoke(t9485, NM(186), SITE(6240), t9486, uint32_t(2)); }); });
(void)({ const Value t9487 = c2_12484; ({ const Value t9488[] = {add(x_12488, e_12493), Value((num(y_12489) - 0.1))}; invoke(t9487, NM(186), SITE(6241), t9488, uint32_t(2)); }); });
(void)({ const Value t9489 = c2_12484; invoke(t9489, NM(182), SITE(6242), nullptr, uint32_t(0)); });
(void)({ const Value t9491 = (truthy(get(o_12487, NM(277), SITE(6243))) ? TX(550) : ({ const Value t9490[] = {TX(551)}; call(T5_12486, undefined, t9490, uint32_t(1)); })); set(c2_12484, NM(27), t9491, SITE(6244)); t9491; });
(void)({ const Value t9492 = c2_12484; invoke(t9492, NM(180), SITE(6245), nullptr, uint32_t(0)); });
(void)({ const Value t9493 = c2_12484; ({ const Value t9494[] = {add(x_12488, e_12493), add(y_12489, Value(0.075))}; invoke(t9493, NM(187), SITE(6246), t9494, uint32_t(2)); }); });
(void)({ const Value t9495 = c2_12484; ({ const Value t9496[] = {Value((num(x_12488) - (old3_12492 ? 0.07 : 0.2))), add(y_12489, Value(0.06))}; invoke(t9495, NM(186), SITE(6247), t9496, uint32_t(2)); }); });
(void)({ const Value t9497 = c2_12484; ({ const Value t9498[] = {Value((num(x_12488) - (old3_12492 ? 0.07 : 0.13))), Value((num(y_12489) - 0.062))}; invoke(t9497, NM(186), SITE(6248), t9498, uint32_t(2)); }); });
(void)({ const Value t9499 = c2_12484; ({ const Value t9500[] = {add(x_12488, e_12493), Value((num(y_12489) - 0.075))}; invoke(t9499, NM(186), SITE(6249), t9500, uint32_t(2)); }); });
(void)({ const Value t9501 = c2_12484; invoke(t9501, NM(182), SITE(6250), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12485, NM(665), SITE(6251)))) {
{
(void)({ const Value t9503 = ({ const Value t9502[] = {(truthy(get(o_12487, NM(666), SITE(6252))) ? TX(552) : TX(553))}; call(T5_12486, undefined, t9502, uint32_t(1)); }); set(c2_12484, NM(27), t9503, SITE(6253)); t9503; });
(void)({ const Value t9504 = c2_12484; ({ const Value t9505[] = {Value((num(a2_12490) - 0.1)), Value((num(b_12491) - 0.14)), Value((0.1 + (old3_12492 ? 0.07 : 0.15))), Value(0.28)}; invoke(t9504, NM(46), SITE(6254), t9505, uint32_t(4)); }); });
(void)({ const Value t9507 = ({ const Value t9506[] = {TX(554)}; call(T5_12486, undefined, t9506, uint32_t(1)); }); set(c2_12484, NM(27), t9507, SITE(6255)); t9507; });
(void)({ const Value t9508 = c2_12484; ({ const Value t9509[] = {Value((num(a2_12490) - 0.1)), add(b_12491, Value(0.06)), Value((0.1 + (old3_12492 ? 0.07 : 0.15))), Value(0.06)}; invoke(t9508, NM(46), SITE(6256), t9509, uint32_t(4)); }); });
}
}
(void)({ const Value t9510 = c2_12484; invoke(t9510, NM(40), SITE(6257), nullptr, uint32_t(0)); });
return undefined;
}
// dipped 32991
double f759(double a2_13099, double b_13100, double v_13101, Value gap3_13102) { Globals& G = *now_; if (missing(gap3_13102)) gap3_13102 = Value(0.55); 
if ((a2_13099 < 0.1)) {
return 0.0;
}
double c2_13103 = (b_13100 - (0.05 * a2_13099)); Value w_13104 = add(add(gap3_13102, Value(0.55)), Value((((c2_13103 > 0.0) ? 0.2 : 0.15) * a2_13099))); Value k_13105 = add(add(gap3_13102, Value(1.3)), Value((0.42 * a2_13099))); double e_13106 = ({ double t10966 = (0.76 * std::exp((((-c2_13103) * c2_13103) / (num(w_13104) * num(w_13104))))); (t10966 + (0.24 * std::exp((((-b_13100) * b_13100) / (num(k_13105) * num(k_13105)))))); }); double u_13107 = ((v_13101 + (0.01 * a2_13099)) - (0.1 * num(({ const Value t10967[] = {Value((b_13100 - (0.02 * a2_13099))), Value(0.0), Value((0.1 * a2_13099))}; call(G.clamp4_256, undefined, t10967, uint32_t(3)); }))));
return ({ double t10974 = ({ double t10972 = (e_13106 * ({ double t10970 = (0.64 * num(({ const Value t10968[] = {Value(a2_13099), Value(0.0), Value(2.2)}; call(G.ease_259, undefined, t10968, uint32_t(3)); }))); (t10970 + (0.36 * num(({ const Value t10969[] = {Value(a2_13099), Value(3.0), Value(15.0)}; call(G.ease_259, undefined, t10969, uint32_t(3)); })))); })); (t10972 * std::exp(((-Jmax(0.0, (a2_13099 - 10.0))) / (30.0 + (14.0 * num(({ const Value t10971[] = {Value((b_13100 / a2_13099)), Value(0.0), Value(0.1)}; call(G.ease_259, undefined, t10971, uint32_t(3)); }))))))); }); (t10974 * (1.0 - num(({ const Value t10973[] = {Value(u_13107), Value((-0.03)), Value((0.12 + (0.012 * a2_13099)))}; call(G.ease_259, undefined, t10973, uint32_t(3)); })))); });
}
// function 33382
Value w775(const Call& c) { (void)c;   const Value c2_13159 = c.fn->held_()[0];  Value q2_13243 = c[0]; Value i_13244 = c[1]; 
return ({ const Value t11330 = c2_13159; const Value t11331 = element(t11330, (truthy(i_13244) ? TX(116) : TX(117))); ({ const Value t11332[] = {element(q2_13243, 0.0), element(q2_13243, 1.0)}; call(t11331, t11330, t11332, uint32_t(2)); }); });
}
// camera 33906
Value w817(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
(void)({ double t11845 = (num(x_13335) - 0.02); double t11846 = (num(y_13336) - 0.02); f795(Value(t11845), Value(t11846), 0.13, 0.09, ({ const Value t11844[] = {TX(84)}; call(tint4_13327, undefined, t11844, uint32_t(1)); }), undefined, area5_13330); });
(void)({ Value t11848 = add(x_13335, Value(0.11)); f795(t11848, y_13336, 0.05, 0.05, ({ const Value t11847[] = {TX(693)}; call(tint4_13327, undefined, t11847, uint32_t(1)); }), Value(false), area5_13330); });
return undefined;
}
// pistol 33968
Value w835(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11913 = listed({listed({x_13335, Value((num(y_13336) - 0.05))}), listed({add(x_13335, Value(0.01)), add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.17)), add(y_13336, Value(0.03))})}); f796(t11913, 0.045, ({ const Value t11912[] = {TX(708)}; call(tint4_13327, undefined, t11912, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// fish 34012
Value w847(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13324 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4];   
(void)({ const Value t11954 = c2_13324; invoke(t11954, NM(180), SITE(8080), nullptr, uint32_t(0)); });
(void)({ const Value t11955 = c2_13324; ({ const Value t11956[] = {add(x_13335, Value(0.02)), Value((num(y_13336) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11955, NM(181), SITE(8081), t11956, uint32_t(7)); }); });
(void)({ const Value t11958 = ({ const Value t11957[] = {TX(722)}; call(tint4_13327, undefined, t11957, uint32_t(1)); }); set(c2_13324, NM(27), t11958, SITE(8082)); t11958; });
(void)({ const Value t11959 = c2_13324; invoke(t11959, NM(182), SITE(8083), nullptr, uint32_t(0)); });
(void)({ const Value t11960[] = {listed({listed({Value((num(x_13335) - 0.05)), Value((num(y_13336) - 0.5))}), listed({add(x_13335, Value(0.09)), Value((num(y_13336) - 0.5))}), listed({add(x_13335, Value(0.02)), Value((num(y_13336) - 0.38))})}), ({ const Value t11961[] = {TX(722)}; call(tint4_13327, undefined, t11961, uint32_t(1)); })}; call(area5_13330, undefined, t11960, uint32_t(2)); });
return undefined;
}
// st5 34614
Value f902(Value l_13579, double w_13580, double w2_13581, bool near13_13432, double m3_13425, Box* c2_13416, bool close3_13433, Value q2_13422, Value rings4_13575) { Globals& G = *now_; if (missing(w2_13581)) w2_13581 = (w_13580 * 0.35); 
double n3_13582 = (near13_13432 ? 7.0 : 4.0); Value pts3_13584 = Value(array()); Value ws_13585 = Value(array());
{ double i_13588 = 0.0;
for (; (i_13588 <= n3_13582); (i_13588 = (i_13588 + 1.0))) {
{
(void)({ const Value t12764 = pts3_13584; ({ const Value t12765[] = {f903((i_13588 / n3_13582), l_13579)}; invoke(t12764, NM(2), SITE(8417), t12765, uint32_t(1)); }); });
(void)({ const Value t12766 = ws_13585; ({ const Value t12767[] = {Value((num(({ const Value t12768[] = {({ const Value t12769[] = {Value(w_13580), Value(w2_13581), Value((i_13588 / n3_13582))}; call(G.mix3_257, undefined, t12769, uint32_t(3)); }), Value((0.9 / m3_13425))}; call(G.max3_1217, undefined, t12768, uint32_t(2)); })) / 2.0))}; invoke(t12766, NM(2), SITE(8418), t12767, uint32_t(1)); }); });
}
} }
(void)f892(c2_13416->v, pts3_13584, ws_13585);
if ((((close3_13433 && !truthy(get(q2_13422, NM(913), SITE(8419)))) && !equal(get(q2_13422, NM(939), SITE(8420)), TX(812))) && !equal(get(q2_13422, NM(939), SITE(8421)), TX(781)))) {
{ double i_13589 = 1.0;
for (; (i_13589 < 8.0); (i_13589 = (i_13589 + 1.0))) {
{
double t_13590 = (i_13589 / 9.0); Value p_13591 = f903(t_13590, l_13579); double r_13592 = (num(({ const Value t12771[] = {Value(w_13580), Value(w2_13581), Value(t_13590)}; call(G.mix3_257, undefined, t12771, uint32_t(3)); })) * 0.42);
(void)({ const Value t12772 = rings4_13575; ({ const Value t12773[] = {listed({Value((num(element(p_13591, 0.0)) - r_13592)), Value((num(element(p_13591, 1.0)) - (r_13592 * 0.4))), add(element(p_13591, 0.0), Value(r_13592)), add(element(p_13591, 1.0), Value((r_13592 * 0.4)))})}; invoke(t12772, NM(2), SITE(8422), t12773, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// locks2 34819
Value f910(Value l_13638, double len2_13639, double gap3_13640, Box* c2_13416) { Globals& G = *now_; 
double n3_13641 = 0.0;
{ double i_13642 = 0.0;
for (; ({ double t12974 = (i_13642 + 1.0); less(Value(t12974), lengthOf(l_13638, SITE(8569)), 0); }); (i_13642 = (i_13642 + 1.0))) {
{
const Value t12975 = listOf(listed({element(l_13638, i_13642), element(l_13638, (i_13642 + 1.0))})); Value a2_13643 = element(t12975, 0.0); Value b_13644 = element(t12975, 1.0); Value k2_13645 = ({ const Value t12976[] = {Value(1.0), Value(Jround((num(({ const Value t12977[] = {Value(({ Value t12978 = element(b_13644, 0.0); (num(t12978) - num(element(a2_13643, 0.0))); })), Value(({ Value t12979 = element(b_13644, 1.0); (num(t12979) - num(element(a2_13643, 1.0))); }))}; call(G.hypot3_1221, undefined, t12977, uint32_t(2)); })) / gap3_13640)))}; call(G.max3_1217, undefined, t12976, uint32_t(2)); });
{ double e_13646 = 0.0;
for (; less(Value(e_13646), k2_13645, 0); (e_13646 = (e_13646 + 1.0))) {
{
Value x02_13647 = ({ const Value t12981[] = {element(a2_13643, 0.0), element(b_13644, 0.0), Value((e_13646 / num(k2_13645)))}; call(G.mix3_257, undefined, t12981, uint32_t(3)); }); Value y02_13648 = ({ const Value t12982[] = {element(a2_13643, 1.0), element(b_13644, 1.0), Value((e_13646 / num(k2_13645)))}; call(G.mix3_257, undefined, t12982, uint32_t(3)); }); Value x12_13649 = ({ const Value t12983[] = {element(a2_13643, 0.0), element(b_13644, 0.0), Value(((e_13646 + 1.0) / num(k2_13645)))}; call(G.mix3_257, undefined, t12983, uint32_t(3)); }); Value y12_13650 = ({ const Value t12984[] = {element(a2_13643, 1.0), element(b_13644, 1.0), Value(((e_13646 + 1.0) / num(k2_13645)))}; call(G.mix3_257, undefined, t12984, uint32_t(3)); }); double h4_13651 = (len2_13639 * (0.65 + (0.7 * num(({ const Value t12985[] = {Value(({ const double t12986 = n3_13641; n3_13641 = (t12986 + 1.0); t12986; })), Value(95.0)}; call(G.hash_260, undefined, t12985, uint32_t(2)); }))))); double X_13652 = ((num(add(x02_13647, x12_13649)) / 2.0) - (h4_13651 * 0.25)); Value Y_13653 = ({ const Value t12987[] = {Value(0.015), Value(((num(add(y02_13648, y12_13650)) / 2.0) - h4_13651))}; call(G.max3_1217, undefined, t12987, uint32_t(2)); });
(void)({ const Value t12988 = c2_13416->v; ({ const Value t12989[] = {add(x02_13647, Value(((X_13652 - num(x02_13647)) * 0.2))), add(y02_13648, Value(((num(Y_13653) - num(y02_13648)) * 0.6))), Value(X_13652), Y_13653}; invoke(t12988, NM(243), SITE(8570), t12989, uint32_t(4)); }); });
(void)({ const Value t12990 = c2_13416->v; ({ const Value t12991[] = {add(x12_13649, Value(((X_13652 - num(x12_13649)) * 0.6))), add(y12_13650, Value(((num(Y_13653) - num(y12_13650)) * 0.4))), x12_13649, y12_13650}; invoke(t12990, NM(243), SITE(8571), t12991, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 35628
Value w933(const Call& c) { (void)c;   const Value o_13781 = c.fn->held_()[0];  Value v_13865 = c[0]; 
return ({ const Value t14168 = o_13781; ({ const Value t14169[] = {v_13865}; invoke(t14168, NM(318), SITE(9387), t14169, uint32_t(1)); }); });
}
// legs 36552
Value f964(double f3_14119, bool go4_14103, double ph_14104, Box* c2_14089, Value fine_14099, Value K_14094, Value base10_14097) { Globals& G = *now_; 
double d_14120 = (truthy(f3_14119) ? 0.06 : 0.0); Value a2_14122 = f965((truthy(f3_14119) ? 0.5 : 0.0), 0.07, go4_14103, f3_14119, ph_14104); Value h4_14123 = f965((truthy(f3_14119) ? 0.0 : 0.5), 0.08, go4_14103, f3_14119, ph_14104); Value W9_14124 = listed({add(Value((0.17 + d_14120)), element(a2_14122, 0.0)), add(Value(0.024), element(a2_14122, 1.0))}); Value F7_14125 = listed({add(Value(((-0.235) + d_14120)), element(h4_14123, 0.0)), add(Value(0.03), element(h4_14123, 1.0))}); Value el2_14126 = listed({Value(((0.055 + d_14120) + (num(element(a2_14122, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_14122, 1.0)) * 0.5)))}); Value kn_14127 = listed({Value((((-0.125) + d_14120) + (num(element(h4_14123, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_14123, 1.0)) * 0.4)))});
(void)({ const Value t15106 = c2_14089->v; invoke(t15106, NM(180), SITE(9849), nullptr, uint32_t(0)); });
(void)({ Value t15107 = c2_14089->v; Value t15108 = listed({listed({Value((0.13 + d_14120)), Value(0.185)}), listed({Value((0.09 + d_14120)), Value(0.15)}), el2_14126}); f892(t15107, t15108, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t15111 = c2_14089->v; Value t15112 = listed({el2_14126, listed({({ const Value t15109[] = {element(el2_14126, 0.0), element(W9_14124, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15109, uint32_t(3)); }), ({ const Value t15110[] = {element(el2_14126, 1.0), element(W9_14124, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15110, uint32_t(3)); })}), W9_14124}); f892(t15111, t15112, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t15113 = c2_14089->v; Value t15114 = listed({listed({Value(((-0.27) + d_14120)), Value(0.15)}), listed({Value(((-0.2) + d_14120)), Value(0.165)}), kn_14127}); f892(t15113, t15114, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t15117 = c2_14089->v; Value t15118 = listed({kn_14127, listed({({ const Value t15115[] = {element(kn_14127, 0.0), element(F7_14125, 0.0), Value(0.45)}; call(G.mix3_257, undefined, t15115, uint32_t(3)); }), ({ const Value t15116[] = {element(kn_14127, 1.0), element(F7_14125, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t15116, uint32_t(3)); })}), F7_14125}); f892(t15117, t15118, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t15119 = c2_14089->v; Value t15120 = listed({F7_14125, listed({add(element(F7_14125, 0.0), Value(0.05)), Value((num(element(F7_14125, 1.0)) - 0.012))})}); f892(t15119, t15120, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_14099)) {
{
(void)({ const Value t15121 = K_14094; invoke(t15121, NM(48), SITE(9850), nullptr, uint32_t(0)); });
Value col_14131 = (truthy(f3_14119) ? ({ const Value t15122[] = {base10_14097, TX(786), Value(0.38)}; call(G.blend3_1228, undefined, t15122, uint32_t(3)); }) : ({ const Value t15123[] = {base10_14097, TX(925), Value(0.12)}; call(G.blend3_1228, undefined, t15123, uint32_t(3)); }));
(void)({ const Value t15124 = K_14094; ({ const Value t15125[] = {col_14131}; invoke(t15124, NM(182), SITE(9851), t15125, uint32_t(1)); }); });
(void)({ const Value t15126 = c2_14089->v; invoke(t15126, NM(180), SITE(9852), nullptr, uint32_t(0)); });
for (Walk t15127(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t15127.next();) { const Value t15128 = listOf(t15127.now()); Value e_14132 = element(t15128, 0.0); Value g_14133 = element(t15128, 1.0);
{
(void)({ const Value t15129 = c2_14089->v; ({ const Value t15130[] = {Value((num(element(W9_14124, 0.0)) - 0.004)), element(W9_14124, 1.0)}; invoke(t15129, NM(187), SITE(9853), t15130, uint32_t(2)); }); });
(void)({ const Value t15131 = c2_14089->v; ({ const Value t15132[] = {({ Value t15133 = element(W9_14124, 0.0); add(t15133, Value((num(e_14132) * 0.5))); }), add(element(W9_14124, 1.0), Value(0.012)), add(element(W9_14124, 0.0), e_14132), ({ const Value t15134[] = {Value(0.005), add(Value((num(element(W9_14124, 1.0)) - 0.02)), g_14133)}; call(G.max4_1268, undefined, t15134, uint32_t(2)); })}; invoke(t15131, NM(243), SITE(9854), t15132, uint32_t(4)); }); });
}
}
for (Walk t15135(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t15135.next();) { const Value t15136 = listOf(t15135.now()); Value e_14134 = element(t15136, 0.0); Value g_14135 = element(t15136, 1.0);
{
(void)({ const Value t15137 = c2_14089->v; ({ const Value t15138[] = {add(element(F7_14125, 0.0), Value(0.04)), Value((num(element(F7_14125, 1.0)) - 0.01))}; invoke(t15137, NM(187), SITE(9855), t15138, uint32_t(2)); }); });
(void)({ const Value t15139 = c2_14089->v; ({ const Value t15140[] = {({ Value t15141 = element(F7_14125, 0.0); add(t15141, Value((num(e_14134) * 0.7))); }), add(element(F7_14125, 1.0), Value(0.012)), add(element(F7_14125, 0.0), e_14134), ({ const Value t15142[] = {Value(0.005), add(Value((num(element(F7_14125, 1.0)) - 0.024)), g_14135)}; call(G.max4_1268, undefined, t15142, uint32_t(2)); })}; invoke(t15139, NM(243), SITE(9856), t15140, uint32_t(4)); }); });
}
}
(void)({ const Value t15143 = K_14094; ({ const Value t15144[] = {col_14131, Value(0.0095)}; invoke(t15143, NM(334), SITE(9857), t15144, uint32_t(2)); }); });
}
} else {
(void)({ const Value t15145 = K_14094; ({ const Value t15146[] = {(truthy(f3_14119) ? get(K_14094, NM(363), SITE(9858)) : base10_14097)}; invoke(t15145, NM(182), SITE(9859), t15146, uint32_t(1)); }); });
}
return undefined;
}
// lanes 38929
Value f1062(Value K_14840, Value i_14841, Value slab3_14842, Value mark2_14843, Value lines5_14844, Value arrows2_14845, double reach8_14846) { if (missing(reach8_14846)) reach8_14846 = 46.0; 
const Value t16976 = K_14840; needObject(t16976); Value c2_14847 = get(t16976, NM(160), SITE(11065)); Value world_14848 = get(t16976, NM(150), SITE(11066)); Value css12_14849 = get(t16976, NM(263), SITE(11067)); Value PX_14850 = get(t16976, NM(323), SITE(11068)); Value PY_14851 = get(t16976, NM(324), SITE(11069)); Value X02_14852 = get(t16976, NM(148), SITE(11070)); Value X12_14853 = get(t16976, NM(149), SITE(11071));
for (Walk t16977(lines5_14844); t16977.next();) { const Value t16978 = listOf(t16977.now()); Value z_14854 = element(t16978, 0.0); Value al_14855 = element(t16978, 1.0);
{ double X_14856 = (num(get(i_14841, NM(78), SITE(11072))) - reach8_14846);
for (; ({ double t16980 = X_14856; less(Value(t16980), add(get(i_14841, NM(78), SITE(11073)), Value(reach8_14846)), 0); }); (void)(X_14856 = (X_14856 + 4.5))) {
(void)({ const Value t16981[] = {Value(X_14856), Value((X_14856 + 2.4)), Value((num(z_14854) - 0.06)), add(z_14854, Value(0.06)), mark2_14843, Value((0.62 * num(al_14855)))}; call(slab3_14842, undefined, t16981, uint32_t(6)); });
} }
}
for (Walk t16982(arrows2_14845); t16982.next();) { Value z_14857 = t16982.now();
for (Walk t16983(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t16983.next();) { Value x_14858 = t16983.now();
{
Value X_14859 = add(get(i_14841, NM(78), SITE(11074)), x_14858);
if ((less(X_14859, Value((num(X02_14852) - 3.0)), 0) || less(X_14859, add(X12_14853, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t16984 = c2_14847; invoke(t16984, NM(180), SITE(11075), nullptr, uint32_t(0)); });
(void)({ const Value t16985 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t16986[] = {Value(function(w1064, "", 2, {c2_14847, PX_14850, X_14859, z_14857, PY_14851, world_14848}, 2))}; invoke(t16985, NM(21), SITE(11076), t16986, uint32_t(1)); }); });
(void)({ const Value t16987 = c2_14847; invoke(t16987, NM(185), SITE(11077), nullptr, uint32_t(0)); });
(void)({ const Value t16989 = ({ const Value t16988[] = {mark2_14843, Value(0.5)}; call(css12_14849, undefined, t16988, uint32_t(2)); }); set(c2_14847, NM(27), t16989, SITE(11078)); t16989; });
(void)({ const Value t16990 = c2_14847; invoke(t16990, NM(182), SITE(11079), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// show4 39737
Value f1110(double z_15114, double x02_15115, Value x12_15116, Value draw4_15117, Value box10_15103, Value out10_15104, Value c2_15095) { 
Value B13_15118 = ({ const Value t17543[] = {Value(z_15114)}; call(box10_15103, undefined, t17543, uint32_t(1)); });
if (truthy(({ const Value t17544 = B13_15118; ({ const Value t17545[] = {Value(x02_15115), x12_15116}; invoke(t17544, NM(1023), SITE(11481), t17545, uint32_t(2)); }); }))) {
(void)({ const Value t17546 = out10_15104; ({ const Value t17547[] = {listed({Value(z_15114), Value(function(w1111, "", 0, {c2_15095, draw4_15117, B13_15118}, 2))})}; invoke(t17546, NM(2), SITE(11482), t17547, uint32_t(1)); }); });
}
return undefined;
}
// function 39790
Value w1128(const Call& c) { (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value K_15093 = c.fn->held_()[1]; const Value P15_15106 = c.fn->held_()[2]; const Value r_15107 = c.fn->held_()[3];  Value B13_15158 = c[0]; 
return ({ const Value t17638 = look7_15105; ({ const Value t17639[] = {K_15093, B13_15158, P15_15106, r_15107}; invoke(t17638, NM(735), SITE(11521), t17639, uint32_t(4)); }); });
}
// function 40294
Value w1163(const Call& c) { (void)c;   const Value S37_15334 = c.fn->held_()[0];  Value a2_15347 = c[0]; Value i_15348 = c[1]; 
return ({ const Value t18329 = Value(function(w1164, "", 0, {S37_15334, i_15348, a2_15347}, 0)); call(t18329, undefined, nullptr, uint32_t(0)); });
}
// function 40443
Value w1187(const Call& c) { (void)c;   const Value S37_15397 = c.fn->held_()[0];   
return ({ const Value t18656 = get(S37_15397, NM(204), SITE(12074)); ({ const Value t18657[] = {Value(function(w1188, "", 1, {}, 2))}; invoke(t18656, NM(331), SITE(12075), t18657, uint32_t(1)); }); });
}
// function 40464
Value w1194(const Call& c) { (void)c;     Value a2_15414 = c[0]; 
return ({ const Value t18709 = a2_15414; ({ const Value t18710[] = {TX(1291), Value(2.0)}; invoke(t18709, NM(1066), SITE(12108), t18710, uint32_t(2)); }); });
}
// function 41991
Value w1433(const Call& c) { (void)c;   const Value a2_15916 = c.fn->held_()[0];  Value q2_15921 = c[0]; 
return Value(!equal(q2_15921, a2_15916));
}
// function 42597
Value w1494(const Call& c) { (void)c;     Value q2_16055 = c[0]; 
return ({ const Value t23314 = q2_16055; ({ const Value t23315[] = {Value(1.0)}; invoke(t23314, NM(581), SITE(15271), t23315, uint32_t(1)); }); });
}
// function 43386
static Sleeper g1587(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16331 = c[0]; 
Value from3_16332 = ({ const Value t24875 = S37_16331; ({ const Value t24876[] = {TX(13), TX(9)}; invoke(t24875, NM(1063), SITE(16247), t24876, uint32_t(2)); }); }); Value o_16333 = ({ const Value t24877 = S37_16331; ({ const Value t24878[] = {({ const Value t24879 = S37_16331; ({ const Value t24880[] = {TX(1219), TX(996), TX(1042), TX(995), TX(40)}; invoke(t24879, NM(1063), SITE(16248), t24880, uint32_t(5)); }); }), from3_16332}; invoke(t24877, NM(1064), SITE(16249), t24878, uint32_t(2)); }); }); Value d_16334 = ({ const Value t24881 = S37_16331; ({ const Value t24882[] = {({ const Value t24883 = S37_16331; ({ const Value t24884[] = {G.DOGS_1488}; invoke(t24883, NM(1063), SITE(16250), t24884, uint32_t(1)); }); }), o_16333}; invoke(t24881, NM(1065), SITE(16251), t24882, uint32_t(2)); }); });
(void)({ const Value t24885 = ({ 0.0; undefined; }); set(o_16333, NM(58), t24885, SITE(16252)); t24885; });
(void)(co_await Each{({ const Value t24886 = o_16333; ({ const Value t24887[] = {get(S37_16331, NM(7), SITE(16253)), get(S37_16331, NM(139), SITE(16254)), G.slow2_1487}; invoke(t24886, NM(1062), SITE(16255), t24887, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24888 = S37_16331; ({ const Value t24889[] = {({ const Value t24890[] = {S37_16331, d_16334, ({ const Value t24891 = S37_16331; ({ const Value t24892[] = {Value(2.0), Value(3.0)}; invoke(t24891, NM(1063), SITE(16256), t24892, uint32_t(2)); }); })}; call(G.sniff_6627, undefined, t24890, uint32_t(3)); }), ({ const Value t24893 = o_16333; ({ const Value t24894[] = {({ const Value t24895 = S37_16331; ({ const Value t24896[] = {TX(68), TX(1086), TX(69)}; invoke(t24895, NM(1063), SITE(16257), t24896, uint32_t(3)); }); }), Value(6.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t24893, NM(1066), SITE(16258), t24894, uint32_t(3)); }); })}; invoke(t24888, NM(300), SITE(16259), t24889, uint32_t(2)); }); })});
if (truthy(({ const Value t24897 = S37_16331; ({ const Value t24898[] = {Value(0.5)}; invoke(t24897, NM(254), SITE(16260), t24898, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24899 = o_16333; ({ const Value t24900[] = {({ Value t24901 = get(S37_16331, NM(7), SITE(16261)); add(t24901, Value((num(get(o_16333, NM(145), SITE(16262))) * 1.6))); }), get(S37_16331, NM(139), SITE(16263)), G.slow2_1487}; invoke(t24899, NM(1062), SITE(16264), t24900, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24902 = S37_16331; ({ const Value t24903[] = {({ const Value t24904[] = {S37_16331, d_16334, Value(2.0)}; call(G.sniff_6627, undefined, t24904, uint32_t(3)); }), ({ const Value t24905 = o_16333; ({ const Value t24906[] = {TX(1006), Value(5.0)}; invoke(t24905, NM(1066), SITE(16265), t24906, uint32_t(2)); }); })}; invoke(t24902, NM(300), SITE(16266), t24903, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t24907 = S37_16331; ({ const Value t24908[] = {Value(0.4)}; invoke(t24907, NM(254), SITE(16267), t24908, uint32_t(1)); }); }))) {
{
(void)({ const bool t24909 = true; set(d_16334, NM(1067), Value(t24909), SITE(16268)); t24909; });
(void)(co_await Each{({ const Value t24910 = o_16333; ({ const Value t24911[] = {TX(1112), Value(3.0)}; invoke(t24910, NM(1066), SITE(16269), t24911, uint32_t(2)); }); })});
(void)({ const bool t24912 = false; set(d_16334, NM(1067), Value(t24912), SITE(16270)); t24912; });
}
}
(void)(co_await Each{({ const Value t24913 = o_16333; ({ const Value t24914[] = {Value((equal(from3_16332, TX(13)) ? 1.0 : (-1.0))), G.slow2_1487}; invoke(t24913, NM(581), SITE(16271), t24914, uint32_t(2)); }); })});
co_return undefined;
}
Value w1587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43678
Value w1617(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16420 = c.fn->held_()[0];  Value q2_16424 = c[0]; Value i_16425 = c[1]; 
return ({ const Value t25614[] = {S37_16420, q2_16424, Value(({ double t25615 = (num(get(q2_16424, NM(7), SITE(16708))) - 0.12); (t25615 - (num(i_16425) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_16425) * 0.01)))}; call(G.lob_6622, undefined, t25614, uint32_t(5)); });
}
// function 43687
static Sleeper g1621(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16429 = c[0]; 
Value l_16430 = ({ const Value t25623[] = {S37_16429, listed({TX(40), TX(995), TX(1219), TX(996)}), Value(3.0)}; call(G.group4_1489, undefined, t25623, uint32_t(3)); });
(void)(co_await Each{({ const Value t25624 = S37_16429; ({ Arr* t25625 = array(1); spread(t25625, ({ const Value t25626 = l_16430; ({ const Value t25627[] = {Value(function(w1622, "", 2, {S37_16429}, 2))}; invoke(t25626, NM(16), SITE(16717), t25627, uint32_t(1)); }); })); const Value t25625r = invoke(t25624, NM(300), SITE(16718), t25625->a, uint32_t(t25625->n)); keep(t25625); t25625r; }); })});
for (Walk t25628(listed({TX(1055), TX(1372), TX(572), TX(1367)})); t25628.next();) { Value p_16433 = t25628.now();
(void)(co_await Each{({ const Value t25629 = S37_16429; ({ Arr* t25630 = array(1); spread(t25630, ({ const Value t25631 = l_16430; ({ const Value t25632[] = {Value(function(w1623, "", 2, {p_16433}, 2))}; invoke(t25631, NM(16), SITE(16719), t25632, uint32_t(1)); }); })); const Value t25630r = invoke(t25629, NM(300), SITE(16720), t25630->a, uint32_t(t25630->n)); keep(t25630); t25630r; }); })});
}
(void)(co_await Each{({ const Value t25633 = S37_16429; ({ Arr* t25634 = array(1); spread(t25634, ({ const Value t25635 = l_16430; ({ const Value t25636[] = {Value(function(w1624, "", 1, {S37_16429}, 2))}; invoke(t25635, NM(16), SITE(16721), t25636, uint32_t(1)); }); })); const Value t25634r = invoke(t25633, NM(300), SITE(16722), t25634->a, uint32_t(t25634->n)); keep(t25634); t25634r; }); })});
(void)({ const Value t25637 = S37_16429; ({ const Value t25638[] = {TX(1366), Value((-23.0)), element(l_16430, 1.0)}; invoke(t25637, NM(1048), SITE(16723), t25638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25639 = S37_16429; ({ Arr* t25640 = array(1); spread(t25640, ({ const Value t25641 = l_16430; ({ const Value t25642[] = {Value(function(w1625, "", 1, {}, 2))}; invoke(t25641, NM(16), SITE(16724), t25642, uint32_t(1)); }); })); const Value t25640r = invoke(t25639, NM(300), SITE(16725), t25640->a, uint32_t(t25640->n)); keep(t25640); t25640r; }); })});
(void)(co_await Each{({ const Value t25643 = S37_16429; ({ Arr* t25644 = array(1); spread(t25644, ({ const Value t25645 = l_16430; ({ const Value t25646[] = {Value(function(w1626, "", 1, {}, 2))}; invoke(t25645, NM(16), SITE(16726), t25646, uint32_t(1)); }); })); const Value t25644r = invoke(t25643, NM(300), SITE(16727), t25644->a, uint32_t(t25644->n)); keep(t25644); t25644r; }); })});
co_return undefined;
}
Value w1621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45647
Value w1729(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_16773 = c.fn->held_()[0];  Value t_16775 = c[0]; 
return Value(less(({ const Value t27491[] = {Value((num(x2_16773) - num(t_16775)))}; call(G.abs6_1512, undefined, t27491, uint32_t(1)); }), Value(1.6), 0));
}
// clear2 45772
bool f1739(Value px3_16871, Value pz_16872, double t_16873, Value near13_16848, Value a2_16834) { Globals& G = *now_; 
for (Walk t27664(near13_16848); t27664.next();) { Value n3_16874 = t27664.now();
{
if (truthy(element(n3_16874, 6.0))) {
{
double ex_16878 = ({ Value t27666 = ({ const Value t27665[] = {Value((num(px3_16871) - num(element(n3_16874, 0.0))))}; call(G.abs6_1512, undefined, t27665, uint32_t(1)); }); (num(t27666) - num(element(n3_16874, 2.0))); }); double ez_16879 = ({ Value t27668 = ({ const Value t27667[] = {Value((num(pz_16872) - num(element(n3_16874, 1.0))))}; call(G.abs6_1512, undefined, t27667, uint32_t(1)); }); (num(t27668) - num(element(n3_16874, 3.0))); });
if (((ex_16878 < 0.0) && (ez_16879 < 0.0))) {
{
if ((equal(element(n3_16874, 6.0), Value(2.0)) && ({ Value t27677 = ({ const Value t27669[] = {Value(ex_16878), Value(ez_16879)}; call(G.max7_1514, undefined, t27669, uint32_t(2)); }); less(t27677, Value((num(({ const Value t27670[] = {Value(({ Value t27673 = ({ const Value t27671[] = {Value(({ Value t27672 = get(a2_16834, NM(7), SITE(18102)); (num(t27672) - num(element(n3_16874, 0.0))); }))}; call(G.abs6_1512, undefined, t27671, uint32_t(1)); }); (num(t27673) - num(element(n3_16874, 2.0))); })), Value(({ Value t27676 = ({ const Value t27674[] = {Value(({ Value t27675 = get(a2_16834, NM(139), SITE(18103)); (num(t27675) - num(element(n3_16874, 1.0))); }))}; call(G.abs6_1512, undefined, t27674, uint32_t(1)); }); (num(t27676) - num(element(n3_16874, 3.0))); }))}; call(G.max7_1514, undefined, t27670, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_16875 = ({ Value t27680 = element(n3_16874, 0.0); add(t27680, Value((truthy(element(n3_16874, 5.0)) ? ({ Value t27679 = element(element(n3_16874, 5.0), 0.0); (num(t27679) * num(({ const Value t27678[] = {Value(t_16873), Value(0.8)}; call(G.min7_1513, undefined, t27678, uint32_t(2)); }))); }) : 0.0))); }); Value oz_16876 = ({ Value t27683 = element(n3_16874, 1.0); add(t27683, Value((truthy(element(n3_16874, 5.0)) ? ({ Value t27682 = element(element(n3_16874, 5.0), 1.0); (num(t27682) * num(({ const Value t27681[] = {Value(t_16873), Value(0.8)}; call(G.min7_1513, undefined, t27681, uint32_t(2)); }))); }) : 0.0))); }); Value q2_16877 = ({ const Value t27684[] = {px3_16871, pz_16872, null, ox_16875, oz_16876, element(n3_16874, 2.0), element(n3_16874, 3.0)}; call(G.deep_1525, undefined, t27684, uint32_t(7)); });
if ((less(q2_16877, Value(1.0), 0) && !(less(element(n3_16874, 4.0), Value(1.0), 0) && less(q2_16877, Value((num(element(n3_16874, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 45787
Value w1740(const Call& c) { (void)c;   const Value last4_16854 = c.fn->held_()[0];  Value q2_16880 = c[0]; 
return Value(((num(q2_16880) * num(last4_16854)) > 0.0));
}
// horn3 48267
Value f1765(Value c2_16974, Value q2_16980, double turn6_16999) { 
(void)({ const Value t28148 = c2_16974; invoke(t28148, NM(35), SITE(18547), nullptr, uint32_t(0)); });
if (truthy(({ const Value t28149 = get(q2_16980, NM(1143), SITE(18548)); !truthy(t28149) ? t28149 : Value((turn6_16999 < (-0.8))); }))) {
{
(void)({ const Value t28150 = c2_16974; ({ Arr* t28151 = array(1); spread(t28151, get(q2_16980, NM(1143), SITE(18549))); const Value t28151r = invoke(t28150, NM(201), SITE(18550), t28151->a, uint32_t(t28151->n)); keep(t28151); t28151r; }); });
(void)({ const Value t28152 = c2_16974; ({ const Value t28153[] = {Value((0.62 * ((-turn6_16999) - 0.8)))}; invoke(t28152, NM(650), SITE(18551), t28153, uint32_t(1)); }); });
(void)({ const Value t28154 = c2_16974; ({ const Value t28155[] = {Value((-num(element(get(q2_16980, NM(1143), SITE(18552)), 0.0)))), Value((-num(element(get(q2_16980, NM(1143), SITE(18553)), 1.0))))}; invoke(t28154, NM(201), SITE(18554), t28155, uint32_t(2)); }); });
}
}
(void)({ const Value t28156 = c2_16974; ({ const Value t28157[] = {get(q2_16980, NM(939), SITE(18555))}; invoke(t28156, NM(184), SITE(18556), t28157, uint32_t(1)); }); });
(void)({ const Value t28158 = c2_16974; invoke(t28158, NM(40), SITE(18557), nullptr, uint32_t(0)); });
return undefined;
}
// pool 50582
Value f1810(Value K_17768, Value H6_17769, Value bot_17770) { Globals& G = *now_; 
Value p_17771 = ({ Value t29506; t29506 = ({ const Value t29507 = H6_17769; if (t29507.none()) goto L29505; get(t29507, NM(817), SITE(19314)); }); L29505: t29506; });
if (!truthy(p_17771)) {
return undefined;
}
const Value t29508 = K_17768; needObject(t29508); Value c2_17772 = get(t29508, NM(160), SITE(19315)); Value box10_17773 = get(t29508, NM(113), SITE(19316)); Value right_17774 = get(t29508, NM(327), SITE(19317)); Value yh_17775 = get(t29508, NM(776), SITE(19318));
(void)({ const Value t29509 = c2_17772; invoke(t29509, NM(35), SITE(19319), nullptr, uint32_t(0)); });
(void)({ const Value t29510 = TX(465); set(c2_17772, NM(238), t29510, SITE(19320)); t29510; });
(void)({ const Value t29512 = ({ const Value t29511[] = {Value((0.8 * num(get(p_17771, NM(126), SITE(19321)))))}; call(G.clamp4_256, undefined, t29511, uint32_t(1)); }); set(c2_17772, NM(30), t29512, SITE(19322)); t29512; });
(void)({ const Value t29513 = c2_17772; ({ const Value t29514[] = {get(p_17771, NM(831), SITE(19323)), get(box10_17773, NM(7), SITE(19324)), add(yh_17775, Value(0.5)), Value((num(right_17774) - num(get(box10_17773, NM(7), SITE(19325))))), Value(((num(bot_17770) - num(yh_17775)) * 0.62))}; invoke(t29513, NM(47), SITE(19326), t29514, uint32_t(5)); }); });
(void)({ const Value t29515 = c2_17772; invoke(t29515, NM(40), SITE(19327), nullptr, uint32_t(0)); });
return undefined;
}
// function 56401
Value w1990(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t32062 = G.OURS_265; (t32062 + ({ double t32061 = G.LANE_264; (t32061 * (num(l_19143->v) - 0.5)); })); }));
}
// clouds2 58576
Value f2083(Value world_19902, Box* view10_19938, Box* c2_19900, Box* L3_19957, Value box10_19901, Box* right_19935, Box* w_19905, Box* yh_19933, Box* f3_19921, Box* dz_19913, Box* s2_19923, Value st4_19903, Box* time_19915, Box* here__19955, Box* sky2_19939, Box* sunX_19942, Box* sunEl_19940, Box* carX_19931, Box* here3_19928, Box* k_19920, Box* PX_19936, Box* PY_19937, Box* H0_19930) { Globals& G = *now_; 
if (!truthy(get(get(world_19902, NM(79), SITE(22555)), NM(996), SITE(22556)))) {
{
(void)f1816(made(SHAPE(407), {view10_19938->v, c2_19900->v, G.css2_1896, G.mixc2_1897, L3_19957->v, box10_19901, right_19935->v, w_19905->v, yh_19933->v, f3_19921->v, dz_19913->v, s2_19923->v, st4_19903, time_19915->v, here__19955->v, world_19902, sky2_19939->v, sunX_19942->v, sunEl_19940->v, carX_19931->v}));
return undefined;
}
}
Value deg_20173 = Value(function(w2084, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0)}, 2)); Value tan_20174 = Value(function(w2085, "tan", 1, {box10_19901, Value(reinterpret_cast<uint64_t>(w_19905), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0)}, 2));
if (less(get(L3_19957->v, NM(455), SITE(22557)), Value(0.02), 1)) {
(void)f2089(deg_20173, tan_20174, time_19915, st4_19903, k_19920, dz_19913, f3_19921, s2_19923, carX_19931, box10_19901, right_19935, world_19902, L3_19957, PX_19936, yh_19933, c2_19900, here3_19928);
}
if (less(get(here3_19928->v, NM(207), SITE(22558)), Value(0.004), 0)) {
return undefined;
}
double below5_20175 = (1.0 - num(({ const Value t34760[] = {sunEl_19940->v, Value(1.0), Value(7.0)}; call(G.ease_259, undefined, t34760, uint32_t(3)); })));
for (Walk t34761(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t34761.next();) { const Value t34762 = listOf(t34761.now()); Value z_20178 = element(t34762, 0.0); Value alt_20179 = element(t34762, 1.0); Value lay4_20180 = element(t34762, 2.0);
{
double gap3_20181 = (truthy(lay4_20180) ? 5200.0 : 3100.0); double drift2_20182 = ({ double t34763 = (num(time_19915->v) * 6.0); (t34763 + (num(get(st4_19903, NM(153), SITE(22559))) * 9000.0)); }); double more8_20183 = (2.0 + std::ceil(((({ double t34764 = (((truthy(lay4_20180) ? 105.0 : 180.0) * num(k_19920->v)) / 6.0); (t34764 * num(add(z_20178, dz_19913->v))); }) / num(f3_19921->v)) / gap3_20181))); double a2_20184 = (std::floor((({ Value t34766 = add(s2_19923->v, Value(drift2_20182)); (num(t34766) - (({ double t34765 = (num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(22560)))); (t34765 * num(add(z_20178, dz_19913->v))); }) / num(f3_19921->v))); }) / gap3_20181)) - more8_20183); double b_20185 = (std::ceil((num(({ Value t34768 = add(s2_19923->v, Value(drift2_20182)); add(t34768, Value((({ double t34767 = (num(right_19935->v) - num(carX_19931->v)); (t34767 * num(add(z_20178, dz_19913->v))); }) / num(f3_19921->v)))); })) / gap3_20181)) + more8_20183);
{ Box* i_20186 = box(Value(a2_20184));
for (bool t34769 = false;; t34769 = true) { if (t34769) { i_20186 = box(i_20186->v); (i_20186->v = Value((num(i_20186->v) + 1.0)));
 } if (!less(i_20186->v, Value(b_20185), 2)) break;
{
Value r_20187 = ({ const Value t34770[] = {get(world_19902, NM(137), SITE(22561)), add(Value(900.0), lay4_20180), i_20186->v}; call(G.hash_260, undefined, t34770, uint32_t(3)); }); Value come_20188 = ({ const Value t34771[] = {Value(((((num(get(here3_19928->v, NM(207), SITE(22562))) * 1.05) + 0.045) - num(r_20187)) / 0.09))}; call(G.clamp4_256, undefined, t34771, uint32_t(1)); });
if (less(come_20188, Value(0.0), 2)) {
continue;
}
Value X_20189 = f2364(Value((({ double t34773 = (num(i_20186->v) * gap3_20181); (t34773 + ((num(({ const Value t34772[] = {get(world_19902, NM(137), SITE(22563)), add(Value(902.0), lay4_20180), i_20186->v}; call(G.hash_260, undefined, t34772, uint32_t(3)); })) * gap3_20181) * 0.8)); }) - drift2_20182)), z_20178, carX_19931, s2_19923, f3_19921, dz_19913); double Y2_20190 = f2365(add(H0_19930->v, Value((num(alt_20179) * (0.75 + (0.8 * num(({ const Value t34774[] = {get(world_19902, NM(137), SITE(22564)), add(Value(904.0), lay4_20180), i_20186->v}; call(G.hash_260, undefined, t34774, uint32_t(3)); }))))))), z_20178, yh_19933, H0_19930, f3_19921, dz_19913); double W9_20191 = ((({ double t34776 = (truthy(lay4_20180) ? 70.0 : 120.0); (t34776 * num(add(Value(0.5), ({ const Value t34775[] = {get(world_19902, NM(137), SITE(22565)), Value(906.0), i_20186->v}; call(G.hash_260, undefined, t34775, uint32_t(3)); })))); }) * num(k_19920->v)) / 6.0); double q2_20192 = ({ double t34779 = ((({ double t34778 = (truthy(lay4_20180) ? 2.2 : 6.0); (t34778 * num(add(Value(0.5), ({ const Value t34777[] = {get(world_19902, NM(137), SITE(22566)), Value(908.0), i_20186->v}; call(G.hash_260, undefined, t34777, uint32_t(3)); })))); }) * num(k_19920->v)) / 6.0); Jmax(t34779, (truthy(lay4_20180) ? (0.036 * W9_20191) : 0.0)); });
if ((({ Value t34780 = add(X_20189, Value(W9_20191)); less(t34780, Value((num(get(box10_19901, NM(7), SITE(22567))) - 5.0)), 0); }) || ({ double t34781 = (num(X_20189) - W9_20191); less(Value(t34781), add(right_19935->v, Value(5.0)), 1); }))) {
continue;
}
double nn_20194 = ({ double t34784 = (truthy(lay4_20180) ? 4.0 : (6.0 + double(i32((num(f2086(1.0, world_19902, i_20186)) * 4.0)) | i32(0.0)))); (t34784 + Jround(({ double t34783 = (truthy(lay4_20180) ? 6.0 : 4.0); (t34783 * num(({ const Value t34782[] = {Value(((2.0 * W9_20191) / num(w_19905->v))), Value(0.5), Value(2.0)}; call(G.ease_259, undefined, t34782, uint32_t(3)); }))); }))); }); Value P16_20195 = Value(array()); Value edge__20196 = listed({Value(0.0)});
Value sum5_20197 = Value(0.0);
{ double j_20209 = 0.0;
for (; (j_20209 < nn_20194); (j_20209 = (j_20209 + 1.0))) {
{
(void)(sum5_20197 = ({ Value t34786 = sum5_20197; add(t34786, add(Value(0.35), f2086((10.0 + j_20209), world_19902, i_20186))); }));
(void)({ const Value t34787 = edge__20196; ({ const Value t34788[] = {sum5_20197}; invoke(t34787, NM(2), SITE(22568), t34788, uint32_t(1)); }); });
}
} }
{ double j_20210 = 0.0;
for (; (j_20210 <= nn_20194); (j_20210 = (j_20210 + 1.0))) {
(void)({ const Value t34790 = P16_20195; ({ const Value t34791[] = {Value(({ double t34793 = (num(X_20189) - W9_20191); (t34793 + ({ double t34792 = ((2.0 * W9_20191) * num(element(edge__20196, j_20210))); (t34792 / num(sum5_20197)); })); }))}; invoke(t34790, NM(2), SITE(22569), t34791, uint32_t(1)); }); });
} }

const Value t34797 = listOf(({ const Value t34794 = L3_19957->v; ({ const Value t34795[] = {Value(f2085(({ const Value t34796[] = {X_20189, get(box10_19901, NM(7), SITE(22570)), right_19935->v}; call(G.clamp4_256, undefined, t34796, uint32_t(3)); }), box10_19901, w_19905, f3_19921)), Value(f2084(Value(Y2_20190), yh_19933, f3_19921)), lay4_20180}; invoke(t34794, NM(207), SITE(22571), t34795, uint32_t(3)); }); })); Value body3_20199 = element(t34797, 0.0); Value rim4_20200 = element(t34797, 1.0); Value sky3_20201 = ({ const Value t34798 = L3_19957->v; ({ const Value t34799[] = {Value(f2085(({ const Value t34800[] = {X_20189, get(box10_19901, NM(7), SITE(22572)), right_19935->v}; call(G.clamp4_256, undefined, t34800, uint32_t(3)); }), box10_19901, w_19905, f3_19921)), Value(f2084(Value(Y2_20190), yh_19933, f3_19921))}; invoke(t34798, NM(347), SITE(22573), t34799, uint32_t(2)); }); }); double full_20202 = ({ double t34807 = ({ double t34805 = ({ double t34802 = (({ double t34801 = (truthy(lay4_20180) ? 0.34 : 0.62); (t34801 * (0.5 + (0.5 * num(get(here3_19928->v, NM(207), SITE(22574)))))); }) * num(come_20188)); (t34802 * (1.0 - num(get(L3_19957->v, NM(1184), SITE(22575))))); }); (t34805 * (1.0 - num(({ const Value t34803[] = {({ const Value t34804 = get(here3_19928->v, NM(210), SITE(22576)); truthy(t34804) ? t34804 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t34803, uint32_t(3)); })))); }); (t34807 * num(({ const Value t34806[] = {get(here3_19928->v, NM(207), SITE(22577)), Value(0.0), Value(0.04)}; call(G.ease_259, undefined, t34806, uint32_t(3)); }))); });
(void)({ const Value t34808 = c2_19900->v; invoke(t34808, NM(180), SITE(22578), nullptr, uint32_t(0)); });
(void)f2087(1.0, 0.0, c2_19900, P16_20195, Y2_20190, nn_20194, q2_20192, world_19902, i_20186);
(void)({ const Value t34809 = c2_19900->v; ({ const Value t34810[] = {add(X_20189, Value((W9_20191 * 0.72))), Value((Y2_20190 + ((q2_20192 * 0.42) * num(f2086(5.0, world_19902, i_20186))))), add(X_20189, Value((W9_20191 * 0.3))), Value((Y2_20190 + (q2_20192 * ((0.62 * num(f2086(6.0, world_19902, i_20186))) - 0.12)))), add(X_20189, Value((W9_20191 * ((0.2 * num(f2086(7.0, world_19902, i_20186))) - 0.1)))), Value((Y2_20190 + ({ double t34811 = (q2_20192 * (truthy(lay4_20180) ? 0.9 : 0.34)); (t34811 * num(f2086(8.0, world_19902, i_20186))); })))}; invoke(t34809, NM(244), SITE(22579), t34810, uint32_t(6)); }); });
(void)({ const Value t34812 = c2_19900->v; ({ const Value t34813[] = {Value((num(X_20189) - (W9_20191 * 0.3))), Value((Y2_20190 + (q2_20192 * ((0.5 * num(f2086(9.0, world_19902, i_20186))) - 0.14)))), Value((num(X_20189) - (W9_20191 * 0.68))), Value((Y2_20190 + ((q2_20192 * 0.44) * num(f2086(70.0, world_19902, i_20186))))), element(P16_20195, 0.0), Value(Y2_20190)}; invoke(t34812, NM(244), SITE(22580), t34813, uint32_t(6)); }); });
double melt_20203 = ({ Value t34816 = ({ const Value t34814[] = {get(here3_19928->v, NM(207), SITE(22581)), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t34814, uint32_t(3)); }); Jmax(num(t34816), num(({ const Value t34815[] = {Value(((2.0 * W9_20191) / num(w_19905->v))), Value(0.22), Value(0.5)}; call(G.ease_259, undefined, t34815, uint32_t(3)); }))); });
if (truthy(lay4_20180)) {
{
Value col_20222 = ({ const Value t34817[] = {body3_20199, rim4_20200, ({ const Value t34818[] = {Value(0.5), Value(0.85), Value(below5_20175)}; call(G.mix3_257, undefined, t34818, uint32_t(3)); })}; call(G.mixc2_1897, undefined, t34817, uint32_t(3)); }); double A4_20223 = Jmin(0.9, (full_20202 * num(({ const Value t34819[] = {Value(1.0), Value(1.5), get(L3_19957->v, NM(783), SITE(22582))}; call(G.mix3_257, undefined, t34819, uint32_t(3)); }))));
if ((melt_20203 > 0.02)) {
{
Value g2_20224 = ({ const Value t34820 = c2_19900->v; ({ const Value t34821[] = {Value(0.0), Value((Y2_20190 - (q2_20192 * 1.1))), Value(0.0), Value((Y2_20190 + (q2_20192 * 0.1)))}; invoke(t34820, NM(295), SITE(22583), t34821, uint32_t(4)); }); });
(void)({ const Value t34822 = g2_20224; ({ const Value t34823[] = {Value(0.0), ({ const Value t34824[] = {col_20222, Value(A4_20223)}; call(G.css2_1896, undefined, t34824, uint32_t(2)); })}; invoke(t34822, NM(45), SITE(22584), t34823, uint32_t(2)); }); });
(void)({ const Value t34825 = g2_20224; ({ const Value t34826[] = {Value(0.35), ({ const Value t34827[] = {col_20222, Value(A4_20223)}; call(G.css2_1896, undefined, t34827, uint32_t(2)); })}; invoke(t34825, NM(45), SITE(22585), t34826, uint32_t(2)); }); });
(void)({ const Value t34828 = g2_20224; ({ const Value t34829[] = {Value(1.0), ({ const Value t34830[] = {col_20222, Value((A4_20223 * (1.0 - melt_20203)))}; call(G.css2_1896, undefined, t34830, uint32_t(2)); })}; invoke(t34828, NM(45), SITE(22586), t34829, uint32_t(2)); }); });
(void)({ const Value t34831 = g2_20224; set(c2_19900->v, NM(27), t34831, SITE(22587)); t34831; });
}
} else {
(void)({ Value t34834 = c2_19900->v; ({ const Value t34833 = ({ const Value t34832[] = {col_20222, Value(A4_20223)}; call(G.css2_1896, undefined, t34832, uint32_t(2)); }); set(t34834, NM(27), t34833, SITE(22588)); t34833; }); });
}
(void)({ const Value t34835 = c2_19900->v; invoke(t34835, NM(182), SITE(22589), nullptr, uint32_t(0)); });
continue;
}
}
double hide_20204 = (num(come_20188) * num(({ const Value t34836[] = {get(here3_19928->v, NM(207), SITE(22590)), Value(0.0), Value(0.04)}; call(G.ease_259, undefined, t34836, uint32_t(3)); }))); Value g_20205 = ({ const Value t34837 = c2_19900->v; ({ const Value t34838[] = {Value(0.0), Value((Y2_20190 - (q2_20192 * 1.25))), Value(0.0), Value((Y2_20190 + (q2_20192 * 0.3)))}; invoke(t34837, NM(295), SITE(22591), t34838, uint32_t(4)); }); });
Value w1_20207 = ({ const Value t34839[] = {Value(1.0), Value(1.35), get(L3_19957->v, NM(783), SITE(22592))}; call(G.mix3_257, undefined, t34839, uint32_t(3)); });
(void)f2088(0.0, ({ const Value t34840[] = {Value(0.9), Value(0.22), Value(below5_20175)}; call(G.mix3_257, undefined, t34840, uint32_t(3)); }), w1_20207, 0.96, g_20205, sky3_20201, body3_20199, rim4_20200, full_20202, hide_20204);
(void)({ Value t34842 = ({ const Value t34841[] = {Value(0.5), Value(0.08), Value(below5_20175)}; call(G.mix3_257, undefined, t34841, uint32_t(3)); }); f2088(0.5, t34842, Value((0.9 * num(w1_20207))), 0.95, g_20205, sky3_20201, body3_20199, rim4_20200, full_20202, hide_20204); });
(void)({ Value t34847 = ({ const Value t34843[] = {Value(0.3), Value(0.8), Value(below5_20175)}; call(G.mix3_257, undefined, t34843, uint32_t(3)); }); double t34848 = (0.8 * num(w1_20207)); f2088(0.82, t34847, Value(t34848), ({ Value t34846 = ({ const Value t34844[] = {Value(0.8), Value(0.95), Value(below5_20175)}; call(G.mix3_257, undefined, t34844, uint32_t(3)); }); (num(t34846) * num(({ const Value t34845[] = {Value(1.0), Value(0.45), Value(melt_20203)}; call(G.mix3_257, undefined, t34845, uint32_t(3)); }))); }), g_20205, sky3_20201, body3_20199, rim4_20200, full_20202, hide_20204); });
(void)({ Value t34851 = ({ const Value t34849[] = {Value(0.05), Value(1.0), Value(below5_20175)}; call(G.mix3_257, undefined, t34849, uint32_t(3)); }); double t34852 = (0.62 * num(w1_20207)); f2088(1.0, t34851, Value(t34852), (num(({ const Value t34850[] = {Value(0.6), Value(0.12), Value(below5_20175)}; call(G.mix3_257, undefined, t34850, uint32_t(3)); })) * (1.0 - melt_20203)), g_20205, sky3_20201, body3_20199, rim4_20200, full_20202, hide_20204); });
(void)({ const Value t34853 = g_20205; set(c2_19900->v, NM(27), t34853, SITE(22593)); t34853; });
(void)({ const Value t34854 = c2_19900->v; invoke(t34854, NM(182), SITE(22594), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 59407
Value w2126(const Call& c) { (void)c;   const double lit7_20483 = num(c.fn->held_()[0]);  Value v2_20558 = c[0]; 
return Value(((num(v2_20558) * lit7_20483) * 0.72));
}
// across3 59432
Value f2129(Value z_20574, Value q2_20575, Value flat11_20576, Value al_20577, Box* ground5_19993, Box* c2_19900, Value box10_19901, Box* right_19935, Box* L3_19957, Box* w_19905, Box* sunX_19942, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(q2_20575)) q2_20575 = ground5_19993->v; if (missing(flat11_20576)) flat11_20576 = Value(false); if (missing(al_20577)) al_20577 = Value(1.0); 
Value g_20578 = ({ const Value t35569 = c2_19900->v; ({ const Value t35570[] = {get(box10_19901, NM(7), SITE(22942)), Value(0.0), right_19935->v, Value(0.0)}; invoke(t35569, NM(295), SITE(22943), t35570, uint32_t(4)); }); }); double a2_20579 = f2384(z_20574, airy2_19998, L3_19957, st4_19903, here3_19928);
double lit__20580 = (less(get(L3_19957->v, NM(783), SITE(22945)), Value(0.01), 1) ? ({ double t35572 = (0.14 + (0.11 * num(({ const Value t35571[] = {z_20574, Value(60.0), Value(600.0)}; call(G.ease_259, undefined, t35571, uint32_t(3)); })))); (t35572 * num(get(L3_19957->v, NM(783), SITE(22944)))); }) : 0.0);
{ double i_20581 = 0.0;
for (; (i_20581 <= 4.0); (i_20581 = (i_20581 + 1.0))) {
{
double d_20582 = ({ double t35575 = (num(({ Value t35574 = get(box10_19901, NM(7), SITE(22946)); add(t35574, Value(((num(w_19905->v) * i_20581) / 4.0))); })) - num(sunX_19942->v)); (t35575 / (num(w_19905->v) * 0.42)); });
(void)({ const Value t35576 = g_20578; ({ const Value t35577[] = {Value((i_20581 / 4.0)), ({ const Value t35578[] = {({ const Value t35579[] = {({ const Value t35580[] = {q2_20575, (truthy(flat11_20576) ? get(L3_19957->v, NM(363), SITE(22947)) : ({ const Value t35581 = L3_19957->v; ({ const Value t35582[] = {Value((i_20581 / 4.0))}; invoke(t35581, NM(1362), SITE(22948), t35582, uint32_t(1)); }); })), Value(a2_20579)}; call(G.mixc2_1897, undefined, t35580, uint32_t(3)); }), ({ const Value t35583 = L3_19957->v; ({ const Value t35584[] = {Value((i_20581 / 4.0))}; invoke(t35583, NM(374), SITE(22949), t35584, uint32_t(1)); }); }), Value((lit__20580 + ((0.16 * num(get(L3_19957->v, NM(1363), SITE(22950)))) * std::exp(((-d_20582) * d_20582)))))}; call(G.mixc2_1897, undefined, t35579, uint32_t(3)); }), al_20577}; call(G.css2_1896, undefined, t35578, uint32_t(2)); })}; invoke(t35576, NM(45), SITE(22951), t35577, uint32_t(2)); }); });
}
} }
return g_20578;
}
Value w2129(const Call& c) { (void)c; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19901 = c.fn->held_()[2]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_19903 = c.fn->held_()[8]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2129(c[0], c[1], c[2], c[3], ground5_19993, c2_19900, box10_19901, right_19935, L3_19957, w_19905, sunX_19942, airy2_19998, st4_19903, here3_19928)); }
// rope3 62503
Value f2356(Value u_22272, double W9_22273, Value col_22274, double al_22275, Box* c2_19900, double n3_22270, Value xa_22266, Value xb_22267, Box* PX_19936, double z_22135, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value world_19902, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
(void)({ const Value t40246 = c2_19900->v; invoke(t40246, NM(180), SITE(25658), nullptr, uint32_t(0)); });
{ double i_22276 = 0.0;
for (; (i_22276 <= n3_22270); (i_22276 = (i_22276 + 1.0))) {
{
Value X_22277 = add(xa_22266, Value((({ double t40248 = (num(xb_22267) - num(xa_22266)); (t40248 * i_22276); }) / n3_22270)));
(void)({ const Value t40249 = c2_19900->v; const Value t40250 = element(t40249, (truthy(i_22276) ? TX(116) : TX(117))); ({ const Value t40251[] = {f2364(X_22277, Value(z_22135), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(Value(f2355(X_22277, world_19902)), u_22272), Value(z_22135), yh_19933, H0_19930, f3_19921, dz_19913))}; call(t40250, t40249, t40251, uint32_t(2)); }); });
}
} }
(void)({ Value t40254 = c2_19900->v; ({ const Value t40253 = ({ const Value t40252[] = {col_22274, Value(al_22275)}; call(G.css2_1896, undefined, t40252, uint32_t(2)); }); set(t40254, NM(179), t40253, SITE(25659)); t40253; }); });
(void)({ const double t40255 = W9_22273; set(c2_19900->v, NM(183), Value(t40255), SITE(25660)); t40255; });
(void)({ const Value t40256 = c2_19900->v; invoke(t40256, NM(184), SITE(25661), nullptr, uint32_t(0)); });
return undefined;
}
// blocked 58824
bool f2416(Value X_22498, Box* tunnels_20046, Box* stations_20047) { 
for (Walk t40554(tunnels_20046->v); t40554.next();) { Value i_22499 = t40554.now();
if ((less(X_22498, Value((num(get(i_22499, NM(78), SITE(25827))) - 6.0)), 1) && less(X_22498, add(get(i_22499, NM(76), SITE(25828)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t40555(stations_20047->v); t40555.next();) { Value i_22500 = t40555.now();
if ((std::fabs((num(X_22498) - num(get(i_22500, NM(78), SITE(25829))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2416(const Call& c) { (void)c; Box* tunnels_20046 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_20047 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2416(c[0], tunnels_20046, stations_20047)); }
// r 64485
Value f2538(Value n3_23138, Value sd_23104, Box* g_23115, Box* e_23126) { Globals& G = *now_; 
return ({ const Value t41575[] = {sd_23104, add(Value(1745.0), n3_23138), ({ double t41576 = (num(g_23115->v) * 9.0); add(Value(t41576), e_23126->v); })}; call(G.hash_260, undefined, t41575, uint32_t(3)); });
}
Value w2538(const Call& c) { (void)c; const Value sd_23104 = c.fn->held_()[0]; Box* g_23115 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_23126 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2538(c[0], sd_23104, g_23115, e_23126)); }
// flush2 66264
Value f2581(Value top3_23430, Value c2_23420, Value low9_23431, Value css12_23421, Value K_23413, double z_23427, Value L3_23423, Value mixc17_23422, Value wet7_23429, Value sd_23426, double m3_23428) { Globals& G = *now_; 
if (less(lengthOf(top3_23430, SITE(26957)), Value(3.0), 1)) {
{

(void)f2582(MISSING, c2_23420, top3_23430, low9_23431);
(void)({ const Value t42117 = ({ const Value t42111[] = {({ const Value t42112 = K_23413; ({ const Value t42113[] = {Value(z_23427), ({ const Value t42114 = L3_23423; ({ const Value t42115[] = {({ const Value t42116[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_23429}; call(mixc17_23422, undefined, t42116, uint32_t(3)); })}; invoke(t42114, NM(297), SITE(26958), t42115, uint32_t(1)); }); })}; invoke(t42112, NM(313), SITE(26959), t42113, uint32_t(2)); }); })}; call(css12_23421, undefined, t42111, uint32_t(1)); }); set(c2_23420, NM(27), t42117, SITE(26960)); t42117; });
(void)({ const Value t42118 = c2_23420; invoke(t42118, NM(182), SITE(26961), nullptr, uint32_t(0)); });
(void)({ const Value t42119 = c2_23420; invoke(t42119, NM(180), SITE(26962), nullptr, uint32_t(0)); });
(void)({ const Value t42120 = top3_23430; ({ const Value t42121[] = {Value(function(w2584, "", 2, {c2_23420}, 2))}; invoke(t42120, NM(21), SITE(26963), t42121, uint32_t(1)); }); });
{ double i_23444 = (num(lengthOf(top3_23430, SITE(26964))) - 1.0);
for (; (i_23444 >= 0.0); (i_23444 = (i_23444 - 1.0))) {
(void)({ const Value t42123 = c2_23420; ({ const Value t42124[] = {element(element(top3_23430, i_23444), 0.0), ({ Value t42127 = element(element(top3_23430, i_23444), 1.0); add(t42127, Value(({ double t42126 = ((0.1 + (0.22 * num(({ const Value t42125[] = {sd_23426, Value(1812.0), Value(Jround((num(element(element(top3_23430, i_23444), 2.0)) / 3.0)))}; call(G.hash_260, undefined, t42125, uint32_t(3)); })))) * m3_23428); (t42126 * num(element(element(top3_23430, i_23444), 3.0))); }))); })}; invoke(t42123, NM(186), SITE(26965), t42124, uint32_t(2)); }); });
} }
(void)({ const Value t42128 = c2_23420; invoke(t42128, NM(185), SITE(26966), nullptr, uint32_t(0)); });
(void)({ const Value t42133 = ({ const Value t42129[] = {({ const Value t42130[] = {({ const Value t42131 = L3_23423; ({ const Value t42132[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t42131, NM(297), SITE(26967), t42132, uint32_t(1)); }); }), get(L3_23423, NM(79), SITE(26968)), Value(0.25)}; call(mixc17_23422, undefined, t42130, uint32_t(3)); })}; call(css12_23421, undefined, t42129, uint32_t(1)); }); set(c2_23420, NM(27), t42133, SITE(26969)); t42133; });
(void)({ const Value t42134 = c2_23420; invoke(t42134, NM(182), SITE(26970), nullptr, uint32_t(0)); });
(void)({ const Value t42135 = c2_23420; invoke(t42135, NM(180), SITE(26971), nullptr, uint32_t(0)); });
(void)({ const Value t42136 = top3_23430; ({ const Value t42137[] = {Value(function(w2585, "", 2, {c2_23420}, 2))}; invoke(t42136, NM(21), SITE(26972), t42137, uint32_t(1)); }); });
(void)({ const Value t42139 = ({ const Value t42138[] = {get(K_23413, NM(49), SITE(26973)), Value(0.5)}; call(css12_23421, undefined, t42138, uint32_t(2)); }); set(c2_23420, NM(179), t42139, SITE(26974)); t42139; });
(void)({ const double t42140 = 0.9; set(c2_23420, NM(183), Value(t42140), SITE(26975)); t42140; });
(void)({ const Value t42141 = c2_23420; invoke(t42141, NM(184), SITE(26976), nullptr, uint32_t(0)); });
if (less(wet7_23429, Value(0.1), 1)) {
{
(void)({ const Value t42144 = ({ const Value t42142[] = {({ const Value t42143[] = {get(L3_23423, NM(303), SITE(26977)), G.WHITE10_2158, Value(0.2)}; call(mixc17_23422, undefined, t42143, uint32_t(3)); }), Value((0.4 * num(wet7_23429)))}; call(css12_23421, undefined, t42142, uint32_t(2)); }); set(c2_23420, NM(27), t42144, SITE(26978)); t42144; });
{ double i_23447 = 1.0;
for (; ({ double t42146 = i_23447; (t42146 < (num(lengthOf(top3_23430, SITE(26979))) - 1.0)); }); (void)(i_23447 = (i_23447 + 2.0))) {
(void)({ const Value t42147 = c2_23420; ({ const Value t42148[] = {({ Value t42149 = element(element(top3_23430, i_23447), 0.0); add(t42149, Value(Jmod((num(get(K_23413, NM(154), SITE(26980))) * 14.0), 20.0))); }), ({ const Value t42150[] = {element(element(top3_23430, i_23447), 1.0), element(element(low9_23431, i_23447), 1.0), Value((0.3 + (0.5 * num(({ const Value t42151[] = {Value(i_23447), Value(9.0)}; call(G.hash_260, undefined, t42151, uint32_t(2)); })))))}; call(G.mix3_257, undefined, t42150, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t42147, NM(46), SITE(26981), t42148, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t42153 = ({ const double t42152 = 0.0; set(low9_23431, NM(55), Value(t42152), SITE(26982)); t42152; }); set(top3_23430, NM(55), Value(t42153), SITE(26983)); t42153; });
return undefined;
}
// function 67727
Value w2614(const Call& c) { (void)c;     Value R5_23661 = c[0]; 
return Value((truthy(get(R5_23661, NM(48), SITE(27272))) ? 1.0 : 0.0));
}
// rounds 67779
Value f2621(Value K_23717, Value n3_23718, Value z_23719, Value i0_23720, Value N8_23721, Value x02_23722, Value dx_23723, Value SP_23724, Value Y_23725) { Globals& G = *now_; 
const Value t42767 = K_23717; needObject(t42767); Value c2_23726 = get(t42767, NM(160), SITE(27327)); Value css12_23727 = get(t42767, NM(263), SITE(27328)); Value L3_23728 = get(t42767, NM(192), SITE(27329)); Value sd_23729 = get(get(K_23717, NM(150), SITE(27330)), NM(137), SITE(27331)); Value z2_23730 = element(made(SHAPE(451), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_23719); Value G17_23731 = element(made(SHAPE(451), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_23719);
if (!truthy(z2_23730)) {
return undefined;
}
Value on13_23732 = ({ const Value t42768[] = {K_23717, TX(1980)}; call(G.share3_2231, undefined, t42768, uint32_t(2)); }); double zc_23733 = (num(add(z_23719, z2_23730)) / 2.0); double m3_23734 = ({ Value t42769 = get(K_23717, NM(202), SITE(27332)); (num(t42769) / num(add(Value(zc_23733), get(K_23717, NM(314), SITE(27333))))); }); Value green4_23735 = ({ const Value t42770[] = {({ double t42771 = (num(get(get(K_23717, NM(152), SITE(27334)), NM(153), SITE(27335))) / 24.0); add(Value(t42771), get(get(K_23717, NM(150), SITE(27336)), NM(377), SITE(27337))); }), Value(90.0), Value(130.0)}; call(G.ease_259, undefined, t42770, uint32_t(3)); });
(void)({ green4_23735; undefined; });
{ Box* j_23736 = box(Value((std::floor(((num(i0_23720) * num(dx_23723)) / num(G17_23731))) - 1.0)));
for (bool t42772 = false;; t42772 = true) { if (t42772) { j_23736 = box(j_23736->v); (j_23736->v = Value((num(j_23736->v) + 1.0)));
 } if (!({ Value t42773 = j_23736->v; less(t42773, Value((std::ceil(((num(add(i0_23720, N8_23721)) * num(dx_23723)) / num(G17_23731))) + 1.0)), 2); })) break;
{
double X_23738 = (num(({ Value t42774 = add(j_23736->v, Value(0.5)); add(t42774, Value((0.3 * (num(f2622(1.0, sd_23729, j_23736, n3_23718)) - 0.5)))); })) * num(G17_23731));
if ((less(f2622(0.0, sd_23729, j_23736, n3_23718), Value(0.74), 1) || less(({ const Value t42775[] = {Value(X_23738)}; call(on13_23732, undefined, t42775, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R5_23739 = (num(G17_23731) * 0.42); Value x_23740 = ({ const Value t42776 = K_23717; ({ const Value t42777[] = {Value(X_23738), Value(zc_23733)}; invoke(t42776, NM(323), SITE(27338), t42777, uint32_t(2)); }); }); Value y02_23741 = ({ const Value t42778 = K_23717; ({ const Value t42779[] = {({ const Value t42780 = get(K_23717, NM(79), SITE(27339)); ({ const Value t42781[] = {Value(X_23738), z_23719}; invoke(t42780, NM(54), SITE(27340), t42781, uint32_t(2)); }); }), z_23719}; invoke(t42778, NM(324), SITE(27341), t42779, uint32_t(2)); }); }); Value y12_23742 = ({ const Value t42782 = K_23717; ({ const Value t42783[] = {({ const Value t42784 = get(K_23717, NM(79), SITE(27342)); ({ const Value t42785[] = {Value(X_23738), z2_23730}; invoke(t42784, NM(54), SITE(27343), t42785, uint32_t(2)); }); }), z2_23730}; invoke(t42782, NM(324), SITE(27344), t42783, uint32_t(2)); }); }); double ry_23743 = Jmax(1.2, ((num(y12_23742) - num(y02_23741)) * 0.44)); double y_23744 = (num(add(y02_23741, y12_23742)) / 2.0);
if ((({ Value t42786 = add(x_23740, Value((R5_23739 * m3_23734))); less(t42786, get(get(K_23717, NM(113), SITE(27345)), NM(7), SITE(27346)), 0); }) || ({ double t42787 = (num(x_23740) - (R5_23739 * m3_23734)); less(Value(t42787), get(K_23717, NM(327), SITE(27347)), 1); }))) {
continue;
}
Value q2_23745 = ({ Value t42788 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t42788, double(i32((num(f2622(2.0, sd_23729, j_23736, n3_23718)) * 4.0)) | i32(0.0))); });
(void)({ const Value t42789 = c2_23726; invoke(t42789, NM(35), SITE(27348), nullptr, uint32_t(0)); });
(void)({ const Value t42790 = c2_23726; invoke(t42790, NM(180), SITE(27349), nullptr, uint32_t(0)); });
(void)({ const Value t42791 = c2_23726; ({ const Value t42792[] = {x_23740, Value(y_23744), Value((R5_23739 * m3_23734)), Value(ry_23743), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t42791, NM(181), SITE(27350), t42792, uint32_t(7)); }); });
(void)({ const Value t42800 = ({ const Value t42793[] = {({ const Value t42794 = K_23717; ({ const Value t42795[] = {Value(zc_23733), ({ const Value t42796 = K_23717; ({ const Value t42797[] = {({ const Value t42798 = L3_23728; ({ const Value t42799[] = {q2_23745}; invoke(t42798, NM(297), SITE(27351), t42799, uint32_t(1)); }); }), Value(0.8)}; invoke(t42796, NM(310), SITE(27352), t42797, uint32_t(2)); }); })}; invoke(t42794, NM(313), SITE(27353), t42795, uint32_t(2)); }); }), Value(0.9)}; call(css12_23727, undefined, t42793, uint32_t(2)); }); set(c2_23726, NM(27), t42800, SITE(27354)); t42800; });
(void)({ const Value t42801 = c2_23726; invoke(t42801, NM(182), SITE(27355), nullptr, uint32_t(0)); });
if ((less(f2622(3.0, sd_23729, j_23736, n3_23718), Value(0.5), 0) && (ry_23743 > 3.0))) {
{
(void)({ const Value t42802 = c2_23726; invoke(t42802, NM(317), SITE(27356), nullptr, uint32_t(0)); });
(void)({ const Value t42803 = c2_23726; invoke(t42803, NM(180), SITE(27357), nullptr, uint32_t(0)); });
{ double e_23747 = 1.0;
for (; (e_23747 < 6.0); (e_23747 = (e_23747 + 1.0))) {
{
double yy_23748 = ((y_23744 - ry_23743) + (((2.0 * ry_23743) * e_23747) / 6.0));
(void)({ const Value t42805 = c2_23726; ({ const Value t42806[] = {Value((num(x_23740) - (R5_23739 * m3_23734))), Value(yy_23748), Value(((2.0 * R5_23739) * m3_23734)), Value(Jmax(0.7, (ry_23743 * 0.12)))}; invoke(t42805, NM(245), SITE(27358), t42806, uint32_t(4)); }); });
}
} }
(void)({ const Value t42814 = ({ const Value t42807[] = {({ const Value t42808 = K_23717; ({ const Value t42809[] = {Value(zc_23733), ({ const Value t42810 = K_23717; ({ const Value t42811[] = {({ const Value t42812 = L3_23728; ({ const Value t42813[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t42812, NM(297), SITE(27359), t42813, uint32_t(1)); }); }), Value(0.8)}; invoke(t42810, NM(310), SITE(27360), t42811, uint32_t(2)); }); })}; invoke(t42808, NM(313), SITE(27361), t42809, uint32_t(2)); }); }), Value(0.5)}; call(css12_23727, undefined, t42807, uint32_t(2)); }); set(c2_23726, NM(27), t42814, SITE(27362)); t42814; });
(void)({ const Value t42815 = c2_23726; invoke(t42815, NM(182), SITE(27363), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42816 = c2_23726; invoke(t42816, NM(40), SITE(27364), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 67811
Value f2624(double q2_23778, Value sd_23760, Box* g_23769, Value n3_23750) { Globals& G = *now_; 
return ({ const Value t42875[] = {sd_23760, Value((1800.0 + q2_23778)), g_23769->v, n3_23750}; call(G.hash_260, undefined, t42875, uint32_t(4)); });
}
// hotel 68033
Value f2642(Value K_23905, Value P15_23906, Value W9_23907, Value H6_23908, Value k_23909, double s2_23910, Value name_23911) { Globals& G = *now_; if (missing(name_23911)) name_23911 = TX(2); 
Value q2_23913 = ({ Value t43073 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t43073, double(i32((num(f2643(1.0, s2_23910)) * 7.0)) | i32(0.0))); }); Value q22_23914 = ({ const Value t43074 = q2_23913; ({ const Value t43075[] = {Value(function(w2644, "", 1, {}, 2))}; invoke(t43074, NM(16), SITE(27519), t43075, uint32_t(1)); }); }); double C6_23915 = Jmod(s2_23910, 17.0); double low9_23916 = (-30.0);
if (equal(k_23909, Value(0.0))) {
{
(void)({ const Value t43076 = P15_23906; ({ const Value t43077[] = {listed({listed({Value(0.0), Value(low9_23916)}), listed({Value(0.0), Value((num(H6_23908) * 0.94))}), listed({Value((num(W9_23907) * 0.5)), H6_23908}), listed({W9_23907, Value((num(H6_23908) * 0.94))}), listed({W9_23907, Value(low9_23916)})}), q2_23913}; invoke(t43076, NM(275), SITE(27520), t43077, uint32_t(2)); }); });
(void)({ const Value t43078 = P15_23906; ({ const Value t43079[] = {listed({listed({Value((num(W9_23907) * 0.5)), H6_23908}), listed({W9_23907, Value((num(H6_23908) * 0.94))}), listed({W9_23907, Value(low9_23916)}), listed({Value((num(W9_23907) * 0.5)), Value(low9_23916)})}), Value(0.16)}; invoke(t43078, NM(280), SITE(27521), t43079, uint32_t(2)); }); });
(void)({ const Value t43080[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.93))}; call(G.floors_2253, undefined, t43080, uint32_t(6)); });
(void)({ const Value t43081[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.9)), Value(s2_23910)}; call(G.rooms_2254, undefined, t43081, uint32_t(7)); });
(void)({ const Value t43082[] = {K_23905, P15_23906, listed({listed({listed({Value(0.0), Value((num(H6_23908) * 0.94))}), listed({Value((num(W9_23907) * 0.5)), H6_23908}), listed({W9_23907, Value((num(H6_23908) * 0.94))})})}), Value(C6_23915)}; call(G.lightLine_2252, undefined, t43082, uint32_t(4)); });
if (truthy(name_23911)) {
(void)({ const Value t43083 = P15_23906; ({ const Value t43084[] = {name_23911, Value((num(W9_23907) * 0.5)), Value((num(H6_23908) * 0.86)), Value((num(W9_23907) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_23905, NM(192), SITE(27522)), NM(224), SITE(27523))))))}; invoke(t43083, NM(39), SITE(27524), t43084, uint32_t(7)); }); });
}
}
} else {
if (equal(k_23909, Value(1.0))) {
{
double n3_23922 = 3.0;
{ double e_23923 = 0.0;
for (; (e_23923 < n3_23922); (e_23923 = (e_23923 + 1.0))) {
{
double a2_23924 = ((num(W9_23907) * e_23923) / n3_23922); double h4_23925 = (num(H6_23908) * (0.8 + (0.1 * e_23923)));
(void)({ const Value t43086 = P15_23906; ({ const Value t43087[] = {Value(a2_23924), Value(low9_23916), Value(((num(W9_23907) / n3_23922) + 0.4)), Value((h4_23925 - low9_23916)), (truthy(double(i32(e_23923) & i32(1.0))) ? q22_23914 : q2_23913)}; invoke(t43086, NM(113), SITE(27525), t43087, uint32_t(5)); }); });
(void)({ const Value t43088[] = {K_23905, P15_23906, Value(a2_23924), Value(0.0), Value((num(W9_23907) / n3_23922)), Value(h4_23925)}; call(G.floors_2253, undefined, t43088, uint32_t(6)); });
(void)({ const Value t43089[] = {K_23905, P15_23906, Value(a2_23924), Value(0.0), Value((num(W9_23907) / n3_23922)), Value((h4_23925 - 4.0)), Value((s2_23910 + e_23923))}; call(G.rooms_2254, undefined, t43089, uint32_t(7)); });
(void)({ const Value t43090[] = {K_23905, P15_23906, listed({listed({listed({Value(a2_23924), Value(h4_23925)}), listed({Value((a2_23924 + (num(W9_23907) / n3_23922))), Value(h4_23925)})})}), Value(double(i32((s2_23910 + e_23923)) & i32(15.0)))}; call(G.lightLine_2252, undefined, t43090, uint32_t(4)); });
}
} }
(void)({ const Value t43091 = P15_23906; ({ const Value t43092[] = {Value((num(W9_23907) * 0.92)), Value(0.0), Value((num(W9_23907) * 0.08)), H6_23908, Value(0.2)}; invoke(t43091, NM(281), SITE(27526), t43092, uint32_t(5)); }); });
}
} else {
if (equal(k_23909, Value(2.0))) {
{
Value g_23926 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_23927 = listed({listed({Value(0.0), Value(low9_23916)}), listed({Value(0.0), Value((num(H6_23908) * 0.9))})});
{ double e_23928 = 0.0;
for (; (e_23928 <= 10.0); (e_23928 = (e_23928 + 1.0))) {
(void)({ const Value t43094 = l_23927; ({ const Value t43095[] = {listed({Value(((num(W9_23907) * e_23928) / 10.0)), Value((num(H6_23908) * (0.9 + (0.1 * std::sin(((M_PI * e_23928) / 10.0))))))})}; invoke(t43094, NM(2), SITE(27527), t43095, uint32_t(1)); }); });
} }
(void)({ const Value t43096 = l_23927; ({ const Value t43097[] = {listed({W9_23907, Value(low9_23916)})}; invoke(t43096, NM(2), SITE(27528), t43097, uint32_t(1)); }); });
(void)({ const Value t43098 = P15_23906; ({ const Value t43099[] = {l_23927, (less(f2643(2.0, s2_23910), Value(0.5), 0) ? g_23926 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t43098, NM(275), SITE(27529), t43099, uint32_t(2)); }); });
(void)({ const Value t43100 = P15_23906; ({ const Value t43101[] = {listed({listed({Value((num(W9_23907) * 0.7)), Value((num(H6_23908) * 0.98))}), listed({W9_23907, Value((num(H6_23908) * 0.9))}), listed({W9_23907, Value(low9_23916)}), listed({Value((num(W9_23907) * 0.7)), Value(low9_23916)})}), Value(0.2)}; invoke(t43100, NM(280), SITE(27530), t43101, uint32_t(2)); }); });
(void)({ const Value t43102[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.9))}; call(G.floors_2253, undefined, t43102, uint32_t(6)); });
(void)({ const Value t43103 = P15_23906; ({ const Value t43104[] = {({ const Value t43105 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t43106[] = {Value(function(w2645, "", 1, {W9_23907, H6_23908}, 2))}; invoke(t43105, NM(16), SITE(27531), t43106, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t43103, NM(276), SITE(27532), t43104, uint32_t(3)); }); });
(void)({ const Value t43107[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.88)), Value(s2_23910)}; call(G.rooms_2254, undefined, t43107, uint32_t(7)); });
(void)({ const Value t43108[] = {K_23905, P15_23906, listed({({ const Value t43109 = l_23927; ({ const Value t43110[] = {Value(1.0), Value((-1.0))}; invoke(t43109, NM(232), SITE(27533), t43110, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2252, undefined, t43108, uint32_t(4)); });
}
} else {
if (equal(k_23909, Value(3.0))) {
{
(void)({ const Value t43111 = P15_23906; ({ const Value t43112[] = {Value(0.0), Value(low9_23916), W9_23907, Value(((num(H6_23908) * 0.7) - low9_23916)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t43111, NM(113), SITE(27534), t43112, uint32_t(5)); }); });
(void)({ const Value t43113[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.7))}; call(G.floors_2253, undefined, t43113, uint32_t(6)); });
(void)({ const Value t43114[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.66)), Value(s2_23910)}; call(G.rooms_2254, undefined, t43114, uint32_t(7)); });
for (Walk t43115(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t43115.next();) { const Value t43116 = listOf(t43115.now()); Value u_23930 = element(t43116, 0.0); Value h4_23931 = element(t43116, 1.0); Value w_23932 = element(t43116, 2.0);
{
double a2_23933 = (num(W9_23907) * num(u_23930)); double w__23934 = (num(W9_23907) * num(w_23932)); Value t_23935 = ({ Value t43117 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t43117, Jmod(double(i32((s2_23910 + (num(u_23930) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t43118 = P15_23906; ({ const Value t43119[] = {Value(a2_23933), Value((num(H6_23908) * 0.6)), Value(w__23934), Value((num(H6_23908) * (num(h4_23931) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t43118, NM(113), SITE(27535), t43119, uint32_t(5)); }); });
(void)({ const Value t43120 = P15_23906; ({ const Value t43121[] = {Value((a2_23933 + (w__23934 * 0.3))), Value((num(H6_23908) * (num(h4_23931) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__23934 * 0.4)), Value((num(H6_23908) * 0.04)), Value((s2_23910 + (num(u_23930) * 30.0))), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t43120, NM(284), SITE(27536), t43121, uint32_t(10)); }); });
(void)({ const Value t43122 = P15_23906; ({ const Value t43123[] = {listed({listed({Value((a2_23933 - (w__23934 * 0.1))), Value((num(H6_23908) * (num(h4_23931) - 0.14)))}), listed({Value((a2_23933 + (w__23934 / 2.0))), Value((num(H6_23908) * num(h4_23931)))}), listed({Value((a2_23933 + (w__23934 * 1.1))), Value((num(H6_23908) * (num(h4_23931) - 0.14)))})}), t_23935}; invoke(t43122, NM(275), SITE(27537), t43123, uint32_t(2)); }); });
}
}
(void)({ const Value t43124 = P15_23906; ({ const Value t43125[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_23908) * 0.7))}), listed({W9_23907, Value((num(H6_23908) * 0.7))}), listed({W9_23907, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t43124, NM(282), SITE(27538), t43125, uint32_t(3)); }); });
}
} else {
if (equal(k_23909, Value(4.0))) {
{
double n3_23936 = 6.0; double st4_23937 = (num(H6_23908) / n3_23936);
{ double e_23938 = 0.0;
for (; (e_23938 < n3_23936); (e_23938 = (e_23938 + 1.0))) {
{
double u_23939 = ((e_23938 / n3_23936) * 0.44);
(void)({ const Value t43127 = P15_23906; ({ const Value t43128[] = {Value((num(W9_23907) * u_23939)), Value(({ double t43129 = (e_23938 * st4_23937); (t43129 + (truthy(e_23938) ? 0.0 : low9_23916)); })), Value((num(W9_23907) * (1.0 - (2.0 * u_23939)))), Value(((st4_23937 + 1.0) - (truthy(e_23938) ? 0.0 : low9_23916))), listed({Value((74.0 - (e_23938 * 3.0))), Value((82.0 - (e_23938 * 3.0))), Value((92.0 - (e_23938 * 3.0)))})}; invoke(t43127, NM(113), SITE(27539), t43128, uint32_t(5)); }); });
(void)({ const Value t43130[] = {K_23905, P15_23906, listed({listed({listed({Value((num(W9_23907) * u_23939)), Value(((e_23938 + 1.0) * st4_23937))}), listed({Value((num(W9_23907) * (1.0 - u_23939))), Value(((e_23938 + 1.0) * st4_23937))})})}), Value(Jmod((s2_23910 + e_23938), 13.0))}; call(G.lightLine_2252, undefined, t43130, uint32_t(4)); });
(void)({ const Value t43131[] = {K_23905, P15_23906, Value((num(W9_23907) * u_23939)), Value((e_23938 * st4_23937)), Value((num(W9_23907) * (1.0 - (2.0 * u_23939)))), Value(st4_23937), Value((s2_23910 + e_23938))}; call(G.rooms_2254, undefined, t43131, uint32_t(7)); });
}
} }
(void)({ const Value t43132 = P15_23906; ({ const Value t43133[] = {listed({listed({Value((num(W9_23907) * 0.5)), H6_23908}), listed({W9_23907, Value(0.0)}), listed({Value((num(W9_23907) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t43132, NM(280), SITE(27540), t43133, uint32_t(2)); }); });
}
} else {
if (equal(k_23909, Value(5.0))) {
{
(void)({ const Value t43134 = P15_23906; ({ const Value t43135[] = {Value(0.0), Value(low9_23916), W9_23907, Value((num(H6_23908) - low9_23916)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t43134, NM(113), SITE(27541), t43135, uint32_t(5)); }); });
(void)({ const Value t43136[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, H6_23908}; call(G.floors_2253, undefined, t43136, uint32_t(6)); });
(void)({ const Value t43137[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) - 6.0)), Value(s2_23910)}; call(G.rooms_2254, undefined, t43137, uint32_t(7)); });
(void)({ const Value t43138 = P15_23906; ({ const Value t43139[] = {Value((-1.0)), Value((num(H6_23908) - 5.0)), add(W9_23907, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t43138, NM(113), SITE(27542), t43139, uint32_t(5)); }); });
(void)({ const Value t43140 = P15_23906; ({ const Value t43141[] = {Value((num(W9_23907) * 0.82)), Value(0.0), Value((num(W9_23907) * 0.18)), H6_23908, Value(0.2)}; invoke(t43140, NM(281), SITE(27543), t43141, uint32_t(5)); }); });
Value c1_23940 = ({ Value t43142 = G.NEON2_2162; element(t43142, element(G.COLS2_2195, Jmod(s2_23910, 6.0))); });
{ double e_23941 = 0.0;
for (; (e_23941 < 5.0); (e_23941 = (e_23941 + 1.0))) {
(void)({ const Value t43144[] = {K_23905, P15_23906, listed({listed({listed({Value((num(W9_23907) * (0.14 + (0.18 * e_23941)))), Value(8.0)}), listed({Value((num(W9_23907) * (0.14 + (0.18 * e_23941)))), Value((num(H6_23908) - 8.0))})})}), c1_23940, Value(1.2)}; call(G.lightLine_2252, undefined, t43144, uint32_t(5)); });
} }
}
} else {
{
Value t_23942 = listed({listed({Value(0.0), Value((num(H6_23908) * 0.82))}), listed({Value((num(W9_23907) * 0.36)), H6_23908}), listed({Value((num(W9_23907) * 0.7)), Value((num(H6_23908) * 0.9))})});
for (Walk t43145(t_23942); t43145.next();) { const Value t43146 = listOf(t43145.now()); Value a2_23943 = element(t43146, 0.0); Value h4_23944 = element(t43146, 1.0);
{
double w_23945 = (num(W9_23907) * 0.32);
(void)({ const Value t43147 = P15_23906; ({ const Value t43148[] = {listed({listed({a2_23943, Value(low9_23916)}), listed({a2_23943, Value((num(h4_23944) - (w_23945 * 0.3)))}), listed({add(a2_23943, Value((w_23945 * 0.2))), h4_23944}), listed({add(a2_23943, Value((w_23945 * 0.8))), h4_23944}), listed({add(a2_23943, Value(w_23945)), Value((num(h4_23944) - (w_23945 * 0.3)))}), listed({add(a2_23943, Value(w_23945)), Value(low9_23916)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t43147, NM(275), SITE(27544), t43148, uint32_t(2)); }); });
(void)({ const Value t43149 = P15_23906; ({ const Value t43150[] = {listed({listed({add(a2_23943, Value((w_23945 * 0.6))), Value(0.0)}), listed({add(a2_23943, Value((w_23945 * 0.6))), h4_23944}), listed({add(a2_23943, Value((w_23945 * 0.8))), h4_23944}), listed({add(a2_23943, Value(w_23945)), Value((num(h4_23944) - (w_23945 * 0.3)))}), listed({add(a2_23943, Value(w_23945)), Value(0.0)})}), Value(0.18)}; invoke(t43149, NM(280), SITE(27545), t43150, uint32_t(2)); }); });
(void)({ const Value t43151[] = {K_23905, P15_23906, a2_23943, Value(0.0), Value(w_23945), Value((num(h4_23944) - (w_23945 * 0.3)))}; call(G.floors_2253, undefined, t43151, uint32_t(6)); });
(void)({ const Value t43152[] = {K_23905, P15_23906, a2_23943, Value(0.0), Value(w_23945), Value((num(h4_23944) - (w_23945 * 0.4))), add(Value(s2_23910), a2_23943)}; call(G.rooms_2254, undefined, t43152, uint32_t(7)); });
(void)({ const Value t43153[] = {K_23905, P15_23906, listed({listed({listed({add(a2_23943, Value((w_23945 * 0.2))), h4_23944}), listed({add(a2_23943, Value((w_23945 * 0.8))), h4_23944})})}), Value(Jmod(double(i32(num(add(Value(s2_23910), a2_23943))) | i32(0.0)), 11.0))}; call(G.lightLine_2252, undefined, t43153, uint32_t(4)); });
}
}
for (Walk t43154(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t43154.next();) { const Value t43155 = listOf(t43154.now()); Value a2_23946 = element(t43155, 0.0); Value w_23947 = element(t43155, 1.0);
(void)({ const Value t43156 = P15_23906; ({ const Value t43157[] = {Value((num(W9_23907) * num(a2_23946))), Value((num(H6_23908) * 0.5)), Value((num(W9_23907) * num(w_23947))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t43156, NM(113), SITE(27546), t43157, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_23917 = ({ const Value t43158 = element(made(SHAPE(453), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_23909); truthy(t43158) ? t43158 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__23918 = (less(f2643(8.0, s2_23910), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__23918)) {
(void)f2646(K_23905, P15_23906, glow__23918, k_23909, W9_23907, H6_23908, tops2_23917);
} else {
(void)({ const Value t43159[] = {K_23905, P15_23906, Value(function(w2648, "", 2, {Value(C6_23915), k_23909, W9_23907, H6_23908, tops2_23917}, 2))}; call(G.alive_1950, undefined, t43159, uint32_t(3)); });
}
if (less(H6_23908, Value(60.0), 1)) {
{
(void)({ const Value t43160 = P15_23906; ({ const Value t43161[] = {Value((num(W9_23907) * 0.3)), add(H6_23908, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t43160, NM(287), SITE(27547), t43161, uint32_t(6)); }); });
(void)({ const Value t43162 = P15_23906; ({ const Value t43163[] = {Value((num(W9_23907) * 0.7)), add(H6_23908, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t43162, NM(287), SITE(27548), t43163, uint32_t(6)); }); });
}
}
return undefined;
}
// r 68144
Value f2657(Value n3_24002, Value sd_23970, Value zr_23968, Box* g_23994) { Globals& G = *now_; 
return ({ const Value t43245[] = {sd_23970, add(add(Value(1840.0), n3_24002), zr_23968), g_23994->v}; call(G.hash_260, undefined, t43245, uint32_t(3)); });
}
Value w2657(const Call& c) { (void)c; const Value sd_23970 = c.fn->held_()[0]; const Value zr_23968 = c.fn->held_()[1]; Box* g_23994 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2657(c[0], sd_23970, zr_23968, g_23994)); }
// glitterFronts 72819
Value f2711(Value K_24350, Value cells3_24351) { 
Value L3_24352 = get(K_24350, NM(192), SITE(28098)); Value d_24353 = get(L3_24352, NM(224), SITE(28099));
(void)({ const Value t44071[] = {K_24350, TX(2001), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2712, "", 7, {L3_24352, d_24353}, 2))}; call(cells3_24351, undefined, t44071, uint32_t(6)); });
return undefined;
}
Value w2711(const Call& c) { (void)c;  return Value(f2711(c[0], c[1])); }
// function 75562
Value w2805(const Call& c) { (void)c;   const Value c2_24954 = c.fn->held_()[0]; const Value x_24973 = c.fn->held_()[1]; const double m3_24974 = num(c.fn->held_()[2]); const Value PY_24966 = c.fn->held_()[3]; const Value base10_24975 = c.fn->held_()[4]; const double z_24969 = num(c.fn->held_()[5]);  const Value t45594 = listOf(c[0]); Value a2_24984 = element(t45594, 0.0); Value h4_24985 = element(t45594, 1.0); Value i_24986 = c[1]; 
return ({ const Value t45595 = c2_24954; const Value t45596 = element(t45595, (truthy(i_24986) ? TX(116) : TX(117))); ({ const Value t45597[] = {add(x_24973, Value(((num(a2_24984) * 1000.0) * m3_24974))), ({ const Value t45598[] = {add(base10_24975, Value(((num(h4_24985) - 1000.0) * 1.12))), Value(z_24969)}; call(PY_24966, undefined, t45598, uint32_t(2)); })}; call(t45596, t45595, t45597, uint32_t(2)); }); });
}
// basket2 75941
Value f2824(Value S37_25148, double x_25149, double y_25150, double w_25151, double h4_25152, Value col_25153) { Globals& G = *now_; if (missing(col_25153)) col_25153 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t45834 = S37_25148; needObject(t45834); Value P15_25154 = get(t45834, NM(794), SITE(29189)); Value mat5_25155 = get(t45834, NM(270), SITE(29190));
(void)({ const Value t45835 = P15_25154; ({ const Value t45836[] = {listed({listed({Value((x_25149 - (w_25151 * 0.38))), Value(y_25150)}), listed({Value((x_25149 - (w_25151 / 2.0))), Value((y_25150 + h4_25152))}), listed({Value((x_25149 + (w_25151 / 2.0))), Value((y_25150 + h4_25152))}), listed({Value((x_25149 + (w_25151 * 0.38))), Value(y_25150)})}), ({ const Value t45837[] = {col_25153}; call(mat5_25155, undefined, t45837, uint32_t(1)); })}; invoke(t45835, NM(275), SITE(29191), t45836, uint32_t(2)); }); });
if (truthy(get(S37_25148, NM(34), SITE(29192)))) {
(void)({ const Value t45838 = P15_25154; ({ const Value t45839[] = {listed({listed({listed({Value((x_25149 - (w_25151 * 0.45))), Value((y_25150 + (h4_25152 * 0.5)))}), listed({Value((x_25149 + (w_25151 * 0.45))), Value((y_25150 + (h4_25152 * 0.5)))})})}), ({ const Value t45840[] = {S37_25148, Value(0.22)}; call(G.K__2483, undefined, t45840, uint32_t(2)); }), Value(0.7)}; invoke(t45838, NM(276), SITE(29193), t45839, uint32_t(3)); }); });
}
return undefined;
}
// kind3 79326
double f2944(double X_26101, Value sd_26093) { Globals& G = *now_; 
return (less(({ const Value t47954[] = {sd_26093, Value(2320.0), Value((X_26101 / 1900.0))}; call(G.noise_261, undefined, t47954, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// either3 79475
Value f2955(Value k_26212, Value A3_26209, Value B13_26210) { 
return ({ const Value t48080 = element(A3_26209, k_26212); truthy(t48080) ? t48080 : element(B13_26210, k_26212); });
}
// function 79739
Value w2972(const Call& c) { (void)c;     Value __26389 = c[0]; Value e_26390 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_26390) * 3.3))}), listed({Value(20.0), Value((num(e_26390) * 3.3))})});
}
// blanketman 82138
Value f3033(Value K_26894, Value X_26895, Value z_26896, Value i_26897, Value dir_26898, Value walk6_26899) { Globals& G = *now_; if (missing(dir_26898)) dir_26898 = Value(1.0); 
(void)({ const Value t49574 = K_26894; ({ const Value t49575[] = {X_26895, z_26896, ({ Obj* t49576 = object(3); copyInto(t49576, ({ const Value t49577 = K_26894; ({ const Value t49578[] = {i_26897}; invoke(t49577, NM(379), SITE(31272), t49578, uint32_t(1)); }); })); t49576->put(NM(145), dir_26898); t49576->put(NM(142), walk6_26899); Value{t49576}; })}; invoke(t49574, NM(157), SITE(31273), t49575, uint32_t(3)); }); });
Value q2_26900 = ({ Value t49579 = G.WOOL_2654; element(t49579, Jmod(double(i32(num(i_26897)) & i32(255.0)), 5.0)); }); Value P15_26901 = ({ const Value t49580[] = {K_26894, X_26895, z_26896, dir_26898, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_26900}; call(G.cloth_2652, undefined, t49580, uint32_t(6)); });
if (less(get(P15_26901, NM(265), SITE(31274)), Value(4.0), 1)) {
(void)({ const Value t49581 = P15_26901; ({ const Value t49582[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t49583 = K_26894; ({ const Value t49584[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t49583, NM(263), SITE(31275), t49584, uint32_t(2)); }); }), Value(1.0)}; invoke(t49581, NM(276), SITE(31276), t49582, uint32_t(3)); }); });
}
(void)({ const Value t49585[] = {K_26894, P15_26901, Value(0.02), Value(1.7)}; call(G.strawhat_2653, undefined, t49585, uint32_t(4)); });
return undefined;
}
// done2 85439
Value f3051(Box* l_27105, Value c2_27086, Value PX_27090, double z1_27098, Value PY_27091, double z0_27099, Value css12_27087, Value mixc17_27088, Value water5_27106, Value L3_27089, Value K_27085, Value world_27092) { 
if (less(lengthOf(l_27105->v, SITE(31548)), Value(2.0), 0)) {
{
(void)(l_27105->v = Value(array()));
return undefined;
}
}
(void)({ const Value t50004 = c2_27086; invoke(t50004, NM(180), SITE(31549), nullptr, uint32_t(0)); });
(void)({ const Value t50005 = l_27105->v; ({ const Value t50006[] = {Value(function(w3052, "", 2, {c2_27086, PX_27090, Value(z1_27098), PY_27091, K_27085, world_27092}, 2))}; invoke(t50005, NM(21), SITE(31550), t50006, uint32_t(1)); }); });
for (Walk t50007(({ const Value t50009 = ({ const Value t50008 = l_27105->v; invoke(t50008, NM(232), SITE(31551), nullptr, uint32_t(0)); }); invoke(t50009, NM(222), SITE(31552), nullptr, uint32_t(0)); })); t50007.next();) { Value X_27114 = t50007.now();
(void)({ const Value t50010 = c2_27086; ({ const Value t50011[] = {({ const Value t50012[] = {X_27114, Value(z0_27099)}; call(PX_27090, undefined, t50012, uint32_t(2)); }), add(({ const Value t50013[] = {f3049(X_27114, K_27085, world_27092), Value(z0_27099)}; call(PY_27091, undefined, t50013, uint32_t(2)); }), Value(1.0))}; invoke(t50010, NM(186), SITE(31553), t50011, uint32_t(2)); }); });
}
(void)({ const Value t50014 = c2_27086; invoke(t50014, NM(185), SITE(31554), nullptr, uint32_t(0)); });
Value y02_27110 = ({ const Value t50015[] = {f3049(element(l_27105->v, 0.0), K_27085, world_27092), Value(z1_27098)}; call(PY_27091, undefined, t50015, uint32_t(2)); }); Value g_27111 = ({ const Value t50016 = c2_27086; ({ const Value t50017[] = {Value(0.0), y02_27110, Value(0.0), ({ const Value t50018[] = {f3049(element(l_27105->v, 0.0), K_27085, world_27092), Value(z0_27099)}; call(PY_27091, undefined, t50018, uint32_t(2)); })}; invoke(t50016, NM(295), SITE(31555), t50017, uint32_t(4)); }); });
(void)({ const Value t50019 = g_27111; ({ const Value t50020[] = {Value(0.0), ({ const Value t50021[] = {({ const Value t50022[] = {water5_27106, get(L3_27089, NM(79), SITE(31556)), Value(0.62)}; call(mixc17_27088, undefined, t50022, uint32_t(3)); })}; call(css12_27087, undefined, t50021, uint32_t(1)); })}; invoke(t50019, NM(45), SITE(31557), t50020, uint32_t(2)); }); });
(void)({ const Value t50023 = g_27111; ({ const Value t50024[] = {Value(0.35), ({ const Value t50025[] = {({ const Value t50026[] = {water5_27106, get(L3_27089, NM(79), SITE(31558)), Value(0.3)}; call(mixc17_27088, undefined, t50026, uint32_t(3)); })}; call(css12_27087, undefined, t50025, uint32_t(1)); })}; invoke(t50023, NM(45), SITE(31559), t50024, uint32_t(2)); }); });
(void)({ const Value t50027 = g_27111; ({ const Value t50028[] = {Value(1.0), ({ const Value t50029[] = {({ const Value t50030[] = {water5_27106, get(L3_27089, NM(79), SITE(31560)), Value(0.42)}; call(mixc17_27088, undefined, t50030, uint32_t(3)); })}; call(css12_27087, undefined, t50029, uint32_t(1)); })}; invoke(t50027, NM(45), SITE(31561), t50028, uint32_t(2)); }); });
(void)({ const Value t50031 = g_27111; set(c2_27086, NM(27), t50031, SITE(31562)); t50031; });
(void)({ const Value t50032 = c2_27086; invoke(t50032, NM(182), SITE(31563), nullptr, uint32_t(0)); });
(void)({ const Value t50034 = ({ const Value t50033[] = {get(K_27085, NM(49), SITE(31564)), Value(0.45)}; call(css12_27087, undefined, t50033, uint32_t(2)); }); set(c2_27086, NM(179), t50034, SITE(31565)); t50034; });
(void)({ const double t50035 = 0.8; set(c2_27086, NM(183), Value(t50035), SITE(31566)); t50035; });
(void)({ const Value t50036 = c2_27086; invoke(t50036, NM(184), SITE(31567), nullptr, uint32_t(0)); });
(void)(l_27105->v = Value(array()));
return undefined;
}
// function 94269
Value w3369(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29477 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_29472 = c.fn->held_()[1];  Value B13_29490 = c[0]; 
return ({ const Value t55615[] = {B13_29490, Value(2.6), Value(0.7), Value(f3365(8.0, i_29477, Q6_29472))}; call(G.PLANTER_3044, undefined, t55615, uint32_t(4)); });
}
// function 96300
Value w3464(const Call& c) { (void)c;   const double N8_30227 = num(c.fn->held_()[0]); const Value x_30223 = c.fn->held_()[1];  Value __30230 = c[0]; Value q2_30231 = c[1]; 
double u_30232 = (((num(q2_30231) / (N8_30227 - 1.0)) * 2.0) - 1.0);
return listed({add(x_30223, Value((u_30232 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_30232 * u_30232)))))});
}
// el2 96583
Value f3488(double k_30435, double ox_30436, double oy_30437, Value c2_30409, Value l_30419) { Globals& G = *now_; 
(void)({ const Value t57574 = c2_30409; invoke(t57574, NM(180), SITE(36114), nullptr, uint32_t(0)); });
for (Walk t57575(l_30419); t57575.next();) { const Value t57576 = listOf(t57575.now()); Value x_30438 = element(t57576, 0.0); Value y_30439 = element(t57576, 1.0); Value rx_30440 = element(t57576, 2.0); Value ry_30441 = element(t57576, 3.0);
{
(void)({ const Value t57577 = c2_30409; ({ const Value t57578[] = {({ Value t57579 = add(x_30438, Value((ox_30436 * num(rx_30440)))); add(t57579, Value((num(rx_30440) * k_30435))); }), add(y_30439, Value((oy_30437 * num(ry_30441))))}; invoke(t57577, NM(187), SITE(36115), t57578, uint32_t(2)); }); });
(void)({ const Value t57580 = c2_30409; ({ const Value t57581[] = {add(x_30438, Value((ox_30436 * num(rx_30440)))), add(y_30439, Value((oy_30437 * num(ry_30441)))), Value((num(rx_30440) * k_30435)), Value((num(ry_30441) * k_30435)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t57580, NM(181), SITE(36116), t57581, uint32_t(7)); }); });
}
}
return undefined;
}
// function 98395
Value w3548(const Call& c) { (void)c;     Value q2_30917 = c[0]; 
return ({ const Value t58643 = get(q2_30917, NM(1044), SITE(36755)); truthy(t58643) ? t58643 : Value(0.0); });
}
// function 99554
Value w3662(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31719 = c.fn->held_()[0]; const Value P15_31720 = c.fn->held_()[1]; const Value G17_31723 = c.fn->held_()[2]; const double n3_31726 = num(c.fn->held_()[3]); const Value X_31724 = c.fn->held_()[4]; const Value r_31721 = c.fn->held_()[5];   
return ({ const Value t60581[] = {K_31719, P15_31720, Value(0.0), Value((num(G17_31723) * 0.44)), Value(n3_31726), X_31724, Value((4.0 + double(i32((num(({ const Value t60582[] = {Value(3.0)}; call(r_31721, undefined, t60582, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3322, undefined, t60581, uint32_t(7)); });
}
// signal 100221
Value f3719(Value K_32109, Value P15_32110, double a2_32111, double kind3_32112, Value s2_32113) { Globals& G = *now_; 
Value f3_32114 = ({ const Value t61578[] = {K_32109}; call(G.near6_2510, undefined, t61578, uint32_t(1)); }); Value st4_32115 = ({ const Value t61584 = ({ Value t61580; t61580 = ({ const Value t61581 = get(K_32109, NM(150), SITE(38200)); const Value t61582 = get(t61581, NM(1688), SITE(38201)); if (t61582.none()) goto L61579; ({ const Value t61583[] = {get(K_32109, NM(78), SITE(38202)), s2_32113}; call(t61582, t61581, t61583, uint32_t(2)); }); }); L61579: t61580; }); !t61584.none() ? t61584 : Value(0.0); });
if (!truthy(kind3_32112)) {
{
(void)({ const Value t61585 = P15_32110; ({ const Value t61586[] = {listed({listed({listed({Value(a2_32111), Value(0.0)}), listed({Value(a2_32111), Value(5.7)})}), listed({listed({Value(a2_32111), Value(5.5)}), listed({Value((a2_32111 + 2.6)), Value(5.7)})})}), ({ const Value t61587[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_32114, undefined, t61587, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_32110, NM(265), SITE(38203))))))}; invoke(t61585, NM(276), SITE(38204), t61586, uint32_t(3)); }); });
(void)({ const Value t61588 = P15_32110; ({ const Value t61589[] = {Value((a2_32111 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t61590[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_32114, undefined, t61590, uint32_t(1)); })}; invoke(t61588, NM(113), SITE(38205), t61589, uint32_t(5)); }); });
(void)({ const Value t61591 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t61592[] = {Value(function(w3720, "", 2, {Value(a2_32111), st4_32115, P15_32110, K_32109, f3_32114}, 2))}; invoke(t61591, NM(21), SITE(38206), t61592, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t61593 = P15_32110; ({ const Value t61594[] = {listed({listed({listed({Value(a2_32111), Value(0.0)}), listed({Value(a2_32111), Value(3.3)})})}), ({ const Value t61595[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_32114, undefined, t61595, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_32110, NM(265), SITE(38207))))))}; invoke(t61593, NM(276), SITE(38208), t61594, uint32_t(3)); }); });
(void)({ const Value t61596 = P15_32110; ({ const Value t61597[] = {Value((a2_32111 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t61598[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_32114, undefined, t61598, uint32_t(1)); })}; invoke(t61596, NM(113), SITE(38209), t61597, uint32_t(5)); }); });
bool go4_32120 = equal(st4_32115, Value(0.0));
(void)({ const Value t61599 = P15_32110; ({ const Value t61600[] = {Value((a2_32111 - 0.15)), Value((go4_32120 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t61601 = K_32109; ({ const Value t61602[] = {(go4_32120 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t61601, NM(263), SITE(38210), t61602, uint32_t(1)); }); }), Value(false)}; invoke(t61599, NM(113), SITE(38211), t61600, uint32_t(6)); }); });
(void)({ const Value t61603[] = {K_32109, ({ const Value t61604 = P15_32110; ({ const Value t61605[] = {Value(a2_32111)}; invoke(t61604, NM(114), SITE(38212), t61605, uint32_t(1)); }); }), ({ const Value t61606 = P15_32110; ({ const Value t61607[] = {Value((go4_32120 ? 2.7 : 3.1))}; invoke(t61606, NM(271), SITE(38213), t61607, uint32_t(1)); }); }), Value((1.1 * num(get(P15_32110, NM(265), SITE(38214))))), (go4_32120 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t61608[] = {K_32109}; call(G.eve3_3242, undefined, t61608, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t61603, uint32_t(6)); });
}
}
return undefined;
}
// function 105220
Value w3870(const Call& c) { (void)c;     Value q2_33490 = c[0]; 
return Value(equal(element(q2_33490, 0.0), TX(124)));
}
// function 105607
Value w3931(const Call& c) { (void)c;     Value l_33919 = c[0]; 
return ({ const Value t65286 = l_33919; ({ const Value t65287[] = {Value(function(w3932, "", 1, {}, 2))}; invoke(t65286, NM(16), SITE(40254), t65287, uint32_t(1)); }); });
}
// own9 105674
Value f3945(Value e_33993, Value tiled2_33991, double j_33976, Value c2_33989) { Globals& G = *now_; 
return (truthy(tiled2_33991) ? ((less(get(e_33993, NM(248), SITE(40432)), Value(0.1), 0) || (j_33976 == 0.0)) ? G.KERBS_3560 : ({ const Value t65447[] = {c2_33989, Value(1.04)}; call(G.dim3_3536, undefined, t65447, uint32_t(2)); })) : c2_33989);
}
// mouth 107056
Value f4057(Value sc_34620, Value L3_34621, Value out10_34622, Value t_34623, Value m3_34624, Value dir_34625) { Globals& G = *now_; 
Value w_34626 = get(sc_34620, NM(4), SITE(41102)); Value B13_34627 = ({ const Value t66354[] = {w_34626, t_34623}; call(G.styleOf_3639, undefined, t66354, uint32_t(2)); }); Value C6_34628 = construct(global(NM(423), SITE(41103)), nullptr, uint32_t(0)); Value P15_34630 = f4058(Value(0.0), C6_34628, sc_34620, m3_34624, dir_34625, out10_34622); double sd_34631 = double(i32(Jround(num(m3_34624))) & i32(1023.0)); Value wall5_34632 = ({ const Value t66355 = sc_34620; ({ const Value t66356[] = {get(B13_34627, NM(367), SITE(41104))}; invoke(t66355, NM(577), SITE(41105), t66356, uint32_t(1)); }); }); Value at15_34633 = Value(function(w4059, "at15", 2, {P15_34630, out10_34622, C6_34628, sc_34620, m3_34624, dir_34625}, 2));
Value A3_34637 = f4055(P15_34630, MISSING); double l_34638 = (({ double t66357 = (-num(get(P15_34630, NM(1698), SITE(41106)))); (t66357 - G.WING_3624); }) - 0.9); Value r_34639 = add(({ Value t66358 = get(P15_34630, NM(1699), SITE(41107)); add(t66358, Value(G.WING_3624)); }), Value(0.9)); double mid5_34640 = (num(add(Value(l_34638), r_34639)) / 2.0); double wide4_34641 = (num(r_34639) - l_34638);
double half6_34643 = ((num(({ Value t66359 = get(P15_34630, NM(1698), SITE(41108)); add(t66359, get(P15_34630, NM(1699), SITE(41109))); })) / 2.0) + 1.0); double am_34644 = (num(({ double t66360 = (-num(get(P15_34630, NM(1698), SITE(41110)))); add(Value(t66360), get(P15_34630, NM(1699), SITE(41111))); })) / 2.0); double SPRING_34645 = 2.75; double side__34646 = (half6_34643 + (num(get(B13_34627, NM(1740), SITE(41112))) * 0.5));
double top3_34647 = (G.TOP5_3626 + 0.75); Value rows4_34648 = Value(array());
{ Value y_34672 = Value(0.0);
for (; less(y_34672, Value((top3_34647 - 0.02)), 0); (void)(y_34672 = ({ Value t66361 = y_34672; add(t66361, get(B13_34627, NM(1741), SITE(41113))); }))) {
(void)({ const Value t66363 = rows4_34648; ({ const Value t66364[] = {listed({y_34672, Value(Jmin(top3_34647, num(({ Value t66365 = y_34672; add(t66365, get(B13_34627, NM(1741), SITE(41114))); }))))})}; invoke(t66363, NM(2), SITE(41115), t66364, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows4_34648, SITE(41116)), Value(1.0), 1) && ({ double t66367 = ({ Value t66366 = element(element(rows4_34648, (num(lengthOf(rows4_34648, SITE(41117))) - 1.0)), 1.0); (num(t66366) - num(element(element(rows4_34648, (num(lengthOf(rows4_34648, SITE(41118))) - 1.0)), 0.0))); }); (t66367 < (num(get(B13_34627, NM(1741), SITE(41119))) * 0.4)); }))) {
{
(void)({ const double t66368 = top3_34647; put(element(rows4_34648, (num(lengthOf(rows4_34648, SITE(41120))) - 2.0)), Value(1.0), Value(t66368)); t66368; });
(void)({ const Value t66369 = rows4_34648; invoke(t66369, NM(223), SITE(41121), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t66370 = rows4_34648; ({ const Value t66371[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t66370, NM(1116), SITE(41122), t66371, uint32_t(1)); }); });
(void)({ const Value t66372 = rows4_34648; ({ const Value t66373[] = {Value(function(w4064, "", 2, {B13_34627, at15_34633, wall5_34632, Value(l_34638), r_34639, Value(am_34644), Value(side__34646), Value(SPRING_34645), Value(sd_34631), L3_34621}, 2))}; invoke(t66372, NM(21), SITE(41123), t66373, uint32_t(1)); }); });
if (truthy(get(B13_34627, NM(789), SITE(41124)))) {
{
double h4_34693 = Jmin((wide4_34641 * 0.3), 5.0);
(void)({ Value t66378 = ({ const Value t66374[] = {Value((mid5_34640 - h4_34693)), Value(top3_34647)}; call(at15_34633, undefined, t66374, uint32_t(2)); }); Value t66379 = ({ const Value t66375[] = {Value((mid5_34640 + h4_34693)), Value(top3_34647)}; call(at15_34633, undefined, t66375, uint32_t(2)); }); Value t66380 = ({ const Value t66376[] = {Value((mid5_34640 + h4_34693)), Value((top3_34647 + 0.7))}; call(at15_34633, undefined, t66376, uint32_t(2)); }); Value t66381 = ({ const Value t66377[] = {Value((mid5_34640 - h4_34693)), Value((top3_34647 + 0.7))}; call(at15_34633, undefined, t66377, uint32_t(2)); }); f4062(t66378, t66379, t66380, t66381, f4061(wall5_34632, Value(90.0), 0.0, 9.0, B13_34627, sd_34631), L3_34621); });
}
}
double N8_34649 = (num(lengthOf(A3_34637, SITE(41125))) - 1.0); double ef_34651 = ((-0.45) - num(get(B13_34627, NM(581), SITE(41126))));
{ double i_34704 = 0.0;
for (; (i_34704 < N8_34649); (i_34704 = (i_34704 + 1.0))) {
{
const Value t66383 = listOf(element(A3_34637, i_34704)); Value x02_34705 = element(t66383, 0.0); Value y02_34706 = element(t66383, 1.0); const Value t66384 = listOf(element(A3_34637, (i_34704 + 1.0))); Value x12_34707 = element(t66384, 0.0); Value y12_34708 = element(t66384, 1.0); double parts4_34709 = (((i_34704 == 0.0) || (i_34704 == (N8_34649 - 1.0))) ? 3.0 : 1.0);
{ double k_34710 = 0.0;
for (; (k_34710 < parts4_34709); (k_34710 = (k_34710 + 1.0))) {
{
double u0_34711 = (k_34710 / parts4_34709); double u1_34712 = ((k_34710 + 1.0) / parts4_34709); Value a2_34713 = listed({({ const Value t66386[] = {x02_34705, x12_34707, Value(u0_34711)}; call(G.mix3_257, undefined, t66386, uint32_t(3)); }), ({ const Value t66387[] = {y02_34706, y12_34708, Value(u0_34711)}; call(G.mix3_257, undefined, t66387, uint32_t(3)); })}); Value b_34714 = listed({({ const Value t66388[] = {x02_34705, x12_34707, Value(u1_34712)}; call(G.mix3_257, undefined, t66388, uint32_t(3)); }), ({ const Value t66389[] = {y02_34706, y12_34708, Value(u1_34712)}; call(G.mix3_257, undefined, t66389, uint32_t(3)); })}); Value oa_34715 = ((parts4_34709 > 1.0) ? listed({({ Value t66391 = element(a2_34713, 0.0); add(t66391, Value(({ double t66390 = (truthy(i_34704) ? 1.0 : (-1.0)); (t66390 * num(get(B13_34627, NM(1740), SITE(41127)))); }))); }), element(a2_34713, 1.0)}) : ({ double t66392 = i_34704; f4067(t66392, get(B13_34627, NM(1740), SITE(41128)), A3_34637, am_34644, half6_34643); })); Value ob_34716 = ((parts4_34709 > 1.0) ? listed({({ Value t66394 = element(b_34714, 0.0); add(t66394, Value(({ double t66393 = (truthy(i_34704) ? 1.0 : (-1.0)); (t66393 * num(get(B13_34627, NM(1740), SITE(41129)))); }))); }), element(b_34714, 1.0)}) : ({ double t66395 = (i_34704 + 1.0); f4067(t66395, get(B13_34627, NM(1740), SITE(41130)), A3_34637, am_34644, half6_34643); })); Value c2_34717 = ({ Value t66399 = ({ const Value t66396 = sc_34620; ({ const Value t66397[] = {get(B13_34627, NM(48), SITE(41131))}; invoke(t66396, NM(577), SITE(41132), t66397, uint32_t(1)); }); }); double t66400 = (60.0 + i_34704); double t66401 = k_34710; f4061(t66399, Value(t66400), t66401, (num(({ Value t66398 = element(a2_34713, 1.0); add(t66398, element(b_34714, 1.0)); })) / 2.0), B13_34627, sd_34631); });
(void)({ Value t66406 = ({ Arr* t66402 = array(2); spread(t66402, a2_34713); t66402->push(Value(ef_34651)); const Value t66402r = call(at15_34633, undefined, t66402->a, uint32_t(t66402->n)); keep(t66402); t66402r; }); Value t66407 = ({ Arr* t66403 = array(2); spread(t66403, b_34714); t66403->push(Value(ef_34651)); const Value t66403r = call(at15_34633, undefined, t66403->a, uint32_t(t66403->n)); keep(t66403); t66403r; }); Value t66408 = ({ Arr* t66404 = array(2); spread(t66404, ob_34716); t66404->push(Value(ef_34651)); const Value t66404r = call(at15_34633, undefined, t66404->a, uint32_t(t66404->n)); keep(t66404); t66404r; }); f4062(t66406, t66407, t66408, ({ Arr* t66405 = array(2); spread(t66405, oa_34715); t66405->push(Value(ef_34651)); const Value t66405r = call(at15_34633, undefined, t66405->a, uint32_t(t66405->n)); keep(t66405); t66405r; }), c2_34717, L3_34621); });
(void)({ Value t66414 = ({ Arr* t66409 = array(2); spread(t66409, oa_34715); t66409->push(Value(ef_34651)); const Value t66409r = call(at15_34633, undefined, t66409->a, uint32_t(t66409->n)); keep(t66409); t66409r; }); Value t66415 = ({ Arr* t66410 = array(2); spread(t66410, ob_34716); t66410->push(Value(ef_34651)); const Value t66410r = call(at15_34633, undefined, t66410->a, uint32_t(t66410->n)); keep(t66410); t66410r; }); Value t66416 = ({ Arr* t66411 = array(1); spread(t66411, ob_34716); const Value t66411r = call(at15_34633, undefined, t66411->a, uint32_t(t66411->n)); keep(t66411); t66411r; }); Value t66417 = ({ Arr* t66412 = array(1); spread(t66412, oa_34715); const Value t66412r = call(at15_34633, undefined, t66412->a, uint32_t(t66412->n)); keep(t66412); t66412r; }); f4062(t66414, t66415, t66416, t66417, ({ const Value t66413[] = {c2_34717, Value(((i_34704 < (N8_34649 / 2.0)) ? 0.92 : 0.74))}; call(G.dim6_3631, undefined, t66413, uint32_t(2)); }), L3_34621); });
(void)({ const Value t66418 = L3_34621; ({ const Value t66419[] = {({ Arr* t66420 = array(2); spread(t66420, a2_34713); t66420->push(Value(ef_34651)); const Value t66420r = call(at15_34633, undefined, t66420->a, uint32_t(t66420->n)); keep(t66420); t66420r; }), ({ Arr* t66421 = array(2); spread(t66421, b_34714); t66421->push(Value(ef_34651)); const Value t66421r = call(at15_34633, undefined, t66421->a, uint32_t(t66421->n)); keep(t66421); t66421r; }), ({ Arr* t66422 = array(2); spread(t66422, b_34714); t66422->push(Value(0.02)); const Value t66422r = call(at15_34633, undefined, t66422->a, uint32_t(t66422->n)); keep(t66422); t66422r; }), ({ Arr* t66423 = array(2); spread(t66423, a2_34713); t66423->push(Value(0.02)); const Value t66423r = call(at15_34633, undefined, t66423->a, uint32_t(t66423->n)); keep(t66423); t66423r; }), ({ const Value t66424[] = {c2_34717, Value((0.55 + (0.1 * double(((i_34704 < 2.0) || (i_34704 > (N8_34649 - 3.0)))))))}; call(G.dim6_3631, undefined, t66424, uint32_t(2)); }), Value(3.0)}; invoke(t66418, NM(1663), SITE(41133), t66419, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B13_34627, NM(214), SITE(41134)))) {
{
double g_34718 = 0.55; double y_34719 = 5.7;
(void)({ Value t66432 = ({ const Value t66425[] = {Value((am_34644 - (g_34718 * 0.8))), Value((y_34719 - 0.12)), Value((ef_34651 - 0.08))}; call(at15_34633, undefined, t66425, uint32_t(3)); }); Value t66433 = ({ const Value t66426[] = {Value((am_34644 + (g_34718 * 0.8))), Value((y_34719 - 0.12)), Value((ef_34651 - 0.08))}; call(at15_34633, undefined, t66426, uint32_t(3)); }); Value t66434 = ({ const Value t66427[] = {Value((am_34644 + (g_34718 * 1.2))), add(add(Value(y_34719), get(B13_34627, NM(1740), SITE(41135))), Value(0.3)), Value((ef_34651 - 0.08))}; call(at15_34633, undefined, t66427, uint32_t(3)); }); Value t66435 = ({ const Value t66428[] = {Value((am_34644 - (g_34718 * 1.2))), add(add(Value(y_34719), get(B13_34627, NM(1740), SITE(41136))), Value(0.3)), Value((ef_34651 - 0.08))}; call(at15_34633, undefined, t66428, uint32_t(3)); }); f4062(t66432, t66433, t66434, t66435, ({ const Value t66429[] = {({ const Value t66430 = sc_34620; ({ const Value t66431[] = {get(B13_34627, NM(48), SITE(41137))}; invoke(t66430, NM(577), SITE(41138), t66431, uint32_t(1)); }); }), Value(1.06)}; call(G.dim6_3631, undefined, t66429, uint32_t(2)); }), L3_34621); });
}
}
if (truthy(get(B13_34627, NM(631), SITE(41139)))) {
{
double y_34720 = 6.55; double g_34721 = Jmin(1.7, (half6_34643 * 0.4));
(void)({ Value t66440 = ({ const Value t66436[] = {Value((am_34644 - g_34721)), Value(y_34720), Value((-0.5))}; call(at15_34633, undefined, t66436, uint32_t(3)); }); Value t66441 = ({ const Value t66437[] = {Value((am_34644 + g_34721)), Value(y_34720), Value((-0.5))}; call(at15_34633, undefined, t66437, uint32_t(3)); }); Value t66442 = ({ const Value t66438[] = {Value((am_34644 + g_34721)), Value((y_34720 + 0.85)), Value((-0.5))}; call(at15_34633, undefined, t66438, uint32_t(3)); }); Value t66443 = ({ const Value t66439[] = {Value((am_34644 - g_34721)), Value((y_34720 + 0.85)), Value((-0.5))}; call(at15_34633, undefined, t66439, uint32_t(3)); }); f4062(t66440, t66441, t66442, t66443, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_34621); });
(void)({ Value t66448 = ({ const Value t66444[] = {Value(((am_34644 - g_34721) + 0.1)), Value((y_34720 + 0.1)), Value((-0.52))}; call(at15_34633, undefined, t66444, uint32_t(3)); }); Value t66449 = ({ const Value t66445[] = {Value(((am_34644 + g_34721) - 0.1)), Value((y_34720 + 0.1)), Value((-0.52))}; call(at15_34633, undefined, t66445, uint32_t(3)); }); Value t66450 = ({ const Value t66446[] = {Value(((am_34644 + g_34721) - 0.1)), Value((y_34720 + 0.75)), Value((-0.52))}; call(at15_34633, undefined, t66446, uint32_t(3)); }); Value t66451 = ({ const Value t66447[] = {Value(((am_34644 - g_34721) + 0.1)), Value((y_34720 + 0.75)), Value((-0.52))}; call(at15_34633, undefined, t66447, uint32_t(3)); }); f4062(t66448, t66449, t66450, t66451, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_34621); });
}
}
Value cap4_34652 = ({ const Value t66452 = sc_34620; ({ const Value t66453[] = {get(B13_34627, NM(109), SITE(41140))}; invoke(t66452, NM(577), SITE(41141), t66453, uint32_t(1)); }); });
if (truthy(get(B13_34627, NM(789), SITE(41142)))) {
{
double h4_34729 = Jmin((wide4_34641 * 0.3), 5.0);
(void)f4068((l_34638 - 0.15), Value((mid5_34640 - h4_34729)), top3_34647, 0.34, cap4_34652, MISSING, MISSING, at15_34633, sc_34620, L3_34621);
(void)f4068((mid5_34640 + h4_34729), add(r_34639, Value(0.15)), top3_34647, 0.34, cap4_34652, MISSING, MISSING, at15_34633, sc_34620, L3_34621);
(void)f4068(((mid5_34640 - h4_34729) - 0.15), Value(((mid5_34640 + h4_34729) + 0.15)), (top3_34647 + 0.7), 0.34, cap4_34652, MISSING, MISSING, at15_34633, sc_34620, L3_34621);
}
} else {
(void)f4068((l_34638 - 0.15), add(r_34639, Value(0.15)), top3_34647, 0.36, cap4_34652, MISSING, MISSING, at15_34633, sc_34620, L3_34621);
}
(void)({ Value t66459 = ({ const Value t66454[] = {Value(l_34638), Value((top3_34647 - 0.32)), Value((-0.47))}; call(at15_34633, undefined, t66454, uint32_t(3)); }); Value t66460 = ({ const Value t66455[] = {r_34639, Value((top3_34647 - 0.32)), Value((-0.47))}; call(at15_34633, undefined, t66455, uint32_t(3)); }); Value t66461 = ({ const Value t66456[] = {r_34639, Value(top3_34647), Value((-0.47))}; call(at15_34633, undefined, t66456, uint32_t(3)); }); Value t66462 = ({ const Value t66457[] = {Value(l_34638), Value(top3_34647), Value((-0.47))}; call(at15_34633, undefined, t66457, uint32_t(3)); }); f4062(t66459, t66460, t66461, t66462, ({ const Value t66458[] = {wall5_34632, Value(0.72)}; call(G.dim6_3631, undefined, t66458, uint32_t(2)); }), L3_34621); });
for (Walk t66463(listed({listed({Value(l_34638), Value(0.8)}), listed({r_34639, Value(0.72)})})); t66463.next();) { const Value t66464 = listOf(t66463.now()); Value x_34730 = element(t66464, 0.0); Value k_34731 = element(t66464, 1.0);
(void)({ Value t66470 = ({ const Value t66465[] = {x_34730, Value((-1.2)), Value(0.6)}; call(at15_34633, undefined, t66465, uint32_t(3)); }); Value t66471 = ({ const Value t66466[] = {x_34730, Value((-1.2))}; call(at15_34633, undefined, t66466, uint32_t(2)); }); Value t66472 = ({ const Value t66467[] = {x_34730, Value(top3_34647)}; call(at15_34633, undefined, t66467, uint32_t(2)); }); Value t66473 = ({ const Value t66468[] = {x_34730, Value(top3_34647), Value(0.6)}; call(at15_34633, undefined, t66468, uint32_t(3)); }); f4062(t66470, t66471, t66472, t66473, ({ const Value t66469[] = {wall5_34632, k_34731}; call(G.dim6_3631, undefined, t66469, uint32_t(2)); }), L3_34621); });
}
Value E2_34654 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_3625))});
for (Walk t66474(listed({Value((-1.0)), Value(1.0)})); t66474.next();) { Value side7_34732 = t66474.now();
{
double shade8_34735 = (less(side7_34732, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_34745 = 0.0;
for (; ({ double t66476 = (i_34745 + 1.0); less(Value(t66476), lengthOf(E2_34654, SITE(41143)), 0); }); (i_34745 = (i_34745 + 1.0))) {
{
Value a2_34746 = f4069(element(E2_34654, i_34745), side7_34732, w_34626, C6_34628, sc_34620, m3_34624, dir_34625, out10_34622); Value b_34747 = f4069(element(E2_34654, (i_34745 + 1.0)), side7_34732, w_34626, C6_34628, sc_34620, m3_34624, dir_34625, out10_34622); double H6_34748 = ({ Value t66477 = get(a2_34746, NM(203), SITE(41144)); Jmax(num(t66477), num(get(b_34747, NM(203), SITE(41145)))); }); double n3_34749 = (less(get(B13_34627, NM(1038), SITE(41146)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_34750 = 0.0;
for (; (k_34750 < n3_34749); (k_34750 = (k_34750 + 1.0))) {
{
double u_34751 = (k_34750 / n3_34749); double v_34752 = ((k_34750 + 1.0) / n3_34749);
Value y_34754 = Value((-0.6)); double j_34755 = 0.0;
while (less(y_34754, Value(H6_34748), 0)) {
{
Value y12_34761 = (less(y_34754, Value(0.0), 0) ? Value(0.0) : ({ Value t66479 = y_34754; add(t66479, get(B13_34627, NM(1741), SITE(41147))); })); Value ha_34762 = ({ const Value t66480[] = {get(a2_34746, NM(203), SITE(41148)), get(b_34747, NM(203), SITE(41149)), Value(u_34751)}; call(G.mix3_257, undefined, t66480, uint32_t(3)); }); Value hb_34763 = ({ const Value t66481[] = {get(a2_34746, NM(203), SITE(41150)), get(b_34747, NM(203), SITE(41151)), Value(v_34752)}; call(G.mix3_257, undefined, t66481, uint32_t(3)); });
if (less(y_34754, Value(Jmax(num(ha_34762), num(hb_34763))), 0)) {
(void)({ Value t66487 = f4073(u_34751, y_34754, ha_34762, a2_34746, b_34747, side7_34732, out10_34622); Value t66488 = f4073(v_34752, y_34754, hb_34763, a2_34746, b_34747, side7_34732, out10_34622); Value t66489 = f4073(v_34752, y12_34761, hb_34763, a2_34746, b_34747, side7_34732, out10_34622); Value t66490 = f4073(u_34751, y12_34761, ha_34762, a2_34746, b_34747, side7_34732, out10_34622); f4062(t66487, t66488, t66489, t66490, ({ const Value t66482[] = {({ double t66485 = (120.0 + j_34755); double t66486 = ({ double t66484 = ({ double t66483 = (i_34745 * 2.0); (t66483 + k_34750); }); (t66484 + (less(side7_34732, Value(0.0), 1) ? 50.0 : 0.0)); }); f4061(wall5_34632, Value(t66485), t66486, Jmax(0.0, num(y_34754)), B13_34627, sd_34631); }), Value(shade8_34735)}; call(G.dim6_3631, undefined, t66482, uint32_t(2)); }), L3_34621); });
}
(void)(y_34754 = y12_34761);
(j_34755 = (j_34755 + 1.0));
}
}
}
} }
(void)({ Value t66492 = f4070(a2_34746, get(a2_34746, NM(203), SITE(41152)), (-0.1), side7_34732, out10_34622); Value t66493 = f4070(b_34747, get(b_34747, NM(203), SITE(41153)), (-0.1), side7_34732, out10_34622); Value t66494 = f4070(b_34747, add(get(b_34747, NM(203), SITE(41154)), Value(0.2)), (-0.1), side7_34732, out10_34622); Value t66495 = f4070(a2_34746, add(get(a2_34746, NM(203), SITE(41155)), Value(0.2)), (-0.1), side7_34732, out10_34622); f4062(t66492, t66493, t66494, t66495, ({ const Value t66491[] = {cap4_34652, Value((shade8_34735 + 0.06))}; call(G.dim6_3631, undefined, t66491, uint32_t(2)); }), L3_34621); });
(void)({ Value t66499 = f4070(a2_34746, add(get(a2_34746, NM(203), SITE(41156)), Value(0.2)), (-0.1), side7_34732, out10_34622); Value t66500 = f4070(b_34747, add(get(b_34747, NM(203), SITE(41157)), Value(0.2)), (-0.1), side7_34732, out10_34622); Value t66501 = f4070(b_34747, add(get(b_34747, NM(203), SITE(41158)), Value(0.2)), 0.5, side7_34732, out10_34622); Value t66502 = f4070(a2_34746, add(get(a2_34746, NM(203), SITE(41159)), Value(0.2)), 0.5, side7_34732, out10_34622); f4062(t66499, t66500, t66501, t66502, ({ const Value t66496 = sc_34620; ({ const Value t66497[] = {({ const Value t66498[] = {cap4_34652, Value(1.04)}; call(G.dim6_3631, undefined, t66498, uint32_t(2)); })}; invoke(t66496, NM(310), SITE(41160), t66497, uint32_t(1)); }); }), L3_34621); });
(void)({ Value t66504 = f4070(a2_34746, add(get(a2_34746, NM(203), SITE(41161)), Value(0.2)), 0.5, side7_34732, out10_34622); Value t66505 = f4070(b_34747, add(get(b_34747, NM(203), SITE(41162)), Value(0.2)), 0.5, side7_34732, out10_34622); Value t66506 = f4070(b_34747, Value((num(get(b_34747, NM(203), SITE(41163))) - 0.8)), 0.5, side7_34732, out10_34622); Value t66507 = f4070(a2_34746, Value((num(get(a2_34746, NM(203), SITE(41164))) - 0.8)), 0.5, side7_34732, out10_34622); f4062(t66504, t66505, t66506, t66507, ({ const Value t66503[] = {wall5_34632, Value(0.7)}; call(G.dim6_3631, undefined, t66503, uint32_t(2)); }), L3_34621); });
}
} }
Value z_34736 = f4069(Value((-G.RUN3_3625)), side7_34732, w_34626, C6_34628, sc_34620, m3_34624, dir_34625, out10_34622);
(void)({ Value t66509 = f4070(z_34736, Value((-0.6)), (-0.1), side7_34732, out10_34622); Value t66510 = f4070(z_34736, Value((-0.6)), 0.5, side7_34732, out10_34622); Value t66511 = f4070(z_34736, add(get(z_34736, NM(203), SITE(41165)), Value(0.2)), 0.5, side7_34732, out10_34622); Value t66512 = f4070(z_34736, add(get(z_34736, NM(203), SITE(41166)), Value(0.2)), (-0.1), side7_34732, out10_34622); f4062(t66509, t66510, t66511, t66512, ({ const Value t66508[] = {wall5_34632, Value(0.95)}; call(G.dim6_3631, undefined, t66508, uint32_t(2)); }), L3_34621); });
}
}
(void)({ G.clamp4_256; undefined; });
(void)({ G.mixc7_3632; undefined; });
(void)({ G.nearOf_274; undefined; });
(void)({ G.farOf_275; undefined; });
return undefined;
}
// function 109774
Value w4152(const Call& c) { (void)c;   const Value X_35396 = c.fn->held_()[0]; const double n3_35404 = num(c.fn->held_()[1]); const double e_35406 = num(c.fn->held_()[2]); const Value h4_35401 = c.fn->held_()[3]; const Value o_35398 = c.fn->held_()[4]; const double w_35399 = num(c.fn->held_()[5]); const bool whole3_35403 = truthy(c.fn->held_()[6]);  Value u_35416 = c[0]; Value k_35417 = c[1]; 
return listed({({ Value t67679 = add(X_35396, u_35416); add(t67679, Value((equal(k_35417, Value(n3_35404)) ? (-e_35406) : (truthy(k_35417) ? (0.2 * (num(({ const Value t67678[] = {Value(94.0), k_35417}; call(h4_35401, undefined, t67678, uint32_t(2)); })) - 0.5)) : (e_35406 * 0.5))))); }), ({ Value t67680 = add(o_35398, Value(w_35399)); add(t67680, Value(f4150(k_35417, 1.0, whole3_35403, h4_35401, w_35399))); })});
}
// mend 110014
Value f4179(Value w_35600, Value P15_35601, Value at15_35602, double S03_35603, Value S110_35604) { Globals& G = *now_; 
Value lies3_35605 = (truthy(get(w_35600, NM(123), SITE(41737))) ? ({ Value t67891 = ({ const Value t67888[] = {w_35600}; call(G.siteOf_3693, undefined, t67888, uint32_t(1)); }); Value t67892 = ({ const Value t67889[] = {Value((S03_35603 - num(get(get(w_35600, NM(123), SITE(41729)), NM(78), SITE(41730))))), Value((-62.0))}; call(G.max10_3697, undefined, t67889, uint32_t(2)); }); Value t67893 = ({ const Value t67890[] = {Value((num(S110_35604) - num(get(get(w_35600, NM(123), SITE(41731)), NM(78), SITE(41732))))), get(get(w_35600, NM(123), SITE(41733)), NM(76), SITE(41734))}; call(G.min10_3696, undefined, t67890, uint32_t(2)); }); f4136(t67891, t67892, t67893, get(get(w_35600, NM(123), SITE(41735)), NM(1763), SITE(41736))); }) : null);
if (truthy(({ const Value t67895 = lies3_35605; !truthy(t67895) ? t67895 : Value(((!truthy(lengthOf(lies3_35605, SITE(41738))) || ({ double t67894 = (S03_35603 - num(get(get(w_35600, NM(123), SITE(41739)), NM(78), SITE(41740)))); less(Value(t67894), get(get(w_35600, NM(123), SITE(41741)), NM(76), SITE(41742)), 1); })) || ((num(S110_35604) - num(get(get(w_35600, NM(123), SITE(41743)), NM(78), SITE(41744)))) < (-62.0)))); }))) {
return null;
}
Value A3_35606 = (truthy(lies3_35605) ? made(SHAPE(620), {Value(function(w4180, "strips", 0, {}, 2)), Value(function(w4181, "marks", 0, {}, 2)), Value(function(w4182, "look", 0, {w_35600}, 2))}) : ({ const Value t67896[] = {w_35600}; call(G.ageOf_1619, undefined, t67896, uint32_t(1)); })); Value V5_35607 = Value(array()); double step4_35608 = ({ Value t67897 = get(element(P15_35601, 1.0), NM(78), SITE(41745)); (num(t67897) - num(get(element(P15_35601, 0.0), NM(78), SITE(41746)))); });







for (Walk t67898(({ const Value t67899 = A3_35606; ({ const Value t67900[] = {Value(S03_35603), S110_35604}; invoke(t67899, NM(1331), SITE(41747), t67900, uint32_t(2)); }); })); t67898.next();) { Value q2_35738 = t67898.now();
if (({ Value t67901 = get(q2_35738, NM(1332), SITE(41748)); !equal(t67901, ({ 0.0; undefined; })); })) {
{
{ Value s2_35739 = get(q2_35738, NM(126), SITE(41749));
for (; ({ Value t67903 = s2_35739; less(t67903, Value((num(get(q2_35738, NM(127), SITE(41750))) - 0.01)), 0); }); ) {
{
Value e_35740 = ({ const Value t67904[] = {get(q2_35738, NM(127), SITE(41751)), Value((num(add(({ const Value t67905[] = {Value(((num(s2_35739) / step4_35608) + 0.000001))}; call(G.floor7_3698, undefined, t67905, uint32_t(1)); }), Value(1.0))) * step4_35608))}; call(G.min10_3696, undefined, t67904, uint32_t(2)); }); Value c0_35742 = ({ Value t67906 = get(q2_35738, NM(202), SITE(41752)); f4185(t67906, f4202(s2_35739, q2_35738)); }); Value c1_35743 = ({ Value t67907 = get(q2_35738, NM(202), SITE(41753)); f4185(t67907, f4202(e_35740, q2_35738)); }); Value l0_35744 = ({ Value t67910 = s2_35739; f4183(t67910, ({ const Value t67908 = q2_35738; ({ const Value t67909[] = {s2_35739}; invoke(t67908, NM(1017), SITE(41754), t67909, uint32_t(1)); }); }), P15_35601, S03_35603, step4_35608, at15_35602); }); Value l1_35745 = ({ Value t67913 = s2_35739; f4183(t67913, ({ const Value t67911 = q2_35738; ({ const Value t67912[] = {s2_35739}; invoke(t67911, NM(1018), SITE(41755), t67912, uint32_t(1)); }); }), P15_35601, S03_35603, step4_35608, at15_35602); }); Value r0_35746 = f4183(e_35740, ({ const Value t67914 = q2_35738; ({ const Value t67915[] = {e_35740}; invoke(t67914, NM(1017), SITE(41756), t67915, uint32_t(1)); }); }), P15_35601, S03_35603, step4_35608, at15_35602); Value r12_35747 = f4183(e_35740, ({ const Value t67916 = q2_35738; ({ const Value t67917[] = {e_35740}; invoke(t67916, NM(1018), SITE(41757), t67917, uint32_t(1)); }); }), P15_35601, S03_35603, step4_35608, at15_35602);
(void)f4184(l1_35745, 0.0, 0.0, 0.0, c0_35742, V5_35607);
(void)f4184(l0_35744, 0.0, 0.0, 0.0, c0_35742, V5_35607);
(void)f4184(r0_35746, 0.0, 0.0, 0.0, c1_35743, V5_35607);
(void)f4184(l1_35745, 0.0, 0.0, 0.0, c0_35742, V5_35607);
(void)f4184(r0_35746, 0.0, 0.0, 0.0, c1_35743, V5_35607);
(void)f4184(r12_35747, 0.0, 0.0, 0.0, c1_35743, V5_35607);
(void)(s2_35739 = e_35740);
}
} }
}
} else {
if (truthy(get(q2_35738, NM(516), SITE(41758)))) {
{
Value l_35750 = listed({listed({get(q2_35738, NM(126), SITE(41759)), ({ const Value t67918 = q2_35738; ({ const Value t67919[] = {get(q2_35738, NM(126), SITE(41760))}; invoke(t67918, NM(1018), SITE(41761), t67919, uint32_t(1)); }); })})});
{ double s2_35751 = (num(({ const Value t67921[] = {Value(((num(get(q2_35738, NM(126), SITE(41762))) / step4_35608) + 0.01))}; call(G.ceil_3699, undefined, t67921, uint32_t(1)); })) * step4_35608);
for (; ({ double t67922 = s2_35751; less(Value(t67922), get(q2_35738, NM(127), SITE(41763)), 0); }); (void)(s2_35751 = (s2_35751 + step4_35608))) {
(void)({ const Value t67923 = l_35750; ({ const Value t67924[] = {listed({Value(s2_35751), ({ const Value t67925 = q2_35738; ({ const Value t67926[] = {Value(s2_35751)}; invoke(t67925, NM(1018), SITE(41764), t67926, uint32_t(1)); }); })})}; invoke(t67923, NM(2), SITE(41765), t67924, uint32_t(1)); }); });
} }
(void)({ const Value t67927 = l_35750; ({ const Value t67928[] = {listed({get(q2_35738, NM(127), SITE(41766)), ({ const Value t67929 = q2_35738; ({ const Value t67930[] = {get(q2_35738, NM(127), SITE(41767))}; invoke(t67929, NM(1018), SITE(41768), t67930, uint32_t(1)); }); })})}; invoke(t67927, NM(2), SITE(41769), t67928, uint32_t(1)); }); });
(void)f4198(l_35750, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_35608, S03_35603, S110_35604, V5_35607, P15_35601, at15_35602);
}
}
}
}
if (truthy(lies3_35605)) {
{

for (Walk t67931(lies3_35605); t67931.next();) { Value q2_35755 = t67931.now();
if (!truthy(get(q2_35755, NM(160), SITE(41770)))) {
if (truthy(get(q2_35755, NM(254), SITE(41771)))) { (void)({ Value t67932 = f4203(get(q2_35755, NM(254), SITE(41772)), w_35600); f4190(t67932, get(q2_35755, NM(202), SITE(41773)), w_35600, A3_35606, S03_35603, S110_35604, step4_35608, P15_35601, at15_35602, V5_35607); });
 } else { (void)({ Value t67933 = f4203(get(q2_35755, NM(204), SITE(41774)), w_35600); Value t67934 = get(q2_35755, NM(4), SITE(41775)); f4198(t67933, t67934, get(q2_35755, NM(202), SITE(41776)), undefined, step4_35608, S03_35603, S110_35604, V5_35607, P15_35601, at15_35602); });
 }
}
}
}
}
Value L3_35617 = Value(array());
{ Value j_35756 = ({ const Value t67936[] = {Value(((S03_35603 - 80.0) / G.CELL7_1594))}; call(G.floor7_3698, undefined, t67936, uint32_t(1)); });
for (; less(Value(({ Value t67937 = j_35756; (num(t67937) * G.CELL7_1594); })), S110_35604, 0); (j_35756 = Value((num(j_35756) + 1.0)))) {
for (Walk t67938(({ const Value t67939 = A3_35606; ({ const Value t67940[] = {j_35756}; invoke(t67939, NM(1151), SITE(41777), t67940, uint32_t(1)); }); })); t67938.next();) { Value m3_35757 = t67938.now();
{
if (truthy(({ const Value t67942 = ({ const Value t67941 = get(m3_35757, NM(402), SITE(41778)); truthy(t67941) ? t67941 : Value(less(get(m3_35757, NM(127), SITE(41779)), Value(S03_35603), 0)); }); truthy(t67942) ? t67942 : Value(less(get(m3_35757, NM(126), SITE(41780)), S110_35604, 1)); }))) {
continue;
}
if (equal(get(m3_35757, NM(153), SITE(41781)), TX(840))) {
(void)({ const Value t67943 = L3_35617; ({ const Value t67944[] = {m3_35757}; invoke(t67943, NM(2), SITE(41782), t67944, uint32_t(1)); }); });
} else {
{
(void)({ Value t67945 = get(m3_35757, NM(254), SITE(41783)); f4190(t67945, get(m3_35757, NM(202), SITE(41784)), w_35600, A3_35606, S03_35603, S110_35604, step4_35608, P15_35601, at15_35602, V5_35607); });
if (truthy(({ const bool t67946 = less(get(m3_35757, NM(227), SITE(41785)), Value(0.5), 1); t67946 ? Value(t67946) : get(m3_35757, NM(96), SITE(41786)); }))) {
(void)({ const Value t67947 = L3_35617; ({ const Value t67948[] = {made(SHAPE(621), {get(m3_35757, NM(254), SITE(41787)), Value(0.05), ({ const Value t67949 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67950[] = {Value(function(w4205, "", 0, {m3_35757}, 2))}; invoke(t67949, NM(16), SITE(41788), t67950, uint32_t(1)); }); }), Value(1.0)})}; invoke(t67947, NM(2), SITE(41789), t67948, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t67951(L3_35617); t67951.next();) { Value m3_35758 = t67951.now();
(void)({ Value t67952 = get(m3_35758, NM(254), SITE(41790)); Value t67953 = get(m3_35758, NM(4), SITE(41791)); Value t67954 = get(m3_35758, NM(202), SITE(41792)); f4198(t67952, t67953, t67954, get(m3_35758, NM(410), SITE(41793)), step4_35608, S03_35603, S110_35604, V5_35607, P15_35601, at15_35602); });
}
return (truthy(lengthOf(V5_35607, SITE(41795))) ? ({ const Value t67955[] = {V5_35607}; construct(global(NM(540), SITE(41794)), t67955, uint32_t(1)); }) : null);
}
// function 110252
Value w4214(const Call& c) { Globals& G = *now_; (void)c;   const double cap4_35830 = num(c.fn->held_()[0]); const Value wide4_35819 = c.fn->held_()[1]; const Value sd_35807 = c.fn->held_()[2]; const Value X_35817 = c.fn->held_()[3]; const Value e_35820 = c.fn->held_()[4]; const double n3_35821 = num(c.fn->held_()[5]); const Value sc_35800 = c.fn->held_()[6]; const Value at15_35805 = c.fn->held_()[7]; const Value p_35816 = c.fn->held_()[8]; const Value side7_35812 = c.fn->held_()[9]; const Value H6_35828 = c.fn->held_()[10]; const double k_35829 = num(c.fn->held_()[11]); const double up6_35831 = num(c.fn->held_()[12]); const double away3_35826 = num(c.fn->held_()[13]); const double lit7_35833 = num(c.fn->held_()[14]); const Value more8_35834 = c.fn->held_()[15];  const Value t68209 = listOf(c[0]); Value h4_35835 = element(t68209, 0.0); Value out10_35836 = element(t68209, 1.0); Value light5_35837 = element(t68209, 2.0); Value col_35838 = element(t68209, 3.0); Value air_35839 = element(t68209, 4.0); Value j_35840 = c[1]; 
double v_35841 = ({ double t68212 = (num(h4_35835) - (less(j_35840, Value(2.0), 0) ? cap4_35830 : 0.0)); (t68212 + (truthy(j_35840) ? ({ double t68211 = (num(wide4_35819) * 17.0); (t68211 * num(({ const Value t68210[] = {sd_35807, add(Value(2020.0), j_35840), Value((num(X_35817) / 140.0))}; call(G.noise_261, undefined, t68210, uint32_t(3)); }))); }) : 0.0)); }); double o_35842 = ({ double t68217 = ({ double t68214 = (num(e_35820) - (num(out10_35836) * (0.7 + (0.6 * n3_35821)))); (t68214 - ((190.0 * n3_35821) * num(({ const Value t68213[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_35840) / 7.0)))}; call(G.mix3_257, undefined, t68213, uint32_t(3)); })))); }); (t68217 - ((less(j_35840, Value(1.0), 1) && less(j_35840, Value(9.0), 0)) ? ({ double t68216 = (num(wide4_35819) * 24.0); (t68216 * num(({ const Value t68215[] = {sd_35807, add(Value(2010.0), j_35840), Value((num(X_35817) / 210.0))}; call(G.noise_261, undefined, t68215, uint32_t(3)); }))); }) : 0.0)); }); Value c2_35843 = ({ const Value t68218 = sc_35800; ({ const Value t68219[] = {col_35838, Value((truthy(double(i32(num(j_35840)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t68218, NM(310), SITE(41907), t68219, uint32_t(2)); }); }); double tone3_35844 = (1.0 + (0.16 * num(({ const Value t68220[] = {sd_35807, add(Value(2040.0), j_35840), Value((num(X_35817) / 330.0))}; call(G.noise_261, undefined, t68220, uint32_t(3)); }))));
Value g_35845 = ({ const Value t68221[] = {p_35816, Value((num(side7_35812) * o_35842)), Value((num(add(H6_35828, Value((((v_35841 - G.EYE4_3716) * k_35829) * up6_35831)))) - ((1.0 - up6_35831) * 420.0)))}; call(at15_35805, undefined, t68221, uint32_t(3)); });
return made(SHAPE(624), {((away3_35826 > 1.0) ? listed({({ Value t68222 = element(g_35845, 0.0); add(t68222, Value(((num(get(p_35816, NM(160), SITE(41908))) * num(side7_35812)) * away3_35826))); }), element(g_35845, 1.0), ({ Value t68223 = element(g_35845, 2.0); add(t68223, Value(((num(get(p_35816, NM(146), SITE(41909))) * num(side7_35812)) * away3_35826))); })}) : g_35845), ({ const Value t68224 = c2_35843; ({ const Value t68225[] = {Value(function(w4215, "", 2, {Value(lit7_35833), light5_35837, Value(tone3_35844), air_35839, more8_35834}, 2))}; invoke(t68224, NM(16), SITE(41910), t68225, uint32_t(1)); }); }), listed({({ const Value t68226[] = {X_35817}; call(G.toFro2_3721, undefined, t68226, uint32_t(1)); }), Value((v_35841 * 0.9))})});
}
// temples 110277
Value f4218(Value sc_35863, Value L3_35864, double S03_35865, Value len2_35866, Value line9_35867, Value at15_35868) { Globals& G = *now_; 
Value w_35869 = get(sc_35863, NM(4), SITE(41913)); Value sd_35870 = get(w_35869, NM(137), SITE(41914)); Value snow2_35871 = get(sc_35863, NM(358), SITE(41915));
for (Walk t68231(listed({Value((-1.0)), Value(1.0)})); t68231.next();) { Value side7_35872 = t68231.now();
{ double i_35873 = std::floor(({ double t68233 = (S03_35865 - G.CELL14_3717); (t68233 / G.CELL14_3717); }));
for (; ({ double t68235 = ({ double t68234 = i_35873; (t68234 * G.CELL14_3717); }); less(Value(t68235), add(Value(S03_35865), len2_35866), 0); }); (i_35873 = (i_35873 + 1.0))) {
{
double n3_35874 = ({ double t68236 = i_35873; (t68236 + (less(side7_35872, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_35876 = ({ double t68238 = ({ double t68237 = (i_35873 + 0.1); (t68237 + (0.8 * num(f4219(1.0, undefined, sd_35870, n3_35874)))); }); (t68238 * G.CELL14_3717); });
if (((((X_35876 < S03_35865) || less(Value(X_35876), add(Value(S03_35865), len2_35866), 3)) || less(f4219(0.0, undefined, sd_35870, n3_35874), Value(0.66), 1)) || less(({ const Value t68239[] = {w_35869, Value(X_35876)}; call(G.rimAt_3724, undefined, t68239, uint32_t(2)); }), Value(0.9), 0))) {
continue;
}
Value p_35877 = ({ const Value t68240[] = {Value(X_35876)}; call(line9_35867, undefined, t68240, uint32_t(1)); }); double o_35878 = (640.0 + (230.0 * num(f4219(2.0, undefined, sd_35870, n3_35874)))); double v_35879 = std::fabs(num(({ const Value t68241[] = {p_35877, Value((num(side7_35872) * o_35878))}; call(G.bow2_3475, undefined, t68241, uint32_t(2)); }))); double k_35880 = ((0.17 * v_35879) / 760.0); Value q__35881 = ({ Value t68246 = ({ Value t68243 = ({ Value t68242 = get(p_35877, NM(7), SITE(41916)); add(t68242, Value(((num(get(p_35877, NM(160), SITE(41917))) * num(side7_35872)) * v_35879))); }); add(t68243, get(sc_35863, NM(1767), SITE(41918))); }); f4210(sc_35863, t68246, ({ Value t68245 = ({ Value t68244 = get(p_35877, NM(139), SITE(41919)); add(t68244, Value(((num(get(p_35877, NM(146), SITE(41920))) * num(side7_35872)) * v_35879))); }); add(t68245, get(sc_35863, NM(1768), SITE(41921))); }), Value(X_35876), v_35879); }); Value H6_35882 = get(q__35881, NM(203), SITE(41922));
if (less(get(q__35881, NM(158), SITE(41923)), Value(0.9), 0)) {
continue;
}
bool pale2_35883 = less(f4219(3.0, undefined, sd_35870, n3_35874), Value(0.5), 0); double first3_35884 = (pale2_35883 ? 0.0 : 3.0); double top3_35885 = (pale2_35883 ? (2200.0 - (60.0 * num(f4219(4.0, undefined, sd_35870, n3_35874)))) : (1960.0 - (70.0 * num(f4219(4.0, undefined, sd_35870, n3_35874))))); double wide4_35886 = ((pale2_35883 ? 26.0 : 60.0) + (50.0 * num(f4219(5.0, undefined, sd_35870, n3_35874)))); double long4_35887 = (1.0 + (0.9 * num(f4219(6.0, undefined, sd_35870, n3_35874)))); double size2_35888 = (v_35879 / 760.0); double turn6_35889 = (num(f4219(7.0, undefined, sd_35870, n3_35874)) * 3.14); Value rings4_35890 = Value(array());
{ Box* j_35893 = box(Value(first3_35884));
for (bool t68247 = false;; t68247 = true) { if (t68247) { j_35893 = box(j_35893->v); (j_35893->v = Value((num(j_35893->v) + 1.0)));
 } if (!({ Value t68248 = j_35893->v; less(t68248, lengthOf(G.BEDS_3720, SITE(41924)), 0); })) break;
{
double h4_35894 = (equal(j_35893->v, Value(first3_35884)) ? top3_35885 : ({ double t68250 = (top3_35885 - (8.0 * (num(j_35893->v) - first3_35884))); Jmin(t68250, num(element(({ Value t68249 = G.BEDS_3720; element(t68249, j_35893->v); }), 0.0))); })); double out10_35895 = (wide4_35886 + (({ Value t68252 = element(({ Value t68251 = G.BEDS_3720; element(t68251, j_35893->v); }), 1.0); (num(t68252) - num(element(element(G.BEDS_3720, first3_35884), 1.0))); }) * 0.62));
(void)({ const Value t68253 = rings4_35890; ({ const Value t68254[] = {({ const Value t68255 = global(NM(175), SITE(41925)); ({ const Value t68256[] = {made(SHAPE(12), {Value(G.SIDES2_3718)}), Value(function(w4220, "", 2, {Value(out10_35895), Value(size2_35888), Value(long4_35887), H6_35882, Value(h4_35894), Value(k_35880), Value(turn6_35889), at15_35868, p_35877, side7_35872, Value(o_35878), sc_35863, Value(n3_35874), Value(reinterpret_cast<uint64_t>(j_35893), 0), sd_35870}, 2))}; invoke(t68255, NM(131), SITE(41926), t68256, uint32_t(2)); }); })}; invoke(t68253, NM(2), SITE(41927), t68254, uint32_t(1)); }); });
}
} }
{ double j_35906 = 0.0;
for (; ({ double t68258 = (j_35906 + 1.0); less(Value(t68258), lengthOf(rings4_35890, SITE(41928)), 0); }); (j_35906 = (j_35906 + 1.0))) {
{ double c2_35907 = 0.0;
for (; ({ double t68260 = c2_35907; (t68260 < G.SIDES2_3718); }); (c2_35907 = (c2_35907 + 1.0))) {
{
double e_35908 = ({ double t68261 = (c2_35907 + 1.0); Jmod(t68261, G.SIDES2_3718); }); double flat11_35909 = double(i32((j_35906 + first3_35884)) & i32(1.0)); Value q2_35910 = listed({listed({Value(j_35906), Value(c2_35907), Value(0.0)}), listed({Value(j_35906), Value(e_35908), Value(1.0)}), listed({Value((j_35906 + 1.0)), Value(e_35908), Value(1.0)}), listed({Value(j_35906), Value(c2_35907), Value(0.0)}), listed({Value((j_35906 + 1.0)), Value(e_35908), Value(1.0)}), listed({Value((j_35906 + 1.0)), Value(c2_35907), Value(0.0)})});
for (Walk t68262(q2_35910); t68262.next();) { const Value t68263 = listOf(t68262.now()); Value y_35911 = element(t68263, 0.0); Value x_35912 = element(t68263, 1.0); Value last4_35913 = element(t68263, 2.0);
{
Value g_35914 = element(element(rings4_35890, y_35911), x_35912); double s2_35915 = (0.76 + ({ double t68264 = (0.3 * num(get(g_35914, NM(153), SITE(41929)))); (t68264 / (std::fabs(num(get(g_35914, NM(153), SITE(41930)))) + 40.0)); }));
(void)({ const Value t68265 = L3_35864; ({ const Value t68266[] = {get(g_35914, NM(254), SITE(41931)), ({ const Value t68267[] = {sc_35863, Value((s2_35915 * num(get(g_35914, NM(127), SITE(41932))))), Value((truthy(flat11_35909) ? 0.8 : 0.15))}; call(G.grey_3726, undefined, t68267, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t68268 = last4_35913; !truthy(t68268) ? t68268 : Value((e_35908 == 0.0)); })) ? add(get(g_35914, NM(4), SITE(41933)), Value(565.0)) : get(g_35914, NM(4), SITE(41934))), get(g_35914, NM(188), SITE(41935)), G.WHITE27_3727, Value((less(snow2_35871, Value(0.02), 1) ? (1.0 - (num(snow2_35871) * (truthy(flat11_35909) ? 0.62 : 0.2))) : 1.0))}; invoke(t68265, NM(477), SITE(41936), t68266, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// function 112380
Value w4266(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36334 = c.fn->held_()[0];  Value s3_36352 = c[0]; 
return Value(((((((!truthy(get(s3_36352, NM(631), SITE(42678))) && !truthy(get(s3_36352, NM(279), SITE(42679)))) && less(get(s3_36352, NM(203), SITE(42680)), Value(14.0), 1)) && ({ Value t69240 = get(q2_36334, NM(4), SITE(42681)); less(t69240, Value((0.85 * num(get(s3_36352, NM(4), SITE(42682))))), 0); })) && ({ Value t69242 = ({ const Value t69241[] = {get(q2_36334, NM(255), SITE(42683)), get(q2_36334, NM(256), SITE(42684)), get(s3_36352, NM(255), SITE(42685)), get(s3_36352, NM(256), SITE(42686))}; call(G.cross3_3796, undefined, t69241, uint32_t(4)); }); less(t69242, Value((0.95 * num(get(q2_36334, NM(4), SITE(42687))))), 1); })) && ({ Value t69243 = get(q2_36334, NM(257), SITE(42688)); less(t69243, get(s3_36352, NM(258), SITE(42689)), 1); })) && ({ Value t69244 = get(q2_36334, NM(257), SITE(42690)); less(t69244, add(get(s3_36352, NM(258), SITE(42691)), Value(6.5)), 0); })));
}
// function 112789
Value w4306(const Call& c) { (void)c;     Value q2_36518 = c[0]; 
return element(q2_36518, 0.0);
}
// stand5 114237
Value f4478(Value K_37552, Value l_37553) { Globals& G = *now_; 
if (less(get(K_37552, NM(78), SITE(44403)), Value(0.0), 1)) {
{
if (equal(get(K_37552, NM(146), SITE(44404)), Value((-1.0)))) {
(void)({ Value t71225 = get(K_37552, NM(202), SITE(44407)); ({ const double t71224 = ({ const double t71223 = 0.0; set(get(K_37552, NM(157), SITE(44405)), NM(55), Value(t71223), SITE(44406)); t71223; }); set(t71225, NM(55), Value(t71224), SITE(44408)); t71224; }); });
}
return undefined;
}
}
for (Walk t71226(l_37553); t71226.next();) { Value q2_37554 = t71226.now();
if (({ double t71228 = std::floor(({ Value t71227 = add(get(q2_37554, NM(114), SITE(44409)), Value(5.0)); (num(t71227) / G.G11_3668); })); equal(Value(t71228), get(K_37552, NM(146), SITE(44410))); })) {
{
Value i0_37555 = lengthOf(get(K_37552, NM(202), SITE(44411)), SITE(44412));
(void)({ const Value t71229 = q2_37554; ({ const Value t71230[] = {K_37552, q2_37554}; invoke(t71229, NM(477), SITE(44413), t71230, uint32_t(2)); }); });
if (truthy(get(q2_37554, NM(391), SITE(44414)))) {
(void)({ Value t71231 = get(q2_37554, NM(114), SITE(44415)); f4479(K_37552, i0_37555, t71231, get(q2_37554, NM(248), SITE(44416)), (-0.95)); });
}
}
}
}
return undefined;
}
// helper 115117
Value f4570(Value A3_38126, Value st4_38127, Value lit7_38128) { Globals& G = *now_; 
Value q2_38129 = get(st4_38127, NM(123), SITE(45114)); Value H6_38130 = ({ Value t72388; t72388 = ({ const Value t72389 = q2_38129; if (t72389.none()) goto L72387; get(t72389, NM(1831), SITE(45115)); }); L72387: t72388; });
if (!truthy(H6_38130)) {
return undefined;
}
Value gl_38131 = get(A3_38126, NM(339), SITE(45116)); Value g_38132 = get(gl_38131, NM(266), SITE(45117)); Value T5_38133 = ({ const Value t72391 = A3_38126; Value t72390 = get(t72391, NM(1832), SITE(45118)); if (!truthy(t72390)) { t72390 = ({ const Value t72392 = gl_38131; ({ const Value t72393[] = {Value(G.CW_3916), Value(G.CH_3917)}; invoke(t72392, NM(1358), SITE(45120), t72393, uint32_t(2)); }); }); set(t72391, NM(1832), t72390, SITE(45119)); } t72390; }); Value c2_38134 = ({ const Value t72395 = A3_38126; Value t72394 = get(t72395, NM(1833), SITE(45121)); if (!truthy(t72394)) { t72394 = ({ const Value t72400 = ({ const Value t72396 = global(NM(51), SITE(45123)); ({ const Value t72397[] = {({ const Value t72398 = global(NM(5), SITE(45124)); ({ const Value t72399[] = {TX(19)}; invoke(t72398, NM(41), SITE(45125), t72399, uint32_t(1)); }); }), made(SHAPE(658), {Value(G.CW_3916), Value(G.CH_3917)})}; invoke(t72396, NM(454), SITE(45126), t72397, uint32_t(2)); }); }); ({ const Value t72401[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t72400, NM(43), SITE(45127), t72401, uint32_t(2)); }); }); set(t72395, NM(1833), t72394, SITE(45122)); } t72394; }); double m3_38135 = ({ double t72402 = G.CH_3917; (t72402 / G.TALL7_3918); });
if ((!truthy(get(A3_38126, NM(1834), SITE(45128))) || (Jmod(({ const Value t72403 = A3_38126; const double t72405 = num(get(t72403, NM(1834), SITE(45129))); const double t72406 = (t72405 + 1.0); set(t72403, NM(1834), Value(t72406), SITE(45130)); t72405; }), 2.0) == 0.0))) {
{
(void)({ const Value t72408 = A3_38126; Value t72407 = get(t72408, NM(1834), SITE(45131)); if (!truthy(t72407)) { t72407 = Value(1.0); set(t72408, NM(1834), t72407, SITE(45132)); } t72407; });
(void)({ const Value t72409 = c2_38134; ({ const Value t72410[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t72409, NM(568), SITE(45133), t72410, uint32_t(6)); }); });
(void)({ const Value t72411 = c2_38134; ({ const Value t72412[] = {Value(0.0), Value(0.0), Value(G.CW_3916), Value(G.CH_3917)}; invoke(t72411, NM(1835), SITE(45134), t72412, uint32_t(4)); }); });
(void)({ const Value t72413 = c2_38134; ({ const Value t72414[] = {Value((G.CW_3916 / 2.0)), Value((G.CH_3917 - 6.0))}; invoke(t72413, NM(201), SITE(45135), t72414, uint32_t(2)); }); });
(void)f4468(c2_38134, m3_38135, H6_38130, undefined);
(void)({ const Value t72415 = gl_38131; ({ const Value t72416[] = {T5_38133, get(c2_38134, NM(1535), SITE(45136))}; invoke(t72415, NM(182), SITE(45137), t72416, uint32_t(2)); }); });
}
}
Value p_38136 = ({ const Value t72417 = get(A3_38126, NM(1471), SITE(45138)); ({ const Value t72418[] = {({ Value t72419 = get(get(get(A3_38126, NM(4), SITE(45139)), NM(123), SITE(45140)), NM(78), SITE(45141)); add(t72419, get(H6_38130, NM(78), SITE(45142))); }), get(H6_38130, NM(143), SITE(45143)), Value(0.0)}; invoke(t72417, NM(975), SITE(45144), t72418, uint32_t(3)); }); }); Value e_38137 = get(A3_38126, NM(954), SITE(45145)); Value X_38138 = get(A3_38126, NM(1508), SITE(45146)); double w_38139 = (({ double t72421 = ({ double t72420 = G.TALL7_3918; (t72420 * G.CW_3916); }); (t72421 / G.CH_3917); }) / 2.0); Value d_38141 = Value(array());
for (Walk t72422(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72422.next();) { const Value t72423 = listOf(t72422.now()); Value u_38147 = element(t72423, 0.0); Value v_38148 = element(t72423, 1.0);
(void)({ const Value t72424 = d_38141; ({ Arr* t72425 = array(1); spread(t72425, f4571(u_38147, v_38148, p_38136, e_38137, X_38138, w_38139, m3_38135)); const Value t72425r = invoke(t72424, NM(2), SITE(45147), t72425->a, uint32_t(t72425->n)); keep(t72425); t72425r; }); });
}
Value S37_38142 = ({ const Value t72427 = A3_38126; Value t72426 = get(t72427, NM(1836), SITE(45148)); if (!truthy(t72426)) { t72426 = ({ const Value t72428[] = {Value(54.0)}; construct(global(NM(540), SITE(45150)), t72428, uint32_t(1)); }); set(t72427, NM(1836), t72426, SITE(45149)); } t72426; }); Value k_38143 = listed({Value(({ Value t72429 = element(p_38136, 0.0); (num(t72429) - num(element(e_38137, 0.0))); })), Value((({ Value t72430 = element(p_38136, 1.0); (num(t72430) - num(element(e_38137, 1.0))); }) + 0.03)), Value(({ Value t72431 = element(p_38136, 2.0); (num(t72431) - num(element(e_38137, 2.0))); }))});
double j_38144 = 0.0;
for (Walk t72432(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72432.next();) { const Value t72433 = listOf(t72432.now()); Value u_38149 = element(t72433, 0.0); Value v_38150 = element(t72433, 1.0);
{
(void)({ double t72437 = ({ const double t72435 = j_38144; j_38144 = (t72435 + 1.0); t72435; }); ({ const Value t72436 = ({ Value t72434 = element(k_38143, 0.0); add(t72434, Value((num(u_38149) * 0.34))); }); put(S37_38142, Value(t72437), t72436); t72436; }); });
(void)({ double t72440 = ({ const double t72438 = j_38144; j_38144 = (t72438 + 1.0); t72438; }); ({ const Value t72439 = element(k_38143, 1.0); put(S37_38142, Value(t72440), t72439); t72439; }); });
(void)({ double t72444 = ({ const double t72442 = j_38144; j_38144 = (t72442 + 1.0); t72442; }); ({ const Value t72443 = ({ Value t72441 = element(k_38143, 2.0); add(t72441, Value((num(v_38150) * 0.34))); }); put(S37_38142, Value(t72444), t72443); t72443; }); });
(void)({ const Value t72446 = u_38149; put(S37_38142, Value(({ const double t72445 = j_38144; j_38144 = (t72445 + 1.0); t72445; })), t72446); t72446; });
(void)({ const Value t72448 = v_38150; put(S37_38142, Value(({ const double t72447 = j_38144; j_38144 = (t72447 + 1.0); t72447; })), t72448); t72448; });
(void)({ const double t72450 = 0.02; put(S37_38142, Value(({ const double t72449 = j_38144; j_38144 = (t72449 + 1.0); t72449; })), Value(t72450)); t72450; });
(void)({ const double t72452 = 0.02; put(S37_38142, Value(({ const double t72451 = j_38144; j_38144 = (t72451 + 1.0); t72451; })), Value(t72452)); t72452; });
(void)({ const double t72454 = 0.025; put(S37_38142, Value(({ const double t72453 = j_38144; j_38144 = (t72453 + 1.0); t72453; })), Value(t72454)); t72454; });
(void)({ const double t72456 = 0.5; put(S37_38142, Value(({ const double t72455 = j_38144; j_38144 = (t72455 + 1.0); t72455; })), Value(t72456)); t72456; });
}
}
(void)({ const Value t72457 = g_38132; ({ const Value t72458[] = {get(g_38132, NM(1736), SITE(45151))}; invoke(t72457, NM(1737), SITE(45152), t72458, uint32_t(1)); }); });
(void)({ const Value t72459 = g_38132; ({ const Value t72460[] = {Value(false)}; invoke(t72459, NM(1738), SITE(45153), t72460, uint32_t(1)); }); });
(void)({ const Value t72461 = gl_38131; ({ const Value t72462[] = {TX(2452)}; invoke(t72461, NM(760), SITE(45154), t72462, uint32_t(1)); }); });
(void)({ const Value t72463 = g_38132; ({ const Value t72464[] = {element(get(get(get(get(gl_38131, NM(254), SITE(45155)), NM(572), SITE(45156)), NM(569), SITE(45157)), NM(54), SITE(45158)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72463, NM(1739), SITE(45159), t72464, uint32_t(4)); }); });
(void)({ const Value t72465 = gl_38131; ({ const Value t72466[] = {TX(2452), S37_38142, Value(54.0)}; invoke(t72465, NM(942), SITE(45160), t72466, uint32_t(3)); }); });
(void)({ const Value t72467 = g_38132; ({ const Value t72468[] = {Value(true)}; invoke(t72467, NM(1738), SITE(45161), t72468, uint32_t(1)); }); });
(void)({ const Value t72469 = gl_38131; ({ const Value t72470[] = {TX(2495), made(SHAPE(659), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t72471 = lit7_38128; ({ const Value t72472[] = {Value(function(w4572, "", 1, {A3_38126}, 2))}; invoke(t72471, NM(16), SITE(45162), t72472, uint32_t(1)); }); })})}; invoke(t72469, NM(760), SITE(45163), t72470, uint32_t(2)); }); });
(void)({ const Value t72473 = gl_38131; ({ const Value t72474[] = {T5_38133}; invoke(t72473, NM(1063), SITE(45164), t72474, uint32_t(1)); }); });
(void)({ const Value t72475 = g_38132; ({ const Value t72476[] = {element(get(get(get(get(gl_38131, NM(254), SITE(45165)), NM(1730), SITE(45166)), NM(569), SITE(45167)), NM(54), SITE(45168)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72475, NM(1739), SITE(45169), t72476, uint32_t(4)); }); });
(void)({ const Value t72477 = gl_38131; ({ const Value t72478[] = {TX(2495), ({ const Value t72479[] = {d_38141}; construct(global(NM(540), SITE(45170)), t72479, uint32_t(1)); }), Value(30.0)}; invoke(t72477, NM(942), SITE(45171), t72478, uint32_t(3)); }); });
return undefined;
}
Value w4570(const Call& c) { (void)c;  return Value(f4570(c[0], c[1], c[2])); }
// rear 118594
Value w4667(const Call& c) { (void)c;   const Value rear2_38699 = c.fn->held_()[0]; const Value base10_38689 = c.fn->held_()[1]; const double N8_38693 = num(c.fn->held_()[2]);  Value y_38721 = c[0]; 
return f4661(rear2_38699, y_38721, base10_38689, N8_38693);
}
// plain8 118897
Value f4731(double w_39051, double h4_39052, double belt2_39053, Value box10_39054) { 
double W9_39055 = (w_39051 / 2.0); Value sec7_39056 = (truthy(box10_39054) ? listed({listed({Value((W9_39055 * 0.8)), Value(26.0)}), listed({Value((W9_39055 * 0.97)), Value(34.0)}), listed({Value(W9_39055), Value(60.0)}), listed({Value(W9_39055), Value((h4_39052 * 0.93))}), listed({Value((W9_39055 * 0.97)), Value((h4_39052 * 0.98))}), listed({Value((W9_39055 * 0.8)), Value(h4_39052)}), listed({Value(0.0), Value(h4_39052)})}) : listed({listed({Value((W9_39055 * 0.78)), Value(16.0)}), listed({Value((W9_39055 * 0.92)), Value(22.0)}), listed({Value(W9_39055), Value(45.0)}), listed({Value((W9_39055 * 0.99)), Value((belt2_39053 * 0.85))}), listed({Value((W9_39055 * 0.93)), Value(belt2_39053)}), listed({Value((W9_39055 * 0.74)), Value((h4_39052 * 0.93))}), listed({Value((W9_39055 * 0.6)), Value((h4_39052 * 0.985))}), listed({Value((W9_39055 * 0.3)), Value(h4_39052)}), listed({Value(0.0), Value(h4_39052)})}));
Value glass3_39058 = glue({TX(260), Value(((-W9_39055) * 0.68)), TX(1), Value((belt2_39053 + 2.0)), TX(241), Value(((-W9_39055) * 0.56)), TX(1), Value((h4_39052 * 0.93)), TX(241), Value((W9_39055 * 0.56)), TX(1), Value((h4_39052 * 0.93)), TX(241), Value((W9_39055 * 0.68)), TX(1), Value((belt2_39053 + 2.0)), TX(262)}); double low9_39059 = Jmin(belt2_39053, 100.0);
return made(SHAPE(684), {Value(w_39051), Value(h4_39052), Value(belt2_39053), sec7_39056, (truthy(box10_39054) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4737, "rear", 1, {box10_39054, glass3_39058, Value(h4_39052), Value(W9_39055), Value(low9_39059), sec7_39056}, 0)), Value(function(w4738, "front", 1, {box10_39054, Value(W9_39055), Value(h4_39052), glass3_39058, Value(low9_39059), sec7_39056}, 0))});
}
// function 119245
Value w4792(const Call& c) { (void)c;   const double kS_39083 = num(c.fn->held_()[0]); const double S37_39075 = num(c.fn->held_()[1]); const double sideY_39084 = num(c.fn->held_()[2]); const double TT_39077 = num(c.fn->held_()[3]);  Value p_39430 = c[0]; 
return ({ Value t74813 = element(p_39430, 2.0); f4768(t74813, element(p_39430, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); });
}
// f3 119302
Value w4804(const Call& c) { (void)c;   const double kS_39083 = num(c.fn->held_()[0]); const double S37_39075 = num(c.fn->held_()[1]); const double sideY_39084 = num(c.fn->held_()[2]); const double TT_39077 = num(c.fn->held_()[3]);  Value p_39477 = c[0]; 
return ({ Value t74866 = element(p_39477, 2.0); f4768(t74866, element(p_39477, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); });
}
// function 119402
Value w4833(const Call& c) { (void)c;   const Value q2_39569 = c.fn->held_()[0]; const Value ring7_39327 = c.fn->held_()[1];  const Value t74959 = listOf(c[0]); Value a2_39576 = element(t74959, 0.0); Value b_39577 = element(t74959, 1.0); 
return ({ const Value t74960[] = {element(element(ring7_39327, a2_39576), b_39577)}; call(q2_39569, undefined, t74960, uint32_t(1)); });
}
// quad2 119447
Value f4844(Value q2_39660, Value f3_39661, double k_39662, double md_39663, Value n4_39664, Value put7_39121, Value V5_39120, Value len2_39081) { 
for (Walk t75003(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75003.next();) { Value i_39665 = t75003.now();
(void)({ Value t75005 = element(q2_39660, i_39665); f4770(t75005, ({ const Value t75004[] = {element(q2_39660, i_39665)}; call(f3_39661, undefined, t75004, uint32_t(1)); }), Value(k_39662), Value(md_39663), n4_39664, V5_39120, len2_39081); });
}
return undefined;
}
// function 119576
Value w4862(const Call& c) { (void)c;   const Value roof5_39318 = c.fn->held_()[0]; const double H6_39832 = num(c.fn->held_()[1]); Box* run9_39833 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_39819 = c.fn->held_()[3]; const double dz_39823 = num(c.fn->held_()[4]); Box* best2_39834 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_39835 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_39842 = c[0]; Value i_39843 = c[1]; 
(void)(run9_39833->v = (truthy(({ const Value t75063 = ({ const Value t75062 = t_39842; !truthy(t75062) ? t75062 : Value(less(t_39842, add(roof5_39318, Value(((H6_39832 - num(roof5_39318)) * 0.55))), 1)); }); !truthy(t75063) ? t75063 : Value((!truthy(run9_39833->v) || (std::fabs((num(t_39842) - num(element(top3_39819, (num(i_39843) - 1.0))))) < 9.0))); })) ? add(run9_39833->v, Value(dz_39823)) : Value(0.0)));
if (({ Value t75064 = run9_39833->v; less(t75064, best2_39834->v, 1); })) {
{
(void)(best2_39834->v = run9_39833->v);
(void)(end_39835->v = i_39843);
}
}
return undefined;
}
// function 136995
Value w4975(const Call& c) { (void)c;   const double top3_40451 = num(c.fn->held_()[0]);  Value v_40452 = c[0]; 
return Value(Jround(num(add(v_40452, Value((Jmax(0.0, top3_40451) * 9.0))))));
}
// lines3 148322
Value w5093(const Call& c) { Globals& G = *now_; (void)c;     Value lists_41435 = restArgs(c, 0); 
for (Walk t78317(({ const Value t78318 = lists_41435; invoke(t78318, NM(573), SITE(48502), nullptr, uint32_t(0)); })); t78317.next();) { Value c2_41436 = t78317.now();
for (Walk t78319(listed({get(c2_41436, NM(499), SITE(48503)), get(c2_41436, NM(1205), SITE(48504))})); t78319.next();) { Value v_41437 = t78319.now();
if (truthy(v_41437)) {
(void)({ const Value t78328 = ({ const Value t78327 = ({ Value t78320 = G.LINES4_4752; element(t78320, get(c2_41436, NM(141), SITE(48505))); }); truthy(t78327) ? t78327 : ({ Value t78322; t78322 = ({ const Value t78325 = ({ const Value t78323 = get(v_41437, NM(1909), SITE(48506)); if (t78323.none()) goto L78321; ({ const Value t78324[] = {regex(TX(2711), "g"), TX(2712)}; invoke(t78323, NM(1573), SITE(48507), t78324, uint32_t(2)); }); }); ({ const Value t78326[] = {regex(TX(2713), "g"), TX(2714)}; invoke(t78325, NM(1573), SITE(48508), t78326, uint32_t(2)); }); }); L78321: t78322; }); }); set(v_41437, NM(1909), t78328, SITE(48509)); t78328; });
}
}
}
return undefined;
}
// put7 158361
Value f5213(Value s2_42023, Value k_42024, Value x_42025) { 
(void)({ Value t79516 = ({ const Value t79514 = s2_42023; Value t79513 = get(t79514, NM(643), SITE(49585)); if (!truthy(t79513)) { t79513 = Value(object()); set(t79514, NM(643), t79513, SITE(49586)); } t79513; }); ({ const Value t79515 = ({ Arr* t79511 = array(2); spread(t79511, ({ const Value t79512 = element(get(s2_42023, NM(643), SITE(49584)), k_42024); truthy(t79512) ? t79512 : Value(array()); })); t79511->push(x_42025); Value{t79511}; }); put(t79516, k_42024, t79515); t79515; }); });
return undefined;
}
// makeCar 160254
Value f5340(Value s2_42387, Value i_42388, Value wear5_42389) { Globals& G = *now_; if (missing(wear5_42389)) wear5_42389 = Value(0.5); 
Value c2_42390 = element(G.CARS4_5070, i_42388); Value car3_42392 = ({ Obj* t80412 = object(19); t80412->put(NM(50), Value(({ const Value t80413 = s2_42387; const double t80415 = num(get(t80413, NM(50), SITE(50418))); const double t80416 = (t80415 + 1.0); set(t80413, NM(50), Value(t80416), SITE(50419)); t80415; }))); t80412->put(NM(141), i_42388); t80412->put(NM(1917), f5341(wear5_42389, s2_42387)); t80412->put(NM(1924), f5341(wear5_42389, s2_42387)); t80412->put(NM(1999), f5341(wear5_42389, s2_42387)); t80412->put(NM(2001), (truthy(get(c2_42390, NM(1998), SITE(50420))) ? f5341(wear5_42389, s2_42387) : Value(100.0))); t80412->put(NM(6), ({ const Value t80417[] = {Value((100.0 - (num(wear5_42389) * num(({ const Value t80418[] = {s2_42387, Value(20.0), Value(60.0)}; call(G.between5_5065, undefined, t80418, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp31_5055, undefined, t80417, uint32_t(3)); })); t80412->put(NM(1755), made(SHAPE(796), {get(c2_42390, NM(125), SITE(50421)), ({ const Value t80419[] = {Value((100.0 - (70.0 * f5326(s2_42387)))), Value(8.0), Value(95.0)}; call(G.clamp31_5055, undefined, t80419, uint32_t(3)); })})); t80412->put(NM(1012), Value(array())); t80412->put(NM(1992), Value(array())); t80412->put(NM(1538), Value(9999.0)); t80412->put(NM(715), Value(object())); t80412->put(NM(2002), Value(1.0)); t80412->put(NM(2126), Value(object())); t80412->put(NM(581), Value(0.0)); t80412->put(NM(1995), null); t80412->put(NM(1993), Value(array())); t80412->put(NM(1488), Value(0.0)); copyInto(t80412, (truthy(({ Value t80421; t80421 = ({ const Value t80422 = get(s2_42387, NM(2062), SITE(50422)); if (t80422.none()) goto L80420; get(t80422, NM(49), SITE(50423)); }); L80420: t80421; })) ? made(SHAPE(799), {Value(1.0)}) : Value(object()))); Value{t80412}; });
if (equal(get(c2_42390, NM(57), SITE(50424)), TX(3097))) {
(void)({ const Value t80423 = made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_42392, NM(2126), t80423, SITE(50425)); t80423; });
}
(void)({ const double t80430 = ({ const double t80429 = (Jround((({ double t80428 = ({ Value t80426 = ({ const Value t80425 = element(G.ODO_5144, i_42388); !t80425.none() ? t80425 : Value((9000.0 * num(({ const Value t80424[] = {Value((2026.0 - num(get(c2_42390, NM(422), SITE(50426))))), Value(2.0), Value(18.0)}; call(G.clamp31_5055, undefined, t80424, uint32_t(3)); })))); }); (num(t80426) * (0.65 + (0.7 * num(wear5_42389)))); }); (t80428 * num(({ const Value t80427[] = {s2_42387, Value(0.85), Value(1.15)}; call(G.between5_5065, undefined, t80427, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_42392, NM(1235), Value(t80429), SITE(50427)); t80429; }); set(car3_42392, NM(2012), Value(t80430), SITE(50428)); t80430; });
(void)({ const double t80431 = 0.0; set(car3_42392, NM(2051), Value(t80431), SITE(50429)); t80431; });
for (Walk t80432(({ const Value t80433[] = {s2_42387, ({ const Value t80434[] = {i_42388}; call(G.canHave_5097, undefined, t80434, uint32_t(1)); })}; call(G.shuffle_5067, undefined, t80433, uint32_t(2)); })); t80432.next();) { Value f3_42393 = t80432.now();
if (truthy(({ const bool t80436 = less(lengthOf(get(car3_42392, NM(1992), SITE(50430)), SITE(50431)), Value(3.0), 0); !t80436 ? Value(t80436) : ({ const Value t80435[] = {s2_42387, Value((0.1 + (0.16 * num(wear5_42389))))}; call(G.hit_5066, undefined, t80435, uint32_t(2)); }); }))) {
{
(void)({ const Value t80437 = get(car3_42392, NM(1992), SITE(50432)); ({ const Value t80438[] = {made(SHAPE(739), {f3_42393, Value(false)})}; invoke(t80437, NM(2), SITE(50433), t80438, uint32_t(1)); }); });
if (equal(f3_42393, TX(2820))) {
(void)({ const double t80439 = Jmin(num(get(car3_42392, NM(1999), SITE(50434))), 18.0); set(car3_42392, NM(1999), Value(t80439), SITE(50435)); t80439; });
}
if (equal(f3_42393, TX(1550))) {
(void)({ const double t80440 = Jmin(num(get(car3_42392, NM(2001), SITE(50436))), 24.0); set(car3_42392, NM(2001), Value(t80440), SITE(50437)); t80440; });
}
if (equal(f3_42393, TX(3098))) {
(void)({ const double t80441 = Jmin(num(get(car3_42392, NM(1917), SITE(50438))), 40.0); set(car3_42392, NM(1917), Value(t80441), SITE(50439)); t80441; });
}
}
}
}
for (Walk t80442(listed({TX(1441), TX(2800), TX(2801), TX(2799), TX(387)})); t80442.next();) { Value k_42394 = t80442.now();
(void)({ const double t80443 = Jround(num(element(car3_42392, k_42394))); put(car3_42392, k_42394, Value(t80443)); t80443; });
}
(void)({ Value t80445 = get(car3_42392, NM(1755), SITE(50442)); ({ const double t80444 = Jround(num(get(get(car3_42392, NM(1755), SITE(50440)), NM(12), SITE(50441)))); set(t80445, NM(12), Value(t80444), SITE(50443)); t80444; }); });
(void)({ const Value t80448 = ({ const Value t80446[] = {({ const Value t80447 = get(s2_42387, NM(137), SITE(50444)); truthy(t80447) ? t80447 : Value(1.0); }), i_42388, get(car3_42392, NM(50), SITE(50445))}; call(G.coatFor_5148, undefined, t80446, uint32_t(3)); }); set(car3_42392, NM(1160), t80448, SITE(50446)); t80448; });
return car3_42392;
}
Value w5340(const Call& c) { (void)c;  return Value(f5340(c[0], c[1], c[2])); }
// function 164950
Value w5710(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43707 = c.fn->held_()[0];  Value p2_43714 = c[0]; 
(void)({ const Value t84673 = p2_43714; ({ const Value t84674[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84673, NM(341), SITE(54155), t84674, uint32_t(3)); }); });
(void)({ const Value t84675[] = {p2_43714, Value(Jmax(0.14, (num(y_43707) - 0.035))), Value(0.3)}; call(G.jack_1778, undefined, t84675, uint32_t(3)); });
(void)({ const Value t84676[] = {p2_43714, Value(Jmax(0.14, (num(y_43707) - 0.035)))}; call(G.wood3_5396, undefined, t84676, uint32_t(2)); });
return undefined;
}
// function 165758
Value w5769(const Call& c) { (void)c;     Value p2_43912 = c[0]; 
(void)({ const Value t85202 = p2_43912; ({ const Value t85203[] = {Value(0.06), Value(0.02), Value(function(w5770, "", 1, {}, 2)), Value((-0.5))}; invoke(t85202, NM(458), SITE(54436), t85203, uint32_t(4)); }); });
return undefined;
}
// function 166229
Value w5815(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1];  Value p2_44094 = c[0]; 
(void)({ const Value t85666 = p2_44094; ({ const Value t85667[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4190)}; invoke(t85666, NM(158), SITE(54693), t85667, uint32_t(5)); }); });
for (Walk t85668(listed({Value(0.5), Value(2.2)})); t85668.next();) { Value a2_44095 = t85668.now();
(void)({ const Value t85669 = p2_44094; ({ const Value t85670[] = {a2_44095, Value(2.7), Value(0.07), TX(4051)}; invoke(t85669, NM(143), SITE(54694), t85670, uint32_t(4)); }); });
}
(void)({ const Value t85671 = p2_44094; ({ const Value t85672[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t85673[] = {get(D10_44030, NM(1005), SITE(54695))}; call(dim15_44032, undefined, t85673, uint32_t(1)); })}; invoke(t85671, NM(158), SITE(54696), t85672, uint32_t(5)); }); });
{ double a2_44096 = 0.0;
for (; (a2_44096 < 2.7); (void)(a2_44096 = (a2_44096 + 0.27))) {
(void)({ const Value t85675 = p2_44094; ({ const Value t85676[] = {listed({listed({Value(a2_44096), Value(0.0)}), listed({Value(a2_44096), Value(2.66)})}), TX(3838), Value(0.012)}; invoke(t85675, NM(204), SITE(54697), t85676, uint32_t(3)); }); });
} }
for (Walk t85677(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t85677.next();) { const Value t85678 = listOf(t85677.now()); Value a2_44097 = element(t85678, 0.0); Value b_44098 = element(t85678, 1.0); Value c2_44099 = element(t85678, 2.0); Value e_44100 = element(t85678, 3.0);
(void)({ const Value t85679 = p2_44094; ({ const Value t85680[] = {listed({listed({a2_44097, b_44098}), listed({c2_44099, e_44100})}), ({ const Value t85681[] = {get(D10_44030, NM(611), SITE(54698))}; call(dim15_44032, undefined, t85681, uint32_t(1)); }), Value(0.1)}; invoke(t85679, NM(204), SITE(54699), t85680, uint32_t(3)); }); });
}
for (Walk t85682(listed({Value(0.06), Value(1.33), Value(2.6)})); t85682.next();) { Value y_44101 = t85682.now();
(void)({ const Value t85683 = p2_44094; ({ const Value t85684[] = {listed({listed({Value(0.04), y_44101}), listed({Value(2.66), y_44101})}), ({ const Value t85685[] = {get(D10_44030, NM(611), SITE(54700))}; call(dim15_44032, undefined, t85685, uint32_t(1)); }), Value(0.1)}; invoke(t85683, NM(204), SITE(54701), t85684, uint32_t(3)); }); });
}
return undefined;
}
// function 168487
Value w6034(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44730 = c[0]; 
return ({ const Value t87415[] = {p2_44730, Value(1.0)}; call(G.shadesOn_5550, undefined, t87415, uint32_t(2)); });
}
// at 168564
Value w6065(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44801 = c.fn->held_()[0]; const Value X_44803 = c.fn->held_()[1];  Value t_44811 = c[0]; 
bool second4_44812 = less(t_44811, Value(6.8), 1); double s2_44813 = (num(t_44811) - 6.8); Value L3_44814 = Value(array()); Value wheels2_44815 = Value(array());
for (Walk t87543(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t87543.next();) { const Value t87544 = listOf(t87543.now()); Value n3_44819 = element(t87544, 0.0); Value a2_44820 = element(t87544, 1.0);
{
const Value t87545 = listOf(f6063(n3_44819, a2_44820, t_44811, X_44803, P15_44801)); Value x_44821 = element(t87545, 0.0); Value u_44822 = element(t87545, 1.0);
if ((less(u_44822, Value(0.0), 2) || less(u_44822, Value(1.0), 3))) {
continue;
}
Value who3_44823 = ({ Value t87546 = listed({TX(3386), TX(4496), TX(4491), TX(4406)}); element(t87546, Jmod(num(n3_44819), 4.0)); });
(void)({ const Value t87547 = L3_44814; ({ const Value t87548[] = {made(SHAPE(974), {who3_44823, add(TX(248), n3_44819), add(x_44821, Value(0.55)), Value((-1.0)), TX(4497), Value((num(add(x_44821, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(934), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_44811})}; invoke(t87547, NM(2), SITE(55761), t87548, uint32_t(1)); }); });
(void)({ const Value t87549 = wheels2_44815; ({ const Value t87550[] = {listed({x_44821, n3_44819})}; invoke(t87549, NM(2), SITE(55762), t87550, uint32_t(1)); }); });
}
}
Value lx2_44816 = (second4_44812 ? ({ Value t87554 = ({ const Value t87551[] = {add(get(P15_44801, NM(327), SITE(55763)), Value(2.6)), add(X_44803, Value(3.6)), ({ const Value t87552[] = {Value(s2_44813), Value(0.0), Value(2.2)}; call(G.S19_5543, undefined, t87552, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87551, uint32_t(3)); }); add(t87554, Value((num(({ const Value t87553[] = {Value(s2_44813), Value(4.2), Value(6.4)}; call(G.S19_5543, undefined, t87553, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_44817 = (second4_44812 ? ({ const Value t87555[] = {Value(s2_44813), Value(2.2), Value(4.0)}; call(G.S19_5543, undefined, t87555, uint32_t(3)); }) : Value(0.0)); Value sit2_44818 = made(SHAPE(975), {TX(4491), TX(4490), Value((num(get(P15_44801, NM(160), SITE(55764))) - 2.62)), Value(1.0), ((Jmod(num(t_44811), 7.0) < 4.0) ? TX(1197) : TX(1341)), Value(Jmod(num(t_44811), 7.0)), TX(949), TX(4232), Value(0.1), TX(4498)});
if ((Jmod(num(t_44811), 7.0) < 4.0)) {
{
(void)({ const Value t87556 = made(SHAPE(976), {listed({Value(0.1), Value(0.14)})}); set(sit2_44818, NM(794), t87556, SITE(55765)); t87556; });
(void)({ const Value t87557 = TX(68); set(sit2_44818, NM(58), t87557, SITE(55766)); t87557; });
}
}
return made(SHAPE(977), {Value(1.0), ({ Arr* t87558 = array(3); t87558->push(sit2_44818); spread(t87558, L3_44814); spread(t87558, (second4_44812 ? listed({made(SHAPE(969), {TX(2848), add(lx2_44816, Value(1.25)), Value((-1.0)), TX(2273), t_44811, Value(0.72), Value(1.0), TX(4492)})}) : listed({made(SHAPE(965), {TX(2848), add(X_44803, Value(2.55)), Value((-1.0)), TX(67), t_44811})}))); Value{t87558}; }), listed({Value(function(w6066, "", 1, {X_44803, Value(second4_44812), Value(s2_44813), t_44811}, 2))}), made(SHAPE(294), {up6_44817}), listed({Value(function(w6068, "", 1, {P15_44801}, 2))}), listed({Value(function(w6069, "", 1, {Value(second4_44812), lx2_44816, t_44811, up6_44817, Value(s2_44813), P15_44801, wheels2_44815}, 2))})});
}
// function 168659
Value w6090(const Call& c) { (void)c;   const Value d1_44881 = c.fn->held_()[0]; const Value d0_44880 = c.fn->held_()[1];  Value q2_44886 = c[0]; 
return Value(({ Value t87761 = get(q2_44886, NM(50), SITE(55887)); equal(t87761, ({ Value t87758; t87758 = ({ const Value t87760 = ({ const Value t87759 = d1_44881; truthy(t87759) ? t87759 : d0_44880; }); if (t87760.none()) goto L87757; get(t87760, NM(50), SITE(55888)); }); L87757: t87758; })); }));
}
// function 168784
Value w6109(const Call& c) { (void)c;   const Value X_44990 = c.fn->held_()[0]; const double py2_44991 = num(c.fn->held_()[1]); const Value hot3_44989 = c.fn->held_()[2]; const Value G17_44966 = c.fn->held_()[3];  Value p_44996 = c[0]; 
return f6111(p_44996, X_44990, py2_44991, hot3_44989, G17_44966);
}
// at 168995
Value w6147(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_45159 = truthy(c.fn->held_()[0]); const Value c2_45153 = c.fn->held_()[1]; const Value mx_45158 = c.fn->held_()[2]; const Value ex_45156 = c.fn->held_()[3]; const double y_45157 = num(c.fn->held_()[4]); const Value what_45154 = c.fn->held_()[5]; const Value G17_45155 = c.fn->held_()[6];  Value t_45161 = c[0]; 
double out10_45162 = ({ Value t88218 = ({ const Value t88216[] = {t_45161, Value(0.9), Value(1.5)}; call(G.S21_5601, undefined, t88216, uint32_t(3)); }); (num(t88218) * (big3_45159 ? 1.0 : (1.0 - num(({ const Value t88217[] = {t_45161, Value(3.0), Value(3.6)}; call(G.S21_5601, undefined, t88217, uint32_t(3)); }))))); }); Value m3_45163 = ({ Value t88219 = get(c2_45153, NM(696), SITE(56173)); Value t88220 = listed({listed({Value(0.0), mx_45158, TX(4564), made(SHAPE(140), {TX(4002)})}), listed({Value(0.9), mx_45158, TX(4004)}), listed({Value((big3_45159 ? 9.0 : 3.6)), mx_45158, TX(4564), made(SHAPE(140), {TX(4002)})})}); f5679(t_45161, t88219, t88220, made(SHAPE(231), {Value((-1.0))})); }); Value hx7_45164 = ({ const Value t88221[] = {add(ex_45156, Value(0.06)), Value((num(mx_45158) - 0.36)), Value(out10_45162)}; call(G.mix27_5597, undefined, t88221, uint32_t(3)); }); Value hy2_45165 = ({ const Value t88222[] = {Value(y_45157), Value((big3_45159 ? 0.3 : 0.74)), Value(out10_45162)}; call(G.mix27_5597, undefined, t88222, uint32_t(3)); });
if (truthy(({ const Value t88223[] = {t_45161, Value(0.9), Value((big3_45159 ? 9.0 : 3.6))}; call(G.on8_5602, undefined, t88223, uint32_t(3)); }))) {
(void)({ Value t88224 = add(hx7_45164, Value(0.08)); f5680(m3_45163, t88224, hy2_45165, made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ Value t88226 = add(ex_45156, Value(0.14)); f5680(m3_45163, t88226, Value(((y_45157 + 0.04) + (0.035 * num(({ const Value t88225[] = {t_45161, Value((less(t_45161, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_5378, undefined, t88225, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1013), {made(SHAPE(1016), {Value((big3_45159 && (out10_45162 > 0.02)))}), listed({m3_45163}), listed({Value(function(w6148, "", 1, {what_45154, ex_45156, t_45161, Value(out10_45162), Value(big3_45159), hx7_45164, G17_45155, hy2_45165}, 2))})});
}
// function 169011
Value w6153(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45161 = c.fn->held_()[0];  Value p3_45171 = c[0]; 
return ({ const Value t88247[] = {p3_45171, made(SHAPE(1017), {Value(less(t_45161, Value(2.3), 1)), Value((num(t_45161) * 5.0))})}; call(G.turbo_1787, undefined, t88247, uint32_t(2)); });
}
// live 177703
Value w6364(const Call& c) { Globals& G = *now_; (void)c;   const double go4_46065 = num(c.fn->held_()[0]);  Value p_46069 = c[0]; Value t_46070 = c[1]; Value q2_46071 = c[2]; 
if ((go4_46065 > 1.0)) {
{
Value away3_46075 = ({ const Value t89911 = q2_46071; ({ const Value t89912[] = {TX(2596)}; invoke(t89911, NM(2373), SITE(57396), t89912, uint32_t(1)); }); }); double x_46076 = (4.6 + (less(away3_46075, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t89913[] = {away3_46075, Value(0.0), Value(7.0)}; call(G.st3_5825, undefined, t89913, uint32_t(3)); })))));
if (less(away3_46075, Value(0.0), 0)) {
(void)({ const Value t89914[] = {p_46069, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(x_46076), Value(1.0), listed({listed({Value(1.17), TX(2528), made(SHAPE(1088), {t_46070, TX(2273)})})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside11_5951, undefined, t89914, uint32_t(6)); });
} else {
{
(void)({ const Value t89915[] = {p_46069, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(x_46076), Value(1.0), made(SHAPE(1089), {Value((x_46076 * 3.0)), Value(1.0)})}; call(G.auto_5882, undefined, t89915, uint32_t(5)); });
(void)({ const Value t89916 = q2_46071; ({ const Value t89917[] = {p_46069, t_46070, TX(2528), Value(3.35), made(SHAPE(1082), {TX(4760), Value(1.0)})}; invoke(t89916, NM(2055), SITE(57397), t89917, uint32_t(5)); }); });
}
}
(void)({ const Value t89918[] = {p_46069, Value(x_46076), t_46070}; call(G.chalk_5959, undefined, t89918, uint32_t(3)); });
(void)({ const Value t89919 = q2_46071; ({ const Value t89920[] = {p_46069, t_46070, TX(3237), Value(1.0), made(SHAPE(1082), {TX(1258), Value(1.0)})}; invoke(t89919, NM(2055), SITE(57398), t89920, uint32_t(5)); }); });
(void)({ const Value t89921 = q2_46071; ({ const Value t89922[] = {p_46069, t_46070, TX(2848), Value(2.0), made(SHAPE(1082), {TX(1273), Value(1.0)})}; invoke(t89921, NM(2055), SITE(57399), t89922, uint32_t(5)); }); });
if (equal(get(q2_46071, NM(1063), SITE(57400)), TX(4804))) {
(void)({ const Value t89923[] = {p_46069, t_46070, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5885, undefined, t89923, uint32_t(11)); });
}
return undefined;
}
}
double u_46072 = (truthy(go4_46065) ? Jmin(1.0, (Jmax(0.0, (num(t_46070) - 1.0)) / 2.6)) : 0.0); double a2_46073 = (3.6 + ((9.0 * u_46072) * u_46072)); double z_46074 = (truthy(({ const double t89924 = go4_46065; !truthy(t89924) ? Value(t89924) : Value(less(t_46070, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t89925 = z_46074; !truthy(t89925) ? Value(t89925) : Value((u_46072 < 1.0)); }))) {
(void)({ const Value t89926[] = {p_46069, t_46070, Value((Jmin(a2_46073, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_46072))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5885, undefined, t89926, uint32_t(11)); });
}
if ((a2_46073 < 11.0)) {
{
(void)({ const Value t89927[] = {p_46069, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(a2_46073), Value(1.0), (truthy(({ const double t89930 = go4_46065; truthy(t89930) ? Value(t89930) : ({ const Value t89928 = get(q2_46071, NM(151), SITE(57401)); ({ const Value t89929[] = {TX(3181)}; invoke(t89928, NM(58), SITE(57402), t89929, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2528), made(SHAPE(1090), {t_46070, TX(2273), Value(1.0)})})}) : Value(array())), made(SHAPE(1091), {Value((a2_46073 * 3.0)), Value(1.0), Value((truthy(go4_46065) ? (0.03 * num(({ const Value t89931[] = {t_46070, Value(0.9), Value(1.2)}; call(G.st3_5825, undefined, t89931, uint32_t(3)); }))) : 0.0))})}; call(G.inside11_5951, undefined, t89927, uint32_t(6)); });
if ((!truthy(go4_46065) || less(t_46070, Value(1.0), 0))) {
(void)({ const Value t89932[] = {p_46069, Value(a2_46073), t_46070}; call(G.chalk_5959, undefined, t89932, uint32_t(3)); });
}
if (truthy(({ const Value t89933 = get(q2_46071, NM(151), SITE(57403)); ({ const Value t89934[] = {TX(3181)}; invoke(t89933, NM(58), SITE(57404), t89934, uint32_t(1)); }); }))) {
{
(void)({ const Value t89935[] = {p_46069, t_46070, Value((a2_46073 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5885, undefined, t89935, uint32_t(11)); });
(void)({ const Value t89936 = p_46069; ({ const Value t89937[] = {Value((a2_46073 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t89936, NM(240), SITE(57405), t89937, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t89938 = go4_46065; !truthy(t89938) ? Value(t89938) : Value((u_46072 >= 1.0)); }))) {
(void)({ const Value t89939 = p_46069; ({ const Value t89940[] = {Value(7.1), Value(0.72), Value(0.02), TX(4805), Value(0.0)}; invoke(t89939, NM(143), SITE(57406), t89940, uint32_t(5)); }); });
}
(void)({ const Value t89941 = q2_46071; ({ const Value t89942[] = {p_46069, t_46070, TX(2848), Value(1.35), made(SHAPE(1082), {(truthy(go4_46065) ? TX(1273) : TX(1252)), Value(1.0)})}; invoke(t89941, NM(2055), SITE(57407), t89942, uint32_t(5)); }); });
(void)({ const Value t89943 = q2_46071; ({ const Value t89944[] = {p_46069, t_46070, TX(3237), Value((truthy(go4_46065) ? 2.1 : 0.6)), made(SHAPE(1082), {(truthy(go4_46065) ? TX(1258) : TX(69)), Value(1.0)})}; invoke(t89943, NM(2055), SITE(57408), t89944, uint32_t(5)); }); });
if ((!truthy(go4_46065) && !truthy(({ const Value t89945 = get(q2_46071, NM(151), SITE(57409)); ({ const Value t89946[] = {TX(3181)}; invoke(t89945, NM(58), SITE(57410), t89946, uint32_t(1)); }); })))) {
(void)({ const Value t89947 = q2_46071; ({ const Value t89948[] = {p_46069, t_46070, TX(2528), Value(6.3), made(SHAPE(1092), {Value((-1.0)), TX(69), Value(1.0)})}; invoke(t89947, NM(2055), SITE(57411), t89948, uint32_t(5)); }); });
}
return undefined;
}
// function 179992
Value w6377(const Call& c) { Globals& G = *now_; (void)c;     const Value t90104 = listOf(c[0]); Value k_46114 = element(t90104, 0.0); Value v_46115 = element(t90104, 1.0); 
return ({ const Value t90105 = G.host3_6020; ({ const Value t90106[] = {TX(2804), made(SHAPE(1096), {k_46114, v_46115})}; invoke(t90105, NM(2387), SITE(57598), t90106, uint32_t(2)); }); });
}
// function 180508
Value w6399(const Call& c) { Globals& G = *now_; (void)c;   const Value r_46173 = c.fn->held_()[0]; const Value old3_46186 = c.fn->held_()[1];  const Value t90410 = listOf(c[0]); Value n3_46191 = element(t90410, 0.0); Value k_46192 = c[1]; 
Value s2_46193 = element(get(r_46173, NM(2408), SITE(57959)), k_46192); Value o_46194 = element(old3_46186, k_46192);
Value d_46195 = (truthy(({ const Value t90412 = s2_46193; !truthy(t90412) ? t90412 : o_46194; })) ? Value(({ Value t90411 = element(s2_46193, 0.0); (num(t90411) - num(element(o_46194, 0.0))); })) : null);
return glue({TX(2773), n3_46191, TX(4860), (truthy(s2_46193) ? ({ const Value t90413[] = {element(s2_46193, 0.0)}; call(G.f2_6078, undefined, t90413, uint32_t(1)); }) : TX(3491)), TX(4861), (truthy(s2_46193) ? ({ const Value t90414 = G.U_21; ({ const Value t90415[] = {element(s2_46193, 1.0), Value(1.0)}; invoke(t90414, NM(188), SITE(57960), t90415, uint32_t(2)); }); }) : TX(2)), TX(2774), (looseEqual(d_46195, null) ? TX(2) : ({ Value t90417 = (less(d_46195, Value(0.0), 1) ? TX(4862) : TX(4863)); add(t90417, ({ const Value t90416[] = {Value(std::fabs(num(d_46195)))}; call(G.f2_6078, undefined, t90416, uint32_t(1)); })); })), TX(2775)});
}
// lowAt 180593
Value f6402(Value e_46201) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6094, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_46202 = ({ const Value t90453 = ({ const Value t90452[] = {TX(4872)}; call(G.__6012, undefined, t90452, uint32_t(1)); }); invoke(t90453, NM(11), SITE(58003), nullptr, uint32_t(0)); }); Value r_46203 = ({ const Value t90455 = ({ const Value t90454[] = {TX(4873)}; call(G.__6012, undefined, t90454, uint32_t(1)); }); invoke(t90455, NM(11), SITE(58004), nullptr, uint32_t(0)); }); bool wide4_46204 = ({ Value t90456 = global(NM(9), SITE(58005)); less(t90456, global(NM(10), SITE(58006)), 1); }); bool swap3_46205 = ({ Value t90457 = get(l_46202, NM(12), SITE(58007)); less(t90457, get(r_46203, NM(12), SITE(58008)), 1); }); Value first3_46206 = (swap3_46205 ? r_46203 : l_46202); Value last4_46207 = (swap3_46205 ? l_46202 : r_46203); Value w_46208 = (wide4_46204 ? get(first3_46206, NM(327), SITE(58009)) : Value((num(global(NM(9), SITE(58010))) * 0.38)));
Value at15_46209 = (less(get(e_46201, NM(2420), SITE(58014)), w_46208, 0) ? (swap3_46205 ? ({ const Value t90458[] = {TX(4874)}; call(G.__6012, undefined, t90458, uint32_t(1)); }) : ({ const Value t90459[] = {TX(4875)}; call(G.__6012, undefined, t90459, uint32_t(1)); })) : (({ Value t90462 = get(e_46201, NM(2420), SITE(58011)); less(t90462, (wide4_46204 ? get(last4_46207, NM(12), SITE(58012)) : Value((num(global(NM(9), SITE(58013))) - num(w_46208)))), 1); }) ? (swap3_46205 ? ({ const Value t90460[] = {TX(4875)}; call(G.__6012, undefined, t90460, uint32_t(1)); }) : ({ const Value t90461[] = {TX(4874)}; call(G.__6012, undefined, t90461, uint32_t(1)); })) : null));
if (!truthy(at15_46209)) {
return null;
}
Value q2_46210 = ({ const Value t90463 = at15_46209; invoke(t90463, NM(11), SITE(58015), nullptr, uint32_t(0)); }); bool left_46211 = equal(at15_46209, (swap3_46205 ? ({ const Value t90464[] = {TX(4874)}; call(G.__6012, undefined, t90464, uint32_t(1)); }) : ({ const Value t90465[] = {TX(4875)}; call(G.__6012, undefined, t90465, uint32_t(1)); })));
return ((({ Value t90466 = get(e_46201, NM(2421), SITE(58016)); less(t90466, Value((num(get(first3_46206, NM(1949), SITE(58017))) - 1.0)), 1); }) || (({ Value t90467 = get(e_46201, NM(2421), SITE(58018)); less(t90467, get(q2_46210, NM(13), SITE(58019)), 1); }) && (left_46211 ? ({ Value t90468 = get(e_46201, NM(2420), SITE(58020)); less(t90468, get(q2_46210, NM(327), SITE(58021)), 0); }) : ({ Value t90469 = get(e_46201, NM(2420), SITE(58022)); less(t90469, get(q2_46210, NM(12), SITE(58023)), 1); })))) ? at15_46209 : null);
}
// hints 182697
Value f6436() { Globals& G = *now_; 
(void)f6435();
(void)({ const Value t90966 = get(G.body2_6013, NM(18), SITE(58530)); ({ const Value t90967[] = {TX(4962), Value(!!truthy(get(G.pad2_6356, NM(132), SITE(58531))))}; invoke(t90966, NM(19), SITE(58532), t90967, uint32_t(2)); }); });
for (Walk t90968(listed({listed({TX(4963), TX(361)}), listed({TX(4874), TX(4883)}), listed({TX(4875), TX(4964)}), listed({TX(4965), TX(4804)}), listed({TX(4958), TX(41)}), listed({TX(4944), (equal(get(G.S36_6039, NM(1158), SITE(58537)), TX(2859)) ? (truthy(get(get(G.pad2_6356, NM(16), SITE(58533)), NM(2450), SITE(58534))) ? TX(4966) : TX(4967)) : (truthy(get(get(G.pad2_6356, NM(16), SITE(58535)), NM(2393), SITE(58536))) ? TX(4968) : TX(4804)))}), listed({TX(4969), TX(4690)}), listed({TX(4970), TX(4641)}), listed({TX(4971), TX(648)}), listed({TX(4972), TX(1662)}), listed({TX(4973), TX(4974)}), listed({TX(4923), TX(230)}), listed({TX(4975), TX(4925)}), listed({TX(4976), TX(4926)}), listed({TX(4916), TX(60)})})); t90968.next();) { const Value t90969 = listOf(t90968.now()); Value q2_46286 = element(t90969, 0.0); Value a2_46287 = element(t90969, 1.0);
{
Value n3_46288 = (truthy(get(G.pad2_6356, NM(132), SITE(58540))) ? ({ const Value t90970 = G.pad2_6356; ({ const Value t90971[] = {element(({ const Value t90972[] = {element(get(G.pad2_6356, NM(16), SITE(58538)), a2_46287)}; call(G.codes_5006, undefined, t90972, uint32_t(1)); }), 0.0)}; invoke(t90970, NM(65), SITE(58539), t90971, uint32_t(1)); }); }) : TX(2));
Value s2_46289 = ({ const Value t90973 = n3_46288; ({ const Value t90974[] = {regex(TX(4977), ""), TX(4978)}; invoke(t90973, NM(1573), SITE(58541), t90974, uint32_t(2)); }); });
{
Value m3_46292 = (equal(q2_46286, TX(4979)) ? TX(2) : n3_46288);
(void)({ const Value t90976 = get(({ const Value t90975[] = {q2_46286}; call(G.__6012, undefined, t90975, uint32_t(1)); }), NM(18), SITE(58542)); ({ const Value t90977[] = {TX(4980), Value(!!truthy(m3_46292))}; invoke(t90976, NM(19), SITE(58543), t90977, uint32_t(2)); }); });
}
bool small11_46290 = (equal(q2_46286, TX(4971)) || equal(q2_46286, TX(4972))); Value w_46291 = (small11_46290 ? ({ const Value t90978 = s2_46289; ({ const Value t90979[] = {regex(TX(4981), "")}; invoke(t90978, NM(598), SITE(58544), t90979, uint32_t(1)); }); }) : null);
(void)({ Value t90982 = get(({ const Value t90980[] = {q2_46286}; call(G.__6012, undefined, t90980, uint32_t(1)); }), NM(80), SITE(58546)); ({ const Value t90981 = (!small11_46290 ? n3_46288 : (truthy(w_46291) ? element(w_46291, 1.0) : (less(lengthOf(s2_46289, SITE(58545)), Value(4.0), 1) ? TX(2) : s2_46289))); set(t90982, NM(894), t90981, SITE(58547)); t90981; }); });
if (small11_46290) {
{
(void)({ const Value t90984 = get(({ const Value t90983[] = {q2_46286}; call(G.__6012, undefined, t90983, uint32_t(1)); }), NM(18), SITE(58548)); ({ const Value t90985[] = {TX(4982), Value(!!truthy(w_46291))}; invoke(t90984, NM(19), SITE(58549), t90985, uint32_t(2)); }); });
Value b_46293 = ({ const Value t90986[] = {add(q2_46286, TX(4983))}; call(G.__6012, undefined, t90986, uint32_t(1)); }); Value t_46294 = (truthy(w_46291) ? element(w_46291, 2.0) : TX(2));
if (!equal(get(get(b_46293, NM(80), SITE(58550)), NM(4), SITE(58551)), t_46294)) {
{
(void)({ const Value t90987 = t_46294; set(get(b_46293, NM(80), SITE(58552)), NM(4), t90987, SITE(58553)); t90987; });
(void)({ const Value t90989 = (truthy(t_46294) ? ({ const Value t90988[] = {t_46294}; call(G.way2_6293, undefined, t90988, uint32_t(1)); }) : TX(2)); set(b_46293, NM(83), t90989, SITE(58554)); t90989; });
}
}
}
}
}
}
return undefined;
}
// __export 2
Value w6464(const Call& c) { Globals& G = *now_; (void)c;     Value target_46411 = c[0]; Value all6_46412 = c[1]; Value name_46413{};
for (Keys t91945(all6_46412); t91945.next();) { name_46413 = t91945.now();
(void)({ const Value t91946[] = {target_46411, name_46413, made(SHAPE(1120), {element(all6_46412, name_46413), Value(true)})}; call(G.__defProp_1, undefined, t91946, uint32_t(3)); });
}
return undefined;
}
// setCar 532
Value w6538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46571 = c[0]; 
(void)({ const Value t92438 = ({ const Value t92437[] = {car3_46571}; call(G.channels_58, undefined, t92437, uint32_t(1)); }); set(self, NM(266), t92438, SITE(60170)); t92438; });
(void)({ const Value t92439 = Value(object()); set(self, NM(2537), t92439, SITE(60171)); t92439; });
(void)({ const Value t92440 = get(self, NM(915), SITE(60172)); invoke(t92440, NM(199), SITE(60173), nullptr, uint32_t(0)); });
(void)({ const bool t92441 = true; set(get(self, NM(78), SITE(60174)), NM(2430), Value(t92441), SITE(60175)); t92441; });
return undefined;
}
// draw 571
Value w6547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46599 = c[0]; Value dt_46600 = c[1]; 
Value x_46601 = ({ const Value t92483 = get(self, NM(78), SITE(60205)); invoke(t92483, NM(1224), SITE(60206), nullptr, uint32_t(0)); });
if ((!truthy(x_46601) || !truthy(get(self, NM(266), SITE(60207))))) {
return undefined;
}
if (truthy(({ const Value t92484 = get(get(self, NM(78), SITE(60208)), NM(2430), SITE(60209)); truthy(t92484) ? t92484 : Value(!truthy(get(self, NM(254), SITE(60210)))); }))) {
(void)({ const Value t92486 = ({ const Value t92485 = self; invoke(t92485, NM(474), SITE(60211), nullptr, uint32_t(0)); }); set(self, NM(254), t92486, SITE(60212)); t92486; });
}
const Value t92487 = get(self, NM(254), SITE(60213)); needObject(t92487); Value cw_46602 = get(t92487, NM(783), SITE(60214)); Value row7_46603 = get(t92487, NM(1417), SITE(60215)); Value out10_46604 = get(t92487, NM(581), SITE(60216)); double pad3_46605 = 8.0; bool tight2_46606 = less(row7_46603, Value(27.0), 0); Value big3_46607 = (tight2_46606 ? ({ const Value t92488[] = {Value((num(row7_46603) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t92488, uint32_t(3)); }) : Value(17.0)); Value small11_46608 = (tight2_46606 ? ({ const Value t92489[] = {Value((num(row7_46603) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t92489, uint32_t(3)); }) : Value(12.5)); double foot8_46609 = (tight2_46606 ? 4.0 : 6.0); double base10_46610 = (foot8_46609 + (tight2_46606 ? 3.5 : 5.0));
(void)({ const Value t92490 = get(self, NM(78), SITE(60217)); ({ const Value t92491[] = {Value(function(w6548, "", 1, {out10_46604, cw_46602, Value(pad3_46605), row7_46603, Value(base10_46610), small11_46608, Value(foot8_46609)}, 2))}; invoke(t92490, NM(2538), SITE(60218), t92491, uint32_t(1)); }); });
for (Walk t92492(out10_46604); t92492.next();) { Value i_46617 = t92492.now();
if (truthy(get(i_46617, NM(160), SITE(60219)))) {
{
const Value t92493 = listOf(get(i_46617, NM(160), SITE(60220))); Value k_46618 = element(t92493, 0.0); Value unit3_46619 = element(t92493, 2.0); Value dec_46620 = element(t92493, 3.0); Value top3_46621 = element(t92493, 4.0); Value warn_46622 = element(t92493, 5.0); Value alarm_46623 = element(t92493, 6.0); Value t92494 = element(t92493, 7.0); if (t92494.undef()) t92494 = Value(0.0); Value low9_46624 = t92494; Value t92495 = element(t92493, 8.0); if (t92495.undef()) t92495 = Value(1.0); Value mul_46625 = t92495; Value t92496 = element(t92493, 9.0); if (t92496.undef()) t92496 = Value(0.0); Value plus2_46626 = t92496; Value v_46627 = add(Value((num(({ const Value t92497 = element(t_46599, k_46618); !t92497.none() ? t92497 : Value(0.0); })) * num(mul_46625))), plus2_46626); double px3_46628 = ((num(get(i_46617, NM(194), SITE(60221))) * num(cw_46602)) + pad3_46605); double W9_46629 = (num(cw_46602) - (pad3_46605 * 2.0)); double y_46630 = (num(add(get(i_46617, NM(8), SITE(60222)), row7_46603)) - foot8_46609); double p_46632 = f6549(v_46627, low9_46624, top3_46621, W9_46629); double z_46633 = f6549((less(Value(0.0), low9_46624, 1) ? Value(0.0) : low9_46624), low9_46624, top3_46621, W9_46629);
Value c2_46634 = ({ const Value t92498[] = {k_46618, v_46627, warn_46622, alarm_46623}; call(G.worry_111, undefined, t92498, uint32_t(4)); });
Value pk_46635 = ({ const Value t92499 = element(get(self, NM(2537), SITE(60223)), k_46618); !t92499.none() ? t92499 : Value(p_46632); });
(void)(pk_46635 = (less(Value(p_46632), pk_46635, 1) ? Value(p_46632) : ({ Value t92501 = pk_46635; add(t92501, Value(({ double t92500 = (p_46632 - num(pk_46635)); (t92500 * Jmin(1.0, (num(dt_46600) * 0.7))); }))); })));
(void)({ Value t92503 = get(self, NM(2537), SITE(60224)); ({ const Value t92502 = pk_46635; put(t92503, k_46618, t92502); t92502; }); });
(void)({ const Value t92504 = c2_46634; set(x_46601, NM(27), t92504, SITE(60225)); t92504; });
(void)({ const Value t92505 = x_46601; ({ const Value t92506[] = {Value((px3_46628 + Jmin(p_46632, z_46633))), Value(y_46630), Value(std::fabs((p_46632 - z_46633))), Value(2.0)}; invoke(t92505, NM(46), SITE(60226), t92506, uint32_t(4)); }); });
(void)({ const Value t92507 = get(G.C_30, NM(280), SITE(60227)); set(x_46601, NM(27), t92507, SITE(60228)); t92507; });
(void)({ const Value t92508 = x_46601; ({ const Value t92509[] = {Value((num(add(Value(px3_46628), pk_46635)) - 0.5)), Value((y_46630 - (tight2_46606 ? 1.0 : 2.0))), Value(1.0), Value((tight2_46606 ? 4.0 : 5.0))}; invoke(t92508, NM(46), SITE(60229), t92509, uint32_t(4)); }); });
(void)({ const Value t92510 = get(G.C_30, NM(39), SITE(60230)); set(x_46601, NM(27), t92510, SITE(60231)); t92510; });
(void)({ const Value t92511 = x_46601; ({ const Value t92512[] = {Value(((px3_46628 + p_46632) - 1.0)), Value((y_46630 - (tight2_46606 ? 2.0 : 3.0))), Value(2.0), Value((tight2_46606 ? 5.0 : 7.0))}; invoke(t92511, NM(46), SITE(60232), t92512, uint32_t(4)); }); });
(void)({ const Value t92514 = ({ const Value t92513[] = {Value(Jmin(11.0, num(small11_46608)))}; call(G.F_31, undefined, t92513, uint32_t(1)); }); set(x_46601, NM(26), t92514, SITE(60233)); t92514; });
Value uw_46636 = get(({ const Value t92515 = x_46601; ({ const Value t92516[] = {unit3_46619}; invoke(t92515, NM(28), SITE(60234), t92516, uint32_t(1)); }); }), NM(29), SITE(60235));
(void)({ Value t92521 = ({ const Value t92517[] = {({ const Value t92518 = get(self, NM(915), SITE(60236)); ({ const Value t92519[] = {k_46618, v_46627, Value((num(top3_46621) - num(low9_46624))), dec_46620}; invoke(t92518, NM(54), SITE(60237), t92519, uint32_t(4)); }); }), dec_46620}; call(G.fix_32, undefined, t92517, uint32_t(2)); }); double t92522 = (((px3_46628 + W9_46629) - num(uw_46636)) - 4.0); Value t92523 = ({ const Value t92520[] = {big3_46607, Value(600.0)}; call(G.F_31, undefined, t92520, uint32_t(2)); }); f4(x_46601, t92521, Value(t92522), Value((y_46630 - (tight2_46606 ? 3.5 : 5.0))), t92523, (equal(c2_46634, get(G.C_30, NM(572), SITE(60239))) ? get(G.C_30, NM(39), SITE(60238)) : c2_46634), undefined); });
}
}
}
return undefined;
}
// shows 696
Value w6558(const Call& c) { Globals& G = *now_; (void)c;     Value k_46649 = c[0]; 
return Value((!(((equal(k_46649, TX(5173)) && !truthy(get(G.EYE_105, NM(1847), SITE(60328)))) && equal(get(G.HUD_66, NM(249), SITE(60329)), Value(1.0))) && !truthy(get(G.HUD_66, NM(1652), SITE(60330)))) && ({ Value t92588 = ({ const Value t92586 = element(({ Value t92585 = G.SHOWN_74; element(t92585, (truthy(get(G.EYE_105, NM(1847), SITE(60331))) ? TX(3097) : TX(2859))); }), k_46649); !t92586.none() ? t92586 : Value((-1.0)); }); less(t92588, (truthy(({ const Value t92587 = get(G.HUD_66, NM(1652), SITE(60333)); !truthy(t92587) ? t92587 : Value(less(global(NM(10), SITE(60334)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_66, NM(249), SITE(60332))), 3); })));
}
// function 799
Value w6581(const Call& c) { (void)c;     Value a2_46726 = c[0]; Value b_46727 = c[1]; 
return add(a2_46726, b_46727);
}
// function 919
Value w6602(const Call& c) { (void)c;     Value g_46811 = c[0]; 
return element(g_46811, 1.0);
}
// function 1354
Value w6668(const Call& c) { (void)c;   const Value b_47127 = c.fn->held_()[0]; const Value X_47121 = c.fn->held_()[1]; const Value Y_47134 = c.fn->held_()[2]; const Value ys2_47140 = c.fn->held_()[3];  Value r_47144 = c[0]; Value i_47145 = c[1]; 
return (truthy(i_47145) ? ({ const Value t93668 = b_47127; ({ const Value t93669[] = {({ const Value t93670[] = {r_47144}; call(X_47121, undefined, t93670, uint32_t(1)); }), ({ const Value t93671[] = {element(ys2_47140, i_47145)}; call(Y_47134, undefined, t93671, uint32_t(1)); })}; invoke(t93668, NM(186), SITE(61288), t93669, uint32_t(2)); }); }) : ({ const Value t93672 = b_47127; ({ const Value t93673[] = {({ const Value t93674[] = {r_47144}; call(X_47121, undefined, t93674, uint32_t(1)); }), ({ const Value t93675[] = {element(ys2_47140, i_47145)}; call(Y_47134, undefined, t93675, uint32_t(1)); })}; invoke(t93672, NM(187), SITE(61289), t93673, uint32_t(2)); }); }));
}
// live 2535
Value w6771(const Call& c) { (void)c;   const Value water5_47197 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value LEAN4_47208 = c.fn->held_()[3]; const Value num22_47201 = c.fn->held_()[4]; const Value U2_47203 = c.fn->held_()[5];  Value p_47831 = c[0]; Value S37_47832 = c[1]; Value D10_47833 = c[2]; Value v_47834 = c[3]; 
Value t_47835 = get(v_47834, NM(153), SITE(62281)); bool hot3_47836 = ({ Value t95330 = get(v_47834, NM(0), SITE(62282)); less(t95330, get(S37_47832, NM(24), SITE(62283)), 1); });
if (truthy(get(v_47834, NM(132), SITE(62284)))) {
{
(void)({ const Value t95335 = listed({listed({Value((-122.0)), ({ const Value t95331[] = {t_47835}; call(water5_47197, undefined, t95331, uint32_t(1)); }), Value(less(({ const Value t95332[] = {t_47835}; call(water5_47197, undefined, t95332, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t95333[] = {t_47835, D10_47833}; call(fuel2_47198, undefined, t95333, uint32_t(2)); }), Value(less(({ const Value t95334[] = {t_47835, D10_47833}; call(fuel2_47198, undefined, t95334, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t95336[] = {Value(function(w6772, "", 1, {clamp54_47194, p_47831}, 2))}; invoke(t95335, NM(21), SITE(62285), t95336, uint32_t(1)); }); });
if (hot3_47836) {
(void)({ const Value t95337 = p_47831; ({ const Value t95338[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5598)}; invoke(t95337, NM(48), SITE(62286), t95338, uint32_t(5)); }); });
}
}
}
(void)({ const Value t95339 = p_47831; ({ const Value t95340[] = {get(v_47834, NM(38), SITE(62287)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t95341 = v_47834; ({ const Value t95342[] = {(hot3_47836 ? TX(5283) : TX(383)), TX(5620)}; invoke(t95341, NM(269), SITE(62288), t95342, uint32_t(2)); }); }), ({ Obj* t95343 = object(2); copyInto(t95343, LEAN4_47208); t95343->put(NM(2433), Value(34.0)); Value{t95343}; })}; invoke(t95339, NM(2582), SITE(62289), t95340, uint32_t(6)); }); });
(void)({ const Value t95344[] = {p_47831, get(v_47834, NM(1045), SITE(62290)), Value(0.0), Value(24.0), Value(21.0), TX(4141), Value(56.0)}; call(num22_47201, undefined, t95344, uint32_t(7)); });
(void)({ const Value t95345 = p_47831; ({ const Value t95346[] = {get(U2_47203, NM(146), SITE(62291)), Value(0.0), Value(40.0), Value(7.4), TX(5618)}; invoke(t95345, NM(109), SITE(62292), t95346, uint32_t(5)); }); });
{
Value w_47841 = ({ const Value t95347 = p_47831; ({ const Value t95348[] = {S37_47832, Value(({ Value t95349 = get(v_47834, NM(0), SITE(62293)); Jmin(num(t95349), num(get(S37_47832, NM(251), SITE(62294)))); }))}; invoke(t95347, NM(1425), SITE(62295), t95348, uint32_t(2)); }); }); double c2_47842 = std::cos(num(w_47841)); double s2_47843 = std::sin(num(w_47841));
(void)({ const Value t95350 = p_47831; ({ const Value t95351[] = {TX(5391), Value(4.0), Value((c2_47842 * 47.0)), Value(((-2.0) + (s2_47843 * 47.0))), Value((c2_47842 * 84.0)), Value(((-2.0) + (s2_47843 * 84.0)))}; invoke(t95350, NM(49), SITE(62296), t95351, uint32_t(6)); }); });
}
return undefined;
}
// ticks 4693
Value w6924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48872 = c[0]; Value r_48873 = c[1]; Value t97564 = c[2]; if (t97564.undef()) t97564 = Value(object()); const Value t97565 = t97564; needObject(t97565); Value t97566 = get(t97565, NM(2591), SITE(63621)); if (t97566.undef()) t97566 = Value(10.0); Value div_48874 = t97566; Value t97567 = get(t97565, NM(620), SITE(63622)); if (t97567.undef()) t97567 = Value(5.0); Value mid5_48875 = t97567; Value t97568 = get(t97565, NM(192), SITE(63623)); if (t97568.undef()) t97568 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_48876 = t97568; Value t97569 = get(t97565, NM(924), SITE(63624)); if (t97569.undef()) t97569 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_48877 = t97569; Value t97570 = get(t97565, NM(160), SITE(63625)); if (t97570.undef()) t97570 = listed({TX(291), TX(291), TX(5874)}); Value c2_48878 = t97570; Value red_48879 = get(t97565, NM(24), SITE(63626)); Value dots3_48880 = get(t97565, NM(972), SITE(63627)); Value t97571 = get(t97565, NM(131), SITE(63628)); if (t97571.undef()) t97571 = Value(0.0); Value from3_48881 = t97571; 
if (truthy(({ const Value t97572 = self; ({ const Value t97573[] = {get(S37_48872, NM(7), SITE(63629)), get(S37_48872, NM(8), SITE(63630))}; invoke(t97572, NM(1070), SITE(63631), t97573, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48882 = get(self, NM(7), SITE(63632)); double st4_48883 = (num(get(S37_48872, NM(2605), SITE(63633))) / num(div_48874));
{ double i_48884 = 0.0;
for (; ({ double t97575 = (i_48884 * st4_48883); less(Value(t97575), add(get(S37_48872, NM(251), SITE(63634)), Value(1.0)), 2); }); (i_48884 = (i_48884 + 1.0))) {
{
double v_48885 = (i_48884 * st4_48883); double b_48886 = ((Jmod(i_48884, num(div_48874)) == 0.0) ? 0.0 : ((Jmod(i_48884, num(mid5_48875)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_48876, b_48886)) || less(Value(v_48885), from3_48881, 0))) {
continue;
}
Value a2_48887 = ({ const Value t97576 = self; ({ const Value t97577[] = {S37_48872, Value(v_48885)}; invoke(t97576, NM(1425), SITE(63635), t97577, uint32_t(2)); }); }); double C1_48888 = std::cos(num(a2_48887)); double S110_48889 = std::sin(num(a2_48887)); Value col_48890 = (truthy(({ const Value t97578 = red_48879; !truthy(t97578) ? t97578 : Value((v_48885 >= (num(get(S37_48872, NM(24), SITE(63636))) - 1.0))); })) ? red_48879 : element(c2_48878, b_48886));
if (truthy(({ const Value t97579 = dots3_48880; !truthy(t97579) ? t97579 : Value(b_48886); }))) {
(void)({ const Value t97580 = self; ({ const Value t97581[] = {({ Value t97582 = get(S37_48872, NM(7), SITE(63637)); add(t97582, Value((C1_48888 * num(r_48873)))); }), ({ Value t97583 = get(S37_48872, NM(8), SITE(63638)); add(t97583, Value((S110_48889 * num(r_48873)))); }), element(W9_48877, b_48886), col_48890}; invoke(t97580, NM(262), SITE(63639), t97581, uint32_t(4)); }); });
} else {
{
(void)({ const Value t97584 = col_48890; set(x_48882, NM(179), t97584, SITE(63640)); t97584; });
(void)({ const Value t97585 = element(W9_48877, b_48886); set(x_48882, NM(183), t97585, SITE(63641)); t97585; });
(void)({ const Value t97586 = x_48882; invoke(t97586, NM(180), SITE(63642), nullptr, uint32_t(0)); });
(void)({ const Value t97587 = x_48882; ({ const Value t97588[] = {({ Value t97589 = get(S37_48872, NM(7), SITE(63643)); add(t97589, Value((C1_48888 * (num(r_48873) - num(element(L3_48876, b_48886)))))); }), ({ Value t97590 = get(S37_48872, NM(8), SITE(63644)); add(t97590, Value((S110_48889 * (num(r_48873) - num(element(L3_48876, b_48886)))))); })}; invoke(t97587, NM(187), SITE(63645), t97588, uint32_t(2)); }); });
(void)({ const Value t97591 = x_48882; ({ const Value t97592[] = {({ Value t97593 = get(S37_48872, NM(7), SITE(63646)); add(t97593, Value((C1_48888 * num(r_48873)))); }), ({ Value t97594 = get(S37_48872, NM(8), SITE(63647)); add(t97594, Value((S110_48889 * num(r_48873)))); })}; invoke(t97591, NM(186), SITE(63648), t97592, uint32_t(2)); }); });
(void)({ const Value t97595 = x_48882; invoke(t97595, NM(184), SITE(63649), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// live 5500
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49293 = c[0]; Value S37_49294 = c[1]; Value D10_49295 = c[2]; Value v_49296 = c[3]; 
Value f3_49297 = ({ const Value t98843[] = {Value(({ Value t98844 = get(v_49296, NM(0), SITE(64442)); (num(t98844) / num(get(S37_49294, NM(251), SITE(64443)))); }))}; call(G.clamp2_128, undefined, t98843, uint32_t(1)); }); double R5_49298 = ({ Value t98845 = get(S37_49294, NM(24), SITE(64444)); (num(t98845) / num(get(S37_49294, NM(251), SITE(64445)))); }); Value t_49299 = get(v_49296, NM(153), SITE(64446));
(void)({ const Value t98846 = self; ({ const Value t98847[] = {p_49293, Value(0.0), Value(Jmin(num(f3_49297), R5_49298)), (truthy(get(v_49296, NM(88), SITE(64447))) ? TX(6087) : TX(383))}; invoke(t98846, NM(690), SITE(64448), t98847, uint32_t(4)); }); });
if (less(f3_49297, Value(R5_49298), 1)) {
(void)({ const Value t98848 = self; ({ const Value t98849[] = {p_49293, Value(R5_49298), f3_49297, TX(6088)}; invoke(t98848, NM(690), SITE(64449), t98849, uint32_t(4)); }); });
}
(void)({ const Value t98850[] = {p_49293, get(v_49296, NM(1045), SITE(64450)), Value(17.0), Value(14.0), Value(50.0), TX(383), Value(74.0), made(SHAPE(1223), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_165, undefined, t98850, uint32_t(8)); });
(void)({ const Value t98851 = p_49293; ({ const Value t98852[] = {get(v_49296, NM(2590), SITE(64451)), Value(27.0), Value(28.0), Value(9.5), TX(6084), made(SHAPE(1224), {TX(13), Value(1.0), Value(27.0)})}; invoke(t98851, NM(39), SITE(64452), t98852, uint32_t(6)); }); });
if (!truthy(get(p_49293, NM(1798), SITE(64453)))) {
(void)({ const Value t98853 = p_49293; ({ const Value t98854[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t98855 = v_49296; ({ const Value t98856[] = {TX(6089), TX(6090)}; invoke(t98855, NM(269), SITE(64454), t98856, uint32_t(2)); }); })}; invoke(t98853, NM(113), SITE(64455), t98854, uint32_t(6)); }); });
}
(void)({ const Value t98857 = p_49293; ({ const Value t98858[] = {get(v_49296, NM(38), SITE(64456)), Value(80.0), Value(13.5), Value(42.0), TX(383), made(SHAPE(1225), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t98857, NM(39), SITE(64457), t98858, uint32_t(6)); }); });
Value s2_49300 = ({ const Value t98859[] = {Value((std::fabs(num(({ const Value t98860 = get(t_49299, NM(2072), SITE(64458)); truthy(t98860) ? t98860 : Value(0.0); }))) / 0.3))}; call(G.clamp2_128, undefined, t98859, uint32_t(1)); });
(void)({ const Value t98861 = p_49293; ({ const Value t98862[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_49300)))), Value(7.0), (less(s2_49300, Value(0.66), 1) ? TX(6088) : (less(s2_49300, Value(0.4), 1) ? TX(6091) : TX(6092)))}; invoke(t98861, NM(245), SITE(64459), t98862, uint32_t(5)); }); });
(void)({ const Value t98863 = p_49293; ({ const Value t98864[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t98865[] = {({ const Value t98866 = get(t_49299, NM(722), SITE(64460)); truthy(t98866) ? t98866 : Value(0.0); })}; call(G.clamp2_128, undefined, t98865, uint32_t(1)); })))), Value(7.0), TX(6093)}; invoke(t98863, NM(245), SITE(64461), t98864, uint32_t(5)); }); });
(void)({ const Value t98867 = p_49293; ({ const Value t98868[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(383), get(v_49296, NM(272), SITE(64462)), TX(5938)}; invoke(t98867, NM(287), SITE(64463), t98868, uint32_t(6)); }); });
for (Walk t98869(listed({listed({Value((-129.0)), Value((-34.0)), TX(6079), Value(equal(get(v_49296, NM(38), SITE(64464)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6091), get(t_49299, NM(2611), SITE(64465))}), listed({Value((-129.0)), Value(18.0), TX(6091), get(t_49299, NM(1724), SITE(64466))}), listed({Value(129.0), Value((-34.0)), TX(6078), Value(less(get(t_49299, NM(2541), SITE(64467)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6078), Value(less(get(t_49299, NM(2540), SITE(64468)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6091), Value(less(get(t_49299, NM(2447), SITE(64469)), Value(1.5), 0))})})); t98869.next();) { const Value t98870 = listOf(t98869.now()); Value px3_49301 = element(t98870, 0.0); Value py2_49302 = element(t98870, 1.0); Value c2_49303 = element(t98870, 2.0); Value on13_49304 = element(t98870, 3.0);
(void)({ const Value t98871 = p_49293; ({ const Value t98872[] = {px3_49301, py2_49302, Value(5.0), (truthy(({ const Value t98874 = get(v_49296, NM(132), SITE(64470)); !truthy(t98874) ? t98874 : ({ const Value t98873 = on13_49304; truthy(t98873) ? t98873 : get(v_49296, NM(231), SITE(64471)); }); })) ? c2_49303 : TX(6094))}; invoke(t98871, NM(262), SITE(64472), t98872, uint32_t(4)); }); });
}
return undefined;
}
// function 6810
Value w7140(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_49896 = c[0]; 
return Value(({ Value t100733 = get(e_49896, NM(50), SITE(65685)); equal(t100733, get(self, NM(735), SITE(65686))); }));
}
// wedge 7414
Value w7209(const Call& c) { (void)c;     Value p_50283 = c[0]; Value x_50284 = c[1]; Value y_50285 = c[2]; Value r0_50286 = c[3]; Value r12_50287 = c[4]; Value a2_50288 = c[5]; Value b_50289 = c[6]; Value c2_50290 = c[7]; 
Value q2_50291 = get(p_50283, NM(7), SITE(66567));
(void)({ const Value t101520 = c2_50290; set(q2_50291, NM(27), t101520, SITE(66568)); t101520; });
(void)({ const Value t101521 = q2_50291; invoke(t101521, NM(180), SITE(66569), nullptr, uint32_t(0)); });
(void)({ const Value t101522 = q2_50291; ({ const Value t101523[] = {x_50284, y_50285, r12_50287, a2_50288, b_50289}; invoke(t101522, NM(196), SITE(66570), t101523, uint32_t(5)); }); });
(void)({ const Value t101524 = q2_50291; ({ const Value t101525[] = {x_50284, y_50285, r0_50286, b_50289, a2_50288, Value(true)}; invoke(t101524, NM(196), SITE(66571), t101525, uint32_t(6)); }); });
(void)({ const Value t101526 = q2_50291; invoke(t101526, NM(185), SITE(66572), nullptr, uint32_t(0)); });
(void)({ const Value t101527 = q2_50291; invoke(t101527, NM(182), SITE(66573), nullptr, uint32_t(0)); });
return undefined;
}
// function 8126
Value w7293(const Call& c) { (void)c;   const Value l_50600 = c.fn->held_()[0]; Box* n3_50601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_50600, ({ const double t102238 = num(n3_50601->v); n3_50601->v = Value((t102238 + 1.0)); t102238; }));
}
// event 8531
Value w7342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50857 = c[0]; Value d_50858 = c[1]; 
if (!truthy(get(self, NM(132), SITE(67890)))) {
return undefined;
}
Value at15_50859 = undefined;
{ try {
(void)(at15_50859 = ({ Value t102912; t102912 = ({ const Value t102913 = self; const Value t102914 = get(t102913, NM(550), SITE(67891)); if (t102914.none()) goto L102911; call(t102914, t102913, nullptr, uint32_t(0)); }); L102911: t102912; }));
}
 catch (Thrown& t102910) { (void)t102910; 
} }
(void)({ const Value t102915 = self; ({ const Value t102916[] = {made(SHAPE(1262), {k_50857, at15_50859, d_50858})}; invoke(t102915, NM(2), SITE(67892), t102916, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(775), SITE(67893)), SITE(67894)), Value(30.0), 1) || equal(k_50857, TX(6540))) || equal(k_50857, TX(2822)))) {
(void)({ const bool t102917 = true; set(self, NM(2675), Value(t102917), SITE(67895)); t102917; });
}
return undefined;
}
// pic 9602
Value w7453(const Call& c) { (void)c;     Value w_51491 = c[0]; Value d_51492 = c[1]; 
return glue({TX(6551), w_51491, TX(6552), w_51491, TX(6553), d_51492, TX(4938)});
}
// function 14215
Value w7818(const Call& c) { (void)c;     const Value t107889 = listOf(c[0]); Value x_53126 = element(t107889, 0.0); Value o_53127 = element(t107889, 1.0); 
return listed({Value((-num(x_53126))), o_53127});
}
// function 14347
Value w7839(const Call& c) { (void)c;     Value x_53227 = c[0]; 
return ({ const Value t108225 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t108226[] = {Value(function(w7840, "", 2, {x_53227}, 2))}; invoke(t108225, NM(501), SITE(71606), t108226, uint32_t(1)); }); });
}
// board10 14432
Value f7855(double y_53287, double h4_53288, Value q2_53289, Value P15_53260, Value K_53257, Value L3_53261) { 
return ({ const Value t108416 = P15_53260; ({ const Value t108417[] = {Value((-3.7)), Value(y_53287), Value(7.4), Value(h4_53288), f7853(q2_53289, K_53257, L3_53261)}; invoke(t108416, NM(113), SITE(71723), t108417, uint32_t(5)); }); });
}
// Y 14758
double f7867(Value b_53351, Value y_53340, Value m3_53341) { 
return (num(y_53340) - (num(b_53351) * num(m3_53341)));
}
// at15 14789
double f7871(double a2_53368, Value T5_53360) { 
return (num(get(T5_53360, NM(8), SITE(71806))) - (0.0 * a2_53368));
}
// function 14833
Value w7878(const Call& c) { (void)c;   const Value c2_53394 = c.fn->held_()[0]; const Value X_53396 = c.fn->held_()[1]; const Value m3_53395 = c.fn->held_()[2]; const Value y_53397 = c.fn->held_()[3];  const Value t108652 = listOf(c[0]); Value a2_53403 = element(t108652, 0.0); Value b_53404 = element(t108652, 1.0); Value e_53405 = c[1]; 
return ({ const Value t108653 = c2_53394; const Value t108654 = element(t108653, (truthy(e_53405) ? TX(116) : TX(117))); ({ const Value t108655[] = {add(X_53396, Value((num(a2_53403) * num(m3_53395)))), Value((num(y_53397) - (num(b_53404) * num(m3_53395))))}; call(t108654, t108653, t108655, uint32_t(2)); }); });
}
// redtrain 14897
Value w7883(const Call& c) { Globals& G = *now_; (void)c;     Value K_53440 = c[0]; Value i_53441 = c[1]; Value T5_53442 = c[2]; 
const Value t108746 = K_53440; needObject(t108746); Value c2_53443 = get(t108746, NM(160), SITE(71967)); Value css12_53444 = get(t108746, NM(263), SITE(71968)); Value L3_53445 = get(t108746, NM(192), SITE(71969)); const Value t108747 = T5_53442; needObject(t108747); Value m3_53446 = get(t108747, NM(265), SITE(71970)); Value r_53447 = get(t108747, NM(158), SITE(71971)); Value z_53448 = get(i_53441, NM(139), SITE(71972)); const Value t108748 = f66(i_53441, get(K_53440, NM(154), SITE(71973))); needObject(t108748); Value X02_53449 = get(t108748, NM(7), SITE(71974)); Value dir_53450 = get(t108748, NM(145), SITE(71975)); Value n3_53451 = get(t108748, NM(146), SITE(71976)); double va_53452 = (num(get(i_53441, NM(78), SITE(71977))) - 75.0); Value vb_53453 = add(get(i_53441, NM(78), SITE(71978)), Value(75.0)); Value deck4_53454 = add(({ const Value t108749 = get(K_53440, NM(79), SITE(71979)); ({ const Value t108750[] = {get(i_53441, NM(78), SITE(71980)), z_53448}; invoke(t108749, NM(54), SITE(71981), t108750, uint32_t(2)); }); }), Value(13.0));
for (Walk t108751(listed({Value((-1.0)), Value(1.0)})); t108751.next();) { Value d_53462 = t108751.now();
{
Value A3_53463 = ({ Value t108752 = get(i_53441, NM(78), SITE(71982)); add(t108752, Value((num(d_53462) * 74.0))); });
if ((({ double t108754 = ({ Value t108753 = element(f7885(A3_53463, Value(0.0), K_53440, z_53448), 0.0); Jmax(num(t108753), num(element(f7885(add(A3_53463, Value((num(d_53462) * 152.0))), Value(0.0), K_53440, z_53448), 0.0))); }); less(Value(t108754), get(get(K_53440, NM(113), SITE(71983)), NM(7), SITE(71984)), 0); }) || ({ double t108756 = ({ Value t108755 = element(f7885(A3_53463, Value(0.0), K_53440, z_53448), 0.0); Jmin(num(t108755), num(element(f7885(add(A3_53463, Value((num(d_53462) * 152.0))), Value(0.0), K_53440, z_53448), 0.0))); }); less(Value(t108756), get(K_53440, NM(327), SITE(71985)), 1); }))) {
continue;
}
(void)({ const Value t108757 = c2_53443; invoke(t108757, NM(180), SITE(71986), nullptr, uint32_t(0)); });
{ double e_53464 = 0.0;
for (; (e_53464 <= 12.0); (e_53464 = (e_53464 + 1.0))) {
(void)({ const Value t108759 = c2_53443; ({ Arr* t108760 = array(1); spread(t108760, ({ Value t108761 = add(A3_53463, Value(((num(d_53462) * e_53464) * 12.7))); f7885(t108761, f7884(add(A3_53463, Value(((num(d_53462) * e_53464) * 12.7))), i_53441, K_53440, z_53448, deck4_53454), K_53440, z_53448); })); const Value t108760r = invoke(t108759, NM(186), SITE(71987), t108760->a, uint32_t(t108760->n)); keep(t108760); t108760r; }); });
} }
{ double e_53465 = 12.0;
for (; (e_53465 >= 0.0); (e_53465 = (e_53465 - 1.0))) {
(void)({ const Value t108763 = c2_53443; ({ Arr* t108764 = array(1); spread(t108764, ({ Value t108767 = add(A3_53463, Value(((num(d_53462) * e_53465) * 12.7))); f7885(t108767, Value((num(({ const Value t108765 = get(K_53440, NM(79), SITE(71988)); ({ const Value t108766[] = {add(A3_53463, Value(((num(d_53462) * e_53465) * 12.7))), z_53448}; invoke(t108765, NM(54), SITE(71989), t108766, uint32_t(2)); }); })) - 1.5)), K_53440, z_53448); })); const Value t108764r = invoke(t108763, NM(186), SITE(71990), t108764->a, uint32_t(t108764->n)); keep(t108764); t108764r; }); });
} }
(void)({ const Value t108768 = c2_53443; invoke(t108768, NM(185), SITE(71991), nullptr, uint32_t(0)); });
(void)({ const Value t108769 = get(T5_53442, NM(1327), SITE(71992)); set(c2_53443, NM(27), t108769, SITE(71993)); t108769; });
(void)({ const Value t108770 = c2_53443; invoke(t108770, NM(182), SITE(71994), nullptr, uint32_t(0)); });
}
}
if ((({ Value t108771 = element(f7885(vb_53453, Value(0.0), K_53440, z_53448), 0.0); less(t108771, Value((num(get(get(K_53440, NM(113), SITE(71995)), NM(7), SITE(71996))) - 20.0)), 1); }) && ({ Value t108772 = element(f7885(Value(va_53452), Value(0.0), K_53440, z_53448), 0.0); less(t108772, add(get(K_53440, NM(327), SITE(71997)), Value(20.0)), 0); }))) {
{
(void)({ const Value t108773 = c2_53443; invoke(t108773, NM(180), SITE(71998), nullptr, uint32_t(0)); });
(void)({ const Value t108774 = c2_53443; ({ Arr* t108775 = array(1); spread(t108775, f7885(Value(va_53452), deck4_53454, K_53440, z_53448)); const Value t108775r = invoke(t108774, NM(187), SITE(71999), t108775->a, uint32_t(t108775->n)); keep(t108775); t108775r; }); });
(void)({ const Value t108776 = c2_53443; ({ Arr* t108777 = array(1); spread(t108777, f7885(vb_53453, deck4_53454, K_53440, z_53448)); const Value t108777r = invoke(t108776, NM(186), SITE(72000), t108777->a, uint32_t(t108777->n)); keep(t108777); t108777r; }); });
(void)({ const Value t108778 = c2_53443; ({ Arr* t108779 = array(1); spread(t108779, f7885(vb_53453, Value((num(deck4_53454) - 1.4)), K_53440, z_53448)); const Value t108779r = invoke(t108778, NM(186), SITE(72001), t108779->a, uint32_t(t108779->n)); keep(t108779); t108779r; }); });
{ double e_53466 = 6.0;
for (; (e_53466 >= 0.0); (e_53466 = (e_53466 - 1.0))) {
{
double a2_53467 = (va_53452 + (((e_53466 + 0.5) * 150.0) / 7.0));
(void)({ const Value t108781 = c2_53443; ({ Arr* t108782 = array(1); spread(t108782, f7885(Value((a2_53467 + 8.6)), Value((num(deck4_53454) - 8.0)), K_53440, z_53448)); const Value t108782r = invoke(t108781, NM(186), SITE(72002), t108782->a, uint32_t(t108782->n)); keep(t108782); t108782r; }); });
(void)({ const Value t108783 = c2_53443; ({ Arr* t108784 = array(1); spread(t108784, f7885(Value((a2_53467 + 8.6)), Value(f7886((a2_53467 + 8.6), K_53440, z_53448)), K_53440, z_53448)); const Value t108784r = invoke(t108783, NM(186), SITE(72003), t108784->a, uint32_t(t108784->n)); keep(t108784); t108784r; }); });
(void)({ const Value t108785 = c2_53443; ({ Arr* t108786 = array(1); spread(t108786, f7885(Value((a2_53467 + 8.6)), Value((num(deck4_53454) - 8.0)), K_53440, z_53448)); const Value t108786r = invoke(t108785, NM(186), SITE(72004), t108786->a, uint32_t(t108786->n)); keep(t108786); t108786r; }); });
const Value t108787 = listOf(f7885(Value(a2_53467), Value((num(deck4_53454) - 8.0)), K_53440, z_53448)); Value x12_53469 = element(t108787, 0.0); Value y12_53470 = element(t108787, 1.0);
(void)({ const Value t108788 = c2_53443; ({ const Value t108789[] = {x12_53469, y12_53470, Value((8.6 * num(m3_53446))), Value(0.0), Value(M_PI), Value(true)}; invoke(t108788, NM(196), SITE(72005), t108789, uint32_t(6)); }); });
(void)({ const Value t108790 = c2_53443; ({ Arr* t108791 = array(1); spread(t108791, f7885(Value((a2_53467 - 8.6)), Value(f7886((a2_53467 - 8.6), K_53440, z_53448)), K_53440, z_53448)); const Value t108791r = invoke(t108790, NM(186), SITE(72006), t108791->a, uint32_t(t108791->n)); keep(t108791); t108791r; }); });
(void)({ const Value t108792 = c2_53443; ({ Arr* t108793 = array(1); spread(t108793, f7885(Value((a2_53467 - 10.7)), Value(f7886((a2_53467 - 10.0), K_53440, z_53448)), K_53440, z_53448)); const Value t108793r = invoke(t108792, NM(186), SITE(72007), t108793->a, uint32_t(t108793->n)); keep(t108793); t108793r; }); });
if (truthy(e_53466)) {
(void)({ const Value t108794 = c2_53443; ({ Arr* t108795 = array(1); spread(t108795, f7885(Value((a2_53467 - 12.8)), Value(f7886((a2_53467 - 12.0), K_53440, z_53448)), K_53440, z_53448)); const Value t108795r = invoke(t108794, NM(186), SITE(72008), t108795->a, uint32_t(t108795->n)); keep(t108795); t108795r; }); });
}
}
} }
(void)({ const Value t108796 = c2_53443; ({ Arr* t108797 = array(1); spread(t108797, f7885(Value(va_53452), Value((num(deck4_53454) - 1.4)), K_53440, z_53448)); const Value t108797r = invoke(t108796, NM(186), SITE(72009), t108797->a, uint32_t(t108797->n)); keep(t108797); t108797r; }); });
(void)({ const Value t108798 = c2_53443; invoke(t108798, NM(185), SITE(72010), nullptr, uint32_t(0)); });
(void)({ const Value t108801 = ({ const Value t108799 = T5_53442; ({ const Value t108800[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t108799, NM(270), SITE(72011), t108800, uint32_t(1)); }); }); set(c2_53443, NM(27), t108801, SITE(72012)); t108801; });
(void)({ const Value t108802 = c2_53443; invoke(t108802, NM(182), SITE(72013), nullptr, uint32_t(0)); });
(void)({ const Value t108803 = get(T5_53442, NM(49), SITE(72014)); set(c2_53443, NM(179), t108803, SITE(72015)); t108803; });
(void)({ const double t108804 = 0.7; set(c2_53443, NM(183), Value(t108804), SITE(72016)); t108804; });
(void)({ const Value t108805 = c2_53443; invoke(t108805, NM(184), SITE(72017), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108806 = c2_53443; invoke(t108806, NM(180), SITE(72018), nullptr, uint32_t(0)); });
bool up6_53457 = true;
{ double X_53472 = ({ double t108809 = (num(get(i_53441, NM(78), SITE(72019))) - 900.0); Jmax(t108809, ({ Value t108808 = get(K_53440, NM(148), SITE(72020)); (num(t108808) - ((900.0 * num(z_53448)) / 420.0)); })); });
for (; ({ double t108810 = X_53472; less(Value(t108810), add(get(i_53441, NM(78), SITE(72021)), Value(900.0)), 0); }); (void)(X_53472 = (X_53472 + 30.0))) {
{
const Value t108812 = listOf(({ double t108811 = X_53472; f7885(Value(t108811), f7884(Value(X_53472), i_53441, K_53440, z_53448, deck4_53454), K_53440, z_53448); })); Value x_53473 = element(t108812, 0.0); Value y_53474 = element(t108812, 1.0);
if ((less(x_53473, Value((num(get(get(K_53440, NM(113), SITE(72022)), NM(7), SITE(72023))) - 40.0)), 0) || less(x_53473, add(get(K_53440, NM(327), SITE(72024)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t108813 = get(K_53440, NM(79), SITE(72025)); ({ const Value t108814[] = {Value(X_53472), z_53448}; invoke(t108813, NM(333), SITE(72026), t108814, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t108815 = X_53472; (t108815 - num(get(i_53441, NM(78), SITE(72027)))); })) > 90.0))) {
{
(void)(up6_53457 = true);
continue;
}
}
(void)({ const Value t108816 = c2_53443; const Value t108817 = element(t108816, (up6_53457 ? TX(117) : TX(116))); ({ const Value t108818[] = {x_53473, y_53474}; call(t108817, t108816, t108818, uint32_t(2)); }); });
(void)(up6_53457 = false);
}
} }
(void)({ const Value t108822 = ({ const Value t108819[] = {({ const Value t108820 = K_53440; ({ const Value t108821[] = {get(get(K_53440, NM(192), SITE(72028)), NM(49), SITE(72029)), get(L3_53445, NM(303), SITE(72030)), get(T5_53442, NM(393), SITE(72031))}; invoke(t108820, NM(264), SITE(72032), t108821, uint32_t(3)); }); }), Value(0.5)}; call(css12_53444, undefined, t108819, uint32_t(2)); }); set(c2_53443, NM(179), t108822, SITE(72033)); t108822; });
(void)({ const double t108823 = 0.8; set(c2_53443, NM(183), Value(t108823), SITE(72034)); t108823; });
(void)({ const Value t108824 = c2_53443; invoke(t108824, NM(184), SITE(72035), nullptr, uint32_t(0)); });
{ double j_53475 = 0.0;
for (; less(Value(j_53475), n3_53451, 0); (j_53475 = (j_53475 + 1.0))) {
{
double wx_53476 = (num(X02_53449) - ((num(dir_53450) * j_53475) * 17.4)); Value a2_53477 = f7885(Value((wx_53476 - 8.3)), f7884(Value((wx_53476 - 8.3)), i_53441, K_53440, z_53448, deck4_53454), K_53440, z_53448); Value b_53478 = f7885(Value((wx_53476 + 8.3)), f7884(Value((wx_53476 + 8.3)), i_53441, K_53440, z_53448, deck4_53454), K_53440, z_53448); double q2_53479 = (1.0 - num(({ const Value t108826[] = {Value(std::fabs((wx_53476 - num(get(i_53441, NM(78), SITE(72036)))))), Value(1900.0), Value(2250.0)}; call(G.ease_259, undefined, t108826, uint32_t(3)); })));
if ((((q2_53479 <= 0.0) || ({ double t108828 = ({ Value t108827 = element(a2_53477, 0.0); Jmax(num(t108827), num(element(b_53478, 0.0))); }); less(Value(t108828), get(get(K_53440, NM(113), SITE(72037)), NM(7), SITE(72038)), 0); })) || ({ double t108830 = ({ Value t108829 = element(a2_53477, 0.0); Jmin(num(t108829), num(element(b_53478, 0.0))); }); less(Value(t108830), get(K_53440, NM(327), SITE(72039)), 1); }))) {
continue;
}
(void)({ const Value t108831 = c2_53443; invoke(t108831, NM(35), SITE(72040), nullptr, uint32_t(0)); });
(void)({ const Value t108832 = c2_53443; const Value t108834 = get(t108832, NM(30), SITE(72041)); const double t108835 = (num(t108834) * q2_53479); set(t108832, NM(30), Value(t108835), SITE(72042)); t108835; });
(void)({ const Value t108836 = c2_53443; ({ const Value t108837[] = {Value((num(({ Value t108838 = element(a2_53477, 0.0); add(t108838, element(b_53478, 0.0)); })) / 2.0)), Value((num(({ Value t108839 = element(a2_53477, 1.0); add(t108839, element(b_53478, 1.0)); })) / 2.0))}; invoke(t108836, NM(201), SITE(72043), t108837, uint32_t(2)); }); });
(void)({ const Value t108840 = c2_53443; ({ const Value t108841[] = {Value(({ double t108844 = ({ Value t108842 = element(b_53478, 1.0); (num(t108842) - num(element(a2_53477, 1.0))); }); std::atan2(t108844, ({ Value t108843 = element(b_53478, 0.0); (num(t108843) - num(element(a2_53477, 0.0))); })); }))}; invoke(t108840, NM(650), SITE(72044), t108841, uint32_t(1)); }); });
double W9_53480 = (16.6 * num(m3_53446)); double h4_53481 = (3.5 * num(m3_53446));
(void)({ const Value t108847 = ({ const Value t108845 = T5_53442; ({ const Value t108846[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t108845, NM(270), SITE(72045), t108846, uint32_t(1)); }); }); set(c2_53443, NM(27), t108847, SITE(72046)); t108847; });
(void)({ const Value t108848 = get(T5_53442, NM(49), SITE(72047)); set(c2_53443, NM(179), t108848, SITE(72048)); t108848; });
(void)({ const double t108849 = 0.7; set(c2_53443, NM(183), Value(t108849), SITE(72049)); t108849; });
(void)({ const Value t108850 = c2_53443; invoke(t108850, NM(180), SITE(72050), nullptr, uint32_t(0)); });
(void)({ const Value t108851 = c2_53443; ({ const Value t108852[] = {Value(((-W9_53480) / 2.0)), Value(((-h4_53481) - (0.4 * num(m3_53446)))), Value(W9_53480), Value(h4_53481)}; invoke(t108851, NM(245), SITE(72051), t108852, uint32_t(4)); }); });
(void)({ const Value t108853 = c2_53443; invoke(t108853, NM(182), SITE(72052), nullptr, uint32_t(0)); });
(void)({ const Value t108854 = c2_53443; invoke(t108854, NM(184), SITE(72053), nullptr, uint32_t(0)); });
(void)({ const Value t108859 = ({ const Value t108855[] = {({ const Value t108856[] = {K_53440, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t108857 = L3_53445; ({ const Value t108858[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t108857, NM(132), SITE(72054), t108858, uint32_t(4)); }); }))))}; call(G.lamp_685, undefined, t108856, uint32_t(3)); })}; call(css12_53444, undefined, t108855, uint32_t(1)); }); set(c2_53443, NM(27), t108859, SITE(72055)); t108859; });
double g_53482 = Jmax(3.0, double(i32((W9_53480 / 3.2)) | i32(0.0)));
{ double e_53483 = 0.0;
for (; (e_53483 < Jmin(g_53482, 7.0)); (e_53483 = (e_53483 + 1.0))) {
(void)({ const Value t108861 = c2_53443; ({ const Value t108862[] = {Value((((-W9_53480) * 0.44) + (((e_53483 * W9_53480) * 0.88) / Jmin(g_53482, 7.0)))), Value(((-h4_53481) * 0.86)), Value((((W9_53480 * 0.88) / Jmin(g_53482, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_53481 * 0.36)))}; invoke(t108861, NM(46), SITE(72056), t108862, uint32_t(4)); }); });
} }
if (!truthy(j_53475)) {
{
(void)({ const Value t108864 = ({ const Value t108863[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_53445, NM(224), SITE(72057))))))}; call(css12_53444, undefined, t108863, uint32_t(2)); }); set(c2_53443, NM(27), t108864, SITE(72058)); t108864; });
(void)({ const Value t108865 = c2_53443; ({ const Value t108866[] = {Value((((num(dir_53450) * W9_53480) / 2.0) - 1.0)), Value(((-h4_53481) * 0.4)), Value(2.0), Value(1.6)}; invoke(t108865, NM(46), SITE(72059), t108866, uint32_t(4)); }); });
}
}
(void)({ const Value t108867 = c2_53443; invoke(t108867, NM(40), SITE(72060), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// foot8 15106
double f7916(Value a2_53634, Value i_53608, Value K_53607, double w_53618) { Globals& G = *now_; 
return (({ double t109303 = f7915(a2_53634, K_53607, i_53608, w_53618); (t109303 + (1.5 * num(({ const Value t109302[] = {get(i_53608, NM(137), SITE(72343)), Value(7.0), Value((num(a2_53634) * 6.0))}; call(G.noise_261, undefined, t109302, uint32_t(3)); })))); }) - 1.0);
}
Value w7916(const Call& c) { (void)c; const Value i_53608 = c.fn->held_()[0]; const Value K_53607 = c.fn->held_()[1]; const double w_53618 = num(c.fn->held_()[2]); return Value(f7916(c[0], i_53608, K_53607, w_53618)); }
// oldtimers 15855
Value w7953(const Call& c) { (void)c;     Value K_53918 = c[0]; Value q2_53919 = c[1]; Value T5_53920 = c[2]; 
Value P15_53921 = listed({TX(6668), TX(6669), TX(6670), TX(6671), TX(6672)});
(void)({ const Value t110184 = listed({TX(91), TX(239), TX(6673), TX(6674), TX(239)}); ({ const Value t110185[] = {Value(function(w7954, "", 2, {K_53918, q2_53919, P15_53921, T5_53920}, 2))}; invoke(t110184, NM(21), SITE(73009), t110185, uint32_t(1)); }); });
{ double j_53924 = 0.0;
for (; (j_53924 < 6.0); (j_53924 = (j_53924 + 1.0))) {
(void)({ const Value t110187 = K_53918; ({ const Value t110188[] = {Value(({ double t110189 = (num(get(q2_53919, NM(78), SITE(73010))) - 13.0); (t110189 + (j_53924 * 4.7)); })), Value((num(get(q2_53919, NM(139), SITE(73011))) - 0.9)), ({ Obj* t110190 = object(6); copyInto(t110190, ({ const Value t110191 = K_53918; ({ const Value t110192[] = {({ Value t110193 = get(q2_53919, NM(141), SITE(73012)); add(t110193, Value(j_53924)); })}; invoke(t110191, NM(379), SITE(73013), t110192, uint32_t(1)); }); })); t110190->put(NM(104), Value(Jmod(j_53924, 3.0))); t110190->put(NM(105), TX(6675)); t110190->put(NM(144), (truthy(Jmod(j_53924, 2.0)) ? TX(70) : TX(951))); t110190->put(NM(58), ((Jmod(j_53924, 3.0) == 1.0) ? TX(950) : ({ 0.0; undefined; }))); t110190->put(NM(145), Value((truthy(double(i32(j_53924) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t110190}; })}; invoke(t110187, NM(157), SITE(73014), t110188, uint32_t(3)); }); });
} }
return undefined;
}
// fairycastle 17011
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value K_54429 = c[0]; Value i_54430 = c[1]; Value T5_54431 = c[2]; 
Value B13_54432 = f139(K_54429, T5_54431, made(SHAPE(850), {Value(1.25)}));
(void)({ const Value t111812[] = {K_54429, B13_54432, Value(190.0), Value(44.0), get(i_54430, NM(137), SITE(74129))}; call(G.skirt_715, undefined, t111812, uint32_t(5)); });
Value P15_54433 = f139(K_54429, T5_54431, made(SHAPE(1331), {Value(1.25), Value(44.0), Value((less(({ const Value t111813 = T5_54431; ({ const Value t111814[] = {Value(1.0)}; invoke(t111813, NM(158), SITE(74130), t111814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_54434 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_54435 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t111815 = P15_54433; ({ const Value t111816[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t111815, NM(275), SITE(74131), t111816, uint32_t(2)); }); });
(void)({ const Value t111817 = P15_54433; ({ const Value t111818[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t111817, NM(280), SITE(74132), t111818, uint32_t(2)); }); });
for (Walk t111819(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t111819.next();) { const Value t111820 = listOf(t111819.now()); Value a2_54442 = element(t111820, 0.0); Value h4_54443 = element(t111820, 1.0);
(void)({ const Value t111821 = P15_54433; ({ const Value t111822[] = {a2_54442, Value((less(a2_54442, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_54443, TX(119), Value(double(i32(num(a2_54442)) & i32(3.0)))}; invoke(t111821, NM(291), SITE(74133), t111822, uint32_t(5)); }); });
}
(void)({ const Value t111823 = P15_54433; ({ const Value t111824[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_54434}; invoke(t111823, NM(113), SITE(74134), t111824, uint32_t(5)); }); });
(void)({ const Value t111825 = P15_54433; ({ const Value t111826[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t111827 = P15_54433; ({ const Value t111828[] = {s2_54435}; invoke(t111827, NM(279), SITE(74135), t111828, uint32_t(1)); }); })}; invoke(t111825, NM(275), SITE(74136), t111826, uint32_t(2)); }); });
(void)({ const Value t111829 = P15_54433; ({ const Value t111830[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_54430, NM(137), SITE(74137)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t111829, NM(284), SITE(74138), t111830, uint32_t(10)); }); });
(void)({ const Value t111831 = P15_54433; ({ const Value t111832[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t111831, NM(113), SITE(74139), t111832, uint32_t(5)); }); });
(void)({ const Value t111833 = P15_54433; ({ const Value t111834[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t111835 = P15_54433; ({ const Value t111836[] = {s2_54435}; invoke(t111835, NM(279), SITE(74140), t111836, uint32_t(1)); }); })}; invoke(t111833, NM(275), SITE(74141), t111834, uint32_t(2)); }); });
(void)f8015((-28.0), 24.0, 8.6, 50.0, 17.0, P15_54433, w_54434, s2_54435);
(void)f8015(24.0, 24.0, 7.0, 31.0, 13.0, P15_54433, w_54434, s2_54435);
(void)f8015((-46.6), 22.0, 4.4, 17.0, 7.0, P15_54433, w_54434, s2_54435);
(void)f8015((-29.0), 22.0, 4.0, 16.0, 7.0, P15_54433, w_54434, s2_54435);
(void)f8015((-3.0), 48.0, 4.0, 17.0, 9.0, P15_54433, w_54434, s2_54435);
(void)({ const Value t111837 = P15_54433; ({ const Value t111838[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_54434}; invoke(t111837, NM(113), SITE(74142), t111838, uint32_t(5)); }); });
(void)({ const Value t111839 = P15_54433; ({ const Value t111840[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t111839, NM(282), SITE(74143), t111840, uint32_t(3)); }); });
return undefined;
}
// brickchurch 17357
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value K_54646 = c[0]; Value i_54647 = c[1]; Value T5_54648 = c[2]; 
Value P15_54649 = f139(K_54646, T5_54648, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t112473 = T5_54648; ({ const Value t112474[] = {Value(1.0)}; invoke(t112473, NM(158), SITE(74510), t112474, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_54650 = ({ Value t112477 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t112477, double(i32((num(({ const Value t112475 = T5_54648; ({ const Value t112476[] = {Value(2.0)}; invoke(t112475, NM(158), SITE(74511), t112476, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_54651 = (34.0 + (14.0 * num(({ const Value t112478 = T5_54648; ({ const Value t112479[] = {Value(3.0)}; invoke(t112478, NM(158), SITE(74512), t112479, uint32_t(1)); }); }))));
(void)({ const Value t112480 = P15_54649; ({ const Value t112481[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_54650, G.TILE_464, Value(0.0)}; invoke(t112480, NM(96), SITE(74513), t112481, uint32_t(8)); }); });
{ double e_54652 = 0.0;
for (; (e_54652 < 7.0); (e_54652 = (e_54652 + 1.0))) {
(void)({ const Value t112483 = P15_54649; ({ const Value t112484[] = {Value((10.0 + (e_54652 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T5_54648, NM(265), SITE(74514)), Value(1.0), 1))}; invoke(t112483, NM(113), SITE(74515), t112484, uint32_t(6)); }); });
} }
(void)({ const Value t112485 = P15_54649; ({ const Value t112486[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_54647, NM(137), SITE(74516)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t112485, NM(284), SITE(74517), t112486, uint32_t(10)); }); });
(void)({ const Value t112487 = P15_54649; ({ const Value t112488[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_54651), b_54650}; invoke(t112487, NM(113), SITE(74518), t112488, uint32_t(5)); }); });
for (Walk t112489(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t112489.next();) { const Value t112490 = listOf(t112489.now()); Value u_54653 = element(t112490, 0.0); Value n3_54654 = element(t112490, 1.0); Value d_54655 = element(t112490, 2.0); Value w_54656 = element(t112490, 3.0); Value hh_54657 = element(t112490, 4.0);
(void)({ const Value t112491 = P15_54649; ({ const Value t112492[] = {Value((-0.6)), Value((h4_54651 * num(u_54653))), n3_54654, Value(1.0), d_54655, Value(0.0), w_54656, hh_54657, add(get(i_54647, NM(137), SITE(74519)), Value(3.0)), made(SHAPE(1334), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t112491, NM(284), SITE(74520), t112492, uint32_t(10)); }); });
}
if (less(({ const Value t112493 = T5_54648; ({ const Value t112494[] = {Value(4.0)}; invoke(t112493, NM(158), SITE(74521), t112494, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t112495 = P15_54649; ({ const Value t112496[] = {listed({listed({Value((-3.6)), Value(h4_54651)}), listed({Value(3.5), Value((h4_54651 + 34.0))}), listed({Value(10.6), Value(h4_54651)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t112495, NM(275), SITE(74522), t112496, uint32_t(2)); }); });
} else {
{
(void)({ const Value t112497 = P15_54649; ({ const Value t112498[] = {listed({listed({Value((-3.0)), Value(h4_54651)}), listed({Value((-3.0)), Value((h4_54651 + 3.0))}), listed({Value((-0.6)), Value((h4_54651 + 3.0))}), listed({Value((-0.6)), Value((h4_54651 + 6.0))}), listed({Value(1.6), Value((h4_54651 + 6.0))}), listed({Value(1.6), Value((h4_54651 + 9.0))}), listed({Value(5.4), Value((h4_54651 + 9.0))}), listed({Value(5.4), Value((h4_54651 + 6.0))}), listed({Value(7.6), Value((h4_54651 + 6.0))}), listed({Value(7.6), Value((h4_54651 + 3.0))}), listed({Value(10.0), Value((h4_54651 + 3.0))}), listed({Value(10.0), Value(h4_54651)})}), b_54650}; invoke(t112497, NM(275), SITE(74523), t112498, uint32_t(2)); }); });
(void)({ const Value t112499 = P15_54649; ({ const Value t112500[] = {Value(0.4), Value((h4_54651 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1334), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t112499, NM(284), SITE(74524), t112500, uint32_t(10)); }); });
}
}
(void)({ const Value t112501 = P15_54649; ({ const Value t112502[] = {Value(3.5), Value((h4_54651 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t112501, NM(262), SITE(74525), t112502, uint32_t(5)); }); });
(void)({ const Value t112503 = P15_54649; ({ const Value t112504[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_54651)}), listed({Value(10.0), Value(h4_54651)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t112503, NM(282), SITE(74526), t112504, uint32_t(3)); }); });
(void)({ const Value t112505 = P15_54649; ({ const Value t112506[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(91), Value(3.0)}; invoke(t112505, NM(291), SITE(74527), t112506, uint32_t(5)); }); });
(void)({ const Value t112507 = P15_54649; ({ const Value t112508[] = {Value(56.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t112507, NM(291), SITE(74528), t112508, uint32_t(5)); }); });
return undefined;
}
// tr 17978
Value f8088(double b0_55052, double b1_55053, double w_55042, Value c2_55033, Value p_55039, Value m3_55037) { 

(void)({ const Value t113637 = c2_55033; invoke(t113637, NM(180), SITE(75209), nullptr, uint32_t(0)); });
(void)({ const Value t113638 = c2_55033; ({ const Value t113639[] = {Value(({ Value t113640 = get(p_55039, NM(7), SITE(75210)); (num(t113640) - f8089(b0_55052, w_55042)); })), Value(({ Value t113641 = get(p_55039, NM(8), SITE(75211)); (num(t113641) - (b0_55052 * num(m3_55037))); }))}; invoke(t113638, NM(187), SITE(75212), t113639, uint32_t(2)); }); });
(void)({ const Value t113642 = c2_55033; ({ const Value t113643[] = {Value(({ Value t113644 = get(p_55039, NM(7), SITE(75213)); (num(t113644) - f8089(b1_55053, w_55042)); })), Value(({ Value t113645 = get(p_55039, NM(8), SITE(75214)); (num(t113645) - (b1_55053 * num(m3_55037))); }))}; invoke(t113642, NM(186), SITE(75215), t113643, uint32_t(2)); }); });
(void)({ const Value t113646 = c2_55033; ({ const Value t113647[] = {({ Value t113648 = get(p_55039, NM(7), SITE(75216)); add(t113648, Value(f8089(b1_55053, w_55042))); }), Value(({ Value t113649 = get(p_55039, NM(8), SITE(75217)); (num(t113649) - (b1_55053 * num(m3_55037))); }))}; invoke(t113646, NM(186), SITE(75218), t113647, uint32_t(2)); }); });
(void)({ const Value t113650 = c2_55033; ({ const Value t113651[] = {({ Value t113652 = get(p_55039, NM(7), SITE(75219)); add(t113652, Value(f8089(b0_55052, w_55042))); }), Value(({ Value t113653 = get(p_55039, NM(8), SITE(75220)); (num(t113653) - (b0_55052 * num(m3_55037))); }))}; invoke(t113650, NM(186), SITE(75221), t113651, uint32_t(2)); }); });
(void)({ const Value t113654 = c2_55033; invoke(t113654, NM(185), SITE(75222), nullptr, uint32_t(0)); });
(void)({ const Value t113655 = c2_55033; invoke(t113655, NM(182), SITE(75223), nullptr, uint32_t(0)); });
return undefined;
}
// lookOf2 18277
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value w_55241 = c[0]; Value X_55242 = c[1]; Value i_55243 = c[2]; 
Value c2_55244 = ({ const Value t113988 = w_55241; ({ const Value t113989[] = {X_55242}; invoke(t113988, NM(118), SITE(75408), t113989, uint32_t(1)); }); }); Value own9_55245 = ({ Value t113990 = G.LOOK_745; element(t113990, get(c2_55244, NM(120), SITE(75409))); });
if (truthy(own9_55245)) {
return own9_55245;
}
Value q2_55246 = get(({ const Value t113994 = ({ const Value t113991 = w_55241; ({ const Value t113992[] = {(less(X_55242, Value((num(({ Value t113993 = get(c2_55244, NM(129), SITE(75412)); add(t113993, get(c2_55244, NM(76), SITE(75413))); })) / 2.0)), 0) ? Value((num(get(c2_55244, NM(129), SITE(75410))) - 1.0)) : add(get(c2_55244, NM(76), SITE(75411)), Value(1.0)))}; invoke(t113991, NM(118), SITE(75414), t113992, uint32_t(1)); }); }); truthy(t113994) ? t113994 : Value(object()); }), NM(120), SITE(75415));
return (less(({ const Value t113996[] = {get(w_55241, NM(137), SITE(75416)), Value(1730.0), i_55243}; call(G.hash_260, undefined, t113996, uint32_t(3)); }), Value(0.3), 0) ? TX(202) : ({ const Value t113995 = element(G.LOOK_745, q2_55246); truthy(t113995) ? t113995 : TX(202); }));
}
// wet2 18612
Value w8142(const Call& c) { (void)c;     Value K_55304 = c[0]; Value i_55305 = c[1]; Value z_55306 = c[2]; 
Value R5_55307 = ({ const Value t114147 = get(({ Value t114145 = get(K_55304, NM(400), SITE(75515)); element(t114145, get(K_55304, NM(401), SITE(75516))); }), NM(448), SITE(75517)); truthy(t114147) ? t114147 : get(({ Value t114146 = get(K_55304, NM(400), SITE(75518)); element(t114146, get(K_55304, NM(403), SITE(75519))); }), NM(448), SITE(75520)); });
return ({ const Value t114151 = R5_55307; !truthy(t114151) ? t114151 : Value(({ Value t114150 = ({ const Value t114148 = get(K_55304, NM(79), SITE(75521)); ({ const Value t114149[] = {get(i_55305, NM(78), SITE(75522)), z_55306}; invoke(t114148, NM(54), SITE(75523), t114149, uint32_t(2)); }); }); less(t114150, Value((num(get(R5_55307, NM(449), SITE(75524))) - 0.5)), 0); })); });
}
// cyclists 19302
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value K_55494 = c[0]; Value q2_55495 = c[1]; Value T5_55496 = c[2]; 
if (((less(get(get(K_55494, NM(192), SITE(75784)), NM(378), SITE(75785)), Value((-3.0)), 0) || less(get(get(K_55494, NM(151), SITE(75786)), NM(134), SITE(75787)), Value(0.3), 1)) || less(get(get(K_55494, NM(151), SITE(75788)), NM(135), SITE(75789)), Value(3.0), 0))) {
return undefined;
}
Value g_55497 = ({ const Value t114526[] = {K_55494, Value(110.0), Value(4.4), Value((num(({ const Value t114527 = T5_55496; ({ const Value t114528[] = {Value(1.0)}; invoke(t114527, NM(158), SITE(75790), t114528, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t114526, uint32_t(4)); });
{ double e_55498 = 0.0;
for (; ({ double t114532 = e_55498; (t114532 < (3.0 + double(i32((num(({ const Value t114530 = T5_55496; ({ const Value t114531[] = {Value(2.0)}; invoke(t114530, NM(158), SITE(75791), t114531, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_55498 = (e_55498 + 1.0))) {
(void)({ const Value t114533[] = {K_55494, q2_55495, Value(({ Value t114536 = ({ Value t114534 = get(q2_55495, NM(78), SITE(75792)); add(t114534, get(g_55497, NM(7), SITE(75793))); }); (num(t114536) - (({ Value t114535 = get(g_55497, NM(145), SITE(75794)); (num(t114535) * e_55498); }) * 3.4)); })), get(g_55497, NM(145), SITE(75795)), ({ Value t114537 = get(g_55497, NM(111), SITE(75796)); add(t114537, Value(e_55498)); }), Value(({ double t114538 = e_55498; (t114538 + double(i32(num(get(q2_55495, NM(141), SITE(75797)))) & i32(3.0))); }))}; call(G.cyc_784, undefined, t114533, uint32_t(6)); });
} }
return undefined;
}
// one 26319
Value w8425(const Call& c) { Globals& G = *now_; (void)c;   const Value i_56522 = c.fn->held_()[0];  Value n3_56523 = c[0]; 
return ({ const Value t116694[] = {element(({ const Value t116695 = Value(array()); ({ const Value t116696[] = {get(element(G.D2_949, i_56522), NM(296), SITE(76941))}; invoke(t116695, NM(413), SITE(76942), t116696, uint32_t(1)); }); }), n3_56523), ({ const Value t116697 = get(element(G.ART_971, i_56522), NM(588), SITE(76943)); ({ const Value t116698[] = {Value(function(w8426, "", 1, {}, 2))}; invoke(t116697, NM(16), SITE(76944), t116698, uint32_t(1)); }); })}; call(G.make3_954, undefined, t116694, uint32_t(2)); });
}
// function 28963
Value w8533(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_56827 = truthy(c.fn->held_()[0]); const Value A3_56813 = c.fn->held_()[1];  Value q2_56830 = c[0]; 
return ({ const Value t117442 = self; ({ const Value t117443[] = {q2_56830, (truthy(({ const bool t117447 = truck3_56827; !t117447 ? Value(t117447) : get(A3_56813, NM(522), SITE(77497)); })) ? Value((less(({ const Value t117444 = self; invoke(t117444, NM(1305), SITE(77494), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG2_1061 : G.DOUBLE_1062)) : ({ const Value t117445[] = {get(A3_56813, NM(2757), SITE(77495)), ({ const Value t117446 = self; invoke(t117446, NM(1305), SITE(77496), nullptr, uint32_t(0)); })}; call(G.pickWay_1064, undefined, t117445, uint32_t(2)); })), TX(6881)}; invoke(t117442, NM(2753), SITE(77498), t117443, uint32_t(3)); }); });
}
// function 29647
Value w8584(const Call& c) { (void)c;     Value q2_57048 = c[0]; 
return get(q2_57048, NM(50), SITE(78151));
}
// comes 31435
Value w8746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57976 = c[0]; Value c2_57977 = c[1]; 
Value T5_57978 = get(self, NM(562), SITE(80629)); double gap3_57979 = ({ double t120443 = ({ double t120441 = ({ Value t120440 = get(({ const Value t120438 = self; ({ const Value t120439[] = {c2_57977, get(o_57976, NM(145), SITE(80630))}; invoke(t120438, NM(1311), SITE(80631), t120439, uint32_t(2)); }); }), NM(78), SITE(80632)); (num(t120440) - num(get(o_57976, NM(78), SITE(80633)))); }); (t120441 * num(get(o_57976, NM(145), SITE(80634)))); }); (t120443 + (num(({ Value t120442 = get(o_57976, NM(59), SITE(80635)); add(t120442, get(c2_57977, NM(59), SITE(80636))); })) / 2.0)); }); double t_57980 = (gap3_57979 / Jmax(2.0, ({ Value t120444 = get(o_57976, NM(188), SITE(80637)); (num(t120444) - num(get(c2_57977, NM(188), SITE(80638)))); })));
if ((({ double t120448 = ({ double t120446 = ({ Value t120445 = get(c2_57977, NM(78), SITE(80639)); (num(t120445) - num(get(o_57976, NM(78), SITE(80640)))); }); (t120446 * num(get(o_57976, NM(145), SITE(80641)))); }); (t120448 - (num(({ Value t120447 = get(o_57976, NM(59), SITE(80642)); add(t120447, get(c2_57977, NM(59), SITE(80643))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t120449(get(T5_57978, NM(204), SITE(80644))); t120449.next();) { Value q2_57986 = t120449.now();
if ((((({ Value t120450 = get(q2_57986, NM(145), SITE(80645)); !equal(t120450, get(o_57976, NM(145), SITE(80646))); }) && !truthy(get(q2_57986, NM(553), SITE(80647)))) && !truthy(({ const Value t120451[] = {q2_57986}; call(G.slow_1155, undefined, t120451, uint32_t(1)); }))) && ({ Value t120452 = get(q2_57986, NM(78), SITE(80648)); Value t120453 = get(q2_57986, NM(188), SITE(80649)); f8747(t120452, t120453, get(q2_57986, NM(59), SITE(80650)), o_57976, t_57980); }))) {
return Value(true);
}
}
return Value((((!equal(o_57976, T5_57978) && less(get(o_57976, NM(145), SITE(80651)), Value(0.0), 0)) && !equal(get(T5_57978, NM(2862), SITE(80652)), null)) && ({ Value t120454 = get(T5_57978, NM(78), SITE(80653)); double t120455 = Jmax(0.0, num(get(T5_57978, NM(188), SITE(80654)))); f8747(t120454, Value(t120455), get(T5_57978, NM(59), SITE(80655)), o_57976, t_57980); })));
}
// within2 31506
Value w8750(const Call& c) { (void)c;     Value d_58005 = c[0]; const Value t120556 = listOf(c[1]); Value a2_58006 = element(t120556, 0.0); Value b_58007 = element(t120556, 1.0); 
return Value((less(a2_58006, b_58007, 2) ? (less(d_58005, a2_58006, 3) && less(d_58005, b_58007, 2)) : (less(d_58005, a2_58006, 3) || less(d_58005, b_58007, 2))));
}
// constructor 31526
Value w8755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_58018 = c[0]; 
(void)({ const Value t120572 = w_58018; set(self, NM(4), t120572, SITE(80750)); t120572; });
(void)({ const Value t120573 = f731(get(w_58018, NM(79), SITE(80751))); set(self, NM(562), t120573, SITE(80752)); t120573; });
(void)({ const Value t120575 = ({ const Value t120574[] = {w_58018}; construct(G.Way_1080, t120574, uint32_t(1)); }); set(self, NM(111), t120575, SITE(80753)); t120575; });
(void)({ const Value t120576 = Value(array()); set(self, NM(204), t120576, SITE(80754)); t120576; });
(void)({ const Value t120577 = Value(array()); set(self, NM(1070), t120577, SITE(80755)); t120577; });
(void)({ const Value t120578 = null; set(self, NM(154), t120578, SITE(80756)); t120578; });
(void)({ const double t120579 = 0.0; set(self, NM(78), Value(t120579), SITE(80757)); t120579; });
(void)({ const double t120580 = 0.0; set(self, NM(188), Value(t120580), SITE(80758)); t120580; });
(void)({ const double t120581 = 0.0; set(self, NM(581), Value(t120581), SITE(80759)); t120581; });
(void)({ const double t120582 = 0.0; set(self, NM(564), Value(t120582), SITE(80760)); t120582; });
(void)({ const double t120583 = 99.0; set(self, NM(2675), Value(t120583), SITE(80761)); t120583; });
(void)({ const double t120584 = 0.0; set(self, NM(146), Value(t120584), SITE(80762)); t120584; });
(void)({ const Value t120585 = Value(array()); set(self, NM(1373), t120585, SITE(80763)); t120585; });
(void)({ const Value t120586 = Value(array()); set(self, NM(218), t120586, SITE(80764)); t120586; });
(void)({ const double t120587 = 0.0; set(self, NM(698), Value(t120587), SITE(80765)); t120587; });
(void)({ const double t120588 = 4.6; set(self, NM(59), Value(t120588), SITE(80766)); t120588; });
(void)({ const bool t120590 = ({ const bool t120589 = false; set(self, NM(2210), Value(t120589), SITE(80767)); t120589; }); set(self, NM(2763), Value(t120590), SITE(80768)); t120590; });
(void)({ const double t120591 = 0.0; set(self, NM(455), Value(t120591), SITE(80769)); t120591; });
(void)({ const double t120592 = 0.0; set(self, NM(1941), Value(t120592), SITE(80770)); t120592; });
(void)({ const bool t120593 = false; set(self, NM(12), Value(t120593), SITE(80771)); t120593; });
(void)({ const double t120594 = 260.0; set(self, NM(363), Value(t120594), SITE(80772)); t120594; });
(void)({ const double t120595 = 0.0; set(self, NM(272), Value(t120595), SITE(80773)); t120595; });
(void)({ const Value t120596 = Value(array()); set(self, NM(2803), t120596, SITE(80774)); t120596; });
(void)({ const Value t120598 = ({ const Value t120597[] = {self}; construct(G.Honking_1066, t120597, uint32_t(1)); }); set(self, NM(1370), t120598, SITE(80775)); t120598; });
(void)({ const Value t120600 = ({ const Value t120599[] = {self}; construct(G.Fast_1112, t120599, uint32_t(1)); }); set(self, NM(765), t120600, SITE(80776)); t120600; });
(void)({ const Value t120602 = ({ const Value t120601[] = {self}; construct(G.Close_1118, t120601, uint32_t(1)); }); set(self, NM(981), t120602, SITE(80777)); t120602; });
(void)({ const Value t120604 = ({ const Value t120603[] = {self}; construct(G.Known_1123, t120603, uint32_t(1)); }); set(self, NM(1956), t120604, SITE(80778)); t120604; });
(void)({ const Value t120606 = ({ const Value t120605[] = {self}; construct(G.Lights_1119, t120605, uint32_t(1)); }); set(self, NM(73), t120606, SITE(80779)); t120606; });
(void)({ const Value t120607 = G.nearOf_274; set(self, NM(2808), t120607, SITE(80780)); t120607; });
(void)({ const Value t120608 = G.farOf_275; set(self, NM(2809), t120608, SITE(80781)); t120608; });
(void)({ const double t120609 = 0.0; set(self, NM(1500), Value(t120609), SITE(80782)); t120609; });
(void)({ const double t120610 = 0.0; set(self, NM(2828), Value(t120610), SITE(80783)); t120610; });
(void)({ const bool t120611 = false; set(self, NM(1799), Value(t120611), SITE(80784)); t120611; });
(void)({ const Value t120612 = Value(function(w8756, "", 0, {self}, 2)); set(self, NM(565), t120612, SITE(80785)); t120612; });
(void)({ const Value t120614 = ({ const Value t120613[] = {self}; construct(G.Hand_1148, t120613, uint32_t(1)); }); set(self, NM(681), t120614, SITE(80786)); t120614; });
(void)({ const Value t120616 = ({ const Value t120615[] = {self}; construct(G.Solid_1135, t120615, uint32_t(1)); }); set(self, NM(1120), t120616, SITE(80787)); t120616; });
(void)({ const Value t120618 = ({ const Value t120617[] = {self}; construct(G.Round_1156, t120617, uint32_t(1)); }); set(self, NM(15), t120618, SITE(80788)); t120618; });
(void)({ const double t120619 = 0.0; set(self, NM(2843), Value(t120619), SITE(80789)); t120619; });
(void)({ const Value t120620 = Value(array()); set(self, NM(457), t120620, SITE(80790)); t120620; });
(void)({ const Value t120621 = listed({Value((-G.FAR2_1167)), Value((-G.FAR2_1167))}); set(self, NM(1473), t120621, SITE(80791)); t120621; });
return self;
}
// third 32145
Value w8809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58296 = c[0]; Value v_58297 = c[1]; 
bool over23_58298 = less(get(self, NM(581), SITE(81816)), Value(1.6), 1);
bool slow5_58299 = false; bool block7_58300 = false;
for (Walk t121502(get(self, NM(204), SITE(81817))); t121502.next();) { Value q2_58301 = t121502.now();
{
if (truthy(({ const bool t121503 = less(get(q2_58301, NM(145), SITE(81818)), Value(0.0), 0); t121503 ? Value(t121503) : get(q2_58301, NM(553), SITE(81819)); }))) {
continue;
}
double d_58302 = (num(get(q2_58301, NM(78), SITE(81820))) - num(s2_58296)); double g_58303 = (std::fabs(d_58302) - (num(({ Value t121504 = get(q2_58301, NM(59), SITE(81821)); add(t121504, get(self, NM(59), SITE(81822))); })) / 2.0)); double dv3_58304 = ((d_58302 > 0.0) ? (num(v_58297) - num(get(q2_58301, NM(188), SITE(81823)))) : (num(get(q2_58301, NM(188), SITE(81824))) - num(v_58297)));
if (((less(get(q2_58301, NM(54), SITE(81825)), Value(0.5), 1) && less(get(q2_58301, NM(54), SITE(81826)), Value(1.5), 0)) || equal(get(q2_58301, NM(549), SITE(81827)), Value(1.0)))) {
{
if (((((d_58302 > 0.0) && (dv3_58304 > 0.4)) && (g_58303 < Jmax(13.0, (dv3_58304 * 2.8)))) || (less(get(self, NM(581), SITE(81828)), Value(1.2), 1) && (g_58303 < (3.0 + ((d_58302 < 0.0) ? (0.06 * num(v_58297)) : 0.0)))))) {
(void)(slow5_58299 = true);
}
}
}
if ((less(get(q2_58301, NM(54), SITE(81829)), Value(1.45), 1) || equal(get(q2_58301, NM(549), SITE(81830)), Value(2.0)))) {
{
if ((over23_58298 ? (((d_58302 > 0.0) && (dv3_58304 > 0.0)) && ((g_58303 / dv3_58304) < 1.2)) : ((g_58303 < 2.5) || ((dv3_58304 > 0.0) && ((g_58303 / dv3_58304) < ((d_58302 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_58300 = true);
}
}
}
}
}
return Value(((slow5_58299 && !block7_58300) ? 2.0 : 1.0));
}
// function 32573
Value w8817(const Call& c) { (void)c;   const Value o_58442 = c.fn->held_()[0]; const Value end_58467 = c.fn->held_()[1];  Value h4_58474 = c[0]; 
return Value((({ Value t122381 = get(h4_58474, NM(78), SITE(82888)); less(t122381, Value((num(get(o_58442, NM(78), SITE(82889))) - 10.0)), 1); }) && ({ Value t122382 = get(h4_58474, NM(78), SITE(82890)); less(t122382, add(end_58467, Value(60.0)), 0); })));
}
// railOff 37292
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59008 = c[0]; Value side7_59009 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t123297[] = {q2_59008, side7_59009}; call(G.paved_1328, undefined, t123297, uint32_t(2)); })))));
}
// kerb 37434
Value w9049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59127 = c[0]; Value side7_59128 = c[1]; 
Value w_59129 = get(self, NM(4), SITE(83477)); Value c2_59130 = ({ const Value t123493 = w_59129; ({ const Value t123494[] = {X_59127}; invoke(t123493, NM(118), SITE(83478), t123494, uint32_t(1)); }); });
if (truthy(({ const Value t123498 = ({ const Value t123497 = ({ const Value t123496 = ({ const Value t123495 = get(w_59129, NM(123), SITE(83479)); truthy(t123495) ? t123495 : get(self, NM(351), SITE(83480)); }); truthy(t123496) ? t123496 : Value(!truthy(get(get(c2_59130, NM(121), SITE(83481)), NM(130), SITE(83482)))); }); truthy(t123497) ? t123497 : Value(((num(X_59127) - num(get(c2_59130, NM(129), SITE(83483)))) < 420.0)); }); truthy(t123498) ? t123498 : Value(((num(get(c2_59130, NM(76), SITE(83484))) - num(X_59127)) < 420.0)); }))) {
return Value(false);
}
Value q2_59131 = ({ const Value t123499 = w_59129; ({ const Value t123500[] = {X_59127}; invoke(t123499, NM(147), SITE(83485), t123500, uint32_t(1)); }); });
if (less(get(q2_59131, NM(535), SITE(83486)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t123501(({ const Value t123502 = w_59129; ({ const Value t123503[] = {Value((num(X_59127) - 300.0)), add(X_59127, Value(300.0))}; invoke(t123502, NM(75), SITE(83487), t123503, uint32_t(2)); }); })); t123501.next();) { Value i_59132 = t123501.now();
if (((((equal(get(i_59132, NM(57), SITE(83488)), TX(230)) && (std::fabs((num(get(i_59132, NM(78), SITE(83489))) - num(X_59127))) < 55.0)) || ((equal(get(i_59132, NM(57), SITE(83490)), TX(41)) || equal(get(i_59132, NM(57), SITE(83491)), TX(42))) && ({ double t123504 = std::fabs((num(get(i_59132, NM(78), SITE(83492))) - num(X_59127))); less(Value(t123504), add(get(G.STOP_813, NM(131), SITE(83493)), Value(45.0)), 0); }))) || (((equal(get(i_59132, NM(57), SITE(83494)), TX(65)) || equal(get(i_59132, NM(57), SITE(83495)), TX(48))) && less(X_59127, Value((num(get(i_59132, NM(78), SITE(83496))) - 40.0)), 1)) && less(X_59127, add(get(i_59132, NM(76), SITE(83497)), Value(40.0)), 0))) || (((equal(get(i_59132, NM(57), SITE(83498)), TX(204)) && less(get(i_59132, NM(139), SITE(83499)), Value(62.0), 0)) && less(side7_59128, Value(0.0), 0)) && (std::fabs((num(get(i_59132, NM(78), SITE(83500))) - num(X_59127))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 37847
Value w9112(const Call& c) { (void)c;     Value a2_59330 = c[0]; 
return Value((equal(get(a2_59330, NM(1119), SITE(83839)), Value(2.0)) && !truthy(get(a2_59330, NM(1070), SITE(83840)))));
}
// hx3 38868
Value w9179(const Call& c) { (void)c;     Value s2_59685 = c[0]; 
return ({ const Value t125177 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t125178[] = {Value(function(w9180, "", 1, {s2_59685}, 2))}; invoke(t125177, NM(16), SITE(84551), t125178, uint32_t(1)); }); });
}
// step 39272
Value w9203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_59778 = c[0]; 
(void)({ const Value t125485 = get(st4_59778, NM(577), SITE(84713)); set(self, NM(577), t125485, SITE(84714)); t125485; });
Value f3_59779 = get(st4_59778, NM(468), SITE(84715)); Value i_59780 = ({ Value t125487; t125487 = ({ const Value t125488 = f3_59779; if (t125488.none()) goto L125486; get(t125488, NM(552), SITE(84716)); }); L125486: t125487; }); Value dt_59781 = ({ const Value t125489[] = {Value(({ Value t125491 = get(st4_59778, NM(154), SITE(84717)); (num(t125491) - num(({ const Value t125490 = get(self, NM(154), SITE(84718)); !t125490.none() ? t125490 : get(st4_59778, NM(154), SITE(84719)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_256, undefined, t125489, uint32_t(3)); });
(void)({ const Value t125492 = get(st4_59778, NM(154), SITE(84720)); set(self, NM(154), t125492, SITE(84721)); t125492; });
if ((!truthy(i_59780) || (std::fabs(({ Value t125493 = get(st4_59778, NM(78), SITE(84722)); (num(t125493) - num(get(i_59780, NM(78), SITE(84723)))); })) > 420.0))) {
{
(void)({ const double t125494 = 0.0; set(get(self, NM(204), SITE(84724)), NM(55), Value(t125494), SITE(84725)); t125494; });
(void)({ const Value t125495 = null; set(self, NM(141), t125495, SITE(84726)); t125495; });
(void)({ const double t125496 = 0.0; set(self, NM(132), Value(t125496), SITE(84727)); t125496; });
return undefined;
}
}
if (!equal(i_59780, get(self, NM(141), SITE(84728)))) {
{
(void)({ const Value t125497 = i_59780; set(self, NM(141), t125497, SITE(84729)); t125497; });
(void)({ const double t125498 = 0.0; set(get(self, NM(204), SITE(84730)), NM(55), Value(t125498), SITE(84731)); t125498; });
(void)({ const double t125499 = 0.0; set(self, NM(132), Value(t125499), SITE(84732)); t125499; });
(void)({ const double t125500 = 0.0; set(self, NM(526), Value(t125500), SITE(84733)); t125500; });
(void)({ const double t125501 = Jmod(std::floor(num(get(st4_59778, NM(154), SITE(84734)))), 9973.0); set(self, NM(146), Value(t125501), SITE(84735)); t125501; });
(void)({ const Value t125504 = ({ Value t125502 = get(i_59780, NM(57), SITE(84736)); Value t125503 = get(i_59780, NM(78), SITE(84737)); f999(t125502, t125503, get(get(get(self, NM(4), SITE(84738)), NM(79), SITE(84739)), NM(50), SITE(84740))); }); set(self, NM(911), t125504, SITE(84741)); t125504; });
if (equal(get(i_59780, NM(57), SITE(84742)), TX(42))) {
(void)({ const Value t125505 = self; invoke(t125505, NM(2473), SITE(84743), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t125507 = ({ const Value t125506 = get(f3_59779, NM(1032), SITE(84744)); !t125506.none() ? t125506 : Value((-1.0)); }); set(self, NM(1032), t125507, SITE(84745)); t125507; });
(void)({ const Value t125511 = (less(get(st4_59778, NM(706), SITE(84751)), Value(0.8), 1) ? made(SHAPE(1500), {get(st4_59778, NM(78), SITE(84746)), get(st4_59778, NM(706), SITE(84747)), ({ const Value t125508 = get(st4_59778, NM(59), SITE(84748)); truthy(t125508) ? t125508 : Value(4.5); }), Value(1.9), ({ const Value t125509 = get(st4_59778, NM(188), SITE(84749)); truthy(t125509) ? t125509 : Value(0.0); }), ({ const Value t125510 = get(st4_59778, NM(767), SITE(84750)); truthy(t125510) ? t125510 : Value(0.0); }), Value(true)}) : null); set(self, NM(994), t125511, SITE(84752)); t125511; });
if (truthy(get(self, NM(994), SITE(84753)))) {
(void)({ Value t125520 = get(self, NM(994), SITE(84765)); ({ const Value t125519 = ({ const Value t125512[] = {get(st4_59778, NM(78), SITE(84754)), get(st4_59778, NM(706), SITE(84755)), get(get(self, NM(994), SITE(84756)), NM(59), SITE(84757)), Value(1.9), ({ Value t125518 = get(get(self, NM(994), SITE(84758)), NM(767), SITE(84759)); add(t125518, ({ const Value t125513[] = {Value(({ Value t125514 = get(st4_59778, NM(78), SITE(84760)); (num(t125514) - num(get(i_59780, NM(78), SITE(84761)))); })), Value(({ Value t125517 = get(st4_59778, NM(706), SITE(84762)); (num(t125517) / Jmax(0.05, num(({ const Value t125515[] = {Value(({ Value t125516 = get(st4_59778, NM(78), SITE(84763)); (num(t125516) - num(get(i_59780, NM(78), SITE(84764)))); }))}; call(G.slip_818, undefined, t125515, uint32_t(1)); })))); }))}; call(G.slope_1357, undefined, t125513, uint32_t(2)); })); })}; call(G.box3_1360, undefined, t125512, uint32_t(5)); }); set(t125520, NM(113), t125519, SITE(84766)); t125519; }); });
}
if (truthy(get(st4_59778, NM(151), SITE(84767)))) {
{
(void)({ const Value t125521 = self; const Value t125523 = get(t125521, NM(132), SITE(84768)); const Value t125524 = add(t125523, dt_59781); set(t125521, NM(132), t125524, SITE(84769)); t125524; });
if (!truthy(get(self, NM(526), SITE(84770)))) {
(void)({ const double t125526 = (4.0 + (5.0 * num(({ const Value t125525 = self; invoke(t125525, NM(158), SITE(84771), nullptr, uint32_t(0)); })))); set(self, NM(526), Value(t125526), SITE(84772)); t125526; });
}
Value here3_59783 = lengthOf(({ const Value t125527 = get(self, NM(204), SITE(84773)); ({ const Value t125528[] = {Value(function(w9204, "", 1, {}, 2))}; invoke(t125527, NM(53), SITE(84774), t125528, uint32_t(1)); }); }), SITE(84775));
(void)({ const bool t125531 = (({ Value t125529 = get(self, NM(132), SITE(84776)); less(t125529, get(self, NM(526), SITE(84777)), 1); }) && less(here3_59783, ({ const Value t125530 = get(self, NM(3), SITE(84778)); truthy(t125530) ? t125530 : Value(5.0); }), 0)); set(self, NM(2785), Value(t125531), SITE(84779)); t125531; });
if (truthy(({ const Value t125532 = get(self, NM(2785), SITE(84780)); !truthy(t125532) ? t125532 : Value(!truthy(get(self, NM(2446), SITE(84781)))); }))) {
{
(void)({ const bool t125533 = false; set(self, NM(2785), Value(t125533), SITE(84782)); t125533; });
(void)({ const Value t125538 = ({ Value t125537 = get(self, NM(132), SITE(84783)); add(t125537, Value(({ double t125536 = (11.0 + (26.0 * Jpow(num(({ const Value t125534 = self; invoke(t125534, NM(158), SITE(84784), nullptr, uint32_t(0)); })), 2.0))); (t125536 * num(({ const Value t125535 = get(self, NM(1089), SITE(84785)); truthy(t125535) ? t125535 : Value(1.0); }))); }))); }); set(self, NM(526), t125538, SITE(84786)); t125538; });
(void)({ const Value t125539 = self; invoke(t125539, NM(2904), SITE(84787), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_59782 = ({ const Value t125545 = ({ const Value t125544 = ({ Value t125541; t125541 = ({ const Value t125542 = self; const Value t125543 = get(t125542, NM(157), SITE(84788)); if (t125543.none()) goto L125540; call(t125543, t125542, nullptr, uint32_t(0)); }); L125540: t125541; }); truthy(t125544) ? t125544 : Value(array()); }); ({ const Value t125546[] = {Value(function(w9205, "", 1, {}, 2))}; invoke(t125545, NM(16), SITE(84789), t125546, uint32_t(1)); }); });
for (Walk t125547(get(self, NM(204), SITE(84790))); t125547.next();) { Value g_59786 = t125547.now();
(void)({ const Value t125549 = ({ const Value t125548[] = {g_59786, get(i_59780, NM(78), SITE(84791))}; call(G.bodyOf2_1373, undefined, t125548, uint32_t(2)); }); set(g_59786, NM(113), t125549, SITE(84792)); t125549; });
}
{ double q2_59787 = 0.0; double n3_59788 = Jmax(1.0, std::ceil((num(dt_59781) / 0.12)));
for (; (q2_59787 < n3_59788); (q2_59787 = (q2_59787 + 1.0))) {
{ double q3_59789 = (num(lengthOf(get(self, NM(204), SITE(84793)), SITE(84794))) - 1.0);
for (; (q3_59789 >= 0.0); (q3_59789 = (q3_59789 - 1.0))) {
(void)({ const Value t125552 = self; ({ const Value t125553[] = {({ Value t125554 = get(self, NM(204), SITE(84795)); element(t125554, q3_59789); }), i_59780, st4_59778, f3_59779, Value((num(dt_59781) / n3_59788)), Value(q3_59789), walkers4_59782}; invoke(t125552, NM(2578), SITE(84796), t125553, uint32_t(7)); }); });
} }
} }
return undefined;
}
// bark 43794
Value w9318(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60171 = c[0]; Value d_60172 = c[1]; Value t127015 = c[2]; if (t127015.undef()) t127015 = Value((-16.0)); Value dB_60173 = t127015; 
return ({ const Value t127016 = S37_60171; ({ const Value t127017[] = {(truthy(({ const Value t127020 = G.SMALL2_1495; ({ const Value t127021[] = {get(d_60172, NM(1087), SITE(86111))}; invoke(t127020, NM(58), SITE(86112), t127021, uint32_t(1)); }); })) ? TX(6969) : ({ const Value t127018 = S37_60171; ({ const Value t127019[] = {TX(6970), TX(4446), TX(6971)}; invoke(t127018, NM(1063), SITE(86110), t127019, uint32_t(3)); }); })), dB_60173, d_60172}; invoke(t127016, NM(1048), SITE(86113), t127017, uint32_t(3)); }); });
}
// function 44151
static Sleeper g9323(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60183 = c[0]; 
Value a2_60184 = ({ const Value t127061 = S37_60183; ({ const Value t127062[] = {TX(1008), TX(250)}; invoke(t127061, NM(1064), SITE(86147), t127062, uint32_t(2)); }); });
(void)({ const Value t127063 = TX(949); set(a2_60184, NM(58), t127063, SITE(86148)); t127063; });
(void)(co_await Each{({ const Value t127064 = a2_60184; ({ const Value t127065[] = {get(S37_60183, NM(7), SITE(86149)), get(S37_60183, NM(139), SITE(86150))}; invoke(t127064, NM(1062), SITE(86151), t127065, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127066 = a2_60184; ({ const Value t127067[] = {TX(998), ({ const Value t127068 = S37_60183; ({ const Value t127069[] = {Value(14.0), Value(40.0)}; invoke(t127068, NM(146), SITE(86152), t127069, uint32_t(2)); }); })}; invoke(t127066, NM(1066), SITE(86153), t127067, uint32_t(2)); }); })});
if (truthy(({ const Value t127070 = S37_60183; ({ const Value t127071[] = {Value(0.4)}; invoke(t127070, NM(254), SITE(86154), t127071, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127072[] = {S37_60183, a2_60184, Value(8.0)}; call(G.idle_6632, undefined, t127072, uint32_t(3)); })});
}
(void)({ const Value t127073 = ({ 0.0; undefined; }); set(a2_60184, NM(58), t127073, SITE(86155)); t127073; });
if (truthy(({ const Value t127074 = S37_60183; ({ const Value t127075[] = {Value(0.5)}; invoke(t127074, NM(254), SITE(86156), t127075, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127076 = a2_60184; invoke(t127076, NM(476), SITE(86157), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t127077 = a2_60184; invoke(t127077, NM(581), SITE(86158), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w9323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45090
static Sleeper g9410(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60435 = c[0]; 
Value a2_60436 = ({ const Value t128950 = S37_60435; ({ const Value t128951[] = {({ const Value t128952 = S37_60435; ({ const Value t128953[] = {TX(996), TX(1219), TX(1240)}; invoke(t128952, NM(1063), SITE(87474), t128953, uint32_t(3)); }); })}; invoke(t128950, NM(1064), SITE(87475), t128951, uint32_t(1)); }); });
(void)({ const Value t128954 = TX(1314); set(a2_60436, NM(58), t128954, SITE(87476)); t128954; });
(void)(co_await Each{({ const Value t128955 = a2_60436; ({ const Value t128956[] = {get(S37_60435, NM(7), SITE(87477)), get(S37_60435, NM(139), SITE(87478)), made(SHAPE(229), {Value(1.0)})}; invoke(t128955, NM(1062), SITE(87479), t128956, uint32_t(3)); }); })});
Value f3_60437 = ({ const Value t128957 = S37_60435; ({ const Value t128958[] = {TX(1444), add(get(S37_60435, NM(7), SITE(87480)), Value(1.0)), get(S37_60435, NM(139), SITE(87481))}; invoke(t128957, NM(684), SITE(87482), t128958, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128959 = a2_60436; ({ const Value t128960[] = {TX(212), Value(4.0), made(SHAPE(231), {Value(1.0)})}; invoke(t128959, NM(1066), SITE(87483), t128960, uint32_t(3)); }); })});
(void)({ const Value t128961 = S37_60435; ({ const Value t128962[] = {TX(1315), Value((-24.0)), a2_60436}; invoke(t128961, NM(1048), SITE(87484), t128962, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128963 = a2_60436; ({ const Value t128964[] = {TX(1086), Value(3.0)}; invoke(t128963, NM(1066), SITE(87485), t128964, uint32_t(2)); }); })});
if (truthy(({ const Value t128965 = S37_60435; ({ const Value t128966[] = {Value(0.4)}; invoke(t128965, NM(254), SITE(87486), t128966, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128967 = a2_60436; ({ const Value t128968[] = {TX(1112), Value(5.0), made(SHAPE(231), {Value(1.0)})}; invoke(t128967, NM(1066), SITE(87487), t128968, uint32_t(3)); }); })});
}
(void)({ const Value t128969 = TX(1314); set(a2_60436, NM(58), t128969, SITE(87488)); t128969; });
(void)(co_await Each{({ const Value t128970 = a2_60436; invoke(t128970, NM(581), SITE(87489), nullptr, uint32_t(0)); })});
(void)({ const bool t128971 = true; set(f3_60437, NM(1070), Value(t128971), SITE(87490)); t128971; });
co_return undefined;
}
Value w9410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48760
Value w9717(const Call& c) { (void)c;   const Value K_61878 = c.fn->held_()[0]; const Value p_61885 = c.fn->held_()[1]; const Value q2_61884 = c.fn->held_()[2];   
return ({ const Value t132549 = K_61878; ({ const Value t132550[] = {get(p_61885, NM(164), SITE(90390)), get(q2_61884, NM(114), SITE(90391)), get(q2_61884, NM(139), SITE(90392)), get(p_61885, NM(143), SITE(90393))}; invoke(t132549, NM(1087), SITE(90394), t132550, uint32_t(4)); }); });
}
// clutch 48985
Value w9751(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1786;
}
// h4 49201
Value w9822(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_61978 = c.fn->held_()[0];  Value e_61984 = c[0]; 
return ({ const Value t132769 = self; ({ const Value t132770[] = {add(Value(40.0), e_61984), get(k_61978, NM(141), SITE(90551))}; invoke(t132769, NM(203), SITE(90552), t132770, uint32_t(2)); }); });
}
// someLane 49265
double f9847(Value X_62078, Value u_62079, Value w_62017) { Globals& G = *now_; 
const Value t132962 = listOf(f9846(X_62078, w_62017)); Value n3_62080 = element(t132962, 0.0); Value m3_62081 = element(t132962, 1.0); Value q2_62082 = element(t132962, 2.0); double k_62083 = ((num(u_62079) * num(({ Value t132963 = add(n3_62080, m3_62081); add(t132963, Value((0.7 * num(n3_62080)))); }))) - 0.7);
return (((k_62083 < 0.0) || (k_62083 < 1.0)) ? 0.0 : (less(Value(k_62083), n3_62080, 0) ? ({ double t132965 = G.LANE_264; (t132965 * num(({ const Value t132964[] = {Value(k_62083)}; call(G.floor4_1599, undefined, t132964, uint32_t(1)); }))); }) : ({ double t132971 = ({ Value t132967 = ({ const Value t132966[] = {q2_62082}; call(G.base_271, undefined, t132966, uint32_t(1)); }); (num(t132967) - G.OURS_265); }); (t132971 + ({ double t132970 = G.LANE_264; (t132970 * num(({ const Value t132968[] = {Value((num(m3_62081) - 1.0)), ({ const Value t132969[] = {Value((k_62083 - num(n3_62080)))}; call(G.floor4_1599, undefined, t132969, uint32_t(1)); })}; call(G.min9_1601, undefined, t132968, uint32_t(2)); }))); })); })));
}
Value w9847(const Call& c) { (void)c; const Value w_62017 = c.fn->held_()[0]; return Value(f9847(c[0], c[1], w_62017)); }
// function 49373
Value w9866(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value j_62015 = c.fn->held_()[3]; const Value line9_62026 = c.fn->held_()[4]; const double wide4_62137 = num(c.fn->held_()[5]); const Value w_62017 = c.fn->held_()[6]; const Value free4_62027 = c.fn->held_()[7]; const Value N8_62020 = c.fn->held_()[8]; const Value out10_62016 = c.fn->held_()[9];  Value h4_62196 = c[0]; 
double X02_62197 = (S03_62019 + ({ Value t133163 = ({ const Value t133162[] = {Value(0.0)}; call(h4_62196, undefined, t133162, uint32_t(1)); }); (num(t133163) * G.CELL7_1594); })); double l_62198 = (9.0 + (30.0 * Jpow(num(({ const Value t133164[] = {Value(1.0)}; call(h4_62196, undefined, t133164, uint32_t(1)); })), 1.3))); double c2_62199 = f9847(Value(X02_62197), ({ const Value t133165[] = {Value(2.0)}; call(h4_62196, undefined, t133165, uint32_t(1)); }), w_62017); double o0_62200 = (c2_62199 + (less(({ const Value t133169[] = {Value(3.0)}; call(h4_62196, undefined, t133169, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t133168 = (less(({ const Value t133166[] = {Value(4.0)}; call(h4_62196, undefined, t133166, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133168 * (1.0 + (0.25 * num(({ const Value t133167[] = {Value(5.0)}; call(h4_62196, undefined, t133167, uint32_t(1)); }))))); })));
if (!truthy(f9854(Value(X02_62197), Value((X02_62197 + l_62198)), free4_62027, N8_62020))) {
return undefined;
}
Value p_62201 = Value(array());
double o_62202 = o0_62200;
{ double s2_62203 = 0.0;
for (; (s2_62203 <= l_62198); (void)(s2_62203 = ({ double t133175 = s2_62203; (t133175 + (1.6 + (1.4 * num(({ const Value t133170 = self; ({ const Value t133171[] = {Value(202.0), ({ double t133172 = (num(j_62015) * 8.0); add(Value(t133172), lengthOf(p_62201, SITE(90697))); }), ({ const Value t133173[] = {Value((num(({ const Value t133174[] = {Value(6.0)}; call(h4_62196, undefined, t133174, uint32_t(1)); })) * 999.0))}; call(G.floor4_1599, undefined, t133173, uint32_t(1)); })}; invoke(t133170, NM(203), SITE(90698), t133171, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t133177 = p_62201; ({ const Value t133178[] = {listed({Value((X02_62197 + s2_62203)), Value(o_62202)})}; invoke(t133177, NM(2), SITE(90699), t133178, uint32_t(1)); }); });
(void)(o_62202 = (o0_62200 + ({ double t133185 = (num(({ const Value t133179 = self; ({ const Value t133180[] = {Value(203.0), ({ double t133181 = (num(j_62015) * 8.0); add(Value(t133181), lengthOf(p_62201, SITE(90700))); }), ({ const Value t133182[] = {Value((num(({ const Value t133183[] = {Value(6.0)}; call(h4_62196, undefined, t133183, uint32_t(1)); })) * 999.0))}; call(G.floor4_1599, undefined, t133182, uint32_t(1)); })}; invoke(t133179, NM(203), SITE(90701), t133180, uint32_t(3)); }); })) - 0.5); (t133185 * (less(({ const Value t133184[] = {Value(3.0)}; call(h4_62196, undefined, t133184, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9838(p_62201, Value(wide4_62137), Value(0.5), undefined, out10_62016);
return undefined;
}
// show 51049
Value w10002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_63078 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_63165 = c[0]; Value d_63166 = c[1]; 
if (truthy(get(d_63166, NM(1186), SITE(91337)))) {
{
if (!truthy(get(q2_63165, NM(1313), SITE(91338)))) {
{
Value e_63167 = ({ Value t134715 = get(q2_63165, NM(783), SITE(91339)); Value t134716 = get(q2_63165, NM(1190), SITE(91340)); Value t134717 = get(q2_63165, NM(831), SITE(91341)); f1806(t134715, t134716, t134717, get(q2_63165, NM(266), SITE(91342))); });
(void)({ const Value t134718 = get(e_63167, NM(831), SITE(91343)); set(q2_63165, NM(831), t134718, SITE(91344)); t134718; });
(void)({ const Value t134719 = get(e_63167, NM(266), SITE(91345)); set(q2_63165, NM(266), t134719, SITE(91346)); t134719; });
}
}
(void)({ const Value t134720 = get(q2_63165, NM(266), SITE(91347)); ({ const Value t134721[] = {get(d_63166, NM(1186), SITE(91348)), Value(0.0), Value(0.0)}; invoke(t134720, NM(593), SITE(91349), t134721, uint32_t(3)); }); });
}
}
if (truthy(get(q2_63165, NM(1313), SITE(91350)))) {
{
(void)({ const bool t134722 = false; set(q2_63165, NM(1313), Value(t134722), SITE(91351)); t134722; });
(void)({ const Value t134726 = (truthy(({ const Value t134725 = get(_Heaven_63078->v, NM(1090), SITE(91353)); truthy(t134725) ? t134725 : Value(({ Value t134724 = get(self, NM(146), SITE(91354)); less(t134724, add(({ const Value t134723 = get(self, NM(2675), SITE(91355)); truthy(t134723) ? t134723 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(154), SITE(91352))); set(q2_63165, NM(1239), t134726, SITE(91356)); t134726; });
}
}
(void)({ const Value t134727 = get(d_63166, NM(146), SITE(91357)); set(q2_63165, NM(146), t134727, SITE(91358)); t134727; });
(void)({ const Value t134728 = get(self, NM(146), SITE(91359)); set(q2_63165, NM(54), t134728, SITE(91360)); t134728; });
(void)({ const Value t134729 = get(self, NM(154), SITE(91361)); set(q2_63165, NM(2957), t134729, SITE(91362)); t134729; });
if (less(get(d_63166, NM(569), SITE(91363)), Value(1.0), 3)) {
{
(void)({ const Value t134730 = get(q2_63165, NM(127), SITE(91364)); set(q2_63165, NM(126), t134730, SITE(91365)); t134730; });
(void)({ const Value t134731 = null; set(q2_63165, NM(127), t134731, SITE(91366)); t134731; });
({ const Value t134732 = q2_63165; const Value t134734 = get(t134732, NM(2713), SITE(91367)); const double t134735 = (num(t134734) + 1.0); set(t134732, NM(2713), Value(t134735), SITE(91368)); t134735; });
(void)({ const Value t134736 = self; const Value t134738 = get(t134736, NM(1482), SITE(91369)); const double t134739 = (num(t134738) - ({ Value t134740 = get(q2_63165, NM(783), SITE(91370)); (num(t134740) * num(get(q2_63165, NM(1190), SITE(91371)))); })); set(t134736, NM(1482), Value(t134739), SITE(91372)); t134739; });
}
}
return undefined;
}
// yard 52609
Value w10096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63649 = c[0]; Value i_63650 = c[1]; 
Value y_63651 = ({ const Value t136444 = get(self, NM(2996), SITE(92799)); ({ const Value t136445[] = {i_63650}; invoke(t136444, NM(197), SITE(92800), t136445, uint32_t(1)); }); });
if (({ Value t136446 = y_63651; !equal(t136446, ({ 0.0; undefined; })); })) {
return y_63651;
}
double G17_63652 = 620.0; Value S37_63653 = get(get(self, NM(4), SITE(92801)), NM(137), SITE(92802)); double X_63654 = (num(({ Value t136448 = add(i_63650, Value(0.15)); add(t136448, Value((0.7 * num(({ const Value t136447[] = {S37_63653, Value(1301.0), i_63650}; call(G.hash_260, undefined, t136447, uint32_t(3)); }))))); })) * G17_63652); Value p_63655 = ({ const Value t136449 = get(self, NM(4), SITE(92803)); ({ const Value t136450[] = {Value(X_63654), Value(12.0)}; invoke(t136449, NM(54), SITE(92804), t136450, uint32_t(2)); }); }); Value R5_63656 = ({ const Value t136452 = ({ Value t136451 = get(K_63649, NM(400), SITE(92805)); element(t136451, get(p_63655, NM(404), SITE(92806))); }); truthy(t136452) ? t136452 : Value(object()); }); bool far7_63657 = less(({ const Value t136453[] = {({ const Value t136454 = get(self, NM(4), SITE(92807)); ({ const Value t136455[] = {Value(X_63654)}; invoke(t136454, NM(147), SITE(92808), t136455, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t136453, uint32_t(1)); }), Value(41.0), 1); double z_63658 = (far7_63657 ? (62.0 + (6.0 * num(({ const Value t136456[] = {S37_63653, Value(1303.0), i_63650}; call(G.hash_260, undefined, t136456, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t136457[] = {S37_63653, Value(1303.0), i_63650}; call(G.hash_260, undefined, t136457, uint32_t(3)); })))));
(void)(y_63651 = null);
if (truthy(({ const bool t136461 = (((((((less(({ const Value t136458[] = {S37_63653, Value(1302.0), i_63650}; call(G.hash_260, undefined, t136458, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_63655, NM(482), SITE(92809)))) && !truthy(get(p_63655, NM(517), SITE(92810)))) && !truthy(get(p_63655, NM(130), SITE(92811)))) && !truthy(get(R5_63656, NM(488), SITE(92812)))) && !truthy(get(R5_63656, NM(444), SITE(92813)))) && !truthy(get(R5_63656, NM(130), SITE(92814)))) && less(get(p_63655, NM(42), SITE(92815)), Value(1500.0), 0)); !t136461 ? Value(t136461) : ({ const Value t136459 = K_63649; ({ const Value t136460[] = {Value(X_63654), Value(75.0)}; invoke(t136459, NM(332), SITE(92816), t136460, uint32_t(2)); }); }); }))) {
(void)(y_63651 = made(SHAPE(1619), {Value(X_63654), Value(z_63658), i_63650, ({ const Value t136462[] = {get(get(self, NM(4), SITE(92817)), NM(79), SITE(92818))}; call(G.LANDSCAPE_1742, undefined, t136462, uint32_t(1)); }), Value(function(w10097, "h", 1, {S37_63653, i_63650}, 2))}));
}
if (less(get(get(self, NM(2996), SITE(92819)), NM(198), SITE(92820)), Value(80.0), 1)) {
(void)({ const Value t136463 = get(self, NM(2996), SITE(92821)); invoke(t136463, NM(199), SITE(92822), nullptr, uint32_t(0)); });
}
(void)({ const Value t136464 = get(self, NM(2996), SITE(92823)); ({ const Value t136465[] = {i_63650, y_63651}; invoke(t136464, NM(200), SITE(92824), t136465, uint32_t(2)); }); });
return y_63651;
}
// draw 52628
Value w10100(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_63660 = c.fn->held_()[0]; const Value y_63665 = c.fn->held_()[1]; const Value x_63666 = c.fn->held_()[2]; const double m3_63667 = num(c.fn->held_()[3]);   
return ({ const Value t136489 = self; ({ const Value t136490[] = {K_63660, y_63665, x_63666, Value(m3_63667)}; invoke(t136489, NM(3005), SITE(92859), t136490, uint32_t(4)); }); });
}
// constructor 53256
Value w10151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_63954 = c[0]; 
(void)({ const Value t137395 = world_63954; set(self, NM(4), t137395, SITE(93549)); t137395; });
(void)({ const Value t137396 = null; set(self, NM(154), t137396, SITE(93550)); t137396; });
(void)({ const double t137397 = 0.0; set(self, NM(1228), Value(t137397), SITE(93551)); t137397; });
(void)({ const double t137398 = 0.0; set(self, NM(1721), Value(t137398), SITE(93552)); t137398; });
(void)({ const double t137399 = 0.0; set(self, NM(3012), Value(t137399), SITE(93553)); t137399; });
(void)({ const double t137400 = 0.0; set(self, NM(555), Value(t137400), SITE(93554)); t137400; });
(void)({ const double t137401 = 1.0; set(self, NM(1041), Value(t137401), SITE(93555)); t137401; });
(void)({ const Value t137403 = ({ const Value t137402[] = {self}; construct(G.Wild_1744, t137402, uint32_t(1)); }); set(self, NM(595), t137403, SITE(93556)); t137403; });
(void)({ const Value t137404 = G.soft3_6693; set(self, NM(572), t137404, SITE(93557)); t137404; });
return self;
}
// wake 53788
Value w10194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64405 = c[0]; Value X_64406 = c[1]; Value Y_64407 = c[2]; Value m3_64408 = c[3]; Value len2_64409 = c[4]; 
const Value t138251 = K_64405; needObject(t138251); Value c2_64410 = get(t138251, NM(160), SITE(94336)); Value css12_64411 = get(t138251, NM(263), SITE(94337)); Value mixc17_64412 = get(t138251, NM(264), SITE(94338)); Value L3_64413 = get(t138251, NM(192), SITE(94339)); Value here3_64414 = get(t138251, NM(151), SITE(94340)); Value v_64415 = get(t138251, NM(188), SITE(94341)); Value WHITE34_64416 = get(t138251, NM(1162), SITE(94342)); Value time_64417 = get(t138251, NM(154), SITE(94343)); Value LAMP9_64418 = get(t138251, NM(1367), SITE(94344)); Value W9_64419 = get(self, NM(924), SITE(94345)); Value mm_64420 = ({ const Value t138252 = get(W9_64419, NM(2990), SITE(94346)); truthy(t138252) ? t138252 : Value(0.0); }); Value cloud2_64421 = ({ const Value t138253[] = {get(L3_64413, NM(303), SITE(94347)), WHITE34_64416, Value((0.3 + (0.2 * num(get(L3_64413, NM(293), SITE(94348))))))}; call(mixc17_64412, undefined, t138253, uint32_t(3)); }); Value fast_64422 = ({ const Value t138254[] = {Value((num(v_64415) / 32.0))}; call(G.clamp4_256, undefined, t138254, uint32_t(1)); });
if (truthy(get(here3_64414, NM(482), SITE(94349)))) {
return undefined;
}
(void)({ LAMP9_64418; undefined; });
if (((less(get(here3_64414, NM(520), SITE(94350)), Value(0.25), 1) && less(get(L3_64413, NM(224), SITE(94351)), Value(0.02), 1)) && less(get(K_64405, NM(1351), SITE(94352)), Value(0.02), 1))) {
(void)({ const Value t138255 = self; ({ const Value t138256[] = {K_64405, add(X_64406, Value(((num(len2_64409) * 0.46) * num(m3_64408)))), Value((num(X_64406) - ((num(len2_64409) * 0.46) * num(m3_64408)))), Y_64407, m3_64408}; invoke(t138255, NM(670), SITE(94353), t138256, uint32_t(5)); }); });
}
if (less(v_64415, Value(3.0), 0)) {
return undefined;
}
Value deep4_64423 = ({ const Value t138257[] = {Value(((num(mm_64420) - 1.2) / 5.0))}; call(G.clamp4_256, undefined, t138257, uint32_t(1)); });
(void)({ const double t138260 = Jmax(({ Value t138259 = ({ const Value t138258 = get(self, NM(1002), SITE(94354)); truthy(t138258) ? t138258 : Value(0.0); }); (num(t138259) * std::exp(((-num(get(self, NM(2481), SITE(94355)))) * 5.0))); }), num(deep4_64423)); set(self, NM(1002), Value(t138260), SITE(94356)); t138260; });
if ((less(get(here3_64414, NM(520), SITE(94357)), Value(0.3), 1) && less(get(here3_64414, NM(1307), SITE(94358)), Value(0.5), 0))) {
{ double j_64424 = 0.0;
for (; (j_64424 < 5.0); (j_64424 = (j_64424 + 1.0))) {
{
Value go4_64425 = ({ double t138265 = ({ double t138263 = (num(time_64417) * 2.3); (t138263 * (0.8 + (0.4 * num(({ const Value t138262[] = {Value(j_64424), Value(94.0)}; call(G.hash_260, undefined, t138262, uint32_t(2)); }))))); }); add(Value(t138265), ({ const Value t138264[] = {Value(j_64424), Value(95.0)}; call(G.hash_260, undefined, t138264, uint32_t(2)); })); }); Value u_64426 = ({ const Value t138266[] = {go4_64425}; call(G.frac2_1746, undefined, t138266, uint32_t(1)); }); Value w_64427 = ({ const Value t138267[] = {Value(j_64424), Value(96.0), Value(std::floor(num(go4_64425)))}; call(G.hash_260, undefined, t138267, uint32_t(3)); });
(void)({ double t138275 = (num(X_64406) - (({ double t138268 = (num(len2_64409) * 0.4); (t138268 + ((num(u_64426) * num(v_64415)) * 0.17)); }) * num(m3_64408))); double t138276 = (num(Y_64407) - (({ double t138269 = (0.12 + (0.16 * num(w_64427))); (t138269 + ((0.3 + (0.5 * num(w_64427))) * num(u_64426))); }) * num(m3_64408))); double t138277 = (num(({ double t138271 = ({ double t138270 = (0.5 + (0.4 * num(w_64427))); (t138270 + (num(add(Value(1.1), w_64427)) * num(u_64426))); }); add(Value(t138271), get(self, NM(1002), SITE(94359))); })) * num(m3_64408)); double t138278 = (({ double t138272 = (0.35 + (0.75 * num(u_64426))); (t138272 + (0.5 * num(get(self, NM(1002), SITE(94360))))); }) * num(m3_64408)); f1856(c2_64410, Value(t138275), Value(t138276), Value(t138277), Value(t138278), cloud2_64421, Value(({ double t138274 = (({ double t138273 = (0.3 + (0.3 * num(get(self, NM(1002), SITE(94361))))); (t138273 * (1.0 - num(u_64426))); }) * num(fast_64422)); (t138274 * num(get(here3_64414, NM(520), SITE(94362)))); }))); });
}
} }
}
if ((less(get(here3_64414, NM(1307), SITE(94363)), Value(0.15), 1) || less(get(here3_64414, NM(821), SITE(94364)), Value(0.12), 1))) {
{
Value col_64428 = (less(get(here3_64414, NM(1307), SITE(94368)), Value(0.15), 1) ? ({ const Value t138279[] = {get(L3_64413, NM(79), SITE(94365)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_64413, NM(293), SITE(94366))))))}; call(mixc17_64412, undefined, t138279, uint32_t(3)); }) : ({ const Value t138280 = L3_64413; ({ const Value t138281[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t138280, NM(297), SITE(94367), t138281, uint32_t(1)); }); })); Value a2_64429 = (less(get(here3_64414, NM(1307), SITE(94371)), Value(0.15), 1) ? get(here3_64414, NM(1307), SITE(94369)) : get(here3_64414, NM(821), SITE(94370)));
{ double j_64430 = 0.0;
for (; (j_64430 < 6.0); (j_64430 = (j_64430 + 1.0))) {
{
Value go4_64431 = ({ double t138286 = ({ double t138284 = (num(time_64417) * 1.6); (t138284 * (0.8 + (0.4 * num(({ const Value t138283[] = {Value(j_64430), Value(97.0)}; call(G.hash_260, undefined, t138283, uint32_t(2)); }))))); }); add(Value(t138286), ({ const Value t138285[] = {Value(j_64430), Value(98.0)}; call(G.hash_260, undefined, t138285, uint32_t(2)); })); }); Value u_64432 = ({ const Value t138287[] = {go4_64431}; call(G.frac2_1746, undefined, t138287, uint32_t(1)); }); Value w_64433 = ({ const Value t138288[] = {Value(j_64430), Value(99.0), Value(std::floor(num(go4_64431)))}; call(G.hash_260, undefined, t138288, uint32_t(3)); });
(void)({ double t138293 = (num(X_64406) - (({ double t138289 = (num(len2_64409) * 0.42); (t138289 + ((num(u_64432) * num(v_64415)) * 0.24)); }) * num(m3_64408))); double t138294 = (num(Y_64407) - (({ double t138290 = (0.12 + (0.16 * num(w_64433))); (t138290 + ((0.4 + (0.8 * num(w_64433))) * num(u_64432))); }) * num(m3_64408))); double t138295 = (({ double t138291 = (0.4 + (0.4 * num(w_64433))); (t138291 + ((1.3 + (1.2 * num(w_64433))) * num(u_64432))); }) * num(m3_64408)); double t138296 = ((0.4 + (1.1 * num(u_64432))) * num(m3_64408)); f1856(c2_64410, Value(t138293), Value(t138294), Value(t138295), Value(t138296), col_64428, Value((({ double t138292 = (0.36 * num(a2_64429)); (t138292 * (1.0 - num(u_64432))); }) * num(fast_64422)))); });
}
} }
}
}
if (less(get(self, NM(1002), SITE(94372)), Value(0.06), 1)) {
{
(void)({ const Value t138299 = ({ const Value t138297[] = {({ const Value t138298[] = {cloud2_64421, WHITE34_64416, Value(0.3)}; call(mixc17_64412, undefined, t138298, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(1002), SITE(94373))) * 1.6))))}; call(css12_64411, undefined, t138297, uint32_t(2)); }); set(c2_64410, NM(179), t138299, SITE(94374)); t138299; });
(void)({ const double t138300 = 1.1; set(c2_64410, NM(183), Value(t138300), SITE(94375)); t138300; });
(void)({ const Value t138301 = c2_64410; invoke(t138301, NM(180), SITE(94376), nullptr, uint32_t(0)); });
for (Walk t138302(listed({listed({Value((num(len2_64409) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_64409)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_64409)) * 0.3)), Value((-1.0))})})); t138302.next();) { const Value t138303 = listOf(t138302.now()); Value x02_64434 = element(t138303, 0.0); Value dir_64435 = element(t138303, 1.0);
{ double i_64436 = 0.0;
for (; (i_64436 < 9.0); (i_64436 = (i_64436 + 1.0))) {
{
Value go4_64437 = ({ double t138307 = (num(time_64417) * (2.5 + (1.3 * num(({ const Value t138305[] = {Value(i_64436), Value(4.0)}; call(G.hash_260, undefined, t138305, uint32_t(2)); }))))); add(Value(t138307), ({ const Value t138306[] = {Value(i_64436), Value(5.0)}; call(G.hash_260, undefined, t138306, uint32_t(2)); })); }); Value u_64438 = ({ const Value t138308[] = {go4_64437}; call(G.frac2_1746, undefined, t138308, uint32_t(1)); }); double a2_64439 = (0.25 + (1.05 * num(({ const Value t138309[] = {Value(i_64436), Value(3.0), Value((less(x02_64434, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_64437)))}; call(G.hash_260, undefined, t138309, uint32_t(4)); })))); double p_64440 = ({ double t138310 = ((0.5 + (1.5 * num(get(self, NM(1002), SITE(94377))))) * num(fast_64422)); (t138310 * num(add(Value(0.4), u_64438))); }); Value x_64441 = add(X_64406, Value(((num(x02_64434) - (less(dir_64435, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_64408)))); double dx_64442 = ({ double t138312 = ({ double t138311 = ((std::cos(a2_64439) * p_64440) * num(m3_64408)); (t138311 * (less(dir_64435, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t138312 - (((num(u_64438) * num(v_64415)) * 0.012) * num(m3_64408))); }); double dy_64443 = ({ double t138313 = ((std::sin(a2_64439) * p_64440) * num(m3_64408)); (t138313 * (1.1 - (0.8 * num(u_64438)))); });
(void)({ const Value t138314 = c2_64410; ({ const Value t138315[] = {add(x_64441, Value((dx_64442 * 0.5))), Value((num(Y_64407) - (dy_64443 * 0.55)))}; invoke(t138314, NM(187), SITE(94378), t138315, uint32_t(2)); }); });
(void)({ const Value t138316 = c2_64410; ({ const Value t138317[] = {add(x_64441, Value(dx_64442)), Value((num(Y_64407) - dy_64443))}; invoke(t138316, NM(186), SITE(94379), t138317, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t138318 = c2_64410; invoke(t138318, NM(184), SITE(94380), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55168
Value w10335(const Call& c) { (void)c;   const Value G17_65229 = c.fn->held_()[0]; const Value p_65228 = c.fn->held_()[1]; const Value hx7_65233 = c.fn->held_()[2]; const Value hy2_65234 = c.fn->held_()[3]; const double a2_65235 = num(c.fn->held_()[4]);  Value p2_65239 = c[0]; 
return ({ const Value t140001 = p2_65239; ({ const Value t140002[] = {Value(0.0), Value(0.0), Value(function(w10336, "", 1, {G17_65229, p_65228, hx7_65233, hy2_65234, Value(a2_65235)}, 2))}; invoke(t140001, NM(458), SITE(95489), t140002, uint32_t(3)); }); });
}
// X 63806
Value f10629(Value z_66940, Value i_66936, double dir_66937) { 
return ({ Value t143780 = get(i_66936, NM(78), SITE(97836)); add(t143780, Value(((dir_66937 * (num(z_66940) - 50.0)) * 0.22))); });
}
Value w10629(const Call& c) { (void)c; const Value i_66936 = c.fn->held_()[0]; const double dir_66937 = num(c.fn->held_()[1]); return Value(f10629(c[0], i_66936, dir_66937)); }
// z 64026
double f10649(double u_67043) { 
return (96.0 + (280.0 * u_67043));
}
// function 64097
Value w10656(const Call& c) { (void)c;     Value __67080 = c[0]; Value e_67081 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_67081) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_67081) * 0.22))), Value(1.7)})});
}
// between2 64549
Value w10725(const Call& c) { (void)c;     Value a2_67366 = c[0]; Value b_67367 = c[1]; Value u_67368 = c[2]; 
return ({ const Value t144775 = a2_67366; ({ const Value t144776[] = {Value(function(w10726, "", 2, {b_67367, u_67368}, 2))}; invoke(t144775, NM(16), SITE(98436), t144776, uint32_t(1)); }); });
}
// cutColor 67440
Value w10983(const Call& c) { (void)c;     Value col_68666 = c[0]; 
Value q2_68667 = ({ const Value t148195 = col_68666; ({ const Value t148196[] = {regex(TX(7658), "g")}; invoke(t148195, NM(598), SITE(100590), t148196, uint32_t(1)); }); });
return ({ const Value t148199 = q2_68667; !truthy(t148199) ? t148199 : Value((({ double t148198 = ({ double t148197 = num(element(q2_68667, 0.0)); (t148197 + num(element(q2_68667, 1.0))); }); (t148198 + num(element(q2_68667, 2.0))); }) > 330.0)); });
}
// Y 67492
Value w10993(const Call& c) { (void)c;   const Value P15_68689 = c.fn->held_()[0];  Value b_68699 = c[0]; 
return ({ const Value t148310 = P15_68689; ({ const Value t148311[] = {add(b_68699, Value(0.2))}; invoke(t148310, NM(271), SITE(100668), t148311, uint32_t(1)); }); });
}
// function 70350
Value w11218(const Call& c) { (void)c;   const Value b_69771 = c.fn->held_()[0];  Value __69772 = c[0]; Value e_69773 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_69773) * 3.0))), Value((equal(b_69771, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_69773) * 3.0))), add(b_69771, Value(0.9))})});
}
// function 70442
Value w11227(const Call& c) { (void)c;   const double a2_69829 = num(c.fn->held_()[0]);  Value __69833 = c[0]; Value k_69834 = c[1]; 
return listed({listed({Value(((a2_69829 + 10.0) + (num(k_69834) * 6.0))), Value(0.0)}), listed({Value(((a2_69829 + 10.0) + (num(k_69834) * 6.0))), Value(10.0)})});
}
// board4 70941
Value w11285(const Call& c) { (void)c;     Value P15_70169 = c[0]; Value t_70170 = c[1]; Value a2_70171 = c[2]; Value b_70172 = c[3]; Value size2_70173 = c[4]; Value q2_70174 = c[5]; Value post2_70175 = c[6]; 
double w_70176 = (((num(lengthOf(t_70170, SITE(102682))) * num(size2_70173)) * 0.62) + 0.5);
if (!equal(post2_70175, ({ 0.0; undefined; }))) {
(void)({ const Value t151738 = P15_70169; ({ const Value t151739[] = {listed({listed({listed({Value((num(a2_70171) - (w_70176 * 0.4))), post2_70175}), listed({Value((num(a2_70171) - (w_70176 * 0.4))), b_70172})}), listed({listed({add(a2_70171, Value((w_70176 * 0.4))), post2_70175}), listed({add(a2_70171, Value((w_70176 * 0.4))), b_70172})})}), get(P15_70169, NM(269), SITE(102683)), Value(1.0)}; invoke(t151738, NM(276), SITE(102684), t151739, uint32_t(3)); }); });
}
(void)({ const Value t151740 = P15_70169; ({ const Value t151741[] = {Value((num(a2_70171) - (w_70176 / 2.0))), b_70172, Value(w_70176), Value((num(size2_70173) * 1.3)), q2_70174}; invoke(t151740, NM(113), SITE(102685), t151741, uint32_t(5)); }); });
(void)({ const Value t151742 = P15_70169; ({ const Value t151743[] = {t_70170, a2_70171, add(b_70172, Value((num(size2_70173) * 0.32))), size2_70173, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t151742, NM(39), SITE(102686), t151743, uint32_t(5)); }); });
return undefined;
}
// function 70957
Value w11289(const Call& c) { (void)c;     Value v_70190 = c[0]; 
return Value((num(v_70190) * 0.5));
}
// h4 71258
Value f11325(double j_70394, Value q2_70379, Box* e_70385) { Globals& G = *now_; 
return ({ const Value t152234[] = {get(q2_70379, NM(141), SITE(103004)), e_70385->v, Value((j_70394 + 80.0))}; call(G.hash_260, undefined, t152234, uint32_t(3)); });
}
// limo 71295
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_70410 = c[0]; Value q2_70411 = c[1]; Value T5_70412 = c[2]; 
Value P15_70413 = f139(K_70410, T5_70412, made(SHAPE(231), {Value((less(({ const Value t152253 = T5_70412; ({ const Value t152254[] = {Value(1.0)}; invoke(t152253, NM(158), SITE(103024), t152254, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152255 = T5_70412; ({ const Value t152256[] = {get(T5_70412, NM(7), SITE(103025)), get(T5_70412, NM(8), SITE(103026)), Value(4.6)}; invoke(t152255, NM(341), SITE(103027), t152256, uint32_t(3)); }); });
(void)({ const Value t152257[] = {P15_70413, Value(0.0), Value(9.2), (less(({ const Value t152258 = T5_70412; ({ const Value t152259[] = {Value(2.0)}; invoke(t152258, NM(158), SITE(103028), t152259, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(799), {Value(0.28)})}; call(G.car_2356, undefined, t152257, uint32_t(6)); });
(void)({ const Value t152260 = P15_70413; ({ const Value t152261[] = {({ const Value t152262 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t152263[] = {Value(function(w11329, "", 1, {}, 2))}; invoke(t152262, NM(16), SITE(103029), t152263, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t152260, NM(276), SITE(103030), t152261, uint32_t(3)); }); });
(void)({ const Value t152264[] = {K_70410, q2_70411, Value((5.8 * num(get(P15_70413, NM(145), SITE(103031))))), made(SHAPE(1730), {Value((-num(get(P15_70413, NM(145), SITE(103032))))), TX(7955), TX(7955), Value(1.0), TX(7955)})}; call(G.one4_2343, undefined, t152264, uint32_t(4)); });
if ((less(get(get(K_70410, NM(151), SITE(103033)), NM(134), SITE(103034)), Value(0.4), 0) && less(({ const Value t152265 = T5_70412; ({ const Value t152266[] = {Value(4.0)}; invoke(t152265, NM(158), SITE(103035), t152266, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t152267[] = {K_70410, q2_70411, Value(((-5.8) * num(get(P15_70413, NM(145), SITE(103036))))), made(SHAPE(1346), {get(P15_70413, NM(145), SITE(103037)), TX(1291)}), Value(1.0)}; call(G.one4_2343, undefined, t152267, uint32_t(5)); });
(void)({ const Value t152268[] = {K_70410, q2_70411, Value(((-6.8) * num(get(P15_70413, NM(145), SITE(103038))))), made(SHAPE(235), {get(P15_70413, NM(145), SITE(103039)), TX(949)}), Value(2.0)}; call(G.one4_2343, undefined, t152268, uint32_t(5)); });
}
}
return undefined;
}
// function 71404
Value w11339(const Call& c) { (void)c;   const Value d_70468 = c.fn->held_()[0];  const Value t152421 = listOf(c[0]); Value a2_70469 = element(t152421, 0.0); Value b_70470 = element(t152421, 1.0); 
return listed({Value((num(a2_70469) * num(d_70468))), b_70470});
}
// function 71694
Value w11372(const Call& c) { (void)c;   const Value P15_70643 = c.fn->held_()[0]; const double h4_70644 = num(c.fn->held_()[1]); const Value T5_70640 = c.fn->held_()[2]; const double up6_70645 = num(c.fn->held_()[3]);   
(void)({ const Value t152863 = P15_70643; ({ const Value t152864[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_70644))}), listed({Value((-0.2)), Value((0.15 + h4_70644))}), listed({Value((-0.19)), Value((0.27 + h4_70644))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T5_70640, NM(265), SITE(103386))))))}; invoke(t152863, NM(276), SITE(103387), t152864, uint32_t(3)); }); });
(void)({ const Value t152865 = P15_70643; ({ const Value t152866[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_70644))}), listed({Value((-0.15)), Value((0.09 + h4_70644))}), listed({Value((-0.06)), Value((0.15 + h4_70644))}), listed({Value(0.05), Value(((0.15 + h4_70644) + up6_70645))}), listed({Value(0.1), Value((0.1 + h4_70644))}), listed({Value(0.09), Value((0.01 + h4_70644))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t152865, NM(275), SITE(103388), t152866, uint32_t(2)); }); });
(void)({ const Value t152867 = P15_70643; ({ const Value t152868[] = {listed({listed({Value(0.03), Value(((0.12 + h4_70644) + up6_70645))}), listed({Value(0.05), Value(((0.2 + h4_70644) + up6_70645))}), listed({Value(0.11), Value(((0.2 + h4_70644) + up6_70645))}), listed({Value(0.18), Value(((0.13 + h4_70644) + up6_70645))}), listed({Value(0.1), Value(((0.09 + h4_70644) + up6_70645))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t152867, NM(275), SITE(103389), t152868, uint32_t(2)); }); });
(void)({ const Value t152869 = P15_70643; ({ const Value t152870[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_70644))}), listed({Value(0.04), Value(((0.13 + h4_70644) + up6_70645))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t152869, NM(276), SITE(103390), t152870, uint32_t(3)); }); });
return undefined;
}
// haultruck 71782
Value w11384(const Call& c) { Globals& G = *now_; (void)c;     Value K_70696 = c[0]; Value q2_70697 = c[1]; Value T5_70698 = c[2]; 
Value P15_70699 = f139(K_70696, T5_70698, made(SHAPE(231), {Value((less(({ const Value t152991 = T5_70698; ({ const Value t152992[] = {Value(1.0)}; invoke(t152991, NM(158), SITE(103462), t152992, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152993 = T5_70698; ({ const Value t152994[] = {get(T5_70698, NM(7), SITE(103463)), get(T5_70698, NM(8), SITE(103464)), Value(7.0)}; invoke(t152993, NM(341), SITE(103465), t152994, uint32_t(3)); }); });
(void)f2703(P15_70699, Value(0.0), 0.0, 1.0, less(({ const Value t152995 = T5_70698; ({ const Value t152996[] = {Value(2.0)}; invoke(t152995, NM(158), SITE(103466), t152996, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t152997[] = {K_70696}; call(G.out5_2340, undefined, t152997, uint32_t(1)); }))) {
{
(void)({ const Value t152998[] = {K_70696, q2_70697, Value((8.4 * num(get(P15_70699, NM(145), SITE(103467))))), made(SHAPE(1755), {Value((-num(get(P15_70699, NM(145), SITE(103468))))), Value(4.0), TX(8004), TX(8005)})}; call(G.one4_2343, undefined, t152998, uint32_t(4)); });
if (less(({ const Value t152999 = T5_70698; ({ const Value t153000[] = {Value(3.0)}; invoke(t152999, NM(158), SITE(103469), t153000, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153001[] = {K_70696, q2_70697, Value((9.4 * num(get(P15_70699, NM(145), SITE(103470))))), made(SHAPE(1757), {Value((-num(get(P15_70699, NM(145), SITE(103471))))), Value(4.0), TX(7917), TX(8006), TX(68)}), Value(1.0)}; call(G.one4_2343, undefined, t153001, uint32_t(5)); });
}
}
}
return undefined;
}
// boardwalk 71897
Value w11395(const Call& c) { Globals& G = *now_; (void)c;     Value K_70764 = c[0]; Value q2_70765 = c[1]; Value T5_70766 = c[2]; 
Value P15_70767 = f139(K_70764, T5_70766, undefined); Value l_70768 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t153161 = P15_70767; ({ const Value t153162[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t153161, NM(113), SITE(103565), t153162, uint32_t(5)); }); });
{ double a2_70769 = (-9.0);
for (; (a2_70769 <= 9.0); (void)(a2_70769 = (a2_70769 + 2.25))) {
(void)({ const Value t153164 = l_70768; ({ const Value t153165[] = {listed({listed({Value(a2_70769), Value(0.0)}), listed({Value(a2_70769), Value(1.15)})})}; invoke(t153164, NM(2), SITE(103566), t153165, uint32_t(1)); }); });
} }
(void)({ const Value t153166 = P15_70767; ({ const Value t153167[] = {l_70768, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t153166, NM(276), SITE(103567), t153167, uint32_t(3)); }); });
if ((less(get(get(K_70764, NM(151), SITE(103568)), NM(134), SITE(103569)), Value(0.3), 0) && less(get(get(K_70764, NM(192), SITE(103570)), NM(378), SITE(103571)), Value((-4.0)), 1))) {
(void)({ const Value t153168 = K_70764; ({ const Value t153169[] = {({ Obj* t153170 = object(1); copyInto(t153170, q2_70765); Value{t153170}; }), Value(7.0), Value(0.8), ({ const Value t153171 = K_70764; ({ const Value t153172[] = {get(q2_70765, NM(141), SITE(103572))}; invoke(t153171, NM(379), SITE(103573), t153172, uint32_t(1)); }); }), Value(0.0), ({ const Value t153173 = K_70764; ({ const Value t153174[] = {add(get(q2_70765, NM(141), SITE(103574)), Value(2.0))}; invoke(t153173, NM(379), SITE(103575), t153174, uint32_t(1)); }); })}; invoke(t153168, NM(1515), SITE(103576), t153169, uint32_t(6)); }); });
}
(void)({ const Value t153175[] = {P15_70767, TX(8015), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2349, undefined, t153175, uint32_t(7)); });
return undefined;
}
// raft 72737
Value f11478(double a2_71327, Value q2_71328, Value P15_71325) { 
(void)({ const Value t154728 = P15_71325; ({ const Value t154729[] = {listed({listed({Value((a2_71327 - 3.0)), Value(0.1)}), listed({Value((a2_71327 - 3.2)), Value(0.7)}), listed({Value((a2_71327 - 2.6)), Value(1.0)}), listed({Value((a2_71327 + 2.6)), Value(1.0)}), listed({Value((a2_71327 + 3.3)), Value(0.8)}), listed({Value((a2_71327 + 3.0)), Value(0.1)})}), q2_71328}; invoke(t154728, NM(275), SITE(104529), t154729, uint32_t(2)); }); });
(void)({ const Value t154730 = P15_71325; ({ const Value t154731[] = {listed({listed({listed({Value((a2_71327 - 2.8)), Value(0.55)}), listed({Value((a2_71327 + 2.9)), Value(0.55)})})}), ({ const Value t154732 = q2_71328; ({ const Value t154733[] = {Value(function(w11479, "", 1, {}, 2))}; invoke(t154732, NM(16), SITE(104530), t154733, uint32_t(1)); }); }), Value(1.0)}; invoke(t154730, NM(276), SITE(104531), t154731, uint32_t(3)); }); });
(void)({ const Value t154734 = P15_71325; ({ const Value t154735[] = {Value((a2_71327 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t154734, NM(113), SITE(104532), t154735, uint32_t(5)); }); });
(void)({ const Value t154736 = P15_71325; ({ const Value t154737[] = {Value((a2_71327 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t154736, NM(113), SITE(104533), t154737, uint32_t(5)); }); });
(void)({ const Value t154738 = P15_71325; ({ const Value t154739[] = {listed({listed({listed({Value((a2_71327 - 1.8)), Value(1.1)}), listed({Value((a2_71327 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_71327 + 1.4)), Value(1.1)}), listed({Value((a2_71327 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t154738, NM(276), SITE(104534), t154739, uint32_t(3)); }); });
return undefined;
}
// species 73242
Value w11499(const Call& c) { (void)c;     Value r_71399 = c[0]; 
return (less(r_71399, Value(0.3), 0) ? listed({TX(6947), Value(4.0), Value(11.0)}) : (less(r_71399, Value(0.46), 0) ? listed({TX(8050), Value(2.4), Value(4.6)}) : (less(r_71399, Value(0.66), 0) ? listed({TX(7868), Value(3.0), Value(6.5)}) : (less(r_71399, Value(0.82), 0) ? listed({TX(7689), Value(0.7), Value(1.6)}) : listed({TX(7687), Value(1.0), Value(2.2)})))));
}
// quiver 73659
Value w11565(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155137[] = {Value(5.0), G.quiver_2414}; call(G.set6_2392, undefined, t155137, uint32_t(2)); });
}
// warthogs 74023
Value w11603(const Call& c) { (void)c;     Value K_71821 = c[0]; Value q2_71822 = c[1]; Value T5_71823 = c[2]; 
double t_71824 = Jmod(num(({ double t155366 = (num(get(K_71821, NM(154), SITE(104787))) * 0.06); add(Value(t155366), ({ const Value t155364 = T5_71823; ({ const Value t155365[] = {Value(1.0)}; invoke(t155364, NM(158), SITE(104788), t155365, uint32_t(1)); }); })); })), 1.0);
if ((t_71824 < 0.42)) {
(void)({ Value t155368 = ({ Obj* t155367 = object(2); copyInto(t155367, q2_71822); t155367->put(NM(78), get(q2_71822, NM(78), SITE(104789))); Value{t155367}; }); Value t155369 = made(SHAPE(1782), {Value(function(w11604, "r", 1, {T5_71823}, 2))}); f2760(K_71821, t155368, t155369, TX(1206), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1783), {Value(1.0), Value(function(w11605, "each", 1, {}, 2))})); });
} else {
(void)f2758(K_71821, q2_71822, T5_71823, TX(1206), Value(3.0), 5.0, made(SHAPE(1784), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// function 74038
Value w11610(const Call& c) { (void)c;   const Value q2_71837 = c.fn->held_()[0]; const Value K_71836 = c.fn->held_()[1];  Value X12_71841 = c[0]; 
return (less(get(q2_71837, NM(139), SITE(104806)), Value(52.0), 0) ? ({ const Value t155389 = get(K_71836, NM(150), SITE(104801)); ({ const Value t155390[] = {X12_71841}; invoke(t155389, NM(42), SITE(104802), t155390, uint32_t(1)); }); }) : ({ const Value t155391 = get(K_71836, NM(79), SITE(104803)); ({ const Value t155392[] = {X12_71841, get(q2_71837, NM(139), SITE(104804))}; invoke(t155391, NM(54), SITE(104805), t155392, uint32_t(2)); }); }));
}
// bigfive 74441
Value w11675(const Call& c) { (void)c;     Value K_72161 = c[0]; Value q2_72162 = c[1]; Value T5_72163 = c[2]; 
Value l_72164 = ({ Value t156371 = listed({listed({TX(1482), Value(1.0)}), listed({TX(1671), Value(1.0)}), listed({TX(1672), Value(3.0)}), listed({TX(1208), Value(2.0)}), listed({TX(8093), Value(2.0)})}); element(t156371, double(i32((num(({ const Value t156369 = T5_72163; ({ const Value t156370[] = {Value(1.0)}; invoke(t156369, NM(158), SITE(105418), t156370, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t156373 = ({ Obj* t156372 = object(2); copyInto(t156372, q2_72162); t156372->put(NM(139), Value(Jmax(num(get(q2_72162, NM(139), SITE(105419))), 41.0))); Value{t156372}; }); Value t156374 = element(l_72164, 0.0); Value t156375 = element(l_72164, 1.0); f2758(K_72161, t156373, T5_72163, t156374, t156375, 9.0, made(SHAPE(1808), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 74797
Value w11722(const Call& c) { (void)c;   const Value K_72403 = c.fn->held_()[0]; const Value i_72404 = c.fn->held_()[1];   
{ double j_72407 = 0.0;
for (; (j_72407 < 3.0); (j_72407 = (j_72407 + 1.0))) {
(void)({ const Value t157013 = K_72403; ({ const Value t157014[] = {TX(8099), Value(({ double t157015 = (num(get(i_72404, NM(78), SITE(105848))) - 3.0); (t157015 + (j_72407 * 2.8)); })), Value((num(get(i_72404, NM(139), SITE(105849))) - 1.0)), made(SHAPE(1793), {Value((truthy(double(i32(j_72407) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t157016 = get(K_72403, NM(154), SITE(105850)); add(t157016, Value(j_72407)); })})}; invoke(t157013, NM(1087), SITE(105851), t157014, uint32_t(4)); }); });
} }
return undefined;
}
// plastic 76080
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72954 = c[0]; 
const Value t158755 = S37_72954; needObject(t158755); Value P15_72955 = get(t158755, NM(794), SITE(107009)); Value mat5_72956 = get(t158755, NM(270), SITE(107010)); Value r_72957 = get(t158755, NM(158), SITE(107011));
(void)({ const Value t158756 = S37_72954; ({ const Value t158757[] = {Value(function(w11834, "", 0, {r_72957, S37_72954, P15_72955, mat5_72956}, 2))}; invoke(t158756, NM(585), SITE(107012), t158757, uint32_t(1)); }); });
(void)({ const Value t158758 = P15_72955; ({ const Value t158759[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_72954, NM(785), SITE(107013)), get(S37_72954, NM(679), SITE(107014))}; invoke(t158758, NM(276), SITE(107015), t158759, uint32_t(3)); }); });
(void)({ const Value t158760[] = {S37_72954, Value(0.2)}; call(G.seller_2491, undefined, t158760, uint32_t(2)); });
(void)({ const Value t158761[] = {S37_72954, listed({Value(1.2)})}; call(G.buyers_2492, undefined, t158761, uint32_t(2)); });
return undefined;
}
// function 78093
Value w12004(const Call& c) { (void)c;     Value a2_73924 = c[0]; 
return listed({listed({a2_73924, Value(14.9)}), listed({a2_73924, Value(15.6)})});
}
// function 78145
Value w12008(const Call& c) { (void)c;   const double a2_73952 = num(c.fn->held_()[0]); const double w_73955 = num(c.fn->held_()[1]); const double h4_73954 = num(c.fn->held_()[2]); const Value n3_73961 = c.fn->held_()[3];  Value __73962 = c[0]; Value e_73963 = c[1]; 
return listed({listed({Value((a2_73952 + (w_73955 * 0.08))), Value(((h4_73954 * num(add(e_73963, Value(1.0)))) / num(n3_73961)))}), listed({Value((a2_73952 + (w_73955 * 0.92))), Value(((h4_73954 * num(add(e_73963, Value(1.0)))) / num(n3_73961)))})});
}
// kmstone 78358
Value w12026(const Call& c) { Globals& G = *now_; (void)c;     Value K_74108 = c[0]; Value q2_74109 = c[1]; Value T5_74110 = c[2]; 
const Value t161958 = T5_74110; needObject(t161958); Value m3_74111 = get(t161958, NM(265), SITE(108957)); Value P15_74112 = ({ const Value t161959[] = {K_74108, get(T5_74110, NM(7), SITE(108958)), get(T5_74110, NM(8), SITE(108959)), m3_74111, get(T5_74110, NM(269), SITE(108960))}; call(G.pen5_2513, undefined, t161959, uint32_t(5)); }); Value f3_74113 = get(T5_74110, NM(182), SITE(108961)); double km_74114 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_74109, NM(78), SITE(108962))) / 1000.0))), 98.0));
(void)({ const Value t161960 = T5_74110; ({ const Value t161961[] = {get(T5_74110, NM(7), SITE(108963)), get(T5_74110, NM(8), SITE(108964)), Value(0.4)}; invoke(t161960, NM(341), SITE(108965), t161961, uint32_t(3)); }); });
(void)({ const double t161962 = 1.0; set(get(K_74108, NM(160), SITE(108966)), NM(183), Value(t161962), SITE(108967)); t161962; });
(void)({ const Value t161963 = P15_74112; ({ const Value t161964[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t161965[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_74113, undefined, t161965, uint32_t(1)); })}; invoke(t161963, NM(513), SITE(108968), t161964, uint32_t(2)); }); });
(void)({ const Value t161966 = P15_74112; ({ const Value t161967[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t161968[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_74113, undefined, t161968, uint32_t(1)); })}; invoke(t161966, NM(513), SITE(108969), t161967, uint32_t(2)); }); });
(void)({ const Value t161969 = P15_74112; ({ const Value t161970[] = {Value(toStr(Value(km_74114))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t161971 = K_74108; ({ const Value t161972[] = {G.BLACK11_2505, Value(0.8)}; invoke(t161971, NM(263), SITE(108970), t161972, uint32_t(2)); }); })}; invoke(t161969, NM(39), SITE(108971), t161970, uint32_t(5)); }); });
if (less(({ const Value t161973 = T5_74110; ({ const Value t161974[] = {Value(1.0)}; invoke(t161973, NM(158), SITE(108972), t161974, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_74115 = 0.0;
for (; (e_74115 < 5.0); (e_74115 = (e_74115 + 1.0))) {
{
double a2_74116 = (0.34 + (e_74115 * 0.07)); double h4_74117 = (0.16 + (0.2 * num(({ const Value t161976[] = {get(q2_74109, NM(141), SITE(108973)), Value(e_74115)}; call(G.hash_260, undefined, t161976, uint32_t(2)); })))); double s2_74118 = ((e_74115 - 2.0) * 0.05);
(void)({ const Value t161977 = P15_74112; ({ const Value t161978[] = {listed({listed({Value((a2_74116 - 0.025)), Value(0.0)}), listed({Value((a2_74116 + s2_74118)), Value(h4_74117)}), listed({Value((a2_74116 + 0.025)), Value(0.0)})}), ({ const Value t161979[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_74113, undefined, t161979, uint32_t(1)); }), Value(false)}; invoke(t161977, NM(275), SITE(108974), t161978, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// rainbow 80129
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value K_74839 = c[0]; Value i_74840 = c[1]; Value T5_74841 = c[2]; 
const Value t163982 = T5_74841; needObject(t163982); Value r_74842 = get(t163982, NM(158), SITE(110275)); Value P15_74843 = ({ const Value t163983[] = {K_74839, T5_74841, Value((less(({ const Value t163984[] = {Value(1.0)}; call(r_74842, undefined, t163984, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2589, undefined, t163983, uint32_t(4)); }); const Value t163985 = K_74839; needObject(t163985); Value L3_74844 = get(t163985, NM(192), SITE(110276)); double rows4_74845 = 6.0; Value PAL_74846 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_74847 = Value(array());
(void)({ const Value t163986 = P15_74843; ({ const Value t163987[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t163988 = T5_74841; ({ const Value t163989[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t163988, NM(270), SITE(110277), t163989, uint32_t(1)); }); })}; invoke(t163986, NM(513), SITE(110278), t163987, uint32_t(2)); }); });
{ Box* y_74848 = box(Value((rows4_74845 - 1.0)));
for (bool t163990 = false;; t163990 = true) { if (t163990) { y_74848 = box(y_74848->v); (y_74848->v = Value((num(y_74848->v) - 1.0)));
 } if (!less(y_74848->v, Value(0.0), 3)) break;
{
double w_74849 = (38.0 - (num(y_74848->v) * 4.6));
{ Box* a2_74850 = box(Value(((-w_74849) + (2.0 * num(({ const Value t163994[] = {add(y_74848->v, Value(2.0))}; call(r_74842, undefined, t163994, uint32_t(1)); }))))));
for (bool t163993 = false;; t163993 = true) { if (t163993) { a2_74850 = box(a2_74850->v); (void)(a2_74850->v = ({ Value t163992 = a2_74850->v; add(t163992, Value((5.4 + (1.8 * num(({ const Value t163991[] = {get(i_74840, NM(137), SITE(110279)), y_74848->v, Value(double(i32(num(a2_74850->v)) | i32(0.0)))}; call(G.hash_260, undefined, t163991, uint32_t(3)); })))))); }));
 } if (!less(a2_74850->v, Value((w_74849 - 4.0)), 0)) break;
{
double b_74852 = (({ double t163995 = (num(y_74848->v) * 4.1); (t163995 + (0.8 * num(f12124(1.0, i_74840, y_74848, a2_74850)))); }) - 1.0); double ww_74853 = (4.4 + (1.4 * num(f12124(2.0, i_74840, y_74848, a2_74850)))); double h4_74854 = (less(f12124(3.0, i_74840, y_74848, a2_74850), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t163996 = P15_74843; ({ const Value t163997[] = {a2_74850->v, Value(b_74852), Value(ww_74853), Value(h4_74854), ({ const Value t163998 = T5_74841; ({ const Value t163999[] = {element(PAL_74846, double(i32((num(f12124(4.0, i_74840, y_74848, a2_74850)) * 9.0)) | i32(0.0)))}; invoke(t163998, NM(270), SITE(110280), t163999, uint32_t(1)); }); })}; invoke(t163996, NM(113), SITE(110281), t163997, uint32_t(5)); }); });
if (less(f12124(5.0, i_74840, y_74848, a2_74850), Value(0.6), 0)) {
(void)({ const Value t164000 = P15_74843; ({ const Value t164001[] = {listed({listed({Value((num(a2_74850->v) - 0.4)), Value(((b_74852 + h4_74854) - 0.1))}), listed({add(a2_74850->v, Value(0.5)), Value(((b_74852 + h4_74854) + 1.3))}), listed({Value((num(add(a2_74850->v, Value(ww_74853))) - 0.5)), Value(((b_74852 + h4_74854) + 1.3))}), listed({add(add(a2_74850->v, Value(ww_74853)), Value(0.4)), Value(((b_74852 + h4_74854) - 0.1))})}), ({ const Value t164002 = T5_74841; ({ const Value t164003[] = {({ Value t164004 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t164004, double(i32((num(f12124(6.0, i_74840, y_74848, a2_74850)) * 3.0)) | i32(0.0))); })}; invoke(t164002, NM(270), SITE(110282), t164003, uint32_t(1)); }); })}; invoke(t164000, NM(275), SITE(110283), t164001, uint32_t(2)); }); });
} else {
(void)({ const Value t164005 = P15_74843; ({ const Value t164006[] = {Value((num(a2_74850->v) - 0.1)), Value((b_74852 + h4_74854)), Value((ww_74853 + 0.2)), Value(0.4), ({ const Value t164007 = T5_74841; ({ const Value t164008[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t164007, NM(270), SITE(110284), t164008, uint32_t(1)); }); })}; invoke(t164005, NM(113), SITE(110285), t164006, uint32_t(5)); }); });
}
(void)({ const Value t164009 = P15_74843; ({ const Value t164010[] = {add(a2_74850->v, Value(0.6)), Value(((b_74852 + 0.5) + ((h4_74854 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t164011[] = {K_74839, f12124(7.0, i_74840, y_74848, a2_74850), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t164011, uint32_t(3)); })}; invoke(t164009, NM(113), SITE(110286), t164010, uint32_t(5)); }); });
(void)({ const Value t164012 = P15_74843; ({ const Value t164013[] = {Value((num(add(a2_74850->v, Value(ww_74853))) - 1.8)), Value((b_74852 + 0.5)), Value(1.0), Value(((h4_74854 > 4.0) ? 1.2 : 1.9)), ({ const Value t164014[] = {K_74839, f12124(8.0, i_74840, y_74848, a2_74850), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t164014, uint32_t(3)); })}; invoke(t164012, NM(113), SITE(110287), t164013, uint32_t(5)); }); });
if (less(f12124(9.0, i_74840, y_74848, a2_74850), Value(0.16), 0)) {
(void)({ const Value t164015 = P15_74843; ({ const Value t164016[] = {({ const Value t164017[] = {Value(double(i32((num(a2_74850->v) * 3.0)) | i32(0.0))), add(add(a2_74850->v, Value(ww_74853)), Value(0.6)), Value((b_74852 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2527, undefined, t164017, uint32_t(7)); }), ({ const Value t164018 = T5_74841; ({ const Value t164019[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t164018, NM(270), SITE(110288), t164019, uint32_t(1)); }); })}; invoke(t164015, NM(275), SITE(110289), t164016, uint32_t(2)); }); });
}
if (less(f12124(10.0, i_74840, y_74848, a2_74850), Value(0.3), 0)) {
(void)({ const Value t164020 = l_74847; ({ const Value t164021[] = {listed({add(a2_74850->v, Value((ww_74853 * 0.5))), Value(((b_74852 + h4_74854) - 0.4))})}; invoke(t164020, NM(2), SITE(110290), t164021, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t164022 = P15_74843; ({ const Value t164023[] = {listed({listed({listed({Value(((-3.0) + (num(y_74848->v) * 0.8))), Value(((num(y_74848->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_74848->v) * 0.8))), Value(((num(y_74848->v) * 4.1) + 2.1))})})}), ({ const Value t164024 = T5_74841; ({ const Value t164025[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t164024, NM(270), SITE(110291), t164025, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T5_74841, NM(265), SITE(110292))))))}; invoke(t164022, NM(276), SITE(110293), t164023, uint32_t(3)); }); });
}
} }
if (less(get(L3_74844, NM(224), SITE(110294)), Value(0.01), 1)) {
(void)({ const Value t164026[] = {K_74839, P15_74843, l_74847, G.WARM15_2586, Value(0.9), Value(2.4)}; call(G.lampRow_2569, undefined, t164026, uint32_t(6)); });
}
return undefined;
}
// monkeybridge 80504
Value w12156(const Call& c) { Globals& G = *now_; (void)c;     Value K_75122 = c[0]; Value i_75123 = c[1]; Value T5_75124 = c[2]; 
const Value t164848 = T5_75124; needObject(t164848); Value r_75125 = get(t164848, NM(158), SITE(110771)); Value y_75126 = add(({ const Value t164849 = K_75122; ({ const Value t164850[] = {Value(3.0), get(i_75123, NM(139), SITE(110772))}; invoke(t164849, NM(324), SITE(110773), t164850, uint32_t(2)); }); }), Value(1.0)); Value P15_75127 = ({ const Value t164851[] = {K_75122, get(T5_75124, NM(114), SITE(110774)), y_75126, get(T5_75124, NM(265), SITE(110775)), get(T5_75124, NM(49), SITE(110776))}; call(G.pen5_2513, undefined, t164851, uint32_t(5)); }); const Value t164852 = K_75122; needObject(t164852); Value c2_75128 = get(t164852, NM(160), SITE(110777));
(void)({ const double t164853 = 0.9; set(c2_75128, NM(183), Value(t164853), SITE(110778)); t164853; });

for (Walk t164854(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t164854.next();) { Value a2_75139 = t164854.now();
(void)f12157(add(a2_75139, Value((2.0 * num(({ const Value t164855[] = {Value(double(i32(std::fabs(num(a2_75139))) | i32(0.0)))}; call(r_75125, undefined, t164855, uint32_t(1)); }))))), i_75123, P15_75127, T5_75124);
}
for (Walk t164856(listed({Value((-12.4)), Value(12.2)})); t164856.next();) { Value a2_75140 = t164856.now();
(void)f12157(a2_75140, i_75123, P15_75127, T5_75124);
}
Value wood4_75130 = ({ const Value t164857 = T5_75124; ({ const Value t164858[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t164857, NM(270), SITE(110779), t164858, uint32_t(1)); }); }); Value l_75131 = Value(array());
{ double e_75141 = 0.0;
for (; (e_75141 <= 10.0); (e_75141 = (e_75141 + 1.0))) {
(void)({ const Value t164860 = l_75131; ({ const Value t164861[] = {listed({Value(((-11.0) + (e_75141 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_75141 / 10.0) * M_PI)))))})}; invoke(t164860, NM(2), SITE(110780), t164861, uint32_t(1)); }); });
} }
(void)({ const Value t164862 = P15_75127; ({ const Value t164863[] = {listed({l_75131}), wood4_75130, Value(Jmax(1.3, (0.22 * num(get(T5_75124, NM(265), SITE(110781))))))}; invoke(t164862, NM(276), SITE(110782), t164863, uint32_t(3)); }); });
(void)({ const Value t164864 = P15_75127; ({ const Value t164865[] = {({ Arr* t164866 = array(2); t164866->push(({ const Value t164867 = l_75131; ({ const Value t164868[] = {Value(function(w12159, "", 1, {}, 2))}; invoke(t164867, NM(16), SITE(110783), t164868, uint32_t(1)); }); })); spread(t164866, ({ const Value t164869 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t164870[] = {Value(function(w12160, "", 1, {l_75131}, 2))}; invoke(t164869, NM(501), SITE(110784), t164870, uint32_t(1)); }); })); Value{t164866}; }), wood4_75130, Value(Jmax(1.0, (0.1 * num(get(T5_75124, NM(265), SITE(110785))))))}; invoke(t164864, NM(276), SITE(110786), t164865, uint32_t(3)); }); });
if ((less(get(get(K_75122, NM(192), SITE(110787)), NM(224), SITE(110788)), Value(0.75), 0) && less(get(T5_75124, NM(265), SITE(110789)), Value(1.6), 1))) {
{
double u_75145 = (0.5 + (0.42 * std::sin((num(get(K_75122, NM(154), SITE(110790))) * 0.12)))); double a2_75146 = ((-11.0) + (22.0 * u_75145)); double b_75147 = (1.4 + (2.0 * std::sin((u_75145 * M_PI)))); Value Q6_75148 = ({ const Value t164871[] = {K_75122, ({ const Value t164872 = P15_75127; ({ const Value t164873[] = {Value(a2_75146)}; invoke(t164872, NM(114), SITE(110791), t164873, uint32_t(1)); }); }), ({ const Value t164874 = P15_75127; ({ const Value t164875[] = {Value(b_75147)}; invoke(t164874, NM(271), SITE(110792), t164875, uint32_t(1)); }); }), get(T5_75124, NM(265), SITE(110793)), get(T5_75124, NM(49), SITE(110794)), Value(((std::cos((num(get(K_75122, NM(154), SITE(110795))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t164871, uint32_t(6)); }); double s2_75149 = (std::sin((num(get(K_75122, NM(154), SITE(110796))) * 3.0)) * 0.2);
(void)({ const Value t164876 = Q6_75148; ({ const Value t164877[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_75149), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_75149)), Value(0.0)})})}), ({ const Value t164878 = T5_75124; ({ const Value t164879[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t164878, NM(270), SITE(110797), t164879, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_75124, NM(265), SITE(110798))))))}; invoke(t164876, NM(276), SITE(110799), t164877, uint32_t(3)); }); });
(void)({ const Value t164880 = Q6_75148; ({ const Value t164881[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t164882 = T5_75124; ({ const Value t164883[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t164882, NM(270), SITE(110800), t164883, uint32_t(1)); }); })}; invoke(t164880, NM(275), SITE(110801), t164881, uint32_t(2)); }); });
(void)({ const Value t164884[] = {K_75122, ({ const Value t164885 = Q6_75148; ({ const Value t164886[] = {Value(0.0)}; invoke(t164885, NM(114), SITE(110802), t164886, uint32_t(1)); }); }), ({ const Value t164887 = Q6_75148; ({ const Value t164888[] = {Value(0.0)}; invoke(t164887, NM(271), SITE(110803), t164888, uint32_t(1)); }); }), get(T5_75124, NM(265), SITE(110804)), Value(1.66), Value(0.27), get(i_75123, NM(139), SITE(110805))}; call(G.cone4_2558, undefined, t164884, uint32_t(7)); });
}
}
(void)({ const Value t164889[] = {K_75122, P15_75127, Value((2.0 + (3.0 * std::sin((num(get(K_75122, NM(154), SITE(110806))) * 0.06))))), Value(5.0), ({ const Value t164890 = T5_75124; ({ const Value t164891[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t164890, NM(270), SITE(110807), t164891, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t164889, uint32_t(5)); });
if (less(get(get(K_75122, NM(192), SITE(110808)), NM(224), SITE(110809)), Value(0.01), 1)) {
(void)({ const Value t164892[] = {K_75122, P15_75127, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2554, Value(0.8), Value(2.4)}; call(G.lampRow_2569, undefined, t164892, uint32_t(6)); });
}
return undefined;
}
// function 81441
Value w12217(const Call& c) { (void)c;   const Value r_75541 = c.fn->held_()[0];  Value a2_75550 = c[0]; 
return ({ const Value t165840[] = {add(a2_75550, Value(20.0))}; call(r_75541, undefined, t165840, uint32_t(1)); });
}
// cloth 82113
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value K_76025 = c[0]; Value X_76026 = c[1]; Value z_76027 = c[2]; Value dir_76028 = c[3]; Value l_76029 = c[4]; Value col_76030 = c[5]; Value ink2_76031 = c[6]; 
const Value t167476 = listOf(({ const Value t167475[] = {K_76025, X_76026, z_76027}; call(G.foot4_2560, undefined, t167475, uint32_t(3)); })); Value x_76032 = element(t167476, 0.0); Value y_76033 = element(t167476, 1.0); Value m3_76034 = element(t167476, 2.0); Value P15_76035 = ({ const Value t167477[] = {K_76025, x_76032, y_76033, m3_76034, ({ const Value t167478 = ink2_76031; truthy(t167478) ? t167478 : get(K_76025, NM(269), SITE(112333)); }), dir_76028}; call(G.pen5_2513, undefined, t167477, uint32_t(6)); });
(void)({ const double t167479 = 0.8; set(get(K_76025, NM(160), SITE(112334)), NM(183), Value(t167479), SITE(112335)); t167479; });
(void)({ const Value t167480 = P15_76035; ({ const Value t167481[] = {l_76029, ({ const Value t167482 = K_76025; ({ const Value t167483[] = {({ const Value t167484 = K_76025; ({ const Value t167485[] = {({ const Value t167486 = K_76025; ({ const Value t167487[] = {z_76027, ({ const Value t167488 = get(K_76025, NM(192), SITE(112336)); ({ const Value t167489[] = {col_76030}; invoke(t167488, NM(297), SITE(112337), t167489, uint32_t(1)); }); })}; invoke(t167486, NM(313), SITE(112338), t167487, uint32_t(2)); }); }), get(get(K_76025, NM(192), SITE(112339)), NM(79), SITE(112340)), Value((0.3 * num(get(get(K_76025, NM(192), SITE(112341)), NM(224), SITE(112342)))))}; invoke(t167484, NM(264), SITE(112343), t167485, uint32_t(3)); }); })}; invoke(t167482, NM(263), SITE(112344), t167483, uint32_t(1)); }); })}; invoke(t167480, NM(275), SITE(112345), t167481, uint32_t(2)); }); });
return P15_76035;
}
// function 82190
Value w12293(const Call& c) { (void)c;   const double n3_76092 = num(c.fn->held_()[0]); const Value K_76086 = c.fn->held_()[1]; const Value q2_76087 = c.fn->held_()[2]; const double dir_76089 = num(c.fn->held_()[3]); const Value u_76090 = c.fn->held_()[4]; const Value S37_76093 = c.fn->held_()[5];   
{ double j_76094 = 0.0;
for (; (j_76094 < n3_76092); (j_76094 = (j_76094 + 1.0))) {
(void)({ const Value t167592 = K_76086; ({ const Value t167593[] = {({ Value t167594 = get(q2_76087, NM(78), SITE(112414)); add(t167594, Value((dir_76089 * (num(u_76090) - (j_76094 * 1.5))))); }), ({ Value t167595 = get(q2_76087, NM(139), SITE(112415)); add(t167595, Value((double(i32(j_76094) & i32(1.0)) * 0.8))); }), ({ Obj* t167596 = object(7); copyInto(t167596, ({ const Value t167597 = K_76086; ({ const Value t167598[] = {({ Value t167599 = get(q2_76087, NM(141), SITE(112416)); add(t167599, Value(j_76094)); })}; invoke(t167597, NM(379), SITE(112417), t167598, uint32_t(1)); }); })); t167596->put(NM(92), element(S37_76093, Jmod(double(i32(num(({ Value t167600 = get(q2_76087, NM(141), SITE(112418)); add(t167600, Value(j_76094)); }))) & i32(255.0)), 5.0))); t167596->put(NM(98), TX(1311)); t167596->put(NM(145), Value(dir_76089)); t167596->put(NM(142), Value(({ double t167601 = (num(u_76090) * 2.4); (t167601 + (j_76094 * 0.6)); }))); t167596->put(NM(362), Value(true)); t167596->put(NM(164), Value(0.98)); Value{t167596}; })}; invoke(t167592, NM(157), SITE(112419), t167593, uint32_t(3)); }); });
} }
return undefined;
}
// capeGreen 82457
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value d_76356 = c[0]; 
return Value(({ Value t168129 = ({ const Value t168127[] = {d_76356, Value(110.0), Value(165.0)}; call(G.ease_259, undefined, t168127, uint32_t(3)); }); (num(t168129) * (1.0 - num(({ const Value t168128[] = {d_76356, Value(285.0), Value(330.0)}; call(G.ease_259, undefined, t168128, uint32_t(3)); })))); }));
}
// kinds 84030
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value R5_76564 = c[0]; 
return ({ Value t168637 = G.POOL_2708; element(t168637, (equal(get(R5_76564, NM(122), SITE(113042)), TX(40)) ? TX(2) : ({ const Value t168636 = get(R5_76564, NM(122), SITE(113040)); truthy(t168636) ? t168636 : (equal(get(R5_76564, NM(65), SITE(113041)), TX(8282)) ? TX(61) : TX(2)); }))); });
}
// species 84842
Value w12497(const Call& c) { (void)c;     Value r_76776 = c[0]; 
return (less(r_76776, Value(0.6), 0) ? listed({TX(8382), Value(14.0), Value(28.0)}) : (less(r_76776, Value(0.8), 0) ? listed({TX(8383), Value(10.0), Value(18.0)}) : listed({TX(8384), Value(6.0), Value(12.0)})));
}
// q2 85650
Value f12553(Value z_77005, Value x_77006, Value h4_77007, Value K_76991, Value i_76992) { 
return listed({({ const Value t169518 = K_76991; ({ const Value t169519[] = {add(get(i_76992, NM(78), SITE(113483)), x_77006), z_77005}; invoke(t169518, NM(323), SITE(113484), t169519, uint32_t(2)); }); }), ({ const Value t169520 = K_76991; ({ const Value t169521[] = {h4_77007, z_77005}; invoke(t169520, NM(324), SITE(113485), t169521, uint32_t(2)); }); })});
}
// turtlenest 86640
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K_77685 = c[0]; Value q2_77686 = c[1]; Value T5_77687 = c[2]; 
Value P15_77688 = ({ const Value t171728[] = {K_77685, T5_77687}; call(G.small6_2759, undefined, t171728, uint32_t(2)); });
for (Walk t171729(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t171729.next();) { Value a2_77689 = t171729.now();
(void)({ const Value t171730 = P15_77688; ({ const Value t171731[] = {listed({listed({listed({a2_77689, Value(0.0)}), listed({a2_77689, Value(1.1)})})}), ({ const Value t171732 = T5_77687; ({ const Value t171733[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t171732, NM(182), SITE(114790), t171733, uint32_t(1)); }); }), Value(1.4)}; invoke(t171730, NM(276), SITE(114791), t171731, uint32_t(3)); }); });
}
(void)({ const Value t171734 = P15_77688; ({ const Value t171735[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t171736 = T5_77687; ({ const Value t171737[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t171736, NM(182), SITE(114792), t171737, uint32_t(1)); }); }), Value(1.2)}; invoke(t171734, NM(276), SITE(114793), t171735, uint32_t(3)); }); });
(void)({ const Value t171738 = P15_77688; ({ const Value t171739[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t171740 = T5_77687; ({ const Value t171741[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t171740, NM(182), SITE(114794), t171741, uint32_t(1)); }); })}; invoke(t171738, NM(113), SITE(114795), t171739, uint32_t(5)); }); });
(void)({ const Value t171742 = P15_77688; ({ const Value t171743[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t171744 = T5_77687; ({ const Value t171745[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171744, NM(182), SITE(114796), t171745, uint32_t(1)); }); }), Value(false)}; invoke(t171742, NM(262), SITE(114797), t171743, uint32_t(5)); }); });
(void)({ const Value t171746 = P15_77688; ({ const Value t171747[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t171748 = T5_77687; ({ const Value t171749[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171748, NM(182), SITE(114798), t171749, uint32_t(1)); }); }), Value(false)}; invoke(t171746, NM(262), SITE(114799), t171747, uint32_t(5)); }); });
(void)({ const Value t171750 = P15_77688; ({ const Value t171751[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t171752 = T5_77687; ({ const Value t171753[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171752, NM(182), SITE(114800), t171753, uint32_t(1)); }); }), Value(1.2)}; invoke(t171750, NM(276), SITE(114801), t171751, uint32_t(3)); }); });
return undefined;
}
// R5 91579
double f13056(double u_79895, Value w_79885) { 
return ({ double t177645 = (num(w_79885) / 2.0); (t177645 - ((num(w_79885) * 0.34) * Jpow(u_79895, 1.3))); });
}
// angler 92455
Value w13161(const Call& c) { (void)c;     Value E2_80444 = c[0]; 
for (Walk t178890(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t178890.next();) { const Value t178891 = listOf(t178890.now()); Value k_80445 = element(t178891, 0.0); Value x_80446 = element(t178891, 1.0);
{
if ((less(({ const Value t178892 = E2_80444; ({ const Value t178893[] = {add(Value(5.0), k_80445)}; invoke(t178892, NM(158), SITE(118910), t178893, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_80444, NM(1067), SITE(118911)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t178894 = get(E2_80444, NM(794), SITE(118912)); ({ const Value t178895[] = {Value((num(x_80446) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178896 = E2_80444; ({ const Value t178897[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t178896, NM(194), SITE(118913), t178897, uint32_t(1)); }); }), Value(true)}; invoke(t178894, NM(113), SITE(118914), t178895, uint32_t(6)); }); });
(void)({ const Value t178898 = E2_80444; ({ const Value t178899[] = {k_80445, x_80446, made(SHAPE(1924), {TX(1197), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t178898, NM(696), SITE(118915), t178899, uint32_t(3)); }); });
(void)({ const Value t178900 = get(E2_80444, NM(794), SITE(118916)); ({ const Value t178901[] = {listed({listed({listed({add(x_80446, Value(0.35)), Value(1.0)}), listed({add(x_80446, Value(2.4)), Value(2.6)})})}), ({ const Value t178902 = E2_80444; ({ const Value t178903[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t178902, NM(194), SITE(118917), t178903, uint32_t(1)); }); }), Value(1.2)}; invoke(t178900, NM(276), SITE(118918), t178901, uint32_t(3)); }); });
}
}
return undefined;
}
// sun 92463
Value w13162(const Call& c) { (void)c;     Value E2_80447 = c[0]; 
(void)({ const Value t178904 = E2_80447; ({ const Value t178905[] = {TX(1377), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_80447, NM(141), SITE(118919)))), 3.0))}; invoke(t178904, NM(477), SITE(118920), t178905, uint32_t(6)); }); });
if ((!truthy(get(E2_80447, NM(293), SITE(118921))) || less(get(E2_80447, NM(1067), SITE(118922)), Value(0.3), 0))) {
return undefined;
}
for (Walk t178906(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t178906.next();) { const Value t178907 = listOf(t178906.now()); Value k_80448 = element(t178907, 0.0); Value x_80449 = element(t178907, 1.0);
{
(void)({ const Value t178908 = get(E2_80447, NM(794), SITE(118923)); ({ const Value t178909[] = {Value((num(x_80449) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t178910 = E2_80447; ({ const Value t178911[] = {({ Value t178912 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t178912, ((Jmod(num(add(k_80448, get(E2_80447, NM(141), SITE(118925)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_80448, get(E2_80447, NM(141), SITE(118924)))), 3.0))); })}; invoke(t178910, NM(194), SITE(118926), t178911, uint32_t(1)); }); }), Value(false)}; invoke(t178908, NM(113), SITE(118927), t178909, uint32_t(6)); }); });
(void)({ const Value t178913 = E2_80447; ({ const Value t178914[] = {k_80448, x_80449, made(SHAPE(1925), {(truthy(double(i32(num(k_80448)) & i32(1.0))) ? TX(1274) : TX(1258)), Value(1.0), Value(1.0), Value(1.0), ({ Value t178915 = listed({TX(2206), TX(8682), TX(7030)}); element(t178915, Jmod(std::fabs(num(get(E2_80447, NM(141), SITE(118928)))), 3.0)); }), ({ Value t178916 = listed({TX(2206), TX(8682), TX(7030)}); element(t178916, Jmod(std::fabs(num(add(get(E2_80447, NM(141), SITE(118929)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_80448)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t178913, NM(696), SITE(118930), t178914, uint32_t(3)); }); });
}
}
return undefined;
}
// height 93383
Value w13223(const Call& c) { (void)c;      
return Value(0.0);
}
// paint 95459
Value w13301(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80875 = c.fn->held_()[0];  Value B13_80877 = c[0]; 
return ({ const Value t179747[] = {B13_80877, Value(function(w13302, "", 1, {w_80875}, 2))}; call(G.onto3_3116, undefined, t179747, uint32_t(2)); });
}
// function 95459
Value w13302(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80875 = c.fn->held_()[0];  Value c2_80878 = c[0]; 
return f3444(({ const Value t179748[] = {c2_80878, null, Value(3.0), Value(20.0), get(w_80875, NM(114), SITE(119421)), get(w_80875, NM(139), SITE(119422))}; call(G.FAKE_3115, undefined, t179748, uint32_t(6)); }), w_80875);
}
// function 96442
Value w13379(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81357 = c.fn->held_()[0];  Value a2_81366 = c[0]; 
return ({ const Value t181206 = K_81357; ({ const Value t181207[] = {G.BLACK19_3167, a2_81366}; invoke(t181206, NM(263), SITE(120302), t181207, uint32_t(2)); }); });
}
// function 96943
Value w13404(const Call& c) { Globals& G = *now_; (void)c;   const double a0_81508 = num(c.fn->held_()[0]); const double cx_81505 = num(c.fn->held_()[1]); const double cy_81506 = num(c.fn->held_()[2]); const double R5_81507 = num(c.fn->held_()[3]);  Value __81510 = c[0]; Value e_81511 = c[1]; 
double a2_81512 = (a0_81508 + ((num(e_81511) * G.TAU52_3164) / 6.0));
return listed({listed({Value(cx_81505), Value(cy_81506)}), listed({Value((cx_81505 + (std::cos(a2_81512) * R5_81507))), Value((cy_81506 + (std::sin(a2_81512) * R5_81507)))})});
}
// cornershrineOr 99262
Value w13592(const Call& c) { (void)c;     Value K_82498 = c[0]; Value P15_82499 = c[1]; Value r_82500 = c[2]; Value i_82501 = c[3]; Value G17_82502 = c[4]; Value X_82503 = c[5]; 
return (less(({ const Value t183427[] = {Value(9.0)}; call(r_82500, undefined, t183427, uint32_t(1)); }), Value(0.7), 0) ? f3625(K_82498, P15_82499, 0.4, (num(G17_82502) - 0.8), std::fabs(num(i_82501))) : f3638(K_82498, P15_82499, 0.3, (num(G17_82502) - 0.6), std::fabs(num(i_82501)), X_82503));
}
// looksAt 99985
Value w13610(const Call& c) { (void)c;     Value K_82591 = c[0]; Value l_82592 = c[1]; 
return ({ const Value t183557 = listed({Value((num(get(K_82591, NM(148), SITE(121523))) - 40.0)), get(K_82591, NM(78), SITE(121524)), add(get(K_82591, NM(149), SITE(121525)), Value(40.0))}); ({ const Value t183558[] = {Value(function(w13611, "", 1, {l_82592, K_82591}, 2))}; invoke(t183557, NM(56), SITE(121526), t183558, uint32_t(1)); }); });
}
// storehouse 100021
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value K_82594 = c[0]; Value P15_82595 = c[1]; Value a2_82596 = c[2]; Value w_82597 = c[3]; Value s2_82598 = c[4]; 
Value f3_82599 = ({ const Value t183565[] = {K_82594}; call(G.near6_2510, undefined, t183565, uint32_t(1)); });
(void)({ const Value t183566 = P15_82595; ({ const Value t183567[] = {a2_82596, Value(0.0), w_82597, Value(5.6), ({ const Value t183568[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_82599, undefined, t183568, uint32_t(1)); })}; invoke(t183566, NM(113), SITE(121529), t183567, uint32_t(5)); }); });
(void)({ const Value t183569 = P15_82595; ({ const Value t183570[] = {a2_82596, Value(0.0), w_82597, Value(1.9), ({ const Value t183571[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_82599, undefined, t183571, uint32_t(1)); })}; invoke(t183569, NM(113), SITE(121530), t183570, uint32_t(5)); }); });
if (less(get(P15_82595, NM(265), SITE(121531)), Value(4.0), 1)) {
{
Value l_82600 = Value(array());
{ double e_82601 = (-3.0);
for (; ({ double t183573 = e_82601; (t183573 < ((num(w_82597) / 0.8) + 1.0)); }); (e_82601 = (e_82601 + 1.0))) {
(void)({ const Value t183574 = l_82600; ({ const Value t183575[] = {listed({listed({({ const Value t183576[] = {add(a2_82596, Value((e_82601 * 0.8))), a2_82596, add(a2_82596, w_82597)}; call(G.clamp4_256, undefined, t183576, uint32_t(3)); }), ({ const Value t183577[] = {Value((num(a2_82596) - num(add(a2_82596, Value((e_82601 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183577, uint32_t(3)); })}), listed({({ const Value t183578[] = {add(add(a2_82596, Value((e_82601 * 0.8))), Value(1.9)), a2_82596, add(a2_82596, w_82597)}; call(G.clamp4_256, undefined, t183578, uint32_t(3)); }), ({ const Value t183579[] = {Value(({ Value t183580 = add(a2_82596, w_82597); (num(t183580) - num(add(a2_82596, Value((e_82601 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183579, uint32_t(3)); })})}), listed({listed({({ const Value t183581[] = {add(a2_82596, Value((e_82601 * 0.8))), a2_82596, add(a2_82596, w_82597)}; call(G.clamp4_256, undefined, t183581, uint32_t(3)); }), ({ const Value t183582[] = {Value((1.9 - Jmax(0.0, ((-e_82601) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183582, uint32_t(3)); })}), listed({({ const Value t183583[] = {add(add(a2_82596, Value((e_82601 * 0.8))), Value(1.9)), a2_82596, add(a2_82596, w_82597)}; call(G.clamp4_256, undefined, t183583, uint32_t(3)); }), ({ const Value t183584[] = {Value((1.9 - ({ Value t183585 = add(a2_82596, w_82597); (num(t183585) - num(add(a2_82596, Value((e_82601 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183584, uint32_t(3)); })})})}; invoke(t183574, NM(2), SITE(121532), t183575, uint32_t(2)); }); });
} }
(void)({ const Value t183586 = P15_82595; ({ const Value t183587[] = {l_82600, ({ const Value t183588[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_82599, undefined, t183588, uint32_t(1)); }), Value(1.0)}; invoke(t183586, NM(276), SITE(121533), t183587, uint32_t(3)); }); });
}
}
(void)({ const Value t183589 = P15_82595; ({ const Value t183590[] = {add(a2_82596, Value((num(w_82597) * 0.38))), Value(0.0), Value((num(w_82597) * 0.24)), Value(2.6), ({ const Value t183591[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_82599, undefined, t183591, uint32_t(1)); })}; invoke(t183589, NM(113), SITE(121534), t183590, uint32_t(5)); }); });
(void)({ const Value t183592 = P15_82595; ({ const Value t183593[] = {add(a2_82596, Value((num(w_82597) * 0.42))), Value(3.6), Value((num(w_82597) * 0.16)), Value(0.9), ({ const Value t183594[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_82599, undefined, t183594, uint32_t(1)); })}; invoke(t183592, NM(113), SITE(121535), t183593, uint32_t(5)); }); });
(void)({ const Value t183595 = P15_82595; ({ const Value t183596[] = {add(a2_82596, Value((num(w_82597) * 0.32))), Value(3.5), Value((num(w_82597) * 0.09)), Value(1.1), ({ const Value t183597[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_82599, undefined, t183597, uint32_t(1)); })}; invoke(t183595, NM(113), SITE(121536), t183596, uint32_t(5)); }); });
(void)({ const Value t183598 = P15_82595; ({ const Value t183599[] = {add(a2_82596, Value((num(w_82597) * 0.59))), Value(3.5), Value((num(w_82597) * 0.09)), Value(1.1), ({ const Value t183600[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_82599, undefined, t183600, uint32_t(1)); })}; invoke(t183598, NM(113), SITE(121537), t183599, uint32_t(5)); }); });
(void)({ const Value t183601[] = {K_82594, P15_82595, add(a2_82596, Value((num(w_82597) / 2.0))), w_82597, Value(5.5), Value(2.0), ({ const Value t183602[] = {({ Value t183604 = G.TILE5_3337; element(t183604, ({ const Value t183603[] = {s2_82598, Value(3.0)}; call(G.mod2_3296, undefined, t183603, uint32_t(2)); })); })}; call(f3_82599, undefined, t183602, uint32_t(1)); }), made(SHAPE(1966), {TX(190), Value(0.5)})}; call(G.roof2_3251, undefined, t183601, uint32_t(8)); });
return undefined;
}
// function 101443
Value w13691(const Call& c) { (void)c;   const Value T5_83212 = c.fn->held_()[0];  Value __83217 = c[0]; Value e_83218 = c[1]; 
return listed({Value(((-34.0) + (num(e_83218) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t185408 = T5_83212; ({ const Value t185409[] = {e_83218}; invoke(t185408, NM(158), SITE(122493), t185409, uint32_t(1)); }); }))))), ({ Value t185410 = listed({TX(2365), TX(2401), TX(1701)}); element(t185410, Jmod(num(e_83218), 3.0)); })});
}
// gassho 101537
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value K_83278 = c[0]; Value i_83279 = c[1]; Value T5_83280 = c[2]; 
Value P15_83281 = ({ const Value t185567[] = {K_83278, T5_83280}; call(G.at7_3349, undefined, t185567, uint32_t(2)); }); Value s2_83282 = get(i_83279, NM(137), SITE(122574));
for (Walk t185568(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t185568.next();) { const Value t185569 = listOf(t185568.now()); Value a2_83283 = element(t185569, 0.0); Value k_83284 = element(t185569, 1.0); Value e_83285 = element(t185569, 2.0);
(void)f3769(K_83278, P15_83281, a2_83283, k_83284, add(s2_83282, e_83285));
}
(void)({ const Value t185570[] = {K_83278, P15_83281, listed({listed({Value((-24.0)), Value(15.0), TX(2401)}), listed({Value(25.0), Value(17.0), TX(2401)}), listed({Value(9.0), Value(5.0), TX(2427)})}), s2_83282}; call(G.trees_3354, undefined, t185570, uint32_t(4)); });
return undefined;
}
// potplants 102468
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value K_83893 = c[0]; Value q2_83894 = c[1]; Value T5_83895 = c[2]; 
Value P15_83896 = ({ const Value t187267[] = {K_83893, T5_83895}; call(G.at8_3388, undefined, t187267, uint32_t(2)); }); Value f3_83897 = ({ const Value t187268[] = {K_83893}; call(G.near6_2510, undefined, t187268, uint32_t(1)); }); double n3_83898 = 6.0; Value d_83899 = ({ const Value t187269[] = {K_83893}; call(G.dayOf2_3230, undefined, t187269, uint32_t(1)); });
(void)({ const Value t187270 = T5_83895; ({ const Value t187271[] = {get(T5_83895, NM(7), SITE(123507)), get(T5_83895, NM(8), SITE(123508)), Value(1.7)}; invoke(t187270, NM(341), SITE(123509), t187271, uint32_t(3)); }); });
{ double e_83900 = 0.0;
for (; (e_83900 < n3_83898); (e_83900 = (e_83900 + 1.0))) {
{
double a2_83901 = ((e_83900 - ((n3_83898 - 1.0) / 2.0)) * 0.55); double h4_83902 = (0.5 + (0.6 * num(({ const Value t187273[] = {get(q2_83894, NM(141), SITE(123510)), Value(e_83900)}; call(G.hash_260, undefined, t187273, uint32_t(2)); }))));
(void)({ const Value t187274 = P15_83896; ({ const Value t187275[] = {Value((a2_83901 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t187276[] = {({ Value t187279 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t187279, ({ const Value t187277[] = {({ Value t187278 = get(q2_83894, NM(141), SITE(123511)); add(t187278, Value(e_83900)); }), Value(3.0)}; call(G.mod2_3296, undefined, t187277, uint32_t(2)); })); })}; call(f3_83897, undefined, t187276, uint32_t(1)); })}; invoke(t187274, NM(113), SITE(123512), t187275, uint32_t(5)); }); });
(void)({ const Value t187280 = P15_83896; ({ const Value t187281[] = {({ const Value t187282[] = {({ Value t187283 = get(q2_83894, NM(141), SITE(123513)); add(t187283, Value(e_83900)); }), Value(a2_83901), Value((0.28 + (h4_83902 * 0.5))), Value(0.26), Value((h4_83902 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2527, undefined, t187282, uint32_t(7)); }), ({ const Value t187284[] = {({ Value t187285 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t187285, Jmod(e_83900, 3.0)); })}; call(f3_83897, undefined, t187284, uint32_t(1)); }), Value(less(get(P15_83896, NM(265), SITE(123514)), Value(12.0), 1))}; invoke(t187280, NM(275), SITE(123515), t187281, uint32_t(3)); }); });
if ((less(({ const Value t187286[] = {get(q2_83894, NM(141), SITE(123516)), Value(e_83900), Value(4.0)}; call(G.hash_260, undefined, t187286, uint32_t(3)); }), Value(0.6), 0) && less(get(K_83893, NM(358), SITE(123517)), Value(0.3), 0))) {
{ double k_83903 = 0.0;
for (; (k_83903 < 4.0); (k_83903 = (k_83903 + 1.0))) {
(void)({ const Value t187288 = P15_83896; ({ const Value t187289[] = {Value((a2_83901 + (0.28 * (num(({ const Value t187290[] = {get(q2_83894, NM(141), SITE(123518)), Value(e_83900), Value((k_83903 + 5.0))}; call(G.hash_260, undefined, t187290, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_83902 * (0.25 + (0.5 * num(({ const Value t187291[] = {get(q2_83894, NM(141), SITE(123519)), Value(e_83900), Value((k_83903 + 9.0))}; call(G.hash_260, undefined, t187291, uint32_t(3)); }))))))), Value(0.055), ({ const Value t187292[] = {((less(d_83899, Value(154.0), 1) && less(d_83899, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_83899, Value(200.0), 1) && less(d_83899, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t187293 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t187293, Jmod(k_83903, 3.0)); })))}; call(f3_83897, undefined, t187292, uint32_t(1)); }), Value(false)}; invoke(t187288, NM(262), SITE(123520), t187289, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// turn3 104099
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value k0_84509 = c[0]; Value a0_84510 = c[1]; Value want_84511 = c[2]; Value was_84512 = c[3]; 
Value k_84513 = ({ const Value t188689[] = {({ double t188692 = ({ double t188690 = (num(want_84511) - num(was_84512)); (t188690 / G.STEP9_3466); }); add(Value(t188692), ({ const Value t188691[] = {Value(((num(want_84511) - num(a0_84510)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_256, undefined, t188691, uint32_t(3)); })); }), Value((-G.BEND2_3471)), Value(G.BEND2_3471)}; call(G.clamp4_256, undefined, t188689, uint32_t(3)); });
return add(k0_84509, ({ const Value t188693[] = {Value((num(k_84513) - num(k0_84509))), Value(((-0.000022) * G.STEP9_3466)), Value((0.000022 * G.STEP9_3466))}; call(G.clamp4_256, undefined, t188693, uint32_t(3)); }));
}
// walk 104160
Value w13931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84538 = c[0]; Value a2_84539 = c[1]; Value b_84540 = c[2]; 
const Value t188790 = listOf(q2_84538); Value h4_84541 = element(t188790, 0.0); Value k_84542 = element(t188790, 1.0); Value x_84543 = element(t188790, 2.0); Value z_84544 = element(t188790, 3.0); Value was_84545 = ({ const Value t188791 = self; ({ const Value t188792[] = {a2_84539}; invoke(t188791, NM(3163), SITE(124336), t188792, uint32_t(1)); }); });
{ Value s2_84546 = add(a2_84539, Value(G.STEP9_3466));
for (; ({ Value t188795 = s2_84546; less(t188795, add(b_84540, Value(0.01)), 2); }); (void)(s2_84546 = ({ Value t188793 = s2_84546; add(t188793, Value(G.STEP9_3466)); }))) {
{
Value want_84547 = ({ const Value t188796 = self; ({ const Value t188797[] = {s2_84546}; invoke(t188796, NM(3163), SITE(124337), t188797, uint32_t(1)); }); }); Value h0_84548 = h4_84541;
(void)(k_84542 = ({ const Value t188798[] = {k_84542, h0_84548, want_84547, was_84545}; call(G.turn3_3472, undefined, t188798, uint32_t(4)); }));
(void)(h4_84541 = add(h0_84548, Value(({ Value t188799 = k_84542; (num(t188799) * G.STEP9_3466); }))));
(void)(x_84543 = ({ Value t188801 = x_84543; add(t188801, Value(({ double t188800 = std::sin((num(add(h4_84541, h0_84548)) / 2.0)); (t188800 * G.STEP9_3466); }))); }));
(void)(z_84544 = Value(({ Value t188803 = z_84544; (num(t188803) - ({ double t188802 = std::cos((num(add(h4_84541, h0_84548)) / 2.0)); (t188802 * G.STEP9_3466); })); })));
(void)(was_84545 = want_84547);
}
} }
return listed({h4_84541, k_84542, x_84543, z_84544});
}
// leftHand 104297
Value w13945(const Call& c) { (void)c;     Value w_84614 = c[0]; 
return Value((equal(({ Value t188939; t188939 = ({ const Value t188940 = get(w_84614, NM(79), SITE(124444)); if (t188940.none()) goto L188938; get(t188940, NM(115), SITE(124445)); }); L188938: t188939; }), TX(13)) && !truthy(get(w_84614, NM(123), SITE(124446)))));
}
// e 105894
Value f14045(Value x_84985, Value u_84986, Value o_84987, double y_84988, Value a2_84979) { 
return ({ const Value t189522[] = {add(element(x_84985, 0.0), u_84986), add(element(x_84985, 1.0), o_84987), add(element(x_84985, 2.0), Value(y_84988))}; call(a2_84979, undefined, t189522, uint32_t(3)); });
}
// farm 105947
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85057 = c[0]; Value sc_85058 = c[1]; Value L3_85059 = c[2]; Value i_85060 = c[3]; 
const Value t189611 = T5_85057; needObject(t189611); Value a2_85061 = get(t189611, NM(126), SITE(124967)); Value box10_85062 = get(t189611, NM(113), SITE(124968)); Value m3_85063 = get(i_85060, NM(78), SITE(124969)); double M7_85064 = 12.7; double o_85065 = 5.7; double x_85066 = 15.5; double y_85067 = 4.62; double r_85068 = 6.2; double X_85069 = 12.4; Value tin_85070 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_85071 = 14.0;
for (Walk t189612(listed({Value((-1.0)), Value(1.0)})); t189612.next();) { Value e_85072 = t189612.now();
{
{ double n3_85073 = 0.0;
for (; (n3_85073 < N8_85071); (n3_85073 = (n3_85073 + 1.0))) {
{
double u_85074 = (((n3_85073 / N8_85071) * 2.0) - 1.0); double v_85075 = ((((n3_85073 + 1.0) / N8_85071) * 2.0) - 1.0);
(void)({ const Value t189614 = L3_85059; ({ const Value t189615[] = {({ const Value t189616[] = {add(m3_85063, Value((u_85074 * x_85066))), Value((M7_85064 + (num(e_85072) * o_85065))), Value((y_85067 + 0.3))}; call(a2_85061, undefined, t189616, uint32_t(3)); }), ({ const Value t189617[] = {add(m3_85063, Value((v_85075 * x_85066))), Value((M7_85064 + (num(e_85072) * o_85065))), Value((y_85067 + 0.3))}; call(a2_85061, undefined, t189617, uint32_t(3)); }), ({ const Value t189618[] = {add(m3_85063, Value((v_85075 * X_85069))), Value(M7_85064), Value(r_85068)}; call(a2_85061, undefined, t189618, uint32_t(3)); }), ({ const Value t189619[] = {add(m3_85063, Value((u_85074 * X_85069))), Value(M7_85064), Value(r_85068)}; call(a2_85061, undefined, t189619, uint32_t(3)); }), ({ const Value t189620 = sc_85058; ({ const Value t189621[] = {({ const Value t189622[] = {tin_85070, Value(({ double t189623 = (truthy(double(i32(n3_85073) & i32(1.0))) ? 1.04 : 0.93); (t189623 * (less(e_85072, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3568, undefined, t189622, uint32_t(2)); })}; invoke(t189620, NM(310), SITE(124970), t189621, uint32_t(1)); }); }), Value(3.0)}; invoke(t189614, NM(1663), SITE(124971), t189615, uint32_t(6)); }); });
}
} }
{ double n3_85076 = 0.0;
for (; (n3_85076 < 4.0); (n3_85076 = (n3_85076 + 1.0))) {
{
double u_85077 = ((n3_85076 / 2.0) - 1.0); double v_85078 = (((n3_85076 + 1.0) / 2.0) - 1.0);
(void)({ const Value t189625 = L3_85059; ({ const Value t189626[] = {({ const Value t189627[] = {add(m3_85063, Value((num(e_85072) * x_85066))), Value((M7_85064 + (u_85077 * o_85065))), Value((y_85067 + 0.3))}; call(a2_85061, undefined, t189627, uint32_t(3)); }), ({ const Value t189628[] = {add(m3_85063, Value((num(e_85072) * x_85066))), Value((M7_85064 + (v_85078 * o_85065))), Value((y_85067 + 0.3))}; call(a2_85061, undefined, t189628, uint32_t(3)); }), ({ const Value t189629[] = {add(m3_85063, Value((num(e_85072) * X_85069))), Value(M7_85064), Value(r_85068)}; call(a2_85061, undefined, t189629, uint32_t(3)); }), ({ const Value t189630[] = {add(m3_85063, Value((num(e_85072) * X_85069))), Value(M7_85064), Value(r_85068)}; call(a2_85061, undefined, t189630, uint32_t(3)); }), ({ const Value t189631 = sc_85058; ({ const Value t189632[] = {({ const Value t189633[] = {tin_85070, Value((truthy(double(i32(n3_85076) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim4_3568, undefined, t189633, uint32_t(2)); })}; invoke(t189631, NM(310), SITE(124972), t189632, uint32_t(1)); }); }), Value(3.0)}; invoke(t189625, NM(1663), SITE(124973), t189626, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t189634[] = {Value((num(m3_85063) - x_85066)), add(m3_85063, Value(x_85066)), Value((M7_85064 - o_85065)), Value((M7_85064 + o_85065)), Value(y_85067), Value((y_85067 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box10_85062, undefined, t189634, uint32_t(7)); });
for (Walk t189635(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t189635.next();) { Value s2_85079 = t189635.now();
(void)({ const Value t189636[] = {Value((num(add(m3_85063, s2_85079)) - 0.1)), add(add(m3_85063, s2_85079), Value(0.1)), Value((G.P13_3567 - 0.1)), Value((G.P13_3567 + 0.1)), Value(0.15), Value(y_85067), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box10_85062, undefined, t189636, uint32_t(7)); });
}
return Value(y_85067);
}
// wordFor 106315
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value w_85403 = c[0]; Value i_85404 = c[1]; 
Value q2_85405 = ({ const Value t190129 = G.spec_3585; ({ const Value t190130[] = {i_85404}; invoke(t190129, NM(197), SITE(125239), t190130, uint32_t(1)); }); });
if (({ Value t190131 = q2_85405; equal(t190131, ({ 0.0; undefined; })); })) {
{
Value l_85406 = ({ const Value t190135 = ({ Value t190133; t190133 = ({ const Value t190134 = get(get(w_85403, NM(79), SITE(125240)), NM(552), SITE(125241)); if (t190134.none()) goto L190132; get(t190134, NM(1024), SITE(125242)); }); L190132: t190133; }); truthy(t190135) ? t190135 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t190136 = G.spec_3585; ({ const Value t190137[] = {i_85404, (q2_85405 = f243(w_85403, i_85404, ({ const Value t190138[] = {w_85403, i_85404, l_85406}; call(G.accentOf_651, undefined, t190138, uint32_t(3)); })))}; invoke(t190136, NM(200), SITE(125243), t190137, uint32_t(2)); }); });
}
}
return q2_85405;
}
// sheet 108461
Value w14248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86338 = c[0]; Value d_86339 = c[1]; Value w_86340 = c[2]; Value deep4_86341 = c[3]; Value c2_86342 = c[4]; Value t191700 = c[5]; if (t191700.undef()) t191700 = Value(2.3); Value y_86343 = t191700; 
(void)({ const Value t191701 = self; ({ const Value t191702[] = {add(X_86338, Value((num(w_86340) / 2.0))), d_86339}; invoke(t191701, NM(54), SITE(126105), t191702, uint32_t(2)); }); });
Value h4_86344 = listed({y_86343, add(y_86343, Value((0.25 * num(({ const Value t191703 = self; invoke(t191703, NM(158), SITE(126106), nullptr, uint32_t(0)); }))))), add(y_86343, Value(0.5)), add(y_86343, Value(0.35))}); Value bam_86345 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t191704 = self; ({ const Value t191705[] = {X_86338, d_86339, Value(0.0), element(h4_86344, 0.0), Value(0.07), bam_86345}; invoke(t191704, NM(489), SITE(126107), t191705, uint32_t(6)); }); });
(void)({ const Value t191706 = self; ({ const Value t191707[] = {add(X_86338, w_86340), d_86339, Value(0.0), element(h4_86344, 1.0), Value(0.07), bam_86345}; invoke(t191706, NM(489), SITE(126108), t191707, uint32_t(6)); }); });
(void)({ const Value t191708 = self; ({ const Value t191709[] = {X_86338, add(d_86339, deep4_86341), Value(0.0), element(h4_86344, 3.0), Value(0.07), bam_86345}; invoke(t191708, NM(489), SITE(126109), t191709, uint32_t(6)); }); });
(void)({ const Value t191710 = self; ({ const Value t191711[] = {add(X_86338, w_86340), add(d_86339, deep4_86341), Value(0.0), element(h4_86344, 2.0), Value(0.07), bam_86345}; invoke(t191710, NM(489), SITE(126110), t191711, uint32_t(6)); }); });
double m3_86346 = (({ Value t191712 = element(h4_86344, 0.0); Jmin(num(t191712), num(element(h4_86344, 1.0))); }) - 0.22);
(void)({ const Value t191713 = self; ({ const Value t191714[] = {listed({listed({Value((num(X_86338) - 0.15)), element(h4_86344, 0.0), Value((num(d_86339) - 0.1))}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value(m3_86346), Value((num(d_86339) - 0.15))}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value((m3_86346 + 0.3)), add(d_86339, deep4_86341)}), listed({Value((num(X_86338) - 0.15)), element(h4_86344, 3.0), add(d_86339, deep4_86341)})}), c2_86342, Value(3.0), Value(1.0)}; invoke(t191713, NM(801), SITE(126111), t191714, uint32_t(4)); }); });
(void)({ const Value t191715 = self; ({ const Value t191716[] = {listed({listed({add(X_86338, Value((num(w_86340) / 2.0))), Value(m3_86346), Value((num(d_86339) - 0.15))}), listed({add(add(X_86338, w_86340), Value(0.15)), element(h4_86344, 1.0), Value((num(d_86339) - 0.1))}), listed({add(add(X_86338, w_86340), Value(0.15)), element(h4_86344, 2.0), add(d_86339, deep4_86341)}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value((m3_86346 + 0.3)), add(d_86339, deep4_86341)})}), ({ const Value t191717[] = {c2_86342, Value(0.92)}; call(G.dim8_3669, undefined, t191717, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191715, NM(801), SITE(126112), t191716, uint32_t(4)); }); });
(void)({ const Value t191718 = self; ({ const Value t191719[] = {listed({listed({Value((num(X_86338) - 0.15)), Value((num(element(h4_86344, 0.0)) - 0.22)), Value((num(d_86339) - 0.1))}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value((m3_86346 - 0.16)), Value((num(d_86339) - 0.15))}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value(m3_86346), Value((num(d_86339) - 0.15))}), listed({Value((num(X_86338) - 0.15)), element(h4_86344, 0.0), Value((num(d_86339) - 0.1))})}), ({ const Value t191720[] = {c2_86342, Value(0.8)}; call(G.dim8_3669, undefined, t191720, uint32_t(2)); })}; invoke(t191718, NM(801), SITE(126113), t191719, uint32_t(2)); }); });
(void)({ const Value t191721 = self; ({ const Value t191722[] = {listed({listed({add(X_86338, Value((num(w_86340) / 2.0))), Value((m3_86346 - 0.16)), Value((num(d_86339) - 0.15))}), listed({add(add(X_86338, w_86340), Value(0.15)), Value((num(element(h4_86344, 1.0)) - 0.2)), Value((num(d_86339) - 0.1))}), listed({add(add(X_86338, w_86340), Value(0.15)), element(h4_86344, 1.0), Value((num(d_86339) - 0.1))}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value(m3_86346), Value((num(d_86339) - 0.15))})}), ({ const Value t191723[] = {c2_86342, Value(0.76)}; call(G.dim8_3669, undefined, t191723, uint32_t(2)); })}; invoke(t191721, NM(801), SITE(126114), t191722, uint32_t(2)); }); });
return undefined;
}
// a2 110377
Value f14366(Value s2_86986, Value o_86987, Value h4_86988, Value sc_86979, Value out10_86982, Value at15_86981) { 
Value p_86989 = ({ const Value t193541 = sc_86979; ({ const Value t193542[] = {s2_86986, out10_86982}; invoke(t193541, NM(194), SITE(127051), t193542, uint32_t(2)); }); });
return ({ const Value t193543[] = {p_86989, o_86987, add(get(p_86989, NM(221), SITE(127052)), h4_86988)}; call(at15_86981, undefined, t193543, uint32_t(3)); });
}
Value w14366(const Call& c) { (void)c; const Value sc_86979 = c.fn->held_()[0]; const Value out10_86982 = c.fn->held_()[1]; const Value at15_86981 = c.fn->held_()[2]; return Value(f14366(c[0], c[1], c[2], sc_86979, out10_86982, at15_86981)); }
// box 110389
Value w14370(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_86980 = c.fn->held_()[0]; const Value a2_86983 = c.fn->held_()[1]; const Value sc_86979 = c.fn->held_()[2]; const Value out10_86982 = c.fn->held_()[3]; const Value at15_86981 = c.fn->held_()[4];  Value s0_87005 = c[0]; Value s1_87006 = c[1]; Value o0_87007 = c[2]; Value o1_87008 = c[3]; Value y02_87009 = c[4]; Value y12_87010 = c[5]; Value c2_87011 = c[6]; Value t193555 = c[7]; if (t193555.undef()) t193555 = Value(3.0); Value k_87012 = t193555; Value t193556 = c[8]; if (t193556.undef()) t193556 = Value(0.0); Value lamps3_87013 = t193556; 
(void)({ const Value t193557 = L3_86980; ({ const Value t193558[] = {f14366(s0_87005, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14368(c2_87011, 0.86, k_87012), k_87012}; invoke(t193557, NM(1663), SITE(127058), t193558, uint32_t(6)); }); });
(void)({ const Value t193559 = L3_86980; ({ const Value t193560[] = {f14366(s1_87006, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14368(c2_87011, 0.7, k_87012), k_87012}; invoke(t193559, NM(1663), SITE(127059), t193560, uint32_t(6)); }); });
(void)({ const Value t193561 = L3_86980; ({ const Value t193562[] = {f14366(s1_87006, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14368(c2_87011, 0.76, k_87012), k_87012}; invoke(t193561, NM(1663), SITE(127060), t193562, uint32_t(6)); }); });
if (less(y12_87010, Value(0.5), 1)) {
(void)({ const Value t193563 = L3_86980; ({ const Value t193564[] = {f14366(s0_87005, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14368(c2_87011, 0.92, k_87012), k_87012}; invoke(t193563, NM(1663), SITE(127061), t193564, uint32_t(6)); }); });
}
(void)({ const Value t193565 = L3_86980; ({ const Value t193566[] = {f14366(s0_87005, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o1_87008, y12_87010, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o0_87007, y12_87010, sc_86979, out10_86982, at15_86981), f14368(c2_87011, 1.05, k_87012), k_87012}; invoke(t193565, NM(1663), SITE(127062), t193566, uint32_t(6)); }); });
if (truthy(({ const bool t193567 = less(y02_87009, Value(1.0), 1); !t193567 ? Value(t193567) : lamps3_87013; }))) {
{
double x_87014 = ((num(s1_87006) - num(s0_87005)) / 2.0);
(void)({ const Value t193568[] = {made(SHAPE(2032), {a2_86983}), L3_86980, add(s0_87005, Value(x_87014)), listed({listed({Value(x_87014), o0_87007}), listed({Value(x_87014), o1_87008}), listed({Value((-x_87014)), o1_87008}), listed({Value((-x_87014)), o0_87007})}), Value(function(w14371, "", 0, {y02_87009}, 2)), c2_87011, listed({Value((-x_87014)), Value(x_87014), o0_87007, o1_87008}), lamps3_87013}; call(G.soffit_3573, undefined, t193568, uint32_t(8)); });
}
} else {
if (less(y02_87009, Value(1.0), 1)) {
(void)({ const Value t193569 = L3_86980; ({ const Value t193570[] = {f14366(s1_87006, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s1_87006, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o1_87008, y02_87009, sc_86979, out10_86982, at15_86981), f14366(s0_87005, o0_87007, y02_87009, sc_86979, out10_86982, at15_86981), f14368(c2_87011, (equal(k_87012, Value(3.0)) ? 0.95 : 0.55), k_87012), (equal(k_87012, Value(3.0)) ? Value(G.CEIL_3572) : k_87012)}; invoke(t193569, NM(1663), SITE(127063), t193570, uint32_t(6)); }); });
}
}
return undefined;
}
// constructor 111024
Value w14424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87251 = c[0]; Value w_87252 = c[1]; Value st4_87253 = c[2]; 
(void)({ const Value t194031 = gl_87251; set(self, NM(339), t194031, SITE(127409)); t194031; });
(void)({ const Value t194032 = w_87252; set(self, NM(4), t194032, SITE(127410)); t194032; });
(void)({ const Value t194033 = st4_87253; set(self, NM(152), t194033, SITE(127411)); t194033; });
(void)({ const Value t194034 = construct(global(NM(423), SITE(127412)), nullptr, uint32_t(0)); set(self, NM(2646), t194034, SITE(127413)); t194034; });
(void)({ const Value t194039 = ({ const Value t194037 = ({ const Value t194035 = global(NM(5), SITE(127414)); ({ const Value t194036[] = {TX(19)}; invoke(t194035, NM(41), SITE(127415), t194036, uint32_t(1)); }); }); ({ const Value t194038[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t194037, NM(43), SITE(127416), t194038, uint32_t(2)); }); }); set(self, NM(160), t194039, SITE(127417)); t194039; });
(void)({ const Value t194044 = ({ const Value t194042 = ({ const Value t194040 = global(NM(5), SITE(127418)); ({ const Value t194041[] = {TX(19)}; invoke(t194040, NM(41), SITE(127419), t194041, uint32_t(1)); }); }); ({ const Value t194043[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t194042, NM(43), SITE(127420), t194043, uint32_t(2)); }); }); set(self, NM(1726), t194044, SITE(127421)); t194044; });
(void)({ const Value t194045 = null; set(self, NM(3209), t194045, SITE(127422)); t194045; });
return self;
}
// stopNear 111517
Value f14532(Value s2_87855, Value stops2_87842) { 
return ({ const Value t195009 = stops2_87842; ({ const Value t195010[] = {Value(function(w14533, "", 1, {s2_87855}, 2))}; invoke(t195009, NM(56), SITE(127947), t195010, uint32_t(1)); }); });
}
Value w14532(const Call& c) { (void)c; const Value stops2_87842 = c.fn->held_()[0]; return Value(f14532(c[0], stops2_87842)); }
// function 111645
Value w14568(const Call& c) { (void)c;     Value v_88029 = c[0]; 
return Value(less(v_88029, Value(0.4), 1));
}
// function 111695
Value w14594(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0];  Value f3_88128 = c[0]; 
return Value((num(({ const Value t195318[] = {f3_88128}; call(o_88119, undefined, t195318, uint32_t(1)); })) - 0.7));
}
// mid22 112783
Value w14726(const Call& c) { (void)c;     Value l_88768 = c[0]; 
return ({ Value t196255 = ({ const Value t196253 = ({ const Value t196252 = l_88768; invoke(t196252, NM(232), SITE(129009), nullptr, uint32_t(0)); }); ({ const Value t196254[] = {Value(function(w14727, "", 2, {}, 2))}; invoke(t196253, NM(68), SITE(129010), t196254, uint32_t(1)); }); }); element(t196255, double(i32(num(lengthOf(l_88768, SITE(129011)))) >> (u32(1.0) & 31))); });
}
// roam 113653
Value w14763(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_7226;
}
// function 115470
Value w14833(const Call& c) { (void)c;   const double mid5_89086 = num(c.fn->held_()[0]);  Value K_89088 = c[0]; 
return f3584(K_89088, mid5_89086, 800.0);
}
// with 115732
Value w14853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_89139 = c[0]; Value b_89140 = c[1]; 
Value d_89141 = ({ const Value t197138[] = {Value((num(({ Value t197140 = ({ Value t197139 = get(self, NM(146), SITE(129606)); add(t197139, get(a2_89139, NM(146), SITE(129607))); }); add(t197140, get(b_89140, NM(146), SITE(129608))); })) * 28.0))}; construct(global(NM(1174), SITE(129609)), t197138, uint32_t(1)); });
(void)({ const Value t197141 = d_89141; ({ const Value t197142[] = {({ const Value t197143 = self; invoke(t197143, NM(587), SITE(129610), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t197141, NM(200), SITE(129611), t197142, uint32_t(2)); }); });
(void)({ const Value t197144 = d_89141; ({ const Value t197145[] = {({ const Value t197146 = a2_89139; invoke(t197146, NM(587), SITE(129612), nullptr, uint32_t(0)); }), Value((num(get(self, NM(146), SITE(129613))) * 28.0))}; invoke(t197144, NM(200), SITE(129614), t197145, uint32_t(2)); }); });
(void)({ const Value t197147 = d_89141; ({ const Value t197148[] = {({ const Value t197149 = b_89140; invoke(t197149, NM(587), SITE(129615), nullptr, uint32_t(0)); }), Value((num(({ Value t197150 = get(self, NM(146), SITE(129616)); add(t197150, get(a2_89139, NM(146), SITE(129617))); })) * 28.0))}; invoke(t197147, NM(200), SITE(129618), t197148, uint32_t(2)); }); });
return d_89141;
}
// lineAt 116163
Value w14908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89434 = c[0]; Value D10_89435 = c[1]; 
double k_89436 = std::floor((num(s2_89434) / G.PIECE_3950));
for (Walk t197809(listed({Value(k_89436), Value((k_89436 - 1.0))})); t197809.next();) { Value a2_89437 = t197809.now();
{
if ((less(a2_89437, Value(k_89436), 0) && ((num(s2_89434) - (k_89436 * G.PIECE_3950)) > 0.001))) {
break;
}
if (!equal(({ const Value t197810 = self; ({ const Value t197811[] = {a2_89437}; invoke(t197810, NM(3266), SITE(130160), t197811, uint32_t(1)); }); }), D10_89435)) {
continue;
}
for (Walk t197812(({ const Value t197813 = self; ({ const Value t197814[] = {a2_89437}; invoke(t197813, NM(3268), SITE(130161), t197814, uint32_t(1)); }); })); t197812.next();) { Value q2_89438 = t197812.now();
if ((std::fabs((num(get(q2_89438, NM(78), SITE(130162))) - num(s2_89434))) < 1e-9)) {
return q2_89438;
}
}
}
}
return null;
}
// at15 116237
Value w14915(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_89495 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side7_89485 = c.fn->held_()[1]; Box* B13_89496 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_89497 = num(c.fn->held_()[3]); const Value u_89499 = c.fn->held_()[4];  Value j2_89513 = c[0]; 
(void)({ const Value t197947 = self; ({ const Value t197948[] = {A3_89495->v, side7_89485, j2_89513}; invoke(t197947, NM(3267), SITE(130260), t197948, uint32_t(3)); }); });
(void)({ const Value t197949 = self; ({ const Value t197950[] = {B13_89496->v, side7_89485, j2_89513}; invoke(t197949, NM(3267), SITE(130261), t197950, uint32_t(3)); }); });
return ({ const Value t197951[] = {element(element(get(A3_89495->v, NM(158), SITE(130262)), n3_89497), j2_89513), element(element(get(B13_89496->v, NM(158), SITE(130263)), n3_89497), j2_89513), u_89499}; call(G.mix3_257, undefined, t197951, uint32_t(3)); });
}
// function 116374
Value w14938(const Call& c) { (void)c;     Value i_89700 = c[0]; 
return Value(equal(get(i_89700, NM(57), SITE(130837)), TX(65)));
}
// cut3 116562
Value f14973(Value q2_89861, Value r_89862, Value p_89863, double u_89852, double w0_89851, Value at15_89689, Value side7_89727, Value oy_89667) { Globals& G = *now_; 
Value h4_89864 = ({ const Value t198803[] = {get(q2_89861, NM(203), SITE(131037)), get(r_89862, NM(203), SITE(131038)), Value(u_89852)}; call(G.mix3_257, undefined, t198803, uint32_t(3)); });
return ({ Obj* t198804 = object(4); copyInto(t198804, q2_89861); t198804->put(NM(248), Value(w0_89851)); t198804->put(NM(203), h4_89864); t198804->put(NM(254), f14949(p_89863, Value((num(side7_89727) * num(add((less(side7_89727, Value(0.0), 0) ? get(p_89863, NM(1698), SITE(131039)) : get(p_89863, NM(1699), SITE(131040))), Value(w0_89851))))), h4_89864, oy_89667)); Value{t198804}; });
}
// function 117018
Value w15069(const Call& c) { (void)c;   Box* X_90263 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_90264 = c[0]; 
return Value((({ Value t199515 = add(X_90263->v, Value(1.8)); less(t199515, get(q2_90264, NM(78), SITE(131636)), 1); }) && ({ Value t199516 = X_90263->v; less(t199516, add(get(q2_90264, NM(76), SITE(131637)), Value(0.1)), 0); })));
}
// function 117102
Value w15085(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0]; const Value side7_90353 = c.fn->held_()[1]; const Value z_90356 = c.fn->held_()[2];  Value q3_90392 = c[0]; 
return Value(((((std::fabs((num(X_90366) - num(get(q3_90392, NM(78), SITE(131780))))) < 24.0) && less(side7_90353, Value(0.0), 1)) && less(z_90356, Value(110.0), 0)) && equal(get(q3_90392, NM(57), SITE(131781)), TX(41))));
}
// function 117167
Value w15094(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_90454 = c.fn->held_()[0]; const Value S110_90455 = c.fn->held_()[1]; const Value side7_90461 = c.fn->held_()[2]; const Value sd_90460 = c.fn->held_()[3]; const Value tun_90456 = c.fn->held_()[4]; const Value out10_90453 = c.fn->held_()[5]; const Value st4_90459 = c.fn->held_()[6]; const Value all6_90457 = c.fn->held_()[7];  Value z0_90462 = c[0]; Value e_90463 = c[1]; 
double G17_90464 = (9.0 + (num(e_90463) * 1.5));
{ double i_90465 = std::ceil((num(S03_90454) / G17_90464));
for (; less(Value((i_90465 * G17_90464)), S110_90455, 0); (i_90465 = (i_90465 + 1.0))) {
{
Value j_90466 = ({ Value t199755 = add(Value((i_90465 * 9.0)), e_90463); add(t199755, Value((less(side7_90461, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_90467 = ({ double t199758 = (num(S110_90455) - 0.01); Jmin(t199758, (({ double t199757 = i_90465; (t199757 + (0.8 * num(({ const Value t199756[] = {sd_90460, Value(86.0), j_90466}; call(G.hash_260, undefined, t199756, uint32_t(3)); })))); }) * G17_90464)); });
if (truthy(({ const Value t199762 = ({ const Value t199759 = tun_90456; ({ const Value t199760[] = {Value(function(w15095, "", 1, {Value(X_90467)}, 2))}; invoke(t199759, NM(56), SITE(131856), t199760, uint32_t(1)); }); }); truthy(t199762) ? t199762 : Value(less(({ const Value t199761 = get(out10_90453, NM(1706), SITE(131857)); truthy(t199761) ? t199761 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_90468 = (num(z0_90462) * (1.0 + (0.12 * num(({ const Value t199763[] = {sd_90460, Value(87.0), j_90466}; call(G.hash_260, undefined, t199763, uint32_t(3)); }))))); Value p_90469 = ({ const Value t199764 = self; ({ const Value t199765[] = {Value(X_90467), out10_90453}; invoke(t199764, NM(194), SITE(131858), t199765, uint32_t(2)); }); }); double lat2_90470 = (less(side7_90461, Value(0.0), 0) ? (30.0 - z_90468) : (num(add(get(p_90469, NM(1699), SITE(131859)), Value(z_90468))) - 47.5)); Value h4_90471 = ({ const Value t199766 = self; ({ const Value t199767[] = {p_90469, side7_90461, Value(std::fabs(lat2_90470)), Value(X_90467)}; invoke(t199766, NM(1709), SITE(131860), t199767, uint32_t(4)); }); });
if (((equal(h4_90471, null) || (f3806(self, Value(X_90467), Value(z_90468), h4_90471, side7_90461) < 0.5)) || (less(side7_90461, Value(0.0), 0) && !equal(({ const Value t199768 = self; ({ const Value t199769[] = {Value(X_90467), Value(z_90468), h4_90471}; invoke(t199768, NM(1509), SITE(131861), t199769, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_90472 = ({ const Value t199770[] = {Value(z_90468)}; call(G.rowOf2_3489, undefined, t199770, uint32_t(1)); }); double x__90473 = (X_90467 + (less(side7_90461, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_90474 = less(({ Value t199775 = ({ Value t199773 = ({ const Value t199771[] = {sd_90460, add(Value(3585.0), n3_90472), Value((x__90473 / 130.0))}; call(G.noise_261, undefined, t199771, uint32_t(3)); }); add(t199773, Value((0.3 * num(({ const Value t199772[] = {sd_90460, add(Value(3586.0), n3_90472), Value((x__90473 / 40.0))}; call(G.noise_261, undefined, t199772, uint32_t(3)); }))))); }); add(t199775, Value((0.4 * (num(({ const Value t199774[] = {sd_90460, Value(88.0), j_90466}; call(G.hash_260, undefined, t199774, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_90475 = ({ const Value t199776[] = {sd_90460, Value(89.0), j_90466}; call(G.hash_260, undefined, t199776, uint32_t(3)); }); Value q2_90476 = ({ const Value t199777 = st4_90459; ({ const Value t199778[] = {(leafy_90474 ? (less(k_90475, Value(0.7), 0) ? TX(8728) : TX(2332)) : TX(2401)), Value(std::floor((num(k_90475) * 4.0))), Value(double(i32(i_90465) & i32(1.0))), ({ Value t199780 = (less(get(self, NM(358), SITE(131862)), Value(0.25), 1) ? TX(2175) : TX(2)); add(t199780, ({ const Value t199779 = get(st4_90459, NM(1384), SITE(131863)); truthy(t199779) ? t199779 : TX(2); })); })}; invoke(t199777, NM(291), SITE(131864), t199778, uint32_t(4)); }); }); double T5_90477 = ({ double t199781 = (leafy_90474 ? (11.0 + (6.0 * num(k_90475))) : (17.0 + (9.0 * num(k_90475)))); (t199781 * (1.0 + (0.05 * num(e_90463)))); }); double half6_90478 = ((T5_90477 * 0.5) / num(get(q2_90476, NM(198), SITE(131865)))); Value lb_90479 = ({ const Value t199782[] = {p_90469, Value(lat2_90470)}; call(G.bow2_3475, undefined, t199782, uint32_t(2)); }); Value x_90480 = ({ Value t199783 = get(p_90469, NM(7), SITE(131866)); add(t199783, Value((num(get(p_90469, NM(160), SITE(131867))) * num(lb_90479)))); }); Value zq_90481 = ({ Value t199784 = get(p_90469, NM(139), SITE(131868)); add(t199784, Value((num(get(p_90469, NM(146), SITE(131869))) * num(lb_90479)))); }); double y02_90482 = (({ double t199785 = (num(h4_90471) - num(get(out10_90453, NM(8), SITE(131870)))); (t199785 - ((T5_90477 * 0.06) / num(get(q2_90476, NM(198), SITE(131871))))); }) - 0.3); double y12_90483 = (y02_90482 + (T5_90477 / num(get(q2_90476, NM(198), SITE(131872))))); Value a2_90484 = listed({Value((num(x_90480) - (num(get(p_90469, NM(160), SITE(131873))) * half6_90478))), Value(y02_90482), Value((num(zq_90481) - (num(get(p_90469, NM(146), SITE(131874))) * half6_90478)))}); Value b_90485 = listed({add(x_90480, Value((num(get(p_90469, NM(160), SITE(131875))) * half6_90478))), Value(y02_90482), add(zq_90481, Value((num(get(p_90469, NM(146), SITE(131876))) * half6_90478)))}); Value u0_90486 = add(get(q2_90476, NM(569), SITE(131877)), Value(0.001)); Value u1_90487 = add(get(q2_90476, NM(569), SITE(131878)), Value(0.124)); Value v0_90488 = add(get(q2_90476, NM(188), SITE(131879)), Value(0.124)); Value v1_90489 = add(get(q2_90476, NM(188), SITE(131880)), Value(0.001));
(void)({ const Value t199787 = add(({ const Value t199786 = get(out10_90453, NM(1706), SITE(131881)); truthy(t199786) ? t199786 : Value(0.0); }), Value(1.0)); set(out10_90453, NM(1706), t199787, SITE(131882)); t199787; });
(void)({ const Value t199788 = all6_90457; ({ const Value t199789[] = {listed({Value(X_90467), ({ Arr* t199790 = array(24); spread(t199790, a2_90484); t199790->push(u0_90486); t199790->push(v0_90488); spread(t199790, b_90485); t199790->push(u1_90487); t199790->push(v0_90488); t199790->push(element(b_90485, 0.0)); t199790->push(Value(y12_90483)); t199790->push(element(b_90485, 2.0)); t199790->push(u1_90487); t199790->push(v1_90489); spread(t199790, a2_90484); t199790->push(u0_90486); t199790->push(v0_90488); t199790->push(element(b_90485, 0.0)); t199790->push(Value(y12_90483)); t199790->push(element(b_90485, 2.0)); t199790->push(u1_90487); t199790->push(v1_90489); t199790->push(element(a2_90484, 0.0)); t199790->push(Value(y12_90483)); t199790->push(element(a2_90484, 2.0)); t199790->push(u0_90486); t199790->push(v1_90489); Value{t199790}; })})}; invoke(t199788, NM(2), SITE(131883), t199789, uint32_t(1)); }); });
}
} }
return undefined;
}
// livery 120301
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91692 = c[0]; Value s2_91693 = c[1]; Value t202693 = c[2]; if (t202693.undef()) t202693 = get(get(P15_91692, NM(143), SITE(134610)), NM(734), SITE(134611)); Value k_91694 = t202693; 
return ({ const Value t202694[] = {P15_91692, ({ const Value t202695[] = {s2_91693}; call(G.shell2_4030, undefined, t202695, uint32_t(1)); }), Value(function(w15324, "", 0, {k_91694, P15_91692}, 2))}; call(G.inside9_4032, undefined, t202694, uint32_t(3)); });
}
// back 121497
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91917 = c[0]; 
Value g_91918 = ({ const Value t204059[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t204059, uint32_t(7)); });
(void)({ const Value t204060[] = {P15_91917, g_91918, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_4068, undefined, t204060, uint32_t(5)); });
(void)({ const Value t204061 = P15_91917; ({ const Value t204062[] = {TX(9125), Value(2.0), TX(242), Value(0.9)}; invoke(t204061, NM(204), SITE(135008), t204062, uint32_t(4)); }); });
(void)({ const Value t204063 = P15_91917; ({ const Value t204064[] = {({ const Value t204065[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx2_4025, undefined, t204065, uint32_t(5)); }), Value(0.9), TX(2576), Value(0.7)}; invoke(t204063, NM(204), SITE(135009), t204064, uint32_t(4)); }); });
(void)({ const Value t204066[] = {P15_91917, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_4088, undefined, t204066, uint32_t(6)); });
(void)({ const Value t204067[] = {P15_91917, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_4088, undefined, t204067, uint32_t(6)); });
(void)({ const Value t204068 = P15_91917; ({ const Value t204069[] = {TX(9126), Value(0.5), TX(2576), Value(0.5)}; invoke(t204068, NM(204), SITE(135010), t204069, uint32_t(4)); }); });
(void)({ const Value t204070[] = {P15_91917, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(9099), Value(true), Value(1.4), TX(2581)}; call(G.lam_7252, undefined, t204070, uint32_t(6)); });
(void)({ const Value t204071[] = {P15_91917, Value(54.0), Value(74.0), TX(2581), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_7255, undefined, t204071, uint32_t(7)); });
(void)({ const Value t204072[] = {P15_91917, Value(122.0), TX(2597)}; call(G.plate5_7256, undefined, t204072, uint32_t(3)); });
(void)({ const Value t204073 = P15_91917; ({ const Value t204074[] = {({ const Value t204075[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx2_4025, undefined, t204075, uint32_t(5)); }), TX(46)}; invoke(t204073, NM(127), SITE(135011), t204074, uint32_t(2)); }); });
(void)({ const Value t204076[] = {P15_91917, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_4069, undefined, t204076, uint32_t(6)); });
(void)({ const Value t204077[] = {P15_91917, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_4040, undefined, t204077, uint32_t(4)); });
return undefined;
}
// back 124372
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92465 = c[0]; 
(void)({ const Value t207213[] = {P15_92465, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_4149, undefined, t207213, uint32_t(5)); });
(void)({ const Value t207214 = P15_92465; ({ const Value t207215[] = {TX(9317), Value(1.6), TX(356), Value(0.9)}; invoke(t207214, NM(204), SITE(136055), t207215, uint32_t(4)); }); });
(void)({ const Value t207216[] = {P15_92465, ({ const Value t207217[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_4027, undefined, t207217, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_4068, undefined, t207216, uint32_t(5)); });
(void)({ const Value t207218 = P15_92465; ({ const Value t207219[] = {({ const Value t207220[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx2_4025, undefined, t207220, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.7)}; invoke(t207218, NM(204), SITE(136056), t207219, uint32_t(4)); }); });
(void)({ const Value t207221[] = {P15_92465, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_4088, undefined, t207221, uint32_t(6)); });
(void)({ const Value t207222[] = {P15_92465, TX(47), ({ const Value t207223[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx2_4025, undefined, t207223, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207222, uint32_t(3)); });
(void)({ const Value t207224[] = {P15_92465, TX(1937), ({ const Value t207225[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx2_4025, undefined, t207225, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207224, uint32_t(3)); });
(void)({ const Value t207226 = P15_92465; ({ const Value t207227[] = {TX(362), ({ const Value t207228[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx2_4025, undefined, t207228, uint32_t(5)); })}; invoke(t207226, NM(287), SITE(136057), t207227, uint32_t(2)); }); });
(void)({ const Value t207229[] = {P15_92465, Value(66.0), Value(100.0), TX(2603), Value(125.0), Value(118.0)}; call(G.bump2_7255, undefined, t207229, uint32_t(6)); });
(void)({ const Value t207230 = P15_92465; ({ const Value t207231[] = {TX(2595), ({ const Value t207232[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx2_4025, undefined, t207232, uint32_t(5)); })}; invoke(t207230, NM(287), SITE(136058), t207231, uint32_t(2)); }); });
(void)({ const Value t207233 = P15_92465; ({ const Value t207234[] = {({ const Value t207235[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx2_4025, undefined, t207235, uint32_t(4)); }), TX(2581)}; invoke(t207233, NM(127), SITE(136059), t207234, uint32_t(2)); }); });
return undefined;
}
// draw 126867
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93074 = c[0]; 
Value R5_93075 = ({ const Value t211923[] = {TX(10214)}; call(G.m_4157, undefined, t211923, uint32_t(1)); });
(void)({ const Value t211924 = P15_93074; ({ const Value t211925[] = {R5_93075, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t211924, NM(204), SITE(137667), t211925, uint32_t(4)); }); });
(void)({ const Value t211926 = P15_93074; ({ const Value t211927[] = {R5_93075, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t211926, NM(204), SITE(137668), t211927, uint32_t(4)); }); });
(void)({ const Value t211928 = P15_93074; ({ const Value t211929[] = {({ const Value t211930[] = {TX(10215)}; call(G.s_4156, undefined, t211930, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t211928, NM(204), SITE(137669), t211929, uint32_t(4)); }); });
(void)({ const Value t211931 = P15_93074; ({ const Value t211932[] = {({ const Value t211933[] = {TX(10216)}; call(G.s_4156, undefined, t211933, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t211931, NM(204), SITE(137670), t211932, uint32_t(4)); }); });
(void)({ const Value t211934 = P15_93074; ({ const Value t211935[] = {({ const Value t211936[] = {TX(10217)}; call(G.s_4156, undefined, t211936, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t211934, NM(204), SITE(137671), t211935, uint32_t(4)); }); });
(void)({ const Value t211937 = P15_93074; ({ const Value t211938[] = {({ const Value t211939[] = {TX(10218)}; call(G.s_4156, undefined, t211939, uint32_t(1)); }), TX(242)}; invoke(t211937, NM(202), SITE(137672), t211938, uint32_t(2)); }); });
(void)({ const Value t211940 = P15_93074; ({ const Value t211941[] = {({ const Value t211942[] = {TX(10219)}; call(G.s_4156, undefined, t211942, uint32_t(1)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t211940, NM(570), SITE(137673), t211941, uint32_t(4)); }); });
(void)({ const Value t211943 = P15_93074; ({ const Value t211944[] = {({ const Value t211945[] = {TX(10220)}; call(G.s_4156, undefined, t211945, uint32_t(1)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t211943, NM(570), SITE(137674), t211944, uint32_t(4)); }); });
Value F7_93076 = ({ const Value t211946[] = {TX(10221)}; call(G.s_4156, undefined, t211946, uint32_t(1)); });
(void)({ const Value t211947 = P15_93074; ({ const Value t211948[] = {F7_93076, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t211947, NM(202), SITE(137675), t211948, uint32_t(2)); }); });
(void)({ const Value t211949 = P15_93074; ({ const Value t211950[] = {F7_93076, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(242), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t211949, NM(266), SITE(137676), t211950, uint32_t(4)); }); });
(void)({ const Value t211951 = P15_93074; ({ const Value t211952[] = {F7_93076, Value(0.3), TX(242), Value(0.8)}; invoke(t211951, NM(204), SITE(137677), t211952, uint32_t(4)); }); });
(void)({ const Value t211953 = P15_93074; ({ const Value t211954[] = {({ const Value t211955[] = {TX(10222)}; call(G.s_4156, undefined, t211955, uint32_t(1)); }), TX(242)}; invoke(t211953, NM(127), SITE(137678), t211954, uint32_t(2)); }); });
(void)({ const Value t211956 = P15_93074; ({ const Value t211957[] = {({ const Value t211958[] = {TX(10223)}; call(G.s_4156, undefined, t211958, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t211956, NM(570), SITE(137679), t211957, uint32_t(4)); }); });
(void)({ const Value t211959 = P15_93074; ({ const Value t211960[] = {({ const Value t211961[] = {TX(10224)}; call(G.s_4156, undefined, t211961, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211959, NM(127), SITE(137680), t211960, uint32_t(2)); }); });
(void)({ const Value t211962 = P15_93074; ({ const Value t211963[] = {({ const Value t211964[] = {TX(10224)}; call(G.s_4156, undefined, t211964, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t211962, NM(570), SITE(137681), t211963, uint32_t(4)); }); });
Value A3_93077 = ({ const Value t211965[] = {TX(10225)}; call(G.m_4157, undefined, t211965, uint32_t(1)); });
(void)({ const Value t211966 = P15_93074; ({ const Value t211967[] = {A3_93077, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t211966, NM(202), SITE(137682), t211967, uint32_t(2)); }); });
(void)({ const Value t211968 = P15_93074; ({ const Value t211969[] = {A3_93077, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t211968, NM(266), SITE(137683), t211969, uint32_t(4)); }); });
(void)({ const Value t211970 = P15_93074; ({ const Value t211971[] = {A3_93077, Value(0.35), TX(242), Value(0.8)}; invoke(t211970, NM(204), SITE(137684), t211971, uint32_t(4)); }); });
(void)({ const Value t211972 = P15_93074; ({ const Value t211973[] = {({ const Value t211974[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring4_4159, undefined, t211974, uint32_t(3)); }), TX(242)}; invoke(t211972, NM(202), SITE(137685), t211973, uint32_t(2)); }); });
(void)({ const Value t211975 = P15_93074; ({ const Value t211976[] = {({ const Value t211977[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring4_4159, undefined, t211977, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t211975, NM(202), SITE(137686), t211976, uint32_t(2)); }); });
(void)({ const Value t211978 = P15_93074; ({ const Value t211979[] = {({ const Value t211980[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4159, undefined, t211980, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t211978, NM(202), SITE(137687), t211979, uint32_t(2)); }); });
(void)({ const Value t211981 = P15_93074; ({ const Value t211982[] = {({ const Value t211983[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4159, undefined, t211983, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t211981, NM(204), SITE(137688), t211982, uint32_t(4)); }); });
(void)({ const Value t211984 = P15_93074; ({ const Value t211985[] = {({ const Value t211986[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4159, undefined, t211986, uint32_t(3)); }), TX(242)}; invoke(t211984, NM(202), SITE(137689), t211985, uint32_t(2)); }); });
(void)({ const Value t211987 = P15_93074; ({ const Value t211988[] = {({ const Value t211989[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4159, undefined, t211989, uint32_t(3)); }), Value(0.25), TX(2619), Value(0.7)}; invoke(t211987, NM(204), SITE(137690), t211988, uint32_t(4)); }); });
(void)({ const Value t211990 = P15_93074; ({ const Value t211991[] = {({ const Value t211992[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring4_4159, undefined, t211992, uint32_t(3)); }), TX(242)}; invoke(t211990, NM(202), SITE(137691), t211991, uint32_t(2)); }); });
(void)({ const Value t211993 = P15_93074; ({ const Value t211994[] = {({ const Value t211995[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring4_4159, undefined, t211995, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t211993, NM(204), SITE(137692), t211994, uint32_t(4)); }); });
(void)({ const Value t211996 = P15_93074; ({ const Value t211997[] = {TX(10226), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t211996, NM(204), SITE(137693), t211997, uint32_t(4)); }); });
(void)({ const Value t211998 = P15_93074; ({ const Value t211999[] = {({ const Value t212000[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_4160, undefined, t212000, uint32_t(5)); }), TX(242)}; invoke(t211998, NM(202), SITE(137694), t211999, uint32_t(2)); }); });
(void)({ const Value t212001 = P15_93074; ({ const Value t212002[] = {TX(10227), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t212001, NM(204), SITE(137695), t212002, uint32_t(4)); }); });
return undefined;
}
// second3 127085
Value w15775(const Call& c) { (void)c;     Value P15_93268 = c[0]; 
const Value t212317 = listOf(get(get(P15_93268, NM(164), SITE(137798)), NM(6), SITE(137799))); Value r_93269 = element(t212317, 0.0); Value g_93270 = element(t212317, 1.0); Value b_93271 = element(t212317, 2.0);
return (less(g_93270, add(r_93269, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_93269, add(g_93270, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// front 127621
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93371 = c[0]; 
(void)({ const Value t213456 = P15_93371; ({ const Value t213457[] = {({ const Value t213458[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_4186, undefined, t213458, uint32_t(4)); }), TX(242)}; invoke(t213456, NM(202), SITE(138179), t213457, uint32_t(2)); }); });
(void)({ const Value t213459 = P15_93371; ({ const Value t213460[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t213459, NM(719), SITE(138180), t213460, uint32_t(3)); }); });
(void)({ const Value t213461 = P15_93371; ({ const Value t213462[] = {({ const Value t213463[] = {G.E56f_4215}; call(G.half2_4181, undefined, t213463, uint32_t(1)); }), TX(387)}; invoke(t213461, NM(202), SITE(138181), t213462, uint32_t(2)); }); });
(void)({ const Value t213464[] = {P15_93371, ({ const Value t213465[] = {TX(10461)}; call(G.half2_4181, undefined, t213465, uint32_t(1)); }), ({ const Value t213466[] = {TX(10462)}; call(G.half2_4181, undefined, t213466, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane6_4190, undefined, t213464, uint32_t(5)); });
(void)({ const Value t213467 = P15_93371; ({ const Value t213468[] = {({ const Value t213469[] = {TX(10463)}; call(G.shut_4183, undefined, t213469, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t213467, NM(127), SITE(138182), t213468, uint32_t(3)); }); });
(void)({ const Value t213470 = P15_93371; ({ const Value t213471[] = {({ const Value t213472[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_4186, undefined, t213472, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t213470, NM(202), SITE(138183), t213471, uint32_t(3)); }); });
Value b_93372 = ({ const Value t213473[] = {TX(10464)}; call(G.half2_4181, undefined, t213473, uint32_t(1)); });
(void)({ const Value t213474 = P15_93371; ({ const Value t213475[] = {b_93372}; invoke(t213474, NM(202), SITE(138184), t213475, uint32_t(1)); }); });
(void)({ const Value t213476 = P15_93371; ({ const Value t213477[] = {b_93372, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(0.18), TX(1850), Value(0.42)}), listed({Value(0.4), TX(1850), Value(0.04)}), listed({Value(0.62), TX(289), Value(0.05)}), listed({Value(0.66), TX(289), Value(0.4)}), listed({Value(0.86), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.02)})})}; invoke(t213476, NM(266), SITE(138185), t213477, uint32_t(4)); }); });
(void)({ const Value t213478 = P15_93371; ({ const Value t213479[] = {b_93372, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.09), TX(1850), Value(0.2)}), listed({Value(0.2), TX(1850), Value(0.0)}), listed({Value(0.8), TX(1850), Value(0.0)}), listed({Value(0.91), TX(1850), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t213478, NM(1868), SITE(138186), t213479, uint32_t(4)); }); });
(void)({ const Value t213480 = P15_93371; ({ const Value t213481[] = {({ const Value t213482[] = {TX(10465)}; call(G.half2_4181, undefined, t213482, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t213480, NM(202), SITE(138187), t213481, uint32_t(3)); }); });
(void)({ const Value t213483 = P15_93371; ({ const Value t213484[] = {({ const Value t213485[] = {TX(10466)}; call(G.run4_4184, undefined, t213485, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t213483, NM(570), SITE(138188), t213484, uint32_t(4)); }); });
(void)({ const Value t213486 = P15_93371; ({ const Value t213487[] = {({ const Value t213488[] = {TX(10467)}; call(G.arch2_4182, undefined, t213488, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t213486, NM(204), SITE(138189), t213487, uint32_t(4)); }); });
(void)({ const Value t213489 = P15_93371; ({ const Value t213490[] = {({ const Value t213491[] = {TX(10468)}; call(G.run4_4184, undefined, t213491, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t213489, NM(570), SITE(138190), t213490, uint32_t(4)); }); });
(void)({ const Value t213492 = P15_93371; ({ const Value t213493[] = {({ const Value t213494[] = {TX(10469)}; call(G.run4_4184, undefined, t213494, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.28)}; invoke(t213492, NM(570), SITE(138191), t213493, uint32_t(4)); }); });
(void)({ const Value t213495 = P15_93371; ({ const Value t213496[] = {({ const Value t213497[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov3_4185, undefined, t213497, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t213495, NM(266), SITE(138192), t213496, uint32_t(4)); }); });
Value lid6_93373 = ({ const Value t213498[] = {TX(10470)}; call(G.shut_4183, undefined, t213498, uint32_t(1)); });
(void)({ const Value t213499 = P15_93371; ({ const Value t213500[] = {lid6_93373, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.02)})})}; invoke(t213499, NM(1869), SITE(138193), t213500, uint32_t(4)); }); });
(void)({ const Value t213501 = P15_93371; ({ const Value t213502[] = {lid6_93373, Value(0.5), TX(2576), Value(0.75)}; invoke(t213501, NM(570), SITE(138194), t213502, uint32_t(4)); }); });
if (truthy(({ const Value t213503[] = {P15_93371}; call(G.LIT4_4196, undefined, t213503, uint32_t(1)); }))) {
{
(void)({ const Value t213504 = P15_93371; ({ const Value t213505[] = {({ const Value t213506[] = {TX(10471)}; call(G.shut_4183, undefined, t213506, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t213504, NM(1869), SITE(138195), t213505, uint32_t(4)); }); });
(void)({ const Value t213507 = P15_93371; ({ const Value t213508[] = {({ const Value t213509[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov3_4185, undefined, t213509, uint32_t(3)); }), TX(242)}; invoke(t213507, NM(127), SITE(138196), t213508, uint32_t(2)); }); });
(void)({ const Value t213510 = P15_93371; ({ const Value t213511[] = {TX(212), ({ const Value t213512[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov3_4185, undefined, t213512, uint32_t(3)); })}; invoke(t213510, NM(287), SITE(138197), t213511, uint32_t(2)); }); });
}
} else {
(void)({ Value t213514; t213514 = ({ const Value t213515 = get(get(P15_93371, NM(143), SITE(138198)), NM(507), SITE(138199)); if (t213515.none()) goto L213513; ({ const Value t213516[] = {made(SHAPE(2121), {TX(212), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t213515, NM(2), SITE(138200), t213516, uint32_t(1)); }); }); L213513: t213514; });
}
(void)({ const Value t213517 = P15_93371; ({ const Value t213518[] = {({ const Value t213519[] = {TX(10472)}; call(G.arch2_4182, undefined, t213519, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.8)}; invoke(t213517, NM(204), SITE(138201), t213518, uint32_t(4)); }); });
(void)({ const Value t213520 = P15_93371; ({ const Value t213521[] = {({ const Value t213522[] = {TX(10473)}; call(G.half2_4181, undefined, t213522, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t213520, NM(266), SITE(138202), t213521, uint32_t(4)); }); });
Value lamp8_93374 = TX(10474);
(void)({ const Value t213523 = P15_93371; ({ const Value t213524[] = {({ const Value t213525[] = {TX(10475)}; call(G.shut_4183, undefined, t213525, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t213523, NM(127), SITE(138203), t213524, uint32_t(3)); }); });
(void)({ const Value t213526 = P15_93371; ({ const Value t213527[] = {TX(1937), ({ const Value t213528[] = {lamp8_93374}; call(G.shut_4183, undefined, t213528, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t213526, NM(287), SITE(138204), t213527, uint32_t(3)); }); });
(void)({ const Value t213529 = P15_93371; ({ const Value t213530[] = {TX(8999), ({ const Value t213531[] = {TX(10476)}; call(G.shut_4183, undefined, t213531, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t213529, NM(287), SITE(138205), t213530, uint32_t(3)); }); });
for (Walk t213532(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t213532.next();) { Value x_93375 = t213532.now();
(void)({ const Value t213533 = P15_93371; ({ const Value t213534[] = {glue({TX(260), x_93375, TX(10477)}), Value(0.3), TX(2603), Value(0.5)}; invoke(t213533, NM(570), SITE(138206), t213534, uint32_t(4)); }); });
}
(void)({ const Value t213535 = P15_93371; ({ const Value t213536[] = {({ const Value t213537[] = {TX(10478)}; call(G.half2_4181, undefined, t213537, uint32_t(1)); }), TX(242)}; invoke(t213535, NM(202), SITE(138207), t213536, uint32_t(2)); }); });
(void)({ const Value t213538 = P15_93371; ({ const Value t213539[] = {({ const Value t213540[] = {TX(10479)}; call(G.half2_4181, undefined, t213540, uint32_t(1)); }), TX(2581)}; invoke(t213538, NM(202), SITE(138208), t213539, uint32_t(2)); }); });
(void)({ const Value t213541 = P15_93371; ({ const Value t213542[] = {({ const Value t213543[] = {TX(10480)}; call(G.arch2_4182, undefined, t213543, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t213541, NM(204), SITE(138209), t213542, uint32_t(4)); }); });
(void)({ const Value t213544 = P15_93371; ({ const Value t213545[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t213544, NM(631), SITE(138210), t213545, uint32_t(4)); }); });
(void)({ const Value t213546 = P15_93371; ({ const Value t213547[] = {({ const Value t213548[] = {TX(10481)}; call(G.shut_4183, undefined, t213548, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t213546, NM(127), SITE(138211), t213547, uint32_t(2)); }); });
(void)({ const Value t213549 = P15_93371; ({ const Value t213550[] = {({ const Value t213551[] = {TX(10482)}; call(G.run4_4184, undefined, t213551, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.75)}; invoke(t213549, NM(570), SITE(138212), t213550, uint32_t(4)); }); });
return undefined;
}
// dash 129475
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93745 = c[0]; 
(void)({ const Value t217064 = P15_93745; ({ const Value t217065[] = {TX(11146), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t217064, NM(202), SITE(139386), t217065, uint32_t(2)); }); });
(void)({ const Value t217066 = P15_93745; ({ const Value t217067[] = {TX(11147), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t217066, NM(266), SITE(139387), t217067, uint32_t(4)); }); });
(void)({ const Value t217068 = P15_93745; ({ const Value t217069[] = {TX(11148), TX(242)}; invoke(t217068, NM(202), SITE(139388), t217069, uint32_t(2)); }); });
(void)({ const Value t217070 = P15_93745; ({ const Value t217071[] = {TX(11149), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t217070, NM(204), SITE(139389), t217071, uint32_t(4)); }); });

(void)f15867(30.0, (-24.0), 9.0, 8.0, P15_93745);
(void)({ const Value t217072 = P15_93745; ({ const Value t217073[] = {TX(11150), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t217072, NM(266), SITE(139390), t217073, uint32_t(4)); }); });
(void)({ const Value t217074 = P15_93745; ({ const Value t217075[] = {TX(11151), Value(0.5), TX(242), Value(0.6)}; invoke(t217074, NM(204), SITE(139391), t217075, uint32_t(4)); }); });
(void)f15867((-47.0), (-22.0), 12.4, 5.0, P15_93745);
(void)f15867((-33.6), (-22.0), 12.4, 5.0, P15_93745);
(void)f15867((-73.0), (-22.6), 9.4, 5.6, P15_93745);
for (Walk t217076(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t217076.next();) { Value x_93752 = t217076.now();
{
(void)({ const Value t217077 = P15_93745; ({ const Value t217078[] = {({ const Value t217079[] = {x_93752, Value((-29.4)), Value(3.0)}; call(G.ell_4234, undefined, t217079, uint32_t(3)); }), TX(242)}; invoke(t217077, NM(202), SITE(139392), t217078, uint32_t(2)); }); });
(void)({ const Value t217080 = P15_93745; ({ const Value t217081[] = {({ const Value t217082[] = {x_93752, Value((-29.4)), Value(2.1)}; call(G.ell_4234, undefined, t217082, uint32_t(3)); }), TX(2581)}; invoke(t217080, NM(202), SITE(139393), t217081, uint32_t(2)); }); });
(void)({ const Value t217083 = P15_93745; ({ const Value t217084[] = {glue({TX(260), x_93752, TX(11152), add(x_93752, Value(0.9)), TX(11153)}), Value(0.4), TX(2619), Value(0.9)}; invoke(t217083, NM(204), SITE(139394), t217084, uint32_t(4)); }); });
}
}
(void)({ const Value t217085 = P15_93745; ({ const Value t217086[] = {({ const Value t217087[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_4235, undefined, t217087, uint32_t(5)); }), TX(242)}; invoke(t217085, NM(202), SITE(139395), t217086, uint32_t(2)); }); });
(void)({ const Value t217088 = P15_93745; ({ const Value t217089[] = {({ const Value t217090[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_4235, undefined, t217090, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217088, NM(202), SITE(139396), t217089, uint32_t(2)); }); });
(void)({ const Value t217091 = P15_93745; ({ const Value t217092[] = {({ const Value t217093[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_4235, undefined, t217093, uint32_t(5)); }), TX(242)}; invoke(t217091, NM(202), SITE(139397), t217092, uint32_t(2)); }); });
(void)({ const Value t217094 = P15_93745; ({ const Value t217095[] = {({ const Value t217096[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_4234, undefined, t217096, uint32_t(3)); }), TX(46)}; invoke(t217094, NM(202), SITE(139398), t217095, uint32_t(2)); }); });
(void)({ const Value t217097 = P15_93745; ({ const Value t217098[] = {({ const Value t217099[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4234, undefined, t217099, uint32_t(3)); }), TX(242)}; invoke(t217097, NM(202), SITE(139399), t217098, uint32_t(2)); }); });
(void)({ const Value t217100 = P15_93745; ({ const Value t217101[] = {({ const Value t217102[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4234, undefined, t217102, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.9)}; invoke(t217100, NM(204), SITE(139400), t217101, uint32_t(4)); }); });
(void)({ const Value t217103 = P15_93745; ({ const Value t217104[] = {TX(11154), Value(1.4), TX(2602), Value(1.0)}; invoke(t217103, NM(204), SITE(139401), t217104, uint32_t(4)); }); });
(void)({ const Value t217105 = P15_93745; ({ const Value t217106[] = {({ const Value t217107[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_4234, undefined, t217107, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2603)}), listed({Value(1.0), TX(363)})})}; invoke(t217105, NM(266), SITE(139402), t217106, uint32_t(4)); }); });
(void)({ const Value t217108 = P15_93745; ({ const Value t217109[] = {TX(11155), Value(0.5), TX(242), Value(0.7)}; invoke(t217108, NM(204), SITE(139403), t217109, uint32_t(4)); }); });
(void)({ const Value t217110[] = {P15_93745, Value((-52.0)), Value(20.0)}; call(G.mirror7_4240, undefined, t217110, uint32_t(3)); });
return undefined;
}
// rear 130195
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93877 = c[0]; 
Value D10_93878 = ({ const Value t218269[] = {G.B35_4252}; call(G.sym_4232, undefined, t218269, uint32_t(1)); });
(void)({ const Value t218270 = P15_93877; ({ const Value t218271[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t218270, NM(719), SITE(139875), t218271, uint32_t(3)); }); });
(void)({ const Value t218272[] = {P15_93877, Value(126.0), Value(12.0), Value(29.0)}; call(G.under9_4238, undefined, t218272, uint32_t(4)); });
(void)({ const Value t218273 = P15_93877; ({ const Value t218274[] = {({ const Value t218275[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_4235, undefined, t218275, uint32_t(5)); }), TX(2602)}; invoke(t218273, NM(202), SITE(139876), t218274, uint32_t(2)); }); });
(void)({ const Value t218276 = P15_93877; ({ const Value t218277[] = {({ const Value t218278[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_4235, undefined, t218278, uint32_t(5)); }), TX(242)}; invoke(t218276, NM(202), SITE(139877), t218277, uint32_t(2)); }); });
(void)({ const Value t218279 = P15_93877; ({ const Value t218280[] = {D10_93878}; invoke(t218279, NM(202), SITE(139878), t218280, uint32_t(1)); }); });
(void)({ const Value t218281[] = {P15_93877, D10_93878, Value(84.7), Value(27.0), Value(137.5)}; call(G.round12_4236, undefined, t218281, uint32_t(5)); });
(void)({ const Value t218282[] = {P15_93877, D10_93878, Value(55.0), Value(60.0), Value(64.4), TX(289), Value(0.55)}; call(G.band6_4237, undefined, t218282, uint32_t(7)); });
(void)({ const Value t218283[] = {P15_93877, D10_93878, Value(33.0), Value(41.0), Value(55.0), TX(356), Value(0.32)}; call(G.band6_4237, undefined, t218283, uint32_t(7)); });
(void)({ const Value t218284[] = {P15_93877, D10_93878, Value(27.0), Value(32.0), Value(36.0), TX(289), Value(0.22)}; call(G.band6_4237, undefined, t218284, uint32_t(7)); });
Value W9_93879 = TX(11423);
(void)({ const Value t218285[] = {P15_93877, W9_93879, TX(11424), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane7_4239, undefined, t218285, uint32_t(6)); });
(void)({ const Value t218286 = P15_93877; ({ const Value t218287[] = {W9_93879, Value(0.45), TX(2576), Value(0.7)}; invoke(t218286, NM(204), SITE(139879), t218287, uint32_t(4)); }); });
(void)({ const Value t218288 = P15_93877; ({ const Value t218289[] = {({ const Value t218290[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_4234, undefined, t218290, uint32_t(4)); }), TX(242)}; invoke(t218288, NM(202), SITE(139880), t218289, uint32_t(2)); }); });
(void)({ const Value t218291 = P15_93877; ({ const Value t218292[] = {TX(11425), Value(1.2), TX(242), Value(1.0)}; invoke(t218291, NM(204), SITE(139881), t218292, uint32_t(4)); }); });
(void)({ const Value t218293 = P15_93877; ({ const Value t218294[] = {TX(11426), Value(0.8), TX(242), Value(1.0)}; invoke(t218293, NM(204), SITE(139882), t218294, uint32_t(4)); }); });
Value S37_93880 = TX(11427);
(void)({ const Value t218295 = P15_93877; ({ const Value t218296[] = {S37_93880}; invoke(t218295, NM(202), SITE(139883), t218296, uint32_t(1)); }); });
(void)({ const Value t218297 = P15_93877; ({ const Value t218298[] = {S37_93880, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(0.4), TX(356), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t218297, NM(266), SITE(139884), t218298, uint32_t(4)); }); });
(void)({ const Value t218299 = P15_93877; ({ const Value t218300[] = {TX(11428), Value(0.5), TX(2576), Value(0.85)}; invoke(t218299, NM(204), SITE(139885), t218300, uint32_t(4)); }); });
(void)({ const Value t218301 = P15_93877; ({ const Value t218302[] = {TX(362), TX(11429), TX(8997)}; invoke(t218301, NM(287), SITE(139886), t218302, uint32_t(3)); }); });
(void)({ const Value t218303 = P15_93877; ({ const Value t218304[] = {TX(11430), Value(0.55), TX(2576), Value(0.85)}; invoke(t218303, NM(570), SITE(139887), t218304, uint32_t(4)); }); });
(void)({ const Value t218305 = P15_93877; ({ const Value t218306[] = {TX(11431), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t218305, NM(1869), SITE(139888), t218306, uint32_t(4)); }); });
Value H6_93881 = TX(11432);
(void)({ const Value t218307 = P15_93877; ({ const Value t218308[] = {H6_93881, TX(2581)}; invoke(t218307, NM(202), SITE(139889), t218308, uint32_t(2)); }); });
(void)({ const Value t218309 = P15_93877; ({ const Value t218310[] = {H6_93881, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2603), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.85)})})}; invoke(t218309, NM(266), SITE(139890), t218310, uint32_t(4)); }); });
(void)({ const Value t218311 = P15_93877; ({ const Value t218312[] = {H6_93881, Value(0.5), TX(2576), Value(0.7)}; invoke(t218311, NM(204), SITE(139891), t218312, uint32_t(4)); }); });
(void)({ const Value t218313 = P15_93877; ({ const Value t218314[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t218313, NM(631), SITE(139892), t218314, uint32_t(4)); }); });
(void)({ const Value t218315 = P15_93877; ({ const Value t218316[] = {({ const Value t218317[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_4235, undefined, t218317, uint32_t(5)); }), TX(242)}; invoke(t218315, NM(202), SITE(139893), t218316, uint32_t(2)); }); });
Value L3_93882 = TX(11433);
(void)({ const Value t218318 = P15_93877; ({ const Value t218319[] = {L3_93882, TX(242)}; invoke(t218318, NM(127), SITE(139894), t218319, uint32_t(2)); }); });
(void)({ const Value t218320 = P15_93877; ({ const Value t218321[] = {TX(47), TX(11434), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t218320, NM(287), SITE(139895), t218321, uint32_t(3)); }); });
(void)({ const Value t218322 = P15_93877; ({ const Value t218323[] = {TX(1937), TX(11435), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t218322, NM(287), SITE(139896), t218323, uint32_t(3)); }); });
(void)({ const Value t218324 = P15_93877; ({ const Value t218325[] = {TX(2595), TX(11436), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t218324, NM(287), SITE(139897), t218325, uint32_t(3)); }); });
for (Walk t218326(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t218326.next();) { Value y_93884 = t218326.now();
(void)({ const Value t218327 = P15_93877; ({ const Value t218328[] = {glue({TX(11437), y_93884, TX(241), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_93884) - 74.0)), 1.6) * 0.072)))), TX(1), y_93884}), Value(0.25), TX(8997), Value(0.55)}; invoke(t218327, NM(570), SITE(139898), t218328, uint32_t(4)); }); });
}
(void)({ const Value t218329 = P15_93877; ({ const Value t218330[] = {L3_93882, Value(0.45), TX(2576), Value(0.8)}; invoke(t218329, NM(570), SITE(139899), t218330, uint32_t(4)); }); });
(void)({ const Value t218331 = P15_93877; ({ const Value t218332[] = {TX(11438), Value(0.5), TX(2576), Value(0.7)}; invoke(t218331, NM(570), SITE(139900), t218332, uint32_t(4)); }); });
Value K_93883 = TX(11439);
(void)({ const Value t218333 = P15_93877; ({ const Value t218334[] = {K_93883, TX(2581)}; invoke(t218333, NM(127), SITE(139901), t218334, uint32_t(2)); }); });
(void)({ const Value t218335 = P15_93877; ({ const Value t218336[] = {K_93883, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t218335, NM(1869), SITE(139902), t218336, uint32_t(4)); }); });
(void)({ const Value t218337 = P15_93877; ({ const Value t218338[] = {K_93883, Value(0.4), TX(2576), Value(0.7)}; invoke(t218337, NM(570), SITE(139903), t218338, uint32_t(4)); }); });
return undefined;
}
// el 130856
Value w15925(const Call& c) { (void)c;     Value x_94068 = c[0]; Value y_94069 = c[1]; Value a2_94070 = c[2]; Value t219394 = c[3]; if (t219394.undef()) t219394 = a2_94070; Value b_94071 = t219394; 
return glue({TX(260), Value((num(x_94068) - num(a2_94070))), TX(1), y_94069, TX(9003), a2_94070, TX(1), b_94071, TX(2665), Value((2.0 * num(a2_94070))), TX(9004), a2_94070, TX(1), b_94071, TX(2665), Value(((-2.0) * num(a2_94070))), TX(6765)});
}
// rear 131709
Value w15968(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94276 = c[0]; 
(void)({ const Value t220918 = P15_94276; ({ const Value t220919[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t220918, NM(719), SITE(140908), t220919, uint32_t(3)); }); });
(void)({ const Value t220920 = P15_94276; ({ const Value t220921[] = {TX(11959), TX(242)}; invoke(t220920, NM(202), SITE(140909), t220921, uint32_t(2)); }); });
(void)({ const Value t220922 = P15_94276; ({ const Value t220923[] = {TX(11960), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t220922, NM(204), SITE(140910), t220923, uint32_t(4)); }); });
(void)({ const Value t220924 = P15_94276; ({ const Value t220925[] = {TX(11961), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t220924, NM(204), SITE(140911), t220925, uint32_t(4)); }); });
(void)({ const Value t220926[] = {P15_94276, ({ const Value t220927[] = {G.S29_4287}; call(G.hull5_4264, undefined, t220927, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2149), {Value(0.3), Value(0.45)})}; call(G.shell3_4268, undefined, t220926, uint32_t(5)); });
Value W9_94277 = ({ const Value t220928[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_4264, undefined, t220928, uint32_t(1)); });
(void)({ const Value t220929 = P15_94276; ({ const Value t220930[] = {W9_94277, TX(242)}; invoke(t220929, NM(202), SITE(140912), t220930, uint32_t(2)); }); });
(void)({ const Value t220931 = P15_94276; ({ const Value t220932[] = {W9_94277, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t220931, NM(266), SITE(140913), t220932, uint32_t(4)); }); });
for (Walk t220933(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t220933.next();) { const Value t220934 = listOf(t220933.now()); Value y_94279 = element(t220934, 0.0); Value a2_94280 = element(t220934, 1.0); Value b_94281 = element(t220934, 2.0);
{
Value d_94282 = glue({TX(260), Value((-num(a2_94280))), TX(1), y_94279, TX(241), a2_94280, TX(1), y_94279, TX(241), b_94281, TX(1), add(y_94279, Value(2.9)), TX(241), Value((-num(b_94281))), TX(1), add(y_94279, Value(2.9)), TX(262)});
(void)({ const Value t220935 = P15_94276; ({ const Value t220936[] = {d_94282, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t220935, NM(202), SITE(140914), t220936, uint32_t(2)); }); });
(void)({ const Value t220937 = P15_94276; ({ const Value t220938[] = {d_94282, y_94279, add(y_94279, Value(2.9)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t220937, NM(266), SITE(140915), t220938, uint32_t(4)); }); });
}
}
(void)({ const Value t220939 = P15_94276; ({ const Value t220940[] = {TX(11962), Value(0.5), TX(242), Value(0.7)}; invoke(t220939, NM(570), SITE(140916), t220940, uint32_t(4)); }); });
(void)({ const Value t220941 = P15_94276; ({ const Value t220942[] = {W9_94277, Value(0.5), TX(2576), Value(0.7)}; invoke(t220941, NM(204), SITE(140917), t220942, uint32_t(4)); }); });
(void)({ const Value t220943 = P15_94276; ({ const Value t220944[] = {TX(11963), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t220943, NM(1869), SITE(140918), t220944, uint32_t(4)); }); });
(void)({ const Value t220945 = P15_94276; ({ const Value t220946[] = {({ const Value t220947[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4264, undefined, t220947, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.22)})})}; invoke(t220945, NM(266), SITE(140919), t220946, uint32_t(4)); }); });
(void)({ const Value t220948 = P15_94276; ({ const Value t220949[] = {TX(11964), TX(356), Value(0.8)}; invoke(t220948, NM(202), SITE(140920), t220949, uint32_t(3)); }); });
(void)({ const Value t220950 = P15_94276; ({ const Value t220951[] = {TX(11964), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t220950, NM(266), SITE(140921), t220951, uint32_t(4)); }); });
(void)({ const Value t220952 = P15_94276; ({ const Value t220953[] = {TX(11965), Value(0.4), TX(2576), Value(0.6)}; invoke(t220952, NM(204), SITE(140922), t220953, uint32_t(4)); }); });
(void)({ const Value t220954 = P15_94276; ({ const Value t220955[] = {({ const Value t220956[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_4264, undefined, t220956, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(1.0), TX(1850), Value(0.25)})})}; invoke(t220954, NM(266), SITE(140923), t220955, uint32_t(4)); }); });
(void)({ const Value t220957 = P15_94276; ({ const Value t220958[] = {TX(11966), Value(0.4), TX(2576), Value(0.5)}; invoke(t220957, NM(570), SITE(140924), t220958, uint32_t(4)); }); });
(void)({ const Value t220959 = P15_94276; ({ const Value t220960[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t220959, NM(631), SITE(140925), t220960, uint32_t(4)); }); });
(void)({ const Value t220961 = P15_94276; ({ const Value t220962[] = {({ const Value t220963[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4266, undefined, t220963, uint32_t(5)); }), TX(242)}; invoke(t220961, NM(202), SITE(140926), t220962, uint32_t(2)); }); });
(void)({ const Value t220964 = P15_94276; ({ const Value t220965[] = {({ const Value t220966[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4266, undefined, t220966, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(2603), Value(0.6)})})}; invoke(t220964, NM(266), SITE(140927), t220965, uint32_t(4)); }); });
Value lip_94278 = TX(11967);
(void)({ const Value t220967 = P15_94276; ({ const Value t220968[] = {lip_94278, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t220967, NM(202), SITE(140928), t220968, uint32_t(2)); }); });
(void)({ const Value t220969 = P15_94276; ({ const Value t220970[] = {lip_94278, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t220969, NM(266), SITE(140929), t220970, uint32_t(4)); }); });
(void)({ const Value t220971 = P15_94276; ({ const Value t220972[] = {lip_94278, Value(0.4), TX(242), Value(0.8)}; invoke(t220971, NM(204), SITE(140930), t220972, uint32_t(4)); }); });
(void)({ const Value t220973 = P15_94276; ({ const Value t220974[] = {({ const Value t220975[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_4267, undefined, t220975, uint32_t(3)); }), TX(242)}; invoke(t220973, NM(127), SITE(140931), t220974, uint32_t(2)); }); });
(void)({ const Value t220976 = P15_94276; ({ const Value t220977[] = {({ const Value t220978[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_4267, undefined, t220978, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t220976, NM(1869), SITE(140932), t220977, uint32_t(4)); }); });
(void)({ const Value t220979 = P15_94276; ({ const Value t220980[] = {({ const Value t220981[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_4267, undefined, t220981, uint32_t(3)); }), Value(0.8), TX(242), Value(0.8)}; invoke(t220979, NM(570), SITE(140933), t220980, uint32_t(4)); }); });
(void)({ const Value t220982 = P15_94276; ({ const Value t220983[] = {({ const Value t220984[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_4267, undefined, t220984, uint32_t(3)); }), TX(242)}; invoke(t220982, NM(127), SITE(140934), t220983, uint32_t(2)); }); });
(void)({ const Value t220985 = P15_94276; ({ const Value t220986[] = {TX(1937), TX(11968)}; invoke(t220985, NM(287), SITE(140935), t220986, uint32_t(2)); }); });
(void)({ const Value t220987 = P15_94276; ({ const Value t220988[] = {TX(47), TX(11969)}; invoke(t220987, NM(287), SITE(140936), t220988, uint32_t(2)); }); });
if (!truthy(({ const Value t220989[] = {P15_94276, TX(192)}; call(G.on2_4270, undefined, t220989, uint32_t(2)); }))) {
{
(void)({ const Value t220990 = P15_94276; ({ const Value t220991[] = {({ const Value t220992[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4266, undefined, t220992, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t220990, NM(127), SITE(140937), t220991, uint32_t(2)); }); });
(void)({ const Value t220993 = P15_94276; ({ const Value t220994[] = {({ const Value t220995[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4266, undefined, t220995, uint32_t(5)); }), Value(0.25), TX(242), Value(0.5)}; invoke(t220993, NM(570), SITE(140938), t220994, uint32_t(4)); }); });
}
}
(void)({ const Value t220996 = P15_94276; ({ const Value t220997[] = {TX(11970), TX(263), Value(0.4)}; invoke(t220996, NM(127), SITE(140939), t220997, uint32_t(3)); }); });
(void)({ const Value t220998 = P15_94276; ({ const Value t220999[] = {({ const Value t221000[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_4266, undefined, t221000, uint32_t(5)); }), TX(242)}; invoke(t220998, NM(127), SITE(140940), t220999, uint32_t(2)); }); });
(void)({ const Value t221001 = P15_94276; ({ const Value t221002[] = {TX(2595), ({ const Value t221003[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_4266, undefined, t221003, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t221001, NM(287), SITE(140941), t221002, uint32_t(3)); }); });
{ double i_94283 = 0.0;
for (; (i_94283 < 6.0); (i_94283 = (i_94283 + 1.0))) {
(void)({ const Value t221005 = P15_94276; ({ const Value t221006[] = {glue({TX(260), Value((39.6 + (i_94283 * 1.8))), TX(11971), Value((39.6 + (i_94283 * 1.8))), TX(11972)}), Value(0.22), TX(242), Value(0.3)}; invoke(t221005, NM(570), SITE(140942), t221006, uint32_t(4)); }); });
} }
for (Walk t221007(listed({Value(64.0), Value(65.6), Value(67.2)})); t221007.next();) { Value y_94284 = t221007.now();
(void)({ const Value t221008 = P15_94276; ({ const Value t221009[] = {glue({TX(11973), y_94284, TX(11974), y_94284}), Value(0.22), TX(242), Value(0.3)}; invoke(t221008, NM(570), SITE(140943), t221009, uint32_t(4)); }); });
}
(void)({ const Value t221010 = P15_94276; ({ const Value t221011[] = {TX(11975), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t221010, NM(202), SITE(140944), t221011, uint32_t(2)); }); });
(void)({ const Value t221012 = P15_94276; ({ const Value t221013[] = {TX(11975), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t221012, NM(266), SITE(140945), t221013, uint32_t(4)); }); });
(void)({ const Value t221014 = P15_94276; ({ const Value t221015[] = {TX(11976), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t221014, NM(202), SITE(140946), t221015, uint32_t(2)); }); });
(void)({ const Value t221016 = P15_94276; ({ const Value t221017[] = {TX(11976), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t221016, NM(266), SITE(140947), t221017, uint32_t(4)); }); });
(void)({ const Value t221018 = P15_94276; ({ const Value t221019[] = {TX(11977), Value(0.5), TX(242), Value(0.8)}; invoke(t221018, NM(204), SITE(140948), t221019, uint32_t(4)); }); });
(void)({ const Value t221020 = P15_94276; ({ const Value t221021[] = {TX(11978), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t221020, NM(570), SITE(140949), t221021, uint32_t(4)); }); });
(void)({ const Value t221022 = P15_94276; ({ const Value t221023[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t221022, NM(898), SITE(140950), t221023, uint32_t(3)); }); });
return undefined;
}
// bonnet 131990
Value w15976(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94343 = c[0]; 
for (Walk t221391(listed({Value((-1.0)), Value(1.0)})); t221391.next();) { Value s2_94345 = t221391.now();
{
Value d_94347 = glue({TX(260), Value(f15977(9.0, s2_94345)), TX(12048), Value(f15977(12.0, s2_94345)), TX(12049), Value(f15977(18.0, s2_94345)), TX(12050), Value(f15977(24.0, s2_94345)), TX(12051), Value(f15977(31.0, s2_94345)), TX(12052), Value(f15977(36.0, s2_94345)), TX(12053), Value(f15977(38.0, s2_94345)), TX(12054), Value(f15977(10.0, s2_94345)), TX(12055)});
(void)({ const Value t221392 = P15_94343; ({ const Value t221393[] = {d_94347, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1850)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t221392, NM(266), SITE(141099), t221393, uint32_t(4)); }); });
(void)({ const Value t221394 = P15_94343; ({ const Value t221395[] = {d_94347, Value(0.35), TX(2576), Value(0.6)}; invoke(t221394, NM(204), SITE(141100), t221395, uint32_t(4)); }); });
(void)({ const Value t221396 = P15_94343; ({ const Value t221397[] = {glue({TX(260), Value(f15977(14.0, s2_94345)), TX(12056), Value(f15977(20.0, s2_94345)), TX(12057)}), Value(1.0), TX(2602), Value(1.0)}; invoke(t221396, NM(204), SITE(141101), t221397, uint32_t(4)); }); });
(void)({ const Value t221398 = P15_94343; ({ const Value t221399[] = {({ const Value t221400[] = {Value(f15977(20.4, s2_94345)), Value((-16.6)), Value(3.3)}; call(G.el_4267, undefined, t221400, uint32_t(3)); }), TX(2619)}; invoke(t221398, NM(202), SITE(141102), t221399, uint32_t(2)); }); });
(void)({ const Value t221401 = P15_94343; ({ const Value t221402[] = {({ const Value t221403[] = {Value(f15977(20.4, s2_94345)), Value((-16.6)), Value(3.3)}; call(G.el_4267, undefined, t221403, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2619), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t221401, NM(266), SITE(141103), t221402, uint32_t(4)); }); });
(void)({ const Value t221404 = P15_94343; ({ const Value t221405[] = {({ const Value t221406[] = {Value(f15977(20.4, s2_94345)), Value((-16.6)), Value(3.3)}; call(G.el_4267, undefined, t221406, uint32_t(3)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t221404, NM(204), SITE(141104), t221405, uint32_t(4)); }); });
}
}
Value b_94344 = TX(12058);
(void)({ const Value t221407 = P15_94343; ({ const Value t221408[] = {b_94344, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t221407, NM(266), SITE(141105), t221408, uint32_t(4)); }); });
(void)({ const Value t221409 = P15_94343; ({ const Value t221410[] = {b_94344, Value(0.4), TX(2576), Value(0.6)}; invoke(t221409, NM(204), SITE(141106), t221410, uint32_t(4)); }); });
for (Walk t221411(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t221411.next();) { const Value t221412 = listOf(t221411.now()); Value x02_94349 = element(t221412, 0.0); Value x12_94350 = element(t221412, 1.0);
(void)({ const Value t221413 = P15_94343; ({ const Value t221414[] = {glue({TX(260), x02_94349, TX(12059), Value((num(add(x02_94349, x12_94350)) / 2.0)), TX(12060), x12_94350, TX(12061)}), Value(0.4), ((equal(x02_94349, Value(10.0)) || equal(x02_94349, Value(56.0))) ? TX(356) : TX(289)), Value(0.7)}; invoke(t221413, NM(204), SITE(141107), t221414, uint32_t(4)); }); });
}
(void)({ const Value t221415 = P15_94343; ({ const Value t221416[] = {TX(12062), Value(0.4), TX(289), Value(0.6)}; invoke(t221415, NM(204), SITE(141108), t221416, uint32_t(4)); }); });
return undefined;
}
// CLOTH7 135549
Value w16114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95262 = c[0]; 
return ({ const Value t227799[] = {get(({ const Value t227800[] = {Value(44.0), (truthy(get(get(P15_95262, NM(143), SITE(143487)), NM(6), SITE(143488))) ? add(TX(533), ({ const Value t227803 = ({ const Value t227801 = get(get(P15_95262, NM(143), SITE(143483)), NM(6), SITE(143484)); ({ const Value t227802[] = {Value(function(w16115, "", 1, {}, 2))}; invoke(t227801, NM(16), SITE(143485), t227802, uint32_t(1)); }); }); ({ const Value t227804[] = {TX(2)}; invoke(t227803, NM(17), SITE(143486), t227804, uint32_t(1)); }); })) : TX(2))}; call(G.dress_989, undefined, t227800, uint32_t(2)); }), NM(182), SITE(143489))}; call(G.rgb9_4347, undefined, t227799, uint32_t(1)); });
}
// dash 135690
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95292 = c[0]; 
(void)({ const Value t228067 = P15_95292; ({ const Value t228068[] = {TX(13347), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t228067, NM(202), SITE(143592), t228068, uint32_t(2)); }); });
Value A3_95293 = ({ const Value t228069[] = {TX(13348)}; call(G.shut_4183, undefined, t228069, uint32_t(1)); });
(void)({ const Value t228070 = P15_95292; ({ const Value t228071[] = {A3_95293, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t228070, NM(202), SITE(143593), t228071, uint32_t(2)); }); });
(void)({ const Value t228072 = P15_95292; ({ const Value t228073[] = {A3_95293, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228072, NM(266), SITE(143594), t228073, uint32_t(4)); }); });
{ double x_95297 = (-108.0);
for (; (x_95297 < (-72.0)); (void)(x_95297 = (x_95297 + 5.0))) {
(void)({ const Value t228075 = P15_95292; ({ const Value t228076[] = {({ const Value t228077[] = {Value(x_95297), Value(((-42.6) + ((x_95297 + 108.0) * 0.06))), Value(0.5)}; call(G.ov3_4185, undefined, t228077, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t228075, NM(202), SITE(143595), t228076, uint32_t(2)); }); });
} }
Value Z6_95294 = ({ const Value t228078[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_4186, undefined, t228078, uint32_t(5)); });
(void)({ const Value t228079 = P15_95292; ({ const Value t228080[] = {Z6_95294, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t228079, NM(202), SITE(143596), t228080, uint32_t(2)); }); });
(void)({ const Value t228081 = P15_95292; ({ const Value t228082[] = {Z6_95294, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(263), Value(0.05)}), listed({Value(0.8), TX(263), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t228081, NM(266), SITE(143597), t228082, uint32_t(4)); }); });
(void)({ const Value t228083 = P15_95292; ({ const Value t228084[] = {({ const Value t228085[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_4186, undefined, t228085, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228083, NM(202), SITE(143598), t228084, uint32_t(2)); }); });
for (Walk t228086(listed({Value((-90.0)), Value((-68.0))})); t228086.next();) { Value x_95298 = t228086.now();
(void)({ const Value t228087 = P15_95292; ({ const Value t228088[] = {({ const Value t228089[] = {x_95298, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_4186, undefined, t228089, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t228087, NM(202), SITE(143599), t228088, uint32_t(2)); }); });
}
(void)({ const Value t228090 = P15_95292; ({ const Value t228091[] = {TX(13349), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t228090, NM(202), SITE(143600), t228091, uint32_t(2)); }); });
Value H6_95295 = ({ const Value t228092[] = {TX(13350)}; call(G.shut_4183, undefined, t228092, uint32_t(1)); });
(void)({ const Value t228093 = P15_95292; ({ const Value t228094[] = {H6_95295, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t228093, NM(202), SITE(143601), t228094, uint32_t(2)); }); });
(void)({ const Value t228095 = P15_95292; ({ const Value t228096[] = {H6_95295, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t228095, NM(266), SITE(143602), t228096, uint32_t(4)); }); });
(void)({ const Value t228097 = P15_95292; ({ const Value t228098[] = {({ const Value t228099[] = {TX(13351)}; call(G.run4_4184, undefined, t228099, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t228097, NM(204), SITE(143603), t228098, uint32_t(4)); }); });
Value R5_95296 = ({ const Value t228100[] = {TX(13352)}; call(G.shut_4183, undefined, t228100, uint32_t(1)); });
(void)({ const Value t228101 = P15_95292; ({ const Value t228102[] = {R5_95296, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t228101, NM(202), SITE(143604), t228102, uint32_t(2)); }); });
(void)({ const Value t228103 = P15_95292; ({ const Value t228104[] = {R5_95296, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t228103, NM(266), SITE(143605), t228104, uint32_t(4)); }); });
(void)({ const Value t228105[] = {P15_95292, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_4340, undefined, t228105, uint32_t(5)); });
(void)({ const Value t228106[] = {P15_95292, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4340, undefined, t228106, uint32_t(5)); });
(void)({ const Value t228107[] = {P15_95292, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4340, undefined, t228107, uint32_t(5)); });
(void)({ const Value t228108[] = {P15_95292, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228108, uint32_t(5)); });
(void)({ const Value t228109[] = {P15_95292, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228109, uint32_t(5)); });
(void)({ const Value t228110[] = {P15_95292, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228110, uint32_t(5)); });
(void)({ const Value t228111 = P15_95292; ({ const Value t228112[] = {({ const Value t228113[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov3_4185, undefined, t228113, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t228111, NM(202), SITE(143606), t228112, uint32_t(2)); }); });
(void)({ const Value t228114 = P15_95292; ({ const Value t228115[] = {({ const Value t228116[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov3_4185, undefined, t228116, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228114, NM(266), SITE(143607), t228115, uint32_t(4)); }); });
(void)({ const Value t228117 = P15_95292; ({ const Value t228118[] = {({ const Value t228119[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov3_4185, undefined, t228119, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228117, NM(202), SITE(143608), t228118, uint32_t(2)); }); });
(void)({ const Value t228120 = P15_95292; ({ const Value t228121[] = {({ const Value t228122[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov3_4185, undefined, t228122, uint32_t(3)); }), TX(242)}; invoke(t228120, NM(202), SITE(143609), t228121, uint32_t(2)); }); });
(void)({ const Value t228123 = P15_95292; ({ const Value t228124[] = {({ const Value t228125[] = {TX(13353)}; call(G.shut_4183, undefined, t228125, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t228123, NM(202), SITE(143610), t228124, uint32_t(2)); }); });
for (Walk t228126(listed({Value((-60.0)), Value((-56.4))})); t228126.next();) { Value x_95299 = t228126.now();
(void)({ const Value t228127[] = {P15_95292, x_95299, Value((-33.6))}; call(G.flick2_4341, undefined, t228127, uint32_t(3)); });
}
(void)({ const Value t228128[] = {P15_95292, Value((-24.6)), Value((-36.6))}; call(G.flick2_4341, undefined, t228128, uint32_t(3)); });
(void)({ const Value t228129[] = {P15_95292, Value((-20.6)), Value((-36.8))}; call(G.flick2_4341, undefined, t228129, uint32_t(3)); });
for (Walk t228130(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t228130.next();) { const Value t228131 = listOf(t228130.now()); Value x_95300 = element(t228131, 0.0); Value y_95301 = element(t228131, 1.0); Value w_95302 = element(t228131, 2.0);
{
(void)({ const Value t228132 = P15_95292; ({ const Value t228133[] = {({ const Value t228134[] = {Value((num(x_95300) - (num(w_95302) / 2.0))), Value((num(y_95301) - 0.6)), w_95302, Value(1.2), Value(0.2)}; call(G.box6_4186, undefined, t228134, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t228132, NM(202), SITE(143611), t228133, uint32_t(2)); }); });
(void)({ const Value t228135 = P15_95292; ({ const Value t228136[] = {glue({TX(260), Value(((num(x_95300) - (num(w_95302) / 2.0)) + 0.8)), TX(1), y_95301, TX(9422), Value((num(add(x_95300, Value((num(w_95302) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t228135, NM(204), SITE(143612), t228136, uint32_t(4)); }); });
}
}
(void)({ const Value t228137[] = {P15_95292, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_4339, undefined, t228137, uint32_t(2)); });
(void)({ const Value t228138 = P15_95292; ({ const Value t228139[] = {({ const Value t228140[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov3_4185, undefined, t228140, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t228138, NM(202), SITE(143613), t228139, uint32_t(2)); }); });
(void)({ const Value t228141 = P15_95292; ({ const Value t228142[] = {({ const Value t228143[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov3_4185, undefined, t228143, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t228141, NM(266), SITE(143614), t228142, uint32_t(4)); }); });
(void)({ const Value t228144 = P15_95292; ({ const Value t228145[] = {({ const Value t228146[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov3_4185, undefined, t228146, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228144, NM(202), SITE(143615), t228145, uint32_t(2)); }); });
(void)({ const Value t228147 = P15_95292; ({ const Value t228148[] = {TX(13354), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t228147, NM(204), SITE(143616), t228148, uint32_t(3)); }); });
(void)({ const Value t228149 = P15_95292; ({ const Value t228150[] = {TX(13355), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t228149, NM(204), SITE(143617), t228150, uint32_t(4)); }); });
(void)({ const Value t228151 = P15_95292; ({ const Value t228152[] = {TX(13356), Value(0.5), TX(263), Value(0.3)}; invoke(t228151, NM(204), SITE(143618), t228152, uint32_t(4)); }); });
(void)({ const Value t228153 = P15_95292; ({ const Value t228154[] = {({ const Value t228155[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov3_4185, undefined, t228155, uint32_t(3)); }), TX(242)}; invoke(t228153, NM(202), SITE(143619), t228154, uint32_t(2)); }); });
(void)({ const Value t228156 = P15_95292; ({ const Value t228157[] = {({ const Value t228158[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov3_4185, undefined, t228158, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t228156, NM(266), SITE(143620), t228157, uint32_t(4)); }); });
(void)({ const Value t228159 = P15_95292; ({ const Value t228160[] = {TX(13357), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228159, NM(204), SITE(143621), t228160, uint32_t(3)); }); });
return undefined;
}
// draw 136262
Value w16153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95547 = c[0]; Value L3_95548 = c[1]; Value X_95549 = c[2]; 
const Value t229127 = listOf(({ const Value t229126[] = {P15_95547, L3_95548, X_95549, made(SHAPE(2154), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_4355, undefined, t229126, uint32_t(4)); })); Value x_95550 = element(t229127, 0.0); Value y_95551 = element(t229127, 1.0);
(void)({ const Value t229128[] = {P15_95547, ({ const Value t229129[] = {Value((num(x_95550) * 0.8)), Value(0.0), Value((num(x_95550) * 0.62)), y_95551}; call(G.between4_4366, undefined, t229129, uint32_t(4)); }), Value(0.0), y_95551, Value(0.05)}; call(G.raise_4358, undefined, t229128, uint32_t(5)); });
(void)({ const Value t229130[] = {P15_95547, ({ const Value t229131[] = {Value((num(x_95550) * 0.8)), Value(0.0), Value((num(x_95550) * 0.62)), y_95551, Value((-2.0))}; call(G.two7_4364, undefined, t229131, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_4357, undefined, t229130, uint32_t(4)); });
(void)({ const Value t229132[] = {P15_95547, ({ const Value t229133[] = {Value((num(x_95550) * 0.86)), Value(0.0), Value((num(x_95550) * 0.68)), y_95551, Value((-2.0))}; call(G.two7_4364, undefined, t229133, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim13_4354, undefined, t229132, uint32_t(4)); });
(void)({ const Value t229134[] = {P15_95547, ({ const Value t229135[] = {Value((num(x_95550) * 1.32)), Value(0.0), Value((num(x_95550) * 1.24)), Value((num(y_95551) - 6.0)), Value(3.0)}; call(G.two7_4364, undefined, t229135, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4357, undefined, t229134, uint32_t(4)); });
(void)({ const Value t229136[] = {P15_95547, Value((num(x_95550) * 1.36)), Value((num(x_95550) * 1.3)), Value(0.0), add(L3_95548, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229136, uint32_t(8)); });
(void)({ const Value t229137[] = {P15_95547, Value((num(x_95550) * 0.34)), Value(3.0)}; call(G.jets_4363, undefined, t229137, uint32_t(3)); });
return undefined;
}
// quad 136814
Value w16230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95907 = c[0]; Value n3_95908 = c[1]; Value col_95909 = c[2]; Value uv_95910 = c[3]; 
if (!truthy(({ const Value t229928 = global(NM(175), SITE(144108)); ({ const Value t229929[] = {element(n3_95908, 0.0)}; invoke(t229928, NM(1504), SITE(144109), t229929, uint32_t(1)); }); }))) {
(void)(n3_95908 = listed({n3_95908, n3_95908, n3_95908, n3_95908}));
}

(void)({ const Value t229930 = self; ({ const Value t229931[] = {f16231(p_95907), f16231(n3_95908), col_95909, f16231(uv_95910)}; invoke(t229930, NM(3345), SITE(144110), t229931, uint32_t(4)); }); });
(void)({ const Value t229932 = self; ({ const Value t229933[] = {f16232(p_95907), f16232(n3_95908), col_95909, f16232(uv_95910)}; invoke(t229932, NM(3345), SITE(144111), t229933, uint32_t(4)); }); });
return undefined;
}
// hear 137268
Value w16304(const Call& c) { (void)c;     Value k_96190 = c[0]; Value n3_96191 = c[1]; Value q2_96192 = c[2]; Value up6_96193 = c[3]; 
Box* on13_96194 = box(Value(false));
(void)({ const Value t230482 = Value(function(w16305, "", 1, {n3_96191, Value(reinterpret_cast<uint64_t>(on13_96194), 0), up6_96193, q2_96192}, 2)); set(k_96190, NM(3356), t230482, SITE(144596)); t230482; });
return undefined;
}
// function 137610
Value w16331(const Call& c) { (void)c;     Value q2_96272 = c[0]; 
return element(q2_96272, 0.0);
}
// function 137851
Value w16375(const Call& c) { (void)c;   const Value f3_96464 = c.fn->held_()[0]; const Value r_96465 = c.fn->held_()[1];  Value i_96494 = c[0]; 
return Value((num(({ Value t231272 = element(f3_96464, i_96494); add(t231272, element(r_96465, i_96494)); })) / 2.0));
}
// round 138436
Value w16427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96857 = c[0]; 
double a2_96858 = (num(get(G.WC_1448, NM(126), SITE(145983))) - 0.3); Value b_96859 = add(get(G.WC_1448, NM(127), SITE(145984)), Value(0.3)); double F7_96860 = (num(get(G.WC_1448, NM(139), SITE(145985))) - 0.4);
if ((((!equal(get(get(self, NM(54), SITE(145986)), NM(57), SITE(145987)), TX(42)) || less(({ const Value t232149[] = {get(q2_96857, NM(7), SITE(145988)), get(q2_96857, NM(2626), SITE(145989))}; call(G.max11_4443, undefined, t232149, uint32_t(2)); }), Value(a2_96858), 2)) || less(({ const Value t232150[] = {get(q2_96857, NM(7), SITE(145990)), get(q2_96857, NM(2626), SITE(145991))}; call(G.min11_4442, undefined, t232150, uint32_t(2)); }), b_96859, 3)) || less(({ const Value t232151[] = {get(q2_96857, NM(143), SITE(145992)), get(q2_96857, NM(534), SITE(145993))}; call(G.max11_4443, undefined, t232151, uint32_t(2)); }), Value(F7_96860), 2))) {
return listed({get(q2_96857, NM(2626), SITE(145994)), get(q2_96857, NM(534), SITE(145995))});
}
return (less(get(q2_96857, NM(143), SITE(145998)), Value((F7_96860 + 0.02)), 1) ? listed({get(q2_96857, NM(7), SITE(145996)), Value(F7_96860)}) : listed({get(q2_96857, NM(2626), SITE(145997)), Value(F7_96860)}));
}
// lay2 139849
Value w16516(const Call& c) { Globals& G = *now_; (void)c;     Value R5_97445 = c[0]; Value a2_97446 = c[1]; Value d_97447 = c[2]; 
double i_97448 = 0.0;
while ((({ double t233675 = i_97448; (t233675 < (num(lengthOf(G.AT3_4522, SITE(147377))) - 2.0)); }) && less(({ Value t233676 = G.AT3_4522; element(t233676, (i_97448 + 1.0)); }), d_97447, 0))) {
(i_97448 = (i_97448 + 1.0));
}
Value u_97449 = ({ const Value t233677[] = {Value(({ double t233682 = (num(d_97447) - num(({ Value t233678 = G.AT3_4522; element(t233678, i_97448); }))); (t233682 / ({ Value t233681 = ({ Value t233679 = G.AT3_4522; element(t233679, (i_97448 + 1.0)); }); (num(t233681) - num(({ Value t233680 = G.AT3_4522; element(t233680, i_97448); }))); })); }))}; call(G.clamp4_256, undefined, t233677, uint32_t(1)); });
return ({ const Value t233683[] = {element(a2_97446, i_97448), element(a2_97446, (i_97448 + 1.0)), u_97449}; call(G.mix3_257, undefined, t233683, uint32_t(3)); });
}
// sides 139855
Value w16517(const Call& c) { Globals& G = *now_; (void)c;     Value x_97450 = c[0]; Value R5_97451 = c[1]; Value X_97452 = c[2]; Value Y_97453 = c[3]; Value F7_97454 = c[4]; 
Value n3_97455 = get(R5_97451, NM(1543), SITE(147378)); double near13_97458 = 2.4;
if (truthy(get(R5_97451, NM(1901), SITE(147379)))) {
{
(void)({ const Value t233685 = ({ const Value t233684[] = {get(R5_97451, NM(1646), SITE(147380)), Value(0.9)}; call(G.css6_4542, undefined, t233684, uint32_t(2)); }); set(x_97450, NM(27), t233685, SITE(147381)); t233685; });
for (Walk t233686(listed({Value((-1.0)), Value(1.0)})); t233686.next();) { Value side7_97462 = t233686.now();
{
(void)({ const Value t233687 = x_97450; invoke(t233687, NM(180), SITE(147382), nullptr, uint32_t(0)); });
{ double i_97463 = 0.0;
for (; ({ double t233689 = i_97463; less(Value(t233689), lengthOf(G.AT3_4522, SITE(147383)), 0); }); (i_97463 = (i_97463 + 1.0))) {
(void)({ const Value t233690 = x_97450; const Value t233691 = element(t233690, (truthy(i_97463) ? TX(116) : TX(117))); ({ const Value t233692[] = {({ const Value t233693[] = {f16519(side7_97462, R5_97451), ({ Value t233694 = G.AT3_4522; element(t233694, i_97463); })}; call(X_97452, undefined, t233693, uint32_t(2)); }), ({ const Value t233695[] = {({ Value t233696 = G.AT3_4522; element(t233696, i_97463); })}; call(Y_97453, undefined, t233695, uint32_t(1)); })}; call(t233691, t233690, t233692, uint32_t(2)); }); });
} }
{ Value i_97464 = lengthOf(G.AT3_4522, SITE(147384));
for (; truthy(({ const double t233698 = num(i_97464); i_97464 = Value((t233698 - 1.0)); t233698; })); ) {
(void)({ const Value t233699 = x_97450; ({ const Value t233700[] = {({ const Value t233701[] = {({ Value t233702 = f16519(side7_97462, R5_97451); add(t233702, Value((num(side7_97462) * 6.4))); }), ({ Value t233703 = G.AT3_4522; element(t233703, i_97464); })}; call(X_97452, undefined, t233701, uint32_t(2)); }), ({ const Value t233704[] = {({ Value t233705 = G.AT3_4522; element(t233705, i_97464); })}; call(Y_97453, undefined, t233704, uint32_t(1)); })}; invoke(t233699, NM(186), SITE(147385), t233700, uint32_t(2)); }); });
} }
(void)({ const Value t233706 = x_97450; invoke(t233706, NM(185), SITE(147386), nullptr, uint32_t(0)); });
(void)({ const Value t233707 = x_97450; invoke(t233707, NM(182), SITE(147387), nullptr, uint32_t(0)); });
}
}

{ double c2_97479 = 0.0;
for (; (c2_97479 < 4.0); (c2_97479 = (c2_97479 + 1.0))) {
{
(void)({ const Value t233711 = ({ const Value t233709[] = {({ Value t233710 = get(R5_97451, NM(1901), SITE(147388)); element(t233710, c2_97479); })}; call(G.css6_4542, undefined, t233709, uint32_t(1)); }); set(x_97450, NM(27), t233711, SITE(147389)); t233711; });
(void)({ const Value t233712 = x_97450; invoke(t233712, NM(180), SITE(147390), nullptr, uint32_t(0)); });
for (Walk t233713(get(n3_97455, NM(117), SITE(147391))); t233713.next();) { Value h4_97480 = t233713.now();
if (({ Value t233714 = element(h4_97480, 4.0); equal(t233714, Value(c2_97479)); })) {
(void)f16520(h4_97480, 0.0, element(h4_97480, 3.0), MISSING, MISSING, near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451);
}
}
(void)({ const Value t233715 = x_97450; invoke(t233715, NM(182), SITE(147392), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t233717 = ({ const Value t233716[] = {get(R5_97451, NM(296), SITE(147393)), Value(0.55)}; call(G.css6_4542, undefined, t233716, uint32_t(2)); }); set(x_97450, NM(27), t233717, SITE(147394)); t233717; });
(void)({ const Value t233718 = x_97450; invoke(t233718, NM(180), SITE(147395), nullptr, uint32_t(0)); });
for (Walk t233719(get(n3_97455, NM(117), SITE(147396))); t233719.next();) { Value h4_97481 = t233719.now();
if ((f16518(element(h4_97481, 1.0), R5_97451) < 45.0)) {
{
(void)f16520(h4_97481, 0.3, Value(2.7), 0.06, 0.94, near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451);
if ((f16518(element(h4_97481, 1.0), R5_97451) < 28.0)) {
{ double y_97482 = 4.4;
for (; (({ double t233721 = y_97482; (t233721 < (num(element(h4_97481, 3.0)) - 1.6)); }) && (y_97482 < 17.0)); (void)(y_97482 = (y_97482 + 3.1))) {
(void)({ double t233722 = y_97482; f16520(h4_97481, t233722, Value((y_97482 + 1.5)), 0.1, 0.9, near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451); });
} }
}
}
}
}
(void)({ const Value t233723 = x_97450; invoke(t233723, NM(182), SITE(147397), nullptr, uint32_t(0)); });
if (less(get(R5_97451, NM(224), SITE(147398)), Value(0.12), 1)) {
{
(void)({ const Value t233725 = ({ const Value t233724[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R5_97451, NM(224), SITE(147399)))))}; call(G.css6_4542, undefined, t233724, uint32_t(2)); }); set(x_97450, NM(27), t233725, SITE(147400)); t233725; });
(void)({ const Value t233726 = x_97450; invoke(t233726, NM(180), SITE(147401), nullptr, uint32_t(0)); });
for (Walk t233727(get(n3_97455, NM(117), SITE(147402))); t233727.next();) { Value h4_97483 = t233727.now();
if ((f16518(element(h4_97483, 1.0), R5_97451) < 60.0)) {
{
double k_97484 = Jmod((num(element(h4_97483, 3.0)) * 7.3), 1.0);
(void)f16520(h4_97483, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_97484)), near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451);
if (less(element(h4_97483, 3.0), Value(5.0), 1)) {
(void)f16520(h4_97483, 4.5, Value(5.8), (0.15 + (0.4 * k_97484)), (0.3 + (0.4 * k_97484)), near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451);
}
if (less(element(h4_97483, 3.0), Value(9.0), 1)) {
(void)f16520(h4_97483, 7.6, Value(8.9), (0.6 - (0.4 * k_97484)), (0.74 - (0.4 * k_97484)), near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451);
}
}
}
}
(void)({ const Value t233728 = x_97450; invoke(t233728, NM(182), SITE(147403), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R5_97451, NM(72), SITE(147404)))) {
{
(void)({ const Value t233730 = ({ const Value t233729[] = {get(R5_97451, NM(72), SITE(147405))}; call(G.css6_4542, undefined, t233729, uint32_t(1)); }); set(x_97450, NM(27), t233730, SITE(147406)); t233730; });
(void)({ const Value t233731 = x_97450; invoke(t233731, NM(180), SITE(147407), nullptr, uint32_t(0)); });
for (Walk t233732(get(n3_97455, NM(250), SITE(147408))); t233732.next();) { const Value t233733 = listOf(t233732.now()); Value v_97485 = element(t233733, 0.0); Value side7_97486 = element(t233733, 1.0); Value o_97487 = element(t233733, 2.0); Value H6_97488 = element(t233733, 3.0);
{
double d_97489 = f16518(v_97485, R5_97451);
if ((d_97489 < near13_97458)) {
continue;
}
double k_97490 = (num(F7_97454) / d_97489); Value cx_97491 = ({ const Value t233734[] = {({ Value t233735 = f16519(side7_97486, R5_97451); add(t233735, Value((num(side7_97486) * num(o_97487)))); }), Value(d_97489)}; call(X_97452, undefined, t233734, uint32_t(2)); }); Value y_97492 = ({ const Value t233736[] = {Value(d_97489)}; call(Y_97453, undefined, t233736, uint32_t(1)); }); double W9_97493 = ((num(H6_97488) * (truthy(get(n3_97455, NM(3416), SITE(147409))) ? 0.24 : 0.36)) * k_97490);
if (truthy(get(n3_97455, NM(3416), SITE(147410)))) {
{
(void)({ const Value t233737 = x_97450; ({ const Value t233738[] = {Value((num(cx_97491) - W9_97493)), add(y_97492, Value(((num(H6_97488) * 0.1) * k_97490)))}; invoke(t233737, NM(187), SITE(147411), t233738, uint32_t(2)); }); });
(void)({ const Value t233739 = x_97450; ({ const Value t233740[] = {cx_97491, add(y_97492, Value((num(H6_97488) * k_97490)))}; invoke(t233739, NM(186), SITE(147412), t233740, uint32_t(2)); }); });
(void)({ const Value t233741 = x_97450; ({ const Value t233742[] = {add(cx_97491, Value(W9_97493)), add(y_97492, Value(((num(H6_97488) * 0.1) * k_97490)))}; invoke(t233741, NM(186), SITE(147413), t233742, uint32_t(2)); }); });
(void)({ const Value t233743 = x_97450; invoke(t233743, NM(185), SITE(147414), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t233744 = x_97450; ({ const Value t233745[] = {Value((num(cx_97491) - (W9_97493 * 0.14))), y_97492}; invoke(t233744, NM(187), SITE(147415), t233745, uint32_t(2)); }); });
(void)({ const Value t233746 = x_97450; ({ const Value t233747[] = {Value((num(cx_97491) - W9_97493)), add(y_97492, Value(((num(H6_97488) * 0.5) * k_97490)))}; invoke(t233746, NM(186), SITE(147416), t233747, uint32_t(2)); }); });
(void)({ const Value t233748 = x_97450; ({ const Value t233749[] = {Value((num(cx_97491) - (W9_97493 * 0.5))), add(y_97492, Value(((num(H6_97488) * 0.94) * k_97490)))}; invoke(t233748, NM(186), SITE(147417), t233749, uint32_t(2)); }); });
(void)({ const Value t233750 = x_97450; ({ const Value t233751[] = {add(cx_97491, Value((W9_97493 * 0.5))), add(y_97492, Value((num(H6_97488) * k_97490)))}; invoke(t233750, NM(186), SITE(147418), t233751, uint32_t(2)); }); });
(void)({ const Value t233752 = x_97450; ({ const Value t233753[] = {add(cx_97491, Value(W9_97493)), add(y_97492, Value(((num(H6_97488) * 0.55) * k_97490)))}; invoke(t233752, NM(186), SITE(147419), t233753, uint32_t(2)); }); });
(void)({ const Value t233754 = x_97450; ({ const Value t233755[] = {add(cx_97491, Value((W9_97493 * 0.14))), y_97492}; invoke(t233754, NM(186), SITE(147420), t233755, uint32_t(2)); }); });
(void)({ const Value t233756 = x_97450; invoke(t233756, NM(185), SITE(147421), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t233757 = x_97450; invoke(t233757, NM(182), SITE(147422), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t233758 = less(get(R5_97451, NM(224), SITE(147423)), Value(0.12), 1); !t233758 ? Value(t233758) : lengthOf(get(n3_97455, NM(288), SITE(147424)), SITE(147425)); }))) {
for (Walk t233759(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t233759.next();) { const Value t233760 = listOf(t233759.now()); Value r_97494 = element(t233760, 0.0); Value a2_97495 = element(t233760, 1.0);
{
(void)({ const Value t233762 = ({ const Value t233761[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_97495) * Jmin(1.0, (num(get(R5_97451, NM(224), SITE(147426))) * 1.4))))}; call(G.css6_4542, undefined, t233761, uint32_t(2)); }); set(x_97450, NM(27), t233762, SITE(147427)); t233762; });
(void)({ const Value t233763 = x_97450; invoke(t233763, NM(180), SITE(147428), nullptr, uint32_t(0)); });
for (Walk t233764(get(n3_97455, NM(288), SITE(147429))); t233764.next();) { Value v_97496 = t233764.now();
{
double d_97497 = f16518(v_97496, R5_97451);
if (((d_97497 < near13_97458) || (less(r_97494, Value(0.3), 1) && (d_97497 > 70.0)))) {
continue;
}
for (Walk t233765(listed({Value((-1.0)), Value(1.0)})); t233765.next();) { Value side7_97498 = t233765.now();
{
Value cx_97499 = ({ const Value t233766[] = {({ Value t233767 = f16519(side7_97498, R5_97451); add(t233767, Value((num(side7_97498) * 1.2))); }), Value(d_97497)}; call(X_97452, undefined, t233766, uint32_t(2)); }); Value y_97500 = ({ Value t233769 = ({ const Value t233768[] = {Value(d_97497)}; call(Y_97453, undefined, t233768, uint32_t(1)); }); add(t233769, Value(((8.0 * num(F7_97454)) / d_97497))); }); double q2_97501 = Jmax(0.07, ((num(r_97494) * num(F7_97454)) / d_97497));
(void)({ const Value t233770 = x_97450; ({ const Value t233771[] = {add(cx_97499, Value(q2_97501)), y_97500}; invoke(t233770, NM(187), SITE(147430), t233771, uint32_t(2)); }); });
(void)({ const Value t233772 = x_97450; ({ const Value t233773[] = {cx_97499, y_97500, Value(q2_97501), Value(0.0), Value(7.0)}; invoke(t233772, NM(196), SITE(147431), t233773, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t233774 = x_97450; invoke(t233774, NM(182), SITE(147432), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// matrix 140245
Value w16546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_97554 = c[0]; 
double k__97555 = ({ double t233962 = (0.3 * num(({ const Value t233960 = get(L3_97554, NM(783), SITE(147606)); truthy(t233960) ? t233960 : Value(0.0); }))); (t233962 * (1.0 - (0.8 * num(({ const Value t233961 = get(L3_97554, NM(664), SITE(147607)); truthy(t233961) ? t233961 : Value(0.0); }))))); }); Value S37_97556 = (truthy(get(L3_97554, NM(240), SITE(147611))) ? ({ const Value t233963 = get(L3_97554, NM(303), SITE(147608)); ({ const Value t233964[] = {Value(function(w16547, "", 2, {L3_97554}, 2))}; invoke(t233963, NM(16), SITE(147609), t233964, uint32_t(1)); }); }) : get(L3_97554, NM(303), SITE(147610))); Value z_97558 = f16548(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_97554, k__97555, S37_97556); Value m3_97559 = ({ const Value t233966 = self; Value t233965 = get(t233966, NM(225), SITE(147612)); if (!truthy(t233965)) { t233965 = ({ const Value t233967[] = {Value(16.0)}; construct(global(NM(540), SITE(147614)), t233967, uint32_t(1)); }); set(t233966, NM(225), t233965, SITE(147613)); } t233965; });
(void)({ const Value t233968 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t233969[] = {Value(function(w16550, "", 2, {z_97558, m3_97559, L3_97554, Value(k__97555), S37_97556}, 2))}; invoke(t233968, NM(21), SITE(147615), t233969, uint32_t(1)); }); });
{ double k_97569 = 0.0;
for (; (k_97569 < 3.0); (k_97569 = (k_97569 + 1.0))) {
(void)({ double t233972 = (12.0 + k_97569); ({ const double t233971 = (num(element(z_97558, k_97569)) / 255.0); put(m3_97559, Value(t233972), Value(t233971)); t233971; }); });
} }
(void)({ const double t233973 = 1.0; put(m3_97559, Value(15.0), Value(t233973)); t233973; });
return m3_97559;
}
// thrown_ 141107
Value w16633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98101 = c[0]; 
Value l_98102 = get(self, NM(3481), SITE(149190));
if ((!truthy(l_98102) || less(element(l_98102, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_98103 = ({ Value t235707 = element(at15_98101, 0.0); (num(t235707) - num(element(element(l_98102, 0.0), 0.0))); }); double z_98104 = ({ Value t235708 = element(at15_98101, 2.0); (num(t235708) - num(element(element(l_98102, 0.0), 2.0))); }); double a2_98105 = ({ double t235709 = (x_98103 * num(element(element(l_98102, 1.0), 0.0))); (t235709 + (z_98104 * num(element(element(l_98102, 1.0), 2.0)))); }); double b_98106 = std::fabs(({ double t235710 = (z_98104 * num(element(element(l_98102, 1.0), 0.0))); (t235710 - (x_98103 * num(element(element(l_98102, 1.0), 2.0)))); })); double w_98107 = (1.6 + (0.2 * Jmax(0.0, a2_98105)));
return Value(((a2_98105 < 0.0) ? 0.0 : ((({ Value t235712 = element(l_98102, 2.0); (num(t235712) * num(({ const Value t235711[] = {Value(a2_98105), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t235711, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_98105 - 10.0))) / 34.0))) * std::exp((((-b_98106) * b_98106) / (w_98107 * w_98107))))));
}
// door 142494
Value w16758(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98666 = c[0]; 
(void)({ const Value t237634 = D10_98666; ({ const Value t237635[] = {TX(13763), Value(0.8), TX(363), Value(0.9)}; invoke(t237634, NM(204), SITE(150140), t237635, uint32_t(4)); }); });
(void)({ const Value t237636 = D10_98666; ({ const Value t237637[] = {TX(13764), Value(0.3), TX(242), Value(0.7)}; invoke(t237636, NM(204), SITE(150141), t237637, uint32_t(4)); }); });
(void)({ const Value t237638 = D10_98666; ({ const Value t237639[] = {({ const Value t237640 = D10_98666; ({ const Value t237641[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t237640, NM(15), SITE(150142), t237641, uint32_t(3)); }); }), TX(363), Value(1.0), Value(1.0)}; invoke(t237638, NM(202), SITE(150143), t237639, uint32_t(4)); }); });
(void)({ const Value t237642 = D10_98666; ({ const Value t237643[] = {TX(13765), Value(1.6), TX(363), Value(1.0), Value(3.0)}; invoke(t237642, NM(204), SITE(150144), t237643, uint32_t(5)); }); });
(void)({ const Value t237644 = D10_98666; ({ const Value t237645[] = {TX(13766), Value(0.35), TX(263), Value(0.5), Value(3.0)}; invoke(t237644, NM(204), SITE(150145), t237645, uint32_t(5)); }); });
(void)({ const Value t237646[] = {D10_98666, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(363)}; call(G.crank4_4585, undefined, t237646, uint32_t(6)); });
(void)({ const Value t237647 = D10_98666; ({ const Value t237648[] = {TX(13767), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t237647, NM(202), SITE(150146), t237648, uint32_t(4)); }); });
(void)({ const Value t237649 = D10_98666; ({ const Value t237650[] = {TX(13768), Value(0.7), TX(363), Value(0.8), Value(5.0)}; invoke(t237649, NM(204), SITE(150147), t237650, uint32_t(5)); }); });
{ double i_98667 = 0.0;
for (; (i_98667 < 5.0); (i_98667 = (i_98667 + 1.0))) {
(void)({ const Value t237652 = D10_98666; ({ const Value t237653[] = {listed({listed({Value(5.0), Value((31.0 + (i_98667 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_98667 * 2.0)))})}), Value(0.35), TX(242), Value(0.45)}; invoke(t237652, NM(204), SITE(150148), t237653, uint32_t(4)); }); });
} }
(void)({ const Value t237654 = D10_98666; ({ const Value t237655[] = {TX(13769), Value(0.5), TX(2619), Value(0.6)}; invoke(t237654, NM(204), SITE(150149), t237655, uint32_t(4)); }); });
return undefined;
}
// function 143464
Value w16842(const Call& c) { Globals& G = *now_; (void)c;   const Value x_99013 = c.fn->held_()[0];  Value a2_99031 = c[0]; Value b_99032 = c[1]; Value r_99033 = c[2]; Value s2_99034 = c[3]; 
(void)({ const Value t238984 = x_99013; ({ const Value t238985[] = {add(a2_99031, r_99033), b_99032}; invoke(t238984, NM(187), SITE(151183), t238985, uint32_t(2)); }); });
(void)({ const Value t238986 = x_99013; ({ const Value t238987[] = {a2_99031, b_99032, r_99033, s2_99034, Value(0.0), Value(0.0), Value(G.TAU60_4621)}; invoke(t238986, NM(181), SITE(151184), t238987, uint32_t(7)); }); });
return undefined;
}
// P14 143878
Value w16869(const Call& c) { (void)c;     Value kind3_99173 = c[0]; Value out10_99174 = c[1]; Value sill3_99175 = c[2]; Value top3_99176 = c[3]; Value eng_99177 = c[4]; Value deg_99178 = c[5]; Value hz_99179 = c[6]; Value shake_99180 = c[7]; Value order3_99181 = c[8]; Value more8_99182 = c[9]; 
return ({ Obj* t239169 = object(10); t239169->put(NM(57), kind3_99173); t239169->put(NM(581), out10_99174); t239169->put(NM(713), sill3_99175); t239169->put(NM(13), top3_99176); t239169->put(NM(1996), eng_99177); t239169->put(NM(3516), deg_99178); t239169->put(NM(2535), hz_99179); t239169->put(NM(2291), shake_99180); t239169->put(NM(3517), order3_99181); copyInto(t239169, more8_99182); Value{t239169}; });
}
// function 144721
Value w16932(const Call& c) { (void)c;   const double up6_99395 = num(c.fn->held_()[0]);  Value v_99398 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_99398) * up6_99395))) | i32(0.0)));
}
// paint 147718
Value w17161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100970 = c[0]; Value rival_100971 = c[1]; Value dt_100972 = c[2]; 
if (truthy(({ const bool t244342 = !truthy(get(self, NM(1512), SITE(155795))); !t244342 ? Value(t244342) : ({ const Value t244337 = get(get(self, NM(78), SITE(155796)), NM(512), SITE(155797)); ({ const Value t244338[] = {({ const Value t244339 = G.TICK_240; invoke(t244339, NM(54), SITE(155798), nullptr, uint32_t(0)); }), ({ const Value t244341 = get(t_100970, NM(1442), SITE(155799)); !t244341.none() ? t244341 : Value((num(({ const Value t244340 = get(t_100970, NM(1907), SITE(155800)); truthy(t244340) ? t244340 : Value(0.0); })) / 3.6)); })}; invoke(t244337, NM(424), SITE(155801), t244338, uint32_t(2)); }); }); }))) {
(void)({ const Value t244343 = get(self, NM(78), SITE(155802)); invoke(t244343, NM(2433), SITE(155803), nullptr, uint32_t(0)); });
}
{
Value A3_101016 = get(self, NM(522), SITE(155804)); Value B13_101017 = get(get(global(NM(5), SITE(155805)), NM(6), SITE(155806)), NM(18), SITE(155807));
(void)({ const Value t244344 = G.EYE_105; const Value t244346 = get(t244344, NM(36), SITE(155808)); const Value t244347 = add(t244346, Value(((truthy(({ const Value t244354 = A3_101016; !truthy(t244354) ? t244354 : Value(!truthy(({ const Value t244352 = B13_101017; ({ const Value t244353[] = {TX(2523)}; invoke(t244352, NM(2414), SITE(155811), t244353, uint32_t(1)); }); }))); })) ? ({ Value t244351 = ({ const Value t244348[] = {Value((((num(({ Value t244350 = ({ Value t244349 = element(A3_101016, 0.0); add(t244349, element(A3_101016, 1.0)); }); add(t244350, element(A3_101016, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_4743, undefined, t244348, uint32_t(1)); }); (num(t244351) - num(get(G.EYE_105, NM(36), SITE(155809)))); }) : (-num(get(G.EYE_105, NM(36), SITE(155810))))) * 0.06))); set(t244344, NM(36), t244347, SITE(155812)); t244347; });
Value on14_101018 = ({ const Value t244355 = B13_101017; ({ const Value t244356[] = {TX(367)}; invoke(t244355, NM(2414), SITE(155813), t244356, uint32_t(1)); }); });
if ((truthy(on14_101018) ? less(get(G.EYE_105, NM(36), SITE(155814)), Value(0.35), 0) : less(get(G.EYE_105, NM(36), SITE(155815)), Value(0.65), 1))) {
(void)({ const Value t244357 = B13_101017; ({ const Value t244358[] = {TX(367), Value(!truthy(on14_101018))}; invoke(t244357, NM(19), SITE(155816), t244358, uint32_t(2)); }); });
}
}
Value x_100973 = ({ const Value t244359 = get(self, NM(78), SITE(155817)); invoke(t244359, NM(1224), SITE(155818), nullptr, uint32_t(0)); });
if ((!truthy(x_100973) || !truthy(get(self, NM(1471), SITE(155819))))) {
return undefined;
}
const Value t244360 = get(self, NM(78), SITE(155820)); needObject(t244360); Value w_100974 = get(t244360, NM(4), SITE(155821)); Value h4_100975 = get(t244360, NM(203), SITE(155822)); Value hh_100976 = add(h4_100975, get(get(self, NM(78), SITE(155823)), NM(665), SITE(155824))); Value FIN_100977 = get(get(self, NM(1471), SITE(155825)), NM(1763), SITE(155826)); Value end_100978 = add(FIN_100977, get(get(self, NM(1471), SITE(155827)), NM(1940), SITE(155828))); Value pos_100979 = ({ const Value t244361 = get(t_100970, NM(1819), SITE(155829)); truthy(t244361) ? t244361 : Value(0.0); }); Value f3_100980 = ({ const Value t244362 = self; invoke(t244362, NM(298), SITE(155830), nullptr, uint32_t(0)); }); Value wide4_100981 = get(f3_100980, NM(326), SITE(155831)); Value menus_100982 = ({ const Value t244367 = ({ const Value t244363 = get(get(global(NM(5), SITE(155832)), NM(6), SITE(155833)), NM(18), SITE(155834)); ({ const Value t244364[] = {TX(5091)}; invoke(t244363, NM(2414), SITE(155835), t244364, uint32_t(1)); }); }); truthy(t244367) ? t244367 : Value(!truthy(({ const Value t244365 = get(get(global(NM(5), SITE(155836)), NM(6), SITE(155837)), NM(18), SITE(155838)); ({ const Value t244366[] = {TX(4957)}; invoke(t244365, NM(2414), SITE(155839), t244366, uint32_t(1)); }); }))); }); bool over23_100983 = (!truthy(wide4_100981) && less(get(f3_100980, NM(13), SITE(155840)), Value(0.0), 1)); double mapH_100984 = (truthy(wide4_100981) ? 48.0 : (truthy(({ const Value t244369 = get(G.HUD_66, NM(249), SITE(155841)); !truthy(t244369) ? t244369 : Value(!truthy(({ const Value t244368 = get(G.HUD_66, NM(1652), SITE(155842)); !truthy(t244368) ? t244368 : Value(less(global(NM(10), SITE(155843)), Value(680.0), 1)); }))); })) ? 0.0 : (over23_100983 ? 50.0 : Jmin(58.0, (num(h4_100975) * 0.34))))); Value menu_100985 = ({ const Value t244370 = wide4_100981; !truthy(t244370) ? t244370 : menus_100982; }); Value veil4_100986 = ({ const Value t244374 = (({ Value t244373 = get(self, NM(984), SITE(155846)); equal(t244373, ({ 0.0; undefined; })); }) ? Value(num(menus_100982)) : ({ Value t244372 = get(self, NM(984), SITE(155844)); add(t244372, Value(({ double t244371 = (num(menus_100982) - num(get(self, NM(984), SITE(155845)))); (t244371 * Jmin(1.0, (num(dt_100972) * 6.0))); }))); })); set(self, NM(984), t244374, SITE(155847)); t244374; }); Value roof5_100987 = ({ const Value t244379 = ({ const Value t244376 = ({ const bool t244375 = over23_100983; !t244375 ? Value(t244375) : Value(mapH_100984); }); !truthy(t244376) ? t244376 : Value(!truthy(get(f3_100980, NM(2050), SITE(155848)))); }); !truthy(t244379) ? t244379 : ({ const Value t244377 = get(get(global(NM(5), SITE(155849)), NM(6), SITE(155850)), NM(18), SITE(155851)); ({ const Value t244378[] = {TX(4885)}; invoke(t244377, NM(2414), SITE(155852), t244378, uint32_t(1)); }); }); }); double crown3_100988 = (over23_100983 ? ({ Value t244380 = get(f3_100980, NM(13), SITE(155853)); (num(t244380) - num((truthy(roof5_100987) ? add(get(f3_100980, NM(1417), SITE(155854)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_100989 = ({ const Value t244387 = ({ const Value t244382 = ({ const Value t244381 = wide4_100981; !truthy(t244381) ? t244381 : Value(!truthy(get(f3_100980, NM(620), SITE(155855)))); }); !truthy(t244382) ? t244382 : get(self, NM(1760), SITE(155856)); }); !truthy(t244387) ? t244387 : Value(equal(({ Value t244384; t244384 = get(({ const Value t244385 = self; const Value t244386 = get(t244385, NM(3636), SITE(155857)); if (t244386.none()) goto L244383; call(t244386, t244385, nullptr, uint32_t(0)); }), NM(1380), SITE(155858)); L244383: t244384; }), Value(0.0))); }); Value map_100990 = Value(function(w17162, "map", 0, {roof5_100987, Value(over23_100983), Value(mapH_100984), h4_100975, Value(crown3_100988), menu_100985, wide4_100981, t_100970, x_100973, w_100974, f3_100980, rival_100971, end_100978, FIN_100977, side7_100989, self}, 2));
(void)({ Value t244393 = (!truthy(wide4_100981) ? null : (truthy(({ const bool t244392 = less(get(G.HUD_66, NM(249), SITE(155871)), Value(2.0), 1); !t244392 ? Value(t244392) : get(f3_100980, NM(399), SITE(155872)); })) ? ({ const Value t244388 = self; ({ const Value t244389[] = {get(f3_100980, NM(204), SITE(155859)), Value((num(w_100974) - num(get(f3_100980, NM(158), SITE(155860))))), Value((num(h4_100975) - 12.0)), get(f3_100980, NM(620), SITE(155861))}; invoke(t244388, NM(49), SITE(155862), t244389, uint32_t(4)); }); }) : (less(get(G.HUD_66, NM(249), SITE(155870)), Value(2.0), 1) ? made(SHAPE(2311), {Value((num(w_100974) * 0.25)), Value((num(w_100974) * 0.5)), Value((num(h4_100975) - num((truthy(get(f3_100980, NM(2050), SITE(155864))) ? Value(12.0) : get(f3_100980, NM(1108), SITE(155863))))))}) : ({ const Value t244390 = self; ({ const Value t244391[] = {get(f3_100980, NM(204), SITE(155865)), Value((num(w_100974) - num(get(f3_100980, NM(158), SITE(155866))))), Value((num(h4_100975) - num(get(f3_100980, NM(1108), SITE(155867))))), get(f3_100980, NM(620), SITE(155868))}; invoke(t244390, NM(49), SITE(155869), t244391, uint32_t(4)); }); })))); f2(t244393, get(get(self, NM(78), SITE(155873)), NM(350), SITE(155874))); });
if ((!truthy(wide4_100981) && !over23_100983)) {
(void)call(map_100990, undefined, nullptr, uint32_t(0));
}
Value top3_100991 = (truthy(wide4_100981) ? Value(4.0) : (over23_100983 ? add(get(f3_100980, NM(13), SITE(155875)), Value((truthy(mapH_100984) ? 68.0 : 16.0))) : Value((mapH_100984 + 10.0)))); double high4_100992 = (over23_100983 ? 0.0 : (num(top3_100991) - 4.0)); double H6_100993 = (num(h4_100975) - num(top3_100991)); Value tall2_100994 = ({ const Value t244394 = wide4_100981; truthy(t244394) ? t244394 : Value((H6_100993 > 230.0)); }); Value sky2_100995 = (truthy(wide4_100981) ? get(f3_100980, NM(13), SITE(155876)) : (over23_100983 ? Value(((crown3_100988 + mapH_100984) + 8.0)) : top3_100991)); double k0_100996 = ({ Value t244397 = (truthy(wide4_100981) ? ({ const Value t244395[] = {Value((num(w_100974) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_4743, undefined, t244395, uint32_t(3)); }) : Value((truthy(tall2_100994) ? 17.0 : (less(w_100974, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t244397), (((H6_100993 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t244396 = G.ART_971; element(t244396, get(self, NM(57), SITE(155877))); }), NM(42), SITE(155878)))))); }); Value sc_100997 = get(self, NM(2067), SITE(155879)); bool on13_100998 = less(get(sc_100997, NM(449), SITE(155880)), Value(0.0), 1);
(void)({ const Value t244398 = sc_100997; ({ const Value t244399[] = {t_100970, dt_100972, pos_100979}; invoke(t244398, NM(424), SITE(155881), t244399, uint32_t(3)); }); });
Value cam_100999 = ({ const Value t244400 = self; ({ const Value t244401[] = {({ const Value t244402 = sc_100997; invoke(t244402, NM(1445), SITE(155882), nullptr, uint32_t(0)); }), t_100970, dt_100972, w_100974, Value(k0_100996)}; invoke(t244400, NM(3637), SITE(155883), t244401, uint32_t(5)); }); }); Value mo_101000 = get(self, NM(1376), SITE(155884)); Value a2_101001 = ({ Value t244403 = G.ART_971; element(t244403, get(self, NM(57), SITE(155885))); }); Value at15_101002 = (on13_100998 ? get(cam_100999, NM(54), SITE(155886)) : Value(0.36)); bool quiet4_101003 = ((std::fabs((num(get(cam_100999, NM(1377), SITE(155887))) - 1.0)) < 0.02) && less(get(t_100970, NM(1820), SITE(155888)), Value(4.0), 0));
(void)({ const Value t244404 = mo_101000; ({ const Value t244405[] = {t_100970, dt_100972, made(SHAPE(2312), {at15_101002, Value(Jmin(0.3, ((num(lengthOf(a2_101001, SITE(155889))) * k0_100996) / num(w_100974)))), Value(0.08), get(element(get(a2_101001, NM(588), SITE(155890)), 0.0), NM(158), SITE(155891)), Value(0.1)})}; invoke(t244404, NM(424), SITE(155892), t244405, uint32_t(3)); }); });
Value hold4_101004 = ({ const Value t244406 = mo_101000; ({ const Value t244407[] = {(truthy(({ const Value t244409 = ({ const Value t244408 = rival_100971; !truthy(t244408) ? t244408 : Value(less(get(t_100970, NM(1820), SITE(155894)), Value(2.0), 3)); }); !truthy(t244409) ? t244409 : Value(quiet4_101003); })) ? Value((num(get(rival_100971, NM(1819), SITE(155893))) - num(pos_100979))) : null), Value(k0_100996), w_100974, at15_101002, lengthOf(a2_101001, SITE(155895)), dt_100972}; invoke(t244406, NM(74), SITE(155896), t244407, uint32_t(6)); }); }); double k_101005 = ({ double t244411 = ({ double t244410 = (k0_100996 * num(get(cam_100999, NM(1377), SITE(155897)))); Jmin(t244410, Jmax(k0_100996, ((H6_100993 * 0.86) / Jmax(1.0, num(get(cam_100999, NM(580), SITE(155898))))))); }); (t244411 * (truthy(get(mo_101000, NM(132), SITE(155900))) ? (Jmin(1.0, num(get(mo_101000, NM(363), SITE(155899)))) * num(hold4_101004)) : 1.0)); }); double eye4_101006 = ({ double t244415 = (on13_100998 ? ({ Value t244412 = get(cam_100999, NM(3521), SITE(155901)); (num(t244412) - ((num(get(cam_100999, NM(54), SITE(155902))) * num(w_100974)) / k_101005)); }) : (num(pos_100979) - ((num(w_100974) * 0.36) / k_101005))); (t244415 - num((truthy(get(mo_101000, NM(132), SITE(155904))) ? ({ const Value t244413 = mo_101000; ({ const Value t244414[] = {w_100974, Value(k_101005)}; invoke(t244413, NM(1378), SITE(155903), t244414, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_101007 = Value(function(w17165, "X", 1, {Value(eye4_101006), Value(k_101005)}, 2)); double near13_101008 = (truthy(wide4_100981) ? (num(h4_100975) * num(get(f3_100980, NM(479), SITE(155905)))) : ({ Value t244417 = add(top3_100991, Value(({ double t244416 = (H6_100993 - num(get(f3_100980, NM(700), SITE(155906)))); (t244416 * (less(get(G.HUD_66, NM(249), SITE(155907)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Jmin(num(t244417), num(((less(get(f3_100980, NM(511), SITE(155909)), Value(200.0), 1) && !truthy(get(self, NM(1760), SITE(155910)))) ? Value((num(get(f3_100980, NM(511), SITE(155908))) - 16.0)) : h4_100975))); })); Value lane3_101009 = listed({Value((near13_101008 - (truthy(tall2_100994) ? Jmin((H6_100993 * 0.46), (4.7 * k0_100996)) : (H6_100993 * 0.46)))), Value(near13_101008)});
(void)({ const Value t244418 = listed({Value(f17165(Value((num(pos_100979) - num(lengthOf(a2_101001, SITE(155911))))), eye4_101006, k_101005)), Value((near13_101008 - (num(get(a2_101001, NM(42), SITE(155912))) * k_101005))), Value(f17165(pos_100979, eye4_101006, k_101005)), Value(near13_101008)}); set(self, NM(1799), t244418, SITE(155913)); t244418; });
bool help_101010 = ((less(get(self, NM(1490), SITE(155914)), Value(0.0), 1) && less(get(t_100970, NM(1820), SITE(155915)), Value(2.0), 2)) && less(pos_100979, Value(30.0), 0));
if (help_101010) {
(void)({ const Value t244419 = get(self, NM(1831), SITE(155916)); ({ const Value t244420[] = {dt_100972, pos_100979, ({ const Value t244421 = get(t_100970, NM(1820), SITE(155917)); truthy(t244421) ? t244421 : Value(0.0); })}; invoke(t244419, NM(424), SITE(155918), t244420, uint32_t(3)); }); });
}
{
double to2_101045 = ((less(get(t_100970, NM(1820), SITE(155919)), Value(2.0), 0) && less(pos_100979, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_101046 = ({ const Value t244422 = get(self, NM(981), SITE(155920)); !t244422.none() ? t244422 : Value(to2_101045); });
(void)({ const Value t244424 = add(o_101046, ({ const Value t244423[] = {Value((to2_101045 - num(o_101046))), Value(((-num(dt_100972)) * 1.1)), Value((num(dt_100972) * 0.6))}; call(G.clamp22_4743, undefined, t244423, uint32_t(3)); })); set(self, NM(981), t244424, SITE(155921)); t244424; });
}
Value ve_101011 = (truthy(({ Value t244426; t244426 = ({ const Value t244427 = get(self, NM(3628), SITE(155923)); if (t244427.none()) goto L244425; get(t244427, NM(151), SITE(155924)); }); L244425: t244426; })) ? get(self, NM(3628), SITE(155922)) : null); Value cheer_101012 = ({ const Value t244428 = self; ({ const Value t244429[] = {t_100970, dt_100972}; invoke(t244428, NM(2120), SITE(155925), t244429, uint32_t(2)); }); });
if (truthy(ve_101011)) {
(void)({ const Value t244430 = cheer_101012; set(ve_101011, NM(680), t244430, SITE(155926)); t244430; });
}
Value flat11_101013 = Value(function(w17166, "flat11", 0, {x_100973, dt_100972, mo_101000, Value(k_101005), Value(high4_100992), w_100974, hh_100976, lane3_101009, ve_101011, t_100970, top3_100991, Value(eye4_101006), Value(on13_100998), cam_100999, Value(k0_100996), FIN_100977, X_101007, end_100978, sky2_100995, wide4_100981, h4_100975, f3_100980, Value(H6_100993), rival_100971, pos_100979, sc_100997, Value(help_101010), a2_101001, self}, 2));
Value ride6_101014 = ({ const Value t244431 = self; ({ const Value t244432[] = {ve_101011, FIN_100977, end_100978}; invoke(t244431, NM(425), SITE(155927), t244432, uint32_t(3)); }); });
if (!truthy(ride6_101014)) {
{
(void)call(flat11_101013, undefined, nullptr, uint32_t(0));
(void)({ const Value t244438 = (truthy(({ Value t244435; t244435 = ({ const Value t244437 = ({ const Value t244436 = ve_101011; if (t244436.none()) goto L244434; get(t244436, NM(1130), SITE(155930)); }); if (t244437.none()) goto L244434; get(t244437, NM(192), SITE(155931)); }); L244434: t244435; })) ? ({ const Value t244433[] = {get(get(ve_101011, NM(1130), SITE(155928)), NM(192), SITE(155929))}; call(G.within_324, undefined, t244433, uint32_t(1)); }) : null); set(self, NM(522), t244438, SITE(155932)); t244438; });
}
} else {
{
Value R5_101075 = get(self, NM(121), SITE(155933)); Value g_101076 = ({ const Value t244443 = ({ Value t244440; t244440 = ({ const Value t244441 = self; const Value t244442 = get(t244441, NM(3636), SITE(155934)); if (t244442.none()) goto L244439; call(t244442, t244441, nullptr, uint32_t(0)); }); L244439: t244440; }); truthy(t244443) ? t244443 : Value(object()); }); Value c2_101077 = get(sc_100997, NM(1837), SITE(155935)); Value v_101078 = ({ const Value t244445 = get(t_100970, NM(1442), SITE(155936)); !t244445.none() ? t244445 : Value((num(({ const Value t244444 = get(t_100970, NM(1907), SITE(155937)); truthy(t244444) ? t244444 : Value(0.0); })) / 3.6)); }); Value coat3_101079 = ({ const Value t244450 = rival_100971; !truthy(t244450) ? t244450 : ({ const Value t244447 = rival_100971; Value t244446 = get(t244447, NM(1160), SITE(155938)); if (!truthy(t244446)) { t244446 = ({ const Value t244448[] = {get(rival_100971, NM(57), SITE(155940)), ({ const Value t244449[] = {get(rival_100971, NM(65), SITE(155941))}; call(G.idOf_925, undefined, t244449, uint32_t(1)); })}; call(G.other_928, undefined, t244448, uint32_t(2)); }); set(t244447, NM(1160), t244446, SITE(155939)); } t244446; }); });
(void)({ const Value t244451 = get(ve_101011, NM(154), SITE(155942)); set(R5_101075, NM(154), t244451, SITE(155943)); t244451; });
Value hurt_101080 = ({ const Value t244452 = self; ({ const Value t244453[] = {t_100970, rival_100971, dt_100972, get(R5_101075, NM(78), SITE(155944))}; invoke(t244452, NM(494), SITE(155945), t244453, uint32_t(4)); }); }); Value W9_101081 = (truthy(({ const Value t244458 = ({ const Value t244454 = get(sc_100997, NM(2060), SITE(155947)); !truthy(t244454) ? t244454 : get(sc_100997, NM(449), SITE(155948)); }); truthy(t244458) ? t244458 : ({ Value t244456; t244456 = ({ const Value t244457 = get(self, NM(1478), SITE(155949)); if (t244457.none()) goto L244455; get(t244457, NM(125), SITE(155950)); }); L244455: t244456; }); })) ? get(self, NM(1478), SITE(155946)) : null);
(void)({ const Value t244460 = (truthy(W9_101081) ? ({ const Value t244459 = get(W9_101081, NM(511), SITE(155951)); truthy(t244459) ? t244459 : Value(less(pos_100979, Value(0.0), 0)); }) : Value((less(get(sc_100997, NM(449), SITE(155952)), Value(0.0), 1) && (less(lengthOf(get(sc_100997, NM(161), SITE(155953)), SITE(155954)), Value(0.0), 1) || !!truthy(get(sc_100997, NM(2173), SITE(155955))))))); set(R5_101075, NM(581), t244460, SITE(155956)); t244460; });
if (truthy(({ const Value t244461 = rival_100971; !truthy(t244461) ? t244461 : Value(less(dt_100972, Value(0.0), 1)); }))) {
{
Value o_101089 = ({ const Value t244463 = self; Value t244462 = get(t244463, NM(3635), SITE(155957)); if (!truthy(t244462)) { t244462 = made(SHAPE(2313), {get(rival_100971, NM(1819), SITE(155959)), Value(0.0)}); set(t244463, NM(3635), t244462, SITE(155958)); } t244462; });
if ((std::fabs(({ Value t244464 = get(rival_100971, NM(1819), SITE(155960)); (num(t244464) - num(get(o_101089, NM(254), SITE(155961)))); })) > 30.0)) {
(void)({ const double t244465 = 0.0; set(o_101089, NM(188), Value(t244465), SITE(155962)); t244465; });
} else {
(void)({ const Value t244466 = o_101089; const Value t244468 = get(t244466, NM(188), SITE(155963)); const Value t244469 = add(t244468, Value(({ double t244472 = ({ double t244471 = (({ Value t244470 = get(rival_100971, NM(1819), SITE(155964)); (num(t244470) - num(get(o_101089, NM(254), SITE(155965)))); }) / num(dt_100972)); (t244471 - num(get(o_101089, NM(188), SITE(155966)))); }); (t244472 * Jmin(1.0, (num(dt_100972) * 8.0))); }))); set(t244466, NM(188), t244469, SITE(155967)); t244469; });
}
(void)({ const double t244475 = ((({ Value t244474 = get(o_101089, NM(188), SITE(155968)); less(t244474, Value((num(({ const Value t244473 = get(o_101089, NM(4), SITE(155969)); !t244473.none() ? t244473 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_100971, NM(1819), SITE(155970)), FIN_100977, 1)) ? 1.0 : 0.0); set(self, NM(3638), Value(t244475), SITE(155971)); t244475; });
(void)({ const Value t244476 = get(o_101089, NM(188), SITE(155972)); set(o_101089, NM(4), t244476, SITE(155973)); t244476; });
(void)({ const Value t244477 = get(rival_100971, NM(1819), SITE(155974)); set(o_101089, NM(254), t244477, SITE(155975)); t244477; });
}
}
Value dead2_101082 = ({ const Value t244478 = W9_101081; !truthy(t244478) ? t244478 : Value(less(get(get(W9_101081, NM(254), SITE(155976)), NM(1906), SITE(155977)), Value(0.12), 1)); }); Value st4_101083 = made(SHAPE(2314), {({ double t244480 = ({ Value t244479 = add(get(R5_101075, NM(78), SITE(155978)), pos_100979); (num(t244479) - (num(lengthOf(a2_101001, SITE(155979))) / 2.0)); }); add(Value(t244480), (truthy(W9_101081) ? get(get(W9_101081, NM(254), SITE(155980)), NM(394), SITE(155981)) : Value(0.0))); }), v_101078, get(ve_101011, NM(154), SITE(155982)), get(get(self, NM(3629), SITE(155983)), NM(133), SITE(155984)), get(self, NM(57), SITE(155985)), lengthOf(a2_101001, SITE(155986)), Value((({ Value t244481 = get(t_100970, NM(1434), SITE(155987)); equal(t244481, ({ 0.0; undefined; })); }) || less(get(t_100970, NM(1434), SITE(155988)), Value(0.0), 1))), ({ const Value t244482 = sc_100997; ({ const Value t244483[] = {t_100970, get(R5_101075, NM(78), SITE(155989)), ({ const Value t244487 = ({ Value t244485; t244485 = get(({ const Value t244486 = get(ride6_101014, NM(1425), SITE(155990)); if (t244486.none()) goto L244484; get(t244486, NM(1121), SITE(155991)); }), NM(115), SITE(155992)); L244484: t244485; }); truthy(t244487) ? t244487 : Value(0.0); })}; invoke(t244482, NM(1195), SITE(155993), t244483, uint32_t(3)); }); }), mo_101000, ({ const Value t244488 = get(sc_100997, NM(288), SITE(155994)); !truthy(t244488) ? t244488 : made(SHAPE(2315), {(truthy(dead2_101082) ? Value(0.0) : get(get(sc_100997, NM(288), SITE(155995)), NM(479), SITE(155996))), (truthy(dead2_101082) ? Value(0.0) : get(get(sc_100997, NM(288), SITE(155997)), NM(455), SITE(155998))), get(get(sc_100997, NM(288), SITE(155999)), NM(666), SITE(156000)), get(get(sc_100997, NM(288), SITE(156001)), NM(653), SITE(156002))}); }), made(SHAPE(2316), {get(ve_101011, NM(586), SITE(156003)), ({ const Value t244489 = get(t_100970, NM(1820), SITE(156004)); truthy(t244489) ? t244489 : Value(0.0); }), ({ const Value t244490 = get(t_100970, NM(291), SITE(156005)); truthy(t244490) ? t244490 : Value(0.0); }), ({ const Value t244491 = get(t_100970, NM(1818), SITE(156006)); truthy(t244491) ? t244491 : Value(0.0); }), get(self, NM(1802), SITE(156007)), cheer_101012, pos_100979, (help_101010 ? get(self, NM(1831), SITE(156008)) : null), (truthy(({ const Value t244492 = c2_101077; !truthy(t244492) ? t244492 : Value(!truthy(get(c2_101077, NM(2167), SITE(156009)))); })) ? c2_101077 : null), ({ const Value t244497 = rival_100971; !truthy(t244497) ? t244497 : made(SHAPE(2317), {get(rival_100971, NM(1478), SITE(156010)), get(rival_100971, NM(57), SITE(156011)), coat3_101079, get(rival_100971, NM(1819), SITE(156012)), ({ const Value t244496 = ({ Value t244494; t244494 = ({ const Value t244495 = get(self, NM(3635), SITE(156013)); if (t244495.none()) goto L244493; get(t244495, NM(188), SITE(156014)); }); L244493: t244494; }); truthy(t244496) ? t244496 : Value(0.0); }), get(self, NM(3638), SITE(156015))}); })})});
double B13_101084 = (H6_100993 + 4.0); double was_101085 = (less(w_100974, Value(B13_101084), 1) ? (B13_101084 * 0.86) : (num(w_100974) * 0.76)); double lens0_101086 = Jmin((was_101085 * 1.25), (num(w_100974) * 0.76)); Value far7_101087 = made(SHAPE(2318), {Value(lens0_101086), Value((1.0 - (((((less(w_100974, Value(B13_101084), 1) ? 0.64 : 0.6) * B13_101084) * lens0_101086) / was_101085) / num(h4_100975))))});
if ((less(get(f3_100980, NM(511), SITE(156016)), Value(200.0), 1) && !truthy(get(g_101076, NM(1380), SITE(156017))))) {
{
double low9_101090 = ((num(get(f3_100980, NM(511), SITE(156018))) - 6.0) - high4_100992);
(void)({ const double t244498 = Jmin((lens0_101086 * 0.92), (low9_101090 * 0.5)); set(far7_101087, NM(3626), Value(t244498), SITE(156019)); t244498; });
(void)({ const double t244501 = ({ double t244500 = (low9_101090 - ({ Value t244499 = get(far7_101087, NM(3626), SITE(156020)); (num(t244499) * G.TYRE2_4749); })); (t244500 / (num(h4_100975) - high4_100992)); }); set(far7_101087, NM(303), Value(t244501), SITE(156021)); t244501; });
}
} else {
if (!truthy(get(g_101076, NM(1380), SITE(156022)))) {
{
double box10_101091 = (num(h4_100975) - high4_100992); double low9_101092 = ((box10_101091 - num(get(f3_100980, NM(700), SITE(156023)))) - Jmax(22.0, (box10_101091 * 0.07)));
(void)({ const double t244502 = Jmin(num(get(far7_101087, NM(3626), SITE(156024))), (low9_101092 * 0.56)); set(far7_101087, NM(3626), Value(t244502), SITE(156025)); t244502; });
(void)({ const double t244505 = ({ Value t244504 = get(far7_101087, NM(303), SITE(156026)); Jmin(num(t244504), ((low9_101092 - ({ Value t244503 = get(far7_101087, NM(3626), SITE(156027)); (num(t244503) * G.TYRE2_4749); })) / box10_101091)); }); set(far7_101087, NM(303), Value(t244505), SITE(156028)); t244505; });
}
}
}
(void)({ const Value t244506 = x_100973; invoke(t244506, NM(35), SITE(156029), nullptr, uint32_t(0)); });
(void)({ const Value t244507 = x_100973; invoke(t244507, NM(180), SITE(156030), nullptr, uint32_t(0)); });
(void)({ const Value t244508 = x_100973; ({ const Value t244509[] = {Value(0.0), Value(high4_100992), w_100974, Value((num(hh_100976) - high4_100992))}; invoke(t244508, NM(245), SITE(156031), t244509, uint32_t(4)); }); });
(void)({ const Value t244510 = x_100973; invoke(t244510, NM(317), SITE(156032), nullptr, uint32_t(0)); });
Value lit33_101088 = ({ const Value t244511 = ride6_101014; ({ const Value t244512[] = {x_100973, made(SHAPE(2319), {Value(0.0), Value(high4_100992), w_100974, Value((num(h4_100975) - high4_100992)), get(get(self, NM(78), SITE(156033)), NM(665), SITE(156034))}), st4_101083, ({ Obj* t244513 = object(16); copyInto(t244513, (over23_100983 ? far7_101087 : Value(object()))); t244513->put(NM(700), get(f3_100980, NM(700), SITE(156035))); t244513->put(NM(209), Value(({ double t244517 = (((equal(get(g_101076, NM(1380), SITE(156037)), Value(2.0)) && less(get(G.HUD_66, NM(249), SITE(156038)), Value(3.0), 0)) && less(get(f3_100980, NM(511), SITE(156039)), Value(200.0), 1)) ? ((num(h4_100975) - num(get(f3_100980, NM(511), SITE(156036)))) + 14.0) : 0.0); Jmax(t244517, num(({ Value t244516 = add(Value(6.0), get(f3_100980, NM(700), SITE(156040))); add(t244516, (equal(get(g_101076, NM(1380), SITE(156044)), Value(2.0)) ? ({ const Value t244515 = ({ const Value t244514[] = {Value(1.0)}; call(G.stoop_65, undefined, t244514, uint32_t(1)); }); truthy(t244515) ? t244515 : Value(((over23_100983 && (equal(get(G.HUD_66, NM(249), SITE(156042)), Value(1.0)) || equal(get(G.HUD_66, NM(249), SITE(156043)), Value(2.0)))) ? (less(global(NM(10), SITE(156041)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t244513->put(NM(499), Value((over23_100983 && less(get(G.HUD_66, NM(249), SITE(156045)), Value(2.0), 1)))); t244513->put(NM(1478), (on13_100998 ? get(self, NM(1478), SITE(156046)) : null)); t244513->put(NM(3447), hurt_101080); t244513->put(NM(1380), ({ const Value t244518 = get(g_101076, NM(1380), SITE(156047)); truthy(t244518) ? t244518 : Value(0.0); })); t244513->put(NM(153), t_100970); t244513->put(NM(2285), get(self, NM(1072), SITE(156048))); t244513->put(NM(218), Value(({ Value t244521 = ({ const Value t244519[] = {({ const Value t244520 = get(self, NM(981), SITE(156049)); truthy(t244520) ? t244520 : Value(0.0); })}; call(G.ease11_4745, undefined, t244519, uint32_t(1)); }); (num(t244521) * (truthy(wide4_100981) ? 0.4 : 1.0)); }))); t244513->put(NM(326), wide4_100981); t244513->put(NM(1847), Value(1.0)); t244513->put(NM(450), Value(function(w17169, "floor", 0, {f3_100980}, 2))); t244513->put(NM(2050), get(f3_100980, NM(2050), SITE(156050))); t244513->put(NM(225), Value((truthy(({ const Value t244523 = ({ const Value t244522 = get(sc_100997, NM(288), SITE(156051)); !truthy(t244522) ? t244522 : Value(!truthy(dead2_101082)); }); !truthy(t244523) ? t244523 : Value((less(get(get(sc_100997, NM(288), SITE(156052)), NM(479), SITE(156053)), Value(0.3), 1) || less(get(get(sc_100997, NM(288), SITE(156054)), NM(455), SITE(156055)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t244513->put(NM(2291), get(self, NM(2291), SITE(156056))); Value{t244513}; }), flat11_101013}; invoke(t244511, NM(334), SITE(156057), t244512, uint32_t(5)); }); });
if (truthy(({ Value t244525; t244525 = ({ const Value t244526 = lit33_101088; if (t244526.none()) goto L244524; get(t244526, NM(242), SITE(156058)); }); L244524: t244525; }))) {
(void)({ const Value t244528 = ({ const Value t244527[] = {get(lit33_101088, NM(242), SITE(156059))}; call(G.within_324, undefined, t244527, uint32_t(1)); }); set(self, NM(522), t244528, SITE(156060)); t244528; });
}
if (less(get(self, NM(2291), SITE(156061)), Value(0.01), 1)) {
(void)({ const Value t244529 = self; const Value t244531 = get(t244529, NM(2291), SITE(156062)); const double t244532 = (num(t244531) * (1.0 - (num(dt_100972) * 3.0))); set(t244529, NM(2291), Value(t244532), SITE(156063)); t244532; });
}
if (truthy(({ const Value t244546 = ({ const Value t244538 = ({ const Value t244537 = ({ const Value t244536 = ({ const Value t244535 = get(ride6_101014, NM(2472), SITE(156064)); !truthy(t244535) ? t244535 : ({ const bool t244534 = !truthy(get(G.HUD_66, NM(249), SITE(156065))); t244534 ? Value(t244534) : ({ const Value t244533 = get(G.HUD_66, NM(1652), SITE(156066)); !truthy(t244533) ? t244533 : Value((mapH_100984 > 0.0)); }); }); }); !truthy(t244536) ? t244536 : rival_100971; }); !truthy(t244537) ? t244537 : Value((std::fabs((num(get(rival_100971, NM(1819), SITE(156067))) - num(pos_100979))) > 25.0)); }); !truthy(t244538) ? t244538 : Value(less(get(t_100970, NM(1820), SITE(156068)), Value(3.0), 0)); }); !truthy(t244546) ? t244546 : Value(!truthy(({ const Value t244545 = ({ const bool t244541 = !truthy(wide4_100981); !t244541 ? Value(t244541) : ({ const Value t244539 = get(get(global(NM(5), SITE(156069)), NM(6), SITE(156070)), NM(18), SITE(156071)); ({ const Value t244540[] = {TX(4885)}; invoke(t244539, NM(2414), SITE(156072), t244540, uint32_t(1)); }); }); }); !truthy(t244545) ? t244545 : Value(({ Value t244544 = add(sky2_100995, Value(26.0)); less(t244544, ({ const Value t244542 = ride6_101014; ({ const Value t244543[] = {Value(0.0), Value((num(w_100974) * 0.5))}; invoke(t244542, NM(2358), SITE(156073), t244543, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t244548 = ({ const Value t244547[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t244547, uint32_t(2)); }); set(x_100973, NM(26), t244548, SITE(156074)); t244548; });
Value s2_101093 = glue({get(rival_100971, NM(65), SITE(156075)), TX(231), ({ const Value t244549 = Value(std::fabs((num(get(rival_100971, NM(1819), SITE(156076))) - num(pos_100979)))); ({ const Value t244550[] = {Value(0.0)}; invoke(t244549, NM(195), SITE(156077), t244550, uint32_t(1)); }); }), TX(13913), (less(get(rival_100971, NM(1819), SITE(156078)), pos_100979, 0) ? TX(4993) : TX(4932))});
(void)({ const Value t244551 = ve_101011; ({ const Value t244552[] = {x_100973, s2_101093, add(get(f3_100980, NM(3639), SITE(156079)), Value(8.0)), add(sky2_100995, Value((truthy(wide4_100981) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(156080))}; invoke(t244551, NM(39), SITE(156081), t244552, uint32_t(5)); }); });
}
}
(void)({ const Value t244553 = x_100973; invoke(t244553, NM(40), SITE(156082), nullptr, uint32_t(0)); });
}
}
{
Value c2_101094 = ({ const Value t244555 = self; Value t244554 = get(t244555, NM(995), SITE(156083)); if (!truthy(t244554)) { t244554 = construct(G.Cover_255, nullptr, uint32_t(0)); set(t244555, NM(995), t244554, SITE(156084)); } t244554; }); Value K_101095 = ({ Value t244557; t244557 = ({ const Value t244558 = ve_101011; if (t244558.none()) goto L244556; get(t244558, NM(1130), SITE(156085)); }); L244556: t244557; }); Value B13_101096 = made(SHAPE(2319), {Value(0.0), Value(high4_100992), w_100974, Value((num(h4_100975) - high4_100992)), get(get(self, NM(78), SITE(156086)), NM(665), SITE(156087))});
if (less(({ const Value t244559 = c2_101094; ({ const Value t244560[] = {({ const Value t244565 = ({ const Value t244561 = get(self, NM(1760), SITE(156088)); !truthy(t244561) ? t244561 : Value(!truthy(get(get(self, NM(3629), SITE(156089)), NM(3630), SITE(156090)))); }); !truthy(t244565) ? t244565 : Value(!truthy(({ Value t244563; t244563 = ({ const Value t244564 = get(self, NM(121), SITE(156091)); if (t244564.none()) goto L244562; get(t244564, NM(581), SITE(156092)); }); L244562: t244563; }))); }), ride6_101014, ({ const Value t244567 = get(t_100970, NM(1442), SITE(156093)); !t244567.none() ? t244567 : Value((num(({ const Value t244566 = get(t_100970, NM(1907), SITE(156094)); truthy(t244566) ? t244566 : Value(0.0); })) / 3.6)); }), dt_100972}; invoke(t244559, NM(424), SITE(156095), t244560, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t244568 = c2_101094; ({ const Value t244569[] = {x_100973, B13_101096, ({ Value t244571; t244571 = ({ const Value t244572 = K_101095; if (t244572.none()) goto L244570; get(t244572, NM(192), SITE(156096)); }); L244570: t244571; }), ({ Value t244574; t244574 = ({ const Value t244575 = ve_101011; if (t244575.none()) goto L244573; get(t244575, NM(1342), SITE(156097)); }); L244573: t244574; }), ({ const Value t244579 = ({ Value t244577; t244577 = ({ const Value t244578 = ride6_101014; if (t244578.none()) goto L244576; get(t244578, NM(303), SITE(156098)); }); L244576: t244577; }); !t244579.none() ? t244579 : Value((truthy(wide4_100981) ? 0.32 : 0.5)); })}; invoke(t244568, NM(334), SITE(156099), t244569, uint32_t(5)); }); });
}
}
bool cab3_101015 = (!!truthy(({ Value t244581; t244581 = ({ const Value t244582 = ride6_101014; if (t244582.none()) goto L244580; get(t244582, NM(2472), SITE(156100)); }); L244580: t244581; })) && equal(({ Value t244584; t244584 = get(({ const Value t244585 = self; const Value t244586 = get(t244585, NM(3636), SITE(156101)); if (t244586.none()) goto L244583; call(t244586, t244585, nullptr, uint32_t(0)); }), NM(1380), SITE(156102)); L244583: t244584; }), Value(2.0)));
if (truthy(wide4_100981)) {
{
Value q2_101097 = ({ const Value t244587 = x_100973; ({ const Value t244588[] = {Value(0.0), Value((num(h4_100975) * 0.56)), Value(0.0), h4_100975}; invoke(t244587, NM(295), SITE(156103), t244588, uint32_t(4)); }); });
(void)({ const Value t244589 = q2_101097; ({ const Value t244590[] = {Value(0.0), TX(5178)}; invoke(t244589, NM(45), SITE(156104), t244590, uint32_t(2)); }); });
(void)({ const Value t244591 = q2_101097; ({ const Value t244592[] = {Value(0.24), glue({TX(21), (cab3_101015 ? Value(0.0) : ({ Value t244593 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t244593, get(G.HUD_66, NM(249), SITE(156105))); })), TX(22)})}; invoke(t244591, NM(45), SITE(156106), t244592, uint32_t(2)); }); });
(void)({ const Value t244594 = q2_101097; ({ const Value t244595[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_66, NM(249), SITE(156108)), Value(2.0), 1) ? Value(0.0) : (cab3_101015 ? Value(0.3) : ({ Value t244596 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t244596, get(G.HUD_66, NM(249), SITE(156107))); }))), TX(22)})}; invoke(t244594, NM(45), SITE(156109), t244595, uint32_t(2)); }); });
(void)({ const Value t244597 = q2_101097; set(x_100973, NM(27), t244597, SITE(156110)); t244597; });
(void)({ const Value t244598 = x_100973; ({ const Value t244599[] = {Value(0.0), Value((num(h4_100975) * 0.56)), w_100974, Value((num(h4_100975) * 0.44))}; invoke(t244598, NM(46), SITE(156111), t244599, uint32_t(4)); }); });
Value u_101098 = ({ const Value t244600 = x_100973; ({ const Value t244601[] = {Value(0.0), Value(0.0), Value(0.0), sky2_100995}; invoke(t244600, NM(295), SITE(156112), t244601, uint32_t(4)); }); });
(void)({ const Value t244602 = u_101098; ({ const Value t244603[] = {Value(0.0), TX(13914)}; invoke(t244602, NM(45), SITE(156113), t244603, uint32_t(2)); }); });
(void)({ const Value t244604 = u_101098; ({ const Value t244605[] = {Value(1.0), TX(5178)}; invoke(t244604, NM(45), SITE(156114), t244605, uint32_t(2)); }); });
(void)({ const Value t244606 = u_101098; set(x_100973, NM(27), t244606, SITE(156115)); t244606; });
(void)({ const Value t244607 = x_100973; ({ const Value t244608[] = {Value(0.0), Value(0.0), w_100974, sky2_100995}; invoke(t244607, NM(46), SITE(156116), t244608, uint32_t(4)); }); });
(void)call(map_100990, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t244609[] = {({ Value t244611; t244611 = get(({ const Value t244612 = self; const Value t244613 = get(t244612, NM(3636), SITE(156117)); if (t244613.none()) goto L244610; call(t244613, t244612, nullptr, uint32_t(0)); }), NM(1380), SITE(156118)); L244610: t244611; }), ride6_101014}; call(G.glare_93, undefined, t244609, uint32_t(2)); });
if (truthy(({ const Value t244615 = ({ const bool t244614 = over23_100983; !t244614 ? Value(t244614) : get(f3_100980, NM(700), SITE(156119)); }); !truthy(t244615) ? t244615 : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t244616[] = {x_100973, w_100974, Value(({ double t244617 = ((num(h4_100975) - num(get(f3_100980, NM(700), SITE(156120)))) - 30.0); (t244617 - (60.0 * num(get(G.HUD_66, NM(1368), SITE(156121))))); })), h4_100975, Value(({ double t244618 = (0.35 + (0.3 * num(get(G.HUD_66, NM(1368), SITE(156122))))); (t244618 * num(get(G.EYE_105, NM(36), SITE(156123)))); }))}; call(G.dusk_94, undefined, t244616, uint32_t(5)); });
}
if (over23_100983) {
{
Value q2_101099 = ({ const Value t244619 = x_100973; ({ const Value t244620[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t244621 = add(get(f3_100980, NM(13), SITE(156124)), Value(34.0)); (num(t244621) * (0.35 + (0.3 * num(veil4_100986)))); }))}; invoke(t244619, NM(295), SITE(156125), t244620, uint32_t(4)); }); });
(void)({ const Value t244622 = q2_101099; ({ const Value t244623[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_100986)))), TX(22)})}; invoke(t244622, NM(45), SITE(156126), t244623, uint32_t(2)); }); });
(void)({ const Value t244624 = q2_101099; ({ const Value t244625[] = {Value(1.0), TX(5178)}; invoke(t244624, NM(45), SITE(156127), t244625, uint32_t(2)); }); });
(void)({ const Value t244626 = q2_101099; set(x_100973, NM(27), t244626, SITE(156128)); t244626; });
(void)({ const Value t244627 = x_100973; ({ const Value t244628[] = {Value(0.0), Value(0.0), w_100974, add(get(f3_100980, NM(13), SITE(156129)), Value(34.0))}; invoke(t244627, NM(46), SITE(156130), t244628, uint32_t(4)); }); });
(void)call(map_100990, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_66, NM(249), SITE(156131)), Value(3.0), 0) && !truthy(call(G.few_77, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t244629 = self; ({ const Value t244630[] = {x_100973, t_100970, w_100974, h4_100975, Value(cab3_101015), ({ const Value t244633 = menus_100982; !truthy(t244633) ? t244633 : ({ const Value t244631 = get(get(global(NM(5), SITE(156132)), NM(6), SITE(156133)), NM(18), SITE(156134)); ({ const Value t244632[] = {TX(1828)}; invoke(t244631, NM(2414), SITE(156135), t244632, uint32_t(1)); }); }); })}; invoke(t244629, NM(209), SITE(156136), t244630, uint32_t(6)); }); });
}
}
}
(void)({ const Value t244634 = null; set(self, NM(2370), t244634, SITE(156137)); t244634; });
if ((less(get(t_100970, NM(1820), SITE(156138)), Value(2.0), 2) && less(pos_100979, Value(40.0), 0))) {
(void)({ const Value t244635 = self; ({ const Value t244636[] = {x_100973, add((truthy(wide4_100981) ? get(f3_100980, NM(3639), SITE(156139)) : (truthy(get(f3_100980, NM(554), SITE(156141))) ? get(f3_100980, NM(204), SITE(156140)) : Value(6.0))), Value(4.0)), Value((num(w_100974) - num((truthy(wide4_100981) ? get(f3_100980, NM(3640), SITE(156142)) : (truthy(get(f3_100980, NM(554), SITE(156144))) ? add(get(f3_100980, NM(158), SITE(156143)), Value(4.0)) : Value(12.0)))))), add(sky2_100995, Value((truthy(tall2_100994) ? 8.0 : 2.0))), Value(Jmin((H6_100993 - 6.0), (truthy(wide4_100981) ? 152.0 : (truthy(tall2_100994) ? 178.0 : 124.0)))), t_100970, rival_100971, pos_100979, w_100974, h4_100975}; invoke(t244635, NM(291), SITE(156145), t244636, uint32_t(10)); }); });
}
(void)({ const Value t244637 = self; ({ const Value t244638[] = {f3_100980, (truthy(({ const Value t244645 = ({ const Value t244641 = wide4_100981; truthy(t244641) ? t244641 : Value(less(get(t_100970, NM(1820), SITE(156148)), Value(1.0), 1)); }); truthy(t244645) ? t244645 : Value(!truthy(({ Value t244643; t244643 = ({ const Value t244644 = ride6_101014; if (t244644.none()) goto L244642; get(t244644, NM(2472), SITE(156149)); }); L244642: t244643; }))); })) ? null : ({ const Value t244639 = self; ({ const Value t244640[] = {get(ride6_101014, NM(1425), SITE(156146)), Value(high4_100992), w_100974, hh_100976}; invoke(t244639, NM(3190), SITE(156147), t244640, uint32_t(4)); }); }))}; invoke(t244637, NM(2047), SITE(156150), t244638, uint32_t(2)); }); });
return undefined;
}
// has7 148328
Value w17188(const Call& c) { Globals& G = *now_; (void)c;     Value i_101219 = c[0]; 
return Value(!!truthy(element(G.BOOK_4751, i_101219)));
}
// headOf 148350
Value w17201(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101232 = c[0]; 
return ({ const Value t245343 = ({ const Value t245342 = ({ Value t245336 = G.OWN8_4762; element(t245336, ({ const Value t245335 = get(c2_101232, NM(1917), SITE(156799)); !t245335.none() ? t245335 : get(c2_101232, NM(141), SITE(156800)); })); }); truthy(t245342) ? t245342 : ({ Value t245338; t245338 = ({ const Value t245341 = ({ const Value t245339 = G.HEADS_4761; ({ const Value t245340[] = {Value(function(w17202, "", 1, {c2_101232}, 2))}; invoke(t245339, NM(381), SITE(156801), t245340, uint32_t(1)); }); }); if (t245341.none()) goto L245337; element(t245341, 0.0); }); L245337: t245338; }); }); truthy(t245343) ? t245343 : G.FUN_4764; });
}
// greeted 148391
Value w17215(const Call& c) { Globals& G = *now_; (void)c;     Value v_101252 = c[0]; 
return (truthy(v_101252) ? ({ const Value t245385[] = {G.HI_4769, Value(2.0)}; call(G.write_4771, undefined, t245385, uint32_t(2)); }) : Value(less(({ const Value t245386[] = {G.HI_4769, Value(0.0)}; call(G.read4_4770, undefined, t245386, uint32_t(2)); }), Value(2.0), 3)));
}
// cue 149793
Value w17361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101646 = c[0]; Value pri_101647 = c[1]; Value late3_101648 = c[2]; Value q2_101649 = c[3]; Value t247014 = c[4]; if (t247014.undef()) t247014 = Value(object()); const Value t247015 = t247014; needObject(t247015); Value t247016 = get(t247015, NM(363), SITE(158387)); if (t247016.undef()) t247016 = Value(0.3); Value far7_101650 = t247016; Value t247017 = get(t247015, NM(896), SITE(158388)); if (t247017.undef()) t247017 = null; Value pan3_101651 = t247017; Value t247018 = get(t247015, NM(280), SITE(158389)); if (t247018.undef()) t247018 = Value(0.0); Value dim15_101652 = t247018; Value t247019 = get(t247015, NM(3707), SITE(158390)); if (t247019.undef()) t247019 = Value(false); Value inHush_101653 = t247019; Value t247020 = get(t247015, NM(2538), SITE(158391)); if (t247020.undef()) t247020 = Value(false); Value layer_101654 = t247020; 
Value many4_101655 = element(({ Value t247021 = G.KIND12_4814; element(t247021, get(c2_101646, NM(2171), SITE(158392))); }), 3.0); Value p_101656 = made(SHAPE(2353), {c2_101646, pri_101647, add(get(self, NM(153), SITE(158393)), late3_101648), q2_101649, far7_101650, ({ const Value t247024 = pan3_101651; !t247024.none() ? t247024 : Value(({ double t247023 = ((num(({ const Value t247022 = self; invoke(t247022, NM(1305), SITE(158394), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t247023 * (truthy(many4_101655) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t247026 = ((num(({ const Value t247025 = self; invoke(t247025, NM(1305), SITE(158395), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t247026 * (truthy(many4_101655) ? 0.03 : 0.05)); }))), Value(({ Value t247031 = ({ Value t247030 = add(element(({ Value t247027 = G.KIND12_4814; element(t247027, get(c2_101646, NM(2171), SITE(158396))); }), 0.0), dim15_101652); add(t247030, Value((truthy(many4_101655) ? ({ double t247028 = ((-7.0) + (7.0 * num(q2_101649))); (t247028 + ((num(get(self, NM(3689), SITE(158397))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t247029 = self; invoke(t247029, NM(1305), SITE(158398), nullptr, uint32_t(0)); })))))); }); (num(t247031) - (num(far7_101650) * 5.0)); })), inHush_101653, layer_101654, Value((truthy(many4_101655) ? ({ double t247033 = (3.5 + (10.0 * num(q2_101649))); (t247033 + (2.0 * num(({ const Value t247032 = self; invoke(t247032, NM(1305), SITE(158399), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t247040 = get(self, NM(487), SITE(158404)); Value t247041 = get(c2_101646, NM(2171), SITE(158405)); ({ const Value t247039 = ({ Value t247038 = ({ Value t247035 = get(p_101656, NM(54), SITE(158400)); add(t247035, element(({ Value t247034 = G.KIND12_4814; element(t247034, get(c2_101646, NM(2171), SITE(158401))); }), 1.0)); }); add(t247038, Value((truthy(many4_101655) ? 0.0 : ({ double t247037 = (6.0 * num(({ const Value t247036 = self; invoke(t247036, NM(1305), SITE(158402), nullptr, uint32_t(0)); }))); (t247037 / num(add(Value(0.3), get(self, NM(3688), SITE(158403))))); })))); }); put(t247040, t247041, t247039); t247039; }); });
(void)({ const Value t247042 = get(self, NM(474), SITE(158406)); ({ const Value t247043[] = {p_101656}; invoke(t247042, NM(2), SITE(158407), t247043, uint32_t(1)); }); });
(void)({ const Value t247044 = self; ({ const Value t247045[] = {get(c2_101646, NM(50), SITE(158408))}; invoke(t247044, NM(1244), SITE(158409), t247045, uint32_t(1)); }); });
return undefined;
}
// function 150169
Value w17420(const Call& c) { (void)c;     Value e_101818 = c[0]; 
return Value((({ double t247677 = ({ Value t247674 = ({ const Value t247670 = e_101818; ({ const Value t247671[] = {TX(1882), TX(14139), TX(1934)}; invoke(t247670, NM(54), SITE(159045), t247671, uint32_t(3)); }); }); (num(t247674) * num(({ const Value t247672 = e_101818; ({ const Value t247673[] = {Value(0.0), Value(5.0)}; invoke(t247672, NM(405), SITE(159046), t247673, uint32_t(2)); }); }))); }); (t247677 * num(add(Value(0.1), ({ const Value t247675 = e_101818; ({ const Value t247676[] = {Value(55.0), Value(165.0)}; invoke(t247675, NM(422), SITE(159047), t247676, uint32_t(2)); }); })))); }) * 0.6));
}
// function 150181
Value w17432(const Call& c) { Globals& G = *now_; (void)c;     Value e_101830 = c[0]; 
return Value(({ double t247786 = ({ double t247784 = ({ Value t247781 = ({ Value t247779 = ({ const Value t247776[] = {e_101830, TX(2097), TX(6626)}; call(G.at13_4830, undefined, t247776, uint32_t(3)); }); add(t247779, Value(({ double t247778 = (0.4 * num(({ const Value t247777[] = {e_101830, TX(6696), TX(6693)}; call(G.at13_4830, undefined, t247777, uint32_t(3)); }))); (t247778 * num(get(e_101830, NM(1657), SITE(159101)))); }))); }); (num(t247781) * num(({ Value t247780 = get(e_101830, NM(352), SITE(159102)); add(t247780, Value((0.7 * num(get(e_101830, NM(3774), SITE(159103)))))); }))); }); (t247784 * num(({ const Value t247782 = e_101830; ({ const Value t247783[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t247782, NM(422), SITE(159104), t247783, uint32_t(3)); }); }))); }); (t247786 * num(({ const Value t247785[] = {get(e_101830, NM(135), SITE(159105)), Value(9.0), Value(14.0)}; call(G.up3_4828, undefined, t247785, uint32_t(3)); }))); }));
}
// function 150316
Value w17557(const Call& c) { Globals& G = *now_; (void)c;     Value e_101955 = c[0]; 
return Value((({ Value t248717 = ({ Value t248713 = ({ const Value t248709 = e_101955; ({ const Value t248710[] = {TX(61)}; invoke(t248709, NM(54), SITE(159533), t248710, uint32_t(1)); }); }); add(t248713, Value((0.4 * num(({ const Value t248711 = e_101955; ({ const Value t248712[] = {Value(500.0)}; invoke(t248711, NM(218), SITE(159534), t248712, uint32_t(1)); }); }))))); }); (num(t248717) * num(({ Value t248716 = ({ const Value t248714[] = {e_101955, Value(6.5), Value(9.2)}; call(G.hours_4831, undefined, t248714, uint32_t(3)); }); add(t248716, ({ const Value t248715[] = {e_101955, Value(18.0), Value(20.6)}; call(G.hours_4831, undefined, t248715, uint32_t(3)); })); }))); }) * 0.5));
}
// function 150356
Value w17599(const Call& c) { Globals& G = *now_; (void)c;     Value e_101997 = c[0]; 
return Value((({ double t249001 = ({ Value t249000 = ({ const Value t248998 = get(e_101997, NM(1657), SITE(159672)); truthy(t248998) ? t248998 : ({ const Value t248997[] = {e_101997, TX(1955), TX(14141)}; call(G.at13_4830, undefined, t248997, uint32_t(3)); }); }); (num(t249000) * num(({ const Value t248999[] = {get(e_101997, NM(302), SITE(159673)), Value(1.0), Value(4.0)}; call(G.up3_4828, undefined, t248999, uint32_t(3)); }))); }); (t249001 * double(less(get(e_101997, NM(135), SITE(159674)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150475
Value w17656(const Call& c) { (void)c;     Value e_102062 = c[0]; 
return Value((({ double t249232 = ({ Value t249229 = get(e_102062, NM(1657), SITE(159777)); (num(t249229) * num(({ Value t249228 = ({ Value t249227 = get(e_102062, NM(352), SITE(159778)); add(t249227, get(e_102062, NM(3774), SITE(159779))); }); add(t249228, Value((0.3 * num(get(e_102062, NM(293), SITE(159780)))))); }))); }); (t249232 * num(({ const Value t249230 = e_102062; ({ const Value t249231[] = {Value(120.0), Value(190.0)}; invoke(t249230, NM(422), SITE(159781), t249231, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150510
Value w17688(const Call& c) { (void)c;     Value e_102094 = c[0]; 
return Value(({ Value t249478 = ({ const Value t249474 = e_102094; ({ const Value t249475[] = {TX(1882), TX(214), TX(61), TX(1982), TX(8137)}; invoke(t249474, NM(54), SITE(159914), t249475, uint32_t(5)); }); }); (num(t249478) * ({ double t249477 = ({ double t249476 = (num(get(e_102094, NM(3773), SITE(159915))) * 2.0); (t249476 + (num(get(e_102094, NM(3774), SITE(159916))) * 1.8)); }); (t249477 + (0.25 * num(get(e_102094, NM(293), SITE(159917))))); })); }));
}
// function 150539
Value w17716(const Call& c) { (void)c;     Value e_102122 = c[0]; 
return Value(({ Value t249643 = ({ const Value t249639 = e_102122; ({ const Value t249640[] = {TX(3405), TX(214), TX(61), TX(8377)}; invoke(t249639, NM(54), SITE(160010), t249640, uint32_t(4)); }); }); (num(t249643) * num(({ const Value t249641 = e_102122; ({ const Value t249642[] = {Value((-2.0)), Value(3.0)}; invoke(t249641, NM(405), SITE(160011), t249642, uint32_t(2)); }); }))); }));
}
// function 150993
Value w17834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_102389 = c[0]; 
return ({ const Value t250895 = ({ Value t250892 = G.CHURCH2_4859; element(t250892, get(i_102389, NM(116), SITE(160995))); }); !truthy(t250895) ? t250895 : Value((({ double t250894 = ({ Value t250893 = get(i_102389, NM(78), SITE(160996)); (num(t250893) - num(get(self, NM(1819), SITE(160997)))); }); Jhypot(t250894, num(get(i_102389, NM(139), SITE(160998)))); }) < 2400.0)); });
}
// warm 151320
Value w17869(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_102523 = c[0]; 
return ({ const Value t251361 = self; ({ const Value t251362[] = {L3_102523}; invoke(t251361, NM(538), SITE(161469), t251362, uint32_t(1)); }); });
}
// takes 151413
Value w17879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102574 = c[0]; 
Value L3_102575 = ({ const Value t251560 = get(self, NM(3819), SITE(161636)); ({ const Value t251561[] = {name_102574}; invoke(t251560, NM(197), SITE(161637), t251561, uint32_t(1)); }); });
if (!truthy(L3_102575)) {
(void)({ const Value t251562 = get(self, NM(3819), SITE(161638)); ({ const Value t251563[] = {name_102574, (L3_102575 = ({ const Value t251566 = ({ const Value t251564 = global(NM(51), SITE(161639)); ({ const Value t251565[] = {get(self, NM(3687), SITE(161640))}; invoke(t251564, NM(469), SITE(161641), t251565, uint32_t(1)); }); }); ({ const Value t251567[] = {Value(function(w17880, "", 1, {name_102574, self}, 2))}; invoke(t251566, NM(53), SITE(161642), t251567, uint32_t(1)); }); }))}; invoke(t251562, NM(200), SITE(161643), t251563, uint32_t(2)); }); });
}
return L3_102575;
}
// function 151579
Value w17896(const Call& c) { (void)c;     Value p_102644 = c[0]; 
return Value((!equal(get(p_102644, NM(2171), SITE(161903)), TX(238)) || equal(get(p_102644, NM(164), SITE(161904)), TX(14240))));
}
// function 151782
Value w17919(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_102717 = c.fn->held_()[0];   
(void)({ const bool t252133 = true; set(b_102717, NM(2210), Value(t252133), SITE(162178)); t252133; });
(void)({ const Value t252134 = self; ({ const Value t252135[] = {b_102717, Value(0.5)}; invoke(t252134, NM(3827), SITE(162179), t252135, uint32_t(2)); }); });
return undefined;
}
// chain 151852
Value w17935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_102747 = get(get(self, NM(203), SITE(162285)), NM(2070), SITE(162286));
if (equal(c2_102747, get(self, NM(2070), SITE(162287)))) {
{
if (({ Value t252236 = get(self, NM(3836), SITE(162288)); !equal(t252236, get(self, NM(79), SITE(162289))); })) {
(void)({ const Value t252237 = self; invoke(t252237, NM(1882), SITE(162290), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t252238 = c2_102747; set(self, NM(2070), t252238, SITE(162291)); t252238; });
(void)({ const Value t252239 = Value(object()); set(self, NM(316), t252239, SITE(162292)); t252239; });
for (Walk t252240(get(self, NM(1396), SITE(162293))); t252240.next();) { Value v_102753 = t252240.now();
(void)({ const Value t252241 = null; set(v_102753, NM(790), t252241, SITE(162294)); t252241; });
}
Value m3_102748 = get(self, NM(577), SITE(162295));
if (truthy(({ Value t252243; t252243 = ({ const Value t252244 = m3_102748; if (t252244.none()) goto L252242; get(t252244, NM(790), SITE(162296)); }); L252242: t252243; }))) {
{
(void)({ const bool t252245 = true; set(m3_102748, NM(2210), Value(t252245), SITE(162297)); t252245; });
(void)({ const Value t252250 = made(SHAPE(2407), {get(m3_102748, NM(164), SITE(162298)), ({ const Value t252246[] = {Value(({ Value t252248 = ({ Value t252247 = get(m3_102748, NM(54), SITE(162299)); add(t252247, get(self, NM(153), SITE(162300))); }); (num(t252248) - num(get(m3_102748, NM(3833), SITE(162301)))); })), Value(0.0), Value((num(get(({ Value t252249 = get(self, NM(3816), SITE(162302)); element(t252249, get(m3_102748, NM(164), SITE(162303))); }), NM(78), SITE(162304))) - 6.0))}; call(G.lim5_4862, undefined, t252246, uint32_t(3)); }), Value(true)}); set(self, NM(577), t252250, SITE(162305)); t252250; });
}
}

(void)({ const Value t252251 = f17936(Value(0.0), c2_102747); set(self, NM(581), t252251, SITE(162306)); t252251; });
Value top3_102752 = ({ const Value t252252 = c2_102747; invoke(t252252, NM(3746), SITE(162307), nullptr, uint32_t(0)); });
(void)({ const double t252253 = (-10.0); set(get(top3_102752, NM(3747), SITE(162308)), NM(527), Value(t252253), SITE(162309)); t252253; });
(void)({ const double t252254 = 8.0; set(get(top3_102752, NM(815), SITE(162310)), NM(527), Value(t252254), SITE(162311)); t252254; });
(void)({ const double t252255 = 8.0; set(get(top3_102752, NM(1942), SITE(162312)), NM(527), Value(t252255), SITE(162313)); t252255; });
(void)({ const double t252256 = 0.004; set(get(top3_102752, NM(3748), SITE(162314)), NM(527), Value(t252256), SITE(162315)); t252256; });
(void)({ const double t252257 = 0.2; set(get(top3_102752, NM(3749), SITE(162316)), NM(527), Value(t252257), SITE(162317)); t252257; });
(void)({ const Value t252258 = f17937(TX(14135), Value(16000.0), undefined, c2_102747); set(self, NM(313), t252258, SITE(162318)); t252258; });
(void)({ const Value t252259 = get(self, NM(313), SITE(162319)); ({ const Value t252260[] = {top3_102752}; invoke(t252259, NM(3745), SITE(162320), t252260, uint32_t(1)); }); });
(void)({ const Value t252261 = top3_102752; ({ const Value t252262[] = {get(self, NM(581), SITE(162321))}; invoke(t252261, NM(3745), SITE(162322), t252262, uint32_t(1)); }); });
(void)({ const Value t252263 = get(self, NM(581), SITE(162323)); ({ const Value t252264[] = {get(c2_102747, NM(3743), SITE(162324))}; invoke(t252263, NM(3745), SITE(162325), t252264, uint32_t(1)); }); });
(void)({ const Value t252265 = f17936(Value(1.0), c2_102747); set(self, NM(2230), t252265, SITE(162326)); t252265; });
(void)({ const Value t252266 = get(self, NM(2230), SITE(162327)); ({ const Value t252267[] = {get(self, NM(313), SITE(162328))}; invoke(t252266, NM(3745), SITE(162329), t252267, uint32_t(1)); }); });
(void)({ const Value t252268 = f17936(Value(1.0), c2_102747); set(self, NM(939), t252268, SITE(162330)); t252268; });
(void)({ const Value t252269 = f17937(TX(14244), Value(560.0), Value(2.4), c2_102747); set(self, NM(3837), t252269, SITE(162331)); t252269; });
(void)({ const double t252270 = 5.0; set(get(get(self, NM(3837), SITE(162332)), NM(790), SITE(162333)), NM(527), Value(t252270), SITE(162334)); t252270; });
(void)({ const Value t252271 = f17937(TX(14244), Value(2700.0), Value(2.0), c2_102747); set(self, NM(3838), t252271, SITE(162335)); t252271; });
(void)({ const double t252272 = 7.0; set(get(get(self, NM(3838), SITE(162336)), NM(790), SITE(162337)), NM(527), Value(t252272), SITE(162338)); t252272; });
(void)({ const Value t252273 = f17937(TX(14245), Value(8000.0), Value(1.6), c2_102747); set(self, NM(3839), t252273, SITE(162339)); t252273; });
(void)({ const Value t252274 = f17936(Value(0.16), c2_102747); set(self, NM(3840), t252274, SITE(162340)); t252274; });
(void)({ const Value t252275 = f17937(TX(14136), Value(300.0), Value(0.8), c2_102747); set(self, NM(3841), t252275, SITE(162341)); t252275; });
(void)({ const Value t252276 = f17937(TX(14136), Value(240.0), undefined, c2_102747); set(self, NM(3842), t252276, SITE(162342)); t252276; });
(void)({ const Value t252278 = ({ const Value t252277 = c2_102747; invoke(t252277, NM(3843), SITE(162343), nullptr, uint32_t(0)); }); set(self, NM(1344), t252278, SITE(162344)); t252278; });
(void)({ const Value t252279 = f17937(TX(14244), Value(1300.0), Value(0.9), c2_102747); set(self, NM(3844), t252279, SITE(162345)); t252279; });
(void)({ const Value t252280 = f17937(TX(14135), Value(4500.0), Value(0.8), c2_102747); set(self, NM(3845), t252280, SITE(162346)); t252280; });
(void)({ const Value t252281 = f17937(TX(14135), Value(5200.0), undefined, c2_102747); set(self, NM(3846), t252281, SITE(162347)); t252281; });
(void)({ const Value t252282 = f17936(Value(1.0), c2_102747); set(self, NM(611), t252282, SITE(162348)); t252282; });
(void)({ const Value t252283 = f17936(Value(0.0), c2_102747); set(self, NM(399), t252283, SITE(162349)); t252283; });
(void)({ const Value t252284 = f17936(Value(0.16), c2_102747); set(self, NM(3787), t252284, SITE(162350)); t252284; });
(void)({ const Value t252285 = get(self, NM(939), SITE(162351)); ({ const Value t252286[] = {get(self, NM(3841), SITE(162352))}; invoke(t252285, NM(3745), SITE(162353), t252286, uint32_t(1)); }); });
(void)({ const Value t252287 = get(self, NM(3841), SITE(162354)); ({ const Value t252288[] = {get(self, NM(1344), SITE(162355))}; invoke(t252287, NM(3745), SITE(162356), t252288, uint32_t(1)); }); });
(void)({ const Value t252289 = get(self, NM(1344), SITE(162357)); ({ const Value t252290[] = {get(self, NM(3842), SITE(162358))}; invoke(t252289, NM(3745), SITE(162359), t252290, uint32_t(1)); }); });
(void)({ const Value t252291 = get(self, NM(3842), SITE(162360)); ({ const Value t252292[] = {get(self, NM(3837), SITE(162361))}; invoke(t252291, NM(3745), SITE(162362), t252292, uint32_t(1)); }); });
(void)({ const Value t252293 = get(self, NM(3837), SITE(162363)); ({ const Value t252294[] = {get(self, NM(3844), SITE(162364))}; invoke(t252293, NM(3745), SITE(162365), t252294, uint32_t(1)); }); });
(void)({ const Value t252295 = get(self, NM(3844), SITE(162366)); ({ const Value t252296[] = {get(self, NM(3838), SITE(162367))}; invoke(t252295, NM(3745), SITE(162368), t252296, uint32_t(1)); }); });
(void)({ const Value t252297 = get(self, NM(3838), SITE(162369)); ({ const Value t252298[] = {get(self, NM(3845), SITE(162370))}; invoke(t252297, NM(3745), SITE(162371), t252298, uint32_t(1)); }); });
(void)({ const Value t252299 = get(self, NM(3845), SITE(162372)); ({ const Value t252300[] = {get(self, NM(3846), SITE(162373))}; invoke(t252299, NM(3745), SITE(162374), t252300, uint32_t(1)); }); });
(void)({ const Value t252301 = get(self, NM(3846), SITE(162375)); ({ const Value t252302[] = {get(self, NM(611), SITE(162376))}; invoke(t252301, NM(3745), SITE(162377), t252302, uint32_t(1)); }); });
(void)({ const Value t252303 = get(self, NM(3844), SITE(162378)); ({ const Value t252304[] = {get(self, NM(3839), SITE(162379))}; invoke(t252303, NM(3745), SITE(162380), t252304, uint32_t(1)); }); });
(void)({ const Value t252305 = get(self, NM(3839), SITE(162381)); ({ const Value t252306[] = {get(self, NM(3840), SITE(162382))}; invoke(t252305, NM(3745), SITE(162383), t252306, uint32_t(1)); }); });
(void)({ const Value t252307 = get(self, NM(3840), SITE(162384)); ({ const Value t252308[] = {get(self, NM(611), SITE(162385))}; invoke(t252307, NM(3745), SITE(162386), t252308, uint32_t(1)); }); });
(void)({ const Value t252309 = get(self, NM(611), SITE(162387)); ({ const Value t252310[] = {get(self, NM(399), SITE(162388))}; invoke(t252309, NM(3745), SITE(162389), t252310, uint32_t(1)); }); });
(void)({ const Value t252311 = get(self, NM(399), SITE(162390)); ({ const Value t252312[] = {get(self, NM(313), SITE(162391))}; invoke(t252311, NM(3745), SITE(162392), t252312, uint32_t(1)); }); });
for (Walk t252313(G.ABOVE_4871); t252313.next();) { const Value t252314 = listOf(t252313.now()); Value s2_102762 = element(t252314, 0.0); Value g_102763 = element(t252314, 1.0); Value side7_102764 = element(t252314, 2.0); Value dull_102765 = element(t252314, 3.0);
{
Value d_102766 = f17938(s2_102762, c2_102747); Value l_102767 = f17937(TX(14135), dull_102765, undefined, c2_102747); Value e_102768 = f17936(g_102763, c2_102747);
(void)({ const Value t252315 = get(self, NM(3846), SITE(162393)); ({ const Value t252316[] = {d_102766}; invoke(t252315, NM(3745), SITE(162394), t252316, uint32_t(1)); }); });
(void)({ const Value t252317 = d_102766; ({ const Value t252318[] = {l_102767}; invoke(t252317, NM(3745), SITE(162395), t252318, uint32_t(1)); }); });
(void)({ const Value t252319 = l_102767; ({ const Value t252320[] = {e_102768}; invoke(t252319, NM(3745), SITE(162396), t252320, uint32_t(1)); }); });
Value end_102769 = e_102768;
if (truthy(get(c2_102747, NM(3763), SITE(162397)))) {
{
(void)(end_102769 = ({ const Value t252321 = c2_102747; invoke(t252321, NM(3763), SITE(162398), nullptr, uint32_t(0)); }));
(void)({ const Value t252322 = side7_102764; set(get(end_102769, NM(896), SITE(162399)), NM(527), t252322, SITE(162400)); t252322; });
(void)({ const Value t252323 = e_102768; ({ const Value t252324[] = {end_102769}; invoke(t252323, NM(3745), SITE(162401), t252324, uint32_t(1)); }); });
}
}
(void)({ const Value t252325 = end_102769; ({ const Value t252326[] = {get(self, NM(3787), SITE(162402))}; invoke(t252325, NM(3745), SITE(162403), t252326, uint32_t(1)); }); });
}
}
(void)({ const Value t252327 = get(self, NM(3787), SITE(162404)); ({ const Value t252328[] = {get(self, NM(611), SITE(162405))}; invoke(t252327, NM(3745), SITE(162406), t252328, uint32_t(1)); }); });
(void)({ const Value t252329 = self; invoke(t252329, NM(1882), SITE(162407), nullptr, uint32_t(0)); });
return undefined;
}
// step 152473
Value w17990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_103029 = c[0]; 
if (!equal(on13_103029, Value(!!truthy(get(self, NM(132), SITE(163171)))))) {
{
(void)({ const Value t253145 = on13_103029; set(self, NM(132), t253145, SITE(163172)); t253145; });
(void)({ const Value t253146 = self; ({ const Value t253147[] = {Value((truthy(on13_103029) ? 0.5 : 0.12))}; invoke(t253146, NM(391), SITE(163173), t253147, uint32_t(1)); }); });
(void)({ const Value t253149 = ({ const Value t253148 = self; invoke(t253148, NM(2077), SITE(163174), nullptr, uint32_t(0)); }); set(self, NM(12), t253149, SITE(163175)); t253149; });
}
}
Value ok2_103030 = ({ const Value t253151 = ({ const Value t253150 = get(get(self, NM(203), SITE(163176)), NM(2070), SITE(163177)); !truthy(t253150) ? t253150 : Value(equal(get(get(get(self, NM(203), SITE(163178)), NM(2070), SITE(163179)), NM(550), SITE(163180)), TX(14137))); }); !truthy(t253151) ? t253151 : Value(less(get(self, NM(449), SITE(163181)), Value(0.0), 1)); });
if (truthy(({ const Value t253155 = get(self, NM(577), SITE(163182)); !truthy(t253155) ? t253155 : Value(((!truthy(ok2_103030) || ({ Value t253152 = get(get(self, NM(577), SITE(163183)), NM(2070), SITE(163184)); !equal(t253152, get(get(self, NM(203), SITE(163185)), NM(2070), SITE(163186))); })) || (!truthy(on13_103029) && (({ Value t253154 = ({ const Value t253153 = self; invoke(t253153, NM(2077), SITE(163187), nullptr, uint32_t(0)); }); (num(t253154) - num(get(self, NM(12), SITE(163188)))); }) > 6.0)))); }))) {
return ({ const Value t253156 = self; invoke(t253156, NM(1085), SITE(163189), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_103029) || !truthy(ok2_103030)) || ({ Value t253158 = ({ const Value t253157 = self; invoke(t253157, NM(2077), SITE(163190), nullptr, uint32_t(0)); }); less(t253158, get(self, NM(1595), SITE(163191)), 0); }))) {
{
if (truthy(on13_103029)) {
return undefined;
}
(void)({ const double t253162 = ({ Value t253161 = ({ const Value t253159 = get(self, NM(12), SITE(163192)); !t253159.none() ? t253159 : Value(0.0); }); Jmin(num(t253161), num(({ const Value t253160 = self; invoke(t253160, NM(2077), SITE(163193), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t253162), SITE(163194)); t253162; });
return undefined;
}
}
(void)({ const Value t253164 = ({ const Value t253163 = self; invoke(t253163, NM(2077), SITE(163195), nullptr, uint32_t(0)); }); set(self, NM(12), t253164, SITE(163196)); t253164; });
if (!truthy(get(self, NM(75), SITE(163197)))) {
{
(void)({ const Value t253165 = self; invoke(t253165, NM(738), SITE(163198), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_103031 = ({ const Value t253166 = self; invoke(t253166, NM(522), SITE(163199), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(577), SITE(163206))) ? ({ Value t253167 = get(a2_103031, NM(54), SITE(163200)); less(t253167, Value((num(get(get(a2_103031, NM(726), SITE(163201)), NM(78), SITE(163202))) - 3.0)), 0); }) : ({ Value t253168 = get(a2_103031, NM(726), SITE(163203)); !equal(t253168, get(get(self, NM(577), SITE(163204)), NM(726), SITE(163205))); }))) {
(void)({ const Value t253169 = self; ({ const Value t253170[] = {get(a2_103031, NM(726), SITE(163207))}; invoke(t253169, NM(1037), SITE(163208), t253170, uint32_t(1)); }); });
}
return undefined;
}
// pick 152822
Value w18050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_103218 = c[0]; Box* g_103219 = box(c[1]); 
if (truthy(({ Value t253699; t253699 = ({ const Value t253700 = get(self, NM(794), SITE(163624)); if (t253700.none()) goto L253698; get(t253700, NM(125), SITE(163625)); }); L253698: t253699; }))) {
return ({ const Value t253710 = ({ const Value t253701 = self; ({ const Value t253702[] = {g_103219->v}; invoke(t253701, NM(3358), SITE(163626), t253702, uint32_t(1)); }); }); truthy(t253710) ? t253710 : (truthy(({ const Value t253709 = ({ Value t253706 = G.ELSE_4896; element(t253706, g_103219->v); }); !truthy(t253709) ? t253709 : Value(!truthy(({ const Value t253707 = G.NOELSE_4902; ({ const Value t253708[] = {g_103219->v}; invoke(t253707, NM(58), SITE(163628), t253708, uint32_t(1)); }); }))); })) ? ({ const Value t253703 = self; ({ const Value t253704[] = {({ Value t253705 = G.ELSE_4896; element(t253705, g_103219->v); })}; invoke(t253703, NM(3358), SITE(163627), t253704, uint32_t(1)); }); }) : null); });
}
Value V5_103220 = element(get(self, NM(188), SITE(163629)), who3_103218);
if (!truthy(V5_103220)) {
return null;
}
if (truthy(({ const Value t253711 = g_103219->v; ({ const Value t253712[] = {TX(2873)}; invoke(t253711, NM(306), SITE(163630), t253712, uint32_t(1)); }); }))) {
{
const Value t253715 = listOf(({ const Value t253713 = g_103219->v; ({ const Value t253714[] = {TX(2873)}; invoke(t253713, NM(20), SITE(163631), t253714, uint32_t(1)); }); })); Value grp_103235 = element(t253715, 0.0); Value c2_103236 = ({ Value t253717; t253717 = ({ const Value t253718 = element(V5_103220, grp_103235); if (t253718.none()) goto L253716; ({ const Value t253719[] = {Value(function(w18051, "", 1, {Value(reinterpret_cast<uint64_t>(g_103219), 0)}, 2))}; invoke(t253718, NM(381), SITE(163632), t253719, uint32_t(1)); }); }); L253716: t253717; });
if (truthy(c2_103236)) {
return c2_103236;
}
(void)(g_103219->v = grp_103235);
}
}
Value l_103221 = element(V5_103220, g_103219->v);
if (!truthy(l_103221)) {
return (truthy(({ Value t253723 = G.ELSE_4896; element(t253723, g_103219->v); })) ? ({ const Value t253720 = self; ({ const Value t253721[] = {who3_103218, ({ Value t253722 = G.ELSE_4896; element(t253722, g_103219->v); })}; invoke(t253720, NM(1063), SITE(163633), t253721, uint32_t(2)); }); }) : null);
}
{
Value q2_103238 = ({ const Value t253724 = l_103221; ({ const Value t253725[] = {Value(function(w18052, "", 1, {who3_103218, self}, 2))}; invoke(t253724, NM(53), SITE(163634), t253725, uint32_t(1)); }); });
if (truthy(lengthOf(q2_103238, SITE(163635)))) {
(void)(l_103221 = q2_103238);
}
}
Value lim9_103222 = ({ Value t253726 = G.LIMIT_4895; element(t253726, get(get(self, NM(200), SITE(163636)), NM(595), SITE(163637))); }); Value tame2_103223 = ({ const Value t253727 = l_103221; ({ const Value t253728[] = {Value(function(w18053, "", 1, {lim9_103222}, 2))}; invoke(t253727, NM(53), SITE(163638), t253728, uint32_t(1)); }); }); double low9_103224 = num(({ const Value t253729 = global(NM(14), SITE(163639)); ({ Arr* t253730 = array(1); spread(t253730, ({ const Value t253731 = l_103221; ({ const Value t253732[] = {Value(function(w18054, "", 1, {}, 2))}; invoke(t253731, NM(16), SITE(163640), t253732, uint32_t(1)); }); })); const Value t253730r = invoke(t253729, NM(252), SITE(163641), t253730->a, uint32_t(t253730->n)); keep(t253730); t253730r; }); }));
(void)(l_103221 = (truthy(lengthOf(tame2_103223, SITE(163643))) ? tame2_103223 : ({ const Value t253733 = l_103221; ({ const Value t253734[] = {Value(function(w18055, "", 1, {Value(low9_103224)}, 2))}; invoke(t253733, NM(53), SITE(163642), t253734, uint32_t(1)); }); })));
Value past_103225 = ({ const Value t253736 = get(self, NM(2831), SITE(163644)); const Value t253737 = add(who3_103218, g_103219->v); Value t253735 = element(t253736, t253737); if (!truthy(t253735)) { t253735 = Value(array()); put(t253736, t253737, t253735); } t253735; }); double rare4_103226 = Jmin(1.0, ({ Value t253744 = lengthOf(l_103221, SITE(163645)); (num(t253744) / num(({ const Value t253743 = ({ Value t253739; t253739 = lengthOf(({ const Value t253741 = ({ const Value t253740 = get(self, NM(300), SITE(163646)); if (t253740.none()) goto L253738; element(t253740, add(who3_103218, g_103219->v)); }); if (t253741.none()) goto L253738; ({ const Value t253742[] = {Value(function(w18056, "", 1, {lim9_103222}, 2))}; invoke(t253741, NM(53), SITE(163647), t253742, uint32_t(1)); }); }), SITE(163648)); L253738: t253739; }); truthy(t253743) ? t253743 : Value(1.0); }))); })); Value ago_103227 = Value(function(w18057, "ago", 1, {past_103225, Value(rare4_103226)}, 2)); Value old3_103228 = ({ Value t253749 = ({ const Value t253747 = ({ const Value t253745 = l_103221; ({ const Value t253746[] = {ago_103227}; invoke(t253745, NM(16), SITE(163649), t253746, uint32_t(1)); }); }); ({ const Value t253748[] = {Value(function(w18058, "", 2, {}, 2))}; invoke(t253747, NM(68), SITE(163650), t253748, uint32_t(1)); }); }); element(t253749, Jmax(0.0, (std::ceil((num(lengthOf(l_103221, SITE(163651))) * 0.3)) - 1.0))); }); Value pool4_103229 = ({ const Value t253750 = l_103221; ({ const Value t253751[] = {Value(function(w18059, "", 1, {ago_103227, old3_103228, past_103225, Value(rare4_103226)}, 2))}; invoke(t253750, NM(53), SITE(163652), t253751, uint32_t(1)); }); }); Value w_103230 = ({ const Value t253752 = pool4_103229; ({ const Value t253753[] = {Value(function(w18060, "", 1, {self}, 2))}; invoke(t253752, NM(16), SITE(163653), t253753, uint32_t(1)); }); });
double r_103231 = ({ Value t253757 = ({ const Value t253754 = self; invoke(t253754, NM(1305), SITE(163654), nullptr, uint32_t(0)); }); (num(t253757) * num(({ const Value t253755 = w_103230; ({ const Value t253756[] = {Value(function(w18061, "", 2, {}, 2)), Value(0.0)}; invoke(t253755, NM(470), SITE(163655), t253756, uint32_t(2)); }); }))); }); double k_103232 = 0.0;
while ((({ double t253758 = k_103232; (t253758 < (num(lengthOf(pool4_103229, SITE(163656))) - 1.0)); }) && ((r_103231 = ({ double t253759 = r_103231; (t253759 - num(element(w_103230, k_103232))); })) > 0.0))) {
(k_103232 = (k_103232 + 1.0));
}
Value id_103233 = get(element(pool4_103229, k_103232), NM(50), SITE(163657)); Value n3_103234 = ({ const Value t253760 = past_103225; ({ const Value t253761[] = {id_103233}; invoke(t253760, NM(383), SITE(163658), t253761, uint32_t(1)); }); });
if (less(n3_103234, Value(0.0), 3)) {
(void)({ const Value t253762 = past_103225; ({ const Value t253763[] = {n3_103234, Value(1.0)}; invoke(t253762, NM(344), SITE(163659), t253763, uint32_t(2)); }); });
}
(void)({ const Value t253764 = past_103225; ({ const Value t253765[] = {id_103233}; invoke(t253764, NM(1116), SITE(163660), t253765, uint32_t(1)); }); });
(void)({ const double t253766 = Jmin(num(lengthOf(past_103225, SITE(163661))), 40.0); set(past_103225, NM(55), Value(t253766), SITE(163662)); t253766; });
(void)({ const Value t253767 = self; invoke(t253767, NM(673), SITE(163663), nullptr, uint32_t(0)); });
return element(pool4_103229, k_103232);
}
// go4 153189
Value f18125(Value to2_103424, double v_103425) { if (missing(v_103425)) v_103425 = 1.25; 
return made(SHAPE(2436), {to2_103424, Value(v_103425)});
}
// day17 154611
Value f18242(Value q2_104132, Value tone3_104066, Value L3_104057, Value lit7_104061, double hazy2_104065) { 
return f18235(q2_104132, undefined, L3_104057, lit7_104061, hazy2_104065);
}
// q2 154720
Value f18260(Value d_104232, Value L3_104179, Value S37_104184, Value lit7_104182, Value cover3_104192, Value snow2_104185, Value hz_104191, Value here3_104180) { Globals& G = *now_; 
Value p_104233 = ({ const Value t256718[] = {({ const Value t256719 = L3_104179; ({ const Value t256720[] = {get(S37_104184, NM(811), SITE(166152))}; invoke(t256719, NM(297), SITE(166153), t256720, uint32_t(1)); }); }), get(S37_104184, NM(811), SITE(166154)), Value((0.4 * num(lit7_104182)))}; call(G.mixc2_1897, undefined, t256718, uint32_t(3)); });
return ({ const Value t256721[] = {({ const Value t256722[] = {(less(cover3_104192, Value(0.02), 1) ? ({ const Value t256723[] = {p_104233, snow2_104185, Value((0.9 * num(cover3_104192)))}; call(G.mixc2_1897, undefined, t256723, uint32_t(3)); }) : p_104233), get(L3_104179, NM(303), SITE(166155)), f18256(d_104232, here3_104180)}; call(G.mixc2_1897, undefined, t256722, uint32_t(3)); })}; call(G.css2_1896, undefined, t256721, uint32_t(1)); });
}
// function 156896
Value w18484(const Call& c) { (void)c;     Value q2_105294 = c[0]; 
return listed({element(q2_105294, 0.0), element(q2_105294, 1.0), element(q2_105294, 3.0), element(q2_105294, 4.0)});
}
// bars5 157303
Value w18511(const Call& c) { (void)c;     Value n3_105464 = c[0]; 
return glue({TX(14447), ({ const Value t260266 = ({ const Value t260264 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t260265[] = {Value(function(w18512, "", 1, {n3_105464}, 2))}; invoke(t260264, NM(16), SITE(170018), t260265, uint32_t(1)); }); }); ({ const Value t260267[] = {TX(2)}; invoke(t260266, NM(17), SITE(170019), t260267, uint32_t(1)); }); }), TX(4938)});
}
// at15 157741
double f18563(double a3_105677) { 
return (((a3_105677 - 90.0) * M_PI) / 180.0);
}
// function 157950
Value w18586(const Call& c) { (void)c;     Value b_105745 = c[0]; 
return get(b_105745, NM(3930), SITE(170788));
}
// on13 158053
bool f18600(Value i_105786, Value p_105777) { Globals& G = *now_; 
return (({ Value t261219 = ({ const Value t261218 = ({ Value t261216; t261216 = ({ const Value t261217 = element(get(p_105777, NM(2523), SITE(170892)), i_105786); if (t261217.none()) goto L261215; get(t261217, NM(527), SITE(170893)); }); L261215: t261216; }); truthy(t261218) ? t261218 : Value(0.0); }); less(t261219, Value(G.ON2_5014), 1); }) || !!truthy(({ Value t261221; t261221 = ({ const Value t261222 = element(get(p_105777, NM(2523), SITE(170894)), i_105786); if (t261222.none()) goto L261220; get(t261222, NM(3930), SITE(170895)); }); L261220: t261221; })));
}
// lines 158977
Value w18668(const Call& c) { (void)c;      
return listed({listed({TX(327), TX(14717)}), listed({TX(2), TX(14718)}), listed({TX(3237), TX(14719), TX(14720)}), listed({TX(327), TX(2279)}), listed({TX(2526), TX(14721), TX(14722)}), listed({TX(3237), TX(14723), TX(14720)}), listed({TX(2), TX(14724)}), listed({TX(3237), TX(14725), TX(6500)}), listed({TX(3237), TX(14726), TX(6500)}), listed({TX(2526), TX(14727), TX(14584)}), listed({TX(3237), TX(14728), TX(14729)}), listed({TX(3237), TX(14730), TX(14731)})});
}
// then 158992
Value w18670(const Call& c) { (void)c;     Value x_105891 = c[0]; Value k_105892 = c[1]; 
return (equal(k_105892, TX(14732)) ? listed({listed({TX(2), TX(14737)}), listed({TX(3237), TX(14738), TX(14618)}), listed({TX(2), TX(14739)})}) : listed({listed({TX(3237), TX(14740), TX(14731)}), listed({TX(2), TX(14741)})}));
}
// only 159379
Value w18795(const Call& c) { (void)c;     Value x_106005 = c[0]; 
return Value(equal(get(get(x_106005, NM(202), SITE(171191)), NM(474), SITE(171192)), TX(3036)));
}
// ask 159616
Value w18852(const Call& c) { (void)c;     Value x_106073 = c[0]; 
Value e_106074 = get(get(get(x_106073, NM(78), SITE(171334)), NM(2062), SITE(171335)), NM(76), SITE(171336));
return ((equal(e_106074, TX(3036)) || equal(e_106074, TX(3037))) ? listed({TX(2), listed({listed({TX(3029), TX(15476), TX(15477)}), listed({TX(2557), TX(14872), TX(15478)})})}) : listed({TX(15479), listed({listed({TX(8729), TX(2860), TX(15480)}), listed({TX(4793), TX(15481), TX(15482)})})}));
}
// function 159712
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value x_106094 = c[0]; 
return ({ const Value t261574[] = {x_106094}; call(G.know_5037, undefined, t261574, uint32_t(1)); });
}
// carName 160074
Value w18927(const Call& c) { Globals& G = *now_; (void)c;     Value i_106171 = c[0]; 
return ({ const Value t261649 = ({ Value t261647; t261647 = ({ const Value t261648 = element(G.T4_5075, i_106171); if (t261648.none()) goto L261646; get(t261648, NM(65), SITE(171442)); }); L261646: t261647; }); truthy(t261649) ? t261649 : add(TX(15555), i_106171); });
}
// function 160357
Value w18999(const Call& c) { (void)c;     Value l2_106311 = c[0]; 
return Value(!looseEqual(get(l2_106311, NM(2130), SITE(171608)), null));
}
// function 160361
Value w19002(const Call& c) { (void)c;     Value q2_106314 = c[0]; 
return Value(!truthy(get(q2_106314, NM(146), SITE(171611))));
}
// few 160837
Value w19079(const Call& c) { (void)c;     Value s2_106437 = c[0]; Value t262154 = c[1]; if (t262154.undef()) t262154 = Value(4.0); Value n3_106438 = t262154; 
return made(SHAPE(2550), {TX(3246), n3_106438, glue({TX(15590), n3_106438, TX(15591)})});
}
// ok 160904
Value w19092(const Call& c) { (void)c;     Value s2_106460 = c[0]; 
return ({ const Value t262190 = get(s2_106460, NM(1431), SITE(171816)); ({ const Value t262191[] = {Value(function(w19093, "", 1, {}, 2))}; invoke(t262190, NM(56), SITE(171817), t262191, uint32_t(1)); }); });
}
// text 160915
Value w19123(const Call& c) { (void)c;      
return TX(15622);
}
// title 160920
Value w19140(const Call& c) { (void)c;      
return TX(15632);
}
// roadSky 161894
Value w19290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106831 = c[0]; Value id_106832 = c[1]; 
double n3_106833 = ({ double t263530 = G.EVENINGS_5054; (t263530 - num(get(s2_106831, NM(2036), SITE(172853)))); }); Value day17_106834 = ({ const Value t263531[] = {get(s2_106831, NM(1981), SITE(172854)), Value(Jmax(0.0, n3_106833))}; call(G.yearDay_5022, undefined, t263531, uint32_t(2)); });
return made(SHAPE(2564), {TX(15880), ({ const Value t263532[] = {Value((16.8 + (3.2 * num(f19291(1.0, s2_106831, day17_106834, id_106832)))))}; call(G.r2_5056, undefined, t263532, uint32_t(1)); }), day17_106834, ({ const Value t263533[] = {s2_106831}; call(G.landSeed_5266, undefined, t263533, uint32_t(1)); }), Value(std::floor((num(f19291(2.0, s2_106831, day17_106834, id_106832)) * 1000000.0)))});
}
// RANK 162902
Value w19333(const Call& c) { (void)c;     Value q2_106926 = c[0]; 
return (truthy(get(q2_106926, NM(1486), SITE(173020))) ? Value(3.0) : (equal(get(q2_106926, NM(214), SITE(173019)), TX(3298)) ? Value(12.0) : (truthy(get(q2_106926, NM(266), SITE(173018))) ? Value(9.0) : ({ const Value t263725 = ({ Value t263724 = made(SHAPE(2569), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t263724, get(q2_106926, NM(57), SITE(173017))); }); !t263725.none() ? t263725 : Value(0.0); }))));
}
// function 163072
Value w19391(const Call& c) { Globals& G = *now_; (void)c;     Value x_107063 = c[0]; 
return get(({ Value t264373 = G.FAULTS_5092; element(t264373, get(x_107063, NM(202), SITE(173717))); }), NM(1052), SITE(173718));
}
// function 163085
Value w19408(const Call& c) { Globals& G = *now_; (void)c;     const Value t264478 = listOf(c[0]); Value n3_107089 = element(t264478, 0.0); Value v_107090 = element(t264478, 1.0); 
return listed({({ const Value t264479[] = {n3_107089}; call(G.cap3_5133, undefined, t264479, uint32_t(1)); }), ({ const Value t264480[] = {v_107090}; call(G.money_5059, undefined, t264480, uint32_t(1)); })});
}
// function 163085
Value w19411(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107093 = c[0]; 
return ({ const Value t264482[] = {c3_107093}; call(G.winterCar_5298, undefined, t264482, uint32_t(1)); });
}
// function 163123
Value w19445(const Call& c) { Globals& G = *now_; (void)c;     Value x_107150 = c[0]; 
return get(element(G.GEAR_5175, x_107150), NM(65), SITE(174162));
}
// function 164173
Value w19605(const Call& c) { (void)c;   const Value c2_107487 = c.fn->held_()[0];  Value p_107488 = c[0]; 
return ({ const Value t265849 = p_107488; ({ const Value t265850[] = {Value(0.0), Value(0.0), Value(function(w19606, "", 1, {c2_107487}, 2)), Value(0.0), Value(0.9)}; invoke(t265849, NM(458), SITE(175372), t265850, uint32_t(5)); }); });
}
// function 164175
Value w19608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107490 = c.fn->held_()[0];  Value p_107491 = c[0]; 
(void)({ const Value t265856[] = {p_107491, (truthy(get(get(c2_107490, NM(78), SITE(175380)), NM(407), SITE(175381))) ? made(SHAPE(1490), {Value(1.0)}) : made(SHAPE(1242), {listed({TX(16422), TX(16423)})}))}; call(G.basket_1813, undefined, t265856, uint32_t(2)); });
if (!truthy(get(get(c2_107490, NM(78), SITE(175382)), NM(4042), SITE(175383)))) {
(void)({ const Value t265857 = p_107491; ({ const Value t265858[] = {Value(0.02), Value(0.1), Value(function(w19609, "", 1, {c2_107490}, 2))}; invoke(t265857, NM(458), SITE(175384), t265858, uint32_t(3)); }); });
}
(void)({ const Value t265859 = p_107491; ({ const Value t265860[] = {TX(16424), TX(16425)}; invoke(t265859, NM(248), SITE(175385), t265860, uint32_t(2)); }); });
if (truthy(get(get(c2_107490, NM(78), SITE(175386)), NM(511), SITE(175387)))) {
{ Box* n3_107493 = box(Value(0.0));
for (bool t265861 = false;; t265861 = true) { if (t265861) { n3_107493 = box(n3_107493->v); (n3_107493->v = Value((num(n3_107493->v) + 1.0)));
 } if (!less(n3_107493->v, Value(34.0), 0)) break;
{
double q2_107494 = Jmod((num(n3_107493->v) * 0.618), 1.0); double u_107495 = Jmod(((num(n3_107493->v) * 0.377) + 0.1), 1.0); double e_107496 = (0.2 + ((0.5 * q2_107494) * q2_107494));
(void)({ const Value t265862 = p_107491; ({ const Value t265863[] = {Value((0.5 + (0.4 * u_107495))), Value(function(w19610, "", 1, {Value(e_107496), Value(u_107495), Value(q2_107494), Value(reinterpret_cast<uint64_t>(n3_107493), 0), c2_107490}, 2))}; invoke(t265862, NM(1126), SITE(175388), t265863, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_107490, NM(78), SITE(175389)), NM(4042), SITE(175390))) && !truthy(get(get(c2_107490, NM(78), SITE(175391)), NM(4043), SITE(175392))))) {
{
double f3_107498 = Jmod((num(get(c2_107490, NM(153), SITE(175393))) * 0.45), 1.0);
if ((Jmod(num(get(c2_107490, NM(153), SITE(175394))), 14.0) < 11.0)) {
(void)({ const Value t265864 = p_107491; ({ const Value t265865[] = {TX(326), Value((0.74 + (f3_107498 * 0.1))), Value((0.24 + (f3_107498 * 0.25))), Value((0.09 + (f3_107498 * 0.05))), glue({TX(16426), Value((0.8 * (1.0 - f3_107498))), TX(22)})}; invoke(t265864, NM(153), SITE(175395), t265865, uint32_t(5)); }); });
}
}
}
return undefined;
}
// key 164820
Value w19716(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_5451;
}
// function 165603
Value w19800(const Call& c) { (void)c;     Value c2_107960 = c[0]; 
return ({ const Value t267070 = c2_107960; ({ const Value t267071[] = {TX(4010), Value(function(w19801, "", 1, {c2_107960}, 2))}; invoke(t267070, NM(2286), SITE(176365), t267071, uint32_t(2)); }); });
}
// mine4 165782
Value w19830(const Call& c) { (void)c;     Value a2_108062 = c[0]; Value more8_108063 = c[1]; 
return ({ Obj* t267280 = object(3); copyInto(t267280, a2_108062); t267280->put(NM(276), ({ const Value t267281 = get(a2_108062, NM(276), SITE(176571)); ({ const Value t267282[] = {Value(function(w19831, "", 1, {}, 2))}; invoke(t267281, NM(16), SITE(176572), t267282, uint32_t(1)); }); })); t267280->put(NM(54), Value(function(w19832, "at", 1, {a2_108062, more8_108063}, 2))); Value{t267280}; });
}
// things 166065
Value w19935(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5487;
}
// function 166464
Value w19955(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108239 = c[0]; 
if (!truthy(get(get(c2_108239, NM(78), SITE(176918)), NM(2312), SITE(176919)))) {
return undefined;
}
{ Box* n3_108240 = box(Value(0.0));
for (bool t267760 = false;; t267760 = true) { if (t267760) { n3_108240 = box(n3_108240->v); (n3_108240->v = Value((num(n3_108240->v) + 1.0)));
 } if (!less(n3_108240->v, Value(3.0), 0)) break;
{
Value u_108241 = ({ const Value t267761[] = {Value(({ double t267762 = (num(get(get(c2_108239, NM(78), SITE(176920)), NM(2312), SITE(176921))) * 1.6); (t267762 - (num(n3_108240->v) * 0.3)); }))}; call(G.clamp38_5470, undefined, t267761, uint32_t(1)); }); double a2_108242 = ({ double t267763 = (num(element(get(get(c2_108239, NM(794), SITE(176922)), NM(473), SITE(176923)), 0.0)) - 0.42); (t267763 - (num(n3_108240->v) * 0.42)); });
if (less(u_108241, Value(0.0), 1)) {
(void)({ const Value t267764 = get(c2_108239, NM(254), SITE(176924)); ({ const Value t267765[] = {({ const Value t267766 = c2_108239; ({ const Value t267767[] = {Value(a2_108242)}; invoke(t267766, NM(114), SITE(176925), t267767, uint32_t(1)); }); }), Value(({ Value t267771 = get(get(c2_108239, NM(561), SITE(176926)), NM(119), SITE(176927)); (num(t267771) - ({ double t267770 = ({ double t267769 = (0.62 + (0.3 * num(u_108241))); (t267769 + (0.012 * std::sin(({ double t267768 = (num(get(c2_108239, NM(153), SITE(176928))) * 2.3); (t267768 + (num(n3_108240->v) * 2.0)); })))); }); (t267770 * num(get(get(c2_108239, NM(561), SITE(176929)), NM(164), SITE(176930)))); })); })), Value(function(w19956, "", 1, {u_108241, Value(reinterpret_cast<uint64_t>(n3_108240), 0)}, 2))}; invoke(t267764, NM(54), SITE(176931), t267765, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 166523
Value w19965(const Call& c) { (void)c;   const Value n3_108276 = c.fn->held_()[0]; const double pk_108280 = num(c.fn->held_()[1]); const double u_108278 = num(c.fn->held_()[2]); const Value z_108277 = c.fn->held_()[3];  Value p_108281 = c[0]; 
return ({ const Value t267847 = p_108281; ({ const Value t267848[] = {Value(0.0), Value(0.0), Value(function(w19966, "", 1, {n3_108276, Value(pk_108280)}, 2)), Value(0.0), ((std::cos(u_108278) > 0.0) ? z_108277 : Value((-num(z_108277)))), z_108277}; invoke(t267847, NM(458), SITE(177023), t267848, uint32_t(6)); }); });
}
// function 167182
Value w20024(const Call& c) { (void)c;   const Value f3_108436 = c.fn->held_()[0];  Value c2_108437 = c[0]; 
if (truthy(get(get(c2_108437, NM(794), SITE(177329)), NM(581), SITE(177330)))) {
(void)({ const Value t268367[] = {c2_108437}; call(f3_108436, undefined, t268367, uint32_t(1)); });
}
return undefined;
}
// at 167475
Value w20084(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108581 = c.fn->held_()[0]; const Value t0_108582 = c.fn->held_()[1]; const Value x_108580 = c.fn->held_()[2];  Value t_108583 = c[0]; 
return made(SHAPE(2670), {({ const Value t268765 = w_108581; ({ const Value t268766[] = {t_108583}; invoke(t268765, NM(54), SITE(177671), t268766, uint32_t(1)); }); }), (truthy(({ const Value t268767[] = {t_108583, Value(0.5), add(t0_108582, Value(11.0))}; call(G.on5_5496, undefined, t268767, uint32_t(3)); })) ? listed({Value(function(w20085, "", 1, {x_108580}, 2))}) : Value(array()))});
}
// function 167547
Value w20114(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168000
Value w20174(const Call& c) { (void)c;     Value p_108818 = c[0]; 
return ({ const Value t269487 = p_108818; ({ const Value t269488[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t269487, NM(240), SITE(178116), t269488, uint32_t(6)); }); });
}
// amends 168103
Value w20214(const Call& c) { (void)c;     Value d_108919 = c[0]; 
return made(SHAPE(2692), {TX(16865), listed({({ Obj* t269728 = object(8); copyInto(t269728, d_108919); t269728->put(NM(446), TX(2273)); t269728->put(NM(1071), TX(3406)); t269728->put(NM(141), Value(19.0)); t269728->put(NM(1160), TX(2830)); t269728->put(NM(133), Value(9.2)); t269728->put(NM(520), Value(0.0)); t269728->put(NM(1037), Value(function(w20215, "play", 1, {d_108919}, 2))); Value{t269728}; })})});
}
// ghost 168190
Value w20218(const Call& c) { (void)c;     Value d_108923 = c[0]; Value G17_108924 = c[1]; Value t269730 = c[2]; if (t269730.undef()) t269730 = Value(0.0); Value pitch_108925 = t269730; Value t269731 = c[3]; if (t269731.undef()) t269731 = Value(0.0); Value dx_108926 = t269731; Value t269732 = c[4]; if (t269732.undef()) t269732 = Value(0.0); Value j_108927 = t269732; Value t269733 = c[5]; if (t269733.undef()) t269733 = Value(object()); Value o_108928 = t269733; 
return Value(function(w20219, "", 1, {d_108923, o_108928, dx_108926, G17_108924, pitch_108925, j_108927}, 2));
}
// function 168192
Value w20221(const Call& c) { (void)c;   const Value G17_108924 = c.fn->held_()[0]; const Value j_108927 = c.fn->held_()[1];  Value p2_108931 = c[0]; 
return ({ const Value t269744 = p2_108931; ({ const Value t269745[] = {Value((num(get(G17_108924, NM(716), SITE(178250))) - 0.74)), add(Value((0.5 - num(get(get(G17_108924, NM(653), SITE(178251)), NM(158), SITE(178252))))), j_108927), Value(function(w20222, "", 1, {}, 2))}; invoke(t269744, NM(458), SITE(178253), t269745, uint32_t(3)); }); });
}
// function 169254
Value w20268(const Call& c) { Globals& G = *now_; (void)c;     Value t_109087 = c[0]; 
return Value((num(t_109087) - G.HALF8_5616));
}
// S37 170988
Value w20540(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109777 = c[0]; Value t272130 = c[1]; if (t272130.undef()) t272130 = Value(0.0); Value dB_109778 = t272130; Value t272131 = c[2]; if (t272131.undef()) t272131 = Value(function(w20541, "due2", 0, {}, 2)); Value due2_109779 = t272131; 
return ({ Value t272133; t272133 = ({ const Value t272134 = get(self, NM(2267), SITE(180343)); const Value t272135 = get(t272134, NM(2194), SITE(180344)); if (t272135.none()) goto L272132; ({ const Value t272136[] = {k_109777, dB_109778, ({ const Value t272137 = self; ({ const Value t272138[] = {get(self, NM(4102), SITE(180345))}; invoke(t272137, NM(2089), SITE(180346), t272138, uint32_t(1)); }); }), due2_109779, null, Value(object())}; call(t272135, t272134, t272136, uint32_t(6)); }); }); L272132: t272133; });
}
// X 171023
Value w20544(const Call& c) { (void)c;   const double cx_109793 = num(c.fn->held_()[0]); const double k_109789 = num(c.fn->held_()[1]);  Value m3_109795 = c[0]; 
return Value((cx_109793 + (num(m3_109795) * k_109789)));
}
// function 171384
Value w20614(const Call& c) { (void)c;   const Value c2_110017 = c.fn->held_()[0];  Value q2_110023 = c[0]; 
return Value(({ Value t272929 = get(q2_110023, NM(141), SITE(181137)); equal(t272929, get(c2_110017, NM(141), SITE(181138))); }));
}
// function 171731
Value w20687(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110212 = c[0]; 
(void)({ const Value t273328 = p2_110212; ({ const Value t273329[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1718), Value(0.012)}; invoke(t273328, NM(143), SITE(181506), t273329, uint32_t(6)); }); });
(void)({ const Value t273330 = p2_110212; ({ const Value t273331[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3922), Value(0.02)}; invoke(t273330, NM(204), SITE(181507), t273331, uint32_t(3)); }); });
(void)({ const Value t273332 = p2_110212; ({ const Value t273333[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1718), Value(0.016)}; invoke(t273332, NM(204), SITE(181508), t273333, uint32_t(3)); }); });
(void)({ const Value t273334 = p2_110212; ({ const Value t273335[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4209), G.INK15_5686, Value(0.01)}; invoke(t273334, NM(158), SITE(181509), t273335, uint32_t(7)); }); });
return undefined;
}
// next 172175
Value w20748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_110349 = ({ const Value t273700 = get(self, NM(4077), SITE(181792)); invoke(t273700, NM(272), SITE(181793), nullptr, uint32_t(0)); });
if (!truthy(q2_110349)) {
return ({ const Value t273701 = self; invoke(t273701, NM(981), SITE(181794), nullptr, uint32_t(0)); });
}
({ const Value t273702 = self; const Value t273704 = get(t273702, NM(2042), SITE(181795)); const double t273705 = (num(t273704) + 1.0); set(t273702, NM(2042), Value(t273705), SITE(181796)); t273705; });
(void)({ Value t273707; t273707 = ({ const Value t273708 = get(self, NM(3636), SITE(181797)); const Value t273709 = get(t273708, NM(1396), SITE(181798)); if (t273709.none()) goto L273706; ({ const Value t273710[] = {get(q2_110349, NM(446), SITE(181799))}; call(t273709, t273708, t273710, uint32_t(1)); }); }); L273706: t273707; });
(void)({ Value t273712; t273712 = ({ const Value t273713 = get(self, NM(1048), SITE(181800)); if (t273713.none()) goto L273711; ({ const Value t273714[] = {get(q2_110349, NM(446), SITE(181801)), ({ Value t273715 = get(self, NM(1243), SITE(181802)); element(t273715, get(self, NM(2042), SITE(181803))); })}; invoke(t273713, NM(399), SITE(181804), t273714, uint32_t(2)); }); }); L273711: t273712; });
if (truthy(lengthOf(get(self, NM(4077), SITE(181805)), SITE(181806)))) {
(void)({ Value t273717; t273717 = ({ const Value t273718 = get(self, NM(1048), SITE(181807)); if (t273718.none()) goto L273716; ({ const Value t273719[] = {get(element(get(self, NM(4077), SITE(181808)), 0.0), NM(446), SITE(181809)), ({ Value t273720 = get(self, NM(1243), SITE(181810)); element(t273720, add(get(self, NM(2042), SITE(181811)), Value(1.0))); })}; invoke(t273718, NM(399), SITE(181812), t273719, uint32_t(2)); }); }); L273716: t273717; });
}
if (truthy(get(self, NM(1048), SITE(181813)))) {
(void)({ Value t273722 = get(self, NM(1048), SITE(181815)); ({ const Value t273721 = get(q2_110349, NM(446), SITE(181814)); set(t273722, NM(446), t273721, SITE(181816)); t273721; }); });
}
(void)({ const Value t273724 = ({ const Value t273723[] = {q2_110349}; call(G.dateOf_5734, undefined, t273723, uint32_t(1)); }); set(self, NM(577), t273724, SITE(181817)); t273724; });
(void)({ const double t273725 = 0.0; set(get(self, NM(539), SITE(181818)), NM(1004), Value(t273725), SITE(181819)); t273725; });
(void)({ const Value t273726 = get(self, NM(539), SITE(181820)); ({ const Value t273727[] = {({ Obj* t273728 = object(2); t273728->put(NM(3526), ({ const Value t273729 = self; ({ const Value t273730[] = {q2_110349}; invoke(t273729, NM(1072), SITE(181821), t273730, uint32_t(1)); }); })); copyInto(t273728, q2_110349); Value{t273728}; }), made(SHAPE(2778), {Value(function(w20749, "done", 0, {self}, 2)), Value(function(w20750, "engine", 1, {q2_110349, self}, 2))})}; invoke(t273726, NM(585), SITE(181822), t273727, uint32_t(2)); }); });
return undefined;
}
// planks2 172270
Value w20768(const Call& c) { (void)c;     Value p_110395 = c[0]; Value a2_110396 = c[1]; Value b_110397 = c[2]; Value w_110398 = c[3]; Value h4_110399 = c[4]; Value step4_110400 = c[5]; Value col_110401 = c[6]; Value R5_110402 = c[7]; Value t273812 = c[8]; if (t273812.undef()) t273812 = Value(0.22); Value dark5_110403 = t273812; 
(void)({ const Value t273813 = p_110395; ({ const Value t273814[] = {a2_110396, b_110397, w_110398, h4_110399, col_110401, Value(0.0)}; invoke(t273813, NM(158), SITE(181892), t273814, uint32_t(6)); }); });
{ Value q2_110404 = a2_110396;
for (; ({ Value t273816 = q2_110404; less(t273816, Value((num(add(a2_110396, w_110398)) - 0.01)), 0); }); (void)(q2_110404 = add(q2_110404, step4_110400))) {
{
double e_110405 = Jmin(num(step4_110400), ({ Value t273817 = add(a2_110396, w_110398); (num(t273817) - num(q2_110404)); }));
(void)({ const Value t273818 = p_110395; ({ const Value t273819[] = {q2_110404, b_110397, Value(e_110405), h4_110399, glue({TX(17060), ({ const Value t273820 = Value((num(call(R5_110402, undefined, nullptr, uint32_t(0))) * num(dark5_110403))); ({ const Value t273821[] = {Value(3.0)}; invoke(t273820, NM(195), SITE(181893), t273821, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t273818, NM(158), SITE(181894), t273819, uint32_t(6)); }); });
(void)({ const Value t273822 = p_110395; ({ const Value t273823[] = {listed({listed({q2_110404, b_110397}), listed({q2_110404, add(b_110397, h4_110399)})}), TX(17061), Value(0.014)}; invoke(t273822, NM(204), SITE(181895), t273823, uint32_t(3)); }); });
if (less(call(R5_110402, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t273824 = p_110395; ({ const Value t273825[] = {listed({listed({add(q2_110404, Value((e_110405 * 0.5))), add(b_110397, Value((num(h4_110399) * num(call(R5_110402, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t273826 = q2_110404; add(t273826, Value((e_110405 * (0.45 + (0.1 * num(call(R5_110402, undefined, nullptr, uint32_t(0)))))))); }), add(b_110397, Value((num(h4_110399) * num(call(R5_110402, undefined, nullptr, uint32_t(0))))))})}), TX(17062), Value(0.01)}; invoke(t273824, NM(204), SITE(181896), t273825, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 172937
Value w20854(const Call& c) { (void)c;     Value p2_110821 = c[0]; 
return ({ const Value t274862 = p2_110821; ({ const Value t274863[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t274862, NM(240), SITE(182453), t274863, uint32_t(6)); }); });
}
// skip 173132
Value w20881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(132), SITE(182619))) || ({ Value t275058 = get(self, NM(153), SITE(182620)); less(t275058, ({ Value t275057 = G.END_5805; element(t275057, get(self, NM(132), SITE(182621))); }), 3); }))) {
return undefined;
}
(void)({ Value t275060; t275060 = ({ const Value t275061 = get(get(self, NM(3636), SITE(182622)), NM(1048), SITE(182623)); if (t275061.none()) goto L275059; invoke(t275061, NM(4091), SITE(182624), nullptr, uint32_t(0)); }); L275059: t275060; });
(void)({ const Value t275063 = ({ Value t275062 = G.END_5805; element(t275062, get(self, NM(132), SITE(182625))); }); set(self, NM(153), t275063, SITE(182626)); t275063; });
(void)({ const double t275064 = 99.0; set(self, NM(3732), Value(t275064), SITE(182627)); t275064; });
if ((equal(get(self, NM(132), SITE(182628)), TX(3086)) && !truthy(get(self, NM(362), SITE(182629))))) {
{
(void)({ const bool t275065 = true; set(self, NM(362), Value(t275065), SITE(182630)); t275065; });
(void)({ const double t275066 = (G.START4_5767 + 0.4); set(self, NM(4123), Value(t275066), SITE(182631)); t275066; });
(void)({ const double t275067 = 6.0; set(self, NM(2214), Value(t275067), SITE(182632)); t275067; });
}
}
(void)({ const bool t275068 = true; set(self, NM(1313), Value(t275068), SITE(182633)); t275068; });
(void)({ const Value t275069 = self; invoke(t275069, NM(2032), SITE(182634), nullptr, uint32_t(0)); });
return undefined;
}
// live 175204
Value w21148(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112054 = c.fn->held_()[0];  Value p_112055 = c[0]; Value t_112056 = c[1]; 
if (!truthy(get(q2_112054, NM(1798), SITE(184743)))) {
(void)({ const Value t278034[] = {p_112055, get(q2_112054, NM(994), SITE(184744)), Value(6.6), Value(1.0)}; call(G.auto_5882, undefined, t278034, uint32_t(4)); });
}
(void)({ const Value t278035[] = {p_112055, Value(1.9), ({ const Value t278036 = get(q2_112054, NM(50), SITE(184745)); truthy(t278036) ? t278036 : TX(15261); }), made(SHAPE(1088), {t_112056, TX(67)})}; call(G.man2_5878, undefined, t278035, uint32_t(4)); });
(void)({ const Value t278037[] = {p_112055, Value(3.1), TX(2952), made(SHAPE(2816), {add(t_112056, Value(2.0)), Value((-1.0)), TX(998), TX(949), TX(4143)})}; call(G.man2_5878, undefined, t278037, uint32_t(4)); });
return undefined;
}
// live 175852
Value w21259(const Call& c) { Globals& G = *now_; (void)c;     Value p_112341 = c[0]; Value t_112342 = c[1]; 
for (Walk t278842(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t278842.next();) { const Value t278843 = listOf(t278842.now()); Value a2_112345 = element(t278843, 0.0); Value d_112346 = element(t278843, 1.0);
{
(void)({ const Value t278844 = p_112341; ({ const Value t278845[] = {Value(((num(a2_112345) - (num(d_112346) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17683)}; invoke(t278844, NM(158), SITE(185051), t278845, uint32_t(5)); }); });
(void)({ const Value t278846 = p_112341; ({ const Value t278847[] = {Value(({ double t278848 = (num(a2_112345) - (num(d_112346) * 0.2)); Jmin(t278848, num(add(a2_112345, Value((num(d_112346) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17515)}; invoke(t278846, NM(158), SITE(185052), t278847, uint32_t(5)); }); });
}
}
(void)({ const Value t278849[] = {p_112341, Value(1.2), TX(2952), made(SHAPE(2812), {t_112342, TX(1341), TX(949), TX(1824)})}; call(G.man2_5878, undefined, t278849, uint32_t(4)); });
Value u_112343 = (less(t_112342, Value(4.4), 0) ? ({ const Value t278850[] = {t_112342, Value(2.2), Value(4.3)}; call(G.st3_5825, undefined, t278850, uint32_t(3)); }) : Value((1.0 - num(({ const Value t278851[] = {t_112342, Value(5.2), Value(6.7)}; call(G.st3_5825, undefined, t278851, uint32_t(3)); }))))); Value X_112344 = ({ const Value t278852[] = {Value(3.36), Value(2.35), u_112343}; call(G.mix38_5870, undefined, t278852, uint32_t(3)); });
(void)({ const Value t278853[] = {p_112341, Value(4.2), TX(2867), ({ Obj* t278854 = object(4); t278854->put(NM(153), t_112342); t278854->put(NM(145), Value((-1.0))); t278854->put(NM(144), TX(1342)); copyInto(t278854, ((less(t_112342, Value(1.8), 1) && less(t_112342, Value(7.0), 0)) ? made(SHAPE(927), {made(SHAPE(1451), {Value(0.47), Value((0.12 + (0.3 * num(u_112343)))), listed({Value(({ double t278856 = ((4.2 - num(X_112344)) - 0.16); (t278856 - (0.52 * num(({ const Value t278855[] = {Value((0.12 + (0.3 * num(u_112343))))}; call(G.sin9_5873, undefined, t278855, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t278857[] = {Value((0.12 + (0.3 * num(u_112343))))}; call(G.cos8_5874, undefined, t278857, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_112342, Value(7.0), 3) ? made(SHAPE(927), {made(SHAPE(1451), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t278854}; })}; call(G.man2_5878, undefined, t278853, uint32_t(4)); });
(void)({ const Value t278858 = p_112341; ({ const Value t278859[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4679), G.INK21_5868, Value(0.01)}; invoke(t278858, NM(158), SITE(185053), t278859, uint32_t(7)); }); });
for (Walk t278860(listed({Value(1.85), Value(3.6)})); t278860.next();) { Value a2_112347 = t278860.now();
(void)({ const Value t278861 = p_112341; ({ const Value t278862[] = {a2_112347, Value(0.3), Value(0.06), Value(0.4), TX(17515)}; invoke(t278861, NM(158), SITE(185054), t278862, uint32_t(5)); }); });
}
(void)({ const Value t278863 = p_112341; ({ const Value t278864[] = {Value(2.05), Value(0.75), Value(function(w21260, "", 1, {}, 2))}; invoke(t278863, NM(458), SITE(185055), t278864, uint32_t(3)); }); });
(void)({ const Value t278865 = p_112341; ({ const Value t278866[] = {Value(2.62), Value(0.75), Value(function(w21261, "", 1, {}, 2))}; invoke(t278865, NM(458), SITE(185056), t278866, uint32_t(3)); }); });
(void)({ const Value t278867 = p_112341; ({ const Value t278868[] = {Value(3.55), Value(0.75), Value(function(w21262, "", 1, {}, 2))}; invoke(t278867, NM(458), SITE(185057), t278868, uint32_t(3)); }); });
(void)({ const Value t278869 = p_112341; ({ const Value t278870[] = {X_112344, Value(0.75), Value(function(w21263, "", 1, {t_112342}, 2))}; invoke(t278869, NM(458), SITE(185058), t278870, uint32_t(3)); }); });
if (less(t_112342, Value(6.75), 1)) {
(void)({ const Value t278871 = p_112341; ({ const Value t278872[] = {Value(3.2), Value(0.75), Value(function(w21264, "", 1, {}, 2))}; invoke(t278871, NM(458), SITE(185059), t278872, uint32_t(3)); }); });
}
return undefined;
}
// cloud 176480
Value w21328(const Call& c) { Globals& G = *now_; (void)c;     Value p_112559 = c[0]; Value a2_112560 = c[1]; Value b_112561 = c[2]; Value s2_112562 = c[3]; Value t279351 = c[4]; if (t279351.undef()) t279351 = Value(0.5); Value al_112563 = t279351; 
Value x_112564 = get(p_112559, NM(7), SITE(185349));
(void)({ const Value t279352 = glue({TX(17765), Value((num(al_112563) * 0.7)), TX(22)}); set(x_112564, NM(27), t279352, SITE(185350)); t279352; });
(void)({ const Value t279353 = x_112564; invoke(t279353, NM(180), SITE(185351), nullptr, uint32_t(0)); });
{ double i_112565 = 0.0;
for (; (i_112565 < 6.0); (i_112565 = (i_112565 + 1.0))) {
{
Value u_112566 = add(a2_112560, Value((((i_112565 - 2.5) * 0.26) * num(s2_112562)))); Value v_112567 = add(b_112561, Value(({ double t279356 = (0.05 * num(s2_112562)); (t279356 * num(({ const Value t279355[] = {Value((i_112565 * 2.1))}; call(G.sin11_5926, undefined, t279355, uint32_t(1)); }))); }))); double r_112568 = ((0.2 + (0.1 * num(({ const Value t279357[] = {Value(((i_112565 + 0.5) * 0.52))}; call(G.sin11_5926, undefined, t279357, uint32_t(1)); })))) * num(s2_112562));
(void)({ const Value t279358 = x_112564; ({ const Value t279359[] = {add(u_112566, Value(r_112568)), v_112567}; invoke(t279358, NM(187), SITE(185352), t279359, uint32_t(2)); }); });
(void)({ const Value t279360 = x_112564; ({ const Value t279361[] = {u_112566, v_112567, Value(r_112568), Value((r_112568 * 0.48)), Value(0.0), Value(0.0), G.TAU86_5922}; invoke(t279360, NM(181), SITE(185353), t279361, uint32_t(7)); }); });
}
} }
(void)({ const Value t279362 = x_112564; invoke(t279362, NM(182), SITE(185354), nullptr, uint32_t(0)); });
return undefined;
}
// w 176527
double f21337(double u_112607, Value t_112604) { Globals& G = *now_; 
return ((0.11 * u_112607) * num(({ const Value t279440[] = {Value(((num(t_112604) * 4.2) - (u_112607 * 3.4)))}; call(G.sin11_5926, undefined, t279440, uint32_t(1)); })));
}
// function 177573
Value w21520(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113094 = c[0]; 
(void)({ const Value t280924 = p2_113094; ({ const Value t280925[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t280924, NM(341), SITE(186053), t280925, uint32_t(4)); }); });
(void)({ const Value t280926 = p2_113094; ({ const Value t280927[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17970), G.INK22_5923, Value(0.03)}; invoke(t280926, NM(158), SITE(186054), t280927, uint32_t(7)); }); });
(void)({ const Value t280928 = p2_113094; ({ const Value t280929[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17773), G.INK22_5923, Value(0.02)}; invoke(t280928, NM(158), SITE(186055), t280929, uint32_t(7)); }); });
return undefined;
}
// carlaface 177838
Value w21563(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113232 = c[0]; 
return ({ const Value t281240[] = {Value(1.24), Value(0.0), Value(function(w21564, "", 3, {q2_113232}, 2)), made(SHAPE(2904), {(equal(get(q2_113232, NM(1063), SITE(186201)), TX(3029)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_113232, NM(1063), SITE(186202)), TX(3029)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18020), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w21565, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281240, uint32_t(4)); });
}
// function 178055
Value w21610(const Call& c) { Globals& G = *now_; (void)c;     Value p_113378 = c[0]; Value w_113379 = c[1]; Value h4_113380 = c[2]; 
(void)({ const Value t281638 = p_113378; ({ const Value t281639[] = {Value((-0.1)), Value((-0.1)), add(w_113379, Value(0.2)), add(h4_113380, Value(0.2)), TX(17954), Value(0.0)}; invoke(t281638, NM(158), SITE(186387), t281639, uint32_t(6)); }); });
(void)({ const Value t281640 = p_113378; ({ const Value t281641[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_113380, Value(0.2)), ({ const Value t281642 = p_113378; ({ const Value t281643[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17963)}), listed({Value(1.0), TX(17964)})}; invoke(t281642, NM(266), SITE(186388), t281643, uint32_t(6)); }); }), G.INK22_5923, Value(0.0), Value(0.003)}; invoke(t281640, NM(158), SITE(186389), t281641, uint32_t(8)); }); });
{ double i_113381 = 0.0;
for (; (i_113381 < 5.0); (i_113381 = (i_113381 + 1.0))) {
(void)({ const Value t281645 = p_113378; ({ const Value t281646[] = {listed({listed({Value((-0.1)), Value(((i_113381 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_113381 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_113381 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_113381 * 0.16) - 0.02))})}), (truthy(Jmod(i_113381, 2.0)) ? TX(4547) : TX(4303)), Value(0.0)}; invoke(t281645, NM(254), SITE(186390), t281646, uint32_t(3)); }); });
} }
return undefined;
}
// live 178257
Value w21657(const Call& c) { Globals& G = *now_; (void)c;     Value p_113528 = c[0]; Value t_113529 = c[1]; Value q3_113530 = c[2]; 
double y_113531 = (num(get(q3_113530, NM(221), SITE(186543))) / 2.0); double d_113532 = (0.003 * num(({ const Value t281963[] = {Value((num(t_113529) * 1.4))}; call(G.sin11_5926, undefined, t281963, uint32_t(1)); })));
(void)f6350(p_113528, TX(4747), Value(0.16), Value((y_113531 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5975, NM(2084), SITE(186544)));
{ Box* i_113533 = box(Value(3.0));
for (bool t281964 = false;; t281964 = true) { if (t281964) { i_113533 = box(i_113533->v); (i_113533->v = Value((num(i_113533->v) - 1.0)));
 } if (!less(i_113533->v, Value(0.0), 3)) break;
(void)({ const Value t281965 = p_113528; ({ const Value t281966[] = {Value((0.4 - (num(i_113533->v) * 0.008))), Value((((y_113531 + 0.01) + (num(i_113533->v) * 0.02)) + d_113532)), Value(function(w21658, "", 1, {Value(reinterpret_cast<uint64_t>(i_113533), 0)}, 2)), Value((0.05 - (num(i_113533->v) * 0.035)))}; invoke(t281965, NM(458), SITE(186545), t281966, uint32_t(4)); }); });
} }
(void)f6350(p_113528, TX(4779), Value(0.66), Value(((y_113531 - 0.06) + d_113532)), Value(0.1), 1.0, ({ Obj* t281967 = object(2); copyInto(t281967, get(G.CUFF_5975, NM(2084), SITE(186546))); t281967->put(NM(145), Value((-1.0))); Value{t281967}; }));
return undefined;
}
// function 178388
Value w21681(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113607 = c[0]; 
(void)({ const Value t282162[] = {p2_113607, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5976, undefined, t282162, uint32_t(4)); });
(void)({ const Value t282163[] = {p2_113607, TX(17858), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5967, undefined, t282163, uint32_t(5)); });
(void)({ const Value t282164[] = {p2_113607, TX(17859), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5967, undefined, t282164, uint32_t(5)); });
(void)({ const Value t282165[] = {p2_113607, TX(17860), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5967, undefined, t282165, uint32_t(5)); });
(void)({ const Value t282166[] = {p2_113607, TX(17861), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5967, undefined, t282166, uint32_t(5)); });
(void)({ const Value t282167 = p2_113607; ({ const Value t282168[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18229), Value(0.003)}; invoke(t282167, NM(204), SITE(186639), t282168, uint32_t(3)); }); });
(void)({ const Value t282169 = p2_113607; ({ const Value t282170[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18229), Value(0.003)}; invoke(t282169, NM(204), SITE(186640), t282170, uint32_t(3)); }); });
(void)({ const Value t282171[] = {p2_113607, TX(17862), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5967, undefined, t282171, uint32_t(5)); });
(void)({ const Value t282172[] = {p2_113607, TX(17863), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5967, undefined, t282172, uint32_t(5)); });
(void)({ const Value t282173 = p2_113607; ({ const Value t282174[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17484), Value(0.002)}; invoke(t282173, NM(204), SITE(186641), t282174, uint32_t(3)); }); });
(void)({ const Value t282175 = p2_113607; ({ const Value t282176[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17484), Value(0.002)}; invoke(t282175, NM(204), SITE(186642), t282176, uint32_t(3)); }); });
return undefined;
}
// what 178528
Value w21713(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113702 = c[0]; Value h4_113703 = c[1]; 
return ({ const Value t282376 = p2_113702; ({ const Value t282377[] = {add(element(h4_113703, 0.0), Value(0.06)), Value((num(element(h4_113703, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1747), G.INK22_5923, Value(0.008), Value(0.003)}; invoke(t282376, NM(158), SITE(186739), t282377, uint32_t(8)); }); });
}
// function 178557
Value w21722(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113728 = c[0]; 
(void)({ const Value t282409 = p2_113728; ({ const Value t282410[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1747), Value(0.005)}; invoke(t282409, NM(143), SITE(186756), t282410, uint32_t(6)); }); });
(void)({ const Value t282411 = p2_113728; ({ const Value t282412[] = {Value(0.0), Value((-0.04)), Value(function(w21723, "", 1, {}, 2)), Value(0.25)}; invoke(t282411, NM(458), SITE(186757), t282412, uint32_t(4)); }); });
(void)({ const Value t282413 = p2_113728; ({ const Value t282414[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17515), Value(0.005)}; invoke(t282413, NM(204), SITE(186758), t282414, uint32_t(3)); }); });
(void)({ const Value t282415 = p2_113728; ({ const Value t282416[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18124), G.INK22_5923, Value(0.006), Value(0.002)}; invoke(t282415, NM(158), SITE(186759), t282416, uint32_t(8)); }); });
(void)({ const Value t282417 = p2_113728; ({ const Value t282418[] = {TX(4667), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17804)}; invoke(t282417, NM(153), SITE(186760), t282418, uint32_t(5)); }); });
return undefined;
}
// function 178928
Value w21770(const Call& c) { (void)c;   const Value h4_113861 = c.fn->held_()[0];  Value c2_113864 = c[0]; 
return glue({TX(18303), get(c2_113864, NM(164), SITE(187299)), TX(14057), (truthy(get(c2_113864, NM(706), SITE(187300))) ? TX(14058) : TX(2)), TX(14064), ({ const Value t282951[] = {get(c2_113864, NM(2032), SITE(187301))}; call(h4_113861, undefined, t282951, uint32_t(1)); }), TX(18304), ({ const Value t282952[] = {({ const Value t282953 = get(c2_113864, NM(706), SITE(187302)); truthy(t282953) ? t282953 : get(c2_113864, NM(507), SITE(187303)); })}; call(h4_113861, undefined, t282952, uint32_t(1)); }), TX(14050)});
}
// purse 179438
Value w21845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_113979 = get(self, NM(78), SITE(188059));
return glue({TX(18358), (less(get(s2_113979, NM(1966), SITE(188060)), Value(0.0), 0) ? TX(18331) : TX(2)), TX(4865), ({ const Value t283625[] = {get(s2_113979, NM(1966), SITE(188061))}; call(G.___6000, undefined, t283625, uint32_t(1)); }), TX(18359), get(s2_113979, NM(2036), SITE(188062)), TX(18360), ({ const Value t283628 = ({ const Value t283626 = global(NM(175), SITE(188063)); ({ const Value t283627[] = {made(SHAPE(12), {Value(G.EVENINGS_5054)}), Value(function(w21846, "", 2, {s2_113979}, 2))}; invoke(t283626, NM(131), SITE(188064), t283627, uint32_t(2)); }); }); ({ const Value t283629[] = {TX(2)}; invoke(t283628, NM(17), SITE(188065), t283629, uint32_t(1)); }); }), TX(18361)});
}
// constructor 179727
Value w21984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t284650 = c[0]; if (t284650.undef()) t284650 = ({ const Value t284651[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18607)}; construct(G.ShopVoice_5648, t284651, uint32_t(3)); }); Value v_114286 = t284650; 
(void)({ const Value t284652 = v_114286; set(self, NM(188), t284652, SITE(189086)); t284652; });
(void)({ const Value t284653 = Value(function(w21985, "", 0, {}, 2)); set(self, NM(131), t284653, SITE(189087)); t284653; });
(void)({ const double t284654 = 0.0; set(self, NM(391), Value(t284654), SITE(189088)); t284654; });
(void)({ const Value t284655 = TX(2); set(self, NM(2117), t284655, SITE(189089)); t284655; });
return self;
}
// function 180868
Value w22094(const Call& c) { Globals& G = *now_; (void)c;     Value v_114462 = c[0]; 
if (truthy(call(G.pro_6117, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6121 = ((!truthy(v_114462) && less(get(get(G.host3_6020, NM(577), SITE(189864)), NM(38), SITE(189865)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 181225
Value w22160(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6227, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6208, undefined, nullptr, uint32_t(0));
return undefined;
}
// cycMic 181412
Value w22192(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t285874 = G.S36_6039; ({ const double t285873 = Jmod(num(add(get(G.S36_6039, NM(881), SITE(190271)), Value(1.0))), 3.0); set(t285874, NM(881), Value(t285873), SITE(190272)); t285873; }); });
(void)({ const Value t285875 = G.store4_4778; ({ const Value t285876[] = {TX(1326), get(G.S36_6039, NM(881), SITE(190273))}; invoke(t285875, NM(200), SITE(190274), t285876, uint32_t(2)); }); });
(void)f6382();
(void)f6422();
(void)call(G.showEar_6212, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181625
Value w22245(const Call& c) { (void)c;   const Value item_114602 = c.fn->held_()[0]; const Value q2_114598 = c.fn->held_()[1]; const Value k_114597 = c.fn->held_()[2]; const bool many4_114599 = truthy(c.fn->held_()[3]);  Value n3_114613 = c[0]; 
return f22241(f22238(n3_114613, q2_114598), k_114597, many4_114599, q2_114598);
}
// function 181711
Value w22287(const Call& c) { Globals& G = *now_; (void)c;     Value k_114685 = c[0]; 
return ({ const Value t286382[] = {add(TX(18986), k_114685), (equal(k_114685, TX(1442)) ? TX(18987) : TX(18988)), listed({listed({Value(0.0), TX(18741)}), listed({Value((truthy(call(G.calmer_302, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18742)})}), Value((truthy(({ const Value t286383[] = {k_114685}; call(G.lively_303, undefined, t286383, uint32_t(1)); })) ? (truthy(call(G.calmer_302, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_114685, TX(1442)) ? TX(18989) : TX(18990))}; call(G.ask_6264, undefined, t286382, uint32_t(5)); });
}
// main 181869
Value w22343(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286686 = ({ const Value t286683 = ({ const Value t286680 = ({ const Value t286679 = ({ const Value t286678 = ({ const Value t286677 = ({ const Value t286676 = ({ const Value t286675 = ({ const bool t286674 = equal(get(G.S36_6039, NM(449), SITE(190925)), Value(0.0)); !t286674 ? Value(t286674) : ({ const Value t286673 = G.isStd_6316; invoke(t286673, NM(2396), SITE(190926), nullptr, uint32_t(0)); }); }); !truthy(t286675) ? t286675 : Value(equal(get(G.S36_6039, NM(2399), SITE(190927)), Value(0.9))); }); !truthy(t286676) ? t286676 : Value(!truthy(get(G.S36_6039, NM(881), SITE(190928)))); }); !truthy(t286677) ? t286677 : Value(equal(get(G.S36_6039, NM(363), SITE(190929)), Value(2.0))); }); !truthy(t286678) ? t286678 : Value(!truthy(get(get(G.S36_6039, NM(585), SITE(190930)), NM(1009), SITE(190931)))); }); !truthy(t286679) ? t286679 : Value(!truthy(get(get(G.S36_6039, NM(585), SITE(190932)), NM(4183), SITE(190933)))); }); !truthy(t286680) ? t286680 : Value(!truthy(get(get(G.S36_6039, NM(585), SITE(190934)), NM(4182), SITE(190935)))); }); !truthy(t286683) ? t286683 : ({ const Value t286681 = G.TOUCH_6312; ({ const Value t286682[] = {Value(function(w22344, "", 1, {}, 2))}; invoke(t286681, NM(331), SITE(190936), t286682, uint32_t(1)); }); }); }); !truthy(t286686) ? t286686 : ({ const Value t286684 = listed({TX(14346), TX(14344), TX(1847), TX(14351)}); ({ const Value t286685[] = {Value(function(w22345, "", 1, {}, 2))}; invoke(t286684, NM(331), SITE(190937), t286685, uint32_t(1)); }); }); });
}
// function 182020
Value w22372(const Call& c) { Globals& G = *now_; (void)c;     const Value t287020 = listOf(c[0]); Value a2_114793 = element(t287020, 0.0); Value c2_114794 = element(t287020, 1.0); 
return listed({a2_114793, ({ const Value t287024 = ({ const Value t287022 = ({ const Value t287021[] = {c2_114794}; call(G.codes_5006, undefined, t287021, uint32_t(1)); }); ({ const Value t287023[] = {Value(function(w22373, "", 1, {}, 2))}; invoke(t287022, NM(53), SITE(191212), t287023, uint32_t(1)); }); }); invoke(t287024, NM(17), SITE(191213), nullptr, uint32_t(0)); })});
}
// find 182540
Value w22456(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287286 = G.pad2_6356; invoke(t287286, NM(381), SITE(191435), nullptr, uint32_t(0)); });
}
// function 182565
Value w22468(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6127, undefined, nullptr, uint32_t(0));
}
// function 182566
Value w22470(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6198, undefined, nullptr, uint32_t(0));
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w19, "roadshape.js:67 function"},
{(const void*)f26, "keysigns.js:19 keyword"},
{(const void*)f139, "germanykit.js:6 art"}, {(const void*)w139, "germanykit.js:6 art"},
{(const void*)w165, "germanykit.js:32 shine"},
{(const void*)w198, "waterface.js:38 function"},
{(const void*)f238, "germanydom.js:35 r"},
{(const void*)w321, "road.js:10 function"},
{(const void*)f543, "paint.js:106 picture"},
{(const void*)f544, "paint.js:106 r"}, {(const void*)w544, "paint.js:106 r"},
{(const void*)f580, "carart.js:1221 meet2"},
{(const void*)w687, "carart.js:1484 function"},
{(const void*)f693, "roadfine.js:28 glasses"},
{(const void*)f759, "lampmap.js:6 dipped"},
{(const void*)w775, "figure.js:157 function"},
{(const void*)w817, "figure.js:208 camera"},
{(const void*)w835, "figure.js:211 pistol"},
{(const void*)w847, "figure.js:212 fish"},
{(const void*)f902, "fauna.js:159 st5"},
{(const void*)f910, "fauna.js:185 locks2"},
{(const void*)w933, "fauna.js:275 function"},
{(const void*)f964, "wildkin.js:96 legs"},
{(const void*)f1062, "roadstop.js:27 lanes"},
{(const void*)f1110, "restplace.js:39 show4"},
{(const void*)w1128, "restplace.js:49 function"},
{(const void*)w1163, "stationlocal.js:55 function"},
{(const void*)w1187, "stationlocal.js:65 function"},
{(const void*)w1194, "stationlocal.js:70 function"},
{(const void*)w1433, "stationwild.js:47 function"},
{(const void*)w1494, "stationwild.js:64 function"},
{(const void*)g1587, "stationmoonrest.js:15 function"}, {(const void*)w1587, "stationmoonrest.js:15 function"},
{(const void*)w1617, "stationmoonrest.js:40 function"},
{(const void*)g1621, "stationmoonrest.js:41 function"}, {(const void*)w1621, "stationmoonrest.js:41 function"},
{(const void*)w1729, "stationway.js:28 function"},
{(const void*)f1739, "stationway.js:56 clear2"},
{(const void*)w1740, "stationway.js:57 function"},
{(const void*)f1765, "africabeasts.js:100 horn3"},
{(const void*)f1810, "skylight.js:46 pool"},
{(const void*)w1990, "roadpaint.js:72 function"},
{(const void*)f2083, "roadview.js:244 clouds2"},
{(const void*)w2126, "roadview.js:388 function"},
{(const void*)f2129, "roadview.js:391 across3"}, {(const void*)w2129, "roadview.js:391 across3"},
{(const void*)f2356, "roadview.js:822 rope3"},
{(const void*)f2416, "roadview.js:296 blocked"}, {(const void*)w2416, "roadview.js:296 blocked"},
{(const void*)f2538, "alpsland.js:83 r"}, {(const void*)w2538, "alpsland.js:83 r"},
{(const void*)f2581, "nevadaview.js:131 flush2"},
{(const void*)w2614, "nevadaland.js:47 function"},
{(const void*)f2621, "nevadaland.js:57 rounds"},
{(const void*)f2624, "nevadaland.js:63 r"},
{(const void*)f2642, "nevadaland.js:107 hotel"},
{(const void*)f2657, "nevadaland.js:131 r"}, {(const void*)w2657, "nevadaland.js:131 r"},
{(const void*)f2711, "nevadacity.js:130 glitterFronts"}, {(const void*)w2711, "nevadacity.js:130 glitterFronts"},
{(const void*)w2805, "africaview.js:134 function"},
{(const void*)f2824, "stalls.js:41 basket2"},
{(const void*)f2944, "asiaplaces.js:58 kind3"},
{(const void*)f2955, "asiaplaces.js:78 either3"},
{(const void*)w2972, "asiaplaces.js:125 function"},
{(const void*)f3033, "africaplaces.js:199 blanketman"},
{(const void*)f3051, "floridaview.js:92 done2"},
{(const void*)w3369, "mooncity.js:231 function"},
{(const void*)w3464, "moonrest.js:31 function"},
{(const void*)f3488, "dreamview.js:52 el2"},
{(const void*)w3548, "japankit.js:170 function"},
{(const void*)w3662, "japantokyo.js:204 function"},
{(const void*)f3719, "japansights.js:37 signal"},
{(const void*)w3870, "gorge.js:72 function"},
{(const void*)w3931, "earth.js:47 function"},
{(const void*)f3945, "earth.js:73 own9"},
{(const void*)f4057, "portal.js:32 mouth"},
{(const void*)w4152, "sites.js:318 function"},
{(const void*)f4179, "mend.js:11 mend"},
{(const void*)w4214, "canyon.js:28 function"},
{(const void*)f4218, "canyon.js:36 temples"},
{(const void*)w4266, "form3.js:35 function"},
{(const void*)w4306, "form3.js:113 function"},
{(const void*)f4478, "storypeople.js:12 stand5"},
{(const void*)f4570, "meet.js:118 helper"}, {(const void*)w4570, "meet.js:118 helper"},
{(const void*)w4667, "skin.js:13 rear"},
{(const void*)f4731, "solid.js:22 plain8"},
{(const void*)w4792, "solid.js:70 function"},
{(const void*)w4804, "solid.js:76 f3"},
{(const void*)w4833, "solid.js:84 function"},
{(const void*)f4844, "solid.js:96 quad2"},
{(const void*)w4862, "solid.js:124 function"},
{(const void*)w4975, "out.js:82 function"},
{(const void*)w5093, "carbook.js:12 lines3"},
{(const void*)f5213, "builder.js:14 put7"},
{(const void*)f5340, "career.js:195 makeCar"}, {(const void*)w5340, "career.js:195 makeCar"},
{(const void*)w5710, "shopunder.js:47 function"},
{(const void*)w5769, "shopollie.js:129 function"},
{(const void*)w5815, "shopdrive.js:40 function"},
{(const void*)w6034, "shopshed.js:254 function"},
{(const void*)w6065, "shopshed.js:277 at"},
{(const void*)w6090, "shopshed.js:301 function"},
{(const void*)w6109, "shoppaint.js:47 function"},
{(const void*)w6147, "shopacts.js:54 at"},
{(const void*)w6153, "shopacts.js:56 function"},
{(const void*)w6364, "storyart.js:154 live"},
{(const void*)w6377, "main.js:70 function"},
{(const void*)w6399, "main.js:186 function"},
{(const void*)f6402, "main.js:206 lowAt"},
{(const void*)f6436, "main.js:566 hints"},
{(const void*)w6464, "game:2 __export"},
{(const void*)w6538, "draw.js:118 setCar"},
{(const void*)w6547, "draw.js:134 draw"},
{(const void*)w6558, "draw.js:182 shows"},
{(const void*)w6581, "draw.js:215 function"},
{(const void*)w6602, "draw.js:247 function"},
{(const void*)w6668, "draw.js:354 function"},
{(const void*)w6771, "dials2.js:230 live"},
{(const void*)w6924, "dials.js:112 ticks"},
{(const void*)w7009, "dials.js:278 live"},
{(const void*)w7140, "dials.js:488 function"},
{(const void*)w7209, "clocks.js:41 wedge"},
{(const void*)w7293, "clocks.js:271 function"},
{(const void*)w7342, "report.js:24 event"},
{(const void*)w7453, "keysigns.js:3 pic"},
{(const void*)w7818, "germanystation.js:37 function"},
{(const void*)w7839, "germanystation.js:71 function"},
{(const void*)f7855, "germanystation.js:100 board10"},
{(const void*)f7867, "alpsview.js:33 Y"},
{(const void*)f7871, "alpsview.js:37 at15"},
{(const void*)w7878, "alpsview.js:41 function"},
{(const void*)w7883, "alpsview.js:50 redtrain"},
{(const void*)f7916, "alpsview.js:85 foot8"}, {(const void*)w7916, "alpsview.js:85 foot8"},
{(const void*)w7953, "alpsview.js:150 oldtimers"},
{(const void*)w8014, "germanysights.js:83 fairycastle"},
{(const void*)w8037, "germanysights.js:116 brickchurch"},
{(const void*)f8088, "germanyland.js:37 tr"},
{(const void*)w8125, "germanyland.js:102 lookOf2"},
{(const void*)w8142, "germanyland.js:170 wet2"},
{(const void*)w8197, "germanylittles.js:38 cyclists"},
{(const void*)w8425, "carart.js:1320 one"},
{(const void*)w8533, "roadhorn.js:68 function"},
{(const void*)w8584, "roadfast.js:77 function"},
{(const void*)w8746, "roadround.js:30 comes"},
{(const void*)w8750, "roadcount.js:8 within2"},
{(const void*)w8755, "traffic.js:19 constructor"},
{(const void*)w8809, "traffic.js:147 third"},
{(const void*)w8817, "traffic.js:219 function"},
{(const void*)w9025, "roadside.js:14 railOff"},
{(const void*)w9049, "roadside.js:64 kerb"},
{(const void*)w9112, "stationroom.js:24 function"},
{(const void*)w9179, "roadstop.js:11 hx3"},
{(const void*)w9203, "roadstop.js:113 step"},
{(const void*)w9318, "stationplays.js:15 bark"},
{(const void*)g9323, "stationplays.js:75 function"}, {(const void*)w9323, "stationplays.js:75 function"},
{(const void*)g9410, "stationplays.js:128 function"}, {(const void*)w9410, "stationplays.js:128 function"},
{(const void*)w9717, "roadherd.js:64 function"},
{(const void*)w9751, "shopthings.js:1 clutch"},
{(const void*)w9822, "roadage.js:74 h4"},
{(const void*)f9847, "roadage.js:92 someLane"}, {(const void*)w9847, "roadage.js:92 someLane"},
{(const void*)w9866, "roadage.js:122 function"},
{(const void*)w10002, "clouds.js:158 show"},
{(const void*)w10096, "wild.js:77 yard"},
{(const void*)w10100, "wild.js:80 draw"},
{(const void*)w10151, "weatherview.js:29 constructor"},
{(const void*)w10194, "weatherview.js:126 wake"},
{(const void*)w10335, "shopwrecks.js:67 function"},
{(const void*)f10629, "alpsvillage.js:18 X"}, {(const void*)w10629, "alpsvillage.js:18 X"},
{(const void*)f10649, "alpsvillage.js:67 z"},
{(const void*)w10656, "alpsvillage.js:75 function"},
{(const void*)w10725, "alpsregions.js:7 between2"},
{(const void*)w10983, "nevadaview.js:337 cutColor"},
{(const void*)w10993, "nevadaview.js:346 Y"},
{(const void*)w11218, "nevadasights.js:112 function"},
{(const void*)w11227, "nevadasights.js:123 function"},
{(const void*)w11285, "nevadalittles.js:20 board4"},
{(const void*)w11289, "nevadalittles.js:22 function"},
{(const void*)f11325, "nevadalittles.js:75 h4"},
{(const void*)w11328, "nevadalittles.js:80 limo"},
{(const void*)w11339, "nevadalittles.js:93 function"},
{(const void*)w11372, "nevadalittles.js:129 function"},
{(const void*)w11384, "nevadalittles.js:141 haultruck"},
{(const void*)w11395, "nevadalittles.js:156 boardwalk"},
{(const void*)f11478, "nevadacity.js:114 raft"},
{(const void*)w11499, "nevada.js:42 species"},
{(const void*)w11565, "africaplants.js:32 quiver"},
{(const void*)w11603, "africalittles.js:36 warthogs"},
{(const void*)w11610, "africalittles.js:38 function"},
{(const void*)w11675, "africalittles.js:89 bigfive"},
{(const void*)w11722, "africaview.js:36 function"},
{(const void*)w11833, "africamarket.js:19 plastic"},
{(const void*)w12004, "asiaview.js:292 function"},
{(const void*)w12008, "asiaview.js:295 function"},
{(const void*)w12026, "asiaview.js:322 kmstone"},
{(const void*)w12123, "asiaplaces.js:181 rainbow"},
{(const void*)w12156, "asiaplaces.js:214 monkeybridge"},
{(const void*)w12217, "africaplaces.js:120 function"},
{(const void*)w12282, "africaplaces.js:195 cloth"},
{(const void*)w12293, "africaplaces.js:209 function"},
{(const void*)w12335, "africa.js:32 capeGreen"},
{(const void*)w12431, "asiabazaar.js:54 kinds"},
{(const void*)w12497, "asia.js:99 species"},
{(const void*)f12553, "floridaview.js:138 q2"},
{(const void*)w12631, "floridaview.js:236 turtlenest"},
{(const void*)f13056, "moonstamp.js:60 R5"},
{(const void*)w13161, "moontown.js:112 angler"},
{(const void*)w13162, "moontown.js:113 sun"},
{(const void*)w13223, "mooncity.js:127 height"},
{(const void*)w13301, "moonlockview.js:123 paint"},
{(const void*)w13302, "moonlockview.js:123 function"},
{(const void*)w13379, "dreamview.js:23 function"},
{(const void*)w13404, "dreamview.js:118 function"},
{(const void*)w13592, "japantokyo.js:158 cornershrineOr"},
{(const void*)w13610, "japantowns.js:37 looksAt"},
{(const void*)w13612, "japantowns.js:43 storehouse"},
{(const void*)w13691, "japanplaces.js:76 function"},
{(const void*)w13700, "japanplaces.js:83 gassho"},
{(const void*)w13796, "japanlittles.js:98 potplants"},
{(const void*)w13925, "track.js:5 turn3"},
{(const void*)w13931, "track.js:19 walk"},
{(const void*)w13945, "stamps.js:8 leftHand"},
{(const void*)f14045, "roofs.js:7 e"},
{(const void*)w14053, "roofs.js:24 farm"},
{(const void*)w14104, "roofs.js:141 wordFor"},
{(const void*)w14248, "sites.js:113 sheet"},
{(const void*)f14366, "stop.js:14 a2"}, {(const void*)w14366, "stop.js:14 a2"},
{(const void*)w14370, "stop.js:16 box"},
{(const void*)w14424, "moon.js:21 constructor"},
{(const void*)f14532, "moon.js:126 stopNear"}, {(const void*)w14532, "moon.js:126 stopNear"},
{(const void*)w14568, "moon.js:150 function"},
{(const void*)w14594, "moon.js:157 function"},
{(const void*)w14726, "form3.js:106 mid22"},
{(const void*)w14763, "meet.js:1 roam"},
{(const void*)w14833, "skyline.js:10 function"},
{(const void*)w14853, "scene.js:34 with"},
{(const void*)w14908, "scene.js:126 lineAt"},
{(const void*)w14915, "scene.js:140 at15"},
{(const void*)w14938, "scene.js:179 function"},
{(const void*)f14973, "scene.js:199 cut3"},
{(const void*)w15069, "scene.js:285 function"},
{(const void*)w15085, "scene.js:300 function"},
{(const void*)w15094, "scene.js:320 function"},
{(const void*)w15323, "traffic.js:112 livery"},
{(const void*)w15411, "traffic.js:278 back"},
{(const void*)w15623, "traffic.js:650 back"},
{(const void*)w15733, "v12.js:88 draw"},
{(const void*)w15775, "young.js:48 second3"},
{(const void*)w15788, "young.js:236 front"},
{(const void*)w15866, "street.js:90 dash"},
{(const void*)w15893, "street.js:325 rear"},
{(const void*)w15925, "icons.js:7 el"},
{(const void*)w15968, "icons.js:381 rear"},
{(const void*)w15976, "icons.js:494 bonnet"},
{(const void*)w16114, "groupc.js:13 CLOTH7"},
{(const void*)w16119, "groupc.js:60 dash"},
{(const void*)w16153, "hoods.js:36 draw"},
{(const void*)w16230, "out.js:18 quad"},
{(const void*)w16304, "mirror.js:5 hear"},
{(const void*)w16331, "rules.js:38 function"},
{(const void*)w16375, "moonview.js:18 function"},
{(const void*)w16427, "yard.js:20 round"},
{(const void*)w16516, "rear.js:33 lay2"},
{(const void*)w16517, "rear.js:35 sides"},
{(const void*)w16546, "view.js:20 matrix"},
{(const void*)w16633, "view.js:170 thrown_"},
{(const void*)w16758, "cars3.js:8 door"},
{(const void*)w16842, "glass.js:21 function"},
{(const void*)w16869, "scene.js:21 P14"},
{(const void*)w16932, "scene.js:258 function"},
{(const void*)w17161, "strip.js:40 paint"},
{(const void*)w17188, "carbook.js:15 has7"},
{(const void*)w17201, "order.js:7 headOf"},
{(const void*)w17215, "profile.js:9 greeted"},
{(const void*)w17361, "crowd.js:234 cue"},
{(const void*)w17420, "surroundlife.js:18 function"},
{(const void*)w17432, "surroundlife.js:30 function"},
{(const void*)w17557, "surroundlife.js:162 function"},
{(const void*)w17599, "surroundlife.js:200 function"},
{(const void*)w17656, "surround.js:55 function"},
{(const void*)w17688, "surround.js:89 function"},
{(const void*)w17716, "surround.js:118 function"},
{(const void*)w17834, "surround.js:252 function"},
{(const void*)w17869, "station.js:37 warm"},
{(const void*)w17879, "station.js:67 takes"},
{(const void*)w17896, "station.js:100 function"},
{(const void*)w17919, "station.js:142 function"},
{(const void*)w17935, "station.js:160 chain"},
{(const void*)w17990, "radio.js:40 step"},
{(const void*)w18050, "announcer.js:76 pick"},
{(const void*)f18125, "stage.js:45 go4"},
{(const void*)f18242, "venue.js:108 day17"},
{(const void*)f18260, "venue.js:126 q2"},
{(const void*)w18484, "tour.js:265 function"},
{(const void*)w18511, "hello.js:19 bars5"},
{(const void*)f18563, "hello.js:92 at15"},
{(const void*)w18586, "pad.js:41 function"},
{(const void*)f18600, "pad.js:63 on13"},
{(const void*)w18668, "story.js:101 lines"},
{(const void*)w18670, "story.js:107 then"},
{(const void*)w18795, "story.js:326 only"},
{(const void*)w18852, "story.js:422 ask"},
{(const void*)w18883, "story.js:483 function"},
{(const void*)w18927, "career.js:77 carName"},
{(const void*)w18999, "career.js:245 function"},
{(const void*)w19002, "career.js:245 function"},
{(const void*)w19079, "career.js:458 few"},
{(const void*)w19092, "career.js:485 ok"},
{(const void*)w19123, "career.js:493 text"},
{(const void*)w19140, "career.js:498 title"},
{(const void*)w19290, "career.js:665 roadSky"},
{(const void*)w19333, "career.js:910 RANK"},
{(const void*)w19391, "career.js:1001 function"},
{(const void*)w19408, "career.js:1007 function"},
{(const void*)w19411, "career.js:1007 function"},
{(const void*)w19445, "career.js:1023 function"},
{(const void*)w19605, "shoprudy.js:70 function"},
{(const void*)w19608, "shoprudy.js:71 function"},
{(const void*)w19716, "shopollie.js:1 key"},
{(const void*)w19800, "shopollie.js:106 function"},
{(const void*)w19830, "shopollie.js:137 mine4"},
{(const void*)w19935, "shopdrive.js:1 things"},
{(const void*)w19955, "shopdrive.js:61 function"},
{(const void*)w19965, "shopdrive.js:65 function"},
{(const void*)w20024, "shophome.js:85 function"},
{(const void*)w20084, "shophome.js:135 at"},
{(const void*)w20114, "shophome.js:146 function"},
{(const void*)w20174, "shopshed.js:85 function"},
{(const void*)w20214, "shopshed.js:116 amends"},
{(const void*)w20218, "shopshed.js:154 ghost"},
{(const void*)w20221, "shopshed.js:156 function"},
{(const void*)w20268, "shopacts.js:169 function"},
{(const void*)w20540, "shop.js:64 S37"},
{(const void*)w20544, "shop.js:69 X"},
{(const void*)w20614, "shopview.js:26 function"},
{(const void*)w20687, "shopdeal.js:83 function"},
{(const void*)w20748, "shopfilm.js:44 next"},
{(const void*)w20768, "firstplaces.js:14 planks2"},
{(const void*)w20854, "firstplaces.js:162 function"},
{(const void*)w20881, "firstevening.js:52 skip"},
{(const void*)w21148, "weekcard.js:98 live"},
{(const void*)w21259, "weekcard.js:174 live"},
{(const void*)w21328, "storyart.js:23 cloud"},
{(const void*)f21337, "storyart.js:32 w"},
{(const void*)w21520, "storyart.js:142 function"},
{(const void*)w21563, "storyart.js:175 carlaface"},
{(const void*)w21610, "storyart.js:192 function"},
{(const void*)w21657, "storyart.js:208 live"},
{(const void*)w21681, "storyart.js:216 function"},
{(const void*)w21713, "storyart.js:228 what"},
{(const void*)w21722, "storyart.js:230 function"},
{(const void*)w21770, "storyview.js:59 function"},
{(const void*)w21845, "careerview.js:137 purse"},
{(const void*)w21984, "storyvoice.js:15 constructor"},
{(const void*)w22094, "main.js:258 function"},
{(const void*)w22160, "main.js:301 function"},
{(const void*)w22192, "main.js:326 cycMic"},
{(const void*)w22245, "main.js:377 function"},
{(const void*)w22287, "main.js:409 function"},
{(const void*)w22343, "main.js:452 main"},
{(const void*)w22372, "main.js:475 function"},
{(const void*)w22456, "main.js:550 find"},
{(const void*)w22468, "main.js:552 function"},
{(const void*)w22470, "main.js:552 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
