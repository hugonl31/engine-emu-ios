#include "game.hpp"
// function 557
Value w8(const Call& c) { (void)c;   const Value seed2_6510 = c.fn->held_()[0]; const Value id_6511 = c.fn->held_()[1]; const Value top2_6506 = c.fn->held_()[2]; const Value L2_6512 = c.fn->held_()[3]; const Value out8_6514 = c.fn->held_()[4]; const Value land_6507 = c.fn->held_()[5];  Value q2_6517 = c[0]; Value i_6518 = c[1]; 
Value end_6520 = ({ const Value t78 = ({ Value t76; t76 = ({ const Value t77 = element(top2_6506, add(i_6518, Value(1.0))); if (t77.none()) goto L75; get(t77, NM(0), SITE(35)); }); L75: t76; }); !t78.none() ? t78 : L2_6512; });
if (((!equal(get(q2_6517, NM(18), SITE(36)), TX(6)) && !equal(get(q2_6517, NM(18), SITE(37)), TX(7))) && !equal(get(q2_6517, NM(18), SITE(38)), TX(8)))) {
{
(void)({ const Value t79 = out8_6514; ({ const Value t80[] = {q2_6517}; invoke(t79, NM(5), SITE(39), t80, uint32_t(1)); }); });
return undefined;
}
}
Value all6_6521 = (equal(get(q2_6517, NM(18), SITE(45)), TX(7)) ? listed({listed({TX(9), ({ const Value t81 = get(land_6507, NM(22), SITE(40)); !t81.none() ? t81 : Value((equal(get(land_6507, NM(1), SITE(43)), TX(12)) ? 0.6 : (equal(get(land_6507, NM(1), SITE(42)), TX(11)) ? 0.5 : (equal(get(land_6507, NM(1), SITE(41)), TX(10)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_6517, NM(18), SITE(44)), TX(6)) ? listed({listed({TX(13), Value(0.3)})}) : listed({listed({TX(14), Value(0.4)}), listed({TX(15), Value(0.3)}), listed({TX(16), Value(0.3)})})));
Value u_6522 = f9(0.0, seed2_6510, id_6511, i_6518); Value made4_6523 = (equal(get(q2_6517, NM(18), SITE(46)), TX(7)) ? TX(7) : TX(6));
for (Walk t82(all6_6521); t82.next();) { const Value t83 = listOf(t82.now()); Value k_6525 = element(t83, 0.0); Value p_6526 = element(t83, 1.0);
if (less((u_6522 = Value((num(u_6522) - num(p_6526)))), Value(0.0), 0)) {
{
(void)(made4_6523 = k_6525);
break;
}
}
}
(void)({ const Value t84 = out8_6514; ({ const Value t85[] = {({ Obj* t86 = object(3); copyInto(t86, q2_6517); t86->put(NM(20), made4_6523); t86->put(NM(19), ({ Value t87 = get(q2_6517, NM(19), SITE(47)); add(t87, Value((equal(made4_6523, TX(9)) ? 0.15 : (equal(made4_6523, TX(13)) ? (-0.08) : 0.0)))); })); Value{t86}; })}; invoke(t84, NM(5), SITE(48), t85, uint32_t(1)); }); });
if (equal(get(q2_6517, NM(18), SITE(49)), TX(6))) {
{ Value x_6527 = ({ Value t89 = add(get(q2_6517, NM(0), SITE(50)), Value(1200.0)); add(t89, Value((2500.0 * num(f9(1.0, seed2_6510, id_6511, i_6518))))); }); double k_6528 = 0.0;
for (; ({ Value t90 = x_6527; less(t90, Value((num(end_6520) - 900.0)), 0); }); (k_6528 = (k_6528 + 1.0))) {
{
double len_6529 = (180.0 + (700.0 * num(f9((10.0 + (2.0 * k_6528)), seed2_6510, id_6511, i_6518))));
if (less(f9((11.0 + (2.0 * k_6528)), seed2_6510, id_6511, i_6518), Value(0.45), 0)) {
(void)({ const Value t91 = out8_6514; ({ const Value t92[] = {made(SHAPE(1), {x_6527, TX(6), Value(0.14), TX(13)}), ({ Obj* t93 = object(5); t93->put(NM(0), add(x_6527, Value(len_6529))); copyInto(t93, q2_6517); t93->put(NM(0), add(x_6527, Value(len_6529))); t93->put(NM(20), made4_6523); t93->put(NM(19), get(q2_6517, NM(19), SITE(51))); Value{t93}; })}; invoke(t91, NM(5), SITE(52), t92, uint32_t(2)); }); });
}
(void)(x_6527 = ({ Value t94 = x_6527; add(t94, Value(((len_6529 + 1800.0) + (3500.0 * num(f9((12.0 + (2.0 * k_6528)), seed2_6510, id_6511, i_6518)))))); }));
}
} }
}
return undefined;
}
// at14 582
Value f12(double x_6539, Value out8_6514) { 
Value q2_6540 = element(out8_6514, 0.0);
for (Walk t105(out8_6514); t105.next();) { Value o_6541 = t105.now();
if (less(get(o_6541, NM(0), SITE(60)), Value(x_6539), 2)) {
(void)(q2_6540 = o_6541);
}
}
return q2_6540;
}
// h4 7520
Value f35(double e_6709, Value w_6695, Value side7_6706, Box* i_6700) { Globals& G = *now_; 
return ({ const Value t338[] = {get(w_6695, NM(86), SITE(275)), Value(((5600.0 + e_6709) + (less(side7_6706, Value(0.0), 1) ? 40.0 : 0.0))), i_6700->v}; call(G.hash_29, undefined, t338, uint32_t(3)); });
}
// hull 8002
Value f69(Value p_6949) { 
(void)({ const Value t631 = p_6949; ({ const Value t632[] = {Value(function(w70, "", 2, {}, 2))}; invoke(t631, NM(21), SITE(534), t632, uint32_t(1)); }); });

return ({ Arr* t633 = array(2); spread(t633, f72(p_6949)); spread(t633, f72(({ const Value t635 = ({ Arr* t634 = array(1); spread(t634, p_6949); Value{t634}; }); invoke(t635, NM(187), SITE(535), nullptr, uint32_t(0)); }))); Value{t633}; });
}
// function 8118
Value w79(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7004 = c.fn->held_()[0]; const Value y_7005 = c.fn->held_()[1];  Value l_7006 = c[0]; 
return ({ const Value t811[] = {l_7006, x_7004, y_7005}; call(G.inside_268, undefined, t811, uint32_t(3)); });
}
// lamp 8468
Value w115(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_7177 = c.fn->held_()[0]; const Value css11_7175 = c.fn->held_()[1]; const Value c2_7174 = c.fn->held_()[2]; const Value X_7185 = c.fn->held_()[3]; const Value Y_7186 = c.fn->held_()[4]; const Value x_7181 = c.fn->held_()[5]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7179 = num(c.fn->held_()[7]); const Value dir_7180 = c.fn->held_()[8]; const double y_7182 = num(c.fn->held_()[9]);  Value a2_7314 = c[0]; Value b_7315 = c[1]; Value t1092 = c[2]; if (t1092.undef()) t1092 = Value(1.5); Value r_7316 = t1092; Value t1093 = c[3]; if (t1093.undef()) t1093 = G.WARM3_275; Value q2_7317 = t1093; Value t1094 = c[4]; if (t1094.undef()) t1094 = Value(0.9); Value al_7318 = t1094; Value t1095 = c[5]; if (t1095.undef()) t1095 = Value(0.4); Value p_7319 = t1095; 
double v_7320 = (num(({ const Value t1096 = L2_7177; ({ const Value t1097[] = {p_7319, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1096, NM(81), SITE(742), t1097, uint32_t(4)); }); })) * num(al_7318));
if ((v_7320 < 0.02)) {
return undefined;
}
(void)({ const Value t1099 = ({ const Value t1098[] = {q2_7317, Value(v_7320)}; call(css11_7175, undefined, t1098, uint32_t(2)); }); set(c2_7174, NM(49), t1099, SITE(743)); t1099; });
(void)({ const Value t1100 = c2_7174; ({ const Value t1101[] = {Value(({ Value t1102 = f93(a2_7314, x_7181, ox_7191, m3_7179, dir_7180); (num(t1102) - (num(r_7316) / 2.0)); })), Value(({ double t1103 = f94(b_7315, y_7182, m3_7179); (t1103 - (num(r_7316) / 2.0)); })), r_7316, r_7316}; invoke(t1100, NM(243), SITE(744), t1101, uint32_t(4)); }); });
return undefined;
}
// function 8672
Value w127(const Call& c) { (void)c;   const Value o_7459 = c.fn->held_()[0];  Value R3_7479 = c[0]; 
return Value((truthy(({ const Value t1491 = o_7459; ({ const Value t1492[] = {R3_7479}; invoke(t1491, NM(10), SITE(982), t1492, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 9980
Value w165(const Call& c) { (void)c;   const Value c2_7823 = c.fn->held_()[0];  const Value t2189 = listOf(c[0]); Value x_7854 = element(t2189, 0.0); Value y_7855 = element(t2189, 1.0); Value e_7856 = c[1]; 
return ({ const Value t2190 = c2_7823; const Value t2191 = element(t2190, (truthy(e_7856) ? TX(89) : TX(90))); ({ const Value t2192[] = {x_7854, add(y_7855, Value(0.4))}; call(t2191, t2190, t2192, uint32_t(2)); }); });
}
// r 11273
Value f204(double n3_8181, Value o_8162) { Globals& G = *now_; 
return ({ const Value t2930[] = {get(o_8162, NM(86), SITE(1899)), Value(n3_8181)}; call(G.hash_29, undefined, t2930, uint32_t(2)); });
}
// fronts 12835
Value f216(Value K_8255) { Globals& G = *now_; 
const Value t3121 = K_8255; needObject(t3121); Value c2_8256 = get(t3121, NM(110), SITE(2022)); Value world_8257 = get(t3121, NM(101), SITE(2023)); Value items_8258 = get(t3121, NM(183), SITE(2024)); Value s2_8259 = get(t3121, NM(64), SITE(2025)); Value f3_8260 = get(t3121, NM(166), SITE(2026)); Value dz_8261 = get(t3121, NM(257), SITE(2027)); double z_8262 = 60.0; double m3_8263 = (num(f3_8260) / num(add(Value(z_8262), dz_8261))); double G15_8264 = 15.5; double a2_8265 = std::floor((((num(s2_8259) - ((num(s2_8259) - num(get(K_8255, NM(99), SITE(2028)))) * 1.3)) - 30.0) / G15_8264)); double b_8266 = std::ceil((num(add(s2_8259, Value(((num(get(K_8255, NM(100), SITE(2029))) - num(s2_8259)) * 1.3)))) / G15_8264));
for (Walk t3122(items_8258); t3122.next();) { Value t_8267 = t3122.now();
if (equal(get(t_8267, NM(9), SITE(2030)), TX(40))) {
{
double i_8268 = Jround(((num(({ Value t3123 = get(t_8267, NM(64), SITE(2031)); add(t3123, get(t_8267, NM(65), SITE(2032))); })) / 2.0) / G15_8264)); double X_8269 = (i_8268 * G15_8264); double zc_8270 = 94.0;
if (truthy(({ const Value t3128 = ({ const bool t3125 = ((i_8268 >= (a2_8265 - 6.0)) && (i_8268 <= (b_8266 + 6.0))); !t3125 ? Value(t3125) : ({ const Value t3124[] = {K_8255, Value(X_8269)}; call(G.homeAt_212, undefined, t3124, uint32_t(2)); }); }); !truthy(t3128) ? t3128 : ({ const Value t3126 = K_8255; ({ const Value t3127[] = {Value((X_8269 + 7.0)), Value(22.0)}; invoke(t3126, NM(277), SITE(2033), t3127, uint32_t(2)); }); }); }))) {
(void)({ Value t3135 = ({ const Value t3129 = K_8255; ({ const Value t3130[] = {Value(X_8269), Value(zc_8270)}; invoke(t3129, NM(268), SITE(2034), t3130, uint32_t(2)); }); }); Value t3136 = add(({ const Value t3131 = K_8255; ({ const Value t3132[] = {({ const Value t3133 = get(K_8255, NM(63), SITE(2035)); ({ const Value t3134[] = {Value((X_8269 + 6.0)), Value(zc_8270)}; invoke(t3133, NM(6), SITE(2036), t3134, uint32_t(2)); }); }), Value(zc_8270)}; invoke(t3131, NM(269), SITE(2037), t3132, uint32_t(2)); }); }), Value(3.0)); double t3137 = (num(f3_8260) / num(add(Value(zc_8270), dz_8261))); f203(K_8255, t3135, t3136, Value(t3137), made(SHAPE(28), {Value(std::fabs(i_8268))})); });
}
}
}
}
{ Box* i_8271 = box(Value(a2_8265));
for (bool t3138 = false;; t3138 = true) { if (t3138) { i_8271 = box(i_8271->v); (i_8271->v = Value((num(i_8271->v) + 1.0)));
 } if (!less(i_8271->v, Value(b_8266), 2)) break;
{
double X_8272 = (num(i_8271->v) * G15_8264); Value t_8274 = ({ const Value t3139[] = {K_8255, Value(X_8272)}; call(G.homeAt_212, undefined, t3139, uint32_t(2)); });
if ((!truthy(t_8274) || !truthy(({ const Value t3140 = K_8255; ({ const Value t3141[] = {Value((X_8272 + 7.0)), Value(22.0)}; invoke(t3140, NM(277), SITE(2038), t3141, uint32_t(2)); }); })))) {
continue;
}
Value x_8275 = ({ const Value t3142 = K_8255; ({ const Value t3143[] = {Value(X_8272), Value(z_8262)}; invoke(t3142, NM(268), SITE(2039), t3143, uint32_t(2)); }); }); Value y_8276 = add(({ const Value t3144 = K_8255; ({ const Value t3145[] = {({ const Value t3146 = world_8257; ({ const Value t3147[] = {Value((X_8272 + 6.0))}; invoke(t3146, NM(344), SITE(2040), t3147, uint32_t(1)); }); }), Value(z_8262)}; invoke(t3144, NM(269), SITE(2041), t3145, uint32_t(2)); }); }), Value(2.0));
if ((less(x_8275, add(get(K_8255, NM(272), SITE(2042)), Value(10.0)), 1) || less(x_8275, Value((num(get(get(K_8255, NM(212), SITE(2043)), NM(0), SITE(2044))) - (24.0 * m3_8263))), 0))) {
continue;
}
double mid6_8277 = Jround(((num(({ Value t3148 = get(t_8274, NM(64), SITE(2045)); add(t3148, get(t_8274, NM(65), SITE(2046))); })) / 2.0) / G15_8264));
if (((equal(i_8271->v, Value(mid6_8277)) || equal(i_8271->v, Value((mid6_8277 + 1.0)))) || less(f217(0.0, world_8257, i_8271), Value(0.12), 0))) {
continue;
}
bool inn_8278 = less(f217(1.0, world_8257, i_8271), Value(0.16), 0); double w_8279 = (inn_8278 ? 14.4 : (9.0 + (5.0 * num(f217(2.0, world_8257, i_8271))))); double fl_8280 = (inn_8278 ? 2.0 : (1.0 + (less(f217(3.0, world_8257, i_8271), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f197(K_8255, x_8275, y_8276, Value(m3_8263), made(SHAPE(29), {Value(w_8279), Value(fl_8280), ({ Value t3149 = get(world_8257, NM(86), SITE(2047)); add(t3149, Value((num(i_8271->v) * 13.0))); }), Value(less(f217(4.0, world_8257, i_8271), Value(0.62), 0)), Value((inn_8278 || less(f217(5.0, world_8257, i_8271), Value(0.25), 0)))}));
if ((inn_8278 || less(f217(5.0, world_8257, i_8271), Value(0.25), 0))) {
{
double j_8282 = Jmod((Jmod(num(i_8271->v), 6.0) + 6.0), 6.0); double half5_8283 = (less(f217(6.0, world_8257, i_8271), Value(0.5), 0) ? 6.0 : 0.0); Value n3_8284 = (inn_8278 ? element(listed({TX(113), TX(114), TX(115), TX(116), TX(117), TX(118), TX(119), TX(120), TX(121), TX(122), TX(123), TX(124)}), (j_8282 + half5_8283)) : element(listed({TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135), TX(136)}), (j_8282 + half5_8283)));
(void)({ const Value t3152 = ({ const Value t3150 = K_8255; ({ const Value t3151[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_8263)))), Value(700.0)}; invoke(t3150, NM(255), SITE(2048), t3151, uint32_t(2)); }); }); set(c2_8256, NM(48), t3152, SITE(2049)); t3152; });
Value W8_8285 = add(get(({ const Value t3153 = c2_8256; ({ const Value t3154[] = {n3_8284}; invoke(t3153, NM(50), SITE(2050), t3154, uint32_t(1)); }); }), NM(51), SITE(2051)), Value(6.0)); double h4_8286 = (1.25 * m3_8263);
(void)({ const Value t3159 = ({ const Value t3155 = K_8255; ({ const Value t3156[] = {({ const Value t3157 = get(K_8255, NM(154), SITE(2052)); ({ const Value t3158[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3157, NM(237), SITE(2053), t3158, uint32_t(1)); }); })}; invoke(t3155, NM(198), SITE(2054), t3156, uint32_t(1)); }); }); set(c2_8256, NM(49), t3159, SITE(2055)); t3159; });
(void)({ const Value t3160 = c2_8256; ({ const Value t3161[] = {Value(({ Value t3162 = add(x_8275, Value(((w_8279 / 2.0) * m3_8263))); (num(t3162) - (num(W8_8285) / 2.0)); })), Value((num(y_8276) - (3.4 * m3_8263))), W8_8285, Value(h4_8286)}; invoke(t3160, NM(243), SITE(2056), t3161, uint32_t(4)); }); });
(void)({ const Value t3166 = ({ const Value t3163 = K_8255; ({ const Value t3164[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3165 = (0.55 + (0.4 * num(get(get(K_8255, NM(154), SITE(2057)), NM(231), SITE(2058))))); (t3165 + (0.3 * num(get(get(K_8255, NM(154), SITE(2059)), NM(189), SITE(2060))))); }))}; invoke(t3163, NM(198), SITE(2061), t3164, uint32_t(2)); }); }); set(c2_8256, NM(49), t3166, SITE(2062)); t3166; });
(void)({ const Value t3167 = TX(34); set(c2_8256, NM(52), t3167, SITE(2063)); t3167; });
(void)({ const Value t3168 = c2_8256; ({ const Value t3169[] = {n3_8284, add(x_8275, Value(((w_8279 / 2.0) * m3_8263))), Value((num(y_8276) - (2.42 * m3_8263)))}; invoke(t3168, NM(53), SITE(2064), t3169, uint32_t(3)); }); });
(void)({ const Value t3170 = TX(35); set(c2_8256, NM(52), t3170, SITE(2065)); t3170; });
}
}
if (((less(get(get(K_8255, NM(154), SITE(2066)), NM(189), SITE(2067)), Value(0.01), 1) && less(get(K_8255, NM(307), SITE(2068)), Value(0.5), 1)) && less(f217(7.0, world_8257, i_8271), Value(0.6), 0))) {
{
{ double e_8287 = 0.0;
for (; (e_8287 <= 12.0); (e_8287 = (e_8287 + 1.0))) {
{
(void)({ const Value t3176 = ({ const Value t3172 = K_8255; ({ const Value t3173[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3174 = get(K_8255, NM(154), SITE(2069)); ({ const Value t3175[] = {f217(22.0, world_8257, i_8271), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3174, NM(81), SITE(2070), t3175, uint32_t(4)); }); }))))}; invoke(t3172, NM(198), SITE(2071), t3173, uint32_t(2)); }); }); set(c2_8256, NM(49), t3176, SITE(2072)); t3176; });
(void)({ const Value t3177 = c2_8256; ({ const Value t3178[] = {add(x_8275, Value((((w_8279 * m3_8263) * e_8287) / 12.0))), Value((num(y_8276) - ((3.1 + (0.3 * std::sin((e_8287 * 1.05)))) * m3_8263))), Value(1.3), Value(1.3)}; invoke(t3177, NM(243), SITE(2073), t3178, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w216(const Call& c) { (void)c;  return Value(f216(c[0])); }
// function 16877
Value w328(const Call& c) { (void)c;     Value __9047 = c[0]; Value i_9048 = c[1]; 
return i_9048;
}
// function 16928
Value w357(const Call& c) { (void)c;   Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_9116 = c.fn->held_()[1];  Value c2_9117 = c[0]; 
return ({ const Value t4837 = ({ const Value t4836 = get(element(REG_8661->v, get(c2_9117, NM(68), SITE(3074))), NM(434), SITE(3075)); truthy(t4836) ? t4836 : Value(array()); }); ({ const Value t4838[] = {Value(function(w358, "", 1, {key7_9116}, 2))}; invoke(t4837, NM(8), SITE(3076), t4838, uint32_t(1)); }); });
}
// function 16936
Value w362(const Call& c) { (void)c;   const Value q2_9128 = c.fn->held_()[0];  Value o_9129 = c[0]; 
return Value((({ double t4853 = ({ Value t4852 = get(q2_9128, NM(78), SITE(3084)); (num(t4852) - num(get(o_9129, NM(78), SITE(3085)))); }); (t4853 - num(get(o_9129, NM(154), SITE(3086)))); }) > 120000.0));
}
// step4 17468
Value f396(Value s2_9244, Value t_9245, Value at14_8718, Box* find2_8698, Box* sky2_8713, Box* windAt_8716, Box* land_8660, Box* self2_8724, Box* here3_8697, Box* seed2_8658, Box* of2_8712, Box* day0_8666, Box* journeys9_8668, Box* JOURNEYS_8662, Box* N8_8676, Box* chapters_8670, Box* build8_8694, Box* blend3_8702, Box* REG_8661, Box* EDGE6_8701) { if (missing(t_9245)) t_9245 = Value(12.0); 
Value a2_9246 = f324(s2_9244, t_9245, find2_8698, sky2_8713, windAt_8716, land_8660, self2_8724, here3_8697, seed2_8658, of2_8712, day0_8666, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694, blend3_8702, REG_8661, EDGE6_8701);
return listed({get(a2_9246, NM(370), SITE(3233)), get(a2_9246, NM(344), SITE(3234)), get(a2_9246, NM(84), SITE(3235)), ({ const Value t5015 = get(a2_9246, NM(489), SITE(3236)); !t5015.none() ? t5015 : get(a2_9246, NM(468), SITE(3237)); }), get(a2_9246, NM(245), SITE(3238))});
}
Value w396(const Call& c) { (void)c; const Value at14_8718 = c.fn->held_()[0]; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_8713 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_8716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_8724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of2_8712 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_8666 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend3_8702 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f396(c[0], c[1], at14_8718, find2_8698, sky2_8713, windAt_8716, land_8660, self2_8724, here3_8697, seed2_8658, of2_8712, day0_8666, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694, blend3_8702, REG_8661, EDGE6_8701)); }
// profile2 17494
Value f403(Value a2_9265, Value b_9266, Value n3_9267, Value height_8700, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
Value l_9268 = ({ const Value t5033[] = {add(n3_9267, Value(1.0))}; construct(global(NM(490), SITE(3253)), t5033, uint32_t(1)); });
{ double i_9269 = 0.0;
for (; less(Value(i_9269), n3_9267, 2); (i_9269 = (i_9269 + 1.0))) {
(void)({ double t5037 = i_9269; ({ const Value t5036 = f370(add(a2_9265, Value((({ double t5035 = (num(b_9266) - num(a2_9265)); (t5035 * i_9269); }) / num(n3_9267)))), find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); put(l_9268, Value(t5037), t5036); t5036; }); });
} }
return l_9268;
}
Value w403(const Call& c) { (void)c; const Value height_8700 = c.fn->held_()[0]; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f403(c[0], c[1], c[2], height_8700, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// function 19985
Value w467(const Call& c) { (void)c;   const Value out8_9796 = c.fn->held_()[0]; const Value o_9795 = c.fn->held_()[1]; const Value mid6_9801 = c.fn->held_()[2]; const double y_9799 = num(c.fn->held_()[3]); const Value g_9797 = c.fn->held_()[4]; const Value w_9800 = c.fn->held_()[5];  Value e_9802 = c[0]; Value n3_9803 = c[1]; 
return ({ const Value t6271 = out8_9796; ({ const Value t6272[] = {made(SHAPE(75), {({ Value t6274 = get(o_9795, NM(64), SITE(4235)); add(t6274, Value(({ Value t6273 = get(o_9795, NM(96), SITE(4236)); (num(t6273) * (num(get(e_9802, NM(6), SITE(4237))) - num(mid6_9801))); }))); }), Value((y_9799 + (truthy(({ const Value t6276 = n3_9803; !truthy(t6276) ? t6276 : g_9797; })) ? ({ Value t6275 = get(g_9797, NM(514), SITE(4238)); (num(t6275) * num(get(o_9795, NM(96), SITE(4239)))); }) : 0.0))), (truthy(g_9797) ? (truthy(n3_9803) ? get(g_9797, NM(577), SITE(4240)) : get(g_9797, NM(576), SITE(4241))) : Value(0.0)), Value((num(get(e_9802, NM(11), SITE(4242))) / 2.0)), w_9800})}; invoke(t6271, NM(5), SITE(4243), t6272, uint32_t(1)); }); });
}
// function 24406
Value w648(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_10305 = c.fn->held_()[0]; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_10285 = c.fn->held_()[2]; const bool fine_10294 = truthy(c.fn->held_()[3]); const Value white2_10595 = c.fn->held_()[4]; const Value o_10284 = c.fn->held_()[5]; const Value pat_10303 = c.fn->held_()[6]; const Value other2_10304 = c.fn->held_()[7]; const Value pale2_10307 = c.fn->held_()[8]; const Value base9_10302 = c.fn->held_()[9]; const bool near13_10295 = truthy(c.fn->held_()[10]); const Value suit2_10299 = c.fn->held_()[11];   
(void)({ const Value t9155 = hcol_10305; set(c2_10279->v, NM(49), t9155, SITE(5978)); t9155; });
(void)({ const Value t9156 = c2_10279->v; ({ const Value t9157[] = {get(q2_10285, NM(186), SITE(5979))}; invoke(t9156, NM(143), SITE(5980), t9157, uint32_t(1)); }); });
if (fine_10294) {
{
(void)({ const Value t9158 = c2_10279->v; invoke(t9158, NM(54), SITE(5981), nullptr, uint32_t(0)); });
(void)({ const Value t9159 = c2_10279->v; ({ const Value t9160[] = {get(q2_10285, NM(186), SITE(5982))}; invoke(t9159, NM(262), SITE(5983), t9160, uint32_t(1)); }); });
Value dk_10619 = ({ const Value t9161[] = {hcol_10305, TX(434), Value(0.72)}; call(G.blend2_742, undefined, t9161, uint32_t(3)); });
if (truthy(white2_10595)) {
{
(void)({ Value t9165 = c2_10279->v; ({ const Value t9164 = (truthy(get(o_10284, NM(263), SITE(5985))) ? ({ const Value t9162 = o_10284; ({ const Value t9163[] = {white2_10595}; invoke(t9162, NM(263), SITE(5984), t9163, uint32_t(1)); }); }) : white2_10595); set(t9165, NM(49), t9164, SITE(5986)); t9164; }); });
(void)({ const Value t9166 = c2_10279->v; invoke(t9166, NM(141), SITE(5987), nullptr, uint32_t(0)); });
(void)({ const Value t9167 = c2_10279->v; ({ const Value t9168[] = {Value(0.06), Value(0.14)}; invoke(t9167, NM(148), SITE(5988), t9168, uint32_t(2)); }); });
(void)({ const Value t9169 = c2_10279->v; ({ const Value t9170[] = {Value(0.36), Value(0.06)}; invoke(t9169, NM(147), SITE(5989), t9170, uint32_t(2)); }); });
(void)({ const Value t9171 = c2_10279->v; ({ const Value t9172[] = {Value(0.34), Value((-0.02))}; invoke(t9171, NM(147), SITE(5990), t9172, uint32_t(2)); }); });
(void)({ const Value t9173 = c2_10279->v; ({ const Value t9174[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t9173, NM(329), SITE(5991), t9174, uint32_t(4)); }); });
(void)({ const Value t9175 = c2_10279->v; invoke(t9175, NM(146), SITE(5992), nullptr, uint32_t(0)); });
(void)({ const Value t9176 = c2_10279->v; invoke(t9176, NM(143), SITE(5993), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_10303, TX(440)) && less(element(({ const Value t9177[] = {hcol_10305}; call(G.rgb_740, undefined, t9177, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t9178 = other2_10304; set(c2_10279->v, NM(49), t9178, SITE(5994)); t9178; });
(void)({ const Value t9179 = c2_10279->v; invoke(t9179, NM(141), SITE(5995), nullptr, uint32_t(0)); });
(void)({ const Value t9180 = c2_10279->v; ({ const Value t9181[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9180, NM(142), SITE(5996), t9181, uint32_t(7)); }); });
(void)({ const Value t9182 = c2_10279->v; invoke(t9182, NM(143), SITE(5997), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9183 = get(q2_10285, NM(765), SITE(5998)); truthy(t9183) ? t9183 : get(q2_10285, NM(174), SITE(5999)); }))) {
{
(void)({ Value t9186 = c2_10279->v; ({ const Value t9185 = (truthy(get(q2_10285, NM(174), SITE(6000))) ? pale2_10307 : ((equal(pat_10303, TX(440)) || equal(pat_10303, TX(447))) ? ({ const Value t9184[] = {pale2_10307, TX(461), Value(0.45)}; call(G.blend2_742, undefined, t9184, uint32_t(3)); }) : dk_10619)); set(t9186, NM(49), t9185, SITE(6001)); t9185; }); });
(void)({ const Value t9187 = c2_10279->v; invoke(t9187, NM(141), SITE(6002), nullptr, uint32_t(0)); });
(void)({ const Value t9188 = c2_10279->v; ({ const Value t9189[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9188, NM(142), SITE(6003), t9189, uint32_t(7)); }); });
(void)({ const Value t9190 = c2_10279->v; invoke(t9190, NM(143), SITE(6004), nullptr, uint32_t(0)); });
if (truthy(get(q2_10285, NM(174), SITE(6005)))) {
{
(void)({ const Value t9191 = c2_10279->v; invoke(t9191, NM(141), SITE(6006), nullptr, uint32_t(0)); });
(void)({ const Value t9192 = c2_10279->v; ({ const Value t9193[] = {element(get(q2_10285, NM(783), SITE(6007)), 0.0), element(get(q2_10285, NM(783), SITE(6008)), 1.0), Value(0.034), Value(0.0), Value(G.TAU15_727)}; invoke(t9192, NM(158), SITE(6009), t9193, uint32_t(5)); }); });
(void)({ const Value t9194 = c2_10279->v; invoke(t9194, NM(143), SITE(6010), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9195 = equal(pat_10303, TX(501)); t9195 ? Value(t9195) : get(q2_10285, NM(647), SITE(6011)); }))) {
{
(void)({ const Value t9196 = dk_10619; set(c2_10279->v, NM(49), t9196, SITE(6012)); t9196; });
(void)({ const Value t9197 = c2_10279->v; invoke(t9197, NM(141), SITE(6013), nullptr, uint32_t(0)); });
(void)({ const Value t9198 = c2_10279->v; ({ const Value t9199[] = {Value((-0.04)), Value(0.02)}; invoke(t9198, NM(148), SITE(6014), t9199, uint32_t(2)); }); });
(void)({ const Value t9200 = c2_10279->v; ({ const Value t9201[] = {Value(0.09), Value(0.075)}; invoke(t9200, NM(147), SITE(6015), t9201, uint32_t(2)); }); });
(void)({ const Value t9202 = c2_10279->v; ({ const Value t9203[] = {Value(0.3), Value((-0.03))}; invoke(t9202, NM(147), SITE(6016), t9203, uint32_t(2)); }); });
(void)({ const Value t9204 = c2_10279->v; ({ const Value t9205[] = {Value(0.24), Value((-0.06))}; invoke(t9204, NM(147), SITE(6017), t9205, uint32_t(2)); }); });
(void)({ const Value t9206 = c2_10279->v; ({ const Value t9207[] = {Value(0.08), Value(0.0)}; invoke(t9206, NM(147), SITE(6018), t9207, uint32_t(2)); }); });
(void)({ const Value t9208 = c2_10279->v; invoke(t9208, NM(146), SITE(6019), nullptr, uint32_t(0)); });
(void)({ const Value t9209 = c2_10279->v; invoke(t9209, NM(143), SITE(6020), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10285, NM(647), SITE(6021)))) {
{
(void)({ const Value t9210 = pale2_10307; set(c2_10279->v, NM(49), t9210, SITE(6022)); t9210; });
(void)({ const Value t9211 = c2_10279->v; invoke(t9211, NM(141), SITE(6023), nullptr, uint32_t(0)); });
(void)({ const Value t9212 = c2_10279->v; ({ const Value t9213[] = {Value(0.0), Value((-0.14))}; invoke(t9212, NM(148), SITE(6024), t9213, uint32_t(2)); }); });
(void)({ const Value t9214 = c2_10279->v; ({ const Value t9215[] = {Value(0.3), Value((-0.12))}; invoke(t9214, NM(147), SITE(6025), t9215, uint32_t(2)); }); });
(void)({ const Value t9216 = c2_10279->v; ({ const Value t9217[] = {Value(0.28), Value((-0.05))}; invoke(t9216, NM(147), SITE(6026), t9217, uint32_t(2)); }); });
(void)({ const Value t9218 = c2_10279->v; ({ const Value t9219[] = {Value(0.06), Value((-0.05))}; invoke(t9218, NM(147), SITE(6027), t9219, uint32_t(2)); }); });
(void)({ const Value t9220 = c2_10279->v; invoke(t9220, NM(146), SITE(6028), nullptr, uint32_t(0)); });
(void)({ const Value t9221 = c2_10279->v; invoke(t9221, NM(143), SITE(6029), nullptr, uint32_t(0)); });
}
}
if (equal(pat_10303, TX(518))) {
{
(void)({ const Value t9222 = dk_10619; set(c2_10279->v, NM(49), t9222, SITE(6030)); t9222; });
(void)({ const Value t9223 = c2_10279->v; invoke(t9223, NM(141), SITE(6031), nullptr, uint32_t(0)); });
(void)({ const Value t9224 = c2_10279->v; ({ const Value t9225[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9224, NM(142), SITE(6032), t9225, uint32_t(7)); }); });
(void)({ const Value t9226 = c2_10279->v; invoke(t9226, NM(143), SITE(6033), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9230 = ({ const Value t9229 = ({ const bool t9228 = (((equal(pat_10303, TX(448)) || equal(pat_10303, TX(449))) || equal(pat_10303, TX(502))) || equal(pat_10303, TX(503))); t9228 ? Value(t9228) : ({ const bool t9227 = equal(pat_10303, TX(484)); !t9227 ? Value(t9227) : get(q2_10285, NM(743), SITE(6034)); }); }); truthy(t9229) ? t9229 : Value(equal(pat_10303, TX(450))); }); truthy(t9230) ? t9230 : Value(equal(pat_10303, TX(442))); }))) {
{
(void)({ const Value t9231 = other2_10304; set(c2_10279->v, NM(49), t9231, SITE(6035)); t9231; });
(void)({ const Value t9232 = c2_10279->v; invoke(t9232, NM(141), SITE(6036), nullptr, uint32_t(0)); });
(void)({ const Value t9233 = c2_10279->v; ({ const Value t9234[] = {Value((-0.1)), Value((-0.16))}; invoke(t9233, NM(148), SITE(6037), t9234, uint32_t(2)); }); });
(void)({ const Value t9235 = c2_10279->v; ({ const Value t9236[] = {Value(0.45), Value((-0.1))}; invoke(t9235, NM(147), SITE(6038), t9236, uint32_t(2)); }); });
(void)({ const Value t9237 = c2_10279->v; ({ const Value t9238[] = {Value(0.42), Value(0.02)}; invoke(t9237, NM(147), SITE(6039), t9238, uint32_t(2)); }); });
(void)({ const Value t9239 = c2_10279->v; ({ const Value t9240[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t9239, NM(329), SITE(6040), t9240, uint32_t(4)); }); });
(void)({ const Value t9241 = c2_10279->v; invoke(t9241, NM(146), SITE(6041), nullptr, uint32_t(0)); });
(void)({ const Value t9242 = c2_10279->v; invoke(t9242, NM(143), SITE(6042), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_10303, TX(450)) || equal(pat_10303, TX(504)))) {
{
(void)({ Value t9245 = c2_10279->v; ({ const Value t9244 = ({ const Value t9243[] = {base9_10302, TX(434), Value(0.8)}; call(G.blend2_742, undefined, t9243, uint32_t(3)); }); set(t9245, NM(49), t9244, SITE(6043)); t9244; }); });
(void)({ const Value t9246 = c2_10279->v; invoke(t9246, NM(141), SITE(6044), nullptr, uint32_t(0)); });
(void)({ const Value t9247 = c2_10279->v; ({ const Value t9248[] = {Value(0.12), Value((equal(pat_10303, TX(504)) ? 0.02 : 0.06)), Value((equal(pat_10303, TX(504)) ? 0.12 : 0.1)), Value((equal(pat_10303, TX(504)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU15_727)}; invoke(t9247, NM(142), SITE(6045), t9248, uint32_t(7)); }); });
(void)({ const Value t9249 = c2_10279->v; invoke(t9249, NM(143), SITE(6046), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9250 = equal(pat_10303, TX(516)); t9250 ? Value(t9250) : get(q2_10285, NM(785), SITE(6047)); }))) {
{
(void)({ Value t9253 = c2_10279->v; ({ const Value t9252 = ({ const Value t9251[] = {base9_10302, TX(434), Value(0.7)}; call(G.blend2_742, undefined, t9251, uint32_t(3)); }); set(t9253, NM(49), t9252, SITE(6048)); t9252; }); });
(void)({ const Value t9254 = c2_10279->v; invoke(t9254, NM(141), SITE(6049), nullptr, uint32_t(0)); });
(void)({ const Value t9255 = c2_10279->v; ({ const Value t9256[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9255, NM(142), SITE(6050), t9256, uint32_t(7)); }); });
(void)({ const Value t9257 = c2_10279->v; invoke(t9257, NM(143), SITE(6051), nullptr, uint32_t(0)); });
}
}
if (equal(pat_10303, TX(519))) {
{
(void)({ const Value t9258 = other2_10304; set(c2_10279->v, NM(140), t9258, SITE(6052)); t9258; });
(void)({ const double t9259 = 0.018; set(c2_10279->v, NM(144), Value(t9259), SITE(6053)); t9259; });
(void)({ const Value t9260 = c2_10279->v; invoke(t9260, NM(141), SITE(6054), nullptr, uint32_t(0)); });
for (Walk t9261(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t9261.next();) { Value e_10621 = t9261.now();
{
(void)({ const Value t9262 = c2_10279->v; ({ const Value t9263[] = {e_10621, Value(0.26)}; invoke(t9262, NM(148), SITE(6055), t9263, uint32_t(2)); }); });
(void)({ const Value t9264 = c2_10279->v; ({ const Value t9265[] = {add(e_10621, Value(0.02)), Value(0.16)}; invoke(t9264, NM(147), SITE(6056), t9265, uint32_t(2)); }); });
}
}
(void)({ const Value t9266 = c2_10279->v; ({ const Value t9267[] = {Value(0.02), Value(0.03)}; invoke(t9266, NM(148), SITE(6057), t9267, uint32_t(2)); }); });
(void)({ const Value t9268 = c2_10279->v; ({ const Value t9269[] = {Value((-0.12)), Value(0.0)}; invoke(t9268, NM(147), SITE(6058), t9269, uint32_t(2)); }); });
(void)({ const Value t9270 = c2_10279->v; invoke(t9270, NM(145), SITE(6059), nullptr, uint32_t(0)); });
}
}
if (equal(pat_10303, TX(499))) {
{
(void)({ const Value t9271 = other2_10304; set(c2_10279->v, NM(49), t9271, SITE(6060)); t9271; });
(void)({ const Value t9272 = c2_10279->v; invoke(t9272, NM(141), SITE(6061), nullptr, uint32_t(0)); });
(void)({ const Value t9273 = c2_10279->v; ({ const Value t9274[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9273, NM(142), SITE(6062), t9274, uint32_t(7)); }); });
(void)({ const Value t9275 = c2_10279->v; invoke(t9275, NM(143), SITE(6063), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9276 = get(q2_10285, NM(755), SITE(6064)); !truthy(t9276) ? t9276 : Value(!equal(pat_10303, TX(432))); }))) {
{
(void)({ Value t9279 = c2_10279->v; ({ const Value t9278 = ({ const Value t9277[] = {hcol_10305, TX(520), Value(0.25)}; call(G.blend2_742, undefined, t9277, uint32_t(3)); }); set(t9279, NM(49), t9278, SITE(6065)); t9278; }); });
(void)({ const Value t9280 = c2_10279->v; ({ const Value t9281[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t9280, NM(243), SITE(6066), t9281, uint32_t(4)); }); });
}
}
Value G15_10620 = ({ const Value t9282 = c2_10279->v; ({ const Value t9283[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t9282, NM(233), SITE(6067), t9283, uint32_t(4)); }); });
(void)({ const Value t9284 = G15_10620; ({ const Value t9285[] = {Value(0.0), TX(521)}; invoke(t9284, NM(234), SITE(6068), t9285, uint32_t(2)); }); });
(void)({ const Value t9286 = G15_10620; ({ const Value t9287[] = {Value(0.5), TX(451)}; invoke(t9286, NM(234), SITE(6069), t9287, uint32_t(2)); }); });
(void)({ const Value t9288 = G15_10620; ({ const Value t9289[] = {Value(1.0), TX(522)}; invoke(t9288, NM(234), SITE(6070), t9289, uint32_t(2)); }); });
(void)({ const Value t9290 = G15_10620; set(c2_10279->v, NM(49), t9290, SITE(6071)); t9290; });
(void)({ const Value t9291 = c2_10279->v; ({ const Value t9292[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t9291, NM(243), SITE(6072), t9292, uint32_t(4)); }); });
(void)({ const Value t9293 = c2_10279->v; invoke(t9293, NM(61), SITE(6073), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9294 = get(q2_10285, NM(735), SITE(6074)); !truthy(t9294) ? t9294 : Value(fine_10294); }))) {
{
(void)({ const Value t9295 = c2_10279->v; invoke(t9295, NM(141), SITE(6075), nullptr, uint32_t(0)); });
(void)f628(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_10279);
(void)({ Value t9298 = c2_10279->v; ({ const Value t9297 = ({ const Value t9296[] = {hcol_10305, TX(486), Value(0.13)}; call(G.blend2_742, undefined, t9296, uint32_t(3)); }); set(t9298, NM(49), t9297, SITE(6076)); t9297; }); });
(void)({ const Value t9299 = c2_10279->v; invoke(t9299, NM(143), SITE(6077), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ const Value t9300 = c2_10279->v; invoke(t9300, NM(141), SITE(6078), nullptr, uint32_t(0)); });
{ double i_10622 = 0.0;
for (; (i_10622 < 12.0); (i_10622 = (i_10622 + 1.0))) {
{
double X_10623 = ((-0.14) + (0.24 * num(({ const Value t9302[] = {Value(i_10622), Value(93.0)}; call(G.hash_29, undefined, t9302, uint32_t(2)); })))); double Y_10624 = (0.06 + (0.13 * num(({ const Value t9303[] = {Value(i_10622), Value(94.0)}; call(G.hash_29, undefined, t9303, uint32_t(2)); }))));
(void)({ const Value t9304 = c2_10279->v; ({ const Value t9305[] = {Value(X_10623), Value(Y_10624)}; invoke(t9304, NM(148), SITE(6079), t9305, uint32_t(2)); }); });
(void)({ const Value t9306 = c2_10279->v; ({ const Value t9307[] = {Value((X_10623 + 0.03)), Value((Y_10624 + 0.01)), Value((X_10623 + 0.045)), Value((Y_10624 - 0.015))}; invoke(t9306, NM(329), SITE(6080), t9307, uint32_t(4)); }); });
}
} }
(void)({ const Value t9308 = TX(523); set(c2_10279->v, NM(140), t9308, SITE(6081)); t9308; });
(void)({ const double t9309 = 0.012; set(c2_10279->v, NM(144), Value(t9309), SITE(6082)); t9309; });
(void)({ const Value t9310 = c2_10279->v; invoke(t9310, NM(145), SITE(6083), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9311 = get(q2_10285, NM(755), SITE(6084)); !truthy(t9311) ? t9311 : Value(fine_10294); }))) {
{
(void)({ const Value t9312 = base9_10302; set(c2_10279->v, NM(49), t9312, SITE(6085)); t9312; });
(void)({ const Value t9313 = c2_10279->v; invoke(t9313, NM(141), SITE(6086), nullptr, uint32_t(0)); });
for (Walk t9314(({ Arr* t9316 = array(4); t9316->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t9316->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t9316->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t9316, (truthy(get(q2_10285, NM(789), SITE(6087))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t9316}; })); t9314.next();) { const Value t9315 = listOf(t9314.now()); Value X_10625 = element(t9315, 0.0); Value Y_10626 = element(t9315, 1.0); Value r_10627 = element(t9315, 2.0);
{
(void)({ const Value t9317 = c2_10279->v; ({ const Value t9318[] = {add(X_10625, r_10627), Y_10626}; invoke(t9317, NM(148), SITE(6088), t9318, uint32_t(2)); }); });
(void)({ const Value t9319 = c2_10279->v; ({ const Value t9320[] = {X_10625, Y_10626, r_10627, Value(0.0), Value(G.TAU15_727)}; invoke(t9319, NM(158), SITE(6089), t9320, uint32_t(5)); }); });
}
}
(void)({ const Value t9321 = c2_10279->v; invoke(t9321, NM(143), SITE(6090), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9322 = get(q2_10285, NM(760), SITE(6091)); !truthy(t9322) ? t9322 : Value(!truthy(suit2_10299)); }))) {
{
(void)({ const Value t9323 = base9_10302; set(c2_10279->v, NM(49), t9323, SITE(6092)); t9323; });
(void)({ const Value t9324 = c2_10279->v; invoke(t9324, NM(141), SITE(6093), nullptr, uint32_t(0)); });
for (Walk t9325(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t9325.next();) { const Value t9326 = listOf(t9325.now()); Value X_10628 = element(t9326, 0.0); Value Y_10629 = element(t9326, 1.0); Value r_10630 = element(t9326, 2.0);
{
(void)({ const Value t9327 = c2_10279->v; ({ const Value t9328[] = {add(X_10628, r_10630), Y_10629}; invoke(t9327, NM(148), SITE(6094), t9328, uint32_t(2)); }); });
(void)({ const Value t9329 = c2_10279->v; ({ const Value t9330[] = {X_10628, Y_10629, r_10630, Value(0.0), Value(G.TAU15_727)}; invoke(t9329, NM(158), SITE(6095), t9330, uint32_t(5)); }); });
}
}
(void)({ const Value t9331 = c2_10279->v; invoke(t9331, NM(143), SITE(6096), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at22 25647
Value f686(double X_11008, double Y_11009, Value N8_10974, double turn4_10975) { Globals& G = *now_; 
return listed({Value(({ Value t10769 = ({ Value t10767 = element(N8_10974, 0.0); add(t10767, Value((X_11008 * num(({ const Value t10766[] = {Value(turn4_10975)}; call(G.cos4_781, undefined, t10766, uint32_t(1)); }))))); }); (num(t10769) - (Y_11009 * num(({ const Value t10768[] = {Value(turn4_10975)}; call(G.sin4_780, undefined, t10768, uint32_t(1)); })))); })), ({ Value t10773 = ({ Value t10771 = element(N8_10974, 1.0); add(t10771, Value((X_11008 * num(({ const Value t10770[] = {Value(turn4_10975)}; call(G.sin4_780, undefined, t10770, uint32_t(1)); }))))); }); add(t10773, Value((Y_11009 * num(({ const Value t10772[] = {Value(turn4_10975)}; call(G.cos4_781, undefined, t10772, uint32_t(1)); }))))); })});
}
// person 26201
Value f697(Value c2_11147, Value x_11148, Value y_11149, Value m3_11150, Value o_11151) { Globals& G = *now_; if (missing(o_11151)) o_11151 = Value(object()); 
Value n3_11152 = ({ const Value t11247 = get(o_11151, NM(825), SITE(7202)); !t11247.none() ? t11247 : ({ const Value t11246[] = {o_11151}; call(G.own2_825, undefined, t11246, uint32_t(1)); }); }); bool going2_11153 = ({ Value t11248 = get(o_11151, NM(93), SITE(7203)); !equal(t11248, ({ 0.0; undefined; })); }); Value has8_11154 = (({ Value t11251 = get(o_11151, NM(10), SITE(7206)); isIn(t11251, G.HAS_824); }) ? ({ Value t11249 = G.HAS_824; element(t11249, get(o_11151, NM(10), SITE(7204))); }) : ({ const Value t11250 = get(o_11151, NM(10), SITE(7205)); truthy(t11250) ? t11250 : ({ 0.0; undefined; }); })); Value q2_11155 = ({ Obj* t11252 = object(4); copyInto(t11252, o_11151); t11252->put(NM(10), has8_11154); t11252->put(NM(129), ((equal(get(o_11151, NM(10), SITE(7208)), TX(62)) || equal(get(o_11151, NM(10), SITE(7209)), TX(609))) ? ({ const Value t11253 = get(o_11151, NM(129), SITE(7207)); truthy(t11253) ? t11253 : TX(608); }) : ({ 0.0; undefined; }))); t11252->put(NM(105), ({ Value t11255 = ({ const Value t11254 = get(o_11151, NM(105), SITE(7210)); truthy(t11254) ? t11254 : Value(0.0); }); add(t11255, Value((num(n3_11152) * 0.37))); })); Value{t11252}; });
if ((equal(get(o_11151, NM(95), SITE(7211)), TX(52)) || going2_11153)) {
(void)({ const Value t11256 = TX(51); set(q2_11155, NM(95), t11256, SITE(7212)); t11256; });
} else {
if ((!truthy(get(o_11151, NM(95), SITE(7213))) || equal(get(o_11151, NM(95), SITE(7214)), TX(51)))) {
(void)({ const Value t11259 = (equal(get(o_11151, NM(10), SITE(7220)), TX(614)) ? TX(610) : (equal(get(o_11151, NM(10), SITE(7219)), TX(613)) ? TX(611) : (equal(get(o_11151, NM(10), SITE(7218)), TX(309)) ? TX(612) : (truthy(({ const Value t11258 = get(o_11151, NM(10), SITE(7216)); truthy(t11258) ? t11258 : get(o_11151, NM(130), SITE(7217)); })) ? TX(51) : ({ Value t11257 = G.IDLE_823; element(t11257, Jmod(num(n3_11152), num(lengthOf(G.IDLE_823, SITE(7215))))); }))))); set(q2_11155, NM(95), t11259, SITE(7221)); t11259; });
} else {
if ((equal(get(o_11151, NM(95), SITE(7222)), TX(615)) && equal(get(o_11151, NM(10), SITE(7223)), TX(616)))) {
(void)({ const Value t11260 = TX(617); set(q2_11155, NM(95), t11260, SITE(7224)); t11260; });
}
}
}
if (truthy(get(o_11151, NM(826), SITE(7225)))) {
(void)({ const Value t11262 = ({ const Value t11261 = listed({Value(0.08), Value(0.37)}); set(q2_11155, NM(624), t11261, SITE(7226)); t11261; }); set(q2_11155, NM(623), t11262, SITE(7227)); t11262; });
} else {
if (truthy(get(o_11151, NM(130), SITE(7228)))) {
(void)({ const Value t11263 = listed({Value(0.2), Value((-0.15))}); set(q2_11155, NM(623), t11263, SITE(7229)); t11263; });
} else {
if (truthy(get(o_11151, NM(184), SITE(7230)))) {
(void)({ const Value t11264 = listed({Value(0.48), Value((-0.12))}); set(q2_11155, NM(623), t11264, SITE(7231)); t11264; });
} else {
if (equal(get(o_11151, NM(10), SITE(7232)), TX(618))) {
(void)({ const Value t11265 = listed({Value(0.28), Value(0.2)}); set(q2_11155, NM(623), t11265, SITE(7233)); t11265; });
} else {
if ((equal(get(o_11151, NM(10), SITE(7234)), TX(309)) && going2_11153)) {
(void)({ const Value t11266 = listed({Value(0.3), Value(0.14)}); set(q2_11155, NM(623), t11266, SITE(7235)); t11266; });
}
}
}
}
}
(void)f486(c2_11147, x_11148, y_11149, m3_11150, q2_11155);
return undefined;
}
Value w697(const Call& c) { (void)c;  return Value(f697(c[0], c[1], c[2], c[3], c[4])); }
// near13 28098
Value f796(Value X_11796, Value i_11770) { Globals& G = *now_; 
return ({ const Value t12739[] = {Value((num(X_11796) - num(get(i_11770, NM(64), SITE(8196)))))}; call(G.tarmac_869, undefined, t12739, uint32_t(1)); });
}
Value w796(const Call& c) { (void)c; const Value i_11770 = c.fn->held_()[0]; return Value(f796(c[0], i_11770)); }
// shade2 28378
Value f842(Value B12_11991, Value look7_11992, Value P14_11993, Value x_11994, double front6_11995) { Globals& G = *now_; 
for (Walk t13145((truthy(front6_11995) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t13145.next();) { Value q2_11996 = t13145.now();
(void)({ const Value t13146 = B12_11991; ({ const Value t13147[] = {Value((num(add(x_11994, q2_11996)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t13148[] = {({ const Value t13149 = get(look7_11992, NM(596), SITE(8444)); ({ const Value t13150[] = {Value(function(w843, "", 1, {}, 2))}; invoke(t13149, NM(41), SITE(8445), t13150, uint32_t(1)); }); })}; call(P14_11993, undefined, t13148, uint32_t(1)); })}; invoke(t13146, NM(235), SITE(8446), t13147, uint32_t(5)); }); });
}
if (!truthy(front6_11995)) {
return undefined;
}
(void)({ const Value t13151[] = {B12_11991, ({ Obj* t13152 = object(2); copyInto(t13152, look7_11992); t13152->put(NM(9), get(look7_11992, NM(289), SITE(8447))); Value{t13152}; }), P14_11993, Value((num(x_11994) - 1.8)), add(x_11994, Value(1.8)), Value(2.4), Value((equal(get(look7_11992, NM(289), SITE(8448)), TX(657)) ? 1.05 : 0.7))}; call(G.lid_958, undefined, t13151, uint32_t(7)); });
return undefined;
}
// function 28781
static Sleeper g868(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12086 = c[0]; 
Value a2_12087 = ({ const Value t13729 = S37_12086; ({ const Value t13730[] = {TX(662)}; invoke(t13729, NM(900), SITE(8697), t13730, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13731 = a2_12087; ({ const Value t13732[] = {get(S37_12086, NM(0), SITE(8698)), get(S37_12086, NM(88), SITE(8699))}; invoke(t13731, NM(898), SITE(8700), t13732, uint32_t(2)); }); })});
Value l_12088 = ({ const Value t13733 = S37_12086; ({ const Value t13734[] = {TX(927), get(S37_12086, NM(0), SITE(8701)), Value((num(get(S37_12086, NM(88), SITE(8702))) - 0.02)), made(SHAPE(183), {TX(928)})}; invoke(t13733, NM(907), SITE(8703), t13734, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13735 = a2_12087; ({ const Value t13736[] = {TX(756), Value(2.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t13735, NM(902), SITE(8704), t13736, uint32_t(3)); }); })});
Value t_12089 = ({ const Value t13737 = S37_12086; ({ const Value t13738[] = {TX(929), add(get(S37_12086, NM(0), SITE(8705)), Value(0.3)), Value((num(get(S37_12086, NM(88), SITE(8706))) - 0.06)), made(SHAPE(184), {TX(930), Value(0.8), Value(0.28)})}; invoke(t13737, NM(907), SITE(8707), t13738, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13739 = a2_12087; ({ const Value t13740[] = {TX(806), Value(1.6)}; invoke(t13739, NM(902), SITE(8708), t13740, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13741 = a2_12087; ({ const Value t13742[] = {Value((num(element(get(S37_12086, NM(296), SITE(8709)), 0.0)) - 1.0)), get(S37_12086, NM(88), SITE(8710))}; invoke(t13741, NM(898), SITE(8711), t13742, uint32_t(2)); }); })});
Value b_12090 = ({ const Value t13743 = S37_12086; ({ const Value t13744[] = {TX(661), TX(32)}; invoke(t13743, NM(900), SITE(8712), t13744, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13745 = b_12090; ({ const Value t13746[] = {add(get(S37_12086, NM(0), SITE(8713)), Value(1.0)), get(S37_12086, NM(88), SITE(8714))}; invoke(t13745, NM(898), SITE(8715), t13746, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13747 = b_12090; ({ const Value t13748[] = {TX(459), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t13747, NM(902), SITE(8716), t13748, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13749 = b_12090; ({ const Value t13750[] = {TX(931), Value(3.0)}; invoke(t13749, NM(902), SITE(8717), t13750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13751 = a2_12087; ({ const Value t13752[] = {Value((num(get(S37_12086, NM(0), SITE(8718))) - 1.2)), get(S37_12086, NM(88), SITE(8719))}; invoke(t13751, NM(898), SITE(8720), t13752, uint32_t(2)); }); })});
(void)({ const double t13753 = 1.0; set(a2_12087, NM(96), Value(t13753), SITE(8721)); t13753; });
(void)(co_await Each{({ const Value t13754 = S37_12086; ({ const Value t13755[] = {({ const Value t13756 = a2_12087; ({ const Value t13757[] = {TX(913), Value(3.0)}; invoke(t13756, NM(902), SITE(8722), t13757, uint32_t(2)); }); }), ({ const Value t13758 = b_12090; ({ const Value t13759[] = {TX(913), Value(3.0)}; invoke(t13758, NM(902), SITE(8723), t13759, uint32_t(2)); }); })}; invoke(t13754, NM(240), SITE(8724), t13755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13760 = a2_12087; ({ const Value t13761[] = {TX(459), Value(2.0)}; invoke(t13760, NM(902), SITE(8725), t13761, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13762 = S37_12086; ({ const Value t13763[] = {({ const Value t13764 = b_12090; ({ const Value t13765[] = {Value(1.0)}; invoke(t13764, NM(904), SITE(8726), t13765, uint32_t(1)); }); }), ({ const Value t13766 = a2_12087; ({ const Value t13767[] = {TX(932), Value(12.0)}; invoke(t13766, NM(902), SITE(8727), t13767, uint32_t(2)); }); })}; invoke(t13762, NM(240), SITE(8728), t13763, uint32_t(2)); }); })});
(void)({ const bool t13769 = ({ const bool t13768 = true; set(t_12089, NM(908), Value(t13768), SITE(8729)); t13768; }); set(l_12088, NM(908), Value(t13769), SITE(8730)); t13769; });
(void)(co_await Each{({ const Value t13770 = a2_12087; ({ const Value t13771[] = {Value((-1.0))}; invoke(t13770, NM(904), SITE(8731), t13771, uint32_t(1)); }); })});
co_return undefined;
}
Value w868(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g868(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29529
Value w1003(const Call& c) { (void)c;     Value a2_12359 = c[0]; 
return ({ const Value t15346 = a2_12359; ({ const Value t15347[] = {Value(1.0)}; invoke(t15346, NM(904), SITE(9820), t15347, uint32_t(1)); }); });
}
// function 29631
static Sleeper g1022(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12393 = c[0]; 
Value a2_12394 = ({ const Value t15569 = S37_12393; ({ const Value t15570[] = {TX(708), TX(35)}; invoke(t15569, NM(900), SITE(9973), t15570, uint32_t(2)); }); }); Value b_12395 = ({ const Value t15571 = S37_12393; ({ const Value t15572[] = {TX(902), TX(32)}; invoke(t15571, NM(900), SITE(9974), t15572, uint32_t(2)); }); }); Value t_12396 = ({ const Value t15573 = S37_12393; ({ const Value t15574[] = {TX(1034), add(get(S37_12393, NM(0), SITE(9975)), Value(0.5)), add(get(S37_12393, NM(88), SITE(9976)), Value(0.03)), made(SHAPE(183), {TX(371)})}; invoke(t15573, NM(907), SITE(9977), t15574, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15575 = S37_12393; ({ const Value t15576[] = {({ const Value t15577 = a2_12394; ({ const Value t15578[] = {Value((num(get(S37_12393, NM(0), SITE(9978))) - 0.1)), get(S37_12393, NM(88), SITE(9979))}; invoke(t15577, NM(898), SITE(9980), t15578, uint32_t(2)); }); }), ({ const Value t15579 = b_12395; ({ const Value t15580[] = {add(get(S37_12393, NM(0), SITE(9981)), Value(0.5)), get(S37_12393, NM(88), SITE(9982))}; invoke(t15579, NM(898), SITE(9983), t15580, uint32_t(2)); }); })}; invoke(t15575, NM(240), SITE(9984), t15576, uint32_t(2)); }); })});
(void)({ const double t15581 = (-1.0); set(b_12395, NM(96), Value(t15581), SITE(9985)); t15581; });
(void)({ const Value t15583 = ({ const Value t15582 = TX(856); set(b_12395, NM(95), t15582, SITE(9986)); t15582; }); set(b_12395, NM(438), t15583, SITE(9987)); t15583; });
(void)({ const double t15584 = 1.0; set(a2_12394, NM(96), Value(t15584), SITE(9988)); t15584; });
{ double i_12397 = 0.0;
for (; (i_12397 < 4.0); (i_12397 = (i_12397 + 1.0))) {
{
(void)(co_await Each{({ const Value t15586 = S37_12393; ({ const Value t15587[] = {({ const Value t15588 = a2_12394; ({ const Value t15589[] = {TX(779), Value(5.0), made(SHAPE(98), {TX(771)})}; invoke(t15588, NM(902), SITE(9989), t15589, uint32_t(3)); }); }), ({ const Value t15590 = b_12395; ({ const Value t15591[] = {({ const Value t15592 = S37_12393; ({ const Value t15593[] = {TX(856), TX(1000)}; invoke(t15592, NM(899), SITE(9990), t15593, uint32_t(2)); }); }), Value(5.0), made(SHAPE(98), {TX(683)})}; invoke(t15590, NM(902), SITE(9991), t15591, uint32_t(3)); }); })}; invoke(t15586, NM(240), SITE(9992), t15587, uint32_t(2)); }); })});
}
} }
(void)({ const double t15594 = 0.0; set(b_12395, NM(438), Value(t15594), SITE(9993)); t15594; });
(void)({ const Value t15595 = S37_12393; ({ const Value t15596[] = {TX(941), Value((-24.0)), b_12395}; invoke(t15595, NM(882), SITE(9994), t15596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15597 = S37_12393; ({ const Value t15598[] = {({ const Value t15599 = a2_12394; ({ const Value t15600[] = {TX(806), Value(2.0)}; invoke(t15599, NM(902), SITE(9995), t15600, uint32_t(2)); }); }), ({ const Value t15601 = b_12395; ({ const Value t15602[] = {TX(173), Value(1.0)}; invoke(t15601, NM(902), SITE(9996), t15602, uint32_t(2)); }); })}; invoke(t15597, NM(240), SITE(9997), t15598, uint32_t(2)); }); })});
(void)({ const bool t15603 = true; set(t_12396, NM(908), Value(t15603), SITE(9998)); t15603; });
(void)(co_await Each{({ const Value t15604 = S37_12393; ({ const Value t15605[] = {({ const Value t15606 = a2_12394; ({ const Value t15607[] = {Value((-1.0))}; invoke(t15606, NM(904), SITE(9999), t15607, uint32_t(1)); }); }), ({ const Value t15608 = b_12395; ({ const Value t15609[] = {Value(1.0)}; invoke(t15608, NM(904), SITE(10000), t15609, uint32_t(1)); }); })}; invoke(t15604, NM(240), SITE(10001), t15605, uint32_t(2)); }); })});
co_return undefined;
}
Value w1022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29906
Value w1063(const Call& c) { (void)c;     Value a2_12487 = c[0]; 
return ({ const Value t16213 = a2_12487; ({ const Value t16214[] = {Value(1.0)}; invoke(t16213, NM(904), SITE(10359), t16214, uint32_t(1)); }); });
}
// trip 31054
static Sleeper g1196(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12780 = c[0]; Value kind3_12781 = c[1]; 
Value me_12782 = get(S37_12780, NM(825), SITE(12070)); Value z_12783 = ({ Value t18647 = get(me_12782, NM(88), SITE(12071)); add(t18647, Value((truthy(({ const Value t18645 = G.RIGHT_973; ({ const Value t18646[] = {get(get(S37_12780, NM(919), SITE(12072)), NM(63), SITE(12073))}; invoke(t18645, NM(249), SITE(12074), t18646, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_12784 = add(get(me_12782, NM(0), SITE(12075)), Value(0.25));
(void)({ const Value t18648 = S37_12780; ({ const Value t18649[] = {TX(1117), Value((-13.0)), me_12782}; invoke(t18648, NM(882), SITE(12076), t18649, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18650 = S37_12780; ({ const Value t18651[] = {Value(0.75)}; invoke(t18650, NM(835), SITE(12077), t18651, uint32_t(1)); }); })});
Value a2_12785 = ({ const Value t18655 = ({ const Value t18652 = S37_12780; ({ const Value t18653[] = {({ Obj* t18654 = object(2); copyInto(t18654, G.DRIVER_940); t18654->put(NM(9), TX(623)); Value{t18654}; }), x_12784, z_12783}; invoke(t18652, NM(427), SITE(12078), t18653, uint32_t(3)); }); }); set(S37_12780, NM(75), t18655, SITE(12079)); t18655; });
(void)({ const double t18656 = 1.0; set(a2_12785, NM(96), Value(t18656), SITE(12080)); t18656; });
(void)({ const Value t18657 = S37_12780; ({ const Value t18658[] = {TX(1056), Value((-13.0)), me_12782, Value(0.7)}; invoke(t18657, NM(882), SITE(12081), t18658, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18659 = S37_12780; ({ const Value t18660[] = {Value(1.0)}; invoke(t18659, NM(835), SITE(12082), t18660, uint32_t(1)); }); })});
if (equal(kind3_12781, TX(1153))) {
{
(void)(co_await Each{({ const Value t18661 = a2_12785; ({ const Value t18662[] = {get(G.WC_944, NM(839), SITE(12083)), get(G.Z_986, NM(317), SITE(12084))}; invoke(t18661, NM(898), SITE(12085), t18662, uint32_t(2)); }); })});
(void)({ const Value t18663 = S37_12780; ({ const Value t18664[] = {TX(1117), Value((-22.0)), a2_12785}; invoke(t18663, NM(882), SITE(12086), t18664, uint32_t(3)); }); });
(void)({ const bool t18665 = true; set(a2_12785, NM(931), Value(t18665), SITE(12087)); t18665; });
(void)({ const Value t18666 = S37_12780; ({ const Value t18667[] = {TX(1154), Value((-24.0)), made(SHAPE(191), {get(G.WC_944, NM(839), SITE(12088)), Value(25.0)}), Value(9.0)}; invoke(t18666, NM(882), SITE(12089), t18667, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18668 = S37_12780; ({ const Value t18669[] = {({ const Value t18670 = S37_12780; ({ const Value t18671[] = {Value(15.0), Value(26.0)}; invoke(t18670, NM(97), SITE(12090), t18671, uint32_t(2)); }); })}; invoke(t18668, NM(835), SITE(12091), t18669, uint32_t(1)); }); })});
(void)({ const Value t18672 = S37_12780; ({ const Value t18673[] = {TX(1155), Value((-20.0)), a2_12785}; invoke(t18672, NM(882), SITE(12092), t18673, uint32_t(3)); }); });
(void)({ const bool t18674 = false; set(a2_12785, NM(931), Value(t18674), SITE(12093)); t18674; });
(void)(co_await Each{({ const Value t18675 = a2_12785; ({ const Value t18676[] = {TX(676), Value(1.8), made(SHAPE(177), {Value((-1.0))})}; invoke(t18675, NM(902), SITE(12094), t18676, uint32_t(3)); }); })});
}
} else {
{
Value T4_12786 = ({ const Value t18677 = get(S37_12780, NM(852), SITE(12095)); ({ const Value t18678[] = {S37_12780, x_12784}; invoke(t18677, NM(938), SITE(12096), t18678, uint32_t(2)); }); }); Value left_12787 = (truthy(T4_12786) ? Value(({ Value t18679 = get(a2_12785, NM(0), SITE(12097)); less(t18679, get(T4_12786, NM(0), SITE(12098)), 0); })) : Value(1.0)); Value X_12788 = (truthy(T4_12786) ? ({ Value t18680 = get(T4_12786, NM(0), SITE(12099)); add(t18680, Value((truthy(left_12787) ? (-G.SEAT_942) : G.SEAT_942))); }) : get(a2_12785, NM(0), SITE(12100))); Value back4_12789 = Value(function(w1197, "back4", 0, {S37_12780}, 2));
(void)(co_await Each{({ const Value t18681 = a2_12785; ({ const Value t18682[] = {X_12788, Value((G.TZ_943 - 0.04)), made(SHAPE(240), {back4_12789})}; invoke(t18681, NM(898), SITE(12101), t18682, uint32_t(3)); }); })});
if (!truthy(get(S37_12780, NM(513), SITE(12102)))) {
{
(void)({ const double t18683 = (truthy(left_12787) ? 1.0 : (-1.0)); set(a2_12785, NM(96), Value(t18683), SITE(12103)); t18683; });

(void)({ const Value t18685 = ({ const Value t18684 = (truthy(T4_12786) ? TX(856) : TX(619)); set(a2_12785, NM(95), t18684, SITE(12104)); t18684; }); set(a2_12785, NM(438), t18685, SITE(12105)); t18685; });
(void)({ const bool t18686 = true; set(S37_12780, NM(939), Value(t18686), SITE(12106)); t18686; });
Value cup4_12791 = ({ const Value t18687 = S37_12780; ({ const Value t18688[] = {TX(613), (truthy(T4_12786) ? ({ Value t18689 = get(T4_12786, NM(0), SITE(12107)); add(t18689, Value((truthy(left_12787) ? (-0.2) : 0.2))); }) : add(get(a2_12785, NM(0), SITE(12108)), Value(0.4))), Value((G.TZ_943 - 0.06)), made(SHAPE(241), {Value((truthy(T4_12786) ? 0.77 : 0.0))})}; invoke(t18687, NM(907), SITE(12109), t18688, uint32_t(4)); }); });
if (truthy(T4_12786)) {
{
(void)(co_await Each{f1198(TX(856), Value(3.0), undefined, S37_12780, a2_12785)});
while (!truthy(get(S37_12780, NM(513), SITE(12110)))) {
{
Value t_12796 = get(S37_12780, NM(104), SITE(12111)); Value L2_12797 = listed({TX(856), TX(856), TX(999), TX(999), TX(1156), TX(1000), TX(856), (less(t_12796, Value(110.0), 1) ? TX(1001) : TX(856)), (less(t_12796, Value(200.0), 1) ? TX(1001) : TX(999))}); Value p_12798 = ({ const Value t18690 = S37_12780; ({ const Value t18691[] = {L2_12797}; invoke(t18690, NM(899), SITE(12112), t18691, uint32_t(1)); }); });
(void)({ const bool t18692 = equal(p_12798, TX(999)); set(cup4_12791, NM(931), Value(t18692), SITE(12113)); t18692; });
(void)(co_await Each{({ Value t18697 = (equal(p_12798, TX(1001)) ? ({ const Value t18693 = S37_12780; ({ const Value t18694[] = {Value(18.0), Value(40.0)}; invoke(t18693, NM(97), SITE(12114), t18694, uint32_t(2)); }); }) : ({ const Value t18695 = S37_12780; ({ const Value t18696[] = {Value(5.0), Value(12.0)}; invoke(t18695, NM(97), SITE(12115), t18696, uint32_t(2)); }); })); f1198(p_12798, t18697, made(SHAPE(101), {(equal(p_12798, TX(999)) ? TX(613) : (equal(p_12798, TX(1156)) ? TX(666) : (equal(p_12798, TX(1000)) ? TX(49) : ({ 0.0; undefined; })))), (equal(p_12798, TX(1156)) ? TX(1157) : ({ 0.0; undefined; }))}), S37_12780, a2_12785); })});
(void)({ const bool t18698 = false; set(cup4_12791, NM(931), Value(t18698), SITE(12116)); t18698; });
}
}
}
} else {
while (!truthy(get(S37_12780, NM(513), SITE(12117)))) {
(void)(co_await Each{f1198(TX(619), Value(8.0), undefined, S37_12780, a2_12785)});
}
}
(void)({ const bool t18699 = true; set(cup4_12791, NM(908), Value(t18699), SITE(12118)); t18699; });
(void)({ const double t18700 = 0.0; set(a2_12785, NM(438), Value(t18700), SITE(12119)); t18700; });
(void)({ const Value t18701 = TX(51); set(a2_12785, NM(95), t18701, SITE(12120)); t18701; });
(void)({ const bool t18702 = false; set(S37_12780, NM(939), Value(t18702), SITE(12121)); t18702; });
(void)(co_await Each{({ const Value t18703 = a2_12785; ({ const Value t18704[] = {TX(720), Value(1.9)}; invoke(t18703, NM(902), SITE(12122), t18704, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t18705 = true; set(S37_12780, NM(940), Value(t18705), SITE(12123)); t18705; });
(void)(co_await Each{({ const Value t18706 = a2_12785; ({ const Value t18707[] = {x_12784, z_12783}; invoke(t18706, NM(898), SITE(12124), t18707, uint32_t(2)); }); })});
(void)({ const double t18708 = 1.0; set(a2_12785, NM(96), Value(t18708), SITE(12125)); t18708; });
(void)({ const Value t18709 = S37_12780; ({ const Value t18710[] = {TX(1117), Value((-13.0)), me_12782}; invoke(t18709, NM(882), SITE(12126), t18710, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18711 = S37_12780; ({ const Value t18712[] = {Value(0.8)}; invoke(t18711, NM(835), SITE(12127), t18712, uint32_t(1)); }); })});
(void)({ const bool t18713 = true; set(a2_12785, NM(908), Value(t18713), SITE(12128)); t18713; });
(void)({ const Value t18714 = S37_12780; ({ const Value t18715[] = {TX(1056), Value((-12.0)), me_12782, Value(0.15)}; invoke(t18714, NM(882), SITE(12129), t18715, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18716 = S37_12780; ({ const Value t18717[] = {Value(0.5)}; invoke(t18716, NM(835), SITE(12130), t18717, uint32_t(1)); }); })});
co_return undefined;
}
Value w1196(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1196(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 31236
Value w1208(const Call& c) { (void)c;     Value N8_12825 = c[0]; Value P15_12826 = c[1]; 
return Value(true);
}
// function 31689
Value w1263(const Call& c) { (void)c;   const Value S37_12977 = c.fn->held_()[0];  Value a2_12984 = c[0]; 
return ({ const Value t19946 = a2_12984; ({ const Value t19947[] = {get(a2_12984, NM(484), SITE(12892)), get(S37_12977, NM(88), SITE(12893))}; invoke(t19946, NM(898), SITE(12894), t19947, uint32_t(2)); }); });
}
// wc2 31820
Value f1282(Value S37_13045) { Globals& G = *now_; 
return made(SHAPE(191), {get(G.WC_944, NM(839), SITE(13021)), Value(24.2)});
}
// function 32125
Value w1319(const Call& c) { (void)c;   const Value p_13148 = c.fn->held_()[0];  Value a2_13149 = c[0]; Value i_13150 = c[1]; 
return ({ const Value t20940 = a2_13149; ({ const Value t20941[] = {p_13148, Value((3.6 + (num(i_13150) * 0.15))), made(SHAPE(177), {Value(1.0)})}; invoke(t20940, NM(902), SITE(13506), t20941, uint32_t(3)); }); });
}
// function 33647
Value w1357(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13310 = c.fn->held_()[0];  Value a2_13315 = c[0]; Value i_13316 = c[1]; 
return ({ const Value t21940 = a2_13315; ({ const Value t21941[] = {Value(({ double t21942 = (num(get(S37_13310, NM(0), SITE(14148))) - 2.4); (t21942 + (num(i_13316) * 0.6)); })), get(S37_13310, NM(88), SITE(14149)), G.slow2_996}; invoke(t21940, NM(898), SITE(14150), t21941, uint32_t(3)); }); });
}
// function 33773
static Sleeper g1381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13359 = c[0]; 
Value a2_13360 = ({ const Value t22214 = S37_13359; ({ const Value t22215[] = {TX(897), TX(35)}; invoke(t22214, NM(900), SITE(14333), t22215, uint32_t(2)); }); }); Value b_13361 = ({ const Value t22216 = S37_13359; ({ const Value t22217[] = {TX(1103), add(get(S37_13359, NM(0), SITE(14334)), Value(0.5)), get(S37_13359, NM(88), SITE(14335)), made(SHAPE(183), {({ const Value t22218 = S37_13359; ({ const Value t22219[] = {TX(1315), TX(827), TX(1316)}; invoke(t22218, NM(899), SITE(14336), t22219, uint32_t(3)); }); })})}; invoke(t22216, NM(907), SITE(14337), t22217, uint32_t(4)); }); }); Value k_13362 = ({ const Value t22220 = S37_13359; ({ const Value t22221[] = {TX(972), Value((num(get(S37_13359, NM(0), SITE(14338))) - 0.5)), add(get(S37_13359, NM(88), SITE(14339)), Value(0.03))}; invoke(t22220, NM(907), SITE(14340), t22221, uint32_t(3)); }); });
(void)({ const Value t22222 = TX(1317); set(a2_13360, NM(635), t22222, SITE(14341)); t22222; });
(void)(co_await Each{({ const Value t22223 = a2_13360; ({ const Value t22224[] = {get(S37_13359, NM(0), SITE(14342)), get(S37_13359, NM(88), SITE(14343))}; invoke(t22223, NM(898), SITE(14344), t22224, uint32_t(2)); }); })});
(void)({ const double t22225 = 1.0; set(a2_13360, NM(96), Value(t22225), SITE(14345)); t22225; });
(void)(co_await Each{({ const Value t22226 = a2_13360; ({ const Value t22227[] = {TX(335), ({ const Value t22228 = S37_13359; ({ const Value t22229[] = {Value(4.0), Value(7.0)}; invoke(t22228, NM(97), SITE(14346), t22229, uint32_t(2)); }); })}; invoke(t22226, NM(902), SITE(14347), t22227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22230 = a2_13360; ({ const Value t22231[] = {TX(779), ({ const Value t22232 = S37_13359; ({ const Value t22233[] = {Value(5.0), Value(9.0)}; invoke(t22232, NM(97), SITE(14348), t22233, uint32_t(2)); }); })}; invoke(t22230, NM(902), SITE(14349), t22231, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22234 = a2_13360; ({ const Value t22235[] = {TX(173), ({ const Value t22236 = S37_13359; ({ const Value t22237[] = {Value(3.0), Value(6.0)}; invoke(t22236, NM(97), SITE(14350), t22237, uint32_t(2)); }); })}; invoke(t22234, NM(902), SITE(14351), t22235, uint32_t(2)); }); })});
if (truthy(({ const Value t22238 = S37_13359; ({ const Value t22239[] = {Value(0.6)}; invoke(t22238, NM(584), SITE(14352), t22239, uint32_t(1)); }); }))) {
{
Value c2_13363 = ({ const Value t22240 = S37_13359; ({ const Value t22241[] = {TX(934), TX(32)}; invoke(t22240, NM(900), SITE(14353), t22241, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22242 = c2_13363; ({ const Value t22243[] = {add(get(S37_13359, NM(0), SITE(14354)), Value(1.3)), get(S37_13359, NM(88), SITE(14355))}; invoke(t22242, NM(898), SITE(14356), t22243, uint32_t(2)); }); })});
(void)({ const double t22244 = (-1.0); set(c2_13363, NM(96), Value(t22244), SITE(14357)); t22244; });
(void)(co_await Each{({ const Value t22245 = S37_13359; ({ const Value t22246[] = {({ const Value t22247 = c2_13363; ({ const Value t22248[] = {TX(459), Value(2.0)}; invoke(t22247, NM(902), SITE(14358), t22248, uint32_t(2)); }); }), ({ const Value t22249 = a2_13360; ({ const Value t22250[] = {TX(48), Value(3.0)}; invoke(t22249, NM(902), SITE(14359), t22250, uint32_t(2)); }); })}; invoke(t22245, NM(240), SITE(14360), t22246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22251 = S37_13359; ({ const Value t22252[] = {({ const Value t22253 = c2_13363; ({ const Value t22254[] = {TX(173), Value(4.0)}; invoke(t22253, NM(902), SITE(14361), t22254, uint32_t(2)); }); }), ({ const Value t22255 = a2_13360; ({ const Value t22256[] = {TX(752), Value(4.0)}; invoke(t22255, NM(902), SITE(14362), t22256, uint32_t(2)); }); })}; invoke(t22251, NM(240), SITE(14363), t22252, uint32_t(2)); }); })});
(void)({ const Value t22257 = S37_13359; ({ const Value t22258[] = {({ const Value t22259 = c2_13363; ({ const Value t22260[] = {Value(1.0)}; invoke(t22259, NM(904), SITE(14364), t22260, uint32_t(1)); }); })}; invoke(t22257, NM(291), SITE(14365), t22258, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22261 = a2_13360; ({ const Value t22262[] = {TX(672), Value(2.0)}; invoke(t22261, NM(902), SITE(14366), t22262, uint32_t(2)); }); })});
(void)({ const bool t22263 = true; set(k_13362, NM(908), Value(t22263), SITE(14367)); t22263; });
(void)({ const double t22264 = 1.0; set(b_13361, NM(915), Value(t22264), SITE(14368)); t22264; });
(void)({ const bool t22265 = true; set(b_13361, NM(908), Value(t22265), SITE(14369)); t22265; });
(void)(co_await Each{({ const Value t22266 = a2_13360; ({ const Value t22267[] = {Value((-1.0))}; invoke(t22266, NM(904), SITE(14370), t22267, uint32_t(1)); }); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33939
static Sleeper g1407(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13426 = c.fn->held_()[0]; const Value a2_13427 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22627 = S37_13426; ({ const Value t22628[] = {Value(1.0)}; invoke(t22627, NM(835), SITE(14619), t22628, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22629 = a2_13427; ({ const Value t22630[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t22629, NM(904), SITE(14620), t22630, uint32_t(2)); }); })});
co_return undefined;
}
Value w1407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35251
Value w1440(const Call& c) { (void)c;   const Value K_13604 = c.fn->held_()[0];  Value a2_13608 = c[0]; 
return ({ const Value t22962 = K_13604; ({ const Value t22963[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_13608}; invoke(t22962, NM(198), SITE(14856), t22963, uint32_t(2)); }); });
}
// function 36650
Value w1461(const Call& c) { (void)c;   const Value q2_13687 = c.fn->held_()[0]; const double W8_13767 = num(c.fn->held_()[1]); const Value o_13686 = c.fn->held_()[2]; const Value c2_13681 = c.fn->held_()[3];   
return f1456(((truthy(get(q2_13687, NM(320), SITE(15301))) ? 0.05 : 0.12) + W8_13767), q2_13687, o_13686, c2_13681);
}
// tube 38341
Value f1502(Value q2_14146, Value d_14147, double s2_14148, Value slab2_14149, double dim10_14150) { Globals& G = *now_; if (missing(slab2_14149)) slab2_14149 = Value(1.0); if (missing(dim10_14150)) dim10_14150 = 1.0; 
Value m3_14151 = ({ const Value t24222 = G.kept3_1100; ({ const Value t24223[] = {q2_14146}; invoke(t24222, NM(159), SITE(15876), t24223, uint32_t(1)); }); });
if (({ Value t24224 = m3_14151; !equal(t24224, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t24225 = G.kept3_1100; ({ const Value t24226[] = {q2_14146}; invoke(t24225, NM(476), SITE(15877), t24226, uint32_t(1)); }); });
(void)({ const Value t24227 = G.kept3_1100; ({ const Value t24228[] = {q2_14146, m3_14151}; invoke(t24227, NM(162), SITE(15878), t24228, uint32_t(2)); }); });
return m3_14151;
}
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
double x02_14152 = (num(element(get(d_14147, NM(483), SITE(15879)), 0.0)) - 45.0); double high4_14153 = ({ double t24231 = ({ Value t24230 = ({ const Value t24229 = get(d_14147, NM(981), SITE(15880)); truthy(t24229) ? t24229 : Value(0.0); }); Jmax(num(t24230), num(get(d_14147, NM(407), SITE(15881)))); }); (t24231 + (truthy(get(d_14147, NM(746), SITE(15882))) ? 160.0 : 25.0)); }); double W8_14154 = std::ceil((((num(element(get(d_14147, NM(483), SITE(15883)), 1.0)) - x02_14152) + 45.0) * s2_14148)); double H6_14155 = std::ceil(((high4_14153 + 25.0) * s2_14148)); Value c2_14156 = ({ const Value t24232 = global(NM(31), SITE(15884)); ({ const Value t24233[] = {TX(310)}; invoke(t24232, NM(604), SITE(15885), t24233, uint32_t(1)); }); });
(void)({ const double t24234 = W8_14154; set(c2_14156, NM(51), Value(t24234), SITE(15886)); t24234; });
(void)({ const double t24235 = H6_14155; set(c2_14156, NM(344), Value(t24235), SITE(15887)); t24235; });
Value x_14157 = ({ const Value t24236 = c2_14156; ({ const Value t24237[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t24236, NM(605), SITE(15888), t24237, uint32_t(2)); }); });
(void)({ const Value t24238 = x_14157; ({ const Value t24239[] = {Value(s2_14148), Value(0.0), Value(0.0), Value((-s2_14148)), Value(((-x02_14152) * s2_14148)), Value((high4_14153 * s2_14148))}; invoke(t24238, NM(1020), SITE(15889), t24239, uint32_t(6)); }); });
(void)({ const Value t24240 = TX(1347); set(x_14157, NM(49), t24240, SITE(15890)); t24240; });
(void)({ const Value t24241 = x_14157; ({ const Value t24242[] = {q2_14146}; invoke(t24241, NM(143), SITE(15891), t24242, uint32_t(1)); }); });
Value M7_14158 = get(({ const Value t24243 = x_14157; ({ const Value t24244[] = {Value(0.0), Value(0.0), Value(W8_14154), Value(H6_14155)}; invoke(t24243, NM(1021), SITE(15892), t24244, uint32_t(4)); }); }), NM(607), SITE(15893));
double a2_14159 = W8_14154; double b_14160 = 0.0; double t_14161 = H6_14155; double e_14162 = 0.0;
{ double y_14174 = 0.0;
for (; (y_14174 < H6_14155); (y_14174 = (y_14174 + 1.0))) {
{ double z_14175 = 0.0;
for (; (z_14175 < W8_14154); (z_14175 = (z_14175 + 1.0))) {
if (less(element(M7_14158, ((({ double t24247 = (y_14174 * W8_14154); (t24247 + z_14175); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t24248 = z_14175; (t24248 < a2_14159); })) {
(void)(a2_14159 = z_14175);
}
if (({ double t24249 = z_14175; (t24249 > b_14160); })) {
(void)(b_14160 = z_14175);
}
if (({ double t24250 = y_14174; (t24250 < t_14161); })) {
(void)(t_14161 = y_14174);
}
(void)(e_14162 = y_14174);
}
}
} }
} }
if ((({ double t24251 = b_14160; (t24251 <= a2_14159); }) || ({ double t24252 = e_14162; (t24252 <= t_14161); }))) {
{
(void)({ const Value t24253 = G.kept3_1100; ({ const Value t24254[] = {q2_14146, null}; invoke(t24253, NM(162), SITE(15894), t24254, uint32_t(2)); }); });
return null;
}
}
double w_14163 = (({ double t24255 = b_14160; (t24255 - a2_14159); }) + 1.0); double h4_14164 = (({ double t24256 = e_14162; (t24256 - t_14161); }) + 1.0); Value F6_14165 = ({ const Value t24257[] = {Value((w_14163 * h4_14164))}; construct(global(NM(490), SITE(15895)), t24257, uint32_t(1)); }); Value G15_14166 = ({ const Value t24258[] = {Value((w_14163 * h4_14164))}; construct(global(NM(490), SITE(15896)), t24258, uint32_t(1)); }); Value row7_14167 = ({ const Value t24259[] = {Value(w_14163)}; construct(global(NM(490), SITE(15897)), t24259, uint32_t(1)); }); double n3_14168 = Jmax(1.0, Jround((1.2 * s2_14148)));
{ double z_14176 = 0.0;
for (; (z_14176 < w_14163); (z_14176 = (z_14176 + 1.0))) {
{ double y_14177 = 0.0;
for (; (y_14177 < h4_14164); (y_14177 = (y_14177 + 1.0))) {
{
if (less(element(M7_14158, ((({ double t24264 = ({ double t24263 = (({ double t24262 = y_14177; (t24262 + t_14161); }) * W8_14154); (t24263 + z_14176); }); (t24264 + a2_14159); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_14178 = y_14177;
while (((k_14178 < h4_14164) && less(element(M7_14158, ((({ double t24267 = ({ double t24266 = (({ double t24265 = k_14178; (t24265 + t_14161); }) * W8_14154); (t24266 + z_14176); }); (t24267 + a2_14159); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_14178 = (k_14178 + 1.0));
}
double l_14179 = ({ double t24268 = k_14178; (t24268 - y_14177); }); Value one7_14180 = ({ const Value t24269[] = {Value(((l_14179 / s2_14148) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp6_1093, undefined, t24269, uint32_t(3)); });
{ double j_14181 = y_14177;
for (; ({ double t24271 = j_14181; (t24271 < k_14178); }); (j_14181 = (j_14181 + 1.0))) {
{
double u_14182 = (1.0 - ((2.0 * (({ double t24272 = j_14181; (t24272 - y_14177); }) + 0.5)) / l_14179));
(void)({ double t24276 = ({ double t24274 = (j_14181 * w_14163); (t24274 + z_14176); }); ({ const double t24275 = ({ double t24273 = ((num(one7_14180) * ((u_14182 > 0.0) ? 82.0 : 74.0)) * Jsign(u_14182)); (t24273 * Jpow(std::fabs(u_14182), (1.15 * num(slab2_14149)))); }); put(F6_14165, Value(t24276), Value(t24275)); t24275; }); });
(void)({ const double t24278 = 1.0; put(G15_14166, Value(({ double t24277 = (j_14181 * w_14163); (t24277 + z_14176); })), Value(t24278)); t24278; });
}
} }
(void)(y_14177 = k_14178);
}
} }
} }
{ double y_14183 = 0.0;
for (; (y_14183 < h4_14164); (y_14183 = (y_14183 + 1.0))) {
{
Value f3_14184 = ({ const Value t24280 = F6_14165; ({ const Value t24281[] = {Value((y_14183 * w_14163)), Value(((y_14183 * w_14163) + w_14163))}; invoke(t24280, NM(258), SITE(15898), t24281, uint32_t(2)); }); }); Value g_14185 = ({ const Value t24282 = G15_14166; ({ const Value t24283[] = {Value((y_14183 * w_14163)), Value(((y_14183 * w_14163) + w_14163))}; invoke(t24282, NM(258), SITE(15899), t24283, uint32_t(2)); }); });
(void)({ const Value t24284 = row7_14167; ({ const Value t24285[] = {f3_14184}; invoke(t24284, NM(162), SITE(15900), t24285, uint32_t(1)); }); });
(void)({ const Value t24286[] = {row7_14167, Value(w_14163), Value((2.0 * n3_14168))}; call(G.blur_1099, undefined, t24286, uint32_t(3)); });
(void)({ const Value t24287 = f3_14184; ({ const Value t24288[] = {row7_14167}; invoke(t24287, NM(162), SITE(15901), t24288, uint32_t(1)); }); });
(void)({ const Value t24289 = row7_14167; ({ const Value t24290[] = {g_14185}; invoke(t24289, NM(162), SITE(15902), t24290, uint32_t(1)); }); });
(void)({ const Value t24291[] = {row7_14167, Value(w_14163), Value((2.0 * n3_14168))}; call(G.blur_1099, undefined, t24291, uint32_t(3)); });
{ double z_14186 = 0.0;
for (; (z_14186 < w_14163); (z_14186 = (z_14186 + 1.0))) {
(void)({ double t24295 = z_14186; ({ const double t24294 = (less(element(row7_14167, z_14186), Value(0.02), 1) ? ({ Value t24293 = element(f3_14184, z_14186); (num(t24293) / num(element(row7_14167, z_14186))); }) : 0.0); put(f3_14184, Value(t24295), Value(t24294)); t24294; }); });
} }
}
} }
Value light4_14169 = ({ const Value t24296[] = {Value(w_14163), Value(h4_14164)}; construct(global(NM(1014), SITE(15903)), t24296, uint32_t(2)); }); Value shade8_14170 = ({ const Value t24297[] = {Value(w_14163), Value(h4_14164)}; construct(global(NM(1014), SITE(15904)), t24297, uint32_t(2)); }); Value L2_14171 = get(light4_14169, NM(607), SITE(15905)); Value D9_14172 = get(shade8_14170, NM(607), SITE(15906));
{ double y_14187 = 0.0;
for (; (y_14187 < h4_14164); (y_14187 = (y_14187 + 1.0))) {
{ double z_14188 = 0.0;
for (; (z_14188 < w_14163); (z_14188 = (z_14188 + 1.0))) {
{
Value A3_14189 = element(M7_14158, ((({ double t24302 = ({ double t24301 = (({ double t24300 = y_14187; (t24300 + t_14161); }) * W8_14154); (t24301 + z_14188); }); (t24302 + a2_14159); }) * 4.0) + 3.0)); double k_14190 = (({ double t24303 = (y_14187 * w_14163); (t24303 + z_14188); }) * 4.0);
if (!truthy(A3_14189)) {
continue;
}
const Value t24306 = listOf(({ const Value t24304[] = {element(F6_14165, ({ double t24305 = (y_14187 * w_14163); (t24305 + z_14188); })), Value(dim10_14150)}; call(G.lamp2_1106, undefined, t24304, uint32_t(2)); })); Value p_14191 = element(t24306, 0.0); Value q3_14192 = element(t24306, 1.0);
(void)({ const double t24309 = ({ const double t24308 = ({ const double t24307 = 255.0; put(L2_14171, Value((k_14190 + 2.0)), Value(t24307)); t24307; }); put(L2_14171, Value((k_14190 + 1.0)), Value(t24308)); t24308; }); put(L2_14171, Value(k_14190), Value(t24309)); t24309; });
(void)({ const double t24310 = (num(A3_14189) * num(p_14191)); put(L2_14171, Value((k_14190 + 3.0)), Value(t24310)); t24310; });
(void)({ const double t24311 = 3.0; put(D9_14172, Value(k_14190), Value(t24311)); t24311; });
(void)({ const double t24312 = 5.0; put(D9_14172, Value((k_14190 + 1.0)), Value(t24312)); t24312; });
(void)({ const double t24313 = 8.0; put(D9_14172, Value((k_14190 + 2.0)), Value(t24313)); t24313; });
(void)({ const double t24314 = (num(A3_14189) * num(q3_14192)); put(D9_14172, Value((k_14190 + 3.0)), Value(t24314)); t24314; });
}
} }
} }

(void)(m3_14151 = made(SHAPE(286), {f1503(light4_14169, w_14163, h4_14164), f1503(shade8_14170, w_14163, h4_14164), Value((x02_14152 + (a2_14159 / s2_14148))), Value((high4_14153 - (t_14161 / s2_14148))), Value((w_14163 / s2_14148)), Value((h4_14164 / s2_14148)), Value(1.0)}));
(void)({ const Value t24315 = G.kept3_1100; ({ const Value t24316[] = {q2_14146, m3_14151}; invoke(t24315, NM(162), SITE(15907), t24316, uint32_t(2)); }); });
(void)call(G.room_1103, undefined, nullptr, uint32_t(0));
return m3_14151;
}
// function 41370
Value w1526(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14350 = c.fn->held_()[0];  Value t_14386 = c[0]; 
if (equal(element(t_14386, 0.0), TX(1382))) {
{
const Value t24750 = listOf(({ const Value t24748 = ({ const Value t24746 = t_14386; ({ const Value t24747[] = {Value(1.0)}; invoke(t24746, NM(197), SITE(16234), t24747, uint32_t(1)); }); }); ({ const Value t24749[] = {TX(25)}; invoke(t24748, NM(45), SITE(16235), t24749, uint32_t(1)); }); })); Value n3_14393 = element(t24750, 0.0); Value R3_14394 = element(t24750, 1.0); Value a2_14395 = element(t24750, 2.0); Value b_14396 = element(t24750, 3.0); Value t24751 = element(t24750, 4.0); if (t24751.undef()) t24751 = Value(0.0); Value dx_14397 = t24751; Value t24752 = element(t24750, 5.0); if (t24752.undef()) t24752 = Value(0.0); Value dy_14398 = t24752; Value c3_14399 = element(ax2_14350, (equal(n3_14393, TX(1336)) ? (num(lengthOf(ax2_14350, SITE(16236))) - 1.0) : (equal(n3_14393, TX(1383)) ? 1.0 : 0.0)));
return made(SHAPE(291), {Value(1.0), Value(({ double t24753 = (num(get(c3_14399, NM(0), SITE(16237))) * 100.0); (t24753 + num(dx_14397)); })), Value(({ double t24754 = (num(get(c3_14399, NM(108), SITE(16238))) * 100.0); (t24754 + num(dy_14398)); })), Value(num(R3_14394)), Value(num(a2_14395)), Value(num(b_14396))});
}
}
Value e_14387 = ({ const Value t24755 = t_14386; ({ const Value t24756[] = {TX(1384)}; invoke(t24755, NM(334), SITE(16239), t24756, uint32_t(1)); }); }); Value on13_14388 = ({ const Value t24757 = t_14386; ({ const Value t24758[] = {TX(1385)}; invoke(t24757, NM(1040), SITE(16240), t24758, uint32_t(1)); }); }); Value c2_14389 = ({ const Value t24762 = ({ const Value t24761 = ({ const Value t24759 = t_14386; ({ const Value t24760[] = {TX(1386)}; invoke(t24759, NM(1040), SITE(16241), t24760, uint32_t(1)); }); }); truthy(t24761) ? t24761 : Value(less(e_14387, Value(0.0), 1)); }); truthy(t24762) ? t24762 : on13_14388; }); const Value t24768 = listOf(({ const Value t24763[] = {(less(e_14387, Value(0.0), 1) ? ({ const Value t24764 = t_14386; ({ const Value t24765[] = {Value(0.0), e_14387}; invoke(t24764, NM(197), SITE(16242), t24765, uint32_t(2)); }); }) : (truthy(c2_14389) ? ({ const Value t24766 = t_14386; ({ const Value t24767[] = {Value(0.0), Value((-1.0))}; invoke(t24766, NM(197), SITE(16243), t24767, uint32_t(2)); }); }) : t_14386))}; call(G.num3_1148, undefined, t24763, uint32_t(1)); })); Value x_14390 = element(t24768, 0.0); Value y_14391 = element(t24768, 1.0); Value r_14392 = element(t24768, 2.0);
return made(SHAPE(292), {x_14390, y_14391, r_14392, on13_14388, Value((less(e_14387, Value(0.0), 1) ? num(({ const Value t24769 = t_14386; ({ const Value t24770[] = {add(e_14387, Value(1.0)), Value((-1.0))}; invoke(t24769, NM(197), SITE(16244), t24770, uint32_t(2)); }); })) : 0.0)), ({ const Value t24771 = c2_14389; truthy(t24771) ? t24771 : Value(less(r_14392, Value(0.0), 1)); })});
}
// lineTo 41555
Value w1550(const Call& c) { (void)c;   const Value o_14560 = c.fn->held_()[0]; const double c2_14555 = num(c.fn->held_()[1]); const double d_14556 = num(c.fn->held_()[2]);  Value x_14564 = c[0]; Value y_14565 = c[1]; 
return ({ const Value t25079 = o_14560; ({ Arr* t25080 = array(1); spread(t25080, f1548(x_14564, y_14565, c2_14555, d_14556)); const Value t25080r = invoke(t25079, NM(147), SITE(16433), t25080->a, uint32_t(t25080->n)); keep(t25080); t25080r; }); });
}
// shine3 42197
Value f1611(Value S37_14917, Value c2_14918, Value night10_14801, Value ctx_14749, Value tone3_14767) { Globals& G = *now_; 
if (equal(get(c2_14918, NM(179), SITE(17150)), night10_14801)) {
return get(c2_14918, NM(201), SITE(17151));
}
Value g_14919 = ({ const Value t25981 = ctx_14749; ({ Arr* t25982 = array(2); spread(t25982, get(c2_14918, NM(80), SITE(17152))); spread(t25982, get(c2_14918, NM(484), SITE(17153))); const Value t25982r = invoke(t25981, NM(233), SITE(17154), t25982->a, uint32_t(t25982->n)); keep(t25982); t25982r; }); }); Value l_14920 = ({ const Value t25988 = ({ Value t25984; t25984 = ({ const Value t25985 = element(G.STUFF_1152, S37_14917); if (t25985.none()) goto L25983; element(t25985, 0.0); }); L25983: t25984; }); truthy(t25988) ? t25988 : listed({({ const Value t25986[] = {S37_14917, TX(259), Value(0.18)}; call(G.mix4_1170, undefined, t25986, uint32_t(3)); }), S37_14917, ({ const Value t25987[] = {S37_14917, TX(1482), Value(0.45)}; call(G.mix4_1170, undefined, t25987, uint32_t(3)); })}); });
(void)({ const Value t25989 = l_14920; ({ const Value t25990[] = {Value(function(w1612, "", 2, {g_14919, l_14920, tone3_14767}, 2))}; invoke(t25989, NM(12), SITE(17155), t25990, uint32_t(1)); }); });
(void)({ const Value t25991 = night10_14801; set(c2_14918, NM(179), t25991, SITE(17156)); t25991; });
return ({ const Value t25992 = g_14919; set(c2_14918, NM(201), t25992, SITE(17157)); t25992; });
}
// tiles 43799
static Sleeper g1648(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G4_1212)) {
co_return undefined;
}
Value f3_15155 = ({ const Value t26964 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t26965[] = {Value(function(w1649, "", 1, {}, 2))}; invoke(t26964, NM(41), SITE(17870), t26965, uint32_t(1)); }); }); Value g_15156 = ({ const Value t26966 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t26967[] = {Value(function(w1650, "", 1, {}, 2))}; invoke(t26966, NM(41), SITE(17871), t26967, uint32_t(1)); }); }); Value a2_15157 = ({ const Value t26968[] = {Value(({ double t26969 = G.N2_1207; (t26969 * G.N2_1207); }))}; construct(global(NM(490), SITE(17872)), t26968, uint32_t(1)); }); Value b_15158 = ({ const Value t26970[] = {Value(({ double t26971 = G.N2_1207; (t26971 * G.N2_1207); }))}; construct(global(NM(490), SITE(17873)), t26970, uint32_t(1)); });
{ double y_15161 = 0.0;
for (; ({ double t26973 = y_15161; (t26973 < G.N2_1207); }); (y_15161 = (y_15161 + 1.0))) {
{
{ double x_15162 = 0.0;
for (; ({ double t26975 = x_15162; (t26975 < G.N2_1207); }); (x_15162 = (x_15162 + 1.0))) {
{
double u_15163 = ({ double t26976 = x_15162; (t26976 / G.N2_1207); }); double v_15164 = ({ double t26977 = y_15161; (t26977 / G.N2_1207); }); double i_15165 = ({ double t26979 = ({ double t26978 = y_15161; (t26978 * G.N2_1207); }); (t26979 + x_15162); });
double s2_15166 = 0.0; double k_15167 = 1.0;
for (Walk t26980(f3_15155); t26980.next();) { Value q2_15168 = t26980.now();
{
(void)(s2_15166 = ({ double t26983 = s2_15166; (t26983 + ({ double t26982 = k_15167; (t26982 * num(({ const Value t26981[] = {Value(u_15163), Value(v_15164)}; call(q2_15168, undefined, t26981, uint32_t(2)); }))); })); }));
(void)(k_15167 = (k_15167 * 0.54));
}
}
(void)({ const double t26984 = (s2_15166 * 1.25); put(a2_15157, Value(i_15165), Value(t26984)); t26984; });
(void)({ const Value t26997 = ({ const Value t26985[] = {Value((1.0 - (({ double t26996 = ({ double t26992 = (0.56 * num(({ const Value t26986 = g_15156; const Value t26987 = element(t26986, Value(0.0)); ({ const Value t26988[] = {Value(u_15163), Value(v_15164)}; call(t26987, t26986, t26988, uint32_t(2)); }); }))); (t26992 + (0.29 * num(({ const Value t26989 = g_15156; const Value t26990 = element(t26989, Value(1.0)); ({ const Value t26991[] = {Value(u_15163), Value(v_15164)}; call(t26990, t26989, t26991, uint32_t(2)); }); })))); }); (t26996 + (0.15 * num(({ const Value t26993 = g_15156; const Value t26994 = element(t26993, Value(2.0)); ({ const Value t26995[] = {Value(u_15163), Value(v_15164)}; call(t26994, t26993, t26995, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp_25, undefined, t26985, uint32_t(1)); }); put(b_15158, Value(i_15165), t26997); t26997; });
}
} }
if (({ double t26998 = y_15161; (t26998 == (G.N2_1207 - 1.0)); })) {
{
(void)(G.F3_1211 = a2_15157);
(void)(G.G4_1212 = b_15158);
}
}
(void)(co_await Rest{Value(G.N2_1207)});
}
} }
co_return undefined;
}
Value w1648(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1648(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 50793
Value w1894(const Call& c) { Globals& G = *now_; (void)c;   const double b_17406 = num(c.fn->held_()[0]);  Value u_17410 = c[0]; 
double o_17411 = (({ double t31047 = Jround(({ Value t31046 = ({ const Value t31045[] = {u_17410}; call(G.clamp_25, undefined, t31045, uint32_t(1)); }); (num(t31046) * (G.TX_1498 - 1.0)); })); (t31047 * num(G.NV_1472)); }) * 3.0);
return ({ Value t31048 = f1889(o_17411, Value(0.8), undefined); f1893(t31048, f1889(o_17411, Value(13.0), undefined), b_17406); });
}
// function 53344
Value w1989(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18511 = c.fn->held_()[0]; Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_18512 = c.fn->held_()[2]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_18459 = num(c.fn->held_()[4]);  Value i_18535 = c[0]; 
if (truthy(get(element(l_18511, i_18535), NM(596), SITE(22097)))) {
{
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34310 = WX_17772->v; ({ const Value t34311[] = {element(l_18511, add(i_18535, Value(1.0))), element(l_18511, add(i_18535, Value(4.0))), name_18512}; invoke(t34310, NM(417), SITE(22098), t34311, uint32_t(3)); }); }));
}
for (Walk t34312(get(element(l_18511, i_18535), NM(596), SITE(22099))); t34312.next();) { Value q2_18536 = t34312.now();
(void)({ const Value t34313[] = {c2_17714->v, q2_18536, element(l_18511, add(i_18535, Value(1.0))), element(l_18511, add(i_18535, Value(2.0))), element(l_18511, add(i_18535, Value(3.0))), Value((1.0 + (blur3_18459 / ((num(element(l_18511, add(i_18535, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1582, undefined, t34313, uint32_t(6)); });
}
}
}
return undefined;
}
// function 53612
Value w2021(const Call& c) { Globals& G = *now_; (void)c;   const double m3_18681 = num(c.fn->held_()[0]); const Value lit6_18691 = c.fn->held_()[1]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_18682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_18683 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18684 = c.fn->held_()[6]; Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18685 = num(c.fn->held_()[8]); const Value i_18680 = c.fn->held_()[9];  const Value t35191 = listOf(c[0]); Value a2_18722 = element(t35191, 0.0); Value b_18723 = element(t35191, 1.0); Value j_18724 = c[1]; 
Value q2_18725 = ({ const Value t35192[] = {Value((m3_18681 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp_25, undefined, t35192, uint32_t(3)); });
(void)({ Value t35194 = c2_17714->v; ({ const Value t35193 = f2017(Value(0.9), j_18724, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t35194, NM(49), t35193, SITE(22602)); t35193; }); });
(void)({ const Value t35195 = c2_17714->v; ({ const Value t35196[] = {({ Value t35197 = X_18682->v; add(t35197, Value((num(a2_18722) * m3_18681))); }), Value(({ Value t35198 = y_18683->v; (num(t35198) - (num(b_18723) * m3_18681)); })), q2_18725, q2_18725}; invoke(t35195, NM(243), SITE(22603), t35196, uint32_t(4)); }); });
return undefined;
}
// part 51942
Value f2159(Value q2_19756, Box* RG_17728, Box* ra_17766, Box* rt_17768, Box* rb_17767) { 
return ({ double t37702 = (truthy(element(element(RG_17728->v, ra_17766->v), q2_19756)) ? (1.0 - num(rt_17768->v)) : 0.0); add(Value(t37702), (truthy(element(element(RG_17728->v, rb_17767->v), q2_19756)) ? rt_17768->v : Value(0.0))); });
}
// onGround 51944
Value f2161(Value X_19758, Value z_19759, Box* land_17732, Value world_17716) { Globals& G = *now_; 
return (less(z_19759, Value(53.0), 3) ? ({ const Value t37704 = land_17732->v; ({ const Value t37705[] = {X_19758, z_19759}; invoke(t37704, NM(6), SITE(24061), t37705, uint32_t(2)); }); }) : (less(z_19759, Value(45.0), 2) ? ({ const Value t37706 = world_17716; ({ const Value t37707[] = {X_19758}; invoke(t37706, NM(344), SITE(24062), t37707, uint32_t(1)); }); }) : ({ const Value t37708[] = {({ const Value t37709 = world_17716; ({ const Value t37710[] = {X_19758}; invoke(t37709, NM(344), SITE(24063), t37710, uint32_t(1)); }); }), ({ const Value t37711 = land_17732->v; ({ const Value t37712[] = {X_19758, Value(53.0)}; invoke(t37711, NM(6), SITE(24064), t37712, uint32_t(2)); }); }), Value(((num(z_19759) - 45.0) / 8.0))}; call(G.mix_26, undefined, t37708, uint32_t(3)); })));
}
Value w2161(const Call& c) { (void)c; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17716 = c.fn->held_()[1]; return Value(f2161(c[0], c[1], land_17732, world_17716)); }
// sees3 51970
Value f2178(Value q2_19791, Box* moves_19787) { 
return Value(function(w2179, "", 0, {Value(reinterpret_cast<uint64_t>(moves_19787), 0), q2_19791}, 2));
}
// orb 52076
Value f2196(Value o_19870, double r_19871, Value moon3_19872, Value turn5_19845, Value box10_17715, Box* k_17734, Box* here3_17742, Box* L2_17771, Value world_17716, Box* sunEl_17754, Box* c2_17714, Box* view10_17752, Value st4_17717, Box* w_17719, Box* f3_17735, Value cx_19844, Box* yh_17747, Box* RG_17728, Box* ra_17766, Box* rt_17768, Box* rb_17767) { Globals& G = *now_; 
Value p_19873 = ({ Value t37820 = get(o_19870, NM(301), SITE(24117)); f2194(t37820, ({ Value t37819 = get(o_19870, NM(298), SITE(24118)); add(t37819, Value(({ double t37818 = (1.7 * G.RAD7_1533); (t37818 * (1.0 - num(({ const Value t37816[] = {Value(({ Value t37817 = get(o_19870, NM(298), SITE(24119)); (num(t37817) / G.RAD7_1533); })), Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t37816, uint32_t(3)); })))); }))); }), view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747); });
if (((!truthy(p_19873) || less(get(o_19870, NM(298), SITE(24120)), Value((-0.06)), 0)) || ({ Value t37822 = element(p_19873, 1.0); less(t37822, Value(({ Value t37821 = get(box10_17715, NM(33), SITE(24121)); (num(t37821) - Jmax((9.0 * r_19871), ((118.0 * num(k_17734->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t37823 = listOf(p_19873); Value X_19874 = element(t37823, 0.0); Value Y2_19875 = element(t37823, 1.0); double a2_19876 = ({ double t37831 = ({ double t37828 = ({ double t37826 = (truthy(moon3_19872) ? (1.0 - num(({ const Value t37824[] = {get(here3_17742->v, NM(171), SITE(24122)), Value(0.3), Value(0.85)}; call(G.ease_28, undefined, t37824, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_17742->v, NM(171), SITE(24123)))))); (t37826 * num((truthy(moon3_19872) ? ({ const Value t37825[] = {Value(0.4), Value(1.0), get(L2_17771->v, NM(300), SITE(24124))}; call(G.mix_26, undefined, t37825, uint32_t(3)); }) : Value(1.0)))); }); (t37828 * (1.0 - num(({ const Value t37827[] = {get(L2_17771->v, NM(1128), SITE(24125)), Value((truthy(moon3_19872) ? 0.1 : 0.35)), Value((truthy(moon3_19872) ? 0.6 : 0.95))}; call(G.ease_28, undefined, t37827, uint32_t(3)); })))); }); (t37831 * (truthy(get(get(world_17716, NM(63), SITE(24127)), NM(109), SITE(24128))) ? (1.0 - ({ Value t37830 = f2159(TX(1748), RG_17728, ra_17766, rt_17768, rb_17767); (num(t37830) * num(({ const Value t37829[] = {Value((-num(get(o_19870, NM(298), SITE(24126))))), Value(0.005), Value(0.055)}; call(G.ease_28, undefined, t37829, uint32_t(3)); }))); })) : 1.0)); }); double low9_19877 = (1.0 - num(({ const Value t37832[] = {get(o_19870, NM(298), SITE(24129)), Value(0.0), Value(0.25)}; call(G.ease_28, undefined, t37832, uint32_t(3)); })));
if (!truthy(moon3_19872)) {
{
double R3_19880 = ({ double t37834 = ((118.0 * num(k_17734->v)) / 11.0); (t37834 * num(({ const Value t37833[] = {Value(0.75), Value(1.0), get(L2_17771->v, NM(594), SITE(24130))}; call(G.mix_26, undefined, t37833, uint32_t(3)); }))); }); double A4_19881 = ({ double t37837 = (a2_19876 * num(({ const Value t37835[] = {Value(0.3), Value(0.62), get(L2_17771->v, NM(594), SITE(24131))}; call(G.mix_26, undefined, t37835, uint32_t(3)); }))); (t37837 * num(({ const Value t37836[] = {sunEl_17754->v, Value((-3.4)), Value((-0.4))}; call(G.ease_28, undefined, t37836, uint32_t(3)); }))); }); Value h5_19882 = ({ const Value t37838 = c2_17714->v; ({ const Value t37839[] = {X_19874, Y2_19875, Value(0.0), X_19874, Y2_19875, Value(R3_19880)}; invoke(t37838, NM(244), SITE(24132), t37839, uint32_t(6)); }); }); Value q2_19883 = ({ const Value t37840[] = {get(L2_17771->v, NM(215), SITE(24133)), G.WHITE8_1543, Value((0.35 * num(({ const Value t37841[] = {sunEl_17754->v, Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t37841, uint32_t(3)); }))))}; call(G.mixc_1468, undefined, t37840, uint32_t(3)); });
(void)({ const Value t37842 = h5_19882; ({ const Value t37843[] = {Value(0.0), ({ const Value t37844[] = {q2_19883, Value(A4_19881)}; call(G.css_1467, undefined, t37844, uint32_t(2)); })}; invoke(t37842, NM(234), SITE(24134), t37843, uint32_t(2)); }); });
(void)({ const Value t37845 = h5_19882; ({ const Value t37846[] = {Value(0.1), ({ const Value t37847[] = {q2_19883, Value((A4_19881 * 0.62))}; call(G.css_1467, undefined, t37847, uint32_t(2)); })}; invoke(t37845, NM(234), SITE(24135), t37846, uint32_t(2)); }); });
(void)({ const Value t37848 = h5_19882; ({ const Value t37849[] = {Value(0.3), ({ const Value t37850[] = {get(L2_17771->v, NM(215), SITE(24136)), Value((A4_19881 * 0.25))}; call(G.css_1467, undefined, t37850, uint32_t(2)); })}; invoke(t37848, NM(234), SITE(24137), t37849, uint32_t(2)); }); });
(void)({ const Value t37851 = h5_19882; ({ const Value t37852[] = {Value(0.62), ({ const Value t37853[] = {get(L2_17771->v, NM(215), SITE(24138)), Value((A4_19881 * 0.06))}; call(G.css_1467, undefined, t37853, uint32_t(2)); })}; invoke(t37851, NM(234), SITE(24139), t37852, uint32_t(2)); }); });
(void)({ const Value t37854 = h5_19882; ({ const Value t37855[] = {Value(1.0), ({ const Value t37856[] = {get(L2_17771->v, NM(215), SITE(24140)), Value(0.0)}; call(G.css_1467, undefined, t37856, uint32_t(2)); })}; invoke(t37854, NM(234), SITE(24141), t37855, uint32_t(2)); }); });
(void)({ const Value t37857 = h5_19882; set(c2_17714->v, NM(49), t37857, SITE(24142)); t37857; });
(void)({ const Value t37858 = c2_17714->v; ({ const Value t37859[] = {Value((num(X_19874) - R3_19880)), Value((num(Y2_19875) - R3_19880)), Value((2.0 * R3_19880)), Value((2.0 * R3_19880))}; invoke(t37858, NM(243), SITE(24143), t37859, uint32_t(4)); }); });
}
}
Value gl_19878 = ({ const Value t37860 = c2_17714->v; ({ const Value t37861[] = {X_19874, Y2_19875, Value((r_19871 * 0.6)), X_19874, Y2_19875, Value((r_19871 * 9.0))}; invoke(t37860, NM(244), SITE(24144), t37861, uint32_t(6)); }); }); Value col_19879 = (truthy(moon3_19872) ? ({ const Value t37862[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_19877)}; call(G.mixc_1468, undefined, t37862, uint32_t(3)); }) : get(L2_17771->v, NM(215), SITE(24145)));
{
double g0_19884 = ((truthy(moon3_19872) ? ({ double t37863 = (0.26 * num(get(L2_17771->v, NM(300), SITE(24146)))); (t37863 * num(get(o_19870, NM(190), SITE(24147)))); }) : 0.2) * a2_19876);
(void)({ const Value t37864 = gl_19878; ({ const Value t37865[] = {Value(0.0), ({ const Value t37866[] = {col_19879, Value(g0_19884)}; call(G.css_1467, undefined, t37866, uint32_t(2)); })}; invoke(t37864, NM(234), SITE(24148), t37865, uint32_t(2)); }); });
if (truthy(moon3_19872)) {
{
(void)({ const Value t37867 = gl_19878; ({ const Value t37868[] = {Value(0.12), ({ const Value t37869[] = {col_19879, Value((g0_19884 * 0.52))}; call(G.css_1467, undefined, t37869, uint32_t(2)); })}; invoke(t37867, NM(234), SITE(24149), t37868, uint32_t(2)); }); });
(void)({ const Value t37870 = gl_19878; ({ const Value t37871[] = {Value(0.3), ({ const Value t37872[] = {col_19879, Value((g0_19884 * 0.22))}; call(G.css_1467, undefined, t37872, uint32_t(2)); })}; invoke(t37870, NM(234), SITE(24150), t37871, uint32_t(2)); }); });
(void)({ const Value t37873 = gl_19878; ({ const Value t37874[] = {Value(0.6), ({ const Value t37875[] = {col_19879, Value((g0_19884 * 0.06))}; call(G.css_1467, undefined, t37875, uint32_t(2)); })}; invoke(t37873, NM(234), SITE(24151), t37874, uint32_t(2)); }); });
}
}
(void)({ const Value t37876 = gl_19878; ({ const Value t37877[] = {Value(1.0), ({ const Value t37878[] = {col_19879, Value(0.0)}; call(G.css_1467, undefined, t37878, uint32_t(2)); })}; invoke(t37876, NM(234), SITE(24152), t37877, uint32_t(2)); }); });
}
(void)({ const Value t37879 = gl_19878; set(c2_17714->v, NM(49), t37879, SITE(24153)); t37879; });
(void)({ const Value t37880 = c2_17714->v; ({ const Value t37881[] = {Value((num(X_19874) - (r_19871 * 9.0))), Value((num(Y2_19875) - (r_19871 * 9.0))), Value((r_19871 * 18.0)), Value((r_19871 * 18.0))}; invoke(t37880, NM(243), SITE(24154), t37881, uint32_t(4)); }); });
(void)({ Value t37884 = c2_17714->v; ({ const Value t37883 = ({ const Value t37882[] = {col_19879, Value((0.95 * a2_19876))}; call(G.css_1467, undefined, t37882, uint32_t(2)); }); set(t37884, NM(49), t37883, SITE(24155)); t37883; }); });
if (!truthy(moon3_19872)) {
{
double seen2_19885 = (a2_19876 * (1.0 - num(({ const Value t37885[] = {get(here3_17742->v, NM(171), SITE(24156)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t37885, uint32_t(3)); }))));
if ((seen2_19885 < 0.01)) {
return undefined;
}
double R3_19886 = (r_19871 * 1.5); Value q2_19887 = ({ const Value t37886 = c2_17714->v; ({ const Value t37887[] = {X_19874, Y2_19875, Value(0.0), X_19874, Y2_19875, Value(R3_19886)}; invoke(t37886, NM(244), SITE(24157), t37887, uint32_t(6)); }); }); Value core_19888 = ({ const Value t37888[] = {get(L2_17771->v, NM(215), SITE(24158)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t37889[] = {Value(0.45), Value(0.95), ({ const Value t37890[] = {sunEl_17754->v, Value((-2.2)), Value(2.2)}; call(G.ease_28, undefined, t37890, uint32_t(3)); })}; call(G.mix_26, undefined, t37889, uint32_t(3)); })}; call(G.mixc_1468, undefined, t37888, uint32_t(3)); });
(void)({ const Value t37891 = q2_19887; ({ const Value t37892[] = {Value(0.0), ({ const Value t37893[] = {core_19888, Value(seen2_19885)}; call(G.css_1467, undefined, t37893, uint32_t(2)); })}; invoke(t37891, NM(234), SITE(24159), t37892, uint32_t(2)); }); });
(void)({ const Value t37894 = q2_19887; ({ const Value t37895[] = {Value(0.46), ({ const Value t37896[] = {core_19888, Value(seen2_19885)}; call(G.css_1467, undefined, t37896, uint32_t(2)); })}; invoke(t37894, NM(234), SITE(24160), t37895, uint32_t(2)); }); });
(void)({ const Value t37897 = q2_19887; ({ const Value t37898[] = {Value(0.64), ({ const Value t37899[] = {({ const Value t37900[] = {core_19888, get(L2_17771->v, NM(215), SITE(24161)), Value(0.35)}; call(G.mixc_1468, undefined, t37900, uint32_t(3)); }), Value((0.82 * seen2_19885))}; call(G.css_1467, undefined, t37899, uint32_t(2)); })}; invoke(t37897, NM(234), SITE(24162), t37898, uint32_t(2)); }); });
(void)({ const Value t37901 = q2_19887; ({ const Value t37902[] = {Value(0.8), ({ const Value t37903[] = {get(L2_17771->v, NM(215), SITE(24163)), Value((0.3 * seen2_19885))}; call(G.css_1467, undefined, t37903, uint32_t(2)); })}; invoke(t37901, NM(234), SITE(24164), t37902, uint32_t(2)); }); });
(void)({ const Value t37904 = q2_19887; ({ const Value t37905[] = {Value(1.0), ({ const Value t37906[] = {get(L2_17771->v, NM(215), SITE(24165)), Value(0.0)}; call(G.css_1467, undefined, t37906, uint32_t(2)); })}; invoke(t37904, NM(234), SITE(24166), t37905, uint32_t(2)); }); });
(void)({ const Value t37907 = q2_19887; set(c2_17714->v, NM(49), t37907, SITE(24167)); t37907; });
(void)({ const Value t37908 = c2_17714->v; invoke(t37908, NM(141), SITE(24168), nullptr, uint32_t(0)); });
(void)({ const Value t37909 = c2_17714->v; ({ const Value t37910[] = {X_19874, Y2_19875, Value(R3_19886), Value(0.0), Value(G.TAU32_1532)}; invoke(t37909, NM(158), SITE(24169), t37910, uint32_t(5)); }); });
(void)({ const Value t37911 = c2_17714->v; invoke(t37911, NM(143), SITE(24170), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t37918 = c2_17714->v; ({ const Value t37917 = ({ const Value t37912[] = {({ const Value t37913[] = {col_19879, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc_1468, undefined, t37913, uint32_t(3)); }), Value(({ double t37916 = ((0.05 + (0.045 * (1.0 - num(({ const Value t37914[] = {get(o_19870, NM(190), SITE(24171)), Value(0.02), Value(0.35)}; call(G.ease_28, undefined, t37914, uint32_t(3)); }))))) * a2_19876); (t37916 * num(({ const Value t37915[] = {get(L2_17771->v, NM(300), SITE(24172)), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t37915, uint32_t(3)); }))); }))}; call(G.css_1467, undefined, t37912, uint32_t(2)); }); set(t37918, NM(49), t37917, SITE(24173)); t37917; }); });
(void)({ const Value t37919 = c2_17714->v; invoke(t37919, NM(141), SITE(24174), nullptr, uint32_t(0)); });
(void)({ const Value t37920 = c2_17714->v; ({ const Value t37921[] = {X_19874, Y2_19875, Value(r_19871), Value(0.0), Value(G.TAU32_1532)}; invoke(t37920, NM(158), SITE(24175), t37921, uint32_t(5)); }); });
(void)({ const Value t37922 = c2_17714->v; invoke(t37922, NM(143), SITE(24176), nullptr, uint32_t(0)); });
(void)({ const Value t37923 = c2_17714->v; invoke(t37923, NM(54), SITE(24177), nullptr, uint32_t(0)); });
(void)({ const Value t37924 = c2_17714->v; ({ const Value t37925[] = {X_19874, Y2_19875}; invoke(t37924, NM(165), SITE(24178), t37925, uint32_t(2)); }); });
(void)({ const Value t37926 = c2_17714->v; ({ const Value t37927[] = {Value(({ double t37929 = ((truthy(get(o_19870, NM(495), SITE(24179))) ? 1.0 : (-1.0)) * 0.55); (t37929 * (1.0 - num(({ const Value t37928[] = {get(o_19870, NM(298), SITE(24180)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t37928, uint32_t(3)); })))); }))}; invoke(t37926, NM(531), SITE(24181), t37927, uint32_t(1)); }); });
if (!truthy(get(o_19870, NM(495), SITE(24182)))) {
(void)({ const Value t37930 = c2_17714->v; ({ const Value t37931[] = {Value((-1.0)), Value(1.0)}; invoke(t37930, NM(137), SITE(24183), t37931, uint32_t(2)); }); });
}
(void)({ Value t37935 = c2_17714->v; ({ const Value t37934 = ({ const Value t37932[] = {(less(get(o_19870, NM(190), SITE(24184)), Value(0.4), 0) ? ({ const Value t37933[] = {col_19879, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc_1468, undefined, t37933, uint32_t(3)); }) : col_19879), Value(Jmin(1.0, ((less(get(o_19870, NM(190), SITE(24185)), Value(0.4), 0) ? 1.3 : 0.95) * a2_19876)))}; call(G.css_1467, undefined, t37932, uint32_t(2)); }); set(t37935, NM(49), t37934, SITE(24186)); t37934; }); });
(void)({ const Value t37936 = c2_17714->v; invoke(t37936, NM(141), SITE(24187), nullptr, uint32_t(0)); });
(void)({ const Value t37937 = c2_17714->v; ({ const Value t37938[] = {Value(0.0), Value(0.0), Value(r_19871), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t37937, NM(158), SITE(24188), t37938, uint32_t(5)); }); });
(void)({ const Value t37939 = c2_17714->v; ({ const Value t37940[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_19870, NM(190), SITE(24189))))))) * r_19871)), Value(r_19871), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_19870, NM(190), SITE(24190)), Value(0.5), 0))}; invoke(t37939, NM(142), SITE(24191), t37940, uint32_t(8)); }); });
(void)({ const Value t37941 = c2_17714->v; invoke(t37941, NM(143), SITE(24192), nullptr, uint32_t(0)); });
(void)({ const Value t37942 = c2_17714->v; invoke(t37942, NM(61), SITE(24193), nullptr, uint32_t(0)); });
return undefined;
}
// function 56988
Value w2292(const Call& c) { (void)c;   const Value R3_20338 = c.fn->held_()[0]; Box* u_20358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20335 = c.fn->held_()[2]; const Value K_20332 = c.fn->held_()[3];  Value z_20359 = c[0]; Value n3_20360 = c[1]; 
Value X_20361 = ({ Value t38697 = ({ const Value t38692 = R3_20338; ({ const Value t38693[] = {z_20359}; invoke(t38692, NM(90), SITE(24798), t38693, uint32_t(1)); }); }); add(t38697, Value((({ Value t38696 = u_20358->v; (num(t38696) * num(({ const Value t38694 = R3_20338; ({ const Value t38695[] = {z_20359}; invoke(t38694, NM(30), SITE(24799), t38695, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t38698 = c2_20335; const Value t38699 = element(t38698, (truthy(n3_20360) ? TX(89) : TX(90))); ({ const Value t38700[] = {({ const Value t38701 = K_20332; ({ const Value t38702[] = {X_20361, z_20359}; invoke(t38701, NM(268), SITE(24800), t38702, uint32_t(2)); }); }), ({ const Value t38703 = K_20332; ({ const Value t38704[] = {({ const Value t38705 = get(K_20332, NM(63), SITE(24801)); ({ const Value t38706[] = {X_20361, z_20359}; invoke(t38705, NM(6), SITE(24802), t38706, uint32_t(2)); }); }), z_20359}; invoke(t38703, NM(269), SITE(24803), t38704, uint32_t(2)); }); })}; call(t38699, t38698, t38700, uint32_t(2)); }); });
return undefined;
}
// function 57498
Value w2305(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20442 = c.fn->held_()[0];  Value t_20455 = c[0]; 
return ({ const Value t38868[] = {world_20442, Value((num(({ Value t38869 = get(t_20455, NM(64), SITE(24912)); add(t38869, get(t_20455, NM(65), SITE(24913))); })) / 2.0))}; call(G.lookOf4_1671, undefined, t38868, uint32_t(2)); });
}
// hut4 60901
Value f2404(Value K_21196, Value x_21197, Value y_21198, Value m3_21199, Value o_21200) { Globals& G = *now_; 
const Value t40265 = K_21196; needObject(t40265); Value c2_21201 = get(t40265, NM(110), SITE(25776)); Value css11_21202 = get(t40265, NM(198), SITE(25777)); Value mixc14_21203 = get(t40265, NM(199), SITE(25778)); Value L2_21204 = get(t40265, NM(154), SITE(25779)); Value R3_21206 = get(({ const Value t40266 = get(K_21196, NM(101), SITE(25780)); ({ const Value t40267[] = {get(o_21200, NM(90), SITE(25781)), Value(12.0)}; invoke(t40266, NM(6), SITE(25782), t40267, uint32_t(2)); }); }), NM(355), SITE(25783));
(void)({ const Value t40272 = ({ const Value t40268[] = {({ const Value t40269[] = {get(K_21196, NM(204), SITE(25784)), get(L2_21204, NM(246), SITE(25785)), ({ const Value t40270 = K_21196; ({ const Value t40271[] = {get(o_21200, NM(88), SITE(25786))}; invoke(t40270, NM(264), SITE(25787), t40271, uint32_t(1)); }); })}; call(mixc14_21203, undefined, t40269, uint32_t(3)); }), Value(0.5)}; call(css11_21202, undefined, t40268, uint32_t(2)); }); set(c2_21201, NM(140), t40272, SITE(25788)); t40272; });
(void)({ const double t40273 = 0.7; set(c2_21201, NM(144), Value(t40273), SITE(25789)); t40273; });
Value W8_21212 = undefined;
if ((equal(R3_21206, TX(1890)) || equal(R3_21206, TX(15)))) {
{
(void)(W8_21212 = Value((15.0 + (5.0 * num(f2405(2.0, K_21196, o_21200))))));
bool two6_21221 = less(f2405(3.0, K_21196, o_21200), Value(0.5), 0); double H6_21222 = (two6_21221 ? 5.8 : 3.0); Value wall4_21223 = ({ Value t40274 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t40274, double(i32((num(f2405(4.0, K_21196, o_21200)) * 4.0)) | i32(0.0))); }); Value tile_21224 = ({ Value t40275 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t40275, double(i32((num(f2405(5.0, K_21196, o_21200)) * 3.0)) | i32(0.0))); });
(void)({ Value t40276 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_21222)}), listed({W8_21212, Value(H6_21222)}), listed({W8_21212, Value((-1.0))})}); f2410(t40276, f2406(wall4_21223, css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40277 = listed({listed({Value((-0.7)), Value(H6_21222)}), listed({Value(2.4), Value((H6_21222 + 2.0))}), listed({Value((num(W8_21212) - 2.4)), Value((H6_21222 + 2.0))}), listed({add(W8_21212, Value(0.7)), Value(H6_21222)})}); f2410(t40277, f2407(tile_21224, K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
if (two6_21221) {
{
(void)({ Value t40278 = listed({listed({W8_21212, Value((-1.0))}), listed({W8_21212, Value(2.8)}), listed({add(W8_21212, Value(6.0)), Value(2.8)}), listed({add(W8_21212, Value(6.0)), Value((-1.0))})}); f2410(t40278, f2406(wall4_21223, css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40279 = listed({listed({W8_21212, Value(2.8)}), listed({W8_21212, Value(4.2)}), listed({add(W8_21212, Value(5.0)), Value(4.2)}), listed({add(W8_21212, Value(6.6)), Value(2.8)})}); f2410(t40279, f2407(tile_21224, K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
}
(void)({ Value t40280 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W8_21212, Value(9.0)), Value(1.2)}), listed({add(W8_21212, Value(9.0)), Value((-1.0))})}); f2410(t40280, f2406(listed({Value(188.0), Value(164.0), Value(136.0)}), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
} else {
if ((equal(R3_21206, TX(1891)) || equal(R3_21206, TX(1892)))) {
{
(void)(W8_21212 = Value((9.0 + (4.0 * num(f2405(2.0, K_21196, o_21200))))));
Value log_21225 = ({ Value t40281 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t40281, double(i32((num(f2405(3.0, K_21196, o_21200)) * 3.0)) | i32(0.0))); });
(void)({ Value t40282 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_21212) / 2.0)), Value((3.0 + (num(W8_21212) * 0.42)))}), listed({W8_21212, Value(3.0)}), listed({W8_21212, Value((-1.0))})}); f2410(t40282, f2406(log_21225, css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40283 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W8_21212) / 2.0)), Value((3.9 + (num(W8_21212) * 0.42)))}), listed({add(W8_21212, Value(1.0)), Value(2.4)}), listed({Value((num(W8_21212) / 2.0)), Value((3.0 + (num(W8_21212) * 0.42)))})}); f2410(t40283, f2407(listed({Value(92.0), Value(104.0), Value(92.0)}), K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40284 = listed({listed({Value((num(W8_21212) * 0.68)), Value(4.0)}), listed({Value((num(W8_21212) * 0.68)), Value((4.6 + (num(W8_21212) * 0.34)))}), listed({Value((num(W8_21212) * 0.8)), Value((4.6 + (num(W8_21212) * 0.34)))}), listed({Value((num(W8_21212) * 0.8)), Value(4.0)})}); f2410(t40284, f2406(listed({Value(140.0), Value(134.0), Value(126.0)}), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
} else {
if (equal(R3_21206, TX(1893))) {
{
(void)(W8_21212 = Value((12.0 + (3.0 * num(f2405(2.0, K_21196, o_21200))))));
(void)({ Value t40286 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W8_21212, Value(3.4)}), listed({W8_21212, Value((-0.6))})}); f2410(t40286, f2406(({ Value t40285 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t40285, double(i32((num(f2405(3.0, K_21196, o_21200)) * 3.0)) | i32(0.0))); }), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40288 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W8_21212) - 2.0)), Value(6.0)}), listed({add(W8_21212, Value(0.6)), Value(3.3)})}); f2410(t40288, f2407(({ Value t40287 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t40287, double(i32((num(f2405(4.0, K_21196, o_21200)) * 3.0)) | i32(0.0))); }), K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
if (less(f2405(5.0, K_21196, o_21200), Value(0.7), 0)) {
{
(void)({ Value t40289 = listed({listed({add(W8_21212, Value(5.0)), Value((-0.6))}), listed({add(W8_21212, Value(5.0)), Value(5.0)}), listed({add(W8_21212, Value(11.0)), Value(8.6)}), listed({add(W8_21212, Value(17.0)), Value(5.0)}), listed({add(W8_21212, Value(17.0)), Value((-0.6))})}); f2410(t40289, f2406((less(f2405(6.0, K_21196, o_21200), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40290 = listed({listed({add(W8_21212, Value(4.4)), Value(4.7)}), listed({add(W8_21212, Value(11.0)), Value(9.2)}), listed({add(W8_21212, Value(17.6)), Value(4.7)}), listed({add(W8_21212, Value(11.0)), Value(8.4)})}); f2410(t40290, f2407(listed({Value(150.0), Value(146.0), Value(138.0)}), K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
}
}
} else {
if (equal(R3_21206, TX(1894))) {
{
(void)(W8_21212 = Value((7.0 + (3.0 * num(f2405(2.0, K_21196, o_21200))))));
Value wall4_21226 = ({ Value t40291 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t40291, double(i32((num(f2405(3.0, K_21196, o_21200)) * 4.0)) | i32(0.0))); });
(void)({ Value t40292 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_21212) / 2.0)), Value(5.2)}), listed({W8_21212, Value(3.0)}), listed({W8_21212, Value((-2.0))})}); f2410(t40292, f2406(wall4_21226, css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40293 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W8_21212) / 2.0)), Value(5.7)}), listed({add(W8_21212, Value(0.6)), Value(2.7)}), listed({Value((num(W8_21212) / 2.0)), Value(5.1)})}); f2410(t40293, f2407(listed({Value(134.0), Value(112.0), Value(98.0)}), K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
} else {
{
(void)(W8_21212 = Value((12.0 + (5.0 * num(f2405(2.0, K_21196, o_21200))))));
(void)({ Value t40295 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W8_21212, Value(2.7)}), listed({W8_21212, Value((-0.6))})}); f2410(t40295, f2406(({ Value t40294 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t40294, double(i32((num(f2405(3.0, K_21196, o_21200)) * 3.0)) | i32(0.0))); }), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40297 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W8_21212) - 1.0)), Value(3.6)}), listed({add(W8_21212, Value(0.5)), Value(2.7)})}); f2410(t40297, f2407(({ Value t40296 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t40296, double(i32((num(f2405(4.0, K_21196, o_21200)) * 2.0)) | i32(0.0))); }), K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
}
}
}
}
if (less(get(o_21200, NM(190), SITE(25790)), Value(0.01), 1)) {
{
Value s2_21227 = ({ const Value t40298[] = {Value((1.4 * num(m3_21199))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t40298, uint32_t(3)); });
(void)({ const Value t40300 = ({ const Value t40299[] = {G.WARM3_275, get(o_21200, NM(190), SITE(25791))}; call(css11_21202, undefined, t40299, uint32_t(2)); }); set(c2_21201, NM(49), t40300, SITE(25792)); t40300; });
(void)({ const Value t40301 = c2_21201; ({ const Value t40302[] = {f2408(Value((num(W8_21212) * 0.2)), x_21197, m3_21199), Value(f2409(Value(2.2), y_21198, m3_21199)), s2_21227, s2_21227}; invoke(t40301, NM(243), SITE(25793), t40302, uint32_t(4)); }); });
if (less(f2405(8.0, K_21196, o_21200), Value(0.6), 0)) {
(void)({ const Value t40303 = c2_21201; ({ const Value t40304[] = {f2408(Value((num(W8_21212) * 0.6)), x_21197, m3_21199), Value(f2409(Value(2.2), y_21198, m3_21199)), s2_21227, s2_21227}; invoke(t40303, NM(243), SITE(25794), t40304, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2404(const Call& c) { (void)c;  return Value(f2404(c[0], c[1], c[2], c[3], c[4])); }
// function 61019
Value w2414(const Call& c) { (void)c;   const Value W8_21230 = c.fn->held_()[0]; const Value H6_21231 = c.fn->held_()[1];  Value u_21252 = c[0]; 
return listed({listed({Value((num(W8_21230) * num(u_21252))), Value(0.0)}), listed({Value((num(W8_21230) * num(u_21252))), Value((num(H6_21231) * (0.9 + (0.1 * std::sin((M_PI * num(u_21252)))))))})});
}
// function 61366
Value w2456(const Call& c) { (void)c;   const double X_21466 = num(c.fn->held_()[0]); const double G15_21460 = num(c.fn->held_()[1]);  Value t_21469 = c[0]; 
return Value(((equal(get(t_21469, NM(9), SITE(26154)), TX(40)) && less(Value(X_21466), add(get(t_21469, NM(64), SITE(26155)), Value(60.0)), 1)) && ((X_21466 + G15_21460) < (num(get(t_21469, NM(65), SITE(26156))) - 60.0))));
}
// r 68320
Value f2554(Value n3_22132, Value world_22110, Box* i_22127) { Globals& G = *now_; 
return ({ const Value t42423[] = {get(world_22110, NM(86), SITE(27061)), add(Value(2200.0), n3_22132), i_22127->v}; call(G.hash_29, undefined, t42423, uint32_t(3)); });
}
Value w2554(const Call& c) { (void)c; const Value world_22110 = c.fn->held_()[0]; Box* i_22127 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2554(c[0], world_22110, i_22127)); }
// P14 68487
Value f2569(Value l_22279, Value c2_22250, Value x_22269, double m3_22270, Value PY_22262, Value base9_22271, double z_22265) { 
(void)({ const Value t42784 = l_22279; ({ const Value t42785[] = {Value(function(w2570, "", 2, {c2_22250, x_22269, Value(m3_22270), PY_22262, base9_22271, Value(z_22265)}, 2))}; invoke(t42784, NM(12), SITE(27310), t42785, uint32_t(1)); }); });
return undefined;
}
// function 68807
Value w2583(const Call& c) { (void)c;   const double out8_22407 = num(c.fn->held_()[0]); const Value K_22394 = c.fn->held_()[1];  Value f3_22421 = c[0]; 
if ((out8_22407 < 0.02)) {
return undefined;
}
const Value t42984 = K_22394; needObject(t42984); Value c2_22422 = get(t42984, NM(110), SITE(27465)); Value a2_22423 = get(c2_22422, NM(163), SITE(27466));
(void)({ const double t42985 = (num(a2_22423) * out8_22407); set(c2_22422, NM(163), Value(t42985), SITE(27467)); t42985; });
(void)call(f3_22421, undefined, nullptr, uint32_t(0));
(void)({ const Value t42986 = a2_22423; set(c2_22422, NM(163), t42986, SITE(27468)); t42986; });
return undefined;
}
// r 72194
Value f2704(Value e_23424, Value sd_23403, Value z_23391, Box* i_23415) { Globals& G = *now_; 
return ({ const Value t45063[] = {sd_23403, add(add(Value(2310.0), z_23391), e_23424), i_23415->v}; call(G.hash_29, undefined, t45063, uint32_t(3)); });
}
Value w2704(const Call& c) { (void)c; const Value sd_23403 = c.fn->held_()[0]; const Value z_23391 = c.fn->held_()[1]; Box* i_23415 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2704(c[0], sd_23403, z_23391, i_23415)); }
// function 74189
Value w2780(const Call& c) { (void)c;   const double w_24101 = num(c.fn->held_()[0]); const double h4_24129 = num(c.fn->held_()[1]);  Value __24131 = c[0]; Value e_24132 = c[1]; 
return listed({listed({Value((1.0 + (((w_24101 - 2.0) * num(add(e_24132, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_24101 - 2.0) * num(add(e_24132, Value(1.0)))) / 6.0))), Value(h4_24129)})});
}
// fronts9 74260
Value f2791(Value K_24196) { Globals& G = *now_; 
Value t_24197 = ({ const Value t46743 = get(K_24196, NM(183), SITE(29561)); ({ const Value t46744[] = {Value(function(w2792, "", 1, {K_24196}, 2))}; invoke(t46743, NM(332), SITE(29562), t46744, uint32_t(1)); }); }); Value look7_24198 = ({ const Value t46748 = t_24197; !truthy(t46748) ? t46748 : get(get(({ const Value t46745 = get(K_24196, NM(101), SITE(29563)); ({ const Value t46746[] = {Value((num(({ Value t46747 = get(t_24197, NM(64), SITE(29564)); add(t46747, get(t_24197, NM(65), SITE(29565))); })) / 2.0))}; invoke(t46745, NM(66), SITE(29566), t46746, uint32_t(1)); }); }), NM(69), SITE(29567)), NM(70), SITE(29568)); });
if (equal(look7_24198, TX(2023))) {
(void)f2782(K_24196, 7.4, G.medinahouse_5808, 0.95, G.ROOM6_2209);
} else {
if (equal(look7_24198, TX(2024))) {
(void)f2782(K_24196, 8.2, G.coralhouse_5809, 0.94, G.ROOM6_2209);
} else {
if (equal(look7_24198, TX(144))) {
(void)f2782(K_24196, 25.0, G.cityblock_5810, 0.97, G.ROOM6_2209);
} else {
if (equal(look7_24198, TX(1965))) {
(void)f2782(K_24196, 10.4, G.bazaar_5770, 0.97, G.ROOM6_2209);
} else {
if (equal(look7_24198, TX(1966))) {
(void)f2782(K_24196, 8.6, G.clayhouse_5812, 0.95, G.ROOM6_2209);
} else {
(void)({ const Value t46749 = G.view4_2035; ({ const Value t46750[] = {K_24196}; invoke(t46749, NM(1350), SITE(29569), t46750, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2791(const Call& c) { (void)c;  return Value(f2791(c[0])); }
// fronts11 79994
Value f2835(Value K_24662) { Globals& G = *now_; 
const Value t47644 = K_24662; needObject(t47644); Value world_24663 = get(t47644, NM(101), SITE(30157)); Value right_24664 = get(t47644, NM(272), SITE(30158)); Value box10_24665 = get(t47644, NM(212), SITE(30159)); Value PX_24666 = get(t47644, NM(268), SITE(30160)); Value PY_24667 = get(t47644, NM(269), SITE(30161)); Value f3_24668 = get(t47644, NM(166), SITE(30162)); Value dz_24669 = get(t47644, NM(257), SITE(30163)); Value s2_24670 = get(t47644, NM(64), SITE(30164)); Value around_24671 = get(t47644, NM(183), SITE(30165)); Value clearOf_24672 = get(t47644, NM(277), SITE(30166)); Value c2_24673 = get(t47644, NM(110), SITE(30167)); double z_24674 = 60.0; double m3_24675 = (num(f3_24668) / num(add(Value(z_24674), dz_24669))); Value mat5_24676 = ({ const Value t47645[] = {K_24662}; call(G.near6_2075, undefined, t47645, uint32_t(1)); }); Value ink_24677 = ({ const Value t47646 = K_24662; ({ const Value t47647[] = {get(K_24662, NM(204), SITE(30168)), Value(0.7)}; invoke(t47646, NM(198), SITE(30169), t47647, uint32_t(2)); }); }); Value wide4_24679 = made(SHAPE(447), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t47648[] = {K_24662, TX(40)}; call(G.either_2339, undefined, t47648, uint32_t(2)); }))) {
{
if ((({ Value t47650 = ({ Value t47649 = get(K_24662, NM(351), SITE(30170)); element(t47649, get(K_24662, NM(352), SITE(30171))); }); equal(t47650, get(get(get(world_24663, NM(63), SITE(30172)), NM(371), SITE(30173)), NM(1561), SITE(30174))); }) || ({ Value t47652 = ({ Value t47651 = get(K_24662, NM(351), SITE(30175)); element(t47651, get(K_24662, NM(354), SITE(30176))); }); equal(t47652, get(get(get(world_24663, NM(63), SITE(30177)), NM(371), SITE(30178)), NM(1561), SITE(30179))); }))) {
(void)f2837(18.0, true, G.hotel2_5833, s2_24670, PX_24666, z_24674, box10_24665, m3_24675, right_24664, world_24663, K_24662, c2_24673, ink_24677, clearOf_24672, around_24671, wide4_24679, PY_24667, mat5_24676);
}
if ((({ Value t47654 = ({ Value t47653 = get(K_24662, NM(351), SITE(30180)); element(t47653, get(K_24662, NM(352), SITE(30181))); }); equal(t47654, get(get(get(world_24663, NM(63), SITE(30182)), NM(371), SITE(30183)), NM(79), SITE(30184))); }) || ({ Value t47656 = ({ Value t47655 = get(K_24662, NM(351), SITE(30185)); element(t47655, get(K_24662, NM(354), SITE(30186))); }); equal(t47656, get(get(get(world_24663, NM(63), SITE(30187)), NM(371), SITE(30188)), NM(79), SITE(30189))); }))) {
(void)f2837(12.5, false, G.conch_5834, s2_24670, PX_24666, z_24674, box10_24665, m3_24675, right_24664, world_24663, K_24662, c2_24673, ink_24677, clearOf_24672, around_24671, wide4_24679, PY_24667, mat5_24676);
}
}
}
return undefined;
}
Value w2835(const Call& c) { (void)c;  return Value(f2835(c[0])); }
// stepLocks 83807
Value f2912(Value w_25383, Value dt_25384, Value me_25385, Value cars6_25386) { Globals& G = *now_; if (missing(cars6_25386)) cars6_25386 = Value(array()); 
Box* A3_25387 = box(({ const Value t49362 = G.all3_2489; ({ const Value t49363[] = {w_25383}; invoke(t49362, NM(159), SITE(31007), t49363, uint32_t(1)); }); }));
if (!truthy(A3_25387->v)) {
(void)({ const Value t49364 = G.all3_2489; ({ const Value t49365[] = {w_25383, (A3_25387->v = made(SHAPE(453), {construct(global(NM(375), SITE(31008)), nullptr, uint32_t(0)), get(me_25385, NM(64), SITE(31009)), get(me_25385, NM(150), SITE(31010)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t49364, NM(162), SITE(31011), t49365, uint32_t(2)); }); });
}
bool jump_25388 = ({ double t49367 = std::fabs(({ Value t49366 = get(me_25385, NM(64), SITE(31012)); (num(t49366) - num(get(A3_25387->v, NM(64), SITE(31013)))); })); (t49367 > (30.0 + (std::fabs(num(get(me_25385, NM(150), SITE(31014)))) * 0.6))); });
if (less(dt_25384, Value(0.0), 1)) {
(void)({ Value t49372 = A3_25387->v; ({ const Value t49371 = (jump_25388 ? Value(0.0) : ({ const Value t49368[] = {get(A3_25387->v, NM(75), SITE(31015)), ({ const Value t49369[] = {Value((({ Value t49370 = get(me_25385, NM(150), SITE(31016)); (num(t49370) - num(get(A3_25387->v, NM(150), SITE(31017)))); }) / num(dt_25384))), Value((-40.0)), Value(40.0)}; call(G.clamp_25, undefined, t49369, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_25384) * 12.0)))}; call(G.mix_26, undefined, t49368, uint32_t(3)); })); set(t49372, NM(75), t49371, SITE(31018)); t49371; }); });
}
(void)({ Value t49374 = A3_25387->v; ({ const Value t49373 = get(me_25385, NM(64), SITE(31019)); set(t49374, NM(64), t49373, SITE(31020)); t49373; }); });
(void)({ Value t49376 = A3_25387->v; ({ const Value t49375 = get(me_25385, NM(150), SITE(31021)); set(t49376, NM(150), t49375, SITE(31022)); t49375; }); });
(void)({ const Value t49377 = A3_25387->v; const Value t49379 = get(t49377, NM(104), SITE(31023)); const Value t49380 = add(t49379, dt_25384); set(t49377, NM(104), t49380, SITE(31024)); t49380; });
if (less(get(me_25385, NM(150), SITE(31025)), Value(0.25), 1)) {
(void)({ const double t49381 = 1.0; set(A3_25387->v, NM(96), Value(t49381), SITE(31026)); t49381; });
} else {
if (less(get(me_25385, NM(150), SITE(31027)), Value((-0.25)), 0)) {
(void)({ const double t49382 = (-1.0); set(A3_25387->v, NM(96), Value(t49382), SITE(31028)); t49382; });
}
}
Value near13_25389 = ({ const Value t49383[] = {w_25383, Value((num(get(me_25385, NM(64), SITE(31029))) - 1300.0)), add(get(me_25385, NM(64), SITE(31030)), Value(1300.0))}; call(G.locksNear_2485, undefined, t49383, uint32_t(3)); }); Value shut3_25390 = Value(array());
for (Walk t49384(({ const Value t49385 = get(A3_25387->v, NM(575), SITE(31031)); invoke(t49385, NM(421), SITE(31032), nullptr, uint32_t(0)); })); t49384.next();) { Value id_25391 = t49384.now();
if (!truthy(({ const Value t49386 = near13_25389; ({ const Value t49387[] = {Value(function(w2913, "", 1, {id_25391}, 2))}; invoke(t49386, NM(8), SITE(31033), t49387, uint32_t(1)); }); }))) {
(void)({ const Value t49388 = get(A3_25387->v, NM(575), SITE(31034)); ({ const Value t49389[] = {id_25391}; invoke(t49388, NM(476), SITE(31035), t49389, uint32_t(1)); }); });
}
}
for (Walk t49390(near13_25389); t49390.next();) { Value q2_25393 = t49390.now();
{
Box* S37_25394 = box(({ const Value t49391 = get(A3_25387->v, NM(575), SITE(31036)); ({ const Value t49392[] = {get(q2_25393, NM(1), SITE(31037))}; invoke(t49391, NM(159), SITE(31038), t49392, uint32_t(1)); }); })); bool settle3_25395 = jump_25388;
if (!truthy(S37_25394->v)) {
{
(void)({ const Value t49393 = get(A3_25387->v, NM(575), SITE(31039)); ({ const Value t49394[] = {get(q2_25393, NM(1), SITE(31040)), (S37_25394->v = ({ const Value t49395[] = {q2_25393}; call(G.fresh2_2490, undefined, t49395, uint32_t(1)); }))}; invoke(t49393, NM(162), SITE(31041), t49394, uint32_t(2)); }); });
(void)(settle3_25395 = true);
}
}
Value n3_25396 = lengthOf(get(q2_25393, NM(1564), SITE(31042)), SITE(31043)); Value eager_25397 = ({ const Value t49397 = ({ const Value t49396[] = {n3_25396}; construct(global(NM(490), SITE(31044)), t49396, uint32_t(1)); }); ({ const Value t49398[] = {Value(99.0)}; invoke(t49397, NM(143), SITE(31045), t49398, uint32_t(1)); }); }); Value mine5_25398 = ({ const Value t49399[] = {n3_25396}; construct(global(NM(1118), SITE(31046)), t49399, uint32_t(1)); }); Value held6_25399 = ({ const Value t49400[] = {n3_25396}; construct(global(NM(1118), SITE(31047)), t49400, uint32_t(1)); }); Value asks_25400 = Value(array()); Value under10_25401 = ({ const Value t49401 = global(NM(136), SITE(31048)); ({ const Value t49402[] = {made(SHAPE(10), {n3_25396}), Value(function(w2914, "", 0, {}, 2))}; invoke(t49401, NM(80), SITE(31049), t49402, uint32_t(2)); }); });

if ((({ Value t49403 = get(me_25385, NM(64), SITE(31050)); less(t49403, Value((num(get(q2_25393, NM(75), SITE(31051))) - 600.0)), 1); }) && ({ Value t49404 = get(me_25385, NM(64), SITE(31052)); less(t49404, add(get(q2_25393, NM(76), SITE(31053)), Value(600.0)), 0); }))) {
(void)({ Value t49405 = get(me_25385, NM(64), SITE(31054)); Value t49406 = get(me_25385, NM(150), SITE(31055)); f2917(t49405, t49406, get(me_25385, NM(11), SITE(31056)), true, undefined, A3_25387, n3_25396, q2_25393, held6_25399, eager_25397, mine5_25398, under10_25401, asks_25400, S37_25394); });
}
Value there2_25404 = ({ const Value t49407 = cars6_25386; ({ const Value t49408[] = {Value(function(w2918, "", 1, {q2_25393}, 2))}; invoke(t49407, NM(4), SITE(31057), t49408, uint32_t(1)); }); });
for (Walk t49409(there2_25404); t49409.next();) { Value o_25446 = t49409.now();
{
if (less(get(o_25446, NM(1117), SITE(31058)), Value(0.3), 0)) {
{ double k_25447 = 0.0;
for (; less(Value(k_25447), n3_25396, 0); (k_25447 = (k_25447 + 1.0))) {
{
double x_25448 = ({ double t49414 = ({ double t49413 = ({ Value t49412 = ({ Value t49411 = get(q2_25393, NM(1564), SITE(31059)); element(t49411, k_25447); }); (num(t49412) - num(get(o_25446, NM(64), SITE(31060)))); }); (t49413 * num(get(o_25446, NM(96), SITE(31061)))); }); (t49414 - (num(get(o_25446, NM(11), SITE(31062))) / 2.0)); });
if ((((x_25448 > 0.0) && (x_25448 < 140.0)) && less(({ Value t49415 = get(S37_25394->v, NM(94), SITE(31063)); element(t49415, k_25447); }), Value(0.5), 0))) {
(void)({ const double t49416 = Jmin(num(get(o_25446, NM(150), SITE(31064))), std::sqrt((3.0 * Jmax(0.0, (x_25448 - 8.0))))); set(o_25446, NM(150), Value(t49416), SITE(31065)); t49416; });
}
}
} }
}
(void)({ Value t49418 = get(o_25446, NM(64), SITE(31066)); double t49419 = ({ Value t49417 = get(o_25446, NM(150), SITE(31067)); (num(t49417) * num(get(o_25446, NM(96), SITE(31068)))); }); f2917(t49418, Value(t49419), get(o_25446, NM(11), SITE(31069)), false, o_25446, A3_25387, n3_25396, q2_25393, held6_25399, eager_25397, mine5_25398, under10_25401, asks_25400, S37_25394); });
}
}
double u_25405 = std::fabs(num(get(me_25385, NM(150), SITE(31070)))); bool close3_25406 = (({ Value t49420 = get(me_25385, NM(64), SITE(31071)); less(t49420, Value(((num(get(q2_25393, NM(75), SITE(31072))) - 60.0) - (u_25405 * 7.0))), 1); }) && ({ Value t49421 = get(me_25385, NM(64), SITE(31073)); less(t49421, add(add(get(q2_25393, NM(76), SITE(31074)), Value(60.0)), Value((u_25405 * 7.0))), 0); })); bool idle5_25407 = (((u_25405 < 0.7) && ({ Value t49422 = get(me_25385, NM(64), SITE(31075)); less(t49422, get(q2_25393, NM(75), SITE(31076)), 1); })) && ({ Value t49423 = get(me_25385, NM(64), SITE(31077)); less(t49423, get(q2_25393, NM(76), SITE(31078)), 0); })); Value open10_25409 = ({ const Value t49424[] = {n3_25396}; construct(global(NM(1118), SITE(31079)), t49424, uint32_t(1)); });
double given2_25410 = 0.0;
{ double k_25451 = 0.0;
for (; less(Value(k_25451), n3_25396, 0); (k_25451 = (k_25451 + 1.0))) {
{
Value g_25452 = ({ Value t49426 = get(S37_25394->v, NM(1566), SITE(31080)); element(t49426, k_25451); });
for (Walk t49427(g_25452); t49427.next();) { Value o_25453 = t49427.now();
{
double x_25454 = ({ double t49430 = ({ Value t49429 = ({ Value t49428 = get(q2_25393, NM(1564), SITE(31081)); element(t49428, k_25451); }); (num(t49429) - num(get(o_25453, NM(64), SITE(31082)))); }); (t49430 * num(get(o_25453, NM(96), SITE(31083)))); });
if ((((x_25454 < (((-num(get(o_25453, NM(11), SITE(31084)))) / 2.0) - 2.0)) || !truthy(({ const Value t49431 = there2_25404; ({ const Value t49432[] = {o_25453}; invoke(t49431, NM(249), SITE(31085), t49432, uint32_t(1)); }); }))) || (less(get(o_25453, NM(150), SITE(31086)), Value(0.2), 0) && (x_25454 > 26.0)))) {
(void)({ const Value t49433 = g_25452; ({ const Value t49434[] = {o_25453}; invoke(t49433, NM(476), SITE(31087), t49434, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_25452, NM(160), SITE(31088)))) {
(given2_25410 = (given2_25410 + 1.0));
}
if (truthy(({ const Value t49437 = ({ const Value t49436 = ({ const Value t49435 = element(mine5_25398, k_25451); !truthy(t49435) ? t49435 : Value(less(element(eager_25397, k_25451), Value(98.0), 0)); }); truthy(t49436) ? t49436 : element(held6_25399, k_25451); }); truthy(t49437) ? t49437 : get(g_25452, NM(160), SITE(31089)); }))) {
(void)({ const double t49438 = 1.0; put(open10_25409, Value(k_25451), Value(t49438)); t49438; });
} else {
if ((less(({ Value t49439 = get(S37_25394->v, NM(94), SITE(31090)); element(t49439, k_25451); }), Value(0.0), 1) || less(({ Value t49440 = get(S37_25394->v, NM(150), SITE(31091)); element(t49440, k_25451); }), Value(0.0), 1))) {
(void)({ const double t49441 = 2.0; put(open10_25409, Value(k_25451), Value(t49441)); t49441; });
}
}
}
} }
Value W8_25411 = get(S37_25394->v, NM(1567), SITE(31092)); Value now3_25412 = get(A3_25387->v, NM(104), SITE(31093));
for (Walk t49442(({ const Value t49443 = W8_25411; invoke(t49443, NM(421), SITE(31094), nullptr, uint32_t(0)); })); t49442.next();) { Value o_25456 = t49442.now();
if (!truthy(({ const Value t49444 = there2_25404; ({ const Value t49445[] = {o_25456}; invoke(t49444, NM(249), SITE(31095), t49445, uint32_t(1)); }); }))) {
(void)({ const Value t49446 = W8_25411; ({ const Value t49447[] = {o_25456}; invoke(t49446, NM(476), SITE(31096), t49447, uint32_t(1)); }); });
}
}
(void)({ const Value t49448 = asks_25400; ({ const Value t49449[] = {Value(function(w2921, "", 2, {W8_25411, now3_25412}, 2))}; invoke(t49448, NM(21), SITE(31097), t49449, uint32_t(1)); }); });
bool refused_25414 = false; double long3_25415 = (truthy(lengthOf(asks_25400, SITE(31098))) ? f2920(element(element(asks_25400, 0.0), 2.0), W8_25411, now3_25412) : 0.0); Value whose2_25416 = ({ Value t49451; t49451 = ({ const Value t49452 = element(asks_25400, 0.0); if (t49452.none()) goto L49450; element(t49452, 1.0); }); L49450: t49451; });
for (Walk t49453(asks_25400); t49453.next();) { const Value t49454 = listOf(t49453.now()); Value t_25459 = element(t49454, 0.0); Value k_25460 = element(t49454, 1.0); Value o_25461 = element(t49454, 2.0);
{
Value g_25462 = element(get(S37_25394->v, NM(1566), SITE(31099)), k_25460);
if (!truthy(({ const Value t49455 = g_25462; ({ const Value t49456[] = {o_25461}; invoke(t49455, NM(10), SITE(31100), t49456, uint32_t(1)); }); }))) {
{
double left_25463 = 0.0; bool full_25464 = false;
{ double j_25467 = 0.0;
for (; less(Value(j_25467), n3_25396, 0); (j_25467 = (j_25467 + 1.0))) {
if (((!equal(Value(j_25467), k_25460) && !truthy(element(open10_25409, j_25467))) && !(close3_25406 && f2919(Value(j_25467), q2_25393, me_25385, A3_25387, idle5_25407, u_25405)))) {
(left_25463 = (left_25463 + 1.0));
}
} }
for (Walk t49458(there2_25404); t49458.next();) { Value r_25468 = t49458.now();
if (((!equal(r_25468, o_25461) && ({ Value t49459 = get(r_25468, NM(96), SITE(31101)); equal(t49459, get(o_25461, NM(96), SITE(31102))); })) && less(get(r_25468, NM(150), SITE(31103)), Value(3.0), 0))) {
{
double x_25469 = ({ double t49462 = ({ double t49461 = ({ Value t49460 = get(r_25468, NM(64), SITE(31104)); (num(t49460) - num(element(get(q2_25393, NM(1564), SITE(31105)), k_25460))); }); (t49461 * num(get(o_25461, NM(96), SITE(31106)))); }); (t49462 - (num(get(r_25468, NM(11), SITE(31107))) / 2.0)); });
if (((x_25469 > ((-num(get(r_25468, NM(11), SITE(31108)))) - 1.0)) && less(Value(x_25469), add(get(o_25461, NM(11), SITE(31109)), Value(5.0)), 0))) {
(void)(full_25464 = true);
}
}
}
}
if (((({ Value t49463 = get(o_25461, NM(96), SITE(31110)); equal(t49463, get(A3_25387->v, NM(96), SITE(31111))); }) && (u_25405 > 0.5)) && (u_25405 < 3.0))) {
{
double x_25470 = ({ double t49466 = ({ double t49465 = ({ Value t49464 = get(me_25385, NM(64), SITE(31112)); (num(t49464) - num(element(get(q2_25393, NM(1564), SITE(31113)), k_25460))); }); (t49465 * num(get(o_25461, NM(96), SITE(31114)))); }); (t49466 - (num(get(me_25385, NM(11), SITE(31115))) / 2.0)); });
if (((x_25470 > ((-num(get(me_25385, NM(11), SITE(31116)))) - 1.0)) && less(Value(x_25470), add(get(o_25461, NM(11), SITE(31117)), Value(5.0)), 0))) {
(void)(full_25464 = true);
}
}
}
double most_25465 = (less(n3_25396, Value(4.0), 0) ? 1.0 : ((close3_25406 && (u_25405 > 3.0)) ? 1.0 : (close3_25406 ? 2.0 : (num(n3_25396) - 2.0)))); Value ok2_25466 = ({ const Value t49472 = ({ const Value t49471 = ({ const bool t49468 = (!full_25464 && (left_25463 > 0.0)); !t49468 ? Value(t49468) : ({ const Value t49467 = get(g_25462, NM(160), SITE(31118)); truthy(t49467) ? t49467 : Value((given2_25410 < most_25465)); }); }); !truthy(t49471) ? t49471 : Value(((((long3_25415 < 8.0) || equal(k_25460, whose2_25416)) || (f2920(o_25461, W8_25411, now3_25412) > 7.0)) || (({ double t49470 = ({ Value t49469 = element(get(q2_25393, NM(1564), SITE(31119)), k_25460); (num(t49469) - num(get(o_25461, NM(64), SITE(31120)))); }); (t49470 * num(get(o_25461, NM(96), SITE(31121)))); }) < 0.0))); }); !truthy(t49472) ? t49472 : Value(!((((close3_25406 && f2919(k_25460, q2_25393, me_25385, A3_25387, idle5_25407, u_25405)) && !truthy(element(mine5_25398, k_25460))) && equal(element(get(S37_25394->v, NM(94), SITE(31122)), k_25460), Value(0.0))) && (u_25405 > 8.0))); });
if ((!truthy(ok2_25466) && !(less(get(S37_25394->v, NM(835), SITE(31123)), Value(40.0), 1) && !full_25464))) {
{
(void)(refused_25414 = true);
if ((less(get(o_25461, NM(150), SITE(31124)), Value(1.0), 0) && !truthy(({ const Value t49473 = W8_25411; ({ const Value t49474[] = {o_25461}; invoke(t49473, NM(10), SITE(31125), t49474, uint32_t(1)); }); })))) {
(void)({ const Value t49475 = W8_25411; ({ const Value t49476[] = {o_25461, now3_25412}; invoke(t49475, NM(162), SITE(31126), t49476, uint32_t(2)); }); });
}
(void)f2915(k_25460, get(o_25461, NM(96), SITE(31127)), g_25462, shut3_25390, q2_25393, S37_25394, under10_25401);
continue;
}
}
if (truthy(({ const Value t49478 = ({ const bool t49477 = !truthy(ok2_25466); !t49477 ? Value(t49477) : get(q2_25393, NM(91), SITE(31128)); }); !truthy(t49478) ? t49478 : Value(!truthy(left_25463)); }))) {
({ const Value t49479 = S37_25394->v; const Value t49481 = get(t49479, NM(1568), SITE(31129)); const double t49482 = (num(t49481) + 1.0); set(t49479, NM(1568), Value(t49482), SITE(31130)); t49482; });
}
if (!truthy(get(g_25462, NM(160), SITE(31131)))) {
(given2_25410 = (given2_25410 + 1.0));
}
(void)({ const Value t49483 = g_25462; ({ const Value t49484[] = {o_25461}; invoke(t49483, NM(437), SITE(31132), t49484, uint32_t(1)); }); });
(void)({ const double t49485 = 1.0; put(open10_25409, k_25460, Value(t49485)); t49485; });
(void)({ const double t49486 = 0.0; set(S37_25394->v, NM(835), Value(t49486), SITE(31133)); t49486; });
(void)({ const Value t49487 = W8_25411; ({ const Value t49488[] = {o_25461}; invoke(t49487, NM(476), SITE(31134), t49488, uint32_t(1)); }); });
}
}
(void)({ const double t49489 = Jmin(num(element(eager_25397, k_25460)), Jmax(0.2, num(t_25459))); put(eager_25397, k_25460, Value(t49489)); t49489; });
}
}
(void)({ Value t49491 = S37_25394->v; ({ const Value t49490 = (refused_25414 ? add(get(S37_25394->v, NM(835), SITE(31135)), dt_25384) : Value(0.0)); set(t49491, NM(835), t49490, SITE(31136)); t49490; }); });
bool sealed_25417 = false;

{ double k_25475 = 0.0;
for (; less(Value(k_25475), n3_25396, 0); (k_25475 = (k_25475 + 1.0))) {
if ((!truthy(get(({ Value t49493 = get(S37_25394->v, NM(1566), SITE(31137)); element(t49493, k_25475); }), NM(160), SITE(31138))) || less(({ Value t49494 = get(S37_25394->v, NM(94), SITE(31139)); element(t49494, k_25475); }), Value(0.0), 1))) {
(void)({ Value t49496 = get(S37_25394->v, NM(273), SITE(31140)); ({ const double t49495 = 0.0; put(t49496, Value(k_25475), Value(t49495)); t49495; }); });
}
} }
{ Box* k_25476 = box(Value(0.0));
for (bool t49497 = false;; t49497 = true) { if (t49497) { k_25476 = box(k_25476->v); (k_25476->v = Value((num(k_25476->v) + 1.0)));
 } if (!less(k_25476->v, n3_25396, 0)) break;
if (truthy(({ const Value t49505 = ({ const Value t49500 = ({ const bool t49499 = ((f2922(k_25476->v, S37_25394) && !truthy(element(mine5_25398, k_25476->v))) && !truthy(element(held6_25399, k_25476->v))); !t49499 ? Value(t49499) : get(({ Value t49498 = get(S37_25394->v, NM(1566), SITE(31141)); element(t49498, k_25476->v); }), NM(160), SITE(31142)); }); !truthy(t49500) ? t49500 : Value((less(f2923(S37_25394), Value(1.0), 1) || !truthy(get(q2_25393, NM(91), SITE(31143))))); }); !truthy(t49505) ? t49505 : ({ const Value t49503 = ({ Arr* t49501 = array(1); spread(t49501, ({ Value t49502 = get(S37_25394->v, NM(1566), SITE(31144)); element(t49502, k_25476->v); })); Value{t49501}; }); ({ const Value t49504[] = {Value(function(w2925, "", 1, {q2_25393, Value(reinterpret_cast<uint64_t>(k_25476), 0)}, 2))}; invoke(t49503, NM(8), SITE(31145), t49504, uint32_t(1)); }); }); }))) {
(void)({ Value t49507 = get(S37_25394->v, NM(273), SITE(31146)); ({ const double t49506 = 1.0; put(t49507, k_25476->v, Value(t49506)); t49506; }); });
}
} }
bool few_25420 = less(f2923(S37_25394), Value(2.0), 0);
if (truthy(({ const Value t49512 = ({ const Value t49509 = ({ const bool t49508 = few_25420; !t49508 ? Value(t49508) : get(q2_25393, NM(91), SITE(31147)); }); !truthy(t49509) ? t49509 : Value(!settle3_25395); }); !truthy(t49512) ? t49512 : ({ const Value t49510 = mine5_25398; ({ const Value t49511[] = {Value(function(w2926, "", 2, {eager_25397, Value(reinterpret_cast<uint64_t>(S37_25394), 0)}, 2))}; invoke(t49510, NM(8), SITE(31148), t49511, uint32_t(1)); }); }); }))) {
{
{ Box* k_25480 = box(Value(0.0));
for (bool t49513 = false;; t49513 = true) { if (t49513) { k_25480 = box(k_25480->v); (k_25480->v = Value((num(k_25480->v) + 1.0)));
 } if (!less(k_25480->v, n3_25396, 0)) break;
if (truthy(({ const Value t49520 = ({ const bool t49515 = (!truthy(element(mine5_25398, k_25480->v)) && !truthy(element(held6_25399, k_25480->v))); !t49515 ? Value(t49515) : get(({ Value t49514 = get(S37_25394->v, NM(1566), SITE(31149)); element(t49514, k_25480->v); }), NM(160), SITE(31150)); }); !truthy(t49520) ? t49520 : Value(!truthy(({ const Value t49518 = ({ Arr* t49516 = array(1); spread(t49516, ({ Value t49517 = get(S37_25394->v, NM(1566), SITE(31151)); element(t49517, k_25480->v); })); Value{t49516}; }); ({ const Value t49519[] = {Value(function(w2927, "", 1, {q2_25393, Value(reinterpret_cast<uint64_t>(k_25480), 0)}, 2))}; invoke(t49518, NM(8), SITE(31152), t49519, uint32_t(1)); }); }))); }))) {
{
for (Walk t49521(({ Value t49522 = get(S37_25394->v, NM(1566), SITE(31153)); element(t49522, k_25480->v); })); t49521.next();) { Value o_25483 = t49521.now();
if (!truthy(({ const Value t49523 = W8_25411; ({ const Value t49524[] = {o_25483}; invoke(t49523, NM(10), SITE(31154), t49524, uint32_t(1)); }); }))) {
(void)({ const Value t49525 = W8_25411; ({ const Value t49526[] = {o_25483, now3_25412}; invoke(t49525, NM(162), SITE(31155), t49526, uint32_t(2)); }); });
}
}
(void)({ const Value t49528 = ({ Value t49527 = get(S37_25394->v, NM(1566), SITE(31156)); element(t49527, k_25480->v); }); invoke(t49528, NM(161), SITE(31157), nullptr, uint32_t(0)); });
(void)({ Value t49530 = get(S37_25394->v, NM(273), SITE(31158)); ({ const double t49529 = 0.0; put(t49530, k_25480->v, Value(t49529)); t49529; }); });
(void)({ const double t49531 = 2.0; put(open10_25409, k_25480->v, Value(t49531)); t49531; });
(void)f2915(k_25480->v, Value(1.0), undefined, shut3_25390, q2_25393, S37_25394, under10_25401);
(void)f2915(k_25480->v, Value((-1.0)), undefined, shut3_25390, q2_25393, S37_25394, under10_25401);
}
}
} }
}
}
if (truthy(({ const Value t49533 = ({ const bool t49532 = few_25420; !t49532 ? Value(t49532) : get(q2_25393, NM(91), SITE(31159)); }); !truthy(t49533) ? t49533 : Value(!settle3_25395); }))) {
{
{ double k_25484 = 0.0;
for (; less(Value(k_25484), n3_25396, 0); (k_25484 = (k_25484 + 1.0))) {
if ((((f2922(Value(k_25484), S37_25394) && equal(element(open10_25409, k_25484), Value(1.0))) && !truthy(element(held6_25399, k_25484))) && (!truthy(element(mine5_25398, k_25484)) || less(element(eager_25397, k_25484), Value(0.95), 1)))) {
{
(void)({ const double t49535 = 0.0; put(open10_25409, Value(k_25484), Value(t49535)); t49535; });
if (!truthy(element(mine5_25398, k_25484))) {
for (Walk t49536(({ Value t49537 = get(S37_25394->v, NM(1566), SITE(31160)); element(t49537, k_25484); })); t49536.next();) { Value o_25485 = t49536.now();
(void)({ double t49538 = k_25484; f2915(Value(t49538), get(o_25485, NM(96), SITE(31161)), undefined, shut3_25390, q2_25393, S37_25394, under10_25401); });
}
}
}
}
} }
}
}
for (Walk t49539(asks_25400); t49539.next();) { const Value t49540 = listOf(t49539.now()); Value t_25486 = element(t49540, 0.0); Value k_25487 = element(t49540, 1.0); Value o_25488 = element(t49540, 2.0);
if (truthy(({ const Value t49545 = ({ const Value t49544 = ({ const Value t49543 = ({ const Value t49541 = element(get(S37_25394->v, NM(1566), SITE(31162)), k_25487); ({ const Value t49542[] = {o_25488}; invoke(t49541, NM(10), SITE(31163), t49542, uint32_t(1)); }); }); !truthy(t49543) ? t49543 : Value(less(element(get(S37_25394->v, NM(94), SITE(31164)), k_25487), Value(0.97), 0)); }); !truthy(t49544) ? t49544 : Value(!truthy(element(get(S37_25394->v, NM(273), SITE(31165)), k_25487))); }); !truthy(t49545) ? t49545 : Value(less(t_25486, Value((((1.0 - num(element(get(S37_25394->v, NM(94), SITE(31166)), k_25487))) * 1.1) + 0.35)), 0)); }))) {
(void)f2915(k_25487, get(o_25488, NM(96), SITE(31167)), undefined, shut3_25390, q2_25393, S37_25394, under10_25401);
}
}
{ double k_25489 = 0.0;
for (; less(Value(k_25489), n3_25396, 0); (k_25489 = (k_25489 + 1.0))) {
{
double want_25490 = (equal(element(open10_25409, k_25489), Value(1.0)) ? 1.0 : 0.0);
if (settle3_25395) {
{
(void)({ Value t49548 = get(S37_25394->v, NM(94), SITE(31168)); ({ const double t49547 = want_25490; put(t49548, Value(k_25489), Value(t49547)); t49547; }); });
(void)({ Value t49550 = get(S37_25394->v, NM(150), SITE(31169)); ({ const double t49549 = 0.0; put(t49550, Value(k_25489), Value(t49549)); t49549; }); });
}
} else {
{
Value T4_25493 = (truthy(want_25490) ? ({ const Value t49551[] = {Value(((num(element(eager_25397, k_25489)) - 0.3) * 0.86)), Value((truthy(element(held6_25399, k_25489)) ? 0.7 : (less(element(eager_25397, k_25489), Value(1.3), 0) ? 0.8 : G.QUICK_2479))), Value(G.CALM3_2480)}; call(G.clamp_25, undefined, t49551, uint32_t(3)); }) : (truthy(({ const bool t49553 = few_25420; !t49553 ? Value(t49553) : get(q2_25393, NM(91), SITE(31170)); })) ? Value(0.85) : ({ const Value t49552[] = {Value((17.0 / Jmax(5.0, u_25405))), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t49552, uint32_t(3)); }))); double a2_25494 = (4.6 / (num(T4_25493) * num(T4_25493))); double d_25495 = (want_25490 - num(({ Value t49554 = get(S37_25394->v, NM(94), SITE(31171)); element(t49554, k_25489); }))); double to_25496 = (Jsign(d_25495) * Jmin(std::sqrt(((2.0 * a2_25494) * std::fabs(d_25495))), (2.1 / num(T4_25493))));
(void)({ const Value t49555 = get(S37_25394->v, NM(150), SITE(31172)); const Value t49556 = Value(k_25489); const Value t49557 = element(t49555, t49556); const Value t49558 = add(t49557, ({ const Value t49559[] = {Value((to_25496 - num(({ Value t49560 = get(S37_25394->v, NM(150), SITE(31173)); element(t49560, k_25489); })))), Value((((-a2_25494) * num(dt_25384)) * 1.6)), Value(((a2_25494 * num(dt_25384)) * 1.6))}; call(G.clamp_25, undefined, t49559, uint32_t(3)); })); put(t49555, t49556, t49558); t49558; });
Value x_25497 = ({ Value t49563 = ({ Value t49561 = get(S37_25394->v, NM(94), SITE(31174)); element(t49561, k_25489); }); add(t49563, Value((num(({ Value t49562 = get(S37_25394->v, NM(150), SITE(31175)); element(t49562, k_25489); })) * num(dt_25384)))); });
if ((truthy(want_25490) ? less(x_25497, Value(0.996), 1) : less(x_25497, Value(0.004), 0))) {
{
(void)(x_25497 = Value(want_25490));
(void)({ Value t49565 = get(S37_25394->v, NM(150), SITE(31176)); ({ const double t49564 = 0.0; put(t49565, Value(k_25489), Value(t49564)); t49564; }); });
}
}
(void)({ Value t49568 = get(S37_25394->v, NM(94), SITE(31177)); double t49569 = k_25489; ({ const Value t49567 = ({ const Value t49566[] = {x_25497}; call(G.clamp_25, undefined, t49566, uint32_t(1)); }); put(t49568, Value(t49569), t49567); t49567; }); });
}
}
Value at14_25491 = ({ Value t49570 = get(q2_25393, NM(1564), SITE(31178)); element(t49570, k_25489); }); bool here3_25492 = (!settle3_25395 && (std::fabs((num(at14_25491) - num(get(me_25385, NM(64), SITE(31179))))) < 45.0));
if (((here3_25492 && !equal(({ Value t49571 = get(S37_25394->v, NM(150), SITE(31180)); element(t49571, k_25489); }), Value(0.0))) && !truthy(({ Value t49572 = get(S37_25394->v, NM(898), SITE(31181)); element(t49572, k_25489); })))) {
(void)({ const Value t49573 = get(S37_25394->v, NM(904), SITE(31182)); ({ const Value t49574[] = {made(SHAPE(454), {TX(1042), Value((-13.0)), Value(0.5), at14_25491})}; invoke(t49573, NM(5), SITE(31183), t49574, uint32_t(1)); }); });
}
if (truthy(({ const Value t49578 = ({ const bool t49576 = here3_25492; !t49576 ? Value(t49576) : ({ Value t49575 = get(S37_25394->v, NM(898), SITE(31184)); element(t49575, k_25489); }); }); !truthy(t49578) ? t49578 : Value(equal(({ Value t49577 = get(S37_25394->v, NM(150), SITE(31185)); element(t49577, k_25489); }), Value(0.0))); }))) {
(void)({ const Value t49579 = get(S37_25394->v, NM(904), SITE(31186)); ({ const Value t49580[] = {made(SHAPE(454), {TX(974), Value((truthy(want_25490) ? (-20.0) : (-12.0))), Value(0.62), at14_25491})}; invoke(t49579, NM(5), SITE(31187), t49580, uint32_t(1)); }); });
}
(void)({ Value t49583 = get(S37_25394->v, NM(898), SITE(31189)); double t49584 = k_25489; ({ const double t49582 = (!equal(({ Value t49581 = get(S37_25394->v, NM(150), SITE(31188)); element(t49581, k_25489); }), Value(0.0)) ? 1.0 : 0.0); put(t49583, Value(t49584), Value(t49582)); t49582; }); });
if ((equal(({ Value t49585 = get(S37_25394->v, NM(94), SITE(31190)); element(t49585, k_25489); }), Value(0.0)) && equal(({ Value t49586 = get(S37_25394->v, NM(150), SITE(31191)); element(t49586, k_25489); }), Value(0.0)))) {
(void)(sealed_25417 = true);
}
}
} }
if (less(dt_25384, Value(0.0), 1)) {
for (Walk t49587(there2_25404); t49587.next();) { Value o_25498 = t49587.now();
{ double k_25499 = 0.0;
for (; less(Value(k_25499), n3_25396, 0); (k_25499 = (k_25499 + 1.0))) {
{
double x_25500 = ({ double t49592 = ({ double t49591 = ({ Value t49590 = ({ Value t49589 = get(q2_25393, NM(1564), SITE(31192)); element(t49589, k_25499); }); (num(t49590) - num(get(o_25498, NM(64), SITE(31193)))); }); (t49591 * num(get(o_25498, NM(96), SITE(31194)))); }); (t49592 - (num(get(o_25498, NM(11), SITE(31195))) / 2.0)); });
if ((((x_25500 < (-0.2)) || (x_25500 > 30.0)) || less(({ Value t49593 = get(S37_25394->v, NM(94), SITE(31196)); element(t49593, k_25499); }), Value(0.97), 3))) {
continue;
}
double left_25501 = (less(({ Value t49597 = get(S37_25394->v, NM(150), SITE(31199)); element(t49597, k_25499); }), Value(0.0), 1) ? ({ double t49596 = (0.99 - num(({ Value t49594 = get(S37_25394->v, NM(94), SITE(31197)); element(t49594, k_25499); }))); (t49596 / num(({ Value t49595 = get(S37_25394->v, NM(150), SITE(31198)); element(t49595, k_25499); }))); }) : 99.0);
if ((x_25500 < (num(get(o_25498, NM(150), SITE(31200))) * left_25501))) {
(void)({ const double t49598 = Jmin(num(get(o_25498, NM(150), SITE(31201))), Jmax((x_25500 / (left_25501 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_25500 - 0.5)))))); set(o_25498, NM(150), Value(t49598), SITE(31202)); t49598; });
}
}
} }
}
}
if (truthy(({ const Value t49600 = ({ const bool t49599 = !sealed_25417; !t49599 ? Value(t49599) : get(q2_25393, NM(91), SITE(31203)); }); !truthy(t49600) ? t49600 : Value(!settle3_25395); }))) {
(void)({ Value t49603 = S37_25394->v; ({ const Value t49602 = add(({ const Value t49601 = get(S37_25394->v, NM(1570), SITE(31204)); truthy(t49601) ? t49601 : Value(0.0); }), dt_25384); set(t49603, NM(1570), t49602, SITE(31205)); t49602; }); });
}
const Value t49605 = listOf(({ const Value t49604[] = {q2_25393}; call(G.ends3_2487, undefined, t49604, uint32_t(1)); })); Value lo_25421 = element(t49605, 0.0); Value hi_25422 = element(t49605, 1.0); Value flow2_25424 = ({ const Value t49606[] = {get(q2_25393, NM(1565), SITE(31206))}; construct(global(NM(490), SITE(31207)), t49606, uint32_t(1)); });
(void)({ const Value t49607 = get(S37_25394->v, NM(889), SITE(31208)); ({ const Value t49608[] = {Value(0.0)}; invoke(t49607, NM(143), SITE(31209), t49608, uint32_t(1)); }); });
for (Walk t49609(cars6_25386); t49609.next();) { Value o_25503 = t49609.now();
{
if (truthy(get(o_25503, NM(502), SITE(31210)))) {
continue;
}
Value i_25504 = ({ const Value t49610[] = {q2_25393, get(o_25503, NM(64), SITE(31211))}; call(G.roomAt_2488, undefined, t49610, uint32_t(2)); });
if ((less(i_25504, Value(0.0), 3) && less(i_25504, get(q2_25393, NM(1565), SITE(31212)), 0))) {
(void)({ Value t49613 = get(S37_25394->v, NM(889), SITE(31217)); ({ const Value t49612 = (less(get(o_25503, NM(150), SITE(31216)), Value(0.3), 1) ? get(o_25503, NM(96), SITE(31213)) : ({ const Value t49611 = element(get(S37_25394->v, NM(889), SITE(31214)), i_25504); truthy(t49611) ? t49611 : get(o_25503, NM(96), SITE(31215)); })); put(t49613, i_25504, t49612); t49612; }); });
}
}
}
{
Value i_25505 = ({ const Value t49614[] = {q2_25393, get(me_25385, NM(64), SITE(31218))}; call(G.roomAt_2488, undefined, t49614, uint32_t(2)); });
if ((less(i_25505, Value(0.0), 3) && less(i_25505, get(q2_25393, NM(1565), SITE(31219)), 0))) {
(void)({ Value t49616 = get(S37_25394->v, NM(889), SITE(31221)); ({ const Value t49615 = get(A3_25387->v, NM(96), SITE(31220)); put(t49616, i_25505, t49615); t49615; }); });
}
}
{ double k_25506 = 0.0;
for (; less(Value(k_25506), n3_25396, 0); (k_25506 = (k_25506 + 1.0))) {
if (less(({ Value t49618 = get(S37_25394->v, NM(94), SITE(31222)); element(t49618, k_25506); }), Value(0.0), 1)) {
{
double f3_25507 = (({ double t49621 = ({ Value t49619 = f2928(Value((k_25506 - 1.0)), lo_25421, q2_25393, hi_25422, S37_25394); (num(t49619) - num(f2928(Value(k_25506), lo_25421, q2_25393, hi_25422, S37_25394))); }); (t49621 * (1.0 - std::exp((((-2.6) * num(({ Value t49620 = get(S37_25394->v, NM(94), SITE(31223)); element(t49620, k_25506); }))) * num(dt_25384))))); }) * 0.5);
if ((k_25506 > 0.0)) {
(void)({ const Value t49622 = flow2_25424; const Value t49623 = Value((k_25506 - 1.0)); const Value t49624 = element(t49622, t49623); const double t49625 = (num(t49624) - f3_25507); put(t49622, t49623, Value(t49625)); t49625; });
}
if (({ double t49626 = k_25506; less(Value(t49626), get(q2_25393, NM(1565), SITE(31224)), 0); })) {
(void)({ const Value t49627 = flow2_25424; const Value t49628 = Value(k_25506); const Value t49629 = element(t49627, t49628); const Value t49630 = add(t49629, Value(f3_25507)); put(t49627, t49628, t49630); t49630; });
}
}
}
} }
{ double i_25508 = 0.0;
for (; ({ double t49632 = i_25508; less(Value(t49632), get(q2_25393, NM(1565), SITE(31225)), 0); }); (i_25508 = (i_25508 + 1.0))) {
{
bool calm2_25509 = (!truthy(({ Value t49633 = get(S37_25394->v, NM(94), SITE(31226)); element(t49633, i_25508); })) && !truthy(({ Value t49634 = get(S37_25394->v, NM(94), SITE(31227)); element(t49634, (i_25508 + 1.0)); }))); Value goal_25510 = (truthy(({ const Value t49640 = ({ const Value t49639 = ({ Value t49638 = get(S37_25394->v, NM(889), SITE(31229)); element(t49638, i_25508); }); !truthy(t49639) ? t49639 : Value(calm2_25509); }); !truthy(t49640) ? t49640 : get(q2_25393, NM(91), SITE(31230)); })) ? f2928(({ double t49636 = i_25508; add(Value(t49636), ({ Value t49635 = get(S37_25394->v, NM(889), SITE(31228)); element(t49635, i_25508); })); }), lo_25421, q2_25393, hi_25422, S37_25394) : ({ const Value t49637[] = {q2_25393, Value(i_25508)}; call(G.rest_2486, undefined, t49637, uint32_t(2)); })); Value was_25511 = ({ Value t49641 = get(S37_25394->v, NM(584), SITE(31231)); element(t49641, i_25508); }); Value pump_25512 = (settle3_25395 ? Value(0.0) : ({ const Value t49642[] = {Value((num(goal_25510) - num(({ Value t49643 = get(S37_25394->v, NM(584), SITE(31232)); element(t49643, i_25508); })))), Value(((-0.15) * num(dt_25384))), Value((0.15 * num(dt_25384)))}; call(G.clamp_25, undefined, t49642, uint32_t(3)); }));
(void)({ Value t49649 = get(S37_25394->v, NM(584), SITE(31234)); double t49650 = i_25508; ({ const Value t49648 = (settle3_25395 ? ({ const Value t49644[] = {q2_25393, Value(i_25508)}; call(G.rest_2486, undefined, t49644, uint32_t(2)); }) : ({ const Value t49645[] = {add(({ Value t49647 = ({ Value t49646 = get(S37_25394->v, NM(584), SITE(31233)); element(t49646, i_25508); }); add(t49647, element(flow2_25424, i_25508)); }), pump_25512)}; call(G.clamp_25, undefined, t49645, uint32_t(1)); })); put(t49649, Value(t49650), t49648); t49648; }); });
if (less(dt_25384, Value(0.0), 1)) {
(void)({ Value t49655 = get(S37_25394->v, NM(766), SITE(31237)); double t49656 = i_25508; ({ const Value t49654 = ({ const Value t49651[] = {({ Value t49652 = get(S37_25394->v, NM(766), SITE(31235)); element(t49652, i_25508); }), Value(((num(({ Value t49653 = get(S37_25394->v, NM(584), SITE(31236)); element(t49653, i_25508); })) - num(was_25511)) / num(dt_25384))), Value(Jmin(1.0, (num(dt_25384) * 6.0)))}; call(G.mix_26, undefined, t49651, uint32_t(3)); }); put(t49655, Value(t49656), t49654); t49654; }); });
}
(void)({ Value t49663 = get(S37_25394->v, NM(1571), SITE(31241)); double t49664 = i_25508; ({ const Value t49662 = ({ const Value t49657[] = {({ Value t49661 = ({ Value t49658 = get(S37_25394->v, NM(1571), SITE(31238)); element(t49658, i_25508); }); add(t49661, Value((truthy(({ const Value t49660 = ({ Value t49659 = get(S37_25394->v, NM(889), SITE(31239)); element(t49659, i_25508); }); !truthy(t49660) ? t49660 : Value(!truthy(get(q2_25393, NM(91), SITE(31240)))); })) ? (num(dt_25384) / 0.5) : ((-num(dt_25384)) / 1.2)))); })}; call(G.clamp_25, undefined, t49657, uint32_t(1)); }); put(t49663, Value(t49664), t49662); t49662; }); });
}
} }
{
Value i_25513 = ({ const Value t49665[] = {q2_25393, get(me_25385, NM(64), SITE(31242))}; call(G.roomAt_2488, undefined, t49665, uint32_t(2)); }); double d_25514 = ({ double t49668 = std::fabs(num(({ const Value t49666 = element(get(S37_25394->v, NM(766), SITE(31243)), i_25513); truthy(t49666) ? t49666 : Value(0.0); }))); (t49668 + (num(({ const Value t49667 = element(get(S37_25394->v, NM(1571), SITE(31244)), i_25513); truthy(t49667) ? t49667 : Value(0.0); })) * 0.1)); });
if ((((less(i_25513, Value(0.0), 3) && less(i_25513, get(q2_25393, NM(1565), SITE(31245)), 0)) && (d_25514 > 0.025)) && ({ Value t49669 = get(A3_25387->v, NM(104), SITE(31246)); less(t49669, get(S37_25394->v, NM(1572), SITE(31247)), 1); }))) {
{
(void)({ Value t49671 = S37_25394->v; ({ const Value t49670 = add(get(A3_25387->v, NM(104), SITE(31248)), Value(1.5)); set(t49671, NM(1572), t49670, SITE(31249)); t49670; }); });
(void)({ const Value t49672 = get(S37_25394->v, NM(904), SITE(31250)); ({ const Value t49673[] = {made(SHAPE(454), {TX(2085), Value(((-27.0) + (60.0 * Jmin(0.2, d_25514)))), Value((0.55 + (0.1 * Jmod(num(get(A3_25387->v, NM(104), SITE(31251))), 1.0)))), add(get(me_25385, NM(64), SITE(31252)), Value(6.0))})}; invoke(t49672, NM(5), SITE(31253), t49673, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_25394->v, NM(904), SITE(31254)), SITE(31255)), Value(6.0), 1)) {
(void)({ const Value t49674 = get(S37_25394->v, NM(904), SITE(31256)); ({ const Value t49675[] = {Value(0.0), Value((num(lengthOf(get(S37_25394->v, NM(904), SITE(31257)), SITE(31258))) - 6.0))}; invoke(t49674, NM(292), SITE(31259), t49675, uint32_t(2)); }); });
}
}
}
}
return shut3_25390;
}
Value w2912(const Call& c) { (void)c;  return Value(f2912(c[0], c[1], c[2], c[3])); }
// t 86379
Value f3059(Value q2_26313, Value K_26295) { 
return ({ const Value t51629 = K_26295; ({ const Value t51630[] = {({ const Value t51631 = K_26295; ({ const Value t51632[] = {({ const Value t51633 = get(K_26295, NM(154), SITE(32464)); ({ const Value t51634[] = {q2_26313}; invoke(t51633, NM(237), SITE(32465), t51634, uint32_t(1)); }); }), get(get(K_26295, NM(154), SITE(32466)), NM(63), SITE(32467)), Value(0.1)}; invoke(t51631, NM(199), SITE(32468), t51632, uint32_t(3)); }); })}; invoke(t51629, NM(198), SITE(32469), t51630, uint32_t(1)); }); });
}
// function 86532
Value w3071(const Call& c) { Globals& G = *now_; (void)c;   const double w_26377 = num(c.fn->held_()[0]); const double h4_26378 = num(c.fn->held_()[1]); const double sd_26376 = num(c.fn->held_()[2]);  Value B12_26380 = c[0]; 
return ({ const Value t51735 = G.TOWER2_2536; ({ const Value t51736[] = {B12_26380, Value(w_26377), Value(h4_26378), Value(sd_26376)}; invoke(t51735, NM(229), SITE(32528), t51736, uint32_t(4)); }); });
}
// function 86783
Value w3093(const Call& c) { (void)c;     Value v_26574 = c[0]; 
return Value((num(v_26574) * 0.5));
}
// function 88087
Value w3190(const Call& c) { (void)c;   const Value K_27310 = c.fn->held_()[0]; const Value q2_27314 = c.fn->held_()[1]; const Value S37_27315 = c.fn->held_()[2]; Box* k_27316 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3200(K_27310, q2_27314, S37_27315, num(k_27316->v));
}
// function 89161
Value w3227(const Call& c) { (void)c;   const double N8_27554 = num(c.fn->held_()[0]); const Value x_27550 = c.fn->held_()[1];  Value __27557 = c[0]; Value q2_27558 = c[1]; 
double u_27559 = (((num(q2_27558) / (N8_27554 - 1.0)) * 2.0) - 1.0);
return listed({add(x_27550, Value((u_27559 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_27559 * u_27559)))))});
}
// function 89544
Value w3258(const Call& c) { (void)c;   const Value x_27801 = c.fn->held_()[0]; const Value R3_27802 = c.fn->held_()[1]; const Value h4_27808 = c.fn->held_()[2];  Value __27815 = c[0]; Value i_27816 = c[1]; 
double a2_27817 = (M_PI * (1.0 - (num(i_27816) / 24.0)));
return listed({add(x_27801, Value((std::cos(a2_27817) * num(R3_27802)))), Value(((std::sin(a2_27817) * num(R3_27802)) * num(h4_27808)))});
}
// h4 91061
Value f3294(double q2_28082, Value sd_28050, Box* i_28063, Value n3_28031) { Globals& G = *now_; 
return ({ const Value t55519[] = {sd_28050, Value((3400.0 + q2_28082)), i_28063->v, n3_28031}; call(G.hash_29, undefined, t55519, uint32_t(4)); });
}
// function 97915
Value w3624(const Call& c) { (void)c;   const Value ro_30536 = c.fn->held_()[0];  Value p2_30561 = c[0]; 
return add(f3619(p2_30561), Value(0.4));
}
// bush2 99710
Value f3700(Value K_31106, Value X_31107, double d_31108) { Globals& G = *now_; 
Value c2_31109 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t62062 = K_31106; ({ const Value t62063[] = {listed({listed({X_31107, Value(1.05), Value(d_31108)}), listed({add(X_31107, Value(2.2)), Value(0.85), Value(d_31108)}), listed({add(X_31107, Value(2.2)), Value(1.75), Value(d_31108)}), listed({add(X_31107, Value(0.2)), Value(1.6), Value(d_31108)})}), c2_31109}; invoke(t62062, NM(625), SITE(38194), t62063, uint32_t(2)); }); });
(void)({ const Value t62064 = K_31106; ({ const Value t62065[] = {listed({listed({add(X_31107, Value(2.2)), Value(0.85), Value(d_31108)}), listed({add(X_31107, Value(7.6)), Value(1.45), Value(d_31108)}), listed({add(X_31107, Value(7.6)), Value(1.75), Value(d_31108)}), listed({add(X_31107, Value(2.2)), Value(1.75), Value(d_31108)})}), ({ const Value t62066[] = {c2_31109, Value(0.95)}; call(G.dim5_3127, undefined, t62066, uint32_t(2)); })}; invoke(t62064, NM(625), SITE(38195), t62065, uint32_t(2)); }); });
(void)({ const Value t62067 = K_31106; ({ const Value t62068[] = {add(X_31107, Value(0.3)), add(X_31107, Value(7.4)), Value(1.32), Value(1.42), Value((d_31108 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t62067, NM(317), SITE(38196), t62068, uint32_t(6)); }); });
(void)({ const Value t62069 = K_31106; ({ const Value t62070[] = {listed({listed({add(X_31107, Value(1.5)), Value(1.75), Value(d_31108)}), listed({add(X_31107, Value(3.7)), Value(1.7), Value(d_31108)}), listed({add(X_31107, Value(3.4)), Value(2.35), Value(d_31108)}), listed({add(X_31107, Value(1.9)), Value(2.35), Value(d_31108)})}), get(G.C2_3128, NM(236), SITE(38197))}; invoke(t62069, NM(625), SITE(38198), t62070, uint32_t(2)); }); });
(void)({ const Value t62071 = K_31106; ({ const Value t62072[] = {add(X_31107, Value(1.7)), add(X_31107, Value(3.3)), Value((d_31108 - 5.2)), Value((d_31108 + 5.2)), Value(2.5), Value(2.5), c2_31109}; invoke(t62071, NM(397), SITE(38199), t62072, uint32_t(7)); }); });
(void)({ const Value t62073 = K_31106; ({ const Value t62074[] = {add(X_31107, Value(1.7)), add(X_31107, Value(3.3)), Value(2.4), Value(2.52), Value((d_31108 - 5.2)), ({ const Value t62075[] = {c2_31109, Value(0.8)}; call(G.dim5_3127, undefined, t62075, uint32_t(2)); })}; invoke(t62073, NM(317), SITE(38200), t62074, uint32_t(6)); }); });
(void)({ const Value t62076 = K_31106; ({ const Value t62077[] = {listed({listed({add(X_31107, Value(6.7)), Value(1.6), Value(d_31108)}), listed({add(X_31107, Value(7.6)), Value(1.6), Value(d_31108)}), listed({add(X_31107, Value(7.8)), Value(2.9), Value(d_31108)}), listed({add(X_31107, Value(7.2)), Value(2.9), Value(d_31108)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t62076, NM(625), SITE(38201), t62077, uint32_t(2)); }); });
(void)({ const Value t62078 = K_31106; ({ const Value t62079[] = {add(X_31107, Value(1.5)), Value(0.35), Value(0.35), Value((d_31108 - 0.3)), get(G.C2_3128, NM(727), SITE(38202))}; invoke(t62078, NM(215), SITE(38203), t62079, uint32_t(5)); }); });
(void)({ const Value t62080 = K_31106; ({ const Value t62081[] = {add(X_31107, Value(1.5)), Value(0.5), Value((d_31108 - 0.28)), add(X_31107, Value(2.2)), Value(0.95), Value(d_31108), Value(0.08), get(G.C2_3128, NM(1667), SITE(38204))}; invoke(t62080, NM(550), SITE(38205), t62081, uint32_t(8)); }); });
(void)({ const Value t62082 = K_31106; ({ const Value t62083[] = {add(X_31107, Value(7.4)), Value(1.05), Value(0.14), Value(d_31108), get(G.C2_3128, NM(727), SITE(38206))}; invoke(t62082, NM(215), SITE(38207), t62083, uint32_t(5)); }); });
(void)({ const Value t62084 = K_31106; ({ const Value t62085[] = {Value((num(X_31107) - 0.12)), Value((num(X_31107) - 0.04)), Value(0.5), Value(2.2), Value(d_31108), get(G.C2_3128, NM(189), SITE(38208))}; invoke(t62084, NM(317), SITE(38209), t62085, uint32_t(6)); }); });
return undefined;
}
// skin2 99762
Value f3704(Value site_31137, Value a2_31138, Value b_31139) { Globals& G = *now_; 
Value out8_31140 = Value(array()); const Value t62138 = listOf(G.EDGE2_3139); Value L2_31141 = element(t62138, 0.0); Value R3_31142 = element(t62138, 1.0); Value q2_31143 = get(site_31137, NM(463), SITE(38236));
if (((equal(q2_31143, TX(9)) || equal(q2_31143, TX(2368))) || equal(q2_31143, TX(2369)))) {
{
double d_31165 = (equal(q2_31143, TX(2369)) ? 10.0 : 5.0);
(void)f3706(d_31165, 0.0, Value(function(w3710, "", 3, {q2_31143, L2_31141, R3_31142, out8_31140, Value(d_31165)}, 2)), a2_31138, b_31139);
(void)f3709(Value((-1.85)), MISSING, MISSING, out8_31140, a2_31138, b_31139);
}
}
if ((equal(q2_31143, TX(16)) || equal(q2_31143, TX(2370)))) {
{
(void)f3706(9.0, 1.0, Value(function(w3711, "", 3, {q2_31143, L2_31141, out8_31140}, 2)), a2_31138, b_31139);
if (equal(q2_31143, TX(16))) {
(void)f3706(17.0, 2.0, Value(function(w3712, "", 3, {out8_31140, L2_31141, R3_31142}, 2)), a2_31138, b_31139);
} else {
(void)f3706(46.0, 3.0, Value(function(w3713, "", 3, {out8_31140}, 2)), a2_31138, b_31139);
}
}
}
if (equal(q2_31143, TX(1728))) {
{
(void)f3706(13.0, 4.0, Value(function(w3714, "", 3, {L2_31141, R3_31142, out8_31140}, 2)), a2_31138, b_31139);
(void)f3706(31.0, 5.0, Value(function(w3715, "", 3, {out8_31140, L2_31141, R3_31142}, 2)), a2_31138, b_31139);
}
}
if (equal(q2_31143, TX(2371))) {
{
for (Walk t62139(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t62139.next();) { Value o_31202 = t62139.now();
(void)f3709(o_31202, 0.93, 0.5, out8_31140, a2_31138, b_31139);
}
(void)f3706(4.0, 6.0, Value(function(w3716, "", 3, {L2_31141, R3_31142, out8_31140}, 2)), a2_31138, b_31139);
}
}
if (equal(q2_31143, TX(1729))) {
{
for (Walk t62140(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t62140.next();) { Value o_31210 = t62140.now();
(void)f3709(o_31210, 1.1, 0.45, out8_31140, a2_31138, b_31139);
}
(void)f3706(6.0, 7.0, Value(function(w3717, "", 3, {L2_31141, out8_31140}, 2)), a2_31138, b_31139);
}
}
if ((equal(get(site_31137, NM(20), SITE(38237)), Value(1.0)) && less(a2_31138, Value(30.0), 0))) {
for (Walk t62141(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t62141.next();) { Value o_31215 = t62141.now();
{ double i_31216 = 0.0;
for (; (i_31216 < 5.0); (i_31216 = (i_31216 + 1.0))) {
{
Value X_31217 = ({ double t62144 = ((-3.0) + (i_31216 * 4.2)); add(Value(t62144), ({ const Value t62143[] = {Value(i_31216), Value(660.0), Value((num(o_31215) * 10.0))}; call(G.hash_29, undefined, t62143, uint32_t(3)); })); }); double v_31218 = (equal(q2_31143, TX(2371)) ? 0.8 : 0.78);
if ((less(add(X_31217, Value(5.0)), a2_31138, 1) && less(X_31217, b_31139, 0))) {
(void)({ const Value t62145 = out8_31140; ({ const Value t62146[] = {made(SHAPE(576), {listed({listed({X_31217, Value((num(o_31215) - 0.16))}), listed({add(X_31217, Value(4.5)), Value((num(o_31215) - 0.12))}), listed({add(X_31217, Value(4.5)), add(o_31215, Value(0.12))}), listed({X_31217, add(o_31215, Value(0.16))})}), listed({Value((v_31218 + (i_31216 * 0.04))), Value((v_31218 + (i_31216 * 0.04))), Value((v_31218 + (i_31216 * 0.035)))})})}; invoke(t62145, NM(5), SITE(38238), t62146, uint32_t(1)); }); });
}
}
} }
}
}
return out8_31140;
}
// function 101882
Value w3775(const Call& c) { (void)c;     Value a2_31647 = c[0]; Value b_31648 = c[1]; 
return Value(({ double t63167 = ({ Value t63165 = get(a2_31647, NM(30), SITE(38925)); (num(t63165) * num(get(a2_31647, NM(167), SITE(38926)))); }); (t63167 - ({ Value t63166 = get(b_31648, NM(30), SITE(38927)); (num(t63166) * num(get(b_31648, NM(167), SITE(38928)))); })); }));
}
// function 102258
Value w3811(const Call& c) { (void)c;   const Value r4_31796 = c.fn->held_()[0]; const double g_31808 = num(c.fn->held_()[1]); const Value rise_31803 = c.fn->held_()[2];  Value x_31842 = c[0]; Value y_31843 = c[1]; Value b2_31844 = c[2]; 
return listed({b2_31844, Value((((num(y_31843) - num(get(r4_31796, NM(611), SITE(39496)))) * g_31808) / num(rise_31803)))});
}
// one7 102874
Value f3930(Value a2_32491, Value d_32492, Value g_32488, Box* x02_32480, Value y02_32481, Box* x12_32482, Value y12_32483, Value L2_32476, Value c2_32471) { 
Value y_32493 = element(g_32488, 1.0);
for (Walk t64508(listed({listed({a2_32491, x02_32480->v, y02_32481}), listed({d_32492, x12_32482->v, y02_32481}), listed({d_32492, x12_32482->v, y12_32483}), listed({a2_32491, x02_32480->v, y02_32481}), listed({d_32492, x12_32482->v, y12_32483}), listed({a2_32491, x02_32480->v, y12_32483})})); t64508.next();) { const Value t64509 = listOf(t64508.now()); Value q2_32494 = element(t64509, 0.0); Value u_32495 = element(t64509, 1.0); Value v_32496 = element(t64509, 2.0);
(void)({ const Value t64510 = L2_32476; ({ const Value t64511[] = {element(q2_32494, 0.0), add(y_32493, v_32496), element(q2_32494, 1.0), Value(f3928(u_32495, c2_32471)), Value(f3929(v_32496, c2_32471))}; invoke(t64510, NM(5), SITE(40145), t64511, uint32_t(5)); }); });
}
return undefined;
}
// lamps 102942
double f3934(Value x_32506, double X_32507, Value Y_32508, Value H6_32509, Value q2_32510) { Globals& G = *now_; 
double W8_32511 = Jround((num(H6_32509) * 0.37)); double s2_32512 = (num(H6_32509) / 7.3); double r_32513 = (s2_32512 * 0.36); Value a2_32514 = ({ const Value t64529 = get(q2_32510, NM(549), SITE(40154)); truthy(t64529) ? t64529 : Value(0.0); }); double cx_32516 = (X_32507 + (W8_32511 / 2.0)); double d_32517 = (W8_32511 * 0.235); Value on13_32518 = TX(2383); Value M7_32519 = get(q2_32510, NM(1696), SITE(40155)); Value T4_32520 = get(q2_32510, NM(1697), SITE(40156));
(void)({ const Value t64530 = TX(2384); set(x_32506, NM(49), t64530, SITE(40157)); t64530; });
(void)({ const Value t64531 = TX(2385); set(x_32506, NM(140), t64531, SITE(40158)); t64531; });
(void)({ const double t64532 = 1.0; set(x_32506, NM(144), Value(t64532), SITE(40159)); t64532; });
(void)({ const Value t64533 = x_32506; invoke(t64533, NM(141), SITE(40160), nullptr, uint32_t(0)); });
(void)({ const Value t64534 = x_32506; ({ const Value t64535[] = {Value((X_32507 + 0.5)), add(Y_32508, Value(0.5)), Value(W8_32511), H6_32509, Value(5.0)}; invoke(t64534, NM(1486), SITE(40161), t64535, uint32_t(5)); }); });
(void)({ const Value t64536 = x_32506; invoke(t64536, NM(143), SITE(40162), nullptr, uint32_t(0)); });
(void)({ const Value t64537 = x_32506; invoke(t64537, NM(145), SITE(40163), nullptr, uint32_t(0)); });
(void)({ const Value t64538 = TX(2386); set(x_32506, NM(49), t64538, SITE(40164)); t64538; });
(void)({ const Value t64539 = x_32506; ({ const Value t64540[] = {Value((cx_32516 - 0.5)), add(Y_32508, Value(6.0)), Value(1.0), Value((num(H6_32509) - 12.0))}; invoke(t64539, NM(243), SITE(40165), t64540, uint32_t(4)); }); });

for (Walk t64541(listed({listed({Value((-d_32517)), T4_32520}), listed({Value(d_32517), M7_32519})})); t64541.next();) { const Value t64542 = listOf(t64541.now()); Value e_32529 = element(t64542, 0.0); Value l_32530 = element(t64542, 1.0);
{
(void)({ Value t64546 = add(Value(cx_32516), e_32529); Value t64547 = f3935(Value(0.0), Y_32508, s2_32512); f3936(t64546, t64547, Value(!!truthy(({ Value t64544; t64544 = ({ const Value t64545 = l_32530; if (t64545.none()) goto L64543; get(t64545, NM(1698), SITE(40166)); }); L64543: t64544; }))), on13_32518, 0.86, x_32506, r_32513); });
(void)({ Value t64551 = add(Value(cx_32516), e_32529); Value t64552 = f3935(Value(1.0), Y_32508, s2_32512); f3936(t64551, t64552, Value(!!truthy(({ Value t64549; t64549 = ({ const Value t64550 = l_32530; if (t64550.none()) goto L64548; get(t64550, NM(1471), SITE(40167)); }); L64548: t64549; }))), on13_32518, 0.86, x_32506, r_32513); });
{ double i_32531 = 0.0;
for (; (i_32531 < 3.0); (i_32531 = (i_32531 + 1.0))) {
(void)({ Value t64556 = add(Value(cx_32516), e_32529); Value t64557 = f3935(Value((i_32531 + 2.0)), Y_32508, s2_32512); Value t64558 = ({ const Value t64555 = ({ const bool t64554 = less(e_32529, Value(0.0), 1); t64554 ? Value(t64554) : T4_32520; }); !truthy(t64555) ? t64555 : Value((truthy(get(q2_32510, NM(1699), SITE(40168))) ? equal(a2_32514, Value(3.0)) : equal(a2_32514, Value((i_32531 + 1.0))))); }); f3936(t64556, t64557, t64558, get(G.C_113, NM(58), SITE(40169)), MISSING, x_32506, r_32513); });
} }
(void)({ Value t64559 = add(Value(cx_32516), e_32529); Value t64560 = f3935(Value(5.0), Y_32508, s2_32512); f3936(t64559, t64560, Value((less(a2_32514, Value(4.0), 3) && (less(e_32529, Value(0.0), 0) ? !!truthy(T4_32520) : !truthy(get(M7_32519, NM(459), SITE(40170)))))), TX(2387), MISSING, x_32506, r_32513); });
(void)({ Value t64564 = add(Value(cx_32516), e_32529); Value t64565 = f3935(Value(6.0), Y_32508, s2_32512); bool t64566 = !!truthy(({ Value t64562; t64562 = ({ const Value t64563 = l_32530; if (t64563.none()) goto L64561; get(t64563, NM(459), SITE(40171)); }); L64561: t64562; })); f3936(t64564, t64565, Value(t64566), get(G.C_113, NM(1079), SITE(40172)), MISSING, x_32506, r_32513); });
}
}
if (truthy(get(q2_32510, NM(367), SITE(40173)))) {
{
(void)({ const Value t64567 = TX(32); set(x_32506, NM(52), t64567, SITE(40174)); t64567; });
(void)({ const Value t64568 = TX(2388); set(x_32506, NM(1700), t64568, SITE(40175)); t64568; });
for (Walk t64569(({ Arr* t64571 = array(3); t64571->push(listed({Value(0.0), TX(2389), get(M7_32519, NM(1698), SITE(40176))})); t64571->push(listed({Value(1.0), TX(2390), get(M7_32519, NM(1471), SITE(40177))})); spread(t64571, (truthy(get(M7_32519, NM(459), SITE(40178))) ? listed({listed({Value(6.0), TX(2391), Value(1.0)})}) : Value(array()))); Value{t64571}; })); t64569.next();) { const Value t64570 = listOf(t64569.now()); Value i_32532 = element(t64570, 0.0); Value s22_32533 = element(t64570, 1.0); Value lit6_32534 = element(t64570, 2.0);
{
(void)({ const Value t64573 = ({ const Value t64572[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t64572, uint32_t(2)); }); set(x_32506, NM(48), t64573, SITE(40179)); t64573; });
(void)({ const double t64574 = 3.0; set(x_32506, NM(144), Value(t64574), SITE(40180)); t64574; });
(void)({ const Value t64575 = TX(72); set(x_32506, NM(138), t64575, SITE(40181)); t64575; });
(void)({ const Value t64576 = TX(2392); set(x_32506, NM(140), t64576, SITE(40182)); t64576; });
(void)({ const Value t64577 = x_32506; ({ const Value t64578[] = {s22_32533, Value((X_32507 - 7.0)), f3935(i_32532, Y_32508, s2_32512)}; invoke(t64577, NM(1701), SITE(40183), t64578, uint32_t(3)); }); });
(void)({ const Value t64579 = (equal(i_32532, Value(6.0)) ? get(G.C_113, NM(1079), SITE(40184)) : (truthy(lit6_32534) ? TX(2383) : get(G.C_113, NM(59), SITE(40185)))); set(x_32506, NM(49), t64579, SITE(40186)); t64579; });
(void)({ const Value t64580 = x_32506; ({ const Value t64581[] = {s22_32533, Value((X_32507 - 7.0)), f3935(i_32532, Y_32508, s2_32512)}; invoke(t64580, NM(53), SITE(40187), t64581, uint32_t(3)); }); });
}
}
(void)({ const Value t64582 = TX(35); set(x_32506, NM(52), t64582, SITE(40188)); t64582; });
(void)({ const Value t64583 = TX(2393); set(x_32506, NM(1700), t64583, SITE(40189)); t64583; });
}
}
return W8_32511;
}
// hash3 103235
double f3945(double q2_32603) { 
double s2_32604 = (std::sin(((q2_32603 * 91.7) + 3.1)) * 43758.5453);
return (s2_32604 - std::floor(s2_32604));
}
// V3 103895
Value f4000(Value p_32968, double u_32969, double v_32970, Value b_32962, Value e_32960) { 
return ({ const Value t65431 = b_32962; ({ const Value t65432[] = {Value(({ Value t65433 = element(p_32968, 0.0); (num(t65433) - num(element(e_32960, 0.0))); })), Value(({ Value t65434 = element(p_32968, 1.0); (num(t65434) - num(element(e_32960, 1.0))); })), Value(({ Value t65435 = element(p_32968, 2.0); (num(t65435) - num(element(e_32960, 2.0))); })), Value(u_32969), Value(v_32970)}; invoke(t65431, NM(5), SITE(40678), t65432, uint32_t(5)); }); });
}
// mast4 104071
bool f4026(double X_33127, double i0_33088, double G15_33083, double i1_33089) { 
return ((X_33127 > (i0_33088 * G15_33083)) && (X_33127 < (i1_33089 * G15_33083)));
}
// W8 104311
Value f4062(double a2_33338, Value h4_33339, double M7_33317, double wide4_33314, Value seed2_33316, double H6_33315) { 
return listed({Value(((((a2_33338 / M7_33317) * wide4_33314) * 4.0) + double(i32(num(seed2_33316)) & i32(63.0)))), Value(((num(h4_33339) * H6_33315) * 1.4))});
}
// sideOf 106567
Value f4127(Value o_33722) { Globals& G = *now_; 
if (({ Value t66340 = get(o_33722, NM(1377), SITE(41219)); !equal(t66340, ({ 0.0; undefined; })); })) {
{
Value A3_33729 = ({ Value t66341 = G.ART_1167; element(t66341, get(o_33722, NM(1377), SITE(41220))); });
return made(SHAPE(615), {Value(true), Value((({ Value t66342 = get(A3_33729, NM(512), SITE(41221)); (num(t66342) - num(get(A3_33729, NM(514), SITE(41222)))); }) * 100.0)), ({ const Value t66343 = get(A3_33729, NM(557), SITE(41223)); ({ const Value t66344[] = {Value(function(w4128, "", 1, {A3_33729}, 2))}; invoke(t66343, NM(41), SITE(41224), t66344, uint32_t(1)); }); }), get(A3_33729, NM(350), SITE(41225)), Value(function(w4129, "wing", 1, {A3_33729}, 2)), Value(function(w4130, "draw", 2, {o_33722, A3_33729}, 2))});
}
}
if (({ Value t66345 = get(o_33722, NM(1736), SITE(41226)); !equal(t66345, ({ 0.0; undefined; })); })) {
{
Value K2_33735 = ({ Value t66346 = get(o_33722, NM(9), SITE(41227)); f433(t66346, get(o_33722, NM(530), SITE(41228))); }); Value p2_33736 = ({ Value t66347 = get(K2_33735, NM(511), SITE(41229)); element(t66347, get(o_33722, NM(1736), SITE(41230))); }); double tail3_33737 = (truthy(get(o_33722, NM(1736), SITE(41234))) ? 0.0 : ({ Value t66349 = get(p2_33736, NM(513), SITE(41231)); (num(t66349) - ({ Value t66348 = get(K2_33735, NM(528), SITE(41232)); (num(t66348) - (num(get(K2_33735, NM(11), SITE(41233))) / 2.0)); })); })); Value all6_33738 = f4127(({ Obj* t66350 = object(3); copyInto(t66350, o_33722); t66350->put(NM(1736), ({ 0.0; undefined; })); t66350->put(NM(94), ({ Obj* t66351 = object(2); copyInto(t66351, get(o_33722, NM(94), SITE(41235))); t66351->put(NM(267), get(o_33722, NM(1736), SITE(41236))); Value{t66351}; })); Value{t66350}; }));
return made(SHAPE(616), {Value((({ Value t66352 = get(p2_33736, NM(512), SITE(41237)); (num(t66352) - num(get(p2_33736, NM(513), SITE(41238)))); }) * 100.0)), Value((num(get(p2_33736, NM(407), SITE(41239))) * 100.0)), Value(true), ({ const Value t66353 = get(p2_33736, NM(30), SITE(41240)); ({ const Value t66354[] = {Value(function(w4132, "", 1, {p2_33736}, 2))}; invoke(t66353, NM(41), SITE(41241), t66354, uint32_t(1)); }); }), Value(function(w4133, "draw", 2, {Value(tail3_33737), all6_33738}, 2))});
}
}
Value K_33723 = ({ Value t66355 = get(o_33722, NM(9), SITE(41242)); f433(t66355, get(o_33722, NM(530), SITE(41243))); }); double len_33724 = (num(get(K_33723, NM(11), SITE(41244))) * 100.0); double back4_33725 = ((num(get(K_33723, NM(528), SITE(41245))) * 100.0) - (len_33724 / 2.0)); Value axles_33726 = ({ const Value t66356 = get(K_33723, NM(511), SITE(41246)); ({ const Value t66357[] = {Value(function(w4134, "", 2, {K_33723, Value(back4_33725)}, 2))}; invoke(t66356, NM(452), SITE(41247), t66357, uint32_t(1)); }); });
Value p_33728 = ({ const Value t66358 = get(o_33722, NM(1069), SITE(41248)); truthy(t66358) ? t66358 : TX(1829); });
return made(SHAPE(617), {Value(len_33724), axles_33726, Value((num(get(K_33723, NM(407), SITE(41249))) * 100.0)), get(element(get(K_33723, NM(511), SITE(41250)), 0.0), NM(320), SITE(41251)), Value(function(w4138, "draw", 2, {o_33722, p_33728, K_33723}, 2))});
}
// face4 106940
Value w4204(const Call& c) { Globals& G = *now_; (void)c;   const Value open10_34057 = c.fn->held_()[0]; const Value E2_33818 = c.fn->held_()[1]; const Value len_33829 = c.fn->held_()[2]; const Value big3_33821 = c.fn->held_()[3]; const Value side7_33817 = c.fn->held_()[4]; Box* trim_33820 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_34043 = c.fn->held_()[6]; const Value Hd_33846 = c.fn->held_()[7]; const double zH_33848 = num(c.fn->held_()[8]); const Value uH_33853 = c.fn->held_()[9]; const Value put5_33867 = c.fn->held_()[10]; const Value pz_34054 = c.fn->held_()[11]; const Value py2_34055 = c.fn->held_()[12]; const Value V3_33866 = c.fn->held_()[13]; const double tw_33833 = num(c.fn->held_()[14]); const double kE_33835 = num(c.fn->held_()[15]); const double S37_33823 = num(c.fn->held_()[16]); const double sideY_33832 = num(c.fn->held_()[17]); const double th_33834 = num(c.fn->held_()[18]); const double TT_33825 = num(c.fn->held_()[19]); const double kS_33831 = num(c.fn->held_()[20]);  Value a2_34123 = c[0]; Value b_34124 = c[1]; Value c__34125 = c[2]; Value d_34126 = c[3]; Value na_34127 = c[4]; Value nb_34128 = c[5]; Value nc_34129 = c[6]; Value nd_34130 = c[7]; Value sx_34131 = c[8]; 
Value N8_34132 = ({ const Value t67338[] = {listed({({ Value t67341 = ({ Value t67340 = ({ Value t67339 = element(na_34127, 0.0); add(t67339, element(nb_34128, 0.0)); }); add(t67340, element(nc_34129, 0.0)); }); add(t67341, element(nd_34130, 0.0)); }), ({ Value t67344 = ({ Value t67343 = ({ Value t67342 = element(na_34127, 1.0); add(t67342, element(nb_34128, 1.0)); }); add(t67343, element(nc_34129, 1.0)); }); add(t67344, element(nd_34130, 1.0)); }), ({ Value t67347 = ({ Value t67346 = ({ Value t67345 = element(na_34127, 2.0); add(t67345, element(nb_34128, 2.0)); }); add(t67346, element(nc_34129, 2.0)); }); add(t67347, element(nd_34130, 2.0)); })})}; call(G.norm_3407, undefined, t67338, uint32_t(1)); }); double s2_34133 = std::fabs(num(element(N8_34132, 0.0))); double back5_34134 = (-num(element(N8_34132, 2.0))); Value fore2_34135 = element(N8_34132, 2.0); double y_34136 = (num(({ Value t67350 = ({ Value t67349 = ({ Value t67348 = element(a2_34123, 1.0); add(t67348, element(b_34124, 1.0)); }); add(t67349, element(c__34125, 1.0)); }); add(t67350, element(d_34126, 1.0)); })) / 4.0); Value free4_34137 = ({ const Value t67353 = ({ const Value t67351 = lengthOf(open10_34057, SITE(41783)); !truthy(t67351) ? t67351 : Value((s2_34133 > 0.35)); }); !truthy(t67353) ? t67353 : f4202((num(({ Value t67352 = element(a2_34123, 2.0); add(t67352, element(c__34125, 2.0)); })) / 2.0), y_34136, open10_34057); });
double k_34138 = 0.0; Value f3_34139 = undefined; double mode_34140 = 0.0;
double zm_34141 = (num(({ Value t67354 = element(a2_34123, 2.0); add(t67354, element(c__34125, 2.0)); })) / 2.0); Value g_34142 = get(E2_33818, NM(1734), SITE(41784)); double turn4_34143 = (truthy(({ const Value t67368 = ({ const Value t67367 = ({ const Value t67366 = ({ const Value t67365 = ({ const Value t67364 = g_34142; !truthy(t67364) ? t67364 : Value(less(Value(zm_34141), element(({ const Value t67362 = get(g_34142, NM(6), SITE(41788)); ({ const Value t67363[] = {Value((-1.0))}; invoke(t67362, NM(6), SITE(41789), t67363, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t67365) ? t67365 : Value(less(Value(y_34136), element(get(g_34142, NM(33), SITE(41790)), 0.0), 1)); }); !truthy(t67366) ? t67366 : Value(less(Value(y_34136), element(get(g_34142, NM(33), SITE(41791)), 1.0), 0)); }); !truthy(t67367) ? t67367 : Value(less(element(N8_34132, 1.0), Value(0.92), 0)); }); !truthy(t67368) ? t67368 : Value(less(fore2_34135, Value(0.5), 0)); })) ? ((({ double t67361 = std::fabs(({ Value t67359 = ({ const Value t67355[] = {get(g_34142, NM(6), SITE(41785)), Value(({ Value t67356 = element(a2_34123, 2.0); Jmax(num(t67356), num(element(c__34125, 2.0))); }))}; call(G.line4_3406, undefined, t67355, uint32_t(2)); }); (num(t67359) - num(({ const Value t67357[] = {get(g_34142, NM(6), SITE(41786)), Value(({ Value t67358 = element(a2_34123, 2.0); Jmin(num(t67358), num(element(c__34125, 2.0))); }))}; call(G.line4_3406, undefined, t67357, uint32_t(2)); }))); })); (t67361 > (std::fabs(({ Value t67360 = element(a2_34123, 2.0); (num(t67360) - num(element(c__34125, 2.0))); })) * 0.85)); }) || less(Value(zm_34141), element(element(get(g_34142, NM(6), SITE(41787)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn4_34143)) {
{
(void)(f3_34139 = ((turn4_34143 == 1.0) ? Value(function(w4205, "", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)) : Value(function(w4206, "", 1, {Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2))));
(void)(mode_34140 = ((turn4_34143 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t67369 = free4_34137; !truthy(t67369) ? t67369 : Value((s2_34133 > Jmax(back5_34134, num(fore2_34135)))); }))) {
{
(void)(k_34138 = (({ Value t67370 = get(free4_34137, NM(0), SITE(41792)); less(t67370, Value((num(len_33829) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_34139 = Value(function(w4207, "f3", 0, {}, 2)));
}
} else {
if ((((s2_34133 > Jmax(back5_34134, num(fore2_34135))) && (s2_34133 > (truthy(({ const Value t67371 = big3_33821; !truthy(t67371) ? t67371 : lengthOf(open10_34057, SITE(41793)); })) ? 0.62 : 0.35))) && !f4200((num(({ Value t67372 = element(a2_34123, 2.0); add(t67372, element(c__34125, 2.0)); })) / 2.0), y_34136, pz_34054, py2_34055))) {
(void)(f3_34139 = Value(function(w4208, "f3", 1, {Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2)));
} else {
if (less(Value(back5_34134), (less(Value(y_34136), add(({ const Value t67374 = get(E2_33818, NM(636), SITE(41795)); truthy(t67374) ? t67374 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t67373 = get(E2_33818, NM(620), SITE(41794)); truthy(t67373) ? t67373 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_34139 = Value(function(w4209, "f3", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)));
(void)(mode_34140 = 1.0);
}
} else {
if ((less(fore2_34135, Value((less(Value(y_34136), add(({ const Value t67375 = get(E2_33818, NM(636), SITE(41796)); truthy(t67375) ? t67375 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_34135, Value((num(element(N8_34132, 1.0)) * 0.9)), 1) || less(Value(y_34136), add(({ const Value t67376 = get(E2_33818, NM(636), SITE(41797)); truthy(t67376) ? t67376 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_34139 = Value(function(w4210, "f3", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)));
(void)(mode_34140 = 2.0);
}
} else {
{
(void)(k_34138 = (truthy(({ const Value t67383 = ({ const Value t67381 = get(side7_33817, NM(248), SITE(41800)); !truthy(t67381) ? t67381 : Value((y_34136 < (num(({ const Value t67380 = get(E2_33818, NM(636), SITE(41801)); truthy(t67380) ? t67380 : Value(90.0); })) * 0.62))); }); truthy(t67383) ? t67383 : Value(less(Value(y_34136), ({ const Value t67382 = get(E2_33818, NM(238), SITE(41802)); truthy(t67382) ? t67382 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t67379 = trim_33820->v; !truthy(t67379) ? t67379 : Value(less(Value(y_34136), ({ const Value t67378 = ({ const Value t67377 = get(E2_33818, NM(477), SITE(41798)); truthy(t67377) ? t67377 : get(E2_33818, NM(636), SITE(41799)); }); truthy(t67378) ? t67378 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_34139 = Value(function(w4211, "f3", 0, {}, 2)));
if (truthy(({ const Value t67389 = ({ const Value t67386 = bay4_34043; !truthy(t67386) ? t67386 : Value(({ double t67385 = (num(({ Value t67384 = element(a2_34123, 2.0); add(t67384, element(c__34125, 2.0)); })) / 2.0); (t67385 > (num(element(bay4_34043, 0.0)) - 2.0)); })); }); !truthy(t67389) ? t67389 : Value(({ double t67388 = (num(({ Value t67387 = element(a2_34123, 2.0); add(t67387, element(c__34125, 2.0)); })) / 2.0); less(Value(t67388), element(bay4_34043, 1.0), 0); })); }))) {
(void)(k_34138 = 4.0);
}
if (truthy(({ const Value t67394 = ({ const Value t67390 = Hd_33846; !truthy(t67390) ? t67390 : Value((k_34138 < 3.0)); }); !truthy(t67394) ? t67394 : Value((({ Value t67391 = element(a2_34123, 2.0); Value t67392 = element(b_34124, 2.0); Value t67393 = element(c__34125, 2.0); Jmin(Jmin(Jmin(num(t67391), num(t67392)), num(t67393)), num(element(d_34126, 2.0))); }) > (zH_33848 - 4.0))); }))) {
{
(void)(k_34138 = (truthy(({ const Value t67396 = trim_33820->v; !truthy(t67396) ? t67396 : Value(less(Value(y_34136), ({ const Value t67395 = get(E2_33818, NM(477), SITE(41803)); truthy(t67395) ? t67395 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_34139 = uH_33853);
}
}
}
}
}
}
}
}
(void)({ sx_34131; undefined; });
Value T4_34144 = listed({listed({a2_34123, na_34127}), listed({b_34124, nb_34128}), listed({c__34125, nc_34129}), listed({a2_34123, na_34127}), listed({c__34125, nc_34129}), listed({d_34126, nd_34130})});
for (Walk t67397((less(sx_34131, Value(0.0), 1) ? T4_34144 : ({ const Value t67399 = T4_34144; invoke(t67399, NM(187), SITE(41804), nullptr, uint32_t(0)); }))); t67397.next();) { const Value t67398 = listOf(t67397.now()); Value p_34150 = element(t67398, 0.0); Value q2_34151 = element(t67398, 1.0);
(void)({ Value t67401 = ({ const Value t67400[] = {p_34150}; call(f3_34139, undefined, t67400, uint32_t(1)); }); double t67402 = k_34138; f4187(p_34150, t67401, Value(t67402), Value(mode_34140), q2_34151, V3_33866, len_33829); });
}
return undefined;
}
// doors2 109524
Value f4333(Value P14_34740, double x_34741, double y02_34742, double y12_34743, Value o_34744) { Globals& G = *now_; if (missing(o_34744)) o_34744 = Value(object()); 
(void)({ const Value t68136 = P14_34740; ({ const Value t68137[] = {({ const Value t68138[] = {Value((-x_34741)), Value(y02_34742), Value(x_34741), Value(y12_34743), Value(1.5)}; call(G.bx_3413, undefined, t68138, uint32_t(5)); }), Value(1.2), TX(2434), Value(0.8)}; invoke(t68136, NM(168), SITE(42135), t68137, uint32_t(4)); }); });
(void)({ const Value t68139 = P14_34740; ({ const Value t68140[] = {glue({TX(2443), Value(y02_34742), TX(2446), Value(y12_34743)}), Value(1.6), TX(1414), Value(0.85)}; invoke(t68139, NM(168), SITE(42136), t68140, uint32_t(4)); }); });
Value n3_34745 = ({ const Value t68141 = get(o_34744, NM(1765), SITE(42137)); !t68141.none() ? t68141 : Value(4.0); });
{ double i_34746 = 0.0;
for (; less(Value(i_34746), n3_34745, 0); (i_34746 = (i_34746 + 1.0))) {
{
Value y_34747 = ({ const Value t68143[] = {Value((y02_34742 + 14.0)), Value((y12_34743 - 20.0)), Value(({ double t68144 = i_34746; (t68144 / (num(n3_34745) - 1.0)); }))}; call(G.I_3411, undefined, t68143, uint32_t(3)); });
(void)({ const Value t68145 = P14_34740; ({ const Value t68146[] = {({ const Value t68147[] = {Value((x_34741 - 15.0)), y_34747, Value((x_34741 + 2.0)), add(y_34747, Value(5.4)), Value(1.0)}; call(G.bx_3413, undefined, t68147, uint32_t(5)); }), TX(2447)}; invoke(t68145, NM(76), SITE(42138), t68146, uint32_t(2)); }); });
(void)({ const Value t68148 = P14_34740; ({ const Value t68149[] = {glue({TX(1625), Value((x_34741 - 15.0)), TX(25), ({ const Value t68150[] = {y_34747}; call(G.N4_3410, undefined, t68150, uint32_t(1)); }), TX(2426), Value((x_34741 + 1.0)), TX(25), ({ const Value t68151[] = {y_34747}; call(G.N4_3410, undefined, t68151, uint32_t(1)); })}), Value(0.7), TX(1414), Value(0.6)}; invoke(t68148, NM(1753), SITE(42139), t68149, uint32_t(4)); }); });
}
} }
for (Walk t68152(({ const Value t68153 = get(o_34744, NM(1766), SITE(42140)); truthy(t68153) ? t68153 : listed({Value(26.0), Value(66.0)}); })); t68152.next();) { Value r_34748 = t68152.now();
{
double X_34749 = ((x_34741 * num(r_34748)) / 100.0);
(void)({ const Value t68154 = P14_34740; ({ const Value t68155[] = {glue({TX(1625), ({ const Value t68156[] = {Value(X_34749)}; call(G.N4_3410, undefined, t68156, uint32_t(1)); }), TX(25), Value((y02_34742 + 2.0)), TX(2426), ({ const Value t68157[] = {Value(X_34749)}; call(G.N4_3410, undefined, t68157, uint32_t(1)); }), TX(25), Value((y12_34743 - 2.0))}), Value(2.6), TX(2447), Value(1.0)}; invoke(t68154, NM(1753), SITE(42141), t68155, uint32_t(4)); }); });
(void)({ const Value t68158 = P14_34740; ({ const Value t68159[] = {glue({TX(1625), ({ const Value t68160[] = {Value((X_34749 - 0.7))}; call(G.N4_3410, undefined, t68160, uint32_t(1)); }), TX(25), Value((y02_34742 + 2.0)), TX(2426), ({ const Value t68161[] = {Value((X_34749 - 0.7))}; call(G.N4_3410, undefined, t68161, uint32_t(1)); }), TX(25), Value((y12_34743 - 2.0))}), Value(0.7), TX(1557), Value(0.4)}; invoke(t68158, NM(1753), SITE(42142), t68159, uint32_t(4)); }); });
(void)({ const Value t68162 = P14_34740; ({ const Value t68163[] = {glue({TX(1625), ({ const Value t68164[] = {Value((X_34749 + 1.4))}; call(G.N4_3410, undefined, t68164, uint32_t(1)); }), TX(25), Value((y02_34742 + 2.0)), TX(2426), ({ const Value t68165[] = {Value((X_34749 + 1.4))}; call(G.N4_3410, undefined, t68165, uint32_t(1)); }), TX(25), Value((y12_34743 - 2.0))}), Value(0.5), TX(1414), Value(0.5)}; invoke(t68162, NM(1753), SITE(42143), t68163, uint32_t(4)); }); });
for (Walk t68166(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t68166.next();) { Value t_34751 = t68166.now();
(void)({ const Value t68167 = P14_34740; ({ const Value t68168[] = {({ const Value t68169[] = {Value((X_34749 - 3.6)), Value((num(({ const Value t68170[] = {Value(y02_34742), Value(y12_34743), t_34751}; call(G.I_3411, undefined, t68170, uint32_t(3)); })) - 2.6)), Value((X_34749 + 3.6)), add(({ const Value t68171[] = {Value(y02_34742), Value(y12_34743), t_34751}; call(G.I_3411, undefined, t68171, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3413, undefined, t68169, uint32_t(5)); }), TX(2447)}; invoke(t68167, NM(76), SITE(42144), t68168, uint32_t(2)); }); });
}
Value h4_34750 = add(Value(y02_34742), ({ const Value t68172 = get(o_34744, NM(623), SITE(42145)); !t68172.none() ? t68172 : Value(34.0); }));
(void)({ const Value t68173 = P14_34740; ({ const Value t68174[] = {glue({TX(1625), ({ const Value t68175[] = {Value(X_34749)}; call(G.N4_3410, undefined, t68175, uint32_t(1)); }), TX(25), h4_34750, TX(2426), ({ const Value t68176[] = {Value((X_34749 - (x_34741 * 0.24)))}; call(G.N4_3410, undefined, t68176, uint32_t(1)); }), TX(25), Value((num(h4_34750) - 2.0))}), Value(3.0), TX(2447), Value(1.0)}; invoke(t68173, NM(1753), SITE(42146), t68174, uint32_t(4)); }); });
(void)({ const Value t68177 = P14_34740; ({ const Value t68178[] = {glue({TX(1625), ({ const Value t68179[] = {Value(X_34749)}; call(G.N4_3410, undefined, t68179, uint32_t(1)); }), TX(25), Value((num(h4_34750) - 1.4)), TX(2426), ({ const Value t68180[] = {Value((X_34749 - (x_34741 * 0.24)))}; call(G.N4_3410, undefined, t68180, uint32_t(1)); }), TX(25), Value((num(h4_34750) - 3.4))}), Value(0.7), TX(1414), Value(0.5)}; invoke(t68177, NM(1753), SITE(42147), t68178, uint32_t(4)); }); });
}
}
return undefined;
}
// function 140768
Value w4515(const Call& c) { Globals& G = *now_; (void)c;   const double top2_35854 = num(c.fn->held_()[0]); const Value G15_35845 = c.fn->held_()[1];  Value p2_35870 = c[0]; Value w_35871 = c[1]; 
return Value(({ double t70488 = (num(w_35871) * top2_35854); (t70488 * (1.0 + ({ double t70487 = (num(get(G15_35845, NM(623), SITE(43370))) - 1.0); (t70487 * num(({ const Value t70486[] = {Value(((num(p2_35870) - num(get(G15_35845, NM(1789), SITE(43371)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t70486, uint32_t(3)); }))); }))); }));
}
// function 143469
Value w4605(const Call& c) { (void)c;   const Value d_36239 = c.fn->held_()[0];  Value g_36243 = c[0]; 
return Value(({ Value t71235 = get(g_36243, NM(910), SITE(44202)); !equal(t71235, get(d_36239, NM(1), SITE(44203))); }));
}
// function 143910
Value w4652(const Call& c) { (void)c;     Value d_36344 = c[0]; 
return get(d_36344, NM(1907), SITE(44532));
}
// function 144033
Value w4659(const Call& c) { (void)c;   const Value s2_36366 = c.fn->held_()[0];  Value c2_36377 = c[0]; 
return ({ Value t71647 = get(s2_36366, NM(1930), SITE(44565)); ({ const Value t71646 = Value(object()); put(t71647, c2_36377, t71646); t71646; }); });
}
// function 144587
Value w4725(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36612 = c.fn->held_()[0];  Value c2_36616 = c[0]; 
return ({ const Value t72473 = ({ const Value t72472[] = {s2_36612, c2_36616}; call(G.ready6_4427, undefined, t72472, uint32_t(2)); }); !truthy(t72473) ? t72473 : Value(!truthy(get(c2_36616, NM(1855), SITE(45255)))); });
}
// function 147576
Value w4916(const Call& c) { (void)c;   const Value p2_37323 = c.fn->held_()[0]; const Value s2_37276 = c.fn->held_()[1];  const Value t74990 = listOf(c[0]); Value a2_37324 = element(t74990, 0.0); Value b_37325 = element(t74990, 1.0); Value u_37326 = element(t74990, 2.0); Value v_37327 = element(t74990, 3.0); Value r_37328 = element(t74990, 4.0); Value n3_37329 = c[1]; 
return ({ const Value t74991 = p2_37323; ({ const Value t74992[] = {a2_37324, b_37325, Value(function(w4917, "", 1, {u_37326, v_37327, n3_37329, s2_37276}, 2)), r_37328}; invoke(t74991, NM(410), SITE(47612), t74992, uint32_t(4)); }); });
}
// function 149816
Value w5112(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38019 = c[0]; 
(void)({ const Value t76596 = p2_38019; ({ const Value t76597[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t76598[] = {TX(3858)}; call(dim10_37963, undefined, t76598, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t76596, NM(108), SITE(48553), t76597, uint32_t(7)); }); });
(void)({ const Value t76599 = p2_38019; ({ const Value t76600[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t76601[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim10_37963, undefined, t76601, uint32_t(1)); })}; invoke(t76599, NM(108), SITE(48554), t76600, uint32_t(5)); }); });
(void)({ const Value t76602 = p2_38019; ({ const Value t76603[] = {TX(3859), Value(0.18), Value(0.1), Value(0.06), ({ const Value t76604[] = {TX(3860)}; call(dim10_37963, undefined, t76604, uint32_t(1)); })}; invoke(t76602, NM(104), SITE(48555), t76603, uint32_t(5)); }); });
return undefined;
}
// function 151239
Value w5220(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_38315 = c.fn->held_()[0];  Value p2_38317 = c[0]; 
if (equal(n3_38315, Value(0.0))) {
(void)({ const Value t77659 = p2_38317; ({ const Value t77660[] = {({ const Value t77661 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t77662[] = {Value(function(w5221, "", 1, {}, 2))}; invoke(t77661, NM(41), SITE(49088), t77662, uint32_t(1)); }); }), TX(1643), G.INK14_4772, Value(0.004)}; invoke(t77659, NM(584), SITE(49089), t77660, uint32_t(4)); }); });
}
if (equal(n3_38315, Value(1.0))) {
{
(void)({ const Value t77663 = p2_38317; ({ const Value t77664[] = {Value(0.0), Value(0.0), Value(0.022), TX(1617), G.INK14_4772, Value(0.004)}; invoke(t77663, NM(94), SITE(49090), t77664, uint32_t(6)); }); });
(void)({ const Value t77665 = p2_38317; ({ const Value t77666[] = {Value(0.0), Value(0.0), Value(0.009), TX(4094), Value(0.0)}; invoke(t77665, NM(94), SITE(49091), t77666, uint32_t(5)); }); });
}
}
if (equal(n3_38315, Value(2.0))) {
{
(void)({ const Value t77667 = p2_38317; ({ const Value t77668[] = {Value(0.0), Value(0.0), Value(0.022), TX(1642), G.INK14_4772, Value(0.004)}; invoke(t77667, NM(94), SITE(49092), t77668, uint32_t(6)); }); });
(void)({ const Value t77669 = p2_38317; ({ const Value t77670[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4097), Value(0.007)}; invoke(t77669, NM(168), SITE(49093), t77670, uint32_t(3)); }); });
}
}
if (equal(n3_38315, Value(3.0))) {
{
(void)({ const Value t77671 = p2_38317; ({ const Value t77672[] = {Value(0.0), Value(0.0), Value(0.013), TX(4095), G.INK14_4772, Value(0.004)}; invoke(t77671, NM(94), SITE(49094), t77672, uint32_t(6)); }); });
for (Walk t77673(listed({Value((-1.0)), Value(1.0)})); t77673.next();) { Value d_38319 = t77673.now();
(void)({ const Value t77674 = p2_38317; ({ const Value t77675[] = {Value((num(d_38319) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4096), G.INK14_4772, Value(0.004)}; invoke(t77674, NM(599), SITE(49095), t77675, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 152094
Value w5332(const Call& c) { (void)c;   const Value P14_38641 = c.fn->held_()[0];  Value m3_38658 = c[0]; 
return ({ const Value t78366 = ({ const Value t78364 = m3_38658; !truthy(t78364) ? t78364 : Value(({ Value t78363 = get(m3_38658, NM(0), SITE(49531)); less(t78363, Value((num(get(P14_38641, NM(37), SITE(49532))) - 0.5)), 1); })); }); !truthy(t78366) ? t78366 : Value(({ Value t78365 = get(m3_38658, NM(0), SITE(49533)); less(t78365, add(get(P14_38641, NM(272), SITE(49534)), Value(0.4)), 0); })); });
}
// function 152151
Value w5359(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38703 = c.fn->held_()[0]; const Value t_38713 = c.fn->held_()[1]; const double dx_38714 = num(c.fn->held_()[2]); const Value G15_38704 = c.fn->held_()[3]; const double hit2_38705 = num(c.fn->held_()[4]); const double q2_38718 = num(c.fn->held_()[5]);  Value p_38722 = c[0]; 
(void)({ const Value t78475[] = {p_38722, get(P14_38703, NM(317), SITE(49615)), f5354(t_38713, hit2_38705), Value(1.0)}; call(G.mesh_1420, undefined, t78475, uint32_t(4)); });
(void)({ const Value t78476 = p_38722; ({ const Value t78477[] = {add(add(Value(dx_38714), get(G15_38704, NM(514), SITE(49616))), Value(0.16)), Value(0.86), Value(function(w5360, "", 1, {}, 2))}; invoke(t78476, NM(410), SITE(49617), t78477, uint32_t(3)); }); });
if (less(t_38713, Value(hit2_38705), 1)) {
(void)({ const Value t78478 = p_38722; ({ const Value t78479[] = {add(add(get(P14_38703, NM(317), SITE(49618)), Value(0.55)), Value((1.1 * q2_38718))), Value(0.1), Value(function(w5361, "", 1, {}, 2)), Value(((-q2_38718) * 11.0))}; invoke(t78478, NM(410), SITE(49619), t78479, uint32_t(4)); }); });
}
return undefined;
}
// function 152561
Value w5437(const Call& c) { (void)c;   const Value w_39033 = c.fn->held_()[0]; const Value G15_39031 = c.fn->held_()[1]; const Value n3_39032 = c.fn->held_()[2]; const Value c2_39030 = c.fn->held_()[3];  Value p2_39052 = c[0]; 
(void)({ const Value t79120 = p2_39052; ({ const Value t79121[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t79120, NM(289), SITE(50013), t79121, uint32_t(3)); }); });
(void)({ const Value t79122 = p2_39052; ({ const Value t79123[] = {Value(0.0), get(w_39033, NM(108), SITE(50014)), Value(function(w5438, "", 1, {G15_39031, n3_39032, c2_39030}, 2))}; invoke(t79122, NM(410), SITE(50015), t79123, uint32_t(3)); }); });
return undefined;
}
// function 152672
Value w5464(const Call& c) { (void)c;   const Value X_39142 = c.fn->held_()[0]; const double F6_39140 = num(c.fn->held_()[1]); const Value y_39150 = c.fn->held_()[2]; const bool engine3_39141 = truthy(c.fn->held_()[3]); const Value G15_39137 = c.fn->held_()[4]; const double down5_39149 = num(c.fn->held_()[5]); const Value show3_39151 = c.fn->held_()[6]; const Value mx_39145 = c.fn->held_()[7]; const double dir_39146 = num(c.fn->held_()[8]); const bool fresh4_39152 = truthy(c.fn->held_()[9]);  Value p_39155 = c[0]; 
(void)({ const Value t79273 = p_39155; ({ const Value t79274[] = {X_39142, Value(F6_39140), Value(function(w5465, "", 1, {y_39150, Value(F6_39140)}, 2))}; invoke(t79273, NM(410), SITE(50100), t79274, uint32_t(3)); }); });
(void)({ const Value t79275 = p_39155; ({ const Value t79276[] = {X_39142, y_39150, Value(function(w5466, "", 1, {Value(engine3_39141), G15_39137, Value(down5_39149)}, 2))}; invoke(t79275, NM(410), SITE(50101), t79276, uint32_t(3)); }); });
if (truthy(show3_39151)) {
(void)({ const Value t79277 = p_39155; ({ const Value t79278[] = {add(mx_39145, Value((dir_39146 * 0.36))), Value((F6_39140 + 1.46)), Value(function(w5468, "", 1, {Value(fresh4_39152)}, 2)), Value(0.0), Value(1.15)}; invoke(t79277, NM(410), SITE(50102), t79278, uint32_t(5)); }); });
}
return undefined;
}
// function 152704
Value w5478(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39192 = c[0]; 
return ({ const Value t79344[] = {p2_39192}; call(G.silencer_1359, undefined, t79344, uint32_t(1)); });
}
// function 155501
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const double h4_39703 = num(c.fn->held_()[0]);  Value p2_39732 = c[0]; 
return ({ const Value t80282[] = {p2_39732, Value(h4_39703)}; call(G.lid5_4946, undefined, t80282, uint32_t(2)); });
}
// function 161091
Value w5681(const Call& c) { (void)c;   Box* id_40011 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_40010 = c.fn->held_()[1]; const Value set7_40012 = c.fn->held_()[2]; const Value el2_40009 = c.fn->held_()[3];  Value e_40020 = c[0]; 
if (({ Value t81076 = get(e_40020, NM(2252), SITE(51621)); equal(t81076, id_40011->v); })) {
{
(void)(id_40011->v = null);
if (equal(key7_40010, TX(4456))) {
(void)f5682(Value(false));
}
(void)f5677(Value(0.0), key7_40010, el2_40009);
}
}
return undefined;
}
// function 77
Value w5744(const Call& c) { (void)c;   const Value o_40177 = c.fn->held_()[0]; const Value f3_40176 = c.fn->held_()[1];  Value a2_40178 = restArgs(c, 0); 
(void)({ Arr* t82259 = array(1); spread(t82259, a2_40178); const Value t82259r = call(o_40177, undefined, t82259->a, uint32_t(t82259->n)); keep(t82259); t82259r; });
{ try {
(void)({ const Value t82261[] = {({ const Value t82264 = ({ const Value t82262 = a2_40178; ({ const Value t82263[] = {Value(function(w5745, "", 1, {}, 2))}; invoke(t82262, NM(41), SITE(52972), t82263, uint32_t(1)); }); }); ({ const Value t82265[] = {TX(190)}; invoke(t82264, NM(42), SITE(52973), t82265, uint32_t(1)); }); })}; call(f3_40176, undefined, t82261, uint32_t(1)); });
}
 catch (Thrown& t82260) { (void)t82260; 
} }
return undefined;
}
// spring 625
Value w5823(const Call& c) { (void)c;     Value q2_40380 = c[0]; Value to_40381 = c[1]; Value w_40382 = c[2]; Value dt_40383 = c[3]; 
double e_40384 = std::exp(((-num(w_40382)) * num(dt_40383))); double d_40385 = (num(get(q2_40380, NM(0), SITE(53433))) - num(to_40381)); double j_40386 = (num(({ Value t82804 = get(q2_40380, NM(150), SITE(53434)); add(t82804, Value((num(w_40382) * d_40385))); })) * num(dt_40383));
(void)({ const double t82806 = (({ Value t82805 = get(q2_40380, NM(150), SITE(53435)); (num(t82805) - (num(w_40382) * j_40386)); }) * e_40384); set(q2_40380, NM(150), Value(t82806), SITE(53436)); t82806; });
(void)({ const Value t82807 = add(to_40381, Value(((d_40385 + j_40386) * e_40384))); set(q2_40380, NM(0), t82807, SITE(53437)); t82807; });
return undefined;
}
// function 1587
Value w5904(const Call& c) { (void)c;     Value a2_40908 = c[0]; Value i_40909 = c[1]; 
return add(a2_40908, Value((truthy(get(i_40909, NM(97), SITE(54555))) ? 0.72 : 1.0)));
}
// function 1975
Value w5966(const Call& c) { (void)c;   const Value b_41174 = c.fn->held_()[0]; const Value X_41169 = c.fn->held_()[1]; const Value Y_41181 = c.fn->held_()[2]; const Value ys2_41188 = c.fn->held_()[3];  Value r_41192 = c[0]; Value i_41193 = c[1]; 
return (truthy(i_41193) ? ({ const Value t84612 = b_41174; ({ const Value t84613[] = {({ const Value t84614[] = {r_41192}; call(X_41169, undefined, t84614, uint32_t(1)); }), ({ const Value t84615[] = {element(ys2_41188, i_41193)}; call(Y_41181, undefined, t84615, uint32_t(1)); })}; invoke(t84612, NM(147), SITE(55051), t84613, uint32_t(2)); }); }) : ({ const Value t84616 = b_41174; ({ const Value t84617[] = {({ const Value t84618[] = {r_41192}; call(X_41169, undefined, t84618, uint32_t(1)); }), ({ const Value t84619[] = {element(ys2_41188, i_41193)}; call(Y_41181, undefined, t84619, uint32_t(1)); })}; invoke(t84616, NM(148), SITE(55052), t84617, uint32_t(2)); }); }));
}
// live 3433
Value w6090(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42050 = c[0]; Value S37_42051 = c[1]; Value D9_42052 = c[2]; Value v_42053 = c[3]; 
Value t_42054 = get(v_42053, NM(104), SITE(56295)); Value N8_42055 = TX(5277); Value R02_42056 = TX(5278); Value off3_42057 = TX(5279); Value on13_42058 = listed({Value(!!truthy(get(t_42054, NM(2478), SITE(56296)))), ({ const Value t86732 = get(v_42053, NM(81), SITE(56297)); !truthy(t86732) ? t86732 : Value(less(({ const Value t86731 = get(t_42054, NM(2471), SITE(56298)); !t86731.none() ? t86731 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t86734 = get(v_42053, NM(81), SITE(56299)); !truthy(t86734) ? t86734 : Value(less(({ const Value t86733 = get(t_42054, NM(2453), SITE(56300)); truthy(t86733) ? t86733 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t86735 = get(self, NM(154), SITE(56301)); ({ const Value t86736[] = {Value(function(w6091, "", 2, {p_42050, v_42053, on13_42058}, 2))}; invoke(t86735, NM(12), SITE(56302), t86736, uint32_t(1)); }); });
(void)({ const Value t86737 = p_42050; ({ const Value t86738[] = {get(v_42053, NM(879), SITE(56303)), Value(110.0), Value(39.0), Value(21.0), R02_42056, off3_42057, made(SHAPE(1100), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t86737, NM(2472), SITE(56304), t86738, uint32_t(7)); }); });
(void)({ const Value t86739 = p_42050; ({ const Value t86740[] = {(truthy(get(v_42053, NM(81), SITE(56306))) ? Value(Jround(num(({ const Value t86741 = get(t_42054, NM(2275), SITE(56305)); !t86741.none() ? t86741 : Value(0.0); })))) : TX(26)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_42056, off3_42057, made(SHAPE(1100), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t86739, NM(2472), SITE(56307), t86740, uint32_t(7)); }); });
(void)({ const Value t86742 = p_42050; ({ const Value t86743[] = {get(v_42053, NM(57), SITE(56308)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t86744 = v_42053; ({ const Value t86745[] = {R02_42056, TX(5280)}; invoke(t86744, NM(205), SITE(56309), t86745, uint32_t(2)); }); }), off3_42057, made(SHAPE(1101), {Value(20.0), Value(0.08)})}; invoke(t86742, NM(2472), SITE(56310), t86743, uint32_t(7)); }); });
(void)({ const Value t86746 = p_42050; ({ const Value t86747[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t86748[] = {t_42054}; call(water5_41247, undefined, t86748, uint32_t(1)); }), TX(5281)}; invoke(t86746, NM(2470), SITE(56311), t86747, uint32_t(7)); }); });
(void)({ const Value t86749 = p_42050; ({ const Value t86750[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t86751[] = {Value((num(({ const Value t86752 = get(t_42054, NM(2453), SITE(56312)); truthy(t86752) ? t86752 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp51_41244, undefined, t86751, uint32_t(3)); }), TX(5281)}; invoke(t86749, NM(2470), SITE(56313), t86750, uint32_t(7)); }); });
(void)({ const Value t86753 = p_42050; ({ const Value t86754[] = {Value((-120.0)), Value((-30.0)), ({ const Value t86755[] = {Value(((-60.0) + (240.0 * num(({ const Value t86756[] = {Value((num((truthy(get(v_42053, NM(81), SITE(56315))) ? ({ const Value t86757 = get(t_42054, NM(1840), SITE(56314)); truthy(t86757) ? t86757 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp51_41244, undefined, t86756, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86755, uint32_t(1)); }), TX(4837), Value(44.0), Value(4.0), N8_42055, Value(9.0)}; invoke(t86753, NM(527), SITE(56316), t86754, uint32_t(8)); }); });
(void)({ const Value t86758 = p_42050; ({ const Value t86759[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5282)}; invoke(t86758, NM(215), SITE(56317), t86759, uint32_t(4)); }); });
(void)({ const Value t86760 = p_42050; ({ const Value t86761[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(4895)}; invoke(t86760, NM(313), SITE(56318), t86761, uint32_t(5)); }); });
(void)({ const Value t86762 = p_42050; ({ const Value t86763[] = {Value(76.0), Value(2.0), ({ const Value t86764 = p_42050; ({ const Value t86765[] = {S37_42051, get(v_42053, NM(28), SITE(56319))}; invoke(t86764, NM(1369), SITE(56320), t86765, uint32_t(2)); }); }), TX(4837), Value(76.0), Value(6.0), N8_42055, Value(15.0)}; invoke(t86762, NM(527), SITE(56321), t86763, uint32_t(8)); }); });
(void)({ const Value t86766 = p_42050; ({ const Value t86767[] = {Value(76.0), Value(2.0), Value(14.0), TX(5282)}; invoke(t86766, NM(215), SITE(56322), t86767, uint32_t(4)); }); });
(void)({ const Value t86768 = p_42050; ({ const Value t86769[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(4895)}; invoke(t86768, NM(313), SITE(56323), t86769, uint32_t(5)); }); });
return undefined;
}
// function 6060
Value w6281(const Call& c) { (void)c;     Value q2_43243 = c[0]; Value i_43244 = c[1]; 
return add(q2_43243, Value((truthy(double(i32(num(i_43244)) & i32(1.0))) ? 3.0 : 2.0)));
}
// back 6291
Value w6293(const Call& c) { Globals& G = *now_; (void)c;     Value p_43342 = c[0]; Value S37_43343 = c[1]; Value D9_43344 = c[2]; 
(void)({ const Value t90058 = p_43342; ({ const Value t90059[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t90060 = p_43342; ({ const Value t90061[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(5762), TX(5763), TX(5764)}; invoke(t90060, NM(1043), SITE(58340), t90061, uint32_t(7)); }); }), TX(5765), Value(1.2)}; invoke(t90058, NM(212), SITE(58341), t90059, uint32_t(8)); }); });
(void)({ const Value t90062 = p_43342; ({ const Value t90063[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(5766)}; invoke(t90062, NM(235), SITE(58342), t90063, uint32_t(5)); }); });
(void)({ const Value t90064 = p_43342; ({ const Value t90065[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(5766)}; invoke(t90064, NM(235), SITE(58343), t90065, uint32_t(5)); }); });
for (Walk t90066(listed({Value((-1.0)), Value(1.0)})); t90066.next();) { Value m3_43345 = t90066.now();
{ double i_43346 = 0.0;
for (; (i_43346 < 10.0); (i_43346 = (i_43346 + 1.0))) {
{
(void)({ const Value t90068 = p_43342; ({ const Value t90069[] = {Value(((num(m3_43345) * 119.0) - 16.0)), Value(((-45.0) + (i_43346 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(5767)}; invoke(t90068, NM(212), SITE(58344), t90069, uint32_t(6)); }); });
(void)({ const Value t90070 = p_43342; ({ const Value t90071[] = {Value(((num(m3_43345) * 119.0) - 15.0)), Value(((-41.0) + (i_43346 * 9.6))), Value(30.0), Value(1.0), TX(5768)}; invoke(t90070, NM(235), SITE(58345), t90071, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t90072 = p_43342; ({ const Value t90073[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t90074 = p_43342; ({ const Value t90075[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t90074, NM(1028), SITE(58346), t90075, uint32_t(3)); }); })}; invoke(t90072, NM(215), SITE(58347), t90073, uint32_t(4)); }); });
(void)({ const Value t90076 = p_43342; ({ const Value t90077[] = {Value(0.0), Value(0.0), Value(91.0), TX(5769)}; invoke(t90076, NM(215), SITE(58348), t90077, uint32_t(4)); }); });
(void)({ const Value t90078 = p_43342; ({ const Value t90079[] = {Value(0.0), Value(0.0), Value(89.0), TX(5770), TX(5771)}; invoke(t90078, NM(661), SITE(58349), t90079, uint32_t(5)); }); });
(void)({ const Value t90080 = p_43342; ({ const Value t90081[] = {S37_43343, Value(87.0), made(SHAPE(1107), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(5772), Value(0.0), TX(5772)}), TX(5773)})}; invoke(t90080, NM(2465), SITE(58350), t90081, uint32_t(3)); }); });
(void)({ const Value t90082 = p_43342; ({ const Value t90083[] = {S37_43343, get(S37_43343, NM(1079), SITE(58351)), get(S37_43343, NM(260), SITE(58352)), Value(87.6), Value(2.6), TX(5773)}; invoke(t90082, NM(881), SITE(58353), t90083, uint32_t(6)); }); });
(void)({ const Value t90084 = p_43342; ({ const Value t90085[] = {S37_43343, Value(65.0), Value(15.0), TX(5772), made(SHAPE(1132), {G.THIN_188, Value(1.0)})}; invoke(t90084, NM(2466), SITE(58354), t90085, uint32_t(5)); }); });
(void)({ const Value t90086 = p_43342; ({ const Value t90087[] = {Value(0.0), Value(0.0), Value(46.0), TX(5774)}; invoke(t90086, NM(215), SITE(58355), t90087, uint32_t(4)); }); });
(void)({ const Value t90088 = p_43342; ({ const Value t90089[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(5775)}; invoke(t90088, NM(313), SITE(58356), t90089, uint32_t(5)); }); });
(void)({ const Value t90090 = p_43342; ({ const Value t90091[] = {add(TX(5776), get(S37_43343, NM(2467), SITE(58357))), Value(2.0), Value(61.0), Value(7.6), TX(5777), made(SHAPE(1109), {TX(5276), Value(500.0), Value(52.0)})}; invoke(t90090, NM(570), SITE(58358), t90091, uint32_t(6)); }); });
(void)({ const Value t90092 = p_43342; ({ const Value t90093[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(5778), TX(5779)}; invoke(t90092, NM(212), SITE(58359), t90093, uint32_t(7)); }); });
(void)({ const Value t90094 = p_43342; ({ const Value t90095[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(5780), TX(5779)}; invoke(t90094, NM(212), SITE(58360), t90095, uint32_t(7)); }); });
return undefined;
}
// begins 7413
Value w6412(const Call& c) { (void)c;     Value t_43890 = c[0]; Value l_43891 = c[1]; Value e_43892 = c[2]; 
Value a2_43893 = add(get(t_43890, NM(64), SITE(59555)), e_43892);
for (Walk t91629(l_43891); t91629.next();) { Value q2_43894 = t91629.now();
if ((((!equal(q2_43894, t_43890) && equal(get(q2_43894, NM(9), SITE(59556)), TX(40))) && !truthy(get(q2_43894, NM(74), SITE(59557)))) && ({ Value t91630 = get(q2_43894, NM(64), SITE(59558)); less(t91630, get(t_43890, NM(64), SITE(59559)), 0); }))) {
(void)(a2_43893 = Value(({ Value t91631 = a2_43893; Jmax(num(t91631), (num(get(q2_43894, NM(65), SITE(59560))) - num(e_43892))); })));
}
}
return a2_43893;
}
// arcTo 8916
Value w6474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_44107 = restArgs(c, 0); 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91925 = get(G.P_287, NM(2482), SITE(59734)); ({ const Value t91926[] = {self, l_44107}; invoke(t91925, NM(1641), SITE(59735), t91926, uint32_t(2)); }); });
return undefined;
}
// sun 9515
Value w6515(const Call& c) { (void)c;   const Value K_44265 = c.fn->held_()[0];  Value q2_44267 = c[0]; 
return ({ const Value t92219 = K_44265; ({ const Value t92220[] = {({ const Value t92221 = K_44265; ({ const Value t92222[] = {({ const Value t92223 = get(K_44265, NM(154), SITE(60019)); ({ const Value t92224[] = {q2_44267}; invoke(t92223, NM(357), SITE(60020), t92224, uint32_t(1)); }); }), get(get(K_44265, NM(154), SITE(60021)), NM(63), SITE(60022)), Value(0.14)}; invoke(t92221, NM(199), SITE(60023), t92222, uint32_t(3)); }); })}; invoke(t92219, NM(198), SITE(60024), t92220, uint32_t(1)); }); });
}
// H6 11486
Value f6679(Value Q_45285, Value K_45258, Value i_45259) { 
return ({ const Value t94812 = get(K_45258, NM(63), SITE(61679)); ({ const Value t94813[] = {Q_45285, Value((num(get(i_45259, NM(88), SITE(61680))) - 3.0))}; invoke(t94812, NM(6), SITE(61681), t94813, uint32_t(2)); }); });
}
Value w6679(const Call& c) { (void)c; const Value K_45258 = c.fn->held_()[0]; const Value i_45259 = c.fn->held_()[1]; return Value(f6679(c[0], K_45258, i_45259)); }
// waterfall 11681
Value w6702(const Call& c) { Globals& G = *now_; (void)c;     Value K_45431 = c[0]; Value i_45432 = c[1]; Value T4_45433 = c[2]; 
const Value t95187 = K_45431; needObject(t95187); Value c2_45434 = get(t95187, NM(110), SITE(61943)); Value css11_45435 = get(t95187, NM(198), SITE(61944)); Value L2_45436 = get(t95187, NM(154), SITE(61945)); const Value t95188 = T4_45433; needObject(t95188); Value m3_45437 = get(t95188, NM(200), SITE(61946)); Value X_45438 = get(t95188, NM(90), SITE(61947)); Value y_45439 = get(t95188, NM(33), SITE(61948)); Value r_45440 = get(t95188, NM(108), SITE(61949)); double h4_45441 = (44.0 + (40.0 * num(({ const Value t95189[] = {Value(1.0)}; call(r_45440, undefined, t95189, uint32_t(1)); })))); double w_45442 = (85.0 + (55.0 * num(({ const Value t95190[] = {Value(2.0)}; call(r_45440, undefined, t95190, uint32_t(1)); })))); Value foot7_45445 = Value(function(w6705, "foot7", 1, {i_45432, K_45431, Value(w_45442)}, 2)); double n3_45446 = 16.0;
Value wood4_45448 = ({ const Value t95191 = T4_45433; ({ const Value t95192[] = {(less(get(K_45431, NM(307), SITE(61950)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t95191, NM(206), SITE(61951), t95192, uint32_t(1)); }); });
(void)({ const Value t95193 = c2_45434; invoke(t95193, NM(141), SITE(61952), nullptr, uint32_t(0)); });
(void)f6706(Value(function(w6707, "", 1, {i_45432, K_45431, Value(w_45442), Value(h4_45441)}, 2)), 1.0, n3_45446, c2_45434, X_45438, w_45442, m3_45437, y_45439);
(void)f6706(Value(function(w6708, "", 1, {K_45431, i_45432, Value(w_45442)}, 2)), (-1.0), n3_45446, c2_45434, X_45438, w_45442, m3_45437, y_45439);
(void)({ const Value t95194 = c2_45434; invoke(t95194, NM(146), SITE(61953), nullptr, uint32_t(0)); });
(void)({ const Value t95195 = wood4_45448; set(c2_45434, NM(49), t95195, SITE(61954)); t95195; });
(void)({ const Value t95196 = c2_45434; invoke(t95196, NM(143), SITE(61955), nullptr, uint32_t(0)); });
(void)({ const Value t95197 = get(T4_45433, NM(204), SITE(61956)); set(c2_45434, NM(140), t95197, SITE(61957)); t95197; });
(void)({ const double t95198 = 0.7; set(c2_45434, NM(144), Value(t95198), SITE(61958)); t95198; });
(void)({ const Value t95199 = c2_45434; invoke(t95199, NM(54), SITE(61959), nullptr, uint32_t(0)); });
(void)({ const Value t95200 = c2_45434; const Value t95202 = get(t95200, NM(163), SITE(61960)); const double t95203 = (num(t95202) * 0.5); set(t95200, NM(163), Value(t95203), SITE(61961)); t95203; });
(void)({ const Value t95204 = c2_45434; invoke(t95204, NM(145), SITE(61962), nullptr, uint32_t(0)); });
(void)({ const Value t95205 = c2_45434; invoke(t95205, NM(61), SITE(61963), nullptr, uint32_t(0)); });
(void)({ const Value t95206 = c2_45434; invoke(t95206, NM(141), SITE(61964), nullptr, uint32_t(0)); });
(void)f6706(Value(function(w6709, "", 1, {foot7_45445, Value(h4_45441), i_45432, K_45431, Value(w_45442)}, 2)), 1.0, n3_45446, c2_45434, X_45438, w_45442, m3_45437, y_45439);
(void)f6706(foot7_45445, (-1.0), n3_45446, c2_45434, X_45438, w_45442, m3_45437, y_45439);
(void)({ const Value t95207 = c2_45434; invoke(t95207, NM(146), SITE(61965), nullptr, uint32_t(0)); });
(void)({ const Value t95210 = ({ const Value t95208 = T4_45433; ({ const Value t95209[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t95208, NM(206), SITE(61966), t95209, uint32_t(1)); }); }); set(c2_45434, NM(49), t95210, SITE(61967)); t95210; });
(void)({ const Value t95211 = c2_45434; invoke(t95211, NM(143), SITE(61968), nullptr, uint32_t(0)); });
(void)({ const Value t95212 = c2_45434; invoke(t95212, NM(54), SITE(61969), nullptr, uint32_t(0)); });
(void)({ const Value t95213 = c2_45434; invoke(t95213, NM(262), SITE(61970), nullptr, uint32_t(0)); });
(void)({ const Value t95219 = ({ const Value t95214[] = {({ const Value t95215 = K_45431; ({ const Value t95216[] = {({ const Value t95217 = L2_45436; ({ const Value t95218[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t95217, NM(237), SITE(61971), t95218, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t95215, NM(199), SITE(61972), t95216, uint32_t(3)); }); }), Value(0.55)}; call(css11_45435, undefined, t95214, uint32_t(2)); }); set(c2_45434, NM(140), t95219, SITE(61973)); t95219; });
(void)({ const double t95220 = Jmax(0.6, (0.5 * num(m3_45437))); set(c2_45434, NM(144), Value(t95220), SITE(61974)); t95220; });
(void)({ const Value t95221 = TX(72); set(c2_45434, NM(138), t95221, SITE(61975)); t95221; });
(void)({ const Value t95222 = c2_45434; invoke(t95222, NM(141), SITE(61976), nullptr, uint32_t(0)); });
{ double e_45466 = 0.0;
for (; (e_45466 < 26.0); (e_45466 = (e_45466 + 1.0))) {
{
double a2_45467 = ((num(({ const Value t95224[] = {Value(3.0), Value(e_45466)}; call(r_45440, undefined, t95224, uint32_t(2)); })) - 0.5) * 2.0); double b_45468 = ({ double t95226 = f6703(Value(a2_45467), h4_45441, i_45432); (t95226 * (0.3 + (0.7 * num(({ const Value t95225[] = {Value(4.0), Value(e_45466)}; call(r_45440, undefined, t95225, uint32_t(2)); }))))); }); double d_45469 = (6.0 + (12.0 * num(({ const Value t95227[] = {Value(5.0), Value(e_45466)}; call(r_45440, undefined, t95227, uint32_t(2)); }))));
double x_45470 = (a2_45467 * w_45442);
(void)({ const Value t95228 = c2_45434; ({ const Value t95229[] = {add(X_45438, Value((x_45470 * num(m3_45437)))), Value((num(y_45439) - (b_45468 * num(m3_45437))))}; invoke(t95228, NM(148), SITE(61977), t95229, uint32_t(2)); }); });
{ double k_45471 = 1.0;
for (; (k_45471 < 4.0); (k_45471 = (k_45471 + 1.0))) {
{
(void)(x_45470 = ({ double t95232 = x_45470; (t95232 + (2.2 * (num(({ const Value t95231[] = {Value((20.0 + k_45471)), Value(e_45466)}; call(r_45440, undefined, t95231, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t95233 = c2_45434; ({ const Value t95234[] = {add(X_45438, Value((x_45470 * num(m3_45437)))), Value((num(y_45439) - ((b_45468 - ((d_45469 * k_45471) / 3.0)) * num(m3_45437))))}; invoke(t95233, NM(147), SITE(61978), t95234, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t95235 = c2_45434; invoke(t95235, NM(145), SITE(61979), nullptr, uint32_t(0)); });
(void)({ const Value t95237 = ({ const Value t95236[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css11_45435, undefined, t95236, uint32_t(2)); }); set(c2_45434, NM(49), t95237, SITE(61980)); t95237; });
{ double e_45472 = 0.0;
for (; (e_45472 < 6.0); (e_45472 = (e_45472 + 1.0))) {
{
double a2_45473 = ({ double t95240 = ((-1.0) + (e_45472 / 3.0)); (t95240 + (0.1 * num(({ const Value t95239[] = {Value(30.0), Value(e_45472)}; call(r_45440, undefined, t95239, uint32_t(2)); })))); }); double b_45474 = f6703(Value(a2_45473), h4_45441, i_45432);
(void)({ const Value t95241 = c2_45434; invoke(t95241, NM(141), SITE(61981), nullptr, uint32_t(0)); });
(void)({ const Value t95242 = c2_45434; ({ const Value t95243[] = {add(X_45438, Value(((a2_45473 * w_45442) * num(m3_45437)))), Value((num(y_45439) - (b_45474 * num(m3_45437))))}; invoke(t95242, NM(148), SITE(61982), t95243, uint32_t(2)); }); });
(void)({ const Value t95244 = c2_45434; ({ const Value t95245[] = {add(X_45438, Value((((a2_45473 * w_45442) + 9.0) * num(m3_45437)))), Value((num(y_45439) - ((b_45474 - 7.0) * num(m3_45437))))}; invoke(t95244, NM(147), SITE(61983), t95245, uint32_t(2)); }); });
(void)({ const Value t95246 = c2_45434; ({ const Value t95247[] = {add(X_45438, Value(((((a2_45473 * w_45442) + 6.0) + (8.0 * num(({ const Value t95248[] = {Value(31.0), Value(e_45472)}; call(r_45440, undefined, t95248, uint32_t(2)); })))) * num(m3_45437)))), add(y_45439, Value((2.0 * num(m3_45437))))}; invoke(t95246, NM(147), SITE(61984), t95247, uint32_t(2)); }); });
(void)({ const Value t95249 = c2_45434; ({ const Value t95250[] = {add(X_45438, Value((((a2_45473 * w_45442) - 4.0) * num(m3_45437)))), add(y_45439, Value((2.0 * num(m3_45437))))}; invoke(t95249, NM(147), SITE(61985), t95250, uint32_t(2)); }); });
(void)({ const Value t95251 = c2_45434; invoke(t95251, NM(146), SITE(61986), nullptr, uint32_t(0)); });
(void)({ const Value t95252 = c2_45434; invoke(t95252, NM(143), SITE(61987), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t95253 = c2_45434; invoke(t95253, NM(61), SITE(61988), nullptr, uint32_t(0)); });
if (less(get(K_45431, NM(307), SITE(61989)), Value(0.4), 1)) {
{
Value Q_45475 = f92(K_45431, T4_45433, undefined); Value l_45476 = Value(array());
{ double e_45477 = 1.0;
for (; (e_45477 < 20.0); (e_45477 = (e_45477 + 1.0))) {
{
double a2_45478 = ((e_45477 / 10.0) - 1.0);
if (({ double t95255 = f6703(Value(a2_45478), h4_45441, i_45432); (t95255 > (f6704(Value(a2_45478), K_45431, i_45432, w_45442) + 9.0)); })) {
(void)({ const Value t95256 = l_45476; ({ const Value t95257[] = {listed({Value((a2_45478 * w_45442)), Value(({ double t95259 = f6703(Value(a2_45478), h4_45441, i_45432); (t95259 + ((11.0 + (7.0 * std::fabs(num(({ const Value t95258[] = {get(i_45432, NM(86), SITE(61990)), Value(9.0), Value((a2_45478 * 9.0))}; call(G.noise_30, undefined, t95258, uint32_t(3)); }))))) * (1.0 - (a2_45478 * a2_45478)))); }))})}; invoke(t95256, NM(5), SITE(61991), t95257, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t95260[] = {K_45431, Q_45475, l_45476, Value(function(w6710, "", 1, {r_45440}, 2))}; call(G.cap_435, undefined, t95260, uint32_t(4)); });
}
}
Value fir2_45449 = get(get(K_45431, NM(247), SITE(61992)), NM(346), SITE(61993));
(void)({ const Value t95261 = c2_45434; invoke(t95261, NM(141), SITE(61994), nullptr, uint32_t(0)); });
{ double e_45480 = 0.0;
for (; (e_45480 < 15.0); (e_45480 = (e_45480 + 1.0))) {
{
double a2_45481 = ({ double t95264 = ((-1.02) + (e_45480 / 7.0)); (t95264 + (0.08 * num(({ const Value t95263[] = {Value(40.0), Value(e_45480)}; call(r_45440, undefined, t95263, uint32_t(2)); })))); });
if ((std::fabs(((a2_45481 * w_45442) - 3.0)) > 11.0)) {
(void)({ const Value t95265 = K_45431; ({ const Value t95266[] = {c2_45434, element(fir2_45449, Jmod(e_45480, 5.0)), add(X_45438, Value(((a2_45481 * w_45442) * num(m3_45437)))), Value((num(y_45439) - ((f6704(Value(a2_45481), K_45431, i_45432, w_45442) - 0.5) * num(m3_45437)))), Value(((9.0 + (9.0 * num(({ const Value t95267[] = {Value(41.0), Value(e_45480)}; call(r_45440, undefined, t95267, uint32_t(2)); })))) * num(m3_45437)))}; invoke(t95265, NM(250), SITE(61995), t95266, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t95268 = wood4_45448; set(c2_45434, NM(49), t95268, SITE(61996)); t95268; });
(void)({ const Value t95269 = c2_45434; invoke(t95269, NM(143), SITE(61997), nullptr, uint32_t(0)); });
(void)({ const Value t95270 = get(T4_45433, NM(204), SITE(61998)); set(c2_45434, NM(140), t95270, SITE(61999)); t95270; });
(void)({ const double t95271 = 0.6; set(c2_45434, NM(144), Value(t95271), SITE(62000)); t95271; });
(void)({ const Value t95272 = c2_45434; invoke(t95272, NM(54), SITE(62001), nullptr, uint32_t(0)); });
(void)({ const Value t95273 = c2_45434; const Value t95275 = get(t95273, NM(163), SITE(62002)); const double t95276 = (num(t95275) * 0.5); set(t95273, NM(163), Value(t95276), SITE(62003)); t95276; });
(void)({ const Value t95277 = c2_45434; invoke(t95277, NM(145), SITE(62004), nullptr, uint32_t(0)); });
(void)({ const Value t95278 = c2_45434; invoke(t95278, NM(61), SITE(62005), nullptr, uint32_t(0)); });
bool ice_45450 = less(get(K_45431, NM(307), SITE(62006)), Value(0.6), 1); double W8_45451 = Jmax(1.6, (3.4 * num(m3_45437))); Value white2_45452 = ({ const Value t95279[] = {({ const Value t95280 = K_45431; ({ const Value t95281[] = {get(L2_45436, NM(246), SITE(62007)), G.WHITE5_421, Value((0.25 + (0.62 * num(get(L2_45436, NM(231), SITE(62008))))))}; invoke(t95280, NM(199), SITE(62009), t95281, uint32_t(3)); }); }), Value((ice_45450 ? 0.95 : 0.85))}; call(css11_45435, undefined, t95279, uint32_t(2)); }); double H6_45453 = f6703(Value(0.0), h4_45441, i_45432); double k__45454 = (W8_45451 / num(m3_45437));
(void)({ const Value t95282 = white2_45452; set(c2_45434, NM(49), t95282, SITE(62010)); t95282; });
(void)f6711((-1.0), (H6_45453 + 0.5), (H6_45453 * 0.5), (k__45454 * 0.4), (k__45454 * 0.9), c2_45434, X_45438, r_45440, m3_45437, y_45439);
(void)({ const Value t95283 = c2_45434; invoke(t95283, NM(141), SITE(62011), nullptr, uint32_t(0)); });
(void)({ const Value t95284 = c2_45434; ({ const Value t95285[] = {add(X_45438, Value((((-1.0) - (k__45454 * 0.5)) * num(m3_45437)))), Value((num(y_45439) - ((H6_45453 * 0.51) * num(m3_45437))))}; invoke(t95284, NM(148), SITE(62012), t95285, uint32_t(2)); }); });
(void)({ const Value t95286 = c2_45434; ({ const Value t95287[] = {add(X_45438, Value((((-1.0) + (k__45454 * 0.5)) * num(m3_45437)))), Value((num(y_45439) - ((H6_45453 * 0.52) * num(m3_45437))))}; invoke(t95286, NM(147), SITE(62013), t95287, uint32_t(2)); }); });
(void)({ const Value t95288 = c2_45434; ({ const Value t95289[] = {add(X_45438, Value(((3.0 + (k__45454 * 0.4)) * num(m3_45437)))), Value((num(y_45439) - ((H6_45453 * 0.485) * num(m3_45437))))}; invoke(t95288, NM(147), SITE(62014), t95289, uint32_t(2)); }); });
(void)({ const Value t95290 = c2_45434; ({ const Value t95291[] = {add(X_45438, Value(((3.0 + (k__45454 * 0.4)) * num(m3_45437)))), Value((num(y_45439) - ((H6_45453 * 0.44) * num(m3_45437))))}; invoke(t95290, NM(147), SITE(62015), t95291, uint32_t(2)); }); });
(void)({ const Value t95292 = c2_45434; ({ const Value t95293[] = {add(X_45438, Value(((3.0 - (k__45454 * 0.4)) * num(m3_45437)))), Value((num(y_45439) - ((H6_45453 * 0.45) * num(m3_45437))))}; invoke(t95292, NM(147), SITE(62016), t95293, uint32_t(2)); }); });
(void)({ const Value t95294 = c2_45434; invoke(t95294, NM(146), SITE(62017), nullptr, uint32_t(0)); });
(void)({ const Value t95295 = c2_45434; invoke(t95295, NM(143), SITE(62018), nullptr, uint32_t(0)); });
(void)f6711(3.0, (H6_45453 * 0.49), 0.0, (k__45454 * 0.7), (k__45454 * 1.7), c2_45434, X_45438, r_45440, m3_45437, y_45439);
if (!ice_45450) {
{
(void)({ const double t95296 = Jmax(0.6, (0.35 * num(m3_45437))); set(c2_45434, NM(144), Value(t95296), SITE(62019)); t95296; });
(void)({ const Value t95300 = ({ const Value t95297[] = {({ const Value t95298 = K_45431; ({ const Value t95299[] = {get(L2_45436, NM(246), SITE(62020)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t95298, NM(199), SITE(62021), t95299, uint32_t(3)); }); }), Value(0.5)}; call(css11_45435, undefined, t95297, uint32_t(2)); }); set(c2_45434, NM(140), t95300, SITE(62022)); t95300; });
(void)({ const Value t95301 = c2_45434; invoke(t95301, NM(141), SITE(62023), nullptr, uint32_t(0)); });
{ double e_45492 = 0.0;
for (; (e_45492 < 9.0); (e_45492 = (e_45492 + 1.0))) {
{
Value q2_45493 = ({ Value t95303 = get(K_45431, NM(105), SITE(62024)); f47(t95303, 0.5, e_45492, Value(9.0), undefined); }); bool lo_45494 = (Jmod(e_45492, 3.0) == 0.0); double b_45495 = (lo_45494 ? (H6_45453 * (1.0 - (0.46 * num(q2_45493)))) : ((H6_45453 * 0.47) * (1.0 - num(q2_45493)))); double a2_45496 = (lo_45494 ? (-1.0) : (3.0 + ({ double t95305 = ((num(({ const Value t95304[] = {Value(52.0), Value(e_45492)}; call(r_45440, undefined, t95304, uint32_t(2)); })) - 0.5) * k__45454); (t95305 * num(add(Value(0.6), q2_45493))); })));
(void)({ const Value t95306 = c2_45434; ({ const Value t95307[] = {add(X_45438, Value((a2_45496 * num(m3_45437)))), Value((num(y_45439) - (b_45495 * num(m3_45437))))}; invoke(t95306, NM(148), SITE(62025), t95307, uint32_t(2)); }); });
(void)({ const Value t95308 = c2_45434; ({ const Value t95309[] = {add(X_45438, Value((a2_45496 * num(m3_45437)))), Value((num(y_45439) - (Jmax(0.0, (b_45495 - (H6_45453 * 0.06))) * num(m3_45437))))}; invoke(t95308, NM(147), SITE(62026), t95309, uint32_t(2)); }); });
}
} }
(void)({ const Value t95310 = c2_45434; invoke(t95310, NM(145), SITE(62027), nullptr, uint32_t(0)); });
Value mist5_45491 = ({ const Value t95311 = K_45431; ({ const Value t95312[] = {get(L2_45436, NM(246), SITE(62028)), G.WHITE5_421, Value(0.6)}; invoke(t95311, NM(199), SITE(62029), t95312, uint32_t(3)); }); });
{ double e_45497 = 0.0;
for (; (e_45497 < 7.0); (e_45497 = (e_45497 + 1.0))) {
{
Value q2_45498 = ({ Value t95314 = get(K_45431, NM(105), SITE(62030)); f47(t95314, 0.16, e_45497, Value(7.0), undefined); }); Value x_45499 = add(X_45438, Value(((3.0 + ((e_45497 - 3.0) * 2.4)) * num(m3_45437)))); double yy_45500 = (num(y_45439) - ((1.0 + (num(q2_45498) * 11.0)) * num(m3_45437))); double R3_45501 = ((3.0 + (num(q2_45498) * 7.0)) * num(m3_45437));
(void)({ double t95315 = (0.3 * std::sin((M_PI * num(q2_45498)))); f55(c2_45434, x_45499, Value(yy_45500), (R3_45501 * 1.4), mist5_45491, Value(t95315), Value(e_45497)); });
}
} }
}
}
return undefined;
}
// snowpoles 12685
Value w6757(const Call& c) { (void)c;     Value K_45859 = c[0]; Value q2_45860 = c[1]; Value T4_45861 = c[2]; 
const Value t96671 = K_45859; needObject(t96671); Value c2_45862 = get(t96671, NM(110), SITE(63068)); const Value t96672 = T4_45861; needObject(t96672); Value m3_45863 = get(t96672, NM(200), SITE(63069));
{ double j_45864 = 0.0;
for (; (j_45864 < 12.0); (j_45864 = (j_45864 + 1.0))) {
{
const Value t96677 = listOf(({ const Value t96674 = T4_45861; ({ const Value t96675[] = {({ Value t96676 = get(q2_45860, NM(64), SITE(63070)); add(t96676, Value(((j_45864 - 6.0) * 12.0))); })}; invoke(t96674, NM(6), SITE(63071), t96675, uint32_t(1)); }); })); Value x_45865 = element(t96677, 0.0); Value y_45866 = element(t96677, 1.0);
(void)({ const double t96678 = Jmax(1.2, (0.09 * num(m3_45863))); set(c2_45862, NM(144), Value(t96678), SITE(63072)); t96678; });
{ double e_45867 = 0.0;
for (; (e_45867 < 5.0); (e_45867 = (e_45867 + 1.0))) {
{
(void)({ const Value t96682 = ({ const Value t96680 = T4_45861; ({ const Value t96681[] = {(truthy(double(i32(e_45867) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t96680, NM(143), SITE(63073), t96681, uint32_t(1)); }); }); set(c2_45862, NM(140), t96682, SITE(63074)); t96682; });
(void)({ const Value t96683 = c2_45862; invoke(t96683, NM(141), SITE(63075), nullptr, uint32_t(0)); });
(void)({ const Value t96684 = c2_45862; ({ const Value t96685[] = {x_45865, Value((num(y_45866) - ((e_45867 * 0.6) * num(m3_45863))))}; invoke(t96684, NM(148), SITE(63076), t96685, uint32_t(2)); }); });
(void)({ const Value t96686 = c2_45862; ({ const Value t96687[] = {x_45865, Value((num(y_45866) - (((e_45867 + 1.0) * 0.6) * num(m3_45863))))}; invoke(t96686, NM(147), SITE(63077), t96687, uint32_t(2)); }); });
(void)({ const Value t96688 = c2_45862; invoke(t96688, NM(145), SITE(63078), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// share 14739
Value w6910(const Call& c) { (void)c;   const Value C4_47035 = c.fn->held_()[0]; const Value sd_47000 = c.fn->held_()[1]; const Value K_46991 = c.fn->held_()[2]; const Value k_47034 = c.fn->held_()[3];  Value X_47036 = c[0]; Value zz_47037 = c[1]; 
return Value(({ Value t99974 = ({ const Value t99970 = C4_47035; ({ const Value t99971[] = {sd_47000, X_47036, zz_47037}; invoke(t99970, NM(14), SITE(65085), t99971, uint32_t(3)); }); }); (num(t99974) * num(({ const Value t99972 = get(K_46991, NM(101), SITE(65086)); ({ const Value t99973[] = {X_47036, Value(function(w6911, "", 1, {k_47034}, 2))}; invoke(t99972, NM(274), SITE(65087), t99973, uint32_t(2)); }); }))); }));
}
// ropes 15975
Value w6991(const Call& c) { Globals& G = *now_; (void)c;     Value K_47378 = c[0]; Value q2_47379 = c[1]; Value T4_47380 = c[2]; 
if (!truthy(({ const Value t100708[] = {K_47378}; call(G.out_521, undefined, t100708, uint32_t(1)); }))) {
return undefined;
}
Value g_47381 = ({ const Value t100709[] = {K_47378, Value(70.0), Value(1.15), Value((num(({ const Value t100710 = T4_47380; ({ const Value t100711[] = {Value(1.0)}; invoke(t100710, NM(108), SITE(65573), t100711, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100709, uint32_t(4)); });
{ double e_47382 = 0.0;
for (; (e_47382 < 2.0); (e_47382 = (e_47382 + 1.0))) {
(void)({ const Value t100713 = K_47378; ({ const Value t100714[] = {Value(({ Value t100717 = ({ Value t100715 = get(q2_47379, NM(64), SITE(65574)); add(t100715, get(g_47381, NM(0), SITE(65575))); }); (num(t100717) - (({ Value t100716 = get(g_47381, NM(96), SITE(65576)); (num(t100716) * e_47382); }) * 1.4)); })), get(q2_47379, NM(88), SITE(65577)), ({ Obj* t100718 = object(7); copyInto(t100718, ({ const Value t100719 = K_47378; ({ const Value t100720[] = {({ Value t100721 = get(q2_47379, NM(92), SITE(65578)); add(t100721, Value(e_47382)); })}; invoke(t100719, NM(330), SITE(65579), t100720, uint32_t(1)); }); })); t100718->put(NM(93), Value(({ double t100722 = (num(get(g_47381, NM(1180), SITE(65580))) * 4.4); (t100722 + e_47382); }))); t100718->put(NM(96), get(g_47381, NM(96), SITE(65581))); t100718->put(NM(10), TX(62)); t100718->put(NM(129), ({ Value t100723 = listed({TX(6096), TX(951)}); element(t100723, e_47382); })); t100718->put(NM(125), Value(4.0)); t100718->put(NM(126), ({ Value t100724 = listed({TX(6140), TX(6074)}); element(t100724, e_47382); })); Value{t100718}; })}; invoke(t100713, NM(107), SITE(65582), t100714, uint32_t(3)); }); });
} }
return undefined;
}
// function 17960
Value w7074(const Call& c) { (void)c;     Value col_47772 = c[0]; Value n3_47773 = c[1]; 
return listed({({ const Value t101690 = ({ const Value t101688 = ({ const Value t101686 = ({ Arr* t101683 = array(1); spread(t101683, ({ const Value t101685 = ({ const Value t101684[] = {Value(12.0)}; call(global(NM(136), SITE(66149)), undefined, t101684, uint32_t(1)); }); invoke(t101685, NM(421), SITE(66150), nullptr, uint32_t(0)); })); Value{t101683}; }); ({ const Value t101687[] = {Value(function(w7075, "", 1, {n3_47773}, 2))}; invoke(t101686, NM(4), SITE(66151), t101687, uint32_t(1)); }); }); ({ const Value t101689[] = {Value(function(w7076, "", 1, {}, 2))}; invoke(t101688, NM(41), SITE(66152), t101689, uint32_t(1)); }); }); ({ const Value t101691[] = {TX(26)}; invoke(t101690, NM(42), SITE(66153), t101691, uint32_t(1)); }); }), col_47772});
}
// function 19083
Value w7137(const Call& c) { (void)c;     Value __47964 = c[0]; Value i_47965 = c[1]; 
return add(i_47965, Value(5.0));
}
// drop3 19436
Value w7182(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_48170 = c.fn->held_()[0]; const Value t_48167 = c.fn->held_()[1];  Value o_48176 = c[0]; 
(void)({ const Value t102838 = get(self, NM(37), SITE(67271)); ({ const Value t102839[] = {made(SHAPE(1245), {({ const Value t102840 = M7_48170; ({ const Value t102841[] = {o_48176}; invoke(t102840, NM(159), SITE(67272), t102841, uint32_t(1)); }); }), t_48167, Value(3.0)})}; invoke(t102838, NM(5), SITE(67273), t102839, uint32_t(1)); }); });
(void)({ const Value t102842 = M7_48170; ({ const Value t102843[] = {o_48176}; invoke(t102842, NM(476), SITE(67274), t102843, uint32_t(1)); }); });
return undefined;
}
// aisle 19788
Value w7213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48355 = c[0]; Value v_48356 = c[1]; Value N8_48357 = c[2]; 
Value T4_48358 = get(self, NM(809), SITE(67762));
if (truthy(get(T4_48358, NM(2593), SITE(67763)))) {
return null;
}
bool need3_48359 = false;
double reach6_48360 = ((num(v_48356) * 5.5) + 30.0);
for (Walk t103263(get(T4_48358, NM(168), SITE(67764))); t103263.next();) { Value o_48361 = t103263.now();
{
if (truthy(({ const Value t103264 = get(o_48361, NM(502), SITE(67765)); truthy(t103264) ? t103264 : Value(less(get(o_48361, NM(96), SITE(67766)), Value(0.0), 0)); }))) {
continue;
}
double d_48362 = (num(get(o_48361, NM(64), SITE(67767))) - num(s2_48355));
if (((d_48362 < (((-num(({ Value t103265 = get(o_48361, NM(11), SITE(67768)); add(t103265, get(T4_48358, NM(11), SITE(67769))); }))) / 2.0) - 1.0)) || (d_48362 > reach6_48360))) {
continue;
}
double slow4_48363 = (num(v_48356) - num(get(o_48361, NM(150), SITE(67770))));
if (((slow4_48363 < 2.5) || !truthy(({ const Value t103273 = ({ const Value t103269 = ({ const bool t103266 = less(get(o_48361, NM(150), SITE(67771)), Value(2.5), 0); t103266 ? Value(t103266) : get(o_48361, NM(1429), SITE(67772)); }); truthy(t103269) ? t103269 : ({ const bool t103268 = ({ Value t103267 = get(o_48361, NM(1935), SITE(67773)); !equal(t103267, ({ 0.0; undefined; })); }); !t103268 ? Value(t103268) : get(o_48361, NM(45), SITE(67774)); }); }); truthy(t103273) ? t103273 : ({ const bool t103272 = less(get(o_48361, NM(150), SITE(67775)), Value(9.0), 0); !t103272 ? Value(t103272) : ({ const Value t103270 = get(T4_48358, NM(168), SITE(67776)); ({ const Value t103271[] = {Value(function(w7214, "", 1, {o_48361}, 2))}; invoke(t103270, NM(8), SITE(67777), t103271, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_48364 = ((d_48362 - (num(({ Value t103274 = get(o_48361, NM(11), SITE(67778)); add(t103274, get(T4_48358, NM(11), SITE(67779))); })) / 2.0)) / slow4_48363);
if ((t_48364 > 5.5)) {
continue;
}
if (((less(N8_48357, Value(1.0), 1) && !truthy(({ const Value t103275 = get(T4_48358, NM(168), SITE(67780)); ({ const Value t103276[] = {Value(function(w7215, "", 1, {o_48361, v_48356}, 2))}; invoke(t103275, NM(8), SITE(67781), t103276, uint32_t(1)); }); }))) && less(get(o_48361, NM(6), SITE(67782)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t103277 = true; set(o_48361, NM(45), Value(t103277), SITE(67783)); t103277; });
(void)({ const Value t103279 = (truthy(({ const bool t103278 = less(get(o_48361, NM(6), SITE(67785)), Value(0.55), 1); t103278 ? Value(t103278) : get(o_48361, NM(498), SITE(67786)); })) ? add(get(o_48361, NM(498), SITE(67784)), Value(0.3)) : Value((less(N8_48357, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_48361, NM(1935), t103279, SITE(67787)); t103279; });
(void)({ const double t103280 = 1.2; set(o_48361, NM(2575), Value(t103280), SITE(67788)); t103280; });
if ((t_48364 < 3.0)) {
(void)(need3_48359 = true);
}
}
}
if (!need3_48359) {
return null;
}
({ const Value t103281 = get(self, NM(2180), SITE(67789)); const Value t103283 = get(t103281, NM(935), SITE(67790)); const double t103284 = (num(t103283) + 1.0); set(t103281, NM(935), Value(t103284), SITE(67791)); t103284; });
for (Walk t103285(get(T4_48358, NM(168), SITE(67792))); t103285.next();) { Value o_48367 = t103285.now();
if (((((less(get(o_48367, NM(96), SITE(67793)), Value(0.0), 0) && !truthy(get(o_48367, NM(502), SITE(67794)))) && ({ Value t103286 = get(o_48367, NM(64), SITE(67795)); less(t103286, Value((num(s2_48355) - 4.0)), 1); })) && ((num(get(o_48367, NM(64), SITE(67796))) - num(s2_48355)) < reach6_48360)) && equal(N8_48357, Value(1.0)))) {
{
(void)({ const double t103288 = Jmin(num(({ const Value t103287 = get(o_48367, NM(1935), SITE(67797)); !t103287.none() ? t103287 : Value(9.0); })), (-0.35)); set(o_48367, NM(1935), Value(t103288), SITE(67798)); t103288; });
(void)({ const double t103289 = 0.8; set(o_48367, NM(2575), Value(t103289), SITE(67799)); t103289; });
}
}
}
return Value((less(N8_48357, Value(1.0), 1) ? 0.5 : 0.47));
}
// function 20332
Value w7263(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_48643 = c.fn->held_()[0]; const Value E2_48648 = c.fn->held_()[1];  Value e_48650 = c[0]; 
return Value((((({ Value t103910 = get(e_48650, NM(529), SITE(68395)); !equal(t103910, get(self, NM(809), SITE(68396))); }) && ({ Value t103911 = get(get(e_48650, NM(529), SITE(68397)), NM(96), SITE(68398)); !equal(t103911, get(o_48643, NM(96), SITE(68399))); })) && ({ Value t103912 = get(get(e_48650, NM(529), SITE(68400)), NM(2577), SITE(68401)); !equal(t103912, ({ 0.0; undefined; })); })) && (less(get(o_48643, NM(96), SITE(68408)), Value(0.0), 1) ? ({ double t103914 = (num(({ Value t103913 = get(e_48650, NM(75), SITE(68402)); add(t103913, get(e_48650, NM(76), SITE(68403))); })) / 2.0); less(Value(t103914), get(E2_48648, NM(528), SITE(68404)), 0); }) : ({ double t103916 = (num(({ Value t103915 = get(e_48650, NM(75), SITE(68405)); add(t103915, get(e_48650, NM(76), SITE(68406))); })) / 2.0); less(Value(t103916), get(E2_48648, NM(528), SITE(68407)), 1); }))));
}
// function 20363
Value w7268(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_48665 = c[0]; 
return ({ const Value t103947 = self; ({ const Value t103948[] = {o_48665}; invoke(t103947, NM(542), SITE(68435), t103948, uint32_t(1)); }); });
}
// word 20499
Value w7280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_48701 = c[0]; Value t104068 = c[1]; if (t104068.undef()) t104068 = TX(32); Value right_48702 = t104068; 
if (((({ Value t104069 = get(self, NM(1167), SITE(68568)); !equal(t104069, ({ 0.0; undefined; })); }) && (({ Value t104070 = get(get(self, NM(809), SITE(68569)), NM(105), SITE(68570)); (num(t104070) - num(get(self, NM(1167), SITE(68571)))); }) < 2.0)) && ({ Value t104071 = get(get(self, NM(809), SITE(68572)), NM(105), SITE(68573)); less(t104071, get(self, NM(1167), SITE(68574)), 3); }))) {
return listed({TX(6200), TX(26)});
}
if (!truthy(get(self, NM(81), SITE(68575)))) {
return null;
}
if (truthy(get(self, NM(362), SITE(68576)))) {
return listed({glue({TX(6201)}), TX(2598)});
}
if ((!equal(get(self, NM(550), SITE(68577)), null) && less(get(self, NM(550), SITE(68578)), Value(0.0), 1))) {
return listed({glue({TX(6202), ({ const Value t104072[] = {get(self, NM(550), SITE(68579))}; call(far6_48701, undefined, t104072, uint32_t(1)); }), TX(6203), (truthy(right_48702) ? glue({TX(3097), right_48702}) : TX(6204))}), (equal(get(self, NM(117), SITE(68580)), null) ? TX(4605) : TX(2598))});
}
return null;
}
// backs 20796
Value w7305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48881 = c[0]; Value t_48882 = c[1]; Value me_48883 = c[2]; Value g_48884 = c[3]; Value rel_48885 = c[4]; 
Value T4_48886 = get(self, NM(809), SITE(69071));
if (({ Value t104549 = get(o_48881, NM(2617), SITE(69072)); less(t104549, get(T4_48886, NM(105), SITE(69073)), 1); })) {
return undefined;
}
Value r_48887 = ({ const Value t104550 = self; ({ const Value t104551[] = {o_48881, t_48882, me_48883, Value(Jmin(9.0, num(add(add(t_48882, Value((num(add(({ Value t104552 = get(o_48881, NM(11), SITE(69074)); add(t104552, get(T4_48886, NM(11), SITE(69075))); }), Value(6.0))) / Jmax(2.0, num(rel_48885))))), Value(1.0)))))}; invoke(t104550, NM(1180), SITE(69076), t104551, uint32_t(4)); }); });
if (((!truthy(r_48887) || less(get(r_48887, NM(835), SITE(69077)), Value(0.0), 1)) || (({ Value t104555 = get(r_48887, NM(2605), SITE(69078)); less(t104555, add(({ const Value t104553 = self; ({ const Value t104554[] = {o_48881}; invoke(t104553, NM(2616), SITE(69079), t104554, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_48884, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t104556 = add(get(T4_48886, NM(105), SITE(69080)), Value(1.6)); set(o_48881, NM(2617), t104556, SITE(69081)); t104556; });
Value why_48888 = (truthy(get(r_48887, NM(833), SITE(69087))) ? TX(6208) : (truthy(get(r_48887, NM(2606), SITE(69086))) ? TX(2619) : (truthy(({ const Value t104557[] = {get(r_48887, NM(88), SITE(69082)), ({ const Value t104558 = get(T4_48886, NM(30), SITE(69083)); ({ const Value t104559[] = {get(o_48881, NM(64), SITE(69084))}; invoke(t104558, NM(98), SITE(69085), t104559, uint32_t(1)); }); })}; call(G.S__684, undefined, t104557, uint32_t(2)); })) ? TX(2125) : TX(940))));
(void)({ const Value t104560 = self; ({ const Value t104561[] = {o_48881, r_48887, t_48882, why_48888, Value(G.LONG_626)}; invoke(t104560, NM(2619), SITE(69088), t104561, uint32_t(5)); }); });
return undefined;
}
// pour 22293
Value w7402(const Call& c) { Globals& G = *now_; (void)c;     Value t_49407 = c[0]; 
Value a2_49408 = ({ const Value t106291[] = {t_49407, Value(0.0), Value(0.7)}; call(G.ease2_718, undefined, t106291, uint32_t(3)); });
return made(SHAPE(1280), {Value(0.06), ({ const Value t106292[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_49408}; call(G.mid2_720, undefined, t106292, uint32_t(3)); }), ({ const Value t106293[] = {G.E_722, listed({Value(0.16), Value(0.16)}), a2_49408}; call(G.mid2_720, undefined, t106293, uint32_t(3)); }), Value(0.16)});
}
// shake 22365
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value t_49455 = c[0]; 
return made(SHAPE(597), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t106381[] = {Value((num(t_49455) * 9.0))}; call(G.sin2_708, undefined, t106381, uint32_t(1)); })))))}), G.E_722, Value(0.05)});
}
// blend2 23231
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49521 = c[0]; Value b_49522 = c[1]; Value k_49523 = c[2]; 
Value l_49524 = ({ const Value t106501 = G.MIX_741; ({ const Value t106502[] = {a2_49521}; invoke(t106501, NM(159), SITE(71133), t106502, uint32_t(1)); }); });
if (!truthy(l_49524)) {
{
if (less(get(G.MIX_741, NM(160), SITE(71134)), Value(500.0), 1)) {
(void)({ const Value t106503 = G.MIX_741; invoke(t106503, NM(161), SITE(71135), nullptr, uint32_t(0)); });
}
(void)({ const Value t106504 = G.MIX_741; ({ const Value t106505[] = {a2_49521, (l_49524 = construct(global(NM(375), SITE(71136)), nullptr, uint32_t(0)))}; invoke(t106504, NM(162), SITE(71137), t106505, uint32_t(2)); }); });
}
}
Value e_49525 = add(b_49522, Value(double(i32((num(k_49523) * 1000.0)) | i32(0.0)))); Value r_49526 = ({ const Value t106506 = l_49524; ({ const Value t106507[] = {e_49525}; invoke(t106506, NM(159), SITE(71138), t106507, uint32_t(1)); }); });
if (truthy(r_49526)) {
return r_49526;
}
Value p_49527 = ({ const Value t106508[] = {a2_49521}; call(G.rgb_740, undefined, t106508, uint32_t(1)); }); Value q2_49528 = ({ const Value t106509[] = {b_49522}; call(G.rgb_740, undefined, t106509, uint32_t(1)); }); Value s2_49529 = glue({TX(2366), ({ const Value t106512 = ({ const Value t106510 = p_49527; ({ const Value t106511[] = {Value(function(w7493, "", 2, {q2_49528, k_49523}, 2))}; invoke(t106510, NM(41), SITE(71139), t106511, uint32_t(1)); }); }); invoke(t106512, NM(42), SITE(71140), nullptr, uint32_t(0)); }), TX(76)});
if (less(get(l_49524, NM(160), SITE(71141)), Value(90.0), 1)) {
(void)({ const Value t106513 = l_49524; invoke(t106513, NM(161), SITE(71142), nullptr, uint32_t(0)); });
}
(void)({ const Value t106514 = l_49524; ({ const Value t106515[] = {e_49525, s2_49529}; invoke(t106514, NM(162), SITE(71143), t106515, uint32_t(2)); }); });
return s2_49529;
}
// x 26407
double f7565(Value i_49858, Value n3_49850, double m3_49852) { Globals& G = *now_; 
return ({ double t107055 = (({ Value t107054 = add(Value((num(n3_49850) * m3_49852)), i_49858); (num(t107054) - G.PAD_836); }) + 0.5); (t107055 * G.STEP3_835); });
}
// beside 26567
Value w7596(const Call& c) { Globals& G = *now_; (void)c;     Value d_49996 = c[0]; 
return Value((1.0 - num(({ const Value t107353[] = {({ const Value t107354[] = {d_49996}; call(G.abs4_854, undefined, t107354, uint32_t(1)); }), Value((num(get(G.STOP_553, NM(80), SITE(71655))) - 14.0)), add(get(G.STOP_553, NM(80), SITE(71656)), Value(32.0))}; call(G.ease_28, undefined, t107353, uint32_t(3)); }))));
}
// function 27786
Value w7705(const Call& c) { (void)c;     Value g2_50331 = c[0]; 
return Value(equal(get(g2_50331, NM(498), SITE(72601)), TX(922)));
}
// roofBird 28474
Value w7747(const Call& c) { (void)c;     Value kind3_50519 = c[0]; Value t109176 = c[1]; if (t109176.undef()) t109176 = Value(object()); Value o_50520 = t109176; 
return Value(function(w7748, "", 1, {kind3_50519, o_50520}, 0));
}
// function 32964
static Sleeper g7830(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50760 = c[0]; 
Value m3_50761 = ({ const Value t110602 = S37_50760; ({ const Value t110603[] = {({ const Value t110604 = S37_50760; ({ const Value t110605[] = {TX(876), TX(662), TX(16), TX(661)}; invoke(t110604, NM(899), SITE(74319), t110605, uint32_t(4)); }); }), TX(677)}; invoke(t110602, NM(900), SITE(74320), t110603, uint32_t(2)); }); }); Value a2_50762 = ({ const Value t110606 = S37_50760; ({ const Value t110607[] = {({ const Value t110608 = S37_50760; ({ const Value t110609[] = {TX(934), TX(711)}; invoke(t110608, NM(899), SITE(74321), t110609, uint32_t(2)); }); }), TX(677)}; invoke(t110606, NM(900), SITE(74322), t110607, uint32_t(2)); }); });
(void)({ const Value t110610 = TX(536); set(a2_50762, NM(10), t110610, SITE(74323)); t110610; });
(void)({ const Value t110613 = ({ const Value t110611 = S37_50760; ({ const Value t110612[] = {TX(340), TX(942), TX(943), TX(944)}; invoke(t110611, NM(899), SITE(74324), t110612, uint32_t(4)); }); }); set(a2_50762, NM(131), t110613, SITE(74325)); t110613; });
(void)(co_await Each{({ const Value t110614 = S37_50760; ({ const Value t110615[] = {({ const Value t110616 = m3_50761; ({ const Value t110617[] = {add(get(S37_50760, NM(0), SITE(74326)), Value(0.8)), get(S37_50760, NM(88), SITE(74327))}; invoke(t110616, NM(898), SITE(74328), t110617, uint32_t(2)); }); }), ({ const Value t110618 = a2_50762; ({ const Value t110619[] = {get(S37_50760, NM(0), SITE(74329)), get(S37_50760, NM(88), SITE(74330))}; invoke(t110618, NM(898), SITE(74331), t110619, uint32_t(2)); }); })}; invoke(t110614, NM(240), SITE(74332), t110615, uint32_t(2)); }); })});
(void)({ const Value t110620 = TX(49); set(m3_50761, NM(95), t110620, SITE(74333)); t110620; });
(void)({ const Value t110621 = TX(49); set(m3_50761, NM(10), t110621, SITE(74334)); t110621; });
(void)(co_await Each{({ const Value t110622 = a2_50762; ({ const Value t110623[] = {TX(945), ({ const Value t110624 = S37_50760; ({ const Value t110625[] = {Value(8.0), Value(16.0)}; invoke(t110624, NM(97), SITE(74335), t110625, uint32_t(2)); }); })}; invoke(t110622, NM(902), SITE(74336), t110623, uint32_t(2)); }); })});
if (truthy(({ const Value t110626 = S37_50760; ({ const Value t110627[] = {Value(0.4)}; invoke(t110626, NM(584), SITE(74337), t110627, uint32_t(1)); }); }))) {
{
(void)({ const Value t110628 = ({ 0.0; undefined; }); set(a2_50762, NM(10), t110628, SITE(74338)); t110628; });
Value b_50763 = ({ const Value t110629 = S37_50760; ({ const Value t110630[] = {TX(985), add(get(a2_50762, NM(0), SITE(74339)), Value(0.3)), get(S37_50760, NM(88), SITE(74340)), Value(100.0), made(SHAPE(190), {Value(0.12)})}; invoke(t110629, NM(913), SITE(74341), t110630, uint32_t(5)); }); });
(void)({ b_50763; undefined; });
(void)({ const Value t110631 = S37_50760; ({ const Value t110632[] = {TX(1212), Value((-18.0)), a2_50762}; invoke(t110631, NM(882), SITE(74342), t110632, uint32_t(3)); }); });
(void)({ const Value t110633 = TX(1107); set(a2_50762, NM(95), t110633, SITE(74343)); t110633; });
(void)({ const Value t110634 = TX(51); set(m3_50761, NM(95), t110634, SITE(74344)); t110634; });
(void)({ const Value t110635 = ({ 0.0; undefined; }); set(m3_50761, NM(10), t110635, SITE(74345)); t110635; });
(void)({ const Value t110636 = m3_50761; ({ const Value t110637[] = {a2_50762}; invoke(t110636, NM(70), SITE(74346), t110637, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110638 = m3_50761; ({ const Value t110639[] = {TX(782), Value(3.0)}; invoke(t110638, NM(902), SITE(74347), t110639, uint32_t(2)); }); })});
Value d_50764 = ({ const Value t110645 = ({ const Value t110640 = S37_50760; ({ const Value t110641[] = {Value(0.4)}; invoke(t110640, NM(584), SITE(74348), t110641, uint32_t(1)); }); }); !truthy(t110645) ? t110645 : ({ const Value t110642 = S37_50760; ({ const Value t110643[] = {({ const Value t110644[] = {S37_50760}; call(G.breed_989, undefined, t110644, uint32_t(1)); }), null, made(SHAPE(191), {Value((num(element(get(S37_50760, NM(296), SITE(74349)), 0.0)) - 1.0)), get(S37_50760, NM(88), SITE(74350))})}; invoke(t110642, NM(901), SITE(74351), t110643, uint32_t(3)); }); }); });
if (truthy(d_50764)) {
{
(void)(co_await Each{({ const Value t110646 = d_50764; ({ const Value t110647[] = {add(get(S37_50760, NM(0), SITE(74352)), Value(0.1)), get(S37_50760, NM(88), SITE(74353)), made(SHAPE(175), {Value(2.0)})}; invoke(t110646, NM(898), SITE(74354), t110647, uint32_t(3)); }); })});
(void)({ const double t110648 = 1.0; set(d_50764, NM(738), Value(t110648), SITE(74355)); t110648; });
(void)(co_await Each{({ const Value t110649 = S37_50760; ({ const Value t110650[] = {Value(3.0)}; invoke(t110649, NM(835), SITE(74356), t110650, uint32_t(1)); }); })});
(void)({ const double t110651 = 0.0; set(d_50764, NM(738), Value(t110651), SITE(74357)); t110651; });
(void)({ const Value t110652 = S37_50760; ({ const Value t110653[] = {({ const Value t110654 = Value(function(w7831, "", 0, {d_50764, S37_50760}, 0)); call(t110654, undefined, nullptr, uint32_t(0)); })}; invoke(t110652, NM(291), SITE(74358), t110653, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t110655 = m3_50761; ({ const Value t110656[] = {TX(1106), Value(2.5)}; invoke(t110655, NM(902), SITE(74359), t110656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110657 = m3_50761; ({ const Value t110658[] = {Value(9.0)}; invoke(t110657, NM(337), SITE(74360), t110658, uint32_t(1)); }); })});
(void)({ const Value t110659 = TX(781); set(a2_50762, NM(95), t110659, SITE(74361)); t110659; });
(void)({ const Value t110660 = TX(536); set(m3_50761, NM(10), t110660, SITE(74362)); t110660; });
(void)(co_await Each{({ const Value t110661 = m3_50761; ({ const Value t110662[] = {add(get(a2_50762, NM(0), SITE(74363)), Value(0.8)), get(S37_50760, NM(88), SITE(74364))}; invoke(t110661, NM(898), SITE(74365), t110662, uint32_t(2)); }); })});
(void)({ const Value t110663 = ({ 0.0; undefined; }); set(m3_50761, NM(10), t110663, SITE(74366)); t110663; });
(void)({ const Value t110664 = TX(536); set(a2_50762, NM(10), t110664, SITE(74367)); t110664; });
(void)(co_await Each{({ const Value t110665 = a2_50762; ({ const Value t110666[] = {TX(945), Value(6.0)}; invoke(t110665, NM(902), SITE(74368), t110666, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t110667 = S37_50760; ({ const Value t110668[] = {({ const Value t110669 = m3_50761; invoke(t110669, NM(904), SITE(74369), nullptr, uint32_t(0)); }), ({ const Value t110670 = a2_50762; invoke(t110670, NM(904), SITE(74370), nullptr, uint32_t(0)); })}; invoke(t110667, NM(240), SITE(74371), t110668, uint32_t(2)); }); })});
co_return undefined;
}
Value w7830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 34452
Value w7921(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_51045 = c.fn->held_()[0];  Value dt_51058 = c[0]; 
(void)({ const Value t112195 = self; const Value t112197 = get(t112195, NM(799), SITE(75501)); const Value t112198 = add(t112197, Value(({ double t112202 = ({ double t112201 = ({ double t112199 = (num(dt_51058) * G.TAU18_1026); (t112199 * num(get(q2_51045, NM(2440), SITE(75502)))); }); (t112201 / Jpow(num(({ const Value t112200 = get(self, NM(117), SITE(75503)); truthy(t112200) ? t112200 : Value(1.0); })), 0.5)); }); (t112202 * (less(get(self, NM(454), SITE(75504)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t112195, NM(799), t112198, SITE(75505)); t112198; });
return undefined;
}
// draw 38551
Value w8223(const Call& c) { (void)c;     Value x_52488 = c[0]; Value w_52489 = c[1]; Value h4_52490 = c[2]; 
Value g_52491 = ({ const Value t115445 = x_52488; ({ const Value t115446[] = {Value(0.0), Value(0.0), w_52489, Value((num(h4_52490) * 0.8))}; invoke(t115445, NM(233), SITE(78027), t115446, uint32_t(4)); }); });
(void)({ const Value t115447 = listed({listed({TX(6390), Value(0.0)}), listed({TX(6391), Value(0.28)}), listed({TX(6392), Value(0.5)}), listed({TX(6393), Value(0.68)}), listed({TX(6394), Value(0.86)}), listed({TX(6395), Value(1.0)})}); ({ const Value t115448[] = {Value(function(w8224, "", 1, {g_52491}, 2))}; invoke(t115447, NM(12), SITE(78028), t115448, uint32_t(1)); }); });
(void)({ const Value t115449 = g_52491; set(x_52488, NM(49), t115449, SITE(78029)); t115449; });
(void)({ const Value t115450 = x_52488; ({ const Value t115451[] = {Value(0.0), Value(0.0), w_52489, h4_52490}; invoke(t115450, NM(243), SITE(78030), t115451, uint32_t(4)); }); });
return undefined;
}
// lanes2 43494
Value f8432(Value X_52967, Value w_52911) { Globals& G = *now_; 
Value q2_52968 = ({ const Value t116465 = w_52911; ({ const Value t116466[] = {X_52967}; invoke(t116465, NM(98), SITE(78605), t116466, uint32_t(1)); }); });
return listed({({ const Value t116467[] = {q2_52968, Value(1.0)}; call(G.lanesOf_44, undefined, t116467, uint32_t(2)); }), ({ const Value t116468[] = {q2_52968, Value((-1.0))}; call(G.lanesOf_44, undefined, t116468, uint32_t(2)); }), q2_52968});
}
// function 43746
Value w8473(const Call& c) { (void)c;     Value m3_53220 = c[0]; 
return get(m3_53220, NM(1900), SITE(78712));
}
// sc 44163
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53450 = c[0]; Value seed2_53451 = c[1]; Value ph_53452 = c[2]; 
Value r_53453 = ({ const Value t117256[] = {seed2_53451, Value(14.0)}; call(G.dice3_1225, undefined, t117256, uint32_t(2)); }); Value l_53454 = Value(array()); double n3_53455 = std::ceil((num(W8_53450) * 1.8)); Value slope2_53456 = ({ const Value t117257[] = {Value((-0.05)), Value(0.05)}; call(r_53453, undefined, t117257, uint32_t(2)); }); Value gap3_53457 = ({ const Value t117258[] = {Value(0.2), Value(0.9)}; call(r_53453, undefined, t117258, uint32_t(2)); });
{ double i_53458 = 0.0;
for (; (i_53458 < n3_53455); (i_53458 = (i_53458 + 1.0))) {
{
double u_53459 = (num(({ double t117261 = i_53458; add(Value(t117261), ({ const Value t117260[] = {Value(0.05), Value(0.95)}; call(r_53453, undefined, t117260, uint32_t(2)); })); })) / n3_53455); double e_53460 = Jpow(std::sin((M_PI * u_53459)), 0.7);
if (((std::fabs((u_53459 - num(gap3_53457))) < 0.05) && less(call(r_53453, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_53461 = ({ double t117263 = (0.3 + ((num(slope2_53456) * (u_53459 - 0.5)) * num(W8_53450))); add(Value(t117263), ({ const Value t117262[] = {Value((-0.07)), Value(0.1)}; call(r_53453, undefined, t117262, uint32_t(2)); })); });
(void)({ const Value t117264 = l_53454; ({ const Value t117265[] = {listed({Value((num(W8_53450) * (0.09 + (0.82 * u_53459)))), y_53461, Value((num(({ const Value t117266[] = {Value(0.3), Value(0.9)}; call(r_53453, undefined, t117266, uint32_t(2)); })) * (0.3 + (0.7 * e_53460)))), ({ const Value t117267[] = {Value(0.0), Value(0.1)}; call(r_53453, undefined, t117267, uint32_t(2)); })})}; invoke(t117264, NM(5), SITE(78735), t117265, uint32_t(1)); }); });
if (less(call(r_53453, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t117268 = l_53454; ({ const Value t117269[] = {listed({Value((num(W8_53450) * (0.12 + (0.76 * u_53459)))), add(y_53461, ({ const Value t117270[] = {Value(0.04), Value(0.2)}; call(r_53453, undefined, t117270, uint32_t(2)); })), Value((num(({ const Value t117271[] = {Value(0.2), Value(0.5)}; call(r_53453, undefined, t117271, uint32_t(2)); })) * e_53460)), ({ const Value t117272[] = {Value(0.02), Value(0.12)}; call(r_53453, undefined, t117272, uint32_t(2)); })})}; invoke(t117268, NM(5), SITE(78736), t117269, uint32_t(1)); }); });
}
}
} }
return ({ const Value t117273[] = {W8_53450, l_53454, seed2_53451, ph_53452, made(SHAPE(1440), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_5626, undefined, t117273, uint32_t(5)); });
}
// line 45692
Value w8588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t118326 = get(self, NM(2711), SITE(79435)); equal(t118326, Value(G.LIVE2_1284)); })) {
return (truthy(get(self, NM(768), SITE(79442))) ? glue({get(get(self, NM(909), SITE(79436)), NM(18), SITE(79437)), TX(6467), Value(Jround(num(get(get(self, NM(768), SITE(79438)), NM(84), SITE(79439))))), TX(6468), G.CREDIT_1294}) : glue({TX(6469), get(get(self, NM(909), SITE(79440)), NM(18), SITE(79441)), TX(6470), G.CREDIT_1294}));
}
Value n3_54044 = get(self, NM(919), SITE(79443)); Value T4_54045 = ({ const Value t118330 = ({ Value t118328; t118328 = ({ const Value t118329 = get(self, NM(1252), SITE(79444)); if (t118329.none()) goto L118327; get(t118329, NM(84), SITE(79445)); }); L118327: t118328; }); !t118330.none() ? t118330 : Value(10.0); });
if ((((equal(n3_54044, TX(6464)) || equal(n3_54044, TX(6466))) || equal(n3_54044, TX(6465))) && less(get(self, NM(488), SITE(79446)), Value(14.0), 1))) {
return TX(6471);
}
if ((equal(n3_54044, TX(6462)) && !truthy(get(self, NM(458), SITE(79447))))) {
return TX(6472);
}
return (({ Value t118331 = get(self, NM(2711), SITE(79448)); equal(t118331, Value(G.RANDOM_1285)); }) ? n3_54044 : TX(26));
}
// cone 46455
Value w8640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54336 = c[0]; Value e_54337 = c[1]; Value c2_54338 = c[2]; Value P14_54339 = c[3]; Value t_54340 = c[4]; 
(void)({ const Value t119471 = c2_54338; ({ const Value t119472[] = {Value(0.0), Value(0.28)}; invoke(t119471, NM(165), SITE(80432), t119472, uint32_t(2)); }); });
(void)({ const Value t119473 = c2_54338; ({ const Value t119474[] = {Value(({ double t119475 = ((-num(t_54340)) * 5.0); (t119475 * Jsign(num(get(e_54337, NM(2739), SITE(80433))))); }))}; invoke(t119473, NM(531), SITE(80434), t119474, uint32_t(1)); }); });
(void)({ const Value t119477 = ({ const Value t119476[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_54339, undefined, t119476, uint32_t(1)); }); set(c2_54338, NM(49), t119477, SITE(80435)); t119477; });
(void)({ const Value t119478 = c2_54338; invoke(t119478, NM(141), SITE(80436), nullptr, uint32_t(0)); });
(void)({ const Value t119479 = c2_54338; ({ const Value t119480[] = {Value((-0.3)), Value((-0.35))}; invoke(t119479, NM(148), SITE(80437), t119480, uint32_t(2)); }); });
(void)({ const Value t119481 = c2_54338; ({ const Value t119482[] = {Value(0.3), Value((-0.35))}; invoke(t119481, NM(147), SITE(80438), t119482, uint32_t(2)); }); });
(void)({ const Value t119483 = c2_54338; ({ const Value t119484[] = {Value(0.3), Value((-0.28))}; invoke(t119483, NM(147), SITE(80439), t119484, uint32_t(2)); }); });
(void)({ const Value t119485 = c2_54338; ({ const Value t119486[] = {Value(0.2), Value((-0.28))}; invoke(t119485, NM(147), SITE(80440), t119486, uint32_t(2)); }); });
(void)({ const Value t119487 = c2_54338; ({ const Value t119488[] = {Value(0.05), Value(0.4)}; invoke(t119487, NM(147), SITE(80441), t119488, uint32_t(2)); }); });
(void)({ const Value t119489 = c2_54338; ({ const Value t119490[] = {Value((-0.05)), Value(0.4)}; invoke(t119489, NM(147), SITE(80442), t119490, uint32_t(2)); }); });
(void)({ const Value t119491 = c2_54338; ({ const Value t119492[] = {Value((-0.2)), Value((-0.28))}; invoke(t119491, NM(147), SITE(80443), t119492, uint32_t(2)); }); });
(void)({ const Value t119493 = c2_54338; ({ const Value t119494[] = {Value((-0.3)), Value((-0.28))}; invoke(t119493, NM(147), SITE(80444), t119494, uint32_t(2)); }); });
(void)({ const Value t119495 = c2_54338; invoke(t119495, NM(146), SITE(80445), nullptr, uint32_t(0)); });
(void)({ const Value t119496 = c2_54338; invoke(t119496, NM(143), SITE(80446), nullptr, uint32_t(0)); });
(void)({ const Value t119498 = ({ const Value t119497[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_54339, undefined, t119497, uint32_t(1)); }); set(c2_54338, NM(49), t119498, SITE(80447)); t119498; });
(void)({ const Value t119499 = c2_54338; ({ const Value t119500[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t119499, NM(243), SITE(80448), t119500, uint32_t(4)); }); });
return undefined;
}
// shelter 46916
Value w8675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54501 = c[0]; Value out8_54502 = c[1]; 
const Value t120166 = K_54501; needObject(t120166); Value here3_54503 = get(t120166, NM(102), SITE(80956)); Value time_54504 = get(t120166, NM(105), SITE(80957)); Value near13_54505 = get(t120166, NM(183), SITE(80958)); Value q2_54506 = ({ const Value t120169 = get(self, NM(529), SITE(80959)); truthy(t120169) ? t120169 : ({ const Value t120167 = self; ({ const Value t120168[] = {here3_54503}; invoke(t120167, NM(499), SITE(80960), t120168, uint32_t(1)); }); }); }); Value st4_54507 = ({ const Value t120170 = near13_54505; ({ const Value t120171[] = {Value(function(w8676, "", 1, {K_54501}, 2))}; invoke(t120170, NM(332), SITE(80961), t120171, uint32_t(1)); }); }); double wet6_54508 = ({ Value t120172 = get(q2_54506, NM(83), SITE(80962)); Jmax(num(t120172), (0.8 * num(get(here3_54503, NM(1236), SITE(80963))))); });
(void)({ const Value t120175 = ({ const Value t120173 = get(self, NM(1432), SITE(80964)); ({ const Value t120174[] = {Value(function(w8677, "", 1, {time_54504}, 2))}; invoke(t120173, NM(4), SITE(80965), t120174, uint32_t(1)); }); }); set(self, NM(1432), t120175, SITE(80966)); t120175; });
if (truthy(({ const Value t120178 = ({ const Value t120176 = st4_54507; !truthy(t120176) ? t120176 : Value((wet6_54508 > 0.28)); }); !truthy(t120178) ? t120178 : Value(!({ Value t120177 = get(self, NM(2752), SITE(80967)); less(t120177, add(time_54504, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2752), SITE(80968)), time_54504, 1)) {
{
Value r_54511 = get(self, NM(1250), SITE(80969)); bool first3_54512 = (({ Value t120179 = get(self, NM(2752), SITE(80970)); equal(t120179, ({ 0.0; undefined; })); }) || ((num(time_54504) - num(get(self, NM(2752), SITE(80971)))) > 60.0));
(void)({ const Value t120181 = ({ Value t120180 = add(time_54504, Value(7.0)); add(t120180, Value((26.0 * num(call(r_54511, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2752), t120181, SITE(80972)); t120181; });
if ((!first3_54512 || less(call(r_54511, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_54513 = (less(call(r_54511, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_54514 = ({ Value t120186 = get(st4_54507, NM(64), SITE(80973)); add(t120186, ({ const Value t120185 = ({ Value t120183; t120183 = ({ const Value t120184 = get(get(get(self, NM(30), SITE(80974)), NM(63), SITE(80975)), NM(501), SITE(80976)); if (t120184.none()) goto L120182; get(t120184, NM(839), SITE(80977)); }); L120182: t120183; }); !t120185.none() ? t120185 : Value(3.2); })); }); double edge5_54515 = ((side7_54513 < 0.0) ? (num(door4_54514) - num(get(K_54501, NM(99), SITE(80978)))) : (num(get(K_54501, NM(100), SITE(80979))) - num(door4_54514))); double a2_54516 = ({ double t120187 = (27.0 + (8.0 * num(call(r_54511, undefined, nullptr, uint32_t(0))))); Jmax(t120187, ((edge5_54515 + 3.0) + (3.0 * num(call(r_54511, undefined, nullptr, uint32_t(0)))))); });
if ((a2_54516 < 75.0)) {
(void)({ const Value t120188 = get(self, NM(1432), SITE(80980)); ({ const Value t120189[] = {made(SHAPE(1469), {door4_54514, time_54504, Value(side7_54513), Value((a2_54516 / 3.6)), Value(a2_54516), Value(double(i32((num(call(r_54511, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_54511, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t120188, NM(5), SITE(80981), t120189, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_54507)) {
(void)({ const Value t120190 = ({ 0.0; undefined; }); set(self, NM(2752), t120190, SITE(80982)); t120190; });
}
}
for (Walk t120191(get(self, NM(1432), SITE(80983))); t120191.next();) { Value e_54517 = t120191.now();
{
double v_54518 = 3.6; Value X_54519 = ({ Value t120194 = get(e_54517, NM(64), SITE(80984)); add(t120194, Value(({ Value t120193 = get(e_54517, NM(91), SITE(80985)); (num(t120193) * Jmax(0.0, ({ Value t120192 = get(e_54517, NM(75), SITE(80986)); (num(t120192) - (v_54518 * (num(time_54504) - num(get(e_54517, NM(1119), SITE(80987)))))); }))); }))); });
double left_54520 = ({ Value t120195 = get(e_54517, NM(809), SITE(80988)); (num(t120195) - (num(time_54504) - num(get(e_54517, NM(1119), SITE(80989))))); });
if ((left_54520 <= 0.0)) {
continue;
}
(void)({ const Value t120196 = out8_54502; ({ const Value t120197[] = {listed({get(e_54517, NM(88), SITE(80990)), Value(function(w8678, "", 0, {K_54501, Value(left_54520), X_54519, e_54517, time_54504, here3_54503, self}, 2))})}; invoke(t120196, NM(5), SITE(80991), t120197, uint32_t(1)); }); });
}
}
return undefined;
}
// constructor 47165
Value w8698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_54655 = c[0]; 
(void)({ const Value t120514 = world_54655; set(self, NM(30), t120514, SITE(81238)); t120514; });
(void)({ const Value t120515 = null; set(self, NM(105), t120515, SITE(81239)); t120515; });
(void)({ const double t120516 = 0.0; set(self, NM(1173), Value(t120516), SITE(81240)); t120516; });
(void)({ const double t120517 = 0.0; set(self, NM(1856), Value(t120517), SITE(81241)); t120517; });
(void)({ const double t120518 = 0.0; set(self, NM(2753), Value(t120518), SITE(81242)); t120518; });
(void)({ const double t120519 = 0.0; set(self, NM(505), Value(t120519), SITE(81243)); t120519; });
(void)({ const double t120520 = 1.0; set(self, NM(875), Value(t120520), SITE(81244)); t120520; });
(void)({ const Value t120522 = ({ const Value t120521[] = {self}; construct(G.Wild_1315, t120521, uint32_t(1)); }); set(self, NM(1022), t120522, SITE(81245)); t120522; });
(void)({ const Value t120523 = G.soft3_5653; set(self, NM(59), t120523, SITE(81246)); t120523; });
return self;
}
// w 48082
Value w8766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_55504 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t122011 = c[0]; if (t122011.undef()) t122011 = Value(0.0); Value m3_55521 = t122011; 
return Value(Jmax(num(m3_55521), ({ double t122012 = (0.9 / num(get(self, NM(117), SITE(82530)))); (t122012 / std::sqrt(num(get(_Pen_55504->v, NM(88), SITE(82531))))); })));
}
// head2 48778
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value p_55841 = c[0]; Value s2_55842 = c[1]; Value f3_55843 = c[2]; Value d_55844 = c[3]; Value w_55845 = c[4]; 
(void)({ const Value t122890 = p_55841; ({ const Value t122891[] = {TX(6626), f3_55843}; invoke(t122890, NM(766), SITE(83030), t122891, uint32_t(2)); }); });
(void)({ const Value t122892 = p_55841; ({ const Value t122893[] = {TX(6627), w_55845, Value(0.0)}; invoke(t122892, NM(766), SITE(83031), t122893, uint32_t(3)); }); });
(void)({ const Value t122894 = p_55841; ({ const Value t122895[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1341, Value(0.0)}; invoke(t122894, NM(599), SITE(83032), t122895, uint32_t(6)); }); });
(void)({ const Value t122896 = p_55841; ({ const Value t122897[] = {(truthy(({ const bool t122898 = equal(get(s2_55842, NM(1678), SITE(83033)), TX(52)); t122898 ? Value(t122898) : get(s2_55842, NM(775), SITE(83034)); })) ? TX(6628) : TX(6629)), d_55844}; invoke(t122896, NM(766), SITE(83035), t122897, uint32_t(2)); }); });
if (truthy(({ const Value t122899 = get(s2_55842, NM(783), SITE(83036)); truthy(t122899) ? t122899 : get(s2_55842, NM(1678), SITE(83037)); }))) {
(void)({ const Value t122900 = p_55841; ({ const Value t122901[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1341, Value(0.0)}; invoke(t122900, NM(94), SITE(83038), t122901, uint32_t(5)); }); });
} else {
(void)({ const Value t122902 = p_55841; ({ const Value t122903[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1341, Value(0.009)}; invoke(t122902, NM(168), SITE(83039), t122903, uint32_t(3)); }); });
}
if (truthy(get(s2_55842, NM(2770), SITE(83040)))) {
(void)({ const Value t122904 = p_55841; ({ const Value t122905[] = {TX(6630), TX(6631), Value(0.0)}; invoke(t122904, NM(766), SITE(83041), t122905, uint32_t(3)); }); });
}
if (truthy(get(s2_55842, NM(1905), SITE(83042)))) {
(void)({ const Value t122906 = p_55841; ({ const Value t122907[] = {Value(0.17), Value((-0.045)), Value(function(w8848, "", 1, {}, 2)), Value(1.3)}; invoke(t122906, NM(410), SITE(83043), t122907, uint32_t(4)); }); });
}
if (truthy(get(s2_55842, NM(2771), SITE(83044)))) {
(void)({ const Value t122908 = p_55841; ({ const Value t122909[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_55844, Value(0.012)}; invoke(t122908, NM(168), SITE(83045), t122909, uint32_t(3)); }); });
}
return undefined;
}
// pieces 49818
Value w8940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56146 = c[0]; 
if (!truthy(lengthOf(get(self, NM(168), SITE(83474)), SITE(83475)))) {
return Value(array());
}
const Value t123579 = K_56146; needObject(t123579); Value box10_56147 = get(t123579, NM(212), SITE(83476)); Value right_56148 = get(t123579, NM(272), SITE(83477)); Value PX_56149 = get(t123579, NM(268), SITE(83478)); Value PY_56150 = get(t123579, NM(269), SITE(83479)); Value world_56151 = get(t123579, NM(101), SITE(83480)); Value f3_56152 = get(t123579, NM(166), SITE(83481)); Value dz_56153 = get(t123579, NM(257), SITE(83482)); Value css11_56154 = get(t123579, NM(198), SITE(83483)); Value mixc14_56155 = get(t123579, NM(199), SITE(83484)); Value L2_56156 = get(t123579, NM(154), SITE(83485)); Value c2_56157 = get(t123579, NM(110), SITE(83486)); Value WHITE30_56158 = get(t123579, NM(1004), SITE(83487)); Value BLACK22_56159 = get(t123579, NM(1005), SITE(83488)); Value H6_56160 = get(world_56151, NM(344), SITE(83489)); Value rows3_56161 = construct(global(NM(375), SITE(83490)), nullptr, uint32_t(0));
for (Walk t123580(get(self, NM(168), SITE(83491))); t123580.next();) { Value p_56162 = t123580.now();
{
double k_56163 = Jround((num(get(p_56162, NM(88), SITE(83492))) / 1.2));
(void)({ const Value t123588 = ({ const Value t123587 = ({ const Value t123581 = rows3_56161; ({ const Value t123582[] = {Value(k_56163)}; invoke(t123581, NM(159), SITE(83493), t123582, uint32_t(1)); }); }); truthy(t123587) ? t123587 : ({ const Value t123585 = ({ const Value t123583 = rows3_56161; ({ const Value t123584[] = {Value(k_56163), Value(array())}; invoke(t123583, NM(162), SITE(83494), t123584, uint32_t(2)); }); }); ({ const Value t123586[] = {Value(k_56163)}; invoke(t123585, NM(159), SITE(83495), t123586, uint32_t(1)); }); }); }); ({ const Value t123589[] = {p_56162}; invoke(t123588, NM(5), SITE(83496), t123589, uint32_t(1)); }); });
}
}
return ({ const Value t123591 = ({ Arr* t123590 = array(1); spread(t123590, rows3_56161); Value{t123590}; }); ({ const Value t123592[] = {Value(function(w8941, "", 1, {f3_56152, dz_56153, PX_56149, PY_56150, H6_56160, box10_56147, right_56148, c2_56157, css11_56154, mixc14_56155, K_56146, L2_56156, WHITE30_56158, BLACK22_56159}, 2))}; invoke(t123591, NM(41), SITE(83497), t123592, uint32_t(1)); }); });
}
// lean 51393
Value w9010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_56456 = c[0]; Value z_56457 = c[1]; Value side7_56458 = c[2]; 
double k_56459 = ((num(({ const Value t124160[] = {Value(double(i32(num(get(b_56456, NM(64), SITE(83846)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t124160, uint32_t(2)); })) - 0.5) * 0.9);
return Value((truthy(side7_56458) ? ({ double t124161 = ((-num(side7_56458)) * k_56459); (t124161 * num((less(z_56457, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_56457) - 30.0)) * 53.0) / 23.0)) : z_56457))); }) : (less(z_56457, Value((G.FAR5_1540 + 2.0)), 1) ? (num(z_56457) * k_56459) : 0.0)));
}
// function 56303
Value w9099(const Call& c) { (void)c;   const double l_57046 = num(c.fn->held_()[0]);  Value __57051 = c[0]; Value e_57052 = c[1]; 
return listed({listed({Value(((-l_57046) + (num(e_57052) * 4.0))), Value(3.6)}), listed({Value(((-l_57046) + (num(e_57052) * 4.0))), Value(5.4)})});
}
// liftstation 56664
Value w9125(const Call& c) { Globals& G = *now_; (void)c;     Value K_57289 = c[0]; Value i_57290 = c[1]; Value T4_57291 = c[2]; 
double dir_57292 = (less(({ const Value t126154 = T4_57291; ({ const Value t126155[] = {Value(1.0)}; invoke(t126154, NM(108), SITE(85005), t126155, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_57293 = f92(K_57289, T4_57291, made(SHAPE(1191), {Value(1.0), Value(dir_57292)})); const Value t126156 = K_57289; needObject(t126156); Value c2_57294 = get(t126156, NM(110), SITE(85006)); Value css11_57295 = get(t126156, NM(198), SITE(85007));
Value s0_57296 = ({ Value t126161 = get(i_57290, NM(64), SITE(85008)); add(t126161, Value(({ double t126160 = ({ Value t126159 = get(T4_57291, NM(90), SITE(85009)); (num(t126159) - num(({ const Value t126157 = K_57289; ({ const Value t126158[] = {get(i_57290, NM(64), SITE(85010)), get(i_57290, NM(88), SITE(85011))}; invoke(t126157, NM(268), SITE(85012), t126158, uint32_t(2)); }); }))); }); (t126160 / num(get(T4_57291, NM(200), SITE(85013)))); }))); }); double z1_57297 = Jmax(1200.0, (num(get(i_57290, NM(88), SITE(85014))) * 5.0)); double N8_57299 = 8.0; Value M7_57300 = ({ const Value t126162 = global(NM(136), SITE(85015)); ({ const Value t126163[] = {made(SHAPE(10), {Value((N8_57299 + 1.0))}), Value(function(w9127, "", 2, {Value(N8_57299), i_57290, Value(z1_57297), K_57289, s0_57296, Value(dir_57292)}, 2))}; invoke(t126162, NM(80), SITE(85016), t126163, uint32_t(2)); }); });
double top2_57301 = 1000000000.0;
for (Walk t126164(M7_57300); t126164.next();) { Value q2_57310 = t126164.now();
{
(void)(top2_57301 = ({ double t126165 = top2_57301; Jmin(t126165, num(get(q2_57310, NM(33), SITE(85017)))); }));
(void)({ const double t126166 = top2_57301; set(q2_57310, NM(173), Value(t126166), SITE(85018)); t126166; });
(void)({ const double t126167 = (equal(q2_57310, element(M7_57300, 0.0)) ? 9.8 : 13.0); set(q2_57310, NM(167), Value(t126167), SITE(85019)); t126167; });
(void)({ const double t126168 = (equal(q2_57310, element(M7_57300, 0.0)) ? 1.4 : 2.6); set(q2_57310, NM(30), Value(t126168), SITE(85020)); t126168; });
}
}

{
Value q2_57318 = element(M7_57300, N8_57299); double w_57319 = (9.0 * num(get(q2_57318, NM(200), SITE(85021)))); double h4_57320 = (5.0 * num(get(q2_57318, NM(200), SITE(85022))));
(void)({ const Value t126171 = ({ const Value t126169 = T4_57291; ({ const Value t126170[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t126169, NM(206), SITE(85023), t126170, uint32_t(1)); }); }); set(c2_57294, NM(49), t126171, SITE(85024)); t126171; });
(void)({ const Value t126172 = c2_57294; ({ const Value t126173[] = {Value((num(get(q2_57318, NM(0), SITE(85025))) - w_57319)), Value((num(get(q2_57318, NM(173), SITE(85026))) - h4_57320)), Value((2.0 * w_57319)), Value(h4_57320)}; invoke(t126172, NM(243), SITE(85027), t126173, uint32_t(4)); }); });
(void)({ const Value t126176 = ({ const Value t126174 = T4_57291; ({ const Value t126175[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t126174, NM(206), SITE(85028), t126175, uint32_t(1)); }); }); set(c2_57294, NM(49), t126176, SITE(85029)); t126176; });
(void)({ const Value t126177 = c2_57294; ({ const Value t126178[] = {Value((num(get(q2_57318, NM(0), SITE(85030))) - (w_57319 * 1.1))), Value((num(get(q2_57318, NM(173), SITE(85031))) - (h4_57320 * 1.5))), Value((2.2 * w_57319)), Value((h4_57320 * 0.55))}; invoke(t126177, NM(243), SITE(85032), t126178, uint32_t(4)); }); });
}
{ double e_57321 = (N8_57299 - 1.0);
for (; (e_57321 >= 0.0); (e_57321 = (e_57321 - 1.0))) {
{
Value q2_57322 = element(M7_57300, (e_57321 + 1.0));
if (((e_57321 + 1.0) < N8_57299)) {
{
(void)({ const Value t126180 = f9128(q2_57322, css11_57295, K_57289); set(c2_57294, NM(140), t126180, SITE(85033)); t126180; });
(void)({ const double t126181 = Jmax(0.8, (0.55 * num(get(q2_57322, NM(200), SITE(85034))))); set(c2_57294, NM(144), Value(t126181), SITE(85035)); t126181; });
(void)({ const Value t126182 = c2_57294; invoke(t126182, NM(141), SITE(85036), nullptr, uint32_t(0)); });
(void)({ const Value t126183 = c2_57294; ({ const Value t126184[] = {get(q2_57322, NM(0), SITE(85037)), get(q2_57322, NM(173), SITE(85038))}; invoke(t126183, NM(148), SITE(85039), t126184, uint32_t(2)); }); });
(void)({ const Value t126185 = c2_57294; ({ const Value t126186[] = {get(q2_57322, NM(0), SITE(85040)), Value(({ Value t126188 = get(q2_57322, NM(33), SITE(85041)); (num(t126188) - ({ Value t126187 = get(q2_57322, NM(167), SITE(85042)); (num(t126187) * num(get(q2_57322, NM(200), SITE(85043)))); })); }))}; invoke(t126185, NM(147), SITE(85044), t126186, uint32_t(2)); }); });
(void)({ const Value t126189 = c2_57294; ({ const Value t126190[] = {Value(({ Value t126192 = get(q2_57322, NM(0), SITE(85045)); (num(t126192) - ({ Value t126191 = get(q2_57322, NM(30), SITE(85046)); (num(t126191) * num(get(q2_57322, NM(200), SITE(85047)))); })); })), Value(({ Value t126194 = get(q2_57322, NM(33), SITE(85048)); (num(t126194) - ({ Value t126193 = get(q2_57322, NM(167), SITE(85049)); (num(t126193) * num(get(q2_57322, NM(200), SITE(85050)))); })); }))}; invoke(t126189, NM(148), SITE(85051), t126190, uint32_t(2)); }); });
(void)({ const Value t126195 = c2_57294; ({ const Value t126196[] = {({ Value t126198 = get(q2_57322, NM(0), SITE(85052)); add(t126198, Value(({ Value t126197 = get(q2_57322, NM(30), SITE(85053)); (num(t126197) * num(get(q2_57322, NM(200), SITE(85054)))); }))); }), Value(({ Value t126200 = get(q2_57322, NM(33), SITE(85055)); (num(t126200) - ({ Value t126199 = get(q2_57322, NM(167), SITE(85056)); (num(t126199) * num(get(q2_57322, NM(200), SITE(85057)))); })); }))}; invoke(t126195, NM(147), SITE(85058), t126196, uint32_t(2)); }); });
(void)({ const Value t126201 = c2_57294; invoke(t126201, NM(145), SITE(85059), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t126202 = f9128(element(M7_57300, e_57321), css11_57295, K_57289); set(c2_57294, NM(140), t126202, SITE(85060)); t126202; });
(void)({ const double t126203 = Jmax(0.6, (0.1 * num(get(element(M7_57300, e_57321), NM(200), SITE(85061))))); set(c2_57294, NM(144), Value(t126203), SITE(85062)); t126203; });
(void)({ const Value t126204 = c2_57294; invoke(t126204, NM(141), SITE(85063), nullptr, uint32_t(0)); });
for (Walk t126205(listed({Value((-1.0)), Value(1.0)})); t126205.next();) { Value o_57323 = t126205.now();
{ double g_57324 = 0.0;
for (; (g_57324 <= 8.0); (g_57324 = (g_57324 + 1.0))) {
(void)({ const Value t126207 = c2_57294; const Value t126208 = element(t126207, (truthy(g_57324) ? TX(89) : TX(90))); ({ Arr* t126209 = array(1); spread(t126209, ({ double t126210 = e_57321; f9129(t126210, (g_57324 / 8.0), o_57323, M7_57300); })); const Value t126209r = call(t126208, t126207, t126209->a, uint32_t(t126209->n)); keep(t126209); t126209r; }); });
} }
}
(void)({ const Value t126211 = c2_57294; invoke(t126211, NM(145), SITE(85064), nullptr, uint32_t(0)); });
if ((less(get(K_57289, NM(82), SITE(85065)), Value(8.0), 1) && less(get(K_57289, NM(82), SITE(85066)), Value(22.0), 0))) {
for (Walk t126212(listed({Value((-1.0)), Value(1.0)})); t126212.next();) { Value o_57325 = t126212.now();
{ double j_57326 = 1.0;
for (; (j_57326 >= 0.0); (j_57326 = (j_57326 - 1.0))) {
{
double v_57327 = Jmod((Jmod(({ double t126214 = ((num(o_57325) * num(get(K_57289, NM(105), SITE(85067)))) / 14.0); (t126214 + (j_57326 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t126215 = listOf(f9129(e_57321, v_57327, o_57325, M7_57300)); Value x_57328 = element(t126215, 0.0); Value y_57329 = element(t126215, 1.0); Value m3_57330 = ({ const Value t126216[] = {get(element(M7_57300, e_57321), NM(200), SITE(85068)), get(element(M7_57300, (e_57321 + 1.0)), NM(200), SITE(85069)), Value(v_57327)}; call(G.mix_26, undefined, t126216, uint32_t(3)); });
if (less(m3_57330, Value(0.12), 0)) {
continue;
}
(void)({ const Value t126217 = get(P14_57293, NM(205), SITE(85070)); set(c2_57294, NM(140), t126217, SITE(85071)); t126217; });
(void)({ const double t126218 = Jmax(0.6, (0.1 * num(m3_57330))); set(c2_57294, NM(144), Value(t126218), SITE(85072)); t126218; });
(void)({ const Value t126219 = c2_57294; invoke(t126219, NM(141), SITE(85073), nullptr, uint32_t(0)); });
(void)({ const Value t126220 = c2_57294; ({ const Value t126221[] = {x_57328, y_57329}; invoke(t126220, NM(148), SITE(85074), t126221, uint32_t(2)); }); });
(void)({ const Value t126222 = c2_57294; ({ const Value t126223[] = {x_57328, add(y_57329, Value((1.5 * num(m3_57330))))}; invoke(t126222, NM(147), SITE(85075), t126223, uint32_t(2)); }); });
(void)({ const Value t126224 = c2_57294; invoke(t126224, NM(145), SITE(85076), nullptr, uint32_t(0)); });
(void)({ const Value t126227 = ({ const Value t126225 = T4_57291; ({ const Value t126226[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t126225, NM(206), SITE(85077), t126226, uint32_t(1)); }); }); set(c2_57294, NM(49), t126227, SITE(85078)); t126227; });
(void)({ const Value t126228 = c2_57294; ({ const Value t126229[] = {Value((num(x_57328) - (1.1 * num(m3_57330)))), add(y_57329, Value((1.5 * num(m3_57330)))), Value((2.2 * num(m3_57330))), Value((2.3 * num(m3_57330)))}; invoke(t126228, NM(243), SITE(85079), t126229, uint32_t(4)); }); });
(void)({ const Value t126237 = ({ const Value t126230[] = {({ const Value t126231 = K_57289; ({ const Value t126232[] = {({ const Value t126233 = get(K_57289, NM(154), SITE(85080)); ({ const Value t126234[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t126233, NM(237), SITE(85081), t126234, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t126235 = get(K_57289, NM(154), SITE(85082)); ({ const Value t126236[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t126235, NM(81), SITE(85083), t126236, uint32_t(4)); }); }))))}; invoke(t126231, NM(199), SITE(85084), t126232, uint32_t(3)); }); })}; call(css11_57295, undefined, t126230, uint32_t(1)); }); set(c2_57294, NM(49), t126237, SITE(85085)); t126237; });
(void)({ const Value t126238 = c2_57294; ({ const Value t126239[] = {Value((num(x_57328) - (0.9 * num(m3_57330)))), add(y_57329, Value((1.8 * num(m3_57330)))), Value((1.8 * num(m3_57330))), Value((0.9 * num(m3_57330)))}; invoke(t126238, NM(243), SITE(85086), t126239, uint32_t(4)); }); });
if (less(m3_57330, Value(1.2), 1)) {
{
(void)({ const Value t126240 = get(T4_57291, NM(204), SITE(85087)); set(c2_57294, NM(140), t126240, SITE(85088)); t126240; });
(void)({ const double t126241 = 0.7; set(c2_57294, NM(144), Value(t126241), SITE(85089)); t126241; });
(void)({ const Value t126242 = c2_57294; ({ const Value t126243[] = {Value((num(x_57328) - (1.1 * num(m3_57330)))), add(y_57329, Value((1.5 * num(m3_57330)))), Value((2.2 * num(m3_57330))), Value((2.3 * num(m3_57330)))}; invoke(t126242, NM(338), SITE(85090), t126243, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t126244 = P14_57293; ({ const Value t126245[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t126244, NM(211), SITE(85091), t126245, uint32_t(2)); }); });
(void)({ const Value t126246 = P14_57293; ({ const Value t126247[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t126248 = K_57289; ({ const Value t126249[] = {({ const Value t126250 = K_57289; ({ const Value t126251[] = {({ const Value t126252 = get(K_57289, NM(154), SITE(85092)); ({ const Value t126253[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t126252, NM(237), SITE(85093), t126253, uint32_t(1)); }); }), G.WARM3_275, Value((0.5 * num(({ const Value t126254 = get(K_57289, NM(154), SITE(85094)); ({ const Value t126255[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t126254, NM(81), SITE(85095), t126255, uint32_t(4)); }); }))))}; invoke(t126250, NM(199), SITE(85096), t126251, uint32_t(3)); }); })}; invoke(t126248, NM(198), SITE(85097), t126249, uint32_t(1)); }); })}; invoke(t126246, NM(211), SITE(85098), t126247, uint32_t(2)); }); });
(void)({ const Value t126256 = P14_57293; ({ const Value t126257[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_57290, NM(86), SITE(85099)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t126256, NM(222), SITE(85100), t126257, uint32_t(10)); }); });
(void)({ const Value t126258 = P14_57293; ({ const Value t126259[] = {TX(6751), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t126258, NM(60), SITE(85101), t126259, uint32_t(5)); }); });
return undefined;
}
// function 57787
Value w9257(const Call& c) { (void)c;     Value e_57874 = c[0]; 
return Value((less(get(e_57874, NM(308), SITE(85904)), Value(250.0), 1) && less(get(e_57874, NM(308), SITE(85905)), Value(300.0), 0)));
}
// one3 57845
Value w9269(const Call& c) { (void)c;     Value K_57888 = c[0]; Value q2_57889 = c[1]; Value d_57890 = c[2]; Value o_57891 = c[3]; Value t127501 = c[4]; if (t127501.undef()) t127501 = Value(0.0); Value i_57892 = t127501; 
return ({ const Value t127502 = K_57888; ({ const Value t127503[] = {add(get(q2_57889, NM(64), SITE(85924)), d_57890), get(q2_57889, NM(88), SITE(85925)), ({ Obj* t127504 = object(2); copyInto(t127504, ({ const Value t127505 = K_57888; ({ const Value t127506[] = {add(Value((num(get(q2_57889, NM(92), SITE(85926))) * 3.0)), i_57892)}; invoke(t127505, NM(330), SITE(85927), t127506, uint32_t(1)); }); })); copyInto(t127504, o_57891); Value{t127504}; })}; invoke(t127502, NM(107), SITE(85928), t127503, uint32_t(3)); }); });
}
// Pk 57863
Value w9274(const Call& c) { (void)c;     Value K_57915 = c[0]; Value T4_57916 = c[1]; 
return ({ const Value t127539 = global(NM(2), SITE(85944)); ({ const Value t127540[] = {f92(K_57915, T4_57916, undefined), made(SHAPE(414), {K_57915})}; invoke(t127539, NM(406), SITE(85945), t127540, uint32_t(2)); }); });
}
// trunk 58854
Value w9374(const Call& c) { (void)c;     Value x_58368 = c[0]; Value y02_58369 = c[1]; Value y12_58370 = c[2]; Value w_58371 = c[3]; 
Value l_58372 = listed({listed({Value((num(x_58368) - num(w_58371))), y02_58369})});
{ double i_58373 = 0.0;
for (; (i_58373 <= 5.0); (i_58373 = (i_58373 + 1.0))) {
{
double a2_58374 = (M_PI * (1.0 - (i_58373 / 5.0)));
(void)({ const Value t128537 = l_58372; ({ const Value t128538[] = {listed({add(x_58368, Value((std::cos(a2_58374) * num(w_58371)))), Value(({ double t128539 = (num(y12_58370) - num(w_58371)); (t128539 + (std::sin(a2_58374) * num(w_58371))); }))})}; invoke(t128537, NM(5), SITE(86542), t128538, uint32_t(1)); }); });
}
} }
(void)({ const Value t128540 = l_58372; ({ const Value t128541[] = {listed({add(x_58368, w_58371), y02_58369})}; invoke(t128540, NM(5), SITE(86543), t128541, uint32_t(1)); }); });
return l_58372;
}
// patrol 60178
Value w9487(const Call& c) { Globals& G = *now_; (void)c;     Value K_59032 = c[0]; Value q2_59033 = c[1]; Value T4_59034 = c[2]; 
Value fast_59035 = ({ const Value t130595 = ({ const Value t130593 = get(get(K_59032, NM(102), SITE(87823)), NM(448), SITE(87824)); !truthy(t130593) ? t130593 : Value(({ double t130592 = (num(get(K_59032, NM(150), SITE(87825))) * 3.6); (t130592 > (num(get(get(K_59032, NM(102), SITE(87826)), NM(448), SITE(87827))) * 1.12)); })); }); !truthy(t130595) ? t130595 : Value((std::fabs(({ Value t130594 = get(K_59032, NM(64), SITE(87828)); (num(t130594) - num(get(q2_59033, NM(64), SITE(87829)))); })) < 130.0)); });
(void)({ const Value t130596 = K_59032; ({ const Value t130597[] = {made(SHAPE(1531), {(truthy(get(G.CARS_600, NM(2812), SITE(87830))) ? TX(7016) : TX(304)), get(q2_59033, NM(64), SITE(87831)), Value(1.0), Value(0.0), Value(4.7), TX(278), TX(276), TX(289), Value(true), Value(0.0), fast_59035, Value(1.0)}), get(q2_59033, NM(88), SITE(87832)), get(get(K_59032, NM(101), SITE(87833)), NM(344), SITE(87834))}; invoke(t130596, NM(1454), SITE(87835), t130597, uint32_t(3)); }); });
const Value t130598 = K_59032; needObject(t130598); Value c2_59036 = get(t130598, NM(110), SITE(87836)); Value P14_59037 = ({ const Value t130599[] = {K_59032, q2_59033, T4_59034}; call(G.straight_1767, undefined, t130599, uint32_t(3)); });
if (!truthy(get(G.CARS_600, NM(2812), SITE(87837)))) {
(void)({ const Value t130600 = P14_59037; ({ const Value t130601[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t130602 = T4_59034; ({ const Value t130603[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t130602, NM(143), SITE(87838), t130603, uint32_t(1)); }); }), Value(false)}; invoke(t130600, NM(212), SITE(87839), t130601, uint32_t(6)); }); });
}
if (truthy(fast_59035)) {
(void)({ const Value t130604[] = {K_59032, ({ const Value t130605 = P14_59037; ({ const Value t130606[] = {Value((-0.4))}; invoke(t130605, NM(90), SITE(87840), t130606, uint32_t(1)); }); }), ({ const Value t130607 = P14_59037; ({ const Value t130608[] = {Value(1.5)}; invoke(t130607, NM(207), SITE(87841), t130608, uint32_t(1)); }); }), Value((5.0 * num(get(T4_59034, NM(200), SITE(87842))))), ((Jmod((num(get(K_59032, NM(105), SITE(87843))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1731, undefined, t130604, uint32_t(6)); });
}
(void)({ c2_59036; undefined; });
(void)({ const Value t130609 = K_59032; ({ const Value t130610[] = {Value((num(get(q2_59033, NM(64), SITE(87844))) - 3.4)), get(q2_59033, NM(88), SITE(87845)), made(SHAPE(1532), {TX(7017), TX(7018), TX(7019), Value(2.0), TX(298), TX(49), Value((-1.0))})}; invoke(t130609, NM(107), SITE(87846), t130610, uint32_t(3)); }); });
return undefined;
}
// over8 60874
Value w9550(const Call& c) { (void)c;     Value first3_59336 = c[0]; Value water5_59337 = c[1]; 
return Value(function(w9551, "", 9, {first3_59336, water5_59337}, 2));
}
// placed3 61373
Value w9583(const Call& c) { (void)c;     Value things20_59463 = c[0]; 
return ({ const Value t131376 = global(NM(2), SITE(88286)); ({ const Value t131377[] = {({ const Value t131380 = ({ const Value t131378 = global(NM(2), SITE(88287)); ({ const Value t131379[] = {things20_59463}; invoke(t131378, NM(3), SITE(88288), t131379, uint32_t(1)); }); }); ({ const Value t131381[] = {Value(function(w9584, "", 1, {}, 2))}; invoke(t131380, NM(41), SITE(88289), t131381, uint32_t(1)); }); })}; invoke(t131376, NM(1065), SITE(88290), t131377, uint32_t(1)); }); });
}
// rockdome 62554
Value w9668(const Call& c) { Globals& G = *now_; (void)c;     Value K_59782 = c[0]; Value i_59783 = c[1]; Value T4_59784 = c[2]; 
Value P14_59785 = ({ const Value t131927[] = {K_59782, T4_59784, made(SHAPE(1195), {({ const Value t131928 = K_59782; ({ const Value t131929[] = {Value(0.62), get(T4_59784, NM(200), SITE(88589))}; invoke(t131928, NM(356), SITE(88590), t131929, uint32_t(2)); }); }), Value((less(({ const Value t131930 = T4_59784; ({ const Value t131931[] = {Value(1.0)}; invoke(t131930, NM(108), SITE(88591), t131931, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t131927, uint32_t(3)); }); Value s2_59786 = get(i_59783, NM(86), SITE(88592)); Value l_59787 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_59789 = 0.0;
for (; (e_59789 <= 18.0); (e_59789 = (e_59789 + 1.0))) {
{
double u_59790 = (e_59789 / 18.0);
(void)({ const Value t131933 = l_59787; ({ const Value t131934[] = {listed({Value(((-74.0) + (150.0 * u_59790))), Value(({ double t131937 = ((52.0 * Jpow(std::sin((M_PI * ((u_59790 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t131935[] = {s2_59786, Value(double(i32(e_59789) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t131935, uint32_t(2)); }))))); (t131937 + (2.0 * num(({ const Value t131936[] = {s2_59786, Value(e_59789), Value(3.0)}; call(G.hash_29, undefined, t131936, uint32_t(3)); })))); }))})}; invoke(t131933, NM(5), SITE(88593), t131934, uint32_t(1)); }); });
}
} }
(void)({ const Value t131938 = l_59787; ({ const Value t131939[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t131938, NM(5), SITE(88594), t131939, uint32_t(2)); }); });
(void)({ const Value t131940 = P14_59785; ({ const Value t131941[] = {l_59787, ({ const Value t131942 = K_59782; ({ const Value t131943[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t131942, NM(253), SITE(88595), t131943, uint32_t(2)); }); })}; invoke(t131940, NM(211), SITE(88596), t131941, uint32_t(2)); }); });
(void)({ const Value t131944[] = {K_59782, P14_59785, l_59787, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_1892, undefined, t131944, uint32_t(5)); });
Value c2_59788 = Value(array());
{ double e_59791 = 0.0;
for (; (e_59791 < 7.0); (e_59791 = (e_59791 + 1.0))) {
{
double a2_59792 = ({ double t131947 = ((-56.0) + (e_59791 * 18.0)); (t131947 + (8.0 * num(({ const Value t131946[] = {s2_59786, Value(e_59791), Value(5.0)}; call(G.hash_29, undefined, t131946, uint32_t(3)); })))); }); double top2_59793 = (44.0 * std::cos((a2_59792 / 60.0)));
(void)({ const Value t131948 = c2_59788; ({ const Value t131949[] = {listed({listed({Value(a2_59792), Value(top2_59793)}), listed({Value((a2_59792 + (3.0 * (num(({ const Value t131950[] = {s2_59786, Value(e_59791), Value(6.0)}; call(G.hash_29, undefined, t131950, uint32_t(3)); })) - 0.5)))), Value((top2_59793 * 0.55))}), listed({Value((a2_59792 + (6.0 * (num(({ const Value t131951[] = {s2_59786, Value(e_59791), Value(7.0)}; call(G.hash_29, undefined, t131951, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t131948, NM(5), SITE(88597), t131949, uint32_t(1)); }); });
}
} }
(void)({ const Value t131952 = P14_59785; ({ const Value t131953[] = {c2_59788, ({ const Value t131954 = K_59782; ({ const Value t131955[] = {get(get(K_59782, NM(154), SITE(88598)), NM(63), SITE(88599)), Value(0.36)}; invoke(t131954, NM(198), SITE(88600), t131955, uint32_t(2)); }); }), Value(1.0)}; invoke(t131952, NM(213), SITE(88601), t131953, uint32_t(3)); }); });
(void)({ const Value t131956 = P14_59785; ({ const Value t131957[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t131958 = K_59782; ({ const Value t131959[] = {get(get(K_59782, NM(154), SITE(88602)), NM(63), SITE(88603)), Value(0.22)}; invoke(t131958, NM(198), SITE(88604), t131959, uint32_t(2)); }); }), Value(0.9)}; invoke(t131956, NM(213), SITE(88605), t131957, uint32_t(3)); }); });
{ double e_59794 = 0.0;
for (; (e_59794 < 9.0); (e_59794 = (e_59794 + 1.0))) {
(void)({ const Value t131961[] = {K_59782, P14_59785, Value(({ double t131963 = ((-78.0) + (e_59794 * 19.0)); (t131963 + (6.0 * num(({ const Value t131962[] = {s2_59786, Value(e_59794), Value(9.0)}; call(G.hash_29, undefined, t131962, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t131964[] = {s2_59786, Value(e_59794), Value(10.0)}; call(G.hash_29, undefined, t131964, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t131965[] = {s2_59786, Value(e_59794), Value(11.0)}; call(G.hash_29, undefined, t131965, uint32_t(3)); }))))), add(s2_59786, Value((e_59794 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block2_1890, undefined, t131961, uint32_t(8)); });
} }
if (truthy(({ const Value t131967 = ({ const Value t131966[] = {K_59782}; call(G.day6_1880, undefined, t131966, uint32_t(1)); }); !truthy(t131967) ? t131967 : Value(less(get(P14_59785, NM(200), SITE(88606)), Value(0.55), 1)); }))) {
{ double e_59795 = 0.0;
for (; (e_59795 < 2.0); (e_59795 = (e_59795 + 1.0))) {
{
double b_59796 = ({ double t131970 = (14.0 + (e_59795 * 13.0)); (t131970 + (3.0 * std::sin(({ double t131969 = (num(get(K_59782, NM(105), SITE(88607))) * 0.05); (t131969 + e_59795); })))); }); double a2_59797 = ((-20.0) + (e_59795 * 2.0));
(void)({ const Value t131971 = P14_59785; ({ const Value t131972[] = {listed({listed({listed({Value(a2_59797), Value(b_59796)}), listed({Value((a2_59797 + 0.3)), Value((b_59796 + 1.5))})})}), (truthy(e_59795) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t131971, NM(213), SITE(88608), t131972, uint32_t(3)); }); });
(void)({ const Value t131973 = P14_59785; ({ const Value t131974[] = {listed({listed({listed({Value(a2_59797), Value((b_59796 + 1.4))}), listed({Value((a2_59797 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t131973, NM(213), SITE(88609), t131974, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 63436
Value w9743(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60292 = c.fn->held_()[0]; const Value T4_60294 = c.fn->held_()[1]; const Value i_60293 = c.fn->held_()[2];   
Value P14_60295 = ({ const Value t133478[] = {K_60292, T4_60294}; call(G.kit3_1879, undefined, t133478, uint32_t(2)); }); Value q2_60296 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t133479 = P14_60295; ({ const Value t133480[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_60296}; invoke(t133479, NM(211), SITE(89548), t133480, uint32_t(2)); }); });
(void)({ const Value t133481 = P14_60295; ({ const Value t133482[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t133481, NM(218), SITE(89549), t133482, uint32_t(2)); }); });
(void)({ const Value t133483 = P14_60295; ({ const Value t133484[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t133485 = K_60292; ({ const Value t133486[] = {({ const Value t133487 = K_60292; ({ const Value t133488[] = {({ const Value t133489 = get(K_60292, NM(154), SITE(89550)); ({ const Value t133490[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t133489, NM(237), SITE(89551), t133490, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t133491 = get(K_60292, NM(154), SITE(89552)); ({ const Value t133492[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t133491, NM(81), SITE(89553), t133492, uint32_t(4)); }); }))))}; invoke(t133487, NM(199), SITE(89554), t133488, uint32_t(3)); }); })}; invoke(t133485, NM(198), SITE(89555), t133486, uint32_t(1)); }); })}; invoke(t133483, NM(211), SITE(89556), t133484, uint32_t(2)); }); });
(void)({ const Value t133493 = P14_60295; ({ const Value t133494[] = {({ const Value t133495 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t133496[] = {Value(function(w9744, "", 1, {}, 2))}; invoke(t133495, NM(41), SITE(89557), t133496, uint32_t(1)); }); }), q2_60296, Value(1.2)}; invoke(t133493, NM(213), SITE(89558), t133494, uint32_t(3)); }); });
(void)({ const Value t133497 = P14_60295; ({ const Value t133498[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_60296}; invoke(t133497, NM(212), SITE(89559), t133498, uint32_t(5)); }); });
(void)({ const Value t133499 = P14_60295; ({ const Value t133500[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_60295, NM(205), SITE(89560)), Value(1.0)}; invoke(t133499, NM(213), SITE(89561), t133500, uint32_t(3)); }); });
(void)({ const Value t133501 = P14_60295; ({ const Value t133502[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t133501, NM(225), SITE(89562), t133502, uint32_t(4)); }); });
{
double u_60299 = (Jmod(num(get(K_60292, NM(105), SITE(89563))), 5.0) / 5.0); double v_60300 = Jpow(Jmax(0.0, std::cos((u_60299 * G.TAU6_273))), 10.0);
(void)({ const Value t133503 = P14_60295; ({ const Value t133504[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_60300) + 1.0)), ((u_60299 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_60300))}; invoke(t133503, NM(227), SITE(89564), t133504, uint32_t(5)); }); });
}
(void)({ const Value t133505 = P14_60295; ({ const Value t133506[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_60296, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t133505, NM(133), SITE(89565), t133506, uint32_t(8)); }); });
(void)({ const Value t133507 = P14_60295; ({ const Value t133508[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_60293, NM(86), SITE(89566))}; invoke(t133507, NM(222), SITE(89567), t133508, uint32_t(9)); }); });
(void)({ const Value t133509 = P14_60295; ({ const Value t133510[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_60295, NM(205), SITE(89568)), Value(1.2)}; invoke(t133509, NM(213), SITE(89569), t133510, uint32_t(3)); }); });
double s2_60297 = (0.3 * std::sin((num(get(K_60292, NM(105), SITE(89570))) * 1.4)));
(void)({ const Value t133511 = P14_60295; ({ const Value t133512[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_60297))}), listed({Value(19.0), Value((7.4 + s2_60297))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t133511, NM(211), SITE(89571), t133512, uint32_t(2)); }); });
(void)({ const Value t133513[] = {P14_60295, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_1894, undefined, t133513, uint32_t(4)); });
return undefined;
}
// blimphall 63459
Value w9745(const Call& c) { Globals& G = *now_; (void)c;     Value K_60301 = c[0]; Value i_60302 = c[1]; Value T4_60303 = c[2]; 
Value P14_60304 = ({ const Value t133514[] = {K_60301, T4_60303, made(SHAPE(1195), {({ const Value t133515 = K_60301; ({ const Value t133516[] = {Value(0.5), get(T4_60303, NM(200), SITE(89572))}; invoke(t133515, NM(356), SITE(89573), t133516, uint32_t(2)); }); }), Value((less(({ const Value t133517 = T4_60303; ({ const Value t133518[] = {Value(1.0)}; invoke(t133517, NM(108), SITE(89574), t133518, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133514, uint32_t(3)); }); Value l_60305 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_60308 = 0.0;
for (; (e_60308 <= 16.0); (e_60308 = (e_60308 + 1.0))) {
{
double a2_60309 = (M_PI * (1.0 - (e_60308 / 16.0)));
(void)({ const Value t133520 = l_60305; ({ const Value t133521[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_60309)))), Value((56.0 * Jpow(std::sin(a2_60309), 0.8)))})}; invoke(t133520, NM(5), SITE(89575), t133521, uint32_t(1)); }); });
}
} }
(void)({ const Value t133522 = l_60305; ({ const Value t133523[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t133522, NM(5), SITE(89576), t133523, uint32_t(1)); }); });
(void)({ const Value t133524 = P14_60304; ({ const Value t133525[] = {l_60305, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t133524, NM(211), SITE(89577), t133525, uint32_t(2)); }); });
(void)({ const Value t133526 = P14_60304; ({ const Value t133527[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t133526, NM(213), SITE(89578), t133527, uint32_t(3)); }); });
(void)({ const Value t133528 = P14_60304; ({ const Value t133529[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t133528, NM(211), SITE(89579), t133529, uint32_t(2)); }); });
(void)({ const Value t133530 = P14_60304; ({ const Value t133531[] = {({ const Value t133532 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t133533[] = {Value(function(w9746, "", 1, {}, 2))}; invoke(t133532, NM(41), SITE(89580), t133533, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t133530, NM(213), SITE(89581), t133531, uint32_t(3)); }); });
double b_60306 = (20.0 + (1.2 * std::sin((num(get(K_60301, NM(105), SITE(89582))) * 0.3)))); double a0_60307 = 112.0;
(void)({ const Value t133534 = P14_60304; ({ const Value t133535[] = {Value(a0_60307), Value(b_60306), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t133534, NM(216), SITE(89583), t133535, uint32_t(5)); }); });
(void)({ const Value t133536 = P14_60304; ({ const Value t133537[] = {listed({listed({Value((a0_60307 - 28.0)), Value((b_60306 - 2.0))}), listed({Value(a0_60307), Value((b_60306 - 8.2))}), listed({Value((a0_60307 + 28.0)), Value((b_60306 - 2.0))}), listed({Value((a0_60307 + 20.0)), Value((b_60306 - 5.6))}), listed({Value(a0_60307), Value((b_60306 - 8.4))}), listed({Value((a0_60307 - 20.0)), Value((b_60306 - 5.6))})}), Value(0.2)}; invoke(t133536, NM(218), SITE(89584), t133537, uint32_t(2)); }); });
(void)({ const Value t133538 = P14_60304; ({ const Value t133539[] = {Value((a0_60307 - 5.0)), Value((b_60306 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t133538, NM(212), SITE(89585), t133539, uint32_t(5)); }); });
(void)({ const Value t133540 = P14_60304; ({ const Value t133541[] = {listed({listed({Value((a0_60307 + 22.0)), Value((b_60306 + 4.0))}), listed({Value((a0_60307 + 29.0)), Value((b_60306 + 10.0))}), listed({Value((a0_60307 + 34.0)), Value((b_60306 + 10.0))}), listed({Value((a0_60307 + 30.0)), Value((b_60306 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t133540, NM(211), SITE(89586), t133541, uint32_t(2)); }); });
(void)({ const Value t133542 = P14_60304; ({ const Value t133543[] = {listed({listed({listed({Value((a0_60307 - 34.0)), Value((-6.0))}), listed({Value((a0_60307 - 34.0)), Value((b_60306 + 1.0))}), listed({Value((a0_60307 - 29.0)), Value(b_60306)})})}), get(P14_60304, NM(205), SITE(89587)), Value(1.2)}; invoke(t133542, NM(213), SITE(89588), t133543, uint32_t(3)); }); });
(void)({ const Value t133544 = P14_60304; ({ const Value t133545[] = {Value((a0_60307 - 34.0)), Value((b_60306 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t133544, NM(225), SITE(89589), t133545, uint32_t(4)); }); });
return undefined;
}
// function 65338
Value w9962(const Call& c) { (void)c;     const Value t136644 = listOf(c[0]); Value a2_61537 = element(t136644, 0.0); Value b_61538 = element(t136644, 1.0); 
return listed({Value((-num(a2_61537))), b_61538});
}
// rafts 65711
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value K_61768 = c[0]; Value q2_61769 = c[1]; Value T4_61770 = c[2]; 
Value R3_61771 = ({ const Value t137318 = get(({ Value t137316 = get(K_61768, NM(351), SITE(91923)); element(t137316, get(K_61768, NM(352), SITE(91924))); }), NM(400), SITE(91925)); truthy(t137318) ? t137318 : get(({ Value t137317 = get(K_61768, NM(351), SITE(91926)); element(t137317, get(K_61768, NM(354), SITE(91927))); }), NM(400), SITE(91928)); });
if (!truthy(R3_61771)) {
return undefined;
}
{ double b_61772 = 0.0;
for (; (b_61772 < 2.0); (b_61772 = (b_61772 + 1.0))) {
{
Value x_61773 = ({ double t137324 = ({ double t137320 = (num(get(q2_61769, NM(64), SITE(91929))) - 60.0); (t137320 + (b_61772 * 13.0)); }); add(Value(t137324), ({ const Value t137321[] = {K_61768, Value(460.0), Value(2.2), ({ const Value t137322 = T4_61770; ({ const Value t137323[] = {Value(1.0)}; invoke(t137322, NM(108), SITE(91930), t137323, uint32_t(1)); }); }), Value(1.0)}; call(G.run_281, undefined, t137321, uint32_t(5)); })); }); Value z_61774 = ({ Value t137325 = get(q2_61769, NM(88), SITE(91931)); add(t137325, Value((b_61772 * 5.0))); }); double m3_61775 = ({ Value t137326 = get(K_61768, NM(166), SITE(91932)); (num(t137326) / num(add(z_61774, get(K_61768, NM(257), SITE(91933))))); }); Value X_61776 = ({ const Value t137327 = K_61768; ({ const Value t137328[] = {x_61773, z_61774}; invoke(t137327, NM(268), SITE(91934), t137328, uint32_t(2)); }); });
if (((({ Value t137331 = ({ const Value t137329 = get(K_61768, NM(63), SITE(91935)); ({ const Value t137330[] = {x_61773, z_61774}; invoke(t137329, NM(6), SITE(91936), t137330, uint32_t(2)); }); }); less(t137331, Value((num(get(R3_61771, NM(401), SITE(91937))) - 0.5)), 1); }) || less(X_61776, Value((num(get(get(K_61768, NM(212), SITE(91938)), NM(0), SITE(91939))) - 90.0)), 0)) || less(X_61776, add(get(K_61768, NM(272), SITE(91940)), Value(90.0)), 1))) {
continue;
}
double w_61777 = ({ double t137332 = (num(get(K_61768, NM(105), SITE(91941))) * 1.5); (t137332 + (b_61772 * 2.0)); }); Value P14_61778 = ({ const Value t137333 = global(NM(2), SITE(91942)); ({ const Value t137334[] = {f92(K_61768, ({ Obj* t137335 = object(4); copyInto(t137335, T4_61770); t137335->put(NM(0), X_61776); t137335->put(NM(33), ({ const Value t137336 = K_61768; ({ const Value t137337[] = {add(get(R3_61771, NM(401), SITE(91943)), Value((0.14 * std::sin(w_61777)))), z_61774}; invoke(t137336, NM(269), SITE(91944), t137337, uint32_t(2)); }); })); t137335->put(NM(200), Value(m3_61775)); Value{t137335}; }), undefined), made(SHAPE(414), {K_61768})}; invoke(t137333, NM(406), SITE(91945), t137334, uint32_t(2)); }); }); Value c2_61779 = ({ const Value t137340 = ({ Value t137339 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t137339, double(i32(Jmod(num(({ Value t137338 = get(q2_61769, NM(92), SITE(91946)); add(t137338, Value(b_61772)); })), 3.0)) & i32(3.0))); }); truthy(t137340) ? t137340 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t137341 = P14_61778; ({ const Value t137342[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_61779}; invoke(t137341, NM(211), SITE(91947), t137342, uint32_t(2)); }); });
(void)({ const Value t137343 = P14_61778; ({ const Value t137344[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t137343, NM(213), SITE(91948), t137344, uint32_t(3)); }); });
for (Walk t137345(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t137345.next();) { const Value t137346 = listOf(t137345.now()); Value a2_61780 = element(t137346, 0.0); Value o_61781 = element(t137346, 1.0);
{
(void)({ const Value t137347 = P14_61778; ({ const Value t137348[] = {Value((num(a2_61780) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_61781) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t137347, NM(212), SITE(91949), t137348, uint32_t(6)); }); });
(void)({ const Value t137349 = P14_61778; ({ const Value t137350[] = {a2_61780, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t137349, NM(215), SITE(91950), t137350, uint32_t(5)); }); });
(void)({ const Value t137351 = P14_61778; ({ const Value t137352[] = {Value((num(a2_61780) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_61781) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t137351, NM(212), SITE(91951), t137352, uint32_t(6)); }); });
}
}
(void)({ const Value t137353 = P14_61778; ({ const Value t137354[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t137355 = K_61768; ({ const Value t137356[] = {({ const Value t137357 = K_61768; ({ const Value t137358[] = {get(get(K_61768, NM(154), SITE(91952)), NM(63), SITE(91953)), G.WHITE2_274, Value((0.5 * num(get(get(K_61768, NM(154), SITE(91954)), NM(231), SITE(91955)))))}; invoke(t137357, NM(199), SITE(91956), t137358, uint32_t(3)); }); }), Value(0.5)}; invoke(t137355, NM(198), SITE(91957), t137356, uint32_t(2)); }); }), Value(1.0)}; invoke(t137353, NM(213), SITE(91958), t137354, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 66097
Value w10008(const Call& c) { (void)c;     Value r_61828 = c[0]; 
return (less(r_61828, Value(0.34), 0) ? listed({TX(7235), Value(4.0), Value(9.0)}) : (less(r_61828, Value(0.84), 0) ? listed({TX(7056), Value(1.0), Value(2.4)}) : listed({TX(7057), Value(0.8), Value(1.8)})));
}
// show 66619
Value w10081(const Call& c) { (void)c;     Value K_62088 = c[0]; Value a2_62089 = c[1]; Value f3_62090 = c[2]; 
if (less(a2_62089, Value(0.01), 0)) {
return undefined;
}
const Value t137716 = K_62088; needObject(t137716); Value c2_62091 = get(t137716, NM(110), SITE(92051)); Value o_62092 = get(c2_62091, NM(163), SITE(92052));
(void)({ const double t137717 = (num(o_62092) * num(a2_62089)); set(c2_62091, NM(163), Value(t137717), SITE(92053)); t137717; });
(void)call(f3_62090, undefined, nullptr, uint32_t(0));
(void)({ const Value t137718 = o_62092; set(c2_62091, NM(163), t137718, SITE(92054)); t137718; });
return undefined;
}
// goats 66820
Value w10091(const Call& c) { (void)c;     Value c2_62146 = c[0]; Value a2_62147 = c[1]; Value b_62148 = c[2]; Value y_62149 = c[3]; 
{ double i_62150 = 0.0;
for (; (i_62150 < 4.0); (i_62150 = (i_62150 + 1.0))) {
{
Value x_62151 = ({ Value t137802 = add(a2_62147, Value(0.25)); add(t137802, Value((({ double t137801 = ((num(b_62148) - num(a2_62147)) - 0.5); (t137801 * i_62150); }) / 3.0))); }); double d_62152 = (truthy(double(i32(i_62150) & i32(1.0))) ? (-1.0) : 1.0); Value h4_62153 = ({ Value t137803 = add(y_62149, Value(0.3)); add(t137803, Value((0.06 * Jmod(i_62150, 3.0)))); });
(void)({ const Value t137804 = c2_62146; ({ const Value t137805[] = {Value((num(x_62151) - (0.2 * d_62152))), y_62149}; invoke(t137804, NM(148), SITE(92092), t137805, uint32_t(2)); }); });
(void)({ const Value t137806 = c2_62146; ({ const Value t137807[] = {Value((num(x_62151) - (0.2 * d_62152))), Value((num(h4_62153) - 0.06))}; invoke(t137806, NM(147), SITE(92093), t137807, uint32_t(2)); }); });
(void)({ const Value t137808 = c2_62146; ({ const Value t137809[] = {add(x_62151, Value((0.1 * d_62152))), h4_62153}; invoke(t137808, NM(147), SITE(92094), t137809, uint32_t(2)); }); });
(void)({ const Value t137810 = c2_62146; ({ const Value t137811[] = {add(x_62151, Value((0.16 * d_62152))), add(h4_62153, Value(0.22))}; invoke(t137810, NM(147), SITE(92095), t137811, uint32_t(2)); }); });
(void)({ const Value t137812 = c2_62146; ({ const Value t137813[] = {add(x_62151, Value((0.1 * d_62152))), add(h4_62153, Value(0.42))}; invoke(t137812, NM(147), SITE(92096), t137813, uint32_t(2)); }); });
(void)({ const Value t137814 = c2_62146; ({ const Value t137815[] = {add(x_62151, Value((0.2 * d_62152))), add(h4_62153, Value(0.26))}; invoke(t137814, NM(147), SITE(92097), t137815, uint32_t(2)); }); });
(void)({ const Value t137816 = c2_62146; ({ const Value t137817[] = {add(x_62151, Value((0.38 * d_62152))), add(h4_62153, Value(0.14))}; invoke(t137816, NM(147), SITE(92098), t137817, uint32_t(2)); }); });
(void)({ const Value t137818 = c2_62146; ({ const Value t137819[] = {add(x_62151, Value((0.36 * d_62152))), add(h4_62153, Value(0.06))}; invoke(t137818, NM(147), SITE(92099), t137819, uint32_t(2)); }); });
(void)({ const Value t137820 = c2_62146; ({ const Value t137821[] = {add(x_62151, Value((0.24 * d_62152))), add(h4_62153, Value(0.06))}; invoke(t137820, NM(147), SITE(92100), t137821, uint32_t(2)); }); });
(void)({ const Value t137822 = c2_62146; ({ const Value t137823[] = {add(x_62151, Value((0.2 * d_62152))), y_62149}; invoke(t137822, NM(147), SITE(92101), t137823, uint32_t(2)); }); });
(void)({ const Value t137824 = c2_62146; invoke(t137824, NM(146), SITE(92102), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// gnus 66943
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K_62235 = c[0]; Value q2_62236 = c[1]; Value T4_62237 = c[2]; 
(void)({ Value t137912 = (less(({ const Value t137909 = T4_62237; ({ const Value t137910[] = {Value(2.0)}; invoke(t137909, NM(108), SITE(92153), t137910, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7463), TX(7463), TX(1335)}) : TX(7463)); f2527(K_62235, q2_62236, T4_62237, t137912, ({ const Value t137911[] = {T4_62237, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1999, undefined, t137911, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// lions 67031
Value w10134(const Call& c) { Globals& G = *now_; (void)c;     Value K_62326 = c[0]; Value q2_62327 = c[1]; Value T4_62328 = c[2]; 
(void)({ double t138059 = (num(get(q2_62327, NM(64), SITE(92239))) - 1.5); Value t138060 = add(get(q2_62327, NM(88), SITE(92240)), Value(1.5)); Value t138061 = get(q2_62327, NM(92), SITE(92241)); f2526(K_62326, TX(2021), Value(t138059), t138060, Value(5.4), t138061, Value(function(w10135, "", 1, {T4_62328}, 2)), undefined, undefined); });
Value n3_62329 = ({ const Value t138062[] = {T4_62328, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1999, undefined, t138062, uint32_t(4)); });
{ double j_62331 = 0.0;
for (; less(Value(j_62331), n3_62329, 0); (j_62331 = (j_62331 + 1.0))) {
(void)({ const Value t138064 = K_62326; ({ const Value t138065[] = {TX(7469), Value(({ double t138066 = (num(get(q2_62327, NM(64), SITE(92242))) - 3.0); (t138066 + (j_62331 * 2.4)); })), Value(({ Value t138067 = get(q2_62327, NM(88), SITE(92243)); (num(t138067) - (0.6 * double(i32(j_62331) & i32(1.0)))); })), made(SHAPE(1634), {Value((truthy(double(i32(j_62331) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_62331 == 0.0)), Value(({ double t138068 = (num(get(K_62326, NM(105), SITE(92244))) * 0.8); (t138068 + (j_62331 * 2.0)); })), Value(((std::sin(({ double t138069 = (num(get(K_62326, NM(105), SITE(92245))) * 0.3); (t138069 + (j_62331 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t138064, NM(926), SITE(92246), t138065, uint32_t(4)); }); });
} }
if (less(({ const Value t138070 = T4_62328; ({ const Value t138071[] = {Value(5.0)}; invoke(t138070, NM(108), SITE(92247), t138071, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t138072 = K_62326; ({ const Value t138073[] = {TX(7470), add(get(q2_62327, NM(64), SITE(92248)), Value(4.6)), get(q2_62327, NM(88), SITE(92249)), made(SHAPE(1635), {Value((-1.0)), Value((num(get(K_62326, NM(105), SITE(92250))) * 0.8))})}; invoke(t138072, NM(926), SITE(92251), t138073, uint32_t(4)); }); });
}
return undefined;
}
// meerkats 67068
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_62361 = c[0]; Value q2_62362 = c[1]; Value T4_62363 = c[2]; 
Value P14_62364 = ({ const Value t138117[] = {K_62361, q2_62362, T4_62363}; call(G.straight2_1998, undefined, t138117, uint32_t(3)); }); Value n3_62365 = ({ const Value t138118[] = {T4_62363, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_1999, undefined, t138118, uint32_t(4)); });
(void)({ const Value t138119 = P14_62364; ({ const Value t138120[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t138121 = T4_62363; ({ const Value t138122[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t138121, NM(143), SITE(92281), t138122, uint32_t(1)); }); })}; invoke(t138119, NM(211), SITE(92282), t138120, uint32_t(2)); }); });
{ double j_62366 = 0.0;
for (; less(Value(j_62366), n3_62365, 0); (j_62366 = (j_62366 + 1.0))) {
(void)({ const Value t138124 = K_62361; ({ const Value t138125[] = {TX(874), Value(({ double t138129 = ({ double t138126 = (num(get(q2_62362, NM(64), SITE(92283))) - 1.2); (t138126 + ((j_62366 * 2.6) / num(n3_62365))); }); (t138129 + (0.2 * num(({ const Value t138127 = T4_62363; ({ const Value t138128[] = {Value((20.0 + j_62366))}; invoke(t138127, NM(108), SITE(92284), t138128, uint32_t(1)); }); })))); })), get(q2_62362, NM(88), SITE(92285)), made(SHAPE(1640), {Value(((std::sin(({ double t138130 = (num(get(K_62361, NM(105), SITE(92286))) * 0.7); (t138130 + (j_62366 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t138131 = P14_62364; ({ const Value t138132[] = {Value((0.12 + (0.1 * double(i32(j_62366) & i32(1.0)))))}; invoke(t138131, NM(207), SITE(92287), t138132, uint32_t(1)); }); }), Value(1.15)})}; invoke(t138124, NM(926), SITE(92288), t138125, uint32_t(4)); }); });
} }
return undefined;
}
// ferry 67891
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value K_62935 = c[0]; Value i_62936 = c[1]; Value T4_62937 = c[2]; 
if (!truthy(({ const Value t139938[] = {K_62935, i_62936, Value((-230.0)), Value(230.0)}; call(G.wide2_2019, undefined, t139938, uint32_t(4)); }))) {
return undefined;
}
double t_62938 = Jmod(num(({ double t139941 = (num(get(K_62935, NM(105), SITE(93489))) / 130.0); add(Value(t139941), ({ const Value t139939 = T4_62937; ({ const Value t139940[] = {Value(1.0)}; invoke(t139939, NM(108), SITE(93490), t139940, uint32_t(1)); }); })); })), 2.0); Value u_62939 = ({ const Value t139942[] = {Value(((t_62938 < 1.0) ? t_62938 : (2.0 - t_62938))), Value(0.06), Value(0.94)}; call(G.ease_28, undefined, t139942, uint32_t(3)); }); double a2_62940 = ((num(u_62939) - 0.5) * 380.0); Value y_62941 = ({ const Value t139943 = K_62935; ({ const Value t139944[] = {Value(G.RIVER2_2027), get(i_62936, NM(88), SITE(93491))}; invoke(t139943, NM(269), SITE(93492), t139944, uint32_t(2)); }); }); Value P14_62942 = ({ const Value t139945[] = {K_62935, ({ const Value t139946 = K_62935; ({ const Value t139947[] = {add(get(i_62936, NM(64), SITE(93493)), Value(a2_62940)), get(i_62936, NM(88), SITE(93494))}; invoke(t139946, NM(268), SITE(93495), t139947, uint32_t(2)); }); }), y_62941, get(T4_62937, NM(200), SITE(93496)), get(T4_62937, NM(204), SITE(93497))}; call(G.pen4_1730, undefined, t139945, uint32_t(5)); });
(void)({ const Value t139948[] = {K_62935, ({ const Value t139949 = P14_62942; ({ const Value t139950[] = {Value(0.0)}; invoke(t139949, NM(90), SITE(93498), t139950, uint32_t(1)); }); }), add(y_62941, Value(2.0)), Value((10.0 * num(get(T4_62937, NM(200), SITE(93499))))), Value(3.0)}; call(G.ripple_2025, undefined, t139948, uint32_t(5)); });
(void)({ const Value t139951 = P14_62942; ({ const Value t139952[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t139953 = T4_62937; ({ const Value t139954[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t139953, NM(206), SITE(93500), t139954, uint32_t(1)); }); })}; invoke(t139951, NM(211), SITE(93501), t139952, uint32_t(2)); }); });
for (Walk t139955(listed({listed({TX(1041), Value((-4.6)), TX(7264)}), listed({TX(1277), Value(2.2), TX(7494)})})); t139955.next();) { const Value t139956 = listOf(t139955.now()); Value k_62943 = element(t139956, 0.0); Value x_62944 = element(t139956, 1.0); Value c2_62945 = element(t139956, 2.0);
(void)({ const Value t139957 = K_62935; ({ const Value t139958[] = {made(SHAPE(1655), {k_62943, add(add(get(i_62936, NM(64), SITE(93502)), Value(a2_62940)), x_62944), Value(1.0), Value(0.0), Value(5.0), c2_62945, Value(0.0), Value(1.0), Value(true), (equal(k_62943, TX(1041)) ? TX(7498) : TX(7495))}), get(i_62936, NM(88), SITE(93503)), Value(function(w10250, "", 0, {}, 2))}; invoke(t139957, NM(1454), SITE(93504), t139958, uint32_t(3)); }); });
}
(void)({ const Value t139959 = P14_62942; ({ const Value t139960[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t139961 = T4_62937; ({ const Value t139962[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t139961, NM(206), SITE(93505), t139962, uint32_t(1)); }); })}; invoke(t139959, NM(212), SITE(93506), t139960, uint32_t(5)); }); });
(void)({ const Value t139963 = P14_62942; ({ const Value t139964[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t139965 = T4_62937; ({ const Value t139966[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t139965, NM(206), SITE(93507), t139966, uint32_t(1)); }); })}; invoke(t139963, NM(212), SITE(93508), t139964, uint32_t(5)); }); });
(void)({ const Value t139967 = P14_62942; ({ const Value t139968[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t139969 = K_62935; ({ const Value t139970[] = {G.WARM9_1987, Value((0.85 * num(({ const Value t139971[] = {K_62935, get(i_62936, NM(86), SITE(93509))}; call(G.lamp4_1982, undefined, t139971, uint32_t(2)); }))))}; invoke(t139969, NM(198), SITE(93510), t139970, uint32_t(2)); }); }), Value(false)}; invoke(t139967, NM(212), SITE(93511), t139968, uint32_t(6)); }); });
(void)({ const Value t139972 = P14_62942; ({ const Value t139973[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_62937, NM(204), SITE(93512)), Value(0.9)}; invoke(t139972, NM(213), SITE(93513), t139973, uint32_t(3)); }); });
return undefined;
}
// function 68659
Value w10291(const Call& c) { (void)c;     Value a2_63206 = c[0]; 
return listed({listed({a2_63206, Value(0.0)}), listed({a2_63206, Value(2.8)})});
}
// function 68766
Value w10311(const Call& c) { (void)c;   const Value K_63263 = c.fn->held_()[0]; const Value i_63264 = c.fn->held_()[1];  Value o_63289 = c[0]; Value z_63290 = c[1]; Value H6_63291 = c[2]; 
return ({ const Value t141037 = K_63263; ({ const Value t141038[] = {o_63289, z_63290, (less(z_63290, Value(52.0), 0) ? H6_63291 : Value(function(w10312, "", 0, {K_63263, i_63264}, 2)))}; invoke(t141037, NM(1454), SITE(94236), t141038, uint32_t(3)); }); });
}
// function 68766
Value w10312(const Call& c) { (void)c;   const Value K_63263 = c.fn->held_()[0]; const Value i_63264 = c.fn->held_()[1];   
return ({ const Value t141039 = get(K_63263, NM(101), SITE(94237)); ({ const Value t141040[] = {get(i_63264, NM(64), SITE(94238))}; invoke(t141039, NM(344), SITE(94239), t141040, uint32_t(1)); }); });
}
// along 69296
Value w10387(const Call& c) { (void)c;     Value l_63514 = restArgs(c, 0); 
return Value(function(w10388, "", 3, {l_63514}, 2));
}
// areca 69608
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63715 = c[0]; 
Value m3_63716 = listed({({ const Value t142107[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2089, undefined, t142107, uint32_t(6)); })});
{ double i_63718 = 0.0;
for (; (i_63718 < 7.0); (i_63718 = (i_63718 + 1.0))) {
{
double u_63719 = (i_63718 / 6.0); Value a2_63720 = ({ const Value t142109[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_63719)}; call(G.mix_26, undefined, t142109, uint32_t(3)); });
(void)({ const Value t142110 = m3_63716; ({ const Value t142111[] = {({ const Value t142112[] = {Value(0.0), Value(0.8), a2_63720, Value((0.17 + (0.03 * num(({ const Value t142113[] = {s2_63715, Value(i_63718)}; call(G.hash_29, undefined, t142113, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2093, undefined, t142112, uint32_t(6)); })}; invoke(t142110, NM(5), SITE(94852), t142111, uint32_t(1)); }); });
}
} }
(void)({ const Value t142114 = m3_63716; ({ const Value t142115[] = {({ const Value t142116[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2089, undefined, t142116, uint32_t(5)); })}; invoke(t142114, NM(5), SITE(94853), t142115, uint32_t(1)); }); });
Value g_63717 = ({ const Value t142117[] = {m3_63716}; call(G.many3_2088, undefined, t142117, uint32_t(1)); });
(void)({ const Value t142118 = element(m3_63716, 0.0); set(g_63717, NM(195), t142118, SITE(94854)); t142118; });
return g_63717;
}
// nets 70756
Value w10482(const Call& c) { Globals& G = *now_; (void)c;     Value K_64098 = c[0]; Value i_64099 = c[1]; Value T4_64100 = c[2]; 
const Value t143174 = T4_64100; needObject(t143174); Value r_64101 = get(t143174, NM(108), SITE(95489)); Value lev_64102 = ({ const Value t143181 = ({ Value t143176; t143176 = ({ const Value t143180 = get(({ Value t143179 = get(K_64098, NM(351), SITE(95490)); element(t143179, get(({ const Value t143177 = get(K_64098, NM(101), SITE(95491)); ({ const Value t143178[] = {get(i_64099, NM(64), SITE(95492)), Value(12.0)}; invoke(t143177, NM(6), SITE(95493), t143178, uint32_t(2)); }); }), NM(355), SITE(95494))); }), NM(400), SITE(95495)); if (t143180.none()) goto L143175; get(t143180, NM(401), SITE(95496)); }); L143175: t143176; }); !t143181.none() ? t143181 : Value(0.0); }); Value y_64103 = ({ const Value t143182 = K_64098; ({ const Value t143183[] = {lev_64102, get(i_64099, NM(88), SITE(95497))}; invoke(t143182, NM(269), SITE(95498), t143183, uint32_t(2)); }); }); const Value t143184 = K_64098; needObject(t143184); Value c2_64104 = get(t143184, NM(110), SITE(95499)); Value css11_64105 = get(t143184, NM(198), SITE(95500)); Value L2_64106 = get(t143184, NM(154), SITE(95501));
{ double j_64107 = 0.0;
for (; (j_64107 < 2.0); (j_64107 = (j_64107 + 1.0))) {
{
Value P14_64108 = ({ const Value t143186[] = {K_64098, ({ Value t143188 = get(T4_64100, NM(90), SITE(95502)); add(t143188, Value(({ double t143187 = (j_64107 * 26.0); (t143187 * num(get(T4_64100, NM(200), SITE(95503)))); }))); }), y_64103, get(T4_64100, NM(200), SITE(95504)), get(T4_64100, NM(204), SITE(95505)), Value((truthy(j_64107) ? (-1.0) : 1.0))}; call(G.pen5_2078, undefined, t143186, uint32_t(6)); }); double lift6_64109 = (0.5 + (0.5 * std::sin(({ double t143191 = ({ double t143190 = (num(get(K_64098, NM(105), SITE(95506))) * 0.13); (t143190 + (num(({ const Value t143189[] = {Value(1.0)}; call(r_64101, undefined, t143189, uint32_t(1)); })) * 6.0)); }); (t143191 + (j_64107 * 2.0)); })))); double h4_64110 = (0.4 + (5.4 * num(({ const Value t143192[] = {Value(lift6_64109), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t143192, uint32_t(3)); })))); Value wood4_64111 = ({ const Value t143193 = T4_64100; ({ const Value t143194[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t143193, NM(206), SITE(95507), t143194, uint32_t(1)); }); });
(void)({ const double t143195 = 0.9; set(c2_64104, NM(144), Value(t143195), SITE(95508)); t143195; });
(void)({ const Value t143196 = P14_64108; ({ const Value t143197[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_64110 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_64111, Value(Jmax(1.1, (0.2 * num(get(T4_64100, NM(200), SITE(95509))))))}; invoke(t143196, NM(213), SITE(95510), t143197, uint32_t(3)); }); });
(void)({ const Value t143198 = P14_64108; ({ const Value t143199[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_64111}; invoke(t143198, NM(212), SITE(95511), t143199, uint32_t(5)); }); });
(void)({ const Value t143200 = P14_64108; ({ const Value t143201[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t143202 = T4_64100; ({ const Value t143203[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t143202, NM(206), SITE(95512), t143203, uint32_t(1)); }); })}; invoke(t143200, NM(211), SITE(95513), t143201, uint32_t(2)); }); });
(void)({ const Value t143204 = P14_64108; ({ const Value t143205[] = {listed({listed({Value((-6.4)), Value((h4_64110 + 1.0))}), listed({Value((-4.0)), Value((h4_64110 + 5.4)), Value(0.0), Value((h4_64110 + 6.0))}), listed({Value(4.0), Value((h4_64110 + 5.4)), Value(6.4), Value((h4_64110 + 1.0))})}), null, wood4_64111}; invoke(t143204, NM(461), SITE(95514), t143205, uint32_t(3)); }); });
(void)({ const Value t143206 = P14_64108; ({ const Value t143207[] = {listed({listed({Value((-4.0)), Value((h4_64110 + 1.6))}), listed({Value((-2.0)), Value((h4_64110 + 5.0)), Value(0.0), Value((h4_64110 + 6.0))}), listed({Value(2.0), Value((h4_64110 + 5.0)), Value(4.0), Value((h4_64110 + 1.6))})}), null, wood4_64111}; invoke(t143206, NM(461), SITE(95515), t143207, uint32_t(3)); }); });
(void)({ const Value t143208 = P14_64108; ({ const Value t143209[] = {listed({listed({Value((-6.4)), Value((h4_64110 + 1.0))}), listed({Value(0.0), Value((h4_64110 - 2.4)), Value(6.4), Value((h4_64110 + 1.0))}), listed({Value(0.0), Value((h4_64110 + 0.4)), Value((-6.4)), Value((h4_64110 + 1.0))})}), ({ const Value t143210[] = {({ const Value t143211 = K_64098; ({ const Value t143212[] = {get(L2_64106, NM(246), SITE(95516)), get(L2_64106, NM(204), SITE(95517)), Value(0.3)}; invoke(t143211, NM(199), SITE(95518), t143212, uint32_t(3)); }); }), Value(0.28)}; call(css11_64105, undefined, t143210, uint32_t(2)); })}; invoke(t143208, NM(461), SITE(95519), t143209, uint32_t(2)); }); });
if (less(get(T4_64100, NM(200), SITE(95520)), Value(1.6), 1)) {
{
Value l_64112 = Value(array());
{ double e_64113 = 1.0;
for (; (e_64113 < 8.0); (e_64113 = (e_64113 + 1.0))) {
(void)({ const Value t143214 = l_64112; ({ const Value t143215[] = {listed({listed({Value(((-6.4) + (e_64113 * 1.6))), Value(((h4_64110 + 0.8) - (std::sin(((e_64113 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_64113 * 1.6))), Value(((h4_64110 + 1.0) - (std::sin(((e_64113 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t143214, NM(5), SITE(95521), t143215, uint32_t(1)); }); });
} }
(void)({ const Value t143216 = P14_64108; ({ const Value t143217[] = {l_64112, ({ const Value t143218[] = {get(K_64098, NM(204), SITE(95522)), Value(0.3)}; call(css11_64105, undefined, t143218, uint32_t(2)); }), Value(0.6)}; invoke(t143216, NM(213), SITE(95523), t143217, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// underlorry 71287
Value w10521(const Call& c) { Globals& G = *now_; (void)c;     Value K_64490 = c[0]; Value q2_64491 = c[1]; Value T4_64492 = c[2]; 
const Value t144412 = T4_64492; needObject(t144412); Value r_64493 = get(t144412, NM(108), SITE(96301)); Value m3_64494 = get(t144412, NM(200), SITE(96302)); Value P14_64495 = ({ const Value t144413[] = {K_64490, get(T4_64492, NM(0), SITE(96303)), get(T4_64492, NM(33), SITE(96304)), m3_64494, get(T4_64492, NM(205), SITE(96305))}; call(G.pen5_2078, undefined, t144413, uint32_t(5)); }); Value f3_64496 = get(T4_64492, NM(143), SITE(96306)); Value H6_64497 = (less(get(q2_64491, NM(88), SITE(96309)), Value(52.0), 0) ? get(get(K_64490, NM(101), SITE(96307)), NM(344), SITE(96308)) : Value(function(w10522, "", 1, {K_64490, q2_64491}, 2)));
(void)({ const Value t144414 = K_64490; ({ const Value t144415[] = {made(SHAPE(1678), {TX(1981), get(q2_64491, NM(92), SITE(96310)), get(q2_64491, NM(64), SITE(96311)), Value(1.0), Value(0.0), Value(8.3), ({ Value t144416 = listed({TX(7559), TX(7570), TX(7571), TX(7572)}); element(t144416, double(i32(num(get(q2_64491, NM(92), SITE(96312)))) & i32(3.0))); }), TX(7573), Value(0.0), Value(1.0), Value(true)}), get(q2_64491, NM(88), SITE(96313)), H6_64497}; invoke(t144414, NM(1454), SITE(96314), t144415, uint32_t(3)); }); });
double sw_64498 = (0.05 * std::sin((num(get(K_64490, NM(105), SITE(96315))) * 0.8)));
(void)({ const Value t144417 = P14_64495; ({ const Value t144418[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_64498)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_64498)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t144419[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_64496, undefined, t144419, uint32_t(1)); })}; invoke(t144417, NM(461), SITE(96316), t144418, uint32_t(2)); }); });
(void)({ const Value t144420 = P14_64495; ({ const Value t144421[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_64498), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t144422[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_64496, undefined, t144422, uint32_t(1)); })}; invoke(t144420, NM(461), SITE(96317), t144421, uint32_t(3)); }); });
(void)({ const Value t144423 = P14_64495; ({ const Value t144424[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t144425[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_64496, undefined, t144425, uint32_t(1)); })}; invoke(t144423, NM(215), SITE(96318), t144424, uint32_t(4)); }); });
(void)({ const Value t144426 = P14_64495; ({ const Value t144427[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t144428[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_64496, undefined, t144428, uint32_t(1)); })}; invoke(t144426, NM(211), SITE(96319), t144427, uint32_t(2)); }); });
if (less(({ const Value t144429[] = {Value(1.0)}; call(r_64493, undefined, t144429, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t144430 = K_64490; ({ const Value t144431[] = {Value((num(get(q2_64491, NM(64), SITE(96320))) - 5.6)), get(q2_64491, NM(88), SITE(96321)), ({ Obj* t144432 = object(3); copyInto(t144432, ({ const Value t144433 = K_64490; ({ const Value t144434[] = {get(q2_64491, NM(92), SITE(96322))}; invoke(t144433, NM(330), SITE(96323), t144434, uint32_t(1)); }); })); t144432->put(NM(95), TX(856)); t144432->put(NM(517), TX(1034)); Value{t144432}; })}; invoke(t144430, NM(107), SITE(96324), t144431, uint32_t(3)); }); });
}
return undefined;
}
// angler 71463
Value w10536(const Call& c) { Globals& G = *now_; (void)c;     Value K_64634 = c[0]; Value q2_64635 = c[1]; Value T4_64636 = c[2]; 
double n3_64637 = (1.0 + double(i32((num(({ const Value t144803 = T4_64636; ({ const Value t144804[] = {Value(1.0)}; invoke(t144803, NM(108), SITE(96579), t144804, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_64638 = (less(get(q2_64635, NM(88), SITE(96585)), Value(60.0), 0) ? get(q2_64635, NM(88), SITE(96580)) : (less(({ const Value t144805 = get(K_64634, NM(63), SITE(96582)); ({ const Value t144806[] = {get(q2_64635, NM(64), SITE(96583)), Value(95.0)}; invoke(t144805, NM(6), SITE(96584), t144806, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_64635, NM(88), SITE(96581)))); bool wet6_64639 = less(({ const Value t144807 = get(K_64634, NM(63), SITE(96586)); ({ const Value t144808[] = {add(get(q2_64635, NM(64), SITE(96587)), Value(5.0)), add(z_64638, Value(30.0))}; invoke(t144807, NM(6), SITE(96588), t144808, uint32_t(2)); }); }), Value(3.0), 0); const Value t144810 = listOf(({ const Value t144809[] = {K_64634, get(q2_64635, NM(64), SITE(96589)), z_64638}; call(G.foot4_2120, undefined, t144809, uint32_t(3)); })); Value x_64640 = element(t144810, 0.0); Value y_64641 = element(t144810, 1.0); Value m3_64642 = element(t144810, 2.0); Value P14_64643 = ({ const Value t144811[] = {K_64634, x_64640, y_64641, m3_64642, get(T4_64636, NM(205), SITE(96590))}; call(G.pen5_2078, undefined, t144811, uint32_t(5)); });
if (!wet6_64639) {
return undefined;
}
{ double j_64644 = 0.0;
for (; (j_64644 < n3_64637); (j_64644 = (j_64644 + 1.0))) {
{
(void)({ const Value t144813[] = {K_64634, ({ Value t144814 = get(q2_64635, NM(64), SITE(96591)); add(t144814, Value((j_64644 * 5.0))); }), z_64638, ({ Value t144815 = get(q2_64635, NM(92), SITE(96592)); add(t144815, Value(j_64644)); }), made(SHAPE(3), {TX(856), Value(1.0)})}; call(G.farmer_2121, undefined, t144813, uint32_t(5)); });
double w_64645 = (0.08 * std::sin(({ double t144816 = (num(get(K_64634, NM(105), SITE(96593))) * 0.9); (t144816 + j_64644); })));
(void)({ const Value t144817 = P14_64643; ({ const Value t144818[] = {listed({listed({Value(((j_64644 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_64644 * 5.0) + 2.0)), Value(2.1), Value(((j_64644 * 5.0) + 3.8)), Value((2.4 + w_64645))})}), null, get(T4_64636, NM(205), SITE(96594))}; invoke(t144817, NM(461), SITE(96595), t144818, uint32_t(3)); }); });
(void)({ const Value t144819 = P14_64643; ({ const Value t144820[] = {listed({listed({listed({Value(((j_64644 * 5.0) + 3.8)), Value((2.4 + w_64645))}), listed({Value(((j_64644 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t144821 = K_64634; ({ const Value t144822[] = {get(K_64634, NM(204), SITE(96596)), Value(0.4)}; invoke(t144821, NM(198), SITE(96597), t144822, uint32_t(2)); }); }), Value(0.6)}; invoke(t144819, NM(213), SITE(96598), t144820, uint32_t(3)); }); });
}
} }
(void)({ const Value t144823 = P14_64643; ({ const Value t144824[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t144825 = T4_64636; ({ const Value t144826[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t144825, NM(143), SITE(96599), t144826, uint32_t(1)); }); })}; invoke(t144823, NM(211), SITE(96600), t144824, uint32_t(2)); }); });
return undefined;
}
// toddy 72091
Value w10576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145491[] = {Value(5.0), ({ const Value t145492[] = {G.toddy_2153}; call(G.mid3_2103, undefined, t145492, uint32_t(1)); })}; call(G.set6_2086, undefined, t145491, uint32_t(2)); });
}
// noviceride 73709
Value w10675(const Call& c) { Globals& G = *now_; (void)c;     Value K_65699 = c[0]; Value q2_65700 = c[1]; Value T4_65701 = c[2]; 
double dir_65702 = (less(({ const Value t147918 = T4_65701; ({ const Value t147919[] = {Value(1.0)}; invoke(t147918, NM(108), SITE(98537), t147919, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65703 = (Jmod((Jmod(({ double t147922 = (num(get(K_65699, NM(105), SITE(98538))) * 0.7); (t147922 + (num(({ const Value t147920 = T4_65701; ({ const Value t147921[] = {Value(2.0)}; invoke(t147920, NM(108), SITE(98539), t147921, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_65704 = get(T4_65701, NM(143), SITE(98540)); Value a2_65705 = get(get(K_65699, NM(110), SITE(98541)), NM(163), SITE(98542));
(void)({ Value t147925 = get(K_65699, NM(110), SITE(98543)); ({ const double t147924 = (num(a2_65705) * num(({ const Value t147923[] = {Value(std::fabs(u_65703)), Value(35.0), Value(30.0)}; call(G.ease_28, undefined, t147923, uint32_t(3)); }))); set(t147925, NM(163), Value(t147924), SITE(98544)); t147924; }); });
{ double j_65706 = 0.0;
for (; (j_65706 < 3.0); (j_65706 = (j_65706 + 1.0))) {
{
Value X_65707 = ({ Value t147927 = get(q2_65700, NM(64), SITE(98545)); add(t147927, Value((dir_65702 * (u_65703 - (j_65706 * 4.0))))); }); const Value t147929 = listOf(({ const Value t147928[] = {K_65699, X_65707, get(q2_65700, NM(88), SITE(98546))}; call(G.foot4_2120, undefined, t147928, uint32_t(3)); })); Value x_65708 = element(t147929, 0.0); Value y_65709 = element(t147929, 1.0); Value m3_65710 = element(t147929, 2.0); Value P14_65711 = ({ const Value t147930[] = {K_65699, x_65708, y_65709, m3_65710, get(T4_65701, NM(205), SITE(98547)), Value(dir_65702)}; call(G.pen5_2078, undefined, t147930, uint32_t(6)); });
(void)({ const Value t147931 = K_65699; ({ const Value t147932[] = {TX(967), X_65707, get(q2_65700, NM(88), SITE(98548)), made(SHAPE(1695), {Value(dir_65702), Value(((u_65703 * 1.5) + j_65706)), ({ Value t147933 = listed({TX(1023), TX(6958), TX(7620)}); element(t147933, j_65706); }), ({ Value t147934 = get(K_65699, NM(105), SITE(98549)); add(t147934, Value(j_65706)); }), Value(0.84)})}; invoke(t147931, NM(926), SITE(98550), t147932, uint32_t(4)); }); });
(void)({ const Value t147935 = P14_65711; ({ const Value t147936[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t147937[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_65704, undefined, t147937, uint32_t(1)); })}; invoke(t147935, NM(461), SITE(98551), t147936, uint32_t(2)); }); });
(void)({ const Value t147938 = P14_65711; ({ const Value t147939[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t147940[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_65704, undefined, t147940, uint32_t(1)); })}; invoke(t147938, NM(211), SITE(98552), t147939, uint32_t(2)); }); });
(void)({ const Value t147941 = P14_65711; ({ const Value t147942[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t147943[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_65704, undefined, t147943, uint32_t(1)); })}; invoke(t147941, NM(215), SITE(98553), t147942, uint32_t(4)); }); });
(void)({ const Value t147944 = P14_65711; ({ const Value t147945[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t147946[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_65704, undefined, t147946, uint32_t(1)); })}; invoke(t147944, NM(211), SITE(98554), t147945, uint32_t(2)); }); });
(void)({ const Value t147947 = K_65699; ({ const Value t147948[] = {Value((num(X_65707) - (dir_65702 * 0.9))), Value((num(get(q2_65700, NM(88), SITE(98555))) - 0.3)), ({ Obj* t147949 = object(3); copyInto(t147949, ({ const Value t147950 = K_65699; ({ const Value t147951[] = {({ Value t147952 = get(q2_65700, NM(92), SITE(98556)); add(t147952, Value(j_65706)); })}; invoke(t147950, NM(330), SITE(98557), t147951, uint32_t(1)); }); })); t147949->put(NM(93), Value(((u_65703 * 4.2) + j_65706))); t147949->put(NM(96), Value(dir_65702)); Value{t147949}; })}; invoke(t147947, NM(107), SITE(98558), t147948, uint32_t(3)); }); });
(void)({ const Value t147953 = P14_65711; ({ const Value t147954[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_65701, NM(205), SITE(98559)), Value(1.2)}; invoke(t147953, NM(213), SITE(98560), t147954, uint32_t(3)); }); });
(void)({ const Value t147955 = P14_65711; ({ const Value t147956[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t147957[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_65704, undefined, t147957, uint32_t(1)); })}; invoke(t147955, NM(461), SITE(98561), t147956, uint32_t(2)); }); });
}
} }
{ double j_65712 = 0.0;
for (; (j_65712 < 3.0); (j_65712 = (j_65712 + 1.0))) {
{
(void)({ const Value t147959 = K_65699; ({ const Value t147960[] = {({ Value t147961 = get(q2_65700, NM(64), SITE(98562)); add(t147961, Value((dir_65702 * ((u_65703 + 3.4) + (j_65712 * 1.2))))); }), get(q2_65700, NM(88), SITE(98563)), ({ Obj* t147962 = object(3); copyInto(t147962, ({ const Value t147963 = K_65699; ({ const Value t147964[] = {({ Value t147965 = add(get(q2_65700, NM(92), SITE(98564)), Value(5.0)); add(t147965, Value(j_65712)); })}; invoke(t147963, NM(330), SITE(98565), t147964, uint32_t(1)); }); })); t147962->put(NM(93), Value(((u_65703 * 4.2) + j_65712))); t147962->put(NM(96), Value(dir_65702)); Value{t147962}; })}; invoke(t147959, NM(107), SITE(98566), t147960, uint32_t(3)); }); });
const Value t147968 = listOf(({ const Value t147966[] = {K_65699, ({ Value t147967 = get(q2_65700, NM(64), SITE(98567)); add(t147967, Value((dir_65702 * ((u_65703 + 3.4) + (j_65712 * 1.2))))); }), get(q2_65700, NM(88), SITE(98568))}; call(G.foot4_2120, undefined, t147966, uint32_t(3)); })); Value x_65713 = element(t147968, 0.0); Value y_65714 = element(t147968, 1.0); Value m3_65715 = element(t147968, 2.0); Value P14_65716 = ({ const Value t147969[] = {K_65699, x_65713, y_65714, m3_65715, get(T4_65701, NM(205), SITE(98569)), Value(dir_65702)}; call(G.pen5_2078, undefined, t147969, uint32_t(6)); });
if ((j_65712 < 2.0)) {
(void)({ const Value t147970 = P14_65716; ({ const Value t147971[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t147972[] = {(truthy(j_65712) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_65704, undefined, t147972, uint32_t(1)); })}; invoke(t147970, NM(215), SITE(98570), t147971, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t147973 = a2_65705; set(get(K_65699, NM(110), SITE(98571)), NM(163), t147973, SITE(98572)); t147973; });
return undefined;
}
// steamworks 74473
Value w10725(const Call& c) { Globals& G = *now_; (void)c;     Value K_66023 = c[0]; Value i_66024 = c[1]; Value T4_66025 = c[2]; 
Value P14_66026 = ({ const Value t148654[] = {K_66023, T4_66025, ({ const Value t148655[] = {T4_66025}; call(G.flip_2189, undefined, t148655, uint32_t(1)); })}; call(G.P02_2186, undefined, t148654, uint32_t(3)); }); const Value t148656 = K_66023; needObject(t148656); Value c2_66027 = get(t148656, NM(110), SITE(98942)); Value L2_66028 = get(t148656, NM(154), SITE(98943)); Value time_66029 = get(t148656, NM(105), SITE(98944)); Value tin_66030 = ({ const Value t148657 = T4_66025; ({ const Value t148658[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t148657, NM(206), SITE(98945), t148658, uint32_t(1)); }); }); Value pipe6_66031 = ({ const Value t148659 = T4_66025; ({ const Value t148660[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t148659, NM(206), SITE(98946), t148660, uint32_t(1)); }); });
(void)({ const Value t148661 = P14_66026; ({ const Value t148662[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_66030}; invoke(t148661, NM(212), SITE(98947), t148662, uint32_t(5)); }); });
(void)({ const Value t148663 = P14_66026; ({ const Value t148664[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t148665 = T4_66025; ({ const Value t148666[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t148665, NM(206), SITE(98948), t148666, uint32_t(1)); }); })}; invoke(t148663, NM(212), SITE(98949), t148664, uint32_t(5)); }); });
{ double e_66032 = 0.0;
for (; (e_66032 < 5.0); (e_66032 = (e_66032 + 1.0))) {
(void)({ const Value t148668 = P14_66026; ({ const Value t148669[] = {Value(((-22.0) + (e_66032 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t148670[] = {K_66023, Value((0.1 + (e_66032 * 0.17)))}; call(G.pane3_2077, undefined, t148670, uint32_t(2)); })}; invoke(t148668, NM(212), SITE(98950), t148669, uint32_t(5)); }); });
} }
{ double e_66033 = 0.0;
for (; (e_66033 < 5.0); (e_66033 = (e_66033 + 1.0))) {
{
double a2_66034 = (7.0 + (e_66033 * 6.4));
(void)({ const Value t148672 = P14_66026; ({ const Value t148673[] = {listed({listed({Value(a2_66034), Value(0.0)}), listed({Value((a2_66034 + 0.7)), Value(9.0)}), listed({Value((a2_66034 + 5.0)), Value(9.0)}), listed({Value((a2_66034 + 5.7)), Value(0.0)})}), ({ const Value t148674 = T4_66025; ({ const Value t148675[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t148674, NM(206), SITE(98951), t148675, uint32_t(1)); }); })}; invoke(t148672, NM(211), SITE(98952), t148673, uint32_t(2)); }); });
{ double q2_66035 = 0.0;
for (; (q2_66035 < 6.0); (q2_66035 = (q2_66035 + 1.0))) {
{
Value u_66036 = ({ double t148677 = q2_66035; f47(time_66029, 0.1, t148677, Value(6.0), Value((e_66033 * 0.17))); });
(void)({ Value t148687 = ({ const Value t148678 = P14_66026; ({ const Value t148679[] = {Value(((a2_66034 + 2.8) + ((12.0 * num(u_66036)) * num(u_66036))))}; invoke(t148678, NM(90), SITE(98953), t148679, uint32_t(1)); }); }); Value t148688 = ({ const Value t148680 = P14_66026; ({ const Value t148681[] = {Value((9.6 + (18.0 * num(u_66036))))}; invoke(t148680, NM(207), SITE(98954), t148681, uint32_t(1)); }); }); double t148689 = ({ double t148682 = (1.6 + (6.0 * num(u_66036))); (t148682 * num(get(T4_66025, NM(200), SITE(98955)))); }); Value t148690 = ({ const Value t148683 = K_66023; ({ const Value t148684[] = {get(L2_66028, NM(246), SITE(98956)), G.WHITE14_2181, Value((0.3 + (0.4 * num(get(L2_66028, NM(231), SITE(98957))))))}; invoke(t148683, NM(199), SITE(98958), t148684, uint32_t(3)); }); }); double t148691 = ({ double t148686 = (0.5 * (1.0 - num(u_66036))); (t148686 * num(({ const Value t148685[] = {u_66036, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t148685, uint32_t(3)); }))); }); f55(c2_66027, t148687, t148688, t148689, t148690, Value(t148691), Value(q2_66035)); });
}
} }
}
} }
(void)({ const Value t148692 = P14_66026; ({ const Value t148693[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_66031, Value(Jmax(1.4, (0.8 * num(get(T4_66025, NM(200), SITE(98959))))))}; invoke(t148692, NM(213), SITE(98960), t148693, uint32_t(3)); }); });
(void)({ const Value t148694 = P14_66026; ({ const Value t148695[] = {({ const Value t148696 = global(NM(136), SITE(98961)); ({ const Value t148697[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10726, "", 2, {}, 2))}; invoke(t148696, NM(80), SITE(98962), t148697, uint32_t(2)); }); }), ({ const Value t148698 = T4_66025; ({ const Value t148699[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t148698, NM(206), SITE(98963), t148699, uint32_t(1)); }); }), Value(1.0)}; invoke(t148694, NM(213), SITE(98964), t148695, uint32_t(3)); }); });
if (less(get(L2_66028, NM(189), SITE(98965)), Value(0.01), 1)) {
(void)({ const Value t148700[] = {K_66023, P14_66026, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t148700, uint32_t(6)); });
}
return undefined;
}
// teeth 74621
Value f10741(double a2_66142, double b_66143, double y_66144, Value P14_66137, Value col_66139) { 
{ double x_66145 = a2_66142;
for (; (x_66145 < (b_66143 - 0.4)); (void)(x_66145 = (x_66145 + 1.25))) {
(void)({ const Value t149044 = P14_66137; ({ const Value t149045[] = {listed({listed({Value(x_66145), Value(y_66144)}), listed({Value(x_66145), Value((y_66144 + 0.7))}), listed({Value((x_66145 + 0.35)), Value((y_66144 + 1.1))}), listed({Value((x_66145 + 0.7)), Value((y_66144 + 0.7))}), listed({Value((x_66145 + 0.7)), Value(y_66144)})}), col_66139}; invoke(t149044, NM(211), SITE(99152), t149045, uint32_t(2)); }); });
} }
return undefined;
}
// seafort 74822
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value K_66283 = c[0]; Value i_66284 = c[1]; Value T4_66285 = c[2]; 
Value P14_66286 = ({ const Value t149533[] = {K_66283, i_66284, T4_66285}; call(G.PT2_2187, undefined, t149533, uint32_t(3)); }); Value st4_66287 = ({ const Value t149534 = T4_66285; ({ const Value t149535[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t149534, NM(206), SITE(99445), t149535, uint32_t(1)); }); }); Value dk_66288 = ({ const Value t149536 = T4_66285; ({ const Value t149537[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t149536, NM(206), SITE(99446), t149537, uint32_t(1)); }); });
(void)({ const Value t149538 = P14_66286; ({ const Value t149539[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_66287}; invoke(t149538, NM(212), SITE(99447), t149539, uint32_t(5)); }); });

(void)f10759((-26.0), Value(26.0), Value(9.0), st4_66287, P14_66286);
for (Walk t149540(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t149540.next();) { const Value t149541 = listOf(t149540.now()); Value a2_66295 = element(t149541, 0.0); Value w_66296 = element(t149541, 1.0); Value h4_66297 = element(t149541, 2.0);
{
(void)({ const Value t149542 = P14_66286; ({ const Value t149543[] = {listed({listed({Value(((num(a2_66295) - num(w_66296)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_66295) - num(w_66296))), h4_66297}), listed({add(a2_66295, w_66296), h4_66297}), listed({add(add(a2_66295, w_66296), Value(0.5)), Value((-1.4))})}), dk_66288}; invoke(t149542, NM(211), SITE(99448), t149543, uint32_t(2)); }); });
(void)({ double t149544 = (num(a2_66295) - num(w_66296)); f10759(t149544, add(a2_66295, w_66296), h4_66297, dk_66288, P14_66286); });
(void)({ const Value t149545 = P14_66286; ({ const Value t149546[] = {Value((num(a2_66295) - 0.3)), Value((num(h4_66297) * 0.6)), Value(0.6), Value(1.4), ({ const Value t149547[] = {K_66283, Value(0.5)}; call(G.shade6_2188, undefined, t149547, uint32_t(2)); })}; invoke(t149545, NM(212), SITE(99449), t149546, uint32_t(5)); }); });
}
}
(void)({ const Value t149548 = P14_66286; ({ const Value t149549[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t149550 = T4_66285; ({ const Value t149551[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t149550, NM(206), SITE(99450), t149551, uint32_t(1)); }); })}; invoke(t149548, NM(461), SITE(99451), t149549, uint32_t(2)); }); });
(void)({ const Value t149552 = P14_66286; ({ const Value t149553[] = {({ const Value t149554[] = {get(i_66284, NM(86), SITE(99452)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2092, undefined, t149554, uint32_t(7)); }), ({ const Value t149555 = T4_66285; ({ const Value t149556[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t149555, NM(206), SITE(99453), t149556, uint32_t(1)); }); }), Value(false)}; invoke(t149552, NM(211), SITE(99454), t149553, uint32_t(3)); }); });
if (less(get(get(K_66283, NM(154), SITE(99455)), NM(189), SITE(99456)), Value(0.01), 1)) {
(void)({ const Value t149557[] = {K_66283, P14_66286, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2185, Value(1.0), Value(3.4)}; call(G.lampRow_2128, undefined, t149557, uint32_t(6)); });
}
for (Walk t149558(listed({Value((-17.0)), Value(12.0)})); t149558.next();) { Value a2_66298 = t149558.now();
(void)({ Value t149561 = add(get(i_66284, NM(64), SITE(99457)), a2_66298); double t149562 = (num(get(i_66284, NM(88), SITE(99458))) - 0.3); double t149563 = double(i32(num(a2_66298)) & i32(7.0)); Value t149564 = get(T4_66285, NM(206), SITE(99459)); Value t149565 = ({ 0.0; undefined; }); f2526(K_66283, TX(2032), t149561, Value(t149562), Value(9.0), Value(t149563), t149564, t149565, ({ const Value t149559 = P14_66286; ({ const Value t149560[] = {Value(0.0)}; invoke(t149559, NM(207), SITE(99460), t149560, uint32_t(1)); }); })); });
}
return undefined;
}
// honeystand 75025
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value K_66430 = c[0]; Value q2_66431 = c[1]; Value T4_66432 = c[2]; 
Value P14_66433 = ({ const Value t149969[] = {K_66430, get(T4_66432, NM(0), SITE(99713)), get(T4_66432, NM(33), SITE(99714)), get(T4_66432, NM(200), SITE(99715)), get(T4_66432, NM(205), SITE(99716))}; call(G.pen5_2078, undefined, t149969, uint32_t(5)); }); Value f3_66434 = get(T4_66432, NM(143), SITE(99717));
(void)({ const Value t149970 = T4_66432; ({ const Value t149971[] = {get(T4_66432, NM(0), SITE(99718)), get(T4_66432, NM(33), SITE(99719)), Value(1.6)}; invoke(t149970, NM(289), SITE(99720), t149971, uint32_t(3)); }); });
(void)({ const Value t149972 = P14_66433; ({ const Value t149973[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t149974[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_66434, undefined, t149974, uint32_t(1)); })}; invoke(t149972, NM(212), SITE(99721), t149973, uint32_t(5)); }); });
(void)({ const Value t149975 = P14_66433; ({ const Value t149976[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t149977[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_66434, undefined, t149977, uint32_t(1)); }), Value(1.3)}; invoke(t149975, NM(213), SITE(99722), t149976, uint32_t(3)); }); });
{ double e_66435 = 0.0;
for (; (e_66435 < 9.0); (e_66435 = (e_66435 + 1.0))) {
{
(void)({ const Value t149979 = P14_66433; ({ const Value t149980[] = {Value(((-1.45) + (e_66435 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t149981[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_66434, undefined, t149981, uint32_t(1)); })}; invoke(t149979, NM(212), SITE(99723), t149980, uint32_t(5)); }); });
(void)({ const Value t149982 = P14_66433; ({ const Value t149983[] = {Value(((-1.45) + (e_66435 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t149984[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_66434, undefined, t149984, uint32_t(1)); }), Value(false)}; invoke(t149982, NM(212), SITE(99724), t149983, uint32_t(6)); }); });
}
} }
{ double e_66436 = 0.0;
for (; (e_66436 < 3.0); (e_66436 = (e_66436 + 1.0))) {
{
(void)({ const Value t149986 = P14_66433; ({ const Value t149987[] = {listed({listed({Value((2.0 + (e_66436 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_66436 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_66436 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_66436 * 0.7))), Value(0.0)})}), ({ const Value t149988[] = {({ Value t149990 = G.STRONG_1989; element(t149990, Jmod(double(i32(num(({ double t149989 = e_66436; add(Value(t149989), get(q2_66431, NM(92), SITE(99725))); }))) & i32(255.0)), 9.0)); })}; call(f3_66434, undefined, t149988, uint32_t(1)); })}; invoke(t149986, NM(211), SITE(99726), t149987, uint32_t(2)); }); });
(void)({ const Value t149991 = P14_66433; ({ const Value t149992[] = {({ const Value t149993[] = {Value(e_66436), Value((2.2 + (e_66436 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t149993, uint32_t(7)); }), ({ const Value t149994[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_66434, undefined, t149994, uint32_t(1)); }), Value(false)}; invoke(t149991, NM(211), SITE(99727), t149992, uint32_t(3)); }); });
}
} }
(void)({ const Value t149995 = K_66430; ({ const Value t149996[] = {Value((num(get(q2_66431, NM(64), SITE(99728))) - 2.2)), get(q2_66431, NM(88), SITE(99729)), ({ Obj* t149997 = object(3); copyInto(t149997, ({ const Value t149998 = K_66430; ({ const Value t149999[] = {get(q2_66431, NM(92), SITE(99730))}; invoke(t149998, NM(330), SITE(99731), t149999, uint32_t(1)); }); })); t149997->put(NM(95), TX(949)); t149997->put(NM(96), Value(1.0)); Value{t149997}; })}; invoke(t149995, NM(107), SITE(99732), t149996, uint32_t(3)); }); });
(void)({ const Value t150000 = K_66430; ({ const Value t150001[] = {add(get(q2_66431, NM(64), SITE(99733)), Value(0.2)), add(get(q2_66431, NM(88), SITE(99734)), Value(0.4)), ({ Obj* t150002 = object(3); copyInto(t150002, ({ const Value t150003 = K_66430; ({ const Value t150004[] = {add(get(q2_66431, NM(92), SITE(99735)), Value(1.0))}; invoke(t150003, NM(330), SITE(99736), t150004, uint32_t(1)); }); })); t150002->put(NM(95), TX(856)); t150002->put(NM(517), TX(918)); Value{t150002}; })}; invoke(t150000, NM(107), SITE(99737), t150001, uint32_t(3)); }); });
return undefined;
}
// function 75228
Value w10805(const Call& c) { Globals& G = *now_; (void)c;   const Value b_66584 = c.fn->held_()[0]; const Value t_66585 = c.fn->held_()[1];  Value q2_66586 = c[0]; Value i_66587 = c[1]; 
return ({ const Value t150385[] = {q2_66586, element(b_66584, i_66587), t_66585}; call(G.mix_26, undefined, t150385, uint32_t(3)); });
}
// snowline 76118
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value d_66730 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t150518[] = {Value(std::fabs((Jmod(num(add(d_66730, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t150518, uint32_t(3)); })))));
}
// species 77708
Value w10980(const Call& c) { (void)c;     Value r_67108 = c[0]; 
return (less(r_67108, Value(0.46), 0) ? listed({TX(7677), Value(14.0), Value(22.0)}) : (less(r_67108, Value(0.72), 0) ? listed({TX(7673), Value(5.0), Value(9.0)}) : (less(r_67108, Value(0.9), 0) ? listed({TX(79), Value(1.6), Value(3.2)}) : listed({TX(7674), Value(9.0), Value(13.0)}))));
}
// mangrove 78011
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67231 = c[0]; 
Value m3_67232 = Value(array());
{ double i_67234 = 0.0;
for (; (i_67234 < 7.0); (i_67234 = (i_67234 + 1.0))) {
{
double u_67235 = (((i_67234 / 6.0) * 2.0) - 1.0);
(void)({ const Value t151604 = m3_67232; ({ const Value t151605[] = {({ const Value t151606[] = {Value(({ double t151607 = (num(s2_67231) * 7.0); (t151607 + i_67234); })), Value((u_67235 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_67235 * u_67235)))) + (0.06 * num(({ const Value t151608[] = {s2_67231, Value(i_67234)}; call(G.hash_29, undefined, t151608, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2092, undefined, t151606, uint32_t(7)); })}; invoke(t151604, NM(5), SITE(100653), t151605, uint32_t(1)); }); });
}
} }
(void)({ const Value t151609 = m3_67232; ({ const Value t151610[] = {({ const Value t151611[] = {Value((num(s2_67231) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2092, undefined, t151611, uint32_t(7)); })}; invoke(t151609, NM(5), SITE(100654), t151610, uint32_t(1)); }); });
{ double i_67236 = 0.0;
for (; (i_67236 < 9.0); (i_67236 = (i_67236 + 1.0))) {
{
double x_67237 = ((((i_67236 / 8.0) * 2.0) - 1.0) * 0.6); double k_67238 = (0.06 * (num(({ const Value t151613[] = {s2_67231, Value(i_67236), Value(2.0)}; call(G.hash_29, undefined, t151613, uint32_t(3)); })) - 0.5));
(void)({ const Value t151614 = m3_67232; ({ const Value t151615[] = {listed({listed({Value((x_67237 * 0.7)), Value(0.5)}), listed({Value(((x_67237 * 0.95) + k_67238)), Value(0.24)}), listed({Value(((x_67237 * 1.05) + k_67238)), Value(0.0)}), listed({Value((((x_67237 * 1.05) + k_67238) + 0.022)), Value(0.0)}), listed({Value((((x_67237 * 0.95) + k_67238) + 0.024)), Value(0.25)}), listed({Value(((x_67237 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t151614, NM(5), SITE(100655), t151615, uint32_t(1)); }); });
}
} }
Value g_67233 = ({ const Value t151616[] = {m3_67232}; call(G.many3_2088, undefined, t151616, uint32_t(1)); });
(void)({ const double t151617 = 12.0; set(g_67233, NM(1402), Value(t151617), SITE(100656)); t151617; });
(void)({ const Value t151618 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_67233, NM(312), t151618, SITE(100657)); t151618; });
return g_67233;
}
// function 78719
Value w11053(const Call& c) { (void)c;   const Value c2_67488 = c.fn->held_()[0]; const Value P14_67494 = c.fn->held_()[1];  Value p_67519 = c[0]; Value e_67520 = c[1]; 
return ({ const Value t152350 = c2_67488; const Value t152351 = element(t152350, (truthy(e_67520) ? TX(89) : TX(90))); ({ const Value t152352[] = {({ const Value t152353 = P14_67494; ({ const Value t152354[] = {Value(({ Value t152355 = element(p_67519, 0.0); (num(t152355) - num(element(p_67519, 2.0))); }))}; invoke(t152353, NM(90), SITE(101082), t152354, uint32_t(1)); }); }), ({ const Value t152356 = P14_67494; ({ const Value t152357[] = {element(p_67519, 1.0)}; invoke(t152356, NM(207), SITE(101083), t152357, uint32_t(1)); }); })}; call(t152351, t152350, t152352, uint32_t(2)); }); });
}
// shower 79521
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value K_68066 = c[0]; Value q2_68067 = c[1]; Value T4_68068 = c[2]; 
Value P14_68069 = ({ const Value t154208[] = {K_68066, T4_68068}; call(G.small5_2316, undefined, t154208, uint32_t(2)); });
(void)({ const Value t154209 = P14_68069; ({ const Value t154210[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t154211 = T4_68068; ({ const Value t154212[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t154211, NM(143), SITE(102173), t154212, uint32_t(1)); }); }), Value(1.6)}; invoke(t154209, NM(213), SITE(102174), t154210, uint32_t(3)); }); });
(void)({ const Value t154213 = P14_68069; ({ const Value t154214[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t154215 = T4_68068; ({ const Value t154216[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t154215, NM(143), SITE(102175), t154216, uint32_t(1)); }); })}; invoke(t154213, NM(212), SITE(102176), t154214, uint32_t(5)); }); });
if ((less(get(get(K_68066, NM(154), SITE(102177)), NM(189), SITE(102178)), Value(0.5), 0) && less(get(get(K_68066, NM(102), SITE(102179)), NM(84), SITE(102180)), Value(20.0), 1))) {
{
(void)({ const Value t154217[] = {K_68066, add(get(q2_68067, NM(64), SITE(102181)), Value(0.3)), get(q2_68067, NM(88), SITE(102182)), get(q2_68067, NM(92), SITE(102183)), made(SHAPE(1720), {TX(51), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_68066, NM(105), SITE(102184))) * 6.0)))))})})}; call(G.swim_2322, undefined, t154217, uint32_t(5)); });
(void)({ const Value t154218 = P14_68069; ({ const Value t154219[] = {({ const Value t154220 = global(NM(136), SITE(102185)); ({ const Value t154221[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11121, "", 2, {K_68066, q2_68067}, 2))}; invoke(t154220, NM(80), SITE(102186), t154221, uint32_t(2)); }); }), ({ const Value t154222 = K_68066; ({ const Value t154223[] = {G.WHITE15_2304, Value(0.5)}; invoke(t154222, NM(198), SITE(102187), t154223, uint32_t(2)); }); }), Value(0.8)}; invoke(t154218, NM(213), SITE(102188), t154219, uint32_t(3)); }); });
}
}
return undefined;
}
// tarpon 79601
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value K_68134 = c[0]; Value q2_68135 = c[1]; Value T4_68136 = c[2]; 
double t_68137 = Jmod(num(({ double t154396 = (num(get(K_68134, NM(105), SITE(102314))) * 0.16); add(Value(t154396), ({ const Value t154394 = T4_68136; ({ const Value t154395[] = {Value(1.0)}; invoke(t154394, NM(108), SITE(102315), t154395, uint32_t(1)); }); })); })), 1.0); double u_68138 = (t_68137 / 0.13);
if ((u_68138 > 1.0)) {
return undefined;
}
Value z_68139 = get(q2_68135, NM(88), SITE(102316)); double m3_68140 = ({ Value t154397 = get(K_68134, NM(166), SITE(102317)); (num(t154397) / num(add(z_68139, get(K_68134, NM(257), SITE(102318))))); }); const Value t154398 = K_68134; needObject(t154398); Value c2_68141 = get(t154398, NM(110), SITE(102319)); Value x_68142 = ({ const Value t154399 = K_68134; ({ const Value t154400[] = {add(get(q2_68135, NM(64), SITE(102320)), Value((u_68138 * 2.0))), z_68139}; invoke(t154399, NM(268), SITE(102321), t154400, uint32_t(2)); }); }); Value y_68143 = ({ const Value t154401 = K_68134; ({ const Value t154402[] = {Value(0.0), z_68139}; invoke(t154401, NM(269), SITE(102322), t154402, uint32_t(2)); }); });
(void)({ const Value t154403 = c2_68141; invoke(t154403, NM(54), SITE(102323), nullptr, uint32_t(0)); });
(void)({ const Value t154404 = c2_68141; invoke(t154404, NM(141), SITE(102324), nullptr, uint32_t(0)); });
(void)({ const Value t154405 = c2_68141; ({ const Value t154406[] = {Value((num(x_68142) - 60.0)), Value((num(y_68143) - 90.0)), Value(120.0), Value(90.0)}; invoke(t154405, NM(235), SITE(102325), t154406, uint32_t(4)); }); });
(void)({ const Value t154407 = c2_68141; invoke(t154407, NM(262), SITE(102326), nullptr, uint32_t(0)); });
(void)({ const Value t154408 = c2_68141; ({ const Value t154409[] = {x_68142, Value((num(y_68143) - (((std::sin((M_PI * u_68138)) * 1.7) - 0.3) * m3_68140)))}; invoke(t154408, NM(165), SITE(102327), t154409, uint32_t(2)); }); });
(void)({ const Value t154410 = c2_68141; ({ const Value t154411[] = {Value(((-1.1) * std::cos((M_PI * u_68138))))}; invoke(t154410, NM(531), SITE(102328), t154411, uint32_t(1)); }); });
Value P14_68144 = ({ const Value t154412[] = {K_68134, Value(0.0), Value(0.0), Value(m3_68140), get(T4_68136, NM(205), SITE(102329))}; call(G.pen5_2078, undefined, t154412, uint32_t(5)); });
(void)({ const Value t154413 = P14_68144; ({ const Value t154414[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t154415 = T4_68136; ({ const Value t154416[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t154415, NM(143), SITE(102330), t154416, uint32_t(1)); }); })}; invoke(t154413, NM(461), SITE(102331), t154414, uint32_t(2)); }); });
(void)({ const Value t154417 = c2_68141; invoke(t154417, NM(61), SITE(102332), nullptr, uint32_t(0)); });
(void)({ Value t154421 = get(K_68134, NM(110), SITE(102336)); ({ const Value t154420 = ({ const Value t154418 = K_68134; ({ const Value t154419[] = {G.WHITE15_2304, Value((0.5 * num(get(get(K_68134, NM(154), SITE(102333)), NM(231), SITE(102334)))))}; invoke(t154418, NM(198), SITE(102335), t154419, uint32_t(2)); }); }); set(t154421, NM(49), t154420, SITE(102337)); t154420; }); });
(void)({ const Value t154422 = get(K_68134, NM(110), SITE(102338)); ({ const Value t154423[] = {Value((num(x_68142) - m3_68140)), Value((num(y_68143) - 1.0)), Value((2.0 * m3_68140)), Value(1.4)}; invoke(t154422, NM(243), SITE(102339), t154423, uint32_t(4)); }); });
return undefined;
}
// panther 79778
Value w11153(const Call& c) { Globals& G = *now_; (void)c;     Value K_68274 = c[0]; Value q2_68275 = c[1]; Value T4_68276 = c[2]; 
const Value t154818 = listOf(({ const Value t154814[] = {({ Value t154817 = get(K_68274, NM(105), SITE(102598)); add(t154817, Value((60.0 * num(({ const Value t154815 = T4_68276; ({ const Value t154816[] = {Value(1.0)}; invoke(t154815, NM(108), SITE(102599), t154816, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2348, undefined, t154814, uint32_t(3)); })); Value at14_68277 = element(t154818, 0.0); Value dir_68278 = element(t154818, 1.0);
(void)({ const Value t154819 = K_68274; ({ const Value t154820[] = {TX(7835), add(get(q2_68275, NM(64), SITE(102600)), at14_68277), get(q2_68275, NM(88), SITE(102601)), made(SHAPE(1727), {dir_68278, Value((num(get(K_68274, NM(105), SITE(102602))) * 5.0)), TX(7836), Value(0.2)})}; invoke(t154819, NM(926), SITE(102603), t154820, uint32_t(4)); }); });
return undefined;
}
// roosters 79886
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value K_68367 = c[0]; Value q2_68368 = c[1]; Value T4_68369 = c[2]; 
Value f3_68370 = get(T4_68369, NM(143), SITE(102808));
{ double j_68371 = 0.0;
for (; (j_68371 < 5.0); (j_68371 = (j_68371 + 1.0))) {
{
Value X_68372 = ({ Value t155114 = ({ Value t155112 = get(q2_68368, NM(64), SITE(102809)); add(t155112, Value(((num(({ const Value t155110 = T4_68369; ({ const Value t155111[] = {Value(j_68371)}; invoke(t155110, NM(108), SITE(102810), t155111, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t155114, Value((0.4 * std::sin(({ double t155113 = (num(get(K_68367, NM(105), SITE(102811))) * 0.7); (t155113 + (j_68371 * 2.0)); }))))); }); const Value t155116 = listOf(({ const Value t155115[] = {K_68367, X_68372, get(q2_68368, NM(88), SITE(102812))}; call(G.foot4_2120, undefined, t155115, uint32_t(3)); })); Value x_68373 = element(t155116, 0.0); Value y_68374 = element(t155116, 1.0); Value m3_68375 = element(t155116, 2.0); Value P14_68376 = ({ const Value t155117[] = {K_68367, x_68373, y_68374, m3_68375, get(T4_68369, NM(205), SITE(102813)), Value((less(({ const Value t155118 = T4_68369; ({ const Value t155119[] = {Value((10.0 + j_68371))}; invoke(t155118, NM(108), SITE(102814), t155119, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t155117, uint32_t(6)); }); double k_68377 = (truthy(j_68371) ? 0.8 : 1.15); double peck_68378 = (truthy(({ const double t155121 = j_68371; !truthy(t155121) ? Value(t155121) : Value((std::sin(({ double t155120 = (num(get(K_68367, NM(105), SITE(102815))) * 2.2); (t155120 + j_68371); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t155122 = P14_68376; ({ const Value t155123[] = {listed({f11167(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_68377), f11167(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_68377)}), ({ const Value t155124[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_68370, undefined, t155124, uint32_t(1)); }), Value(1.0)}; invoke(t155122, NM(213), SITE(102816), t155123, uint32_t(3)); }); });
(void)({ const Value t155125 = P14_68376; ({ const Value t155126[] = {f11167(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_68378))}), listed({Value(0.26), Value((0.54 - peck_68378))}), listed({Value(0.36), Value((0.48 - peck_68378))}), listed({Value(0.28), Value((0.6 - peck_68378))}), listed({Value(0.14), Value((0.62 - peck_68378)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_68377), ({ const Value t155127[] = {(truthy(j_68371) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_68370, undefined, t155127, uint32_t(1)); }), Value(less(m3_68375, Value(5.0), 1))}; invoke(t155125, NM(461), SITE(102817), t155126, uint32_t(3)); }); });
if (!truthy(j_68371)) {
(void)({ const Value t155128 = P14_68376; ({ const Value t155129[] = {f11167(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_68377), ({ const Value t155130[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_68370, undefined, t155130, uint32_t(1)); })}; invoke(t155128, NM(461), SITE(102818), t155129, uint32_t(2)); }); });
}
(void)({ const Value t155131 = P14_68376; ({ const Value t155132[] = {listed({f11167(listed({listed({Value(0.2), Value((0.62 - peck_68378))}), listed({Value(0.28), Value((0.66 - peck_68378))})}), k_68377)}), ({ const Value t155133[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_68370, undefined, t155133, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_68375))))}; invoke(t155131, NM(213), SITE(102819), t155132, uint32_t(3)); }); });
}
} }
return undefined;
}
// harbour 80395
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value X_68554 = c[0]; Value z_68555 = c[1]; Value base9_68556 = c[2]; Value k_68557 = c[3]; Value sd_68558 = c[4]; Value w_68559 = c[5]; Value land_68560 = c[6]; 
(void)({ const Value t155558 = land_68560; ({ const Value t155559[] = {X_68554, Value(1000000000.0), Value(0.0)}; invoke(t155558, NM(318), SITE(103088), t155559, uint32_t(3)); }); });
Value shore5_68561 = ({ const Value t155560[] = {land_68560, X_68554, Value((num(({ const Value t155561[] = {sd_68558, X_68554}; call(G.SHORE_2083, undefined, t155561, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2392, undefined, t155560, uint32_t(4)); }); Value n3_68562 = ({ const Value t155562[] = {sd_68558, k_68557, X_68554, z_68555}; call(G.roll3_2390, undefined, t155562, uint32_t(4)); });
if (less(z_68555, shore5_68561, 0)) {
return ({ Value t155567 = ({ const Value t155563[] = {Value((num(base9_68556) - 0.6)), ({ const Value t155564[] = {Value(Jmax(2.2, (num(base9_68556) - 3.0))), Value(1.0), ({ const Value t155565[] = {z_68555, Value(58.0), shore5_68561}; call(G.ease_28, undefined, t155565, uint32_t(3)); })}; call(G.mix_26, undefined, t155564, uint32_t(3)); }), ({ const Value t155566[] = {z_68555, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t155566, uint32_t(3)); })}; call(G.mix_26, undefined, t155563, uint32_t(3)); }); add(t155567, Value((0.2 * num(n3_68562)))); });
}
return Value(((less(z_68555, Value(2600.0), 1) && less(({ const Value t155568[] = {sd_68558, add(k_68557, Value(200.0)), Value((num(X_68554) / ((num(z_68555) * 0.3) + 700.0)))}; call(G.noise_30, undefined, t155568, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_68555))) : (-8.0)));
}
// function 81138
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value __68751 = c[0]; Value e_68752 = c[1]; 
double a2_68753 = ({ double t156107 = (num(e_68752) / 10.0); (t156107 * G.TAU42_2370); });
return listed({listed({Value(((-14.0) + (std::cos(a2_68753) * 1.3))), Value((2.0 + (std::sin(a2_68753) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_68753) * 1.65))), Value((2.0 + (std::sin(a2_68753) * 1.65)))})});
}
// springpool 81524
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_68986 = c[0]; Value i_68987 = c[1]; Value T4_68988 = c[2]; 
const Value t156913 = K_68986; needObject(t156913); Value c2_68989 = get(t156913, NM(110), SITE(103797)); Value L2_68990 = get(t156913, NM(154), SITE(103798)); Value css11_68991 = get(t156913, NM(198), SITE(103799)); Value mixc14_68992 = get(t156913, NM(199), SITE(103800)); const Value t156914 = T4_68988; needObject(t156914); Value r_68993 = get(t156914, NM(108), SITE(103801)); Value X_68994 = get(i_68987, NM(64), SITE(103802)); double zf_68995 = 122.0; double zn_68996 = 58.0; Value sd_68997 = get(get(K_68986, NM(101), SITE(103803)), NM(86), SITE(103804)); Value H6_68998 = ({ const Value t156915[] = {K_68986, X_68994}; call(G.levOf_2408, undefined, t156915, uint32_t(2)); }); Value at14_68999 = Value(function(w11267, "at14", 2, {K_68986, X_68994, H6_68998}, 2));
Value y02_69002 = element(({ const Value t156916[] = {Value(0.0), Value(zf_68995)}; call(at14_68999, undefined, t156916, uint32_t(2)); }), 1.0); Value y12_69003 = element(({ const Value t156917[] = {Value(0.0), Value(zn_68996)}; call(at14_68999, undefined, t156917, uint32_t(2)); }), 1.0); Value sky2_69004 = (truthy(get(L2_68990, NM(295), SITE(103808))) ? ({ const Value t156918[] = {get(L2_68990, NM(246), SITE(103805)), get(L2_68990, NM(38), SITE(103806)), Value(0.3)}; call(mixc14_68992, undefined, t156918, uint32_t(3)); }) : get(L2_68990, NM(246), SITE(103807)));
(void)f11269(1.06, c2_68989, at14_68999, sd_68997, i_68987, zn_68996, zf_68995);
(void)({ const Value t156921 = ({ const Value t156919 = T4_68988; ({ const Value t156920[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t156919, NM(206), SITE(103809), t156920, uint32_t(1)); }); }); set(c2_68989, NM(49), t156921, SITE(103810)); t156921; });
(void)({ const Value t156922 = c2_68989; invoke(t156922, NM(143), SITE(103811), nullptr, uint32_t(0)); });
(void)f11269(1.0, c2_68989, at14_68999, sd_68997, i_68987, zn_68996, zf_68995);
Value g_69005 = ({ const Value t156923 = c2_68989; ({ const Value t156924[] = {Value(0.0), y02_69002, Value(0.0), y12_69003}; invoke(t156923, NM(233), SITE(103812), t156924, uint32_t(4)); }); });
(void)({ const Value t156925 = g_69005; ({ const Value t156926[] = {Value(0.0), ({ const Value t156927[] = {({ const Value t156928[] = {({ const Value t156929[] = {({ const Value t156930 = L2_68990; ({ const Value t156931[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t156930, NM(237), SITE(103813), t156931, uint32_t(1)); }); }), sky2_69004, Value(0.22)}; call(mixc14_68992, undefined, t156929, uint32_t(3)); }), get(L2_68990, NM(63), SITE(103814)), Value(0.12)}; call(mixc14_68992, undefined, t156928, uint32_t(3)); })}; call(css11_68991, undefined, t156927, uint32_t(1)); })}; invoke(t156925, NM(234), SITE(103815), t156926, uint32_t(2)); }); });
(void)({ const Value t156932 = g_69005; ({ const Value t156933[] = {Value(1.0), ({ const Value t156934[] = {({ const Value t156935[] = {({ const Value t156936 = L2_68990; ({ const Value t156937[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t156936, NM(237), SITE(103816), t156937, uint32_t(1)); }); }), sky2_69004, Value(0.14)}; call(mixc14_68992, undefined, t156935, uint32_t(3)); })}; call(css11_68991, undefined, t156934, uint32_t(1)); })}; invoke(t156932, NM(234), SITE(103817), t156933, uint32_t(2)); }); });
(void)({ const Value t156938 = g_69005; set(c2_68989, NM(49), t156938, SITE(103818)); t156938; });
(void)({ const Value t156939 = c2_68989; invoke(t156939, NM(143), SITE(103819), nullptr, uint32_t(0)); });
const Value t156941 = listOf(({ const Value t156940[] = {Value(4.0), Value(88.0)}; call(at14_68999, undefined, t156940, uint32_t(2)); })); Value cx_69006 = element(t156941, 0.0); Value cy_69007 = element(t156941, 1.0); double m3_69008 = ({ Value t156942 = get(K_68986, NM(166), SITE(103820)); (num(t156942) / num(add(Value(88.0), get(K_68986, NM(257), SITE(103821))))); });
for (Walk t156943(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t156943.next();) { const Value t156944 = listOf(t156943.now()); Value k_69018 = element(t156944, 0.0); Value q2_69019 = element(t156944, 1.0); Value a2_69020 = element(t156944, 2.0);
{
(void)({ const Value t156945 = c2_68989; invoke(t156945, NM(141), SITE(103822), nullptr, uint32_t(0)); });
(void)({ const Value t156946 = c2_68989; ({ const Value t156947[] = {cx_69006, cy_69007, Value(((25.0 * num(k_69018)) * m3_69008)), Value(((({ double t156948 = ((4.6 * num(k_69018)) * m3_69008); (t156948 * (num(y12_69003) - num(y02_69002))); }) / (30.0 * m3_69008)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t156946, NM(142), SITE(103823), t156947, uint32_t(7)); }); });
(void)({ const Value t156953 = ({ const Value t156949[] = {({ const Value t156950[] = {({ const Value t156951 = L2_68990; ({ const Value t156952[] = {q2_69019}; invoke(t156951, NM(237), SITE(103824), t156952, uint32_t(1)); }); }), get(L2_68990, NM(63), SITE(103825)), Value(0.1)}; call(mixc14_68992, undefined, t156950, uint32_t(3)); }), a2_69020}; call(css11_68991, undefined, t156949, uint32_t(2)); }); set(c2_68989, NM(49), t156953, SITE(103826)); t156953; });
(void)({ const Value t156954 = c2_68989; invoke(t156954, NM(143), SITE(103827), nullptr, uint32_t(0)); });
}
}
{ double e_69021 = 0.0;
for (; (e_69021 < 7.0); (e_69021 = (e_69021 + 1.0))) {
{
const Value t156960 = listOf(({ const Value t156956[] = {Value(((num(({ const Value t156957[] = {Value(e_69021)}; call(r_68993, undefined, t156957, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t156958[] = {Value((zn_68996 + 12.0)), Value((zf_68995 - 16.0)), ({ const Value t156959[] = {Value((e_69021 + 10.0))}; call(r_68993, undefined, t156959, uint32_t(1)); })}; call(G.mix_26, undefined, t156958, uint32_t(3)); })}; call(at14_68999, undefined, t156956, uint32_t(2)); })); Value px3_69022 = element(t156960, 0.0); Value py2_69023 = element(t156960, 1.0);
(void)({ const Value t156963 = ({ const Value t156961[] = {({ const Value t156962[] = {get(L2_68990, NM(204), SITE(103828)), G.WHITE16_2371, Value((0.5 * num(get(L2_68990, NM(231), SITE(103829)))))}; call(mixc14_68992, undefined, t156962, uint32_t(3)); }), Value(((0.3 * num(get(L2_68990, NM(231), SITE(103830)))) + 0.05))}; call(css11_68991, undefined, t156961, uint32_t(2)); }); set(c2_68989, NM(49), t156963, SITE(103831)); t156963; });
(void)({ const Value t156964 = c2_68989; ({ const Value t156965[] = {add(px3_69022, Value((2.0 * std::sin(({ double t156966 = (num(get(K_68986, NM(105), SITE(103832))) * 0.7); (t156966 + e_69021); }))))), py2_69023, Value((9.0 + (9.0 * num(({ const Value t156967[] = {Value((e_69021 + 20.0))}; call(r_68993, undefined, t156967, uint32_t(1)); }))))), Value(0.9)}; invoke(t156964, NM(243), SITE(103833), t156965, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t156970 = (less(({ const Value t156968[] = {K_68986}; call(G.doyOf2_2382, undefined, t156968, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t156969[] = {K_68986}; call(G.doyOf2_2382, undefined, t156969, uint32_t(1)); }), Value(320.0), 1)); t156970 ? Value(t156970) : Value(double(i32(num(get(i_68987, NM(86), SITE(103834)))) & i32(1.0))); }))) {
{ double e_69024 = 0.0;
for (; (e_69024 < 3.0); (e_69024 = (e_69024 + 1.0))) {
{
double z_69025 = (74.0 + (e_69024 * 13.0)); const Value t156975 = listOf(({ const Value t156972[] = {({ Value t156974 = get(K_68986, NM(105), SITE(103835)); add(t156974, Value((num(({ const Value t156973[] = {Value((30.0 + e_69024))}; call(r_68993, undefined, t156973, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2348, undefined, t156972, uint32_t(3)); })); Value u_69026 = element(t156975, 0.0); Value dir_69027 = element(t156975, 1.0); const Value t156977 = listOf(({ const Value t156976[] = {add(Value(((-8.0) + (e_69024 * 11.0))), u_69026), Value(z_69025)}; call(at14_68999, undefined, t156976, uint32_t(2)); })); Value x_69028 = element(t156977, 0.0); Value y_69029 = element(t156977, 1.0);
(void)({ double t156979 = ({ Value t156978 = get(K_68986, NM(166), SITE(103836)); (num(t156978) / num(add(Value(z_69025), get(K_68986, NM(257), SITE(103837))))); }); f2898(K_68986, x_69028, y_69029, t156979, dir_69027, (1.0 - (0.28 * double((e_69024 == 2.0)))), T4_68988); });
}
} }
}
Value P14_69009 = ({ Arr* t156980 = array(4); t156980->push(K_68986); spread(t156980, ({ const Value t156981[] = {Value(26.0), Value(70.0)}; call(at14_68999, undefined, t156981, uint32_t(2)); })); t156980->push(Value(({ Value t156982 = get(K_68986, NM(166), SITE(103838)); (num(t156982) / num(add(Value(70.0), get(K_68986, NM(257), SITE(103839))))); }))); t156980->push(get(T4_68988, NM(204), SITE(103840))); const Value t156980r = call(G.pen5_2078, undefined, t156980->a, uint32_t(t156980->n)); keep(t156980); t156980r; });
(void)({ const Value t156983 = P14_69009; ({ const Value t156984[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t156985 = T4_68988; ({ const Value t156986[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t156985, NM(206), SITE(103841), t156986, uint32_t(1)); }); })}; invoke(t156983, NM(212), SITE(103842), t156984, uint32_t(5)); }); });
(void)({ const Value t156987 = P14_69009; ({ const Value t156988[] = {({ Arr* t156989 = array(5); t156989->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t156989->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t156989->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t156989, ({ const Value t156990[] = {P14_69009, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2419, undefined, t156990, uint32_t(6)); })); t156989->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t156989}; }), ({ const Value t156991 = T4_68988; ({ const Value t156992[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t156991, NM(206), SITE(103843), t156992, uint32_t(1)); }); }), Value(1.2)}; invoke(t156987, NM(213), SITE(103844), t156988, uint32_t(3)); }); });
if (truthy(({ const Value t156993[] = {K_68986}; call(G.day13_2384, undefined, t156993, uint32_t(1)); }))) {
{
{ double e_69030 = 0.0;
for (; (e_69030 < 4.0); (e_69030 = (e_69030 + 1.0))) {
(void)({ const Value t156995[] = {K_68986, P14_69009, Value(((-4.0) + (e_69030 * 2.7))), Value(0.7), ({ const Value t156996 = T4_68988; ({ const Value t156997[] = {({ Value t156999 = G.SHADE_2311; element(t156999, Jmod(num(({ double t156998 = e_69030; add(Value(t156998), get(i_68987, NM(86), SITE(103845))); })), 6.0)); })}; invoke(t156996, NM(206), SITE(103846), t156997, uint32_t(1)); }); }), ({ const Value t157000 = T4_68988; ({ const Value t157001[] = {({ Value t157002 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t157002, double(i32(e_69030) & i32(1.0))); })}; invoke(t157000, NM(206), SITE(103847), t157001, uint32_t(1)); }); }), Value(double(i32(e_69030) & i32(1.0)))}; call(G.body_2389, undefined, t156995, uint32_t(7)); });
} }
{ double e_69031 = 0.0;
for (; (e_69031 < 5.0); (e_69031 = (e_69031 + 1.0))) {
{
double z_69032 = (68.0 + (e_69031 * 8.0)); const Value t157007 = listOf(({ const Value t157004[] = {Value(({ double t157006 = ((-28.0) + (e_69031 * 9.0)); (t157006 + (2.0 * std::sin(({ double t157005 = (num(get(K_68986, NM(105), SITE(103848))) * 0.3); (t157005 + e_69031); })))); })), Value(z_69032)}; call(at14_68999, undefined, t157004, uint32_t(2)); })); Value x_69033 = element(t157007, 0.0); Value y_69034 = element(t157007, 1.0); double q2_69035 = ({ Value t157008 = get(K_68986, NM(166), SITE(103849)); (num(t157008) / num(add(Value(z_69032), get(K_68986, NM(257), SITE(103850))))); });
(void)({ const Value t157011 = ({ const Value t157009 = T4_68988; ({ const Value t157010[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t157009, NM(206), SITE(103851), t157010, uint32_t(1)); }); }); set(c2_68989, NM(49), t157011, SITE(103852)); t157011; });
(void)({ const Value t157012 = c2_68989; invoke(t157012, NM(141), SITE(103853), nullptr, uint32_t(0)); });
(void)({ const Value t157013 = c2_68989; ({ const Value t157014[] = {x_69033, Value((num(y_69034) - (0.2 * q2_69035))), Value((0.17 * q2_69035)), Value(0.0), Value(G.TAU42_2370)}; invoke(t157013, NM(158), SITE(103854), t157014, uint32_t(5)); }); });
(void)({ const Value t157015 = c2_68989; invoke(t157015, NM(143), SITE(103855), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_69031) & i32(1.0)))) {
{
(void)({ const Value t157019 = ({ const Value t157016 = T4_68988; ({ const Value t157017[] = {({ Value t157018 = G.SHADE_2311; element(t157018, Jmod(e_69031, 6.0)); })}; invoke(t157016, NM(206), SITE(103856), t157017, uint32_t(1)); }); }); set(c2_68989, NM(49), t157019, SITE(103857)); t157019; });
(void)({ const Value t157020 = c2_68989; invoke(t157020, NM(141), SITE(103858), nullptr, uint32_t(0)); });
(void)({ const Value t157021 = c2_68989; ({ const Value t157022[] = {add(x_69033, Value((0.8 * q2_69035))), y_69034, Value((0.62 * q2_69035)), Value((0.16 * q2_69035)), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t157021, NM(142), SITE(103859), t157022, uint32_t(7)); }); });
(void)({ const Value t157023 = c2_68989; invoke(t157023, NM(143), SITE(103860), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 81646
Value w11282(const Call& c) { (void)c;   const double x12_69096 = num(c.fn->held_()[0]);  Value x_69104 = c[0]; 
return Value(((std::fabs(num(x_69104)) > 190.0) && less(x_69104, Value(x12_69096), 2)));
}
// function 81826
Value w11299(const Call& c) { (void)c;     Value __69241 = c[0]; Value e_69242 = c[1]; 
return listed({add(Value(20.0), e_69242), Value((3.3 + (truthy(double(i32(num(e_69242)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// Q 82000
Value f11319(Value l_69361) { 
return ({ const Value t158151 = l_69361; ({ const Value t158152[] = {Value(function(w11320, "", 1, {}, 2))}; invoke(t158151, NM(41), SITE(104449), t158152, uint32_t(1)); }); });
}
// tubers 82145
Value w11334(const Call& c) { Globals& G = *now_; (void)c;     Value K_69453 = c[0]; Value q2_69454 = c[1]; Value T4_69455 = c[2]; 
Value f3_69456 = get(T4_69455, NM(143), SITE(104597)); const Value t158428 = listOf(({ const Value t158427[] = {K_69453, T4_69455, Value(0.5), Value(30.0)}; call(G.pace3_2422, undefined, t158427, uint32_t(4)); })); Value u_69457 = element(t158428, 0.0); Value a2_69458 = element(t158428, 1.0);
(void)({ const Value t158429[] = {K_69453, a2_69458, Value(function(w11335, "", 0, {q2_69454, u_69457, K_69453, T4_69455, f3_69456}, 2))}; call(G.faded2_2423, undefined, t158429, uint32_t(3)); });
return undefined;
}
// coffeewindow 82252
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_69547 = c[0]; Value q2_69548 = c[1]; Value T4_69549 = c[2]; 
Value P14_69550 = ({ const Value t158662[] = {K_69547, T4_69549}; call(G.S0_2421, undefined, t158662, uint32_t(2)); }); Value f3_69551 = get(T4_69549, NM(143), SITE(104740));
(void)({ const Value t158663 = P14_69550; ({ const Value t158664[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t158665[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_69551, undefined, t158665, uint32_t(1)); })}; invoke(t158663, NM(212), SITE(104741), t158664, uint32_t(5)); }); });
(void)({ const Value t158666 = P14_69550; ({ const Value t158667[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t158668 = K_69547; ({ const Value t158669[] = {({ const Value t158670 = K_69547; ({ const Value t158671[] = {({ const Value t158672 = get(K_69547, NM(154), SITE(104742)); ({ const Value t158673[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t158672, NM(237), SITE(104743), t158673, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_69547, NM(154), SITE(104744)), NM(189), SITE(104745)))))}; invoke(t158670, NM(199), SITE(104746), t158671, uint32_t(3)); }); })}; invoke(t158668, NM(198), SITE(104747), t158669, uint32_t(1)); }); })}; invoke(t158666, NM(212), SITE(104748), t158667, uint32_t(5)); }); });
(void)({ const Value t158674 = P14_69550; ({ const Value t158675[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t158676[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_69551, undefined, t158676, uint32_t(1)); })}; invoke(t158674, NM(212), SITE(104749), t158675, uint32_t(5)); }); });
(void)({ const Value t158677 = P14_69550; ({ const Value t158678[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t158679[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_69551, undefined, t158679, uint32_t(1)); })}; invoke(t158677, NM(211), SITE(104750), t158678, uint32_t(2)); }); });
(void)({ const Value t158680 = P14_69550; ({ const Value t158681[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t158682[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_69551, undefined, t158682, uint32_t(1)); }), Value(1.2)}; invoke(t158680, NM(213), SITE(104751), t158681, uint32_t(3)); }); });
(void)({ const Value t158683 = P14_69550; ({ const Value t158684[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t158685[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_69551, undefined, t158685, uint32_t(1)); })}; invoke(t158683, NM(212), SITE(104752), t158684, uint32_t(5)); }); });
(void)({ const Value t158686 = P14_69550; ({ const Value t158687[] = {TX(7888), Value(0.0), Value(3.12), Value(0.42), ({ const Value t158688[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_69551, undefined, t158688, uint32_t(1)); })}; invoke(t158686, NM(60), SITE(104753), t158687, uint32_t(5)); }); });
(void)({ const Value t158689[] = {K_69547, P14_69550, Value(0.4), Value(1.1), ({ const Value t158690[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_69551, undefined, t158690, uint32_t(1)); }), ({ const Value t158691[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_69551, undefined, t158691, uint32_t(1)); })}; call(G.body_2389, undefined, t158689, uint32_t(6)); });
{ double e_69552 = 0.0;
for (; (e_69552 < 3.0); (e_69552 = (e_69552 + 1.0))) {
(void)({ const Value t158693 = P14_69550; ({ const Value t158694[] = {Value(((-1.4) + (e_69552 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t158695[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_69551, undefined, t158695, uint32_t(1)); }), Value(false)}; invoke(t158693, NM(212), SITE(104754), t158694, uint32_t(6)); }); });
} }
{ double e_69553 = 0.0;
for (; (e_69553 < 4.0); (e_69553 = (e_69553 + 1.0))) {
(void)({ const Value t158697 = K_69547; ({ const Value t158698[] = {({ Value t158700 = get(q2_69548, NM(64), SITE(104755)); add(t158700, ({ Value t158699 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t158699, e_69553); })); }), Value((num(get(q2_69548, NM(88), SITE(104756))) - 0.4)), ({ Obj* t158701 = object(6); copyInto(t158701, ({ const Value t158702 = K_69547; ({ const Value t158703[] = {({ Value t158704 = get(q2_69548, NM(92), SITE(104757)); add(t158704, Value(e_69553)); })}; invoke(t158702, NM(330), SITE(104758), t158703, uint32_t(1)); }); })); t158701->put(NM(96), ({ Value t158705 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t158705, e_69553); })); t158701->put(NM(95), ((e_69553 == 1.0) ? TX(949) : TX(51))); t158701->put(NM(10), ((e_69553 == 2.0) ? TX(613) : ({ 0.0; undefined; }))); t158701->put(NM(125), Value(double(i32(e_69553) & i32(1.0)))); t158701->put(NM(126), TX(7889)); Value{t158701}; })}; invoke(t158697, NM(107), SITE(104759), t158698, uint32_t(3)); }); });
} }
if (less(({ const Value t158706 = T4_69549; ({ const Value t158707[] = {Value(5.0)}; invoke(t158706, NM(108), SITE(104760), t158707, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t158708 = K_69547; ({ const Value t158709[] = {add(get(q2_69548, NM(64), SITE(104761)), Value(5.0)), get(q2_69548, NM(88), SITE(104762)), ({ Obj* t158710 = object(4); copyInto(t158710, ({ const Value t158711 = K_69547; ({ const Value t158712[] = {add(get(q2_69548, NM(92), SITE(104763)), Value(7.0))}; invoke(t158711, NM(330), SITE(104764), t158712, uint32_t(1)); }); })); t158710->put(NM(95), TX(856)); t158710->put(NM(517), TX(918)); t158710->put(NM(96), Value((-1.0))); Value{t158710}; })}; invoke(t158708, NM(107), SITE(104765), t158709, uint32_t(3)); }); });
for (Walk t158713(listed({Value(4.3), Value(4.62)})); t158713.next();) { Value a2_69554 = t158713.now();
(void)({ const Value t158714 = P14_69550; ({ const Value t158715[] = {listed({listed({a2_69554, Value(0.3)}), listed({Value((num(a2_69554) - 0.03)), Value(0.72)}), listed({add(a2_69554, Value(0.29)), Value(0.72)}), listed({add(a2_69554, Value(0.26)), Value(0.3)})}), ({ const Value t158716[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_69551, undefined, t158716, uint32_t(1)); })}; invoke(t158714, NM(211), SITE(104766), t158715, uint32_t(2)); }); });
}
}
}
return undefined;
}
// q 84155
Value w11511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_70081 = c[0]; Value a2_70082 = c[1]; 
return ({ const Value t159737[] = {(truthy(get(self, NM(97), SITE(105445))) ? listed({Value(((num(element(v_70081, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_70081, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_70081, 2.0)) * 0.25) + 17.0))}) : v_70081), a2_70082}; call(G.css2_2517, undefined, t159737, uint32_t(2)); });
}
// hoop 84936
Value w11599(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70595 = c[0]; 
(void)({ const Value t160782 = B12_70595; ({ const Value t160783[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t160782, NM(204), SITE(105893), t160783, uint32_t(3)); }); });
(void)({ const Value t160784 = B12_70595; ({ const Value t160785[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2539, Value(0.6)}; invoke(t160784, NM(212), SITE(105894), t160785, uint32_t(6)); }); });
(void)({ const Value t160786 = B12_70595; ({ const Value t160787[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t160786, NM(204), SITE(105895), t160787, uint32_t(3)); }); });
for (Walk t160788(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t160788.next();) { Value x_70596 = t160788.now();
(void)({ const Value t160789 = B12_70595; ({ const Value t160790[] = {listed({listed({x_70596, Value(6.2)}), listed({Value((1.32 + ((num(x_70596) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2539, Value(0.03), Value(0.8)}; invoke(t160789, NM(204), SITE(105896), t160790, uint32_t(4)); }); });
}
(void)({ const Value t160791 = B12_70595; ({ const Value t160792[] = {TX(7995), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t160791, NM(60), SITE(105897), t160792, uint32_t(5)); }); });
return undefined;
}
// parasol 85013
Value w11611(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70633 = c[0]; Value w_70634 = c[1]; Value h4_70635 = c[2]; Value sd_70636 = c[3]; 
Value q2_70637 = ({ Value t160900 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t160900, Jmod(num(sd_70636), 3.0)); });
(void)({ const Value t160901 = B12_70633; ({ const Value t160902[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2539, Value(0.06)}; invoke(t160901, NM(204), SITE(105941), t160902, uint32_t(3)); }); });
(void)({ const Value t160903 = B12_70633; ({ const Value t160904[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_70637}; invoke(t160903, NM(211), SITE(105942), t160904, uint32_t(2)); }); });
(void)({ const Value t160905 = B12_70633; ({ const Value t160906[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t160905, NM(211), SITE(105943), t160906, uint32_t(3)); }); });
(void)({ const Value t160907 = B12_70633; ({ const Value t160908[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t160907, NM(212), SITE(105944), t160908, uint32_t(6)); }); });
return undefined;
}
// css32 85886
Value w11687(const Call& c) { (void)c;     Value q2_70893 = c[0]; 
return glue({TX(2366), Value(double(i32(num(element(q2_70893, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70893, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70893, 2.0))) | i32(0.0))), TX(76)});
}
// half5 87121
double f11723(Value z_70996, Value q2_70980) { 
return std::sqrt(Jmax(0.0, ({ double t161648 = ({ Value t161646 = get(q2_70980, NM(69), SITE(106507)); (num(t161646) * num(get(q2_70980, NM(69), SITE(106508)))); }); (t161648 - Jpow(({ double t161647 = (60.0 - num(z_70996)); (t161647 - num(get(q2_70980, NM(1601), SITE(106509)))); }), 2.0)); })));
}
// b 87122
Value w11725(const Call& c) { (void)c;   const Value q2_70980 = c.fn->held_()[0];  Value z_70998 = c[0]; 
return Value((num(({ Value t161650 = get(q2_70980, NM(1039), SITE(106511)); add(t161650, Value(f11723(z_70998, q2_70980))); })) - 14.0));
}
// function 89657
Value w11876(const Call& c) { (void)c;   const double R3_71751 = num(c.fn->held_()[0]);  Value u_71755 = c[0]; 
return listed({listed({Value((num(u_71755) * R3_71751)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// function 89896
Value w11899(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_71937 = c.fn->held_()[0]; const Value sd_71936 = c.fn->held_()[1]; const Value k_71938 = c.fn->held_()[2];  Value __71939 = c[0]; Value e_71940 = c[1]; 
double a2_71941 = ({ double t164218 = (num(e_71940) / num(n3_71937)); (t164218 * G.TAU51_2724); }); double r_71942 = (0.78 + (0.34 * num(({ const Value t164219[] = {sd_71936, e_71940, k_71938}; call(G.hash_29, undefined, t164219, uint32_t(3)); }))));
return listed({Value((std::cos(a2_71941) * r_71942)), Value(((std::sin(a2_71941) * r_71942) * 0.86))});
}
// function 90534
Value w11965(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72196 = c.fn->held_()[0]; const Value b_72197 = c.fn->held_()[1]; const Value t_72198 = c.fn->held_()[2];  Value i_72199 = c[0]; 
return ({ const Value t164747[] = {element(a2_72196, i_72199), element(b_72197, i_72199), t_72198}; call(G.mix_26, undefined, t164747, uint32_t(3)); });
}
// function 91360
Value w12035(const Call& c) { (void)c;   const Value f3_72629 = c.fn->held_()[0]; const Value a2_72632 = c.fn->held_()[1]; const Value w_72633 = c.fn->held_()[2]; const Value s2_72634 = c.fn->held_()[3]; const Value X_72635 = c.fn->held_()[4]; const Value o_72636 = c.fn->held_()[5];  Value K2_72637 = c[0]; Value P15_72638 = c[1]; 
(void)({ const double t165540 = 0.8; set(get(K2_72637, NM(110), SITE(108639)), NM(144), Value(t165540), SITE(108640)); t165540; });
(void)({ Arr* t165541 = array(7); t165541->push(K2_72637); t165541->push(P15_72638); t165541->push(a2_72632); t165541->push(w_72633); t165541->push(s2_72634); t165541->push(X_72635); spread(t165541, o_72636); const Value t165541r = call(f3_72629, undefined, t165541->a, uint32_t(t165541->n)); keep(t165541); t165541r; });
return undefined;
}
// lantern 92568
Value w12081(const Call& c) { Globals& G = *now_; (void)c;     Value K_72856 = c[0]; Value P14_72857 = c[1]; Value x_72858 = c[2]; Value t165818 = c[3]; if (t165818.undef()) t165818 = Value(1.9); Value h4_72859 = t165818; Value t165819 = c[4]; if (t165819.undef()) t165819 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_72860 = t165819; 
Value f3_72861 = ({ const Value t165821 = ({ const Value t165820[] = {K_72856}; call(G.near6_2075, undefined, t165820, uint32_t(1)); }); ({ const Value t165822[] = {q2_72860}; call(t165821, undefined, t165822, uint32_t(1)); }); }); double k_72862 = (num(h4_72859) / 1.9); Value n3_72863 = ({ const Value t165823[] = {K_72856}; call(G.eve3_2801, undefined, t165823, uint32_t(1)); });
(void)({ const Value t165824 = P14_72857; ({ const Value t165825[] = {Value((num(x_72858) - (0.34 * k_72862))), Value(0.0), Value((0.68 * k_72862)), Value((0.2 * k_72862)), f3_72861}; invoke(t165824, NM(212), SITE(108767), t165825, uint32_t(5)); }); });
(void)({ const Value t165826 = P14_72857; ({ const Value t165827[] = {Value((num(x_72858) - (0.11 * k_72862))), Value((0.2 * k_72862)), Value((0.22 * k_72862)), Value((0.8 * k_72862)), f3_72861}; invoke(t165826, NM(212), SITE(108768), t165827, uint32_t(5)); }); });
(void)({ const Value t165828 = P14_72857; ({ const Value t165829[] = {Value((num(x_72858) - (0.28 * k_72862))), Value((1.0 * k_72862)), Value((0.56 * k_72862)), Value((0.14 * k_72862)), f3_72861}; invoke(t165828, NM(212), SITE(108769), t165829, uint32_t(5)); }); });
(void)({ const Value t165830 = P14_72857; ({ const Value t165831[] = {Value((num(x_72858) - (0.2 * k_72862))), Value((1.14 * k_72862)), Value((0.4 * k_72862)), Value((0.34 * k_72862)), ({ const Value t165832 = K_72856; ({ const Value t165833[] = {({ const Value t165834 = K_72856; ({ const Value t165835[] = {({ const Value t165836 = get(K_72856, NM(154), SITE(108770)); ({ const Value t165837[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t165836, NM(237), SITE(108771), t165837, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_72863}; invoke(t165834, NM(199), SITE(108772), t165835, uint32_t(3)); }); })}; invoke(t165832, NM(198), SITE(108773), t165833, uint32_t(1)); }); })}; invoke(t165830, NM(212), SITE(108774), t165831, uint32_t(5)); }); });
(void)({ const Value t165838 = P14_72857; ({ const Value t165839[] = {listed({listed({Value((num(x_72858) - (0.46 * k_72862))), Value((1.5 * k_72862))}), listed({Value((num(x_72858) - (0.34 * k_72862))), Value((1.5 * k_72862))}), listed({Value((num(x_72858) - (0.08 * k_72862))), Value((1.74 * k_72862))}), listed({x_72858, Value((1.94 * k_72862))}), listed({add(x_72858, Value((0.08 * k_72862))), Value((1.74 * k_72862))}), listed({add(x_72858, Value((0.34 * k_72862))), Value((1.5 * k_72862))}), listed({add(x_72858, Value((0.46 * k_72862))), Value((1.5 * k_72862))}), listed({add(x_72858, Value((0.42 * k_72862))), Value((1.44 * k_72862))}), listed({Value((num(x_72858) - (0.42 * k_72862))), Value((1.44 * k_72862))})}), f3_72861}; invoke(t165838, NM(211), SITE(108775), t165839, uint32_t(2)); }); });
if (less(n3_72863, Value(0.04), 1)) {
(void)({ const Value t165840[] = {K_72856, ({ const Value t165841 = P14_72857; ({ const Value t165842[] = {x_72858}; invoke(t165841, NM(90), SITE(108776), t165842, uint32_t(1)); }); }), ({ const Value t165843 = P14_72857; ({ const Value t165844[] = {Value((1.3 * k_72862))}; invoke(t165843, NM(207), SITE(108777), t165844, uint32_t(1)); }); }), Value((1.6 * num(get(P14_72857, NM(200), SITE(108778))))), G.WARM21_2782, Value((0.4 * num(n3_72863)))}; call(G.glow2_2079, undefined, t165840, uint32_t(6)); });
}
return undefined;
}
// dry4 96139
Value w12357(const Call& c) { (void)c;     Value e_74668 = c[0]; 
return Value(less(get(get(e_74668, NM(102), SITE(111509)), NM(83), SITE(111510)), Value(0.15), 0));
}
// function 98175
Value w12503(const Call& c) { (void)c;   const double len_75306 = num(c.fn->held_()[0]);  Value v_75329 = c[0]; 
return Value((num(v_75329) / len_75306));
}
// function 100380
Value w12638(const Call& c) { (void)c;   const Value c2_76027 = c.fn->held_()[0];  Value q2_76033 = c[0]; Value i_76034 = c[1]; 
return (truthy(i_76034) ? ({ const Value t173516 = c2_76027; ({ Arr* t173517 = array(1); spread(t173517, q2_76033); const Value t173517r = invoke(t173516, NM(147), SITE(113186), t173517->a, uint32_t(t173517->n)); keep(t173517); t173517r; }); }) : ({ const Value t173518 = c2_76027; ({ Arr* t173519 = array(1); spread(t173519, q2_76033); const Value t173519r = invoke(t173518, NM(148), SITE(113187), t173519->a, uint32_t(t173519->n)); keep(t173519); t173519r; }); }));
}
// F6 100699
Value f12686(Value s2_76296, Value cache2_76285, Value sc_76276, Value out8_76278) { 
Value f3_76297 = ({ const Value t173983 = cache2_76285; ({ const Value t173984[] = {s2_76296}; invoke(t173983, NM(159), SITE(113592), t173984, uint32_t(1)); }); });
if (!truthy(f3_76297)) {
(void)({ const Value t173985 = cache2_76285; ({ const Value t173986[] = {s2_76296, (f3_76297 = ({ const Value t173987 = sc_76276; ({ const Value t173988[] = {s2_76296, out8_76278}; invoke(t173987, NM(156), SITE(113593), t173988, uint32_t(2)); }); }))}; invoke(t173985, NM(162), SITE(113594), t173986, uint32_t(2)); }); });
}
return f3_76297;
}
Value w12686(const Call& c) { (void)c; const Value cache2_76285 = c.fn->held_()[0]; const Value sc_76276 = c.fn->held_()[1]; const Value out8_76278 = c.fn->held_()[2]; return Value(f12686(c[0], cache2_76285, sc_76276, out8_76278)); }
// function 100782
Value w12707(const Call& c) { (void)c;   const Value P14_76394 = c.fn->held_()[0]; Box* j_76397 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_76400 = c[0]; 
return element(({ Value t174158 = ({ const Value t174157[] = {f3_76400}; call(P14_76394, undefined, t174157, uint32_t(1)); }); element(t174158, j_76397->v); }), 1.0);
}
// u 100953
double f12765(Value v_76651, double x_76649, Value e_76648) { 
return (x_76649 + (({ Value t174515 = add(v_76651, Value(6.0)); (num(t174515) * num(get(e_76648, NM(747), SITE(113820)))); }) / 12.0));
}
// function 104653
Value w13117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value M7_78125 = c.fn->held_()[0]; const Value w_78114 = c.fn->held_()[1]; const Value D9_78112 = c.fn->held_()[2]; const Value side7_78180 = c.fn->held_()[3]; const Value lines3_78140 = c.fn->held_()[4]; const Value at14_78139 = c.fn->held_()[5]; const Value seen2_78141 = c.fn->held_()[6]; const Value oy_78119 = c.fn->held_()[7];  Value p_78182 = c[0]; 
Value l_78183 = Value(array()); Value cut3_78184 = (truthy(M7_78125) ? null : ({ const Value t177279[] = {w_78114, get(p_78182, NM(64), SITE(115997))}; call(G.front4_3096, undefined, t177279, uint32_t(2)); })); Value dale_78185 = ({ const Value t177280[] = {w_78114, get(p_78182, NM(64), SITE(115998))}; call(G.at8_3113, undefined, t177280, uint32_t(2)); });
for (Walk t177281(D9_78112); t177281.next();) { Value d0_78186 = t177281.now();
{
Value d_78187 = ((equal(d0_78186, Value(1.7)) && !equal(cut3_78184, null)) ? ({ const Value t177282[] = {cut3_78184}; call(G.wing_3095, undefined, t177282, uint32_t(1)); }) : d0_78186);
Value e_78188 = (less(side7_78180, Value(0.0), 0) ? get(p_78182, NM(1646), SITE(115999)) : get(p_78182, NM(1647), SITE(116000))); Value z_78189 = ({ const Value t177283 = self; ({ const Value t177284[] = {p_78182, Value((num(side7_78180) * num(add(e_78188, d_78187))))}; invoke(t177283, NM(2920), SITE(116001), t177284, uint32_t(2)); }); });
Value h4_78190 = ({ const Value t177285 = self; ({ const Value t177286[] = {p_78182, side7_78180, add(e_78188, d_78187), z_78189}; invoke(t177285, NM(737), SITE(116002), t177286, uint32_t(4)); }); }); Value wet6_78191 = null;
if (truthy(({ const bool t177288 = (less(d_78187, Value(0.6), 0) && !truthy(dale_78185)); !t177288 ? Value(t177288) : ({ const Value t177287 = M7_78125; truthy(t177287) ? t177287 : Value(!truthy(get(p_78182, NM(1733), SITE(116003)))); }); }))) {
(void)(h4_78190 = Value((num(get(p_78182, NM(186), SITE(116004))) - 0.02)));
}
if (({ Value t177289 = h4_78190; less(t177289, Value((num(get(p_78182, NM(186), SITE(116005))) - 890.0)), 0); })) {
(void)(h4_78190 = Value((num(get(p_78182, NM(186), SITE(116006))) - 890.0)));
}
if (less(side7_78180, Value(0.0), 0)) {
{
(void)(wet6_78191 = ({ const Value t177290 = self; ({ const Value t177291[] = {get(p_78182, NM(64), SITE(116007)), z_78189, h4_78190}; invoke(t177290, NM(1450), SITE(116008), t177291, uint32_t(3)); }); }));
if (truthy(({ const bool t177293 = (!equal(wet6_78191, null) && less(z_78189, Value(90.0), 0)); !t177293 ? Value(t177293) : ({ const Value t177292[] = {w_78114, get(p_78182, NM(64), SITE(116009))}; call(G.ditch_3350, undefined, t177292, uint32_t(2)); }); }))) {
(void)(wet6_78191 = null);
}
if (!equal(wet6_78191, null)) {
(void)(h4_78190 = wet6_78191);
}
}
} else {
if ((!truthy(M7_78125) && less(({ const Value t177294 = get(self, NM(63), SITE(116010)); ({ const Value t177295[] = {get(p_78182, NM(64), SITE(116011)), z_78189, Value(1.0)}; invoke(t177294, NM(278), SITE(116012), t177295, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet6_78191 = ({ const Value t177296 = self; ({ const Value t177297[] = {get(p_78182, NM(64), SITE(116013)), z_78189, h4_78190}; invoke(t177296, NM(1450), SITE(116014), t177297, uint32_t(3)); }); }));
if (!equal(wet6_78191, null)) {
(void)(h4_78190 = wet6_78191);
}
}
}
}
if (truthy(({ const Value t177298 = get(p_78182, NM(1733), SITE(116015)); !truthy(t177298) ? t177298 : M7_78125; }))) {
{
(void)(h4_78190 = ({ const Value t177299 = get(self, NM(299), SITE(116016)); ({ const Value t177300[] = {M7_78125, p_78182, z_78189, d_78187, h4_78190}; invoke(t177299, NM(1330), SITE(116017), t177300, uint32_t(5)); }); }));
(void)(wet6_78191 = null);
}
} else {
if (truthy(({ const Value t177301 = get(p_78182, NM(1733), SITE(116018)); !truthy(t177301) ? t177301 : Value(less(d_78187, Value(60.0), 0)); }))) {
(void)(wet6_78191 = null);
} else {
if (truthy(({ const Value t177302 = M7_78125; !truthy(t177302) ? t177302 : Value(less(d_78187, Value(0.4), 1)); }))) {
{
for (Walk t177303(get(M7_78125, NM(2946), SITE(116019))); t177303.next();) { Value q2_78193 = t177303.now();
if (({ double t177307 = ({ double t177306 = ({ Value t177304 = get(p_78182, NM(64), SITE(116020)); (num(t177304) - num(get(q2_78193, NM(1039), SITE(116021)))); }); Jhypot(t177306, ({ Value t177305 = (less(side7_78180, Value(0.0), 0) ? z_78189 : Value((63.7 - num(z_78189)))); (num(t177305) - num(get(q2_78193, NM(1601), SITE(116022)))); })); }); (t177307 < (num(get(q2_78193, NM(69), SITE(116023))) - 5.0)); })) {
(void)(h4_78190 = Value((({ Value t177308 = h4_78190; Jmin(num(t177308), num(get(p_78182, NM(186), SITE(116024)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_78192 = ((((equal(wet6_78191, null) && !truthy(get(w_78114, NM(71), SITE(116032)))) && less(z_78189, Value(78.0), 1)) && !(less(side7_78180, Value(0.0), 0) && !equal(({ const Value t177315 = self; ({ const Value t177316[] = {get(p_78182, NM(64), SITE(116033)), z_78189, h4_78190}; invoke(t177315, NM(1450), SITE(116034), t177316, uint32_t(3)); }); }), null))) ? ({ Value t177314 = ({ const Value t177309 = self; ({ const Value t177310[] = {get(p_78182, NM(64), SITE(116025)), z_78189, h4_78190, side7_78180}; invoke(t177309, NM(878), SITE(116026), t177310, uint32_t(4)); }); }); (num(t177314) * (less(side7_78180, Value(0.0), 0) ? ({ double t177313 = f13116(get(p_78182, NM(64), SITE(116027)), z_78189, seen2_78141); (t177313 * num((truthy(lengthOf(lines3_78140, SITE(116031))) ? ({ const Value t177311 = get(self, NM(1049), SITE(116028)); ({ const Value t177312[] = {lines3_78140, get(p_78182, NM(64), SITE(116029)), z_78189}; invoke(t177311, NM(248), SITE(116030), t177312, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_78192 > 0.0)) {
(void)(h4_78190 = ({ Value t177318 = h4_78190; add(t177318, Value((wo2_78192 * (6.5 + (7.0 * num(({ const Value t177317[] = {get(w_78114, NM(86), SITE(116035)), Value(78.0), Value(Jround(num(get(p_78182, NM(64), SITE(116036))))), Value(double(i32(num(z_78189)) | i32(0.0)))}; call(G.hash_29, undefined, t177317, uint32_t(4)); }))))))); }));
}
(void)({ const Value t177319 = l_78183; ({ const Value t177320[] = {made(SHAPE(1887), {({ double t177321 = (num(side7_78180) * num(add(e_78188, d_78187))); f13112(p_78182, Value(t177321), h4_78190, oy_78119); }), h4_78190, wet6_78191, z_78189, d_78187, get(p_78182, NM(64), SITE(116037)), Value(wo2_78192)})}; invoke(t177319, NM(5), SITE(116038), t177320, uint32_t(1)); }); });
if ((equal(d0_78186, Value(1.7)) && !equal(cut3_78184, null))) {
{
Value q2_78194 = element(l_78183, (num(lengthOf(l_78183, SITE(116039))) - 1.0));
(void)({ const Value t177324 = ({ Obj* t177322 = object(3); copyInto(t177322, q2_78194); t177322->put(NM(167), Value((num(get(p_78182, NM(186), SITE(116040))) - 0.04))); t177322->put(NM(584), ({ double t177323 = (num(side7_78180) * num(add(e_78188, d_78187))); f13112(p_78182, Value(t177323), Value((num(get(p_78182, NM(186), SITE(116041))) - 0.04)), oy_78119); })); Value{t177322}; }); set(q2_78194, NM(429), t177324, SITE(116042)); t177324; });
}
}
}
}
(void)({ Value t177326 = (less(side7_78180, Value(0.0), 0) ? TX(6229) : TX(8291)); ({ const Value t177325 = get(element(l_78183, 0.0), NM(167), SITE(116043)); put(p_78182, t177326, t177325); t177325; }); });
(void)({ Value t177328 = (less(side7_78180, Value(0.0), 0) ? TX(8292) : TX(8293)); ({ const bool t177327 = !equal(get(element(l_78183, 0.0), NM(468), SITE(116044)), null); put(p_78182, t177328, Value(t177327)); t177327; }); });
return l_78183;
}
// function 105061
Value w13205(const Call& c) { (void)c;     Value g_78562 = c[0]; 
return Value(!equal(get(g_78562, NM(9), SITE(116555)), Value(2.0)));
}
// function 105437
Value w13273(const Call& c) { (void)c;   const bool sight_78929 = truthy(c.fn->held_()[0]); const Value q2_78925 = c.fn->held_()[1]; const Value i_78907 = c.fn->held_()[2];  Value K_78994 = c[0]; 
return (sight_78929 ? ({ const Value t178743 = K_78994; ({ const Value t178744[] = {q2_78925}; invoke(t178743, NM(916), SITE(117508), t178744, uint32_t(1)); }); }) : (truthy(get(i_78907, NM(3002), SITE(117511))) ? ({ const Value t178745 = K_78994; ({ const Value t178746[] = {q2_78925}; invoke(t178745, NM(1455), SITE(117509), t178746, uint32_t(1)); }); }) : ({ const Value t178747 = K_78994; ({ const Value t178748[] = {q2_78925}; invoke(t178747, NM(1348), SITE(117510), t178748, uint32_t(1)); }); })));
}
// function 106146
Value w13343(const Call& c) { (void)c;     Value p2_79500 = c[0]; Value q3_79501 = c[1]; 
return Value(({ Value t179878 = get(p2_79500, NM(97), SITE(118723)); (num(t179878) - num(get(q3_79501, NM(97), SITE(118724)))); }));
}
// function 106328
Value w13378(const Call& c) { (void)c;   const Value r_79634 = c.fn->held_()[0]; Box* l_79633 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_79636 = c.fn->held_()[2];  Value __79638 = c[0]; Value i_79639 = c[1]; 
double a2_79640 = Jmax(0.0, (num(i_79639) - num(r_79634))); double b_79641 = ({ Value t180107 = lengthOf(l_79633->v, SITE(118852)); Jmin(num(t180107), num(add(add(i_79639, r_79634), Value(1.0)))); });
return Value((({ Value t180108 = element(s2_79636, b_79641); (num(t180108) - num(element(s2_79636, a2_79640))); }) / (b_79641 - a2_79640)));
}
// function 107376
Value w13407(const Call& c) { (void)c;     Value q2_79751 = c[0]; 
return ({ const Value t180275 = q2_79751; ({ const Value t180276[] = {TX(25)}; invoke(t180275, NM(42), SITE(118905), t180276, uint32_t(1)); }); });
}
// nose 109573
Value w13571(const Call& c) { (void)c;   const Value q2_80135 = c.fn->held_()[0];  Value P14_80136 = c[0]; 
(void)({ Value t182477 = get(q2_80135, NM(64), SITE(119524)); f4335(P14_80136, t182477, get(q2_80135, NM(2473), SITE(119525))); });
return undefined;
}
// bare3 110426
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80290 = c[0]; Value t183228 = c[1]; if (t183228.undef()) t183228 = Value(96.0); Value h4_80291 = t183228; 
(void)({ const Value t183229 = P14_80290; ({ const Value t183230[] = {({ const Value t183231[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3413, undefined, t183231, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183229, NM(166), SITE(119764), t183230, uint32_t(2)); }); });
(void)({ const Value t183232 = P14_80290; ({ const Value t183233[] = {({ const Value t183234[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3413, undefined, t183234, uint32_t(5)); }), TX(2448)}; invoke(t183232, NM(76), SITE(119765), t183233, uint32_t(2)); }); });
(void)({ const Value t183235 = P14_80290; ({ const Value t183236[] = {({ const Value t183237[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3414, undefined, t183237, uint32_t(4)); }), TX(2448)}; invoke(t183235, NM(166), SITE(119766), t183236, uint32_t(2)); }); });
(void)({ const Value t183238 = P14_80290; ({ const Value t183239[] = {({ const Value t183240[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3413, undefined, t183240, uint32_t(4)); }), TX(1414)}; invoke(t183238, NM(166), SITE(119767), t183239, uint32_t(2)); }); });
(void)f4350(P14_80290, h4_80291, 118.0);
return undefined;
}
// vannose 110602
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80332 = c[0]; 
(void)({ const Value t183439 = P14_80332; ({ const Value t183440[] = {({ const Value t183441[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3413, undefined, t183441, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t183439, NM(166), SITE(119826), t183440, uint32_t(3)); }); });
(void)({ const Value t183442[] = {P14_80332, ({ const Value t183443[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3415, undefined, t183443, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one5_3456, undefined, t183442, uint32_t(5)); });
(void)({ const Value t183444 = P14_80332; ({ const Value t183445[] = {TX(8510), Value(2.6), TX(1414), Value(1.0)}; invoke(t183444, NM(1753), SITE(119827), t183445, uint32_t(4)); }); });
Value d_80333 = ({ const Value t183446[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t183446, uint32_t(7)); });
(void)({ const Value t183447 = P14_80332; ({ const Value t183448[] = {d_80333, Value(0.7), TX(2429), Value(0.7)}; invoke(t183447, NM(168), SITE(119828), t183448, uint32_t(4)); }); });
(void)({ const Value t183449 = P14_80332; ({ const Value t183450[] = {d_80333, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1414), Value(0.16)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t183449, NM(201), SITE(119829), t183450, uint32_t(4)); }); });
(void)({ const Value t183451 = P14_80332; ({ const Value t183452[] = {({ const Value t183453[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3413, undefined, t183453, uint32_t(5)); }), TX(2434)}; invoke(t183451, NM(76), SITE(119830), t183452, uint32_t(2)); }); });
(void)({ const Value t183454 = P14_80332; ({ const Value t183455[] = {({ const Value t183456[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3413, undefined, t183456, uint32_t(5)); }), TX(1578)}; invoke(t183454, NM(76), SITE(119831), t183455, uint32_t(2)); }); });
(void)({ const Value t183457 = P14_80332; ({ const Value t183458[] = {({ const Value t183459[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3413, undefined, t183459, uint32_t(5)); }), TX(1578)}; invoke(t183457, NM(76), SITE(119832), t183458, uint32_t(2)); }); });
(void)({ const Value t183460[] = {P14_80332}; call(G.drawbar_3509, undefined, t183460, uint32_t(1)); });
return undefined;
}
// back 111431
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80497 = c[0]; 
(void)({ const Value t184585 = P14_80497; ({ const Value t184586[] = {({ const Value t184587[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3413, undefined, t184587, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t184585, NM(166), SITE(120218), t184586, uint32_t(2)); }); });
(void)({ const Value t184588 = P14_80497; ({ const Value t184589[] = {({ const Value t184590[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3413, undefined, t184590, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t184588, NM(201), SITE(120219), t184589, uint32_t(4)); }); });
(void)({ const Value t184591 = P14_80497; ({ const Value t184592[] = {({ const Value t184593[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3413, undefined, t184593, uint32_t(4)); }), TX(2447)}; invoke(t184591, NM(166), SITE(120220), t184592, uint32_t(2)); }); });
(void)({ const Value t184594 = P14_80497; ({ const Value t184595[] = {({ const Value t184596[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3413, undefined, t184596, uint32_t(5)); }), TX(1413)}; invoke(t184594, NM(76), SITE(120221), t184595, uint32_t(2)); }); });
(void)({ const Value t184597 = P14_80497; ({ const Value t184598[] = {({ const Value t184599[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3413, undefined, t184599, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184597, NM(76), SITE(120222), t184598, uint32_t(3)); }); });
(void)({ const Value t184600[] = {P14_80497, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(8596), Value(true), Value(1.8), TX(1413)}; call(G.lam_6156, undefined, t184600, uint32_t(6)); });
Value st4_80498 = ({ const Value t184601[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3413, undefined, t184601, uint32_t(5)); });
(void)({ const Value t184602 = P14_80497; ({ const Value t184603[] = {st4_80498, TX(2466)}; invoke(t184602, NM(166), SITE(120223), t184603, uint32_t(2)); }); });
(void)({ const Value t184604 = P14_80497; ({ const Value t184605[] = {st4_80498, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184604, NM(201), SITE(120224), t184605, uint32_t(4)); }); });
{ double x_80499 = 6.0;
for (; (x_80499 < 50.0); (void)(x_80499 = (x_80499 + 8.0))) {
(void)({ const Value t184607 = P14_80497; ({ const Value t184608[] = {glue({TX(1625), Value(x_80499), TX(8597), Value(x_80499), TX(8598)}), Value(0.8), TX(1414), Value(0.5)}; invoke(t184607, NM(1753), SITE(120225), t184608, uint32_t(4)); }); });
} }
(void)({ const Value t184609 = P14_80497; ({ const Value t184610[] = {TX(8599), Value(2.6), TX(2466), Value(1.0)}; invoke(t184609, NM(1753), SITE(120226), t184610, uint32_t(4)); }); });
(void)({ const Value t184611 = P14_80497; ({ const Value t184612[] = {({ const Value t184613[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3413, undefined, t184613, uint32_t(5)); }), TX(2466)}; invoke(t184611, NM(166), SITE(120227), t184612, uint32_t(2)); }); });
(void)({ const Value t184614 = P14_80497; ({ const Value t184615[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t184614, NM(547), SITE(120228), t184615, uint32_t(4)); }); });
(void)({ const Value t184616 = P14_80497; ({ const Value t184617[] = {TX(8600), Value(2.6), TX(1413), Value(1.0)}; invoke(t184616, NM(1753), SITE(120229), t184617, uint32_t(4)); }); });
(void)({ const Value t184618 = P14_80497; ({ const Value t184619[] = {TX(8601), Value(0.7), TX(1414), Value(0.5)}; invoke(t184618, NM(1753), SITE(120230), t184619, uint32_t(4)); }); });
(void)({ const Value t184620[] = {P14_80497, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3428, undefined, t184620, uint32_t(4)); });
return undefined;
}
// strip2 111484
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80512 = c[0]; Value kind3_80513 = c[1]; Value d_80514 = c[2]; 
(void)({ const Value t184672 = P14_80512; ({ const Value t184673[] = {d_80514, TX(1414)}; invoke(t184672, NM(76), SITE(120246), t184673, uint32_t(2)); }); });
(void)({ const Value t184674 = P14_80512; ({ const Value t184675[] = {d_80514, Value(1.8), TX(1414), Value(1.0)}; invoke(t184674, NM(1753), SITE(120247), t184675, uint32_t(4)); }); });
(void)({ const Value t184676 = P14_80512; ({ const Value t184677[] = {kind3_80513, d_80514}; invoke(t184676, NM(225), SITE(120248), t184677, uint32_t(2)); }); });
if (truthy(({ const Value t184678[] = {P14_80512}; call(G.dim7_3422, undefined, t184678, uint32_t(1)); }))) {
{
Value n3_80515 = ({ const Value t184683 = ({ const Value t184681 = ({ const Value t184679 = d_80514; ({ const Value t184680[] = {regex(TX(6231), "g")}; invoke(t184679, NM(1026), SITE(120249), t184680, uint32_t(1)); }); }); ({ const Value t184682[] = {global(NM(1024), SITE(120250))}; invoke(t184681, NM(41), SITE(120251), t184682, uint32_t(1)); }); }); ({ const Value t184684[] = {Value(function(w13705, "", 2, {}, 2))}; invoke(t184683, NM(4), SITE(120252), t184684, uint32_t(1)); }); }); double a2_80516 = num(({ const Value t184685 = global(NM(39), SITE(120253)); ({ Arr* t184686 = array(1); spread(t184686, n3_80515); const Value t184686r = invoke(t184685, NM(259), SITE(120254), t184686->a, uint32_t(t184686->n)); keep(t184686); t184686r; }); })); double b_80517 = num(({ const Value t184687 = global(NM(39), SITE(120255)); ({ Arr* t184688 = array(1); spread(t184688, n3_80515); const Value t184688r = invoke(t184687, NM(260), SITE(120256), t184688->a, uint32_t(t184688->n)); keep(t184688); t184688r; }); }));
(void)({ const Value t184689 = P14_80512; ({ const Value t184690[] = {d_80514, Value(a2_80516), Value(b_80517), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184689, NM(1754), SITE(120257), t184690, uint32_t(4)); }); });
}
}
return undefined;
}
// face 112177
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80639 = c[0]; 
(void)({ const Value t185372 = P14_80639; ({ const Value t185373[] = {({ const Value t185374[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3413, undefined, t185374, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185372, NM(166), SITE(120454), t185373, uint32_t(3)); }); });
return undefined;
}
// bonnet 114411
Value w13854(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81191 = c[0]; 
Value d_81192 = ({ const Value t189754[] = {TX(9504)}; call(G.s_3542, undefined, t189754, uint32_t(1)); });
(void)({ const Value t189755 = P14_81191; ({ const Value t189756[] = {d_81192}; invoke(t189755, NM(166), SITE(121968), t189756, uint32_t(1)); }); });
(void)({ const Value t189757 = P14_81191; ({ const Value t189758[] = {d_81192, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.04)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t189757, NM(201), SITE(121969), t189758, uint32_t(4)); }); });
(void)({ const Value t189759 = P14_81191; ({ const Value t189760[] = {({ const Value t189761[] = {TX(9505)}; call(G.s_3542, undefined, t189761, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189759, NM(168), SITE(121970), t189760, uint32_t(4)); }); });
(void)({ const Value t189762 = P14_81191; ({ const Value t189763[] = {({ const Value t189764[] = {TX(9506)}; call(G.s_3542, undefined, t189764, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189762, NM(168), SITE(121971), t189763, uint32_t(4)); }); });
(void)({ const Value t189765 = P14_81191; ({ const Value t189766[] = {({ const Value t189767[] = {TX(9507)}; call(G.s_3542, undefined, t189767, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t189765, NM(168), SITE(121972), t189766, uint32_t(4)); }); });
(void)({ const Value t189768 = P14_81191; ({ const Value t189769[] = {({ const Value t189770[] = {TX(9508)}; call(G.s_3542, undefined, t189770, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t189768, NM(168), SITE(121973), t189769, uint32_t(4)); }); });
return undefined;
}
// draw 115773
Value w13930(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81587 = c[0]; 
Value c2_81588 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t192603 = P14_81587; ({ const Value t192604[] = {({ const Value t192605[] = {TX(10032)}; call(G.half2_3567, undefined, t192605, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t192603, NM(201), SITE(122910), t192604, uint32_t(4)); }); });
(void)({ const Value t192606 = P14_81587; ({ const Value t192607[] = {({ const Value t192608[] = {TX(10033)}; call(G.run4_3570, undefined, t192608, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t192606, NM(1753), SITE(122911), t192607, uint32_t(4)); }); });
for (Walk t192609(listed({Value((-1.0)), Value(1.0)})); t192609.next();) { Value k_81589 = t192609.now();
{
Value q2_81590 = ({ const Value t192610[] = {Value(((num(k_81589) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_3572, undefined, t192610, uint32_t(5)); });
(void)({ const Value t192611 = P14_81587; ({ const Value t192612[] = {q2_81590, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t192611, NM(166), SITE(122912), t192612, uint32_t(2)); }); });
(void)({ const Value t192613 = P14_81587; ({ const Value t192614[] = {q2_81590, Value(0.3), TX(2448), Value(0.5)}; invoke(t192613, NM(168), SITE(122913), t192614, uint32_t(4)); }); });
(void)({ const Value t192615 = P14_81587; ({ const Value t192616[] = {({ const Value t192617[] = {Value((num(k_81589) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3571, undefined, t192617, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t192615, NM(166), SITE(122914), t192616, uint32_t(2)); }); });
(void)({ const Value t192618 = P14_81587; ({ const Value t192619[] = {({ const Value t192620[] = {Value((num(k_81589) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3571, undefined, t192620, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t192618, NM(166), SITE(122915), t192619, uint32_t(2)); }); });
}
}
(void)({ const Value t192621[] = {P14_81587, Value(19.0), Value(2.9), c2_81588}; call(G.rim2_3578, undefined, t192621, uint32_t(4)); });
(void)({ const Value t192622 = P14_81587; ({ const Value t192623[] = {({ const Value t192624[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3571, undefined, t192624, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t192622, NM(168), SITE(122916), t192623, uint32_t(4)); }); });
(void)({ const Value t192625 = P14_81587; ({ const Value t192626[] = {({ const Value t192627[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3571, undefined, t192627, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t192625, NM(201), SITE(122917), t192626, uint32_t(4)); }); });
return undefined;
}
// bonnet 117614
Value w14005(const Call& c) { (void)c;     Value P14_81977 = c[0]; 
(void)({ const Value t195925 = P14_81977; ({ const Value t195926[] = {TX(10676), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t195925, NM(201), SITE(124093), t195926, uint32_t(4)); }); });
(void)({ const Value t195927 = P14_81977; ({ const Value t195928[] = {TX(10677), Value(0.4), TX(2429), Value(0.6)}; invoke(t195927, NM(168), SITE(124094), t195928, uint32_t(4)); }); });
(void)({ const Value t195929 = P14_81977; ({ const Value t195930[] = {TX(10678), Value(0.4), TX(2429), Value(0.35)}; invoke(t195929, NM(168), SITE(124095), t195930, uint32_t(4)); }); });
(void)({ const Value t195931 = P14_81977; ({ const Value t195932[] = {TX(10679), Value(0.9), TX(1414), Value(1.0)}; invoke(t195931, NM(168), SITE(124096), t195932, uint32_t(4)); }); });
(void)({ const Value t195933 = P14_81977; ({ const Value t195934[] = {TX(10680), Value(0.9), TX(1414), Value(1.0)}; invoke(t195933, NM(168), SITE(124097), t195934, uint32_t(4)); }); });
return undefined;
}
// draw 119186
Value w14083(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82386 = c[0]; 

for (Walk t198711(listed({Value(14.0), Value(166.0), Value(270.0)})); t198711.next();) { Value a2_82397 = t198711.now();
(void)f14084(a2_82397, undefined, P14_82386);
}
(void)({ const Value t198712[] = {P14_82386, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3663, undefined, t198712, uint32_t(5)); });
(void)({ const Value t198713 = P14_82386; ({ const Value t198714[] = {({ const Value t198715[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3653, undefined, t198715, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t198713, NM(168), SITE(125181), t198714, uint32_t(4)); }); });
(void)({ const Value t198716 = P14_82386; ({ const Value t198717[] = {({ const Value t198718[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3653, undefined, t198718, uint32_t(3)); }), TX(1413)}; invoke(t198716, NM(166), SITE(125182), t198717, uint32_t(2)); }); });
(void)({ const Value t198719 = P14_82386; ({ const Value t198720[] = {({ const Value t198721[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3653, undefined, t198721, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2447)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t198719, NM(201), SITE(125183), t198720, uint32_t(4)); }); });
(void)({ const Value t198722 = P14_82386; ({ const Value t198723[] = {({ const Value t198724[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3653, undefined, t198724, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t198722, NM(168), SITE(125184), t198723, uint32_t(4)); }); });
(void)({ const Value t198725 = P14_82386; ({ const Value t198726[] = {({ const Value t198727[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3653, undefined, t198727, uint32_t(3)); }), TX(1414)}; invoke(t198725, NM(166), SITE(125185), t198726, uint32_t(2)); }); });
(void)({ const Value t198728 = P14_82386; ({ const Value t198729[] = {({ const Value t198730[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3653, undefined, t198730, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t198728, NM(166), SITE(125186), t198729, uint32_t(2)); }); });
return undefined;
}
// dash 120210
Value w14119(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82625 = c[0]; 
(void)({ const Value t200459[] = {P14_82625, TX(11587), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3664, undefined, t200459, uint32_t(5)); });
(void)({ const Value t200460 = P14_82625; ({ const Value t200461[] = {TX(11588), Value(0.4), TX(1414), Value(0.6)}; invoke(t200460, NM(168), SITE(125870), t200461, uint32_t(4)); }); });
(void)({ const Value t200462 = P14_82625; ({ const Value t200463[] = {({ const Value t200464[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3653, undefined, t200464, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t200462, NM(166), SITE(125871), t200463, uint32_t(2)); }); });
(void)({ const Value t200465 = P14_82625; ({ const Value t200466[] = {({ const Value t200467[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3653, undefined, t200467, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t200465, NM(201), SITE(125872), t200466, uint32_t(4)); }); });
(void)({ const Value t200468 = P14_82625; ({ const Value t200469[] = {({ const Value t200470[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3653, undefined, t200470, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t200468, NM(166), SITE(125873), t200469, uint32_t(2)); }); });
(void)({ const Value t200471 = P14_82625; ({ const Value t200472[] = {({ const Value t200473[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3653, undefined, t200473, uint32_t(3)); }), TX(1414)}; invoke(t200471, NM(166), SITE(125874), t200472, uint32_t(2)); }); });
(void)({ const Value t200474 = P14_82625; ({ const Value t200475[] = {({ const Value t200476[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3653, undefined, t200476, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t200474, NM(168), SITE(125875), t200475, uint32_t(4)); }); });
for (Walk t200477(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t200477.next();) { Value y_82629 = t200477.now();
(void)({ const Value t200478 = P14_82625; ({ const Value t200479[] = {glue({TX(11589), y_82629, TX(11590), y_82629}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t200478, NM(168), SITE(125876), t200479, uint32_t(4)); }); });
}
Value c2_82626 = TX(11591);
(void)({ const Value t200480 = P14_82625; ({ const Value t200481[] = {c2_82626, TX(1414)}; invoke(t200480, NM(166), SITE(125877), t200481, uint32_t(2)); }); });
(void)({ const Value t200482 = P14_82625; ({ const Value t200483[] = {c2_82626, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t200482, NM(168), SITE(125878), t200483, uint32_t(4)); }); });
(void)({ const Value t200484 = P14_82625; ({ const Value t200485[] = {c2_82626, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t200484, NM(166), SITE(125879), t200485, uint32_t(2)); }); });
(void)({ const Value t200486 = P14_82625; ({ const Value t200487[] = {c2_82626, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2466), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t200486, NM(201), SITE(125880), t200487, uint32_t(4)); }); });
(void)({ const Value t200488 = P14_82625; ({ const Value t200489[] = {c2_82626, Value(0.4), TX(1414), Value(0.7)}; invoke(t200488, NM(168), SITE(125881), t200489, uint32_t(4)); }); });
for (Walk t200490(listed({Value((-10.6)), Value(10.6)})); t200490.next();) { Value x_82630 = t200490.now();
(void)({ const Value t200491 = P14_82625; ({ const Value t200492[] = {({ const Value t200493[] = {x_82630, Value((-23.4)), Value(0.8)}; call(G.el_3653, undefined, t200493, uint32_t(3)); }), TX(1414)}; invoke(t200491, NM(166), SITE(125882), t200492, uint32_t(2)); }); });
}
Value m3_82627 = TX(11592);
(void)({ const Value t200494 = P14_82625; ({ const Value t200495[] = {m3_82627, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t200494, NM(166), SITE(125883), t200495, uint32_t(2)); }); });
(void)({ const Value t200496 = P14_82625; ({ const Value t200497[] = {m3_82627, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t200496, NM(201), SITE(125884), t200497, uint32_t(4)); }); });
(void)({ const Value t200498 = P14_82625; ({ const Value t200499[] = {m3_82627, Value(0.45), TX(1414), Value(0.7)}; invoke(t200498, NM(168), SITE(125885), t200499, uint32_t(4)); }); });
for (Walk t200500(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t200500.next();) { const Value t200501 = listOf(t200500.now()); Value x_82631 = element(t200501, 0.0); Value y_82632 = element(t200501, 1.0);
{
(void)({ const Value t200502 = P14_82625; ({ const Value t200503[] = {({ const Value t200504[] = {x_82631, y_82632, Value(4.3)}; call(G.el_3653, undefined, t200504, uint32_t(3)); }), TX(1414)}; invoke(t200502, NM(166), SITE(125886), t200503, uint32_t(2)); }); });
(void)({ const Value t200505 = P14_82625; ({ const Value t200506[] = {({ const Value t200507[] = {x_82631, y_82632, Value(3.8)}; call(G.el_3653, undefined, t200507, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t200505, NM(166), SITE(125887), t200506, uint32_t(2)); }); });
(void)({ const Value t200508 = P14_82625; ({ const Value t200509[] = {({ const Value t200510[] = {x_82631, y_82632, Value(3.0)}; call(G.el_3653, undefined, t200510, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t200508, NM(166), SITE(125888), t200509, uint32_t(2)); }); });
}
}
Value l_82628 = TX(11593);
(void)({ const Value t200511 = P14_82625; ({ const Value t200512[] = {l_82628, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t200511, NM(166), SITE(125889), t200512, uint32_t(2)); }); });
(void)({ const Value t200513 = P14_82625; ({ const Value t200514[] = {l_82628, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t200513, NM(201), SITE(125890), t200514, uint32_t(4)); }); });
(void)({ const Value t200515 = P14_82625; ({ const Value t200516[] = {l_82628, Value(0.5), TX(1414), Value(0.85)}; invoke(t200515, NM(168), SITE(125891), t200516, uint32_t(4)); }); });
(void)({ const Value t200517 = P14_82625; ({ const Value t200518[] = {({ const Value t200519[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3652, undefined, t200519, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t200517, NM(166), SITE(125892), t200518, uint32_t(2)); }); });
(void)({ const Value t200520 = P14_82625; ({ const Value t200521[] = {({ const Value t200522[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3652, undefined, t200522, uint32_t(5)); }), TX(1414)}; invoke(t200520, NM(166), SITE(125893), t200521, uint32_t(2)); }); });
(void)({ const Value t200523[] = {P14_82625, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3661, undefined, t200523, uint32_t(7)); });
(void)({ const Value t200524[] = {P14_82625, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3661, undefined, t200524, uint32_t(7)); });
(void)({ const Value t200525[] = {P14_82625, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3665, undefined, t200525, uint32_t(5)); });
return undefined;
}
// bonnet 120668
Value w14141(const Call& c) { (void)c;     Value P14_82779 = c[0]; 
Value N8_82780 = TX(11755);
(void)({ const Value t201232 = P14_82779; ({ const Value t201233[] = {N8_82780, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t201232, NM(201), SITE(126171), t201233, uint32_t(4)); }); });
(void)({ const Value t201234 = P14_82779; ({ const Value t201235[] = {TX(11756), Value(0.4), TX(2429), Value(0.6)}; invoke(t201234, NM(168), SITE(126172), t201235, uint32_t(4)); }); });
Value H6_82781 = TX(11757);
(void)({ const Value t201236 = P14_82779; ({ const Value t201237[] = {H6_82781, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1436)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t201236, NM(201), SITE(126173), t201237, uint32_t(4)); }); });
(void)({ const Value t201238 = P14_82779; ({ const Value t201239[] = {TX(11758), Value(0.35), TX(2429), Value(0.4)}; invoke(t201238, NM(168), SITE(126174), t201239, uint32_t(4)); }); });
(void)({ const Value t201240 = P14_82779; ({ const Value t201241[] = {TX(11759), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t201240, NM(166), SITE(126175), t201241, uint32_t(2)); }); });
{ double x_82782 = 16.0;
for (; (x_82782 < 37.0); (void)(x_82782 = (x_82782 + 1.6))) {
(void)({ const Value t201243 = P14_82779; ({ const Value t201244[] = {glue({TX(1625), Value(x_82782), TX(11760), Value((26.0 + ((x_82782 - 26.0) * 0.8))), TX(11761)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t201243, NM(168), SITE(126176), t201244, uint32_t(4)); }); });
} }
(void)({ const Value t201245 = P14_82779; ({ const Value t201246[] = {TX(11762), TX(1414), Value(0.85)}; invoke(t201245, NM(166), SITE(126177), t201246, uint32_t(3)); }); });
(void)({ const Value t201247 = P14_82779; ({ const Value t201248[] = {TX(11763), Value(0.9), TX(1414), Value(0.95)}; invoke(t201247, NM(168), SITE(126178), t201248, uint32_t(4)); }); });
return undefined;
}
// e 124429
Value f14338(Value l_84022) { 
return ({ const Value t208150 = l_84022; !truthy(t208150) ? t208150 : listed({element(l_84022, 0.0), element(l_84022, 2.0), element(l_84022, 3.0)}); });
}
// car 124859
Value w14403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84291 = c[0]; 
(void)({ const Value t208646 = ({ const Value t208645 = self; Value t208644 = get(t208645, NM(1375), SITE(128932)); if (!truthy(t208644)) { t208644 = Value(array()); set(t208645, NM(1375), t208644, SITE(128933)); } t208644; }); ({ const Value t208647[] = {q2_84291}; invoke(t208646, NM(5), SITE(128934), t208647, uint32_t(1)); }); });
return undefined;
}
// levelName 125221
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value level2_84378 = c[0]; Value r_84379 = c[1]; 
return ({ Value t209025 = get(element(G.LEVELS3_3784, level2_84378), NM(18), SITE(129296)); add(t209025, (truthy(lengthOf(({ const Value t209024[] = {level2_84378, r_84379}; call(G.changed_3785, undefined, t209024, uint32_t(2)); }), SITE(129297))) ? TX(12885) : TX(26))); });
}
// look 126293
Value w14529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84995 = c[0]; Value K_84996 = c[1]; Value L2_84997 = c[2]; Value s2_84998 = c[3]; Value off3_84999 = c[4]; 
Value u_85000 = get(self, NM(3099), SITE(130420)); Value sun_85001 = get(get(K_84996, NM(295), SITE(130421)), NM(230), SITE(130422)); double up6_85002 = std::sin(num(get(sun_85001, NM(298), SITE(130423)))); Value space2_85003 = ({ const Value t210409 = get(L2_84997, NM(1332), SITE(130424)); truthy(t210409) ? t210409 : Value(0.0); }); Value air_85004 = f58(get(K_84996, NM(102), SITE(130425)), space2_85003); double k_85005 = (truthy(off3_84999) ? 0.0 : ({ double t210414 = ({ Value t210412 = ({ const Value t210410[] = {Value((0.46 + (0.14 * num(({ const Value t210411[] = {Value(up6_85002), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t210411, uint32_t(3)); }))))), Value(0.9), space2_85003}; call(G.mix_26, undefined, t210410, uint32_t(3)); }); (num(t210412) * num(get(L2_84997, NM(254), SITE(130426)))); }); (t210414 * num(({ const Value t210413[] = {Value(up6_85002), Value(0.03), Value(0.14)}; call(G.ease_28, undefined, t210413, uint32_t(3)); }))); }));
(void)({ const bool t210415 = (k_85005 > 0.02); set(self, NM(81), Value(t210415), SITE(130427)); t210415; });
(void)({ const Value t210416 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_85000, NM(3097), t210416, SITE(130428)); t210416; });
if (!truthy(get(self, NM(81), SITE(130429)))) {
return undefined;
}
const Value t210417 = self; needObject(t210417); Value gl_85006 = get(t210417, NM(286), SITE(130430)); Value g_85007 = get(gl_85006, NM(201), SITE(130431)); double n3_85008 = ({ double t210418 = G.LONG4_3828; Jmin(t210418, (1.0 / std::tan(Jmax(0.02, num(get(sun_85001, NM(298), SITE(130432))))))); }); Value S37_85009 = listed({Value(((-std::sin(num(get(sun_85001, NM(301), SITE(130433))))) * n3_85008)), Value((std::cos(num(get(sun_85001, NM(301), SITE(130434)))) * n3_85008))}); Value e_85010 = get(A3_84995, NM(783), SITE(130435)); Value T4_85011 = get(A3_84995, NM(1415), SITE(130436)); Value W8_85012 = get(A3_84995, NM(30), SITE(130437));
(void)({ const Value t210419 = S37_85009; set(self, NM(575), t210419, SITE(130438)); t210419; });
Value soft9_85013 = get(gl_85006, NM(321), SITE(130439)); const Value t210420 = listOf((truthy(soft9_85013) ? G.SOFT4_3829 : G.HARD3_3830)); Value near13_85014 = element(t210420, 0.0); Value wide4_85015 = element(t210420, 1.0);
(void)({ const Value t210421 = listed({element(S37_85009, 0.0), element(S37_85009, 1.0), Value((k_85005 * num((truthy(soft9_85013) ? get(air_85004, NM(174), SITE(130440)) : Value(1.0))))), Value((truthy(soft9_85013) ? (num(get(air_85004, NM(172), SITE(130441))) * Jhypot(1.0, n3_85008)) : (truthy(space2_85003) ? 1.0 : 3.0)))}); set(u_85000, NM(3097), t210421, SITE(130442)); t210421; });
(void)({ Value t210423 = get(u_85000, NM(3098), SITE(130444)); ({ const Value t210422 = get(air_85004, NM(173), SITE(130443)); put(t210423, Value(2.0), t210422); t210422; }); });
if (!truthy(get(self, NM(75), SITE(130445)))) {
{
(void)({ const Value t210428 = (truthy(soft9_85013) ? ({ const Value t210424 = gl_85006; ({ const Value t210425[] = {get(near13_85014, NM(97), SITE(130446))}; invoke(t210424, NM(826), SITE(130447), t210425, uint32_t(1)); }); }) : ({ const Value t210426 = gl_85006; ({ const Value t210427[] = {get(near13_85014, NM(97), SITE(130448))}; invoke(t210426, NM(430), SITE(130449), t210427, uint32_t(1)); }); })); set(self, NM(75), t210428, SITE(130450)); t210428; });
(void)({ const Value t210433 = (truthy(soft9_85013) ? ({ const Value t210429 = gl_85006; ({ const Value t210430[] = {get(wide4_85015, NM(97), SITE(130451))}; invoke(t210429, NM(826), SITE(130452), t210430, uint32_t(1)); }); }) : ({ const Value t210431 = gl_85006; ({ const Value t210432[] = {get(wide4_85015, NM(97), SITE(130453))}; invoke(t210431, NM(430), SITE(130454), t210432, uint32_t(1)); }); })); set(self, NM(76), t210433, SITE(130455)); t210433; });
}
}
(void)({ const Value t210434 = g_85007; ({ const Value t210435[] = {get(g_85007, NM(1711), SITE(130456))}; invoke(t210434, NM(3029), SITE(130457), t210435, uint32_t(1)); }); });
(void)({ const Value t210436 = g_85007; ({ const Value t210437[] = {get(g_85007, NM(3083), SITE(130458))}; invoke(t210436, NM(3029), SITE(130459), t210437, uint32_t(1)); }); });
(void)({ const Value t210438 = g_85007; ({ const Value t210439[] = {get(g_85007, NM(3100), SITE(130460))}; invoke(t210438, NM(3029), SITE(130461), t210439, uint32_t(1)); }); });
(void)({ const Value t210440 = g_85007; ({ const Value t210441[] = {get(g_85007, NM(3027), SITE(130462))}; invoke(t210440, NM(3029), SITE(130463), t210441, uint32_t(1)); }); });
(void)({ const Value t210442 = g_85007; ({ const Value t210443[] = {get(g_85007, NM(3030), SITE(130464))}; invoke(t210442, NM(1712), SITE(130465), t210443, uint32_t(1)); }); });
(void)({ const Value t210444 = g_85007; ({ const Value t210445[] = {get(g_85007, NM(3101), SITE(130466))}; invoke(t210444, NM(3102), SITE(130467), t210445, uint32_t(1)); }); });
(void)({ const Value t210446 = g_85007; ({ const Value t210447[] = {Value(true)}; invoke(t210446, NM(1713), SITE(130468), t210447, uint32_t(1)); }); });
(void)({ const Value t210448 = g_85007; ({ const Value t210449[] = {Value(1.0)}; invoke(t210448, NM(3103), SITE(130469), t210449, uint32_t(1)); }); });
(void)({ const Value t210450 = g_85007; ({ const Value t210451[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t210450, NM(3104), SITE(130470), t210451, uint32_t(4)); }); });
double y02_85016 = (Jround((num(({ const Value t210452 = W8_85012; ({ const Value t210453[] = {s2_84998}; invoke(t210452, NM(344), SITE(130471), t210453, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t210454(listed({listed({get(self, NM(76), SITE(130472)), wide4_85015, TX(12904)}), listed({get(self, NM(75), SITE(130473)), near13_85014, TX(12905)})})); t210454.next();) { const Value t210455 = listOf(t210454.now()); Value t_85017 = element(t210455, 0.0); Value q2_85018 = element(t210455, 1.0); Value name_85019 = element(t210455, 2.0);
{
Value p_85020 = ({ const Value t210456 = T4_85011; ({ const Value t210457[] = {add(s2_84998, get(q2_85018, NM(377), SITE(130474))), Value(object())}; invoke(t210456, NM(6), SITE(130475), t210457, uint32_t(2)); }); }); double y_85021 = (num(get(p_85020, NM(33), SITE(130476))) - y02_85016); double cell3_85022 = ({ double t210459 = ({ Value t210458 = get(q2_85018, NM(160), SITE(130477)); (num(t210458) / num(get(q2_85018, NM(97), SITE(130478)))); }); (t210459 * (truthy(soft9_85013) ? 16.0 : 1.0)); }); double cx_85023 = (Jround((num(({ Value t210460 = get(p_85020, NM(0), SITE(130479)); add(t210460, Value((num(element(S37_85009, 0.0)) * y_85021))); })) / cell3_85022)) * cell3_85022); double cz_85024 = (Jround((num(({ Value t210461 = get(p_85020, NM(88), SITE(130480)); add(t210461, Value((num(element(S37_85009, 1.0)) * y_85021))); })) / cell3_85022)) * cell3_85022); Value box10_85025 = ({ const Value t210468 = listed({Value((({ double t210464 = (num(({ Value t210463 = element(e_85010, 0.0); add(t210463, Value(({ Value t210462 = element(S37_85009, 0.0); (num(t210462) * (num(element(e_85010, 1.0)) - y02_85016)); }))); })) - cx_85023); (t210464 / num(get(q2_85018, NM(160), SITE(130481)))); }) + 0.5)), Value((({ double t210467 = (num(({ Value t210466 = element(e_85010, 2.0); add(t210466, Value(({ Value t210465 = element(S37_85009, 1.0); (num(t210465) * (num(element(e_85010, 1.0)) - y02_85016)); }))); })) - cz_85024); (t210467 / num(get(q2_85018, NM(160), SITE(130482)))); }) + 0.5)), Value((1.0 / num(get(q2_85018, NM(160), SITE(130483))))), Value((num(element(e_85010, 1.0)) - y02_85016))}); put(u_85000, name_85019, t210468); t210468; });
(void)({ const Value t210469 = gl_85006; ({ const Value t210470[] = {t_85017, Value((equal(name_85019, TX(12905)) ? 6.0 : 7.0))}; invoke(t210469, NM(899), SITE(130484), t210470, uint32_t(2)); }); });
(void)({ const Value t210471 = g_85007; ({ const Value t210472[] = {get(g_85007, NM(3105), SITE(130485)), null}; invoke(t210471, NM(3106), SITE(130486), t210472, uint32_t(2)); }); });
(void)({ const Value t210473 = g_85007; ({ const Value t210474[] = {get(g_85007, NM(3107), SITE(130487))}; invoke(t210473, NM(3108), SITE(130488), t210474, uint32_t(1)); }); });
(void)({ const Value t210475 = g_85007; ({ const Value t210476[] = {get(g_85007, NM(3024), SITE(130489)), get(t_85017, NM(166), SITE(130490))}; invoke(t210475, NM(3025), SITE(130491), t210476, uint32_t(2)); }); });
(void)({ const Value t210477 = g_85007; ({ const Value t210478[] = {Value(0.0), Value(0.0), get(q2_85018, NM(97), SITE(130492)), get(q2_85018, NM(97), SITE(130493))}; invoke(t210477, NM(3026), SITE(130494), t210478, uint32_t(4)); }); });
(void)({ const Value t210479 = g_85007; ({ const Value t210480[] = {Value(({ Value t210481 = get(g_85007, NM(3109), SITE(130495)); double(i32(num(t210481)) | i32(num((truthy(soft9_85013) ? get(g_85007, NM(3110), SITE(130496)) : Value(0.0))))); }))}; invoke(t210479, NM(161), SITE(130497), t210480, uint32_t(1)); }); });
(void)({ const double t210482 = (num(element(box10_85025, 3.0)) - y_85021); set(self, NM(429), Value(t210482), SITE(130498)); t210482; });
(void)({ Value t210484 = get(u_85000, NM(3098), SITE(130499)); ({ const double t210483 = y_85021; put(t210484, Value((equal(q2_85018, wide4_85015) ? 1.0 : 0.0)), Value(t210483)); t210483; }); });
(void)({ const Value t210485 = self; ({ const Value t210486[] = {A3_84995, s2_84998, box10_85025, Value((num(s2_84998) - 85.0)), add(({ Value t210487 = add(s2_84998, get(q2_85018, NM(377), SITE(130500))); add(t210487, Value((num(get(q2_85018, NM(160), SITE(130501))) * 0.5))); }), Value(30.0)), Value(equal(q2_85018, wide4_85015)), get(q2_85018, NM(320), SITE(130502))}; invoke(t210485, NM(240), SITE(130503), t210486, uint32_t(7)); }); });
if (truthy(soft9_85013)) {
(void)({ const Value t210488 = gl_85006; ({ const Value t210489[] = {t_85017}; invoke(t210488, NM(2913), SITE(130504), t210489, uint32_t(1)); }); });
}
}
}
(void)({ const Value t210490 = g_85007; ({ const Value t210491[] = {get(g_85007, NM(3024), SITE(130505)), null}; invoke(t210490, NM(3025), SITE(130506), t210491, uint32_t(2)); }); });
(void)({ const Value t210492 = g_85007; ({ const Value t210493[] = {null}; invoke(t210492, NM(3031), SITE(130507), t210493, uint32_t(1)); }); });
(void)({ const Value t210494 = gl_85006; ({ const Value t210495[] = {get(self, NM(75), SITE(130508)), Value(6.0)}; invoke(t210494, NM(899), SITE(130509), t210495, uint32_t(2)); }); });
(void)({ const Value t210496 = gl_85006; ({ const Value t210497[] = {get(self, NM(76), SITE(130510)), Value(7.0)}; invoke(t210496, NM(899), SITE(130511), t210497, uint32_t(2)); }); });
(void)({ const Value t210498 = g_85007; ({ const Value t210499[] = {get(g_85007, NM(3107), SITE(130512))}; invoke(t210498, NM(3108), SITE(130513), t210499, uint32_t(1)); }); });
return undefined;
}
// function 126570
Value w14555(const Call& c) { Globals& G = *now_; (void)c;   const Value o_85169 = c.fn->held_()[0]; const Value H6_85158 = c.fn->held_()[1];   
return ({ const Value t211073[] = {o_85169, H6_85158}; call(G.stands2_3840, undefined, t211073, uint32_t(2)); });
}
// mod3 126653
Value w14565(const Call& c) { (void)c;     Value a2_85247 = c[0]; Value b_85248 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_85247), num(b_85248))), b_85248)), num(b_85248)));
}
// function 127475
Value w14645(const Call& c) { (void)c;     Value a3_85746 = c[0]; Value b_85747 = c[1]; 
return Value(({ Value t212751 = element(a3_85746, 0.0); (num(t212751) - num(element(b_85747, 0.0))); }));
}
// rgb5 127584
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85825 = c[0]; 
if (truthy(({ const Value t212914 = global(NM(136), SITE(132741)); ({ const Value t212915[] = {c2_85825}; invoke(t212914, NM(1445), SITE(132742), t212915, uint32_t(1)); }); }))) {
return c2_85825;
}
Value q2_85826 = ({ const Value t212916 = G.HEX_3866; ({ const Value t212917[] = {c2_85825}; invoke(t212916, NM(159), SITE(132743), t212917, uint32_t(1)); }); });
if (!truthy(q2_85826)) {
(void)({ const Value t212918 = G.HEX_3866; ({ const Value t212919[] = {c2_85825, (q2_85826 = ({ const Value t212920 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t212921[] = {Value(function(w14661, "", 1, {c2_85825}, 2))}; invoke(t212920, NM(41), SITE(132744), t212921, uint32_t(1)); }); }))}; invoke(t212918, NM(162), SITE(132745), t212919, uint32_t(2)); }); });
}
return q2_85826;
}
// function 128121
Value w14726(const Call& c) { (void)c;   const Value dial_86084 = c.fn->held_()[0]; Box* best2_86092 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_86087 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_86093 = c[0]; Value j_86094 = c[1]; 
double d_86095 = ({ double t213327 = ({ Value t213325 = get(c3_86093, NM(0), SITE(133080)); (num(t213325) - num(element(dial_86084, 0.0))); }); Jhypot(t213327, ({ Value t213326 = get(c3_86093, NM(33), SITE(133081)); (num(t213326) - num(element(dial_86084, 1.0))); })); });
if (truthy(({ const Value t213331 = ({ const Value t213329 = ({ const Value t213328 = get(c3_86093, NM(1889), SITE(133082)); truthy(t213328) ? t213328 : Value((equal(get(c3_86093, NM(117), SITE(133083)), TX(12987)) && less(get(c3_86093, NM(30), SITE(133084)), Value(9.0), 1))); }); !truthy(t213329) ? t213329 : Value(less(Value(d_86095), best2_86092->v, 0)); }); !truthy(t213331) ? t213331 : Value(less(Value(d_86095), ({ const Value t213330 = get(c3_86093, NM(108), SITE(133085)); truthy(t213330) ? t213330 : Value((num(get(c3_86093, NM(30), SITE(133086))) / 2.0)); }), 0)); }))) {
{
(void)(best2_86092->v = Value(d_86095));
(void)(n3_86087->v = j_86094);
}
}
return undefined;
}
// function 128268
Value w14743(const Call& c) { (void)c;   const Value g_86167 = c.fn->held_()[0]; const Value ink_86146 = c.fn->held_()[1]; const Value tone3_86138 = c.fn->held_()[2]; const Value glow3_86139 = c.fn->held_()[3];  const Value t213567 = listOf(c[0]); Value a2_86168 = element(t213567, 0.0); Value q2_86169 = element(t213567, 1.0); 
return ({ const Value t213568 = g_86167; ({ const Value t213569[] = {a2_86168, f14741(q2_86169, undefined, undefined, tone3_86138, glow3_86139)}; invoke(t213568, NM(234), SITE(133316), t213569, uint32_t(2)); }); });
}
// tube7 129535
Value f14862(Value t_86783, double w_86784, Value P14_86771, Value D9_86770) { 
(void)({ const Value t215398 = P14_86771; ({ const Value t215399[] = {({ const Value t215400 = D9_86770; ({ const Value t215401[] = {t_86783, Value(false)}; invoke(t215400, NM(584), SITE(134483), t215401, uint32_t(2)); }); }), Value((w_86784 + 0.7)), TX(1414), Value(0.6)}; invoke(t215398, NM(168), SITE(134484), t215399, uint32_t(4)); }); });
(void)({ const Value t215402 = P14_86771; ({ const Value t215403[] = {({ const Value t215404 = D9_86770; ({ const Value t215405[] = {t_86783, Value(false)}; invoke(t215404, NM(584), SITE(134485), t215405, uint32_t(2)); }); }), Value(w_86784), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t215402, NM(168), SITE(134486), t215403, uint32_t(4)); }); });
(void)({ const Value t215406 = P14_86771; ({ const Value t215407[] = {({ const Value t215408 = D9_86770; ({ const Value t215409[] = {({ const Value t215410 = t_86783; ({ const Value t215411[] = {Value(function(w14863, "", 1, {Value(w_86784)}, 2))}; invoke(t215410, NM(41), SITE(134487), t215411, uint32_t(1)); }); }), Value(false)}; invoke(t215408, NM(584), SITE(134488), t215409, uint32_t(2)); }); }), Value((w_86784 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t215406, NM(168), SITE(134489), t215407, uint32_t(4)); }); });
return undefined;
}
// pose2 131256
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value o_87316 = c[0]; Value hip_87317 = c[1]; Value lean5_87318 = c[2]; Value nod_87319 = c[3]; Value l_87320 = c[4]; Value r_87321 = c[5]; 
(void)({ const Value t217144 = hip_87317; put(o_87316, Value(0.0), t217144); t217144; });
(void)({ const double t217145 = (num(lean5_87318) * G.D5_3978); put(o_87316, Value(1.0), Value(t217145)); t217145; });
(void)({ const double t217146 = (num(nod_87319) * G.D5_3978); put(o_87316, Value(2.0), Value(t217146)); t217146; });
(void)({ const double t217147 = 0.0; put(o_87316, Value(3.0), Value(t217147)); t217147; });
(void)({ const double t217148 = G.AN_3998; put(o_87316, Value(4.0), Value(t217148)); t217148; });
(void)({ const double t217149 = 0.0; put(o_87316, Value(5.0), Value(t217149)); t217149; });
(void)({ const double t217150 = 0.0; put(o_87316, Value(6.0), Value(t217150)); t217150; });
(void)({ const double t217151 = G.AN_3998; put(o_87316, Value(7.0), Value(t217151)); t217151; });
(void)({ const double t217152 = 0.0; put(o_87316, Value(8.0), Value(t217152)); t217152; });
(void)({ const Value t217153[] = {o_87316, Value(0.0), l_87320}; call(G.hand_4019, undefined, t217153, uint32_t(3)); });
(void)({ const Value t217154[] = {o_87316, Value(1.0), r_87321}; call(G.hand_4019, undefined, t217154, uint32_t(3)); });
return undefined;
}
// Y 133380
double f15140(Value q2_88232, Value y_88217, Value k_88218) { 
return (num(y_88217) - (num(q2_88232) * num(k_88218)));
}
// function 134490
Value w15213(const Call& c) { (void)c;   const Value now3_88818 = c.fn->held_()[0];  Value t_88819 = c[0]; 
return Value(((num(now3_88818) - num(t_88819)) < 60000.0));
}
// function 135180
Value w15297(const Call& c) { Globals& G = *now_; (void)c;   const Value id_89175 = c.fn->held_()[0];  Value k_89176 = c[0]; 
return ({ const Value t222733[] = {id_89175, k_89176}; call(G.mine3_4102, undefined, t222733, uint32_t(2)); });
}
// save 135190
Value w15305(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t222752[] = {G.G14_4096, G.D7_4105}; call(G.write_4099, undefined, t222752, uint32_t(2)); });
}
// function 135545
Value w15356(const Call& c) { (void)c;   const Value k_89303 = c.fn->held_()[0];  Value b2_89308 = c[0]; 
return ({ const Value t223217 = get(b2_89308, NM(43), SITE(141061)); ({ const Value t223218[] = {TX(2376), Value(equal(get(get(b2_89308, NM(2256), SITE(141062)), NM(104), SITE(141063)), k_89303))}; invoke(t223217, NM(44), SITE(141064), t223218, uint32_t(2)); }); });
}
// function 136216
Value w15406(const Call& c) { (void)c;     Value p_89443 = c[0]; 
return Value(less(get(p_89443, NM(3417), SITE(141679)), Value(1.0), 1));
}
// work 136862
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value e_89720 = c[0]; 
return Value(({ double t224914 = (equal(get(e_89720, NM(1826), SITE(142741)), Value(6.0)) ? (0.35 * num(({ const Value t224907[] = {e_89720, Value(8.0), Value(13.0)}; call(G.hours_4147, undefined, t224907, uint32_t(3)); }))) : ({ Value t224912 = ({ const Value t224908[] = {e_89720}; call(G.week_4148, undefined, t224908, uint32_t(1)); }); (num(t224912) * num(({ Value t224911 = ({ const Value t224909[] = {e_89720, Value(7.2), Value(11.9)}; call(G.hours_4147, undefined, t224909, uint32_t(3)); }); add(t224911, ({ const Value t224910[] = {e_89720, Value(13.0), Value(16.9)}; call(G.hours_4147, undefined, t224910, uint32_t(3)); })); }))); })); (t224914 * num(({ const Value t224913[] = {get(e_89720, NM(230), SITE(142742)), Value(0.0), Value(4.0)}; call(G.up3_4144, undefined, t224913, uint32_t(3)); }))); }));
}
// function 136888
Value w15512(const Call& c) { (void)c;     Value e_89745 = c[0]; 
return Value((({ double t225107 = ({ double t225104 = ({ Value t225100 = ({ const Value t225096 = e_89745; ({ const Value t225097[] = {TX(198)}; invoke(t225096, NM(6), SITE(142838), t225097, uint32_t(1)); }); }); (num(t225100) * (truthy(({ const Value t225098 = e_89745; ({ const Value t225099[] = {TX(143)}; invoke(t225098, NM(6), SITE(142839), t225099, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t225104 * num(({ Value t225103 = ({ Value t225102 = ({ Value t225101 = get(e_89745, NM(3473), SITE(142840)); add(t225101, get(e_89745, NM(3472), SITE(142841))); }); add(t225102, Value((0.3 * num(get(e_89745, NM(300), SITE(142842)))))); }); add(t225103, Value((0.12 * num(get(e_89745, NM(231), SITE(142843)))))); }))); }); (t225107 * num(({ const Value t225105 = e_89745; ({ const Value t225106[] = {Value(135.0), Value(205.0)}; invoke(t225105, NM(374), SITE(142844), t225106, uint32_t(2)); }); }))); }) * 0.7));
}
// function 136925
Value w15546(const Call& c) { Globals& G = *now_; (void)c;     Value e_89779 = c[0]; 
return Value((({ double t225375 = ({ Value t225372 = ({ const Value t225369[] = {e_89779, TX(13565), TX(1744), TX(7946), TX(13567), TX(3929), TX(6244)}; call(G.at11_4146, undefined, t225369, uint32_t(7)); }); (num(t225372) * num(({ const Value t225370 = e_89779; ({ const Value t225371[] = {Value(2.0), Value(8.0)}; invoke(t225370, NM(357), SITE(142975), t225371, uint32_t(2)); }); }))); }); (t225375 * num(add(Value(0.2), ({ const Value t225373 = e_89779; ({ const Value t225374[] = {Value(275.0), Value(140.0)}; invoke(t225373, NM(374), SITE(142976), t225374, uint32_t(2)); }); })))); }) * 0.5));
}
// function 137220
Value w15771(const Call& c) { (void)c;     Value e_90012 = c[0]; 
return Value(({ Value t226816 = ({ const Value t226812 = e_90012; ({ const Value t226813[] = {TX(79), TX(1887), TX(7508), TX(1835), TX(1781)}; invoke(t226812, NM(6), SITE(143661), t226813, uint32_t(5)); }); }); (num(t226816) * ({ double t226815 = ({ double t226814 = (num(get(e_90012, NM(3472), SITE(143662))) * 1.6); (t226814 + (num(get(e_90012, NM(3473), SITE(143663))) * 1.3)); }); (t226815 + (0.2 * num(get(e_90012, NM(231), SITE(143664))))); })); }));
}
// function 137255
Value w15803(const Call& c) { (void)c;     Value e_90044 = c[0]; 
return Value(({ double t226998 = ({ double t226997 = ({ Value t226994 = ({ const Value t226990 = e_90044; ({ const Value t226991[] = {TX(1835), TX(3111), TX(175), TX(47)}; invoke(t226990, NM(6), SITE(143772), t226991, uint32_t(4)); }); }); (num(t226994) * num(({ const Value t226992 = e_90044; ({ const Value t226993[] = {Value((-4.0)), Value(2.0)}; invoke(t226992, NM(357), SITE(143773), t226993, uint32_t(2)); }); }))); }); (t226997 * num(({ const Value t226995 = e_90044; ({ const Value t226996[] = {Value(52.0), Value(225.0)}; invoke(t226995, NM(374), SITE(143774), t226996, uint32_t(2)); }); }))); }); (t226998 * (truthy(get(e_90044, NM(2914), SITE(143775))) ? 1.0 : 2.0)); }));
}
// where 138204
Value w15967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90526 = c[0]; Value L2_90527 = c[1]; Value look7_90528 = c[2]; 
double dx_90529 = (({ Value t229045 = get(q2_90526, NM(0), SITE(145523)); (num(t229045) - num(({ const Value t229044 = ({ Value t229042; t229042 = ({ const Value t229043 = get(L2_90527, NM(825), SITE(145524)); if (t229043.none()) goto L229041; get(t229043, NM(0), SITE(145525)); }); L229041: t229042; }); !t229044.none() ? t229044 : Value(0.0); }))); }) - num(look7_90528)); double d_90530 = Jhypot(dx_90529, 13.0);
return listed({({ const Value t229046[] = {Value((dx_90529 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4178, undefined, t229046, uint32_t(3)); }), Value(((-20.0) * std::log10((d_90530 / 13.0))))});
}
// function 138392
Value w15985(const Call& c) { (void)c;   const Value H6_90581 = c.fn->held_()[0];  Value a2_90598 = c[0]; Value b_90599 = c[1]; 
return Value(({ Value t229313 = element(element(H6_90581, b_90599), 1.0); (num(t229313) - num(element(element(H6_90581, a2_90598), 1.0))); }));
}
// endBed 138824
Value w16028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90771 = c[0]; Value s2_90772 = c[1]; 
Value b_90773 = element(get(self, NM(261), SITE(146436)), k_90771);
(void)eraseAt(get(self, NM(261), SITE(146437)), k_90771);
if (!truthy(b_90773)) {
return undefined;
}
(void)({ const bool t229941 = true; set(b_90773, NM(2029), Value(t229941), SITE(146438)); t229941; });
if (truthy(get(b_90773, NM(603), SITE(146439)))) {
{ try {
Value a2_90774 = get(get(self, NM(3433), SITE(146440)), NM(3434), SITE(146441));
(void)({ const Value t229943 = get(get(b_90773, NM(603), SITE(146442)), NM(603), SITE(146443)); ({ const Value t229944[] = {Value(0.0), a2_90774, Value((num(s2_90772) / 3.0))}; invoke(t229943, NM(3436), SITE(146444), t229944, uint32_t(3)); }); });
(void)({ const Value t229945 = get(b_90773, NM(824), SITE(146445)); ({ const Value t229946[] = {add(a2_90774, Value((num(s2_90772) * 1.6)))}; invoke(t229945, NM(924), SITE(146446), t229946, uint32_t(1)); }); });
}
 catch (Thrown& t229942) { (void)t229942; 
} }
}
return undefined;
}
// mix15 139088
Value w16054(const Call& c) { (void)c;     Value l_90916 = c[0]; Value rnd5_90917 = c[1]; 
(void)(l_90916 = ({ Arr* t230360 = array(1); spread(t230360, l_90916); Value{t230360}; }));
{ Value i_90918 = lengthOf(l_90916, SITE(146822));
for (; less(i_90918, Value(1.0), 1); ) {
{
double j_90919 = double(i32(({ Value t230363 = call(rnd5_90917, undefined, nullptr, uint32_t(0)); (num(t230363) * ({ const double t230362 = num(i_90918); i_90918 = Value((t230362 - 1.0)); t230362; })); })) | i32(0.0));
(void)({ const Value t230364 = listed({element(l_90916, j_90919), ({ Value t230369 = l_90916; element(t230369, i_90918); })}); const Value t230365 = listOf(t230364); ({ Value t230367 = l_90916; ({ const Value t230366 = element(t230365, 0.0); put(t230367, i_90918, t230366); t230366; }); }); ({ const Value t230368 = element(t230365, 1.0); put(l_90916, Value(j_90919), t230368); t230368; }); t230364; });
}
} }
return l_90916;
}
// marta 139837
Value w16160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91246 = c[0]; 
const Value t231324 = get(self, NM(150), SITE(147755)); needObject(t231324); Value k_91247 = get(t231324, NM(117), SITE(147756)); Value X_91248 = get(t231324, NM(90), SITE(147757)); Value g_91249 = get(get(self, NM(150), SITE(147758)), NM(33), SITE(147759)); Value m3_91250 = get(self, NM(1638), SITE(147760)); bool home2_91251 = (!truthy(lengthOf(get(m3_91250, NM(529), SITE(147761)), SITE(147762))) && !truthy(get(m3_91250, NM(1180), SITE(147763)))); Value a2_91252 = ({ const Value t231325[] = {get(m3_91250, NM(0), SITE(147764))}; call(X_91248, undefined, t231325, uint32_t(1)); }); double y_91253 = (num(g_91249) - (truthy(get(m3_91250, NM(2443), SITE(147765))) ? 0.0 : (0.03 * num(k_91247)))); bool pad2_91254 = (equal(get(m3_91250, NM(95), SITE(147766)), TX(84)) && home2_91251); bool on13_91255 = less(get(self, NM(3491), SITE(147767)), Value(0.0), 1);
(void)({ double t231326 = (0.3 * num(k_91247)); double t231327 = Jmax(2.0, (0.06 * num(k_91247))); f1710(x_91246, a2_91252, Value(y_91253), Value(t231326), Value(t231327), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t231330 = (num(k_91247) * 0.98); f486(x_91246, a2_91252, Value(y_91253), Value(t231330), ({ Obj* t231328 = object(8); t231328->put(NM(95), (pad2_91254 ? TX(51) : (equal(get(m3_91250, NM(95), SITE(147769)), TX(3651)) ? TX(459) : get(m3_91250, NM(95), SITE(147768))))); t231328->put(NM(96), (truthy(lengthOf(get(m3_91250, NM(529), SITE(147771)), SITE(147772))) ? ({ const Value t231329 = get(m3_91250, NM(96), SITE(147770)); truthy(t231329) ? t231329 : Value((-1.0)); }) : Value((-1.0)))); t231328->put(NM(105), get(self, NM(105), SITE(147773))); t231328->put(NM(104), get(self, NM(105), SITE(147774))); copyInto(t231328, G.MARTA_4229); t231328->put(NM(648), Value((on13_91255 ? 2.0 : 1.0))); copyInto(t231328, (truthy(get(m3_91250, NM(1180), SITE(147776))) ? made(SHAPE(2238), {get(m3_91250, NM(376), SITE(147775))}) : Value(0.0))); copyInto(t231328, (truthy(get(m3_91250, NM(10), SITE(147781))) ? made(SHAPE(101), {get(m3_91250, NM(10), SITE(147777)), (equal(get(m3_91250, NM(10), SITE(147778)), TX(4060)) ? TX(409) : TX(355))}) : (pad2_91254 ? made(SHAPE(2239), {TX(4060), TX(409), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_91250, NM(95), SITE(147780)), TX(3651)) ? made(SHAPE(958), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_91250, NM(95), SITE(147779)), TX(611)) ? made(SHAPE(101), {TX(613), TX(2540)}) : Value(0.0)))))); Value{t231328}; })); });
return undefined;
}
// drums 140249
Value w16189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91444 = c[0]; 
const Value t231898 = get(self, NM(150), SITE(148151)); needObject(t231898); Value k_91445 = get(t231898, NM(117), SITE(148152)); Value X_91446 = get(t231898, NM(90), SITE(148153)); Value g_91447 = get(get(self, NM(150), SITE(148154)), NM(33), SITE(148155)); double R3_91448 = (G.DRUM_4220 * num(k_91445)); Value blur3_91449 = ({ const Value t231899[] = {Value(((num(({ const Value t231900 = get(self, NM(879), SITE(148156)); truthy(t231900) ? t231900 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4218, undefined, t231899, uint32_t(1)); }); double a0_91450 = ({ double t231902 = (-num(({ const Value t231901 = get(self, NM(1180), SITE(148157)); truthy(t231901) ? t231901 : Value(0.0); }))); (t231902 / G.DRUM_4220); });
for (Walk t231903(get(self, NM(1148), SITE(148158))); t231903.next();) { Value a2_91451 = t231903.now();
{
Value c2_91452 = ({ const Value t231904[] = {get(a2_91451, NM(0), SITE(148159))}; call(X_91446, undefined, t231904, uint32_t(1)); }); Value y_91453 = add(add(g_91447, Value(R3_91448)), Value(0.6));
(void)({ const Value t231905 = x_91444; invoke(t231905, NM(54), SITE(148160), nullptr, uint32_t(0)); });
(void)({ const Value t231906 = x_91444; invoke(t231906, NM(141), SITE(148161), nullptr, uint32_t(0)); });
(void)({ const Value t231907 = x_91444; ({ const Value t231908[] = {c2_91452, y_91453, Value(R3_91448), Value(0.0), Value(G.TAU64_4219)}; invoke(t231907, NM(158), SITE(148162), t231908, uint32_t(5)); }); });
Value G15_91454 = ({ const Value t231909 = x_91444; ({ const Value t231910[] = {Value((num(c2_91452) - R3_91448)), Value((num(y_91453) - R3_91448)), add(c2_91452, Value(R3_91448)), add(y_91453, Value(R3_91448))}; invoke(t231909, NM(233), SITE(148163), t231910, uint32_t(4)); }); });
(void)({ const Value t231911 = G15_91454; ({ const Value t231912[] = {Value(0.0), TX(6573)}; invoke(t231911, NM(234), SITE(148164), t231912, uint32_t(2)); }); });
(void)({ const Value t231913 = G15_91454; ({ const Value t231914[] = {Value(0.5), TX(3756)}; invoke(t231913, NM(234), SITE(148165), t231914, uint32_t(2)); }); });
(void)({ const Value t231915 = G15_91454; ({ const Value t231916[] = {Value(1.0), TX(3635)}; invoke(t231915, NM(234), SITE(148166), t231916, uint32_t(2)); }); });
(void)({ const Value t231917 = G15_91454; set(x_91444, NM(49), t231917, SITE(148167)); t231917; });
(void)({ const Value t231918 = x_91444; invoke(t231918, NM(143), SITE(148168), nullptr, uint32_t(0)); });
(void)({ const Value t231919 = G.INK8_4221; set(x_91444, NM(140), t231919, SITE(148169)); t231919; });
(void)({ const double t231920 = 1.0; set(x_91444, NM(144), Value(t231920), SITE(148170)); t231920; });
(void)({ const Value t231921 = x_91444; invoke(t231921, NM(145), SITE(148171), nullptr, uint32_t(0)); });
(void)({ const Value t231922 = x_91444; invoke(t231922, NM(141), SITE(148172), nullptr, uint32_t(0)); });
(void)({ const Value t231923 = x_91444; ({ const Value t231924[] = {c2_91452, y_91453, Value((R3_91448 * 0.86)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231923, NM(158), SITE(148173), t231924, uint32_t(5)); }); });
(void)({ const Value t231925 = TX(2516); set(x_91444, NM(49), t231925, SITE(148174)); t231925; });
(void)({ const Value t231926 = x_91444; invoke(t231926, NM(143), SITE(148175), nullptr, uint32_t(0)); });
(void)({ const Value t231927 = glue({TX(13715), Value((0.75 * (1.0 - num(blur3_91449)))), TX(76)}); set(x_91444, NM(49), t231927, SITE(148176)); t231927; });
{ double n3_91455 = 0.0;
for (; (n3_91455 < 5.0); (n3_91455 = (n3_91455 + 1.0))) {
{
double u_91456 = (a0_91450 + (({ double t231929 = n3_91455; (t231929 * G.TAU64_4219); }) / 5.0));
(void)({ const Value t231930 = x_91444; invoke(t231930, NM(141), SITE(148177), nullptr, uint32_t(0)); });
(void)({ const Value t231931 = x_91444; ({ const Value t231932[] = {c2_91452, y_91453, Value((R3_91448 * 0.84)), Value(u_91456), Value((u_91456 + 0.42))}; invoke(t231931, NM(158), SITE(148178), t231932, uint32_t(5)); }); });
(void)({ const Value t231933 = x_91444; ({ const Value t231934[] = {c2_91452, y_91453, Value((R3_91448 * 0.5)), Value((u_91456 + 0.36)), Value((u_91456 + 0.06)), Value(true)}; invoke(t231933, NM(158), SITE(148179), t231934, uint32_t(6)); }); });
(void)({ const Value t231935 = x_91444; invoke(t231935, NM(146), SITE(148180), nullptr, uint32_t(0)); });
(void)({ const Value t231936 = x_91444; invoke(t231936, NM(143), SITE(148181), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_91449)) {
{
(void)({ const Value t231937 = x_91444; invoke(t231937, NM(141), SITE(148182), nullptr, uint32_t(0)); });
(void)({ const Value t231938 = x_91444; ({ const Value t231939[] = {c2_91452, y_91453, Value((R3_91448 * 0.84)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231938, NM(158), SITE(148183), t231939, uint32_t(5)); }); });
(void)({ const Value t231940 = glue({TX(13715), Value((0.3 * num(blur3_91449))), TX(76)}); set(x_91444, NM(49), t231940, SITE(148184)); t231940; });
(void)({ const Value t231941 = x_91444; invoke(t231941, NM(143), SITE(148185), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231942 = glue({TX(13716), Value((1.0 - (0.8 * num(blur3_91449)))), TX(76)}); set(x_91444, NM(140), t231942, SITE(148186)); t231942; });
(void)({ const double t231943 = Jmax(1.4, (0.035 * num(k_91445))); set(x_91444, NM(144), Value(t231943), SITE(148187)); t231943; });
(void)({ const Value t231944 = x_91444; invoke(t231944, NM(141), SITE(148188), nullptr, uint32_t(0)); });
(void)({ const Value t231945 = x_91444; ({ const Value t231946[] = {c2_91452, y_91453, Value((R3_91448 * 0.93)), Value((a0_91450 - 0.13)), Value((a0_91450 + 0.13))}; invoke(t231945, NM(158), SITE(148189), t231946, uint32_t(5)); }); });
(void)({ const Value t231947 = x_91444; invoke(t231947, NM(145), SITE(148190), nullptr, uint32_t(0)); });
(void)({ const Value t231948 = x_91444; invoke(t231948, NM(141), SITE(148191), nullptr, uint32_t(0)); });
(void)({ const Value t231949 = x_91444; ({ const Value t231950[] = {c2_91452, y_91453, Value((R3_91448 * 0.5)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231949, NM(158), SITE(148192), t231950, uint32_t(5)); }); });
(void)({ const Value t231951 = TX(2543); set(x_91444, NM(49), t231951, SITE(148193)); t231951; });
(void)({ const Value t231952 = x_91444; invoke(t231952, NM(143), SITE(148194), nullptr, uint32_t(0)); });
if (less(get(self, NM(288), SITE(148195)), Value(0.04), 1)) {
{
(void)({ const Value t231953 = glue({TX(75), Value(double(i32((200.0 + (55.0 * num(get(self, NM(288), SITE(148196)))))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (90.0 * num(get(self, NM(288), SITE(148197)))))) | i32(0.0))), TX(13717), Value((0.85 * num(get(self, NM(288), SITE(148198))))), TX(76)}); set(x_91444, NM(49), t231953, SITE(148199)); t231953; });
(void)({ const Value t231954 = x_91444; invoke(t231954, NM(141), SITE(148200), nullptr, uint32_t(0)); });
(void)({ const Value t231955 = x_91444; ({ const Value t231956[] = {c2_91452, y_91453, Value((R3_91448 * 0.46)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231955, NM(158), SITE(148201), t231956, uint32_t(5)); }); });
(void)({ const Value t231957 = x_91444; invoke(t231957, NM(143), SITE(148202), nullptr, uint32_t(0)); });
}
}
{ double n3_91457 = 0.0;
for (; (n3_91457 < 8.0); (n3_91457 = (n3_91457 + 1.0))) {
{
double u_91458 = (({ double t231959 = n3_91457; (t231959 * G.TAU64_4219); }) / 8.0);
(void)({ const Value t231960 = TX(13718); set(x_91444, NM(49), t231960, SITE(148203)); t231960; });
(void)({ const Value t231961 = x_91444; invoke(t231961, NM(141), SITE(148204), nullptr, uint32_t(0)); });
(void)({ const Value t231962 = x_91444; ({ const Value t231963[] = {add(c2_91452, Value(((std::cos(u_91458) * R3_91448) * 0.34))), add(y_91453, Value(((std::sin(u_91458) * R3_91448) * 0.34))), Value((R3_91448 * 0.09)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231962, NM(158), SITE(148205), t231963, uint32_t(5)); }); });
(void)({ const Value t231964 = x_91444; invoke(t231964, NM(143), SITE(148206), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231965 = x_91444; invoke(t231965, NM(141), SITE(148207), nullptr, uint32_t(0)); });
(void)({ const Value t231966 = x_91444; ({ const Value t231967[] = {c2_91452, y_91453, Value((R3_91448 * 0.13)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231966, NM(158), SITE(148208), t231967, uint32_t(5)); }); });
(void)({ const Value t231968 = TX(2541); set(x_91444, NM(49), t231968, SITE(148209)); t231968; });
(void)({ const Value t231969 = x_91444; invoke(t231969, NM(143), SITE(148210), nullptr, uint32_t(0)); });
(void)({ const Value t231970 = G.INK8_4221; set(x_91444, NM(140), t231970, SITE(148211)); t231970; });
(void)({ const double t231971 = 0.8; set(x_91444, NM(144), Value(t231971), SITE(148212)); t231971; });
(void)({ const Value t231972 = x_91444; invoke(t231972, NM(145), SITE(148213), nullptr, uint32_t(0)); });
(void)({ const Value t231973 = x_91444; invoke(t231973, NM(61), SITE(148214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 141824
Value w16331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92276 = c[0]; Value app_92277 = c[1]; 
(void)({ const Value t234035 = self; ({ const Value t234036[] = {el2_92276}; invoke(t234035, NM(3273), SITE(150090), t234036, uint32_t(1)); }); });
(void)({ const Value t234038 = ({ const Value t234037[] = {el2_92276}; construct(G.Surface_130, t234037, uint32_t(1)); }); set(self, NM(64), t234038, SITE(150091)); t234038; });
(void)({ Value t234041 = get(self, NM(64), SITE(150092)); ({ const Value t234040 = ({ const Value t234039[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t234039, uint32_t(3)); }); set(t234041, NM(460), t234040, SITE(150093)); t234040; }); });
(void)({ const Value t234042 = app_92277; set(self, NM(3339), t234042, SITE(150094)); t234042; });
(void)({ const Value t234045 = ({ const Value t234043 = get(app_92277, NM(1497), SITE(150095)); ({ const Value t234044[] = {TX(13750), Value(object())}; invoke(t234043, NM(159), SITE(150096), t234044, uint32_t(2)); }); }); set(self, NM(1362), t234045, SITE(150097)); t234045; });
{
Value o_92278 = ({ Obj* t234046 = object(1); copyInto(t234046, ({ const Value t234047 = get(app_92277, NM(1497), SITE(150098)); ({ const Value t234048[] = {TX(13751), Value(object())}; invoke(t234047, NM(159), SITE(150099), t234048, uint32_t(2)); }); })); Value{t234046}; });
if ((({ Value t234049 = get(o_92278, NM(150), SITE(150100)); equal(t234049, ({ 0.0; undefined; })); }) && ({ Value t234050 = get(o_92278, NM(82), SITE(150101)); !equal(t234050, ({ 0.0; undefined; })); }))) {
(void)({ const Value t234053 = ({ const Value t234052 = ({ Value t234051 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t234051, get(o_92278, NM(82), SITE(150102))); }); !t234052.none() ? t234052 : Value(0.0); }); set(o_92278, NM(82), t234053, SITE(150103)); t234053; });
}
if (!equal(get(o_92278, NM(150), SITE(150104)), Value(3.0))) {
{
for (Walk t234054(listed({listed({TX(13752), Value(0.0)}), listed({TX(13753), Value(1.0)}), listed({TX(13754), Value(0.0)}), listed({TX(13755), Value(0.0)})})); t234054.next();) { const Value t234055 = listOf(t234054.now()); Value k_92279 = element(t234055, 0.0); Value was_92280 = element(t234055, 1.0);
if (equal(element(o_92278, k_92279), was_92280)) {
(void)eraseAt(o_92278, k_92279);
}
}
(void)({ const double t234056 = 3.0; set(o_92278, NM(150), Value(t234056), SITE(150105)); t234056; });
}
}
(void)({ const Value t234058 = ({ Obj* t234057 = object(2); copyInto(t234057, G.TOUR_4279); copyInto(t234057, o_92278); Value{t234057}; }); set(self, NM(162), t234058, SITE(150106)); t234058; });
}
{
Value b_92281 = ({ const Value t234059 = get(app_92277, NM(1497), SITE(150107)); ({ const Value t234060[] = {TX(13756), null}; invoke(t234059, NM(159), SITE(150108), t234060, uint32_t(2)); }); });
(void)({ const Value t234064 = (truthy(({ const Value t234063 = b_92281; !truthy(t234063) ? t234063 : Value((std::fabs(({ Value t234062 = ({ const Value t234061 = global(NM(491), SITE(150109)); invoke(t234061, NM(919), SITE(150110), nullptr, uint32_t(0)); }); (num(t234062) - num(get(b_92281, NM(6), SITE(150111)))); })) < 600000.0)); })) ? b_92281 : null); set(self, NM(513), t234064, SITE(150112)); t234064; });
}
if (!truthy(({ Value t234065 = G.LANDS_3021; element(t234065, get(get(self, NM(162), SITE(150113)), NM(63), SITE(150114))); }))) {
(void)({ const double t234066 = 0.0; set(get(self, NM(162), SITE(150115)), NM(63), Value(t234066), SITE(150116)); t234066; });
}
(void)({ const Value t234069 = ({ const Value t234068 = ({ Value t234067 = get(self, NM(1362), SITE(150117)); element(t234067, get(self, NM(1), SITE(150118))); }); truthy(t234068) ? t234068 : (truthy(get(get(self, NM(162), SITE(150120)), NM(63), SITE(150121))) ? Value(object()) : get(self, NM(1362), SITE(150119))); }); set(self, NM(619), t234069, SITE(150122)); t234069; });
(void)({ const Value t234070 = Value(array()); set(self, NM(1319), t234070, SITE(150123)); t234070; });
(void)({ const double t234071 = 0.34; set(self, NM(6), Value(t234071), SITE(150124)); t234071; });
(void)({ const double t234072 = 0.0; set(self, NM(105), Value(t234072), SITE(150125)); t234072; });
(void)({ const double t234073 = 0.0; set(self, NM(518), Value(t234073), SITE(150126)); t234073; });
(void)({ const Value t234074 = construct(G.Scene3_4058, nullptr, uint32_t(0)); set(self, NM(2141), t234074, SITE(150127)); t234074; });
(void)({ const bool t234075 = true; set(get(self, NM(2141), SITE(150128)), NM(3289), Value(t234075), SITE(150129)); t234075; });
(void)({ const Value t234076 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1322), t234076, SITE(150130)); t234076; });
(void)({ const bool t234077 = false; set(self, NM(497), Value(t234077), SITE(150131)); t234077; });
(void)({ const Value t234078 = made(SHAPE(2260), {TX(196), Value(0.0)}); set(self, NM(420), t234078, SITE(150132)); t234078; });
(void)({ const double t234079 = 0.0; set(self, NM(2005), Value(t234079), SITE(150133)); t234079; });
(void)({ const double t234080 = 0.0; set(self, NM(97), Value(t234080), SITE(150134)); t234080; });
(void)({ const Value t234082 = ({ const Value t234081 = get(get(self, NM(619), SITE(150135)), NM(64), SITE(150136)); !t234081.none() ? t234081 : Value(1200.0); }); set(self, NM(1716), t234082, SITE(150137)); t234082; });
(void)({ const Value t234084 = ({ const Value t234083 = get(get(self, NM(619), SITE(150138)), NM(3194), SITE(150139)); !t234083.none() ? t234083 : Value(0.0); }); set(self, NM(3194), t234084, SITE(150140)); t234084; });
(void)({ const Value t234085 = null; set(self, NM(101), t234085, SITE(150141)); t234085; });
return self;
}
// waits 142035
Value w16349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3333), SITE(150416)))) {
return made(SHAPE(2088), {get(self, NM(3333), SITE(150417))});
}
return ((!truthy(get(self, NM(2268), SITE(150422))) || !truthy(get(self, NM(101), SITE(150423)))) ? null : (truthy(get(self, NM(1453), SITE(150421))) ? ({ const Value t234284 = get(self, NM(1453), SITE(150418)); invoke(t234284, NM(1567), SITE(150419), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(904), SITE(150420))) ? null : made(SHAPE(1992), {G.START_17}))));
}
// cap2 144021
Value w16529(const Call& c) { (void)c;     Value t_92891 = c[0]; 
return (truthy(t_92891) ? ({ Value t236048 = ({ const Value t236045 = element(t_92891, 0.0); invoke(t236045, NM(1542), SITE(152272), nullptr, uint32_t(0)); }); add(t236048, ({ const Value t236046 = t_92891; ({ const Value t236047[] = {Value(1.0)}; invoke(t236046, NM(197), SITE(152273), t236047, uint32_t(1)); }); })); }) : t_92891);
}
// total 144237
Value w16578(const Call& c) { Globals& G = *now_; (void)c;     Value l_92994 = c[0]; 
return ({ const Value t236222[] = {({ const Value t236228 = ({ const Value t236226 = ({ const Value t236224 = ({ Arr* t236223 = array(1); spread(t236223, l_92994); Value{t236223}; }); ({ const Value t236225[] = {Value(function(w16579, "", 1, {}, 2))}; invoke(t236224, NM(4), SITE(152410), t236225, uint32_t(1)); }); }); ({ const Value t236227[] = {Value(function(w16580, "", 2, {}, 2))}; invoke(t236226, NM(21), SITE(152411), t236227, uint32_t(1)); }); }); ({ const Value t236229[] = {Value(0.0), Value(8.0)}; invoke(t236228, NM(197), SITE(152412), t236229, uint32_t(2)); }); })}; call(G.sum3_4332, undefined, t236222, uint32_t(1)); });
}
// hornAt 144270
Value w16584(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93007 = c[0]; 
return ({ const Value t236244 = ({ const Value t236242 = G.HORNS2_4439; ({ const Value t236243[] = {Value(function(w16585, "", 1, {n3_93007}, 2))}; invoke(t236242, NM(332), SITE(152419), t236243, uint32_t(1)); }); }); truthy(t236244) ? t236244 : null; });
}
// useLands 144529
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value l_93053 = c[0]; Value now3_93054 = c[1]; 
Value k_93055 = ({ const Value t236386 = ({ Arr* t236381 = array(1); spread(t236381, ({ const Value t236382[] = {({ const Value t236384 = ({ const Value t236383 = l_93053; truthy(t236383) ? t236383 : Value(array()); }); ({ const Value t236385[] = {G.landOf3_4461}; invoke(t236384, NM(41), SITE(152518), t236385, uint32_t(1)); }); })}; construct(global(NM(433), SITE(152519)), t236382, uint32_t(1)); })); Value{t236381}; }); ({ const Value t236387[] = {Value(function(w16617, "", 1, {}, 2))}; invoke(t236386, NM(4), SITE(152520), t236387, uint32_t(1)); }); });
if (truthy(lengthOf(k_93055, SITE(152521)))) {
(void)(G.lands2_4477 = k_93055);
}
(void)(G.here_4478 = ({ const Value t236388[] = {now3_93054}; call(G.landOf3_4461, undefined, t236388, uint32_t(1)); }));
return undefined;
}
// text 144690
Value w16682(const Call& c) { (void)c;      
return TX(13952);
}
// ok 144693
Value w16690(const Call& c) { (void)c;     Value s2_93117 = c[0]; 
return ({ const Value t236474 = get(s2_93117, NM(1375), SITE(152601)); ({ const Value t236475[] = {Value(function(w16691, "", 1, {s2_93117}, 2))}; invoke(t236474, NM(8), SITE(152602), t236475, uint32_t(1)); }); });
}
// tyres 145070
Value w16752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93253 = c[0]; Value id_93254 = c[1]; Value kind3_93255 = c[2]; 
(void)({ const Value t236949[] = {s2_93253}; call(G.free2_4494, undefined, t236949, uint32_t(1)); });
Value c2_93256 = ({ const Value t236950[] = {s2_93253, id_93254}; call(G.own7_4430, undefined, t236950, uint32_t(2)); }); Value t_93257 = element(G.TYRES2_4358, kind3_93255); Value p_93258 = ({ const Value t236951[] = {get(c2_93256, NM(92), SITE(152953)), kind3_93255, get(get(c2_93256, NM(511), SITE(152954)), NM(271), SITE(152955))}; call(G.tyrePrice_4499, undefined, t236951, uint32_t(3)); });
(void)({ const Value t236952[] = {({ const Value t236956 = c2_93256; !truthy(t236956) ? t236956 : ({ const Value t236954 = ({ const Value t236953[] = {get(c2_93256, NM(92), SITE(152956))}; call(G.kindsFor_4359, undefined, t236953, uint32_t(1)); }); ({ const Value t236955[] = {kind3_93255}; invoke(t236954, NM(249), SITE(152957), t236955, uint32_t(1)); }); }); }), TX(14028)}; call(G.need2_4493, undefined, t236952, uint32_t(2)); });
(void)({ const Value t236957[] = {s2_93253, p_93258}; call(G.cash_4496, undefined, t236957, uint32_t(2)); });
(void)f4660(s2_93253, Value((-num(p_93258))), TX(2887));
if (less(get(get(c2_93256, NM(1664), SITE(152958)), NM(37), SITE(152959)), Value(12.0), 1)) {
(void)({ const Value t236961 = ({ const Value t236959 = ({ Arr* t236958 = array(2); spread(t236958, get(c2_93256, NM(849), SITE(152960))); t236958->push(get(c2_93256, NM(1664), SITE(152961))); Value{t236958}; }); ({ const Value t236960[] = {Value((-2.0))}; invoke(t236959, NM(197), SITE(152962), t236960, uint32_t(1)); }); }); set(c2_93256, NM(849), t236961, SITE(152963)); t236961; });
}
(void)({ const Value t236962 = made(SHAPE(714), {kind3_93255, Value(100.0)}); set(c2_93256, NM(1664), t236962, SITE(152964)); t236962; });
return undefined;
}
// function 146670
Value w16885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93565 = c[0]; 
return ({ const Value t238041[] = {get(c2_93565, NM(92), SITE(153937))}; call(G.roadable_4410, undefined, t238041, uint32_t(1)); });
}
// function 146741
Value w16910(const Call& c) { Globals& G = *now_; (void)c;     Value x_93638 = c[0]; 
return ({ const Value t238419[] = {glue({TX(14393), ({ const Value t238420[] = {get(x_93638, NM(92), SITE(154321))}; call(G.the_4354, undefined, t238420, uint32_t(1)); })}), listed({TX(2631), get(x_93638, NM(1), SITE(154322))})}; call(G.go_4551, undefined, t238419, uint32_t(2)); });
}
// function 146829
Value w16989(const Call& c) { Globals& G = *now_; (void)c;     const Value t239080 = listOf(c[0]); Value k_93774 = element(t239080, 0.0); Value v_93775 = element(t239080, 1.0); 
return listed({({ const Value t239081[] = {k_93774}; call(G.cap2_4397, undefined, t239081, uint32_t(1)); }), ({ const Value t239082[] = {v_93775}; call(G.money_4333, undefined, t239082, uint32_t(1)); })});
}
// STORIES 148419
Value w17199(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_4694;
}
// lathe 148430
Value w17210(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4655;
}
// function 149285
Value w17314(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_94540 = c.fn->held_()[0]; const Value t_94542 = c.fn->held_()[1]; const Value pull2_94543 = c.fn->held_()[2]; const Value side7_94544 = c.fn->held_()[3];  Value p2_94546 = c[0]; 
(void)({ const Value t241073 = p2_94546; ({ const Value t241074[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3587)}; invoke(t241073, NM(94), SITE(156960), t241074, uint32_t(4)); }); });
(void)({ const Value t241075 = p2_94546; ({ const Value t241076[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3725)}; invoke(t241075, NM(94), SITE(156961), t241076, uint32_t(4)); }); });
double L2_94547 = (G.BEAM2_4644 - num(hook_94540));
(void)({ const Value t241077[] = {p2_94546, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L2_94547 - 0.06))))})}; call(G.chain_1362, undefined, t241077, uint32_t(3)); });
(void)({ const Value t241078 = p2_94546; ({ const Value t241079[] = {Value(0.0), Value((-L2_94547)), Value(0.035), Value((-2.4)), Value(1.6), TX(6498), Value(0.018)}; invoke(t241078, NM(158), SITE(156962), t241079, uint32_t(7)); }); });
double H6_94548 = (G.BEAM2_4644 - 1.02); double j_94549 = Jmod(((num(t_94542) * 1.2) * num(pull2_94543)), 0.09);
for (Walk t241080((truthy(pull2_94543) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t241080.next();) { Value q2_94550 = t241080.now();
{ double n3_94551 = 0.0;
for (; (n3_94551 < std::floor(((H6_94548 - 0.25) / 0.045))); (n3_94551 = (n3_94551 + 1.0))) {
(void)({ const Value t241082 = p2_94546; ({ const Value t241083[] = {Value((num(side7_94544) * num(q2_94550))), Value(({ double t241084 = ((-0.24) - (n3_94551 * 0.045)); (t241084 - Jmod((less(q2_94550, Value(0.1), 1) ? j_94549 : (0.045 - j_94549)), 0.045)); })), Value(0.011), Value(0.0), TX(6594), Value(0.005)}; invoke(t241082, NM(94), SITE(156963), t241083, uint32_t(6)); }); });
} }
}
(void)({ const Value t241085 = p2_94546; ({ const Value t241086[] = {Value((num(side7_94544) * 0.1)), Value(((-H6_94548) + 0.01)), Value(0.03), Value(M_PI), G.TAU70_4630, TX(6594), Value(0.008)}; invoke(t241085, NM(158), SITE(156964), t241086, uint32_t(7)); }); });
return undefined;
}
// function 149418
Value w17328(const Call& c) { Globals& G = *now_; (void)c;   const Value y_94601 = c.fn->held_()[0]; const Value H6_94603 = c.fn->held_()[1]; const Value i_94600 = c.fn->held_()[2]; const Value G15_94599 = c.fn->held_()[3]; const Value x_94602 = c.fn->held_()[4]; const Value t_94604 = c.fn->held_()[5]; const Value pull2_94605 = c.fn->held_()[6]; const Value d_94607 = c.fn->held_()[7]; const Value s2_94606 = c.fn->held_()[8];  Value p_94608 = c[0]; 
Value h4_94609 = add(add(y_94601, H6_94603), Value(0.3)); const Value t241180 = listOf(({ const Value t241178[] = {({ const Value t241179 = i_94600; !t241179.none() ? t241179 : get(G15_94599, NM(92), SITE(157059)); })}; call(G.engineSize_1355, undefined, t241178, uint32_t(1)); })); Value W8_94610 = element(t241180, 0.0);
(void)({ const Value t241181 = p_94608; ({ const Value t241182[] = {x_94602, Value(G.BEAM2_4644), Value(function(w17329, "", 1, {i_94600, h4_94609, t_94604, pull2_94605, d_94607}, 2))}; invoke(t241181, NM(410), SITE(157060), t241182, uint32_t(3)); }); });
if (equal(i_94600, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t241183(listed({Value((-1.0)), Value(1.0)})); t241183.next();) { Value q2_94612 = t241183.now();
(void)({ const Value t241184[] = {p_94608, listed({x_94602, Value((num(h4_94609) - 0.02))}), listed({add(x_94602, Value(((num(q2_94612) * num(W8_94610)) * 0.28))), Value((num(add(y_94601, H6_94603)) - 0.02))})}; call(G.chain_1362, undefined, t241184, uint32_t(3)); });
}
(void)({ const Value t241185 = p_94608; ({ const Value t241186[] = {x_94602, y_94601, Value(function(w17330, "", 1, {i_94600, s2_94606}, 2)), ({ const Value t241187 = get(s2_94606, NM(2111), SITE(157061)); truthy(t241187) ? t241187 : Value(0.0); })}; invoke(t241185, NM(410), SITE(157062), t241186, uint32_t(4)); }); });
return undefined;
}
// at 149573
Value w17368(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94690 = c.fn->held_()[0]; const Value P14_94689 = c.fn->held_()[1];  Value t_94692 = c[0]; 
return made(SHAPE(2425), {({ const Value t241418[] = {({ const Value t241419 = w_94690; ({ const Value t241420[] = {t_94692}; invoke(t241419, NM(6), SITE(157220), t241420, uint32_t(1)); }); }), t_94692}; call(G.rings2_4693, undefined, t241418, uint32_t(2)); }), (less(t_94692, Value(5.8), 0) ? listed({Value(function(w17369, "", 1, {P14_94689, t_94692}, 2))}) : Value(array()))});
}
// function 149576
Value w17371(const Call& c) { (void)c;     Value p3_94697 = c[0]; 
return ({ const Value t241437 = p3_94697; ({ const Value t241438[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1679), Value(0.0)}; invoke(t241437, NM(108), SITE(157228), t241438, uint32_t(6)); }); });
}
// extras 149642
Value w17401(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6338;
}
// css 149666
Value w17420(const Call& c) { Globals& G = *now_; (void)c;      
return G.css10_4709;
}
// function 150121
Value w17456(const Call& c) { (void)c;   const double fly3_94799 = num(c.fn->held_()[0]); const Value c2_94794 = c.fn->held_()[1];  Value p_94801 = c[0]; 
(void)({ const Value t241714 = p_94801; ({ const Value t241715[] = {TX(14859), TX(3883), Value(0.0)}; invoke(t241714, NM(766), SITE(157483), t241715, uint32_t(3)); }); });
(void)({ const Value t241716 = p_94801; ({ const Value t241717[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(3981), Value(0.0)}; invoke(t241716, NM(584), SITE(157484), t241717, uint32_t(3)); }); });
if (truthy(fly3_94799)) {
(void)({ const Value t241718 = p_94801; ({ const Value t241719[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_94794, NM(104), SITE(157485))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(14860), Value(0.0)}; invoke(t241718, NM(584), SITE(157486), t241719, uint32_t(3)); }); });
} else {
(void)({ const Value t241720 = p_94801; ({ const Value t241721[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(3981), Value(0.006)}; invoke(t241720, NM(168), SITE(157487), t241721, uint32_t(3)); }); });
}
return undefined;
}
// function 151152
Value w17603(const Call& c) { (void)c;      
return Value(1.0);
}
// things 151172
Value w17617(const Call& c) { (void)c;      
return Value(array());
}
// function 151428
Value w17637(const Call& c) { (void)c;   const Value shop2_95192 = c.fn->held_()[0]; const bool truck3_95204 = truthy(c.fn->held_()[1]);  Value p2_95244 = c[0]; 
if (equal(get(get(shop2_95192, NM(529), SITE(158410)), NM(1855), SITE(158411)), TX(2500))) {
{
(void)({ const Value t243119 = p2_95244; ({ const Value t243120[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t243119, NM(289), SITE(158412), t243120, uint32_t(3)); }); });
(void)({ const Value t243121 = p2_95244; ({ const Value t243122[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(6535)}; invoke(t243121, NM(584), SITE(158413), t243122, uint32_t(2)); }); });
(void)({ const Value t243123 = p2_95244; ({ const Value t243124[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(6535)}; invoke(t243123, NM(584), SITE(158414), t243124, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_95192, NM(529), SITE(158415)), NM(1855), SITE(158416)), TX(4139))) {
{
(void)({ const Value t243125 = p2_95244; ({ const Value t243126[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t243125, NM(289), SITE(158417), t243126, uint32_t(3)); }); });
for (Walk t243127(listed({Value((-0.3)), Value(0.3)})); t243127.next();) { Value a2_95245 = t243127.now();
(void)({ const Value t243128 = p2_95244; ({ const Value t243129[] = {a2_95245, Value(0.0), Value(function(w17638, "", 1, {}, 2))}; invoke(t243128, NM(410), SITE(158418), t243129, uint32_t(3)); }); });
}
}
} else {
if (truck3_95204) {
{
(void)({ const Value t243130 = p2_95244; ({ const Value t243131[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(6535)}; invoke(t243130, NM(108), SITE(158419), t243131, uint32_t(5)); }); });
for (Walk t243132(listed({Value((-0.7)), Value(0.55)})); t243132.next();) { Value a2_95247 = t243132.now();
(void)({ const Value t243133 = p2_95244; ({ const Value t243134[] = {a2_95247, Value((-0.02)), Value(0.16), Value(0.14), TX(15006)}; invoke(t243133, NM(108), SITE(158420), t243134, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t243135 = p2_95244; ({ const Value t243136[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t243135, NM(289), SITE(158421), t243136, uint32_t(3)); }); });
for (Walk t243137(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t243137.next();) { Value a2_95248 = t243137.now();
(void)({ const Value t243138 = p2_95244; ({ const Value t243139[] = {a2_95248, Value(0.0), Value(0.1), Value(0.1), TX(6535)}; invoke(t243138, NM(108), SITE(158422), t243139, uint32_t(5)); }); });
}
(void)({ const Value t243140 = p2_95244; ({ const Value t243141[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(15047)}; invoke(t243140, NM(108), SITE(158423), t243141, uint32_t(5)); }); });
(void)({ const Value t243142 = p2_95244; ({ const Value t243143[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(15048)}; invoke(t243142, NM(108), SITE(158424), t243143, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 151475
Value w17648(const Call& c) { (void)c;     Value c2_95269 = c[0]; 
{ double n3_95270 = 0.0;
for (; (n3_95270 < 9.0); (n3_95270 = (n3_95270 + 1.0))) {
{
Value u_95271 = ({ Value t243181 = get(c2_95269, NM(104), SITE(158462)); f47(t243181, 0.05, n3_95270, Value(9.0), undefined); });
(void)({ const Value t243182 = get(c2_95269, NM(584), SITE(158463)); ({ const Value t243183[] = {({ const Value t243184 = c2_95269; ({ const Value t243185[] = {Value(({ double t243188 = ({ double t243186 = (num(get(get(c2_95269, NM(614), SITE(158464)), NM(110), SITE(158465))) - 0.9); (t243186 + (n3_95270 * 0.22)); }); (t243188 + (0.1 * std::sin(num(({ Value t243187 = get(c2_95269, NM(104), SITE(158466)); add(t243187, Value(n3_95270)); }))))); }))}; invoke(t243184, NM(90), SITE(158467), t243185, uint32_t(1)); }); }), Value(({ Value t243190 = get(get(c2_95269, NM(2101), SITE(158468)), NM(33), SITE(158469)); (num(t243190) - ({ double t243189 = (0.4 + (num(u_95271) * 1.7)); (t243189 * num(get(get(c2_95269, NM(2101), SITE(158470)), NM(117), SITE(158471)))); })); })), Value(function(w17649, "", 1, {u_95271}, 2))}; invoke(t243182, NM(6), SITE(158472), t243183, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 151579
Value w17664(const Call& c) { (void)c;   const double L2_95330 = num(c.fn->held_()[0]); const Value R3_95328 = c.fn->held_()[1];  Value p2_95334 = c[0]; 
{ double a2_95335 = (-0.3);
for (; (a2_95335 < L2_95330); (void)(a2_95335 = (a2_95335 + 0.7))) {
(void)({ const Value t243340 = p2_95334; ({ const Value t243341[] = {Value(a2_95335), Value((0.25 + (num(call(R3_95328, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(15074), Value(0.0)}; invoke(t243340, NM(94), SITE(158570), t243341, uint32_t(5)); }); });
} }
(void)({ const Value t243342 = p2_95334; ({ const Value t243343[] = {Value(0.0), Value(0.0), Value(L2_95330), Value(0.45), TX(15075), Value(0.0)}; invoke(t243342, NM(108), SITE(158571), t243343, uint32_t(6)); }); });
{ double a2_95336 = 0.2;
for (; (a2_95336 < L2_95330); (void)(a2_95336 = (a2_95336 + 1.3))) {
(void)({ const Value t243345 = p2_95334; ({ const Value t243346[] = {Value(a2_95336), Value(0.3), Value(0.07), Value(0.62), TX(15076), Value(0.0)}; invoke(t243345, NM(108), SITE(158572), t243346, uint32_t(6)); }); });
} }
for (Walk t243347(listed({Value(0.5), Value(0.74)})); t243347.next();) { Value y_95337 = t243347.now();
(void)({ const Value t243348 = p2_95334; ({ const Value t243349[] = {listed({listed({Value(0.0), y_95337}), listed({Value(L2_95330), y_95337})}), TX(15028), Value(0.008)}; invoke(t243348, NM(168), SITE(158573), t243349, uint32_t(3)); }); });
}
(void)({ const Value t243350 = p2_95334; ({ const Value t243351[] = {Value((L2_95330 - 0.95)), Value(0.42), Value(function(w17665, "", 1, {}, 2))}; invoke(t243350, NM(410), SITE(158574), t243351, uint32_t(3)); }); });
return undefined;
}
// function 152863
Value w17761(const Call& c) { Globals& G = *now_; (void)c;     Value t_95614 = c[0]; 
return Value((num(t_95614) - G.HALF7_4846));
}
// at 153348
Value w17830(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95773 = c.fn->held_()[0]; const Value t0_95774 = c.fn->held_()[1]; const double x_95772 = num(c.fn->held_()[2]);  Value t_95776 = c[0]; 
return made(SHAPE(2463), {({ const Value t244197 = w_95773; ({ const Value t244198[] = {t_95776}; invoke(t244197, NM(6), SITE(159146), t244198, uint32_t(1)); }); }), made(SHAPE(2472), {(less(t_95776, add(t0_95774, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_95776, add(t0_95774, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t244199[] = {t_95776, t0_95774, add(t0_95774, Value(1.8))}; call(G.on9_4859, undefined, t244199, uint32_t(3)); })) ? listed({Value(function(w17831, "", 1, {t_95776, t0_95774, Value(x_95772)}, 2))}) : Value(array()))});
}
// at 153361
Value w17833(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95783 = c.fn->held_()[0]; const Value x_95782 = c.fn->held_()[1]; const Value G15_95781 = c.fn->held_()[2]; const Value t0_95784 = c.fn->held_()[3];  Value t_95785 = c[0]; 
Value m3_95786 = ({ const Value t244217 = w_95783; ({ const Value t244218[] = {t_95785}; invoke(t244217, NM(6), SITE(159162), t244218, uint32_t(1)); }); });
if (equal(get(m3_95786, NM(95), SITE(159163)), TX(682))) {
(void)({ double t244220 = (num(x_95782) - 0.42); f4981(m3_95786, Value(t244220), Value(({ double t244219 = Jmin(1.25, (num(get(G15_95781, NM(407), SITE(159164))) * 0.72)); (t244219 + (0.06 * std::sin((num(t_95785) * 5.0)))); })), undefined); });
}
return made(SHAPE(2425), {m3_95786, (truthy(({ const Value t244221[] = {t_95785, add(t0_95784, Value(3.2)), add(t0_95784, Value(4.0))}; call(G.on9_4859, undefined, t244221, uint32_t(3)); })) ? listed({Value(function(w17834, "", 1, {t_95785, t0_95784, x_95782, G15_95781}, 2))}) : Value(array()))});
}
// function 153483
Value w17867(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95893 = c.fn->held_()[0]; const double a2_95887 = num(c.fn->held_()[1]);  Value p_95894 = c[0]; 
bool low9_95895 = (equal(get(m3_95893, NM(95), SITE(159412)), TX(779)) && ({ Value t244539 = get(m3_95893, NM(93), SITE(159413)); equal(t244539, ({ 0.0; undefined; })); })); Value hx7_95896 = ({ Value t244541 = get(m3_95893, NM(0), SITE(159414)); add(t244541, Value(((low9_95895 ? 0.3 : 0.02) * num(({ const Value t244540 = get(m3_95893, NM(96), SITE(159415)); truthy(t244540) ? t244540 : Value(1.0); }))))); }); double hy2_95897 = (low9_95895 ? 0.4 : 0.82);
(void)({ const Value t244542 = p_95894; ({ const Value t244543[] = {listed({listed({Value((a2_95887 + 0.02)), Value(0.34)}), listed({({ const Value t244544[] = {Value(a2_95887), hx7_95896, Value(0.5)}; call(G.mix28_4855, undefined, t244544, uint32_t(3)); }), Value(({ Value t244546 = ({ const Value t244545[] = {Value(0.34), Value(hy2_95897), Value(0.5)}; call(G.mix28_4855, undefined, t244545, uint32_t(3)); }); (num(t244546) - Jmin(0.05, ((num(hx7_95896) - a2_95887) * 0.02))); }))}), listed({hx7_95896, Value(hy2_95897)})}), TX(3656), Value(0.018)}; invoke(t244542, NM(168), SITE(159416), t244543, uint32_t(3)); }); });
(void)({ const Value t244547 = p_95894; ({ const Value t244548[] = {Value((num(hx7_95896) - 0.035)), Value((hy2_95897 - 0.03)), Value(0.07), Value(0.065), TX(2543), Value(1.0), Value(0.01)}; invoke(t244547, NM(108), SITE(159417), t244548, uint32_t(7)); }); });
(void)({ const Value t244549 = p_95894; ({ const Value t244550[] = {Value((a2_95887 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2543)}; invoke(t244549, NM(108), SITE(159418), t244550, uint32_t(5)); }); });
return undefined;
}
// turn 153807
Value w17929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96034 = c[0]; Value db5_96035 = c[1]; Value t_96036 = c[2]; Value len_96037 = c[3]; 
if (!truthy(get(p_96034, NM(3460), SITE(159716)))) {
return undefined;
}
Value d_96038 = ({ const Value t244898 = self; invoke(t244898, NM(1250), SITE(159717), nullptr, uint32_t(0)); });
(void)({ const Value t244899 = p_96034; ({ const Value t244900[] = {Value((num(db5_96035) - (5.0 * num(d_96038)))), t_96036}; invoke(t244899, NM(3459), SITE(159718), t244900, uint32_t(2)); }); });
{ Value q2_96039 = add(Value(0.5), ({ const Value t244904 = self; invoke(t244904, NM(1250), SITE(159720), nullptr, uint32_t(0)); }));
for (; less(q2_96039, len_96037, 0); (void)(q2_96039 = ({ Value t244902 = q2_96039; add(t244902, Value((0.8 + (1.2 * num(({ const Value t244901 = self; invoke(t244901, NM(1250), SITE(159719), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_96040 = (less(({ const Value t244906 = self; invoke(t244906, NM(1250), SITE(159722), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_96038 : ({ const Value t244905 = self; invoke(t244905, NM(1250), SITE(159721), nullptr, uint32_t(0)); }));
(void)({ const Value t244907 = p_96034; ({ const Value t244908[] = {Value((num(db5_96035) - (5.0 * num(d_96038)))), add(t_96036, q2_96039)}; invoke(t244907, NM(3460), SITE(159723), t244908, uint32_t(2)); }); });
(void)({ const Value t244909 = p_96034; ({ const Value t244910[] = {Value((num(db5_96035) - (5.0 * num(w_96040)))), add(add(t_96036, q2_96039), Value(0.3))}; invoke(t244909, NM(3460), SITE(159724), t244910, uint32_t(2)); }); });
(void)(d_96038 = w_96040);
}
} }
return undefined;
}
// function 154391
Value w17995(const Call& c) { (void)c;     Value l_96223 = c[0]; 
return element(l_96223, 2.0);
}
// function 154885
Value w18080(const Call& c) { Globals& G = *now_; (void)c;     Value p3_96507 = c[0]; 
return ({ const Value t246640[] = {p3_96507}; call(G.brick_1396, undefined, t246640, uint32_t(1)); });
}
// put 156665
Value w18365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_97383 = c[0]; 
(void)({ const Value t248841 = made(SHAPE(2546), {get(d_97383, NM(1922), SITE(162979)), get(d_97383, NM(1691), SITE(162980)), get(d_97383, NM(1887), SITE(162981)), get(d_97383, NM(3233), SITE(162982))}); set(self, NM(766), t248841, SITE(162983)); t248841; });
(void)({ const Value t248842 = get(d_97383, NM(2049), SITE(162984)); set(self, NM(2049), t248842, SITE(162985)); t248842; });
for (Walk t248843(get(d_97383, NM(2049), SITE(162986))); t248843.next();) { Value s2_97384 = t248843.now();
(void)({ Value t248846 = ({ Value t248844 = get(self, NM(3799), SITE(162989)); element(t248844, get(s2_97384, NM(1), SITE(162990))); }); ({ const Value t248845 = glue({TX(13408), get(s2_97384, NM(18), SITE(162987)), TX(15491), get(s2_97384, NM(1761), SITE(162988)), TX(15492)}); set(t248846, NM(2246), t248845, SITE(162991)); t248845; }); });
}
(void)({ const Value t248848 = ({ const Value t248847 = null; set(self, NM(1252), t248847, SITE(162992)); t248847; }); set(self, NM(81), t248848, SITE(162993)); t248848; });
(void)({ const double t248849 = 0.0; set(self, NM(104), Value(t248849), SITE(162994)); t248849; });
(void)({ const Value t248850 = Value(object()); set(self, NM(3400), t248850, SITE(162995)); t248850; });
(void)({ const bool t248851 = false; set(self, NM(311), Value(t248851), SITE(162996)); t248851; });
(void)({ const Value t248852 = null; set(self, NM(3808), t248852, SITE(162997)); t248852; });
(void)({ const Value t248853 = made(SHAPE(2544), {TX(15484), null, Value(1.0)}); set(self, NM(1106), t248853, SITE(162998)); t248853; });
(void)({ const Value t248854 = made(SHAPE(2543), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1326), t248854, SITE(162999)); t248854; });
(void)({ const Value t248855 = Value(object()); set(self, NM(3809), t248855, SITE(163000)); t248855; });
(void)({ const Value t248856 = null; set(self, NM(910), t248856, SITE(163001)); t248856; });
(void)({ const bool t248857 = true; set(self, NM(1254), Value(t248857), SITE(163002)); t248857; });
(void)({ const Value t248858 = self; invoke(t248858, NM(1880), SITE(163003), nullptr, uint32_t(0)); });
return undefined;
}
// cross 158116
Value w18542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98125 = c[0]; Value n3_98126 = c[1]; Value u_98127 = c[2]; 
const Value t250885 = listOf(({ const Value t250884[] = {n3_98126}; call(G.cell2_5089, undefined, t250884, uint32_t(1)); })); Value x_98128 = element(t250885, 0.0); Value y_98129 = element(t250885, 1.0); Value W8_98130 = element(t250885, 2.0); Value h4_98131 = element(t250885, 3.0); double a2_98132 = (num(W8_98130) * 0.3); double b_98133 = (num(h4_98131) * 0.28);
for (Walk t250886(listed({listed({({ const Value t250888[] = {Value((num(u_98127) / 0.4))}; call(G.clamp49_5074, undefined, t250888, uint32_t(1)); }), listed({Value(({ double t250889 = (num(x_98128) - a2_98132); (t250889 + f18543(1.0, n3_98126, W8_98130)); })), ({ Value t250890 = add(y_98129, Value(b_98133)); add(t250890, Value(f18543(2.0, n3_98126, W8_98130))); })}), listed({({ Value t250891 = add(x_98128, Value(a2_98132)); add(t250891, Value(f18543(3.0, n3_98126, W8_98130))); }), Value(({ double t250892 = (num(y_98129) - b_98133); (t250892 + f18543(4.0, n3_98126, W8_98130)); }))})}), listed({({ const Value t250893[] = {Value(((num(u_98127) - 0.6) / 0.4))}; call(G.clamp49_5074, undefined, t250893, uint32_t(1)); }), listed({({ Value t250894 = add(x_98128, Value(a2_98132)); add(t250894, Value(f18543(5.0, n3_98126, W8_98130))); }), ({ Value t250895 = add(y_98129, Value(b_98133)); add(t250895, Value(f18543(6.0, n3_98126, W8_98130))); })}), listed({Value(({ double t250896 = (num(x_98128) - a2_98132); (t250896 + f18543(7.0, n3_98126, W8_98130)); })), Value(({ double t250897 = (num(y_98129) - b_98133); (t250897 + f18543(8.0, n3_98126, W8_98130)); }))})})})); t250886.next();) { const Value t250887 = listOf(t250886.now()); Value q2_98136 = element(t250887, 0.0); Value s2_98137 = element(t250887, 1.0); Value e_98138 = element(t250887, 2.0);
if (less(q2_98136, Value(0.0), 1)) {
(void)({ const Value t250898 = p_98125; ({ const Value t250899[] = {listed({s2_98137, listed({({ const Value t250900[] = {element(s2_98137, 0.0), element(e_98138, 0.0), q2_98136}; call(G.mix37_5075, undefined, t250900, uint32_t(3)); }), ({ const Value t250901[] = {element(s2_98137, 1.0), element(e_98138, 1.0), q2_98136}; call(G.mix37_5075, undefined, t250901, uint32_t(3)); })})}), TX(15700), Value(0.0042)}; invoke(t250898, NM(168), SITE(164687), t250899, uint32_t(3)); }); });
}
}
return undefined;
}
// live 158803
Value w18641(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98560 = c.fn->held_()[0];  Value p_98568 = c[0]; Value t_98569 = c[1]; 
(void)({ const Value t251882 = p_98568; ({ const Value t251883[] = {Value(0.5), Value(0.02), Value(function(w18642, "", 1, {q2_98560}, 2))}; invoke(t251882, NM(410), SITE(165164), t251883, uint32_t(3)); }); });
(void)({ const Value t251884[] = {p_98568, Value(2.55), TX(2732), made(SHAPE(2576), {t_98569, (less(t_98569, Value(3.4), 0) ? TX(615) : TX(48)), Value((less(t_98569, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5105, undefined, t251884, uint32_t(4)); });
(void)({ const Value t251885[] = {p_98568, Value(3.75), TX(2726), made(SHAPE(2577), {add(t_98569, Value(1.0)), Value((-1.0)), TX(50)})}; call(G.man2_5105, undefined, t251885, uint32_t(4)); });
return undefined;
}
// function 158839
Value w18652(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98586 = c.fn->held_()[0]; const double r_98590 = num(c.fn->held_()[1]); const double l_98589 = num(c.fn->held_()[2]);  Value p2_98593 = c[0]; 
return ({ const Value t251918[] = {p2_98593, t_98586, TX(4322), listed({listed({Value(2.7), Value(r_98590)}), listed({Value(4.9), Value(l_98589)}), listed({Value(9.0), Value(l_98589)})}), Value(object())}; call(G.walk3_5106, undefined, t251918, uint32_t(5)); });
}
// van 159355
Value w18735(const Call& c) { (void)c;     Value q2_98815 = c[0]; 
return made(SHAPE(2568), {Value(9.4), Value(8.6), listed({TX(1781), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(967), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1021), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4161), Value((-11.0)), Value(0.3)})}), Value(function(w18736, "live", 2, {}, 2))});
}
// doomtruth 159527
Value w18765(const Call& c) { (void)c;     Value q2_98887 = c[0]; 
return made(SHAPE(2568), {Value(8.4), Value(8.0), listed({TX(3112), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(13620), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4161), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4153), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4153), Value((-4.0)), Value(0.4)})}), Value(function(w18766, "live", 2, {}, 2))});
}
// function 160197
Value w18897(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_99159 = c[0]; 
return glue({TX(16090), Value((num(({ const Value t253880 = get(self, NM(73), SITE(166617)); ({ const Value t253881[] = {c2_99159}; invoke(t253880, NM(5), SITE(166618), t253881, uint32_t(1)); }); })) - 1.0)), TX(13474), (truthy(get(c2_99159, NM(833), SITE(166619))) ? TX(13475) : TX(26)), TX(13481), ({ const Value t253882[] = {get(c2_99159, NM(1880), SITE(166620))}; call(G.h3_5140, undefined, t253882, uint32_t(1)); }), (truthy(({ const Value t253884[] = {c2_99159}; call(G.sum4_5143, undefined, t253884, uint32_t(1)); })) ? glue({TX(16064), ({ const Value t253883[] = {c2_99159}; call(G.sum4_5143, undefined, t253883, uint32_t(1)); }), TX(4443)}) : TX(26)), TX(16011), ({ const Value t253885[] = {({ const Value t253886 = get(c2_99159, NM(833), SITE(166621)); truthy(t253886) ? t253886 : get(c2_99159, NM(456), SITE(166622)); })}; call(G.h3_5140, undefined, t253885, uint32_t(1)); }), TX(13467)});
}
// known 160270
Value w18935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(64), SITE(166813)), NM(1839), SITE(166814)), NM(1432), SITE(166815)), Value(0.0), 1));
}
// peek 161381
Value w19094(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255051 = get(G.body2_5149, NM(43), SITE(167727)); ({ const Value t255052[] = {TX(4458)}; invoke(t255051, NM(437), SITE(167728), t255052, uint32_t(1)); }); });
(void)({ const Value t255053[] = {G.peekT_5276}; call(global(NM(1195), SITE(167729)), undefined, t255053, uint32_t(1)); });
(void)(G.peekT_5276 = ({ const Value t255054[] = {Value(function(w19095, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1011), SITE(167730)), undefined, t255054, uint32_t(2)); }));
return undefined;
}
// main 161662
Value w19143(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5175, NM(2191), SITE(167936))) ? TX(26) : glue({(truthy(({ const Value t255252 = ({ Value t255250; t255250 = get(({ const Value t255251 = get(G.tour_5348, NM(101), SITE(167928)); if (t255251.none()) goto L255249; get(t255251, NM(63), SITE(167929)); }), NM(827), SITE(167930)); L255249: t255250; }); !truthy(t255252) ? t255252 : Value(equal(get(G.S36_5175, NM(1000), SITE(167931)), TX(2631))); })) ? TX(16359) : TX(26)), ({ const Value t255253[] = {TX(16360), TX(16361), G.SKIES2_4286, get(get(G.tour_5348, NM(162), SITE(167932)), NM(389), SITE(167933)), TX(16362)}; call(G.ask_5314, undefined, t255253, uint32_t(5)); }), ({ const Value t255254[] = {TX(16363), TX(16364), G.HOURS2_4284, get(get(G.tour_5348, NM(162), SITE(167934)), NM(82), SITE(167935))}; call(G.ask_5314, undefined, t255254, uint32_t(4)); })})), ({ const Value t255255[] = {TX(4463), TX(14588), ({ const Value t255256 = G.LEVELS3_3784; ({ const Value t255257[] = {Value(function(w19144, "", 1, {}, 2))}; invoke(t255256, NM(41), SITE(167937), t255257, uint32_t(1)); }); }), get(G.S36_5175, NM(401), SITE(167938)), get(({ Value t255258 = G.LEVELS3_3784; element(t255258, get(G.S36_5175, NM(401), SITE(167939))); }), NM(204), SITE(167940))}; call(G.ask_5314, undefined, t255255, uint32_t(5)); }), ({ const Value t255259[] = {TX(16365), TX(16366), (equal(get(G.S36_5175, NM(1000), SITE(167941)), TX(15)) ? listed({listed({Value(1.0), TX(4482)}), listed({Value(2.0), TX(4483)})}) : listed({TX(4485), TX(4482), TX(4483)})), call(G.boxNow_5225, undefined, nullptr, uint32_t(0))}; call(G.ask_5314, undefined, t255259, uint32_t(4)); }), (truthy(call(G.boxNow_5225, undefined, nullptr, uint32_t(0))) ? TX(26) : ({ const Value t255260[] = {TX(16367), TX(16368), listed({TX(16369), TX(16370), TX(16371)}), get(get(G.S36_5175, NM(2217), SITE(167942)), NM(1355), SITE(167943))}; call(G.ask_5314, undefined, t255260, uint32_t(4)); })), ({ const Value t255261[] = {TX(984), TX(16316), ({ const Value t255262[] = {Value(1.0)}; call(G.ears3_5279, undefined, t255262, uint32_t(1)); }), get(G.S36_5175, NM(703), SITE(167944))}; call(G.ask_5314, undefined, t255261, uint32_t(4)); }), ({ const Value t255263[] = {TX(4724), TX(16372), get(G.S36_5175, NM(2222), SITE(167945)), Value(1.4)}; call(G.slide2_5317, undefined, t255263, uint32_t(4)); }), (truthy(get(G.S36_5175, NM(2191), SITE(167950))) ? TX(26) : ({ Value t255266 = ({ const Value t255264[] = {TX(16373), TX(16374), G.DENSITY_5336, get(get(G.tour_5348, NM(162), SITE(167946)), NM(560), SITE(167947))}; call(G.ask_5314, undefined, t255264, uint32_t(4)); }); add(t255266, ({ const Value t255265[] = {TX(16375), TX(16376), G.LANDS5_4281, get(get(G.tour_5348, NM(162), SITE(167948)), NM(63), SITE(167949))}; call(G.ask_5314, undefined, t255265, uint32_t(4)); })); })), ({ const Value t255267[] = {TX(2401), TX(16377), ({ const Value t255268 = G.DIST2_110; ({ const Value t255269[] = {Value(function(w19145, "", 1, {}, 2))}; invoke(t255268, NM(41), SITE(167951), t255269, uint32_t(1)); }); }), get(G.S36_5175, NM(1320), SITE(167952))}; call(G.ask_5314, undefined, t255267, uint32_t(4)); }), ({ const Value t255270[] = {TX(16378), TX(16379), listed({TX(16380), TX(16381), TX(16382)}), get(get(G.S36_5175, NM(1015), SITE(167953)), NM(843), SITE(167954))}; call(G.ask_5314, undefined, t255270, uint32_t(4)); }), call(G.onScreen_5329, undefined, nullptr, uint32_t(0))});
}
// main 161801
Value w19213(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255683 = ({ const Value t255680 = ({ const Value t255677 = ({ const Value t255676 = ({ const Value t255675 = ({ const Value t255674 = ({ const Value t255673 = ({ const Value t255672 = ({ const bool t255671 = equal(get(G.S36_5175, NM(401), SITE(168322)), Value(1.0)); !t255671 ? Value(t255671) : ({ const Value t255670 = G.isStd_5341; invoke(t255670, NM(2217), SITE(168323), nullptr, uint32_t(0)); }); }); !truthy(t255672) ? t255672 : Value(equal(get(G.S36_5175, NM(2222), SITE(168324)), Value(0.9))); }); !truthy(t255673) ? t255673 : Value(!truthy(get(G.S36_5175, NM(703), SITE(168325)))); }); !truthy(t255674) ? t255674 : Value(equal(get(G.S36_5175, NM(1320), SITE(168326)), Value(2.0))); }); !truthy(t255675) ? t255675 : Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(168327)), NM(843), SITE(168328)))); }); !truthy(t255676) ? t255676 : Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(168329)), NM(3851), SITE(168330)))); }); !truthy(t255677) ? t255677 : Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(168331)), NM(3852), SITE(168332)))); }); !truthy(t255680) ? t255680 : ({ const Value t255678 = G.TOUCH_5338; ({ const Value t255679[] = {Value(function(w19214, "", 1, {}, 2))}; invoke(t255678, NM(276), SITE(168333), t255679, uint32_t(1)); }); }); }); !truthy(t255683) ? t255683 : ({ const Value t255681 = listed({TX(13754), TX(13752), TX(1745), TX(13757)}); ({ const Value t255682[] = {Value(function(w19215, "", 1, {}, 2))}; invoke(t255681, NM(276), SITE(168334), t255682, uint32_t(1)); }); }); });
}
// function 162395
Value w19334(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5293, undefined, nullptr, uint32_t(0));
}
// function 162410
Value w19343(const Call& c) { (void)c;      
return f5703();
}
// press 162430
Value w19349(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_99697 = call(G.here2_5363, undefined, nullptr, uint32_t(0));
if (!truthy(c2_99697)) {
return ({ const Value t256242[] = {call(G.first2_5364, undefined, nullptr, uint32_t(0))}; call(G.point_5362, undefined, t256242, uint32_t(1)); });
}
(void)({ const Value t256243[] = {Value(function(w19350, "", 0, {c2_99697}, 2))}; call(G.keep3_5365, undefined, t256243, uint32_t(1)); });
return undefined;
}
// function 162906
Value w19364(const Call& c) { Globals& G = *now_; (void)c;     Value e_99728 = c[0]; 
Value l_99729 = ({ const Value t256327 = get(e_99728, NM(401), SITE(168894)); truthy(t256327) ? t256327 : Value(0.0); }); Value k_99730 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_99729);
(void)({ const Value t256328[] = {get(G.WARM_120, NM(1873), SITE(168896))}; call(global(NM(1195), SITE(168895)), undefined, t256328, uint32_t(1)); });
if (less(k_99730, get(G.WARM_120, NM(117), SITE(168897)), 2)) {
(void)({ const Value t256329 = k_99730; set(G.WARM_120, NM(117), t256329, SITE(168898)); t256329; });
} else {
(void)({ Value t256332 = G.WARM_120; ({ const Value t256331 = ({ const Value t256330[] = {Value(function(w19365, "", 0, {k_99730}, 2)), Value(60000.0)}; call(global(NM(1011), SITE(168899)), undefined, t256330, uint32_t(2)); }); set(t256332, NM(1873), t256331, SITE(168900)); t256331; }); });
}
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w8, "roadshape.js:70 function"},
{(const void*)f12, "roadshape.js:74 at14"},
{(const void*)f35, "townfolk.js:47 h4"},
{(const void*)f69, "shadows.js:40 hull"},
{(const void*)w79, "leafwork.js:18 function"},
{(const void*)w115, "germanykit.js:29 lamp"},
{(const void*)w127, "germanykit.js:64 function"},
{(const void*)w165, "germanyview.js:108 function"},
{(const void*)f204, "alpsview.js:27 r"},
{(const void*)f216, "alpsview.js:168 fronts"}, {(const void*)w216, "alpsview.js:168 fronts"},
{(const void*)w328, "road.js:23 function"},
{(const void*)w357, "road.js:49 function"},
{(const void*)w362, "road.js:50 function"},
{(const void*)f396, "road.js:206 step4"}, {(const void*)w396, "road.js:206 step4"},
{(const void*)f403, "road.js:210 profile2"}, {(const void*)w403, "road.js:210 profile2"},
{(const void*)w467, "roadsolid.js:22 function"},
{(const void*)w648, "fauna.js:232 function"},
{(const void*)f686, "wildkin.js:104 at22"},
{(const void*)f697, "roadbeasts.js:62 person"}, {(const void*)w697, "roadbeasts.js:62 person"},
{(const void*)f796, "restplace.js:20 near13"}, {(const void*)w796, "restplace.js:20 near13"},
{(const void*)f842, "restplace.js:78 shade2"},
{(const void*)g868, "stationlocal.js:59 function"}, {(const void*)w868, "stationlocal.js:59 function"},
{(const void*)w1003, "stationlocal.js:137 function"},
{(const void*)g1022, "stationlocal.js:150 function"}, {(const void*)w1022, "stationlocal.js:150 function"},
{(const void*)w1063, "stationwild.js:17 function"},
{(const void*)g1196, "stationrest.js:10 trip"}, {(const void*)w1196, "stationrest.js:10 trip"},
{(const void*)w1208, "stationrest.js:48 when"},
{(const void*)w1263, "stationrest.js:71 function"},
{(const void*)f1282, "stationmoonrest.js:13 wc2"},
{(const void*)w1319, "stationmoonrest.js:41 function"},
{(const void*)w1357, "stationmoon.js:17 function"},
{(const void*)g1381, "stationmoon.js:26 function"}, {(const void*)w1381, "stationmoon.js:26 function"},
{(const void*)g1407, "stationmoon.js:34 function"}, {(const void*)w1407, "stationmoon.js:34 function"},
{(const void*)w1440, "stationlife.js:227 function"},
{(const void*)w1461, "africabeasts.js:102 function"},
{(const void*)f1502, "bodylight.js:60 tube"},
{(const void*)w1526, "carart.js:1183 function"},
{(const void*)w1550, "carart.js:1235 lineTo"},
{(const void*)f1611, "carart.js:1377 shine3"},
{(const void*)g1648, "cloudpaint.js:12 tiles"}, {(const void*)w1648, "cloudpaint.js:12 tiles"},
{(const void*)w1894, "light.js:113 function"},
{(const void*)w1989, "roadview.js:399 function"},
{(const void*)w2021, "roadview.js:436 function"},
{(const void*)f2159, "roadview.js:162 part"},
{(const void*)f2161, "roadview.js:164 onGround"}, {(const void*)w2161, "roadview.js:164 onGround"},
{(const void*)f2178, "roadview.js:179 sees3"},
{(const void*)f2196, "roadview.js:195 orb"},
{(const void*)w2292, "alpsvillage.js:37 function"},
{(const void*)w2305, "alpsland.js:65 function"},
{(const void*)f2404, "nevadaland.js:85 hut4"}, {(const void*)w2404, "nevadaland.js:85 hut4"},
{(const void*)w2414, "nevadaland.js:107 function"},
{(const void*)w2456, "nevadaland.js:177 function"},
{(const void*)f2554, "africaview.js:97 r"}, {(const void*)w2554, "africaview.js:97 r"},
{(const void*)f2569, "africaview.js:130 P14"},
{(const void*)w2583, "stalls.js:30 function"},
{(const void*)f2704, "asiaplaces.js:52 r"}, {(const void*)w2704, "asiaplaces.js:52 r"},
{(const void*)w2780, "africaplaces.js:95 function"},
{(const void*)f2791, "africaplaces.js:111 fronts9"}, {(const void*)w2791, "africaplaces.js:111 fronts9"},
{(const void*)f2835, "floridaview.js:312 fronts11"}, {(const void*)w2835, "floridaview.js:312 fronts11"},
{(const void*)f2912, "moonlock.js:38 stepLocks"}, {(const void*)w2912, "moonlock.js:38 stepLocks"},
{(const void*)f3059, "mooncity.js:143 t"},
{(const void*)w3071, "mooncity.js:172 function"},
{(const void*)w3093, "mooncity.js:188 function"},
{(const void*)w3190, "moonlockview.js:89 function"},
{(const void*)w3227, "moonrest.js:31 function"},
{(const void*)w3258, "dreamview.js:88 function"},
{(const void*)f3294, "japankit.js:143 h4"},
{(const void*)w3624, "gallery.js:17 function"},
{(const void*)f3700, "sites.js:142 bush2"},
{(const void*)f3704, "sites.js:154 skin2"},
{(const void*)w3775, "form3.js:36 function"},
{(const void*)w3811, "form3.js:126 function"},
{(const void*)f3930, "houses.js:45 one7"},
{(const void*)f3934, "lineup.js:10 lamps"},
{(const void*)f3945, "loose.js:32 hash3"},
{(const void*)f4000, "meet.js:95 V3"},
{(const void*)f4026, "tokyo.js:25 mast4"},
{(const void*)f4062, "wetland.js:24 W8"},
{(const void*)f4127, "solid.js:7 sideOf"},
{(const void*)w4204, "solid.js:63 face4"},
{(const void*)f4333, "traffic.js:331 doors2"},
{(const void*)w4515, "ground.js:23 function"},
{(const void*)w4605, "builder.js:41 function"},
{(const void*)w4652, "career.js:72 function"},
{(const void*)w4659, "career.js:171 function"},
{(const void*)w4725, "career.js:405 function"},
{(const void*)w4916, "shoprudy.js:33 function"},
{(const void*)w5112, "shopdrive.js:36 function"},
{(const void*)w5220, "shopshed.js:26 function"},
{(const void*)w5332, "shopshed.js:254 function"},
{(const void*)w5359, "shopshed.js:272 function"},
{(const void*)w5437, "shopacts.js:39 function"},
{(const void*)w5464, "shopacts.js:76 function"},
{(const void*)w5478, "shopacts.js:91 function"},
{(const void*)w5603, "shopbig.js:34 function"},
{(const void*)w5681, "main.js:201 function"},
{(const void*)w5744, "report.js:16 function"},
{(const void*)w5823, "motion.js:24 spring"},
{(const void*)w5904, "draw.js:112 function"},
{(const void*)w5966, "draw.js:234 function"},
{(const void*)w6090, "dials2.js:296 live"},
{(const void*)w6281, "dials.js:277 function"},
{(const void*)w6293, "dials.js:310 back"},
{(const void*)w6412, "built.js:30 begins"},
{(const void*)w6474, "form.js:43 arcTo"},
{(const void*)w6515, "germanyview.js:5 sun"},
{(const void*)f6679, "alpsview.js:47 H6"}, {(const void*)w6679, "alpsview.js:47 H6"},
{(const void*)w6702, "alpsview.js:77 waterfall"},
{(const void*)w6757, "alpsview.js:157 snowpoles"},
{(const void*)w6910, "germanyland.js:71 share"},
{(const void*)w6991, "germanylittles.js:61 ropes"},
{(const void*)w7074, "roadcars.js:10 function"},
{(const void*)w7137, "roadfast.js:9 function"},
{(const void*)w7182, "roadfast.js:81 drop3"},
{(const void*)w7213, "roadclose.js:80 aisle"},
{(const void*)w7263, "roadroom.js:57 function"},
{(const void*)w7268, "roadhand.js:11 function"},
{(const void*)w7280, "roadhand.js:35 word"},
{(const void*)w7305, "roadhand.js:96 backs"},
{(const void*)w7402, "figure.js:51 pour"},
{(const void*)w7447, "figure.js:96 shake"},
{(const void*)w7492, "fauna.js:11 blend2"},
{(const void*)f7565, "roadside.js:48 x"},
{(const void*)w7596, "roadyard.js:12 beside"},
{(const void*)w7705, "roadstop.js:134 function"},
{(const void*)w7747, "stationlocal.js:15 roofBird"},
{(const void*)g7830, "stationplays.js:90 function"}, {(const void*)w7830, "stationplays.js:90 function"},
{(const void*)w7921, "stationlife.js:61 flap"},
{(const void*)w8223, "paint.js:77 draw"},
{(const void*)f8432, "roadage.js:92 lanes2"},
{(const void*)w8473, "roadage.js:156 function"},
{(const void*)w8504, "cloudpaint.js:123 sc"},
{(const void*)w8588, "weather.js:61 line"},
{(const void*)w8640, "wild.js:71 cone"},
{(const void*)w8675, "wild.js:134 shelter"},
{(const void*)w8698, "weatherview.js:29 constructor"},
{(const void*)w8766, "shopthings.js:23 w"},
{(const void*)w8847, "shopthings.js:130 head2"},
{(const void*)w8940, "roaddust.js:40 pieces"},
{(const void*)w9010, "roadview.js:43 lean"},
{(const void*)w9099, "alpssights.js:44 function"},
{(const void*)w9125, "alpssights.js:89 liftstation"},
{(const void*)w9257, "alpsregions.js:37 function"},
{(const void*)w9269, "alpslittles.js:4 one3"},
{(const void*)w9274, "alpslittles.js:9 Pk"},
{(const void*)w9374, "nevadaview.js:29 trunk"},
{(const void*)w9487, "nevadaview.js:288 patrol"},
{(const void*)w9550, "nevadaland.js:68 over8"},
{(const void*)w9583, "nevadaland.js:178 placed3"},
{(const void*)w9668, "nevadasights.js:38 rockdome"},
{(const void*)w9743, "nevadasights.js:128 function"},
{(const void*)w9745, "nevadasights.js:130 blimphall"},
{(const void*)w9962, "nevadacity.js:51 function"},
{(const void*)w9993, "nevadacity.js:121 rafts"},
{(const void*)w10008, "nevada.js:32 species"},
{(const void*)w10081, "africahouses.js:6 show"},
{(const void*)w10091, "africahouses.js:57 goats"},
{(const void*)w10108, "africalittles.js:31 gnus"},
{(const void*)w10134, "africalittles.js:46 lions"},
{(const void*)w10144, "africalittles.js:52 meerkats"},
{(const void*)w10249, "africaview.js:53 ferry"},
{(const void*)w10291, "africaview.js:156 function"},
{(const void*)w10311, "stalls.js:18 function"},
{(const void*)w10312, "stalls.js:18 function"},
{(const void*)w10387, "africamarket.js:58 along"},
{(const void*)w10428, "asiaview.js:43 areca"},
{(const void*)w10482, "asiaview.js:254 nets"},
{(const void*)w10521, "asiaview.js:319 underlorry"},
{(const void*)w10536, "asiaview.js:343 angler"},
{(const void*)w10576, "asiaplaces.js:18 toddy"},
{(const void*)w10675, "asiaplaces.js:250 noviceride"},
{(const void*)w10725, "africaplaces.js:138 steamworks"},
{(const void*)f10741, "africaplaces.js:154 teeth"},
{(const void*)w10758, "africaplaces.js:176 seafort"},
{(const void*)w10783, "africaplaces.js:207 honeystand"},
{(const void*)w10805, "africa.js:8 function"},
{(const void*)w10857, "africa.js:134 snowline"},
{(const void*)w10980, "asia.js:96 species"},
{(const void*)w11007, "floridaview.js:25 mangrove"},
{(const void*)w11053, "floridaview.js:160 function"},
{(const void*)w11120, "floridaview.js:239 shower"},
{(const void*)w11131, "floridaview.js:249 tarpon"},
{(const void*)w11153, "floridaview.js:272 panther"},
{(const void*)w11166, "floridaview.js:290 roosters"},
{(const void*)w11206, "floridaplaces.js:34 harbour"},
{(const void*)w11235, "floridaplaces.js:161 function"},
{(const void*)w11266, "floridaplaces.js:197 springpool"},
{(const void*)w11282, "floridaplaces.js:209 function"},
{(const void*)w11299, "floridaplaces.js:224 function"},
{(const void*)f11319, "floridaplaces.js:240 Q"},
{(const void*)w11334, "floridaplaces.js:258 tubers"},
{(const void*)w11347, "floridaplaces.js:274 coffeewindow"},
{(const void*)w11511, "moonstamp.js:11 q"},
{(const void*)w11599, "moontown.js:58 hoop"},
{(const void*)w11611, "moontown.js:68 parasol"},
{(const void*)w11687, "mooncity.js:85 css32"},
{(const void*)f11723, "mooncity.js:242 half5"},
{(const void*)w11725, "mooncity.js:242 b"},
{(const void*)w11876, "dreamview.js:105 function"},
{(const void*)w11899, "dreamview.js:128 function"},
{(const void*)w11965, "japankit.js:20 function"},
{(const void*)w12035, "japantokyo.js:18 function"},
{(const void*)w12081, "japantowns.js:8 lantern"},
{(const void*)w12357, "japan.js:4 dry4"},
{(const void*)w12503, "rails.js:74 function"},
{(const void*)w12638, "close.js:17 function"},
{(const void*)f12686, "moon.js:43 F6"}, {(const void*)w12686, "moon.js:43 F6"},
{(const void*)w12707, "moon.js:65 function"},
{(const void*)f12765, "moon.js:103 u"},
{(const void*)w13117, "scene.js:84 function"},
{(const void*)w13205, "scene.js:149 function"},
{(const void*)w13273, "scene.js:223 function"},
{(const void*)w13343, "sky.js:69 function"},
{(const void*)w13378, "skin.js:6 function"},
{(const void*)w13407, "traffic.js:15 function"},
{(const void*)w13571, "traffic.js:345 nose"},
{(const void*)w13626, "traffic.js:458 bare3"},
{(const void*)w13651, "traffic.js:487 vannose"},
{(const void*)w13700, "traffic.js:580 back"},
{(const void*)w13704, "traffic.js:588 strip2"},
{(const void*)w13765, "traffic.js:666 face"},
{(const void*)w13854, "v12.js:68 bonnet"},
{(const void*)w13930, "young.js:430 draw"},
{(const void*)w14005, "street.js:246 bonnet"},
{(const void*)w14083, "icons.js:307 draw"},
{(const void*)w14119, "icons.js:705 dash"},
{(const void*)w14141, "cars3.js:142 bonnet"},
{(const void*)f14338, "out.js:18 e"},
{(const void*)w14403, "maker.js:38 car"},
{(const void*)w14436, "rules.js:39 levelName"},
{(const void*)w14529, "sunmap.js:9 look"},
{(const void*)w14555, "others.js:46 function"},
{(const void*)w14565, "fall.js:5 mod3"},
{(const void*)w14645, "view.js:113 function"},
{(const void*)w14660, "clocks.js:7 rgb5"},
{(const void*)w14726, "clocks.js:216 function"},
{(const void*)w14743, "clocks.js:245 function"},
{(const void*)f14862, "eight.js:76 tube7"},
{(const void*)w14991, "scene.js:121 pose2"},
{(const void*)f15140, "scene.js:605 Y"},
{(const void*)w15213, "ride.js:17 function"},
{(const void*)w15297, "profile.js:5 function"},
{(const void*)w15305, "profile.js:13 save"},
{(const void*)w15356, "garage.js:66 function"},
{(const void*)w15406, "crowd.js:140 function"},
{(const void*)w15489, "surroundlife.js:8 work"},
{(const void*)w15512, "surroundlife.js:32 function"},
{(const void*)w15546, "surroundlife.js:68 function"},
{(const void*)w15771, "surround.js:94 function"},
{(const void*)w15803, "surround.js:128 function"},
{(const void*)w15967, "station.js:86 where"},
{(const void*)w15985, "station.js:127 function"},
{(const void*)w16028, "station.js:204 endBed"},
{(const void*)w16054, "radio.js:19 mix15"},
{(const void*)w16160, "stage.js:68 marta"},
{(const void*)w16189, "stage.js:125 drums"},
{(const void*)w16331, "tour.js:21 constructor"},
{(const void*)w16349, "tour.js:51 waits"},
{(const void*)w16529, "career.js:161 cap2"},
{(const void*)w16578, "career.js:270 total"},
{(const void*)w16584, "career.js:282 hornAt"},
{(const void*)w16616, "career.js:383 useLands"},
{(const void*)w16682, "career.js:463 text"},
{(const void*)w16690, "career.js:466 ok"},
{(const void*)w16752, "career.js:537 tyres"},
{(const void*)w16885, "career.js:895 function"},
{(const void*)w16910, "career.js:930 function"},
{(const void*)w16989, "career.js:969 function"},
{(const void*)w17199, "shopollie.js:1 STORIES"},
{(const void*)w17210, "shopollie.js:1 lathe"},
{(const void*)w17314, "shopollie.js:116 function"},
{(const void*)w17328, "shopollie.js:148 function"},
{(const void*)w17368, "shopollie.js:184 at"},
{(const void*)w17371, "shopollie.js:184 function"},
{(const void*)w17401, "shophome.js:1 extras"},
{(const void*)w17420, "shopdrive.js:1 css"},
{(const void*)w17456, "shopdrive.js:63 function"},
{(const void*)w17603, "shophome.js:146 function"},
{(const void*)w17617, "shopshed.js:5 things"},
{(const void*)w17637, "shopshed.js:54 function"},
{(const void*)w17648, "shopshed.js:59 function"},
{(const void*)w17664, "shopshed.js:83 function"},
{(const void*)w17761, "shopacts.js:169 function"},
{(const void*)w17830, "shoplife.js:32 at"},
{(const void*)w17833, "shoplife.js:34 at"},
{(const void*)w17867, "shoplife.js:44 function"},
{(const void*)w17929, "shopvoice.js:64 turn"},
{(const void*)w17995, "shop.js:30 function"},
{(const void*)w18080, "shop.js:112 function"},
{(const void*)w18365, "firstevening.js:43 put"},
{(const void*)w18542, "lastweek.js:48 cross"},
{(const void*)w18641, "weekcard.js:99 live"},
{(const void*)w18652, "weekcard.js:104 function"},
{(const void*)w18735, "weekcard.js:162 van"},
{(const void*)w18765, "weekcard.js:178 doomtruth"},
{(const void*)w18897, "careerview.js:170 function"},
{(const void*)w18935, "careerview.js:204 known"},
{(const void*)w19094, "main.js:247 peek"},
{(const void*)w19143, "main.js:302 main"},
{(const void*)w19213, "main.js:353 main"},
{(const void*)w19334, "main.js:442 function"},
{(const void*)w19343, "main.js:444 function"},
{(const void*)w19349, "main.js:446 press"},
{(const void*)w19364, "main.js:556 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
