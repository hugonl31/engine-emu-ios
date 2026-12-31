#include "game.hpp"
// h4 9576
Value f50(Value e_7767, Value n3_7756, Value land2_7755) { Globals& G = *now_; 
return ({ const Value t552[] = {add(Value(5300.0), e_7767), n3_7756, ({ double t555 = (num(lengthOf(get(land2_7755, NM(49), SITE(434)), SITE(435))) * 7.0); add(Value(t555), ({ const Value t553 = get(land2_7755, NM(49), SITE(436)); ({ const Value t554[] = {Value(1.0)}; invoke(t553, NM(166), SITE(437), t554, uint32_t(1)); }); })); })}; call(G.hash_228, undefined, t552, uint32_t(3)); });
}
Value w50(const Call& c) { (void)c; const Value n3_7756 = c.fn->held_()[0]; const Value land2_7755 = c.fn->held_()[1]; return Value(f50(c[0], n3_7756, land2_7755)); }
// quadraticCurveTo 10497
Value w114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8224 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8221 = c.fn->held_()[1]; Box* M7_8222 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8223 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8269 = c[0]; Value b_8270 = c[1]; Value x_8271 = c[2]; Value y_8272 = c[3]; 
Value o_8273 = ({ Value t1159; t1159 = ({ const Value t1160 = cur_8224->v; if (t1160.none()) goto L1158; element(t1160, (num(lengthOf(cur_8224->v, SITE(801))) - 1.0)); }); L1158: t1159; });
if (truthy(o_8273)) {
{
Value m3_8274 = f106(self, a2_8269, b_8270, M7_8222); Value e_8275 = f106(self, x_8271, y_8272, M7_8222);
if (({ Value t1161 = lengthOf(cur_8224->v, SITE(802)); less(t1161, Value(G.MOST3_409), 0); })) {
for (Walk t1162(listed({Value(0.33), Value(0.67), Value(1.0)})); t1162.next();) { Value t_8276 = t1162.now();
(void)({ const Value t1163 = cur_8224->v; ({ const Value t1164[] = {({ const Value t1165 = listed({Value(0.0), Value(1.0)}); ({ const Value t1166[] = {Value(function(w115, "", 1, {t_8276, o_8273, m3_8274, e_8275}, 2))}; invoke(t1165, NM(16), SITE(803), t1166, uint32_t(1)); }); })}; invoke(t1163, NM(2), SITE(804), t1164, uint32_t(1)); }); });
}
} else {
(void)({ const double t1167 = 1.0; set(cur_8224->v, NM(233), Value(t1167), SITE(805)); t1167; });
}
(void)({ const double t1168 = 1.0; set(cur_8224->v, NM(15), Value(t1168), SITE(806)); t1168; });
}
} else {
(void)f107(self, x_8271, y_8272, Value(1.0), cur_8224, subs_8223, M7_8222);
}
(void)({ const Value t1169 = get(own9_8221, NM(227), SITE(807)); ({ const Value t1170[] = {self, a2_8269, b_8270, x_8271, y_8272}; invoke(t1169, NM(241), SITE(808), t1170, uint32_t(5)); }); });
return undefined;
}
// r 10970
Value w165(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8643 = c.fn->held_()[0]; Box* g_8646 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8661 = c[0]; 
return ({ const Value t1847[] = {sd_8643, add(Value(1651.0), q2_8661), g_8646->v}; call(G.hash_228, undefined, t1847, uint32_t(3)); });
}
// function 11668
Value w183(const Call& c) { (void)c;   const Value k_8855 = c.fn->held_()[0]; const Value b_8834 = c.fn->held_()[1]; const Value W9_8854 = c.fn->held_()[2];   
Value l_8873 = Value(array()); double n3_8874 = (truthy(get(k_8855, NM(351), SITE(1559))) ? 110.0 : 64.0);
{ double e_8875 = (-n3_8874);
for (; (e_8875 <= n3_8874); (e_8875 = (e_8875 + 1.0))) {
{
Value X_8876 = ({ Value t2306 = get(b_8834, NM(77), SITE(1560)); add(t2306, Value((({ double t2305 = (e_8875 / n3_8874); (t2305 * num(get(b_8834, NM(360), SITE(1561)))); }) * 0.9999))); }); Value S37_8877 = ({ const Value t2307 = W9_8854; ({ const Value t2308[] = {b_8834, X_8876}; invoke(t2307, NM(362), SITE(1562), t2308, uint32_t(2)); }); });
if (truthy(S37_8877)) {
(void)({ const Value t2309 = l_8873; ({ const Value t2310[] = {listed({X_8876, element(S37_8877, 0.0), element(S37_8877, 1.0)})}; invoke(t2309, NM(2), SITE(1563), t2310, uint32_t(1)); }); });
}
}
} }
return l_8873;
}
// done2 14157
Value f249(Value f3_9389, Value c2_9368, Value wall5_9375, Value fl_9374, Value css12_9369) { 
(void)({ const Value t3396 = c2_9368; invoke(t3396, NM(179), SITE(2194), nullptr, uint32_t(0)); });
(void)({ const Value t3397 = f3_9389; set(c2_9368, NM(25), t3397, SITE(2195)); t3397; });
(void)({ const Value t3398 = c2_9368; invoke(t3398, NM(176), SITE(2196), nullptr, uint32_t(0)); });
if ((equal(f3_9389, wall5_9375) && less(fl_9374, Value(0.01), 1))) {
{
(void)({ const Value t3400 = ({ const Value t3399[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_9374)))}; call(css12_9369, undefined, t3399, uint32_t(2)); }); set(c2_9368, NM(25), t3400, SITE(2197)); t3400; });
(void)({ const Value t3401 = c2_9368; invoke(t3401, NM(176), SITE(2198), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3402 = c2_9368; invoke(t3402, NM(178), SITE(2199), nullptr, uint32_t(0)); });
return undefined;
}
// function 20505
Value w465(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10580 = c.fn->held_()[0];  Value i_10594 = c[0]; 
return Value(less(({ Value t5581 = get(i_10594, NM(77), SITE(3615)); add(t5581, get(G.FUEL_781, NM(537), SITE(3616))); }), a2_10580, 1));
}
// rider 21042
Value f482(Value c2_10770, Value o_10771, Value T5_10772, Value ink_10773, double w_10774, double m3_10775) { Globals& G = *now_; 
Value R4_10776 = ({ Value t6092 = G.RIDER_840; element(t6092, get(o_10771, NM(158), SITE(3978))); });
if (truthy(({ const bool t6093 = !truthy(R4_10776); t6093 ? Value(t6093) : get(o_10771, NM(569), SITE(3979)); }))) {
return undefined;
}
Value W9_10777 = ({ const Value t6094 = get(o_10771, NM(150), SITE(3980)); truthy(t6094) ? t6094 : Value(object()); }); double id_10778 = double(i32(num(get(o_10771, NM(49), SITE(3981)))) | i32(0.0)); double turn5_10779 = ((-num(({ const Value t6095 = get(o_10771, NM(553), SITE(3982)); truthy(t6095) ? t6095 : Value(0.0); }))) * 1.1); Value sk_10780 = ({ const Value t6096[] = {({ const Value t6101 = get(W9_10777, NM(84), SITE(3983)); truthy(t6101) ? t6101 : ({ Value t6100 = G.SKIN3_824; element(t6100, ({ const Value t6097[] = {({ const Value t6099 = ({ Value t6098 = G.LOOK2_831; element(t6098, get(o_10771, NM(116), SITE(3984))); }); truthy(t6099) ? t6099 : get(G.LOOK2_831, NM(565), SITE(3985)); }), Value(id_10778), Value(1.0)}; call(G.of_823, undefined, t6097, uint32_t(3)); })); }); })}; call(T5_10772, undefined, t6096, uint32_t(1)); }); Value jac_10781 = ({ const Value t6102[] = {(truthy(get(W9_10777, NM(572), SITE(3988))) ? get(W9_10777, NM(572), SITE(3986)) : (truthy(get(R4_10776, NM(291), SITE(3987))) ? ({ const Value t6103[] = {listed({TX(261), TX(262), TX(263), TX(264), TX(265), TX(266)}), Value(id_10778), Value(2.0)}; call(G.of_823, undefined, t6103, uint32_t(3)); }) : ({ const Value t6104[] = {G.JACKET_827, Value(id_10778), Value(2.0)}; call(G.of_823, undefined, t6104, uint32_t(3)); })))}; call(T5_10772, undefined, t6102, uint32_t(1)); }); Value leg3_10782 = ({ const Value t6105[] = {(truthy(get(W9_10777, NM(573), SITE(3991))) ? get(W9_10777, NM(573), SITE(3989)) : (truthy(get(R4_10776, NM(291), SITE(3990))) ? TX(267) : ({ const Value t6106[] = {G.LEGS2_829, Value(id_10778), Value(3.0)}; call(G.of_823, undefined, t6106, uint32_t(3)); })))}; call(T5_10772, undefined, t6105, uint32_t(1)); }); Value foot8_10783 = ({ const Value t6107[] = {TX(268)}; call(T5_10772, undefined, t6107, uint32_t(1)); }); bool big3_10784 = (m3_10775 > 8.0);



if (truthy(get(R4_10776, NM(574), SITE(3992)))) {
{
(void)f485(M_PI, Value(true), R4_10776, leg3_10782, sk_10780, foot8_10783, turn5_10779, c2_10770, big3_10784, ink_10773, w_10774);
(void)f486(0.03, R4_10776, jac_10781, sk_10780, T5_10772, c2_10770, big3_10784, ink_10773, w_10774);
}
}
(void)f483(listed({get(R4_10776, NM(575), SITE(3993)), listed({Value((num(element(get(R4_10776, NM(576), SITE(3994)), 0.0)) - 0.02)), Value((num(element(get(R4_10776, NM(576), SITE(3995)), 1.0)) - 0.06))})}), 0.23, jac_10781, c2_10770, big3_10784, ink_10773, w_10774);
if (truthy(get(R4_10776, NM(574), SITE(3996)))) {
{
const Value t6108 = listOf(listed({f484(0.0, R4_10776, turn5_10779), f484(M_PI, R4_10776, turn5_10779)})); Value a2_10806 = element(t6108, 0.0); Value b_10807 = element(t6108, 1.0);
(void)({ const Value t6110 = ({ const Value t6109[] = {TX(269)}; call(T5_10772, undefined, t6109, uint32_t(1)); }); set(c2_10770, NM(173), t6110, SITE(3997)); t6110; });
(void)({ const Value t6112 = ({ const Value t6111[] = {Value(0.03), Value(w_10774)}; call(G.max_818, undefined, t6111, uint32_t(2)); }); set(c2_10770, NM(177), t6112, SITE(3998)); t6112; });
(void)({ const Value t6113[] = {c2_10770, listed({a2_10806, b_10807})}; call(G.line2_830, undefined, t6113, uint32_t(2)); });
(void)({ const Value t6114 = c2_10770; invoke(t6114, NM(178), SITE(3999), nullptr, uint32_t(0)); });
}
}
(void)f485(0.0, undefined, R4_10776, leg3_10782, sk_10780, foot8_10783, turn5_10779, c2_10770, big3_10784, ink_10773, w_10774);
double lean5_10789 = ({ Value t6115 = element(get(R4_10776, NM(576), SITE(4000)), 0.0); (num(t6115) - num(element(get(R4_10776, NM(575), SITE(4001)), 0.0))); }); Value hx7_10790 = add(add(element(get(R4_10776, NM(576), SITE(4002)), 0.0), Value(0.05)), Value((lean5_10789 * 0.22))); Value hy2_10791 = add(element(get(R4_10776, NM(576), SITE(4003)), 1.0), Value(0.16));
(void)({ Value t6116 = listed({listed({element(get(R4_10776, NM(576), SITE(4004)), 0.0), Value((num(element(get(R4_10776, NM(576), SITE(4005)), 1.0)) - 0.02))}), listed({hx7_10790, Value((num(hy2_10791) - 0.06))})}); f483(t6116, 0.09, (less(get(R4_10776, NM(577), SITE(4006)), Value(1.0), 1) ? jac_10781 : sk_10780), c2_10770, big3_10784, ink_10773, w_10774); });
(void)({ const double t6117 = w_10774; set(c2_10770, NM(177), Value(t6117), SITE(4007)); t6117; });
(void)({ const Value t6118 = ink_10773; set(c2_10770, NM(173), t6118, SITE(4008)); t6118; });
if (less(get(R4_10776, NM(577), SITE(4009)), Value(1.0), 1)) {
{
(void)({ const Value t6122 = ({ const Value t6119[] = {({ const Value t6121 = get(W9_10777, NM(577), SITE(4010)); truthy(t6121) ? t6121 : ({ const Value t6120[] = {G.HELM_828, Value(id_10778), Value(4.0)}; call(G.of_823, undefined, t6120, uint32_t(3)); }); })}; call(T5_10772, undefined, t6119, uint32_t(1)); }); set(c2_10770, NM(25), t6122, SITE(4011)); t6122; });
(void)({ const Value t6123 = c2_10770; invoke(t6123, NM(174), SITE(4012), nullptr, uint32_t(0)); });
(void)({ const Value t6124 = c2_10770; ({ const Value t6125[] = {add(hx7_10790, Value(0.01)), add(hy2_10791, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU12_816)}; invoke(t6124, NM(175), SITE(4013), t6125, uint32_t(7)); }); });
(void)({ const Value t6126 = c2_10770; invoke(t6126, NM(176), SITE(4014), nullptr, uint32_t(0)); });
if (big3_10784) {
(void)({ const Value t6127 = c2_10770; invoke(t6127, NM(178), SITE(4015), nullptr, uint32_t(0)); });
}
(void)({ const Value t6129 = ({ const Value t6128[] = {TX(270)}; call(T5_10772, undefined, t6128, uint32_t(1)); }); set(c2_10770, NM(25), t6129, SITE(4016)); t6129; });
(void)({ const Value t6130 = c2_10770; invoke(t6130, NM(174), SITE(4017), nullptr, uint32_t(0)); });
(void)({ const Value t6131 = c2_10770; ({ const Value t6132[] = {add(hx7_10790, Value(0.03)), add(hy2_10791, Value(0.07))}; invoke(t6131, NM(181), SITE(4018), t6132, uint32_t(2)); }); });
(void)({ const Value t6133 = c2_10770; ({ const Value t6134[] = {add(hx7_10790, Value(0.15)), add(hy2_10791, Value(0.06))}; invoke(t6133, NM(180), SITE(4019), t6134, uint32_t(2)); }); });
(void)({ const Value t6135 = c2_10770; ({ const Value t6136[] = {add(hx7_10790, Value(0.17)), hy2_10791, add(hx7_10790, Value(0.14)), Value((num(hy2_10791) - 0.035))}; invoke(t6135, NM(227), SITE(4020), t6136, uint32_t(4)); }); });
(void)({ const Value t6137 = c2_10770; ({ const Value t6138[] = {add(hx7_10790, Value(0.05)), Value((num(hy2_10791) - 0.02))}; invoke(t6137, NM(180), SITE(4021), t6138, uint32_t(2)); }); });
(void)({ const Value t6139 = c2_10770; invoke(t6139, NM(176), SITE(4022), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6140 = sk_10780; set(c2_10770, NM(25), t6140, SITE(4023)); t6140; });
(void)({ const Value t6141 = c2_10770; invoke(t6141, NM(174), SITE(4024), nullptr, uint32_t(0)); });
(void)({ const Value t6142 = c2_10770; ({ const Value t6143[] = {add(hx7_10790, Value(0.01)), hy2_10791, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU12_816)}; invoke(t6142, NM(175), SITE(4025), t6143, uint32_t(7)); }); });
(void)({ const Value t6144 = c2_10770; invoke(t6144, NM(176), SITE(4026), nullptr, uint32_t(0)); });
if (big3_10784) {
(void)({ const Value t6145 = c2_10770; invoke(t6145, NM(178), SITE(4027), nullptr, uint32_t(0)); });
}
Value hat3_10808 = ({ const Value t6147 = get(R4_10776, NM(577), SITE(4028)); truthy(t6147) ? t6147 : Value(less(({ const Value t6146[] = {Value(id_10778), Value(58.0)}; call(G.hash_228, undefined, t6146, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t6152 = ({ const Value t6148[] = {(truthy(hat3_10808) ? ({ const Value t6150 = get(W9_10777, NM(577), SITE(4029)); truthy(t6150) ? t6150 : ({ const Value t6149[] = {G.HELM_828, Value(id_10778), Value(4.0)}; call(G.of_823, undefined, t6149, uint32_t(3)); }); }) : ({ const Value t6151[] = {G.HAIR2_825, Value(id_10778), Value(3.0)}; call(G.of_823, undefined, t6151, uint32_t(3)); }))}; call(T5_10772, undefined, t6148, uint32_t(1)); }); set(c2_10770, NM(25), t6152, SITE(4030)); t6152; });
(void)({ const Value t6153 = c2_10770; invoke(t6153, NM(174), SITE(4031), nullptr, uint32_t(0)); });
if (truthy(hat3_10808)) {
{
(void)({ const Value t6154 = c2_10770; ({ const Value t6155[] = {Value((num(hx7_10790) - 0.015)), add(hy2_10791, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t6154, NM(175), SITE(4032), t6155, uint32_t(7)); }); });
(void)({ const Value t6156 = c2_10770; invoke(t6156, NM(179), SITE(4033), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t6157 = c2_10770; ({ const Value t6158[] = {Value((num(hx7_10790) - 0.01)), add(hy2_10791, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t6157, NM(190), SITE(4034), t6158, uint32_t(5)); }); });
}
(void)({ const Value t6159 = c2_10770; invoke(t6159, NM(176), SITE(4035), nullptr, uint32_t(0)); });
if (truthy(({ const bool t6160 = big3_10784; !t6160 ? Value(t6160) : hat3_10808; }))) {
(void)({ const Value t6161 = c2_10770; invoke(t6161, NM(178), SITE(4036), nullptr, uint32_t(0)); });
}
}
}
(void)f486(0.0, R4_10776, jac_10781, sk_10780, T5_10772, c2_10770, big3_10784, ink_10773, w_10774);
if (less(get(o_10771, NM(578), SITE(4037)), Value(0.0), 1)) {
{
Value a2_10809 = listed({element(get(R4_10776, NM(576), SITE(4038)), 0.0), Value((num(element(get(R4_10776, NM(576), SITE(4039)), 1.0)) - 0.05))});
(void)f483(listed({a2_10809, listed({add(element(a2_10809, 0.0), Value(0.2)), add(element(a2_10809, 1.0), Value(0.16))}), listed({({ Value t6164 = add(element(a2_10809, 0.0), Value(0.26)); add(t6164, Value((0.05 * num(({ const Value t6162[] = {Value((num(({ const Value t6163 = get(o_10771, NM(148), SITE(4040)); truthy(t6163) ? t6163 : Value(0.0); })) * 9.0))}; call(G.sin_821, undefined, t6162, uint32_t(1)); }))))); }), add(element(a2_10809, 1.0), Value(0.44))})}), 0.085, jac_10781, c2_10770, big3_10784, ink_10773, w_10774);
}
}
return undefined;
}
// veil 29233
Value w735(const Call& c) { (void)c;   const bool fine_12213 = truthy(c.fn->held_()[0]); Box* c2_12200 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_12222 = c[0]; Value t11012 = c[1]; if (t11012.undef()) t11012 = Value(0.26); Value low9_12223 = t11012; Value t11013 = c[2]; if (t11013.undef()) t11013 = Value(0.0); Value hi_12224 = t11013; 
if (!fine_12213) {
return undefined;
}
Value g_12225 = ({ const Value t11014 = c2_12200->v; ({ const Value t11015[] = {Value(0.0), top3_12222, Value(0.0), Value(0.0)}; invoke(t11014, NM(280), SITE(7199), t11015, uint32_t(4)); }); });
(void)({ const Value t11016 = g_12225; ({ const Value t11017[] = {Value(0.0), glue({TX(607), hi_12224, TX(21)})}; invoke(t11016, NM(43), SITE(7200), t11017, uint32_t(2)); }); });
(void)({ const Value t11018 = g_12225; ({ const Value t11019[] = {Value(0.34), TX(541)}; invoke(t11018, NM(43), SITE(7201), t11019, uint32_t(2)); }); });
(void)({ const Value t11020 = g_12225; ({ const Value t11021[] = {Value(0.45), TX(503)}; invoke(t11020, NM(43), SITE(7202), t11021, uint32_t(2)); }); });
(void)({ const Value t11022 = g_12225; ({ const Value t11023[] = {Value(1.0), glue({TX(608), low9_12223, TX(21)})}; invoke(t11022, NM(43), SITE(7203), t11023, uint32_t(2)); }); });
(void)({ const Value t11024 = g_12225; set(c2_12200->v, NM(25), t11024, SITE(7204)); t11024; });
(void)({ const Value t11025 = c2_12200->v; invoke(t11025, NM(176), SITE(7205), nullptr, uint32_t(0)); });
return undefined;
}
// function 32122
Value w874(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13195 = c.fn->held_()[0]; const Value i_13191 = c.fn->held_()[1]; const Value K_13190 = c.fn->held_()[2]; const Value T5_13208 = c.fn->held_()[3]; const Value box10_13204 = c.fn->held_()[4]; const Value look7_13205 = c.fn->held_()[5]; const Value own9_13206 = c.fn->held_()[6]; const Value B13_13220 = c.fn->held_()[7];   
Value S37_13221 = ({ Value t13666 = G.SLABS_568; element(t13666, ({ const Value t13665[] = {get(get(world_13195, NM(78), SITE(8874)), NM(49), SITE(8875)), i_13191}; call(G.kindOf_603, undefined, t13665, uint32_t(2)); })); });
if (truthy(S37_13221)) { (void)f820(K_13190, i_13191, S37_13221, T5_13208, box10_13204);
 } else { (void)({ const Value t13668 = ({ const Value t13667 = get(look7_13205, NM(264), SITE(8876)); truthy(t13667) ? t13667 : get(own9_13206, NM(264), SITE(8877)); }); ({ const Value t13669[] = {K_13190, i_13191, B13_13220, T5_13208, box10_13204}; call(t13668, undefined, t13669, uint32_t(5)); }); });
 }
return undefined;
}
// function 33335
static Sleeper g946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13581 = c.fn->held_()[0]; const Value a2_13589 = c.fn->held_()[1]; const Value home2_13590 = c.fn->held_()[2];  
{ double i_13591 = 0.0;
for (; ({ double t14768 = i_13591; less(Value(t14768), ({ const Value t14766 = S37_13581; ({ const Value t14767[] = {Value(4.0), Value(6.0)}; invoke(t14766, NM(946), SITE(9492), t14767, uint32_t(2)); }); }), 0); }); (i_13591 = (i_13591 + 1.0))) {
{
(void)(co_await Each{({ const Value t14769 = S37_13581; ({ const Value t14770[] = {({ const Value t14771 = S37_13581; ({ const Value t14772[] = {Value(0.4), Value(2.6)}; invoke(t14771, NM(140), SITE(9493), t14772, uint32_t(2)); }); })}; invoke(t14769, NM(881), SITE(9494), t14770, uint32_t(1)); }); })});
Value n3_13592 = ({ const Value t14773 = S37_13581; ({ const Value t14774[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14773, NM(946), SITE(9495), t14774, uint32_t(3)); }); });
{ double e_13593 = 0.0;
for (; less(Value(e_13593), n3_13592, 0); (e_13593 = (e_13593 + 1.0))) {
(void)(co_await Each{({ const Value t14776[] = {S37_13581, a2_13589, Value(({ double t14781 = (num(home2_13590) - 0.3); Jmax(t14781, ({ Value t14780 = add(home2_13590, Value(0.45)); Jmin(num(t14780), num(({ Value t14779 = get(a2_13589, NM(7), SITE(9496)); add(t14779, ({ const Value t14777 = S37_13581; ({ const Value t14778[] = {Value((-0.5)), Value(0.5)}; invoke(t14777, NM(140), SITE(9497), t14778, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t14782 = S37_13581; ({ const Value t14783[] = {Value(0.16), Value(0.42)}; invoke(t14782, NM(140), SITE(9498), t14783, uint32_t(2)); }); })}; call(G.hop_6417, undefined, t14776, uint32_t(5)); })});
} }
if (truthy(({ const Value t14784 = S37_13581; ({ const Value t14785[] = {Value(0.4)}; invoke(t14784, NM(236), SITE(9499), t14785, uint32_t(1)); }); }))) {
{
(void)({ const double t14786 = 1.0; set(a2_13589, NM(790), Value(t14786), SITE(9500)); t14786; });
(void)(co_await Each{({ const Value t14787 = S37_13581; ({ const Value t14788[] = {({ const Value t14789 = S37_13581; ({ const Value t14790[] = {Value(1.0), Value(2.0)}; invoke(t14789, NM(140), SITE(9501), t14790, uint32_t(2)); }); })}; invoke(t14787, NM(881), SITE(9502), t14788, uint32_t(1)); }); })});
(void)({ const double t14791 = 0.0; set(a2_13589, NM(790), Value(t14791), SITE(9503)); t14791; });
}
}
if (truthy(({ const Value t14792 = S37_13581; ({ const Value t14793[] = {Value(0.35)}; invoke(t14792, NM(236), SITE(9504), t14793, uint32_t(1)); }); }))) {
(void)({ const Value t14794 = S37_13581; ({ const Value t14795[] = {TX(739), Value((-24.0)), a2_13589, Value(0.0)}; invoke(t14794, NM(930), SITE(9505), t14795, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33993
static Sleeper g1059(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13820 = c[0]; 
Value l_13821 = ({ const Value t16156[] = {S37_13820, listed({TX(762), TX(943), TX(715)}), Value(3.0)}; call(G.group_1289, undefined, t16156, uint32_t(3)); });
(void)(co_await Each{({ const Value t16157 = S37_13820; ({ Arr* t16158 = array(1); spread(t16158, ({ const Value t16159 = l_13821; ({ const Value t16160[] = {Value(function(w1060, "", 2, {S37_13820}, 2))}; invoke(t16159, NM(16), SITE(10449), t16160, uint32_t(1)); }); })); const Value t16158r = invoke(t16157, NM(285), SITE(10450), t16158->a, uint32_t(t16158->n)); keep(t16158); t16158r; }); })});
(void)({ const double t16161 = (-1.0); set(element(l_13821, 0.0), NM(139), Value(t16161), SITE(10451)); t16161; });
(void)({ const double t16162 = 1.0; set(element(l_13821, 1.0), NM(139), Value(t16162), SITE(10452)); t16162; });
{ double r_13824 = 0.0;
for (; (r_13824 < 4.0); (r_13824 = (r_13824 + 1.0))) {
{
Value s2_13825 = element(l_13821, Jmod(r_13824, 3.0));
(void)(co_await Each{({ const Value t16164 = S37_13820; ({ Arr* t16165 = array(1); spread(t16165, ({ const Value t16166 = l_13821; ({ const Value t16167[] = {Value(function(w1061, "", 1, {s2_13825, S37_13820}, 2))}; invoke(t16166, NM(16), SITE(10453), t16167, uint32_t(1)); }); })); const Value t16165r = invoke(t16164, NM(285), SITE(10454), t16165->a, uint32_t(t16165->n)); keep(t16165); t16165r; }); })});
if (truthy(({ const Value t16168 = S37_13820; ({ const Value t16169[] = {Value(0.6)}; invoke(t16168, NM(236), SITE(10455), t16169, uint32_t(1)); }); }))) {
(void)({ const Value t16170 = S37_13820; ({ const Value t16171[] = {({ const Value t16172 = S37_13820; ({ const Value t16173[] = {TX(989), TX(1090)}; invoke(t16172, NM(946), SITE(10456), t16173, uint32_t(2)); }); }), Value((-18.0)), element(l_13821, Jmod((r_13824 + 1.0), 3.0))}; invoke(t16170, NM(930), SITE(10457), t16171, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t16174 = S37_13820; ({ const Value t16175[] = {TX(1021), Value((-16.0)), element(l_13821, 1.0)}; invoke(t16174, NM(930), SITE(10458), t16175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16176 = S37_13820; ({ Arr* t16177 = array(1); spread(t16177, ({ const Value t16178 = l_13821; ({ const Value t16179[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t16178, NM(16), SITE(10459), t16179, uint32_t(1)); }); })); const Value t16177r = invoke(t16176, NM(285), SITE(10460), t16177->a, uint32_t(t16177->n)); keep(t16177); t16177r; }); })});
(void)(co_await Each{({ const Value t16180 = S37_13820; ({ Arr* t16181 = array(1); spread(t16181, ({ const Value t16182 = l_13821; ({ const Value t16183[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t16182, NM(16), SITE(10461), t16183, uint32_t(1)); }); })); const Value t16181r = invoke(t16180, NM(285), SITE(10462), t16181->a, uint32_t(t16181->n)); keep(t16181); t16181r; }); })});
co_return undefined;
}
Value w1059(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1059(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34227
Value w1104(const Call& c) { (void)c;   const Value S37_13906 = c.fn->held_()[0];  Value a2_13910 = c[0]; Value i_13911 = c[1]; 
return ({ const Value t16695 = a2_13910; ({ const Value t16696[] = {add(Value((num(get(S37_13906, NM(7), SITE(10828))) - 1.0)), i_13911), get(S37_13906, NM(133), SITE(10829))}; invoke(t16695, NM(945), SITE(10830), t16696, uint32_t(2)); }); });
}
// function 34314
static Sleeper g1115(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13938 = c[0]; 
bool cold3_13939 = less(get(get(S37_13938, NM(966), SITE(10944)), NM(129), SITE(10945)), Value(14.0), 0); Value a2_13940 = ({ const Value t16874 = S37_13938; ({ const Value t16875[] = {({ const Value t16876 = S37_13938; ({ const Value t16877[] = {TX(969), TX(722), TX(732), TX(762), TX(714)}; invoke(t16876, NM(946), SITE(10946), t16877, uint32_t(5)); }); })}; invoke(t16874, NM(947), SITE(10947), t16875, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16878 = a2_13940; ({ const Value t16879[] = {get(S37_13938, NM(7), SITE(10948)), get(S37_13938, NM(133), SITE(10949))}; invoke(t16878, NM(945), SITE(10950), t16879, uint32_t(2)); }); })});
(void)({ const Value t16880 = S37_13938; ({ const Value t16881[] = {TX(1110), Value((-19.0)), a2_13940, Value(0.9)}; invoke(t16880, NM(930), SITE(10951), t16881, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16882 = a2_13940; ({ const Value t16883[] = {TX(511), Value(1.8)}; invoke(t16882, NM(949), SITE(10952), t16883, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16884 = a2_13940; ({ const Value t16885[] = {TX(202), Value(1.4)}; invoke(t16884, NM(949), SITE(10953), t16885, uint32_t(2)); }); })});
if (cold3_13939) {
(void)(co_await Each{({ const Value t16886 = a2_13940; ({ const Value t16887[] = {TX(976), ({ const Value t16888 = S37_13938; ({ const Value t16889[] = {Value(3.0), Value(5.0)}; invoke(t16888, NM(140), SITE(10954), t16889, uint32_t(2)); }); }), made(SHAPE(118), {TX(737)})}; invoke(t16886, NM(949), SITE(10955), t16887, uint32_t(3)); }); })});
}
(void)({ const Value t16890 = S37_13938; ({ const Value t16891[] = {TX(829), Value((-21.0)), a2_13940}; invoke(t16890, NM(930), SITE(10956), t16891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16892 = a2_13940; ({ const Value t16893[] = {TX(717), ({ const Value t16894 = S37_13938; ({ const Value t16895[] = {Value(8.0), Value(14.0)}; invoke(t16894, NM(140), SITE(10957), t16895, uint32_t(2)); }); }), made(SHAPE(118), {TX(737)})}; invoke(t16892, NM(949), SITE(10958), t16893, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16896 = a2_13940; ({ const Value t16897[] = {TX(64), Value(3.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t16896, NM(949), SITE(10959), t16897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16898 = a2_13940; ({ const Value t16899[] = {Value(1.0)}; invoke(t16898, NM(951), SITE(10960), t16899, uint32_t(1)); }); })});
co_return undefined;
}
Value w1115(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1115(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35989
static Sleeper g1316(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14405 = c[0]; 
Value l_14406 = listed({({ const Value t20366 = S37_14405; ({ const Value t20367[] = {({ const Value t20368 = S37_14405; ({ const Value t20369[] = {TX(715), TX(39), TX(943)}; invoke(t20368, NM(946), SITE(13263), t20369, uint32_t(3)); }); }), ({ const Value t20370 = S37_14405; ({ const Value t20371[] = {TX(12), TX(9)}; invoke(t20370, NM(946), SITE(13264), t20371, uint32_t(2)); }); })}; invoke(t20366, NM(947), SITE(13265), t20367, uint32_t(2)); }); }), ({ const Value t20372 = S37_14405; ({ const Value t20373[] = {({ const Value t20374 = S37_14405; ({ const Value t20375[] = {TX(943), TX(714), TX(762)}; invoke(t20374, NM(946), SITE(13266), t20375, uint32_t(3)); }); }), TX(12)}; invoke(t20372, NM(947), SITE(13267), t20373, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20376 = S37_14405; ({ const Value t20377[] = {({ const Value t20378 = element(l_14406, 0.0); ({ const Value t20379[] = {Value((num(get(S37_14405, NM(7), SITE(13268))) - 0.4)), get(S37_14405, NM(133), SITE(13269))}; invoke(t20378, NM(945), SITE(13270), t20379, uint32_t(2)); }); }), ({ const Value t20380 = element(l_14406, 1.0); ({ const Value t20381[] = {add(get(S37_14405, NM(7), SITE(13271)), Value(0.5)), get(S37_14405, NM(133), SITE(13272))}; invoke(t20380, NM(945), SITE(13273), t20381, uint32_t(2)); }); })}; invoke(t20376, NM(285), SITE(13274), t20377, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20382 = S37_14405; ({ const Value t20383[] = {({ const Value t20384 = element(l_14406, 0.0); ({ const Value t20385[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t20384, NM(949), SITE(13275), t20385, uint32_t(3)); }); }), ({ const Value t20386 = element(l_14406, 1.0); ({ const Value t20387[] = {TX(807), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t20386, NM(949), SITE(13276), t20387, uint32_t(3)); }); })}; invoke(t20382, NM(285), SITE(13277), t20383, uint32_t(2)); }); })});
(void)({ const Value t20388 = S37_14405; ({ const Value t20389[] = {TX(1266), Value((-26.0)), element(l_14406, 1.0), Value(1.0)}; invoke(t20388, NM(930), SITE(13278), t20389, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20390 = S37_14405; ({ const Value t20391[] = {({ const Value t20392 = element(l_14406, 0.0); ({ const Value t20393[] = {TX(775), Value(3.4)}; invoke(t20392, NM(949), SITE(13279), t20393, uint32_t(2)); }); }), ({ const Value t20394 = element(l_14406, 1.0); ({ const Value t20395[] = {TX(661), Value(4.0), made(SHAPE(118), {TX(665)})}; invoke(t20394, NM(949), SITE(13280), t20395, uint32_t(3)); }); })}; invoke(t20390, NM(285), SITE(13281), t20391, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20396[] = {S37_14405, element(l_14406, 0.0), element(l_14406, 1.0), ({ const Value t20397 = S37_14405; ({ const Value t20398[] = {Value(8.0), Value(20.0)}; invoke(t20397, NM(140), SITE(13282), t20398, uint32_t(2)); }); })}; call(G.chat_6438, undefined, t20396, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20399 = S37_14405; ({ Arr* t20400 = array(1); spread(t20400, ({ const Value t20401 = l_14406; ({ const Value t20402[] = {Value(function(w1317, "", 1, {}, 2))}; invoke(t20401, NM(16), SITE(13283), t20402, uint32_t(1)); }); })); const Value t20400r = invoke(t20399, NM(285), SITE(13284), t20400->a, uint32_t(t20400->n)); keep(t20400); t20400r; }); })});
co_return undefined;
}
Value w1316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36731
static Sleeper g1401(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14667 = c[0]; 
Value l_14668 = ({ const Value t22042[] = {S37_14667, listed({TX(1000), TX(765)}), Value(2.0)}; call(G.group3_1303, undefined, t22042, uint32_t(3)); });
(void)(co_await Each{({ const Value t22043 = S37_14667; ({ const Value t22044[] = {({ const Value t22045 = element(l_14668, 0.0); ({ const Value t22046[] = {Value((num(get(S37_14667, NM(7), SITE(14339))) - 0.7)), get(S37_14667, NM(133), SITE(14340)), G.slow2_1301}; invoke(t22045, NM(945), SITE(14341), t22046, uint32_t(3)); }); }), ({ const Value t22047 = element(l_14668, 1.0); ({ const Value t22048[] = {add(get(S37_14667, NM(7), SITE(14342)), Value(0.8)), get(S37_14667, NM(133), SITE(14343)), G.slow2_1301}; invoke(t22047, NM(945), SITE(14344), t22048, uint32_t(3)); }); })}; invoke(t22043, NM(285), SITE(14345), t22044, uint32_t(2)); }); })});
(void)({ const double t22049 = 1.0; set(element(l_14668, 0.0), NM(139), Value(t22049), SITE(14346)); t22049; });
(void)({ const double t22050 = (-1.0); set(element(l_14668, 1.0), NM(139), Value(t22050), SITE(14347)); t22050; });
Value T5_14669 = Value(array());
{ double i_14670 = 0.0;
for (; (i_14670 < 7.0); (i_14670 = (i_14670 + 1.0))) {
{
(void)(co_await Each{({ const Value t22052 = element(l_14668, double(i32(i_14670) & i32(1.0))); ({ const Value t22053[] = {TX(202), Value(1.6)}; invoke(t22052, NM(949), SITE(14348), t22053, uint32_t(2)); }); })});
(void)({ const Value t22054 = T5_14669; ({ const Value t22055[] = {({ const Value t22056 = S37_14667; ({ const Value t22057[] = {TX(93), ({ Value t22060 = get(S37_14667, NM(7), SITE(14349)); add(t22060, ({ const Value t22058 = S37_14667; ({ const Value t22059[] = {Value((-0.03)), Value(0.03)}; invoke(t22058, NM(140), SITE(14350), t22059, uint32_t(2)); }); })); }), Value((num(get(S37_14667, NM(133), SITE(14351))) - 0.05)), made(SHAPE(293), {Value((i_14670 * 0.19)), Value((1.0 - (i_14670 * 0.06))), ({ const Value t22061 = S37_14667; ({ const Value t22062[] = {TX(1334), TX(1335), TX(1336)}; invoke(t22061, NM(946), SITE(14352), t22062, uint32_t(3)); }); })})}; invoke(t22056, NM(954), SITE(14353), t22057, uint32_t(4)); }); })}; invoke(t22054, NM(2), SITE(14354), t22055, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22063 = element(l_14668, double(i32(i_14670) & i32(1.0))); ({ const Value t22064[] = {((i_14670 > 3.0) ? TX(835) : TX(976)), Value(1.2)}; invoke(t22063, NM(949), SITE(14355), t22064, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22065 = S37_14667; ({ const Value t22066[] = {({ const Value t22067 = element(l_14668, 0.0); ({ const Value t22068[] = {TX(836), Value(2.0)}; invoke(t22067, NM(949), SITE(14356), t22068, uint32_t(2)); }); }), ({ const Value t22069 = element(l_14668, 1.0); ({ const Value t22070[] = {TX(661), Value(2.0), made(SHAPE(118), {TX(665)})}; invoke(t22069, NM(949), SITE(14357), t22070, uint32_t(3)); }); })}; invoke(t22065, NM(285), SITE(14358), t22066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22071 = element(l_14668, 1.0); ({ const Value t22072[] = {TX(976), Value(1.0)}; invoke(t22071, NM(949), SITE(14359), t22072, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22073 = S37_14667; ({ Arr* t22074 = array(2); t22074->push(({ const Value t22075 = element(l_14668, 0.0); ({ const Value t22076[] = {TX(983), Value(2.6)}; invoke(t22075, NM(949), SITE(14360), t22076, uint32_t(2)); }); })); spread(t22074, ({ const Value t22077 = T5_14669; ({ const Value t22078[] = {Value(function(w1402, "", 2, {S37_14667}, 2))}; invoke(t22077, NM(16), SITE(14361), t22078, uint32_t(1)); }); })); const Value t22074r = invoke(t22073, NM(285), SITE(14362), t22074->a, uint32_t(t22074->n)); keep(t22074); t22074r; }); })});
(void)({ const Value t22079 = S37_14667; ({ const Value t22080[] = {TX(1014), Value((-20.0)), element(l_14668, 1.0)}; invoke(t22079, NM(930), SITE(14363), t22080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22081 = S37_14667; ({ Arr* t22082 = array(1); spread(t22082, ({ const Value t22083 = l_14668; ({ const Value t22084[] = {Value(function(w1403, "", 1, {}, 2))}; invoke(t22083, NM(16), SITE(14364), t22084, uint32_t(1)); }); })); const Value t22082r = invoke(t22081, NM(285), SITE(14365), t22082->a, uint32_t(t22082->n)); keep(t22082); t22082r; }); })});
(void)({ const Value t22085 = T5_14669; ({ const Value t22086[] = {Value(function(w1404, "", 1, {S37_14667}, 2))}; invoke(t22085, NM(21), SITE(14366), t22086, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22087 = S37_14667; ({ Arr* t22088 = array(1); spread(t22088, ({ const Value t22089 = l_14668; ({ const Value t22090[] = {Value(function(w1405, "", 1, {}, 2))}; invoke(t22089, NM(16), SITE(14367), t22090, uint32_t(1)); }); })); const Value t22088r = invoke(t22087, NM(285), SITE(14368), t22088->a, uint32_t(t22088->n)); keep(t22088); t22088r; }); })});
co_return undefined;
}
Value w1401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 36906
static Sleeper g1418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14715 = c[0]; Value d_14716 = c[1]; Value t22343 = c[2]; if (t22343.undef()) t22343 = ({ const Value t22344 = S37_14715; ({ const Value t22345[] = {Value(0.4)}; invoke(t22344, NM(236), SITE(14545), t22345, uint32_t(1)); }); }); Value girl_14717 = t22343; 
(void)({ const bool t22346 = true; set(d_14716, NM(950), Value(t22346), SITE(14546)); t22346; });
if (truthy(girl_14717)) {
(void)({ const double t22347 = 0.8; set(d_14716, NM(791), Value(t22347), SITE(14547)); t22347; });
} else {
(void)({ const bool t22348 = true; set(d_14716, NM(999), Value(t22348), SITE(14548)); t22348; });
}
(void)({ const Value t22349 = S37_14715; ({ const Value t22350[] = {TX(1259), Value((-30.0)), d_14716, Value(0.4)}; invoke(t22349, NM(930), SITE(14549), t22350, uint32_t(4)); }); });
Value secs2_14718 = ({ const Value t22351 = S37_14715; ({ const Value t22352[] = {Value(2.2), Value(5.0)}; invoke(t22351, NM(140), SITE(14550), t22352, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22353 = S37_14715; ({ const Value t22354[] = {Value((num(secs2_14718) * 0.4))}; invoke(t22353, NM(881), SITE(14551), t22354, uint32_t(1)); }); })});
(void)({ const Value t22355 = S37_14715; ({ const Value t22356[] = {TX(1051), Value(({ Value t22357 = get(d_14716, NM(7), SITE(14552)); (num(t22357) - (num(get(d_14716, NM(139), SITE(14553))) * 0.3)); })), add(get(d_14716, NM(133), SITE(14554)), Value(0.05)), Value(90.0), made(SHAPE(223), {({ const Value t22358 = S37_14715; ({ const Value t22359[] = {Value(0.18), Value(0.4)}; invoke(t22358, NM(140), SITE(14555), t22359, uint32_t(2)); }); })})}; invoke(t22355, NM(960), SITE(14556), t22356, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22360 = S37_14715; ({ const Value t22361[] = {Value((num(secs2_14718) * 0.6))}; invoke(t22360, NM(881), SITE(14557), t22361, uint32_t(1)); }); })});
(void)({ const double t22362 = 0.0; set(d_14716, NM(791), Value(t22362), SITE(14558)); t22362; });
(void)({ const bool t22363 = false; set(d_14716, NM(999), Value(t22363), SITE(14559)); t22363; });
(void)({ const bool t22364 = false; set(d_14716, NM(950), Value(t22364), SITE(14560)); t22364; });
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 36966
static Sleeper g1422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14730 = c[0]; Value a2_14731 = c[1]; Value secs2_14732 = c[2]; 
Value t_14733 = secs2_14732;
while (less(t_14733, Value(0.0), 1)) {
{
Value s2_14734 = ({ const Value t22413 = S37_14730; ({ const Value t22414[] = {Value(2.5), Value(7.0)}; invoke(t22413, NM(140), SITE(14596), t22414, uint32_t(2)); }); }); Value k_14735 = ({ const Value t22415 = S37_14730; ({ const Value t22416[] = {TX(64), TX(64), TX(63), TX(63), TX(807), TX(997), TX(1044), TX(1271), TX(775), TX(780), TX(725)}; invoke(t22415, NM(946), SITE(14597), t22416, uint32_t(11)); }); });
(void)(t_14733 = Value((num(t_14733) - num(s2_14734))));
if (truthy(({ const bool t22417 = less(get(get(S37_14730, NM(966), SITE(14598)), NM(974), SITE(14599)), Value(0.55), 1); !t22417 ? Value(t22417) : get(S37_14730, NM(872), SITE(14600)); }))) {
{
(void)({ const Value t22418 = a2_14731; ({ const Value t22419[] = {get(S37_14730, NM(872), SITE(14601))}; invoke(t22418, NM(116), SITE(14602), t22419, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22420 = a2_14731; ({ const Value t22421[] = {({ const Value t22422 = S37_14730; ({ const Value t22423[] = {TX(861), TX(807), TX(983), TX(511)}; invoke(t22422, NM(946), SITE(14603), t22423, uint32_t(4)); }); }), Value(2.4)}; invoke(t22420, NM(949), SITE(14604), t22421, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_14735, TX(1271))) {
(void)({ const Value t22424 = a2_14731; ({ const Value t22425[] = {TX(1271), Value((-24.0))}; invoke(t22424, NM(994), SITE(14605), t22425, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t22426 = a2_14731; ({ const Value t22427[] = {k_14735, ((equal(k_14735, TX(1271)) || equal(k_14735, TX(775))) ? Value(3.3) : s2_14734), made(SHAPE(235), {((equal(k_14735, TX(63)) || equal(k_14735, TX(780))) ? TX(63) : get(a2_14731, NM(57), SITE(14606))), (truthy(({ const Value t22428 = S37_14730; ({ const Value t22429[] = {Value(0.3)}; invoke(t22428, NM(236), SITE(14609), t22429, uint32_t(1)); }); })) ? Value((-num(get(a2_14731, NM(139), SITE(14607))))) : get(a2_14731, NM(139), SITE(14608)))})}; invoke(t22426, NM(949), SITE(14610), t22427, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 37052
static Sleeper g1429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14762 = c[0]; Value a2_14763 = c[1]; Value car3_14764 = c[2]; 
(void)({ const Value t22569 = S37_14762; ({ const Value t22570[] = {TX(1164), Value((-18.0)), a2_14763}; invoke(t22569, NM(930), SITE(14704), t22570, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22571 = a2_14763; ({ const Value t22572[] = {TX(1165), ({ const Value t22573 = S37_14762; ({ const Value t22574[] = {Value(4.0), Value(9.0)}; invoke(t22573, NM(140), SITE(14705), t22574, uint32_t(2)); }); }), made(SHAPE(209), {Value((-1.0))})}; invoke(t22571, NM(949), SITE(14706), t22572, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22575 = a2_14763; ({ const Value t22576[] = {TX(64), Value(2.0), made(SHAPE(118), {TX(826)})}; invoke(t22575, NM(949), SITE(14707), t22576, uint32_t(3)); }); })});
if (truthy(({ const Value t22577 = S37_14762; ({ const Value t22578[] = {Value(0.4)}; invoke(t22577, NM(236), SITE(14708), t22578, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22579 = a2_14763; ({ const Value t22580[] = {TX(1044), Value(2.0)}; invoke(t22579, NM(949), SITE(14709), t22580, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38316
Value w1449(const Call& c) { (void)c;   const Value S37_14850 = c.fn->held_()[0];  Value a2_14857 = c[0]; Value i_14858 = c[1]; 
return listed({a2_14857, ({ Value t23159 = ({ Value t23158 = add(get(S37_14850, NM(7), SITE(15071)), Value(0.4)); add(t23158, ({ const Value t23156 = S37_14850; ({ const Value t23157[] = {Value(0.0), Value(2.4)}; invoke(t23156, NM(140), SITE(15072), t23157, uint32_t(2)); }); })); }); add(t23159, Value((num(i_14858) * 0.1))); })});
}
// function 38379
static Sleeper g1462(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_14883 = c.fn->held_()[0]; const Value a2_14880 = c.fn->held_()[1]; const Value b_14881 = c.fn->held_()[2];  
while (!truthy(get(g_14883, NM(955), SITE(15199)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t23344 = (num(({ Value t23343 = get(a2_14880, NM(7), SITE(15200)); add(t23343, get(b_14881, NM(7), SITE(15201))); })) / 2.0); set(g_14883, NM(7), Value(t23344), SITE(15202)); t23344; });
(void)({ const bool t23345 = false; set(g_14883, NM(979), Value(t23345), SITE(15203)); t23345; });
}
}
co_return undefined;
}
Value w1462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 38664
Value f1507(Value a2_14982) { Globals& G = *now_; 
if (truthy(get(a2_14982, NM(963), SITE(15566)))) {
return ({ const Value t23894 = ({ Value t23893 = G.THING_1333; element(t23893, get(a2_14982, NM(963), SITE(15567))); }); truthy(t23894) ? t23894 : null; });
}
Value k_14983 = ({ const Value t23895 = get(a2_14982, NM(158), SITE(15568)); truthy(t23895) ? t23895 : Value(1.0); });
if (truthy(get(a2_14982, NM(973), SITE(15569)))) {
{
Value B13_14984 = ({ Value t23896 = G.BEASTS_1112; element(t23896, get(a2_14982, NM(973), SITE(15570))); }); double h4_14985 = (truthy(B13_14984) ? (num(({ const Value t23898 = get(B13_14984, NM(314), SITE(15571)); truthy(t23898) ? t23898 : ({ const Value t23897[] = {Value(0.2), Value((num(get(B13_14984, NM(444), SITE(15572))) * 0.62))}; call(G.max7_1328, undefined, t23897, uint32_t(2)); }); })) * num(k_14983)) : 0.3);
return listed({Value(h4_14985), ({ const Value t23899[] = {Value(0.1), Value((h4_14985 * 0.3))}; call(G.max7_1328, undefined, t23899, uint32_t(2)); })});
}
}
return (((equal(get(a2_14982, NM(138), SITE(15573)), TX(1270)) || equal(get(a2_14982, NM(476), SITE(15574)), TX(1270))) || equal(get(a2_14982, NM(138), SITE(15575)), TX(670))) ? listed({Value((0.6 * num(k_14983))), Value(0.2)}) : listed({Value((0.22 * num(k_14983))), Value(0.16)}));
}
// board2 41848
Value f1562(Value K_15351, double X_15352, Value g_15353) { Globals& G = *now_; 
const Value t24860 = K_15351; needObject(t24860); Value c2_15354 = get(t24860, NM(154), SITE(16515)); Value css12_15355 = get(t24860, NM(248), SITE(16516)); Value mixc17_15356 = get(t24860, NM(249), SITE(16517)); Value L3_15357 = get(t24860, NM(186), SITE(16518)); Value f3_15358 = get(t24860, NM(196), SITE(16519)); Value dz_15359 = get(t24860, NM(300), SITE(16520)); Value WHITE34_15360 = get(t24860, NM(1051), SITE(16521)); Value BLACK22_15361 = get(t24860, NM(1052), SITE(16522)); Value land2_15362 = get(t24860, NM(78), SITE(16523)); Value world_15363 = get(t24860, NM(144), SITE(16524)); double z_15364 = 36.9; double m3_15365 = (num(f3_15358) / num(add(Value(z_15364), dz_15359))); Value x_15366 = ({ const Value t24861 = K_15351; ({ const Value t24862[] = {Value(X_15352), Value(z_15364)}; invoke(t24861, NM(311), SITE(16525), t24862, uint32_t(2)); }); }); Value y_15367 = ({ const Value t24863 = K_15351; ({ const Value t24864[] = {({ const Value t24865 = world_15363; ({ const Value t24866[] = {Value(X_15352)}; invoke(t24865, NM(40), SITE(16526), t24866, uint32_t(1)); }); }), Value(z_15364)}; invoke(t24863, NM(312), SITE(16527), t24864, uint32_t(2)); }); }); double up6_15368 = (2.5 * m3_15365); double R4_15369 = 12.5; double lit7_15370 = (0.5 + (0.5 * (1.0 - num(get(L3_15357, NM(341), SITE(16528)))))); bool usa_15371 = equal(({ Value t24868; t24868 = ({ const Value t24869 = get(get(world_15363, NM(78), SITE(16529)), NM(613), SITE(16530)); if (t24869.none()) goto L24867; get(t24869, NM(614), SITE(16531)); }); L24867: t24868; }), TX(1404));
if ((less(x_15366, Value((num(get(get(K_15351, NM(107), SITE(16532)), NM(7), SITE(16533))) - 30.0)), 0) || less(x_15366, add(get(K_15351, NM(315), SITE(16534)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_15362; undefined; });
(void)({ const Value t24871 = ({ const Value t24870[] = {get(L3_15357, NM(48), SITE(16535)), Value(0.9)}; call(css12_15355, undefined, t24870, uint32_t(2)); }); set(c2_15354, NM(173), t24871, SITE(16536)); t24871; });
(void)({ const double t24872 = 1.2; set(c2_15354, NM(177), Value(t24872), SITE(16537)); t24872; });
(void)({ const Value t24873 = c2_15354; invoke(t24873, NM(174), SITE(16538), nullptr, uint32_t(0)); });
(void)({ const Value t24874 = c2_15354; ({ const Value t24875[] = {x_15366, y_15367}; invoke(t24874, NM(181), SITE(16539), t24875, uint32_t(2)); }); });
(void)({ const Value t24876 = c2_15354; ({ const Value t24877[] = {x_15366, Value(((num(y_15367) - up6_15368) + (R4_15369 * 0.6)))}; invoke(t24876, NM(180), SITE(16540), t24877, uint32_t(2)); }); });
(void)({ const Value t24878 = c2_15354; invoke(t24878, NM(178), SITE(16541), nullptr, uint32_t(0)); });
(void)({ const Value t24879 = c2_15354; invoke(t24879, NM(174), SITE(16542), nullptr, uint32_t(0)); });
if (usa_15371) {
{
(void)({ const Value t24880 = c2_15354; ({ const Value t24881[] = {x_15366, Value(((num(y_15367) - up6_15368) - R4_15369))}; invoke(t24880, NM(181), SITE(16543), t24881, uint32_t(2)); }); });
(void)({ const Value t24882 = c2_15354; ({ const Value t24883[] = {add(x_15366, Value(R4_15369)), Value((num(y_15367) - up6_15368))}; invoke(t24882, NM(180), SITE(16544), t24883, uint32_t(2)); }); });
(void)({ const Value t24884 = c2_15354; ({ const Value t24885[] = {x_15366, Value(((num(y_15367) - up6_15368) + R4_15369))}; invoke(t24884, NM(180), SITE(16545), t24885, uint32_t(2)); }); });
(void)({ const Value t24886 = c2_15354; ({ const Value t24887[] = {Value((num(x_15366) - R4_15369)), Value((num(y_15367) - up6_15368))}; invoke(t24886, NM(180), SITE(16546), t24887, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24888 = c2_15354; ({ const Value t24889[] = {x_15366, Value(((num(y_15367) - up6_15368) - (R4_15369 * 1.05)))}; invoke(t24888, NM(181), SITE(16547), t24889, uint32_t(2)); }); });
(void)({ const Value t24890 = c2_15354; ({ const Value t24891[] = {add(x_15366, Value((R4_15369 * 1.1))), Value(((num(y_15367) - up6_15368) + (R4_15369 * 0.8)))}; invoke(t24890, NM(180), SITE(16548), t24891, uint32_t(2)); }); });
(void)({ const Value t24892 = c2_15354; ({ const Value t24893[] = {Value((num(x_15366) - (R4_15369 * 1.1))), Value(((num(y_15367) - up6_15368) + (R4_15369 * 0.8)))}; invoke(t24892, NM(180), SITE(16549), t24893, uint32_t(2)); }); });
}
}
(void)({ const Value t24894 = c2_15354; invoke(t24894, NM(179), SITE(16550), nullptr, uint32_t(0)); });
(void)({ const Value t24897 = ({ const Value t24895[] = {({ const Value t24896[] = {get(L3_15357, NM(78), SITE(16551)), (usa_15371 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE34_15360), Value((0.85 * lit7_15370))}; call(mixc17_15356, undefined, t24896, uint32_t(3)); })}; call(css12_15355, undefined, t24895, uint32_t(1)); }); set(c2_15354, NM(25), t24897, SITE(16552)); t24897; });
(void)({ const Value t24898 = c2_15354; invoke(t24898, NM(176), SITE(16553), nullptr, uint32_t(0)); });
(void)({ const Value t24899 = TX(86); set(c2_15354, NM(171), t24899, SITE(16554)); t24899; });
(void)({ const Value t24902 = (usa_15371 ? TX(379) : ({ const Value t24900[] = {({ const Value t24901[] = {get(L3_15357, NM(78), SITE(16555)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit7_15370)}; call(mixc17_15356, undefined, t24901, uint32_t(3)); })}; call(css12_15355, undefined, t24900, uint32_t(1)); })); set(c2_15354, NM(173), t24902, SITE(16556)); t24902; });
(void)({ const double t24903 = (usa_15371 ? 1.2 : 2.4); set(c2_15354, NM(177), Value(t24903), SITE(16557)); t24903; });
(void)({ const Value t24904 = c2_15354; invoke(t24904, NM(178), SITE(16558), nullptr, uint32_t(0)); });
Value B13_15372 = ({ const Value t24909 = ({ Value t24906; t24906 = ({ const Value t24907 = get(get(get(K_15351, NM(144), SITE(16559)), NM(78), SITE(16560)), NM(1044), SITE(16561)); if (t24907.none()) goto L24905; element(t24907, get(g_15353, NM(158), SITE(16562))); }); L24905: t24906; }); truthy(t24909) ? t24909 : ({ Value t24908 = G.BEASTS_1112; element(t24908, get(g_15353, NM(158), SITE(16563))); }); });
if (!truthy(B13_15372)) {
return undefined;
}
Value dark5_15373 = TX(379); Value tall2_15374 = ({ const Value t24910 = get(B13_15372, NM(1029), SITE(16564)); truthy(t24910) ? t24910 : get(B13_15372, NM(444), SITE(16565)); }); double k_15375 = (({ double t24911 = (10.5 / num(tall2_15374)); Jmin(t24911, (14.0 / (truthy(get(B13_15372, NM(314), SITE(16568))) ? (num(get(B13_15372, NM(314), SITE(16566))) * 2.0) : (num(get(B13_15372, NM(444), SITE(16567))) * 1.9)))); }) * (usa_15371 ? 1.05 : 0.82)); double yy_15376 = ({ double t24912 = (num(y_15367) - up6_15368); (t24912 + (usa_15371 ? ((num(tall2_15374) * k_15375) / 2.0) : (R4_15369 * 0.56))); });
(void)({ const Value t24913 = c2_15354; invoke(t24913, NM(31), SITE(16569), nullptr, uint32_t(0)); });
if (truthy(get(B13_15372, NM(322), SITE(16570)))) {
(void)({ const Value t24914 = B13_15372; ({ const Value t24915[] = {c2_15354, x_15366, Value(yy_15376), Value(k_15375), made(SHAPE(312), {Value(1.0), Value(0.0), Value(function(w1563, "tone", 0, {dark5_15373}, 2)), dark5_15373, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t24914, NM(322), SITE(16571), t24915, uint32_t(5)); }); });
} else {
(void)({ Value t24917; t24917 = ({ const Value t24918 = K_15351; const Value t24919 = get(t24918, NM(396), SITE(16572)); if (t24919.none()) goto L24916; ({ const Value t24920[] = {get(g_15353, NM(158), SITE(16573)), x_15366, Value(yy_15376), Value(k_15375), dark5_15373}; call(t24919, t24918, t24920, uint32_t(5)); }); }); L24916: t24917; });
}
(void)({ const Value t24921 = c2_15354; invoke(t24921, NM(38), SITE(16574), nullptr, uint32_t(0)); });
return undefined;
}
// function 42821
Value w1579(const Call& c) { (void)c;     Value l_15527 = c[0]; 
return Value(less(lengthOf(l_15527, SITE(16766)), Value(2.0), 1));
}
// laced 47250
Value f1717(Value sp_16578, Value m3_16579, double l_16580, Value blur3_16581, Value ctx_16370, Value tone3_16388, Value base10_16398, Value o_16375, Value roll4_16397, Value dir_16379) { Globals& G = *now_; 
double q2_16582 = (num(get(sp_16578, NM(1099), SITE(18388))) - 0.03);
(void)({ const Value t27573 = base10_16398; set(ctx_16370, NM(45), t27573, SITE(18389)); t27573; });
(void)f1718(0.0, 1.0, ({ const Value t27574[] = {TX(1585)}; call(tone3_16388, undefined, t27574, uint32_t(1)); }), ctx_16370);
(void)f1718(0.0, 0.5, ({ const Value t27575[] = {TX(1586)}; call(tone3_16388, undefined, t27575, uint32_t(1)); }), ctx_16370);
if (less(blur3_16581, Value(1.0), 0)) {
for (Walk t27576(listed({listed({Value(0.034), TX(1587), Value(0.7)}), listed({Value(0.021), ({ const Value t27578[] = {m3_16579, TX(1545), Value(0.3)}; call(G.mix5_1502, undefined, t27578, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t27579[] = {m3_16579, TX(288), Value(0.5)}; call(G.mix5_1502, undefined, t27579, uint32_t(3)); }), Value(1.0)})})); t27576.next();) { const Value t27577 = listOf(t27576.now()); Value w_16594 = element(t27577, 0.0); Value h4_16595 = element(t27577, 1.0); Value v_16596 = element(t27577, 2.0);
{
(void)({ const double t27580 = Jmax(num(w_16594), (less(w_16594, Value(0.03), 1) ? 0.0 : (0.5 * l_16580))); set(ctx_16370, NM(177), Value(t27580), SITE(18390)); t27580; });
(void)({ const Value t27582 = ({ const Value t27581[] = {h4_16595}; call(tone3_16388, undefined, t27581, uint32_t(1)); }); set(ctx_16370, NM(173), t27582, SITE(18391)); t27582; });
(void)({ const double t27584 = ({ double t27583 = (num(base10_16398) * num(v_16596)); (t27583 * (1.0 - (0.85 * num(blur3_16581)))); }); set(ctx_16370, NM(45), Value(t27584), SITE(18392)); t27584; });
(void)({ const Value t27585 = ctx_16370; ({ const Value t27586[] = {element(sp_16578, 0.0)}; invoke(t27585, NM(178), SITE(18393), t27586, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_16581)) {
{
(void)({ const double t27587 = ((num(base10_16398) * 0.34) * num(blur3_16581)); set(ctx_16370, NM(45), Value(t27587), SITE(18394)); t27587; });
(void)f1718(0.16, q2_16582, ({ const Value t27588[] = {m3_16579}; call(tone3_16388, undefined, t27588, uint32_t(1)); }), ctx_16370);
}
}
(void)({ const Value t27589 = base10_16398; set(ctx_16370, NM(45), t27589, SITE(18395)); t27589; });
(void)f1718(q2_16582, 1.0, f1719(q2_16582, 1.0, listed({listed({Value(0.0), ({ const Value t27590[] = {m3_16579, TX(1545), Value(0.6)}; call(G.mix5_1502, undefined, t27590, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t27591[] = {m3_16579, TX(1545), Value(0.25)}; call(G.mix5_1502, undefined, t27591, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t27592[] = {m3_16579, TX(288), Value(0.12)}; call(G.mix5_1502, undefined, t27592, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t27593[] = {m3_16579, TX(1545), Value(0.34)}; call(G.mix5_1502, undefined, t27593, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t27594[] = {m3_16579, TX(288), Value(0.6)}; call(G.mix5_1502, undefined, t27594, uint32_t(3)); })}), listed({Value(0.9), m3_16579}), listed({Value(1.0), ({ const Value t27595[] = {m3_16579, TX(1545), Value(0.55)}; call(G.mix5_1502, undefined, t27595, uint32_t(3)); })})}), ctx_16370, tone3_16388), ctx_16370);
if (truthy(({ const Value t27596 = get(o_16375, NM(1064), SITE(18396)); !truthy(t27596) ? t27596 : get(ctx_16370, NM(1148), SITE(18397)); }))) {
(void)f1718(q2_16582, 1.0, f1716((num(roll4_16397) * num(dir_16379)), 0.7, ctx_16370), ctx_16370);
}
(void)f1718(0.0, 0.17, f1719(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t27597[] = {m3_16579, TX(288), Value(0.4)}; call(G.mix5_1502, undefined, t27597, uint32_t(3)); })}), listed({Value(0.6), m3_16579}), listed({Value(1.0), ({ const Value t27598[] = {m3_16579, TX(1545), Value(0.55)}; call(G.mix5_1502, undefined, t27598, uint32_t(3)); })})}), ctx_16370, tone3_16388), ctx_16370);
(void)({ const Value t27599 = ctx_16370; invoke(t27599, NM(174), SITE(18398), nullptr, uint32_t(0)); });
for (Walk t27600(listed({Value(1.0), Value((-1.0))})); t27600.next();) { Value s2_16597 = t27600.now();
{
(void)({ const Value t27601 = ctx_16370; ({ const Value t27602[] = {Value(0.0), Value((0.085 * num(s2_16597)))}; invoke(t27601, NM(181), SITE(18399), t27602, uint32_t(2)); }); });
(void)({ const Value t27603 = ctx_16370; ({ const Value t27604[] = {Value((0.2 * num(s2_16597))), Value((0.1 * num(s2_16597))), Value((0.33 * num(s2_16597))), Value((0.055 * num(s2_16597)))}; invoke(t27603, NM(227), SITE(18400), t27604, uint32_t(4)); }); });
(void)({ const Value t27605 = ctx_16370; ({ const Value t27606[] = {Value((0.36 * num(s2_16597))), Value(0.0), Value((0.3 * num(s2_16597))), Value(((-0.03) * num(s2_16597)))}; invoke(t27605, NM(227), SITE(18401), t27606, uint32_t(4)); }); });
(void)({ const Value t27607 = ctx_16370; ({ const Value t27608[] = {Value((0.16 * num(s2_16597))), Value(((-0.02) * num(s2_16597))), Value(0.0), Value(((-0.085) * num(s2_16597)))}; invoke(t27607, NM(227), SITE(18402), t27608, uint32_t(4)); }); });
}
}
(void)({ const Value t27611 = ({ const Value t27609[] = {({ const Value t27610[] = {m3_16579, TX(288), Value(0.35)}; call(G.mix5_1502, undefined, t27610, uint32_t(3)); })}; call(tone3_16388, undefined, t27609, uint32_t(1)); }); set(ctx_16370, NM(25), t27611, SITE(18403)); t27611; });
(void)({ const double t27612 = (num(base10_16398) * (1.0 - (0.8 * num(blur3_16581)))); set(ctx_16370, NM(45), Value(t27612), SITE(18404)); t27612; });
(void)({ const Value t27613 = ctx_16370; invoke(t27613, NM(176), SITE(18405), nullptr, uint32_t(0)); });
(void)({ const double t27614 = (0.7 * l_16580); set(ctx_16370, NM(177), Value(t27614), SITE(18406)); t27614; });
(void)({ const Value t27615 = TX(1588); set(ctx_16370, NM(173), t27615, SITE(18407)); t27615; });
(void)({ const Value t27616 = ctx_16370; invoke(t27616, NM(178), SITE(18408), nullptr, uint32_t(0)); });
(void)({ const Value t27617 = base10_16398; set(ctx_16370, NM(45), t27617, SITE(18409)); t27617; });
(void)f1718(0.0, 0.08, f1719(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t27618[] = {m3_16579, TX(288), Value(0.7)}; call(G.mix5_1502, undefined, t27618, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t27619[] = {m3_16579, TX(1545), Value(0.2)}; call(G.mix5_1502, undefined, t27619, uint32_t(3)); })})}), ctx_16370, tone3_16388), ctx_16370);
return undefined;
}
// edge2 52247
Value f1814(Value shapes9_17807, Value mid5_17808) { 
Value best2_17809 = null;
for (Walk t30071(shapes9_17807); t30071.next();) { Value P15_17810 = t30071.now();
{
double top3_17811 = num(({ const Value t30072 = global(NM(14), SITE(19801)); ({ Arr* t30073 = array(1); spread(t30073, ({ const Value t30074 = P15_17810; ({ const Value t30075[] = {Value(function(w1815, "", 1, {}, 2))}; invoke(t30074, NM(16), SITE(19802), t30075, uint32_t(1)); }); })); const Value t30073r = invoke(t30072, NM(303), SITE(19803), t30073->a, uint32_t(t30073->n)); keep(t30073); t30073r; }); })); Value foot8_17812 = ({ const Value t30076 = P15_17810; ({ const Value t30077[] = {Value(function(w1816, "", 2, {}, 2))}; invoke(t30076, NM(459), SITE(19804), t30077, uint32_t(1)); }); });
if (truthy(({ const Value t30079 = best2_17809; !truthy(t30079) ? t30079 : Value(({ Value t30078 = element(foot8_17812, 0.0); less(t30078, element(element(best2_17809, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_17809 = listed({foot8_17812, ({ const Value t30082 = ({ const Value t30080 = P15_17810; ({ const Value t30081[] = {Value(function(w1817, "", 1, {Value(top3_17811)}, 2))}; invoke(t30080, NM(52), SITE(19805), t30081, uint32_t(1)); }); }); ({ const Value t30083[] = {Value(function(w1818, "", 2, {}, 2))}; invoke(t30082, NM(459), SITE(19806), t30083, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t30085 = best2_17809; !truthy(t30085) ? t30085 : Value((({ Value t30084 = element(element(best2_17809, 1.0), 1.0); (num(t30084) - num(element(element(best2_17809, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_17809, 0.0), 0.0)) - num(mid5_17808))), element(element(best2_17809, 0.0), 1.0), Value((num(element(element(best2_17809, 1.0), 0.0)) - num(mid5_17808))), element(element(best2_17809, 1.0), 1.0)}) : null);
}
// function 52250
Value w1815(const Call& c) { (void)c;     Value p_17813 = c[0]; 
return element(p_17813, 1.0);
}
// function 54074
Value w1833(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17904 = c[0]; 
(void)({ const Value t30385 = p2_17904; ({ const Value t30386[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1712), G.INK5_1749, Value(0.01)}; invoke(t30385, NM(152), SITE(19945), t30386, uint32_t(7)); }); });
return undefined;
}
// wash4 55049
Value f1900(Value l_18386, Value q2_18387, Value c2_18340, Value K_18338, Value R4_18339, Value PX_18341, Value css12_18344, double shown3_18354, Value parts4_18361) { Globals& G = *now_; 
Value k_18388 = f1898(Value((num(({ Value t31334 = get(q2_18387, NM(120), SITE(20511)); add(t31334, get(q2_18387, NM(121), SITE(20512))); })) / 2.0)), parts4_18361); Value C6_18389 = f1893(({ const Value t31335 = get(k_18388, NM(306), SITE(20513)); ({ const Value t31336[] = {Value(function(w1901, "", 2, {q2_18387}, 2))}; invoke(t31335, NM(16), SITE(20514), t31336, uint32_t(1)); }); }), K_18338);
(void)({ const Value t31337 = c2_18340; invoke(t31337, NM(174), SITE(20515), nullptr, uint32_t(0)); });
for (Walk t31338(l_18386); t31338.next();) { Value e_18392 = t31338.now();
(void)({ const Value t31339[] = {K_18338, R4_18339, get(e_18392, NM(120), SITE(20516)), get(e_18392, NM(121), SITE(20517)), get(e_18392, NM(898), SITE(20518)), get(e_18392, NM(899), SITE(20519))}; call(G.piece_1802, undefined, t31339, uint32_t(6)); });
}
if (({ Value t31340 = get(q2_18387, NM(1318), SITE(20520)); !equal(t31340, ({ 0.0; undefined; })); })) {
{
Value x02_18393 = ({ const Value t31341[] = {get(q2_18387, NM(236), SITE(20521)), Value(30.0)}; call(PX_18341, undefined, t31341, uint32_t(2)); }); Value x12_18394 = ({ const Value t31342[] = {get(q2_18387, NM(152), SITE(20522)), Value(30.0)}; call(PX_18341, undefined, t31342, uint32_t(2)); }); Value g_18395 = ({ const Value t31343 = c2_18340; ({ const Value t31344[] = {x02_18393, Value(0.0), x12_18394, Value(0.0)}; invoke(t31343, NM(280), SITE(20523), t31344, uint32_t(4)); }); });
(void)({ const Value t31345 = g_18395; ({ const Value t31346[] = {Value(0.0), ({ const Value t31347[] = {C6_18389, Value(((0.9 * num(get(q2_18387, NM(1318), SITE(20524)))) * shown3_18354))}; call(css12_18344, undefined, t31347, uint32_t(2)); })}; invoke(t31345, NM(43), SITE(20525), t31346, uint32_t(2)); }); });
(void)({ const Value t31348 = g_18395; ({ const Value t31349[] = {Value(1.0), ({ const Value t31350[] = {C6_18389, Value(((0.9 * num(get(q2_18387, NM(1320), SITE(20526)))) * shown3_18354))}; call(css12_18344, undefined, t31350, uint32_t(2)); })}; invoke(t31348, NM(43), SITE(20527), t31349, uint32_t(2)); }); });
(void)({ const Value t31351 = g_18395; set(c2_18340, NM(25), t31351, SITE(20528)); t31351; });
}
} else {
(void)({ const Value t31353 = ({ const Value t31352[] = {C6_18389, Value(shown3_18354)}; call(css12_18344, undefined, t31352, uint32_t(2)); }); set(c2_18340, NM(25), t31353, SITE(20529)); t31353; });
}
(void)({ const Value t31354 = c2_18340; invoke(t31354, NM(176), SITE(20530), nullptr, uint32_t(0)); });
return undefined;
}
// function 55366
Value w1970(const Call& c) { (void)c;   const Value Q5_18551 = c.fn->held_()[0];  Value i_18709 = c[0]; 
return Value(f1967(element(Q5_18551, i_18709)));
}
// within4 58158
bool f2065(Value P16_19930, Value x_19931, Value y_19932) { 
bool on13_19933 = false;
{ double i_19934 = 0.0; double j_19935 = (num(lengthOf(P16_19930, SITE(22651))) - 1.0);
for (; ({ double t34934 = i_19934; less(Value(t34934), lengthOf(P16_19930, SITE(22652)), 0); }); (void)(j_19935 = ({ const double t34932 = i_19934; i_19934 = (t34932 + 1.0); t34932; }))) {
if ((({ bool t34935 = less(element(element(P16_19930, i_19934), 1.0), y_19932, 1); !(t34935 == less(element(element(P16_19930, j_19935), 1.0), y_19932, 1)); }) && less(x_19931, ({ double t34940 = ({ double t34939 = ({ double t34937 = ({ Value t34936 = element(element(P16_19930, j_19935), 0.0); (num(t34936) - num(element(element(P16_19930, i_19934), 0.0))); }); (t34937 * (num(y_19932) - num(element(element(P16_19930, i_19934), 1.0)))); }); (t34939 / ({ Value t34938 = element(element(P16_19930, j_19935), 1.0); (num(t34938) - num(element(element(P16_19930, i_19934), 1.0))); })); }); add(Value(t34940), element(element(P16_19930, i_19934), 0.0)); }), 0))) {
(void)(on13_19933 = !on13_19933);
}
} }
return on13_19933;
}
// function 59098
Value w2152(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36502 = c2_19412->v; invoke(t36502, NM(176), SITE(23489), nullptr, uint32_t(0)); });
}
// stones 60381
Value f2228(Value g_21171, Value zf_21172, Box* X02_19547, Box* X12_19548, Box* f3_19433, Box* dz_19425, Box* smear_19513, Box* PX_19448, Box* PY_19449, Value world_19414, Box* c2_19412, Box* along3_19630, Box* L3_19469, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
double a2_21173 = ({ Value t38204 = get(g_21171, NM(120), SITE(24480)); Jmax(num(t38204), (num(X02_19547->v) - 6.0)); }); double b_21174 = ({ Value t38205 = get(g_21171, NM(121), SITE(24481)); Jmin(num(t38205), num(add(X12_19548->v, Value(6.0)))); });
if ((b_21174 <= a2_21173)) {
return undefined;
}
double m3_21175 = (num(f3_19433->v) / num(add(({ const Value t38206[] = {Value(((a2_21173 + b_21174) / 2.0))}; call(zf_21172, undefined, t38206, uint32_t(1)); }), dz_19425->v))); double fade2_21176 = (1.0 - (0.7 * num(({ const Value t38207[] = {Value(((num(smear_19513->v) * m3_21175) / 16.0))}; call(G.clamp4_224, undefined, t38207, uint32_t(1)); })))); bool wall5_21177 = equal(get(g_21171, NM(56), SITE(24482)), Value(1.0));
(void)({ const Value t38208 = c2_19412->v; invoke(t38208, NM(174), SITE(24483), nullptr, uint32_t(0)); });
if (wall5_21177) {
{
Value XS_21182 = f2210(Value(a2_21173), Value(b_21174), Value(3.0));
(void)({ const Value t38209 = XS_21182; ({ const Value t38210[] = {Value(function(w2231, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), zf_21172, Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), g_21171, Value(m3_21175)}, 2))}; invoke(t38209, NM(21), SITE(24484), t38210, uint32_t(1)); }); });
{ double i_21187 = (num(lengthOf(XS_21182, SITE(24485))) - 1.0);
for (; (i_21187 >= 0.0); (i_21187 = (i_21187 - 1.0))) {
(void)({ const Value t38212 = c2_19412->v; ({ Arr* t38213 = array(1); spread(t38213, f2229(element(XS_21182, i_21187), PX_19448, zf_21172, PY_19449, world_19414, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); const Value t38213r = invoke(t38212, NM(180), SITE(24486), t38213->a, uint32_t(t38213->n)); keep(t38213); t38213r; }); });
} }
(void)({ const Value t38214 = c2_19412->v; invoke(t38214, NM(179), SITE(24487), nullptr, uint32_t(0)); });
}
} else {
{ double X_21188 = (std::ceil(((a2_21173 + 0.9) / 5.0)) * 5.0);
for (; (X_21188 < (b_21174 - 0.9)); (void)(X_21188 = (X_21188 + 5.0))) {
{
const Value t38216 = listOf(f2229(Value(X_21188), PX_19448, zf_21172, PY_19449, world_19414, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); Value x_21189 = element(t38216, 0.0); Value y_21190 = element(t38216, 1.0); double W9_21191 = ((1.7 * m3_21175) + ((num(smear_19513->v) * m3_21175) * 0.5));
(void)({ const Value t38217 = c2_19412->v; ({ const Value t38218[] = {x_21189, Value((num(y_21190) - (0.55 * m3_21175))), Value(W9_21191), Value(((0.55 * m3_21175) + 1.0))}; invoke(t38217, NM(229), SITE(24488), t38218, uint32_t(4)); }); });
}
} }
}
(void)({ Value t38223 = c2_19412->v; ({ const Value t38222 = ({ const Value t38219[] = {({ const Value t38220 = L3_19469->v; ({ const Value t38221[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t38220, NM(282), SITE(24489), t38221, uint32_t(1)); }); })}; call(G.css2_1815, undefined, t38219, uint32_t(1)); }); set(t38223, NM(25), t38222, SITE(24490)); t38222; }); });
(void)({ const Value t38224 = c2_19412->v; invoke(t38224, NM(176), SITE(24491), nullptr, uint32_t(0)); });
(void)({ Value t38230 = c2_19412->v; ({ const Value t38229 = ({ const Value t38225[] = {({ const Value t38226[] = {({ const Value t38227 = L3_19469->v; ({ const Value t38228[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t38227, NM(282), SITE(24492), t38228, uint32_t(1)); }); }), G.BLACK7_1894, Value(0.42)}; call(G.mixc2_1816, undefined, t38226, uint32_t(3)); }), Value(0.6)}; call(G.css2_1815, undefined, t38225, uint32_t(2)); }); set(t38230, NM(173), t38229, SITE(24493)); t38229; }); });
(void)({ const double t38231 = 0.9; set(c2_19412->v, NM(177), Value(t38231), SITE(24494)); t38231; });
(void)({ const Value t38232 = c2_19412->v; invoke(t38232, NM(178), SITE(24495), nullptr, uint32_t(0)); });
if ((wall5_21177 && (fade2_21176 > 0.35))) {
{
(void)({ const Value t38233 = c2_19412->v; invoke(t38233, NM(174), SITE(24496), nullptr, uint32_t(0)); });
{ double X_21192 = (std::ceil((a2_21173 / 1.1)) * 1.1);
for (; (X_21192 < b_21174); (void)(X_21192 = (X_21192 + 1.1))) {
{
double j_21193 = Jround((X_21192 / 1.1)); const Value t38235 = listOf(f2229(Value(X_21192), PX_19448, zf_21172, PY_19449, world_19414, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); Value x_21194 = element(t38235, 0.0); Value y_21195 = element(t38235, 1.0); double h5_21196 = (f2230(Value(X_21192), g_21171, m3_21175) / 0.78); double u_21197 = (truthy(double(i32(j_21193) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t38236 = c2_19412->v; ({ const Value t38237[] = {x_21194, Value((num(y_21195) - (u_21197 * h5_21196)))}; invoke(t38236, NM(181), SITE(24497), t38237, uint32_t(2)); }); });
(void)({ const Value t38238 = c2_19412->v; ({ const Value t38239[] = {x_21194, Value((num(y_21195) - (Jmin(0.78, (u_21197 + 0.38)) * h5_21196)))}; invoke(t38238, NM(180), SITE(24498), t38239, uint32_t(2)); }); });
}
} }
(void)({ const Value t38240 = f2210(Value(a2_21173), Value(b_21174), Value(3.0)); ({ const Value t38241[] = {Value(function(w2232, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), zf_21172, Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), g_21171, Value(m3_21175)}, 2))}; invoke(t38240, NM(21), SITE(24499), t38241, uint32_t(1)); }); });
(void)({ Value t38246 = c2_19412->v; ({ const Value t38245 = ({ const Value t38242[] = {({ const Value t38243 = L3_19469->v; ({ const Value t38244[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t38243, NM(282), SITE(24500), t38244, uint32_t(1)); }); }), Value((0.8 * fade2_21176))}; call(G.css2_1815, undefined, t38242, uint32_t(2)); }); set(t38246, NM(173), t38245, SITE(24501)); t38245; }); });
(void)({ const double t38247 = 0.7; set(c2_19412->v, NM(177), Value(t38247), SITE(24502)); t38247; });
(void)({ const Value t38248 = c2_19412->v; invoke(t38248, NM(178), SITE(24503), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60928
Value w2274(const Call& c) { (void)c;   Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21495 = c[0]; 
return listed({({ Value t39097 = element(q2_21495, 0.0); f2318(t39097, element(q2_21495, 2.0), carX_19443, s2_19435, f3_19433, dz_19425); }), Value((({ Value t39098 = element(q2_21495, 1.0); f2319(t39098, element(q2_21495, 2.0), yh_19445, H0_19442, f3_19433, dz_19425); }) + 0.6))});
}
// function 60937
Value w2276(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21499 = c[0]; Value i_21500 = c[1]; 
return (truthy(i_21500) ? ({ const Value t39099 = c2_19412->v; ({ Arr* t39100 = array(1); spread(t39100, q2_21499); const Value t39100r = invoke(t39099, NM(180), SITE(25016), t39100->a, uint32_t(t39100->n)); keep(t39100); t39100r; }); }) : ({ const Value t39101 = c2_19412->v; ({ Arr* t39102 = array(1); spread(t39102, q2_21499); const Value t39102r = invoke(t39101, NM(181), SITE(25017), t39102->a, uint32_t(t39102->n)); keep(t39102); t39102r; }); }));
}
// inTown2 60684
Value f2418(Value X_22253, Box* near13_19556) { 
return ({ const Value t40370 = near13_19556->v; ({ const Value t40371[] = {Value(function(w2419, "", 1, {X_22253}, 2))}; invoke(t40370, NM(55), SITE(25758), t40371, uint32_t(1)); }); });
}
// function 61659
Value w2452(const Call& c) { (void)c;     Value q2_22445 = c[0]; 
return get(q2_22445, NM(64), SITE(26128));
}
// over9 74316
Value f2750(Value K_24389, Value n3_24390, Value z_24391, Value i0_24392, Value N8_24393, Value x02_24394, Value dx_24395, Value SP_24396, Value Y_24397) { Globals& G = *now_; 
if ((equal(z_24391, Value(480.0)) && (less(({ Value t44956; t44956 = ({ const Value t44958 = get(({ Value t44957 = get(K_24389, NM(389), SITE(28684)); element(t44957, get(K_24389, NM(390), SITE(28685))); }), NM(437), SITE(28686)); if (t44958.none()) goto L44955; get(t44958, NM(438), SITE(28687)); }); L44955: t44956; }), Value(1.0), 1) || less(({ Value t44960; t44960 = ({ const Value t44962 = get(({ Value t44961 = get(K_24389, NM(389), SITE(28688)); element(t44961, get(K_24389, NM(392), SITE(28689))); }), NM(437), SITE(28690)); if (t44962.none()) goto L44959; get(t44962, NM(438), SITE(28691)); }); L44959: t44960; }), Value(1.0), 1)))) {
(void)f2744(K_24389);
}
Value A3_24398 = ({ Value t44963 = get(K_24389, NM(389), SITE(28692)); element(t44963, get(K_24389, NM(390), SITE(28693))); }); Value B13_24399 = ({ Value t44964 = get(K_24389, NM(389), SITE(28694)); element(t44964, get(K_24389, NM(392), SITE(28695))); }); const Value t44965 = K_24389; needObject(t44965); Value c2_24400 = get(t44965, NM(154), SITE(28696)); Value css12_24401 = get(t44965, NM(248), SITE(28697)); Value mixc17_24402 = get(t44965, NM(249), SITE(28698)); Value L3_24403 = get(t44965, NM(186), SITE(28699)); Value sharp_24404 = ({ const Value t44966[] = {({ const Value t44967 = get(A3_24398, NM(1570), SITE(28700)); truthy(t44967) ? t44967 : Value(0.0); }), ({ const Value t44968 = get(B13_24399, NM(1570), SITE(28701)); truthy(t44968) ? t44968 : Value(0.0); }), ({ const Value t44969 = get(K_24389, NM(1496), SITE(28702)); truthy(t44969) ? t44969 : Value(0.0); })}; call(G.mix3_225, undefined, t44966, uint32_t(3)); }); Value tables_24405 = ({ const Value t44970[] = {({ const Value t44971 = get(A3_24398, NM(1571), SITE(28703)); truthy(t44971) ? t44971 : Value(0.0); }), ({ const Value t44972 = get(B13_24399, NM(1571), SITE(28704)); truthy(t44972) ? t44972 : Value(0.0); }), ({ const Value t44973 = get(K_24389, NM(1496), SITE(28705)); truthy(t44973) ? t44973 : Value(0.0); })}; call(G.mix3_225, undefined, t44970, uint32_t(3)); }); Value air_24406 = ({ const Value t44974 = K_24389; ({ const Value t44975[] = {z_24391}; invoke(t44974, NM(307), SITE(28706), t44975, uint32_t(1)); }); }); Value sun_24407 = ({ const Value t44976[] = {Value(0.35), Value(1.0), ({ const Value t44977[] = {get(L3_24403, NM(277), SITE(28707)), Value(0.01), Value(0.12)}; call(G.ease_227, undefined, t44977, uint32_t(3)); })}; call(G.mix3_225, undefined, t44976, uint32_t(3)); });
if ((less(sharp_24404, Value(0.05), 1) && less(z_24391, Value(200.0), 1))) {
{
double M7_24408 = 100.0; Value R4_24409 = ({ Value t44979; t44979 = ({ const Value t44980 = get(get(K_24389, NM(78), SITE(28708)), NM(641), SITE(28709)); if (t44980.none()) goto L44978; element(t44980, n3_24390); }); L44978: t44979; }); Value lv_24410 = ({ const Value t44988 = ({ const Value t44987 = ({ Value t44982; t44982 = ({ const Value t44983 = get(A3_24398, NM(437), SITE(28710)); if (t44983.none()) goto L44981; get(t44983, NM(438), SITE(28711)); }); L44981: t44982; }); truthy(t44987) ? t44987 : ({ Value t44985; t44985 = ({ const Value t44986 = get(B13_24399, NM(437), SITE(28712)); if (t44986.none()) goto L44984; get(t44986, NM(438), SITE(28713)); }); L44984: t44985; }); }); truthy(t44988) ? t44988 : Value(0.0); }); Value V4_24411 = ({ const Value t44990 = G.over9_6622; Value t44989 = get(t44990, NM(182), SITE(28714)); if (!truthy(t44989)) { t44989 = ({ const Value t44991[] = {Value(1200.0)}; construct(global(NM(528), SITE(28716)), t44991, uint32_t(1)); }); set(t44990, NM(182), t44989, SITE(28715)); } t44989; });
{ double k_24415 = ((-2.0) * M7_24408);
for (; ({ double t44993 = k_24415; less(Value(t44993), add(add(N8_24393, Value(M7_24408)), Value(1.0)), 2); }); (k_24415 = (k_24415 + 1.0))) {
if (((k_24415 >= 0.0) && less(Value(k_24415), N8_24393, 0))) {
(void)({ double t44995 = (k_24415 + (2.0 * M7_24408)); ({ const Value t44994 = element(Y_24397, k_24415); put(V4_24411, Value(t44995), t44994); t44994; }); });
} else {
if (!truthy(R4_24409)) {
(void)({ double t44997 = (k_24415 + (2.0 * M7_24408)); ({ const Value t44996 = element(Y_24397, ((k_24415 < 0.0) ? 0.0 : (num(N8_24393) - 1.0))); put(V4_24411, Value(t44997), t44996); t44996; }); });
} else {
{
Value q2_24416 = ({ const Value t44998 = get(K_24389, NM(78), SITE(28717)); ({ const Value t44999[] = {n3_24390, get(K_24389, NM(196), SITE(28718)), add(i0_24392, Value(k_24415))}; invoke(t44998, NM(1404), SITE(28719), t44999, uint32_t(3)); }); });
(void)({ double t45004 = (k_24415 + (2.0 * M7_24408)); ({ const Value t45003 = ({ const Value t45000 = K_24389; ({ const Value t45001[] = {(truthy(element(get(R4_24409, NM(477), SITE(28723)), q2_24416)) ? Value(({ Value t45002 = element(get(R4_24409, NM(197), SITE(28720)), q2_24416); Jmax(num(t45002), num((less(element(get(R4_24409, NM(477), SITE(28721)), q2_24416), Value(1.0), 1) ? lv_24410 : Value(0.0)))); })) : element(get(R4_24409, NM(197), SITE(28722)), q2_24416)), z_24391}; invoke(t45000, NM(312), SITE(28724), t45001, uint32_t(2)); }); }); put(V4_24411, Value(t45004), t45003); t45003; }); });
}
}
}
} }
double from3_24413 = 0.0;
while (((from3_24413 > (-M7_24408)) && !({ Value t45005 = f2751(from3_24413, V4_24411, M7_24408); less(t45005, Value((num(f2751((from3_24413 - 1.0), V4_24411, M7_24408)) - 0.3)), 0); }))) {
(from3_24413 = (from3_24413 - 1.0));
}
if ((from3_24413 == (-M7_24408))) {
(void)(from3_24413 = ((-Jmod((Jmod(num(i0_24392), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t45006 = c2_24400; invoke(t45006, NM(174), SITE(28725), nullptr, uint32_t(0)); });
{ double i_24417 = from3_24413;
for (; ({ double t45008 = i_24417; less(Value(t45008), add(N8_24393, Value(3.0)), 0); }); (i_24417 = (i_24417 + 1.0))) {
{
if (!(({ Value t45009 = f2751(i_24417, V4_24411, M7_24408); less(t45009, f2751((i_24417 - 1.0), V4_24411, M7_24408), 0); }) && ({ Value t45010 = f2751(i_24417, V4_24411, M7_24408); less(t45010, f2751((i_24417 + 1.0), V4_24411, M7_24408), 2); }))) {
continue;
}
double e_24418 = i_24417; Value top3_24419 = f2751(i_24417, V4_24411, M7_24408);
while ((({ double t45011 = e_24418; less(Value(t45011), add(N8_24393, Value(M7_24408)), 0); }) && ({ Value t45012 = f2751((e_24418 + 1.0), V4_24411, M7_24408); less(t45012, Value((num(f2751(e_24418, V4_24411, M7_24408)) - 0.3)), 3); }))) {
(e_24418 = (e_24418 + 1.0));
}
double fall3_24420 = (num(f2751(e_24418, V4_24411, M7_24408)) - num(top3_24419));
if (((fall3_24420 < 3.0) || (e_24418 < (-1.0)))) {
{
(void)(i_24417 = ({ double t45013 = i_24417; Jmax(t45013, e_24418); }));
continue;
}
}
Value x_24421 = add(x02_24394, Value((i_24417 * num(SP_24396)))); Value xe_24422 = add(x02_24394, Value((e_24418 * num(SP_24396))));
(void)({ const Value t45014 = c2_24400; ({ const Value t45015[] = {x_24421, top3_24419}; invoke(t45014, NM(181), SITE(28726), t45015, uint32_t(2)); }); });
{ double q2_24424 = (i_24417 + 1.0);
for (; ({ double t45017 = q2_24424; (t45017 <= e_24418); }); (q2_24424 = (q2_24424 + 1.0))) {
(void)({ const Value t45018 = c2_24400; ({ const Value t45019[] = {add(x02_24394, Value((q2_24424 * num(SP_24396)))), f2751(q2_24424, V4_24411, M7_24408)}; invoke(t45018, NM(180), SITE(28727), t45019, uint32_t(2)); }); });
} }
double lean5_24423 = (({ double t45021 = (num(({ const Value t45020[] = {get(get(K_24389, NM(144), SITE(28728)), NM(131), SITE(28729)), add(Value(1801.0), n3_24390), add(i0_24392, Value(i_24417))}; call(G.hash_228, undefined, t45020, uint32_t(3)); })) - 0.35); (t45021 * (num(xe_24422) - num(x_24421))); }) * 0.7);
(void)({ const Value t45022 = c2_24400; ({ const Value t45023[] = {({ const Value t45024[] = {x_24421, xe_24422, Value(0.72)}; call(G.mix3_225, undefined, t45024, uint32_t(3)); }), add(f2751(e_24418, V4_24411, M7_24408), Value((fall3_24420 * 0.16))), add(x_24421, Value(lean5_24423)), add(top3_24419, Value((fall3_24420 * 0.9))), add(x_24421, Value((lean5_24423 * 0.4))), add(top3_24419, Value((fall3_24420 * 0.45)))}; invoke(t45022, NM(228), SITE(28730), t45023, uint32_t(6)); }); });
(void)({ const Value t45025 = c2_24400; ({ const Value t45026[] = {Value((num(x_24421) - ((num(xe_24422) - num(x_24421)) * 0.06))), add(top3_24419, Value((fall3_24420 * 0.2))), x_24421, top3_24419}; invoke(t45025, NM(227), SITE(28731), t45026, uint32_t(4)); }); });
(void)(i_24417 = e_24418);
}
} }
(void)({ const Value t45031 = ({ const Value t45027[] = {({ const Value t45028[] = {({ const Value t45029[] = {get(L3_24403, NM(78), SITE(28732)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc17_24402, undefined, t45029, uint32_t(3)); }), get(L3_24403, NM(289), SITE(28733)), Value((num(air_24406) * 0.7))}; call(mixc17_24402, undefined, t45028, uint32_t(3)); }), Value(({ double t45030 = ((0.42 * num(sharp_24404)) * num(sun_24407)); (t45030 * (0.3 + (0.7 * num(get(L3_24403, NM(278), SITE(28734)))))); }))}; call(css12_24401, undefined, t45027, uint32_t(2)); }); set(c2_24400, NM(25), t45031, SITE(28735)); t45031; });
(void)({ const Value t45032 = c2_24400; invoke(t45032, NM(176), SITE(28736), nullptr, uint32_t(0)); });
if (less(z_24391, Value(2700.0), 0)) {
{
(void)({ const Value t45033 = c2_24400; invoke(t45033, NM(174), SITE(28737), nullptr, uint32_t(0)); });
{ double i_24425 = 1.0;
for (; ({ double t45035 = i_24425; (t45035 < (num(N8_24393) - 1.0)); }); (i_24425 = (i_24425 + 1.0))) {
if ((({ Value t45036 = element(Y_24397, i_24425); less(t45036, element(Y_24397, (i_24425 - 1.0)), 0); }) || ({ Value t45037 = element(Y_24397, i_24425); less(t45037, element(Y_24397, (i_24425 + 1.0)), 0); }))) {
{
(void)({ const Value t45038 = c2_24400; ({ const Value t45039[] = {add(x02_24394, Value(((i_24425 - 0.5) * num(SP_24396)))), Value((num(({ Value t45040 = element(Y_24397, i_24425); add(t45040, element(Y_24397, (i_24425 - 1.0))); })) / 2.0))}; invoke(t45038, NM(181), SITE(28738), t45039, uint32_t(2)); }); });
(void)({ const Value t45041 = c2_24400; ({ const Value t45042[] = {add(x02_24394, Value((i_24425 * num(SP_24396)))), element(Y_24397, i_24425)}; invoke(t45041, NM(180), SITE(28739), t45042, uint32_t(2)); }); });
(void)({ const Value t45043 = c2_24400; ({ const Value t45044[] = {add(x02_24394, Value(((i_24425 + 0.5) * num(SP_24396)))), Value((num(({ Value t45045 = element(Y_24397, i_24425); add(t45045, element(Y_24397, (i_24425 + 1.0))); })) / 2.0))}; invoke(t45043, NM(180), SITE(28740), t45044, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t45050 = ({ const Value t45046[] = {({ const Value t45047[] = {G.WARM12_2341, G.WHITE11_2340, Value(0.4)}; call(mixc17_24402, undefined, t45047, uint32_t(3)); }), Value(({ double t45049 = ({ double t45048 = ((0.25 * num(sharp_24404)) * num(sun_24407)); (t45048 * num(get(L3_24403, NM(278), SITE(28741)))); }); (t45049 * (1.0 - num(air_24406))); }))}; call(css12_24401, undefined, t45046, uint32_t(2)); }); set(c2_24400, NM(173), t45050, SITE(28742)); t45050; });
(void)({ const double t45051 = 1.0; set(c2_24400, NM(177), Value(t45051), SITE(28743)); t45051; });
(void)({ const Value t45052 = c2_24400; invoke(t45052, NM(178), SITE(28744), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_24405, Value(0.05), 1) && less(z_24391, Value(1300.0), 1))) {
{
double m3_24426 = ({ Value t45053 = get(K_24389, NM(196), SITE(28745)); (num(t45053) / num(add(z_24391, get(K_24389, NM(300), SITE(28746))))); }); Value base10_24427 = ({ Value t45056 = ({ const Value t45054 = get(K_24389, NM(144), SITE(28747)); ({ const Value t45055[] = {get(K_24389, NM(77), SITE(28748))}; invoke(t45054, NM(40), SITE(28749), t45055, uint32_t(1)); }); }); add(t45056, Value((Jmin((num(z_24391) - 45.0), 5000.0) * 0.004))); }); double sheet10_24428 = (less(z_24391, Value(2600.0), 0) ? 120.0 : (less(z_24391, Value(5000.0), 0) ? 190.0 : (less(z_24391, Value(9000.0), 0) ? 330.0 : (less(z_24391, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_24429 = ({ const Value t45057[] = {({ const Value t45058[] = {get(L3_24403, NM(78), SITE(28750)), ({ const Value t45059 = L3_24403; ({ const Value t45060[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t45059, NM(282), SITE(28751), t45060, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_24402, undefined, t45058, uint32_t(3)); }), get(L3_24403, NM(289), SITE(28752)), Value((num(air_24406) * 0.75))}; call(mixc17_24402, undefined, t45057, uint32_t(3)); }); Value F6_24430 = ({ const Value t45061[] = {Value(0.65), Value(0.3), get(L3_24403, NM(341), SITE(28753))}; call(G.mix3_225, undefined, t45061, uint32_t(3)); });
Value T_2_24431 = ({ const Value t45062[] = {N8_24393}; construct(global(NM(528), SITE(28754)), t45062, uint32_t(1)); });
{ double i_24434 = 0.0;
for (; less(Value(i_24434), N8_24393, 0); (i_24434 = (i_24434 + 1.0))) {
(void)({ double t45067 = i_24434; ({ const double t45066 = ((num(({ const Value t45064 = get(K_24389, NM(78), SITE(28755)); ({ const Value t45065[] = {Value((num(add(i0_24392, Value(i_24434))) * num(dx_24395))), z_24391}; invoke(t45064, NM(53), SITE(28756), t45065, uint32_t(2)); }); })) - num(base10_24427)) / sheet10_24428); put(T_2_24431, Value(t45067), Value(t45066)); t45066; }); });
} }

(void)({ const Value t45068 = c2_24400; invoke(t45068, NM(174), SITE(28757), nullptr, uint32_t(0)); });
Value cr_24433 = Value(array());
{ double i_24436 = 0.0;
for (; less(Value(i_24436), N8_24393, 0); (i_24436 = (i_24436 + 1.0))) {
{
if (less(f2752(i_24436, T_2_24431), Value(0.84), 2)) {
continue;
}
double e_24437 = i_24436;
while ((({ double t45070 = e_24437; (t45070 < (num(N8_24393) - 1.0)); }) && less(f2752((e_24437 + 1.0), T_2_24431), Value(0.84), 1))) {
(e_24437 = (e_24437 + 1.0));
}
double h4_24438 = Jmax(2.0, ((0.34 * sheet10_24428) * m3_24426)); Value u_24441 = ({ double t45071 = i_24436; f2754(t45071, (i_24436 - 1.0), N8_24393, T_2_24431); }); Value v_24442 = ({ double t45072 = e_24437; f2754(t45072, (e_24437 + 1.0), N8_24393, T_2_24431); }); Value P15_24444 = ({ double t45073 = i_24436; f2755(t45073, (i_24436 - 1.0), u_24441, x02_24394, SP_24396, Y_24397, K_24389, n3_24390, i0_24392); }); Value Q5_24445 = ({ double t45074 = e_24437; f2755(t45074, (e_24437 + 1.0), v_24442, x02_24394, SP_24396, Y_24397, K_24389, n3_24390, i0_24392); });
(void)({ const Value t45075 = c2_24400; ({ const Value t45076[] = {Value(({ Value t45077 = element(P15_24444, 0.0); (num(t45077) - (0.4 * num(SP_24396))); })), ({ Value t45078 = element(P15_24444, 1.0); add(t45078, Value((h4_24438 * num(element(P15_24444, 2.0))))); })}; invoke(t45075, NM(181), SITE(28758), t45076, uint32_t(2)); }); });
(void)({ const Value t45079 = c2_24400; ({ const Value t45080[] = {element(P15_24444, 0.0), element(P15_24444, 1.0)}; invoke(t45079, NM(180), SITE(28759), t45080, uint32_t(2)); }); });
{ double q2_24452 = i_24436;
for (; ({ double t45082 = q2_24452; (t45082 <= e_24437); }); (q2_24452 = (q2_24452 + 1.0))) {
(void)({ const Value t45083 = c2_24400; ({ const Value t45084[] = {add(x02_24394, Value((q2_24452 * num(SP_24396)))), element(Y_24397, q2_24452)}; invoke(t45083, NM(180), SITE(28760), t45084, uint32_t(2)); }); });
} }
(void)({ const Value t45085 = c2_24400; ({ const Value t45086[] = {element(Q5_24445, 0.0), element(Q5_24445, 1.0)}; invoke(t45085, NM(180), SITE(28761), t45086, uint32_t(2)); }); });
(void)({ const Value t45087 = c2_24400; ({ const Value t45088[] = {({ Value t45089 = element(Q5_24445, 0.0); add(t45089, Value((0.4 * num(SP_24396)))); }), ({ Value t45090 = element(Q5_24445, 1.0); add(t45090, Value((h4_24438 * num(element(Q5_24445, 2.0))))); })}; invoke(t45087, NM(180), SITE(28762), t45088, uint32_t(2)); }); });
{ double q2_24453 = e_24437;
for (; ({ double t45092 = q2_24453; (t45092 >= i_24436); }); (q2_24453 = (q2_24453 - 1.0))) {
(void)({ const Value t45093 = c2_24400; ({ const Value t45094[] = {add(x02_24394, Value((q2_24453 * num(SP_24396)))), ({ Value t45095 = element(Y_24397, q2_24453); add(t45095, Value((h4_24438 * f2753(q2_24453, K_24389, n3_24390, i0_24392)))); })}; invoke(t45093, NM(180), SITE(28763), t45094, uint32_t(2)); }); });
} }
(void)({ const Value t45096 = c2_24400; invoke(t45096, NM(179), SITE(28764), nullptr, uint32_t(0)); });
{ double q2_24454 = i_24436;
for (; ({ double t45098 = q2_24454; (t45098 <= e_24437); }); (q2_24454 = (q2_24454 + 1.0))) {
if (less(({ const Value t45099[] = {get(get(K_24389, NM(144), SITE(28765)), NM(131), SITE(28766)), add(Value(1812.0), n3_24390), add(i0_24392, Value(q2_24454))}; call(G.hash_228, undefined, t45099, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45100 = cr_24433; ({ const Value t45101[] = {listed({add(x02_24394, Value((q2_24454 * num(SP_24396)))), element(Y_24397, q2_24454), Value((h4_24438 * ({ Value t45106 = (truthy(({ const bool t45103 = ({ double t45102 = q2_24454; (t45102 == i_24436); }); !t45103 ? Value(t45103) : Value(i_24436); })) ? u_24441 : Value(1.0)); Jmin(num(t45106), num(((({ double t45104 = q2_24454; (t45104 == e_24437); }) && ({ double t45105 = e_24437; (t45105 < (num(N8_24393) - 1.0)); })) ? v_24442 : Value(1.0)))); })))})}; invoke(t45100, NM(2), SITE(28767), t45101, uint32_t(1)); }); });
}
} }
(void)(i_24436 = e_24437);
}
} }
(void)({ const Value t45108 = ({ const Value t45107[] = {dark5_24429, Value((num(F6_24430) * num(tables_24405)))}; call(css12_24401, undefined, t45107, uint32_t(2)); }); set(c2_24400, NM(25), t45108, SITE(28768)); t45108; });
(void)({ const Value t45109 = c2_24400; invoke(t45109, NM(176), SITE(28769), nullptr, uint32_t(0)); });
if (less(z_24391, Value(9000.0), 0)) {
{
(void)({ const Value t45110 = c2_24400; invoke(t45110, NM(174), SITE(28770), nullptr, uint32_t(0)); });
for (Walk t45111(cr_24433); t45111.next();) { const Value t45112 = listOf(t45111.now()); Value x_24455 = element(t45112, 0.0); Value y_24456 = element(t45112, 1.0); Value h4_24457 = element(t45112, 2.0);
{
(void)({ const Value t45113 = c2_24400; ({ const Value t45114[] = {x_24455, add(y_24456, Value((num(h4_24457) * 0.2)))}; invoke(t45113, NM(181), SITE(28771), t45114, uint32_t(2)); }); });
(void)({ const Value t45115 = c2_24400; ({ const Value t45116[] = {add(x_24455, Value(1.0)), add(y_24456, Value((num(h4_24457) * 0.9)))}; invoke(t45115, NM(180), SITE(28772), t45116, uint32_t(2)); }); });
}
}
(void)({ const Value t45119 = ({ const Value t45117[] = {({ const Value t45118[] = {dark5_24429, G.BLACK9_2342, Value(0.4)}; call(mixc17_24402, undefined, t45118, uint32_t(3)); }), Value((0.5 * num(tables_24405)))}; call(css12_24401, undefined, t45117, uint32_t(2)); }); set(c2_24400, NM(173), t45119, SITE(28773)); t45119; });
(void)({ const double t45120 = 0.8; set(c2_24400, NM(177), Value(t45120), SITE(28774)); t45120; });
(void)({ const Value t45121 = c2_24400; invoke(t45121, NM(178), SITE(28775), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45122 = c2_24400; invoke(t45122, NM(174), SITE(28776), nullptr, uint32_t(0)); });
{ double i_24458 = 1.0;
for (; less(Value(i_24458), N8_24393, 0); (i_24458 = (i_24458 + 1.0))) {
for (Walk t45124(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t45124.next();) { const Value t45125 = listOf(t45124.now()); Value u_24459 = element(t45125, 0.0); Value t_24460 = element(t45125, 1.0);
{
Value a2_24461 = f2752(i_24458, T_2_24431); Value b_24462 = f2752((i_24458 - 1.0), T_2_24431);
if ((less(a2_24461, add(u_24459, Value(0.05)), 1) && less(b_24462, add(u_24459, Value(0.05)), 1))) {
{
(void)({ const Value t45126 = c2_24400; ({ const Value t45127[] = {add(x02_24394, Value(((i_24458 - 1.0) * num(SP_24396)))), ({ Value t45128 = element(Y_24397, (i_24458 - 1.0)); add(t45128, Value((((num(b_24462) - num(u_24459)) * sheet10_24428) * m3_24426))); })}; invoke(t45126, NM(181), SITE(28777), t45127, uint32_t(2)); }); });
(void)({ const Value t45129 = c2_24400; ({ const Value t45130[] = {add(x02_24394, Value((i_24458 * num(SP_24396)))), ({ Value t45131 = element(Y_24397, i_24458); add(t45131, Value((((num(a2_24461) - num(u_24459)) * sheet10_24428) * m3_24426))); })}; invoke(t45129, NM(180), SITE(28778), t45130, uint32_t(2)); }); });
}
}
(void)({ t_24460; undefined; });
}
}
} }
(void)({ const Value t45134 = ({ const Value t45132[] = {dark5_24429, Value(({ double t45133 = (0.3 * num(tables_24405)); (t45133 * (1.0 - num(air_24406))); }))}; call(css12_24401, undefined, t45132, uint32_t(2)); }); set(c2_24400, NM(173), t45134, SITE(28779)); t45134; });
(void)({ const double t45135 = Jmax(0.8, (5.0 * m3_24426)); set(c2_24400, NM(177), Value(t45135), SITE(28780)); t45135; });
(void)({ const Value t45136 = c2_24400; invoke(t45136, NM(178), SITE(28781), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2750(const Call& c) { (void)c;  return Value(f2750(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 74750
Value w2768(const Call& c) { (void)c;   const Value K_24608 = c.fn->held_()[0]; const Value z_24610 = c.fn->held_()[1];  Value q2_24623 = c[0]; 
return ({ const Value t45398 = K_24608; ({ const Value t45399[] = {({ const Value t45400 = K_24608; ({ const Value t45401[] = {({ const Value t45402 = K_24608; ({ const Value t45403[] = {z_24610, ({ const Value t45404 = get(K_24608, NM(186), SITE(28995)); ({ const Value t45405[] = {q2_24623}; invoke(t45404, NM(282), SITE(28996), t45405, uint32_t(1)); }); })}; invoke(t45402, NM(299), SITE(28997), t45403, uint32_t(2)); }); }), get(get(K_24608, NM(186), SITE(28998)), NM(78), SITE(28999)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24608, NM(186), SITE(29000)), NM(278), SITE(29001)))))))}; invoke(t45400, NM(249), SITE(29002), t45401, uint32_t(3)); }); })}; invoke(t45398, NM(248), SITE(29003), t45399, uint32_t(1)); }); });
}
// hall5 75264
Value f2790(double a2_24789, double b_24790, double h4_24791, double n3_24792, Value P15_24764, Value K_24763, Value L3_24771, Value r_24765, bool big3_24777, Value mat5_24766, Value q22_24775, Value i_24767) { Globals& G = *now_; 
(void)({ const Value t45742 = P15_24764; ({ const Value t45743[] = {Value(a2_24789), Value(0.15), Value(b_24790), Value(h4_24791), ({ const Value t45744 = K_24763; ({ const Value t45745[] = {({ const Value t45746 = K_24763; ({ const Value t45747[] = {({ const Value t45748 = L3_24771; ({ const Value t45749[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t45748, NM(282), SITE(29196), t45749, uint32_t(1)); }); }), G.WARM13_2389, Value(({ double t45754 = (0.72 * num(get(L3_24771, NM(218), SITE(29197)))); (t45754 * num(({ const Value t45750 = L3_24771; ({ const Value t45751[] = {({ const Value t45752[] = {Value((30.0 + n3_24792))}; call(r_24765, undefined, t45752, uint32_t(1)); }), ({ const Value t45753[] = {Value((33.0 + n3_24792))}; call(r_24765, undefined, t45753, uint32_t(1)); })}; invoke(t45750, NM(284), SITE(29198), t45751, uint32_t(2)); }); }))); }))}; invoke(t45746, NM(249), SITE(29199), t45747, uint32_t(3)); }); })}; invoke(t45744, NM(248), SITE(29200), t45745, uint32_t(1)); }); })}; invoke(t45742, NM(107), SITE(29201), t45743, uint32_t(5)); }); });
if (big3_24777) {
{
(void)({ const Value t45755 = P15_24764; ({ const Value t45756[] = {Value(a2_24789), Value(0.15), Value((b_24790 * 0.16)), Value(h4_24791), ({ const Value t45757[] = {({ const Value t45758 = q22_24775; ({ const Value t45759[] = {Value(function(w2791, "", 1, {}, 2))}; invoke(t45758, NM(16), SITE(29202), t45759, uint32_t(1)); }); })}; call(mat5_24766, undefined, t45757, uint32_t(1)); })}; invoke(t45755, NM(107), SITE(29203), t45756, uint32_t(5)); }); });
(void)({ const Value t45760 = P15_24764; ({ const Value t45761[] = {Value((a2_24789 + (b_24790 * 0.84))), Value(0.15), Value((b_24790 * 0.16)), Value(h4_24791), ({ const Value t45762[] = {({ const Value t45763 = q22_24775; ({ const Value t45764[] = {Value(function(w2792, "", 1, {}, 2))}; invoke(t45763, NM(16), SITE(29204), t45764, uint32_t(1)); }); })}; call(mat5_24766, undefined, t45762, uint32_t(1)); })}; invoke(t45760, NM(107), SITE(29205), t45761, uint32_t(5)); }); });
{ double e_24795 = 0.0;
for (; (e_24795 < 3.0); (e_24795 = (e_24795 + 1.0))) {
(void)({ const Value t45766 = P15_24764; ({ const Value t45767[] = {Value((a2_24789 + (b_24790 * (0.24 + (0.2 * e_24795))))), Value(0.2), Value((b_24790 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t45768[] = {i_24767, Value(e_24795), Value(n3_24792)}; call(G.hash_228, undefined, t45768, uint32_t(3)); }))))), ({ const Value t45769[] = {({ Value t45770 = G.CLOTHS_2393; element(t45770, Jmod(double(i32(num(add(Value(((e_24795 * 3.0) + n3_24792)), i_24767))) & i32(1023.0)), 10.0)); })}; call(mat5_24766, undefined, t45769, uint32_t(1)); }), Value(false)}; invoke(t45766, NM(107), SITE(29206), t45767, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 78733
Value w2938(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26050 = c.fn->held_()[0]; const Value y_26051 = c.fn->held_()[1]; const double m3_26038 = num(c.fn->held_()[2]); const Value ink_26043 = c.fn->held_()[3];  Value K2_26056 = c[0]; 
return ({ const Value t48459[] = {K2_26056, x_26050, y_26051, Value(m3_26038), ink_26043}; call(G.pen5_2429, undefined, t48459, uint32_t(5)); });
}
// either3 80101
Value f2956(Value k_26234, Value A3_26231, Value B13_26232) { 
return ({ const Value t48742 = element(A3_26231, k_26234); truthy(t48742) ? t48742 : element(B13_26232, k_26234); });
}
// function 86137
Value w3038(const Call& c) { (void)c;   const double cx_26986 = num(c.fn->held_()[0]); const double y02_26969 = num(c.fn->held_()[1]); const double top3_26970 = num(c.fn->held_()[2]); const double H6_26987 = num(c.fn->held_()[3]);  Value x_27003 = c[0]; 
return listed({listed({add(Value(cx_26986), x_27003), Value((y02_26969 + 0.2))}), listed({add(Value(cx_26986), x_27003), Value((top3_26970 + (H6_26987 * 0.7)))})});
}
// boards8 86702
Value f3064(Value K_27224, Value n3_27225, Value z_27226, Value i0_27227, Value N8_27228, Value x02_27229, Value dx_27230, Value SP_27231, Value Y_27232) { Globals& G = *now_; 
const Value t50804 = K_27224; needObject(t50804); Value c2_27233 = get(t50804, NM(154), SITE(32074)); Value css12_27234 = get(t50804, NM(248), SITE(32075)); Value mixc17_27235 = get(t50804, NM(249), SITE(32076)); Value L3_27236 = get(t50804, NM(186), SITE(32077)); Value tone3_27237 = get(t50804, NM(299), SITE(32078)); Value world_27238 = get(t50804, NM(144), SITE(32079)); Value f3_27239 = get(t50804, NM(196), SITE(32080)); Value dz_27240 = get(t50804, NM(300), SITE(32081)); Value PX_27241 = get(t50804, NM(311), SITE(32082)); Value PY_27242 = get(t50804, NM(312), SITE(32083)); double m3_27243 = (num(f3_27239) / num(add(z_27226, dz_27240))); double F6_27244 = 260.0; Value sd_27245 = get(world_27238, NM(131), SITE(32084)); double D10_27246 = (less(z_27226, Value(200.0), 1) ? 5.0 : 2.6); double a2_27248 = std::floor(((num(i0_27227) * num(dx_27230)) / D10_27246)); double b_27249 = std::ceil(((num(add(i0_27227, N8_27228)) * num(dx_27230)) / D10_27246));
for (Walk t50805(listed({Value(1.0), Value(0.0)})); t50805.next();) { Value pale2_27251 = t50805.now();
{
Value post2_27252 = Value(array()); Value rail3_27253 = Value(array());
{ double i_27255 = a2_27248;
for (; (i_27255 < b_27249); (i_27255 = (i_27255 + 1.0))) {
{
double X_27256 = (i_27255 * D10_27246); double j_27257 = std::floor((X_27256 / F6_27244));
if (((((!equal(Value((less(({ const Value t50807[] = {sd_27245, add(Value(1770.0), n3_27225), Value(j_27257)}; call(G.hash_228, undefined, t50807, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_27251) || less(({ const Value t50808[] = {sd_27245, add(Value(1773.0), n3_27225), Value(j_27257)}; call(G.hash_228, undefined, t50808, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t50809[] = {K_27224, Value(X_27256), TX(2105)}; call(G.share5_2767, undefined, t50809, uint32_t(3)); }), Value(0.6), 0)) || (less(z_27226, Value(130.0), 0) && !truthy(({ const Value t50810 = K_27224; ({ const Value t50811[] = {Value(X_27256), Value(24.0)}; invoke(t50810, NM(320), SITE(32085), t50811, uint32_t(2)); }); })))) || less(({ const Value t50812 = get(K_27224, NM(78), SITE(32086)); ({ const Value t50813[] = {Value(X_27256), z_27226}; invoke(t50812, NM(321), SITE(32087), t50813, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_27258 = ({ const Value t50814[] = {Value(X_27256), z_27226}; call(PX_27241, undefined, t50814, uint32_t(2)); }); Value y_27259 = f3065(X_27256, PY_27242, K_27224, z_27226);
if ((less(x_27258, Value((num(get(get(K_27224, NM(107), SITE(32088)), NM(7), SITE(32089))) - 20.0)), 0) || less(x_27258, add(get(K_27224, NM(315), SITE(32090)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t50815 = post2_27252; ({ const Value t50816[] = {listed({x_27258, y_27259})}; invoke(t50815, NM(2), SITE(32091), t50816, uint32_t(1)); }); });
if ((less(({ const Value t50817[] = {sd_27245, add(Value(1776.0), n3_27225), Value(double(i32(i_27255) >> (u32(5.0) & 31)))}; call(G.hash_228, undefined, t50817, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t50818 = K_27224; ({ const Value t50819[] = {Value((X_27256 + D10_27246)), Value(24.0)}; invoke(t50818, NM(320), SITE(32092), t50819, uint32_t(2)); }); })) && less(z_27226, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t50820 = rail3_27253; ({ const Value t50821[] = {listed({x_27258, y_27259, ({ const Value t50822[] = {Value((X_27256 + D10_27246)), z_27226}; call(PX_27241, undefined, t50822, uint32_t(2)); }), f3065((X_27256 + D10_27246), PY_27242, K_27224, z_27226)})}; invoke(t50820, NM(2), SITE(32093), t50821, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_27252, SITE(32094)))) {
continue;
}
Value col_27254 = ({ const Value t50823[] = {({ const Value t50824[] = {z_27226, ({ const Value t50825 = L3_27236; ({ const Value t50826[] = {(truthy(pale2_27251) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t50825, NM(282), SITE(32095), t50826, uint32_t(1)); }); })}; call(tone3_27237, undefined, t50824, uint32_t(2)); }), get(L3_27236, NM(78), SITE(32096)), Value((0.1 + (0.4 * (1.0 - num(get(L3_27236, NM(278), SITE(32097)))))))}; call(mixc17_27235, undefined, t50823, uint32_t(3)); });
(void)({ const Value t50827 = c2_27233; invoke(t50827, NM(174), SITE(32098), nullptr, uint32_t(0)); });
for (Walk t50828(rail3_27253); t50828.next();) { const Value t50829 = listOf(t50828.now()); Value x_27260 = element(t50829, 0.0); Value y_27261 = element(t50829, 1.0); Value x2_27262 = element(t50829, 2.0); Value y2_27263 = element(t50829, 3.0);
for (Walk t50830((less(z_27226, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t50830.next();) { Value h4_27264 = t50830.now();
{
(void)({ const Value t50831 = c2_27233; ({ const Value t50832[] = {x_27260, Value((num(y_27261) - (num(h4_27264) * m3_27243)))}; invoke(t50831, NM(181), SITE(32099), t50832, uint32_t(2)); }); });
(void)({ const Value t50833 = c2_27233; ({ const Value t50834[] = {x2_27262, Value((num(y2_27263) - (num(h4_27264) * m3_27243)))}; invoke(t50833, NM(180), SITE(32100), t50834, uint32_t(2)); }); });
}
}
}
(void)({ const Value t50836 = ({ const Value t50835[] = {col_27254, Value(0.95)}; call(css12_27234, undefined, t50835, uint32_t(2)); }); set(c2_27233, NM(173), t50836, SITE(32101)); t50836; });
(void)({ const double t50837 = Jmax(0.8, (0.15 * m3_27243)); set(c2_27233, NM(177), Value(t50837), SITE(32102)); t50837; });
(void)({ const Value t50838 = c2_27233; invoke(t50838, NM(178), SITE(32103), nullptr, uint32_t(0)); });
(void)({ const Value t50839 = c2_27233; invoke(t50839, NM(174), SITE(32104), nullptr, uint32_t(0)); });
for (Walk t50840(post2_27252); t50840.next();) { const Value t50841 = listOf(t50840.now()); Value x_27265 = element(t50841, 0.0); Value y_27266 = element(t50841, 1.0);
{
(void)({ const Value t50842 = c2_27233; ({ const Value t50843[] = {x_27265, y_27266}; invoke(t50842, NM(181), SITE(32105), t50843, uint32_t(2)); }); });
(void)({ const Value t50844 = c2_27233; ({ const Value t50845[] = {x_27265, Value((num(y_27266) - (1.5 * m3_27243)))}; invoke(t50844, NM(180), SITE(32106), t50845, uint32_t(2)); }); });
}
}
(void)({ const double t50846 = Jmax(0.9, (0.14 * m3_27243)); set(c2_27233, NM(177), Value(t50846), SITE(32107)); t50846; });
(void)({ const Value t50847 = c2_27233; invoke(t50847, NM(178), SITE(32108), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 92159
Value w3205(const Call& c) { (void)c;   const double X_28333 = num(c.fn->held_()[0]); const Value K_28245 = c.fn->held_()[1]; const Value Q5_28246 = c.fn->held_()[2]; const double z_28335 = num(c.fn->held_()[3]); const Value r_28332 = c.fn->held_()[4]; const Value busy3_28252 = c.fn->held_()[5];   
{ double e_28343 = 0.0;
for (; (e_28343 < 2.0); (e_28343 = (e_28343 + 1.0))) {
{
double x_28344 = ((X_28333 + (e_28343 * 3.0)) - 1.5);
(void)f3224(K_28245, Q5_28246, x_28344, z_28335, less(({ const Value t53528[] = {Value((5.0 + e_28343))}; call(r_28332, undefined, t53528, uint32_t(1)); }), busy3_28252, 0));
}
} }
return undefined;
}
// t 92317
Value f3243(Value q2_28444, Value K_28435, Value U2_28437) { 
return ({ const Value t53805 = K_28435; ({ const Value t53806[] = {({ const Value t53807 = U2_28437; ({ const Value t53808[] = {q2_28444}; invoke(t53807, NM(663), SITE(33879), t53808, uint32_t(1)); }); })}; invoke(t53805, NM(248), SITE(33880), t53806, uint32_t(1)); }); });
}
// heap4 92376
Value f3246(Value K_28484, Value Q5_28485, Value U2_28486, Value X_28487, Value i_28488) { Globals& G = *now_; 
if (truthy(get(K_28484, NM(1619), SITE(33908)))) {
return ({ const Value t53872[] = {K_28484, Q5_28485, TX(1656), G.heap4_6759, X_28487, Value(55.0), i_28488, Value(22.0), Value(7.0)}; call(G.still5_2967, undefined, t53872, uint32_t(9)); });
}
double z_28489 = 55.0; const Value t53874 = listOf(({ const Value t53873[] = {K_28484, Q5_28485, U2_28486, X_28487, Value(z_28489)}; call(G.spot3_2968, undefined, t53873, uint32_t(5)); })); Value P15_28490 = element(t53874, 0.0); Value m3_28491 = element(t53874, 1.0); Value t_28492 = element(t53874, 2.0); const Value t53875 = K_28484; needObject(t53875); Value time_28493 = get(t53875, NM(148), SITE(33909)); double u_28494 = Jmod(num(({ double t53877 = (num(time_28493) * 0.09); add(Value(t53877), ({ const Value t53876[] = {i_28488, Value(4.0)}; call(G.hash_228, undefined, t53876, uint32_t(2)); })); })), 1.0); Value reach7_28495 = ((u_28494 < 0.5) ? ({ const Value t53878[] = {Value(u_28494), Value(0.04), Value(0.4)}; call(G.ease_227, undefined, t53878, uint32_t(3)); }) : Value((1.0 - num(({ const Value t53879[] = {Value(u_28494), Value(0.55), Value(0.92)}; call(G.ease_227, undefined, t53879, uint32_t(3)); }))))); bool full_28496 = ((u_28494 > 0.3) && (u_28494 < 0.88));
(void)({ const Value t53880 = P15_28490; ({ const Value t53881[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t53882[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_28492, undefined, t53882, uint32_t(1)); })}; invoke(t53880, NM(260), SITE(33910), t53881, uint32_t(2)); }); });
{ double e2_28500 = 0.0;
for (; (e2_28500 < 14.0); (e2_28500 = (e2_28500 + 1.0))) {
(void)({ const Value t53884 = P15_28490; ({ const Value t53885[] = {Value((1.8 + (6.4 * num(({ const Value t53886[] = {i_28488, Value(e2_28500)}; call(G.hash_228, undefined, t53886, uint32_t(2)); }))))), Value((0.2 + ({ double t53889 = (1.6 * num(({ const Value t53887[] = {i_28488, Value(e2_28500), Value(2.0)}; call(G.hash_228, undefined, t53887, uint32_t(3)); }))); (t53889 * (1.0 - (std::fabs((num(({ const Value t53888[] = {i_28488, Value(e2_28500)}; call(G.hash_228, undefined, t53888, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t53890[] = {i_28488, Value(e2_28500), Value(3.0)}; call(G.hash_228, undefined, t53890, uint32_t(3)); }))))), ({ const Value t53891[] = {(truthy(Jmod(e2_28500, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_28492, undefined, t53891, uint32_t(1)); }), Value(true)}; invoke(t53884, NM(246), SITE(33911), t53885, uint32_t(5)); }); });
} }
(void)({ const Value t53892 = P15_28490; ({ const Value t53893[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t53894[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28492, undefined, t53894, uint32_t(1)); }), Value(true)}; invoke(t53892, NM(107), SITE(33912), t53893, uint32_t(6)); }); });
(void)({ const Value t53895 = P15_28490; ({ const Value t53896[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t53897[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_28492, undefined, t53897, uint32_t(1)); }), Value(true)}; invoke(t53895, NM(107), SITE(33913), t53896, uint32_t(6)); }); });
(void)({ const Value t53898 = P15_28490; ({ const Value t53899[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t53900[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28492, undefined, t53900, uint32_t(1)); }), Value(true)}; invoke(t53898, NM(107), SITE(33914), t53899, uint32_t(6)); }); });
(void)({ const Value t53901 = P15_28490; ({ const Value t53902[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t53903 = K_28484; ({ const Value t53904[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t53903, NM(248), SITE(33915), t53904, uint32_t(2)); }); }), Value(true)}; invoke(t53901, NM(107), SITE(33916), t53902, uint32_t(6)); }); });
Value a2_28497 = ({ const Value t53905[] = {Value(1.15), Value(0.5), reach7_28495}; call(G.mix3_225, undefined, t53905, uint32_t(3)); }); Value e_28498 = listed({Value(((-1.8) + (std::cos(num(a2_28497)) * 3.0))), Value((1.5 + (std::sin(num(a2_28497)) * 3.0)))}); Value q2_28499 = listed({({ Value t53907 = element(e_28498, 0.0); add(t53907, ({ const Value t53906[] = {Value(0.5), Value(2.0), reach7_28495}; call(G.mix3_225, undefined, t53906, uint32_t(3)); })); }), Value(({ Value t53909 = element(e_28498, 1.0); (num(t53909) - num(({ const Value t53908[] = {Value(1.2), Value(2.2), reach7_28495}; call(G.mix3_225, undefined, t53908, uint32_t(3)); }))); }))});
(void)({ const Value t53910 = P15_28490; ({ const Value t53911[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_28498, q2_28499})}), ({ const Value t53912[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28492, undefined, t53912, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_28491))))}; invoke(t53910, NM(261), SITE(33917), t53911, uint32_t(3)); }); });
(void)({ const Value t53913 = P15_28490; ({ const Value t53914[] = {listed({listed({Value((num(element(q2_28499, 0.0)) - 0.5)), add(element(q2_28499, 1.0), Value(0.1))}), listed({Value((num(element(q2_28499, 0.0)) - 0.35)), Value((num(element(q2_28499, 1.0)) - 0.75))}), listed({add(element(q2_28499, 0.0), Value(0.5)), Value((num(element(q2_28499, 1.0)) - 0.8))}), listed({add(element(q2_28499, 0.0), Value(0.6)), element(q2_28499, 1.0)})}), ({ const Value t53915[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_28492, undefined, t53915, uint32_t(1)); })}; invoke(t53913, NM(260), SITE(33918), t53914, uint32_t(2)); }); });
if (full_28496) {
(void)({ const Value t53916 = P15_28490; ({ const Value t53917[] = {add(element(q2_28499, 0.0), Value(0.05)), add(element(q2_28499, 1.0), Value(0.05)), Value(0.4), ({ const Value t53918[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_28492, undefined, t53918, uint32_t(1)); }), Value(true)}; invoke(t53916, NM(246), SITE(33919), t53917, uint32_t(5)); }); });
}
(void)({ const Value t53919[] = {K_28484, P15_28490, Value(2.6), Value(0.8), Value(1.6), m3_28491, add(i_28488, Value(7.0)), Value(4.0)}; call(G.dusty_2969, undefined, t53919, uint32_t(8)); });
if (less(({ const Value t53920[] = {i_28488, Value(6.0)}; call(G.hash_228, undefined, t53920, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t53924 = (num(X_28487) - 6.2); f3173(K_28484, Value(t53924), Value((z_28489 - 0.1)), ({ Obj* t53921 = object(4); copyInto(t53921, ({ const Value t53922 = get(G.LOOKS2_2965, NM(1643), SITE(33920)); ({ const Value t53923[] = {Value(((num(i_28488) * 17.0) + 3.0))}; invoke(t53922, NM(116), SITE(33921), t53923, uint32_t(1)); }); })); t53921->put(NM(138), element(listed({TX(511), TX(807), TX(2183)}), Jmod(std::fabs(num(i_28488)), 3.0))); t53921->put(NM(139), Value(1.0)); t53921->put(NM(49), Value(double(i32(num(i_28488)) & i32(31.0)))); Value{t53921}; }), MISSING); });
}
return undefined;
}
Value w3246(const Call& c) { (void)c;  return Value(f3246(c[0], c[1], c[2], c[3], c[4])); }
// boardFace 94395
Value f3409(Value B13_29726, Value w_29727, Value q2_29728, Value S37_29729, Value i_29730, Value k_29731, Value time_29732) { Globals& G = *now_; 
(void)({ const Value t56699 = G.PANEL_3021; const Value t56700 = element(t56699, k_29731); ({ const Value t56701[] = {B13_29726, Value(12.0), Value(G.H3_3002), i_29730}; call(t56700, t56699, t56701, uint32_t(4)); }); });
(void)({ const Value t56702[] = {B13_29726, Value(function(w3410, "", 1, {w_29727, time_29732, q2_29728, S37_29729, i_29730, k_29731}, 2))}; call(G.onto3_3031, undefined, t56702, uint32_t(2)); });
return undefined;
}
// el2 95464
Value f3438(double k_29957, double ox_29958, double oy_29959, Value c2_29881, Value l_29939) { Globals& G = *now_; if (missing(ox_29958)) ox_29958 = 0.0; if (missing(oy_29959)) oy_29959 = 0.0; 
(void)({ const Value t57299 = c2_29881; invoke(t57299, NM(174), SITE(35999), nullptr, uint32_t(0)); });
for (Walk t57300(l_29939); t57300.next();) { const Value t57301 = listOf(t57300.now()); Value x_29960 = element(t57301, 0.0); Value y_29961 = element(t57301, 1.0); Value rx_29962 = element(t57301, 2.0); Value ry_29963 = element(t57301, 3.0);
{
(void)({ const Value t57302 = c2_29881; ({ const Value t57303[] = {({ Value t57304 = add(x_29960, Value((ox_29958 * num(rx_29962)))); add(t57304, Value((num(rx_29962) * k_29957))); }), add(y_29961, Value((oy_29959 * num(ry_29963))))}; invoke(t57302, NM(181), SITE(36000), t57303, uint32_t(2)); }); });
(void)({ const Value t57305 = c2_29881; ({ const Value t57306[] = {add(x_29960, Value((ox_29958 * num(rx_29962)))), add(y_29961, Value((oy_29959 * num(ry_29963)))), Value((num(rx_29962) * k_29957)), Value((num(ry_29963) * k_29957)), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t57305, NM(175), SITE(36001), t57306, uint32_t(7)); }); });
}
}
return undefined;
}
// function 97505
Value w3522(const Call& c) { (void)c;   const double G17_30590 = num(c.fn->held_()[0]); const Value s2_30601 = c.fn->held_()[1];  Value p_30614 = c[0]; Value q2_30615 = c[1]; 
return Value(({ double t58555 = std::fabs(((num(add(q2_30615, Value(0.5))) * G17_30590) - num(s2_30601))); (t58555 - std::fabs(((num(add(p_30614, Value(0.5))) * G17_30590) - num(s2_30601)))); }));
}
// baybridge 97828
Value f3546(Value K_30817, Value X_30818, double D10_30819) { Globals& G = *now_; if (missing(D10_30819)) D10_30819 = 960.0; 
const Value t58980 = K_30817; needObject(t58980); Value L3_30820 = get(t58980, NM(186), SITE(37088)); Value mixc17_30821 = get(t58980, NM(249), SITE(37089)); Value css12_30822 = get(t58980, NM(248), SITE(37090)); Value tone3_30823 = get(t58980, NM(299), SITE(37091)); double m3_30824 = ({ Value t58981 = get(K_30817, NM(196), SITE(37092)); (num(t58981) / num(add(Value(D10_30819), get(K_30817, NM(300), SITE(37093))))); }); Value x_30825 = ({ const Value t58982 = K_30817; ({ const Value t58983[] = {X_30818, Value(D10_30819)}; invoke(t58982, NM(311), SITE(37094), t58983, uint32_t(2)); }); }); double W9_30826 = 760.0;
if ((less(x_30825, Value((num(get(get(K_30817, NM(107), SITE(37095)), NM(7), SITE(37096))) - (W9_30826 * m3_30824))), 0) || less(x_30825, add(get(K_30817, NM(315), SITE(37097)), Value((W9_30826 * m3_30824))), 1))) {
return undefined;
}
Value n3_30827 = ({ const Value t58984[] = {K_30817}; call(G.eve3_3159, undefined, t58984, uint32_t(1)); }); double dim15_30828 = (0.3 * (1.0 - num(get(L3_30820, NM(278), SITE(37098))))); Value pale2_30829 = ({ const Value t58985[] = {({ const Value t58986[] = {({ const Value t58987[] = {({ const Value t58988[] = {Value(D10_30819), ({ const Value t58989 = L3_30820; ({ const Value t58990[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t58989, NM(282), SITE(37099), t58990, uint32_t(1)); }); })}; call(tone3_30823, undefined, t58988, uint32_t(2)); }), get(L3_30820, NM(78), SITE(37100)), Value(dim15_30828)}; call(mixc17_30821, undefined, t58987, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_30827)))}; call(mixc17_30821, undefined, t58986, uint32_t(3)); })}; call(css12_30822, undefined, t58985, uint32_t(1)); }); Value steel_30830 = ({ const Value t58991[] = {({ const Value t58992[] = {({ const Value t58993[] = {({ const Value t58994[] = {Value(D10_30819), ({ const Value t58995 = L3_30820; ({ const Value t58996[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t58995, NM(282), SITE(37101), t58996, uint32_t(1)); }); })}; call(tone3_30823, undefined, t58994, uint32_t(2)); }), get(L3_30820, NM(78), SITE(37102)), Value(dim15_30828)}; call(mixc17_30821, undefined, t58993, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_30827)))}; call(mixc17_30821, undefined, t58992, uint32_t(3)); })}; call(css12_30822, undefined, t58991, uint32_t(1)); }); Value P15_30831 = ({ const Value t58997[] = {K_30817, x_30825, ({ const Value t58998 = K_30817; ({ const Value t58999[] = {Value(0.0), Value(D10_30819)}; invoke(t58998, NM(312), SITE(37103), t58999, uint32_t(2)); }); }), Value(m3_30824), TX(1496)}; call(G.pen6_3150, undefined, t58997, uint32_t(5)); }); double T5_30832 = 285.0; Value cab3_30833 = Value(array()); Value han_30834 = Value(array()); Value beads_30835 = Value(array());
{ double a2_30840 = (-399.0);
for (; (a2_30840 <= 399.0); (void)(a2_30840 = (a2_30840 + 14.25))) {
{
(void)({ const Value t59001 = cab3_30833; ({ const Value t59002[] = {listed({Value(a2_30840), f3547(a2_30840, T5_30832)})}; invoke(t59001, NM(2), SITE(37104), t59002, uint32_t(1)); }); });
if ((std::fabs(a2_30840) < 392.0)) {
{
(void)({ const Value t59003 = han_30834; ({ const Value t59004[] = {listed({listed({Value(a2_30840), f3547(a2_30840, T5_30832)}), listed({Value(a2_30840), Value(55.0)})})}; invoke(t59003, NM(2), SITE(37105), t59004, uint32_t(1)); }); });
(void)({ const Value t59005 = beads_30835; ({ const Value t59006[] = {listed({Value(a2_30840), f3547(a2_30840, T5_30832)})}; invoke(t59005, NM(2), SITE(37106), t59006, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t59007 = P15_30831; ({ const Value t59008[] = {listed({listed({Value((-W9_30826)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_30826), Value(4.0)}), listed({Value(W9_30826), Value(0.0)}), listed({Value((W9_30826 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_30826) + 40.0)), Value(0.0)}), listed({Value((-W9_30826)), Value(0.0)})}), steel_30830, Value(false)}; invoke(t59007, NM(260), SITE(37107), t59008, uint32_t(3)); }); });
(void)({ const Value t59009 = P15_30831; ({ const Value t59010[] = {listed({listed({listed({Value((-W9_30826)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_30826), Value(8.0)})})}), pale2_30829, Value(Jmax(1.0, (3.0 * m3_30824)))}; invoke(t59009, NM(261), SITE(37108), t59010, uint32_t(3)); }); });
{ double a2_30841 = ((-W9_30826) + 90.0);
for (; (a2_30841 < W9_30826); (void)(a2_30841 = (a2_30841 + 60.0))) {
if ((std::fabs(a2_30841) > 405.0)) {
(void)({ const Value t59012 = P15_30831; ({ const Value t59013[] = {Value((a2_30841 - 3.0)), Value(0.0), Value(6.0), ({ const Value t59014[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_30841) - 399.0) / (W9_30826 - 399.0)))}; call(G.mix3_225, undefined, t59014, uint32_t(3)); }), steel_30830, Value(false)}; invoke(t59012, NM(107), SITE(37109), t59013, uint32_t(6)); }); });
}
} }
Value tr_30837 = Value(array());
{ double a2_30842 = (-399.0);
for (; (a2_30842 < 399.0); (void)(a2_30842 = (a2_30842 + 14.25))) {
(void)({ const Value t59016 = tr_30837; ({ const Value t59017[] = {listed({listed({Value(a2_30842), Value(44.0)}), listed({Value((a2_30842 + 7.0)), Value(52.0)}), listed({Value((a2_30842 + 14.25)), Value(44.0)})})}; invoke(t59016, NM(2), SITE(37110), t59017, uint32_t(1)); }); });
} }
(void)({ const Value t59018 = P15_30831; ({ const Value t59019[] = {tr_30837, ({ const Value t59020[] = {({ const Value t59021[] = {get(L3_30820, NM(78), SITE(37111)), get(L3_30820, NM(289), SITE(37112)), Value(0.4)}; call(mixc17_30821, undefined, t59021, uint32_t(3)); }), Value(0.5)}; call(css12_30822, undefined, t59020, uint32_t(2)); }), Value(0.5)}; invoke(t59018, NM(261), SITE(37113), t59019, uint32_t(3)); }); });
(void)({ const Value t59022 = P15_30831; ({ const Value t59023[] = {han_30834, pale2_30829, Value(0.45)}; invoke(t59022, NM(261), SITE(37114), t59023, uint32_t(3)); }); });
(void)({ const Value t59024 = P15_30831; ({ const Value t59025[] = {listed({cab3_30833}), pale2_30829, Value(Jmax(1.0, (2.2 * m3_30824)))}; invoke(t59024, NM(261), SITE(37115), t59025, uint32_t(3)); }); });
for (Walk t59026(listed({Value((-1.0)), Value(1.0)})); t59026.next();) { Value d_30843 = t59026.now();
{
(void)({ const Value t59027 = P15_30831; ({ const Value t59028[] = {listed({listed({Value(((num(d_30843) * T5_30832) - 9.0)), Value(0.0)}), listed({Value(((num(d_30843) * T5_30832) - 5.0)), Value(126.0)}), listed({Value(((num(d_30843) * T5_30832) - 1.6)), Value(126.0)}), listed({Value(((num(d_30843) * T5_30832) - 3.6)), Value(0.0)})}), pale2_30829, Value(false)}; invoke(t59027, NM(260), SITE(37116), t59028, uint32_t(3)); }); });
(void)({ const Value t59029 = P15_30831; ({ const Value t59030[] = {listed({listed({Value(((num(d_30843) * T5_30832) + 9.0)), Value(0.0)}), listed({Value(((num(d_30843) * T5_30832) + 5.0)), Value(126.0)}), listed({Value(((num(d_30843) * T5_30832) + 1.6)), Value(126.0)}), listed({Value(((num(d_30843) * T5_30832) + 3.6)), Value(0.0)})}), pale2_30829, Value(false)}; invoke(t59029, NM(260), SITE(37117), t59030, uint32_t(3)); }); });
for (Walk t59031(listed({Value(62.0), Value(96.0), Value(118.0)})); t59031.next();) { Value h4_30844 = t59031.now();
(void)({ const Value t59032 = P15_30831; ({ const Value t59033[] = {Value(((num(d_30843) * T5_30832) - 6.0)), h4_30844, Value(12.0), Value(4.0), pale2_30829, Value(false)}; invoke(t59032, NM(107), SITE(37118), t59033, uint32_t(6)); }); });
}
(void)({ const Value t59034 = P15_30831; ({ const Value t59035[] = {Value(((num(d_30843) * T5_30832) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_30830, Value(false)}; invoke(t59034, NM(107), SITE(37119), t59035, uint32_t(6)); }); });
}
}
if (less(n3_30827, Value(0.03), 1)) {
{
Value d_30845 = ({ const Value t59036[] = {K_30817}; call(G.dayOf2_3147, undefined, t59036, uint32_t(1)); }); Value q2_30846 = ((less(d_30845, Value(80.0), 1) && less(d_30845, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_30847 = ({ Value t59038 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t59038, Jmod(std::floor((num(({ const Value t59037[] = {K_30817}; call(G.hourOf_3148, undefined, t59037, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t59039[] = {K_30817, P15_30831, ({ const Value t59040 = beads_30835; ({ const Value t59041[] = {Value(function(w3548, "", 2, {}, 2))}; invoke(t59040, NM(52), SITE(37120), t59041, uint32_t(1)); }); }), ((less(d_30845, Value(334.0), 1) || less(d_30845, Value(6.0), 0)) ? q22_30847 : q2_30846), n3_30827, Value(1.1)}; call(G.lampRow_2484, undefined, t59039, uint32_t(6)); });
const Value t59042 = K_30817; needObject(t59042); Value c2_30848 = get(t59042, NM(154), SITE(37121));
(void)({ const Value t59044 = ({ const Value t59043[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_30827)))}; call(css12_30822, undefined, t59043, uint32_t(2)); }); set(c2_30848, NM(25), t59044, SITE(37122)); t59044; });
{ double e_30851 = 0.0;
for (; (e_30851 < 26.0); (e_30851 = (e_30851 + 1.0))) {
{
double u_30852 = (Jmod((Jmod(({ double t59049 = ({ double t59047 = ({ Value t59046 = get(K_30817, NM(148), SITE(37123)); (num(t59046) * (truthy(double(i32(e_30851) & i32(1.0))) ? 17.0 : (-15.0))); }); (t59047 + (e_30851 * 61.0)); }); (t59049 + (9.0 * num(({ const Value t59048[] = {Value(4.0), Value(e_30851)}; call(G.hash_228, undefined, t59048, uint32_t(2)); })))); }), (2.0 * W9_30826)) + (2.0 * W9_30826)), (2.0 * W9_30826)) - W9_30826);
(void)({ const Value t59053 = ({ const Value t59050[] = {(truthy(double(i32(e_30851) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t59052 = (0.85 * num(n3_30827)); (t59052 * num(({ const Value t59051[] = {Value(((W9_30826 - std::fabs(u_30852)) / 80.0))}; call(G.clamp4_224, undefined, t59051, uint32_t(1)); }))); }))}; call(css12_30822, undefined, t59050, uint32_t(2)); }); set(c2_30848, NM(25), t59053, SITE(37124)); t59053; });
(void)({ const Value t59054 = c2_30848; ({ const Value t59055[] = {({ const Value t59056 = P15_30831; ({ const Value t59057[] = {Value(u_30852)}; invoke(t59056, NM(108), SITE(37125), t59057, uint32_t(1)); }); }), Value((num(({ const Value t59058 = P15_30831; ({ const Value t59059[] = {({ const Value t59060[] = {Value(54.0), Value(10.0), ({ const Value t59061[] = {Value(std::fabs(u_30852)), Value(399.0), Value(W9_30826)}; call(G.ease_227, undefined, t59061, uint32_t(3)); })}; call(G.mix3_225, undefined, t59060, uint32_t(3)); })}; invoke(t59058, NM(256), SITE(37126), t59059, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t59054, NM(44), SITE(37127), t59055, uint32_t(4)); }); });
}
} }
for (Walk t59062(listed({Value((-1.0)), Value(1.0)})); t59062.next();) { Value e_30853 = t59062.now();
{
(void)({ const Value t59063[] = {K_30817, ({ const Value t59064 = P15_30831; ({ const Value t59065[] = {Value((num(e_30853) * T5_30832))}; invoke(t59064, NM(108), SITE(37128), t59065, uint32_t(1)); }); }), ({ const Value t59066 = P15_30831; ({ const Value t59067[] = {Value(90.0)}; invoke(t59066, NM(256), SITE(37129), t59067, uint32_t(1)); }); }), Value((60.0 * m3_30824)), G.WHITE24_3139, Value((0.3 * num(n3_30827)))}; call(G.glow3_2430, undefined, t59063, uint32_t(6)); });
(void)({ const Value t59068[] = {K_30817, ({ const Value t59069 = P15_30831; ({ const Value t59070[] = {Value((num(e_30853) * T5_30832))}; invoke(t59069, NM(108), SITE(37130), t59070, uint32_t(1)); }); }), ({ const Value t59071 = K_30817; ({ const Value t59072[] = {Value(0.0), Value(D10_30819)}; invoke(t59071, NM(312), SITE(37131), t59072, uint32_t(2)); }); }), Value((12.0 * m3_30824)), Value(26.0), G.WHITE24_3139, Value((0.3 * num(n3_30827)))}; call(G.mirror6_3234, undefined, t59068, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 97896
Value w3552(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30856 = c.fn->held_()[0]; const double h4_30858 = num(c.fn->held_()[1]); const double w_30857 = num(c.fn->held_()[2]); const Value s2_30859 = c.fn->held_()[3];  Value K2_30875 = c[0]; Value P16_30876 = c[1]; 
return ({ const Value t59277[] = {K2_30875, P16_30876, add(a2_30856, Value(0.1)), Value((h4_30858 - 0.85)), Value((w_30857 - 0.2)), Value(0.8), ({ const Value t59278[] = {listed({TX(2259), TX(2279), TX(2280), TX(2281), TX(2263), TX(2282)}), s2_30859}; call(G.turnOf_3211, undefined, t59278, uint32_t(2)); }), (less(({ const Value t59279[] = {s2_30859, Value(8.0)}; call(G.hash_228, undefined, t59279, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(554), {Value(1.0)})}; call(G.plate4_3165, undefined, t59277, uint32_t(9)); });
}
// function 98237
Value w3592(const Call& c) { (void)c;     Value v_31111 = c[0]; 
return Value((num(v_31111) * 0.76));
}
// landmark2 98676
Value f3644(Value K_31455) { Globals& G = *now_; 
Value q2_31456 = ({ const Value t60668[] = {K_31455, get(K_31455, NM(77), SITE(37832))}; call(G.lookAt2_3216, undefined, t60668, uint32_t(2)); });
if ((((!truthy(q2_31456) || !equal(get(q2_31456, NM(116), SITE(37833)), TX(357))) || (std::fabs(({ Value t60669 = get(q2_31456, NM(580), SITE(37834)); (num(t60669) - num(get(K_31455, NM(77), SITE(37835)))); })) > 70.0)) || !truthy(G.hall2_3252))) {
return undefined;
}
(void)({ const Value t60670[] = {K_31455, get(q2_31456, NM(580), SITE(37836))}; call(G.hall2_3252, undefined, t60670, uint32_t(2)); });
return undefined;
}
// function 100705
Value w3731(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32164 = c.fn->held_()[0]; const Value b_32165 = c.fn->held_()[1]; const Value world_32157 = c.fn->held_()[2];  Value X_32166 = c[0]; 
return Value(((less(X_32166, a2_32164, 1) && less(X_32166, b_32165, 0)) && less(({ const Value t62832[] = {get(world_32157, NM(131), SITE(38847)), Value(4811.0), Value((num(X_32166) / 260.0))}; call(G.noise_229, undefined, t62832, uint32_t(3)); }), Value((-0.05)), 1)));
}
// run9 100762
Value f3737(Value X_32204, double z_32205, double h4_32206, double w_32207, Value q2_32208, double a2_32209, Value PX_32192, double len2_32200, Value K_32188, Value PY_32193, Value c2_32189, Value css12_32191, Value f3_32195, Value dz_32196, Value world_32194) { 
Value x02_32210 = ({ const Value t62916[] = {Value((num(X_32204) - len2_32200)), Value(z_32205)}; call(PX_32192, undefined, t62916, uint32_t(2)); }); Value x12_32211 = ({ const Value t62917[] = {add(X_32204, Value(len2_32200)), Value(z_32205)}; call(PX_32192, undefined, t62917, uint32_t(2)); });
if ((less(x12_32211, get(get(K_32188, NM(107), SITE(38904)), NM(7), SITE(38905)), 0) || less(x02_32210, get(K_32188, NM(315), SITE(38906)), 1))) {
return undefined;
}
Value y02_32212 = ({ const Value t62918[] = {add(f3736(Value((num(X_32204) - len2_32200)), world_32194), Value(h4_32206)), Value(z_32205)}; call(PY_32193, undefined, t62918, uint32_t(2)); }); Value y12_32213 = ({ const Value t62919[] = {add(f3736(add(X_32204, Value(len2_32200)), world_32194), Value(h4_32206)), Value(z_32205)}; call(PY_32193, undefined, t62919, uint32_t(2)); }); Value g_32214 = ({ const Value t62920 = c2_32189; ({ const Value t62921[] = {x02_32210, Value(0.0), x12_32211, Value(0.0)}; invoke(t62920, NM(280), SITE(38907), t62921, uint32_t(4)); }); });
(void)({ const Value t62922 = g_32214; ({ const Value t62923[] = {Value(0.0), ({ const Value t62924[] = {q2_32208, Value(0.0)}; call(css12_32191, undefined, t62924, uint32_t(2)); })}; invoke(t62922, NM(43), SITE(38908), t62923, uint32_t(2)); }); });
(void)({ const Value t62925 = g_32214; ({ const Value t62926[] = {Value(0.5), ({ const Value t62927[] = {q2_32208, Value(a2_32209)}; call(css12_32191, undefined, t62927, uint32_t(2)); })}; invoke(t62925, NM(43), SITE(38909), t62926, uint32_t(2)); }); });
(void)({ const Value t62928 = g_32214; ({ const Value t62929[] = {Value(1.0), ({ const Value t62930[] = {q2_32208, Value(0.0)}; call(css12_32191, undefined, t62930, uint32_t(2)); })}; invoke(t62928, NM(43), SITE(38910), t62929, uint32_t(2)); }); });
(void)({ const Value t62931 = c2_32189; invoke(t62931, NM(174), SITE(38911), nullptr, uint32_t(0)); });
(void)({ const Value t62932 = c2_32189; ({ const Value t62933[] = {x02_32210, y02_32212}; invoke(t62932, NM(181), SITE(38912), t62933, uint32_t(2)); }); });
(void)({ const Value t62934 = c2_32189; ({ const Value t62935[] = {x12_32211, y12_32213}; invoke(t62934, NM(180), SITE(38913), t62935, uint32_t(2)); }); });
(void)({ const Value t62936 = g_32214; set(c2_32189, NM(173), t62936, SITE(38914)); t62936; });
(void)({ const double t62938 = ({ double t62937 = (w_32207 * num(f3_32195)); (t62937 / num(add(Value(z_32205), dz_32196))); }); set(c2_32189, NM(177), Value(t62938), SITE(38915)); t62938; });
(void)({ const Value t62939 = c2_32189; invoke(t62939, NM(178), SITE(38916), nullptr, uint32_t(0)); });
return undefined;
}
// base10 103852
Value f3795(Value a2_32701, double b_32702, Value c2_32703, double d2_32704, double k2_32705, Value wall6_32690, Value under14_32696, Value out10_32623, Value L3_32622, Box* y02_32660, Value sc_32621, Value q2_32646, Value v_32658, Value side7_32637, double X_32642) { Globals& G = *now_; 
Value C6_32706 = f3788(({ const Value t63701[] = {wall6_32690, under14_32696, Value(0.55)}; call(G.mixc5_3400, undefined, t63701, uint32_t(3)); }), k2_32705); Value p2_32707 = f3793(a2_32701, b_32702, y02_32660, sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642); Value q3_32708 = f3793(c2_32703, d2_32704, y02_32660, sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642);
double low9_32709 = 0.0;
{ double e_32710 = 1.0;
for (; (e_32710 < 8.0); (e_32710 = (e_32710 + 1.0))) {
{
double u2_32711 = (e_32710 / 8.0);
(void)(low9_32709 = ({ double t63709 = low9_32709; Jmin(t63709, ({ double t63708 = (({ Value t63706 = ({ Value t63705 = ({ const Value t63703[] = {a2_32701, c2_32703, Value(u2_32711)}; call(G.mix3_225, undefined, t63703, uint32_t(3)); }); f3791(t63705, ({ const Value t63704[] = {Value(b_32702), Value(d2_32704), Value(u2_32711)}; call(G.mix3_225, undefined, t63704, uint32_t(3)); }), sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642); }); (num(t63706) - num(get(out10_32623, NM(8), SITE(39308)))); }) - 0.15); (t63708 - num(({ const Value t63707[] = {element(p2_32707, 1.0), element(q3_32708, 1.0), Value(u2_32711)}; call(G.mix3_225, undefined, t63707, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t63710 = p2_32707; const Value t63711 = Value(1.0); const Value t63712 = element(t63710, t63711); const Value t63713 = add(t63712, Value(low9_32709)); put(t63710, t63711, t63713); t63713; });
(void)({ const Value t63714 = q3_32708; const Value t63715 = Value(1.0); const Value t63716 = element(t63714, t63715); const Value t63717 = add(t63716, Value(low9_32709)); put(t63714, t63715, t63717); t63717; });
(void)({ const Value t63718 = L3_32622; ({ const Value t63719[] = {p2_32707, q3_32708, f3792(c2_32703, d2_32704, Value(0.25), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a2_32701, b_32702, Value(0.25), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), C6_32706, Value(3.0)}; invoke(t63718, NM(1650), SITE(39309), t63719, uint32_t(6)); }); });
return undefined;
}
// function 103952
Value w3804(const Call& c) { (void)c;   const Value L3_32750 = c.fn->held_()[0]; const Value w_32767 = c.fn->held_()[1];  Value v_32791 = c[0]; Value n3_32792 = c[1]; 
return ({ const Value t63831 = L3_32750; ({ const Value t63832[] = {element(v_32791, 0.0), element(v_32791, 1.0), Value(0.0), element(element(w_32767, n3_32792), 0.0), element(element(w_32767, n3_32792), 1.0)}; invoke(t63831, NM(466), SITE(39359), t63832, uint32_t(5)); }); });
}
// r 103972
Value f3806(double e_32826, double key7_32809, Box* i_32810) { Globals& G = *now_; 
return ({ const Value t63895[] = {Value(key7_32809), Value((1840.0 + e_32826)), i_32810->v}; call(G.hash_228, undefined, t63895, uint32_t(3)); });
}
// function 104092
Value w3818(const Call& c) { (void)c;   const double X_32961 = num(c.fn->held_()[0]);  Value b_32981 = c[0]; 
return Value((((!truthy(get(b_32981, NM(388), SITE(39580))) && less(get(b_32981, NM(469), SITE(39581)), Value(7.0), 3)) && (X_32961 > (num(get(b_32981, NM(77), SITE(39582))) - 150.0))) && less(Value(X_32961), add(get(b_32981, NM(75), SITE(39583)), Value(150.0)), 0)));
}
// wide4 104494
Value f3883(Value A3_33490, Value N8_33405) { 
return ({ const Value t65045 = A3_33490; ({ const Value t65046[] = {Value(function(w3884, "", 2, {A3_33490, N8_33405}, 2))}; invoke(t65045, NM(16), SITE(40178), t65046, uint32_t(1)); }); });
}
// beds2 104637
Value f3936(Value sc_33630, Value L3_33631, Value l_33632, Value o_33633, Value W9_33634, Value own9_33635) { Globals& G = *now_; 
Value Q5_33636 = (truthy(get(sc_33630, NM(340), SITE(40469))) ? null : ({ const Value t65287[] = {sc_33630, get(element(l_33632, 0.0), NM(77), SITE(40468))}; call(G.steep2_3474, undefined, t65287, uint32_t(2)); }));
(void)({ double t65290 = (truthy(({ const Value t65288 = Q5_33636; !truthy(t65288) ? t65288 : Value(equal(get(Q5_33636, NM(158), SITE(40477)), Value(21.0))); })) ? (truthy(get(Q5_33636, NM(1006), SITE(40476))) ? (equal(get(get(get(sc_33630, NM(4), SITE(40470)), NM(78), SITE(40471)), NM(49), SITE(40472)), TX(34)) ? 27.0 : 25.0) : (equal(get(get(get(sc_33630, NM(4), SITE(40473)), NM(78), SITE(40474)), NM(49), SITE(40475)), TX(34)) ? 26.0 : 24.0)) : 0.0); Value t65291 = ({ const Value t65289 = own9_33635; truthy(t65289) ? t65289 : Value(function(w3937, "", 1, {sc_33630}, 2)); }); Value t65292 = Value(function(w3938, "", 1, {sc_33630}, 2)); f3890(L3_33631, l_33632, t65290, t65291, W9_33634, t65292, Value(function(w3939, "", 1, {}, 2))); });
return undefined;
}
// shore5 104648
Value f3945(Value sc_33649, Value L3_33650, Value l_33651, Value side7_33652, Value o_33653) { Globals& G = *now_; 
Value ring7_33654 = Value(array()); Value sd_33655 = get(get(sc_33649, NM(4), SITE(40499)), NM(131), SITE(40500));
{ double i_33663 = 0.0;
for (; (i_33663 < 4.0); (i_33663 = (i_33663 + 1.0))) {
{
Value e_33664 = element(l_33651, i_33663); Value g_33665 = element(l_33651, double(i32((i_33663 + 1.0)) & i32(3.0)));
(void)({ const Value t65307 = ring7_33654; ({ const Value t65308[] = {e_33664}; invoke(t65307, NM(2), SITE(40501), t65308, uint32_t(1)); }); });
if (({ bool t65309 = !equal(get(e_33664, NM(508), SITE(40502)), null); (t65309 == !equal(get(g_33665, NM(508), SITE(40503)), null)); })) {
continue;
}
Value a2_33666 = (!equal(get(e_33664, NM(508), SITE(40504)), null) ? e_33664 : g_33665); Value b_33667 = (equal(a2_33666, e_33664) ? g_33665 : e_33664); Value u_33668 = ({ const Value t65310[] = {sd_33655, ({ Value t65311 = get(a2_33666, NM(77), SITE(40505)); add(t65311, get(b_33667, NM(77), SITE(40506))); }), ({ Value t65312 = get(a2_33666, NM(133), SITE(40507)); add(t65312, get(b_33667, NM(133), SITE(40508))); }), Value(({ Value t65313 = get(b_33667, NM(197), SITE(40509)); (num(t65313) - num(get(a2_33666, NM(197), SITE(40510)))); }))}; call(G.edgeOf3_3470, undefined, t65310, uint32_t(4)); });
Value m3_33669 = ({ Obj* t65314 = object(9); copyInto(t65314, b_33667); t65314->put(NM(236), listed({({ const Value t65315[] = {element(get(a2_33666, NM(236), SITE(40511)), 0.0), element(get(b_33667, NM(236), SITE(40512)), 0.0), u_33668}; call(G.mix3_225, undefined, t65315, uint32_t(3)); }), element(get(a2_33666, NM(236), SITE(40513)), 1.0), ({ const Value t65316[] = {element(get(a2_33666, NM(236), SITE(40514)), 2.0), element(get(b_33667, NM(236), SITE(40515)), 2.0), u_33668}; call(G.mix3_225, undefined, t65316, uint32_t(3)); })})); t65314->put(NM(197), get(a2_33666, NM(197), SITE(40516))); t65314->put(NM(77), ({ const Value t65317[] = {get(a2_33666, NM(77), SITE(40517)), get(b_33667, NM(77), SITE(40518)), u_33668}; call(G.mix3_225, undefined, t65317, uint32_t(3)); })); t65314->put(NM(133), ({ const Value t65318[] = {get(a2_33666, NM(133), SITE(40519)), get(b_33667, NM(133), SITE(40520)), u_33668}; call(G.mix3_225, undefined, t65318, uint32_t(3)); })); t65314->put(NM(232), ({ const Value t65319[] = {get(a2_33666, NM(232), SITE(40521)), get(b_33667, NM(232), SITE(40522)), u_33668}; call(G.mix3_225, undefined, t65319, uint32_t(3)); })); t65314->put(NM(351), ({ const Value t65320[] = {get(a2_33666, NM(351), SITE(40523)), get(b_33667, NM(351), SITE(40524)), u_33668}; call(G.mix3_225, undefined, t65320, uint32_t(3)); })); t65314->put(NM(508), get(a2_33666, NM(508), SITE(40525))); t65314->put(NM(580), Value(1.0)); Value{t65314}; });
(void)({ const Value t65321 = ring7_33654; ({ const Value t65322[] = {m3_33669}; invoke(t65321, NM(2), SITE(40526), t65322, uint32_t(1)); }); });
}
} }
Value damp_33657 = Value(function(w3947, "damp", 1, {o_33653, sc_33649}, 2)); bool wet__33658 = (equal(get(get(get(sc_33649, NM(4), SITE(40527)), NM(78), SITE(40528)), NM(49), SITE(40529)), TX(74)) || equal(get(get(get(sc_33649, NM(4), SITE(40530)), NM(78), SITE(40531)), NM(49), SITE(40532)), TX(136))); Value G17_33659 = Value(function(w3948, "G17", 1, {Value(wet__33658), sc_33649}, 2)); Value share8_33660 = Value(function(w3949, "share8", 1, {o_33653}, 2));
Value same_33661 = ({ const Value t65323 = ring7_33654; ({ const Value t65324[] = {Value(function(w3950, "", 1, {}, 2))}; invoke(t65323, NM(52), SITE(40533), t65324, uint32_t(1)); }); }); Value dry6_33662 = ({ const Value t65325 = ring7_33654; ({ const Value t65326[] = {Value(function(w3951, "", 1, {}, 2))}; invoke(t65325, NM(52), SITE(40534), t65326, uint32_t(1)); }); });
if (((((!equal(get(element(l_33651, 0.0), NM(508), SITE(40535)), null) && !equal(get(element(l_33651, 2.0), NM(508), SITE(40536)), null)) && equal(get(element(l_33651, 1.0), NM(508), SITE(40537)), null)) && equal(get(element(l_33651, 3.0), NM(508), SITE(40538)), null)) || (((!equal(get(element(l_33651, 1.0), NM(508), SITE(40539)), null) && !equal(get(element(l_33651, 3.0), NM(508), SITE(40540)), null)) && equal(get(element(l_33651, 0.0), NM(508), SITE(40541)), null)) && equal(get(element(l_33651, 2.0), NM(508), SITE(40542)), null)))) {
{
{ double i_33683 = 0.0;
for (; (i_33683 < 8.0); (void)(i_33683 = (i_33683 + 1.0))) {
if ((!truthy(get(element(ring7_33654, i_33683), NM(580), SITE(40543))) && equal(get(element(ring7_33654, i_33683), NM(508), SITE(40544)), null))) {
(void)f3946(listed({element(ring7_33654, i_33683), element(ring7_33654, double(i32((i_33683 + 1.0)) & i32(7.0))), element(ring7_33654, double(i32((i_33683 + 7.0)) & i32(7.0)))}), 0.0, G17_33659, damp_33657, share8_33660, o_33653, L3_33650);
}
} }
(void)f3946(same_33661, 1.0, Value(function(w3952, "", 0, {o_33653}, 2)), undefined, undefined, o_33653, L3_33650);
return undefined;
}
}
if (less(lengthOf(same_33661, SITE(40545)), Value(2.0), 1)) {
(void)f3946(same_33661, 1.0, Value(function(w3953, "", 0, {o_33653}, 2)), undefined, undefined, o_33653, L3_33650);
}
if (less(lengthOf(dry6_33662, SITE(40546)), Value(2.0), 1)) {
(void)f3946(dry6_33662, 0.0, G17_33659, damp_33657, share8_33660, o_33653, L3_33650);
}
return undefined;
}
// high4 105931
double f4019(Value o_34249, Value B13_34205, double mid5_34218, double wide4_34219) { Globals& G = *now_; 
return ({ double t66306 = (G.TOP5_3530 + 0.75); (t66306 + (truthy(({ const Value t66305 = get(B13_34205, NM(656), SITE(41110)); !truthy(t66305) ? t66305 : Value((std::fabs((num(o_34249) - mid5_34218)) < Jmin((wide4_34219 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// function 106222
Value w4056(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34575 = c.fn->held_()[0]; const Value s2_34573 = c.fn->held_()[1];  Value h4_34577 = c[0]; 
return Value((equal(get(h4_34577, NM(109), SITE(41401)), e_34575) && ({ double t66931 = std::fabs((num(get(h4_34577, NM(108), SITE(41402))) - num(s2_34573))); less(Value(t66931), add(get(({ const Value t66930[] = {h4_34577}; call(G.niche_328, undefined, t66930, uint32_t(1)); }), NM(360), SITE(41403)), Value(0.7)), 0); })));
}
// free4 108837
bool f4134(Value s3_35171, Value w_35166) { 
{ double a2_35172 = (-500.0);
for (; (a2_35172 <= 2100.0); (void)(a2_35172 = (a2_35172 + 260.0))) {
{
Value q2_35173 = ({ const Value t67659 = w_35166; ({ const Value t67660[] = {add(s3_35171, Value(a2_35172)), Value(12.0)}; invoke(t67659, NM(53), SITE(41656), t67660, uint32_t(2)); }); });
if (truthy(({ const Value t67661 = get(q2_35173, NM(471), SITE(41657)); truthy(t67661) ? t67661 : get(q2_35173, NM(505), SITE(41658)); }))) {
return false;
}
}
} }
return true;
}
// line8 108952
Value f4154(Value p_35277, Value wide4_35278, Value f3_35279, Value shut3_35280, double step4_35186, double S03_35181, Value S110_35182, Value V4_35185, Value P15_35179, Value at15_35180) { Globals& G = *now_; 
Value l_35281 = Value(array());
for (Walk t67826(({ const Value t67828 = p_35277; invoke(t67828, NM(51), SITE(41757), nullptr, uint32_t(0)); })); t67826.next();) { const Value t67827 = listOf(t67826.now()); Value i_35286 = element(t67827, 0.0); Value q2_35287 = element(t67827, 1.0);
{
if (truthy(i_35286)) {
{
Value r_35288 = element(p_35277, (num(i_35286) - 1.0)); double d_35289 = ({ Value t67829 = element(q2_35287, 0.0); (num(t67829) - num(element(r_35288, 0.0))); }); Value n3_35290 = ({ const Value t67830[] = {Value(1.0), ({ const Value t67831[] = {Value((std::fabs(d_35289) / step4_35186))}; call(G.ceil_3603, undefined, t67831, uint32_t(1)); }), Value(((std::fabs(({ Value t67832 = element(q2_35287, 1.0); (num(t67832) - num(element(r_35288, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3601, undefined, t67830, uint32_t(3)); });
{ double k_35291 = 1.0;
for (; less(Value(k_35291), n3_35290, 0); (k_35291 = (k_35291 + 1.0))) {
(void)({ const Value t67834 = l_35281; ({ const Value t67835[] = {listed({({ Value t67836 = element(r_35288, 0.0); add(t67836, Value(((d_35289 * k_35291) / num(n3_35290)))); }), ({ Value t67839 = element(r_35288, 1.0); add(t67839, Value((({ double t67838 = ({ Value t67837 = element(q2_35287, 1.0); (num(t67837) - num(element(r_35288, 1.0))); }); (t67838 * k_35291); }) / num(n3_35290)))); })})}; invoke(t67834, NM(2), SITE(41758), t67835, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t67840 = l_35281; ({ const Value t67841[] = {q2_35287}; invoke(t67840, NM(2), SITE(41759), t67841, uint32_t(1)); }); });
}
}
if (truthy(shut3_35280)) {
(void)({ const Value t67842 = l_35281; ({ const Value t67843[] = {element(l_35281, 0.0)}; invoke(t67842, NM(2), SITE(41760), t67843, uint32_t(1)); }); });
}
Value c2_35282 = f4141(f3_35279, undefined); Value N8_35283 = lengthOf(l_35281, SITE(41761)); Value X_35284 = ({ const Value t67844 = l_35281; ({ const Value t67845[] = {Value(function(w4155, "", 1, {Value(S03_35181), S110_35182, P15_35179, Value(step4_35186), at15_35180}, 2))}; invoke(t67844, NM(16), SITE(41762), t67845, uint32_t(1)); }); });
{ Box* i_35300 = box(Value(1.0));
for (bool t67846 = false;; t67846 = true) { if (t67846) { i_35300 = box(i_35300->v); (i_35300->v = Value((num(i_35300->v) + 1.0)));
 } if (!less(i_35300->v, N8_35283, 0)) break;
{
Value a2_35301 = element(X_35284, (num(i_35300->v) - 1.0)); Value b_35302 = element(X_35284, i_35300->v); Value n3_35303 = ({ double t67847 = (num(i_35300->v) - 1.0); f4156(t67847, num(i_35300->v), X_35284); });
if (!truthy(n3_35303)) {
continue;
}
Value p2_35305 = f4157((num(i_35300->v) - 1.0), N8_35283, i_35300, n3_35303, X_35284); Value q2_35306 = f4157(num(i_35300->v), N8_35283, i_35300, n3_35303, X_35284); double h4_35307 = (num(wide4_35278) / 2.0);
for (Walk t67848(listed({listed({a2_35301, p2_35305, Value((-1.0))}), listed({a2_35301, p2_35305, Value(1.0)}), listed({b_35302, q2_35306, Value(1.0)}), listed({a2_35301, p2_35305, Value((-1.0))}), listed({b_35302, q2_35306, Value(1.0)}), listed({b_35302, q2_35306, Value((-1.0))})})); t67848.next();) { const Value t67849 = listOf(t67848.now()); Value v_35313 = element(t67849, 0.0); Value m3_35314 = element(t67849, 1.0); Value e_35315 = element(t67849, 2.0);
(void)({ double t67850 = (num(element(m3_35314, 0.0)) * num(e_35315)); double t67851 = (num(element(m3_35314, 1.0)) * num(e_35315)); f4140(v_35313, t67850, t67851, (h4_35307 * (less(e_35315, Value(0.0), 0) ? (-1.0) : 1.0)), c2_35282, V4_35185); });
}
}
} }
return undefined;
}
// line8 109265
Value f4188(double s0_35599, Value s1_35600, Value f3_35601, double w_35602, Value c2_35603, bool seen2_35591, Value S03_35586, Value S110_35587, Value flat11_35584) { Globals& G = *now_; if (missing(w_35602)) w_35602 = 0.07; if (missing(c2_35603)) c2_35603 = G.WHITE28_3634; 
if (seen2_35591) {
{ double s2_35604 = Jmax(s0_35599, num(S03_35586));
for (; (s2_35604 < (Jmin(num(s1_35600), num(S110_35587)) - 0.01)); (void)(s2_35604 = (s2_35604 + 5.0))) {
{
double e_35605 = Jmin(Jmin((s2_35604 + 5.0), num(s1_35600)), num(S110_35587)); Value o_35606 = ({ const Value t68270[] = {Value(s2_35604)}; call(f3_35601, undefined, t68270, uint32_t(1)); }); Value q2_35607 = ({ const Value t68271[] = {Value(e_35605)}; call(f3_35601, undefined, t68271, uint32_t(1)); });
if ((equal(o_35606, null) || equal(q2_35607, null))) {
continue;
}
(void)({ const Value t68272[] = {Value(s2_35604), Value(e_35605), Value((num(o_35606) - w_35602)), add(o_35606, Value(w_35602)), c2_35603, Value(0.03), Value(3.0), Value((num(q2_35607) - w_35602)), add(q2_35607, Value(w_35602))}; call(flat11_35584, undefined, t68272, uint32_t(9)); });
}
} }
}
return undefined;
}
// verge5 109272
Value f4189(double s2_35608, Value i_35579, Value sc_35577, Value out10_35581) { Globals& G = *now_; 
double d_35609 = (s2_35608 - num(get(i_35579, NM(77), SITE(42002)))); Value a3_35610 = add(f4186(Value(s2_35608), sc_35577, out10_35581), Value(0.55)); double b_35611 = (({ Value t68274 = ({ const Value t68273[] = {Value(d_35609)}; call(G.slip_779, undefined, t68273, uint32_t(1)); }); (num(t68274) * num(get(G.YARD_1162, NM(555), SITE(42003)))); }) - 1.75);
return listed({a3_35610, Value(Jmax(num(a3_35610), b_35611))});
}
// pt 109387
Value f4198(double x_35725, double z_35726, double y_35727, Value a2_35654, Value s2_35721, double o_35722, Value g_35723) { 
return ({ const Value t68426[] = {add(s2_35721, Value(x_35725)), Value((o_35722 + z_35726)), add(g_35723, Value(y_35727))}; call(a2_35654, undefined, t68426, uint32_t(3)); });
}
// frost 109436
Value f4202(Value q2_35784, Value sc_35755) { 
return ({ const Value t68638 = sc_35755; ({ const Value t68639[] = {q2_35784}; invoke(t68638, NM(296), SITE(42124), t68639, uint32_t(1)); }); });
}
// function 111698
Value w4270(const Call& c) { (void)c;     Value v_36201 = c[0]; 
return element(v_36201, 1.0);
}
// function 111787
Value w4297(const Call& c) { (void)c;     Value q2_36321 = c[0]; 
return get(q2_36321, NM(237), SITE(43329));
}
// drawn2 111926
double f4330(Value p_36474, Value q2_36475, double near24_36449, double near13_36448) { Globals& G = *now_; 
double n3_36476 = (truthy(({ const Value t69988 = get(p_36474, NM(250), SITE(43492)); !truthy(t69988) ? t69988 : get(q2_36475, NM(250), SITE(43493)); })) ? near24_36449 : near13_36448);
if (less(({ const Value t69989[] = {get(p_36474, NM(7), SITE(43494)), get(q2_36475, NM(7), SITE(43495))}; call(G.apartX_3723, undefined, t69989, uint32_t(2)); }), Value(n3_36476), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t69990 = get(p_36474, NM(77), SITE(43496)); !truthy(t69990) ? t69990 : Value(!truthy(get(q2_36475, NM(77), SITE(43497)))); }))) {
(void)({ const Value t69991 = listed({q2_36475, p_36474}); const Value t69992 = listOf(t69991); p_36474 = element(t69992, 0.0); q2_36475 = element(t69992, 1.0); t69991; });
}
double g_36477 = 1000000000.0;
for (Walk t69993(f4327(p_36474)); t69993.next();) { Value l_36478 = t69993.now();
if (truthy(get(q2_36475, NM(250), SITE(43498)))) {
{
for (Walk t69994(get(get(q2_36475, NM(250), SITE(43499)), NM(198), SITE(43500))); t69994.next();) { Value e_36479 = t69994.now();
(void)(g_36477 = ({ double t69996 = g_36477; Jmin(t69996, num(({ const Value t69995[] = {l_36478, e_36479}; call(G.apartX_3723, undefined, t69995, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t69997(listed({get(get(q2_36475, NM(77), SITE(43501)), NM(236), SITE(43502)), ({ Value t69999; t69999 = ({ const Value t70000 = get(get(q2_36475, NM(77), SITE(43503)), NM(264), SITE(43504)); if (t70000.none()) goto L69998; get(t70000, NM(236), SITE(43505)); }); L69998: t69999; }), ({ Value t70002; t70002 = ({ const Value t70003 = get(get(q2_36475, NM(77), SITE(43506)), NM(1196), SITE(43507)); if (t70003.none()) goto L70001; get(t70003, NM(236), SITE(43508)); }); L70001: t70002; })})); t69997.next();) { Value e_36480 = t69997.now();
if (truthy(e_36480)) {
(void)(g_36477 = ({ double t70005 = g_36477; Jmin(t70005, num(({ const Value t70004[] = {e_36480, l_36478}; call(G.beside3_3722, undefined, t70004, uint32_t(2)); }))); }));
}
}
}
}
return ((g_36477 > n3_36476) ? 9000000000.0 : g_36477);
}
// indoors 113601
Value f4460(Value S37_37260, Value E2_37258, double a2_37247, Value b_37248, Value L3_37243, Value out10_37244, Value cache2_37249, Value sc_37242, Value S03_37246) { Globals& G = *now_; 
Value R4_37270 = get(S37_37260, NM(264), SITE(44617)); Value y12_37271 = add(E2_37258, Value(12.0)); double y02_37272 = ((-G.BACK2_3796) - 8.0);
{ double X_37273 = a2_37247;
for (; less(Value(X_37273), b_37248, 0); (void)(X_37273 = (X_37273 + 10.0))) {
if ((less(Value(X_37273), y12_37271, 0) && (X_37273 > (y02_37272 - 10.0)))) {
(void)({ double t71607 = X_37273; double t71608 = (X_37273 + 10.0); double t71609 = (G.EL2_3791 - 0.15); double t71610 = (G.ER2_3792 + 0.15); f4482(Value(t71607), Value(t71608), t71609, Value(t71610), R4_37270, f4478(get(S37_37260, NM(684), SITE(44618)), 0.62), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
} }
{ double X_37274 = (std::ceil(((a2_37247 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t71612 = X_37274; (t71612 < (num(b_37248) - 0.000001)); }); (void)(X_37274 = (X_37274 + 8.0))) {
{
if ((less(Value(X_37274), y12_37271, 1) || (X_37274 < y02_37272))) {
continue;
}
(void)({ double t71613 = (X_37274 - 0.2); double t71614 = (X_37274 + 0.2); double t71615 = (G.EL2_3791 - 0.15); double t71616 = (G.ER2_3792 + 0.15); double t71617 = (num(R4_37270) - 0.3); f4482(Value(t71613), Value(t71614), t71615, Value(t71616), Value(t71617), f4478(get(S37_37260, NM(684), SITE(44619)), 0.55), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71618 = (X_37274 - 0.2); double t71619 = (X_37274 - 0.2); double t71620 = (G.EL2_3791 - 0.15); double t71621 = (G.ER2_3792 + 0.15); double t71622 = (num(R4_37270) - 0.3); f4481(Value(t71618), Value(t71619), t71620, Value(t71621), t71622, R4_37270, f4478(get(S37_37260, NM(684), SITE(44620)), 0.82), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
for (Walk t71623(listed({Value((-3.7)), Value(0.0)})); t71623.next();) { Value o_37275 = t71623.now();
for (Walk t71624(listed({Value(2.0), Value(6.0)})); t71624.next();) { Value e_37276 = t71624.now();
{
if ((equal(e_37276, Value(6.0)) && less(({ const Value t71625[] = {Value(91.0), Value(X_37274), o_37275}; call(G.hash_228, undefined, t71625, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t71626 = (num(add(Value(X_37274), e_37276)) - 0.12); Value t71627 = add(add(Value(X_37274), e_37276), Value(0.12)); double t71628 = (num(o_37275) - 1.15); Value t71629 = add(o_37275, Value(1.15)); double t71630 = (num(R4_37270) - 0.2); double t71631 = (num(R4_37270) - 0.1); f4483(t71626, t71627, t71628, t71629, t71630, t71631, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71632 = (num(add(Value(X_37274), e_37276)) - 0.11); Value t71633 = add(add(Value(X_37274), e_37276), Value(0.11)); double t71634 = (num(o_37275) - 1.13); Value t71635 = add(o_37275, Value(1.13)); double t71636 = (num(R4_37270) - 0.21); f4482(Value(t71632), t71633, t71634, t71635, Value(t71636), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71637 = (num(add(Value(X_37274), e_37276)) - 0.125); double t71638 = (num(add(Value(X_37274), e_37276)) - 0.125); double t71639 = (num(o_37275) - 1.13); Value t71640 = add(o_37275, Value(1.13)); double t71641 = (num(R4_37270) - 0.19); double t71642 = (num(R4_37270) - 0.11); f4481(Value(t71637), Value(t71638), t71639, t71640, t71641, Value(t71642), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
}
}
}
} }
for (Walk t71643(listed({listed({Value(y02_37272), Value(1.0)}), listed({y12_37271, Value(1.0)})})); t71643.next();) { const Value t71644 = listOf(t71643.now()); Value X_37277 = element(t71644, 0.0); Value k_37278 = element(t71644, 1.0);
if (f4479(X_37277, a2_37247, b_37248)) {
{
double L__37279 = (G.EL2_3791 - 17.2); double R_2_37280 = (G.ER2_3792 + 17.2);
(void)f4481(X_37277, X_37277, L__37279, Value(R_2_37280), 0.0, R4_37270, f4478(get(S37_37260, NM(684), SITE(44621)), 1.02), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246);
(void)({ double t71645 = (num(X_37277) - (0.02 * num(k_37278))); double t71646 = (num(X_37277) - (0.02 * num(k_37278))); f4481(Value(t71645), Value(t71646), L__37279, Value(R_2_37280), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
{ double i_37281 = 0.0;
for (; (i_37281 < 14.0); (i_37281 = (i_37281 + 1.0))) {
(void)({ const Value t71648 = L3_37243; ({ const Value t71649[] = {({ double t71650 = (num(X_37277) - 0.03); f4477(Value(t71650), Value((L__37279 + (i_37281 * 2.2))), Value(1.0), out10_37244, cache2_37249, sc_37242, S03_37246); }), ({ double t71651 = (num(X_37277) - 0.03); f4477(Value(t71651), Value(((L__37279 + (i_37281 * 2.2)) + 0.8)), Value(1.0), out10_37244, cache2_37249, sc_37242, S03_37246); }), ({ double t71652 = (num(X_37277) - 0.03); f4477(Value(t71652), Value(((L__37279 + (i_37281 * 2.2)) + 1.3)), Value(1.5), out10_37244, cache2_37249, sc_37242, S03_37246); }), ({ double t71653 = (num(X_37277) - 0.03); f4477(Value(t71653), Value(((L__37279 + (i_37281 * 2.2)) + 0.5)), Value(1.5), out10_37244, cache2_37249, sc_37242, S03_37246); }), G.DARK9_3811, Value(3.0)}; invoke(t71648, NM(1650), SITE(44622), t71649, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// P15 114004
Value f4520(Value o_37702, Value g_37703, Value w_37700) { 
return listed({({ Value t72228 = element(o_37702, 0.0); add(t72228, Value((num(element(w_37700, 0.0)) * num(g_37703)))); }), element(o_37702, 1.0), ({ Value t72229 = element(o_37702, 2.0); add(t72229, Value((num(element(w_37700, 2.0)) * num(g_37703)))); })});
}
// function 114431
Value w4583(const Call& c) { Globals& G = *now_; (void)c;   const double sun_38099 = num(c.fn->held_()[0]); const Value seed2_38081 = c.fn->held_()[1]; Box* e_38096 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_38097 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_38102 = c[0]; 
return Value(({ double t72794 = (num(v_38102) * sun_38099); (t72794 * (0.94 + (0.12 * num(({ const Value t72793[] = {seed2_38081, add(Value(30.0), e_38096->v), i_38097->v}; call(G.hash_228, undefined, t72793, uint32_t(3)); }))))); }));
}
// function 117534
Value w4663(const Call& c) { (void)c;   const Value k_38522 = c.fn->held_()[0];  Value h4_38525 = c[0]; 
return Value((((-num(h4_38525)) * 100.0) * num(k_38522)));
}
// function 117534
Value w4664(const Call& c) { (void)c;      
return Value(0.0);
}
// function 117598
Value w4678(const Call& c) { (void)c;     Value v_38586 = c[0]; 
return ({ const Value t73318 = v_38586; ({ const Value t73319[] = {Value(1.0)}; invoke(t73318, NM(189), SITE(45703), t73319, uint32_t(1)); }); });
}
// function 117693
Value w4692(const Call& c) { (void)c;   const Value pipes_38619 = c.fn->held_()[0]; const Value t_38685 = c.fn->held_()[1];  Value x2_38686 = c[0]; Value y2_38687 = c[1]; Value r4_38688 = c[2]; Value t74234 = c[3]; if (t74234.undef()) t74234 = r4_38688; Value ry_38689 = t74234; Value t74235 = c[4]; if (t74235.undef()) t74235 = Value(true); Value both_38690 = t74235; 
(void)({ const Value t74236 = pipes_38619; ({ const Value t74237[] = {listed({x2_38686, y2_38687, r4_38688, ry_38689, both_38690})}; invoke(t74236, NM(2), SITE(46228), t74237, uint32_t(1)); }); });
(void)({ const Value t74238[] = {x2_38686, y2_38687, r4_38688, ry_38689, both_38690}; call(t_38685, undefined, t74238, uint32_t(5)); });
return undefined;
}
// paint4 117829
Value f4708(Value z_38784, double y_38785, double sideY_38606, double kS_38605, double y02_38779, double wide4_38778, Value seen2_38780, Value P05_38777) { 
double q2_38786 = ((((Jround(((sideY_38606 - 3.0) - (y_38785 * kS_38605))) - y02_38779) * wide4_38778) + Jround((num(add(Value(3.0), z_38784)) * kS_38605))) * 4.0); Value v_38787 = listed({element(seen2_38780, q2_38786), element(seen2_38780, (q2_38786 + 1.0)), element(seen2_38780, (q2_38786 + 2.0))});
return (less(({ const Value t74305 = global(NM(14), SITE(46261)); ({ Arr* t74306 = array(1); spread(t74306, ({ const Value t74307 = v_38787; ({ const Value t74308[] = {Value(function(w4709, "", 2, {P05_38777}, 2))}; invoke(t74307, NM(16), SITE(46262), t74308, uint32_t(1)); }); })); const Value t74306r = invoke(t74305, NM(303), SITE(46263), t74306->a, uint32_t(t74306->n)); keep(t74306); t74306r; }); }), Value(30.0), 0) ? v_38787 : null);
}
// function 117876
Value w4716(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38591 = c.fn->held_()[0]; const Value len2_38603 = c.fn->held_()[1];  Value a2_38874 = c[0]; 
return Value(less(({ const Value t74320[] = {get(E2_38591, NM(463), SITE(46267)), Value((num(get(a2_38874, NM(7), SITE(46268))) / num(len2_38603)))}; call(G.line4_3916, undefined, t74320, uint32_t(2)); }), Value(0.8), 0));
}
// at15 146938
Value f5040(Value v_40921) { Globals& G = *now_; 
return (truthy(v_40921) ? glue({TX(2752), ({ const Value t77982[] = {v_40921}; call(G.th_4638, undefined, t77982, uint32_t(1)); }), TX(2720)}) : TX(2));
}
// function 150990
Value w5085(const Call& c) { (void)c;   const Value was_41132 = c.fn->held_()[0];  Value q3_41138 = c[0]; 
return Value(({ Value t78398 = get(q3_41138, NM(22), SITE(48567)); !equal(t78398, ({ Value t78396; t78396 = ({ const Value t78397 = was_41132; if (t78397.none()) goto L78395; get(t78397, NM(22), SITE(48568)); }); L78395: t78396; })); }));
}
// function 151009
Value w5089(const Call& c) { (void)c;   const Value k_41149 = c.fn->held_()[0];  Value q2_41150 = c[0]; 
return Value(equal(q2_41150, k_41149));
}
// real2 156698
Value w5104(const Call& c) { Globals& G = *now_; (void)c;     Value lists_41245 = restArgs(c, 0); 
if (G.REAL2_4902) {
{
for (Walk t78605(({ const Value t78606 = lists_41245; invoke(t78606, NM(667), SITE(48697), nullptr, uint32_t(0)); })); t78605.next();) { Value c2_41246 = t78605.now();
if (truthy(({ Value t78607 = G.NAMES11_4903; element(t78607, get(c2_41246, NM(135), SITE(48698))); }))) {
{
for (Walk t78608(listed({get(c2_41246, NM(488), SITE(48699)), get(c2_41246, NM(1196), SITE(48700))})); t78608.next();) { Value v_41247 = t78608.now();
if (truthy(v_41247)) {
(void)({ const Value t78610 = ({ Value t78609 = G.NAMES11_4903; element(t78609, get(c2_41246, NM(135), SITE(48701))); }); set(v_41247, NM(64), t78610, SITE(48702)); t78610; });
}
}
}
}
}
}
}
return undefined;
}
// restOf 156976
Value f5205(Value c2_41620, Box* round53_41282, Box* HANDS2_41250) { Globals& G = *now_; 
Value l_41621 = ({ const Value t79469 = get(({ Value t79468 = G.KITS_94; element(t79468, get(get(c2_41620, NM(467), SITE(49625)), NM(158), SITE(49626))); }), NM(656), SITE(49627)); ({ const Value t79470[] = {Value(function(w5206, "", 1, {c2_41620}, 2))}; invoke(t79469, NM(52), SITE(49628), t79470, uint32_t(1)); }); });
return made(SHAPE(771), {({ const Value t79471[] = {({ const Value t79472 = l_41621; ({ const Value t79473[] = {Value(function(w5207, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_41250), 0)}, 2)), Value(0.0)}; invoke(t79472, NM(459), SITE(49629), t79473, uint32_t(2)); }); })}; call(round53_41282->v, undefined, t79471, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t79474 = l_41621; ({ const Value t79475[] = {Value(function(w5208, "", 2, {}, 2)), Value(0.0)}; invoke(t79474, NM(459), SITE(49630), t79475, uint32_t(2)); }); })) / 8.0))))});
}
// ok 157013
Value w5211(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_41628 = c[0]; 
return ({ const Value t79483 = f5213(s2_41628, own9_41262, stamp3_41261); !truthy(t79483) ? t79483 : Value(({ Value t79482 = get(s2_41628, NM(1950), SITE(49640)); less(t79482, get(({ Value t79481 = G.DOOMED_95; element(t79481, get(get(get(s2_41628, NM(1990), SITE(49641)), NM(1993), SITE(49642)), NM(158), SITE(49643))); }), NM(496), SITE(49644)), 3); })); });
}
// drop3 160700
double f5427(Value f3_42386, Value v_42387, Value start3_42375) { 
return (looseEqual(v_42387, null) ? 0.0 : Jmax(0.0, (num(element(start3_42375, f3_42386)) - num(v_42387))));
}
// function 162439
Value w5594(const Call& c) { Globals& G = *now_; (void)c;   const Value b_42910 = c.fn->held_()[0]; const Value a2_42909 = c.fn->held_()[1];  Value p2_42933 = c[0]; 
double L3_42934 = (num(b_42910) - num(a2_42909)); double D10_42935 = G.DEEP5_5231;
(void)({ const Value t83779 = p2_42933; ({ const Value t83780[] = {Value((-0.12)), Value(((-D10_42935) - 0.12)), Value((L3_42934 + 0.24)), Value((D10_42935 + 0.12)), TX(3918)}; invoke(t83779, NM(152), SITE(53552), t83780, uint32_t(5)); }); });
(void)({ const Value t83781 = p2_42933; ({ const Value t83782[] = {Value(0.0), Value((-D10_42935)), Value(L3_42934), Value(D10_42935), ({ const Value t83783 = p2_42933; ({ const Value t83784[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D10_42935)), listed({Value(0.0), TX(3919)}), listed({Value(0.5), TX(3920)}), listed({Value(1.0), TX(3921)})}; invoke(t83783, NM(251), SITE(53553), t83784, uint32_t(7)); }); })}; invoke(t83781, NM(152), SITE(53554), t83782, uint32_t(5)); }); });
{ double n3_42936 = 0.0;
for (; (n3_42936 < 5.0); (n3_42936 = (n3_42936 + 1.0))) {
(void)({ const Value t83786 = p2_42933; ({ const Value t83787[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_42936) - 0.15))}), listed({Value(L3_42934), Value((((-0.3) * n3_42936) - 0.15))})}), TX(3922), Value(0.01)}; invoke(t83786, NM(198), SITE(53555), t83787, uint32_t(3)); }); });
} }
(void)({ const Value t83788 = p2_42933; ({ const Value t83789[] = {Value((L3_42934 * 0.72)), Value(((-D10_42935) + 0.012)), Value(0.42), Value(0.02), TX(3923), Value(0.0)}; invoke(t83788, NM(231), SITE(53556), t83789, uint32_t(6)); }); });
(void)({ const Value t83790 = p2_42933; ({ const Value t83791[] = {listed({listed({Value((L3_42934 * 0.62)), Value(((-D10_42935) + 0.016))}), listed({Value((L3_42934 * 0.74)), Value(((-D10_42935) + 0.016))})}), TX(3924), Value(0.006)}; invoke(t83790, NM(198), SITE(53557), t83791, uint32_t(3)); }); });
{ double n3_42937 = 0.0;
for (; (n3_42937 < 5.0); (n3_42937 = (n3_42937 + 1.0))) {
(void)({ const Value t83793 = p2_42933; ({ const Value t83794[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_42937 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_42937 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_42937 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_42937 * 0.27)))})}), TX(3925), Value(0.022)}; invoke(t83793, NM(198), SITE(53558), t83794, uint32_t(3)); }); });
} }
(void)({ const Value t83795 = p2_42933; ({ const Value t83796[] = {TX(3926), Value((L3_42934 * 0.5)), Value((-0.36)), Value(0.1), TX(3927)}; invoke(t83795, NM(147), SITE(53559), t83796, uint32_t(5)); }); });
(void)({ const Value t83797 = p2_42933; ({ const Value t83798[] = {Value((L3_42934 * 0.28)), Value((-D10_42935)), Value(function(w5595, "", 1, {}, 2))}; invoke(t83797, NM(447), SITE(53560), t83798, uint32_t(3)); }); });
(void)({ const Value t83799 = p2_42933; ({ const Value t83800[] = {Value((L3_42934 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3878)}; invoke(t83799, NM(152), SITE(53561), t83800, uint32_t(5)); }); });
(void)({ const Value t83801 = p2_42933; ({ const Value t83802[] = {Value((L3_42934 - 0.42)), Value((-0.99)), Value(function(w5596, "", 1, {}, 2))}; invoke(t83801, NM(447), SITE(53562), t83802, uint32_t(3)); }); });
return undefined;
}
// function 163237
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43086 = c.fn->held_()[0]; const double v_43096 = num(c.fn->held_()[1]);  Value p2_43104 = c[0]; 
return ({ const Value t84126[] = {p2_43104, made(SHAPE(891), {get(G17_43086, NM(141), SITE(53818)), Value((v_43096 > 0.5))})}; call(G.gearbox_1705, undefined, t84126, uint32_t(2)); });
}
// function 163310
Value w5652(const Call& c) { (void)c;   const Value x_43180 = c.fn->held_()[0]; const Value y_43178 = c.fn->held_()[1]; const bool old3_43177 = truthy(c.fn->held_()[2]); const Value i1_43163 = c.fn->held_()[3]; const Value i2_43164 = c.fn->held_()[4];  Value p_43184 = c[0]; 
(void)({ const Value t84257 = p_43184; ({ const Value t84258[] = {x_43180, Value(0.0), Value(function(w5653, "", 1, {y_43178}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84257, NM(447), SITE(53885), t84258, uint32_t(6)); }); });
(void)({ const Value t84259 = p_43184; ({ const Value t84260[] = {x_43180, y_43178, Value(function(w5654, "", 1, {Value(old3_43177), i1_43163, i2_43164}, 2))}; invoke(t84259, NM(447), SITE(53886), t84260, uint32_t(3)); }); });
return undefined;
}
// fx 166738
Value w5935(const Call& c) { Globals& G = *now_; (void)c;   const Value d_44062 = c.fn->held_()[0]; const Value G17_44064 = c.fn->held_()[1]; const Value t_44070 = c.fn->held_()[2];  Value x_44073 = c[0]; Value V4_44074 = c[1]; 
if (equal(get(d_44062, NM(158), SITE(55251)), TX(2629))) {
(void)({ const Value t86801[] = {x_44073, V4_44074, G17_44064, t_44070, Value(0.5)}; call(G.fumes2_5458, undefined, t86801, uint32_t(5)); });
}
return undefined;
}
// function 166874
Value w5987(const Call& c) { (void)c;   const bool second3_44222 = truthy(c.fn->held_()[0]); const Value lx2_44226 = c.fn->held_()[1]; const Value t_44220 = c.fn->held_()[2]; const Value up6_44224 = c.fn->held_()[3]; const bool off3_44225 = truthy(c.fn->held_()[4]); const Value P15_44211 = c.fn->held_()[5];  Value p_44231 = c[0]; 
if (second3_44222) {
{
(void)({ const Value t87044 = p_44231; ({ const Value t87045[] = {lx2_44226, Value(0.0), Value(function(w5988, "", 1, {t_44220, up6_44224, Value(off3_44225)}, 2))}; invoke(t87044, NM(447), SITE(55428), t87045, uint32_t(3)); }); });
(void)({ const Value t87046 = p_44231; ({ const Value t87047[] = {Value((num(get(P15_44211, NM(154), SITE(55429))) - 1.55)), Value(0.0), Value(function(w5991, "", 1, {}, 2))}; invoke(t87046, NM(447), SITE(55430), t87047, uint32_t(3)); }); });
(void)({ const Value t87048 = p_44231; ({ const Value t87049[] = {Value((num(get(P15_44211, NM(154), SITE(55431))) - 2.35)), Value(0.0), Value(function(w5992, "", 1, {}, 2))}; invoke(t87048, NM(447), SITE(55432), t87049, uint32_t(3)); }); });
}
}
return undefined;
}
// wheels 167251
Value f6060(Value c2_44516) { 
const Value t87607 = c2_44516; needObject(t87607); Value G17_44517 = get(t87607, NM(441), SITE(55807)); Value n3_44518 = get(G17_44517, NM(568), SITE(55808)); Value w_44519 = get(G17_44517, NM(376), SITE(55809)); Value up6_44520 = ({ const Value t87608 = get(c2_44516, NM(665), SITE(55810)); !t87608.none() ? t87608 : Value((equal(get(c2_44516, NM(936), SITE(55811)), TX(2931)) ? 0.5 : 0.2)); }); Value hx7_44521 = get(w_44519, NM(7), SITE(55812)); Value hy2_44522 = add(up6_44520, get(w_44519, NM(152), SITE(55813))); Value r_44523 = get(w_44519, NM(152), SITE(55814)); Value mx_44524 = ({ Value t87609 = add(hx7_44521, r_44523); add(t87609, Value((equal(get(c2_44516, NM(936), SITE(55815)), TX(2931)) ? 0.3 : 0.22))); }); Value pose3_44525 = (equal(get(c2_44516, NM(936), SITE(55816)), TX(2931)) ? TX(202) : TX(4538)); double wait_44526 = ((num(hx7_44521) - (num(r_44523) * 2.0)) - 0.32);
bool one9_44527 = equal(get(G17_44517, NM(56), SITE(55817)), TX(1279)); bool marta_44528 = equal(get(c2_44516, NM(936), SITE(55818)), TX(2931)); double from3_44529 = 3.02; Value light5_44530 = (truthy(get(G17_44517, NM(87), SITE(55819))) ? TX(4458) : TX(4446)); Value gun_44531 = made(SHAPE(121), {TX(4538), TX(4115)}); double CLICK_44532 = 4.62;
return made(SHAPE(889), {TX(3138), listed({add(hx7_44521, Value(0.1)), Value((0.95 + (num(up6_44520) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_44516, NM(936), SITE(55820)), TX(3138)})}), ({ Arr* t87610 = array(5); spread(t87610, (one9_44527 ? listed({listed({Value(0.03), TX(4539)})}) : ({ const Value t87611 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t87612[] = {Value(function(w6061, "", 1, {}, 2))}; invoke(t87611, NM(16), SITE(55821), t87612, uint32_t(1)); }); }))); t87610->push(listed({Value(1.3), light5_44530, Value((-2.0))})); t87610->push(listed({Value(1.4), TX(4418), Value((-2.0)), Value(0.4), Value((marta_44528 ? 2.18 : 2.97))})); t87610->push(listed({Value(2.95), TX(4458), Value((-7.0))})); spread(t87610, (marta_44528 ? listed({listed({Value(4.05), TX(2718)}), listed({Value(CLICK_44532), TX(4449)})}) : (one9_44527 ? listed({listed({Value((from3_44529 + 0.02)), TX(4539)})}) : ({ const Value t87613 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t87614[] = {Value(function(w6062, "", 1, {Value(from3_44529)}, 2))}; invoke(t87613, NM(16), SITE(55822), t87614, uint32_t(1)); }); })))); Value{t87610}; }), Value(function(w6063, "at", 1, {hx7_44521, Value(marta_44528), mx_44524, hy2_44522, r_44523, Value(wait_44526), Value(from3_44529), Value(one9_44527), c2_44516, pose3_44525, gun_44531, Value(CLICK_44532), up6_44520, n3_44518, G17_44517}, 0))});
}
Value w6060(const Call& c) { (void)c;  return Value(f6060(c[0])); }
// at 167631
Value w6160(const Call& c) { (void)c;   const Value a2_44878 = c.fn->held_()[0]; const Value c2_44875 = c.fn->held_()[1];  Value t_44881 = c[0]; 
return (less(t_44881, Value(4.0), 0) ? ({ const Value t88230 = a2_44878; ({ const Value t88231[] = {t_44881}; invoke(t88230, NM(53), SITE(56146), t88231, uint32_t(1)); }); }) : (less(t_44881, Value(5.4), 0) ? ({ const Value t88232 = a2_44878; ({ const Value t88233[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_44881) - 4.0) / 1.4)))))}; invoke(t88232, NM(53), SITE(56147), t88233, uint32_t(1)); }); }) : made(SHAPE(1031), {made(SHAPE(1032), {Value((less(t_44881, Value(5.6), 1) ? (0.008 * std::sin((num(t_44881) * 66.0))) : 0.0)), Value(less(t_44881, Value(6.2), 1))}), listed({({ Value t88234 = get(c2_44875, NM(936), SITE(56148)); Value t88235 = listed({listed({Value(5.4), add(element(get(a2_44878, NM(337), SITE(56149)), 0.0), Value(0.3)), TX(702)}), listed({Value(6.8), add(element(get(a2_44878, NM(337), SITE(56150)), 0.0), Value(0.3)), TX(861)})}); f5622(t_44881, t88234, t88235, made(SHAPE(209), {Value((-1.0))})); })}), (less(t_44881, Value(6.0), 1) ? made(SHAPE(812), {Value((num(t_44881) - 6.0))}) : null)})));
}
// function 168380
Value w6171(const Call& c) { (void)c;   const Value R4_44932 = c.fn->held_()[0];  Value v_44941 = c[0]; Value i_44942 = c[1]; 
return Value((num(v_44941) - num(element(get(R4_44932, NM(824), SITE(56216)), i_44942))));
}
// filmOf3 170387
Value f6266(Value a2_45341, Value s2_45342, Value n3_45343, Value coat3_45344, Value classes_45345, Value show4_45346, Value homeOf2_45347) { Globals& G = *now_; 
Value w_45348 = made(SHAPE(1072), {get(n3_45343, NM(1965), SITE(56720)), ({ double t89001 = ((num(get(n3_45343, NM(411), SITE(56721))) - 1.0) * 20.0); add(Value(t89001), get(n3_45343, NM(1965), SITE(56722))); })});
if ((equal(({ Value t89003; t89003 = ({ const Value t89004 = show4_45346; if (t89004.none()) goto L89002; get(t89004, NM(2040), SITE(56723)); }); L89002: t89003; }), TX(2787)) && !equal(a2_45341, TX(2867)))) {
{
Value c2_45350 = ({ const Value t89005 = get(n3_45343, NM(1417), SITE(56724)); ({ const Value t89006[] = {Value(function(w6267, "", 1, {show4_45346}, 2))}; invoke(t89005, NM(370), SITE(56725), t89006, uint32_t(1)); }); }); Value b_45351 = ({ const Value t89007 = get(s2_45342, NM(1417), SITE(56726)); ({ const Value t89008[] = {Value(function(w6268, "", 1, {c2_45350}, 2))}; invoke(t89007, NM(370), SITE(56727), t89008, uint32_t(1)); }); });
if (truthy(({ const Value t89012 = ({ const Value t89011 = ({ const Value t89009 = c2_45350; !truthy(t89009) ? t89009 : b_45351; }); !truthy(t89011) ? t89011 : Value(({ Value t89010 = get(b_45351, NM(135), SITE(56728)); !equal(t89010, get(c2_45350, NM(135), SITE(56729))); })); }); !truthy(t89012) ? t89012 : Value(less(get(c2_45350, NM(135), SITE(56730)), Value(0.0), 0)); }))) {
return made(SHAPE(980), {TX(2795), ({ Obj* t89013 = object(8); copyInto(t89013, w_45348); t89013->put(NM(135), get(c2_45350, NM(135), SITE(56731))); t89013->put(NM(1049), ({ const Value t89014[] = {c2_45350}; call(coat3_45344, undefined, t89014, uint32_t(1)); })); t89013->put(NM(435), get(show4_45346, NM(435), SITE(56732))); t89013->put(NM(579), ({ const Value t89015 = get(get(show4_45346, NM(137), SITE(56733)), NM(579), SITE(56734)); truthy(t89015) ? t89015 : null; })); t89013->put(NM(2258), get(get(show4_45346, NM(137), SITE(56735)), NM(2258), SITE(56736))); t89013->put(NM(2259), get(get(show4_45346, NM(137), SITE(56737)), NM(2259), SITE(56738))); copyInto(t89013, (equal(get(show4_45346, NM(435), SITE(56739)), TX(3379)) ? made(SHAPE(1073), {({ const Value t89016[] = {n3_45343}; call(homeOf2_45347, undefined, t89016, uint32_t(1)); })}) : Value(0.0))); Value{t89013}; })});
}
}
}
Value e_45349 = get(s2_45342, NM(2098), SITE(56740));
if (truthy(({ const Value t89021 = ({ const bool t89017 = equal(a2_45341, TX(3070)); !t89017 ? Value(t89017) : e_45349; }); !truthy(t89021) ? t89021 : ({ Value t89019; t89019 = ({ const Value t89020 = get(n3_45343, NM(2057), SITE(56741)); if (t89020.none()) goto L89018; get(t89020, NM(2186), SITE(56742)); }); L89018: t89019; }); }))) {
{
Value l_45354 = ({ const Value t89022 = get(get(n3_45343, NM(2057), SITE(56743)), NM(1977), SITE(56744)); ({ const Value t89023[] = {Value((-1.0))}; invoke(t89022, NM(53), SITE(56745), t89023, uint32_t(1)); }); }); Value car3_45355 = (equal(get(e_45349, NM(2161), SITE(56750)), TX(3334)) ? get(s2_45342, NM(2090), SITE(56746)) : ({ const Value t89026 = ({ const Value t89024 = get(s2_45342, NM(1417), SITE(56747)); ({ const Value t89025[] = {Value(function(w6269, "", 1, {e_45349}, 2))}; invoke(t89024, NM(370), SITE(56748), t89025, uint32_t(1)); }); }); truthy(t89026) ? t89026 : element(get(s2_45342, NM(1417), SITE(56749)), 0.0); })); Value q2_45356 = ({ const Value t89030 = car3_45355; !truthy(t89030) ? t89030 : ({ Obj* t89027 = object(5); copyInto(t89027, w_45348); t89027->put(NM(135), get(car3_45355, NM(135), SITE(56751))); t89027->put(NM(1049), ((looseEqual(get(car3_45355, NM(1049), SITE(56752)), null) && equal(get(e_45349, NM(2161), SITE(56753)), TX(3334))) ? Value(0.0) : ({ const Value t89028[] = {car3_45355}; call(coat3_45344, undefined, t89028, uint32_t(1)); }))); t89027->put(NM(411), get(s2_45342, NM(411), SITE(56754))); t89027->put(NM(127), ({ const Value t89029[] = {e_45349}; call(G.hourOf2_5607, undefined, t89029, uint32_t(1)); })); Value{t89027}; }); });
if (truthy(({ const bool t89033 = ((!truthy(q2_45356) || !truthy(l_45354)) || !less(get(l_45354, NM(2115), SITE(56755)), Value(0.0), 1)); t89033 ? Value(t89033) : ({ const Value t89031 = listed({TX(3272), TX(3273), TX(3216)}); ({ const Value t89032[] = {get(e_45349, NM(56), SITE(56756))}; invoke(t89031, NM(292), SITE(56757), t89032, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_45349, NM(56), SITE(56758)), TX(3270))) {
{
Value m3_45359 = ({ Value t89034 = get(n3_45343, NM(1040), SITE(56759)); element(t89034, glue({get(car3_45355, NM(135), SITE(56760)), TX(2846), get(e_45349, NM(1360), SITE(56761))})); });
return (truthy(m3_45359) ? made(SHAPE(980), {TX(3377), ({ Obj* t89035 = object(5); copyInto(t89035, q2_45356); t89035->put(NM(56), TX(3270)); t89035->put(NM(2115), get(m3_45359, NM(2115), SITE(56762))); t89035->put(NM(1226), get(e_45349, NM(786), SITE(56763))); t89035->put(NM(2337), Value(equal(get(e_45349, NM(1360), SITE(56764)), Value(4.0)))); Value{t89035}; })}) : null);
}
}
Value key7_45357 = ({ const Value t89037 = ({ const Value t89036 = get(e_45349, NM(2121), SITE(56765)); truthy(t89036) ? t89036 : get(e_45349, NM(2156), SITE(56766)); }); truthy(t89037) ? t89037 : (truthy(get(e_45349, NM(1474), SITE(56768))) ? TX(2494) : get(e_45349, NM(56), SITE(56767))); });
if (truthy(({ Value t89039; t89039 = ({ const Value t89040 = get(get(n3_45343, NM(2057), SITE(56769)), NM(2045), SITE(56770)); if (t89040.none()) goto L89038; get(t89040, NM(1330), SITE(56771)); }); L89038: t89039; }))) {
return null;
}
if (truthy(({ const bool t89045 = !truthy(({ const Value t89043 = ({ const Value t89041 = global(NM(50), SITE(56772)); ({ const Value t89042[] = {get(s2_45342, NM(2101), SITE(56773))}; invoke(t89041, NM(1319), SITE(56774), t89042, uint32_t(1)); }); }); ({ const Value t89044[] = {global(NM(519), SITE(56775))}; invoke(t89043, NM(55), SITE(56776), t89044, uint32_t(1)); }); })); t89045 ? Value(t89045) : get(get(s2_45342, NM(1990), SITE(56777)), NM(2209), SITE(56778)); }))) {
return made(SHAPE(980), {TX(3377), ({ Obj* t89046 = object(4); copyInto(t89046, q2_45356); t89046->put(NM(56), TX(4633)); t89046->put(NM(1668), Value((truthy(get(get(s2_45342, NM(1990), SITE(56779)), NM(2209), SITE(56780))) ? 1.0 : 0.0))); t89046->put(NM(2115), ({ const Value t89047 = get(l_45354, NM(2115), SITE(56781)); ({ const Value t89048[] = {Value(3.0)}; invoke(t89047, NM(189), SITE(56782), t89048, uint32_t(1)); }); })); Value{t89046}; })});
}
if (truthy(({ const Value t89049 = get(e_45349, NM(2121), SITE(56783)); !truthy(t89049) ? t89049 : Value(!truthy(element(get(s2_45342, NM(2101), SITE(56784)), key7_45357))); }))) {
return made(SHAPE(980), {TX(3377), ({ Obj* t89050 = object(4); copyInto(t89050, q2_45356); t89050->put(NM(56), TX(4573)); t89050->put(NM(2121), ({ Value t89052; t89052 = ({ const Value t89053 = element(classes_45345, get(e_45349, NM(2121), SITE(56785))); if (t89053.none()) goto L89051; get(t89053, NM(64), SITE(56786)); }); L89051: t89052; })); t89050->put(NM(2115), ({ const Value t89054 = get(l_45354, NM(2115), SITE(56787)); ({ const Value t89055[] = {Value(3.0)}; invoke(t89054, NM(189), SITE(56788), t89055, uint32_t(1)); }); })); Value{t89050}; })});
}
}
}
if (truthy(({ const Value t89060 = ({ Value t89057; t89057 = ({ const Value t89059 = ({ const Value t89058 = get(n3_45343, NM(499), SITE(56789)); if (t89058.none()) goto L89056; get(t89058, NM(2002), SITE(56790)); }); if (t89059.none()) goto L89056; lengthOf(t89059, SITE(56791)); }); L89056: t89057; }); !truthy(t89060) ? t89060 : Value(!truthy(get(s2_45342, NM(499), SITE(56792)))); }))) {
{
Value k_45360 = ({ const Value t89061 = get(get(n3_45343, NM(499), SITE(56793)), NM(2002), SITE(56794)); ({ const Value t89062[] = {Value((-1.0))}; invoke(t89061, NM(53), SITE(56795), t89062, uint32_t(1)); }); }); Value p_45361 = get(n3_45343, NM(499), SITE(56796)); Value c2_45362 = element(({ const Value t89063 = get(n3_45343, NM(1417), SITE(56797)); ({ const Value t89064[] = {Value(function(w6270, "", 1, {}, 2))}; invoke(t89063, NM(52), SITE(56798), t89064, uint32_t(1)); }); }), 0.0);
if (truthy(c2_45362)) {
return made(SHAPE(980), {TX(4660), ({ Obj* t89065 = object(7); copyInto(t89065, w_45348); t89065->put(NM(135), get(c2_45362, NM(135), SITE(56799))); t89065->put(NM(1049), ({ const Value t89066[] = {c2_45362}; call(coat3_45344, undefined, t89066, uint32_t(1)); })); t89065->put(NM(2121), get(element(classes_45345, k_45360), NM(64), SITE(56800))); t89065->put(NM(786), element(get(element(classes_45345, k_45360), NM(64), SITE(56801)), 0.0)); t89065->put(NM(411), get(p_45361, NM(411), SITE(56802))); t89065->put(NM(140), lengthOf(get(n3_45343, NM(2100), SITE(56803)), SITE(56804))); Value{t89065}; })});
}
}
}
return null;
}
// function 178870
Value w6343(const Call& c) { (void)c;     const Value t90006 = listOf(c[0]); Value q2_45667 = element(t90006, 0.0); Value n3_45668 = element(t90006, 1.0); Value k_45669 = c[1]; 
return glue({TX(4838), q2_45667, TX(4839), add(k_45669, Value(1.0)), TX(2874), add(k_45669, Value(2.0)), TX(2726), element(listed({TX(4840), TX(3275), TX(2831), TX(4841)}), q2_45667), TX(220), Value(double(i32(num(n3_45668)) | i32(0.0))), TX(4842)});
}
// F 148
Value w6442(const Call& c) { (void)c;     Value px3_45916 = c[0]; Value t91513 = c[1]; if (t91513.undef()) t91513 = Value(500.0); Value w_45917 = t91513; 
return glue({w_45917, TX(220), px3_45916, TX(5080)});
}
// function 543
Value w6484(const Call& c) { (void)c;   const Value twice_46042 = c.fn->held_()[0];  Value i_46044 = c[0]; 
return Value(!truthy(({ const Value t91968 = twice_46042; ({ const Value t91969[] = {i_46044}; invoke(t91968, NM(292), SITE(59840), t91969, uint32_t(1)); }); })));
}
// draw 715
Value w6513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46125 = c[0]; 
Value x_46126 = ({ const Value t92143 = get(self, NM(77), SITE(60027)); invoke(t92143, NM(1215), SITE(60028), nullptr, uint32_t(0)); });
if (truthy(({ const bool t92147 = (!truthy(x_46126) || !truthy(get(self, NM(154), SITE(60029)))); t92147 ? Value(t92147) : ({ const Value t92146 = ({ const Value t92144 = get(G.HUD_63, NM(233), SITE(60030)); !truthy(t92144) ? t92144 : Value(!truthy(get(self, NM(595), SITE(60031)))); }); !truthy(t92146) ? t92146 : Value(!truthy(({ const Value t92145 = get(G.EYE_77, NM(1834), SITE(60032)); !truthy(t92145) ? t92145 : get(G.low_60, NM(2421), SITE(60033)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t92148 = get(self, NM(595), SITE(60034)); truthy(t92148) ? t92148 : get(G.low_60, NM(2421), SITE(60035)); }))) {
return ({ const Value t92149 = self; ({ const Value t92150[] = {x_46126, t_46125}; invoke(t92149, NM(261), SITE(60036), t92150, uint32_t(2)); }); });
}
const Value t92151 = get(self, NM(77), SITE(60037)); needObject(t92151); Value w_46127 = get(t92151, NM(4), SITE(60038)); Value h4_46128 = get(t92151, NM(197), SITE(60039)); double L3_46129 = std::ceil((num(lengthOf(get(self, NM(154), SITE(60040)), SITE(60041))) / 2.0)); Value row7_46130 = ({ const Value t92152 = get(self, NM(1404), SITE(60042)); !truthy(t92152) ? t92152 : lengthOf(get(self, NM(154), SITE(60043)), SITE(60044)); }); Value cw_46131 = (truthy(row7_46130) ? Value(((num(w_46127) - (14.0 * (num(row7_46130) - 1.0))) / num(row7_46130))) : ({ const Value t92153[] = {w_46127}; call(G.flank_73, undefined, t92153, uint32_t(1)); })); double ch2_46132 = (truthy(row7_46130) ? 62.0 : Jmin(66.0, (num(h4_46128) / 4.0))); double y02_46133 = ((num(h4_46128) - (ch2_46132 * 4.0)) / 2.0); double fs_46135 = Jmin(Jmin(25.0, (ch2_46132 * 0.42)), Jmax(13.0, ((ch2_46132 - 31.0) / 0.82)));
if (truthy(({ const Value t92154 = get(get(self, NM(77), SITE(60045)), NM(2417), SITE(60046)); truthy(t92154) ? t92154 : Value(!truthy(get(self, NM(2530), SITE(60047)))); }))) {
{
(void)({ const Value t92156 = ({ const Value t92155[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t92155, uint32_t(2)); }); set(x_46126, NM(24), t92156, SITE(60048)); t92156; });
double n3_46137 = (num(get(({ const Value t92157 = x_46126; ({ const Value t92158[] = {TX(10)}; invoke(t92157, NM(26), SITE(60049), t92158, uint32_t(1)); }); }), NM(27), SITE(60050))) / 100.0); double dot3_46138 = (num(get(({ const Value t92159 = x_46126; ({ const Value t92160[] = {TX(2846)}; invoke(t92159, NM(26), SITE(60051), t92160, uint32_t(1)); }); }), NM(27), SITE(60052))) / 100.0); double minus_46139 = (num(get(({ const Value t92161 = x_46126; ({ const Value t92162[] = {TX(4837)}; invoke(t92161, NM(26), SITE(60053), t92162, uint32_t(1)); }); }), NM(27), SITE(60054))) / 100.0);
(void)({ const Value t92164 = ({ const Value t92163[] = {Value(12.0)}; call(G.F_31, undefined, t92163, uint32_t(1)); }); set(x_46126, NM(24), t92164, SITE(60055)); t92164; });
(void)({ const Value t92167 = ({ const Value t92165 = get(self, NM(154), SITE(60056)); ({ const Value t92166[] = {Value(function(w6515, "", 1, {Value(dot3_46138), Value(minus_46139), Value(n3_46137), Value(fs_46135), cw_46131, x_46126}, 2))}; invoke(t92165, NM(16), SITE(60057), t92166, uint32_t(1)); }); }); set(self, NM(2530), t92167, SITE(60058)); t92167; });
}
}
(void)({ const Value t92168 = get(self, NM(77), SITE(60059)); ({ const Value t92169[] = {Value(function(w6518, "", 1, {Value(ch2_46132), Value(fs_46135), cw_46131, row7_46130, h4_46128, Value(L3_46129), w_46127, Value(y02_46133), self}, 2))}; invoke(t92168, NM(2526), SITE(60060), t92169, uint32_t(1)); }); });
if (truthy(get(G.EYE_77, NM(126), SITE(60061)))) {
{
(void)({ const Value t92170 = TX(1917); set(x_46126, NM(235), t92170, SITE(60062)); t92170; });
(void)({ const Value t92171 = glue({TX(5144), Value((1.0 - (0.72 * num(get(G.EYE_77, NM(126), SITE(60063)))))), TX(21)}); set(x_46126, NM(25), t92171, SITE(60064)); t92171; });
(void)({ const Value t92172 = x_46126; ({ const Value t92173[] = {Value(0.0), Value(0.0), w_46127, h4_46128}; invoke(t92172, NM(44), SITE(60065), t92173, uint32_t(4)); }); });
(void)({ const Value t92174 = TX(101); set(x_46126, NM(235), t92174, SITE(60066)); t92174; });
}
}
(void)({ const Value t92175 = get(self, NM(154), SITE(60067)); ({ const Value t92176[] = {Value(function(w6520, "", 2, {Value(ch2_46132), t_46125, cw_46131, x_46126, row7_46130, h4_46128, Value(L3_46129), w_46127, Value(y02_46133), self}, 2))}; invoke(t92175, NM(21), SITE(60068), t92176, uint32_t(1)); }); });
(void)({ const double t92177 = 1.0; set(x_46126, NM(45), Value(t92177), SITE(60069)); t92177; });
return undefined;
}
// function 2585
Value w6688(const Call& c) { (void)c;   const Value p_47272 = c.fn->held_()[0]; const Value v_47275 = c.fn->held_()[1]; const Value on13_47279 = c.fn->held_()[2];  const Value t94943 = listOf(c[0]); Value x_47280 = element(t94943, 0.0); Value y_47281 = element(t94943, 1.0); Value c2_47282 = element(t94943, 2.0); Value i_47283 = c[1]; 
(void)({ const Value t94944 = p_47272; ({ const Value t94945[] = {x_47280, y_47281, Value(7.4), TX(4568)}; invoke(t94944, NM(246), SITE(61836), t94945, uint32_t(4)); }); });
(void)({ const Value t94946 = p_47272; ({ const Value t94947[] = {x_47280, y_47281, Value(6.0), c2_47282, ({ const Value t94948 = get(v_47275, NM(225), SITE(61837)); truthy(t94948) ? t94948 : element(on13_47279, i_47283); }), TX(5670)}; invoke(t94946, NM(272), SITE(61838), t94947, uint32_t(6)); }); });
return undefined;
}
// max 2728
Value w6701(const Call& c) { (void)c;      
return Value(9000.0);
}
// T5 2747
Value f6703(double x_47378, double a2_47379, Value hot3_47380, bool big3_47381, Value clk2_46397, Value p_47368, Value Y_47371) { 
Value g_47382 = ({ const Value t95192[] = {Value(a2_47379)}; call(clk2_46397, undefined, t95192, uint32_t(1)); }); double c2_47383 = std::cos(num(g_47382)); double s2_47384 = std::sin(num(g_47382)); double q2_47385 = (big3_47381 ? 41.4 : 43.6);
(void)({ const Value t95193 = p_47368; ({ const Value t95194[] = {(truthy(hot3_47380) ? TX(5721) : Y_47371), Value((big3_47381 ? 3.2 : 2.0)), Value((x_47378 + (c2_47383 * 48.6))), Value((8.0 + (s2_47384 * 48.6))), Value((x_47378 + (c2_47383 * q2_47385))), Value((8.0 + (s2_47384 * q2_47385)))}; invoke(t95193, NM(48), SITE(61973), t95194, uint32_t(6)); }); });
return undefined;
}
// over 4469
Value w6834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48217 = c[0]; Value Y_48218 = c[1]; 
return ({ const Value t96763 = get(self, NM(32), SITE(62957)); ({ const Value t96764[] = {Value(function(w6835, "", 1, {X_48217, Y_48218}, 2))}; invoke(t96763, NM(55), SITE(62958), t96764, uint32_t(1)); }); });
}
// two 4514
Value w6849(const Call& c) { (void)c;     Value D10_48252 = c[0]; 
return (equal(get(get(D10_48252, NM(957), SITE(63005)), NM(2084), SITE(63006)), TX(927)) ? TX(5828) : TX(5190));
}
// back 5107
Value w6889(const Call& c) { (void)c; Value self = c.self;    Value p_48472 = c[0]; Value S37_48473 = c[1]; 
(void)({ const Value t97730 = p_48472; ({ const Value t97731[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5208), TX(5895), Value(1.4)}; invoke(t97730, NM(293), SITE(63565), t97731, uint32_t(5)); }); });
(void)({ const Value t97732 = p_48472; ({ const Value t97733[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1624), TX(6029)}; invoke(t97732, NM(107), SITE(63566), t97733, uint32_t(7)); }); });
{ Value v_48474 = Value(0.0);
for (; ({ Value t97736 = v_48474; less(t97736, get(S37_48473, NM(303), SITE(63568)), 2); }); (void)(v_48474 = ({ Value t97734 = v_48474; add(t97734, get(S37_48473, NM(2591), SITE(63567))); }))) {
{
double f3_48475 = ({ Value t97737 = v_48474; (num(t97737) / num(get(S37_48473, NM(303), SITE(63569)))); }); Value q2_48476 = ({ const Value t97738 = self; ({ const Value t97739[] = {Value(f3_48475)}; invoke(t97738, NM(13), SITE(63570), t97739, uint32_t(1)); }); });
(void)({ const Value t97740 = p_48472; ({ const Value t97741[] = {Value(toStr(Value(({ Value t97742 = v_48474; (num(t97742) / num(get(S37_48473, NM(2568), SITE(63571)))); })))), ({ const Value t97743 = self; ({ const Value t97744[] = {Value(f3_48475)}; invoke(t97743, NM(108), SITE(63572), t97744, uint32_t(1)); }); }), Value(((num(q2_48476) - 10.0) + 1.0)), Value(10.4), (({ Value t97745 = v_48474; less(t97745, get(S37_48473, NM(1126), SITE(63573)), 3); }) ? TX(1502) : TX(288)), made(SHAPE(1213), {Value(700.0), Value(1.0)})}; invoke(t97740, NM(37), SITE(63574), t97741, uint32_t(6)); }); });
(void)({ const Value t97746 = p_48472; ({ const Value t97747[] = {(({ Value t97748 = v_48474; less(t97748, get(S37_48473, NM(1126), SITE(63575)), 3); }) ? TX(1502) : TX(288)), Value(1.4), ({ const Value t97749 = self; ({ const Value t97750[] = {Value(f3_48475)}; invoke(t97749, NM(108), SITE(63576), t97750, uint32_t(1)); }); }), Value((num(q2_48476) - 3.0)), ({ const Value t97751 = self; ({ const Value t97752[] = {Value(f3_48475)}; invoke(t97751, NM(108), SITE(63577), t97752, uint32_t(1)); }); }), q2_48476}; invoke(t97746, NM(48), SITE(63578), t97747, uint32_t(6)); }); });
}
} }
(void)({ const Value t97753 = self; ({ const Value t97754[] = {p_48472, Value(0.0), Value(1.0), TX(6030)}; invoke(t97753, NM(595), SITE(63579), t97754, uint32_t(4)); }); });
(void)({ const Value t97755 = self; ({ const Value t97756[] = {p_48472, Value(({ Value t97757 = get(S37_48473, NM(1126), SITE(63580)); (num(t97757) / num(get(S37_48473, NM(303), SITE(63581)))); })), Value(1.0), TX(6031)}; invoke(t97755, NM(595), SITE(63582), t97756, uint32_t(4)); }); });
(void)({ const Value t97758 = p_48472; ({ const Value t97759[] = {add(add(TX(5944), get(S37_48473, NM(2568), SITE(63583))), TX(2720)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6032), made(SHAPE(1104), {Value(1.0)})}; invoke(t97758, NM(103), SITE(63584), t97759, uint32_t(6)); }); });
(void)({ const Value t97760 = p_48472; ({ const Value t97761[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6029)}; invoke(t97760, NM(229), SITE(63585), t97761, uint32_t(5)); }); });
(void)({ const Value t97762 = p_48472; ({ const Value t97763[] = {TX(6033), Value((-91.0)), Value(52.0), Value(8.0), TX(6032), made(SHAPE(1104), {Value(1.0)})}; invoke(t97762, NM(103), SITE(63586), t97763, uint32_t(6)); }); });
(void)({ const Value t97764 = p_48472; ({ const Value t97765[] = {TX(123), Value(15.0), Value(52.0), Value(8.0), TX(6032), made(SHAPE(1104), {Value(1.0)})}; invoke(t97764, NM(103), SITE(63587), t97765, uint32_t(6)); }); });
(void)({ const Value t97766 = p_48472; ({ const Value t97767[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6034)}; invoke(t97766, NM(229), SITE(63588), t97767, uint32_t(5)); }); });
(void)({ const Value t97768 = p_48472; ({ const Value t97769[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6034)}; invoke(t97768, NM(229), SITE(63589), t97769, uint32_t(5)); }); });
return undefined;
}
// function 5749
Value w6946(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48775 = c.fn->held_()[0]; const Value S37_48773 = c.fn->held_()[1]; const Value p_48772 = c.fn->held_()[2];  Value i_48777 = c[0]; Value f3_48778 = c[1]; 
if (truthy(({ const Value t98684 = v_48775; ({ const Value t98685[] = {Value((num(f3_48778) * num(get(S37_48773, NM(303), SITE(64172)))))}; invoke(t98684, NM(219), SITE(64173), t98685, uint32_t(1)); }); }))) {
(void)({ const Value t98686 = self; ({ const Value t98687[] = {p_48772, f3_48778, (({ double t98688 = (num(f3_48778) * num(get(S37_48773, NM(303), SITE(64174)))); less(Value(t98688), get(S37_48773, NM(1126), SITE(64175)), 3); }) ? TX(5891) : TX(5947))}; invoke(t98686, NM(1626), SITE(64176), t98687, uint32_t(3)); }); });
}
return undefined;
}
// cell 6223
Value w7003(const Call& c) { (void)c; Value self = c.self;    Value p_48997 = c[0]; Value f3_48998 = c[1]; Value c2_48999 = c[2]; 
(void)({ const Value t99367 = p_48997; ({ const Value t99368[] = {Value((num(({ const Value t99369 = self; ({ const Value t99370[] = {f3_48998}; invoke(t99369, NM(108), SITE(64618), t99370, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_48999}; invoke(t99367, NM(229), SITE(64619), t99368, uint32_t(5)); }); });
return undefined;
}
// live 6331
Value w7016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49052 = c[0]; Value S37_49053 = c[1]; Value D10_49054 = c[2]; Value v_49055 = c[3]; 
Value x_49056 = get(p_49052, NM(7), SITE(64732));
(void)({ const Value t99521 = x_49056; invoke(t99521, NM(31), SITE(64733), nullptr, uint32_t(0)); });
(void)({ const Value t99522 = x_49056; invoke(t99522, NM(174), SITE(64734), nullptr, uint32_t(0)); });
(void)({ const Value t99523 = x_49056; ({ const Value t99524[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_99)}; invoke(t99523, NM(190), SITE(64735), t99524, uint32_t(5)); }); });
(void)({ const Value t99525 = x_49056; invoke(t99525, NM(305), SITE(64736), nullptr, uint32_t(0)); });
(void)({ const Value t99526 = p_49052; ({ const Value t99527[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t99528 = p_49052; ({ const Value t99529[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5374), TX(6341), TX(6342), TX(6341), TX(5374)}; invoke(t99528, NM(1092), SITE(64737), t99529, uint32_t(9)); }); })}; invoke(t99526, NM(229), SITE(64738), t99527, uint32_t(5)); }); });
{ double q2_49058 = 0.0;
for (; ({ double t99532 = q2_49058; less(Value(t99532), add(get(S37_49053, NM(303), SITE(64740)), Value(1.0)), 2); }); (void)(q2_49058 = ({ double t99530 = q2_49058; (t99530 + (num(get(S37_49053, NM(2591), SITE(64739))) / 10.0)); }))) {
{
const Value t99535 = listOf(({ const Value t99533 = self; ({ const Value t99534[] = {S37_49053, Value(q2_49058), get(v_49055, NM(0), SITE(64741))}; invoke(t99533, NM(663), SITE(64742), t99534, uint32_t(3)); }); })); Value a2_49059 = element(t99535, 0.0); Value px3_49060 = element(t99535, 1.0);
if ((std::fabs(num(a2_49059)) > 1.45)) {
continue;
}
double c2_49061 = std::cos(num(a2_49059)); double i_49062 = Jround(({ double t99536 = q2_49058; (t99536 / (num(get(S37_49053, NM(2591), SITE(64743))) / 10.0)); })); bool red_49063 = ({ double t99537 = q2_49058; (t99537 >= (num(get(S37_49053, NM(1126), SITE(64744))) - 1.0)); }); double h4_49064 = ((Jmod(i_49062, 10.0) == 0.0) ? 14.0 : ((Jmod(i_49062, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t99538 = p_49052; ({ const Value t99539[] = {Value((num(px3_49060) - (1.2 * c2_49061))), Value((-34.0)), Value((2.4 * c2_49061)), Value(h4_49064), (red_49063 ? TX(5312) : TX(6343))}; invoke(t99538, NM(229), SITE(64745), t99539, uint32_t(5)); }); });
if ((Jmod(i_49062, 10.0) == 0.0)) {
{
(void)({ const Value t99540 = x_49056; invoke(t99540, NM(31), SITE(64746), nullptr, uint32_t(0)); });
(void)({ const Value t99541 = x_49056; ({ const Value t99542[] = {px3_49060, Value(7.0)}; invoke(t99541, NM(195), SITE(64747), t99542, uint32_t(2)); }); });
(void)({ const Value t99543 = x_49056; ({ const Value t99544[] = {Value((Jmax(0.25, c2_49061) * (1.0 + (0.12 * c2_49061)))), Value((1.0 + (0.12 * c2_49061)))}; invoke(t99543, NM(170), SITE(64748), t99544, uint32_t(2)); }); });
(void)({ const Value t99545 = p_49052; ({ const Value t99546[] = {Value(({ double t99547 = q2_49058; (t99547 / num(get(S37_49053, NM(2568), SITE(64749)))); })), Value(0.0), Value(0.0), Value(30.0), (red_49063 ? TX(5312) : TX(6343)), ({ Obj* t99548 = object(2); copyInto(t99548, G.AIR2_135); t99548->put(NM(2518), Value(44.0)); Value{t99548}; })}; invoke(t99545, NM(2565), SITE(64750), t99546, uint32_t(6)); }); });
(void)({ const Value t99549 = x_49056; invoke(t99549, NM(38), SITE(64751), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_49057 = ({ const Value t99550 = x_49056; ({ const Value t99551[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t99550, NM(42), SITE(64752), t99551, uint32_t(6)); }); });
(void)({ const Value t99552 = g_49057; ({ const Value t99553[] = {Value(0.0), TX(6344)}; invoke(t99552, NM(43), SITE(64753), t99553, uint32_t(2)); }); });
(void)({ const Value t99554 = g_49057; ({ const Value t99555[] = {Value(0.45), TX(6345)}; invoke(t99554, NM(43), SITE(64754), t99555, uint32_t(2)); }); });
(void)({ const Value t99556 = g_49057; ({ const Value t99557[] = {Value(1.0), TX(4154)}; invoke(t99556, NM(43), SITE(64755), t99557, uint32_t(2)); }); });
(void)({ const Value t99558 = g_49057; set(x_49056, NM(25), t99558, SITE(64756)); t99558; });
(void)({ const Value t99559 = x_49056; ({ const Value t99560[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t99559, NM(44), SITE(64757), t99560, uint32_t(4)); }); });
(void)({ const Value t99561 = x_49056; invoke(t99561, NM(38), SITE(64758), nullptr, uint32_t(0)); });
(void)({ const Value t99562 = p_49052; ({ const Value t99563[] = {TX(5248), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t99562, NM(48), SITE(64759), t99563, uint32_t(6)); }); });
(void)({ const Value t99564 = p_49052; ({ const Value t99565[] = {TX(5248), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t99564, NM(48), SITE(64760), t99565, uint32_t(6)); }); });
(void)({ const Value t99566 = p_49052; ({ const Value t99567[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5530)}; invoke(t99566, NM(107), SITE(64761), t99567, uint32_t(6)); }); });
(void)({ const Value t99568 = p_49052; ({ const Value t99569[] = {get(v_49055, NM(927), SITE(64762)), Value(66.0), Value((-17.0)), Value(20.0), TX(6343), ({ Obj* t99570 = object(2); copyInto(t99570, G.AIR2_135); t99570->put(NM(2518), Value(50.0)); Value{t99570}; })}; invoke(t99568, NM(2565), SITE(64763), t99569, uint32_t(6)); }); });
(void)({ const Value t99571 = p_49052; ({ const Value t99572[] = {get(v_49055, NM(2574), SITE(64764)), Value(66.0), Value(6.0), Value(8.4), TX(6340), made(SHAPE(1160), {Value(40.0)})}; invoke(t99571, NM(37), SITE(64765), t99572, uint32_t(6)); }); });
(void)({ const Value t99573 = p_49052; ({ const Value t99574[] = {get(v_49055, NM(35), SITE(64766)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t99575 = v_49055; ({ const Value t99576[] = {TX(6346), TX(6347)}; invoke(t99575, NM(254), SITE(64767), t99576, uint32_t(2)); }); }), ({ Obj* t99577 = object(1); copyInto(t99577, G.AIR2_135); Value{t99577}; })}; invoke(t99573, NM(2565), SITE(64768), t99574, uint32_t(6)); }); });
return undefined;
}
// parts 6917
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value s2_49358 = c[0]; 
Value q2_49359 = ({ const Value t100285 = G.RGBA_158; ({ const Value t100286[] = {s2_49358}; invoke(t100285, NM(191), SITE(65519), t100286, uint32_t(1)); }); });
if (!truthy(q2_49359)) {
{
if (less(get(G.RGBA_158, NM(192), SITE(65520)), Value(4000.0), 1)) {
(void)({ const Value t100287 = G.RGBA_158; invoke(t100287, NM(193), SITE(65521), nullptr, uint32_t(0)); });
}
(void)({ const Value t100288 = G.RGBA_158; ({ const Value t100289[] = {s2_49358, (q2_49359 = (equal(element(s2_49358, 0.0), TX(1395)) ? ({ Arr* t100290 = array(2); spread(t100290, ({ const Value t100291[] = {s2_49358}; call(G.rgb_156, undefined, t100291, uint32_t(1)); })); t100290->push(Value(1.0)); Value{t100290}; }) : ({ const Value t100298 = ({ const Value t100296 = ({ const Value t100292 = s2_49358; ({ const Value t100293[] = {add(({ const Value t100294 = s2_49358; ({ const Value t100295[] = {TX(1448)}; invoke(t100294, NM(372), SITE(65522), t100295, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t100292, NM(226), SITE(65523), t100293, uint32_t(2)); }); }); ({ const Value t100297[] = {TX(1)}; invoke(t100296, NM(20), SITE(65524), t100297, uint32_t(1)); }); }); ({ const Value t100299[] = {global(NM(1073), SITE(65525))}; invoke(t100298, NM(16), SITE(65526), t100299, uint32_t(1)); }); })))}; invoke(t100288, NM(194), SITE(65527), t100289, uint32_t(2)); }); });
}
}
return q2_49359;
}
// on 7038
Value w7092(const Call& c) { Globals& G = *now_; (void)c;     Value p_49441 = c[0]; Value v_49442 = c[1]; 
(void)({ const Value t100387[] = {p_49441, v_49442, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6393), TX(6394), Value(2.9)}; call(G.TEMPS_180, undefined, t100387, uint32_t(8)); });
return undefined;
}
// half5 7431
Value f7123(Value c2_49574) { 
return (truthy(get(c2_49574, NM(4), SITE(65815))) ? Value((num(get(c2_49574, NM(4), SITE(65813))) / 2.0)) : ({ const Value t100652 = get(c2_49574, NM(152), SITE(65814)); truthy(t100652) ? t100652 : Value(0.0); }));
}
// function 7436
Value w7132(const Call& c) { (void)c;     Value c2_49589 = c[0]; 
return Value(equal(element(c2_49589, 0.0), TX(5149)));
}
// zero 8712
Value w7298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t102384 = false; set(self, NM(126), Value(t102384), SITE(67403)); t102384; });
(void)({ const double t102395 = ({ const double t102394 = ({ const double t102393 = ({ const double t102392 = ({ const double t102391 = ({ const double t102390 = ({ const double t102389 = ({ const double t102388 = ({ const double t102387 = ({ const double t102386 = ({ const double t102385 = 0.0; set(self, NM(2697), Value(t102385), SITE(67404)); t102385; }); set(self, NM(182), Value(t102386), SITE(67405)); t102386; }); set(self, NM(559), Value(t102387), SITE(67406)); t102387; }); set(self, NM(2), Value(t102388), SITE(67407)); t102388; }); set(self, NM(476), Value(t102389), SITE(67408)); t102389; }); set(self, NM(1156), Value(t102390), SITE(67409)); t102390; }); set(self, NM(202), Value(t102391), SITE(67410)); t102391; }); set(self, NM(253), Value(t102392), SITE(67411)); t102392; }); set(self, NM(252), Value(t102393), SITE(67412)); t102393; }); set(self, NM(562), Value(t102394), SITE(67413)); t102394; }); set(self, NM(236), Value(t102395), SITE(67414)); t102395; });
(void)({ const double t102396 = 1.0; set(self, NM(352), Value(t102396), SITE(67415)); t102396; });
(void)({ const Value t102398 = ({ const Value t102397 = get(self, NM(2698), SITE(67416)); truthy(t102397) ? t102397 : Value(0.0); }); set(self, NM(2698), t102398, SITE(67417)); t102398; });
(void)({ const double t102399 = 9.0; set(self, NM(1164), Value(t102399), SITE(67418)); t102399; });
(void)({ const Value t102400 = null; set(self, NM(2432), t102400, SITE(67419)); t102400; });
(void)({ const double t102401 = 0.0; set(get(self, NM(198), SITE(67420)), NM(54), Value(t102401), SITE(67421)); t102401; });
return undefined;
}
// metres 8846
Value w7305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50318 = c[0]; Value k_50319 = c[1]; 
return Value(((num(get(self, NM(236), SITE(67599))) * Jmin(num(w_50318), 640.0)) / num(k_50319)));
}
// ground 8855
Value w7307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50321 = c[0]; Value X_50322 = c[1]; Value eye4_50323 = c[2]; Value k_50324 = c[3]; Value w_50325 = c[4]; Value y02_50326 = c[5]; Value y12_50327 = c[6]; Value col_50328 = c[7]; Value t102609 = c[8]; if (t102609.undef()) t102609 = Value(6.0); Value n3_50329 = t102609; 
double v_50330 = std::fabs(num(get(self, NM(182), SITE(67602)))); Value q2_50331 = ({ const Value t102610[] = {Value(v_50330), Value(8.0), Value(30.0)}; call(G.ease_227, undefined, t102610, uint32_t(3)); });
if ((!truthy(get(self, NM(1484), SITE(67603))) || less(q2_50331, Value(0.02), 0))) {
return undefined;
}
double sm_50332 = (v_50330 * 0.03);
(void)({ const Value t102611 = col_50328; set(c2_50321, NM(173), t102611, SITE(67604)); t102611; });
(void)({ const double t102612 = 1.0; set(c2_50321, NM(177), Value(t102612), SITE(67605)); t102612; });
(void)({ const Value t102613 = c2_50321; const Value t102615 = get(t102613, NM(45), SITE(67606)); const double t102616 = (num(t102615) * num(q2_50331)); set(t102613, NM(45), Value(t102616), SITE(67607)); t102616; });
(void)({ const Value t102617 = c2_50321; invoke(t102617, NM(174), SITE(67608), nullptr, uint32_t(0)); });
{ double e_50333 = 0.0;
for (; less(Value(e_50333), n3_50329, 0); (e_50333 = (e_50333 + 1.0))) {
{
Value y_50334 = ({ const Value t102619[] = {y02_50326, y12_50327, Value(((e_50333 + 0.5) / num(n3_50329)))}; call(G.mix3_225, undefined, t102619, uint32_t(3)); }); double gap3_50335 = (6.0 + (1.7 * e_50333));
{ double i_50336 = (std::floor(((num(eye4_50323) - sm_50332) / gap3_50335)) - 1.0);
for (; ({ double t102621 = (i_50336 * gap3_50335); less(Value(t102621), add(add(eye4_50323, Value((num(w_50325) / num(k_50324)))), Value(sm_50332)), 0); }); (i_50336 = (i_50336 + 1.0))) {
{
Value r_50337 = ({ const Value t102622[] = {Value(77.0), Value((1600.0 + e_50333)), Value(i_50336)}; call(G.hash_228, undefined, t102622, uint32_t(3)); });
if (less(r_50337, Value(0.55), 1)) {
continue;
}
double m3_50338 = (({ double t102623 = i_50336; (t102623 + (num(r_50337) / 0.55)); }) * gap3_50335); double l_50339 = (0.2 + (sm_50332 * (0.4 + (0.77 * num(({ const Value t102624[] = {Value(78.0), Value((1600.0 + e_50333)), Value(i_50336)}; call(G.hash_228, undefined, t102624, uint32_t(3)); }))))));
(void)({ const Value t102625 = c2_50321; ({ const Value t102626[] = {({ const Value t102627[] = {Value((m3_50338 - l_50339))}; call(X_50322, undefined, t102627, uint32_t(1)); }), y_50334}; invoke(t102625, NM(181), SITE(67609), t102626, uint32_t(2)); }); });
(void)({ const Value t102628 = c2_50321; ({ const Value t102629[] = {({ const Value t102630[] = {Value((m3_50338 + l_50339))}; call(X_50322, undefined, t102630, uint32_t(1)); }), y_50334}; invoke(t102628, NM(180), SITE(67610), t102629, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102631 = c2_50321; invoke(t102631, NM(178), SITE(67611), nullptr, uint32_t(0)); });
(void)({ const Value t102632 = c2_50321; const Value t102634 = get(t102632, NM(45), SITE(67612)); const double t102635 = (num(t102634) / num(q2_50331)); set(t102632, NM(45), Value(t102635), SITE(67613)); t102635; });
return undefined;
}
// within 9169
Value w7326(const Call& c) { Globals& G = *now_; (void)c;     Value L3_50619 = c[0]; Value t103086 = c[1]; if (t103086.undef()) t103086 = null; Value w_50620 = t103086; Value t103087 = c[2]; if (t103087.undef()) t103087 = Value(0.0); Value s2_50621 = t103087; 
double k_50622 = (truthy(w_50620) ? f25(w_50620, s2_50621) : 0.0); Value q2_50623 = ({ const Value t103088 = L3_50619; ({ const Value t103089[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t103088, NM(282), SITE(67990), t103089, uint32_t(1)); }); });
return ({ const Value t103090 = G.LAMPS_290; ({ const Value t103091[] = {Value(function(w7327, "", 2, {q2_50623, Value(k_50622)}, 2))}; invoke(t103090, NM(16), SITE(67991), t103091, uint32_t(1)); }); });
}
// shores 11497
Value w7472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_51104 = c[0]; Value X_51105 = c[1]; Value t103780 = c[2]; if (t103780.undef()) t103780 = Value(false); Value on13_51106 = t103780; 
double u_51107 = ({ double t103781 = (num(X_51105) - num(get(b_51104, NM(77), SITE(68515)))); (t103781 / num(get(b_51104, NM(360), SITE(68516)))); }); double a2_51108 = Jmin(1.0, std::fabs(u_51107));
if (((a2_51108 >= 1.0) && !truthy(on13_51106))) {
return null;
}
Value sd_51109 = get(get(self, NM(4), SITE(68517)), NM(131), SITE(68518)); double n3_51110 = double(i32(num(get(b_51104, NM(135), SITE(68519)))) & i32(65535.0));
if (truthy(get(get(b_51104, NM(158), SITE(68520)), NM(351), SITE(68521)))) {
{
double away3_51115 = (1.0 + (4.5 * Jpow(num(({ const Value t103782[] = {Value(a2_51108), Value(0.55), Value(1.0)}; call(G.ease_227, undefined, t103782, uint32_t(3)); })), 2.0))); double bend3_51116 = (truthy(get(get(b_51104, NM(158), SITE(68524)), NM(453), SITE(68525))) ? 1.0 : ({ double t103785 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t103783[] = {sd_51109, Value((2640.0 + n3_51110)), Value((num(X_51105) / (num(get(b_51104, NM(212), SITE(68522))) * 1.9)))}; call(G.noise_229, undefined, t103783, uint32_t(3)); }))))); (t103785 + (0.05 * num(({ const Value t103784[] = {sd_51109, Value((2641.0 + n3_51110)), Value((num(X_51105) / (num(get(b_51104, NM(212), SITE(68523))) * 0.5)))}; call(G.noise_229, undefined, t103784, uint32_t(3)); })))); })); double z_51117 = ((num(get(b_51104, NM(212), SITE(68526))) * away3_51115) * bend3_51116);
return listed({Value(z_51117), Value((z_51117 + ({ double t103790 = ({ double t103788 = ({ Value t103786 = get(b_51104, NM(352), SITE(68527)); (num(t103786) - num(get(b_51104, NM(212), SITE(68528)))); }); (t103788 * (truthy(get(get(b_51104, NM(158), SITE(68530)), NM(453), SITE(68531))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t103787[] = {sd_51109, Value((2642.0 + n3_51110)), Value((num(X_51105) / (num(get(b_51104, NM(212), SITE(68529))) * 0.8)))}; call(G.noise_229, undefined, t103787, uint32_t(3)); })))))); }); (t103790 * (1.0 - num(({ const Value t103789[] = {Value(a2_51108), Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t103789, uint32_t(3)); })))); })))});
}
}
double v_51111 = (truthy(get(get(b_51104, NM(158), SITE(68532)), NM(453), SITE(68533))) ? (1.0 - num(({ const Value t103791[] = {Value(a2_51108), Value(0.86), Value(1.0)}; call(G.ease_227, undefined, t103791, uint32_t(3)); }))) : Jpow((1.0 - (a2_51108 * a2_51108)), 0.42)); double s1_51112 = (90.0 + (num(get(b_51104, NM(212), SITE(68534))) * 0.5)); double p_51113 = (v_51111 * num(({ const Value t103792[] = {Value(({ double t103795 = (0.86 + (0.14 * num(({ const Value t103793[] = {sd_51109, Value((2643.0 + n3_51110)), Value((num(X_51105) / s1_51112))}; call(G.noise_229, undefined, t103793, uint32_t(3)); })))); (t103795 - (0.05 * std::fabs(num(({ const Value t103794[] = {sd_51109, Value((2645.0 + n3_51110)), Value(((num(X_51105) / s1_51112) * 3.3))}; call(G.noise_229, undefined, t103794, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_224, undefined, t103792, uint32_t(3)); }))); double q2_51114 = (v_51111 * num(({ const Value t103796[] = {Value(({ double t103799 = (0.8 + (0.24 * num(({ const Value t103797[] = {sd_51109, Value((2644.0 + n3_51110)), Value((num(X_51105) / (s1_51112 * 1.3)))}; call(G.noise_229, undefined, t103797, uint32_t(3)); })))); (t103799 + (0.07 * num(({ const Value t103798[] = {sd_51109, Value((2646.0 + n3_51110)), Value(((num(X_51105) / s1_51112) * 3.1))}; call(G.noise_229, undefined, t103798, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_224, undefined, t103796, uint32_t(3)); })));
return listed({Value(({ Value t103801 = get(b_51104, NM(580), SITE(68535)); (num(t103801) * std::exp(({ double t103800 = (-num(get(b_51104, NM(115), SITE(68536)))); (t103800 * (truthy(get(get(b_51104, NM(158), SITE(68537)), NM(453), SITE(68538))) ? v_51111 : p_51113)); }))); })), Value(({ Value t103803 = get(b_51104, NM(580), SITE(68539)); (num(t103803) * std::exp(({ Value t103802 = get(b_51104, NM(115), SITE(68540)); (num(t103802) * (truthy(get(get(b_51104, NM(158), SITE(68541)), NM(453), SITE(68542))) ? v_51111 : q2_51114)); }))); }))});
}
// still3 11665
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value K_51154 = c[0]; Value H6_51155 = c[1]; Value far7_51156 = c[2]; Value own9_51157 = c[3]; 
return ({ Value t103886 = ({ const Value t103881 = K_51154; ({ const Value t103882[] = {H6_51155, far7_51156}; invoke(t103881, NM(312), SITE(68613), t103882, uint32_t(2)); }); }); double t103887 = (0.58 - (0.5 * num(({ const Value t103883[] = {K_51154}; call(G.roughOf_483, undefined, t103883, uint32_t(1)); })))); f181(K_51154, H6_51155, far7_51156, t103886, t103887, ({ const Value t103884 = get(K_51154, NM(186), SITE(68614)); ({ const Value t103885[] = {own9_51157}; invoke(t103884, NM(282), SITE(68615), t103885, uint32_t(1)); }); }), Value(90.0)); });
}
// frisian 12057
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value K_51330 = c[0]; Value i_51331 = c[1]; Value T5_51332 = c[2]; 
const Value t104384 = T5_51332; needObject(t104384); Value r_51333 = get(t104384, NM(152), SITE(68931)); Value m3_51334 = get(T5_51332, NM(250), SITE(68932)); Value P15_51335 = ({ const Value t104385[] = {K_51330, get(T5_51332, NM(108), SITE(68933)), add(get(T5_51332, NM(8), SITE(68934)), Value(1.0)), m3_51334, get(T5_51332, NM(48), SITE(68935)), Value((less(({ const Value t104386[] = {Value(1.0)}; call(r_51333, undefined, t104386, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_493, undefined, t104385, uint32_t(6)); }); Value brick2_51336 = ({ const Value t104387 = T5_51332; ({ const Value t104388[] = {(less(({ const Value t104389[] = {Value(2.0)}; call(r_51333, undefined, t104389, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t104387, NM(255), SITE(68936), t104388, uint32_t(1)); }); }); Value reed3_51337 = (less(get(K_51330, NM(347), SITE(68939)), Value(0.4), 1) ? ({ const Value t104390 = T5_51332; ({ const Value t104391[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t104390, NM(255), SITE(68937), t104391, uint32_t(1)); }); }) : ({ const Value t104392 = T5_51332; ({ const Value t104393[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t104392, NM(255), SITE(68938), t104393, uint32_t(1)); }); })); double w_51338 = 19.0;
(void)({ Value t104395 = get(K_51330, NM(154), SITE(68940)); ({ const double t104394 = (less(m3_51334, Value(2.5), 1) ? 1.0 : 0.8); set(t104395, NM(177), Value(t104394), SITE(68941)); t104394; }); });
(void)({ const Value t104396 = P15_51335; ({ const Value t104397[] = {Value(0.0), Value((-0.3)), Value(w_51338), Value(3.0), brick2_51336}; invoke(t104396, NM(107), SITE(68942), t104397, uint32_t(5)); }); });
(void)({ const Value t104398[] = {K_51330, P15_51335, Value(0.0), Value(w_51338), Value(2.5), Value(8.6), Value(2.6), reed3_51337, Value(0.0)}; call(G.longRoof_495, undefined, t104398, uint32_t(9)); });
(void)({ const Value t104399 = P15_51335; ({ const Value t104400[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_51336}; invoke(t104399, NM(260), SITE(68943), t104400, uint32_t(2)); }); });
(void)({ const Value t104401 = P15_51335; ({ const Value t104402[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_51337}; invoke(t104401, NM(260), SITE(68944), t104402, uint32_t(2)); }); });
if (less(m3_51334, Value(0.9), 1)) {
{
(void)({ const Value t104403 = P15_51335; ({ const Value t104404[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t104405 = T5_51332; ({ const Value t104406[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t104405, NM(255), SITE(68945), t104406, uint32_t(1)); }); })}; invoke(t104403, NM(107), SITE(68946), t104404, uint32_t(5)); }); });
for (Walk t104407(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t104407.next();) { Value a2_51339 = t104407.now();
(void)({ const Value t104408 = P15_51335; ({ const Value t104409[] = {a2_51339, Value(0.9), Value(1.4), Value(1.2), ({ const Value t104410[] = {K_51330, ({ const Value t104411[] = {Value(double(i32((num(a2_51339) * 9.0)) | i32(0.0)))}; call(r_51333, undefined, t104411, uint32_t(1)); })}; call(G.pane_494, undefined, t104410, uint32_t(2)); })}; invoke(t104408, NM(107), SITE(68947), t104409, uint32_t(5)); }); });
}
(void)({ const Value t104412 = P15_51335; ({ const Value t104413[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t104414[] = {K_51330, ({ const Value t104415[] = {Value(40.0)}; call(r_51333, undefined, t104415, uint32_t(1)); })}; call(G.pane_494, undefined, t104414, uint32_t(2)); })}; invoke(t104412, NM(107), SITE(68948), t104413, uint32_t(5)); }); });
}
}
(void)({ const Value t104416 = P15_51335; ({ const Value t104417[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_51336}; invoke(t104416, NM(107), SITE(68949), t104417, uint32_t(5)); }); });
if (less(({ const Value t104418[] = {Value(6.0)}; call(r_51333, undefined, t104418, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t104419 = K_51330; needObject(t104419); Value c2_51340 = get(t104419, NM(154), SITE(68950));
(void)({ const Value t104424 = ({ const Value t104420 = T5_51332; ({ const Value t104421[] = {({ const Value t104422 = K_51330; ({ const Value t104423[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t104422, NM(296), SITE(68951), t104423, uint32_t(2)); }); })}; invoke(t104420, NM(255), SITE(68952), t104421, uint32_t(1)); }); }); set(c2_51340, NM(25), t104424, SITE(68953)); t104424; });
(void)({ const Value t104425 = c2_51340; invoke(t104425, NM(174), SITE(68954), nullptr, uint32_t(0)); });
{ double e_51341 = 0.0;
for (; (e_51341 < 6.0); (e_51341 = (e_51341 + 1.0))) {
(void)({ const Value t104427 = c2_51340; ({ const Value t104428[] = {({ const Value t104429 = P15_51335; ({ const Value t104430[] = {Value(((-3.0) - (e_51341 * 2.3)))}; invoke(t104429, NM(108), SITE(68955), t104430, uint32_t(1)); }); }), ({ const Value t104431 = P15_51335; ({ const Value t104432[] = {add(Value(1.6), ({ const Value t104433[] = {Value((20.0 + e_51341))}; call(r_51333, undefined, t104433, uint32_t(1)); }))}; invoke(t104431, NM(256), SITE(68956), t104432, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t104434[] = {Value((30.0 + e_51341))}; call(r_51333, undefined, t104434, uint32_t(1)); }))) * num(m3_51334))), Value(0.0), Value(G.TAU10_488)}; invoke(t104427, NM(190), SITE(68957), t104428, uint32_t(5)); }); });
} }
(void)({ const Value t104435 = c2_51340; invoke(t104435, NM(176), SITE(68958), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12164
Value w7520(const Call& c) { (void)c;     Value q2_51453 = c[0]; 
return Value((truthy(get(q2_51453, NM(1690), SITE(69196))) ? 1.0 : 0.0));
}
// hives 12410
Value w7535(const Call& c) { Globals& G = *now_; (void)c;     Value K_51526 = c[0]; Value q2_51527 = c[1]; Value T5_51528 = c[2]; 
double n3_51529 = (5.0 + double(i32((num(({ const Value t104811 = T5_51528; ({ const Value t104812[] = {Value(1.0)}; invoke(t104811, NM(152), SITE(69247), t104812, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_51530 = 0.0;
for (; (e_51530 < n3_51529); (e_51530 = (e_51530 + 1.0))) {
{
const Value t104817 = listOf(({ const Value t104814 = T5_51528; ({ const Value t104815[] = {({ Value t104816 = get(T5_51528, NM(108), SITE(69248)); add(t104816, Value(((e_51530 - (n3_51529 / 2.0)) * 1.05))); })}; invoke(t104814, NM(53), SITE(69249), t104815, uint32_t(1)); }); })); Value x_51531 = element(t104817, 0.0); Value y_51532 = element(t104817, 1.0); Value m3_51533 = get(T5_51528, NM(250), SITE(69250)); Value P15_51534 = ({ const Value t104818[] = {K_51526, x_51531, y_51532, m3_51533, get(T5_51528, NM(254), SITE(69251))}; call(G.pen_493, undefined, t104818, uint32_t(5)); });
(void)({ const double t104819 = 0.9; set(get(K_51526, NM(154), SITE(69252)), NM(177), Value(t104819), SITE(69253)); t104819; });
(void)({ const Value t104820 = P15_51534; ({ const Value t104821[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t104822 = T5_51528; ({ const Value t104823[] = {({ Value t104825 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t104825, double(i32((num(({ const Value t104824[] = {get(q2_51527, NM(135), SITE(69254)), Value(e_51530)}; call(G.hash_228, undefined, t104824, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t104822, NM(176), SITE(69255), t104823, uint32_t(1)); }); })}; invoke(t104820, NM(107), SITE(69256), t104821, uint32_t(5)); }); });
(void)({ const Value t104826 = P15_51534; ({ const Value t104827[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t104828 = T5_51528; ({ const Value t104829[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t104828, NM(176), SITE(69257), t104829, uint32_t(1)); }); })}; invoke(t104826, NM(107), SITE(69258), t104827, uint32_t(5)); }); });
}
} }
return undefined;
}
// at15 12977
double f7587(Value p_51792, Value l_51787, Value T5_51788) { 
return ({ double t105525 = ({ Value t105524 = get(p_51792, NM(7), SITE(69638)); (num(t105524) - num(get(element(l_51787, 0.0), NM(7), SITE(69639)))); }); (t105525 / num(get(T5_51788, NM(250), SITE(69640)))); });
}
// function 13703
Value w7694(const Call& c) { (void)c;   const Value c2_52255 = c.fn->held_()[0]; const double q2_52265 = num(c.fn->held_()[1]);  Value p_52267 = c[0]; Value n3_52268 = c[1]; 
return ({ const Value t106745 = c2_52255; const Value t106746 = element(t106745, (truthy(n3_52268) ? TX(106) : TX(107))); ({ const Value t106747[] = {element(p_52267, 0.0), element(p_52267, q2_52265)}; call(t106746, t106745, t106747, uint32_t(2)); }); });
}
// photo 15605
Value w7842(const Call& c) { Globals& G = *now_; (void)c;     Value K_53177 = c[0]; Value q2_53178 = c[1]; 
(void)({ const Value t109508 = K_53177; ({ const Value t109509[] = {get(q2_53178, NM(77), SITE(72394)), get(q2_53178, NM(133), SITE(72395)), ({ Obj* t109510 = object(4); copyInto(t109510, ({ const Value t109511 = K_53177; ({ const Value t109512[] = {get(q2_53178, NM(135), SITE(72396))}; invoke(t109511, NM(368), SITE(72397), t109512, uint32_t(1)); }); })); t109510->put(NM(57), TX(665)); t109510->put(NM(139), Value(1.0)); t109510->put(NM(98), Value(1.0)); Value{t109510}; })}; invoke(t109508, NM(151), SITE(72398), t109509, uint32_t(3)); }); });
(void)({ const Value t109513 = K_53177; ({ const Value t109514[] = {add(get(q2_53178, NM(77), SITE(72399)), Value(3.2)), get(q2_53178, NM(133), SITE(72400)), ({ Obj* t109515 = object(3); copyInto(t109515, ({ const Value t109516 = K_53177; ({ const Value t109517[] = {add(get(q2_53178, NM(135), SITE(72401)), Value(1.0))}; invoke(t109516, NM(368), SITE(72402), t109517, uint32_t(1)); }); })); t109515->put(NM(138), TX(1015)); t109515->put(NM(139), Value((-1.0))); Value{t109515}; })}; invoke(t109513, NM(151), SITE(72403), t109514, uint32_t(3)); }); });
(void)({ const Value t109518 = K_53177; ({ const Value t109519[] = {add(get(q2_53178, NM(77), SITE(72404)), Value(4.0)), get(q2_53178, NM(133), SITE(72405)), ({ const Value t109520[] = {K_53177, add(get(q2_53178, NM(135), SITE(72406)), Value(2.0)), made(SHAPE(209), {Value((-1.0))})}; call(G.kid_655, undefined, t109520, uint32_t(3)); })}; invoke(t109518, NM(151), SITE(72407), t109519, uint32_t(3)); }); });
(void)({ const Value t109521 = K_53177; ({ const Value t109522[] = {made(SHAPE(460), {({ Value t109523 = listed({TX(348), TX(2100), TX(1343), TX(6620)}); element(t109523, Jmod(std::fabs(num(get(q2_53178, NM(135), SITE(72408)))), 4.0)); }), Value((num(get(q2_53178, NM(77), SITE(72409))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6636), Value(0.0), Value(1.0), Value(true)}), get(q2_53178, NM(133), SITE(72410)), get(get(K_53177, NM(144), SITE(72411)), NM(40), SITE(72412))}; invoke(t109521, NM(1501), SITE(72413), t109522, uint32_t(3)); }); });
return undefined;
}
// oldskyline 16518
Value w7889(const Call& c) { Globals& G = *now_; (void)c;     Value K_53577 = c[0]; Value i_53578 = c[1]; Value T5_53579 = c[2]; 
Value g_53580 = ({ const Value t110687 = K_53577; ({ const Value t110688[] = {Value(0.5), get(T5_53579, NM(250), SITE(73159))}; invoke(t110687, NM(30), SITE(73160), t110688, uint32_t(2)); }); }); Value P15_53581 = f128(K_53577, T5_53579, made(SHAPE(848), {g_53580})); Value sand3_53582 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_53583 = (less(get(K_53577, NM(347), SITE(73161)), Value(0.4), 1) ? null : G.TILE_426);
for (Walk t110689(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t110689.next();) { const Value t110690 = listOf(t110689.now()); Value h0_53584 = element(t110690, 0.0); Value k_53585 = element(t110690, 1.0);
{ double e_53586 = 0.0;
for (; (e_53586 < 26.0); (e_53586 = (e_53586 + 1.0))) {
{
double a2_53587 = ({ double t110694 = ((e_53586 - 13.0) * 13.0); (t110694 + (6.0 * num(({ const Value t110692 = T5_53579; ({ const Value t110693[] = {add(Value(1.0), k_53585), Value(e_53586)}; invoke(t110692, NM(152), SITE(73162), t110693, uint32_t(2)); }); })))); }); double w_53588 = (9.0 + (5.0 * num(({ const Value t110695 = T5_53579; ({ const Value t110696[] = {add(Value(2.0), k_53585), Value(e_53586)}; invoke(t110695, NM(152), SITE(73163), t110696, uint32_t(2)); }); })))); double h4_53589 = (8.0 + (5.0 * num(({ const Value t110697 = T5_53579; ({ const Value t110698[] = {add(Value(3.0), k_53585), Value(e_53586)}; invoke(t110697, NM(152), SITE(73164), t110698, uint32_t(2)); }); }))));
(void)({ const Value t110699 = P15_53581; ({ const Value t110700[] = {Value(a2_53587), Value((-2.0)), Value(w_53588), add(Value(h4_53589), h0_53584), ({ Value t110703 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t110703, double(i32((num(({ const Value t110701 = T5_53579; ({ const Value t110702[] = {add(Value(4.0), k_53585), Value(e_53586)}; invoke(t110701, NM(152), SITE(73165), t110702, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t110699, NM(107), SITE(73166), t110700, uint32_t(5)); }); });
(void)({ const Value t110704 = P15_53581; ({ const Value t110705[] = {listed({listed({Value((a2_53587 - 0.5)), Value((num(add(Value(h4_53589), h0_53584)) - 2.0))}), listed({Value((a2_53587 + (w_53588 / 2.0))), add(add(Value(h4_53589), h0_53584), Value(6.0))}), listed({Value(((a2_53587 + w_53588) + 0.5)), Value((num(add(Value(h4_53589), h0_53584)) - 2.0))})}), ({ const Value t110706 = P15_53581; ({ const Value t110707[] = {({ const Value t110708 = q2_53583; truthy(t110708) ? t110708 : G.TILE_426; })}; invoke(t110706, NM(264), SITE(73167), t110707, uint32_t(1)); }); })}; invoke(t110704, NM(260), SITE(73168), t110705, uint32_t(2)); }); });
if (((num(get(T5_53579, NM(250), SITE(73169))) * num(g_53580)) > 0.4)) {
(void)({ const Value t110709 = P15_53581; ({ const Value t110710[] = {Value((a2_53587 + 1.6)), add(h0_53584, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t110711 = get(i_53578, NM(131), SITE(73170)); add(t110711, Value(e_53586)); }), k_53585), made(SHAPE(1282), {Value(0.8)})}; invoke(t110709, NM(269), SITE(73171), t110710, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t110712 = P15_53581; ({ const Value t110713[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_53577, NM(347), SITE(73173)), Value(0.4), 1) ? get(T5_53579, NM(1313), SITE(73172)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t110712, NM(260), SITE(73174), t110713, uint32_t(2)); }); });
(void)({ const Value t110714 = P15_53581; ({ const Value t110715[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_53582}; invoke(t110714, NM(107), SITE(73175), t110715, uint32_t(5)); }); });
(void)({ const Value t110716 = P15_53581; ({ const Value t110717[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t110718 = P15_53581; ({ const Value t110719[] = {G.TILE_426}; invoke(t110718, NM(264), SITE(73176), t110719, uint32_t(1)); }); })}; invoke(t110716, NM(260), SITE(73177), t110717, uint32_t(2)); }); });
(void)({ const Value t110720 = P15_53581; ({ const Value t110721[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_53582}; invoke(t110720, NM(270), SITE(73178), t110721, uint32_t(5)); }); });
(void)({ const Value t110722 = P15_53581; ({ const Value t110723[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t110724 = P15_53581; ({ const Value t110725[] = {G.TILE_426}; invoke(t110724, NM(264), SITE(73179), t110725, uint32_t(1)); }); })}; invoke(t110722, NM(260), SITE(73180), t110723, uint32_t(2)); }); });
(void)({ const Value t110726 = P15_53581; ({ const Value t110727[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_53578, NM(131), SITE(73181)), Value(7.0))}; invoke(t110726, NM(269), SITE(73182), t110727, uint32_t(9)); }); });
for (Walk t110728(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t110728.next();) { const Value t110729 = listOf(t110728.now()); Value a2_53590 = element(t110729, 0.0); Value h4_53591 = element(t110729, 1.0);
{
(void)({ const Value t110730 = P15_53581; ({ const Value t110731[] = {add(a2_53590, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_53582}; invoke(t110730, NM(107), SITE(73183), t110731, uint32_t(5)); }); });
(void)({ const Value t110732 = P15_53581; ({ const Value t110733[] = {listed({listed({add(a2_53590, Value(12.0)), Value(23.0)}), listed({add(a2_53590, Value(15.0)), Value(40.0)}), listed({add(a2_53590, Value(46.0)), Value(40.0)}), listed({add(a2_53590, Value(47.0)), Value(23.0)})}), ({ const Value t110734 = P15_53581; ({ const Value t110735[] = {G.TILE_426}; invoke(t110734, NM(264), SITE(73184), t110735, uint32_t(1)); }); })}; invoke(t110732, NM(260), SITE(73185), t110733, uint32_t(2)); }); });
for (Walk t110736((less(a2_53590, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t110736.next();) { Value d_53592 = t110736.now();
{
(void)({ const Value t110737 = P15_53581; ({ const Value t110738[] = {add(a2_53590, d_53592), Value(0.0), Value(8.4), Value((num(h4_53591) * 0.62)), sand3_53582}; invoke(t110737, NM(107), SITE(73186), t110738, uint32_t(5)); }); });
(void)({ const Value t110739 = P15_53581; ({ const Value t110740[] = {listed({listed({Value((num(add(a2_53590, d_53592)) - 0.4)), Value((num(h4_53591) * 0.62))}), listed({add(add(a2_53590, d_53592), Value(4.2)), h4_53591}), listed({add(add(a2_53590, d_53592), Value(8.8)), Value((num(h4_53591) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t110739, NM(260), SITE(73187), t110740, uint32_t(2)); }); });
}
}
(void)({ const Value t110741 = P15_53581; ({ const Value t110742[] = {listed({listed({a2_53590, Value(0.0)}), listed({a2_53590, Value((num(h4_53591) * 0.62))}), listed({add(a2_53590, Value((less(a2_53590, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_53591) * 0.62))}), listed({add(a2_53590, Value((less(a2_53590, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t110741, NM(267), SITE(73188), t110742, uint32_t(3)); }); });
}
}
(void)({ const Value t110743 = P15_53581; ({ const Value t110744[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t110743, NM(267), SITE(73189), t110744, uint32_t(3)); }); });
(void)({ const Value t110745 = P15_53581; ({ const Value t110746[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t110745, NM(107), SITE(73190), t110746, uint32_t(5)); }); });
{ double e_53593 = 0.0;
for (; (e_53593 < 5.0); (e_53593 = (e_53593 + 1.0))) {
{
double a2_53594 = ((-160.0) + (e_53593 * 78.0));
(void)({ const Value t110748 = P15_53581; ({ const Value t110749[] = {Value(a2_53594), Value((-4.0)), Value(11.0), Value(22.0), sand3_53582}; invoke(t110748, NM(270), SITE(73191), t110749, uint32_t(5)); }); });
(void)({ const Value t110750 = P15_53581; ({ const Value t110751[] = {listed({listed({Value((a2_53594 - 1.0)), Value(18.0)}), listed({Value((a2_53594 + 5.5)), Value(28.0)}), listed({Value((a2_53594 + 12.0)), Value(18.0)})}), ({ const Value t110752 = P15_53581; ({ const Value t110753[] = {G.TILE_426}; invoke(t110752, NM(264), SITE(73192), t110753, uint32_t(1)); }); })}; invoke(t110750, NM(260), SITE(73193), t110751, uint32_t(2)); }); });
}
} }
return undefined;
}
// port 17252
Value w7939(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54006 = c[0]; Value X_54007 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t112127[] = {sd_54006, Value(1421.0), Value((num(X_54007) / 2200.0))}; call(G.noise_229, undefined, t112127, uint32_t(3)); })))));
}
// tipOf 20595
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55144 = c[0]; Value j_55145 = c[1]; 
return Value(({ double t114611 = (num(j_55145) / G.G3_798); (t114611 / (1.0 + ({ double t114610 = ({ double t114609 = (num(a2_55144) * num(a2_55144)); (t114609 / G.G3_798); }); (t114610 / G.G3_798); }))); }));
}
// pickWay 21865
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value w_55265 = c[0]; Value r_55266 = c[1]; 
{ double i_55267 = 0.0;
for (; (i_55267 < 4.0); (i_55267 = (i_55267 + 1.0))) {
if (less((r_55266 = Value(({ Value t114833 = r_55266; (num(t114833) - num(element(w_55265, i_55267))); }))), Value(0.0), 0)) {
return Value(i_55267);
}
} }
return Value(G.SHORT3_881);
}
// function 22060
Value w8235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_55358 = c[0]; 
return ({ const Value t115130 = self; ({ const Value t115131[] = {q2_55358, Value(G.TAP_880), TX(6725)}; invoke(t115130, NM(2737), SITE(75947), t115131, uint32_t(3)); }); });
}
// function 23749
Value w8389(const Call& c) { (void)c;   const Value e_56118 = c.fn->held_()[0];  Value x_56128 = c[0]; 
return Value(!equal(x_56128, e_56118));
}
// step 24949
Value w8500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56723 = c[0]; 
if (truthy(({ const Value t118800 = get(st4_56723, NM(879), SITE(79756)); truthy(t118800) ? t118800 : Value((std::fabs(({ Value t118799 = get(st4_56723, NM(77), SITE(79757)); (num(t118799) - num(get(self, NM(77), SITE(79758)))); })) > 400.0)); }))) {
(void)({ const bool t118801 = false; set(self, NM(1786), Value(t118801), SITE(79759)); t118801; });
} else {
if (truthy(({ const Value t118803 = ({ const Value t118802 = get(get(self, NM(579), SITE(79760)), NM(126), SITE(79761)); !truthy(t118802) ? t118802 : Value(!truthy(get(st4_56723, NM(579), SITE(79762)))); }); !truthy(t118803) ? t118803 : Value(!equal(get(get(self, NM(579), SITE(79763)), NM(158), SITE(79764)), null)); }))) {
(void)({ const bool t118804 = true; set(self, NM(1786), Value(t118804), SITE(79765)); t118804; });
} else {
if (truthy(({ const Value t118807 = ({ const Value t118805 = get(self, NM(1786), SITE(79766)); !truthy(t118805) ? t118805 : Value(equal(get(get(self, NM(579), SITE(79767)), NM(158), SITE(79768)), null)); }); !truthy(t118807) ? t118807 : Value(({ Value t118806 = get(self, NM(951), SITE(79769)); less(t118806, Value((num(get(self, NM(1418), SITE(79770))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t118808 = false; set(self, NM(1786), Value(t118808), SITE(79771)); t118808; });
(void)({ const bool t118809 = ((!truthy(get(self, NM(960), SITE(79772))) && less(get(get(self, NM(579), SITE(79773)), NM(198), SITE(79774)), Value(0.0), 1)) && less(get(self, NM(1418), SITE(79775)), Value(1.0), 1)); set(self, NM(12), Value(t118809), SITE(79776)); t118809; });
(void)({ const double t118810 = 0.0; set(self, NM(945), Value(t118810), SITE(79777)); t118810; });
(void)({ const double t118811 = 0.0; set(self, NM(941), Value(t118811), SITE(79778)); t118811; });
}
}
}
}
(void)({ Value t118814 = get(self, NM(579), SITE(79781)); ({ const Value t118813 = ({ const bool t118812 = !!truthy(get(st4_56723, NM(579), SITE(79779))); t118812 ? Value(t118812) : get(self, NM(1786), SITE(79780)); }); set(t118814, NM(126), t118813, SITE(79782)); t118813; }); });
(void)({ const Value t118818 = ({ const Value t118817 = get(st4_56723, NM(1422), SITE(79783)); truthy(t118817) ? t118817 : (((((less(get(self, NM(1050), SITE(79785)), Value(0.0), 1) && less(get(self, NM(552), SITE(79786)), Value(0.6), 1)) && !truthy(get(get(self, NM(579), SITE(79787)), NM(126), SITE(79788)))) && ({ Value t118815 = get(st4_56723, NM(182), SITE(79789)); less(t118815, Value((num(get(self, NM(1050), SITE(79790))) * 0.6)), 1); })) && (({ Value t118816 = get(st4_56723, NM(148), SITE(79791)); (num(t118816) - num(get(self, NM(2835), SITE(79792)))); }) < 6.0)) ? get(self, NM(1050), SITE(79784)) : Value(0.0)); }); set(self, NM(1050), t118818, SITE(79793)); t118818; });
if (truthy(get(st4_56723, NM(1422), SITE(79794)))) {
(void)({ const Value t118819 = get(st4_56723, NM(148), SITE(79795)); set(self, NM(2835), t118819, SITE(79796)); t118819; });
}
const Value t118820 = st4_56723; needObject(t118820); Value s2_56724 = get(t118820, NM(77), SITE(79797)); Value v_56725 = get(t118820, NM(182), SITE(79798)); Value time_56726 = get(t118820, NM(148), SITE(79799)); Value w_56727 = get(self, NM(4), SITE(79800)); double a2_56728 = std::fabs(num(v_56725)); Value R4_56729 = add(({ const Value t118822 = ({ const Value t118821 = get(st4_56723, NM(352), SITE(79801)); truthy(t118821) ? t118821 : Value(260.0); }); set(self, NM(352), t118822, SITE(79802)); t118822; }), Value((a2_56728 * 2.5))); double back5_56730 = (170.0 + a2_56728);
double dt_56731 = (equal(get(self, NM(148), SITE(79804)), null) ? 9.0 : (num(time_56726) - num(get(self, NM(148), SITE(79803)))));
(void)({ const Value t118823 = get(st4_56723, NM(218), SITE(79805)); set(self, NM(218), t118823, SITE(79806)); t118823; });
(void)({ const Value t118825 = ({ Obj* t118824 = object(4); t118824->put(NM(347), Value(0.0)); t118824->put(NM(1424), Value(false)); copyInto(t118824, get(st4_56723, NM(966), SITE(79807))); t118824->put(NM(218), get(st4_56723, NM(218), SITE(79808))); Value{t118824}; }); set(self, NM(966), t118825, SITE(79809)); t118825; });
(void)({ const Value t118826 = get(st4_56723, NM(1419), SITE(79810)); set(self, NM(1419), t118826, SITE(79811)); t118826; });
(void)({ const Value t118828 = ({ const Value t118827 = get(st4_56723, NM(58), SITE(79812)); truthy(t118827) ? t118827 : Value(4.6); }); set(self, NM(58), t118828, SITE(79813)); t118828; });
bool jump_56732 = (std::fabs(({ double t118829 = (num(s2_56724) - num(get(self, NM(77), SITE(79814)))); (t118829 - (num(v_56725) * dt_56731)); })) > (25.0 + (a2_56728 * 1.3)));
(void)({ const Value t118830 = time_56726; set(self, NM(148), t118830, SITE(79815)); t118830; });
Value here3_56733 = ({ const Value t118831 = w_56727; ({ const Value t118832[] = {s2_56724, ({ const Value t118833 = get(st4_56723, NM(147), SITE(79816)); truthy(t118833) ? t118833 : Value(0.0); })}; invoke(t118831, NM(53), SITE(79817), t118832, uint32_t(2)); }); }); bool moto2_56734 = ({ const bool t118834 = equal(get(here3_56733, NM(428), SITE(79818)), TX(196)); set(self, NM(1100), Value(t118834), SITE(79819)); t118834; });
(void)({ const Value t118837 = ({ const Value t118835 = w_56727; ({ const Value t118836[] = {s2_56724}; invoke(t118835, NM(141), SITE(79820), t118836, uint32_t(1)); }); }); set(self, NM(485), t118837, SITE(79821)); t118837; });
(void)({ const Value t118839 = ({ const Value t118838[] = {get(self, NM(485), SITE(79822)), Value(1.0)}; call(G.lanesOf_244, undefined, t118838, uint32_t(2)); }); set(self, NM(1418), t118839, SITE(79823)); t118839; });
(void)({ const Value t118840 = get(get(self, NM(579), SITE(79824)), NM(631), SITE(79825)); ({ const Value t118841[] = {here3_56733, get(get(self, NM(966), SITE(79826)), NM(347), SITE(79827)), ({ Value t118843; t118843 = ({ const Value t118844 = w_56727; const Value t118845 = get(t118844, NM(66), SITE(79828)); if (t118845.none()) goto L118842; ({ const Value t118846[] = {s2_56724}; call(t118845, t118844, t118846, uint32_t(1)); }); }); L118842: t118843; })}; invoke(t118840, NM(2036), SITE(79829), t118841, uint32_t(3)); }); });
double busy3_56735 = ({ double t118855 = ({ Value t118850 = ({ const Value t118847 = get(st4_56723, NM(60), SITE(79830)); !t118847.none() ? t118847 : Value(1.0); }); (num(t118850) * num(({ const Value t118849 = get(({ Value t118848 = get(get(w_56727, NM(78), SITE(79831)), NM(408), SITE(79832)); element(t118848, get(here3_56733, NM(393), SITE(79833))); }), NM(60), SITE(79834)); !t118849.none() ? t118849 : Value(1.0); }))); }); (t118855 * num(({ const Value t118851[] = {Value(1.0), ({ const Value t118854 = get(get(self, NM(550), SITE(79835)), NM(341), SITE(79836)); !t118854.none() ? t118854 : Value(Jmin(0.95, (num(({ const Value t118852 = self; ({ const Value t118853[] = {get(st4_56723, NM(147), SITE(79837))}; invoke(t118852, NM(341), SITE(79838), t118853, uint32_t(1)); }); })) * (moto2_56734 ? 1.0 : 1.4)))); }), get(st4_56723, NM(218), SITE(79839))}; call(G.mix3_225, undefined, t118851, uint32_t(3)); }))); }); double flow2_56736 = ((num(({ const Value t118857 = ({ Value t118856 = get(get(self, NM(550), SITE(79840)), NM(2859), SITE(79841)); element(t118856, get(here3_56733, NM(428), SITE(79842))); }); truthy(t118857) ? t118857 : Value(150.0); })) / 3600.0) * busy3_56735);
(void)({ const double t118858 = busy3_56735; set(self, NM(950), Value(t118858), SITE(79843)); t118858; });
(void)({ const double t118860 = Jmax(0.0, num(({ const Value t118859 = get(st4_56723, NM(257), SITE(79844)); truthy(t118859) ? t118859 : Value(0.0); }))); set(self, NM(257), Value(t118860), SITE(79845)); t118860; });
Value lamps3_56737 = get(st4_56723, NM(273), SITE(79846));
(void)({ const bool t118861 = (((!!truthy(lamps3_56737) && !(less(get(lamps3_56737, NM(468), SITE(79847)), Value(0.05), 1) || less(get(lamps3_56737, NM(444), SITE(79848)), Value(0.05), 1))) && (less(get(st4_56723, NM(218), SITE(79849)), Value(0.35), 1) || !!truthy(get(here3_56733, NM(471), SITE(79850))))) && !truthy(get(st4_56723, NM(879), SITE(79851)))); set(self, NM(2747), Value(t118861), SITE(79852)); t118861; });
(void)({ const bool t118862 = (equal(get(st4_56723, NM(1420), SITE(79853)), Value(false)) && !truthy(get(st4_56723, NM(879), SITE(79854)))); set(self, NM(2195), Value(t118862), SITE(79855)); t118862; });
(void)({ const Value t118864 = (((a2_56728 < 3.0) && (dt_56731 < 2.0)) ? ({ Value t118863 = get(self, NM(1925), SITE(79856)); add(t118863, Value(Jmax(0.0, dt_56731))); }) : Value(0.0)); set(self, NM(1925), t118864, SITE(79857)); t118864; });
if (truthy(lamps3_56737)) {
{
if (((less(get(lamps3_56737, NM(444), SITE(79858)), Value(0.3), 1) && less(get(self, NM(444), SITE(79859)), Value(0.3), 2)) && !truthy(get(st4_56723, NM(879), SITE(79860))))) {
(void)({ const Value t118865 = get(self, NM(1356), SITE(79861)); invoke(t118865, NM(601), SITE(79862), nullptr, uint32_t(0)); });
}
(void)({ const Value t118867 = ({ const Value t118866 = get(lamps3_56737, NM(444), SITE(79863)); truthy(t118866) ? t118866 : Value(0.0); }); set(self, NM(444), t118867, SITE(79864)); t118867; });
}
}
if ((((dt_56731 < 0.0) || (dt_56731 > 2.0)) || jump_56732)) {
{
(void)({ const double t118868 = 0.0; set(get(self, NM(198), SITE(79865)), NM(54), Value(t118868), SITE(79866)); t118868; });
(void)({ const double t118869 = Jmod(((std::fabs(Jround(num(s2_56724))) * 7.0) + Jround(num(time_56726))), 100000.0); set(self, NM(140), Value(t118869), SITE(79867)); t118869; });
(void)(dt_56731 = 0.0);
(void)({ const Value t118871 = ({ const Value t118870 = v_56725; set(self, NM(182), t118870, SITE(79868)); t118870; }); set(self, NM(1144), t118871, SITE(79869)); t118871; });
(void)({ const Value t118872 = get(self, NM(630), SITE(79870)); invoke(t118872, NM(1299), SITE(79871), nullptr, uint32_t(0)); });
(void)({ const Value t118873 = get(self, NM(859), SITE(79872)); invoke(t118873, NM(1299), SITE(79873), nullptr, uint32_t(0)); });
(void)({ const Value t118874 = get(self, NM(1006), SITE(79874)); invoke(t118874, NM(1299), SITE(79875), nullptr, uint32_t(0)); });
(void)({ const Value t118875 = get(self, NM(1940), SITE(79876)); invoke(t118875, NM(1299), SITE(79877), nullptr, uint32_t(0)); });
(void)({ const Value t118876 = get(self, NM(579), SITE(79878)); invoke(t118876, NM(1299), SITE(79879), nullptr, uint32_t(0)); });
(void)({ const Value t118877 = get(self, NM(15), SITE(79880)); invoke(t118877, NM(1299), SITE(79881), nullptr, uint32_t(0)); });
(void)({ const double t118878 = 0.0; set(self, NM(975), Value(t118878), SITE(79882)); t118878; });
(void)({ const bool t118879 = false; set(self, NM(1786), Value(t118879), SITE(79883)); t118879; });
(void)({ Value t118881 = get(self, NM(579), SITE(79885)); ({ const bool t118880 = !!truthy(get(st4_56723, NM(579), SITE(79884))); set(t118881, NM(126), Value(t118880), SITE(79886)); t118880; }); });
(void)({ const double t118884 = ({ const double t118883 = ({ const double t118882 = 0.0; set(self, NM(1488), Value(t118882), SITE(79887)); t118882; }); set(self, NM(552), Value(t118883), SITE(79888)); t118883; }); set(self, NM(951), Value(t118884), SITE(79889)); t118884; });
(void)({ const double t118885 = 99.0; set(self, NM(2660), Value(t118885), SITE(79890)); t118885; });
double q0_56738 = (num(v_56725) * 8.0); Value per_56739 = ({ const Value t118886 = self; ({ const Value t118887[] = {here3_56733}; invoke(t118886, NM(2007), SITE(79891), t118887, uint32_t(1)); }); });
(void)({ const double t118888 = (num(s2_56724) - q0_56738); set(self, NM(77), Value(t118888), SITE(79892)); t118888; });
(void)({ const bool t118889 = (a2_56728 < 0.5); set(self, NM(109), Value(t118889), SITE(79893)); t118889; });
if (truthy(({ const Value t118890 = get(self, NM(109), SITE(79894)); !truthy(t118890) ? t118890 : Value(!truthy(get(st4_56723, NM(879), SITE(79895)))); }))) {
{
(void)({ const bool t118891 = equal(get(st4_56723, NM(56), SITE(79896)), Value(15.0)); set(self, NM(620), Value(t118891), SITE(79897)); t118891; });
Value I2_56742 = ({ const Value t118892 = self; ({ const Value t118893[] = {s2_56724, v_56725}; invoke(t118892, NM(1885), SITE(79898), t118893, uint32_t(2)); }); });
(void)({ const double t118898 = ({ const double t118897 = ({ Value t118896 = ({ const Value t118894 = self; ({ const Value t118895[] = {self}; invoke(t118894, NM(435), SITE(79899), t118895, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t118896)), num((truthy(I2_56742) ? element(I2_56742, 0.0) : Value((-1.0))))); }); set(self, NM(552), Value(t118897), SITE(79900)); t118897; }); set(self, NM(951), Value(t118898), SITE(79901)); t118898; });
}
}
if (truthy(flow2_56736)) {
{
for (Walk t118899(listed({Value((-1.0)), Value(1.0)})); t118899.next();) { Value dir_56743 = t118899.now();
{ double q2_56744 = ({ double t118901 = (num(s2_56724) - 130.0); (t118901 - (less(dir_56743, Value(0.0), 0) ? 0.0 : q0_56738)); });
for (; ({ double t118903 = q2_56744; less(Value(t118903), ({ Value t118902 = add(add(s2_56724, get(self, NM(352), SITE(79902))), Value(40.0)); add(t118902, Value((less(dir_56743, Value(0.0), 0) ? (num(per_56739) * 8.0) : 0.0))); }), 0); }); (void)(q2_56744 = (q2_56744 + 14.0))) {
if (({ Value t118905 = ({ const Value t118904 = self; invoke(t118904, NM(1295), SITE(79903), nullptr, uint32_t(0)); }); less(t118905, Value(((flow2_56736 / num(per_56739)) * 14.0)), 0); })) {
(void)({ const Value t118906 = self; ({ const Value t118907[] = {Value(q2_56744), dir_56743, ({ const Value t118908 = w_56727; ({ const Value t118909[] = {Value(q2_56744), Value(0.0)}; invoke(t118908, NM(53), SITE(79904), t118909, uint32_t(2)); }); }), Value(0.0), get(st4_56723, NM(1419), SITE(79905))}; invoke(t118906, NM(247), SITE(79906), t118907, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_56745 = (num(lengthOf(get(self, NM(198), SITE(79907)), SITE(79908))) - 1.0);
for (; (i_56745 >= 0.0); (i_56745 = (i_56745 - 1.0))) {
if ((less(get(({ Value t118911 = get(self, NM(198), SITE(79909)); element(t118911, i_56745); }), NM(139), SITE(79910)), Value(0.0), 1) && (std::fabs(({ Value t118913 = get(({ Value t118912 = get(self, NM(198), SITE(79911)); element(t118912, i_56745); }), NM(77), SITE(79912)); (num(t118913) - num(get(self, NM(77), SITE(79913)))); })) < 16.0))) {
(void)({ const Value t118914 = get(self, NM(198), SITE(79914)); ({ const Value t118915[] = {Value(i_56745), Value(1.0)}; invoke(t118914, NM(333), SITE(79915), t118915, uint32_t(2)); }); });
}
} }
Value calm2_56740 = lengthOf(get(self, NM(1359), SITE(79916)), SITE(79917)); Value quiet4_56741 = get(get(self, NM(1356), SITE(79918)), NM(2166), SITE(79919));
(void)({ const double t118916 = 1000000000000.0; set(get(self, NM(1356), SITE(79920)), NM(2166), Value(t118916), SITE(79921)); t118916; });
{ double t_56746 = 8.0;
for (; (t_56746 > 0.000001); (void)(t_56746 = (t_56746 - 0.05))) {
(void)({ const Value t118918 = self; ({ const Value t118919[] = {Value(0.05), Value((num(s2_56724) - (num(v_56725) * Jmax(0.0, (t_56746 - 0.05))))), v_56725, here3_56733, Value(moto2_56734), Value(0.0), R4_56729, Value(back5_56730), st4_56723, Value(true)}; invoke(t118918, NM(2465), SITE(79922), t118919, uint32_t(10)); }); });
} }
(void)({ const Value t118920 = quiet4_56741; set(get(self, NM(1356), SITE(79923)), NM(2166), t118920, SITE(79924)); t118920; });
(void)({ Value t118922 = get(self, NM(1359), SITE(79927)); ({ const double t118921 = Jmin(num(calm2_56740), num(lengthOf(get(self, NM(1359), SITE(79925)), SITE(79926)))); set(t118922, NM(54), Value(t118921), SITE(79928)); t118921; }); });
}
}
if ((dt_56731 > 0.0)) {
(void)({ const Value t118930 = ({ Value t118929 = ({ const Value t118923 = get(self, NM(975), SITE(79929)); truthy(t118923) ? t118923 : Value(0.0); }); add(t118929, Value(({ double t118928 = ({ Value t118927 = ({ const Value t118924[] = {Value(({ double t118925 = (num(v_56725) - num(get(self, NM(1144), SITE(79930)))); (t118925 / dt_56731); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_224, undefined, t118924, uint32_t(3)); }); (num(t118927) - num(({ const Value t118926 = get(self, NM(975), SITE(79931)); truthy(t118926) ? t118926 : Value(0.0); }))); }); (t118928 * Jmin(1.0, (dt_56731 * 4.0))); }))); }); set(self, NM(975), t118930, SITE(79932)); t118930; });
}
{ double left_56747 = Jmin(dt_56731, 1.0);
for (; (left_56747 > 0.0); (void)(left_56747 = (left_56747 - 0.05))) {
(void)({ const Value t118932 = self; ({ const Value t118933[] = {Value(Jmin(0.05, left_56747)), Value((num(s2_56724) - (num(v_56725) * Jmax(0.0, (left_56747 - 0.05))))), v_56725, here3_56733, Value(moto2_56734), Value(flow2_56736), R4_56729, Value(back5_56730), st4_56723}; invoke(t118932, NM(2465), SITE(79933), t118933, uint32_t(9)); }); });
} }
(void)({ const Value t118934 = get(self, NM(1940), SITE(79934)); ({ const Value t118935[] = {Value(Jmin(dt_56731, 1.0)), s2_56724, v_56725, R4_56729, Value(back5_56730)}; invoke(t118934, NM(413), SITE(79935), t118935, uint32_t(5)); }); });
(void)({ const Value t118936 = s2_56724; set(self, NM(77), t118936, SITE(79936)); t118936; });
(void)({ const Value t118937 = v_56725; set(self, NM(182), t118937, SITE(79937)); t118937; });
(void)({ const Value t118938 = v_56725; set(self, NM(1144), t118938, SITE(79938)); t118938; });
(void)({ const Value t118939 = get(self, NM(630), SITE(79939)); ({ const Value t118940[] = {st4_56723}; invoke(t118939, NM(2032), SITE(79940), t118940, uint32_t(1)); }); });
return self;
}
// point 26136
Value w8542(const Call& c) { Globals& G = *now_; (void)c;     Value t_57083 = c[0]; 
return made(SHAPE(97), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t120208[] = {Value((num(t_57083) * 3.0))}; call(G.sin2_1006, undefined, t120208, uint32_t(1)); })))))}), G.E_1020});
}
// selfie 26274
Value w8613(const Call& c) { Globals& G = *now_; (void)c;     Value t_57172 = c[0]; 
return made(SHAPE(1416), {listed({Value(0.5), Value(0.24)}), G.E_1020, Value(((-0.12) + (0.08 * num(({ const Value t120359[] = {Value((num(t_57172) * 2.0))}; call(G.sin2_1006, undefined, t120359, uint32_t(1)); })))))});
}
// cradle 26283
Value w8622(const Call& c) { Globals& G = *now_; (void)c;     Value t_57180 = c[0]; 
return made(SHAPE(1442), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t120369[] = {Value((num(t_57180) * 1.8))}; call(G.sin2_1006, undefined, t120369, uint32_t(1)); })))), Value(0.3)});
}
// weld 26334
Value w8651(const Call& c) { Globals& G = *now_; (void)c;     Value t_57217 = c[0]; 
return made(SHAPE(1423), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t120433[] = {Value((num(t_57217) * 21.0))}; call(G.sin2_1006, undefined, t120433, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// function 30537
Value w8754(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_57662 = c[0]; 
return ({ const Value t121212 = element(q2_57662, 2.0); !truthy(t121212) ? t121212 : ({ const Value t121210 = self; ({ const Value t121211[] = {element(q2_57662, 0.0)}; invoke(t121210, NM(1415), SITE(81977), t121211, uint32_t(1)); }); }); });
}
// function 31418
Value w8838(const Call& c) { (void)c;   const Value x02_57920 = c.fn->held_()[0]; const Value x12_57921 = c.fn->held_()[1];  Value y_57923 = c[0]; 
return listed({listed({x02_57920, y_57923}), listed({x12_57921, y_57923})});
}
// move 32439
Value w8927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58366 = c[0]; Value i_58367 = c[1]; Value st4_58368 = c[2]; Value f3_58369 = c[3]; Value dt_58370 = c[4]; Value n3_58371 = c[5]; Value walkers4_58372 = c[6]; 
if (truthy(({ const Value t123391 = get(g_58366, NM(2888), SITE(83414)); truthy(t123391) ? t123391 : Value(!truthy(dt_58370)); }))) {
return undefined;
}
double hot3_58373 = (truthy(get(g_58366, NM(976), SITE(83415))) ? 2.6 : 1.0); bool still12_58374 = (less(get(g_58366, NM(147), SITE(83416)), Value(0.0), 3) && !truthy(get(g_58366, NM(955), SITE(83417)))); double d_58375 = ({ Value t123392 = get(g_58366, NM(77), SITE(83418)); (num(t123392) - num(get(i_58367, NM(77), SITE(83419)))); }); bool rest5_58376 = equal(get(i_58367, NM(56), SITE(83420)), TX(41)); Value home2_58377 = (rest5_58376 ? TX(16) : get(g_58366, NM(465), SITE(83421)));
if (still12_58374) {
{
(void)({ const Value t123393 = g_58366; const Value t123395 = get(t123393, NM(147), SITE(83422)); const Value t123396 = add(t123395, dt_58370); set(t123393, NM(147), t123396, SITE(83423)); t123396; });
(void)({ const bool t123397 = (!truthy(get(g_58366, NM(987), SITE(83424))) && less(get(g_58366, NM(147), SITE(83425)), Value(0.8), 1)); set(g_58366, NM(569), Value(t123397), SITE(83426)); t123397; });
if ((!truthy(get(g_58366, NM(518), SITE(83427))) && ({ Value t123398 = get(g_58366, NM(147), SITE(83428)); less(t123398, get(g_58366, NM(75), SITE(83429)), 1); }))) {
{
(void)({ const bool t123399 = true; set(g_58366, NM(955), Value(t123399), SITE(83430)); t123399; });
(void)({ const bool t123400 = false; set(g_58366, NM(569), Value(t123400), SITE(83431)); t123400; });
(void)({ const double t123404 = ({ const double t123403 = ({ const double t123402 = ({ const double t123401 = 0.0; set(g_58366, NM(880), Value(t123401), SITE(83432)); t123401; }); set(g_58366, NM(1774), Value(t123402), SITE(83433)); t123402; }); set(g_58366, NM(2891), Value(t123403), SITE(83434)); t123403; }); set(g_58366, NM(881), Value(t123404), SITE(83435)); t123404; });
}
}
(void)({ const double t123405 = 0.0; set(g_58366, NM(182), Value(t123405), SITE(83436)); t123405; });
(void)({ const double t123406 = (less(get(g_58366, NM(147), SITE(83437)), Value(0.8), 0) ? 1.0 : 0.0); set(g_58366, NM(564), Value(t123406), SITE(83438)); t123406; });
(void)({ const bool t123407 = false; set(g_58366, NM(396), Value(t123407), SITE(83439)); t123407; });
return undefined;
}
}
Value bodies7_58378 = ({ Arr* t123408 = array(1); spread(t123408, get(self, NM(785), SITE(83440))); Value{t123408}; }); Value own9_58379 = Value(array());
double ahead3_58380 = 1000000000.0;
for (Walk t123409(get(self, NM(198), SITE(83441))); t123409.next();) { Value q2_58396 = t123409.now();
{
if (equal(q2_58396, g_58366)) {
continue;
}
Value same_58397 = ({ const bool t123410 = ((std::fabs(d_58375) > 60.0) && !truthy(get(q2_58396, NM(2888), SITE(83442)))); !t123410 ? Value(t123410) : ((d_58375 > 0.0) ? get(q2_58396, NM(955), SITE(83443)) : Value((!truthy(get(q2_58396, NM(955), SITE(83444))) && less(get(q2_58396, NM(147), SITE(83445)), Value(0.0), 0)))); }); bool first3_58398 = (({ Value t123411 = get(q2_58396, NM(77), SITE(83446)); less(t123411, get(g_58366, NM(77), SITE(83447)), 1); }) || (({ Value t123412 = get(q2_58396, NM(77), SITE(83448)); equal(t123412, get(g_58366, NM(77), SITE(83449))); }) && ({ Value t123413 = get(q2_58396, NM(131), SITE(83450)); less(t123413, get(g_58366, NM(131), SITE(83451)), 1); })));
if (truthy(({ const Value t123414 = same_58397; !truthy(t123414) ? t123414 : Value(first3_58398); }))) {
(void)(ahead3_58380 = ({ double t123418 = ahead3_58380; Jmin(t123418, (({ double t123417 = ({ Value t123415 = get(q2_58396, NM(77), SITE(83452)); (num(t123415) - num(get(g_58366, NM(77), SITE(83453)))); }); (t123417 - (num(({ Value t123416 = get(q2_58396, NM(58), SITE(83454)); add(t123416, get(g_58366, NM(58), SITE(83455))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t123420 = ({ const Value t123419 = same_58397; !truthy(t123419) ? t123419 : Value(!first3_58398); }); !truthy(t123420) ? t123420 : Value(!less(get(g_58366, NM(562), SITE(83456)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t123421 = bodies7_58378; ({ const Value t123422[] = {q2_58396}; invoke(t123421, NM(2), SITE(83457), t123422, uint32_t(1)); }); });
if (truthy(get(q2_58396, NM(380), SITE(83458)))) {
for (Walk t123423(get(get(q2_58396, NM(380), SITE(83459)), NM(198), SITE(83460))); t123423.next();) { Value e_58399 = t123423.now();
(void)({ const Value t123424 = own9_58379; ({ const Value t123425[] = {e_58399}; invoke(t123424, NM(2), SITE(83461), t123425, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(872), SITE(83462)))) {
(void)({ const Value t123426 = bodies7_58378; ({ const Value t123427[] = {get(self, NM(872), SITE(83463))}; invoke(t123426, NM(2), SITE(83464), t123427, uint32_t(1)); }); });
}
Value all6_58381 = ({ Arr* t123428 = array(2); spread(t123428, bodies7_58378); spread(t123428, walkers4_58372); Value{t123428}; }); Value U2_58382 = ({ Value t123429 = G.YARD_1162; element(t123429, get(g_58366, NM(522), SITE(83465))); }); bool straight3_58383 = ((!truthy(get(g_58366, NM(380), SITE(83466))) && (std::fabs((num(get(g_58366, NM(879), SITE(83467))) - num(U2_58382))) < 0.21)) && (std::fabs(num(get(g_58366, NM(632), SITE(83468)))) < 0.065)); Value goal_58384 = (truthy(get(g_58366, NM(955), SITE(83472))) ? add(({ Value t123430 = get(i_58367, NM(77), SITE(83469)); add(t123430, get(G.STOP_774, NM(125), SITE(83470))); }), Value(300.0)) : get(g_58366, NM(941), SITE(83471))); double near13_58385 = Jmax(0.0, (num(goal_58384) - num(get(g_58366, NM(77), SITE(83473)))));
if (less(get(g_58366, NM(562), SITE(83474)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t123431 = self; ({ const Value t123432[] = {g_58366, i_58367, all6_58381, Value(0.7)}; invoke(t123431, NM(571), SITE(83475), t123432, uint32_t(4)); }); }))) {
{
(void)({ const double t123433 = 0.0; set(g_58366, NM(562), Value(t123433), SITE(83476)); t123433; });
(void)({ const double t123434 = 0.0; set(g_58366, NM(182), Value(t123434), SITE(83477)); t123434; });
(void)({ const double t123435 = 0.3; set(g_58366, NM(2892), Value(t123435), SITE(83478)); t123435; });
}
} else {
{
(void)({ const double t123438 = ({ double t123437 = ({ Value t123436 = get(g_58366, NM(182), SITE(83479)); (num(t123436) - (1.2 * num(dt_58370))); }); Jmax(Jmax((-1.1), t123437), (-std::sqrt(((2.0 * 0.9) * num(get(g_58366, NM(562), SITE(83480))))))); }); set(g_58366, NM(182), Value(t123438), SITE(83481)); t123438; });
double q2_58400 = (num(get(g_58366, NM(182), SITE(83482))) * num(dt_58370));
(void)({ const Value t123439 = g_58366; const Value t123441 = get(t123439, NM(562), SITE(83483)); const Value t123442 = add(t123441, Value(q2_58400)); set(t123439, NM(562), t123442, SITE(83484)); t123442; });
(void)({ const double t123443 = 0.0; set(g_58366, NM(564), Value(t123443), SITE(83485)); t123443; });
if (!truthy(({ const Value t123444 = self; ({ const Value t123445[] = {g_58366, get(g_58366, NM(879), SITE(83486)), Value(q2_58400), Value(1.0), i_58367, all6_58381, dt_58370}; invoke(t123444, NM(466), SITE(83487), t123445, uint32_t(7)); }); }))) {
{
(void)({ const double t123446 = 0.0; set(g_58366, NM(562), Value(t123446), SITE(83488)); t123446; });
(void)({ const double t123447 = 0.0; set(g_58366, NM(182), Value(t123447), SITE(83489)); t123447; });
(void)({ const double t123448 = 0.4; set(g_58366, NM(2892), Value(t123448), SITE(83490)); t123448; });
return undefined;
}
}
if (less(get(g_58366, NM(562), SITE(83491)), Value(0.03), 0)) {
{
(void)({ const double t123449 = 0.0; set(g_58366, NM(562), Value(t123449), SITE(83492)); t123449; });
(void)({ const double t123450 = 0.0; set(g_58366, NM(182), Value(t123450), SITE(83493)); t123450; });
(void)({ const double t123451 = 0.0; set(g_58366, NM(2892), Value(t123451), SITE(83494)); t123451; });
}
}
return undefined;
}
}
}
}
Value p_58386 = (truthy(get(g_58366, NM(380), SITE(83503))) ? ({ Value t123452 = get(i_58367, NM(77), SITE(83495)); f781(g_58366, U2_58382, t123452, all6_58381, Value(9.0), 0.0, get(get(g_58366, NM(380), SITE(83496)), NM(2575), SITE(83497)), null, Value(true)); }) : (straight3_58383 ? ({ Value t123456 = get(i_58367, NM(77), SITE(83498)); Value t123457 = ({ Arr* t123453 = array(3); spread(t123453, bodies7_58378); spread(t123453, own9_58379); spread(t123453, walkers4_58372); Value{t123453}; }); Value t123458 = ({ const Value t123454[] = {Value(((({ Value t123455 = get(g_58366, NM(182), SITE(83499)); (num(t123455) * num(get(g_58366, NM(182), SITE(83500)))); }) / (3.0 * hot3_58373)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_224, undefined, t123454, uint32_t(3)); }); Value t123459 = ({ 0.0; undefined; }); f781(g_58366, U2_58382, t123456, t123457, t123458, 0.0, t123459, null, Value(less(get(g_58366, NM(880), SITE(83501)), Value(3.0), 1))); }) : made(SHAPE(1477), {Value(0.0), ({ const Value t123460 = get(g_58366, NM(883), SITE(83502)); truthy(t123460) ? t123460 : null; })})));
Value hit2_58387 = get(p_58386, NM(883), SITE(83504)); Value stands5_58388 = ({ const Value t123462 = hit2_58387; !truthy(t123462) ? t123462 : Value((std::fabs(num(({ const Value t123461 = get(hit2_58387, NM(182), SITE(83505)); truthy(t123461) ? t123461 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t123463 = get(p_58386, NM(488), SITE(83506)); set(g_58366, NM(488), t123463, SITE(83507)); t123463; });
(void)({ const Value t123464 = hit2_58387; set(g_58366, NM(883), t123464, SITE(83508)); t123464; });
(void)({ const Value t123469 = (truthy(({ const bool t123468 = !straight3_58383; t123468 ? Value(t123468) : ({ const Value t123467 = ({ const Value t123466 = hit2_58387; !truthy(t123466) ? t123466 : Value(less(get(p_58386, NM(488), SITE(83510)), Value(Jmin(near13_58385, 26.0)), 0)); }); !truthy(t123467) ? t123467 : stands5_58388; }); })) ? add(({ const Value t123465 = get(g_58366, NM(1774), SITE(83509)); truthy(t123465) ? t123465 : Value(0.0); }), dt_58370) : Value(0.0)); set(g_58366, NM(1774), t123469, SITE(83511)); t123469; });
(void)({ const double t123471 = (num(({ const Value t123470 = get(g_58366, NM(2892), SITE(83512)); truthy(t123470) ? t123470 : Value(0.0); })) - num(dt_58370)); set(g_58366, NM(2892), Value(t123471), SITE(83513)); t123471; });
if ((less(get(g_58366, NM(1774), SITE(83514)), Value(0.1), 1) && less(get(g_58366, NM(182), SITE(83515)), Value(0.5), 0))) {
{
(void)({ const Value t123473 = add(({ const Value t123472 = get(g_58366, NM(880), SITE(83516)); truthy(t123472) ? t123472 : Value(0.0); }), dt_58370); set(g_58366, NM(880), t123473, SITE(83517)); t123473; });
(void)({ const Value t123475 = g_58366; Value t123474 = get(t123475, NM(2893), SITE(83518)); if (t123474.none()) { t123474 = get(g_58366, NM(553), SITE(83520)); set(t123475, NM(2893), t123474, SITE(83519)); } t123474; });
}
} else {
if ((({ Value t123476 = get(g_58366, NM(2893), SITE(83521)); equal(t123476, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t123477 = get(g_58366, NM(553), SITE(83522)); (num(t123477) - num(get(g_58366, NM(2893), SITE(83523)))); })) > 3.0))) {
{
(void)({ const double t123478 = 0.0; set(g_58366, NM(880), Value(t123478), SITE(83524)); t123478; });
(void)({ const Value t123479 = ({ 0.0; undefined; }); set(g_58366, NM(2893), t123479, SITE(83525)); t123479; });
}
}
}
if (truthy(get(g_58366, NM(380), SITE(83526)))) {
{
if (truthy(({ const Value t123485 = ({ const Value t123481 = ({ const bool t123480 = less(get(g_58366, NM(182), SITE(83527)), Value(0.05), 0); !t123480 ? Value(t123480) : stands5_58388; }); !truthy(t123481) ? t123481 : Value(!truthy(get(hit2_58387, NM(882), SITE(83528)))); }); !truthy(t123485) ? t123485 : Value(less(({ Value t123484 = get(g_58366, NM(380), SITE(83531)); ({ const Value t123483 = add(({ const Value t123482 = get(get(g_58366, NM(380), SITE(83529)), NM(1470), SITE(83530)); truthy(t123482) ? t123482 : Value(0.0); }), dt_58370); set(t123484, NM(1470), t123483, SITE(83532)); t123483; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t123486 = null; set(g_58366, NM(380), t123486, SITE(83533)); t123486; });
(void)({ const double t123487 = 0.0; set(g_58366, NM(2892), Value(t123487), SITE(83534)); t123487; });
}
}
}
} else {
if (((less(get(g_58366, NM(2892), SITE(83535)), Value(0.0), 2) && less(get(g_58366, NM(182), SITE(83536)), Value(3.4), 0)) && (std::fabs(d_58375) < 170.0))) {
{
(void)({ const double t123488 = 0.2; set(g_58366, NM(2892), Value(t123488), SITE(83537)); t123488; });
(void)({ const Value t123489 = null; set(g_58366, NM(1422), t123489, SITE(83538)); t123489; });
Value solid3_58401 = ({ Arr* t123490 = array(2); spread(t123490, bodies7_58378); spread(t123490, own9_58379); Value{t123490}; }); Value l_58402 = (rest5_58376 ? listed({TX(16), TX(1694)}) : (equal(get(g_58366, NM(465), SITE(83541)), TX(6765)) ? listed({TX(6765), TX(1577)}) : ((equal(get(g_58366, NM(465), SITE(83539)), TX(988)) && !truthy(get(g_58366, NM(955), SITE(83540)))) ? listed({TX(988)}) : listed({TX(1163), TX(988)}))));
if (truthy(({ const Value t123493 = ({ const Value t123492 = ({ const bool t123491 = (std::fabs(d_58375) > (num(get(G.STOP_774, NM(522), SITE(83542))) - 20.0)); !t123491 ? Value(t123491) : get(g_58366, NM(955), SITE(83543)); }); !truthy(t123492) ? t123492 : Value(!rest5_58376); }); truthy(t123493) ? t123493 : Value((rest5_58376 && (d_58375 > 30.0))); }))) {
(void)({ const Value t123494 = l_58402; ({ const Value t123495[] = {TX(6765), TX(1577)}; invoke(t123494, NM(2), SITE(83544), t123495, uint32_t(2)); }); });
}
if ((less(get(g_58366, NM(2891), SITE(83545)), Value(11.0), 1) && (equal(get(g_58366, NM(465), SITE(83546)), TX(6765)) || (std::fabs(d_58375) > (num(get(G.STOP_774, NM(522), SITE(83547))) - 20.0))))) {
(void)({ const bool t123496 = true; set(g_58366, NM(202), Value(t123496), SITE(83548)); t123496; });
}
if (truthy(get(g_58366, NM(202), SITE(83549)))) {
(void)({ const Value t123497 = l_58402; ({ const Value t123498[] = {TX(1692), TX(6809)}; invoke(t123497, NM(2), SITE(83550), t123498, uint32_t(2)); }); });
}

Box* plan9_58404 = box(null);
double far__58405 = Jmax(24.0, (3.5 * num(get(g_58366, NM(58), SITE(83551)))));
if ((!truthy(get(g_58366, NM(955), SITE(83552))) && !equal(get(g_58366, NM(522), SITE(83553)), home2_58377))) {
{
Value q2_58412 = f8928(home2_58377, 40.0, 0.0, undefined, g_58366, i_58367, solid3_58401);
if (truthy(({ const Value t123505 = ({ const Value t123500 = q2_58412; !truthy(t123500) ? t123500 : Value(({ Value t123499 = get(get(q2_58412, NM(198), SITE(83554)), NM(75), SITE(83555)); less(t123499, add(get(g_58366, NM(941), SITE(83556)), Value(1.2)), 2); })); }); !truthy(t123505) ? t123505 : Value(!truthy(({ const Value t123504 = get(q2_58412, NM(883), SITE(83557)); !truthy(t123504) ? t123504 : Value(({ Value t123503 = get(q2_58412, NM(488), SITE(83558)); less(t123503, Value(({ double t123502 = ({ Value t123501 = get(g_58366, NM(941), SITE(83559)); Jmax(num(t123501), num(get(get(q2_58412, NM(198), SITE(83560)), NM(75), SITE(83561)))); }); (t123502 - num(get(g_58366, NM(77), SITE(83562)))); })), 0); })); }))); }))) {
{
(void)(plan9_58404->v = q2_58412);
(void)({ Value t123508 = plan9_58404->v; ({ const double t123507 = ({ Value t123506 = get(g_58366, NM(941), SITE(83563)); Jmax(num(t123506), num(add(get(get(q2_58412, NM(198), SITE(83564)), NM(75), SITE(83565)), Value(0.1)))); }); set(t123508, NM(941), Value(t123507), SITE(83566)); t123507; }); });
}
}
}
}
if ((!truthy(plan9_58404->v) && ((!straight3_58383 || less(get(g_58366, NM(1774), SITE(83567)), Value(0.5), 1)) || less(get(g_58366, NM(2891), SITE(83568)), Value(3.0), 1)))) {
{
Value tights_58414 = (less(get(g_58366, NM(880), SITE(83570)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t123509[] = {get(g_58366, NM(58), SITE(83569))}; call(G.tight_1176, undefined, t123509, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach7_58415 = (truthy(({ const bool t123513 = less(get(g_58366, NM(182), SITE(83571)), Value(0.1), 0); !t123513 ? Value(t123513) : ({ const Value t123512 = ({ const Value t123511 = ({ const Value t123510 = get(g_58366, NM(955), SITE(83572)); truthy(t123510) ? t123510 : Value(!straight3_58383); }); truthy(t123511) ? t123511 : Value(!equal(get(g_58366, NM(522), SITE(83573)), home2_58377)); }); truthy(t123512) ? t123512 : Value(less(get(g_58366, NM(1774), SITE(83574)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_58417 = box(Value(0.0));
for (bool t123514 = false;; t123514 = true) { if (t123514) { r_58417 = box(r_58417->v); (void)(r_58417->v = add(r_58417->v, Value(0.4)));
 } if (!(less(r_58417->v, Value(reach7_58415), 0) && !truthy(plan9_58404->v))) break;
{
if (truthy(({ const Value t123517 = r_58417->v; !truthy(t123517) ? t123517 : Value(!truthy(({ const Value t123515 = self; ({ const Value t123516[] = {g_58366, i_58367, all6_58381, add(r_58417->v, Value(0.5))}; invoke(t123515, NM(571), SITE(83575), t123516, uint32_t(4)); }); }))); }))) {
{
Value q2_58418 = ({ const bool t123520 = (less(r_58417->v, Value(2.0), 0) && less(get(g_58366, NM(880), SITE(83576)), Value(8.0), 1)); !t123520 ? Value(t123520) : ({ const Value t123518 = get(self, NM(198), SITE(83577)); ({ const Value t123519[] = {Value(function(w8930, "", 1, {g_58366, i_58367, Value(reinterpret_cast<uint64_t>(r_58417), 0), self}, 2))}; invoke(t123518, NM(370), SITE(83578), t123519, uint32_t(1)); }); }); });
if (truthy(({ const Value t123526 = q2_58418; !truthy(t123526) ? t123526 : ({ const Value t123521 = self; ({ const Value t123522[] = {q2_58418, i_58367, ({ Arr* t123523 = array(4); spread(t123523, get(self, NM(785), SITE(83579))); spread(t123523, ({ const Value t123524 = get(self, NM(198), SITE(83580)); ({ const Value t123525[] = {Value(function(w8931, "", 1, {q2_58418}, 2))}; invoke(t123524, NM(52), SITE(83581), t123525, uint32_t(1)); }); })); spread(t123523, walkers4_58372); spread(t123523, (truthy(get(self, NM(872), SITE(83583))) ? listed({get(self, NM(872), SITE(83582))}) : Value(array()))); Value{t123523}; }), Value(2.2)}; invoke(t123521, NM(571), SITE(83584), t123522, uint32_t(4)); }); }); }))) {
{
(void)({ const double t123527 = 1.7; set(q2_58418, NM(562), Value(t123527), SITE(83585)); t123527; });
(void)({ const double t123528 = 0.0; set(q2_58418, NM(182), Value(t123528), SITE(83586)); t123528; });
}
}
break;
}
}
for (Walk t123529(({ const Value t123530[] = {l_58402}; construct(global(NM(472), SITE(83587)), t123530, uint32_t(1)); })); t123529.next();) { Value V4_58421 = t123529.now();
{
if ((equal(V4_58421, get(g_58366, NM(522), SITE(83588))) && straight3_58383)) {
continue;
}
for (Walk t123531(tights_58414); t123531.next();) { Value T5_58422 = t123531.now();
if (!truthy(plan9_58404->v)) {
{
Value q2_58423 = f8928(V4_58421, far__58405, num(r_58417->v), T5_58422, g_58366, i_58367, solid3_58401);
if (truthy(({ const Value t123535 = ({ const Value t123532 = q2_58423; !truthy(t123532) ? t123532 : Value(f8929(q2_58423, hit2_58387, g_58366)); }); !truthy(t123535) ? t123535 : ({ const Value t123533 = self; ({ const Value t123534[] = {g_58366, element(G.YARD_1162, V4_58421)}; invoke(t123533, NM(318), SITE(83589), t123534, uint32_t(2)); }); }); }))) {
(void)(plan9_58404->v = q2_58423);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_58404->v) && !straight3_58383)) {
{
for (Walk t123536(({ const Value t123537[] = {l_58402}; construct(global(NM(472), SITE(83590)), t123537, uint32_t(1)); })); t123536.next();) { Value V4_58424 = t123536.now();
if (!truthy(plan9_58404->v)) {
{
Value q2_58425 = f8928(V4_58424, far__58405, 0.0, undefined, g_58366, i_58367, solid3_58401);
if (truthy(({ const Value t123543 = ({ const Value t123540 = q2_58425; !truthy(t123540) ? t123540 : Value((!truthy(get(q2_58425, NM(883), SITE(83591))) || ({ Value t123539 = get(q2_58425, NM(488), SITE(83592)); less(t123539, add(({ Value t123538 = get(q2_58425, NM(885), SITE(83593)); add(t123538, Value(G.KEEP3_1164)); }), Value(0.6)), 1); }))); }); !truthy(t123543) ? t123543 : ({ const Value t123541 = self; ({ const Value t123542[] = {g_58366, element(G.YARD_1162, V4_58424)}; invoke(t123541, NM(318), SITE(83594), t123542, uint32_t(2)); }); }); }))) {
(void)(plan9_58404->v = q2_58425);
}
}
}
}
}
}
}
}
if (truthy(plan9_58404->v)) {
{
Value on13_58426 = ({ const Value t123544 = walkers4_58372; ({ const Value t123545[] = {Value(function(w8932, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_58404), 0), g_58366}, 2))}; invoke(t123544, NM(52), SITE(83595), t123545, uint32_t(1)); }); });
for (Walk t123546(on13_58426); t123546.next();) { Value t_58429 = t123546.now();
(void)({ Value t123548; t123548 = ({ const Value t123549 = self; const Value t123550 = get(t123549, NM(2293), SITE(83596)); if (t123550.none()) goto L123547; ({ const Value t123551[] = {get(t_58429, NM(120), SITE(83597)), Value((30.0 - num(({ const Value t123552[] = {Value(d_58375), ({ Value t123553 = G.YARD_1162; element(t123553, get(plan9_58404->v, NM(522), SITE(83598))); })}; call(G.lat_1167, undefined, t123552, uint32_t(2)); })))), Value(0.2), Value(less(get(g_58366, NM(880), SITE(83599)), Value(6.0), 1)), Value((30.0 - num(({ const Value t123554[] = {Value(d_58375), get(g_58366, NM(879), SITE(83600))}; call(G.lat_1167, undefined, t123554, uint32_t(2)); }))))}; call(t123550, t123549, t123551, uint32_t(5)); }); }); L123547: t123548; });
}
if (truthy(({ const Value t123555 = lengthOf(on13_58426, SITE(83601)); !truthy(t123555) ? t123555 : Value(less(get(g_58366, NM(880), SITE(83602)), Value(15.0), 0)); }))) {
{
(void)({ const Value t123556 = plan9_58404->v; set(g_58366, NM(1422), t123556, SITE(83603)); t123556; });
(void)({ const Value t123557 = element(on13_58426, 0.0); set(g_58366, NM(2221), t123557, SITE(83604)); t123557; });
}
} else {
if (truthy(get(plan9_58404->v, NM(562), SITE(83605)))) {
(void)({ const Value t123558 = get(plan9_58404->v, NM(562), SITE(83606)); set(g_58366, NM(562), t123558, SITE(83607)); t123558; });
} else {
{
(void)({ const Value t123559 = made(SHAPE(1478), {get(plan9_58404->v, NM(198), SITE(83608)), get(plan9_58404->v, NM(2575), SITE(83609)), get(g_58366, NM(553), SITE(83610))}); set(g_58366, NM(380), t123559, SITE(83611)); t123559; });
(void)({ const Value t123560 = get(plan9_58404->v, NM(522), SITE(83612)); set(g_58366, NM(522), t123560, SITE(83613)); t123560; });
if (truthy(get(plan9_58404->v, NM(941), SITE(83614)))) {
(void)({ const Value t123561 = get(plan9_58404->v, NM(941), SITE(83615)); set(g_58366, NM(941), t123561, SITE(83616)); t123561; });
}
(void)({ const double t123562 = 0.0; set(g_58366, NM(1774), Value(t123562), SITE(83617)); t123562; });
(void)({ const double t123563 = 0.0; set(g_58366, NM(880), Value(t123563), SITE(83618)); t123563; });
(void)({ const Value t123564 = ({ 0.0; undefined; }); set(g_58366, NM(2893), t123564, SITE(83619)); t123564; });
(void)(p_58386 = ({ Value t123566 = ({ Value t123565 = G.YARD_1162; element(t123565, get(g_58366, NM(522), SITE(83620))); }); Value t123567 = get(i_58367, NM(77), SITE(83621)); f781(g_58366, t123566, t123567, all6_58381, Value(9.0), 0.0, get(plan9_58404->v, NM(2575), SITE(83622)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_58389 = (!truthy(get(p_58386, NM(883), SITE(83639))) ? 0.0 : (truthy(get(get(p_58386, NM(883), SITE(83637)), NM(882), SITE(83638))) ? 0.6 : (truthy(({ const Value t123575 = get(g_58366, NM(380), SITE(83634)); truthy(t123575) ? t123575 : get(get(p_58386, NM(883), SITE(83635)), NM(356), SITE(83636)); })) ? 0.1 : (truthy(({ const Value t123574 = ({ const bool t123572 = less(get(get(p_58386, NM(883), SITE(83626)), NM(147), SITE(83627)), Value(0.0), 3); t123572 ? Value(t123572) : get(get(p_58386, NM(883), SITE(83628)), NM(872), SITE(83629)); }); truthy(t123574) ? t123574 : Value((!truthy(get(get(p_58386, NM(883), SITE(83630)), NM(380), SITE(83631))) && (std::fabs(num(({ const Value t123573 = get(get(p_58386, NM(883), SITE(83632)), NM(182), SITE(83633)); truthy(t123573) ? t123573 : Value(0.0); }))) < 0.3))); })) ? ({ double t123571 = ({ double t123570 = ({ double t123569 = G.KEEP3_1164; Jmax(t123569, num(add(({ const Value t123568[] = {get(g_58366, NM(58), SITE(83623))}; call(G.need_1185, undefined, t123568, uint32_t(1)); }), Value(0.1)))); }); (t123570 + (truthy(get(g_58366, NM(955), SITE(83624))) ? 0.5 : 0.0)); }); (t123571 + ((std::fabs(d_58375) > 60.0) ? (0.7 * num(get(g_58366, NM(58), SITE(83625)))) : 0.0)); }) : 1.6))));
double left_58390 = ({ double t123577 = (truthy(({ const Value t123576 = get(g_58366, NM(380), SITE(83640)); truthy(t123576) ? t123576 : Value(!equal(get(g_58366, NM(522), SITE(83641)), home2_58377)); })) ? 1000000000.0 : near13_58385); double t123578 = (num(get(p_58386, NM(488), SITE(83642))) - keep4_58389); Jmin(Jmin(t123577, t123578), ahead3_58380); });
if (truthy(({ const Value t123583 = ({ const Value t123582 = ({ const Value t123581 = ({ const Value t123580 = ({ const Value t123579 = get(g_58366, NM(955), SITE(83643)); !truthy(t123579) ? t123579 : Value(!truthy(get(g_58366, NM(380), SITE(83644)))); }); !truthy(t123580) ? t123580 : Value(less(get(g_58366, NM(182), SITE(83645)), Value(0.1), 0)); }); !truthy(t123581) ? t123581 : stands5_58388; }); !truthy(t123582) ? t123582 : Value(!truthy(get(hit2_58387, NM(882), SITE(83646)))); }); !truthy(t123583) ? t123583 : Value((left_58390 < 2.0)); }))) {
(void)(left_58390 = 0.0);
}
if (truthy(({ const bool t123586 = !truthy(get(g_58366, NM(380), SITE(83647))); !t123586 ? Value(t123586) : ({ const bool t123585 = !straight3_58383; t123585 ? Value(t123585) : ({ const Value t123584 = get(g_58366, NM(1422), SITE(83648)); !truthy(t123584) ? t123584 : stands5_58388; }); }); }))) {
(void)(left_58390 = 0.0);
}
if (truthy(({ const Value t123590 = ({ const Value t123587 = get(g_58366, NM(955), SITE(83649)); !truthy(t123587) ? t123587 : Value((d_58375 > 120.0)); }); !truthy(t123590) ? t123590 : Value(equal(({ const Value t123588 = self; ({ const Value t123589[] = {g_58366, i_58367, dt_58370}; invoke(t123588, NM(2894), SITE(83650), t123589, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_58390 = ({ double t123600 = left_58390; Jmin(t123600, ({ double t123599 = ({ Value t123598 = add(get(i_58367, NM(77), SITE(83651)), Value(152.0)); Jmin(num(t123598), (truthy(({ const Value t123597 = ({ const Value t123595 = get(self, NM(872), SITE(83658)); !truthy(t123595) ? t123595 : Value(({ Value t123594 = get(get(self, NM(872), SITE(83659)), NM(77), SITE(83660)); less(t123594, add(get(i_58367, NM(77), SITE(83661)), Value(100.0)), 1); })); }); !truthy(t123597) ? t123597 : Value(({ Value t123596 = get(get(self, NM(872), SITE(83662)), NM(77), SITE(83663)); less(t123596, get(g_58366, NM(77), SITE(83664)), 1); })); })) ? (({ double t123593 = ({ Value t123592 = get(get(self, NM(872), SITE(83652)), NM(77), SITE(83653)); (num(t123592) - (num(({ Value t123591 = get(get(self, NM(872), SITE(83654)), NM(58), SITE(83655)); add(t123591, get(g_58366, NM(58), SITE(83656))); })) / 2.0)); }); (t123593 - (1.3 * num(get(g_58366, NM(58), SITE(83657))))); }) - 3.0) : 1000000000000.0)); }); (t123599 - num(get(g_58366, NM(77), SITE(83665)))); })); }));
}
Value slow5_58391 = ({ const Value t123605 = ({ const Value t123601 = get(g_58366, NM(380), SITE(83666)); truthy(t123601) ? t123601 : Value((!truthy(get(g_58366, NM(955), SITE(83667))) && !equal(get(g_58366, NM(522), SITE(83668)), home2_58377))); }); truthy(t123605) ? t123605 : ({ const Value t123604 = ({ const Value t123603 = ({ const Value t123602 = hit2_58387; !truthy(t123602) ? t123602 : stands5_58388; }); !truthy(t123603) ? t123603 : Value(!truthy(get(hit2_58387, NM(882), SITE(83669)))); }); !truthy(t123604) ? t123604 : Value((d_58375 > (-num(get(G.STOP_774, NM(522), SITE(83670)))))); }); }); double top3_58392 = ({ double t123611 = (truthy(({ const bool t123609 = (d_58375 < (-num(get(G.STOP_774, NM(522), SITE(83673))))); t123609 ? Value(t123609) : ({ const Value t123608 = get(g_58366, NM(955), SITE(83674)); !truthy(t123608) ? t123608 : Value((d_58375 > 20.0)); }); })) ? ({ double t123607 = (truthy(({ const Value t123606 = get(g_58366, NM(955), SITE(83671)); !truthy(t123606) ? t123606 : Value((d_58375 > 150.0)); })) ? 24.0 : 15.0); (t123607 * (truthy(get(g_58366, NM(976), SITE(83672))) ? 1.7 : 1.0)); }) : (5.5 * hot3_58373)); double t123612 = (truthy(({ const Value t123610 = slow5_58391; !truthy(t123610) ? t123610 : Value((std::fabs(d_58375) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_58366, NM(58), SITE(83675))))) : 99.0); Jmin(Jmin(t123611, t123612), std::sqrt((((2.0 * 1.6) * hot3_58373) * Jmax(0.0, left_58390)))); }); Value was_58393 = get(g_58366, NM(182), SITE(83676));
(void)({ const double t123618 = Jmax(0.0, num(({ Value t123617 = get(g_58366, NM(182), SITE(83677)); add(t123617, ({ const Value t123613[] = {Value((top3_58392 - num(get(g_58366, NM(182), SITE(83678))))), Value((((-(({ Value t123615 = get(p_58386, NM(488), SITE(83679)); less(t123615, Value((1.0 + (({ Value t123614 = get(g_58366, NM(182), SITE(83680)); (num(t123614) * num(get(g_58366, NM(182), SITE(83681)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_58373) * num(dt_58370))), Value((((truthy(({ const Value t123616 = get(g_58366, NM(955), SITE(83682)); !truthy(t123616) ? t123616 : Value((d_58375 > 150.0)); })) ? 2.6 : 1.7) * hot3_58373) * num(dt_58370)))}; call(G.clamp4_224, undefined, t123613, uint32_t(3)); })); }))); set(g_58366, NM(182), Value(t123618), SITE(83683)); t123618; });
if ((left_58390 < 0.05)) {
(void)({ const double t123619 = 0.0; set(g_58366, NM(182), Value(t123619), SITE(83684)); t123619; });
}
double go4_58394 = ({ double t123620 = (num(get(g_58366, NM(182), SITE(83685))) * num(dt_58370)); Jmin(t123620, Jmax(0.0, num(get(p_58386, NM(488), SITE(83686))))); });
if (((go4_58394 > 0.0) && !truthy(({ const Value t123621 = self; ({ const Value t123622[] = {g_58366, ({ Value t123623 = G.YARD_1162; element(t123623, get(g_58366, NM(522), SITE(83687))); }), Value(go4_58394), get(g_58366, NM(182), SITE(83688)), i_58367, all6_58381, dt_58370}; invoke(t123621, NM(466), SITE(83689), t123622, uint32_t(7)); }); })))) {
(void)({ const double t123624 = 0.0; set(g_58366, NM(182), Value(t123624), SITE(83690)); t123624; });
}
(void)({ const double t123626 = ((({ Value t123625 = get(g_58366, NM(182), SITE(83691)); less(t123625, Value((num(was_58393) - (0.4 * num(dt_58370)))), 0); }) || (!truthy(get(g_58366, NM(955), SITE(83692))) && less(get(g_58366, NM(182), SITE(83693)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_58366, NM(564), Value(t123626), SITE(83694)); t123626; });
(void)({ const Value t123630 = ({ const Value t123629 = ({ const bool t123628 = (d_58375 < ((-num(get(G.STOP_774, NM(522), SITE(83695)))) - 20.0)); t123628 ? Value(t123628) : ({ const Value t123627 = get(g_58366, NM(955), SITE(83696)); !truthy(t123627) ? t123627 : Value(less(Value(d_58375), get(G.STOP_774, NM(522), SITE(83697)), 1)); }); }); truthy(t123629) ? t123629 : Value(!!truthy(get(g_58366, NM(380), SITE(83698)))); }); set(g_58366, NM(396), t123630, SITE(83699)); t123630; });
if (truthy(get(g_58366, NM(380), SITE(83700)))) {
{
double gone2_58430 = ({ Value t123631 = get(g_58366, NM(553), SITE(83701)); (num(t123631) - num(get(get(g_58366, NM(380), SITE(83702)), NM(125), SITE(83703)))); });
(void)({ Value t123635 = get(g_58366, NM(380), SITE(83707)); ({ const Value t123634 = ({ const Value t123632 = get(get(g_58366, NM(380), SITE(83704)), NM(198), SITE(83705)); ({ const Value t123633[] = {Value(function(w8934, "", 1, {Value(gone2_58430)}, 2))}; invoke(t123632, NM(52), SITE(83706), t123633, uint32_t(1)); }); }); set(t123635, NM(198), t123634, SITE(83708)); t123634; }); });
if (truthy(({ const Value t123636[] = {Value(({ Value t123638 = get(g_58366, NM(879), SITE(83709)); (num(t123638) - num(({ Value t123637 = G.YARD_1162; element(t123637, get(g_58366, NM(522), SITE(83710))); }))); })), get(g_58366, NM(632), SITE(83711))}; call(G.inLane_1181, undefined, t123636, uint32_t(2)); }))) {
(void)({ const Value t123639 = null; set(g_58366, NM(380), t123639, SITE(83712)); t123639; });
}
}
}
bool waits_58395 = less(get(g_58366, NM(182), SITE(83713)), Value(0.1), 0);
(void)({ const Value t123641 = (waits_58395 ? add(({ const Value t123640 = get(g_58366, NM(881), SITE(83714)); truthy(t123640) ? t123640 : Value(0.0); }), dt_58370) : Value(0.0)); set(g_58366, NM(881), t123641, SITE(83715)); t123641; });
(void)({ const Value t123650 = (truthy(({ const bool t123649 = waits_58395; !t123649 ? Value(t123649) : ({ Value t123647; t123647 = ({ const Value t123648 = get(p_58386, NM(883), SITE(83719)); if (t123648.none()) goto L123646; get(t123648, NM(872), SITE(83720)); }); L123646: t123647; }); })) ? add(({ const Value t123642 = get(g_58366, NM(2891), SITE(83716)); truthy(t123642) ? t123642 : Value(0.0); }), dt_58370) : (waits_58395 ? ({ const Value t123643 = get(g_58366, NM(2891), SITE(83717)); truthy(t123643) ? t123643 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t123645 = ({ const Value t123644 = get(g_58366, NM(2891), SITE(83718)); truthy(t123644) ? t123644 : Value(0.0); }); (num(t123645) - (num(dt_58370) * 0.5)); }))))); set(g_58366, NM(2891), t123650, SITE(83721)); t123650; });
if (truthy(({ const Value t123662 = ({ const Value t123661 = ({ const Value t123659 = ({ const Value t123655 = ({ const Value t123654 = ({ Value t123652; t123652 = ({ const Value t123653 = get(p_58386, NM(883), SITE(83722)); if (t123653.none()) goto L123651; get(t123653, NM(872), SITE(83723)); }); L123651: t123652; }); !truthy(t123654) ? t123654 : Value(waits_58395); }); !truthy(t123655) ? t123655 : Value(!truthy(get(g_58366, NM(2895), SITE(83724)))); }); !truthy(t123659) ? t123659 : Value(({ Value t123658 = get(g_58366, NM(2891), SITE(83725)); less(t123658, ({ const Value t123657 = ({ Value t123656 = G.PATIENCE2_1255; element(t123656, get(get(get(self, NM(4), SITE(83726)), NM(78), SITE(83727)), NM(49), SITE(83728))); }); truthy(t123657) ? t123657 : Value(4.0); }), 1); })); }); !truthy(t123661) ? t123661 : Value(({ Value t123660 = get(self, NM(148), SITE(83729)); less(t123660, get(self, NM(2166), SITE(83730)), 1); })); }); !truthy(t123662) ? t123662 : Value((std::fabs(num(get(get(self, NM(872), SITE(83731)), NM(182), SITE(83732)))) < 0.5)); }))) {
{
if (!equal(({ Value t123664; t123664 = ({ const Value t123665 = self; const Value t123666 = get(t123665, NM(815), SITE(83733)); if (t123666.none()) goto L123663; ({ const Value t123667[] = {g_58366, Value((30.0 - num(({ const Value t123668[] = {Value(d_58375), get(g_58366, NM(879), SITE(83734))}; call(G.lat_1167, undefined, t123668, uint32_t(2)); }))))}; call(t123666, t123665, t123667, uint32_t(2)); }); }); L123663: t123664; }), Value(false))) {
{
(void)({ const bool t123669 = true; set(g_58366, NM(2895), Value(t123669), SITE(83735)); t123669; });
(void)({ const Value t123670 = add(get(self, NM(148), SITE(83736)), Value(9.0)); set(self, NM(2166), t123670, SITE(83737)); t123670; });
}
}
}
}
if (waits_58395) {
{
for (Walk t123671(walkers4_58372); t123671.next();) { Value t_58432 = t123671.now();
if (({ Value t123672 = get(g_58366, NM(107), SITE(83738)); f779(t123672, get(t_58432, NM(107), SITE(83739)), Value((-0.1)), undefined); })) {
(void)({ Value t123674; t123674 = ({ const Value t123675 = self; const Value t123676 = get(t123675, NM(2293), SITE(83740)); if (t123676.none()) goto L123673; ({ const Value t123677[] = {get(t_58432, NM(120), SITE(83741)), Value((30.0 - num(({ const Value t123678[] = {Value(d_58375), get(g_58366, NM(879), SITE(83742))}; call(G.lat_1167, undefined, t123678, uint32_t(2)); })))), dt_58370, Value(true)}; call(t123676, t123675, t123677, uint32_t(4)); }); }); L123673: t123674; });
}
}
if (truthy(({ const Value t123684 = ({ const Value t123683 = ({ Value t123680; t123680 = ({ const Value t123681 = get(p_58386, NM(883), SITE(83743)); if (t123681.none()) goto L123679; get(t123681, NM(882), SITE(83744)); }); L123679: t123680; }); !truthy(t123683) ? t123683 : Value(({ Value t123682 = get(g_58366, NM(881), SITE(83745)); less(t123682, Value((truthy(get(g_58366, NM(380), SITE(83746))) ? 0.3 : 2.5)), 1); })); }); !truthy(t123684) ? t123684 : get(get(p_58386, NM(883), SITE(83747)), NM(120), SITE(83748)); }))) {
(void)({ Value t123686; t123686 = ({ const Value t123687 = self; const Value t123688 = get(t123687, NM(2293), SITE(83749)); if (t123688.none()) goto L123685; ({ const Value t123689[] = {get(get(p_58386, NM(883), SITE(83750)), NM(120), SITE(83751)), Value((30.0 - num(({ const Value t123690[] = {Value(d_58375), ({ Value t123691 = G.YARD_1162; element(t123691, get(g_58366, NM(522), SITE(83752))); })}; call(G.lat_1167, undefined, t123690, uint32_t(2)); })))), dt_58370, Value(less(get(g_58366, NM(880), SITE(83753)), Value(8.0), 1)), Value((30.0 - num(({ const Value t123692[] = {Value(d_58375), get(g_58366, NM(879), SITE(83754))}; call(G.lat_1167, undefined, t123692, uint32_t(2)); }))))}; call(t123688, t123687, t123689, uint32_t(5)); }); }); L123685: t123686; });
}
}
}
if ((!truthy(get(g_58366, NM(955), SITE(83755))) && !truthy(get(g_58366, NM(380), SITE(83756))))) {
{
bool row7_58433 = (equal(get(g_58366, NM(522), SITE(83757)), home2_58377) && straight3_58383);
if (((row7_58433 && less(get(g_58366, NM(182), SITE(83758)), Value(0.05), 0)) && (({ Value t123693 = get(g_58366, NM(941), SITE(83759)); (num(t123693) - num(get(g_58366, NM(77), SITE(83760)))); }) < 0.4))) {
{
(void)({ const double t123694 = 0.0; set(g_58366, NM(147), Value(t123694), SITE(83761)); t123694; });
(void)({ const bool t123695 = false; set(g_58366, NM(976), Value(t123695), SITE(83762)); t123695; });
(void)({ const double t123696 = 0.0; set(g_58366, NM(881), Value(t123696), SITE(83763)); t123696; });
}
} else {
if ((!equal(get(g_58366, NM(537), SITE(83764)), TX(988)) && ((!equal(get(g_58366, NM(522), SITE(83765)), home2_58377) && (near13_58385 < 2.5)) || less(get(g_58366, NM(881), SITE(83766)), Value(3.0), 1)))) {
{
Value q2_58435 = ({ const Value t123697 = self; ({ const Value t123698[] = {get(g_58366, NM(537), SITE(83767)), get(g_58366, NM(58), SITE(83768)), Value(true), g_58366}; invoke(t123697, NM(2890), SITE(83769), t123698, uint32_t(4)); }); });
if ((row7_58433 && (std::fabs(({ Value t123699 = get(g_58366, NM(941), SITE(83770)); (num(t123699) - num(get(g_58366, NM(77), SITE(83771)))); })) < 2.4))) {
(void)({ const Value t123700 = get(g_58366, NM(77), SITE(83772)); set(g_58366, NM(941), t123700, SITE(83773)); t123700; });
} else {
if (truthy(({ const Value t123707 = ({ const Value t123705 = q2_58435; !truthy(t123705) ? t123705 : Value(({ Value t123704 = get(q2_58435, NM(941), SITE(83774)); less(t123704, ({ Value t123703 = get(g_58366, NM(77), SITE(83775)); add(t123703, (row7_58433 ? Value((-0.3)) : ({ Value t123702 = get(g_58366, NM(58), SITE(83776)); add(t123702, ({ const Value t123701[] = {get(g_58366, NM(58), SITE(83777))}; call(G.into_1183, undefined, t123701, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t123707) ? t123707 : Value((std::fabs(({ Value t123706 = get(q2_58435, NM(941), SITE(83778)); (num(t123706) - num(get(g_58366, NM(941), SITE(83779)))); })) > 0.3)); }))) {
{
(void)({ const Value t123708 = get(q2_58435, NM(941), SITE(83780)); set(g_58366, NM(941), t123708, SITE(83781)); t123708; });
(void)({ const Value t123709 = get(q2_58435, NM(914), SITE(83782)); set(g_58366, NM(914), t123709, SITE(83783)); t123709; });
}
} else {
if ((!equal(get(g_58366, NM(522), SITE(83784)), home2_58377) || less(get(g_58366, NM(881), SITE(83785)), Value(25.0), 1))) {
(void)f8935(g_58366);
}
}
}
}
} else {
if ((equal(get(g_58366, NM(537), SITE(83786)), TX(988)) && less(get(g_58366, NM(881), SITE(83787)), Value(25.0), 1))) {
(void)({ const Value t123710 = get(g_58366, NM(77), SITE(83788)); set(g_58366, NM(941), t123710, SITE(83789)); t123710; });
}
}
}
(void)({ const bool t123711 = false; set(g_58366, NM(569), Value(t123711), SITE(83790)); t123711; });
}
}
if (({ Value t123713 = get(g_58366, NM(77), SITE(83791)); less(t123713, add(({ Value t123712 = get(i_58367, NM(77), SITE(83792)); add(t123712, get(G.STOP_774, NM(125), SITE(83793))); }), Value(90.0)), 1); })) {
(void)({ const Value t123714 = get(self, NM(198), SITE(83794)); ({ const Value t123715[] = {n3_58371, Value(1.0)}; invoke(t123714, NM(333), SITE(83795), t123715, uint32_t(2)); }); });
}
return undefined;
}
// behind 32645
Value w8938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58453 = c[0]; Value i_58454 = c[1]; Value things21_58455 = c[2]; Value m3_58456 = c[3]; 
Value b_58457 = ({ const Value t123774 = self; ({ const Value t123775[] = {g_58453, i_58454, m3_58456}; invoke(t123774, NM(582), SITE(83864), t123775, uint32_t(3)); }); });
return Value(!truthy(({ const Value t123776 = things21_58455; ({ const Value t123777[] = {Value(function(w8939, "", 1, {b_58457}, 2))}; invoke(t123776, NM(55), SITE(83865), t123777, uint32_t(1)); }); })));
}
// function 33051
static Sleeper g8957(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_58510 = c.fn->held_()[0]; const Value o_58512 = c.fn->held_()[1]; const Value list5_58511 = c.fn->held_()[2]; Value S37_58513 = c[0]; 
Value a2_58514 = ({ const Value t123889 = S37_58513; ({ const Value t123890[] = {(equal(Value(kindOf(who4_58510)), TX(115)) ? ({ const Value t123891[] = {S37_58513}; call(who4_58510, undefined, t123891, uint32_t(1)); }) : (truthy(({ const Value t123894 = global(NM(169), SITE(83963)); ({ const Value t123895[] = {who4_58510}; invoke(t123894, NM(1492), SITE(83964), t123895, uint32_t(1)); }); })) ? ({ const Value t123892 = S37_58513; ({ const Value t123893[] = {who4_58510}; invoke(t123892, NM(946), SITE(83962), t123893, uint32_t(1)); }); }) : who4_58510)), get(o_58512, NM(125), SITE(83965))}; invoke(t123889, NM(947), SITE(83966), t123890, uint32_t(2)); }); });
if (truthy(get(o_58512, NM(57), SITE(83967)))) {
(void)({ const Value t123898 = (equal(Value(kindOf(get(o_58512, NM(57), SITE(83970)))), TX(115)) ? ({ const Value t123896 = o_58512; ({ const Value t123897[] = {S37_58513}; invoke(t123896, NM(57), SITE(83968), t123897, uint32_t(1)); }); }) : get(o_58512, NM(57), SITE(83969))); set(a2_58514, NM(57), t123898, SITE(83971)); t123898; });
}
Value t_58515 = ({ const Value t123906 = get(o_58512, NM(954), SITE(83972)); !truthy(t123906) ? t123906 : ({ const Value t123899 = S37_58513; ({ const Value t123900[] = {element(get(o_58512, NM(954), SITE(83973)), 0.0), ({ Value t123902 = get(S37_58513, NM(7), SITE(83974)); add(t123902, ({ const Value t123901 = element(get(o_58512, NM(954), SITE(83975)), 1.0); !t123901.none() ? t123901 : Value(0.8); })); }), ({ Value t123904 = get(S37_58513, NM(133), SITE(83976)); add(t123904, ({ const Value t123903 = element(get(o_58512, NM(954), SITE(83977)), 2.0); !t123903.none() ? t123903 : Value((-0.05)); })); }), ({ const Value t123905 = element(get(o_58512, NM(954), SITE(83978)), 3.0); truthy(t123905) ? t123905 : Value(object()); })}; invoke(t123899, NM(954), SITE(83979), t123900, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t123907 = a2_58514; ({ const Value t123908[] = {get(S37_58513, NM(7), SITE(83980)), get(S37_58513, NM(133), SITE(83981)), get(o_58512, NM(945), SITE(83982))}; invoke(t123907, NM(945), SITE(83983), t123908, uint32_t(3)); }); })});
for (Walk t123909(list5_58511); t123909.next();) { const Value t123910 = listOf(t123909.now()); Value pose3_58516 = element(t123910, 0.0); Value p_58517 = element(t123910, 1.0); Value q2_58518 = element(t123910, 2.0); Value t123911 = element(t123910, 3.0); if (t123911.undef()) t123911 = Value(object()); Value m3_58519 = t123911;
{
if (truthy(({ const Value t123914 = get(m3_58519, NM(943), SITE(83984)); !truthy(t123914) ? t123914 : Value(!truthy(({ const Value t123912 = S37_58513; ({ const Value t123913[] = {get(m3_58519, NM(943), SITE(83985))}; invoke(t123912, NM(236), SITE(83986), t123913, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t123915 = m3_58519; needObject(t123915); Value snd_58520 = get(t123915, NM(930), SITE(83987)); Value t123916 = get(t123915, NM(931), SITE(83988)); if (t123916.undef()) t123916 = Value((-20.0)); Value dB_58521 = t123916; Value chance_58522 = get(t123915, NM(943), SITE(83989)); Value rest5_58523 = restOf(t123915, {NM(930), NM(931), NM(943)});
if (truthy(snd_58520)) {
(void)({ const Value t123917 = S37_58513; ({ const Value t123918[] = {snd_58520, dB_58521, a2_58514, Value(0.3)}; invoke(t123917, NM(930), SITE(83990), t123918, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t123919 = a2_58514; ({ const Value t123920[] = {pose3_58516, ({ const Value t123921 = S37_58513; ({ const Value t123922[] = {p_58517, q2_58518}; invoke(t123921, NM(140), SITE(83991), t123922, uint32_t(2)); }); }), ({ Obj* t123923 = object(2); copyInto(t123923, ((isIn(TX(6810), rest5_58523) || !truthy(get(o_58512, NM(57), SITE(83993)))) ? Value(object()) : made(SHAPE(118), {get(a2_58514, NM(57), SITE(83992))}))); copyInto(t123923, rest5_58523); Value{t123923}; })}; invoke(t123919, NM(949), SITE(83994), t123920, uint32_t(3)); }); })});
}
}
if (truthy(t_58515)) {
(void)({ const bool t123924 = true; set(t_58515, NM(955), Value(t123924), SITE(83995)); t123924; });
}
if (truthy(get(o_58512, NM(940), SITE(83996)))) {
(void)({ const Value t123925 = ({ 0.0; undefined; }); set(a2_58514, NM(57), t123925, SITE(83997)); t123925; });
}
(void)(co_await Each{({ const Value t123926 = a2_58514; ({ const Value t123927[] = {({ const Value t123928 = get(o_58512, NM(522), SITE(83998)); truthy(t123928) ? t123928 : Value(0.0); }), get(o_58512, NM(945), SITE(83999))}; invoke(t123926, NM(951), SITE(84000), t123927, uint32_t(2)); }); })});
co_return undefined;
}
Value w8957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33080
static Sleeper g8963(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_58526 = c.fn->held_()[0]; const Value c2_58542 = c.fn->held_()[1]; const Value v_58532 = c.fn->held_()[2];  
(void)({ const double t124007 = (truthy(({ const Value t124005 = S37_58526; ({ const Value t124006[] = {Value(0.6)}; invoke(t124005, NM(236), SITE(84056), t124006, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_58542, NM(790), Value(t124007), SITE(84057)); t124007; });
(void)(co_await Each{({ const Value t124008 = S37_58526; ({ const Value t124009[] = {({ const Value t124010 = S37_58526; ({ const Value t124011[] = {Value(2.0), Value(5.0)}; invoke(t124010, NM(140), SITE(84058), t124011, uint32_t(2)); }); })}; invoke(t124008, NM(881), SITE(84059), t124009, uint32_t(1)); }); })});
(void)({ const double t124012 = 0.0; set(c2_58542, NM(790), Value(t124012), SITE(84060)); t124012; });
if (truthy(({ const Value t124013 = S37_58526; ({ const Value t124014[] = {Value(0.5)}; invoke(t124013, NM(236), SITE(84061), t124014, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124015 = c2_58542; ({ const Value t124016[] = {({ Value t124019 = get(c2_58542, NM(7), SITE(84062)); add(t124019, ({ const Value t124017 = S37_58526; ({ const Value t124018[] = {Value((-0.8)), Value(0.8)}; invoke(t124017, NM(140), SITE(84063), t124018, uint32_t(2)); }); })); }), get(c2_58542, NM(133), SITE(84064)), made(SHAPE(207), {Value((num(v_58532) * 0.6))})}; invoke(t124015, NM(945), SITE(84065), t124016, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8963(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8963(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38144
Value w9106(const Call& c) { (void)c;     Value a2_58939 = c[0]; 
return Value(({ const double t126570 = 1.0; set(a2_58939, NM(139), Value(t126570), SITE(85881)); t126570; }));
}
// L4 38631
Value w9117(const Call& c) { (void)c;     Value r_58967 = c[0]; Value f3_58968 = c[1]; Value H6_58969 = c[2]; Value T5_58970 = c[3]; Value t126727 = c[4]; if (t126727.undef()) t126727 = Value(0.08); Value g_58971 = t126727; 
return listed({listed({Value((num(r_58967) - num(g_58971))), H6_58969, T5_58970}), listed({r_58967, H6_58969, T5_58970}), listed({Value((num(f3_58968) - num(g_58971))), H6_58969, T5_58970}), listed({f3_58968, H6_58969, T5_58970})});
}
// play 39599
Value w9201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_59270 = c[0]; Value spot6_59271 = c[1]; 
Value S37_59272 = ({ const Value t127762[] = {self, p_59270, spot6_59271}; construct(G.Scene_1360, t127762, uint32_t(3)); });
(void)({ const Value t127763 = self; ({ const Value t127764[] = {S37_59272, ({ const Value t127765 = p_59270; ({ const Value t127766[] = {S37_59272}; invoke(t127765, NM(919), SITE(86936), t127766, uint32_t(1)); }); })}; invoke(t127763, NM(351), SITE(86937), t127764, uint32_t(2)); }); });
return S37_59272;
}
// outside 39955
Value w9285(const Call& c) { (void)c;     Value K_59532 = c[0]; Value a2_59533 = c[1]; 
return Value(((equal(get(get(get(K_59532, NM(144), SITE(87564)), NM(78), SITE(87565)), NM(49), SITE(87566)), TX(59)) && !truthy(get(a2_59533, NM(447), SITE(87567)))) && !truthy(({ Value t128432; t128432 = ({ const Value t128434 = ({ const Value t128433 = get(K_59532, NM(896), SITE(87568)); if (t128433.none()) goto L128431; get(t128433, NM(966), SITE(87569)); }); if (t128434.none()) goto L128431; get(t128434, NM(510), SITE(87570)); }); L128431: t128432; }))));
}
// function 46738
Value w9507(const Call& c) { (void)c;   const Value d_60775 = c.fn->held_()[0];  Value m3_60784 = c[0]; 
return Value(({ double t130905 = ({ Value t130902 = element(m3_60784, 1.0); (num(t130902) * std::cos(num(get(d_60775, NM(798), SITE(89181))))); }); (t130905 - ({ double t130904 = ({ Value t130903 = element(m3_60784, 2.0); (num(t130903) - num(element(element(get(d_60775, NM(610), SITE(89182)), 0.0), 1.0))); }); (t130904 * std::sin(num(get(d_60775, NM(798), SITE(89183))))); })); }));
}
// drum 48182
Value w9593(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1723;
}
// plate 48206
Value w9617(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate3_1729;
}
// spanner 48210
Value w9621(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1718;
}
// turbo 48215
Value w9626(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1707;
}
// sanded 48278
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60919 = c[0]; 
return ({ const Value t131199[] = {({ const Value t131200[] = {Value((Jmod(num(s2_60919), G.LOOP_1541) * 0.04)), Value(7.0)}; call(G.worn2_1542, undefined, t131200, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1545, undefined, t131199, uint32_t(3)); });
}
// wisp 49159
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61664 = c[0]; Value seed2_61665 = c[1]; Value ph_61666 = c[2]; 
Value r_61667 = ({ const Value t132485[] = {seed2_61665, Value(18.0)}; call(G.dice3_1568, undefined, t132485, uint32_t(2)); }); Value l_61668 = Value(array()); double n3_61669 = (3.0 + double(i32((num(call(r_61667, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_61670 = ({ const Value t132486[] = {Value((-0.42)), Value(0.42)}; call(r_61667, undefined, t132486, uint32_t(2)); }); Value q0_61671 = ({ const Value t132487[] = {Value(0.0), Value(9.0)}; call(r_61667, undefined, t132487, uint32_t(2)); });
{ double i_61672 = 0.0;
for (; (i_61672 < n3_61669); (i_61672 = (i_61672 + 1.0))) {
(void)({ const Value t132489 = l_61668; ({ const Value t132490[] = {listed({Value((num(W9_61664) * num(({ const Value t132491[] = {Value(0.28), Value(0.72)}; call(r_61667, undefined, t132491, uint32_t(2)); })))), ({ const Value t132492[] = {Value(0.3), Value(0.7)}; call(r_61667, undefined, t132492, uint32_t(2)); }), Value((num(W9_61664) * num(({ const Value t132493[] = {Value(0.22), Value(0.42)}; call(r_61667, undefined, t132493, uint32_t(2)); })))), ({ const Value t132494[] = {Value(0.07), Value(0.17)}; call(r_61667, undefined, t132494, uint32_t(2)); }), add(ang_61670, ({ const Value t132495[] = {Value((-0.16)), Value(0.16)}; call(r_61667, undefined, t132495, uint32_t(2)); })), ({ const Value t132496[] = {Value((-0.6)), Value(0.6)}; call(r_61667, undefined, t132496, uint32_t(2)); }), ({ const Value t132497[] = {Value(0.55), Value(1.0)}; call(r_61667, undefined, t132497, uint32_t(2)); }), ({ const Value t132498[] = {Value(0.0), Value(9.0)}; call(r_61667, undefined, t132498, uint32_t(2)); }), ({ const Value t132499[] = {Value((-0.5)), Value(0.5)}; call(r_61667, undefined, t132499, uint32_t(2)); })})}; invoke(t132489, NM(2), SITE(89725), t132490, uint32_t(1)); }); });
} }
return Value(function(w9768, "", 2, {q0_61671, ph_61666, l_61668}, 2));
}
// deck 49305
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61889 = c[0]; Value ph_61890 = c[1]; Value r_61891 = c[2]; Value p_61892 = c[3]; 
Value a2_61893 = ({ const Value t132720[] = {Value((-0.5)), Value(0.5)}; call(r_61891, undefined, t132720, uint32_t(2)); }); double ca_61894 = std::cos(num(a2_61893)); double sa_61895 = std::sin(num(a2_61893)); Value s0_61896 = ({ const Value t132721[] = {s2_61889, Value(7.0)}; call(G.hash_228, undefined, t132721, uint32_t(2)); }); Value s1_61897 = ({ const Value t132722[] = {s2_61889, Value(8.0)}; call(G.hash_228, undefined, t132722, uint32_t(2)); }); Value torn_61898 = ({ const Value t132723[] = {Value(0.6), Value(1.25)}; call(r_61891, undefined, t132723, uint32_t(2)); }); Value gap3_61899 = ({ const Value t132724 = get(p_61892, NM(318), SITE(89727)); !t132724.none() ? t132724 : Value(0.12); });
return Value(function(w9790, "", 3, {Value(ca_61894), Value(sa_61895), s0_61896, s1_61897, ph_61890, torn_61898, p_61892, gap3_61899}, 2));
}
// wake 52785
Value w10013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63308 = c[0]; Value X_63309 = c[1]; Value Y_63310 = c[2]; Value m3_63311 = c[3]; Value len2_63312 = c[4]; 
const Value t136686 = K_63308; needObject(t136686); Value c2_63313 = get(t136686, NM(154), SITE(93126)); Value css12_63314 = get(t136686, NM(248), SITE(93127)); Value mixc17_63315 = get(t136686, NM(249), SITE(93128)); Value L3_63316 = get(t136686, NM(186), SITE(93129)); Value here3_63317 = get(t136686, NM(145), SITE(93130)); Value v_63318 = get(t136686, NM(182), SITE(93131)); Value WHITE34_63319 = get(t136686, NM(1051), SITE(93132)); Value time_63320 = get(t136686, NM(148), SITE(93133)); Value LAMP9_63321 = get(t136686, NM(1353), SITE(93134)); Value W9_63322 = get(self, NM(799), SITE(93135)); Value mm_63323 = ({ const Value t136687 = get(W9_63322, NM(2973), SITE(93136)); truthy(t136687) ? t136687 : Value(0.0); }); Value cloud2_63324 = ({ const Value t136688[] = {get(L3_63316, NM(289), SITE(93137)), WHITE34_63319, Value((0.3 + (0.2 * num(get(L3_63316, NM(278), SITE(93138))))))}; call(mixc17_63315, undefined, t136688, uint32_t(3)); }); Value fast_63325 = ({ const Value t136689[] = {Value((num(v_63318) / 32.0))}; call(G.clamp4_224, undefined, t136689, uint32_t(1)); });
if (truthy(get(here3_63317, NM(471), SITE(93139)))) {
return undefined;
}
(void)({ LAMP9_63321; undefined; });
if (((less(get(here3_63317, NM(508), SITE(93140)), Value(0.25), 1) && less(get(L3_63316, NM(218), SITE(93141)), Value(0.02), 1)) && less(get(K_63308, NM(1337), SITE(93142)), Value(0.02), 1))) {
(void)({ const Value t136690 = self; ({ const Value t136691[] = {K_63308, add(X_63309, Value(((num(len2_63312) * 0.46) * num(m3_63311)))), Value((num(X_63309) - ((num(len2_63312) * 0.46) * num(m3_63311)))), Y_63310, m3_63311}; invoke(t136690, NM(1127), SITE(93143), t136691, uint32_t(5)); }); });
}
if (less(v_63318, Value(3.0), 0)) {
return undefined;
}
Value deep4_63326 = ({ const Value t136692[] = {Value(((num(mm_63323) - 1.2) / 5.0))}; call(G.clamp4_224, undefined, t136692, uint32_t(1)); });
(void)({ const double t136695 = Jmax(({ Value t136694 = ({ const Value t136693 = get(self, NM(883), SITE(93144)); truthy(t136693) ? t136693 : Value(0.0); }); (num(t136694) * std::exp(((-num(get(self, NM(2468), SITE(93145)))) * 5.0))); }), num(deep4_63326)); set(self, NM(883), Value(t136695), SITE(93146)); t136695; });
if ((less(get(here3_63317, NM(508), SITE(93147)), Value(0.3), 1) && less(get(here3_63317, NM(2970), SITE(93148)), Value(0.5), 0))) {
{ double j_63327 = 0.0;
for (; (j_63327 < 5.0); (j_63327 = (j_63327 + 1.0))) {
{
Value go4_63328 = ({ double t136700 = ({ double t136698 = (num(time_63320) * 2.3); (t136698 * (0.8 + (0.4 * num(({ const Value t136697[] = {Value(j_63327), Value(94.0)}; call(G.hash_228, undefined, t136697, uint32_t(2)); }))))); }); add(Value(t136700), ({ const Value t136699[] = {Value(j_63327), Value(95.0)}; call(G.hash_228, undefined, t136699, uint32_t(2)); })); }); Value u_63329 = ({ const Value t136701[] = {go4_63328}; call(G.frac2_1666, undefined, t136701, uint32_t(1)); }); Value w_63330 = ({ const Value t136702[] = {Value(j_63327), Value(96.0), Value(std::floor(num(go4_63328)))}; call(G.hash_228, undefined, t136702, uint32_t(3)); });
(void)({ double t136710 = (num(X_63309) - (({ double t136703 = (num(len2_63312) * 0.4); (t136703 + ((num(u_63329) * num(v_63318)) * 0.17)); }) * num(m3_63311))); double t136711 = (num(Y_63310) - (({ double t136704 = (0.12 + (0.16 * num(w_63330))); (t136704 + ((0.3 + (0.5 * num(w_63330))) * num(u_63329))); }) * num(m3_63311))); double t136712 = (num(({ double t136706 = ({ double t136705 = (0.5 + (0.4 * num(w_63330))); (t136705 + (num(add(Value(1.1), w_63330)) * num(u_63329))); }); add(Value(t136706), get(self, NM(883), SITE(93149))); })) * num(m3_63311)); double t136713 = (({ double t136707 = (0.35 + (0.75 * num(u_63329))); (t136707 + (0.5 * num(get(self, NM(883), SITE(93150))))); }) * num(m3_63311)); f1813(c2_63313, Value(t136710), Value(t136711), Value(t136712), Value(t136713), cloud2_63324, Value(({ double t136709 = (({ double t136708 = (0.3 + (0.3 * num(get(self, NM(883), SITE(93151))))); (t136708 * (1.0 - num(u_63329))); }) * num(fast_63325)); (t136709 * num(get(here3_63317, NM(508), SITE(93152)))); }))); });
}
} }
}
if ((less(get(here3_63317, NM(2970), SITE(93153)), Value(0.15), 1) || less(get(here3_63317, NM(695), SITE(93154)), Value(0.12), 1))) {
{
Value col_63331 = (less(get(here3_63317, NM(2970), SITE(93158)), Value(0.15), 1) ? ({ const Value t136714[] = {get(L3_63316, NM(78), SITE(93155)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_63316, NM(278), SITE(93156))))))}; call(mixc17_63315, undefined, t136714, uint32_t(3)); }) : ({ const Value t136715 = L3_63316; ({ const Value t136716[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t136715, NM(282), SITE(93157), t136716, uint32_t(1)); }); })); Value a2_63332 = (less(get(here3_63317, NM(2970), SITE(93161)), Value(0.15), 1) ? get(here3_63317, NM(2970), SITE(93159)) : get(here3_63317, NM(695), SITE(93160)));
{ double j_63333 = 0.0;
for (; (j_63333 < 6.0); (j_63333 = (j_63333 + 1.0))) {
{
Value go4_63334 = ({ double t136721 = ({ double t136719 = (num(time_63320) * 1.6); (t136719 * (0.8 + (0.4 * num(({ const Value t136718[] = {Value(j_63333), Value(97.0)}; call(G.hash_228, undefined, t136718, uint32_t(2)); }))))); }); add(Value(t136721), ({ const Value t136720[] = {Value(j_63333), Value(98.0)}; call(G.hash_228, undefined, t136720, uint32_t(2)); })); }); Value u_63335 = ({ const Value t136722[] = {go4_63334}; call(G.frac2_1666, undefined, t136722, uint32_t(1)); }); Value w_63336 = ({ const Value t136723[] = {Value(j_63333), Value(99.0), Value(std::floor(num(go4_63334)))}; call(G.hash_228, undefined, t136723, uint32_t(3)); });
(void)({ double t136728 = (num(X_63309) - (({ double t136724 = (num(len2_63312) * 0.42); (t136724 + ((num(u_63335) * num(v_63318)) * 0.24)); }) * num(m3_63311))); double t136729 = (num(Y_63310) - (({ double t136725 = (0.12 + (0.16 * num(w_63336))); (t136725 + ((0.4 + (0.8 * num(w_63336))) * num(u_63335))); }) * num(m3_63311))); double t136730 = (({ double t136726 = (0.4 + (0.4 * num(w_63336))); (t136726 + ((1.3 + (1.2 * num(w_63336))) * num(u_63335))); }) * num(m3_63311)); double t136731 = ((0.4 + (1.1 * num(u_63335))) * num(m3_63311)); f1813(c2_63313, Value(t136728), Value(t136729), Value(t136730), Value(t136731), col_63331, Value((({ double t136727 = (0.36 * num(a2_63332)); (t136727 * (1.0 - num(u_63335))); }) * num(fast_63325)))); });
}
} }
}
}
if (less(get(self, NM(883), SITE(93162)), Value(0.06), 1)) {
{
(void)({ const Value t136734 = ({ const Value t136732[] = {({ const Value t136733[] = {cloud2_63324, WHITE34_63319, Value(0.3)}; call(mixc17_63315, undefined, t136733, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(883), SITE(93163))) * 1.6))))}; call(css12_63314, undefined, t136732, uint32_t(2)); }); set(c2_63313, NM(173), t136734, SITE(93164)); t136734; });
(void)({ const double t136735 = 1.1; set(c2_63313, NM(177), Value(t136735), SITE(93165)); t136735; });
(void)({ const Value t136736 = c2_63313; invoke(t136736, NM(174), SITE(93166), nullptr, uint32_t(0)); });
for (Walk t136737(listed({listed({Value((num(len2_63312) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_63312)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_63312)) * 0.3)), Value((-1.0))})})); t136737.next();) { const Value t136738 = listOf(t136737.now()); Value x02_63337 = element(t136738, 0.0); Value dir_63338 = element(t136738, 1.0);
{ double i_63339 = 0.0;
for (; (i_63339 < 9.0); (i_63339 = (i_63339 + 1.0))) {
{
Value go4_63340 = ({ double t136742 = (num(time_63320) * (2.5 + (1.3 * num(({ const Value t136740[] = {Value(i_63339), Value(4.0)}; call(G.hash_228, undefined, t136740, uint32_t(2)); }))))); add(Value(t136742), ({ const Value t136741[] = {Value(i_63339), Value(5.0)}; call(G.hash_228, undefined, t136741, uint32_t(2)); })); }); Value u_63341 = ({ const Value t136743[] = {go4_63340}; call(G.frac2_1666, undefined, t136743, uint32_t(1)); }); double a2_63342 = (0.25 + (1.05 * num(({ const Value t136744[] = {Value(i_63339), Value(3.0), Value((less(x02_63337, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_63340)))}; call(G.hash_228, undefined, t136744, uint32_t(4)); })))); double p_63343 = ({ double t136745 = ((0.5 + (1.5 * num(get(self, NM(883), SITE(93167))))) * num(fast_63325)); (t136745 * num(add(Value(0.4), u_63341))); }); Value x_63344 = add(X_63309, Value(((num(x02_63337) - (less(dir_63338, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_63311)))); double dx_63345 = ({ double t136747 = ({ double t136746 = ((std::cos(a2_63342) * p_63343) * num(m3_63311)); (t136746 * (less(dir_63338, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t136747 - (((num(u_63341) * num(v_63318)) * 0.012) * num(m3_63311))); }); double dy_63346 = ({ double t136748 = ((std::sin(a2_63342) * p_63343) * num(m3_63311)); (t136748 * (1.1 - (0.8 * num(u_63341)))); });
(void)({ const Value t136749 = c2_63313; ({ const Value t136750[] = {add(x_63344, Value((dx_63345 * 0.5))), Value((num(Y_63310) - (dy_63346 * 0.55)))}; invoke(t136749, NM(181), SITE(93168), t136750, uint32_t(2)); }); });
(void)({ const Value t136751 = c2_63313; ({ const Value t136752[] = {add(x_63344, Value(dx_63345)), Value((num(Y_63310) - dy_63346))}; invoke(t136751, NM(180), SITE(93169), t136752, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t136753 = c2_63313; invoke(t136753, NM(178), SITE(93170), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 54130
Value w10149(const Call& c) { Globals& G = *now_; (void)c;     Value p2_64120 = c[0]; 
return ({ const Value t138405[] = {p2_64120}; call(G.gearbox_1705, undefined, t138405, uint32_t(1)); });
}
// still 54289
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value x_64223 = c[0]; Value V4_64224 = c[1]; Value P15_64225 = c[2]; Value s2_64226 = c[3]; 
const Value t138590 = V4_64224; needObject(t138590); Value k_64227 = get(t138590, NM(158), SITE(94369)); Value X_64228 = get(t138590, NM(108), SITE(94370)); Value g_64229 = get(t138590, NM(8), SITE(94371)); Value w_64230 = get(t138590, NM(4), SITE(94372)); Value h4_64231 = get(t138590, NM(197), SITE(94373)); Value B13_64232 = get(V4_64224, NM(113), SITE(94374)); Value R4_64233 = ({ const Value t138591[] = {Value(37.0)}; call(G.rng_1750, undefined, t138591, uint32_t(1)); }); Value p_64234 = ({ const Value t138592[] = {x_64223, k_64227}; construct(G.Pen2_1684, t138592, uint32_t(2)); }); double L3_64235 = (num(w_64230) / num(k_64227));
Value G17_64236 = ({ const Value t138593 = x_64223; ({ const Value t138594[] = {Value(0.0), Value(0.0), Value(0.0), B13_64232}; invoke(t138593, NM(280), SITE(94375), t138594, uint32_t(4)); }); });
(void)({ const Value t138595 = G17_64236; ({ const Value t138596[] = {Value(0.0), TX(7297)}; invoke(t138595, NM(43), SITE(94376), t138596, uint32_t(2)); }); });
(void)({ const Value t138597 = G17_64236; ({ const Value t138598[] = {Value(1.0), TX(7298)}; invoke(t138597, NM(43), SITE(94377), t138598, uint32_t(2)); }); });
(void)({ const Value t138599 = G17_64236; set(x_64223, NM(25), t138599, SITE(94378)); t138599; });
(void)({ const Value t138600 = x_64223; ({ const Value t138601[] = {Value(0.0), Value(0.0), w_64230, B13_64232}; invoke(t138600, NM(44), SITE(94379), t138601, uint32_t(4)); }); });
(void)({ const Value t138602 = p_64234; ({ const Value t138603[] = {Value(0.0), B13_64232, Value(function(w10184, "", 1, {Value(L3_64235), R4_64233}, 2))}; invoke(t138602, NM(53), SITE(94380), t138603, uint32_t(3)); }); });
(void)(G17_64236 = ({ const Value t138604 = x_64223; ({ const Value t138605[] = {Value(0.0), B13_64232, Value(0.0), g_64229}; invoke(t138604, NM(280), SITE(94381), t138605, uint32_t(4)); }); }));
(void)({ const Value t138606 = G17_64236; ({ const Value t138607[] = {Value(0.0), TX(7299)}; invoke(t138606, NM(43), SITE(94382), t138607, uint32_t(2)); }); });
(void)({ const Value t138608 = G17_64236; ({ const Value t138609[] = {Value(1.0), TX(7300)}; invoke(t138608, NM(43), SITE(94383), t138609, uint32_t(2)); }); });
(void)({ const Value t138610 = G17_64236; set(x_64223, NM(25), t138610, SITE(94384)); t138610; });
(void)({ const Value t138611 = x_64223; ({ const Value t138612[] = {Value(0.0), B13_64232, w_64230, Value((num(h4_64231) - num(B13_64232)))}; invoke(t138611, NM(44), SITE(94385), t138612, uint32_t(4)); }); });
{ double n3_64244 = 0.0;
for (; (n3_64244 < (L3_64235 * 110.0)); (n3_64244 = (n3_64244 + 1.0))) {
{
(void)({ const Value t138614 = (less(call(R4_64233, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7301) : TX(7302)); set(x_64223, NM(25), t138614, SITE(94386)); t138614; });
(void)({ const Value t138615 = x_64223; ({ const Value t138616[] = {Value((num(call(R4_64233, undefined, nullptr, uint32_t(0))) * num(w_64230))), add(B13_64232, Value(({ Value t138617 = call(R4_64233, undefined, nullptr, uint32_t(0)); (num(t138617) * (num(h4_64231) - num(B13_64232))); }))), Value(2.0), Value(1.4)}; invoke(t138615, NM(44), SITE(94387), t138616, uint32_t(4)); }); });
}
} }
(void)({ const Value t138618 = TX(7303); set(x_64223, NM(173), t138618, SITE(94388)); t138618; });
for (Walk t138619(listed({Value(0.2), Value(0.04)})); t138619.next();) { Value y_64245 = t138619.now();
{
(void)({ const double t138620 = (0.1 * num(k_64227)); set(x_64223, NM(177), Value(t138620), SITE(94389)); t138620; });
(void)({ const Value t138621 = x_64223; invoke(t138621, NM(174), SITE(94390), nullptr, uint32_t(0)); });
(void)({ const Value t138622 = x_64223; ({ const Value t138623[] = {Value(0.0), Value((num(g_64229) - (num(y_64245) * num(k_64227))))}; invoke(t138622, NM(181), SITE(94391), t138623, uint32_t(2)); }); });
(void)({ const Value t138624 = x_64223; ({ const Value t138625[] = {({ const Value t138626[] = {Value((num(get(P15_64225, NM(356), SITE(94392))) - 0.5))}; call(X_64228, undefined, t138626, uint32_t(1)); }), Value((num(g_64229) - (num(y_64245) * num(k_64227))))}; invoke(t138624, NM(180), SITE(94393), t138625, uint32_t(2)); }); });
(void)({ const Value t138627 = x_64223; invoke(t138627, NM(178), SITE(94394), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// curve2 55666
Value w10242(const Call& c) { Globals& G = *now_; (void)c;     Value X_64555 = c[0]; Value Y_64556 = c[1]; Value x_64557 = c[2]; 
Value i_64558 = ({ const Value t139191[] = {X_64555, x_64557, G.W4_1830}; call(G.near4_1829, undefined, t139191, uint32_t(3)); }); Value n3_64559 = lengthOf(element(Y_64556, 0.0), SITE(94771)); Value out10_64560 = ({ const Value t139193 = ({ const Value t139192[] = {n3_64559}; construct(global(NM(169), SITE(94772)), t139192, uint32_t(1)); }); ({ const Value t139194[] = {Value(0.0)}; invoke(t139193, NM(176), SITE(94773), t139194, uint32_t(1)); }); });
{ double k_64561 = 0.0;
for (; (k_64561 < 4.0); (k_64561 = (k_64561 + 1.0))) {
{
Value w_64562 = ({ Value t139196 = G.W4_1830; element(t139196, k_64561); }); double j_64563 = ({ double t139197 = (num(i_64558) - 1.0); (t139197 + k_64561); });
if (truthy(w_64562)) {
{ double e_64564 = 0.0;
for (; less(Value(e_64564), n3_64559, 0); (e_64564 = (e_64564 + 1.0))) {
(void)({ const Value t139199 = out10_64560; const Value t139200 = Value(e_64564); const Value t139201 = element(t139199, t139200); const Value t139202 = add(t139201, Value((num(w_64562) * num(({ Value t139203 = element(Y_64556, j_64563); element(t139203, e_64564); }))))); put(t139199, t139200, t139202); t139202; });
} }
}
}
} }
return out10_64560;
}
// scrub 57013
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65067 = c[0]; 
Value l_65068 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_65069 = 0.0;
for (; (i_65069 <= 34.0); (i_65069 = (i_65069 + 1.0))) {
{
double a2_65070 = ({ double t140254 = ((-1.3) + ((2.6 * i_65069) / 34.0)); (t140254 + (0.05 * (num(({ const Value t140253[] = {s2_65067, Value(i_65069), Value(2.0)}; call(G.hash_228, undefined, t140253, uint32_t(3)); })) - 0.5))); }); double r_65071 = (truthy(double(i32(i_65069) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t140255[] = {s2_65067, Value(i_65069)}; call(G.hash_228, undefined, t140255, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t140256[] = {s2_65067, Value(i_65069)}; call(G.hash_228, undefined, t140256, uint32_t(2)); })))));
(void)({ const Value t140257 = l_65068; ({ const Value t140258[] = {listed({Value(((std::sin(a2_65070) * r_65071) * 1.05)), Value(Jmax(0.02, (std::cos(a2_65070) * r_65071)))})}; invoke(t140257, NM(2), SITE(95434), t140258, uint32_t(1)); }); });
}
} }
(void)({ const Value t140259 = l_65068; ({ const Value t140260[] = {listed({Value(0.1), Value(0.0)})}; invoke(t140259, NM(2), SITE(95435), t140260, uint32_t(1)); }); });
return l_65068;
}
// r 62635
Value w10424(const Call& c) { (void)c;   const Value T5_65748 = c.fn->held_()[0]; const Value e_65749 = c.fn->held_()[1];  Value n3_65750 = c[0]; 
return (equal(n3_65750, Value(3.0)) ? ({ Value t142090 = ({ const Value t142088 = T5_65748; ({ const Value t142089[] = {Value(3.0)}; invoke(t142088, NM(152), SITE(96512), t142089, uint32_t(1)); }); }); add(t142090, Value((num(e_65749) * 0.5))); }) : ({ const Value t142091 = T5_65748; ({ const Value t142092[] = {n3_65750}; invoke(t142091, NM(152), SITE(96513), t142092, uint32_t(1)); }); }));
}
// matAt2 62651
Value w10425(const Call& c) { (void)c;     Value K_65751 = c[0]; Value z_65752 = c[1]; 
const Value t142093 = K_65751; needObject(t142093); Value css12_65753 = get(t142093, NM(248), SITE(96514)); Value mixc17_65754 = get(t142093, NM(249), SITE(96515)); Value L3_65755 = get(t142093, NM(186), SITE(96516)); double dark5_65756 = (0.5 * (1.0 - num(get(L3_65755, NM(278), SITE(96517))))); Value mat5_65757 = Value(function(w10426, "mat5", 1, {css12_65753, mixc17_65754, K_65751, z_65752, L3_65755, Value(dark5_65756)}, 2));
(void)({ const Value t142094 = Value(function(w10427, "", 1, {K_65751, mat5_65757, css12_65753, mixc17_65754, z_65752, L3_65755, Value(dark5_65756)}, 2)); set(mat5_65757, NM(277), t142094, SITE(96518)); t142094; });
return mat5_65757;
}
// r 63132
Value f10504(double q2_66108, Value sd_66086, Box* g_66101, Value n3_66078) { Globals& G = *now_; 
return ({ const Value t142988[] = {sd_66086, Value((1710.0 + q2_66108)), g_66101->v, n3_66078}; call(G.hash_228, undefined, t142988, uint32_t(4)); });
}
// warm6 63676
Value w10558(const Call& c) { (void)c;     Value K_66270 = c[0]; 
return Value(less(get(get(K_66270, NM(145), SITE(97228)), NM(129), SITE(97229)), Value(11.0), 1));
}
// set4 64681
Value w10661(const Call& c) { (void)c;     Value n3_66740 = c[0]; Value f3_66741 = c[1]; 
return ({ const Value t144207 = global(NM(169), SITE(97851)); ({ const Value t144208[] = {made(SHAPE(12), {n3_66740}), Value(function(w10662, "", 2, {f3_66741}, 2))}; invoke(t144207, NM(125), SITE(97852), t144208, uint32_t(2)); }); });
}
// city 65386
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value K_66982 = c[0]; Value i_66983 = c[1]; Value T5_66984 = c[2]; 
const Value t144769 = K_66982; needObject(t144769); Value c2_66985 = get(t144769, NM(154), SITE(98134)); Value css12_66986 = get(t144769, NM(248), SITE(98135)); Value mixc17_66987 = get(t144769, NM(249), SITE(98136)); Value L3_66988 = get(t144769, NM(186), SITE(98137)); Value time_66989 = get(t144769, NM(148), SITE(98138)); const Value t144770 = T5_66984; needObject(t144770); Value r_66990 = get(t144770, NM(152), SITE(98139)); double m3_66991 = Jmax((num(get(T5_66984, NM(250), SITE(98140))) * 1.1), 0.085); double y_66992 = (({ Value t144771 = get(T5_66984, NM(8), SITE(98141)); Jmin(num(t144771), num(add(get(K_66982, NM(642), SITE(98142)), Value(1.0)))); }) + 1.0); Value P15_66993 = ({ const Value t144772[] = {K_66982, get(T5_66984, NM(108), SITE(98143)), Value(y_66992), Value(m3_66991), get(T5_66984, NM(48), SITE(98144))}; call(G.pen4_2081, undefined, t144772, uint32_t(5)); }); Value n3_66994 = get(L3_66988, NM(341), SITE(98145)); Value hz_66995 = get(T5_66984, NM(382), SITE(98146));
if (less(n3_66994, Value(0.05), 1)) {
{
double R4_66998 = (1500.0 * m3_66991); Value g_66999 = ({ const Value t144773 = c2_66985; ({ const Value t144774[] = {get(T5_66984, NM(108), SITE(98147)), Value(y_66992), Value(0.0), get(T5_66984, NM(108), SITE(98148)), Value(y_66992), Value(R4_66998)}; invoke(t144773, NM(42), SITE(98149), t144774, uint32_t(6)); }); });
(void)({ const Value t144775 = g_66999; ({ const Value t144776[] = {Value(0.0), ({ const Value t144777[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_66994)))}; call(css12_66986, undefined, t144777, uint32_t(2)); })}; invoke(t144775, NM(43), SITE(98150), t144776, uint32_t(2)); }); });
(void)({ const Value t144778 = g_66999; ({ const Value t144779[] = {Value(0.35), ({ const Value t144780[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_66994)))}; call(css12_66986, undefined, t144780, uint32_t(2)); })}; invoke(t144778, NM(43), SITE(98151), t144779, uint32_t(2)); }); });
(void)({ const Value t144781 = g_66999; ({ const Value t144782[] = {Value(1.0), ({ const Value t144783[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_66986, undefined, t144783, uint32_t(2)); })}; invoke(t144781, NM(43), SITE(98152), t144782, uint32_t(2)); }); });
(void)({ const Value t144784 = c2_66985; invoke(t144784, NM(31), SITE(98153), nullptr, uint32_t(0)); });
(void)({ const Value t144785 = c2_66985; ({ const Value t144786[] = {Value(0.0), Value(y_66992)}; invoke(t144785, NM(195), SITE(98154), t144786, uint32_t(2)); }); });
(void)({ const Value t144787 = c2_66985; ({ const Value t144788[] = {Value(1.0), Value(0.55)}; invoke(t144787, NM(170), SITE(98155), t144788, uint32_t(2)); }); });
(void)({ const Value t144789 = c2_66985; ({ const Value t144790[] = {Value(0.0), Value((-y_66992))}; invoke(t144789, NM(195), SITE(98156), t144790, uint32_t(2)); }); });
(void)({ const Value t144791 = g_66999; set(c2_66985, NM(25), t144791, SITE(98157)); t144791; });
(void)({ const Value t144792 = c2_66985; ({ const Value t144793[] = {Value((num(get(T5_66984, NM(108), SITE(98158))) - R4_66998)), Value((y_66992 - R4_66998)), Value((2.0 * R4_66998)), Value(R4_66998)}; invoke(t144792, NM(44), SITE(98159), t144793, uint32_t(4)); }); });
(void)({ const Value t144794 = c2_66985; invoke(t144794, NM(38), SITE(98160), nullptr, uint32_t(0)); });
}
}
Value body3_66996 = ({ const Value t144795[] = {({ const Value t144796[] = {({ const Value t144797[] = {({ const Value t144798 = K_66982; ({ const Value t144799[] = {get(i_66983, NM(133), SITE(98161))}; invoke(t144798, NM(299), SITE(98162), t144799, uint32_t(1)); }); }), get(L3_66988, NM(289), SITE(98163)), Value(0.3)}; call(mixc17_66987, undefined, t144797, uint32_t(3)); }), (less(get(L3_66988, NM(278), SITE(98165)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_66988, NM(78), SITE(98164))), Value(0.35)}; call(mixc17_66987, undefined, t144796, uint32_t(3)); })}; call(css12_66986, undefined, t144795, uint32_t(1)); });
(void)({ const double t144800 = 0.7; set(c2_66985, NM(177), Value(t144800), SITE(98166)); t144800; });
Value win3_66997 = Value(array());
{ double j_67000 = 0.0;
for (; (j_67000 < 22.0); (j_67000 = (j_67000 + 1.0))) {
{
double a2_67001 = ({ double t144803 = ((j_67000 - 11.0) * 46.0); (t144803 + (26.0 * num(({ const Value t144802[] = {Value(1.0), Value(j_67000)}; call(r_66990, undefined, t144802, uint32_t(2)); })))); }); double mid5_67002 = (1.0 - (std::fabs((j_67000 - 11.0)) / 11.0)); double h4_67003 = ({ double t144806 = (26.0 + (40.0 * num(({ const Value t144804[] = {Value(2.0), Value(j_67000)}; call(r_66990, undefined, t144804, uint32_t(2)); })))); (t144806 + ((110.0 * mid5_67002) * num(({ const Value t144805[] = {Value(3.0), Value(j_67000)}; call(r_66990, undefined, t144805, uint32_t(2)); })))); }); double w_67004 = (30.0 + (34.0 * num(({ const Value t144807[] = {Value(4.0), Value(j_67000)}; call(r_66990, undefined, t144807, uint32_t(2)); }))));
(void)({ const Value t144808 = P15_66993; ({ const Value t144809[] = {Value(a2_67001), Value((-6.0)), Value(w_67004), Value((h4_67003 + 6.0)), body3_66996, Value(false)}; invoke(t144808, NM(107), SITE(98167), t144809, uint32_t(6)); }); });
double k_67005 = Jmax(2.0, double(i32((h4_67003 / 16.0)) | i32(0.0)));
{ double e_67006 = 0.0;
for (; (e_67006 < k_67005); (e_67006 = (e_67006 + 1.0))) {
{ double q2_67007 = 0.0;
for (; (q2_67007 < 3.0); (q2_67007 = (q2_67007 + 1.0))) {
if (less(({ const Value t144812[] = {Value(({ double t144813 = (30.0 + (e_67006 * 3.0)); (t144813 + q2_67007); })), Value(j_67000)}; call(r_66990, undefined, t144812, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t144814 = win3_66997; ({ const Value t144815[] = {listed({Value((a2_67001 + ((w_67004 * (q2_67007 + 0.5)) / 3.0))), Value(((h4_67003 * (e_67006 + 0.7)) / k_67005)), ({ const Value t144816[] = {Value(5.0), Value(j_67000)}; call(r_66990, undefined, t144816, uint32_t(2)); })})}; invoke(t144814, NM(2), SITE(98168), t144815, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_66994, Value(0.2), 1) && less(({ const Value t144817[] = {Value(6.0), Value(j_67000)}; call(r_66990, undefined, t144817, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t144822 = ({ const Value t144818[] = {({ Value t144821 = G.NEON2_2078; element(t144821, ({ Value t144820 = G.COLS2_2111; element(t144820, double(i32((num(({ const Value t144819[] = {Value(7.0), Value(j_67000)}; call(r_66990, undefined, t144819, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_66994)))}; call(css12_66986, undefined, t144818, uint32_t(2)); }); set(c2_66985, NM(25), t144822, SITE(98169)); t144822; });
(void)({ const Value t144823 = c2_66985; ({ const Value t144824[] = {({ const Value t144825 = P15_66993; ({ const Value t144826[] = {Value(a2_67001)}; invoke(t144825, NM(108), SITE(98170), t144826, uint32_t(1)); }); }), Value((num(({ const Value t144827 = P15_66993; ({ const Value t144828[] = {Value(h4_67003)}; invoke(t144827, NM(256), SITE(98171), t144828, uint32_t(1)); }); })) - 0.6)), Value((w_67004 * m3_66991)), Value(1.3)}; invoke(t144823, NM(44), SITE(98172), t144824, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t144829 = P15_66993; ({ const Value t144830[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_66996, Value(false)}; invoke(t144829, NM(260), SITE(98173), t144830, uint32_t(3)); }); });
(void)({ const Value t144831 = P15_66993; ({ const Value t144832[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t144831, NM(261), SITE(98174), t144832, uint32_t(1)); }); });
(void)({ const Value t144833 = T5_66984; ({ const Value t144834[] = {Value(94.0), Value(302.0)}; invoke(t144833, NM(1126), SITE(98175), t144834, uint32_t(2)); }); });
if (less(n3_66994, Value(0.1), 1)) {
{
(void)({ const Value t144836 = ({ const Value t144835[] = {G.WARM11_2075, Value((0.8 * num(n3_66994)))}; call(css12_66986, undefined, t144835, uint32_t(2)); }); set(c2_66985, NM(25), t144836, SITE(98176)); t144836; });
for (Walk t144837(win3_66997); t144837.next();) { const Value t144838 = listOf(t144837.now()); Value a2_67008 = element(t144838, 0.0); Value b_67009 = element(t144838, 1.0); Value q2_67010 = element(t144838, 2.0);
(void)({ const Value t144839 = c2_66985; ({ const Value t144840[] = {({ const Value t144841 = P15_66993; ({ const Value t144842[] = {a2_67008}; invoke(t144841, NM(108), SITE(98177), t144842, uint32_t(1)); }); }), ({ const Value t144843 = P15_66993; ({ const Value t144844[] = {b_67009}; invoke(t144843, NM(256), SITE(98178), t144844, uint32_t(1)); }); }), Value((less(q2_67010, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t144839, NM(44), SITE(98179), t144840, uint32_t(4)); }); });
}
(void)({ const Value t144846 = ({ const Value t144845[] = {G.WHITE10_2074, Value((0.9 * num(n3_66994)))}; call(css12_66986, undefined, t144845, uint32_t(2)); }); set(c2_66985, NM(25), t144846, SITE(98180)); t144846; });
(void)({ const Value t144847 = c2_66985; ({ const Value t144848[] = {({ const Value t144849 = P15_66993; ({ const Value t144850[] = {Value(84.0)}; invoke(t144849, NM(108), SITE(98181), t144850, uint32_t(1)); }); }), ({ const Value t144851 = P15_66993; ({ const Value t144852[] = {Value(246.0)}; invoke(t144851, NM(256), SITE(98182), t144852, uint32_t(1)); }); }), Value((20.0 * m3_66991)), Value(1.4)}; invoke(t144847, NM(44), SITE(98183), t144848, uint32_t(4)); }); });
}
}
(void)({ const Value t144853 = c2_66985; invoke(t144853, NM(174), SITE(98184), nullptr, uint32_t(0)); });
(void)({ const Value t144854 = c2_66985; ({ const Value t144855[] = {({ const Value t144856 = P15_66993; ({ const Value t144857[] = {Value((-330.0))}; invoke(t144856, NM(108), SITE(98185), t144857, uint32_t(1)); }); }), ({ const Value t144858 = P15_66993; ({ const Value t144859[] = {Value(70.0)}; invoke(t144858, NM(256), SITE(98186), t144859, uint32_t(1)); }); }), Value((66.0 * m3_66991)), Value(0.0), Value(G.TAU35_2073)}; invoke(t144854, NM(190), SITE(98187), t144855, uint32_t(5)); }); });
(void)({ const Value t144863 = (less(n3_66994, Value(0.2), 1) ? ({ const Value t144860[] = {({ Value t144862 = G.NEON2_2078; element(t144862, ({ Value t144861 = G.COLS2_2111; element(t144861, Jmod(std::floor((num(time_66989) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_66994)))}; call(css12_66986, undefined, t144860, uint32_t(2)); }) : get(T5_66984, NM(48), SITE(98188))); set(c2_66985, NM(173), t144863, SITE(98189)); t144863; });
(void)({ const double t144864 = 1.0; set(c2_66985, NM(177), Value(t144864), SITE(98190)); t144864; });
(void)({ const Value t144865 = c2_66985; invoke(t144865, NM(178), SITE(98191), nullptr, uint32_t(0)); });
{ double e_67011 = 0.0;
for (; (e_67011 < 6.0); (e_67011 = (e_67011 + 1.0))) {
{
double t_67012 = ({ double t144868 = (num(time_66989) * 0.02); (t144868 + (({ double t144867 = e_67011; (t144867 * G.TAU35_2073); }) / 12.0)); });
(void)({ const Value t144869 = c2_66985; ({ const Value t144870[] = {Value((num(({ const Value t144871 = P15_66993; ({ const Value t144872[] = {Value((-330.0))}; invoke(t144871, NM(108), SITE(98192), t144872, uint32_t(1)); }); })) - ((std::cos(t_67012) * 66.0) * m3_66991))), Value((num(({ const Value t144873 = P15_66993; ({ const Value t144874[] = {Value(70.0)}; invoke(t144873, NM(256), SITE(98193), t144874, uint32_t(1)); }); })) - ((std::sin(t_67012) * 66.0) * m3_66991)))}; invoke(t144869, NM(181), SITE(98194), t144870, uint32_t(2)); }); });
(void)({ const Value t144875 = c2_66985; ({ const Value t144876[] = {add(({ const Value t144877 = P15_66993; ({ const Value t144878[] = {Value((-330.0))}; invoke(t144877, NM(108), SITE(98195), t144878, uint32_t(1)); }); }), Value(((std::cos(t_67012) * 66.0) * m3_66991))), add(({ const Value t144879 = P15_66993; ({ const Value t144880[] = {Value(70.0)}; invoke(t144879, NM(256), SITE(98196), t144880, uint32_t(1)); }); }), Value(((std::sin(t_67012) * 66.0) * m3_66991)))}; invoke(t144875, NM(180), SITE(98197), t144876, uint32_t(2)); }); });
}
} }
(void)({ const Value t144881 = c2_66985; invoke(t144881, NM(31), SITE(98198), nullptr, uint32_t(0)); });
(void)({ const double t144882 = 0.4; set(c2_66985, NM(45), Value(t144882), SITE(98199)); t144882; });
(void)({ const Value t144883 = c2_66985; invoke(t144883, NM(178), SITE(98200), nullptr, uint32_t(0)); });
(void)({ const Value t144884 = c2_66985; invoke(t144884, NM(38), SITE(98201), nullptr, uint32_t(0)); });
(void)({ const Value t144885 = P15_66993; ({ const Value t144886[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t144885, NM(261), SITE(98202), t144886, uint32_t(1)); }); });
if (less(n3_66994, Value(0.4), 1)) {
for (Walk t144887(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t144887.next();) { const Value t144888 = listOf(t144887.now()); Value a2_67013 = element(t144888, 0.0); Value sp_67014 = element(t144888, 1.0);
{
double t_67015 = (std::sin((num(time_66989) * num(sp_67014))) * 0.5); double L1_67016 = (900.0 * m3_66991); Value x_67017 = ({ const Value t144889 = P15_66993; ({ const Value t144890[] = {a2_67013}; invoke(t144889, NM(108), SITE(98203), t144890, uint32_t(1)); }); }); Value y02_67018 = ({ const Value t144891 = P15_66993; ({ const Value t144892[] = {Value(60.0)}; invoke(t144891, NM(256), SITE(98204), t144892, uint32_t(1)); }); }); Value g_67019 = ({ const Value t144893 = c2_66985; ({ const Value t144894[] = {x_67017, y02_67018, add(x_67017, Value((std::sin(t_67015) * L1_67016))), Value((num(y02_67018) - (std::cos(t_67015) * L1_67016)))}; invoke(t144893, NM(280), SITE(98205), t144894, uint32_t(4)); }); });
(void)({ const Value t144895 = g_67019; ({ const Value t144896[] = {Value(0.0), ({ const Value t144897[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_66994)))}; call(css12_66986, undefined, t144897, uint32_t(2)); })}; invoke(t144895, NM(43), SITE(98206), t144896, uint32_t(2)); }); });
(void)({ const Value t144898 = g_67019; ({ const Value t144899[] = {Value(1.0), ({ const Value t144900[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_66986, undefined, t144900, uint32_t(2)); })}; invoke(t144898, NM(43), SITE(98207), t144899, uint32_t(2)); }); });
(void)({ const Value t144901 = g_67019; set(c2_66985, NM(25), t144901, SITE(98208)); t144901; });
(void)({ const Value t144902 = c2_66985; invoke(t144902, NM(174), SITE(98209), nullptr, uint32_t(0)); });
(void)({ const Value t144903 = c2_66985; ({ const Value t144904[] = {x_67017, y02_67018}; invoke(t144903, NM(181), SITE(98210), t144904, uint32_t(2)); }); });
(void)({ const Value t144905 = c2_66985; ({ const Value t144906[] = {add(x_67017, Value((std::sin((t_67015 - 0.03)) * L1_67016))), Value((num(y02_67018) - (std::cos((t_67015 - 0.03)) * L1_67016)))}; invoke(t144905, NM(180), SITE(98211), t144906, uint32_t(2)); }); });
(void)({ const Value t144907 = c2_66985; ({ const Value t144908[] = {add(x_67017, Value((std::sin((t_67015 + 0.03)) * L1_67016))), Value((num(y02_67018) - (std::cos((t_67015 + 0.03)) * L1_67016)))}; invoke(t144907, NM(180), SITE(98212), t144908, uint32_t(2)); }); });
(void)({ const Value t144909 = c2_66985; invoke(t144909, NM(176), SITE(98213), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 66326
Value w10797(const Call& c) { (void)c;   const Value g_67539 = c.fn->held_()[0];  Value q2_67540 = c[0]; Value h4_67541 = c[1]; Value S37_67542 = c[2]; 
return ({ const Value t146596[] = {q2_67540, h4_67541, S37_67542}; call(g_67539, undefined, t146596, uint32_t(3)); });
}
// mesa2 66413
Value w10817(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67621 = c[0]; Value X_67622 = c[1]; Value z_67623 = c[2]; 
return ({ const Value t146779[] = {({ Value t146782 = ({ const Value t146780[] = {sd_67621, Value((1760.0 + double(i32((num(z_67623) / 700.0)) | i32(0.0)))), Value((num(X_67622) / ((num(z_67623) * 0.55) + 300.0)))}; call(G.noise_229, undefined, t146780, uint32_t(3)); }); add(t146782, Value((0.1 * num(({ const Value t146781[] = {sd_67621, Value(1761.0), Value((num(X_67622) / ((num(z_67623) * 0.07) + 40.0)))}; call(G.noise_229, undefined, t146781, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_227, undefined, t146779, uint32_t(3)); });
}
// function 67067
Value w10864(const Call& c) { Globals& G = *now_; (void)c;   const Value p_67829 = c.fn->held_()[0]; const Value T5_67828 = c.fn->held_()[1];  Value K3_67832 = c[0]; Value P16_67833 = c[1]; 
return ({ const Value t147077 = P16_67833; ({ const Value t147078[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t147079[] = {K3_67832, Value((double(i32(num(({ Value t147080 = get(p_67829, NM(135), SITE(99588)); add(t147080, get(T5_67828, NM(251), SITE(99589))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2167, undefined, t147079, uint32_t(3)); }), Value(0.16)}; invoke(t147077, NM(274), SITE(99590), t147078, uint32_t(5)); }); });
}
// warm8 67287
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value e_67881 = c[0]; 
return ({ const Value t147156 = ({ const Value t147155[] = {e_67881}; call(G.dry_2194, undefined, t147155, uint32_t(1)); }); !truthy(t147156) ? t147156 : Value(less(get(get(e_67881, NM(145), SITE(99659)), NM(129), SITE(99660)), Value(14.0), 1)); });
}
// function 67292
Value w10889(const Call& c) { (void)c;   const Value k_67895 = c.fn->held_()[0];  Value q2_67896 = c[0]; 
return ({ const Value t147184 = k_67895; ({ const Value t147185[] = {element(q2_67896, 0.0)}; invoke(t147184, NM(292), SITE(99692), t147185, uint32_t(1)); }); });
}
// function 69582
Value w11061(const Call& c) { Globals& G = *now_; (void)c;   const double a2_68866 = num(c.fn->held_()[0]); const double W9_68856 = num(c.fn->held_()[1]);  Value q2_68869 = c[0]; 
return listed({listed({Value((a2_68866 + ((num(q2_68869) * W9_68856) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_68869)) / 6.0)))))}), listed({Value((a2_68866 + (W9_68856 * num(({ const Value t149701[] = {Value((num(q2_68869) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_224, undefined, t149701, uint32_t(3)); }))))), Value(3.0)})});
}
// guitar 70002
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value K_69166 = c[0]; Value q2_69167 = c[1]; Value T5_69168 = c[2]; 
Value P15_69169 = f128(K_69166, T5_69168, undefined);
(void)({ const Value t150411[] = {P15_69169, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_69167, NM(135), SITE(101645))}; call(G.rockOf_2270, undefined, t150411, uint32_t(6)); });
(void)({ const Value t150412[] = {K_69166, q2_69167, Value(0.0), made(SHAPE(1709), {Value(1.0), TX(799), TX(798), Value(1.0), Value(2.0), TX(7877)})}; call(G.doer_2261, undefined, t150412, uint32_t(4)); });
(void)({ const Value t150413[] = {K_69166, q2_69167, Value(2.6), made(SHAPE(4), {TX(921), Value((-1.0))}), Value(1.0)}; call(G.one4_2259, undefined, t150413, uint32_t(5)); });
if (less(get(get(K_69166, NM(186), SITE(101646)), NM(218), SITE(101647)), Value(0.5), 1)) {
(void)({ const Value t150414[] = {K_69166, P15_69169, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2271, undefined, t150414, uint32_t(5)); });
}
return undefined;
}
// function 70324
Value w11153(const Call& c) { (void)c;     const Value t150884 = listOf(c[0]); Value a2_69360 = element(t150884, 0.0); Value b_69361 = element(t150884, 1.0); 
return listed({a2_69360, Value((5.6 - num(b_69361)))});
}
// function 70548
Value w11179(const Call& c) { (void)c;   const Value P15_69494 = c.fn->held_()[0]; const double h4_69495 = num(c.fn->held_()[1]); const Value T5_69491 = c.fn->held_()[2]; const double up6_69496 = num(c.fn->held_()[3]);   
(void)({ const Value t151205 = P15_69494; ({ const Value t151206[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_69495))}), listed({Value((-0.2)), Value((0.15 + h4_69495))}), listed({Value((-0.19)), Value((0.27 + h4_69495))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T5_69491, NM(250), SITE(102121))))))}; invoke(t151205, NM(261), SITE(102122), t151206, uint32_t(3)); }); });
(void)({ const Value t151207 = P15_69494; ({ const Value t151208[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_69495))}), listed({Value((-0.15)), Value((0.09 + h4_69495))}), listed({Value((-0.06)), Value((0.15 + h4_69495))}), listed({Value(0.05), Value(((0.15 + h4_69495) + up6_69496))}), listed({Value(0.1), Value((0.1 + h4_69495))}), listed({Value(0.09), Value((0.01 + h4_69495))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t151207, NM(260), SITE(102123), t151208, uint32_t(2)); }); });
(void)({ const Value t151209 = P15_69494; ({ const Value t151210[] = {listed({listed({Value(0.03), Value(((0.12 + h4_69495) + up6_69496))}), listed({Value(0.05), Value(((0.2 + h4_69495) + up6_69496))}), listed({Value(0.11), Value(((0.2 + h4_69495) + up6_69496))}), listed({Value(0.18), Value(((0.13 + h4_69495) + up6_69496))}), listed({Value(0.1), Value(((0.09 + h4_69495) + up6_69496))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t151209, NM(260), SITE(102124), t151210, uint32_t(2)); }); });
(void)({ const Value t151211 = P15_69494; ({ const Value t151212[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_69495))}), listed({Value(0.04), Value(((0.13 + h4_69495) + up6_69496))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t151211, NM(261), SITE(102125), t151212, uint32_t(3)); }); });
return undefined;
}
// aloe 72474
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70458 = c[0]; 
double T5_70460 = (0.24 + (0.3 * num(f11343(1.0, s2_70458)))); Value L3_70461 = Value(array()); Value W9_70462 = Value(array()); double n3_70463 = 11.0;
{ double i_70465 = 0.0;
for (; (i_70465 < n3_70463); (i_70465 = (i_70465 + 1.0))) {
{
double a2_70466 = ((-1.7) + ((3.4 * i_70465) / (n3_70463 - 1.0))); double r_70467 = (0.36 + (0.06 * num(f11343((3.0 + i_70465), s2_70458)))); double x_70468 = (std::sin(a2_70466) * r_70467); double y_70469 = (T5_70460 + ((std::cos(a2_70466) * r_70467) * 0.8));
(void)({ const Value t153423 = L3_70461; ({ const Value t153424[] = {listed({listed({Value((-0.03)), Value((T5_70460 - 0.02))}), listed({Value((x_70468 * 0.55)), Value(((T5_70460 + ((y_70469 - T5_70460) * 0.55)) + 0.05))}), listed({Value(x_70468), Value((y_70469 + 0.03))}), listed({Value((x_70468 * 0.6)), Value(((T5_70460 + ((y_70469 - T5_70460) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T5_70460 - 0.02))})})}; invoke(t153423, NM(2), SITE(103394), t153424, uint32_t(1)); }); });
}
} }
(void)({ const Value t153425 = L3_70461; ({ const Value t153426[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T5_70460 * 0.8))}), listed({Value((-0.05)), Value(T5_70460)}), listed({Value(0.05), Value(T5_70460)}), listed({Value(0.09), Value((T5_70460 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t153425, NM(2), SITE(103395), t153426, uint32_t(1)); }); });
{ double i_70470 = 0.0;
for (; (i_70470 < 3.0); (i_70470 = (i_70470 + 1.0))) {
{
double x_70471 = ((i_70470 - 1.0) * 0.13);
(void)({ const Value t153428 = W9_70462; ({ const Value t153429[] = {({ const Value t153430[] = {Value((x_70471 * 0.3)), Value((T5_70460 + 0.1)), Value(x_70471), Value((0.74 + (0.06 * num(f11343((30.0 + i_70470), s2_70458))))), Value(0.008)}; call(G.stick2_2310, undefined, t153430, uint32_t(5)); }), listed({listed({Value((x_70471 - 0.035)), Value((0.72 + (0.06 * num(f11343((30.0 + i_70470), s2_70458)))))}), listed({Value((x_70471 - 0.02)), Value((0.96 + (0.04 * num(f11343((40.0 + i_70470), s2_70458)))))}), listed({Value((x_70471 + 0.02)), Value((0.96 + (0.04 * num(f11343((40.0 + i_70470), s2_70458)))))}), listed({Value((x_70471 + 0.035)), Value((0.72 + (0.06 * num(f11343((30.0 + i_70470), s2_70458)))))})})}; invoke(t153428, NM(2), SITE(103396), t153429, uint32_t(2)); }); });
}
} }
return ({ const Value t153431[] = {L3_70461, W9_70462}; call(G.many2_2309, undefined, t153431, uint32_t(2)); });
}
// umbrella 72513
Value w11349(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153454[] = {Value(7.0), G.umbrella4_2316}; call(G.set6_2308, undefined, t153454, uint32_t(2)); });
}
// vulturetree 72908
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_70706 = c[0]; Value q2_70707 = c[1]; Value T5_70708 = c[2]; 
Value P15_70709 = ({ const Value t153756[] = {K_70706, q2_70707, T5_70708}; call(G.straight2_2352, undefined, t153756, uint32_t(3)); }); Value wood4_70710 = ({ const Value t153757 = T5_70708; ({ const Value t153758[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t153757, NM(176), SITE(103552), t153758, uint32_t(1)); }); }); double h4_70711 = 5.4;
(void)({ const Value t153759 = P15_70709; ({ const Value t153760[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_70711)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_70710, Value(Jmax(1.8, (0.16 * num(get(P15_70709, NM(250), SITE(103553))))))}; invoke(t153759, NM(261), SITE(103554), t153760, uint32_t(3)); }); });
(void)({ const Value t153761 = listed({listed({Value((-0.6)), Value(h4_70711)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t153762[] = {Value(function(w11421, "", 2, {T5_70708, K_70706, q2_70707, P15_70709}, 2))}; invoke(t153761, NM(21), SITE(103555), t153762, uint32_t(1)); }); });
if ((std::fabs(({ Value t153763 = get(q2_70707, NM(77), SITE(103556)); (num(t153763) - num(get(K_70706, NM(77), SITE(103557)))); })) < 90.0)) {
{
double u_70715 = Jmod(num(({ double t153766 = (num(get(K_70706, NM(148), SITE(103558))) * 0.06); add(Value(t153766), ({ const Value t153764 = T5_70708; ({ const Value t153765[] = {Value(2.0)}; invoke(t153764, NM(152), SITE(103559), t153765, uint32_t(1)); }); })); })), 1.0); double a2_70716 = (u_70715 * G.TAU38_2339);
(void)({ const Value t153767 = get(K_70706, NM(154), SITE(103560)); invoke(t153767, NM(174), SITE(103561), nullptr, uint32_t(0)); });
(void)({ const Value t153768 = K_70706; ({ const Value t153769[] = {get(K_70706, NM(154), SITE(103562)), ({ const Value t153770 = P15_70709; ({ const Value t153771[] = {Value((9.0 * std::cos(a2_70716)))}; invoke(t153770, NM(108), SITE(103563), t153771, uint32_t(1)); }); }), ({ const Value t153772 = P15_70709; ({ const Value t153773[] = {Value((11.0 + (1.5 * std::sin(a2_70716))))}; invoke(t153772, NM(256), SITE(103564), t153773, uint32_t(1)); }); }), Value((1.1 * num(get(P15_70709, NM(250), SITE(103565))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_70716))), Value(2.0)}; invoke(t153768, NM(1509), SITE(103566), t153769, uint32_t(8)); }); });
(void)({ Value t153777 = get(K_70706, NM(154), SITE(103568)); ({ const Value t153776 = ({ const Value t153774 = K_70706; ({ const Value t153775[] = {G.BLACK9_2342, Value(0.85)}; invoke(t153774, NM(248), SITE(103567), t153775, uint32_t(2)); }); }); set(t153777, NM(173), t153776, SITE(103569)); t153776; }); });
(void)({ Value t153779 = get(K_70706, NM(154), SITE(103571)); ({ const double t153778 = Jmax(1.6, (0.16 * num(get(P15_70709, NM(250), SITE(103570))))); set(t153779, NM(177), Value(t153778), SITE(103572)); t153778; }); });
(void)({ const Value t153780 = get(K_70706, NM(154), SITE(103573)); invoke(t153780, NM(178), SITE(103574), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leopard 72966
Value w11435(const Call& c) { Globals& G = *now_; (void)c;     Value K_70762 = c[0]; Value q2_70763 = c[1]; Value T5_70764 = c[2]; 
Value P15_70765 = ({ const Value t153862[] = {K_70762, q2_70763, T5_70764}; call(G.straight2_2352, undefined, t153862, uint32_t(3)); }); Value wood4_70766 = ({ const Value t153863 = T5_70764; ({ const Value t153864[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t153863, NM(176), SITE(103617), t153864, uint32_t(1)); }); });
(void)({ const Value t153865 = P15_70765; ({ const Value t153866[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_70766, Value(Jmax(2.4, (0.3 * num(get(P15_70765, NM(250), SITE(103618))))))}; invoke(t153865, NM(261), SITE(103619), t153866, uint32_t(3)); }); });
(void)({ Value t153867 = get(q2_70763, NM(77), SITE(103620)); Value t153868 = add(get(q2_70763, NM(133), SITE(103621)), Value(0.5)); Value t153869 = get(q2_70763, NM(135), SITE(103622)); f2711(K_70762, TX(77), t153867, t153868, Value(6.6), t153869, Value(function(w11436, "", 1, {T5_70764}, 2)), undefined, undefined); });
(void)({ const Value t153870 = K_70762; ({ const Value t153871[] = {TX(8031), Value((num(get(q2_70763, NM(77), SITE(103623))) - 1.2)), get(q2_70763, NM(133), SITE(103624)), made(SHAPE(1781), {Value((-1.0)), ({ const Value t153872 = P15_70765; ({ const Value t153873[] = {Value(2.45)}; invoke(t153872, NM(256), SITE(103625), t153873, uint32_t(1)); }); }), Value((num(get(K_70762, NM(148), SITE(103626))) * 0.7))})}; invoke(t153870, NM(973), SITE(103627), t153871, uint32_t(4)); }); });
return undefined;
}
// function 73360
Value w11492(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71069 = c.fn->held_()[0]; const Value q2_71070 = c.fn->held_()[1]; const Value T5_71071 = c.fn->held_()[2];   
{ double j_71076 = 0.0;
for (; (j_71076 < 2.0); (j_71076 = (j_71076 + 1.0))) {
(void)({ const Value t154845 = K_71069; ({ const Value t154846[] = {Value(({ double t154847 = (num(get(q2_71070, NM(77), SITE(104231))) - 1.5); (t154847 + (j_71076 * 3.0)); })), get(q2_71070, NM(133), SITE(104232)), ({ Obj* t154848 = object(3); copyInto(t154848, ({ const Value t154849 = K_71069; ({ const Value t154850[] = {({ Value t154851 = get(q2_71070, NM(135), SITE(104233)); add(t154851, Value(j_71076)); })}; invoke(t154849, NM(368), SITE(104234), t154850, uint32_t(1)); }); })); t154848->put(NM(138), TX(921)); t154848->put(NM(139), Value((truthy(j_71076) ? (-1.0) : 1.0))); Value{t154848}; })}; invoke(t154845, NM(151), SITE(104235), t154846, uint32_t(3)); }); });
} }
(void)({ const Value t154852[] = {K_71069, q2_71070, made(SHAPE(1787), {({ Value t154855 = listed({TX(2006), TX(2098), TX(1338)}); element(t154855, double(i32((num(({ const Value t154853 = T5_71071; ({ const Value t154854[] = {Value(3.0)}; invoke(t154853, NM(152), SITE(104236), t154854, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_71070, NM(77), SITE(104237)), Value(6.0)), Value(4.8), TX(8062)})}; call(G.van_2366, undefined, t154852, uint32_t(3)); });
return undefined;
}
// chir 75680
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72221 = c[0]; 
double b_72222 = (0.05 * (num(({ const Value t158080[] = {s2_72221, Value(1.0)}; call(G.hash_228, undefined, t158080, uint32_t(2)); })) - 0.5)); double top3_72223 = 0.97; double low9_72224 = (0.52 + (0.1 * num(({ const Value t158081[] = {s2_72221, Value(2.0)}; call(G.hash_228, undefined, t158081, uint32_t(2)); })))); Value bark2_72225 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_72222 - 0.006)), Value(0.93)}), listed({Value((b_72222 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_72226 = listed({bark2_72225}); double n3_72227 = (9.0 + double(i32((num(({ const Value t158082[] = {s2_72221, Value(3.0)}; call(G.hash_228, undefined, t158082, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_72229 = 0.0;
for (; (i_72229 < n3_72227); (i_72229 = (i_72229 + 1.0))) {
{
double u_72230 = ((i_72229 + 0.5) / n3_72227); Value y_72231 = ({ const Value t158084[] = {Value((low9_72224 + 0.02)), Value((top3_72223 - 0.07)), Value(u_72230)}; call(G.mix3_225, undefined, t158084, uint32_t(3)); }); double d_72232 = (truthy(double(i32(i_72229) & i32(1.0))) ? 1.0 : (-1.0)); double r_72233 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_72230 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t158085[] = {s2_72221, Value(i_72229), Value(4.0)}; call(G.hash_228, undefined, t158085, uint32_t(3)); }))))); double x_72234 = ((b_72222 * num(y_72231)) + (d_72232 * r_72233));
(void)({ const Value t158086 = m3_72226; ({ const Value t158087[] = {({ const Value t158088[] = {Value((b_72222 * num(y_72231))), Value((num(y_72231) - 0.035)), Value(x_72234), y_72231, Value(0.006), Value(0.004)}; call(G.stick3_2440, undefined, t158088, uint32_t(6)); })}; invoke(t158086, NM(2), SITE(106279), t158087, uint32_t(1)); }); });
(void)({ const Value t158089 = m3_72226; ({ const Value t158090[] = {({ const Value t158091[] = {Value(({ double t158092 = (num(s2_72221) * 7.0); (t158092 + i_72229); })), Value(x_72234), add(y_72231, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t158093[] = {s2_72221, Value(i_72229), Value(5.0)}; call(G.hash_228, undefined, t158093, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t158094[] = {s2_72221, Value(i_72229), Value(6.0)}; call(G.hash_228, undefined, t158094, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_2443, undefined, t158091, uint32_t(7)); })}; invoke(t158089, NM(2), SITE(106280), t158090, uint32_t(1)); }); });
}
} }
(void)({ const Value t158095 = m3_72226; ({ const Value t158096[] = {({ const Value t158097[] = {Value((num(s2_72221) * 3.0)), Value(b_72222), Value((top3_72223 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_2443, undefined, t158097, uint32_t(7)); })}; invoke(t158095, NM(2), SITE(106281), t158096, uint32_t(1)); }); });
Value g_72228 = ({ const Value t158098[] = {m3_72226}; call(G.many3_2439, undefined, t158098, uint32_t(1)); });
(void)({ const Value t158099 = bark2_72225; set(g_72228, NM(224), t158099, SITE(106282)); t158099; });
(void)({ const double t158100 = 12.0; set(g_72228, NM(1446), Value(t158100), SITE(106283)); t158100; });
(void)({ const Value t158101 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_72222 - 0.008)), Value(low9_72224)}), listed({Value((-0.13)), Value((low9_72224 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_72222), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_72224 + 0.05))}), listed({Value((b_72222 + 0.008)), Value(low9_72224)}), listed({Value(0.014), Value(0.0)})}); set(g_72228, NM(352), t158101, SITE(106284)); t158101; });
return g_72228;
}
// plant4 76401
Value w11768(const Call& c) { Globals& G = *now_; (void)c;     Value K_72321 = c[0]; Value P15_72322 = c[1]; Value a2_72323 = c[2]; Value h4_72324 = c[3]; Value s2_72325 = c[4]; Value q2_72326 = c[5]; 
const Value t158293 = K_72321; needObject(t158293); Value c2_72327 = get(t158293, NM(154), SITE(106393)); Value G17_72328 = ({ const Value t158294[] = {s2_72325}; call(G.palm4_2445, undefined, t158294, uint32_t(1)); });
(void)({ const Value t158301 = ({ const Value t158295 = K_72321; ({ const Value t158296[] = {({ const Value t158297 = K_72321; ({ const Value t158298[] = {({ const Value t158299 = get(K_72321, NM(186), SITE(106394)); ({ const Value t158300[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t158299, NM(282), SITE(106395), t158300, uint32_t(1)); }); }), get(get(K_72321, NM(186), SITE(106396)), NM(78), SITE(106397)), Value((0.35 * num(get(get(K_72321, NM(186), SITE(106398)), NM(218), SITE(106399)))))}; invoke(t158297, NM(249), SITE(106400), t158298, uint32_t(3)); }); })}; invoke(t158295, NM(248), SITE(106401), t158296, uint32_t(1)); }); }); set(c2_72327, NM(25), t158301, SITE(106402)); t158301; });
(void)f11769(listed({get(G17_72328, NM(224), SITE(106403))}), c2_72327, P15_72322, a2_72323, h4_72324);
(void)({ const Value t158302 = q2_72326; set(c2_72327, NM(25), t158302, SITE(106404)); t158302; });
(void)f11769(({ const Value t158303 = get(G17_72328, NM(223), SITE(106405)); ({ const Value t158304[] = {Value(function(w11770, "", 1, {G17_72328}, 2))}; invoke(t158303, NM(52), SITE(106406), t158304, uint32_t(1)); }); }), c2_72327, P15_72322, a2_72323, h4_72324);
return undefined;
}
// stool 77152
Value w11820(const Call& c) { (void)c;     Value P15_72865 = c[0]; Value a2_72866 = c[1]; Value q2_72867 = c[2]; 
(void)({ const Value t159991 = P15_72865; ({ const Value t159992[] = {listed({listed({Value((num(a2_72866) - 0.16)), Value(0.0)}), listed({Value((num(a2_72866) - 0.12)), Value(0.34)}), listed({add(a2_72866, Value(0.12)), Value(0.34)}), listed({add(a2_72866, Value(0.16)), Value(0.0)})}), q2_72867, Value(false)}; invoke(t159991, NM(260), SITE(107489), t159992, uint32_t(3)); }); });
(void)({ const Value t159993 = P15_72865; ({ const Value t159994[] = {Value((num(a2_72866) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_72867, Value(false)}; invoke(t159993, NM(107), SITE(107490), t159994, uint32_t(6)); }); });
return undefined;
}
// louvre 78413
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value K_73453 = c[0]; Value P15_73454 = c[1]; Value a2_73455 = c[2]; Value b_73456 = c[3]; Value w_73457 = c[4]; Value h4_73458 = c[5]; Value col_73459 = c[6]; Value k_73460 = c[7]; Value big3_73461 = c[8]; 
(void)({ const Value t161521 = P15_73454; ({ const Value t161522[] = {a2_73455, b_73456, w_73457, h4_73458, (less(k_73460, Value(0.5), 0) ? ({ const Value t161523[] = {K_73453, Value((num(k_73460) * 2.0))}; call(G.pane3_2428, undefined, t161523, uint32_t(2)); }) : col_73459)}; invoke(t161521, NM(107), SITE(108551), t161522, uint32_t(5)); }); });
if (less(k_73460, Value(0.5), 0)) {
{
(void)({ const Value t161524 = P15_73454; ({ const Value t161525[] = {Value((num(a2_73455) - (num(w_73457) * 0.42))), b_73456, Value((num(w_73457) * 0.42)), h4_73458, col_73459}; invoke(t161524, NM(107), SITE(108552), t161525, uint32_t(5)); }); });
(void)({ const Value t161526 = P15_73454; ({ const Value t161527[] = {add(a2_73455, w_73457), b_73456, Value((num(w_73457) * 0.42)), h4_73458, col_73459}; invoke(t161526, NM(107), SITE(108553), t161527, uint32_t(5)); }); });
}
}
if (truthy(big3_73461)) {
{
Value l_73462 = Value(array());
{ double e_73463 = 1.0;
for (; (e_73463 < 6.0); (e_73463 = (e_73463 + 1.0))) {
(void)({ const Value t161529 = l_73462; ({ const Value t161530[] = {listed({listed({add(a2_73455, Value((less(k_73460, Value(0.5), 0) ? ((-num(w_73457)) * 0.42) : 0.0))), add(b_73456, Value(((num(h4_73458) * e_73463) / 6.0)))}), listed({add(a2_73455, (less(k_73460, Value(0.5), 0) ? Value(0.0) : w_73457)), add(b_73456, Value(((num(h4_73458) * e_73463) / 6.0)))})})}; invoke(t161529, NM(2), SITE(108554), t161530, uint32_t(1)); }); });
} }
if (less(k_73460, Value(0.5), 0)) {
{ double e_73464 = 1.0;
for (; (e_73464 < 6.0); (e_73464 = (e_73464 + 1.0))) {
(void)({ const Value t161532 = l_73462; ({ const Value t161533[] = {listed({listed({add(a2_73455, w_73457), add(b_73456, Value(((num(h4_73458) * e_73464) / 6.0)))}), listed({add(a2_73455, Value((num(w_73457) * 1.42))), add(b_73456, Value(((num(h4_73458) * e_73464) / 6.0)))})})}; invoke(t161532, NM(2), SITE(108555), t161533, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t161534 = l_73462; ({ const Value t161535[] = {listed({listed({add(a2_73455, Value((num(w_73457) / 2.0))), b_73456}), listed({add(a2_73455, Value((num(w_73457) / 2.0))), add(b_73456, h4_73458)})})}; invoke(t161534, NM(2), SITE(108556), t161535, uint32_t(1)); }); });
}
(void)({ const Value t161536 = P15_73454; ({ const Value t161537[] = {l_73462, ({ const Value t161538[] = {K_73453, Value(0.26)}; call(G.shade5_2505, undefined, t161538, uint32_t(2)); }), Value(0.6)}; invoke(t161536, NM(261), SITE(108557), t161537, uint32_t(3)); }); });
}
}
return undefined;
}
// atlas 79905
Value w12013(const Call& c) { Globals& G = *now_; (void)c;     Value X_74329 = c[0]; Value z_74330 = c[1]; Value base10_74331 = c[2]; Value k_74332 = c[3]; Value sd_74333 = c[4]; 
Value n3_74334 = ({ const Value t164086[] = {sd_74333, k_74332, X_74329, z_74330}; call(G.roll_2549, undefined, t164086, uint32_t(4)); }); double off3_74335 = Jmax(0.0, (num(z_74330) - 45.0)); double low9_74336 = (({ double t164092 = (num(base10_74331) - ({ double t164089 = (5.0 * num(({ const Value t164087[] = {z_74330, Value(60.0), Value(110.0)}; call(G.ease_227, undefined, t164087, uint32_t(3)); }))); (t164089 * (1.0 - num(({ const Value t164088[] = {z_74330, Value(260.0), Value(420.0)}; call(G.ease_227, undefined, t164088, uint32_t(3)); })))); })); (t164092 + ({ Value t164091 = ({ const Value t164090[] = {z_74330, Value(260.0), Value(900.0)}; call(G.ease_227, undefined, t164090, uint32_t(3)); }); (num(t164091) * (34.0 + (30.0 * num(n3_74334)))); })); }) + (Jmin(off3_74335, 4000.0) * 0.02));
if (less(z_74330, Value(3000.0), 0)) {
return Value((low9_74336 + (less(z_74330, Value(1000.0), 1) ? (60.0 * num(({ const Value t164093[] = {({ const Value t164094[] = {sd_74333, add(k_74332, Value(300.0)), Value((num(X_74329) / ((num(z_74330) * 0.1) + 200.0)))}; call(G.noise_229, undefined, t164094, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_227, undefined, t164093, uint32_t(3)); }))) : 0.0)));
}
Value a2_74337 = ({ const Value t164095[] = {sd_74333, k_74332, Value((num(X_74329) / ((num(z_74330) * 0.13) + 900.0)))}; call(G.ridge4_2550, undefined, t164095, uint32_t(3)); }); Value b_74338 = ({ const Value t164096[] = {sd_74333, add(k_74332, Value(40.0)), Value((num(X_74329) / ((num(z_74330) * 0.04) + 260.0)))}; call(G.ridge4_2550, undefined, t164096, uint32_t(3)); });
return Value((low9_74336 + ({ double t164098 = (less(z_74330, Value(7000.0), 0) ? 300.0 : (less(z_74330, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t164098 * ({ double t164097 = (0.3 + (0.55 * Jpow(num(a2_74337), 1.5))); (t164097 + ((0.2 * num(b_74338)) * num(b_74338))); })); })));
}
// function 80609
Value w12046(const Call& c) { (void)c;   const Value K_74553 = c.fn->held_()[0]; const Value P15_74557 = c.fn->held_()[1];   
return f2710(K_74553, P15_74557, 0.0, 1.0);
}
// function 80962
Value w12081(const Call& c) { (void)c;     Value __74835 = c[0]; Value e_74836 = c[1]; 
return listed({Value(((-21.8) + (num(e_74836) * 5.0))), Value(2.0)});
}
// strand 81363
Value w12138(const Call& c) { Globals& G = *now_; (void)c;     Value X_75179 = c[0]; Value z_75180 = c[1]; Value base10_75181 = c[2]; Value k_75182 = c[3]; Value sd_75183 = c[4]; 
return (less(z_75180, Value(45.0), 0) ? base10_75181 : ({ const Value t166449[] = {base10_75181, Value((1.4 + (0.8 * num(({ const Value t166450[] = {sd_75183, k_75182, X_75179, z_75180}; call(G.roll2_2585, undefined, t166450, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t166451[] = {z_75180, Value(45.0), Value(92.0)}; call(G.ease_227, undefined, t166451, uint32_t(3)); })), 0.6))}; call(G.mix3_225, undefined, t166449, uint32_t(3)); }));
}
// species 82268
Value w12176(const Call& c) { (void)c;     Value r_75240 = c[0]; 
return (less(r_75240, Value(0.7), 0) ? listed({TX(8182), Value(8.0), Value(14.0)}) : listed({TX(2028), Value(4.0), Value(7.0)}));
}
// bikes 82843
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75359 = c[0]; 
const Value t166878 = S37_75359; needObject(t166878); Value K_75360 = get(t166878, NM(1016), SITE(111703)); Value r_75361 = get(t166878, NM(152), SITE(111704)); double n3_75362 = (3.0 + double(i32((num(({ const Value t166879[] = {Value(1.0)}; call(r_75361, undefined, t166879, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_75363 = 0.0;
for (; (e_75363 < (n3_75362 + 1.0)); (e_75363 = (e_75363 + 1.0))) {
(void)({ const Value t166881[] = {({ const Value t166882[] = {K_75360, ({ const Value t166883 = K_75360; ({ const Value t166884[] = {({ Value t166885 = get(S37_75359, NM(108), SITE(111705)); add(t166885, Value(((e_75363 - (n3_75362 / 2.0)) * 0.86))); }), get(S37_75359, NM(133), SITE(111706))}; invoke(t166883, NM(311), SITE(111707), t166884, uint32_t(2)); }); }), ({ const Value t166886 = K_75360; ({ const Value t166887[] = {({ const Value t166888 = get(K_75360, NM(144), SITE(111708)); ({ const Value t166889[] = {get(S37_75359, NM(108), SITE(111709))}; invoke(t166888, NM(40), SITE(111710), t166889, uint32_t(1)); }); }), get(S37_75359, NM(133), SITE(111711))}; invoke(t166886, NM(312), SITE(111712), t166887, uint32_t(2)); }); }), Value(({ Value t166891 = get(K_75360, NM(196), SITE(111713)); (num(t166891) / num(({ Value t166890 = get(S37_75359, NM(133), SITE(111714)); add(t166890, get(K_75360, NM(300), SITE(111715))); }))); })), get(S37_75359, NM(254), SITE(111716))}; call(G.pen5_2429, undefined, t166882, uint32_t(5)); }), Value(double(i32(({ double t166892 = (num(get(S37_75359, NM(135), SITE(111717))) * 3.0); (t166892 + e_75363); })) & i32(1023.0))), get(S37_75359, NM(255), SITE(111718))}; call(G.rear_2490, undefined, t166881, uint32_t(3)); });
} }
(void)({ const Value t166893 = S37_75359; ({ const Value t166894[] = {Value(function(w12223, "", 0, {S37_75359}, 2))}; invoke(t166893, NM(1064), SITE(111719), t166894, uint32_t(1)); }); });
return undefined;
}
// raceboats 84699
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value K_75925 = c[0]; Value i_75926 = c[1]; Value T5_75927 = c[2]; 
const Value t168025 = K_75925; needObject(t168025); Value c2_75928 = get(t168025, NM(154), SITE(112315)); Value css12_75929 = get(t168025, NM(248), SITE(112316)); Value L3_75930 = get(t168025, NM(186), SITE(112317)); Value time_75931 = get(t168025, NM(148), SITE(112318)); Value t0_75932 = add(time_75931, Value((num(({ const Value t168026 = T5_75927; ({ const Value t168027[] = {Value(1.0)}; invoke(t168026, NM(152), SITE(112319), t168027, uint32_t(1)); }); })) * 120.0)));
{ double j_75933 = 0.0;
for (; (j_75933 < 3.0); (j_75933 = (j_75933 + 1.0))) {
{
const Value t168032 = listOf(({ const Value t168029[] = {Value(({ double t168031 = (num(t0_75932) - j_75933); (t168031 - (0.4 * std::sin(({ double t168030 = (num(time_75931) * 0.21); (t168030 + (j_75933 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2227, undefined, t168029, uint32_t(4)); })); Value u_75934 = element(t168032, 0.0); Value off3_75935 = element(t168032, 1.0); Value h4_75936 = element(t168032, 2.0); Value z_75937 = add(Value(({ Value t168033 = get(i_75926, NM(133), SITE(112320)); (num(t168033) * (1.0 - (0.1 * j_75933))); })), off3_75935); double m3_75938 = ({ Value t168034 = get(K_75925, NM(196), SITE(112321)); (num(t168034) / num(add(z_75937, get(K_75925, NM(300), SITE(112322))))); }); Value X_75939 = add(get(i_75926, NM(77), SITE(112323)), u_75934); Value x_75940 = ({ const Value t168035 = K_75925; ({ const Value t168036[] = {X_75939, z_75937}; invoke(t168035, NM(311), SITE(112324), t168036, uint32_t(2)); }); }); double hop2_75941 = (0.5 * std::fabs(std::sin(({ double t168037 = (num(time_75931) * 2.1); (t168037 + (j_75933 * 1.7)); })))); Value P15_75942 = ({ const Value t168038[] = {K_75925, x_75940, Value((num(({ const Value t168039 = K_75925; ({ const Value t168040[] = {Value(0.0), z_75937}; invoke(t168039, NM(312), SITE(112325), t168040, uint32_t(2)); }); })) - (hop2_75941 * m3_75938))), Value((m3_75938 * 1.5)), get(T5_75927, NM(48), SITE(112326)), ({ const Value t168041[] = {h4_75936, Value(0.26)}; call(G.broad_2229, undefined, t168041, uint32_t(2)); })}; call(G.pen5_2429, undefined, t168038, uint32_t(6)); });
if ((less(x_75940, Value((num(get(get(K_75925, NM(107), SITE(112327)), NM(7), SITE(112328))) - 160.0)), 0) || less(x_75940, add(get(K_75925, NM(315), SITE(112329)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t168042 = 0.8; set(c2_75928, NM(177), Value(t168042), SITE(112330)); t168042; });
Value g_75943 = ({ const Value t168043 = c2_75928; ({ const Value t168044[] = {({ const Value t168045 = P15_75942; ({ const Value t168046[] = {Value((-5.0))}; invoke(t168045, NM(108), SITE(112331), t168046, uint32_t(1)); }); }), Value(0.0), ({ const Value t168047 = P15_75942; ({ const Value t168048[] = {Value((-70.0))}; invoke(t168047, NM(108), SITE(112332), t168048, uint32_t(1)); }); }), Value(0.0)}; invoke(t168043, NM(280), SITE(112333), t168044, uint32_t(4)); }); });
(void)({ const Value t168049 = g_75943; ({ const Value t168050[] = {Value(0.0), ({ const Value t168051[] = {({ const Value t168052 = K_75925; ({ const Value t168053[] = {get(L3_75930, NM(48), SITE(112334)), G.WHITE16_2662, Value((0.85 * num(get(L3_75930, NM(278), SITE(112335)))))}; invoke(t168052, NM(249), SITE(112336), t168053, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_75930, NM(278), SITE(112337))))))}; call(css12_75929, undefined, t168051, uint32_t(2)); })}; invoke(t168049, NM(43), SITE(112338), t168050, uint32_t(2)); }); });
(void)({ const Value t168054 = g_75943; ({ const Value t168055[] = {Value(1.0), ({ const Value t168056[] = {get(L3_75930, NM(48), SITE(112339)), Value(0.0)}; call(css12_75929, undefined, t168056, uint32_t(2)); })}; invoke(t168054, NM(43), SITE(112340), t168055, uint32_t(2)); }); });
(void)({ const Value t168057 = g_75943; set(c2_75928, NM(25), t168057, SITE(112341)); t168057; });
(void)({ const Value t168058 = c2_75928; invoke(t168058, NM(174), SITE(112342), nullptr, uint32_t(0)); });
(void)({ const Value t168059 = c2_75928; ({ const Value t168060[] = {({ const Value t168061 = P15_75942; ({ const Value t168062[] = {Value((-3.0))}; invoke(t168061, NM(108), SITE(112343), t168062, uint32_t(1)); }); }), ({ const Value t168063 = P15_75942; ({ const Value t168064[] = {Value((-0.4))}; invoke(t168063, NM(256), SITE(112344), t168064, uint32_t(1)); }); })}; invoke(t168059, NM(181), SITE(112345), t168060, uint32_t(2)); }); });
(void)({ const Value t168065 = c2_75928; ({ const Value t168066[] = {({ const Value t168067 = P15_75942; ({ const Value t168068[] = {Value((-12.0))}; invoke(t168067, NM(108), SITE(112346), t168068, uint32_t(1)); }); }), ({ const Value t168069 = P15_75942; ({ const Value t168070[] = {Value(4.4)}; invoke(t168069, NM(256), SITE(112347), t168070, uint32_t(1)); }); }), ({ const Value t168071 = P15_75942; ({ const Value t168072[] = {Value((-26.0))}; invoke(t168071, NM(108), SITE(112348), t168072, uint32_t(1)); }); }), ({ const Value t168073 = P15_75942; ({ const Value t168074[] = {Value(1.6)}; invoke(t168073, NM(256), SITE(112349), t168074, uint32_t(1)); }); })}; invoke(t168065, NM(227), SITE(112350), t168066, uint32_t(4)); }); });
(void)({ const Value t168075 = c2_75928; ({ const Value t168076[] = {({ const Value t168077 = P15_75942; ({ const Value t168078[] = {Value((-70.0))}; invoke(t168077, NM(108), SITE(112351), t168078, uint32_t(1)); }); }), ({ const Value t168079 = P15_75942; ({ const Value t168080[] = {Value(0.2)}; invoke(t168079, NM(256), SITE(112352), t168080, uint32_t(1)); }); })}; invoke(t168075, NM(180), SITE(112353), t168076, uint32_t(2)); }); });
(void)({ const Value t168081 = c2_75928; ({ const Value t168082[] = {({ const Value t168083 = P15_75942; ({ const Value t168084[] = {Value((-70.0))}; invoke(t168083, NM(108), SITE(112354), t168084, uint32_t(1)); }); }), ({ const Value t168085 = P15_75942; ({ const Value t168086[] = {Value((-0.5))}; invoke(t168085, NM(256), SITE(112355), t168086, uint32_t(1)); }); })}; invoke(t168081, NM(180), SITE(112356), t168082, uint32_t(2)); }); });
(void)({ const Value t168087 = c2_75928; invoke(t168087, NM(179), SITE(112357), nullptr, uint32_t(0)); });
(void)({ const Value t168088 = c2_75928; invoke(t168088, NM(176), SITE(112358), nullptr, uint32_t(0)); });
(void)({ const Value t168089 = P15_75942; ({ const Value t168090[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t168091 = T5_75927; ({ const Value t168092[] = {({ Value t168093 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t168093, j_75933); })}; invoke(t168091, NM(255), SITE(112359), t168092, uint32_t(1)); }); })}; invoke(t168089, NM(501), SITE(112360), t168090, uint32_t(2)); }); });
(void)({ const Value t168094 = P15_75942; ({ const Value t168095[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t168096 = T5_75927; ({ const Value t168097[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t168096, NM(255), SITE(112361), t168097, uint32_t(1)); }); })}; invoke(t168094, NM(260), SITE(112362), t168095, uint32_t(2)); }); });
(void)({ const Value t168098 = P15_75942; ({ const Value t168099[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t168100[] = {G.WHITE16_2662, Value(0.7)}; call(css12_75929, undefined, t168100, uint32_t(2)); }), Value(1.0)}; invoke(t168098, NM(261), SITE(112363), t168099, uint32_t(3)); }); });
if (less(get(L3_75930, NM(218), SITE(112364)), Value(0.1), 1)) {
(void)({ const Value t168101[] = {K_75925, P15_75942, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE16_2662}; call(G.lampRow_2484, undefined, t168101, uint32_t(4)); });
}
}
} }
(void)({ const double t168102 = 1.0; set(c2_75928, NM(45), Value(t168102), SITE(112365)); t168102; });
return undefined;
}
// surfers 85512
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value K_76490 = c[0]; Value q2_76491 = c[1]; Value T5_76492 = c[2]; 
const Value t169964 = K_76490; needObject(t169964); Value c2_76493 = get(t169964, NM(154), SITE(113459)); Value css12_76494 = get(t169964, NM(248), SITE(113460)); Value L3_76495 = get(t169964, NM(186), SITE(113461));
{ double j_76496 = 0.0;
for (; (j_76496 < 4.0); (j_76496 = (j_76496 + 1.0))) {
{
double z_76497 = ({ Value t169966 = get(q2_76491, NM(133), SITE(113462)); (num(t169966) * (1.0 + (0.09 * j_76496))); }); double m3_76498 = ({ Value t169967 = get(K_76490, NM(196), SITE(113463)); (num(t169967) / num(add(Value(z_76497), get(K_76490, NM(300), SITE(113464))))); }); double t_76499 = Jmod(num(({ double t169970 = (num(get(K_76490, NM(148), SITE(113465))) * 0.06); add(Value(t169970), ({ const Value t169968 = T5_76492; ({ const Value t169969[] = {Value(j_76496)}; invoke(t169968, NM(152), SITE(113466), t169969, uint32_t(1)); }); })); })), 1.0); bool go4_76500 = (t_76499 > 0.6); double u_76501 = ((t_76499 - 0.6) / 0.4); double X_76502 = (({ double t169971 = (num(get(q2_76491, NM(77), SITE(113467))) - 12.0); (t169971 + (j_76496 * 7.0)); }) + (go4_76500 ? (u_76501 * 26.0) : 0.0)); Value x_76503 = ({ const Value t169972 = K_76490; ({ const Value t169973[] = {Value(X_76502), Value(z_76497)}; invoke(t169972, NM(311), SITE(113468), t169973, uint32_t(2)); }); }); double y_76504 = ({ Value t169977 = ({ const Value t169974 = K_76490; ({ const Value t169975[] = {Value(0.0), Value(z_76497)}; invoke(t169974, NM(312), SITE(113469), t169975, uint32_t(2)); }); }); (num(t169977) - (go4_76500 ? ((0.5 * std::sin((M_PI * u_76501))) * m3_76498) : ((0.1 * m3_76498) * std::sin(num(({ Value t169976 = get(K_76490, NM(148), SITE(113470)); add(t169976, Value(j_76496)); })))))); }); Value P15_76505 = ({ const Value t169978[] = {K_76490, x_76503, Value(y_76504), Value(m3_76498), get(T5_76492, NM(254), SITE(113471))}; call(G.pen5_2429, undefined, t169978, uint32_t(5)); });
if (go4_76500) {
{
double a2_76507 = std::sin((M_PI * Jmin(1.0, (u_76501 * 1.1))));
(void)({ const Value t169979 = P15_76505; ({ const Value t169980[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_76507)), Value(1.4), Value((1.1 * a2_76507))}), listed({Value(5.0), Value((0.9 * a2_76507)), Value(9.0), Value((-0.1))})}), ({ const Value t169981[] = {({ const Value t169982 = K_76490; ({ const Value t169983[] = {({ const Value t169984 = K_76490; ({ const Value t169985[] = {get(L3_76495, NM(289), SITE(113472)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_76495, NM(278), SITE(113473)))))}; invoke(t169984, NM(249), SITE(113474), t169985, uint32_t(3)); }); }), G.WHITE16_2662, Value((0.3 * num(get(L3_76495, NM(278), SITE(113475)))))}; invoke(t169982, NM(249), SITE(113476), t169983, uint32_t(3)); }); }), Value((0.8 * a2_76507))}; call(css12_76494, undefined, t169981, uint32_t(2)); }), Value(false)}; invoke(t169979, NM(501), SITE(113477), t169980, uint32_t(3)); }); });
(void)({ const Value t169986 = P15_76505; ({ const Value t169987[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_76507))}), listed({Value(2.0), Value((0.7 * a2_76507))})})}), ({ const Value t169988[] = {G.WHITE16_2662, Value(((0.7 * a2_76507) * (0.3 + (0.7 * num(get(L3_76495, NM(278), SITE(113478)))))))}; call(css12_76494, undefined, t169988, uint32_t(2)); }), Value(1.6)}; invoke(t169986, NM(261), SITE(113479), t169987, uint32_t(3)); }); });
}
}
(void)({ const Value t169989 = P15_76505; ({ const Value t169990[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_76500 ? 0.32 : 0.16))})})}), ({ const Value t169991 = T5_76492; ({ const Value t169992[] = {({ Value t169993 = G.SHADE_2669; element(t169993, Jmod(j_76496, 6.0)); })}; invoke(t169991, NM(176), SITE(113480), t169992, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_76498)))}; invoke(t169989, NM(261), SITE(113481), t169990, uint32_t(3)); }); });
Value skin3_76506 = ({ const Value t169994 = T5_76492; ({ const Value t169995[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t169994, NM(176), SITE(113482), t169995, uint32_t(1)); }); });
if ((go4_76500 && (u_76501 < 0.94))) {
{
(void)({ const Value t169996 = P15_76505; ({ const Value t169997[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_76506, Value(Jmax(1.2, (0.16 * m3_76498)))}; invoke(t169996, NM(261), SITE(113483), t169997, uint32_t(3)); }); });
(void)({ const Value t169998 = P15_76505; ({ const Value t169999[] = {Value(0.1), Value(1.55), Value(0.15), skin3_76506, Value(false)}; invoke(t169998, NM(246), SITE(113484), t169999, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t170000 = P15_76505; ({ const Value t170001[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t170002 = T5_76492; ({ const Value t170003[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t170002, NM(176), SITE(113485), t170003, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_76498)))}; invoke(t170000, NM(261), SITE(113486), t170001, uint32_t(3)); }); });
(void)({ const Value t170004 = P15_76505; ({ const Value t170005[] = {Value(0.03), Value(0.95), Value(0.15), skin3_76506, Value(false)}; invoke(t170004, NM(246), SITE(113487), t170005, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// whale 85621
Value w12444(const Call& c) { Globals& G = *now_; (void)c;     Value K_76592 = c[0]; Value q2_76593 = c[1]; Value T5_76594 = c[2]; 
double m3_76595 = ({ Value t170205 = get(K_76592, NM(196), SITE(113627)); (num(t170205) / num(({ Value t170204 = get(q2_76593, NM(133), SITE(113628)); add(t170204, get(K_76592, NM(300), SITE(113629))); }))); }); Value P15_76596 = ({ const Value t170206[] = {K_76592, ({ const Value t170207 = K_76592; ({ const Value t170208[] = {get(q2_76593, NM(77), SITE(113630)), get(q2_76593, NM(133), SITE(113631))}; invoke(t170207, NM(311), SITE(113632), t170208, uint32_t(2)); }); }), ({ const Value t170209 = K_76592; ({ const Value t170210[] = {Value(0.0), get(q2_76593, NM(133), SITE(113633))}; invoke(t170209, NM(312), SITE(113634), t170210, uint32_t(2)); }); }), Value(m3_76595), get(T5_76594, NM(254), SITE(113635))}; call(G.pen5_2429, undefined, t170206, uint32_t(5)); }); double t_76597 = Jmod(num(get(K_76592, NM(148), SITE(113636))), 16.0); double a2_76598 = std::sin((M_PI * num(({ const Value t170211[] = {Value((t_76597 / 5.0))}; call(G.clamp4_224, undefined, t170211, uint32_t(1)); })))); double b_76599 = std::sin((M_PI * num(({ const Value t170212[] = {Value(((t_76597 - 7.0) / 4.0))}; call(G.clamp4_224, undefined, t170212, uint32_t(1)); }))));
if ((a2_76598 > 0.02)) {
{
(void)({ const Value t170213 = P15_76596; ({ const Value t170214[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_76598)), Value(1.0), Value((1.6 * a2_76598))}), listed({Value(5.0), Value((1.4 * a2_76598)), Value(7.0), Value(0.0)})}), ({ const Value t170215 = T5_76594; ({ const Value t170216[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t170215, NM(176), SITE(113637), t170216, uint32_t(1)); }); })}; invoke(t170213, NM(501), SITE(113638), t170214, uint32_t(2)); }); });
{ double e_76600 = 0.0;
for (; (e_76600 < 6.0); (e_76600 = (e_76600 + 1.0))) {
{
const Value t170220 = listOf(({ Value t170218 = get(K_76592, NM(148), SITE(113639)); double t170219 = e_76600; f61(t170218, Value(2.0), Value(t170219), get(q2_76593, NM(135), SITE(113640))); })); Value w_76601 = element(t170220, 0.0);
(void)({ Value t170228 = get(K_76592, NM(154), SITE(113641)); Value t170229 = ({ const Value t170221 = P15_76596; ({ const Value t170222[] = {Value(({ double t170223 = (4.0 + ((0.5 * std::sin((e_76600 * 2.4))) * num(w_76601))); (t170223 - (num(w_76601) * 0.8)); }))}; invoke(t170221, NM(108), SITE(113642), t170222, uint32_t(1)); }); }); Value t170230 = ({ const Value t170224 = P15_76596; ({ const Value t170225[] = {Value(((1.2 * a2_76598) + ((4.0 * a2_76598) * std::sin((num(w_76601) * 2.0)))))}; invoke(t170224, NM(256), SITE(113643), t170225, uint32_t(1)); }); }); double t170231 = ((0.3 + (0.9 * num(w_76601))) * m3_76595); Value t170232 = ({ const Value t170226 = K_76592; ({ const Value t170227[] = {get(get(K_76592, NM(186), SITE(113644)), NM(289), SITE(113645)), G.WHITE16_2662, Value((0.5 * num(get(get(K_76592, NM(186), SITE(113646)), NM(278), SITE(113647)))))}; invoke(t170226, NM(249), SITE(113648), t170227, uint32_t(3)); }); }); double t170233 = ((0.42 * a2_76598) * (1.0 - num(w_76601))); f68(t170228, t170229, t170230, t170231, t170232, Value(t170233), Value(e_76600)); });
}
} }
}
}
if ((b_76599 > 0.02)) {
(void)({ const Value t170234 = P15_76596; ({ const Value t170235[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_76599))}), listed({Value((-3.4)), Value((3.4 * b_76599)), Value((-3.8)), Value((3.9 * b_76599))}), listed({Value((-1.6)), Value((4.1 * b_76599)), Value(0.0), Value((3.2 * b_76599))}), listed({Value(1.6), Value((4.1 * b_76599)), Value(3.8), Value((3.9 * b_76599))}), listed({Value(3.4), Value((3.2 * b_76599)), Value(0.6), Value((2.0 * b_76599))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t170236 = T5_76594; ({ const Value t170237[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t170236, NM(176), SITE(113649), t170237, uint32_t(1)); }); })}; invoke(t170234, NM(501), SITE(113650), t170235, uint32_t(2)); }); });
}
return undefined;
}
// whitebirds 85807
Value w12466(const Call& c) { (void)c;     Value K_76730 = c[0]; Value q2_76731 = c[1]; Value T5_76732 = c[2]; 
double n3_76733 = (5.0 + double(i32((num(({ const Value t170643 = T5_76732; ({ const Value t170644[] = {Value(1.0)}; invoke(t170643, NM(152), SITE(113931), t170644, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_76734 = 0.0;
for (; (j_76734 < n3_76733); (j_76734 = (j_76734 + 1.0))) {
(void)({ const Value t170646 = K_76730; ({ const Value t170647[] = {(less(({ const Value t170648 = T5_76732; ({ const Value t170649[] = {Value((40.0 + j_76734))}; invoke(t170648, NM(152), SITE(113932), t170649, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8134) : TX(604)), ({ Value t170652 = get(q2_76731, NM(77), SITE(113933)); add(t170652, Value(((num(({ const Value t170650 = T5_76732; ({ const Value t170651[] = {Value((3.0 + j_76734))}; invoke(t170650, NM(152), SITE(113934), t170651, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t170655 = get(q2_76731, NM(133), SITE(113935)); (num(t170655) - (3.0 * num(({ const Value t170653 = T5_76732; ({ const Value t170654[] = {Value((14.0 + j_76734))}; invoke(t170653, NM(152), SITE(113936), t170654, uint32_t(1)); }); })))); })), made(SHAPE(1674), {Value((less(({ const Value t170656 = T5_76732; ({ const Value t170657[] = {Value((24.0 + j_76734))}; invoke(t170656, NM(152), SITE(113937), t170657, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8426)})}; invoke(t170646, NM(973), SITE(113938), t170647, uint32_t(4)); }); });
} }
return undefined;
}
// low5 86447
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value w_77033 = c[0]; Value X_77034 = c[1]; 
if (!truthy(({ Value t171456; t171456 = ({ const Value t171457 = w_77033; if (t171457.none()) goto L171455; get(t171457, NM(74), SITE(114494)); }); L171455: t171456; }))) {
return Value(0.0);
}
Value m3_77035 = ({ const Value t171458 = G.LOW6_2753; ({ const Value t171459[] = {w_77033}; invoke(t171458, NM(191), SITE(114495), t171459, uint32_t(1)); }); });
if (!truthy(m3_77035)) {
(void)({ const Value t171460 = G.LOW6_2753; ({ const Value t171461[] = {w_77033, (m3_77035 = construct(global(NM(412), SITE(114496)), nullptr, uint32_t(0)))}; invoke(t171460, NM(194), SITE(114497), t171461, uint32_t(2)); }); });
}
double k_77036 = std::floor((num(X_77034) / 2000.0));
Value l_77037 = ({ const Value t171462 = m3_77035; ({ const Value t171463[] = {Value(k_77036)}; invoke(t171462, NM(191), SITE(114498), t171463, uint32_t(1)); }); });
if (!truthy(l_77037)) {
{
if (less(get(m3_77035, NM(192), SITE(114499)), Value(60.0), 1)) {
(void)({ const Value t171464 = m3_77035; invoke(t171464, NM(193), SITE(114500), nullptr, uint32_t(0)); });
}
(void)({ const Value t171465 = m3_77035; ({ const Value t171466[] = {Value(k_77036), (l_77037 = ({ const Value t171471 = ({ const Value t171469 = ({ const Value t171467 = w_77033; ({ const Value t171468[] = {Value(((k_77036 * 2000.0) - 300.0)), Value(((k_77036 * 2000.0) + 2300.0)), TX(194)}; invoke(t171467, NM(74), SITE(114501), t171468, uint32_t(3)); }); }); ({ const Value t171470[] = {Value(function(w12523, "", 1, {}, 2))}; invoke(t171469, NM(52), SITE(114502), t171470, uint32_t(1)); }); }); ({ const Value t171472[] = {Value(function(w12524, "", 1, {}, 2))}; invoke(t171471, NM(16), SITE(114503), t171472, uint32_t(1)); }); }))}; invoke(t171465, NM(194), SITE(114504), t171466, uint32_t(2)); }); });
}
}
double o_77038 = 0.0;
for (Walk t171473(l_77037); t171473.next();) { const Value t171474 = listOf(t171473.now()); Value s2_77041 = element(t171474, 0.0); Value W9_77042 = element(t171474, 1.0);
(void)(o_77038 = ({ double t171476 = o_77038; Jmax(t171476, (1.0 - num(({ const Value t171475[] = {Value(std::fabs((num(X_77034) - num(s2_77041)))), W9_77042, add(W9_77042, Value(55.0))}; call(G.ease_227, undefined, t171475, uint32_t(3)); })))); }));
}
return Value(o_77038);
}
// function 87853
Value w12615(const Call& c) { (void)c;     Value __77699 = c[0]; Value e_77700 = c[1]; 
return listed({Value(((-66.0) + (num(e_77700) * 15.0))), Value((8.0 + (double(i32(num(e_77700)) & i32(1.0)) * 6.0)))});
}
// function 88139
Value w12646(const Call& c) { (void)c;     Value x_77901 = c[0]; 
return listed({listed({x_77901, Value((-0.5))}), listed({x_77901, Value(2.2)})});
}
// son 88351
Value w12669(const Call& c) { Globals& G = *now_; (void)c;     Value K_78061 = c[0]; Value q2_78062 = c[1]; Value T5_78063 = c[2]; 
Value P15_78064 = ({ const Value t174668[] = {K_78061, T5_78063}; call(G.S0_2779, undefined, t174668, uint32_t(2)); }); Value f3_78065 = get(T5_78063, NM(176), SITE(116188)); double w_78066 = (num(get(K_78061, NM(148), SITE(116189))) * 3.4);
{ double e_78067 = 0.0;
for (; (e_78067 < 2.0); (e_78067 = (e_78067 + 1.0))) {
{
(void)({ const Value t174670 = P15_78064; ({ const Value t174671[] = {listed({listed({Value((0.5 + (e_78067 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_78067 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_78067 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_78067 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_78067 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_78067 * 0.5))), Value(0.0)})}), ({ const Value t174672[] = {(truthy(e_78067) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_78065, undefined, t174672, uint32_t(1)); })}; invoke(t174670, NM(501), SITE(116190), t174671, uint32_t(2)); }); });
(void)({ const Value t174673 = P15_78064; ({ const Value t174674[] = {Value((0.42 + (e_78067 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t174675[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_78065, undefined, t174675, uint32_t(1)); }), Value(false)}; invoke(t174673, NM(107), SITE(116191), t174674, uint32_t(6)); }); });
}
} }
(void)({ const Value t174676 = K_78061; ({ const Value t174677[] = {get(q2_78062, NM(77), SITE(116192)), get(q2_78062, NM(133), SITE(116193)), ({ Obj* t174678 = object(5); copyInto(t174678, ({ const Value t174679 = K_78061; ({ const Value t174680[] = {get(q2_78062, NM(135), SITE(116194))}; invoke(t174679, NM(368), SITE(116195), t174680, uint32_t(1)); }); })); t174678->put(NM(138), TX(666)); t174678->put(NM(139), Value(1.0)); t174678->put(NM(98), Value(1.0)); t174678->put(NM(99), TX(8483)); Value{t174678}; })}; invoke(t174676, NM(151), SITE(116196), t174677, uint32_t(3)); }); });
(void)({ const Value t174681 = K_78061; ({ const Value t174682[] = {add(get(q2_78062, NM(77), SITE(116197)), Value(2.4)), get(q2_78062, NM(133), SITE(116198)), ({ Obj* t174683 = object(5); copyInto(t174683, ({ const Value t174684 = K_78061; ({ const Value t174685[] = {add(get(q2_78062, NM(135), SITE(116199)), Value(1.0))}; invoke(t174684, NM(368), SITE(116200), t174685, uint32_t(1)); }); })); t174683->put(NM(139), Value(1.0)); t174683->put(NM(138), TX(65)); t174683->put(NM(98), Value(1.0)); t174683->put(NM(99), TX(7493)); Value{t174683}; })}; invoke(t174681, NM(151), SITE(116201), t174682, uint32_t(3)); }); });
(void)({ const Value t174686 = P15_78064; ({ const Value t174687[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_78066))))})})}), ({ const Value t174688[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_78065, undefined, t174688, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_78063, NM(250), SITE(116202))))))}; invoke(t174686, NM(261), SITE(116203), t174687, uint32_t(3)); }); });
(void)({ const Value t174689 = P15_78064; ({ const Value t174690[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t174691[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_78065, undefined, t174691, uint32_t(1)); })}; invoke(t174689, NM(260), SITE(116204), t174690, uint32_t(2)); }); });
(void)({ const Value t174692 = K_78061; ({ const Value t174693[] = {add(get(q2_78062, NM(77), SITE(116205)), Value(4.4)), get(q2_78062, NM(133), SITE(116206)), ({ Obj* t174694 = object(2); copyInto(t174694, ({ const Value t174695 = K_78061; ({ const Value t174696[] = {add(get(q2_78062, NM(135), SITE(116207)), Value(2.0))}; invoke(t174695, NM(368), SITE(116208), t174696, uint32_t(1)); }); })); t174694->put(NM(139), Value((-1.0))); Value{t174694}; })}; invoke(t174692, NM(151), SITE(116209), t174693, uint32_t(3)); }); });
(void)({ const Value t174697 = P15_78064; ({ const Value t174698[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t174699[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_78065, undefined, t174699, uint32_t(1)); })}; invoke(t174697, NM(501), SITE(116210), t174698, uint32_t(2)); }); });
(void)({ const Value t174700 = P15_78064; ({ const Value t174701[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t174702[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_78065, undefined, t174702, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T5_78063, NM(250), SITE(116211))))))}; invoke(t174700, NM(261), SITE(116212), t174701, uint32_t(3)); }); });
for (Walk t174703(listed({Value((-1.0)), Value(1.0)})); t174703.next();) { Value d_78068 = t174703.now();
(void)({ const Value t174704 = K_78061; ({ const Value t174705[] = {Value((({ double t174706 = (num(get(q2_78062, NM(77), SITE(116213))) - 3.0); (t174706 + (num(d_78068) * 0.42)); }) + (0.16 * std::sin((w_78066 * 0.5))))), get(q2_78062, NM(133), SITE(116214)), ({ Obj* t174707 = object(3); copyInto(t174707, ({ const Value t174708 = K_78061; ({ const Value t174709[] = {add(add(get(q2_78062, NM(135), SITE(116215)), Value(5.0)), d_78068)}; invoke(t174708, NM(368), SITE(116216), t174709, uint32_t(1)); }); })); t174707->put(NM(139), ((std::sin((w_78066 * 0.25)) > 0.0) ? Value((-num(d_78068))) : d_78068)); t174707->put(NM(138), ((std::sin(num(add(Value((w_78066 * 0.5)), d_78068))) > 0.0) ? TX(1015) : TX(65))); Value{t174707}; })}; invoke(t174704, NM(151), SITE(116217), t174705, uint32_t(3)); }); });
}
return undefined;
}
// day14 88834
Value w12719(const Call& c) { (void)c;     Value e_78302 = c[0]; 
return Value(less(get(e_78302, NM(218), SITE(116569)), Value(0.6), 0));
}
// mixc3 90226
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value a2_78582 = c[0]; Value b_78583 = c[1]; Value t_78584 = c[2]; 
return listed({({ const Value t175686[] = {element(a2_78582, 0.0), element(b_78583, 0.0), t_78584}; call(G.mix3_225, undefined, t175686, uint32_t(3)); }), ({ const Value t175687[] = {element(a2_78582, 1.0), element(b_78583, 1.0), t_78584}; call(G.mix3_225, undefined, t175687, uint32_t(3)); }), ({ const Value t175688[] = {element(a2_78582, 2.0), element(b_78583, 2.0), t_78584}; call(G.mix3_225, undefined, t175688, uint32_t(3)); })});
}
// q 90245
Value w12833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_78588 = c[0]; Value a2_78589 = c[1]; 
return ({ const Value t175694[] = {(truthy(get(self, NM(140), SITE(116868))) ? listed({Value(((num(element(v_78588, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_78588, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_78588, 2.0)) * 0.25) + 17.0))}) : v_78588), a2_78589}; call(G.css3_2875, undefined, t175694, uint32_t(2)); });
}
// css4 90720
Value w12886(const Call& c) { (void)c;     Value q2_78906 = c[0]; 
return glue({TX(2448), Value(double(i32(num(element(q2_78906, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_78906, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_78906, 2.0))) | i32(0.0))), TX(21)});
}
// remember 91571
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value w_79356 = c[0]; Value k_79357 = c[1]; Value make6_79358 = c[2]; 
Value m3_79359 = ({ const Value t177356 = G.places_2939; ({ const Value t177357[] = {w_79356}; invoke(t177356, NM(191), SITE(117724), t177357, uint32_t(1)); }); });
if (!truthy(m3_79359)) {
(void)({ const Value t177358 = G.places_2939; ({ const Value t177359[] = {w_79356, (m3_79359 = construct(global(NM(412), SITE(117725)), nullptr, uint32_t(0)))}; invoke(t177358, NM(194), SITE(117726), t177359, uint32_t(2)); }); });
}
Value q2_79360 = ({ const Value t177360 = m3_79359; ({ const Value t177361[] = {k_79357}; invoke(t177360, NM(191), SITE(117727), t177361, uint32_t(1)); }); });
if (!truthy(q2_79360)) {
{
if (less(get(m3_79359, NM(192), SITE(117728)), Value(24.0), 1)) {
(void)({ const Value t177362 = m3_79359; ({ const Value t177363[] = {get(({ const Value t177365 = ({ const Value t177364 = m3_79359; invoke(t177364, NM(458), SITE(117729), nullptr, uint32_t(0)); }); invoke(t177365, NM(514), SITE(117730), nullptr, uint32_t(0)); }), NM(515), SITE(117731))}; invoke(t177362, NM(516), SITE(117732), t177363, uint32_t(1)); }); });
}
(void)({ const Value t177366 = m3_79359; ({ const Value t177367[] = {k_79357, (q2_79360 = call(make6_79358, undefined, nullptr, uint32_t(0)))}; invoke(t177366, NM(194), SITE(117733), t177367, uint32_t(2)); }); });
}
}
return q2_79360;
}
// top 91583
Value w12993(const Call& c) { (void)c;   const Value h4_79362 = c.fn->held_()[0];  Value z_79369 = c[0]; 
return Value(({ Value t177374 = get(h4_79362, NM(444), SITE(117744)); (num(t177374) * (1.0 - (0.28 * Jpow((num(z_79369) / num(get(h4_79362, NM(153), SITE(117745)))), 2.0)))); }));
}
// pipe 93721
Value w13070(const Call& c) { (void)c;     Value B13_79557 = c[0]; Value y_79558 = c[1]; Value q2_79559 = c[2]; Value w_79560 = c[3]; 
(void)({ const Value t177694 = B13_79557; ({ const Value t177695[] = {listed({listed({Value((-6.0)), y_79558}), listed({Value(6.0), y_79558})}), q2_79559, w_79560}; invoke(t177694, NM(48), SITE(117990), t177695, uint32_t(3)); }); });
(void)({ const Value t177696 = B13_79557; ({ const Value t177697[] = {listed({listed({Value((-6.0)), add(y_79558, Value((num(w_79560) * 0.24)))}), listed({Value(6.0), add(y_79558, Value((num(w_79560) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_79560) * 0.16)), Value(0.7)}; invoke(t177696, NM(48), SITE(117991), t177697, uint32_t(4)); }); });
{ double x_79561 = (-5.0);
for (; (x_79561 < 6.0); (void)(x_79561 = (x_79561 + 3.4))) {
(void)({ const Value t177699 = B13_79557; ({ const Value t177700[] = {Value(x_79561), Value((num(y_79558) - (num(w_79560) * 0.7))), Value(0.16), Value((num(w_79560) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t177699, NM(107), SITE(117992), t177700, uint32_t(6)); }); });
} }
return undefined;
}
// farcity 94407
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value K_79736 = c[0]; Value i_79737 = c[1]; Value T5_79738 = c[2]; 
const Value t178093 = K_79736; needObject(t178093); Value c2_79739 = get(t178093, NM(154), SITE(118163)); Value L3_79740 = get(t178093, NM(186), SITE(118164)); Value m3_79741 = get(T5_79738, NM(250), SITE(118165)); Value X_79742 = get(T5_79738, NM(108), SITE(118166)); double R4_79744 = ((330.0 + (190.0 * num(f13114(1.0, i_79737)))) * num(m3_79741)); double H6_79745 = (R4_79744 * 0.42); Value y_79746 = add(get(T5_79738, NM(8), SITE(118167)), Value(2.0)); Value n3_79747 = get(L3_79740, NM(218), SITE(118168));
if ((({ Value t178094 = add(X_79742, Value((R4_79744 * 1.8))); less(t178094, get(get(K_79736, NM(107), SITE(118169)), NM(7), SITE(118170)), 0); }) || ({ double t178095 = (num(X_79742) - (R4_79744 * 1.8)); less(Value(t178095), get(K_79736, NM(315), SITE(118171)), 1); }))) {
return undefined;
}
if (less(n3_79747, Value(0.02), 1)) {
{
(void)({ const Value t178096 = c2_79739; invoke(t178096, NM(31), SITE(118172), nullptr, uint32_t(0)); });
(void)({ const Value t178097 = c2_79739; ({ const Value t178098[] = {X_79742, y_79746}; invoke(t178097, NM(195), SITE(118173), t178098, uint32_t(2)); }); });
(void)({ const Value t178099 = c2_79739; ({ const Value t178100[] = {Value(1.0), Value(0.16)}; invoke(t178099, NM(170), SITE(118174), t178100, uint32_t(2)); }); });
(void)({ const Value t178101[] = {K_79736, Value(0.0), Value(0.0), Value((R4_79744 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_79747)))}; call(G.glow3_2430, undefined, t178101, uint32_t(6)); });
(void)({ const Value t178102 = c2_79739; invoke(t178102, NM(38), SITE(118175), nullptr, uint32_t(0)); });
}
}

(void)f13115(1.0, MISSING, c2_79739, X_79742, R4_79744, y_79746, H6_79745);
(void)({ const Value t178111 = ({ const Value t178103 = K_79736; ({ const Value t178104[] = {({ const Value t178105 = K_79736; ({ const Value t178106[] = {({ const Value t178107 = K_79736; ({ const Value t178108[] = {({ const Value t178109 = L3_79740; ({ const Value t178110[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t178109, NM(282), SITE(118176), t178110, uint32_t(1)); }); }), get(L3_79740, NM(78), SITE(118177)), Value(0.3)}; invoke(t178107, NM(249), SITE(118178), t178108, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_79747)))}; invoke(t178105, NM(249), SITE(118179), t178106, uint32_t(3)); }); }), Value(0.8)}; invoke(t178103, NM(248), SITE(118180), t178104, uint32_t(2)); }); }); set(c2_79739, NM(25), t178111, SITE(118181)); t178111; });
(void)({ const Value t178112 = c2_79739; invoke(t178112, NM(176), SITE(118182), nullptr, uint32_t(0)); });
(void)({ const Value t178113 = c2_79739; invoke(t178113, NM(31), SITE(118183), nullptr, uint32_t(0)); });
(void)f13115(0.985, MISSING, c2_79739, X_79742, R4_79744, y_79746, H6_79745);
(void)({ const Value t178114 = c2_79739; invoke(t178114, NM(305), SITE(118184), nullptr, uint32_t(0)); });
if (less(n3_79747, Value(0.02), 1)) {
{
Value g_79754 = ({ const Value t178115 = c2_79739; ({ const Value t178116[] = {Value(0.0), Value((num(y_79746) - H6_79745)), Value(0.0), y_79746}; invoke(t178115, NM(280), SITE(118185), t178116, uint32_t(4)); }); });
(void)({ const Value t178117 = g_79754; ({ const Value t178118[] = {Value(0.0), ({ const Value t178119 = K_79736; ({ const Value t178120[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_79747)))}; invoke(t178119, NM(248), SITE(118186), t178120, uint32_t(2)); }); })}; invoke(t178117, NM(43), SITE(118187), t178118, uint32_t(2)); }); });
(void)({ const Value t178121 = g_79754; ({ const Value t178122[] = {Value(1.0), ({ const Value t178123 = K_79736; ({ const Value t178124[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_79747)))}; invoke(t178123, NM(248), SITE(118188), t178124, uint32_t(2)); }); })}; invoke(t178121, NM(43), SITE(118189), t178122, uint32_t(2)); }); });
(void)({ const Value t178125 = g_79754; set(c2_79739, NM(25), t178125, SITE(118190)); t178125; });
(void)({ const Value t178126 = c2_79739; ({ const Value t178127[] = {Value((num(X_79742) - R4_79744)), Value((num(y_79746) - H6_79745)), Value((2.0 * R4_79744)), Value(H6_79745)}; invoke(t178126, NM(44), SITE(118191), t178127, uint32_t(4)); }); });
}
}
{ Box* e_79755 = box(Value(0.0));
for (bool t178128 = false;; t178128 = true) { if (t178128) { e_79755 = box(e_79755->v); (e_79755->v = Value((num(e_79755->v) + 1.0)));
 } if (!less(e_79755->v, Value(15.0), 0)) break;
{
double u_79756 = (((num(add(e_79755->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_79757 = (Jpow(std::sin(std::acos(u_79756)), 0.86) * H6_79745); double h4_79758 = Jmin((top3_79757 * 0.82), ((30.0 + ((110.0 * num(({ const Value t178129[] = {get(i_79737, NM(131), SITE(118192)), e_79755->v, Value(2.0)}; call(G.hash_228, undefined, t178129, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_79756))))) * num(m3_79741))); double w_79759 = ((14.0 + (14.0 * num(({ const Value t178130[] = {get(i_79737, NM(131), SITE(118193)), e_79755->v, Value(3.0)}; call(G.hash_228, undefined, t178130, uint32_t(3)); })))) * num(m3_79741)); Value k_79760 = ({ Value t178132 = listed({TX(8643), TX(698), TX(2191), TX(2192), TX(2193)}); element(t178132, double(i32((num(({ const Value t178131[] = {get(i_79737, NM(131), SITE(118194)), e_79755->v, Value(4.0)}; call(G.hash_228, undefined, t178131, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_79761 = Jmax(16.0, (Jround(((h4_79758 / num(m3_79741)) / 12.0)) * 12.0)); double wm_79762 = Jmax(12.0, (Jround(((w_79759 / num(m3_79741)) / 4.0)) * 4.0));
(void)({ const Value t178133[] = {K_79736, glue({TX(8644), k_79760, TX(529), Value(wm_79762), TX(529), Value(hm_79761), TX(529), Value(Jmod(num(e_79755->v), 5.0))}), Value((wm_79762 * 1.4)), Value((-2.0)), Value((hm_79761 + 8.0)), add(X_79742, Value((u_79756 * R4_79744))), y_79746, m3_79741, Value(function(w13116, "", 1, {k_79760, Value(wm_79762), Value(hm_79761), Value(reinterpret_cast<uint64_t>(e_79755), 0)}, 2))}; call(G.lay_6725, undefined, t178133, uint32_t(9)); });
}
} }
(void)({ const Value t178140 = ({ const Value t178134 = K_79736; ({ const Value t178135[] = {({ const Value t178136 = K_79736; ({ const Value t178137[] = {({ const Value t178138 = L3_79740; ({ const Value t178139[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t178138, NM(282), SITE(118195), t178139, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_79747)))}; invoke(t178136, NM(249), SITE(118196), t178137, uint32_t(3)); }); })}; invoke(t178134, NM(248), SITE(118197), t178135, uint32_t(1)); }); }); set(c2_79739, NM(25), t178140, SITE(118198)); t178140; });
(void)({ const Value t178141 = c2_79739; ({ const Value t178142[] = {Value((num(X_79742) - R4_79744)), Value((num(y_79746) - (7.0 * num(m3_79741)))), Value((2.0 * R4_79744)), Value(9.0)}; invoke(t178141, NM(44), SITE(118199), t178142, uint32_t(4)); }); });
(void)({ const Value t178143 = c2_79739; invoke(t178143, NM(38), SITE(118200), nullptr, uint32_t(0)); });
(void)({ const Value t178150 = ({ const Value t178144 = K_79736; ({ const Value t178145[] = {({ const Value t178146 = K_79736; ({ const Value t178147[] = {({ const Value t178148 = L3_79740; ({ const Value t178149[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t178148, NM(282), SITE(118201), t178149, uint32_t(1)); }); }), G.WHITE21_3038, Value((0.3 * num(n3_79747)))}; invoke(t178146, NM(249), SITE(118202), t178147, uint32_t(3)); }); }), Value(0.6)}; invoke(t178144, NM(248), SITE(118203), t178145, uint32_t(2)); }); }); set(c2_79739, NM(173), t178150, SITE(118204)); t178150; });
(void)({ const double t178151 = 0.9; set(c2_79739, NM(177), Value(t178151), SITE(118205)); t178151; });
(void)f13115(1.0, MISSING, c2_79739, X_79742, R4_79744, y_79746, H6_79745);
(void)({ const Value t178152 = c2_79739; invoke(t178152, NM(178), SITE(118206), nullptr, uint32_t(0)); });
(void)({ const Value t178153 = c2_79739; invoke(t178153, NM(174), SITE(118207), nullptr, uint32_t(0)); });
for (Walk t178154(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t178154.next();) { Value u_79764 = t178154.now();
{ double e_79765 = 0.0;
for (; (e_79765 <= 10.0); (e_79765 = (e_79765 + 1.0))) {
{
double a2_79766 = (((e_79765 / 10.0) * M_PI) / 2.0); Value x_79767 = add(X_79742, Value(((num(u_79764) * R4_79744) * std::cos(a2_79766)))); double yy_79768 = (num(y_79746) - (Jpow(std::sin(a2_79766), 0.86) * H6_79745));
(void)({ const Value t178156 = c2_79739; const Value t178157 = element(t178156, (truthy(e_79765) ? TX(106) : TX(107))); ({ const Value t178158[] = {x_79767, Value(yy_79768)}; call(t178157, t178156, t178158, uint32_t(2)); }); });
}
} }
}
for (Walk t178159(listed({Value(0.4), Value(0.75)})); t178159.next();) { Value v_79769 = t178159.now();
{
double h4_79770 = (Jpow(std::sin(num(v_79769)), 0.86) * H6_79745);
(void)({ const Value t178160 = c2_79739; ({ const Value t178161[] = {Value((num(X_79742) - (R4_79744 * std::cos(num(v_79769))))), Value((num(y_79746) - h4_79770))}; invoke(t178160, NM(181), SITE(118208), t178161, uint32_t(2)); }); });
(void)({ const Value t178162 = c2_79739; ({ const Value t178163[] = {add(X_79742, Value((R4_79744 * std::cos(num(v_79769))))), Value((num(y_79746) - h4_79770))}; invoke(t178162, NM(180), SITE(118209), t178163, uint32_t(2)); }); });
}
}
(void)({ const Value t178170 = ({ const Value t178164 = K_79736; ({ const Value t178165[] = {({ const Value t178166 = K_79736; ({ const Value t178167[] = {({ const Value t178168 = L3_79740; ({ const Value t178169[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t178168, NM(282), SITE(118210), t178169, uint32_t(1)); }); }), G.WHITE21_3038, Value(0.3)}; invoke(t178166, NM(249), SITE(118211), t178167, uint32_t(3)); }); }), Value(0.3)}; invoke(t178164, NM(248), SITE(118212), t178165, uint32_t(2)); }); }); set(c2_79739, NM(173), t178170, SITE(118213)); t178170; });
(void)({ const double t178171 = 0.7; set(c2_79739, NM(177), Value(t178171), SITE(118214)); t178171; });
(void)({ const Value t178172 = c2_79739; invoke(t178172, NM(178), SITE(118215), nullptr, uint32_t(0)); });
if (less(get(L3_79740, NM(297), SITE(118216)), Value(0.1), 1)) {
{
(void)({ const Value t178175 = ({ const Value t178173 = K_79736; ({ const Value t178174[] = {G.WHITE21_3038, Value((0.7 * num(get(L3_79740, NM(297), SITE(118217)))))}; invoke(t178173, NM(248), SITE(118218), t178174, uint32_t(2)); }); }); set(c2_79739, NM(173), t178175, SITE(118219)); t178175; });
(void)({ const double t178176 = 2.0; set(c2_79739, NM(177), Value(t178176), SITE(118220)); t178176; });
(void)({ const Value t178177 = c2_79739; invoke(t178177, NM(174), SITE(118221), nullptr, uint32_t(0)); });
double a0_79771 = (less(get(L3_79740, NM(109), SITE(118222)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_79772 = 0.0;
for (; (e_79772 <= 8.0); (e_79772 = (e_79772 + 1.0))) {
{
double u_79773 = (a0_79771 + ((e_79772 / 8.0) * 0.45));
(void)({ const Value t178179 = c2_79739; ({ const Value t178180[] = {add(X_79742, Value(((std::cos(u_79773) * R4_79744) * 0.93))), Value((num(y_79746) - ((Jpow(std::sin(u_79773), 0.86) * H6_79745) * 0.93)))}; invoke(t178179, NM(180), SITE(118223), t178180, uint32_t(2)); }); });
}
} }
(void)({ const Value t178181 = c2_79739; invoke(t178181, NM(178), SITE(118224), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// massdriver 95800
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value K_80281 = c[0]; Value i_80282 = c[1]; Value T5_80283 = c[2]; 
Value P15_80284 = ({ const Value t179743[] = {K_80281, i_80282, T5_80283}; call(G.begin2_3094, undefined, t179743, uint32_t(3)); }); Value mat5_80285 = ({ const Value t179744[] = {K_80281, T5_80283}; call(G.matOf_3111, undefined, t179744, uint32_t(2)); }); const Value t179745 = K_80281; needObject(t179745); Value L3_80286 = get(t179745, NM(186), SITE(119154)); Value c2_80287 = get(t179745, NM(154), SITE(119155)); double W9_80288 = 360.0; Value l_80290 = ({ const Value t179746 = global(NM(169), SITE(119156)); ({ const Value t179747[] = {made(SHAPE(12), {Value(31.0)}), Value(function(w13203, "", 2, {Value(W9_80288)}, 2))}; invoke(t179746, NM(125), SITE(119157), t179747, uint32_t(2)); }); });
(void)({ const Value t179748 = P15_80284; ({ const Value t179749[] = {({ const Value t179752 = ({ const Value t179750 = l_80290; ({ const Value t179751[] = {Value(function(w13204, "", 2, {}, 2))}; invoke(t179750, NM(52), SITE(119158), t179751, uint32_t(1)); }); }); ({ const Value t179753[] = {Value(function(w13205, "", 1, {}, 2))}; invoke(t179752, NM(490), SITE(119159), t179753, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t179748, NM(261), SITE(119160), t179749, uint32_t(3)); }); });
(void)({ const Value t179754 = P15_80284; ({ const Value t179755[] = {listed({l_80290}), ({ const Value t179756 = T5_80283; ({ const Value t179757[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t179756, NM(255), SITE(119161), t179757, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_80284, NM(250), SITE(119162))))))}; invoke(t179754, NM(261), SITE(119163), t179755, uint32_t(3)); }); });
(void)({ const Value t179758 = P15_80284; ({ const Value t179759[] = {listed({l_80290}), null, Value(0.8)}; invoke(t179758, NM(261), SITE(119164), t179759, uint32_t(3)); }); });
for (Walk t179760(l_80290); t179760.next();) { const Value t179761 = listOf(t179760.now()); Value x_80300 = element(t179761, 0.0); Value y_80301 = element(t179761, 1.0);
{
(void)({ const Value t179762 = P15_80284; ({ const Value t179763[] = {Value((num(x_80300) - 1.4)), Value((num(y_80301) - 4.6)), Value(2.8), Value(9.2), ({ const Value t179764[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_80285, undefined, t179764, uint32_t(1)); })}; invoke(t179762, NM(107), SITE(119165), t179763, uint32_t(5)); }); });
}
}
double u_80291 = (truthy(get(K_80281, NM(541), SITE(119168))) ? 9.0 : (Jmod(num(({ Value t179765 = get(K_80281, NM(148), SITE(119166)); add(t179765, Value(Jmod(num(get(i_80282, NM(131), SITE(119167))), 17.0))); })), 17.0) / 2.4));
if ((u_80291 < 1.0)) {
{
double x_80302 = ((-W9_80288) + (((2.0 * W9_80288) * u_80291) * u_80291)); double y_80303 = f13202(x_80302, W9_80288);
(void)({ const Value t179768 = ({ const Value t179766 = K_80281; ({ const Value t179767[] = {G.CYAN2_3086, Value(0.95)}; invoke(t179766, NM(248), SITE(119169), t179767, uint32_t(2)); }); }); set(c2_80287, NM(25), t179768, SITE(119170)); t179768; });
(void)({ const Value t179769 = c2_80287; ({ const Value t179770[] = {Value((num(({ const Value t179771 = P15_80284; ({ const Value t179772[] = {Value(x_80302)}; invoke(t179771, NM(108), SITE(119171), t179772, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t179773 = P15_80284; ({ const Value t179774[] = {Value(y_80303)}; invoke(t179773, NM(256), SITE(119172), t179774, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t179769, NM(44), SITE(119173), t179770, uint32_t(4)); }); });
(void)({ const Value t179775[] = {K_80281, ({ const Value t179776 = P15_80284; ({ const Value t179777[] = {Value(x_80302)}; invoke(t179776, NM(108), SITE(119174), t179777, uint32_t(1)); }); }), ({ const Value t179778 = P15_80284; ({ const Value t179779[] = {Value(y_80303)}; invoke(t179778, NM(256), SITE(119175), t179779, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3086, Value(0.7)}; call(G.glow3_2430, undefined, t179775, uint32_t(6)); });
}
} else {
if ((u_80291 < 1.9)) {
{
double q2_80304 = (u_80291 - 1.0); double x_80305 = (W9_80288 + (q2_80304 * 900.0)); double y_80306 = (f13202(W9_80288, W9_80288) + (q2_80304 * 420.0));
(void)({ const Value t179782 = ({ const Value t179780 = K_80281; ({ const Value t179781[] = {G.WHITE23_3084, Value((1.0 - q2_80304))}; invoke(t179780, NM(248), SITE(119176), t179781, uint32_t(2)); }); }); set(c2_80287, NM(25), t179782, SITE(119177)); t179782; });
(void)({ const Value t179783 = c2_80287; ({ const Value t179784[] = {Value((num(({ const Value t179785 = P15_80284; ({ const Value t179786[] = {Value(x_80305)}; invoke(t179785, NM(108), SITE(119178), t179786, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t179787 = P15_80284; ({ const Value t179788[] = {Value(y_80306)}; invoke(t179787, NM(256), SITE(119179), t179788, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t179783, NM(44), SITE(119180), t179784, uint32_t(4)); }); });
}
}
}
(void)({ const Value t179789 = P15_80284; ({ const Value t179790[] = {Value(((-W9_80288) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t179791[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_80285, undefined, t179791, uint32_t(1)); })}; invoke(t179789, NM(107), SITE(119181), t179790, uint32_t(5)); }); });
(void)({ L3_80286; undefined; });
return undefined;
}
// maple 96631
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value d_80689 = c[0]; 
return ({ const Value t180697[] = {d_80689, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3151, undefined, t180697, uint32_t(5)); });
}
// chigi 96794
Value w13305(const Call& c) { (void)c;     Value K_80840 = c[0]; Value P15_80841 = c[1]; Value x_80842 = c[2]; Value R4_80843 = c[3]; Value y_80844 = c[4]; Value col_80845 = c[5]; Value t180979 = c[6]; if (t180979.undef()) t180979 = Value(1.0); Value k_80846 = t180979; 
(void)({ const Value t180980 = P15_80841; ({ const Value t180981[] = {({ const Value t180982 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t180983[] = {Value(function(w13306, "", 1, {x_80842, R4_80843, k_80846, y_80844}, 2))}; invoke(t180982, NM(490), SITE(119863), t180983, uint32_t(1)); }); }), col_80845, Value(Jmax(1.0, ({ double t180984 = (0.16 * num(k_80846)); (t180984 * num(get(P15_80841, NM(250), SITE(119864)))); })))}; invoke(t180980, NM(261), SITE(119865), t180981, uint32_t(3)); }); });
double n3_80847 = 5.0;
{ double i_80849 = 0.0;
for (; (i_80849 < n3_80847); (i_80849 = (i_80849 + 1.0))) {
(void)({ const Value t180986 = P15_80841; ({ const Value t180987[] = {Value(({ Value t180988 = add(x_80842, Value((((i_80849 - ((n3_80847 - 1.0) / 2.0)) * num(R4_80843)) * 0.34))); (num(t180988) - (0.3 * num(k_80846))); })), add(y_80844, Value(0.22)), Value((0.6 * num(k_80846))), Value((0.28 * num(k_80846))), col_80845, Value(less(get(P15_80841, NM(250), SITE(119866)), Value(8.0), 1))}; invoke(t180986, NM(107), SITE(119867), t180987, uint32_t(6)); }); });
} }
return undefined;
}
// crown2 96877
Value w13319(const Call& c) { (void)c;     Value n3_80936 = c[0]; Value wide4_80937 = c[1]; Value low9_80938 = c[2]; Value high4_80939 = c[3]; Value rx_80940 = c[4]; Value ry_80941 = c[5]; Value t181150 = c[6]; if (t181150.undef()) t181150 = Value(0.0); Value lay3_80942 = t181150; 
return Value(function(w13320, "", 1, {low9_80938, n3_80936, wide4_80937, lay3_80942, high4_80939, rx_80940, ry_80941}, 2));
}
// higan 96962
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81018 = c[0]; 
Value m3_81019 = Value(array());
{ double i_81020 = 0.0;
for (; (i_81020 < 5.0); (i_81020 = (i_81020 + 1.0))) {
{
double x_81021 = ((((i_81020 / 4.0) * 2.0) - 1.0) * 0.4); double y_81022 = (0.8 + (0.16 * num(({ const Value t181257[] = {s2_81018, Value(i_81020)}; call(G.hash_228, undefined, t181257, uint32_t(2)); }))));
(void)({ const Value t181258 = m3_81019; ({ const Value t181259[] = {({ const Value t181260[] = {Value((x_81021 * 0.8)), Value(0.0), Value(x_81021), Value(y_81022), Value(0.012), Value(0.01)}; call(G.stick3_2440, undefined, t181260, uint32_t(6)); })}; invoke(t181258, NM(2), SITE(119960), t181259, uint32_t(1)); }); });
{ double e_81023 = 0.0;
for (; (e_81023 < 5.0); (e_81023 = (e_81023 + 1.0))) {
{
double a2_81024 = ((-1.2) + ((2.4 * e_81023) / 4.0));
(void)({ const Value t181262 = m3_81019; ({ const Value t181263[] = {({ const Value t181264[] = {Value(x_81021), Value(y_81022), Value((x_81021 + (std::sin(a2_81024) * 0.16))), Value((y_81022 + (std::cos(a2_81024) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2440, undefined, t181264, uint32_t(6)); })}; invoke(t181262, NM(2), SITE(119961), t181263, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t181265[] = {m3_81019}; call(G.many3_2439, undefined, t181265, uint32_t(1)); });
}
// grove 99771
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value K_81593 = c[0]; Value i_81594 = c[1]; Value T5_81595 = c[2]; 
Value P15_81596 = ({ const Value t182258[] = {K_81593, T5_81595}; call(G.at7_3266, undefined, t182258, uint32_t(2)); }); Value s2_81597 = get(i_81594, NM(131), SITE(120436));
(void)({ const Value t182259[] = {K_81593, P15_81596, listed({listed({Value((-13.0)), Value(14.0), TX(2303)}), listed({Value((-7.0)), Value(20.0), TX(2372)}), listed({Value((-2.0)), Value(23.0), TX(2372)}), listed({Value(3.0), Value(21.0), TX(2372)}), listed({Value(8.0), Value(18.0), TX(2303)}), listed({Value(13.0), Value(15.0), TX(2372)}), listed({Value(17.0), Value(9.0), TX(8660)}), listed({Value((-18.0)), Value(9.0), TX(8660)})}), s2_81597}; call(G.trees_3271, undefined, t182259, uint32_t(4)); });
(void)f3657(K_81593, P15_81596, 2.0, 6.0, made(SHAPE(1954), {s2_81597, Value(false)}));
(void)({ const Value t182260[] = {K_81593, P15_81596, Value((-4.4)), Value(4.2), G.VERM_3144, Value(object())}; call(G.torii_3170, undefined, t182260, uint32_t(6)); });
(void)({ const Value t182261[] = {K_81593, P15_81596, Value(7.0), Value(1.8)}; call(G.lantern_3260, undefined, t182261, uint32_t(4)); });
return undefined;
}
// sawmill 100010
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value K_81777 = c[0]; Value i_81778 = c[1]; Value T5_81779 = c[2]; 
Value P15_81780 = ({ const Value t182792[] = {K_81777, T5_81779}; call(G.at7_3266, undefined, t182792, uint32_t(2)); }); Value f3_81781 = ({ const Value t182793[] = {K_81777}; call(G.near6_2426, undefined, t182793, uint32_t(1)); }); Value s2_81782 = get(i_81778, NM(131), SITE(120729));
(void)({ const Value t182794 = P15_81780; ({ const Value t182795[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t182796[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_81781, undefined, t182796, uint32_t(1)); })}; invoke(t182794, NM(107), SITE(120730), t182795, uint32_t(5)); }); });
(void)({ const Value t182797 = P15_81780; ({ const Value t182798[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t182799[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_81781, undefined, t182799, uint32_t(1)); })}; invoke(t182797, NM(107), SITE(120731), t182798, uint32_t(5)); }); });
(void)({ const Value t182800 = P15_81780; ({ const Value t182801[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t182802[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_81781, undefined, t182802, uint32_t(1)); })}; invoke(t182800, NM(260), SITE(120732), t182801, uint32_t(2)); }); });
{ double j_81783 = 0.0;
for (; (j_81783 < 3.0); (j_81783 = (j_81783 + 1.0))) {
{
double a2_81784 = ((-26.0) + (j_81783 * 5.2));
{ double y_81785 = 0.0;
for (; (y_81785 < 4.0); (y_81785 = (y_81785 + 1.0))) {
{ double e_81786 = 0.0;
for (; ({ double t182806 = e_81786; (t182806 < (5.0 - y_81785)); }); (e_81786 = (e_81786 + 1.0))) {
(void)({ const Value t182807 = P15_81780; ({ const Value t182808[] = {Value(({ double t182809 = (a2_81784 + (e_81786 * 0.92)); (t182809 + (y_81785 * 0.46)); })), Value((0.46 + (y_81785 * 0.8))), Value(0.45), ({ const Value t182810[] = {({ const Value t182811 = K_81777; ({ const Value t182812[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t182813[] = {s2_81782, Value(j_81783), Value(({ double t182814 = (y_81785 * 5.0); (t182814 + e_81786); }))}; call(G.hash_228, undefined, t182813, uint32_t(3)); })}; invoke(t182811, NM(249), SITE(120733), t182812, uint32_t(3)); }); })}; call(f3_81781, undefined, t182810, uint32_t(1)); })}; invoke(t182807, NM(246), SITE(120734), t182808, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_81787 = 0.0;
for (; (e_81787 < 4.0); (e_81787 = (e_81787 + 1.0))) {
{
double a2_81788 = (14.5 + (e_81787 * 3.4));
(void)({ const Value t182816 = P15_81780; ({ const Value t182817[] = {Value(a2_81788), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t182818 = T5_81779; ({ const Value t182819[] = {Value(e_81787)}; invoke(t182818, NM(152), SITE(120735), t182819, uint32_t(1)); }); })), ({ const Value t182820[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_81781, undefined, t182820, uint32_t(1)); })}; invoke(t182816, NM(107), SITE(120736), t182817, uint32_t(5)); }); });
(void)({ const Value t182821 = P15_81780; ({ const Value t182822[] = {({ const Value t182823 = global(NM(169), SITE(120737)); ({ const Value t182824[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13463, "", 2, {Value(a2_81788)}, 2))}; invoke(t182823, NM(125), SITE(120738), t182824, uint32_t(2)); }); }), ({ const Value t182825[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_81781, undefined, t182825, uint32_t(1)); }), Value(0.8)}; invoke(t182821, NM(261), SITE(120739), t182822, uint32_t(3)); }); });
}
} }
(void)({ const Value t182826[] = {K_81777, add(get(i_81778, NM(77), SITE(120740)), Value(4.0)), Value((num(get(i_81778, NM(133), SITE(120741))) - 3.0)), TX(2388), Value(1.0), s2_81782}; call(G.park3_3269, undefined, t182826, uint32_t(6)); });
(void)({ const Value t182827[] = {K_81777, P15_81780, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_81782}; call(G.steam_3208, undefined, t182827, uint32_t(8)); });
return undefined;
}
// boat3 100573
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value K_82168 = c[0]; Value P15_82169 = c[1]; Value s2_82170 = c[2]; Value q2_82171 = c[3]; 
Value b_82172 = ({ Value t184056 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t184056, ({ const Value t184055[] = {s2_82170, Value(3.0)}; call(G.mod2_3213, undefined, t184055, uint32_t(2)); })); });
(void)({ const Value t184057 = P15_82169; ({ const Value t184058[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t184059[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_82171, undefined, t184059, uint32_t(1)); })}; invoke(t184057, NM(501), SITE(121369), t184058, uint32_t(2)); }); });
(void)({ const Value t184060 = P15_82169; ({ const Value t184061[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t184062[] = {b_82172}; call(q2_82171, undefined, t184062, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_82169, NM(250), SITE(121370))))))}; invoke(t184060, NM(261), SITE(121371), t184061, uint32_t(3)); }); });
(void)({ const Value t184063 = P15_82169; ({ const Value t184064[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t184065[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_82171, undefined, t184065, uint32_t(1)); })}; invoke(t184063, NM(107), SITE(121372), t184064, uint32_t(5)); }); });
(void)({ const Value t184066 = P15_82169; ({ const Value t184067[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t184068[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_82171, undefined, t184068, uint32_t(1)); }), Value(false)}; invoke(t184066, NM(107), SITE(121373), t184067, uint32_t(6)); }); });
(void)({ const Value t184069 = P15_82169; ({ const Value t184070[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t184071[] = {b_82172}; call(q2_82171, undefined, t184071, uint32_t(1)); }), Value(false)}; invoke(t184069, NM(107), SITE(121374), t184070, uint32_t(6)); }); });
(void)({ const Value t184072 = P15_82169; ({ const Value t184073[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t184074[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_82171, undefined, t184074, uint32_t(1)); }), Value(1.0)}; invoke(t184072, NM(261), SITE(121375), t184073, uint32_t(3)); }); });
{ double e_82173 = 0.0;
for (; (e_82173 < 4.0); (e_82173 = (e_82173 + 1.0))) {
(void)({ const Value t184076 = P15_82169; ({ const Value t184077[] = {Value(((-3.6) + (e_82173 * 1.1))), Value((3.4 + (0.33 * e_82173))), Value(0.22), ({ const Value t184078 = K_82168; ({ const Value t184079[] = {({ const Value t184080 = K_82168; ({ const Value t184081[] = {({ const Value t184082 = get(K_82168, NM(186), SITE(121376)); ({ const Value t184083[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t184082, NM(282), SITE(121377), t184083, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t184084[] = {K_82168}; call(G.eve3_3159, undefined, t184084, uint32_t(1)); })}; invoke(t184080, NM(249), SITE(121378), t184081, uint32_t(3)); }); })}; invoke(t184078, NM(248), SITE(121379), t184079, uint32_t(1)); }); }), Value(false)}; invoke(t184076, NM(246), SITE(121380), t184077, uint32_t(5)); }); });
} }
if (less(({ const Value t184085[] = {K_82168}; call(G.eve3_3159, undefined, t184085, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t184086[] = {K_82168, ({ const Value t184087 = P15_82169; ({ const Value t184088[] = {Value((-1.6))}; invoke(t184087, NM(108), SITE(121381), t184088, uint32_t(1)); }); }), ({ const Value t184089 = P15_82169; ({ const Value t184090[] = {Value(3.0)}; invoke(t184089, NM(256), SITE(121382), t184090, uint32_t(1)); }); }), Value((4.0 * num(get(P15_82169, NM(250), SITE(121383))))), G.WARM24_3140, Value((0.3 * num(({ const Value t184091[] = {K_82168}; call(G.eve3_3159, undefined, t184091, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t184086, uint32_t(6)); });
}
return undefined;
}
// foxes 100622
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value K_82224 = c[0]; Value P15_82225 = c[1]; Value x_82226 = c[2]; Value d_82227 = c[3]; 
for (Walk t184176(listed({Value((-1.0)), Value(1.0)})); t184176.next();) { Value e_82228 = t184176.now();
{
Value a2_82229 = add(x_82226, Value((num(e_82228) * 1.5))); Value f3_82230 = ({ const Value t184178 = ({ const Value t184177[] = {K_82224}; call(G.near6_2426, undefined, t184177, uint32_t(1)); }); ({ const Value t184179[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t184178, undefined, t184179, uint32_t(1)); }); });
(void)({ const Value t184180 = P15_82225; ({ const Value t184181[] = {Value((num(a2_82229) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t184183 = ({ const Value t184182[] = {K_82224}; call(G.near6_2426, undefined, t184182, uint32_t(1)); }); ({ const Value t184184[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t184183, undefined, t184184, uint32_t(1)); }); })}; invoke(t184180, NM(107), SITE(121424), t184181, uint32_t(5)); }); });
(void)({ const Value t184185 = P15_82225; ({ const Value t184186[] = {listed({listed({Value((num(a2_82229) - ((0.3 * num(e_82228)) * num(d_82227)))), Value(0.9)}), listed({Value((num(a2_82229) - ((0.5 * num(e_82228)) * num(d_82227)))), Value(1.5)}), listed({Value((num(a2_82229) - ((0.3 * num(e_82228)) * num(d_82227)))), Value(1.9)}), listed({Value((num(a2_82229) - ((0.16 * num(e_82228)) * num(d_82227)))), Value(1.5)}), listed({a2_82229, Value(1.7)}), listed({add(a2_82229, Value(((0.06 * num(e_82228)) * num(d_82227)))), Value(2.05)}), listed({add(a2_82229, Value(((0.14 * num(e_82228)) * num(d_82227)))), Value(1.94)}), listed({add(a2_82229, Value(((0.24 * num(e_82228)) * num(d_82227)))), Value(2.04)}), listed({add(a2_82229, Value(((0.4 * num(e_82228)) * num(d_82227)))), Value(1.76)}), listed({add(a2_82229, Value(((0.2 * num(e_82228)) * num(d_82227)))), Value(1.6)}), listed({add(a2_82229, Value(((0.24 * num(e_82228)) * num(d_82227)))), Value(0.9)})}), f3_82230}; invoke(t184185, NM(260), SITE(121425), t184186, uint32_t(2)); }); });
(void)({ const Value t184187 = P15_82225; ({ const Value t184188[] = {Value((num(a2_82229) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t184190 = ({ const Value t184189[] = {K_82224}; call(G.near6_2426, undefined, t184189, uint32_t(1)); }); ({ const Value t184191[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t184190, undefined, t184191, uint32_t(1)); }); }), Value(false)}; invoke(t184187, NM(107), SITE(121426), t184188, uint32_t(6)); }); });
}
}
return undefined;
}
// function 102386
Value w13708(const Call& c) { Globals& G = *now_; (void)c;     Value e_83318 = c[0]; 
return ({ const Value t186997 = ({ const Value t186995[] = {e_83318}; call(G.night8_3348, undefined, t186995, uint32_t(1)); }); !truthy(t186997) ? t186997 : ({ const Value t186996[] = {e_83318}; call(G.dry4_3352, undefined, t186996, uint32_t(1)); }); });
}
// species 102870
Value w13721(const Call& c) { (void)c;     Value r_83333 = c[0]; 
return (less(r_83333, Value(0.4), 0) ? listed({TX(2335), Value(5.0), Value(9.0)}) : (less(r_83333, Value(0.7), 0) ? listed({TX(2372), Value(12.0), Value(22.0)}) : listed({TX(8660), Value(7.0), Value(12.0)})));
}
// near8 104163
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value w_83703 = c[0]; Value X_83704 = c[1]; 
if (truthy(get(w_83703, NM(117), SITE(123537)))) {
return G.NONE3_3437;
}
Value m3_83705 = ({ const Value t187642 = G.M3_3438; ({ const Value t187643[] = {w_83703}; invoke(t187642, NM(191), SITE(123538), t187643, uint32_t(1)); }); });
if (!truthy(m3_83705)) {
(void)({ const Value t187644 = G.M3_3438; ({ const Value t187645[] = {w_83703, (m3_83705 = construct(global(NM(412), SITE(123539)), nullptr, uint32_t(0)))}; invoke(t187644, NM(194), SITE(123540), t187645, uint32_t(2)); }); });
}
double k_83706 = std::floor((num(X_83704) / G.CELL10_3435));
Value l_83707 = ({ const Value t187646 = m3_83705; ({ const Value t187647[] = {Value(k_83706)}; invoke(t187646, NM(191), SITE(123541), t187647, uint32_t(1)); }); });
if (!truthy(l_83707)) {
{
if (less(get(m3_83705, NM(192), SITE(123542)), Value(400.0), 1)) {
(void)({ const Value t187648 = m3_83705; invoke(t187648, NM(193), SITE(123543), nullptr, uint32_t(0)); });
}
(void)({ const Value t187649 = m3_83705; ({ const Value t187650[] = {Value(k_83706), (l_83707 = ({ const Value t187651 = w_83703; ({ const Value t187652[] = {Value(({ double t187653 = (k_83706 * G.CELL10_3435); (t187653 - G.REACH4_3436); })), Value(({ double t187654 = ((k_83706 + 1.0) * G.CELL10_3435); (t187654 + G.REACH4_3436); })), TX(60)}; invoke(t187651, NM(74), SITE(123544), t187652, uint32_t(3)); }); }))}; invoke(t187649, NM(194), SITE(123545), t187650, uint32_t(2)); }); });
}
}
return l_83707;
}
// strut 104780
Value w13839(const Call& c) { Globals& G = *now_; (void)c;     Value L3_83771 = c[0]; Value a2_83772 = c[1]; Value p_83773 = c[2]; Value q2_83774 = c[3]; Value w_83775 = c[4]; Value c2_83776 = c[5]; 

(void)({ const Value t187764 = L3_83771; ({ const Value t187765[] = {f13840(p_83773, Value(0.0), Value((-num(w_83775))), 0.0, a2_83772), f13840(p_83773, Value(0.0), w_83775, 0.0, a2_83772), f13840(q2_83774, Value(0.0), w_83775, 0.0, a2_83772), f13840(q2_83774, Value(0.0), Value((-num(w_83775))), 0.0, a2_83772), c2_83776, Value(3.0)}; invoke(t187764, NM(1650), SITE(123629), t187765, uint32_t(6)); }); });
(void)({ const Value t187766 = L3_83771; ({ const Value t187767[] = {f13840(p_83773, Value((-num(w_83775))), Value(0.0), 0.0, a2_83772), f13840(p_83773, w_83775, Value(0.0), 0.0, a2_83772), f13840(q2_83774, w_83775, Value(0.0), 0.0, a2_83772), f13840(q2_83774, Value((-num(w_83775))), Value(0.0), 0.0, a2_83772), ({ const Value t187768[] = {c2_83776, Value(0.82)}; call(G.dim4_3477, undefined, t187768, uint32_t(2)); }), Value(3.0)}; invoke(t187766, NM(1650), SITE(123630), t187767, uint32_t(6)); }); });
return undefined;
}
// lodge 104794
Value w13842(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83792 = c[0]; Value sc_83793 = c[1]; Value L3_83794 = c[2]; Value i_83795 = c[3]; 
const Value t187799 = T5_83792; needObject(t187799); Value a2_83796 = get(t187799, NM(120), SITE(123636)); Value box10_83797 = get(t187799, NM(107), SITE(123637)); Value m3_83798 = get(i_83795, NM(77), SITE(123638)); Value M7_83799 = get(G.THATCH2_606, NM(580), SITE(123639)); Value R4_83800 = get(G.THATCH2_606, NM(214), SITE(123640)); Value reed3_83801 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood4_83804 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r_83812 = 0.0;
for (; (r_83812 < 2.0); (r_83812 = (r_83812 + 1.0))) {
{
const Value t187801 = listOf(element(R4_83800, r_83812)); Value x02_83813 = element(t187801, 0.0); Value o0_83814 = element(t187801, 1.0); Value y02_83815 = element(t187801, 2.0); const Value t187802 = listOf(element(R4_83800, (r_83812 + 1.0))); Value x12_83816 = element(t187802, 0.0); Value o1_83817 = element(t187802, 1.0); Value y12_83818 = element(t187802, 2.0); double N8_83819 = 6.0;
for (Walk t187803(listed({Value((-1.0)), Value(1.0)})); t187803.next();) { Value e_83820 = t187803.now();
{
{ double n3_83821 = 0.0;
for (; (n3_83821 < N8_83819); (n3_83821 = (n3_83821 + 1.0))) {
{
double u_83822 = (((n3_83821 / N8_83819) * 2.0) - 1.0); double v_83823 = ((((n3_83821 + 1.0) / N8_83819) * 2.0) - 1.0); Value c2_83824 = f13843(({ const Value t187805[] = {reed3_83801, Value(({ double t187808 = f13844(({ double t187807 = ({ double t187806 = n3_83821; (t187806 + (r_83812 * 7.0)); }); (t187807 + (less(e_83820, Value(0.0), 1) ? 3.0 : 0.0)); })); (t187808 * (less(e_83820, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3477, undefined, t187805, uint32_t(2)); }), sc_83793);
(void)({ const Value t187809 = L3_83794; ({ const Value t187810[] = {({ const Value t187811[] = {add(m3_83798, Value((u_83822 * num(x02_83813)))), add(M7_83799, Value((num(e_83820) * num(o0_83814)))), y02_83815}; call(a2_83796, undefined, t187811, uint32_t(3)); }), ({ const Value t187812[] = {add(m3_83798, Value((v_83823 * num(x02_83813)))), add(M7_83799, Value((num(e_83820) * num(o0_83814)))), y02_83815}; call(a2_83796, undefined, t187812, uint32_t(3)); }), ({ const Value t187813[] = {add(m3_83798, Value((v_83823 * num(x12_83816)))), add(M7_83799, Value((num(e_83820) * num(o1_83817)))), y12_83818}; call(a2_83796, undefined, t187813, uint32_t(3)); }), ({ const Value t187814[] = {add(m3_83798, Value((u_83822 * num(x12_83816)))), add(M7_83799, Value((num(e_83820) * num(o1_83817)))), y12_83818}; call(a2_83796, undefined, t187814, uint32_t(3)); }), c2_83824, Value(3.0)}; invoke(t187809, NM(1650), SITE(123641), t187810, uint32_t(6)); }); });
}
} }
{ double n3_83825 = 0.0;
for (; (n3_83825 < 3.0); (n3_83825 = (n3_83825 + 1.0))) {
{
double u_83826 = (((n3_83825 / 3.0) * 2.0) - 1.0); double v_83827 = ((((n3_83825 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t187816 = L3_83794; ({ const Value t187817[] = {({ const Value t187818[] = {add(m3_83798, Value((num(e_83820) * num(x02_83813)))), add(M7_83799, Value((u_83826 * num(o0_83814)))), y02_83815}; call(a2_83796, undefined, t187818, uint32_t(3)); }), ({ const Value t187819[] = {add(m3_83798, Value((num(e_83820) * num(x02_83813)))), add(M7_83799, Value((v_83827 * num(o0_83814)))), y02_83815}; call(a2_83796, undefined, t187819, uint32_t(3)); }), ({ const Value t187820[] = {add(m3_83798, Value((num(e_83820) * num(x12_83816)))), add(M7_83799, Value((v_83827 * num(o1_83817)))), y12_83818}; call(a2_83796, undefined, t187820, uint32_t(3)); }), ({ const Value t187821[] = {add(m3_83798, Value((num(e_83820) * num(x12_83816)))), add(M7_83799, Value((u_83826 * num(o1_83817)))), y12_83818}; call(a2_83796, undefined, t187821, uint32_t(3)); }), f13843(({ const Value t187822[] = {reed3_83801, Value(({ double t187824 = f13844((({ double t187823 = n3_83825; (t187823 + (r_83812 * 5.0)); }) + 2.0)); (t187824 * (less(e_83820, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim4_3477, undefined, t187822, uint32_t(2)); }), sc_83793), Value(3.0)}; invoke(t187816, NM(1650), SITE(123642), t187817, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t187825 = listOf(element(R4_83800, 0.0)); Value x_83805 = element(t187825, 0.0); Value o_83806 = element(t187825, 1.0); Value y_83807 = element(t187825, 2.0); double f3_83808 = (num(y_83807) - 0.34); Value d_83809 = listed({listed({Value((-num(x_83805))), Value((-num(o_83806)))}), listed({x_83805, Value((-num(o_83806)))}), listed({x_83805, o_83806}), listed({Value((-num(x_83805))), o_83806})});
{ double n3_83828 = 0.0;
for (; (n3_83828 < 4.0); (n3_83828 = (n3_83828 + 1.0))) {
{
Value p_83829 = element(d_83809, n3_83828); Value q2_83830 = element(d_83809, Jmod((n3_83828 + 1.0), 4.0));
(void)({ const Value t187827 = L3_83794; ({ const Value t187828[] = {({ const Value t187829[] = {add(m3_83798, element(p_83829, 0.0)), add(M7_83799, element(p_83829, 1.0)), Value(f3_83808)}; call(a2_83796, undefined, t187829, uint32_t(3)); }), ({ const Value t187830[] = {add(m3_83798, element(q2_83830, 0.0)), add(M7_83799, element(q2_83830, 1.0)), Value(f3_83808)}; call(a2_83796, undefined, t187830, uint32_t(3)); }), ({ const Value t187831[] = {add(m3_83798, element(q2_83830, 0.0)), add(M7_83799, element(q2_83830, 1.0)), y_83807}; call(a2_83796, undefined, t187831, uint32_t(3)); }), ({ const Value t187832[] = {add(m3_83798, element(p_83829, 0.0)), add(M7_83799, element(p_83829, 1.0)), y_83807}; call(a2_83796, undefined, t187832, uint32_t(3)); }), ({ const Value t187833[] = {reed3_83801, Value((truthy(double(i32(n3_83828) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim4_3477, undefined, t187833, uint32_t(2)); }), Value(3.0)}; invoke(t187827, NM(1650), SITE(123643), t187828, uint32_t(6)); }); });
}
} }
(void)({ const Value t187834 = L3_83794; ({ const Value t187835[] = {({ const Value t187836[] = {add(m3_83798, x_83805), Value((num(M7_83799) - num(o_83806))), Value(f3_83808)}; call(a2_83796, undefined, t187836, uint32_t(3)); }), ({ const Value t187837[] = {add(m3_83798, x_83805), add(M7_83799, o_83806), Value(f3_83808)}; call(a2_83796, undefined, t187837, uint32_t(3)); }), ({ const Value t187838[] = {Value((num(m3_83798) - num(x_83805))), add(M7_83799, o_83806), Value(f3_83808)}; call(a2_83796, undefined, t187838, uint32_t(3)); }), ({ const Value t187839[] = {Value((num(m3_83798) - num(x_83805))), Value((num(M7_83799) - num(o_83806))), Value(f3_83808)}; call(a2_83796, undefined, t187839, uint32_t(3)); }), listed({Value(112.0), Value(88.0), Value(64.0)}), Value(G.UNDER2_3479)}; invoke(t187834, NM(1650), SITE(123644), t187835, uint32_t(6)); }); });
(void)({ const Value t187840[] = {Value(((num(m3_83798) - num(element(element(R4_83800, 2.0), 0.0))) - 0.3)), add(add(m3_83798, element(element(R4_83800, 2.0), 0.0)), Value(0.3)), Value((num(M7_83799) - 0.5)), add(M7_83799, Value(0.5)), Value((num(element(element(R4_83800, 2.0), 2.0)) - 0.3)), add(element(element(R4_83800, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box10_83797, undefined, t187840, uint32_t(7)); });
for (Walk t187841(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t187841.next();) { Value s2_83831 = t187841.now();
{
(void)({ const Value t187842[] = {Value((num(add(m3_83798, s2_83831)) - 0.16)), add(add(m3_83798, s2_83831), Value(0.16)), Value((G.P13_3476 - 0.16)), Value((G.P13_3476 + 0.16)), Value(0.15), Value(f3_83808), wood4_83804}; call(box10_83797, undefined, t187842, uint32_t(7)); });
for (Walk t187843(listed({Value((-1.0)), Value(1.0)})); t187843.next();) { Value e_83832 = t187843.now();
(void)({ const Value t187844[] = {L3_83794, a2_83796, listed({add(m3_83798, s2_83831), Value(G.P13_3476), Value(2.6)}), listed({add(m3_83798, s2_83831), Value(({ double t187845 = G.P13_3476; (t187845 + (num(e_83832) * 1.7)); })), Value(f3_83808)}), Value(0.07), wood4_83804}; call(G.strut_3480, undefined, t187844, uint32_t(6)); });
}
}
}
return Value(f3_83808);
}
// function 105530
Value w13903(const Call& c) { (void)c;   const double a2_84252 = num(c.fn->held_()[0]);  Value t_84256 = c[0]; 
return Value(less(get(t_84256, NM(75), SITE(123997)), Value(a2_84252), 1));
}
// near10 105855
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value w_84561 = c[0]; Value X_84562 = c[1]; 
if (truthy(({ const Value t188892 = get(w_84561, NM(117), SITE(124231)); truthy(t188892) ? t188892 : get(get(w_84561, NM(78), SITE(124232)), NM(874), SITE(124233)); }))) {
return G.NONE5_3533;
}
Value m3_84563 = ({ const Value t188893 = G.M5_3534; ({ const Value t188894[] = {w_84561}; invoke(t188893, NM(191), SITE(124234), t188894, uint32_t(1)); }); });
if (!truthy(m3_84563)) {
(void)({ const Value t188895 = G.M5_3534; ({ const Value t188896[] = {w_84561, (m3_84563 = construct(global(NM(412), SITE(124235)), nullptr, uint32_t(0)))}; invoke(t188895, NM(194), SITE(124236), t188896, uint32_t(2)); }); });
}
double k_84564 = std::floor((num(X_84562) / G.CELL12_3532));
Value l_84565 = ({ const Value t188897 = m3_84563; ({ const Value t188898[] = {Value(k_84564)}; invoke(t188897, NM(191), SITE(124237), t188898, uint32_t(1)); }); });
if (!truthy(l_84565)) {
{
if (less(get(m3_84563, NM(192), SITE(124238)), Value(400.0), 1)) {
(void)({ const Value t188899 = m3_84563; invoke(t188899, NM(193), SITE(124239), nullptr, uint32_t(0)); });
}
(void)({ const Value t188900 = m3_84563; ({ const Value t188901[] = {Value(k_84564), (l_84565 = ({ const Value t188902 = w_84561; ({ const Value t188903[] = {Value((({ double t188904 = (k_84564 * G.CELL12_3532); (t188904 - G.REACH7_3531); }) - 2.0)), Value((({ double t188905 = ((k_84564 + 1.0) * G.CELL12_3532); (t188905 + G.REACH7_3531); }) + 2.0)), TX(47)}; invoke(t188902, NM(74), SITE(124240), t188903, uint32_t(3)); }); }))}; invoke(t188900, NM(194), SITE(124241), t188901, uint32_t(2)); }); });
}
}
return l_84565;
}
// tank 107141
Value w14016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84997 = c[0]; Value d_84998 = c[1]; Value t189671 = c[2]; if (t189671.undef()) t189671 = Value(13.0); Value h4_84999 = t189671; Value t189672 = c[3]; if (t189672.undef()) t189672 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_85000 = t189672; 
(void)({ const Value t189673 = self; ({ const Value t189674[] = {X_84997, d_84998}; invoke(t189673, NM(53), SITE(124635), t189674, uint32_t(2)); }); });
double r_85001 = 2.6;
for (Walk t189675(listed({Value((-1.7)), Value(1.7)})); t189675.next();) { Value a2_85002 = t189675.now();
for (Walk t189676(listed({Value((-1.7)), Value(1.7)})); t189676.next();) { Value e_85003 = t189676.now();
(void)({ const Value t189677 = self; ({ const Value t189678[] = {Value((num(add(X_84997, a2_85002)) - 0.2)), add(add(X_84997, a2_85002), Value(0.2)), Value((num(add(d_84998, e_85003)) - 0.2)), add(add(d_84998, e_85003), Value(0.2)), Value(0.0), h4_84999, ({ const Value t189679[] = {c2_85000, Value(0.84)}; call(G.dim8_3573, undefined, t189679, uint32_t(2)); })}; invoke(t189677, NM(107), SITE(124636), t189678, uint32_t(7)); }); });
}
}
for (Walk t189680(listed({Value((num(h4_84999) * 0.33)), Value((num(h4_84999) * 0.66))})); t189680.next();) { Value y_85004 = t189680.now();
(void)({ const Value t189681 = self; ({ const Value t189682[] = {Value((num(X_84997) - 1.8)), add(X_84997, Value(1.8)), Value((num(d_84998) - 1.8)), add(d_84998, Value(1.8)), y_85004, add(y_85004, Value(0.25)), ({ const Value t189683[] = {c2_85000, Value(0.78)}; call(G.dim8_3573, undefined, t189683, uint32_t(2)); })}; invoke(t189681, NM(107), SITE(124637), t189682, uint32_t(7)); }); });
}
{ double i_85005 = 0.0;
for (; (i_85005 < 8.0); (i_85005 = (i_85005 + 1.0))) {
{
double a2_85006 = ((((i_85005 + 0.5) / 8.0) * M_PI) * 2.0); double b_85007 = (a2_85006 + (M_PI / 4.0)); double f3_85009 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_85006 + 0.4))))));
if ((!truthy(get(self, NM(1750), SITE(124638))) && (std::sin(((a2_85006 + b_85007) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t189685 = self; ({ const Value t189686[] = {listed({f14017(a2_85006, r_85001, h4_84999, X_84997, d_84998), f14017(b_85007, r_85001, h4_84999, X_84997, d_84998), f14017(b_85007, r_85001, add(h4_84999, Value(3.0)), X_84997, d_84998), f14017(a2_85006, r_85001, add(h4_84999, Value(3.0)), X_84997, d_84998)}), ({ const Value t189687[] = {c2_85000, Value(f3_85009)}; call(G.dim8_3573, undefined, t189687, uint32_t(2)); })}; invoke(t189685, NM(674), SITE(124639), t189686, uint32_t(2)); }); });
(void)({ const Value t189688 = self; ({ const Value t189689[] = {listed({f14017(a2_85006, (r_85001 + 0.02), add(h4_84999, Value(2.2)), X_84997, d_84998), f14017(b_85007, (r_85001 + 0.02), add(h4_84999, Value(2.2)), X_84997, d_84998), f14017(b_85007, (r_85001 + 0.02), add(h4_84999, Value(2.7)), X_84997, d_84998), f14017(a2_85006, (r_85001 + 0.02), add(h4_84999, Value(2.7)), X_84997, d_84998)}), ({ const Value t189690[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_85009)}; call(G.dim8_3573, undefined, t189690, uint32_t(2)); })}; invoke(t189688, NM(674), SITE(124640), t189689, uint32_t(2)); }); });
(void)({ const Value t189691 = self; ({ const Value t189692[] = {listed({f14017(a2_85006, r_85001, add(h4_84999, Value(3.0)), X_84997, d_84998), f14017(b_85007, r_85001, add(h4_84999, Value(3.0)), X_84997, d_84998), f14017(b_85007, 0.2, add(h4_84999, Value(4.0)), X_84997, d_84998), f14017(a2_85006, 0.2, add(h4_84999, Value(4.0)), X_84997, d_84998)}), ({ const Value t189693[] = {c2_85000, Value((f3_85009 * 1.05))}; call(G.dim8_3573, undefined, t189693, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t189691, NM(674), SITE(124641), t189692, uint32_t(4)); }); });
}
} }
for (Walk t189694(listed({Value((-0.2)), Value(0.2)})); t189694.next();) { Value e_85013 = t189694.now();
(void)({ const Value t189695 = self; ({ const Value t189696[] = {add(add(X_84997, Value(1.95)), e_85013), Value((num(d_84998) - 1.95)), Value(0.0), h4_84999, Value(0.05), get(G.C2_3574, NM(1748), SITE(124642))}; invoke(t189695, NM(478), SITE(124643), t189696, uint32_t(6)); }); });
}
{ double i_85014 = 0.0;
for (; ({ double t189698 = i_85014; (t189698 < (num(h4_84999) / 0.8)); }); (i_85014 = (i_85014 + 1.0))) {
(void)({ const Value t189699 = self; ({ const Value t189700[] = {add(X_84997, Value(1.75)), add(X_84997, Value(2.15)), Value((0.4 + (i_85014 * 0.8))), Value((0.45 + (i_85014 * 0.8))), Value((num(d_84998) - 1.95)), get(G.C2_3574, NM(1748), SITE(124644))}; invoke(t189699, NM(356), SITE(124645), t189700, uint32_t(6)); }); });
} }
return undefined;
}
// bus 107189
Value w14020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85034 = c[0]; Value d_85035 = c[1]; Value c2_85036 = c[2]; Value t189748 = c[3]; if (t189748.undef()) t189748 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_85037 = t189748; Value t189749 = c[4]; if (t189749.undef()) t189749 = Value(9.0); Value people9_85038 = t189749; 
(void)({ const Value t189750 = self; ({ const Value t189751[] = {add(X_85034, Value(4.0)), d_85035}; invoke(t189750, NM(53), SITE(124662), t189751, uint32_t(2)); }); });
double L3_85039 = 8.6; Value D10_85040 = add(d_85035, Value(2.3));
(void)({ const Value t189752 = self; ({ const Value t189753[] = {X_85034, add(X_85034, Value(L3_85039)), d_85035, D10_85040, Value(0.5), Value(2.85), c2_85036}; invoke(t189752, NM(107), SITE(124663), t189753, uint32_t(7)); }); });
(void)({ const Value t189754 = self; ({ const Value t189755[] = {X_85034, add(X_85034, Value(L3_85039)), Value(1.25), Value(1.42), Value((num(d_85035) - 0.015)), trim_85037}; invoke(t189754, NM(356), SITE(124664), t189755, uint32_t(6)); }); });
(void)({ const Value t189756 = self; ({ const Value t189757[] = {X_85034, add(X_85034, Value(L3_85039)), Value(2.5), Value(2.7), Value((num(d_85035) - 0.015)), ({ const Value t189758[] = {trim_85037, Value(0.92)}; call(G.dim8_3573, undefined, t189758, uint32_t(2)); })}; invoke(t189756, NM(356), SITE(124665), t189757, uint32_t(6)); }); });
{ double i_85041 = 0.0;
for (; (i_85041 < 7.0); (i_85041 = (i_85041 + 1.0))) {
(void)({ const Value t189760 = self; ({ const Value t189761[] = {({ Value t189762 = add(X_85034, Value(0.4)); add(t189762, Value((i_85041 * 1.02))); }), ({ Value t189763 = add(X_85034, Value(1.26)); add(t189763, Value((i_85041 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_85035) - 0.02)), ((Jmod(i_85041, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3574, NM(281), SITE(124666)))}; invoke(t189760, NM(356), SITE(124667), t189761, uint32_t(6)); }); });
} }
(void)({ const Value t189764 = self; ({ const Value t189765[] = {Value((num(add(X_85034, Value(L3_85039))) - 1.0)), Value((num(add(X_85034, Value(L3_85039))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_85035) - 0.025)), ({ const Value t189766[] = {c2_85036, Value(0.72)}; call(G.dim8_3573, undefined, t189766, uint32_t(2)); })}; invoke(t189764, NM(356), SITE(124668), t189765, uint32_t(6)); }); });
(void)({ const Value t189767 = self; ({ const Value t189768[] = {Value((num(X_85034) - 0.015)), add(d_85035, Value(0.15)), Value((num(D10_85040) - 0.15)), Value(1.5), Value(2.45), ({ const Value t189769[] = {get(G.C2_3574, NM(281), SITE(124669)), Value(0.9)}; call(G.dim8_3573, undefined, t189769, uint32_t(2)); })}; invoke(t189767, NM(109), SITE(124670), t189768, uint32_t(6)); }); });
(void)({ const Value t189770 = self; ({ const Value t189771[] = {Value((num(X_85034) - 0.02)), add(d_85035, Value(0.1)), add(d_85035, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t189770, NM(109), SITE(124671), t189771, uint32_t(6)); }); });
(void)({ const Value t189772 = self; ({ const Value t189773[] = {Value((num(X_85034) - 0.02)), Value((num(D10_85040) - 0.4)), Value((num(D10_85040) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t189772, NM(109), SITE(124672), t189773, uint32_t(6)); }); });
(void)({ const Value t189774 = self; ({ const Value t189775[] = {add(add(X_85034, Value(L3_85039)), Value(0.015)), add(d_85035, Value(0.12)), Value((num(D10_85040) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3574, NM(281), SITE(124673))}; invoke(t189774, NM(109), SITE(124674), t189775, uint32_t(6)); }); });
(void)({ const Value t189776 = self; ({ const Value t189777[] = {listed({add(X_85034, Value(1.7)), Value((num(add(X_85034, Value(L3_85039))) - 2.0))}), Value((num(d_85035) - 0.03)), Value(0.5)}; invoke(t189776, NM(1458), SITE(124675), t189777, uint32_t(3)); }); });
(void)({ const Value t189778 = self; ({ const Value t189779[] = {add(X_85034, Value(1.2)), d_85035, add(d_85035, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3574, NM(779), SITE(124676))}; invoke(t189778, NM(109), SITE(124677), t189779, uint32_t(6)); }); });
(void)({ const Value t189780 = self; ({ const Value t189781[] = {X_85034, add(X_85034, Value(L3_85039)), d_85035, D10_85040, Value(2.86), Value(2.86), ({ const Value t189782[] = {c2_85036, Value(1.05)}; call(G.dim8_3573, undefined, t189782, uint32_t(2)); })}; invoke(t189780, NM(434), SITE(124678), t189781, uint32_t(7)); }); });
for (Walk t189783(listed({add(d_85035, Value(0.1)), Value((num(D10_85040) - 0.1))})); t189783.next();) { Value e_85042 = t189783.now();
{
(void)({ const Value t189784 = self; ({ const Value t189785[] = {add(X_85034, Value(0.2)), Value(3.2), e_85042, Value((num(add(X_85034, Value(L3_85039))) - 0.4)), Value(3.2), e_85042, Value(0.04), get(G.C2_3574, NM(1748), SITE(124679))}; invoke(t189784, NM(603), SITE(124680), t189785, uint32_t(8)); }); });
{ double i_85043 = 0.0;
for (; (i_85043 < 6.0); (i_85043 = (i_85043 + 1.0))) {
(void)({ const Value t189787 = self; ({ const Value t189788[] = {({ Value t189789 = add(X_85034, Value(0.3)); add(t189789, Value((i_85043 * 1.55))); }), e_85042, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3574, NM(1748), SITE(124681))}; invoke(t189787, NM(478), SITE(124682), t189788, uint32_t(6)); }); });
} }
}
}
for (Walk t189790(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t189790.next();) { const Value t189791 = listOf(t189790.now()); Value e_85044 = element(t189791, 0.0); Value w_85045 = element(t189791, 1.0); Value h4_85046 = element(t189791, 2.0); Value q2_85047 = element(t189791, 3.0);
(void)({ const Value t189792 = self; ({ const Value t189793[] = {add(X_85034, e_85044), add(add(X_85034, e_85044), w_85045), add(d_85035, Value(1.0)), add(d_85035, Value(1.7)), Value(2.86), add(Value(2.86), h4_85046), q2_85047}; invoke(t189792, NM(107), SITE(124683), t189793, uint32_t(7)); }); });
}
{ double i_85048 = 0.0;
for (; less(Value(i_85048), people9_85038, 0); (i_85048 = (i_85048 + 1.0))) {
(void)({ const Value t189795 = self; ({ const Value t189796[] = {({ Value t189797 = add(X_85034, Value(0.55)); add(t189797, Value((i_85048 * 0.86))); }), add(d_85035, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t189795, NM(1682), SITE(124684), t189796, uint32_t(4)); }); });
} }
for (Walk t189798(listed({add(X_85034, Value(0.5)), add(X_85034, Value(0.85))})); t189798.next();) { Value q2_85049 = t189798.now();
(void)({ const Value t189799 = self; ({ const Value t189800[] = {q2_85049, add(D10_85040, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3574, NM(1748), SITE(124685))}; invoke(t189799, NM(478), SITE(124686), t189800, uint32_t(6)); }); });
}
return undefined;
}
// sheet 107324
Value w14029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85114 = c[0]; Value d_85115 = c[1]; Value w_85116 = c[2]; Value deep4_85117 = c[3]; Value c2_85118 = c[4]; Value t189963 = c[5]; if (t189963.undef()) t189963 = Value(2.3); Value y_85119 = t189963; 
(void)({ const Value t189964 = self; ({ const Value t189965[] = {add(X_85114, Value((num(w_85116) / 2.0))), d_85115}; invoke(t189964, NM(53), SITE(124769), t189965, uint32_t(2)); }); });
Value h4_85120 = listed({y_85119, add(y_85119, Value((0.25 * num(({ const Value t189966 = self; invoke(t189966, NM(152), SITE(124770), nullptr, uint32_t(0)); }))))), add(y_85119, Value(0.5)), add(y_85119, Value(0.35))}); Value bam_85121 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t189967 = self; ({ const Value t189968[] = {X_85114, d_85115, Value(0.0), element(h4_85120, 0.0), Value(0.07), bam_85121}; invoke(t189967, NM(478), SITE(124771), t189968, uint32_t(6)); }); });
(void)({ const Value t189969 = self; ({ const Value t189970[] = {add(X_85114, w_85116), d_85115, Value(0.0), element(h4_85120, 1.0), Value(0.07), bam_85121}; invoke(t189969, NM(478), SITE(124772), t189970, uint32_t(6)); }); });
(void)({ const Value t189971 = self; ({ const Value t189972[] = {X_85114, add(d_85115, deep4_85117), Value(0.0), element(h4_85120, 3.0), Value(0.07), bam_85121}; invoke(t189971, NM(478), SITE(124773), t189972, uint32_t(6)); }); });
(void)({ const Value t189973 = self; ({ const Value t189974[] = {add(X_85114, w_85116), add(d_85115, deep4_85117), Value(0.0), element(h4_85120, 2.0), Value(0.07), bam_85121}; invoke(t189973, NM(478), SITE(124774), t189974, uint32_t(6)); }); });
double m3_85122 = (({ Value t189975 = element(h4_85120, 0.0); Jmin(num(t189975), num(element(h4_85120, 1.0))); }) - 0.22);
(void)({ const Value t189976 = self; ({ const Value t189977[] = {listed({listed({Value((num(X_85114) - 0.15)), element(h4_85120, 0.0), Value((num(d_85115) - 0.1))}), listed({add(X_85114, Value((num(w_85116) / 2.0))), Value(m3_85122), Value((num(d_85115) - 0.15))}), listed({add(X_85114, Value((num(w_85116) / 2.0))), Value((m3_85122 + 0.3)), add(d_85115, deep4_85117)}), listed({Value((num(X_85114) - 0.15)), element(h4_85120, 3.0), add(d_85115, deep4_85117)})}), c2_85118, Value(3.0), Value(1.0)}; invoke(t189976, NM(674), SITE(124775), t189977, uint32_t(4)); }); });
(void)({ const Value t189978 = self; ({ const Value t189979[] = {listed({listed({add(X_85114, Value((num(w_85116) / 2.0))), Value(m3_85122), Value((num(d_85115) - 0.15))}), listed({add(add(X_85114, w_85116), Value(0.15)), element(h4_85120, 1.0), Value((num(d_85115) - 0.1))}), listed({add(add(X_85114, w_85116), Value(0.15)), element(h4_85120, 2.0), add(d_85115, deep4_85117)}), listed({add(X_85114, Value((num(w_85116) / 2.0))), Value((m3_85122 + 0.3)), add(d_85115, deep4_85117)})}), ({ const Value t189980[] = {c2_85118, Value(0.92)}; call(G.dim8_3573, undefined, t189980, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t189978, NM(674), SITE(124776), t189979, uint32_t(4)); }); });
(void)({ const Value t189981 = self; ({ const Value t189982[] = {listed({listed({Value((num(X_85114) - 0.15)), Value((num(element(h4_85120, 0.0)) - 0.22)), Value((num(d_85115) - 0.1))}), listed({add(X_85114, Value((num(w_85116) / 2.0))), Value((m3_85122 - 0.16)), Value((num(d_85115) - 0.15))}), listed({add(X_85114, Value((num(w_85116) / 2.0))), Value(m3_85122), Value((num(d_85115) - 0.15))}), listed({Value((num(X_85114) - 0.15)), element(h4_85120, 0.0), Value((num(d_85115) - 0.1))})}), ({ const Value t189983[] = {c2_85118, Value(0.8)}; call(G.dim8_3573, undefined, t189983, uint32_t(2)); })}; invoke(t189981, NM(674), SITE(124777), t189982, uint32_t(2)); }); });
(void)({ const Value t189984 = self; ({ const Value t189985[] = {listed({listed({add(X_85114, Value((num(w_85116) / 2.0))), Value((m3_85122 - 0.16)), Value((num(d_85115) - 0.15))}), listed({add(add(X_85114, w_85116), Value(0.15)), Value((num(element(h4_85120, 1.0)) - 0.2)), Value((num(d_85115) - 0.1))}), listed({add(add(X_85114, w_85116), Value(0.15)), element(h4_85120, 1.0), Value((num(d_85115) - 0.1))}), listed({add(X_85114, Value((num(w_85116) / 2.0))), Value(m3_85122), Value((num(d_85115) - 0.15))})}), ({ const Value t189986[] = {c2_85118, Value(0.76)}; call(G.dim8_3573, undefined, t189986, uint32_t(2)); })}; invoke(t189984, NM(674), SITE(124778), t189985, uint32_t(2)); }); });
return undefined;
}
// paint 109044
Value w14136(const Call& c) { (void)c;   const Value K_85705 = c.fn->held_()[0]; const Value B13_85732 = c.fn->held_()[1]; const Value kind3_85722 = c.fn->held_()[2]; const Value v_85717 = c.fn->held_()[3]; const Value o_85725 = c.fn->held_()[4];   
(void)({ const double t191788 = 1.0; set(get(K_85705, NM(154), SITE(125702)), NM(45), Value(t191788), SITE(125703)); t191788; });
if (truthy(B13_85732)) { (void)({ const Value t191789 = K_85705; ({ const Value t191790[] = {kind3_85722, get(K_85705, NM(77), SITE(125704)), get(v_85717, NM(133), SITE(125705)), o_85725}; invoke(t191789, NM(973), SITE(125706), t191790, uint32_t(4)); }); });
 } else { (void)({ const Value t191791 = K_85705; ({ const Value t191792[] = {get(K_85705, NM(77), SITE(125707)), get(v_85717, NM(133), SITE(125708)), o_85725}; invoke(t191791, NM(151), SITE(125709), t191792, uint32_t(3)); }); });
 }
return undefined;
}
// toFro2 109063
Value w14137(const Call& c) { (void)c;     Value X_85737 = c[0]; 
double m3_85738 = Jmod((Jmod(num(X_85737), 8000.0) + 8000.0), 8000.0);
return Value(((m3_85738 > 4000.0) ? (8000.0 - m3_85738) : m3_85738));
}
// rimAt 109076
Value w14139(const Call& c) { (void)c;     Value w_85742 = c[0]; Value X_85743 = c[1]; 
return ({ const Value t191794 = w_85742; ({ const Value t191795[] = {X_85743, Value(function(w14140, "", 1, {}, 2))}; invoke(t191794, NM(317), SITE(125710), t191795, uint32_t(2)); }); });
}
// own6 109554
Value w14155(const Call& c) { (void)c;     Value l_85794 = restArgs(c, 0); 
return ({ const Value t191840 = l_85794; ({ const Value t191841[] = {Value(function(w14156, "", 1, {}, 2))}; invoke(t191840, NM(16), SITE(125734), t191841, uint32_t(1)); }); });
}
// share6 109875
Value w14203(const Call& c) { Globals& G = *now_; (void)c;     Value t_86020 = c[0]; Value s2_86021 = c[1]; 
double v_86022 = G.BORE_3677;
for (Walk t192282(get(t_86020, NM(76), SITE(126069))); t192282.next();) { Value h4_86023 = t192282.now();
(void)(v_86022 = ({ double t192288 = v_86022; Jmax(t192288, num(({ const Value t192283[] = {Value(G.BORE_3677), ({ Value t192284 = G.SHARE2_3676; element(t192284, get(h4_86023, NM(56), SITE(126070))); }), Value(({ Value t192287 = ({ const Value t192285[] = {Value((num(s2_86021) - num(get(h4_86023, NM(120), SITE(126071))))), Value((-26.0)), Value(60.0)}; call(G.ease_227, undefined, t192285, uint32_t(3)); }); (num(t192287) * num(({ const Value t192286[] = {Value((num(get(h4_86023, NM(121), SITE(126072))) - num(s2_86021))), Value((-26.0)), Value(60.0)}; call(G.ease_227, undefined, t192286, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t192283, uint32_t(3)); }))); }));
}
return Value(v_86022);
}
// function 110325
Value w14306(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_86494 = c.fn->held_()[0]; const Value S110_86495 = c.fn->held_()[1]; const Value F6_86487 = c.fn->held_()[2]; const Value r0_86502 = c.fn->held_()[3]; const Value L3_86486 = c.fn->held_()[4]; const Value pt_86488 = c.fn->held_()[5]; const double l0_86501 = num(c.fn->held_()[6]); const double H6_86498 = num(c.fn->held_()[7]); const Value fine_86492 = c.fn->held_()[8]; const Value sc_86485 = c.fn->held_()[9]; const Value at15_86503 = c.fn->held_()[10]; const bool glass3_86500 = truthy(c.fn->held_()[11]); const Value q2_86484 = c.fn->held_()[12];  Value g_86551 = c[0]; Value n3_86552 = c[1]; 
if ((less(g_86551, S03_86494, 0) || less(g_86551, S110_86495, 3))) {
return undefined;
}
Value f3_86553 = ({ const Value t193098[] = {Value((num(g_86551) - 0.6))}; call(F6_86487, undefined, t193098, uint32_t(1)); }); Value e_86554 = ({ const Value t193099[] = {add(g_86551, Value(0.6))}; call(F6_86487, undefined, t193099, uint32_t(1)); }); double jl_86555 = (-7.7); Value jr_86556 = add(get(f3_86553, NM(1704), SITE(126539)), Value(0.7)); double G17_86557 = 5.6; Value c2_86558 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_86559 = f14292(f3_86553);
for (Walk t193100(listed({listed({f3_86553, Value(1.0)}), listed({e_86554, Value(0.94)})})); t193100.next();) { const Value t193101 = listOf(t193100.now()); Value p_86561 = element(t193101, 0.0); Value s2_86562 = element(t193101, 1.0);
{

(void)f14307(Value(l0_86501), Value(jl_86555), 0.0, H6_86498, c2_86558, L3_86486, pt_86488, p_86561, s2_86562);
(void)f14307(jr_86556, rr2_86559, 0.0, H6_86498, c2_86558, L3_86486, pt_86488, p_86561, s2_86562);
(void)f14307(Value(jl_86555), jr_86556, G17_86557, H6_86498, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_86486, pt_86488, p_86561, s2_86562);
}
}
for (Walk t193102(listed({listed({Value(jl_86555), Value(0.0), Value(jl_86555), Value(G17_86557), Value(0.7)}), listed({jr_86556, Value(0.0), jr_86556, Value(G17_86557), Value(0.62)}), listed({Value(jl_86555), Value(G17_86557), jr_86556, Value(G17_86557), Value(0.42)})})); t193102.next();) { const Value t193103 = listOf(t193102.now()); Value x02_86569 = element(t193103, 0.0); Value y02_86570 = element(t193103, 1.0); Value x12_86571 = element(t193103, 2.0); Value y12_86572 = element(t193103, 3.0); Value s2_86573 = element(t193103, 4.0);
(void)({ const Value t193104 = L3_86486; ({ const Value t193105[] = {({ const Value t193106[] = {f3_86553, x02_86569, y02_86570}; call(pt_86488, undefined, t193106, uint32_t(3)); }), ({ const Value t193107[] = {e_86554, x02_86569, y02_86570}; call(pt_86488, undefined, t193107, uint32_t(3)); }), ({ const Value t193108[] = {e_86554, x12_86571, y12_86572}; call(pt_86488, undefined, t193108, uint32_t(3)); }), ({ const Value t193109[] = {f3_86553, x12_86571, y12_86572}; call(pt_86488, undefined, t193109, uint32_t(3)); }), ({ const Value t193110[] = {c2_86558, s2_86573}; call(G.dim10_3671, undefined, t193110, uint32_t(2)); }), Value(18.0)}; invoke(t193104, NM(1650), SITE(126540), t193105, uint32_t(6)); }); });
}

(void)f14308((-0.9), 0.9, jl_86555, jr_86556, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_86487, g_86551, L3_86486, pt_86488);
(void)f14308((-0.33), 0.33, jl_86555, jr_86556, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_86487, g_86551, L3_86486, pt_86488);
if (truthy(fine_86492)) {
{
{ double x_86582 = jl_86555;
for (; ({ double t193112 = x_86582; (t193112 < (num(jr_86556) - 0.3)); }); (void)(x_86582 = (x_86582 + 1.2))) {
{
(void)({ double t193113 = x_86582; double t193114 = Jmin(num(jr_86556), (x_86582 + 0.6)); f14308((-0.9), (-0.5), t193113, Value(t193114), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_86487, g_86551, L3_86486, pt_86488); });
(void)({ double t193115 = Jmin(num(jr_86556), (x_86582 + 0.6)); double t193116 = Jmin(num(jr_86556), (x_86582 + 1.2)); f14308(0.5, 0.9, t193115, Value(t193116), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_86487, g_86551, L3_86486, pt_86488); });
}
} }
}
}
(void)({ const Value t193117 = sc_86485; ({ const Value t193118[] = {L3_86486, ({ const Value t193119[] = {Value((num(g_86551) - 0.98))}; call(F6_86487, undefined, t193119, uint32_t(1)); }), at15_86503, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t193117, NM(913), SITE(126541), t193118, uint32_t(10)); }); });
(void)({ const Value t193120 = sc_86485; ({ const Value t193121[] = {L3_86486, ({ const Value t193122[] = {Value((num(g_86551) - 0.9))}; call(F6_86487, undefined, t193122, uint32_t(1)); }), at15_86503, Value((num(jr_86556) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t193120, NM(913), SITE(126542), t193121, uint32_t(10)); }); });
if (glass3_86500) {
{
double h1_86583 = 9.9; double lo_86584 = (-8.85); Value ro_86585 = add(get(f3_86553, NM(1704), SITE(126543)), Value(1.85)); Value p_86586 = ({ const Value t193123[] = {Value((num(g_86551) - 1.5))}; call(F6_86487, undefined, t193123, uint32_t(1)); }); Value r_86587 = ({ const Value t193124[] = {add(g_86551, Value(1.5))}; call(F6_86487, undefined, t193124, uint32_t(1)); }); Value W9_86588 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t193125(listed({p_86586, r_86587})); t193125.next();) { Value m3_86593 = t193125.now();
{
(void)({ Value t193126 = listed({m3_86593, Value(lo_86584), Value(7.6)}); f14309(t193126, listed({m3_86593, ro_86585}), W9_86588, L3_86486, pt_86488, h1_86583); });
(void)({ const Value t193127 = L3_86486; ({ const Value t193128[] = {({ const Value t193129[] = {m3_86593, Value(lo_86584), Value((-1.6))}; call(pt_86488, undefined, t193129, uint32_t(3)); }), ({ const Value t193130[] = {m3_86593, Value((lo_86584 + 0.32)), Value((-1.6))}; call(pt_86488, undefined, t193130, uint32_t(3)); }), ({ const Value t193131[] = {m3_86593, Value((lo_86584 + 0.32)), Value(7.7)}; call(pt_86488, undefined, t193131, uint32_t(3)); }), ({ const Value t193132[] = {m3_86593, Value(lo_86584), Value(7.7)}; call(pt_86488, undefined, t193132, uint32_t(3)); }), W9_86588, Value(3.0)}; invoke(t193127, NM(1650), SITE(126544), t193128, uint32_t(6)); }); });
(void)({ const Value t193133 = L3_86486; ({ const Value t193134[] = {({ const Value t193135[] = {m3_86593, Value((num(ro_86585) - 0.32)), Value((-1.6))}; call(pt_86488, undefined, t193135, uint32_t(3)); }), ({ const Value t193136[] = {m3_86593, ro_86585, Value((-1.6))}; call(pt_86488, undefined, t193136, uint32_t(3)); }), ({ const Value t193137[] = {m3_86593, ro_86585, Value(7.7)}; call(pt_86488, undefined, t193137, uint32_t(3)); }), ({ const Value t193138[] = {m3_86593, Value((num(ro_86585) - 0.32)), Value(7.7)}; call(pt_86488, undefined, t193138, uint32_t(3)); }), W9_86588, Value(3.0)}; invoke(t193133, NM(1650), SITE(126545), t193134, uint32_t(6)); }); });
}
}
(void)({ Value t193140 = listed({p_86586, Value(lo_86584), Value((-1.6))}); Value t193141 = listed({r_86587, Value(lo_86584)}); f14309(t193140, t193141, ({ const Value t193139[] = {W9_86588, Value(0.84)}; call(G.dim10_3671, undefined, t193139, uint32_t(2)); }), L3_86486, pt_86488, h1_86583); });
(void)({ Value t193143 = listed({p_86586, ro_86585, Value((-1.6))}); Value t193144 = listed({r_86587, ro_86585}); f14309(t193143, t193144, ({ const Value t193142[] = {W9_86588, Value(0.74)}; call(G.dim10_3671, undefined, t193142, uint32_t(2)); }), L3_86486, pt_86488, h1_86583); });
(void)({ const Value t193145 = L3_86486; ({ const Value t193146[] = {({ const Value t193147[] = {p_86586, Value(lo_86584), Value(h1_86583)}; call(pt_86488, undefined, t193147, uint32_t(3)); }), ({ const Value t193148[] = {p_86586, ro_86585, Value(h1_86583)}; call(pt_86488, undefined, t193148, uint32_t(3)); }), ({ const Value t193149[] = {r_86587, ro_86585, Value(h1_86583)}; call(pt_86488, undefined, t193149, uint32_t(3)); }), ({ const Value t193150[] = {r_86587, Value(lo_86584), Value(h1_86583)}; call(pt_86488, undefined, t193150, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t193145, NM(1650), SITE(126546), t193146, uint32_t(6)); }); });
for (Walk t193151(listed({p_86586, r_86587})); t193151.next();) { Value m3_86594 = t193151.now();
{
Value m22_86595 = ({ const Value t193152[] = {({ Value t193153 = get(m3_86594, NM(77), SITE(126547)); add(t193153, Value((equal(m3_86594, p_86586) ? (-0.03) : 0.03))); })}; call(F6_86487, undefined, t193152, uint32_t(1)); });
(void)({ const Value t193154 = L3_86486; ({ const Value t193155[] = {({ const Value t193156[] = {m22_86595, Value(lo_86584), Value(7.95)}; call(pt_86488, undefined, t193156, uint32_t(3)); }), ({ const Value t193157[] = {m22_86595, ro_86585, Value(7.95)}; call(pt_86488, undefined, t193157, uint32_t(3)); }), ({ const Value t193158[] = {m22_86595, ro_86585, Value(8.25)}; call(pt_86488, undefined, t193158, uint32_t(3)); }), ({ const Value t193159[] = {m22_86595, Value(lo_86584), Value(8.25)}; call(pt_86488, undefined, t193159, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t193154, NM(1650), SITE(126548), t193155, uint32_t(6)); }); });
}
}
if ((({ Value t193160 = get(q2_86484, NM(109), SITE(126549)); equal(t193160, Value((truthy(n3_86552) ? (-1.0) : 1.0))); }) && (equal(n3_86552, Value(0.0)) || equal(n3_86552, Value((num(lengthOf(get(q2_86484, NM(1609), SITE(126550)), SITE(126551))) - 1.0)))))) {
{
Value s2_86596 = (truthy(n3_86552) ? r_86587 : p_86586);
(void)({ const Value t193161 = sc_86485; ({ const Value t193162[] = {L3_86486, s2_86596, at15_86503, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_86583), Value(3.0)}; invoke(t193161, NM(913), SITE(126552), t193162, uint32_t(10)); }); });
(void)({ const Value t193163 = sc_86485; ({ const Value t193164[] = {L3_86486, s2_86596, at15_86503, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_86583), Value(3.0)}; invoke(t193163, NM(913), SITE(126553), t193164, uint32_t(10)); }); });
(void)({ const Value t193165 = L3_86486; ({ const Value t193166[] = {({ const Value t193167[] = {s2_86596, Value((-5.8)), Value(10.2)}; call(pt_86488, undefined, t193167, uint32_t(3)); }), ({ const Value t193168[] = {s2_86596, Value(0.6), Value(10.2)}; call(pt_86488, undefined, t193168, uint32_t(3)); }), ({ const Value t193169[] = {s2_86596, Value(0.6), Value(11.25)}; call(pt_86488, undefined, t193169, uint32_t(3)); }), ({ const Value t193170[] = {s2_86596, Value((-5.8)), Value(11.25)}; call(pt_86488, undefined, t193170, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t193165, NM(1650), SITE(126554), t193166, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// ground 110495
Value w14345(const Call& c) { (void)c;   const Value g_86799 = c.fn->held_()[0];   
return Value((num(g_86799) - 0.6));
}
// stale 110717
Value w14423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87140 = c[0]; 
return Value((std::fabs(({ Value t193843 = ({ const Value t193839 = get(i_87140, NM(140), SITE(127029)); !t193839.none() ? t193839 : Value(0.0); }); (num(t193843) - num(({ const Value t193842 = ({ const Value t193840 = self; ({ const Value t193841[] = {get(i_87140, NM(108), SITE(127030))}; invoke(t193840, NM(3208), SITE(127031), t193841, uint32_t(1)); }); }); !t193842.none() ? t193842 : Value(0.0); }))); })) > 0.05));
}
// pack 110907
Value w14444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_87230 = get(self, NM(74), SITE(127267)); const Value t194040 = self; needObject(t194040); Value SW_87231 = get(t194040, NM(3209), SITE(127268)); Value SH3_87232 = get(t194040, NM(3210), SITE(127269));
double k_87233 = 1.0;
for (Walk t194041(l_87230); t194041.next();) { Value d_87234 = t194041.now();
(void)({ const Value t194043 = d_87234; Value t194042 = get(t194043, NM(2370), SITE(127270)); if (t194042.none()) { t194042 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_87234, NM(133), SITE(127272))) - 26.0))))); set(t194043, NM(2370), t194042, SITE(127271)); } t194042; });
}
{ double n3_87235 = 0.0;
for (; (n3_87235 < 40.0); (n3_87235 = (n3_87235 + 1.0))) {
{
for (Walk t194045(l_87230); t194045.next();) { Value d_87240 = t194045.now();
{
(void)({ const double t194051 = Jmax(0.35, ({ double t194050 = ({ Value t194046 = get(d_87240, NM(2370), SITE(127273)); (num(t194046) * k_87233); }); Jmin(t194050, (1000.0 / ({ double t194049 = ({ Value t194047 = element(get(d_87240, NM(107), SITE(127274)), 2.0); (num(t194047) - num(element(get(d_87240, NM(107), SITE(127275)), 0.0))); }); Jmax(t194049, ({ Value t194048 = element(get(d_87240, NM(107), SITE(127276)), 3.0); (num(t194048) - num(element(get(d_87240, NM(107), SITE(127277)), 1.0))); })); }))); })); set(d_87240, NM(581), Value(t194051), SITE(127278)); t194051; });
(void)({ const double t194054 = Jmax(4.0, std::ceil(({ double t194053 = ({ Value t194052 = element(get(d_87240, NM(107), SITE(127279)), 2.0); (num(t194052) - num(element(get(d_87240, NM(107), SITE(127280)), 0.0))); }); (t194053 * num(get(d_87240, NM(581), SITE(127281)))); }))); set(d_87240, NM(799), Value(t194054), SITE(127282)); t194054; });
(void)({ const double t194057 = Jmax(4.0, std::ceil(({ double t194056 = ({ Value t194055 = element(get(d_87240, NM(107), SITE(127283)), 3.0); (num(t194055) - num(element(get(d_87240, NM(107), SITE(127284)), 1.0))); }); (t194056 * num(get(d_87240, NM(581), SITE(127285)))); }))); set(d_87240, NM(215), Value(t194057), SITE(127286)); t194057; });
}
}
(void)({ const Value t194058 = l_87230; ({ const Value t194059[] = {Value(function(w14445, "", 2, {}, 2))}; invoke(t194058, NM(67), SITE(127287), t194059, uint32_t(1)); }); });
Value x_87236 = Value(G.PAD3_3672); double y_87237 = G.PAD3_3672; double row7_87238 = 0.0; bool ok2_87239 = true;
for (Walk t194060(l_87230); t194060.next();) { Value d_87243 = t194060.now();
{
if (less(({ Value t194062 = ({ Value t194061 = x_87236; add(t194061, get(d_87243, NM(799), SITE(127288))); }); add(t194062, Value(G.PAD3_3672)); }), SW_87231, 1)) {
{
(void)(x_87236 = Value(G.PAD3_3672));
(void)(y_87237 = ({ double t194064 = y_87237; (t194064 + ({ double t194063 = row7_87238; (t194063 + G.PAD3_3672); })); }));
(void)(row7_87238 = 0.0);
}
}
if (less(({ Value t194066 = ({ double t194065 = y_87237; add(Value(t194065), get(d_87243, NM(215), SITE(127289))); }); add(t194066, Value(G.PAD3_3672)); }), SH3_87232, 1)) {
{
(void)(ok2_87239 = false);
break;
}
}
(void)({ const Value t194067 = x_87236; set(d_87243, NM(7), t194067, SITE(127290)); t194067; });
(void)({ const double t194068 = y_87237; set(d_87243, NM(8), Value(t194068), SITE(127291)); t194068; });
(void)(x_87236 = ({ Value t194070 = x_87236; add(t194070, ({ Value t194069 = get(d_87243, NM(799), SITE(127292)); add(t194069, Value(G.PAD3_3672)); })); }));
(void)(row7_87238 = ({ double t194071 = row7_87238; Jmax(t194071, num(get(d_87243, NM(215), SITE(127293)))); }));
}
}
if (ok2_87239) {
{
(void)({ const double t194074 = Jmin(num(SH3_87232), (std::ceil((({ double t194073 = ({ double t194072 = y_87237; (t194072 + row7_87238); }); (t194073 + G.PAD3_3672); }) / 64.0)) * 64.0)); set(self, NM(3210), Value(t194074), SITE(127294)); t194074; });
return undefined;
}
}
(void)(k_87233 = (k_87233 * 0.93));
}
} }
return undefined;
}
// half 111542
Value w14494(const Call& c) { Globals& G = *now_; (void)c;     Value p_87486 = c[0]; Value a2_87487 = c[1]; Value b_87488 = c[2]; Value keep4_87489 = c[3]; 
Value out10_87490 = Value(array());
{ double i_87493 = 0.0; double j_87494 = (num(lengthOf(p_87486, SITE(127589))) - 1.0);
for (; ({ double t194403 = i_87493; less(Value(t194403), lengthOf(p_87486, SITE(127590)), 0); }); (void)(j_87494 = ({ const double t194401 = i_87493; i_87493 = (t194401 + 1.0); t194401; }))) {
{
double e_87495 = f14495(element(p_87486, j_87494), b_87488, a2_87487, keep4_87489); double f3_87496 = f14495(element(p_87486, i_87493), b_87488, a2_87487, keep4_87489);
if (!((e_87495 >= 0.0) == (f3_87496 >= 0.0))) {
{
double t_87497 = (e_87495 / (e_87495 - f3_87496));
(void)({ const Value t194404 = out10_87490; ({ const Value t194405[] = {listed({({ const Value t194406[] = {element(element(p_87486, j_87494), 0.0), element(element(p_87486, i_87493), 0.0), Value(t_87497)}; call(G.mix3_225, undefined, t194406, uint32_t(3)); }), ({ const Value t194407[] = {element(element(p_87486, j_87494), 1.0), element(element(p_87486, i_87493), 1.0), Value(t_87497)}; call(G.mix3_225, undefined, t194407, uint32_t(3)); })})}; invoke(t194404, NM(2), SITE(127591), t194405, uint32_t(1)); }); });
}
}
if ((f3_87496 >= 0.0)) {
(void)({ const Value t194408 = out10_87490; ({ const Value t194409[] = {element(p_87486, i_87493)}; invoke(t194408, NM(2), SITE(127592), t194409, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_87490, SITE(127593)), Value(2.0), 1) && less(({ const Value t194410[] = {({ const Value t194411[] = {out10_87490}; call(G.area4_3692, undefined, t194411, uint32_t(1)); })}; call(G.abs10_3691, undefined, t194410, uint32_t(1)); }), Value(0.001), 1)) ? out10_87490 : null);
}
// beside3 111906
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value p_87539 = c[0]; Value l_87540 = c[1]; 
double g_87541 = 1000000000.0; double y02_87542 = 1000000000.0; double y12_87543 = (-1000000000.0);
for (Walk t194505(p_87539); t194505.next();) { Value q2_87544 = t194505.now();
{
(void)(y02_87542 = ({ double t194506 = y02_87542; Jmin(t194506, num(element(q2_87544, 1.0))); }));
(void)(y12_87543 = ({ double t194507 = y12_87543; Jmax(t194507, num(element(q2_87544, 1.0))); }));
}
}
{ double e_87545 = 0.0;
for (; (e_87545 < 4.0); (e_87545 = (e_87545 + 1.0))) {
{
Value s2_87546 = ({ const Value t194509[] = {p_87539, ({ const Value t194510[] = {({ const Value t194511[] = {element(l_87540, 1.0), element(l_87540, 3.0), Value((e_87545 / 3.0))}; call(G.mix3_225, undefined, t194511, uint32_t(3)); }), Value((y02_87542 + 0.01)), Value((y12_87543 - 0.01))}; call(G.clamp4_224, undefined, t194510, uint32_t(3)); })}; call(G.span5_3693, undefined, t194509, uint32_t(2)); });
if (truthy(s2_87546)) {
(void)(g_87541 = ({ double t194519 = g_87541; Jmin(t194519, ({ double t194518 = ({ double t194514 = ({ Value t194512 = element(s2_87546, 0.0); (num(t194512) - num(element(l_87540, 2.0))); }); Jmax(Jmax(0.0, t194514), ({ Value t194513 = element(l_87540, 0.0); (num(t194513) - num(element(s2_87546, 1.0))); })); }); Jhypot(t194518, ({ double t194517 = ({ double t194515 = y02_87542; (t194515 - num(element(l_87540, 3.0))); }); Jmax(Jmax(0.0, t194517), ({ Value t194516 = element(l_87540, 1.0); (num(t194516) - y12_87543); })); })); })); }));
}
}
} }
return Value(g_87541);
}
// one5 113197
Value w14577(const Call& c) { (void)c;     Value k_87741 = c[0]; Value wait_87742 = c[1]; Value v_87743 = c[2]; Value t194970 = c[3]; if (t194970.undef()) t194970 = Value(object()); Value o_87744 = t194970; 
return ({ Obj* t194971 = object(4); t194971->put(NM(158), k_87741); t194971->put(NM(881), wait_87742); t194971->put(NM(182), v_87743); copyInto(t194971, o_87744); Value{t194971}; });
}
// function 114470
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value d_87867 = c[0]; Value j_87868 = c[1]; 
return (truthy(({ const Value t195274 = G.NEARD_3864; ({ const Value t195275[] = {d_87867}; invoke(t195274, NM(292), SITE(128186), t195275, uint32_t(1)); }); })) ? null : ({ const Value t195273 = Value(function(w14621, "", 0, {j_87868, d_87867}, 2)); call(t195273, undefined, nullptr, uint32_t(0)); }));
}
// linesOf 114826
Value w14668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88079 = c[0]; 
Value L3_88080 = ({ const Value t195804 = self; Value t195803 = get(t195804, NM(3244), SITE(128621)); if (t195803.none()) { t195803 = construct(global(NM(412), SITE(128623)), nullptr, uint32_t(0)); set(t195804, NM(3244), t195803, SITE(128622)); } t195803; });
Value q2_88081 = ({ const Value t195805 = L3_88080; ({ const Value t195806[] = {k_88079}; invoke(t195805, NM(191), SITE(128624), t195806, uint32_t(1)); }); });
if (truthy(q2_88081)) {
return q2_88081;
}
if (less(get(L3_88080, NM(192), SITE(128625)), Value(160.0), 1)) {
(void)({ const Value t195807 = L3_88080; invoke(t195807, NM(193), SITE(128626), nullptr, uint32_t(0)); });
}
double S03_88082 = (num(k_88079) * G.PIECE_3850); Value l_88083 = Value(array());
{ double i_88087 = 0.0;
for (; (i_88087 <= 10.0); (i_88087 = (i_88087 + 1.0))) {
(void)({ const Value t195809 = l_88083; ({ const Value t195810[] = {Value((S03_88082 + (i_88087 * 10.0)))}; invoke(t195809, NM(2), SITE(128627), t195810, uint32_t(1)); }); });
} }
for (Walk t195811(({ const Value t195812 = self; ({ const Value t195813[] = {Value(S03_88082), Value(G.PIECE_3850), Value(true)}; invoke(t195812, NM(1040), SITE(128628), t195813, uint32_t(3)); }); })); t195811.next();) { Value s2_88088 = t195811.now();
if ((less(s2_88088, Value((S03_88082 + 0.005)), 1) && less(s2_88088, Value(((S03_88082 + G.PIECE_3850) - 0.005)), 0))) {
(void)({ const Value t195814 = l_88083; ({ const Value t195815[] = {s2_88088}; invoke(t195814, NM(2), SITE(128629), t195815, uint32_t(1)); }); });
}
}
(void)({ const Value t195816 = l_88083; ({ const Value t195817[] = {Value(function(w14669, "", 2, {}, 2))}; invoke(t195816, NM(67), SITE(128630), t195817, uint32_t(1)); }); });
{ double i_88091 = (num(lengthOf(l_88083, SITE(128631))) - 2.0);
for (; (i_88091 > 0.0); (i_88091 = (i_88091 - 1.0))) {
if ((({ Value t195819 = element(l_88083, (i_88091 + 1.0)); (num(t195819) - num(element(l_88083, i_88091))); }) < 0.000001)) {
(void)({ const Value t195820 = l_88083; ({ const Value t195821[] = {Value(i_88091), Value(1.0)}; invoke(t195820, NM(333), SITE(128632), t195821, uint32_t(2)); }); });
}
} }
Value out10_88084 = made(SHAPE(2049), {({ const Value t195822 = get(self, NM(4), SITE(128633)); ({ const Value t195823[] = {Value((S03_88082 - 700.0)), Value(((S03_88082 + G.PIECE_3850) + 700.0))}; invoke(t195822, NM(74), SITE(128634), t195823, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D10_88085 = ({ const Value t195824 = self; ({ const Value t195825[] = {k_88079}; invoke(t195824, NM(3245), SITE(128635), t195825, uint32_t(1)); }); }); double n3_88086 = (num(lengthOf(l_88083, SITE(128636))) - 1.0);
(void)({ const Value t195826 = L3_88080; ({ const Value t195827[] = {k_88079, (q2_88081 = ({ const Value t195828 = l_88083; ({ const Value t195829[] = {Value(function(w14670, "", 2, {out10_88084, D10_88085, k_88079, Value(n3_88086), self}, 2))}; invoke(t195828, NM(16), SITE(128637), t195829, uint32_t(1)); }); }))}; invoke(t195826, NM(194), SITE(128638), t195827, uint32_t(2)); }); });
if (truthy(({ const Value t195830 = self; invoke(t195830, NM(2802), SITE(128639), nullptr, uint32_t(0)); }))) {
{
Value far7_88094 = ({ const Value t195831[] = {D10_88085}; call(G.outer_3859, undefined, t195831, uint32_t(1)); });
Value lo_88095 = element(q2_88081, 0.0);
{ double i_88096 = 1.0;
for (; (i_88096 <= n3_88086); (i_88096 = (i_88096 + 1.0))) {
if (truthy(({ const Value t195833[] = {Value((num(get(({ Value t195834 = q2_88081; element(t195834, i_88096); }), NM(77), SITE(128640))) - S03_88082))}; call(G.onGrid_3860, undefined, t195833, uint32_t(1)); }))) {
{
for (Walk t195835(q2_88081); t195835.next();) { Value e_88097 = t195835.now();
if ((({ Value t195836 = get(e_88097, NM(77), SITE(128641)); less(t195836, get(lo_88095, NM(77), SITE(128642)), 1); }) && ({ Value t195838 = get(e_88097, NM(77), SITE(128643)); less(t195838, get(({ Value t195837 = q2_88081; element(t195837, i_88096); }), NM(77), SITE(128644)), 0); }))) {
{
(void)({ const Value t195839 = lo_88095; set(e_88097, NM(1084), t195839, SITE(128645)); t195839; });
(void)({ const Value t195841 = ({ Value t195840 = q2_88081; element(t195840, i_88096); }); set(e_88097, NM(654), t195841, SITE(128646)); t195841; });
(void)({ const double t195846 = ({ double t195845 = ({ Value t195842 = get(e_88097, NM(77), SITE(128647)); (num(t195842) - num(get(lo_88095, NM(77), SITE(128648)))); }); (t195845 / ({ Value t195844 = get(({ Value t195843 = q2_88081; element(t195843, i_88096); }), NM(77), SITE(128649)); (num(t195844) - num(get(lo_88095, NM(77), SITE(128650)))); })); }); set(e_88097, NM(878), Value(t195846), SITE(128651)); t195846; });
(void)({ const Value t195847 = far7_88094; set(e_88097, NM(352), t195847, SITE(128652)); t195847; });
}
}
}
(void)(lo_88095 = ({ Value t195848 = q2_88081; element(t195848, i_88096); }));
}
}
} }
}
}
return q2_88081;
}
// at15 116447
Value w14929(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_89609 = c.fn->held_()[0]; const double Y02_89624 = num(c.fn->held_()[1]); const Value up6_89623 = c.fn->held_()[2];  Value X_89633 = c[0]; Value l_89634 = c[1]; 
Value p_89635 = ({ const Value t198949 = self; ({ const Value t198950[] = {X_89633, out10_89609}; invoke(t198949, NM(188), SITE(131736), t198950, uint32_t(2)); }); }); Value o_89636 = ({ const Value t198951[] = {p_89635, l_89634}; call(G.bow2_3389, undefined, t198951, uint32_t(2)); });
return listed({({ Value t198952 = get(p_89635, NM(7), SITE(131737)); add(t198952, Value((num(get(p_89635, NM(154), SITE(131738))) * num(o_89636)))); }), ({ Value t198953 = get(p_89635, NM(133), SITE(131739)); add(t198953, Value((num(get(p_89635, NM(140), SITE(131740))) * num(o_89636)))); }), add(Value(Y02_89624), ({ const Value t198954[] = {X_89633}; call(up6_89623, undefined, t198954, uint32_t(1)); }))});
}
// u 116506
Value f14935(double m3_89712, Value c2_89700) { Globals& G = *now_; 
return ({ const Value t199065[] = {Value(({ double t199067 = (m3_89712 - num(get(c2_89700, NM(237), SITE(131833)))); (t199067 / ({ Value t199066 = get(c2_89700, NM(238), SITE(131834)); (num(t199066) - num(get(c2_89700, NM(237), SITE(131835)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t199065, uint32_t(3)); });
}
// function 116675
Value w14957(const Call& c) { (void)c;   const Value g_89862 = c.fn->held_()[0];  Value K_89865 = c[0]; 
return ({ const Value t199396 = K_89865; ({ const Value t199397[] = {g_89862}; invoke(t199396, NM(963), SITE(132176), t199397, uint32_t(1)); }); });
}
// function 116870
Value w14971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_89935 = c[0]; 
return Value((!equal(t2_89935, ({ Value t199619; t199619 = ({ const Value t199620 = element(get(self, NM(158), SITE(132453)), 0.0); if (t199620.none()) goto L199618; get(t199620, NM(147), SITE(132454)); }); L199618: t199619; })) && !equal(t2_89935, ({ Value t199622; t199622 = ({ const Value t199623 = element(get(self, NM(158), SITE(132455)), 1.0); if (t199623.none()) goto L199621; get(t199623, NM(147), SITE(132456)); }); L199621: t199622; }))));
}
// function 117506
Value w15028(const Call& c) { (void)c;     Value v_90180 = c[0]; 
return Value(Jround(num(v_90180)));
}
// cut3 118449
Value f15043(Value o_90231, Value q2_90226) { Globals& G = *now_; 
double l_90232 = ({ const double t200298 = ({ double t200297 = ({ Value t200295 = element(o_90231, 0.0); (num(t200295) - num(element(q2_90226, 0.0))); }); Jhypot(t200297, ({ Value t200296 = element(o_90231, 1.0); (num(t200296) - num(element(q2_90226, 1.0))); })); }); truthy(t200298) ? t200298 : 1.0; }); double k_90233 = (Jmin(num(({ const Value t200299 = element(q2_90226, 2.0); truthy(t200299) ? t200299 : Value(0.0); })), (l_90232 / 2.0)) / l_90232);
return glue({({ const Value t200300[] = {({ Value t200302 = element(q2_90226, 0.0); add(t200302, Value((({ Value t200301 = element(o_90231, 0.0); (num(t200301) - num(element(q2_90226, 0.0))); }) * k_90233))); })}; call(G.N4_3920, undefined, t200300, uint32_t(1)); }), TX(1), ({ const Value t200303[] = {({ Value t200305 = element(q2_90226, 1.0); add(t200305, Value((({ Value t200304 = element(o_90231, 1.0); (num(t200304) - num(element(q2_90226, 1.0))); }) * k_90233))); })}; call(G.N4_3920, undefined, t200303, uint32_t(1)); })});
}
// slats 118681
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90318 = c[0]; Value y02_90319 = c[1]; Value y12_90320 = c[2]; Value n3_90321 = c[3]; Value w_90322 = c[4]; Value t200453 = c[5]; if (t200453.undef()) t200453 = w_90322; Value w1_90323 = t200453; Value t200454 = c[6]; if (t200454.undef()) t200454 = TX(2577); Value col_90324 = t200454; Value t200455 = c[7]; if (t200455.undef()) t200455 = Value(0.7); Value a2_90325 = t200455; Value t200456 = c[8]; if (t200456.undef()) t200456 = Value(0.8); Value t_90326 = t200456; 
{ double i_90327 = 0.0;
for (; less(Value(i_90327), n3_90321, 0); (i_90327 = (i_90327 + 1.0))) {
{
Value y_90328 = ({ const Value t200458[] = {y02_90319, y12_90320, Value(((i_90327 + 0.5) / num(n3_90321)))}; call(G.I_3921, undefined, t200458, uint32_t(3)); }); Value x_90329 = ({ const Value t200459[] = {w_90322, w1_90323, Value(((i_90327 + 0.5) / num(n3_90321)))}; call(G.I_3921, undefined, t200459, uint32_t(3)); });
(void)({ const Value t200460 = P15_90318; ({ const Value t200461[] = {glue({TX(1694), ({ const Value t200462[] = {Value((-num(x_90329)))}; call(G.N4_3920, undefined, t200462, uint32_t(1)); }), TX(1), ({ const Value t200463[] = {y_90328}; call(G.N4_3920, undefined, t200463, uint32_t(1)); }), TX(2547), ({ const Value t200464[] = {x_90329}; call(G.N4_3920, undefined, t200464, uint32_t(1)); }), TX(1), ({ const Value t200465[] = {y_90328}; call(G.N4_3920, undefined, t200465, uint32_t(1)); })}), t_90326, col_90324, a2_90325}; invoke(t200460, NM(198), SITE(133047), t200461, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 119369
Value w15117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90452 = c[0]; 
for (Walk t201058(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t201058.next();) { const Value t201059 = listOf(t201058.now()); Value y_90453 = element(t201059, 0.0); Value x_90454 = element(t201059, 1.0);
(void)({ const Value t201060 = P15_90452; ({ const Value t201061[] = {({ const Value t201062[] = {Value((num(x_90454) - 4.0)), y_90453, add(x_90454, Value(3.0)), add(y_90453, Value(6.0)), Value(1.4)}; call(G.bx_3923, undefined, t201062, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t201060, NM(121), SITE(133235), t201061, uint32_t(3)); }); });
}
(void)({ const Value t201063 = P15_90452; ({ const Value t201064[] = {TX(9001), Value(0.9), TX(2550), Value(0.9)}; invoke(t201063, NM(198), SITE(133236), t201064, uint32_t(4)); }); });
(void)({ const Value t201065 = P15_90452; ({ const Value t201066[] = {TX(9002), Value(0.6), TX(2550), Value(0.7)}; invoke(t201065, NM(1855), SITE(133237), t201066, uint32_t(4)); }); });
(void)({ const Value t201067[] = {P15_90452, ({ const Value t201068[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3922, undefined, t201068, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3965, undefined, t201067, uint32_t(4)); });
(void)({ const Value t201069[] = {P15_90452, Value(36.0), Value(57.0), TX(2555), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_7079, undefined, t201069, uint32_t(7)); });
(void)({ const Value t201070 = P15_90452; ({ const Value t201071[] = {({ const Value t201072[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3923, undefined, t201072, uint32_t(5)); }), TX(1477)}; invoke(t201070, NM(196), SITE(133238), t201071, uint32_t(2)); }); });
(void)({ const Value t201073[] = {P15_90452, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(9003), Value(true), Value(1.6)}; call(G.lam_7076, undefined, t201073, uint32_t(5)); });
(void)({ const Value t201074 = P15_90452; ({ const Value t201075[] = {({ const Value t201076[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3923, undefined, t201076, uint32_t(5)); }), TX(2555)}; invoke(t201074, NM(196), SITE(133239), t201075, uint32_t(2)); }); });
(void)({ const Value t201077 = P15_90452; ({ const Value t201078[] = {({ const Value t201079[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3923, undefined, t201079, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t201077, NM(196), SITE(133240), t201078, uint32_t(3)); }); });
(void)({ const Value t201080[] = {P15_90452, Value(95.0), TX(2572), Value((-30.0))}; call(G.plate5_7080, undefined, t201080, uint32_t(4)); });
(void)({ const Value t201081 = P15_90452; ({ const Value t201082[] = {TX(1475), ({ const Value t201083[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3923, undefined, t201083, uint32_t(5)); })}; invoke(t201081, NM(272), SITE(133241), t201082, uint32_t(2)); }); });
(void)({ const Value t201084[] = {P15_90452, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3938, undefined, t201084, uint32_t(4)); });
return undefined;
}
// lid 120382
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90619 = c[0]; 
(void)({ const Value t202321 = P15_90619; ({ const Value t202322[] = {({ const Value t202323[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3923, undefined, t202323, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t202321, NM(196), SITE(133579), t202322, uint32_t(3)); }); });
return undefined;
}
// back 121294
Value w15259(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90770 = c[0]; 
Value d_90771 = ({ const Value t203119[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3923, undefined, t203119, uint32_t(5)); });
(void)({ const Value t203120 = P15_90770; ({ const Value t203121[] = {d_90771, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t203120, NM(196), SITE(133809), t203121, uint32_t(2)); }); });
{ double y_90772 = 90.0;
for (; (y_90772 < 218.0); (void)(y_90772 = (y_90772 + 11.0))) {
{
(void)({ const Value t203123 = P15_90770; ({ const Value t203124[] = {glue({TX(9116), Value(y_90772), TX(9117), Value(y_90772)}), Value(1.0), TX(1477), Value(0.3)}; invoke(t203123, NM(198), SITE(133810), t203124, uint32_t(4)); }); });
(void)({ const Value t203125 = P15_90770; ({ const Value t203126[] = {glue({TX(9116), Value((y_90772 - 1.4)), TX(9117), Value((y_90772 - 1.4))}), Value(0.7), TX(1628), Value(0.4)}; invoke(t203125, NM(198), SITE(133811), t203126, uint32_t(4)); }); });
}
} }
(void)({ const Value t203127 = P15_90770; ({ const Value t203128[] = {d_90771, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.5), TX(1477), Value(0.0)})})}; invoke(t203127, NM(251), SITE(133812), t203128, uint32_t(4)); }); });
(void)({ const Value t203129 = P15_90770; ({ const Value t203130[] = {d_90771, Value(1.4), TX(2555), Value(0.8)}; invoke(t203129, NM(198), SITE(133813), t203130, uint32_t(4)); }); });
(void)({ const Value t203131 = P15_90770; ({ const Value t203132[] = {({ const Value t203133[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3923, undefined, t203133, uint32_t(5)); }), TX(2555)}; invoke(t203131, NM(196), SITE(133814), t203132, uint32_t(2)); }); });
(void)f4892(P15_90770, 74.0, made(SHAPE(2118), {Value(94.0), Value(66.0), TX(353), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t203134[] = {P15_90770, Value(34.0), Value(45.0), TX(2577), Value(92.0), Value(88.0)}; call(G.bump2_7079, undefined, t203134, uint32_t(6)); });
(void)({ const Value t203135[] = {P15_90770, Value(88.0), Value(278.0)}; call(G.tops_4002, undefined, t203135, uint32_t(3)); });
(void)({ const Value t203136 = P15_90770; ({ const Value t203137[] = {TX(1475), ({ const Value t203138[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3923, undefined, t203138, uint32_t(5)); })}; invoke(t203136, NM(272), SITE(133815), t203137, uint32_t(2)); }); });
return undefined;
}
// flat8 122166
Value w15330(const Call& c) { (void)c;     Value q2_90971 = c[0]; 
return ({ Obj* t204110 = object(7); t204110->put(NM(4), get(q2_90971, NM(4), SITE(134126))); t204110->put(NM(197), get(q2_90971, NM(197), SITE(134127))); t204110->put(NM(685), ({ const Value t204111 = get(q2_90971, NM(685), SITE(134128)); truthy(t204111) ? t204111 : Value(100.0); })); t204110->put(NM(667), Value(true)); copyInto(t204110, ({ const Value t204112 = get(q2_90971, NM(1639), SITE(134129)); truthy(t204112) ? t204112 : Value(object()); })); t204110->put(NM(582), get(q2_90971, NM(582), SITE(134130))); t204110->put(NM(376), get(q2_90971, NM(376), SITE(134131))); Value{t204110}; });
}
// pts2 123472
Value w15430(const Call& c) { (void)c;     Value t_91200 = c[0]; 
return ({ const Value t205647 = ({ const Value t205645 = ({ const Value t205644 = t_91200; invoke(t205644, NM(1086), SITE(134618), nullptr, uint32_t(0)); }); ({ const Value t205646[] = {regex(TX(1442), "")}; invoke(t205645, NM(20), SITE(134619), t205646, uint32_t(1)); }); }); ({ const Value t205648[] = {Value(function(w15431, "", 1, {}, 2))}; invoke(t205647, NM(16), SITE(134620), t205648, uint32_t(1)); }); });
}
// function 123499
Value w15439(const Call& c) { (void)c;     const Value t205679 = listOf(c[0]); Value x_91214 = element(t205679, 0.0); Value y_91215 = element(t205679, 1.0); 
return glue({x_91214, TX(1), y_91215});
}
// rear 130488
Value w15739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92957 = c[0]; 
(void)({ const Value t219126 = P15_92957; ({ const Value t219127[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t219126, NM(568), SITE(139417), t219127, uint32_t(3)); }); });
(void)({ const Value t219128 = P15_92957; ({ const Value t219129[] = {TX(11921), TX(1477)}; invoke(t219128, NM(196), SITE(139418), t219129, uint32_t(2)); }); });
(void)({ const Value t219130 = P15_92957; ({ const Value t219131[] = {TX(11922), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t219130, NM(198), SITE(139419), t219131, uint32_t(4)); }); });
(void)({ const Value t219132 = P15_92957; ({ const Value t219133[] = {TX(11923), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t219132, NM(198), SITE(139420), t219133, uint32_t(4)); }); });
(void)({ const Value t219134[] = {P15_92957, ({ const Value t219135[] = {G.S29_4183}; call(G.hull5_4160, undefined, t219135, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2134), {Value(0.3), Value(0.45)})}; call(G.shell3_4164, undefined, t219134, uint32_t(5)); });
Value W9_92958 = ({ const Value t219136[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_4160, undefined, t219136, uint32_t(1)); });
(void)({ const Value t219137 = P15_92957; ({ const Value t219138[] = {W9_92958, TX(1477)}; invoke(t219137, NM(196), SITE(139421), t219138, uint32_t(2)); }); });
(void)({ const Value t219139 = P15_92957; ({ const Value t219140[] = {W9_92958, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t219139, NM(251), SITE(139422), t219140, uint32_t(4)); }); });
for (Walk t219141(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t219141.next();) { const Value t219142 = listOf(t219141.now()); Value y_92960 = element(t219142, 0.0); Value a2_92961 = element(t219142, 1.0); Value b_92962 = element(t219142, 2.0);
{
Value d_92963 = glue({TX(1694), Value((-num(a2_92961))), TX(1), y_92960, TX(2547), a2_92961, TX(1), y_92960, TX(2547), b_92962, TX(1), add(y_92960, Value(2.9)), TX(2547), Value((-num(b_92962))), TX(1), add(y_92960, Value(2.9)), TX(2548)});
(void)({ const Value t219143 = P15_92957; ({ const Value t219144[] = {d_92963, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t219143, NM(196), SITE(139423), t219144, uint32_t(2)); }); });
(void)({ const Value t219145 = P15_92957; ({ const Value t219146[] = {d_92963, y_92960, add(y_92960, Value(2.9)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t219145, NM(251), SITE(139424), t219146, uint32_t(4)); }); });
}
}
(void)({ const Value t219147 = P15_92957; ({ const Value t219148[] = {TX(11924), Value(0.5), TX(1477), Value(0.7)}; invoke(t219147, NM(1855), SITE(139425), t219148, uint32_t(4)); }); });
(void)({ const Value t219149 = P15_92957; ({ const Value t219150[] = {W9_92958, Value(0.5), TX(2550), Value(0.7)}; invoke(t219149, NM(198), SITE(139426), t219150, uint32_t(4)); }); });
(void)({ const Value t219151 = P15_92957; ({ const Value t219152[] = {TX(11925), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t219151, NM(1856), SITE(139427), t219152, uint32_t(4)); }); });
(void)({ const Value t219153 = P15_92957; ({ const Value t219154[] = {({ const Value t219155[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4160, undefined, t219155, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.22)})})}; invoke(t219153, NM(251), SITE(139428), t219154, uint32_t(4)); }); });
(void)({ const Value t219156 = P15_92957; ({ const Value t219157[] = {TX(11926), TX(1470), Value(0.8)}; invoke(t219156, NM(196), SITE(139429), t219157, uint32_t(3)); }); });
(void)({ const Value t219158 = P15_92957; ({ const Value t219159[] = {TX(11926), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t219158, NM(251), SITE(139430), t219159, uint32_t(4)); }); });
(void)({ const Value t219160 = P15_92957; ({ const Value t219161[] = {TX(11927), Value(0.4), TX(2550), Value(0.6)}; invoke(t219160, NM(198), SITE(139431), t219161, uint32_t(4)); }); });
(void)({ const Value t219162 = P15_92957; ({ const Value t219163[] = {({ const Value t219164[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_4160, undefined, t219164, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(1.0), TX(1816), Value(0.25)})})}; invoke(t219162, NM(251), SITE(139432), t219163, uint32_t(4)); }); });
(void)({ const Value t219165 = P15_92957; ({ const Value t219166[] = {TX(11928), Value(0.4), TX(2550), Value(0.5)}; invoke(t219165, NM(1855), SITE(139433), t219166, uint32_t(4)); }); });
(void)({ const Value t219167 = P15_92957; ({ const Value t219168[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t219167, NM(600), SITE(139434), t219168, uint32_t(4)); }); });
(void)({ const Value t219169 = P15_92957; ({ const Value t219170[] = {({ const Value t219171[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4162, undefined, t219171, uint32_t(5)); }), TX(1477)}; invoke(t219169, NM(196), SITE(139435), t219170, uint32_t(2)); }); });
(void)({ const Value t219172 = P15_92957; ({ const Value t219173[] = {({ const Value t219174[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4162, undefined, t219174, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(2577), Value(0.6)})})}; invoke(t219172, NM(251), SITE(139436), t219173, uint32_t(4)); }); });
Value lip_92959 = TX(11929);
(void)({ const Value t219175 = P15_92957; ({ const Value t219176[] = {lip_92959, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t219175, NM(196), SITE(139437), t219176, uint32_t(2)); }); });
(void)({ const Value t219177 = P15_92957; ({ const Value t219178[] = {lip_92959, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t219177, NM(251), SITE(139438), t219178, uint32_t(4)); }); });
(void)({ const Value t219179 = P15_92957; ({ const Value t219180[] = {lip_92959, Value(0.4), TX(1477), Value(0.8)}; invoke(t219179, NM(198), SITE(139439), t219180, uint32_t(4)); }); });
(void)({ const Value t219181 = P15_92957; ({ const Value t219182[] = {({ const Value t219183[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_4163, undefined, t219183, uint32_t(3)); }), TX(1477)}; invoke(t219181, NM(121), SITE(139440), t219182, uint32_t(2)); }); });
(void)({ const Value t219184 = P15_92957; ({ const Value t219185[] = {({ const Value t219186[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_4163, undefined, t219186, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t219184, NM(1856), SITE(139441), t219185, uint32_t(4)); }); });
(void)({ const Value t219187 = P15_92957; ({ const Value t219188[] = {({ const Value t219189[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_4163, undefined, t219189, uint32_t(3)); }), Value(0.8), TX(1477), Value(0.8)}; invoke(t219187, NM(1855), SITE(139442), t219188, uint32_t(4)); }); });
(void)({ const Value t219190 = P15_92957; ({ const Value t219191[] = {({ const Value t219192[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_4163, undefined, t219192, uint32_t(3)); }), TX(1477)}; invoke(t219190, NM(121), SITE(139443), t219191, uint32_t(2)); }); });
(void)({ const Value t219193 = P15_92957; ({ const Value t219194[] = {TX(1905), TX(11930)}; invoke(t219193, NM(272), SITE(139444), t219194, uint32_t(2)); }); });
(void)({ const Value t219195 = P15_92957; ({ const Value t219196[] = {TX(46), TX(11931)}; invoke(t219195, NM(272), SITE(139445), t219196, uint32_t(2)); }); });
if (!truthy(({ const Value t219197[] = {P15_92957, TX(182)}; call(G.on2_4166, undefined, t219197, uint32_t(2)); }))) {
{
(void)({ const Value t219198 = P15_92957; ({ const Value t219199[] = {({ const Value t219200[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4162, undefined, t219200, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t219198, NM(121), SITE(139446), t219199, uint32_t(2)); }); });
(void)({ const Value t219201 = P15_92957; ({ const Value t219202[] = {({ const Value t219203[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4162, undefined, t219203, uint32_t(5)); }), Value(0.25), TX(1477), Value(0.5)}; invoke(t219201, NM(1855), SITE(139447), t219202, uint32_t(4)); }); });
}
}
(void)({ const Value t219204 = P15_92957; ({ const Value t219205[] = {TX(11932), TX(1628), Value(0.4)}; invoke(t219204, NM(121), SITE(139448), t219205, uint32_t(3)); }); });
(void)({ const Value t219206 = P15_92957; ({ const Value t219207[] = {({ const Value t219208[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_4162, undefined, t219208, uint32_t(5)); }), TX(1477)}; invoke(t219206, NM(121), SITE(139449), t219207, uint32_t(2)); }); });
(void)({ const Value t219209 = P15_92957; ({ const Value t219210[] = {TX(2569), ({ const Value t219211[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_4162, undefined, t219211, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t219209, NM(272), SITE(139450), t219210, uint32_t(3)); }); });
{ double i_92964 = 0.0;
for (; (i_92964 < 6.0); (i_92964 = (i_92964 + 1.0))) {
(void)({ const Value t219213 = P15_92957; ({ const Value t219214[] = {glue({TX(1694), Value((39.6 + (i_92964 * 1.8))), TX(11933), Value((39.6 + (i_92964 * 1.8))), TX(11934)}), Value(0.22), TX(1477), Value(0.3)}; invoke(t219213, NM(1855), SITE(139451), t219214, uint32_t(4)); }); });
} }
for (Walk t219215(listed({Value(64.0), Value(65.6), Value(67.2)})); t219215.next();) { Value y_92965 = t219215.now();
(void)({ const Value t219216 = P15_92957; ({ const Value t219217[] = {glue({TX(11935), y_92965, TX(11936), y_92965}), Value(0.22), TX(1477), Value(0.3)}; invoke(t219216, NM(1855), SITE(139452), t219217, uint32_t(4)); }); });
}
(void)({ const Value t219218 = P15_92957; ({ const Value t219219[] = {TX(11937), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t219218, NM(196), SITE(139453), t219219, uint32_t(2)); }); });
(void)({ const Value t219220 = P15_92957; ({ const Value t219221[] = {TX(11937), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t219220, NM(251), SITE(139454), t219221, uint32_t(4)); }); });
(void)({ const Value t219222 = P15_92957; ({ const Value t219223[] = {TX(11938), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t219222, NM(196), SITE(139455), t219223, uint32_t(2)); }); });
(void)({ const Value t219224 = P15_92957; ({ const Value t219225[] = {TX(11938), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t219224, NM(251), SITE(139456), t219225, uint32_t(4)); }); });
(void)({ const Value t219226 = P15_92957; ({ const Value t219227[] = {TX(11939), Value(0.5), TX(1477), Value(0.8)}; invoke(t219226, NM(198), SITE(139457), t219227, uint32_t(4)); }); });
(void)({ const Value t219228 = P15_92957; ({ const Value t219229[] = {TX(11940), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t219228, NM(1855), SITE(139458), t219229, uint32_t(4)); }); });
(void)({ const Value t219230 = P15_92957; ({ const Value t219231[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t219230, NM(772), SITE(139459), t219231, uint32_t(3)); }); });
return undefined;
}
// dark4 131395
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93179 = c[0]; Value list5_93180 = c[1]; 
for (Walk t220662(list5_93180); t220662.next();) { const Value t220663 = listOf(t220662.now()); Value x_93181 = element(t220663, 1.0); Value y_93182 = element(t220663, 2.0); Value w_93183 = element(t220663, 3.0); Value h4_93184 = element(t220663, 4.0); Value c2_93185 = element(t220663, 5.0);
{
Value d_93186 = ({ const Value t220664[] = {x_93181, y_93182, w_93183, h4_93184}; call(G.form_4192, undefined, t220664, uint32_t(4)); });
(void)({ const Value t220665 = P15_93179; ({ const Value t220666[] = {d_93186, element(G.GLASS10_4190, c2_93185)}; invoke(t220665, NM(196), SITE(140029), t220666, uint32_t(2)); }); });
(void)({ const Value t220667 = P15_93179; ({ const Value t220668[] = {d_93186, Value((num(y_93182) - (num(h4_93184) / 2.0))), add(y_93182, Value((num(h4_93184) / 2.0))), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.55), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.13)})})}; invoke(t220667, NM(251), SITE(140030), t220668, uint32_t(4)); }); });
(void)({ const Value t220669 = P15_93179; ({ const Value t220670[] = {d_93186, Value(0.16), TX(1477), Value(0.9)}; invoke(t220669, NM(198), SITE(140031), t220670, uint32_t(4)); }); });
}
}
return undefined;
}
// p 132806
Value f15824(double r_93609, double t_93610, double c2_93605, double s2_93606) { 
return glue({({ const Value t223107 = Value(((r_93609 * c2_93605) - (t_93610 * s2_93606))); ({ const Value t223108[] = {Value(2.0)}; invoke(t223107, NM(189), SITE(140986), t223108, uint32_t(1)); }); }), TX(1), ({ const Value t223109 = Value(((r_93609 * s2_93606) + (t_93610 * c2_93605))); ({ const Value t223110[] = {Value(2.0)}; invoke(t223109, NM(189), SITE(140987), t223110, uint32_t(1)); }); })});
}
// front 134428
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93960 = c[0]; 
Value T5_93961 = ({ const Value t226240[] = {P15_93960}; call(G.top2_4234, undefined, t226240, uint32_t(1)); }); Value S37_93962 = get(get(P15_93960, NM(137), SITE(142081)), NM(1086), SITE(142082));
(void)({ const Value t226241 = P15_93960; ({ const Value t226242[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t226241, NM(568), SITE(142083), t226242, uint32_t(3)); }); });
if (!truthy(get(get(P15_93960, NM(137), SITE(142084)), NM(1006), SITE(142085)))) {
{
(void)({ const Value t226243 = P15_93960; ({ const Value t226244[] = {TX(13294), T5_93961}; invoke(t226243, NM(121), SITE(142086), t226244, uint32_t(2)); }); });
Value W9_93970 = TX(13295);
(void)({ const Value t226245 = P15_93960; ({ const Value t226246[] = {W9_93970, TX(1499)}; invoke(t226245, NM(196), SITE(142087), t226246, uint32_t(2)); }); });
(void)({ const Value t226247 = P15_93960; ({ const Value t226248[] = {W9_93970, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t226247, NM(251), SITE(142088), t226248, uint32_t(4)); }); });
}
}
Value H6_93963 = ({ const Value t226249[] = {TX(13296)}; call(G.half2_4077, undefined, t226249, uint32_t(1)); });
(void)({ const Value t226250 = P15_93960; ({ const Value t226251[] = {H6_93963, T5_93961}; invoke(t226250, NM(196), SITE(142089), t226251, uint32_t(2)); }); });
(void)({ const Value t226252 = P15_93960; ({ const Value t226253[] = {H6_93963, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.16)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t226252, NM(251), SITE(142090), t226253, uint32_t(4)); }); });
(void)({ const Value t226254 = P15_93960; ({ const Value t226255[] = {({ const Value t226256[] = {TX(13297)}; call(G.shut_4079, undefined, t226256, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t226254, NM(121), SITE(142091), t226255, uint32_t(2)); }); });
for (Walk t226257(listed({Value(66.0), Value(72.0), Value(78.0)})); t226257.next();) { Value x_93971 = t226257.now();
(void)({ const Value t226258 = P15_93960; ({ const Value t226259[] = {glue({TX(1694), x_93971, TX(13298)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t226258, NM(1855), SITE(142092), t226259, uint32_t(4)); }); });
}
Value B13_93964 = ({ const Value t226260[] = {TX(13299)}; call(G.half2_4077, undefined, t226260, uint32_t(1)); });
(void)({ const Value t226261 = P15_93960; ({ const Value t226262[] = {B13_93964, T5_93961}; invoke(t226261, NM(196), SITE(142093), t226262, uint32_t(2)); }); });
(void)({ const Value t226263 = P15_93960; ({ const Value t226264[] = {B13_93964, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.16), TX(1477), Value(0.1)}), listed({Value(0.4), TX(1477), Value(0.02)}), listed({Value(0.62), TX(1628), Value(0.12)}), listed({Value(0.66), TX(1477), Value(0.12)}), listed({Value(0.8), TX(1477), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t226263, NM(251), SITE(142094), t226264, uint32_t(4)); }); });
(void)({ const Value t226265 = P15_93960; ({ const Value t226266[] = {B13_93964, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.07), TX(1477), Value(0.05)}), listed({Value(0.2), TX(1628), Value(0.05)}), listed({Value(0.36), TX(1477), Value(0.07)}), listed({Value(0.5), TX(1628), Value(0.05)}), listed({Value(0.64), TX(1477), Value(0.07)}), listed({Value(0.8), TX(1628), Value(0.05)}), listed({Value(0.93), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t226265, NM(1854), SITE(142095), t226266, uint32_t(4)); }); });
Value F6_93965 = ({ const Value t226267[] = {TX(13300)}; call(G.half2_4077, undefined, t226267, uint32_t(1)); }); Value g_93966 = ({ const Value t226268[] = {TX(13301)}; call(G.half2_4077, undefined, t226268, uint32_t(1)); });
(void)({ const Value t226269[] = {P15_93960, F6_93965, g_93966, Value(64.0), Value(94.0)}; call(G.pane5_4086, undefined, t226269, uint32_t(5)); });
(void)({ const Value t226270 = P15_93960; ({ const Value t226271[] = {({ const Value t226272[] = {TX(13302)}; call(G.shut_4079, undefined, t226272, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1628), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.13)})})}; invoke(t226270, NM(251), SITE(142096), t226271, uint32_t(4)); }); });
(void)({ const Value t226273 = P15_93960; ({ const Value t226274[] = {({ const Value t226275[] = {TX(13303)}; call(G.run4_4080, undefined, t226275, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t226273, NM(198), SITE(142097), t226274, uint32_t(4)); }); });
(void)({ const Value t226276 = P15_93960; ({ const Value t226277[] = {({ const Value t226278[] = {TX(13304)}; call(G.run4_4080, undefined, t226278, uint32_t(1)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t226276, NM(198), SITE(142098), t226277, uint32_t(4)); }); });
(void)({ const Value t226279 = P15_93960; ({ const Value t226280[] = {({ const Value t226281[] = {TX(13305)}; call(G.half2_4077, undefined, t226281, uint32_t(1)); }), T5_93961}; invoke(t226279, NM(196), SITE(142099), t226280, uint32_t(2)); }); });
(void)({ const Value t226282 = P15_93960; ({ const Value t226283[] = {({ const Value t226284[] = {TX(13305)}; call(G.half2_4077, undefined, t226284, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226282, NM(251), SITE(142100), t226283, uint32_t(4)); }); });
(void)({ const Value t226285 = P15_93960; ({ const Value t226286[] = {({ const Value t226287[] = {TX(13306)}; call(G.shut_4079, undefined, t226287, uint32_t(1)); }), TX(1477), Value(0.82)}; invoke(t226285, NM(121), SITE(142101), t226286, uint32_t(3)); }); });
for (Walk t226288(listed({Value(1.0), Value((-1.0))})); t226288.next();) { Value s2_93972 = t226288.now();
{
(void)({ const Value t226289 = P15_93960; ({ const Value t226290[] = {({ const Value t226291[] = {glue({Value((num(s2_93972) * 58.0)), TX(13307), Value((num(s2_93972) * 66.0)), TX(13308), Value((num(s2_93972) * 60.0)), TX(13309), Value((num(s2_93972) * 58.0)), TX(13310), Value((num(s2_93972) * 50.0)), TX(13310), Value((num(s2_93972) * 50.0)), TX(13311)})}; call(G.shut_4079, undefined, t226291, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.02)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t226289, NM(251), SITE(142102), t226290, uint32_t(4)); }); });
}
}
(void)({ const Value t226292 = P15_93960; ({ const Value t226293[] = {({ const Value t226294[] = {TX(13312)}; call(G.run4_4080, undefined, t226294, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.4)}; invoke(t226292, NM(198), SITE(142103), t226293, uint32_t(4)); }); });
Value C6_93967 = ({ const Value t226295[] = {TX(13313)}; call(G.shut_4079, undefined, t226295, uint32_t(1)); });
(void)({ const Value t226296 = P15_93960; ({ const Value t226297[] = {C6_93967, TX(1499)}; invoke(t226296, NM(121), SITE(142104), t226297, uint32_t(2)); }); });
(void)({ const Value t226298 = P15_93960; ({ const Value t226299[] = {C6_93967, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.4), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t226298, NM(1856), SITE(142105), t226299, uint32_t(4)); }); });
if (truthy(S37_93962)) {
{
(void)({ const Value t226300 = P15_93960; ({ const Value t226301[] = {({ const Value t226302[] = {TX(13314)}; call(G.run4_4080, undefined, t226302, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t226300, NM(1855), SITE(142106), t226301, uint32_t(3)); }); });
(void)({ const Value t226303 = P15_93960; ({ const Value t226304[] = {({ const Value t226305[] = {TX(13315)}; call(G.run4_4080, undefined, t226305, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t226303, NM(1855), SITE(142107), t226304, uint32_t(3)); }); });
(void)({ const Value t226306 = P15_93960; ({ const Value t226307[] = {({ const Value t226308[] = {TX(13316)}; call(G.run4_4080, undefined, t226308, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t226306, NM(1855), SITE(142108), t226307, uint32_t(3)); }); });
}
}
Value K_93968 = ({ const Value t226309[] = {TX(13317)}; call(G.shut_4079, undefined, t226309, uint32_t(1)); });
(void)({ const Value t226310 = P15_93960; ({ const Value t226311[] = {K_93968, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226310, NM(121), SITE(142109), t226311, uint32_t(2)); }); });
(void)({ const Value t226312 = P15_93960; ({ const Value t226313[] = {K_93968, Value(0.5), TX(2550), Value(0.7)}; invoke(t226312, NM(1855), SITE(142110), t226313, uint32_t(4)); }); });
(void)({ const Value t226314 = P15_93960; ({ const Value t226315[] = {K_93968, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1628), Value(0.12)}), listed({Value(0.5), TX(1628), Value(0.0)})})}; invoke(t226314, NM(1856), SITE(142111), t226315, uint32_t(4)); }); });
Value L3_93969 = ({ const Value t226316[] = {TX(13318)}; call(G.shut_4079, undefined, t226316, uint32_t(1)); });
(void)({ const Value t226317 = P15_93960; ({ const Value t226318[] = {L3_93969, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t226317, NM(121), SITE(142112), t226318, uint32_t(2)); }); });
(void)({ const Value t226319 = P15_93960; ({ const Value t226320[] = {L3_93969, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t226319, NM(1856), SITE(142113), t226320, uint32_t(4)); }); });
for (Walk t226321(listed({Value(71.8), Value(87.0)})); t226321.next();) { Value x_93973 = t226321.now();
{
(void)({ const Value t226322 = P15_93960; ({ const Value t226323[] = {({ const Value t226324[] = {x_93973, Value(39.0), Value(7.0)}; call(G.ov2_4081, undefined, t226324, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t226322, NM(121), SITE(142114), t226323, uint32_t(2)); }); });
(void)({ const Value t226325 = P15_93960; ({ const Value t226326[] = {({ const Value t226327[] = {x_93973, Value(39.0), Value(6.4)}; call(G.ov2_4081, undefined, t226327, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t226325, NM(121), SITE(142115), t226326, uint32_t(2)); }); });
(void)({ const Value t226328 = P15_93960; ({ const Value t226329[] = {TX(202), ({ const Value t226330[] = {x_93973, Value(39.0), Value(5.9)}; call(G.ov2_4081, undefined, t226330, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t226328, NM(272), SITE(142116), t226329, uint32_t(3)); }); });
(void)({ const Value t226331 = P15_93960; ({ const Value t226332[] = {({ const Value t226333[] = {x_93973, Value(39.0), Value(5.9)}; call(G.ov2_4081, undefined, t226333, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226331, NM(1856), SITE(142117), t226332, uint32_t(4)); }); });
(void)({ const Value t226334 = P15_93960; ({ const Value t226335[] = {glue({TX(1694), Value((num(x_93973) - 3.0)), TX(13319), x_93973, TX(13320), add(x_93973, Value(3.0)), TX(13321)}), Value(0.25), TX(2577), Value(0.5)}; invoke(t226334, NM(1855), SITE(142118), t226335, uint32_t(4)); }); });
}
}
(void)({ const Value t226336 = P15_93960; ({ const Value t226337[] = {TX(1905), ({ const Value t226338[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_4082, undefined, t226338, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t226336, NM(272), SITE(142119), t226337, uint32_t(3)); }); });
(void)({ const Value t226339 = P15_93960; ({ const Value t226340[] = {({ const Value t226341[] = {TX(13322)}; call(G.shut_4079, undefined, t226341, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t226339, NM(1856), SITE(142120), t226340, uint32_t(4)); }); });
(void)({ const Value t226342 = P15_93960; ({ const Value t226343[] = {L3_93969, Value(0.5), TX(1477), Value(0.85)}; invoke(t226342, NM(1855), SITE(142121), t226343, uint32_t(4)); }); });
(void)({ const Value t226344 = P15_93960; ({ const Value t226345[] = {({ const Value t226346[] = {TX(13323)}; call(G.half2_4077, undefined, t226346, uint32_t(1)); }), T5_93961}; invoke(t226344, NM(196), SITE(142122), t226345, uint32_t(2)); }); });
(void)({ const Value t226347 = P15_93960; ({ const Value t226348[] = {({ const Value t226349[] = {TX(13324)}; call(G.half2_4077, undefined, t226349, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t226347, NM(251), SITE(142123), t226348, uint32_t(4)); }); });
(void)({ const Value t226350 = P15_93960; ({ const Value t226351[] = {({ const Value t226352[] = {TX(13325)}; call(G.half2_4077, undefined, t226352, uint32_t(1)); }), TX(1477)}; invoke(t226350, NM(196), SITE(142124), t226351, uint32_t(2)); }); });
(void)({ const Value t226353 = P15_93960; ({ const Value t226354[] = {({ const Value t226355[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_4081, undefined, t226355, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t226353, NM(196), SITE(142125), t226354, uint32_t(2)); }); });
(void)({ const Value t226356 = P15_93960; ({ const Value t226357[] = {({ const Value t226358[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_4081, undefined, t226358, uint32_t(4)); }), TX(1477)}; invoke(t226356, NM(196), SITE(142126), t226357, uint32_t(2)); }); });
return undefined;
}
// draw 135065
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94229 = c[0]; Value L3_94230 = c[1]; Value X_94231 = c[2]; 
const Value t227429 = listOf(({ const Value t227428[] = {P15_94229, L3_94230, X_94231, made(SHAPE(2138), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_4251, undefined, t227428, uint32_t(4)); })); Value x_94232 = element(t227429, 0.0); Value y_94233 = element(t227429, 1.0);
(void)({ const Value t227430[] = {P15_94229, ({ const Value t227431[] = {Value((num(x_94232) * 0.52)), Value(0.0), Value((num(x_94232) * 0.36)), Value((num(y_94233) - 1.0))}; call(G.between4_4262, undefined, t227431, uint32_t(4)); }), Value(0.0), y_94233, Value(0.15)}; call(G.raise_4254, undefined, t227430, uint32_t(5)); });
(void)({ const Value t227432[] = {P15_94229, Value((num(x_94232) * 0.52)), Value((num(x_94232) * 0.36)), Value(0.0), Value((num(y_94233) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_4248, undefined, t227432, uint32_t(7)); });
(void)({ const Value t227433[] = {P15_94229, ({ const Value t227434[] = {Value((num(x_94232) * 0.52)), Value(0.0), Value((num(x_94232) * 0.36)), Value((num(y_94233) - 1.0))}; call(G.two7_4260, undefined, t227434, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4253, undefined, t227433, uint32_t(4)); });
(void)({ const Value t227435[] = {P15_94229, ({ const Value t227436[] = {Value((num(x_94232) * 0.58)), Value(0.0), Value((num(x_94232) * 0.42)), Value((num(y_94233) - 1.0))}; call(G.two7_4260, undefined, t227436, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim13_4250, undefined, t227435, uint32_t(4)); });
(void)({ const Value t227437[] = {P15_94229, ({ const Value t227438[] = {Value((num(x_94232) * 0.86)), Value(0.0), Value((num(x_94232) * 0.8)), Value((num(y_94233) - 10.0)), Value(2.0)}; call(G.two7_4260, undefined, t227438, uint32_t(5)); }), Value(0.22)}; call(G.fold_4253, undefined, t227437, uint32_t(3)); });
return undefined;
}
// draw 135117
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94259 = c[0]; Value L3_94260 = c[1]; Value X_94261 = c[2]; 
const Value t227508 = listOf(({ const Value t227507[] = {P15_94259, L3_94260, X_94261, made(SHAPE(2139), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_4251, undefined, t227507, uint32_t(4)); })); Value x_94262 = element(t227508, 0.0); Value y_94263 = element(t227508, 1.0);
(void)({ const Value t227509[] = {P15_94259, ({ const Value t227510[] = {Value((num(x_94262) * 0.62)), Value(0.0), Value((num(x_94262) * 0.34)), Value((num(y_94263) - 6.0)), Value(8.0)}; call(G.between4_4262, undefined, t227510, uint32_t(5)); }), Value(0.0), y_94263, Value(0.08)}; call(G.raise_4254, undefined, t227509, uint32_t(5)); });
(void)({ const Value t227511[] = {P15_94259, ({ const Value t227512[] = {Value((num(x_94262) * 0.62)), Value(0.0), Value((num(x_94262) * 0.34)), Value((num(y_94263) - 6.0)), Value(8.0)}; call(G.two7_4260, undefined, t227512, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_4253, undefined, t227511, uint32_t(4)); });
(void)({ const Value t227513[] = {P15_94259, Value((num(x_94262) * 0.4)), Value(12.0)}; call(G.jets_4259, undefined, t227513, uint32_t(3)); });
return undefined;
}
// draw 135240
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94343 = c[0]; Value L3_94344 = c[1]; Value X_94345 = c[2]; 
const Value t227713 = listOf(({ const Value t227712[] = {P15_94343, L3_94344, X_94345, made(SHAPE(2139), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_4251, undefined, t227712, uint32_t(4)); })); Value x_94346 = element(t227713, 0.0); Value y_94347 = element(t227713, 1.0);
for (Walk t227714(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t227714.next();) { Value e_94348 = t227714.now();
{
Value d_94349 = ({ const Value t227715[] = {Value(((num(x_94346) * num(add(e_94348, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_94346) * num(add(e_94348, Value(0.08)))) * 0.92)), Value((num(y_94347) - 5.0))}; call(G.two7_4260, undefined, t227715, uint32_t(4)); });
if (truthy(get(get(P15_94343, NM(137), SITE(142539)), NM(398), SITE(142540)))) {
{
if (truthy(e_94348)) {
(void)({ const Value t227716[] = {P15_94343, Value(((num(x_94346) * num(e_94348)) * 1.12)), Value(((num(x_94346) * num(e_94348)) * 0.92)), Value(6.0), Value((num(y_94347) - 5.0)), Value(1.5), Value((num(x_94346) * 0.085)), made(SHAPE(2150), {Value(10.0)})}; call(G.wing2_4249, undefined, t227716, uint32_t(8)); });
} else {
(void)({ const Value t227717[] = {P15_94343, Value(0.0), Value(0.0), Value(6.0), Value((num(y_94347) - 5.0)), Value(1.5), Value((num(x_94346) * 0.085)), made(SHAPE(2150), {Value(10.0)})}; call(G.wing2_4249, undefined, t227717, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t227718 = P15_94343; ({ const Value t227719[] = {d_94349, Value(1.5), TX(1628), Value(0.24)}; invoke(t227718, NM(1855), SITE(142541), t227719, uint32_t(4)); }); });
(void)({ const Value t227720[] = {P15_94343, ({ const Value t227721[] = {Value(((num(x_94346) * num(add(e_94348, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_94346) * num(add(e_94348, Value(0.16)))) * 0.92)), Value((num(y_94347) - 5.0))}; call(G.two7_4260, undefined, t227721, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim13_4250, undefined, t227720, uint32_t(4)); });
}
}
return undefined;
}
// rounded 135675
Value w16020(const Call& c) { (void)c;     Value w_94666 = c[0]; Value y02_94667 = c[1]; Value y12_94668 = c[2]; Value z_94669 = c[3]; Value t228352 = c[4]; if (t228352.undef()) t228352 = Value(0.3); Value r_94670 = t228352; 
return listed({listed({Value((-num(w_94666))), y02_94667, z_94669}), listed({w_94666, y02_94667, z_94669}), listed({w_94666, Value((num(y12_94668) - ((num(y12_94668) - num(y02_94667)) * num(r_94670)))), z_94669}), listed({Value((num(w_94666) * (1.0 - (num(r_94670) * 0.6)))), y12_94668, z_94669}), listed({Value(({ double t228353 = (-num(w_94666)); (t228353 * (1.0 - (num(r_94670) * 0.6))); })), y12_94668, z_94669}), listed({Value((-num(w_94666))), Value((num(y12_94668) - ((num(y12_94668) - num(y02_94667)) * num(r_94670)))), z_94669})});
}
// function 135723
Value w16033(const Call& c) { Globals& G = *now_; (void)c;   const double n3_94720 = num(c.fn->held_()[0]); const Value r0_94718 = c.fn->held_()[1]; const Value r12_94719 = c.fn->held_()[2];  Value __94733 = c[0]; Value i_94734 = c[1]; 
double u_94735 = (num(i_94734) / n3_94720); double b_94736 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_94735 * 1.15) + 0.02)))), 0.7)) * ((u_94735 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t228446[] = {Value((56.0 - (8.0 * u_94735))), Value(143.4), Value(Jmax(145.4, b_94736)), add(r0_94718, Value(((num(r12_94719) - num(r0_94718)) * u_94735))), Value(0.5)}; call(G.rounded_4278, undefined, t228446, uint32_t(5)); });
}
// function 138213
Value w16250(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95888 = c.fn->held_()[0]; const Value H6_95877 = c.fn->held_()[1];   
return ({ const Value t231510[] = {o_95888, H6_95877}; call(G.stands2_4391, undefined, t231510, uint32_t(2)); });
}
// behind_ 138936
Value w16306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96202 = c[0]; Value L3_96203 = c[1]; Value s2_96204 = c[2]; Value tar5_96205 = c[3]; Value visible_96206 = c[4]; 
if (truthy(({ const Value t232184 = get(get(K_96202, NM(145), SITE(146045)), NM(264), SITE(146046)); truthy(t232184) ? t232184 : ({ Value t232182; t232182 = ({ const Value t232183 = get(get(self, NM(4), SITE(146047)), NM(1797), SITE(146048)); if (t232183.none()) goto L232181; get(t232183, NM(264), SITE(146049)); }); L232181: t232182; }); }))) {
return made(SHAPE(1469), {Value(1.0)});
}
const Value t232187 = listOf(({ const Value t232185 = get(self, NM(4), SITE(146050)); ({ const Value t232186[] = {s2_96204}; invoke(t232185, NM(416), SITE(146051), t232186, uint32_t(1)); }); })); Value a2_96207 = element(t232187, 0.0); Value b_96208 = element(t232187, 1.0); Value t_96209 = element(t232187, 2.0); Value RG_96210 = get(get(get(self, NM(4), SITE(146052)), NM(78), SITE(146053)), NM(408), SITE(146054)); Value F6_96212 = get(get(get(self, NM(327), SITE(146055)), NM(3345), SITE(146056)), NM(3392), SITE(146057)); Value snow2_96213 = listed({Value((num(element(F6_96212, 0.0)) * 255.0)), Value((num(element(F6_96212, 1.0)) * 255.0)), Value((num(element(F6_96212, 2.0)) * 255.0))}); double mist5_96214 = (0.75 * (1.0 - num(({ const Value t232188[] = {visible_96206, Value(80.0), Value(1500.0)}; call(G.ease_227, undefined, t232188, uint32_t(3)); })))); Value mixc17_96216 = get(K_96202, NM(249), SITE(146058)); Value g_96217 = ({ const Value t232189[] = {f16307(element(RG_96210, a2_96207), K_96202), f16307(element(RG_96210, b_96208), K_96202), t_96209}; call(mixc17_96216, undefined, t232189, uint32_t(3)); });
return made(SHAPE(2210), {({ const Value t232190[] = {({ const Value t232191 = L3_96203; ({ const Value t232192[] = {Value(0.0), Value(16.0)}; invoke(t232191, NM(336), SITE(146059), t232192, uint32_t(2)); }); }), get(L3_96203, NM(289), SITE(146060)), Value((mist5_96214 * 0.6))}; call(mixc17_96216, undefined, t232190, uint32_t(3)); }), ({ const Value t232193 = get(L3_96203, NM(289), SITE(146061)); invoke(t232193, NM(226), SITE(146062), nullptr, uint32_t(0)); }), f16308(({ const Value t232194[] = {({ const Value t232195 = L3_96203; ({ const Value t232196[] = {g_96217}; invoke(t232195, NM(282), SITE(146063), t232196, uint32_t(1)); }); }), snow2_96213, Value((0.94 * num(element(F6_96212, 3.0))))}; call(mixc17_96216, undefined, t232194, uint32_t(3)); }), (0.08 + (mist5_96214 * 0.8)), K_96202, L3_96203), f16308(({ const Value t232197[] = {({ const Value t232198 = L3_96203; ({ const Value t232199[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t232198, NM(282), SITE(146064), t232199, uint32_t(1)); }); }), snow2_96213, Value(({ double t232200 = (0.8 * num(tar5_96205)); (t232200 * (less(element(F6_96212, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc17_96216, undefined, t232197, uint32_t(3)); }), (0.05 + (mist5_96214 * 0.7)), K_96202, L3_96203)});
}
// add10 139812
Value f16396(double e_96771, Value col_96772, Value c2_96757) { 
{ double i_96773 = 0.0;
for (; (i_96773 < 3.0); (i_96773 = (i_96773 + 1.0))) {
(void)({ const Value t233931 = c2_96757; const Value t233932 = Value(i_96773); const Value t233933 = element(t233931, t233932); const Value t233934 = add(t233933, Value((e_96771 * num(element(col_96772, i_96773))))); put(t233931, t233932, t233934); t233934; });
} }
return undefined;
}
// speaker3 140886
Value w16501(const Call& c) { (void)c;     Value D10_97229 = c[0]; Value b_97230 = c[1]; Value h4_97231 = c[2]; Value r_97232 = c[3]; Value t235457 = c[4]; if (t235457.undef()) t235457 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_97233 = t235457; 
(void)({ const Value t235458 = D10_97229; ({ const Value t235459[] = {({ const Value t235460 = D10_97229; ({ const Value t235461[] = {b_97230, h4_97231, r_97232}; invoke(t235460, NM(15), SITE(148382), t235461, uint32_t(3)); }); }), col_97233}; invoke(t235458, NM(196), SITE(148383), t235459, uint32_t(2)); }); });
(void)({ const Value t235462 = D10_97229; ({ const Value t235463[] = {({ const Value t235464 = D10_97229; ({ const Value t235465[] = {b_97230, h4_97231, r_97232}; invoke(t235464, NM(15), SITE(148384), t235465, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t235462, NM(47), SITE(148385), t235463, uint32_t(4)); }); });
(void)({ const Value t235466 = D10_97229; ({ const Value t235467[] = {({ const Value t235468 = D10_97229; ({ const Value t235469[] = {b_97230, h4_97231, Value((num(r_97232) * 0.72))}; invoke(t235468, NM(15), SITE(148386), t235469, uint32_t(3)); }); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t235466, NM(47), SITE(148387), t235467, uint32_t(4)); }); });
return undefined;
}
// door 141251
Value w16521(const Call& c) { (void)c;     Value D10_97292 = c[0]; 
(void)({ const Value t235883 = D10_97292; ({ const Value t235884[] = {TX(13774), Value(0.4), TX(1477), Value(0.5)}; invoke(t235883, NM(198), SITE(148582), t235884, uint32_t(4)); }); });
Value I2_97293 = TX(13778);
(void)({ const Value t235885 = D10_97292; ({ const Value t235886[] = {I2_97293, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t235885, NM(196), SITE(148583), t235886, uint32_t(2)); }); });
(void)({ const Value t235887 = D10_97292; ({ const Value t235888[] = {I2_97293, listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t235887, NM(251), SITE(148584), t235888, uint32_t(2)); }); });
(void)({ const Value t235889 = D10_97292; ({ const Value t235890[] = {I2_97293, Value(0.4), TX(1477), Value(0.6)}; invoke(t235889, NM(47), SITE(148585), t235890, uint32_t(4)); }); });
(void)({ const Value t235891 = D10_97292; ({ const Value t235892[] = {({ const Value t235893 = D10_97292; ({ const Value t235894[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t235893, NM(107), SITE(148586), t235894, uint32_t(5)); }); }), TX(1477)}; invoke(t235891, NM(196), SITE(148587), t235892, uint32_t(2)); }); });
(void)({ const Value t235895 = D10_97292; ({ const Value t235896[] = {({ const Value t235897 = D10_97292; ({ const Value t235898[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t235897, NM(107), SITE(148588), t235898, uint32_t(5)); }); }), TX(2577), Value(1.0), Value(1.4)}; invoke(t235895, NM(196), SITE(148589), t235896, uint32_t(4)); }); });
(void)({ const Value t235899 = D10_97292; ({ const Value t235900[] = {TX(13779), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t235899, NM(196), SITE(148590), t235900, uint32_t(4)); }); });
(void)({ const Value t235901 = D10_97292; ({ const Value t235902[] = {TX(13780), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t235901, NM(198), SITE(148591), t235902, uint32_t(5)); }); });
for (Walk t235903(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t235903.next();) { const Value t235904 = listOf(t235903.now()); Value x_97294 = element(t235904, 0.0); Value y_97295 = element(t235904, 1.0);
(void)({ const Value t235905 = D10_97292; ({ const Value t235906[] = {({ const Value t235907 = D10_97292; ({ const Value t235908[] = {x_97294, y_97295, add(x_97294, Value(3.6)), add(y_97295, Value(2.0)), Value(0.4)}; invoke(t235907, NM(107), SITE(148592), t235908, uint32_t(5)); }); }), TX(1477), Value(0.9), Value(6.3)}; invoke(t235905, NM(196), SITE(148593), t235906, uint32_t(4)); }); });
}
(void)({ const Value t235909 = D10_97292; ({ const Value t235910[] = {TX(13781), TX(1477), Value(0.8), Value(6.3)}; invoke(t235909, NM(196), SITE(148594), t235910, uint32_t(4)); }); });
(void)({ const Value t235911 = D10_97292; ({ const Value t235912[] = {TX(13782), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t235911, NM(196), SITE(148595), t235912, uint32_t(4)); }); });
(void)({ const Value t235913 = D10_97292; ({ const Value t235914[] = {TX(13782), Value(0.4), TX(1477), Value(0.6), Value(3.0)}; invoke(t235913, NM(47), SITE(148596), t235914, uint32_t(5)); }); });
(void)({ const Value t235915 = D10_97292; ({ const Value t235916[] = {({ const Value t235917 = D10_97292; ({ const Value t235918[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t235917, NM(15), SITE(148597), t235918, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t235915, NM(196), SITE(148598), t235916, uint32_t(4)); }); });
return undefined;
}
// squat 141683
Value w16553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// wipe 143452
Value w16703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t237933 = 0.0; set(self, NM(1), Value(t237933), SITE(150075)); t237933; });
(void)({ const Value t237934 = get(self, NM(1324), SITE(150076)); ({ const Value t237935[] = {Value(0.0)}; invoke(t237934, NM(176), SITE(150077), t237935, uint32_t(1)); }); });
(void)({ const Value t237936 = get(self, NM(1874), SITE(150078)); invoke(t237936, NM(193), SITE(150079), nullptr, uint32_t(0)); });
return undefined;
}
// driver 143687
Value w16723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98134 = c[0]; Value layer_98135 = c[1]; 
Value a2_98136 = ({ const Value t238336 = ({ const Value t238335[] = {TX(4455), x_98134, layer_98135}; construct(G.Actor2_4572, t238335, uint32_t(3)); }); set(self, NM(1682), t238336, SITE(150469)); t238336; });
(void)({ const Value t238339 = ({ const Value t238338 = ({ const Value t238337 = self; invoke(t238337, NM(671), SITE(150470), nullptr, uint32_t(0)); }); set(a2_98136, NM(116), t238338, SITE(150471)); t238338; }); set(a2_98136, NM(113), t238339, SITE(150472)); t238339; });
if (truthy(get(self, NM(895), SITE(150473)))) {
(void)({ const bool t238340 = false; set(a2_98136, NM(1076), Value(t238340), SITE(150474)); t238340; });
}
(void)({ const Value t238341 = get(self, NM(155), SITE(150475)); ({ const Value t238342[] = {a2_98136}; invoke(t238341, NM(2), SITE(150476), t238342, uint32_t(1)); }); });
return a2_98136;
}
// stripes 143992
Value w16749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98308 = c[0]; Value s2_98309 = c[1]; Value o_98310 = c[2]; 
bool bike2_98311 = equal(get(self, NM(56), SITE(150946)), TX(1279));
return made(SHAPE(2266), {get(self, NM(1874), SITE(150947)), s2_98309, o_98310, ({ const Value t239036 = get(t_98308, NM(3549), SITE(150948)); truthy(t239036) ? t239036 : Value(1.0); }), Value(bike2_98311)});
}
// function 144834
Value w16787(const Call& c) { (void)c;   const Value x_98723 = c.fn->held_()[0]; const Value P15_98731 = c.fn->held_()[1]; const Value k_98726 = c.fn->held_()[2]; const Value hx7_98736 = c.fn->held_()[3]; const double C1_98734 = num(c.fn->held_()[4]); const double S110_98735 = num(c.fn->held_()[5]); const double hy2_98737 = num(c.fn->held_()[6]);  Value p_98749 = c[0]; Value i_98750 = c[1]; 
return ({ const Value t240339 = x_98723; ({ Arr* t240340 = array(1); spread(t240340, f16785(p_98749, 0.0, P15_98731, k_98726, hx7_98736, C1_98734, S110_98735, hy2_98737)); const Value t240340r = invoke(t240339, NM(180), SITE(152165), t240340->a, uint32_t(t240340->n)); keep(t240340); t240340r; }); });
}
// full 146027
Value w16875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t241942 = ({ const Value t241940 = ({ const Value t241939 = ({ const Value t241938 = get(G.CHIP_43, NM(126), SITE(153547)); !truthy(t241938) ? t241938 : Value(less(get(self, NM(158), SITE(153548)), Value(1.0), 3)); }); !truthy(t241939) ? t241939 : Value(!!truthy(get(self, NM(1411), SITE(153549)))); }); !truthy(t241940) ? t241940 : Value(!truthy(get(self, NM(2195), SITE(153550)))); }); !truthy(t241942) ? t241942 : ({ const Value t241941 = self; invoke(t241941, NM(1431), SITE(153551), nullptr, uint32_t(0)); }); });
}
// function 146122
Value w16892(const Call& c) { (void)c;   const Value r_99457 = c.fn->held_()[0]; const Value l_99456 = c.fn->held_()[1];  Value v_99458 = c[0]; const Value t242061 = listOf(c[1]); Value a2_99459 = element(t242061, 0.0); Value b_99460 = element(t242061, 1.0); Value top3_99461 = element(t242061, 2.0); 
return ((less(a2_99459, r_99457, 0) && less(b_99460, l_99456, 1)) ? Value(Jmin(num(v_99458), num(top3_99461))) : v_99458);
}
// function 146180
Value w16901(const Call& c) { Globals& G = *now_; (void)c;   const Value v_99500 = c.fn->held_()[0]; const double kin3_99491 = num(c.fn->held_()[1]);  Value n3_99502 = c[0]; Value k_99503 = c[1]; 
return add(n3_99502, Value(((({ Value t242316 = element(v_99500, k_99503); (num(t242316) * num(element(G.LAMPS_290, k_99503))); }) - num(n3_99502)) * kin3_99491)));
}
// inPlay 146945
Value w16952(const Call& c) { (void)c;     Value cars6_99816 = c[0]; 
return ({ const Value t243376 = ({ Arr* t243375 = array(1); spread(t243375, cars6_99816); Value{t243375}; }); ({ const Value t243377[] = {Value(function(w16953, "", 1, {}, 2))}; invoke(t243376, NM(52), SITE(155033), t243377, uint32_t(1)); }); });
}
// worry 148085
Value w17085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_100118 = get(self, NM(966), SITE(156147));
if (truthy(({ const Value t244519 = ({ const Value t244518 = ({ const bool t244516 = (looseEqual(get(n3_100118, NM(3688), SITE(156148)), null) || !truthy(get(n3_100118, NM(1232), SITE(156149)))); t244516 ? Value(t244516) : get(n3_100118, NM(2111), SITE(156150)); }); truthy(t244518) ? t244518 : Value(({ Value t244517 = get(self, NM(147), SITE(156151)); less(t244517, get(n3_100118, NM(3688), SITE(156152)), 0); })); }); truthy(t244519) ? t244519 : Value(less(get(n3_100118, NM(3689), SITE(156153)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t244520 = n3_100118; const Value t244522 = get(t244520, NM(3689), SITE(156154)); const double t244523 = (num(t244522) + 1.0); set(t244520, NM(3689), Value(t244523), SITE(156155)); t244523; });
(void)({ const Value t244526 = ({ Value t244525 = add(get(self, NM(147), SITE(156156)), Value(5.0)); add(t244525, Value((5.0 * num(({ const Value t244524 = self; invoke(t244524, NM(1295), SITE(156157), nullptr, uint32_t(0)); }))))); }); set(n3_100118, NM(3688), t244526, SITE(156158)); t244526; });
if (({ Value t244528 = ({ const Value t244527 = self; invoke(t244527, NM(1295), SITE(156159), nullptr, uint32_t(0)); }); less(t244528, Value((0.35 + (0.5 * num(get(self, NM(3654), SITE(156160)))))), 0); })) {
(void)({ const Value t244529 = self; ({ const Value t244530[] = {Value(3.0), listed({TX(14099), TX(14100), TX(14095)}), made(SHAPE(2321), {Value(0.25)})}; invoke(t244529, NM(919), SITE(156161), t244530, uint32_t(3)); }); });
}
return undefined;
}
// function 148104
Value w17087(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_100121 = c[0]; 
return ({ const Value t244554 = get(v_100121, NM(223), SITE(156188)); !truthy(t244554) ? t244554 : Value((({ Value t244553 = get(self, NM(147), SITE(156189)); (num(t244553) - num(get(v_100121, NM(125), SITE(156190)))); }) < 1.6)); });
}
// function 148483
Value w17140(const Call& c) { (void)c;      
return null;
}
// lim3 148741
Value w17166(const Call& c) { (void)c;     Value x_100385 = c[0]; Value t245625 = c[1]; if (t245625.undef()) t245625 = Value(0.0); Value a2_100386 = t245625; Value t245626 = c[2]; if (t245626.undef()) t245626 = Value(1.0); Value b_100387 = t245626; 
return (less(x_100385, a2_100386, 0) ? a2_100386 : (less(x_100385, b_100387, 1) ? b_100387 : x_100385));
}
// function 148793
Value w17210(const Call& c) { Globals& G = *now_; (void)c;     Value e_100440 = c[0]; 
return Value((({ Value t245962 = ({ const Value t245959[] = {e_100440, TX(1954), TX(1955), TX(6785)}; call(G.at13_4714, undefined, t245959, uint32_t(4)); }); (num(t245962) * num(({ const Value t245960 = e_100440; ({ const Value t245961[] = {Value(0.0), Value(5.0)}; invoke(t245960, NM(394), SITE(157415), t245961, uint32_t(2)); }); }))); }) * 0.8));
}
// run6 148961
Value w17368(const Call& c) { (void)c;     Value a2_100600 = c[0]; Value b_100601 = c[1]; 
return Value(function(w17369, "", 1, {a2_100600, b_100601}, 2));
}
// function 149140
Value w17483(const Call& c) { (void)c;     Value e_100721 = c[0]; 
return Value((({ Value t247711 = ({ const Value t247708 = e_100721; ({ const Value t247709[] = {TX(56), TX(204)}; invoke(t247708, NM(53), SITE(158277), t247709, uint32_t(2)); }); }); (num(t247711) * num(({ Value t247710 = get(e_100721, NM(278), SITE(158278)); add(t247710, get(e_100721, NM(3740), SITE(158279))); }))); }) * 0.4));
}
// function 149176
Value w17520(const Call& c) { Globals& G = *now_; (void)c;     Value e_100758 = c[0]; 
return Value(({ double t248001 = ({ double t247998 = ({ Value t247995 = ({ const Value t247992 = e_100758; ({ const Value t247993[] = {Value(150.0), Value(262.0)}; invoke(t247992, NM(411), SITE(158429), t247993, uint32_t(2)); }); }); (num(t247995) * num(({ const Value t247994[] = {get(e_100758, NM(129), SITE(158430)), Value(26.0), Value(32.0)}; call(G.up4_4734, undefined, t247994, uint32_t(3)); }))); }); (t247998 * num(({ const Value t247996 = e_100758; ({ const Value t247997[] = {Value(12.0), Value(25.0)}; invoke(t247996, NM(394), SITE(158431), t247997, uint32_t(2)); }); }))); }); (t248001 * num(({ const Value t247999 = e_100758; ({ const Value t248000[] = {TX(14127), TX(212)}; invoke(t247999, NM(53), SITE(158432), t248000, uint32_t(2)); }); }))); }));
}
// function 149534
Value w17585(const Call& c) { (void)c;   const Value old3_100931 = c.fn->held_()[0];  Value k2_100944 = c[0]; 
return Value(less(({ const Value t248821[] = {k2_100944}; call(old3_100931, undefined, t248821, uint32_t(1)); }), Value(64.0), 1));
}
// thunder 149567
Value w17591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t248869 = c[0]; if (t248869.undef()) t248869 = Value(0.0); Value wait_100961 = t248869; 
(void)({ const Value t248870 = get(self, NM(2010), SITE(159195)); ({ const Value t248871[] = {made(SHAPE(2351), {add(get(self, NM(147), SITE(159196)), wait_100961), Value(function(w17592, "do", 0, {self}, 2))})}; invoke(t248870, NM(2), SITE(159197), t248871, uint32_t(1)); }); });
return undefined;
}
// function 149799
Value w17617(const Call& c) { (void)c;   const Value i_101080 = c.fn->held_()[0]; const Value T5_101081 = c.fn->held_()[1];  Value q3_101095 = c[0]; 
return Value(((equal(get(q3_101095, NM(110), SITE(159652)), TX(14205)) && ({ double t249334 = std::fabs(({ Value t249333 = get(q3_101095, NM(77), SITE(159653)); (num(t249333) - num(get(i_101080, NM(77), SITE(159654)))); })); (t249334 < (num(get(T5_101081, NM(183), SITE(159655))) / 2.0)); })) && ({ Value t249335 = get(q3_101095, NM(133), SITE(159656)); less(t249335, Value((num(get(i_101080, NM(133), SITE(159657))) - 60.0)), 1); })));
}
// make6 150840
Value f17725(double sec7_101535, Value f3_101536, Value c2_101514) { 
double n3_101537 = double(i32((num(get(c2_101514, NM(3820), SITE(161143))) * sec7_101535)) | i32(0.0)); double h4_101538 = double(i32((num(get(c2_101514, NM(3820), SITE(161144))) * 0.4)) | i32(0.0)); Value b_101539 = ({ const Value t250908 = c2_101514; ({ const Value t250909[] = {Value(2.0), Value(n3_101537), get(c2_101514, NM(3820), SITE(161145))}; invoke(t250908, NM(3821), SITE(161146), t250909, uint32_t(3)); }); });
{ double ch2_101541 = 0.0;
for (; (ch2_101541 < 2.0); (ch2_101541 = (ch2_101541 + 1.0))) {
{
Value x_101542 = ({ const Value t250911 = b_101539; ({ const Value t250912[] = {Value(ch2_101541)}; invoke(t250911, NM(3822), SITE(161147), t250912, uint32_t(1)); }); });
(void)({ const Value t250913[] = {x_101542, Value(n3_101537)}; call(f3_101536, undefined, t250913, uint32_t(2)); });
{ double i_101543 = 0.0;
for (; (i_101543 < h4_101538); (i_101543 = (i_101543 + 1.0))) {
{
double w_101544 = (i_101543 / h4_101538);
(void)({ double t250917 = i_101543; ({ const double t250916 = ({ double t250915 = (num(element(x_101542, i_101543)) * std::sqrt(w_101544)); (t250915 + (num(element(x_101542, ((n3_101537 - h4_101538) + i_101543))) * std::sqrt((1.0 - w_101544)))); }); put(x_101542, Value(t250917), Value(t250916)); t250916; }); });
}
} }
}
} }
Value s2_101540 = ({ const Value t250918 = c2_101514; invoke(t250918, NM(3724), SITE(161148), nullptr, uint32_t(0)); });
(void)({ const Value t250919 = b_101539; set(s2_101540, NM(1685), t250919, SITE(161149)); t250919; });
(void)({ const bool t250920 = true; set(s2_101540, NM(964), Value(t250920), SITE(161150)); t250920; });
(void)({ const double t250921 = (sec7_101535 - 0.4); set(s2_101540, NM(3734), Value(t250921), SITE(161151)); t250921; });
(void)({ const Value t250922 = s2_101540; invoke(t250922, NM(959), SITE(161152), nullptr, uint32_t(0)); });
return s2_101540;
}
// function 151214
Value w17760(const Call& c) { (void)c;   const Value w_101673 = c.fn->held_()[0];  Value n3_101674 = c[0]; 
return glue({element(w_101673, 1.0), TX(119), element(w_101673, 2.0), TX(2846), n3_101674});
}
// function 151235
Value w17766(const Call& c) { (void)c;      
return Value(object());
}
// floor 151876
Value w17890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102036 = c[0]; 
const Value t252448 = get(self, NM(182), SITE(162540)); needObject(t252448); Value k_102037 = get(t252448, NM(158), SITE(162541)); Value X_102038 = get(t252448, NM(108), SITE(162542)); Value g_102039 = get(get(self, NM(182), SITE(162543)), NM(8), SITE(162544));
if (less(get(self, NM(1717), SITE(162545)), Value(0.02), 1)) {
{
Value a2_102040 = ({ const Value t252449[] = {get(self, NM(3842), SITE(162546))}; call(X_102038, undefined, t252449, uint32_t(1)); }); double r_102041 = ((0.14 + (0.64 * num(get(self, NM(1717), SITE(162547))))) * num(k_102037)); double b_102042 = Jmax(1.6, ({ double t252450 = (0.055 * num(k_102037)); (t252450 * (0.5 + (0.5 * num(get(self, NM(1717), SITE(162548)))))); })); double y_102043 = (num(g_102039) - (0.055 * num(k_102037)));
(void)({ const Value t252451 = TX(14247); set(x_102036, NM(25), t252451, SITE(162549)); t252451; });
(void)({ const Value t252452 = x_102036; invoke(t252452, NM(174), SITE(162550), nullptr, uint32_t(0)); });
(void)({ const Value t252453 = x_102036; ({ const Value t252454[] = {a2_102040, Value(y_102043), Value(r_102041), Value(b_102042), Value(0.0), Value(0.0), Value(G.TAU66_4790)}; invoke(t252453, NM(175), SITE(162551), t252454, uint32_t(7)); }); });
(void)({ const Value t252455 = x_102036; ({ const Value t252456[] = {add(a2_102040, Value((r_102041 * 0.7))), Value((y_102043 + (b_102042 * 0.3))), Value((r_102041 * 0.5)), Value((b_102042 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_4790)}; invoke(t252455, NM(175), SITE(162552), t252456, uint32_t(7)); }); });
(void)({ const Value t252457 = x_102036; invoke(t252457, NM(176), SITE(162553), nullptr, uint32_t(0)); });
(void)({ const Value t252458 = TX(14248); set(x_102036, NM(173), t252458, SITE(162554)); t252458; });
(void)({ const double t252459 = 0.8; set(x_102036, NM(177), Value(t252459), SITE(162555)); t252459; });
(void)({ const Value t252460 = x_102036; invoke(t252460, NM(174), SITE(162556), nullptr, uint32_t(0)); });
(void)({ const Value t252461 = x_102036; ({ const Value t252462[] = {Value((num(a2_102040) - (r_102041 * 0.1))), Value((y_102043 - (b_102042 * 0.1))), Value((r_102041 * 0.6)), Value((b_102042 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t252461, NM(175), SITE(162557), t252462, uint32_t(7)); }); });
(void)({ const Value t252463 = x_102036; invoke(t252463, NM(178), SITE(162558), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(656), SITE(162559)))) {
for (Walk t252464(get(self, NM(656), SITE(162560))); t252464.next();) { const Value t252465 = listOf(t252464.now()); Value m3_102044 = element(t252465, 0.0); Value d_102045 = element(t252465, 1.0); Value side7_102046 = element(t252465, 2.0); Value wet7_102047 = element(t252465, 3.0);
(void)({ Value t252467 = ({ const Value t252466[] = {m3_102044}; call(X_102038, undefined, t252466, uint32_t(1)); }); f5096(x_102036, t252467, (num(g_102039) - ((truthy(side7_102046) ? 0.045 : 0.13) * num(k_102037))), k_102037, d_102045, wet7_102047, undefined); });
}
}
return undefined;
}
// nm 152239
double f17912(Value kw_102220, Value r_102221) { 
return (((num(kw_102220) * 30000.0) / M_PI) / num(r_102221));
}
// dark 153007
Value w17977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1016), SITE(163775))) ? less(get(get(self, NM(1016), SITE(163773)), NM(219), SITE(163774)), Value(0.3), 1) : true));
}
// function 153027
Value w17981(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102531 = c[0]; 
return ({ const Value t254039 = self; ({ const Value t254040[] = {v_102531}; invoke(t254039, NM(60), SITE(163794), t254040, uint32_t(1)); }); });
}
// function 153403
Value w18030(const Call& c) { (void)c;     Value v_102897 = c[0]; 
return Value((num(v_102897) * 255.0));
}
// constructor 154327
Value w18114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_103362 = c[0]; Value app_103363 = c[1]; 
(void)({ const Value t255996 = self; ({ const Value t255997[] = {el2_103362}; invoke(t255996, NM(3532), SITE(165565), t255997, uint32_t(1)); }); });
(void)({ const Value t255999 = ({ const Value t255998[] = {el2_103362}; construct(G.Surface_48, t255998, uint32_t(1)); }); set(self, NM(77), t255999, SITE(165566)); t255999; });
(void)({ Value t256002 = get(self, NM(77), SITE(165567)); ({ const Value t256001 = ({ const Value t256000[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t256000, uint32_t(3)); }); set(t256002, NM(500), t256001, SITE(165568)); t256001; }); });
(void)({ const Value t256003 = app_103363; set(self, NM(3602), t256003, SITE(165569)); t256003; });
(void)({ const Value t256006 = ({ const Value t256004 = get(app_103363, NM(1543), SITE(165570)); ({ const Value t256005[] = {TX(14325), Value(object())}; invoke(t256004, NM(191), SITE(165571), t256005, uint32_t(2)); }); }); set(self, NM(1403), t256006, SITE(165572)); t256006; });
{
Value o_103364 = ({ Obj* t256007 = object(1); copyInto(t256007, ({ const Value t256008 = get(app_103363, NM(1543), SITE(165573)); ({ const Value t256009[] = {TX(14326), Value(object())}; invoke(t256008, NM(191), SITE(165574), t256009, uint32_t(2)); }); })); Value{t256007}; });
if ((({ Value t256010 = get(o_103364, NM(182), SITE(165575)); equal(t256010, ({ 0.0; undefined; })); }) && ({ Value t256011 = get(o_103364, NM(127), SITE(165576)); !equal(t256011, ({ 0.0; undefined; })); }))) {
(void)({ const Value t256014 = ({ const Value t256013 = ({ Value t256012 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t256012, get(o_103364, NM(127), SITE(165577))); }); !t256013.none() ? t256013 : Value(0.0); }); set(o_103364, NM(127), t256014, SITE(165578)); t256014; });
}
if (!equal(get(o_103364, NM(182), SITE(165579)), Value(3.0))) {
{
for (Walk t256015(listed({listed({TX(14327), Value(0.0)}), listed({TX(14328), Value(1.0)}), listed({TX(14329), Value(0.0)}), listed({TX(14330), Value(0.0)})})); t256015.next();) { const Value t256016 = listOf(t256015.now()); Value k_103365 = element(t256016, 0.0); Value was_103366 = element(t256016, 1.0);
if (equal(element(o_103364, k_103365), was_103366)) {
(void)eraseAt(o_103364, k_103365);
}
}
(void)({ const double t256017 = 3.0; set(o_103364, NM(182), Value(t256017), SITE(165580)); t256017; });
}
}
(void)({ const Value t256019 = ({ Obj* t256018 = object(2); copyInto(t256018, G.TOUR_4846); copyInto(t256018, o_103364); Value{t256018}; }); set(self, NM(194), t256019, SITE(165581)); t256019; });
}
{
Value b_103367 = ({ const Value t256020 = get(app_103363, NM(1543), SITE(165582)); ({ const Value t256021[] = {TX(14331), null}; invoke(t256020, NM(191), SITE(165583), t256021, uint32_t(2)); }); });
(void)({ const Value t256025 = (truthy(({ const Value t256024 = b_103367; !truthy(t256024) ? t256024 : Value((std::fabs(({ Value t256023 = ({ const Value t256022 = global(NM(529), SITE(165584)); invoke(t256022, NM(966), SITE(165585), nullptr, uint32_t(0)); }); (num(t256023) - num(get(b_103367, NM(53), SITE(165586)))); })) < 600000.0)); })) ? b_103367 : null); set(self, NM(562), t256025, SITE(165587)); t256025; });
}
if (!truthy(({ Value t256026 = G.LANDS2_3382; element(t256026, get(get(self, NM(194), SITE(165588)), NM(78), SITE(165589))); }))) {
(void)({ const double t256027 = 0.0; set(get(self, NM(194), SITE(165590)), NM(78), Value(t256027), SITE(165591)); t256027; });
}
(void)({ const Value t256030 = ({ const Value t256029 = ({ Value t256028 = get(self, NM(1403), SITE(165592)); element(t256028, get(self, NM(49), SITE(165593))); }); truthy(t256029) ? t256029 : (truthy(get(get(self, NM(194), SITE(165595)), NM(78), SITE(165596))) ? Value(object()) : get(self, NM(1403), SITE(165594))); }); set(self, NM(668), t256030, SITE(165597)); t256030; });
(void)({ const Value t256031 = Value(array()); set(self, NM(1359), t256031, SITE(165598)); t256031; });
(void)({ const double t256032 = 0.34; set(self, NM(53), Value(t256032), SITE(165599)); t256032; });
(void)({ const double t256033 = 0.0; set(self, NM(148), Value(t256033), SITE(165600)); t256033; });
(void)({ const double t256034 = 0.0; set(self, NM(568), Value(t256034), SITE(165601)); t256034; });
(void)({ const Value t256035 = construct(G.Scene3_4604, nullptr, uint32_t(0)); set(self, NM(2052), t256035, SITE(165602)); t256035; });
(void)({ const bool t256036 = true; set(get(self, NM(2052), SITE(165603)), NM(3551), Value(t256036), SITE(165604)); t256036; });
(void)({ const Value t256037 = construct(G.Motion_285, nullptr, uint32_t(0)); set(self, NM(1362), t256037, SITE(165605)); t256037; });
(void)({ const bool t256038 = false; set(self, NM(535), Value(t256038), SITE(165606)); t256038; });
(void)({ const Value t256039 = made(SHAPE(2460), {TX(226), Value(0.0)}); set(self, NM(457), t256039, SITE(165607)); t256039; });
(void)({ const double t256040 = 0.0; set(self, NM(2165), Value(t256040), SITE(165608)); t256040; });
(void)({ const double t256041 = 0.0; set(self, NM(140), Value(t256041), SITE(165609)); t256041; });
(void)({ const Value t256043 = ({ const Value t256042 = get(get(self, NM(668), SITE(165610)), NM(77), SITE(165611)); !t256042.none() ? t256042 : Value(1200.0); }); set(self, NM(1806), t256043, SITE(165612)); t256043; });
(void)({ const Value t256045 = ({ const Value t256044 = get(get(self, NM(668), SITE(165613)), NM(2628), SITE(165614)); !t256044.none() ? t256044 : Value(0.0); }); set(self, NM(2628), t256045, SITE(165615)); t256045; });
(void)({ const Value t256046 = null; set(self, NM(144), t256046, SITE(165616)); t256046; });
return self;
}
// pic 155683
Value w18252(const Call& c) { (void)c;     Value n3_103969 = c[0]; Value name_103970 = c[1]; Value t257978 = c[2]; if (t257978.undef()) t257978 = TX(2); Value more7_103971 = t257978; 
return glue({TX(14425), n3_103969, TX(14426), (truthy(name_103970) ? glue({TX(14427), name_103970, TX(14428)}) : TX(2)), more7_103971, TX(14429)});
}
// function 156343
Value w18334(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_104258 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_104262 = c[0]; Value i_104263 = c[1]; 
if ((!truthy(hit2_104258->v) && (std::fabs((num(v_104262) - num(element(get(get(self, NM(113), SITE(168675)), NM(120), SITE(168676)), i_104263)))) > 0.6))) {
(void)(hit2_104258->v = ({ Value t258853 = add(TX(1486), i_104263); add(t258853, (less(v_104262, element(get(get(self, NM(113), SITE(168677)), NM(120), SITE(168678)), i_104263), 1) ? TX(4836) : TX(1426))); }));
}
return undefined;
}
// clamp30 156461
Value w18344(const Call& c) { (void)c;     Value x_104292 = c[0]; Value t258924 = c[1]; if (t258924.undef()) t258924 = Value(0.0); Value a2_104293 = t258924; Value t258925 = c[2]; if (t258925.undef()) t258925 = Value(1.0); Value b_104294 = t258925; 
return (less(x_104292, a2_104293, 0) ? a2_104293 : (less(x_104292, b_104294, 1) ? b_104294 : x_104292));
}
// tease 157214
Value w18373(const Call& c) { (void)c;      
return TX(14554);
}
// lines 157215
Value w18374(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14555)}), listed({TX(2498), TX(14556), TX(14557)}), listed({TX(2498), TX(14558), TX(14557)}), listed({TX(2), TX(14559)}), listed({TX(2498), TX(14560), TX(14561)}), listed({TX(2498), TX(14562), TX(1409)}), listed({TX(2), TX(14563)}), listed({TX(14564), TX(14565), TX(13857)}), listed({TX(2498), TX(14566), TX(14567)}), listed({TX(2498), TX(14568), TX(202)}), listed({TX(14564), TX(14569), TX(13857)}), listed({TX(2498), TX(14570), TX(3993)})});
}
// then 157698
Value w18524(const Call& c) { (void)c;     Value x_104492 = c[0]; Value k_104493 = c[1]; 
return (equal(k_104493, TX(3002)) ? listed({listed({TX(1446), TX(15144)}), listed({TX(3018), TX(15145), TX(15146)}), listed({TX(3018), TX(15147), TX(15148)}), listed({TX(2), TX(15149)}), listed({TX(3018), TX(15150), TX(15151)})}) : ({ Arr* t259180 = array(4); t259180->push(listed({TX(1446), TX(15144)})); spread(t259180, (equal(k_104493, TX(15139)) ? listed({listed({TX(3018), TX(15152), TX(4801)}), listed({TX(2), TX(15153)})}) : Value(array()))); t259180->push(listed({TX(3018), TX(15154), TX(15155)})); t259180->push(listed({TX(2), TX(15156)})); Value{t259180}; }));
}
// act 157877
Value w18566(const Call& c) { (void)c;     Value x_104539 = c[0]; Value k_104540 = c[1]; Value D10_104541 = c[2]; 
(void)({ Value t259223 = get(get(x_104539, NM(77), SITE(169089)), NM(2047), SITE(169090)); ({ const Value t259222 = (equal(k_104540, TX(2182)) ? TX(3009) : TX(3010)); set(t259223, NM(75), t259222, SITE(169091)); t259222; }); });
if (equal(k_104540, TX(2182))) {
{
(void)({ const double t259224 = 1.0; set(get(x_104539, NM(196), SITE(169092)), NM(272), Value(t259224), SITE(169093)); t259224; });
(void)({ const Value t259225 = D10_104541; ({ const Value t259226[] = {get(x_104539, NM(77), SITE(169094))}; invoke(t259225, NM(2561), SITE(169095), t259226, uint32_t(1)); }); });
}
}
return undefined;
}
// act 157907
Value w18574(const Call& c) { Globals& G = *now_; (void)c;     Value x_104549 = c[0]; Value k_104550 = c[1]; Value D10_104551 = c[2]; 
if (!truthy(get(get(get(x_104549, NM(77), SITE(169106)), NM(2047), SITE(169107)), NM(75), SITE(169108)))) {
(void)({ const Value t259232 = TX(3010); set(get(get(x_104549, NM(77), SITE(169109)), NM(2047), SITE(169110)), NM(75), t259232, SITE(169111)); t259232; });
}
if (equal(k_104550, TX(15366))) {
{
(void)({ const double t259233 = 0.0; set(get(x_104549, NM(196), SITE(169112)), NM(1793), Value(t259233), SITE(169113)); t259233; });
(void)({ const Value t259234 = D10_104551; ({ const Value t259235[] = {get(x_104549, NM(77), SITE(169114)), TX(14611)}; invoke(t259234, NM(3959), SITE(169115), t259235, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t259236[] = {x_104549}; call(G.moved_4918, undefined, t259236, uint32_t(1)); }))) {
(void)({ const Value t259237 = D10_104551; ({ const Value t259238[] = {get(x_104549, NM(77), SITE(169116))}; invoke(t259237, NM(2561), SITE(169117), t259238, uint32_t(1)); }); });
}
return undefined;
}
// between5 158342
Value w18663(const Call& c) { (void)c;     Value s2_104644 = c[0]; Value a2_104645 = c[1]; Value b_104646 = c[2]; 
return add(a2_104645, Value(({ double t259321 = (num(b_104646) - num(a2_104645)); (t259321 * f5269(s2_104644)); })));
}
// noRuns 158717
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104806 = c[0]; Value t259582 = c[1]; if (t259582.undef()) t259582 = Value(2.0); Value dist_104807 = t259582; Value t259583 = c[2]; if (t259583.undef()) t259583 = TX(2); Value ground5_104808 = t259583; 
Value l_104809 = ({ const Value t259588 = ({ const Value t259587 = ({ Value t259585; t259585 = ({ const Value t259586 = car3_104806; if (t259586.none()) goto L259584; get(t259586, NM(1977), SITE(169438)); }); L259584: t259585; }); truthy(t259587) ? t259587 : Value(array()); }); ({ const Value t259589[] = {Value(function(w18740, "", 1, {}, 2))}; invoke(t259588, NM(52), SITE(169439), t259589, uint32_t(1)); }); }); Value same_104810 = ({ const Value t259590 = l_104809; ({ const Value t259591[] = {Value(function(w18741, "", 1, {dist_104807}, 2))}; invoke(t259590, NM(52), SITE(169440), t259591, uint32_t(1)); }); }); Value here3_104811 = ({ const Value t259592 = same_104810; ({ const Value t259593[] = {Value(function(w18742, "", 1, {ground5_104808}, 2))}; invoke(t259592, NM(52), SITE(169441), t259593, uint32_t(1)); }); });
if (!truthy(lengthOf(l_104809, SITE(169442)))) {
return glue({TX(15549), ({ const Value t259594[] = {({ Value t259596; t259596 = ({ const Value t259597 = car3_104806; if (t259597.none()) goto L259595; get(t259597, NM(135), SITE(169443)); }); L259595: t259596; })}; call(G.ride5_4967, undefined, t259594, uint32_t(1)); }), TX(15550)});
}
if (!truthy(lengthOf(same_104810, SITE(169444)))) {
return glue({TX(15551), element(G.OVER3_5050, dist_104807), TX(2846)});
}
if (!truthy(lengthOf(here3_104811, SITE(169445)))) {
return (equal(ground5_104808, TX(14307)) ? TX(15552) : TX(15553));
}
return (truthy(({ const Value t259598 = here3_104811; ({ const Value t259599[] = {Value(function(w18743, "", 1, {}, 2))}; invoke(t259598, NM(55), SITE(169446), t259599, uint32_t(1)); }); })) ? TX(15554) : TX(15555));
}
// function 159271
Value w18854(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104973 = c.fn->held_()[0];  Value c3_104975 = c[0]; 
return ({ const Value t259899 = ({ const Value t259898[] = {s2_104973, c3_104975}; call(G.fit_5120, undefined, t259898, uint32_t(2)); }); !truthy(t259899) ? t259899 : Value((f5285(c3_104975) > 1200.0)); });
}
// function 159282
Value w18884(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104989 = c.fn->held_()[0];  Value c2_104990 = c[0]; 
return ({ const Value t259929 = ({ const Value t259928 = ({ const Value t259926[] = {s2_104989, c2_104990}; call(G.fit_5120, undefined, t259926, uint32_t(2)); }); !truthy(t259928) ? t259928 : Value(equal(get(({ Value t259927 = G.CARS4_4952; element(t259927, get(c2_104990, NM(135), SITE(169698))); }), NM(56), SITE(169699)), TX(2570))); }); !truthy(t259929) ? t259929 : Value(less(get(get(c2_104990, NM(1745), SITE(169700)), NM(12), SITE(169701)), Value(20.0), 1)); });
}
// jobShow 159332
Value w18911(const Call& c) { (void)c;     Value s2_105012 = c[0]; 
return ({ const Value t259967 = get(s2_105012, NM(1064), SITE(169737)); truthy(t259967) ? t259967 : null; });
}
// function 159437
Value w18926(const Call& c) { (void)c;     Value x_105037 = c[0]; 
return get(x_105037, NM(196), SITE(169783));
}
// fieldOf 160501
Value w19052(const Call& c) { (void)c;     Value e_105380 = c[0]; Value id_105381 = c[1]; 
return ({ Value t261316; t261316 = ({ const Value t261317 = get(e_105380, NM(2170), SITE(170765)); if (t261317.none()) goto L261315; element(t261317, id_105381); }); L261315: t261316; });
}
// function 161433
Value w19133(const Call& c) { Globals& G = *now_; (void)c;     Value k_105565 = c[0]; 
return ({ const Value t262062[] = {element(({ const Value t262063 = G.ROADDO_5082; ({ const Value t262064[] = {Value(function(w19134, "", 1, {k_105565}, 2))}; invoke(t262063, NM(370), SITE(171558), t262064, uint32_t(1)); }); }), 1.0)}; call(G.low6_5016, undefined, t262062, uint32_t(1)); });
}
// function 163013
Value w19403(const Call& c) { (void)c;     Value c2_106176 = c[0]; 
if (truthy(get(get(c2_106176, NM(77), SITE(173728)), NM(4013), SITE(173729)))) {
return undefined;
}
(void)({ const Value t264057 = c2_106176; ({ const Value t264058[] = {TX(967), Value(function(w19404, "", 1, {c2_106176}, 2))}; invoke(t264057, NM(2272), SITE(173730), t264058, uint32_t(2)); }); });
return undefined;
}
// function 164802
Value w19691(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106721 = c.fn->held_()[0]; const Value P15_106723 = c.fn->held_()[1]; const double L3_106726 = num(c.fn->held_()[2]); const double u_106722 = num(c.fn->held_()[3]);  Value p_106729 = c[0]; 
return ({ const Value t265408 = p_106729; ({ const Value t265409[] = {({ Value t265410 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t265410, Jmod(std::floor((num(get(c2_106721, NM(147), SITE(174726))) / 27.0)), 5.0)); }), ({ const Value t265411[] = {Value((num(get(P15_106723, NM(12), SITE(174727))) - 2.6)), add(add(get(P15_106723, NM(12), SITE(174728)), Value(L3_106726)), Value(1.0)), Value(u_106722)}; call(G.mix23_5353, undefined, t265411, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1616), {Value(0.0), Value(1.0), Value((u_106722 * 60.0))})}; invoke(t265408, NM(957), SITE(174729), t265409, uint32_t(5)); }); });
}
// function 164958
Value w19726(const Call& c) { (void)c;     Value c2_106826 = c[0]; 
return Value(!truthy(get(c2_106826, NM(2015), SITE(174954))));
}
// function 165086
Value w19740(const Call& c) { (void)c;   const Value p_106864 = c.fn->held_()[0];  const Value t265803 = listOf(c[0]); Value a2_106865 = element(t265803, 0.0); Value c2_106866 = element(t265803, 1.0); Value q2_106867 = element(t265803, 2.0); Value n3_106868 = c[1]; 
(void)({ const Value t265804 = p_106864; ({ const Value t265805[] = {a2_106865, Value(0.175), Value(0.18), Value(0.19), TX(5576), Value(1.0), Value(0.01)}; invoke(t265804, NM(152), SITE(175040), t265805, uint32_t(7)); }); });
(void)({ const Value t265806 = p_106864; ({ const Value t265807[] = {a2_106865, Value(0.225), Value(0.18), Value(0.09), c2_106866, Value(0.0)}; invoke(t265806, NM(152), SITE(175041), t265807, uint32_t(6)); }); });
(void)({ const Value t265808 = p_106864; ({ const Value t265809[] = {q2_106867, add(a2_106865, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_106868, Value(1.0)) ? TX(4174) : TX(4219))}; invoke(t265808, NM(147), SITE(175042), t265809, uint32_t(5)); }); });
return undefined;
}
// function 165606
Value w19787(const Call& c) { (void)c;   const Value c2_106981 = c.fn->held_()[0];  Value p_106982 = c[0]; 
(void)({ const Value t266158 = p_106982; ({ const Value t266159[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(233), Value(1.0), Value(0.012)}; invoke(t266158, NM(152), SITE(175266), t266159, uint32_t(7)); }); });
if (truthy(get(get(c2_106981, NM(77), SITE(175267)), NM(4037), SITE(175268)))) {
{
Value d_106983 = ({ const Value t266160 = get(get(c2_106981, NM(77), SITE(175269)), NM(2285), SITE(175270)); truthy(t266160) ? t266160 : construct(global(NM(529), SITE(175271)), nullptr, uint32_t(0)); });
(void)({ const Value t266161 = p_106982; ({ const Value t266162[] = {glue({({ const Value t266163 = d_106983; invoke(t266163, NM(1293), SITE(175272), nullptr, uint32_t(0)); }), TX(119), ({ const Value t266165 = Value(toStr(({ const Value t266164 = d_106983; invoke(t266164, NM(1294), SITE(175273), nullptr, uint32_t(0)); }))); ({ const Value t266166[] = {Value(2.0), TX(10)}; invoke(t266165, NM(1015), SITE(175274), t266166, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16718)}; invoke(t266161, NM(147), SITE(175275), t266162, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_106981, NM(147), SITE(175276))), 1.2) < 0.7)) {
(void)({ const Value t266167 = p_106982; ({ const Value t266168[] = {TX(16719), Value(0.08), Value(0.022), Value(0.05), TX(16718)}; invoke(t266167, NM(147), SITE(175277), t266168, uint32_t(5)); }); });
}
}
return undefined;
}
// at 165878
Value w19840(const Call& c) { (void)c;   const Value h4_107119 = c.fn->held_()[0]; const Value g_107118 = c.fn->held_()[1];  Value t_107121 = c[0]; 
return made(SHAPE(2651), {({ const Value t266585 = h4_107119; ({ const Value t266586[] = {t_107121}; invoke(t266585, NM(53), SITE(175596), t266586, uint32_t(1)); }); }), listed({({ const Value t266587 = g_107118; ({ const Value t266588[] = {t_107121}; invoke(t266587, NM(53), SITE(175597), t266588, uint32_t(1)); }); })})});
}
// plan 166313
Value w19907(const Call& c) { (void)c;     Value i_107289 = c[0]; Value wide4_107290 = c[1]; Value G17_107291 = c[2]; 
return made(SHAPE(1617), {Value(array()), Value(object()), get(G17_107291, NM(154), SITE(175898)), Value((num(get(G17_107291, NM(154), SITE(175899))) - 2.2)), add(get(G17_107291, NM(154), SITE(175900)), Value(2.2)), Value((num(get(G17_107291, NM(154), SITE(175901))) - 2.6)), Value((num(get(G17_107291, NM(154), SITE(175902))) - 1.35))});
}
// play 166445
Value w19937(const Call& c) { Globals& G = *now_; (void)c;   const Value d_107387 = c.fn->held_()[0];  Value c2_107388 = c[0]; 
const Value t267342 = c2_107388; needObject(t267342); Value P15_107389 = get(t267342, NM(663), SITE(176028)); Value G17_107390 = get(t267342, NM(441), SITE(176029)); Value v_107391 = ({ const Value t267343[] = {d_107387}; call(G.kin2_5429, undefined, t267343, uint32_t(1)); }); Value who4_107392 = (truthy(v_107391) ? TX(2840) : TX(2821)); double a2_107393 = ({ Value t267344 = add(get(P15_107389, NM(152), SITE(176030)), Value(0.35)); Jmin(num(t267344), (num(get(P15_107389, NM(315), SITE(176031))) - 2.0)); }); Value y_107394 = ({ const Value t267345[] = {TX(2925), Value((a2_107393 + 0.9))}; construct(G.Way2_5266, t267345, uint32_t(2)); }); Value z_107395 = ({ const Value t267346[] = {who4_107392, add(get(P15_107389, NM(315), SITE(176032)), Value(0.5))}; construct(G.Way2_5266, t267346, uint32_t(2)); });
(void)({ const Value t267347 = y_107394; ({ const Value t267348[] = {Value((-1.0))}; invoke(t267347, NM(674), SITE(176033), t267348, uint32_t(1)); }); });
Value L3_107396 = (truthy(v_107391) ? listed({TX(4406), TX(4409), TX(4414)}) : listed({TX(4411)}));
(void)({ const Value t267359 = ({ const Value t267357 = ({ const Value t267355 = ({ const Value t267353 = ({ const Value t267351 = ({ const Value t267349 = z_107395; ({ const Value t267350[] = {Value((a2_107393 + 1.5)), Value(1.6)}; invoke(t267349, NM(945), SITE(176034), t267350, uint32_t(2)); }); }); ({ const Value t267352[] = {Value((-1.0))}; invoke(t267351, NM(674), SITE(176035), t267352, uint32_t(1)); }); }); ({ const Value t267354[] = {TX(62), Value((truthy(v_107391) ? 3.4 : 4.2))}; invoke(t267353, NM(949), SITE(176036), t267354, uint32_t(2)); }); }); ({ const Value t267356[] = {(truthy(v_107391) ? TX(837) : TX(511)), Value(3.0)}; invoke(t267355, NM(949), SITE(176037), t267356, uint32_t(2)); }); }); ({ const Value t267358[] = {TX(861), Value(3.4)}; invoke(t267357, NM(949), SITE(176038), t267358, uint32_t(2)); }); }); invoke(t267359, NM(75), SITE(176039), nullptr, uint32_t(0)); });
Value out10_107397 = ({ const Value t267360[] = {TX(2925), Value((a2_107393 + 0.45))}; construct(G.Way2_5266, t267360, uint32_t(2)); });
(void)({ const Value t267369 = ({ const Value t267367 = ({ const Value t267365 = ({ const Value t267363 = ({ const Value t267361 = out10_107397; ({ const Value t267362[] = {Value(1.0)}; invoke(t267361, NM(674), SITE(176040), t267362, uint32_t(1)); }); }); ({ const Value t267364[] = {TX(807), Value(4.4)}; invoke(t267363, NM(949), SITE(176041), t267364, uint32_t(2)); }); }); ({ const Value t267366[] = {TX(1044), Value(3.0)}; invoke(t267365, NM(949), SITE(176042), t267366, uint32_t(2)); }); }); ({ const Value t267368[] = {TX(997), Value(5.0)}; invoke(t267367, NM(949), SITE(176043), t267368, uint32_t(2)); }); }); invoke(t267369, NM(75), SITE(176044), nullptr, uint32_t(0)); });
double len2_107398 = (truthy(v_107391) ? 11.6 : 7.2);
return made(SHAPE(962), {Value(len2_107398), Value(function(w19938, "view", 1, {Value(a2_107393)}, 2)), ({ const Value t267370 = L3_107396; ({ const Value t267371[] = {Value(function(w19939, "", 2, {who4_107392}, 2))}; invoke(t267370, NM(16), SITE(176045), t267371, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4440), Value(0.0), Value(0.5), Value(len2_107398)})}), Value(function(w19940, "at", 1, {out10_107397, z_107395}, 2))});
}
// lim7 168365
Value w20159(const Call& c) { (void)c;     Value v_107944 = c[0]; Value a2_107945 = c[1]; Value b_107946 = c[2]; 
return Value(Jmax(num(a2_107945), Jmin(num(b_107946), num(v_107944))));
}
// tune 168822
Value w20209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108078 = c[0]; Value b_108079 = c[1]; 
return undefined;
Value f3_108080 = ({ const Value t268927 = b_108079; ({ const Value t268928[] = {Value(0.0)}; invoke(t268927, NM(3822), SITE(177285), t268928, uint32_t(1)); }); }); double n3_108081 = double(i32((num(get(b_108079, NM(3820), SITE(177286))) * 0.003)) | i32(0.0)); Value e_108082 = Value(array());
Box* top3_108083 = box(Value(0.0));
{ double i_108088 = 0.0;
for (; ({ double t268930 = (i_108088 + n3_108081); less(Value(t268930), lengthOf(f3_108080, SITE(177287)), 2); }); (void)(i_108088 = (i_108088 + n3_108081))) {
{
double s2_108089 = 0.0;
{ double j_108090 = i_108088;
for (; ({ double t268932 = j_108090; (t268932 < (i_108088 + n3_108081)); }); (j_108090 = (j_108090 + 1.0))) {
(void)(s2_108089 = ({ double t268934 = s2_108089; (t268934 + ({ Value t268933 = element(f3_108080, j_108090); (num(t268933) * num(element(f3_108080, j_108090))); })); }));
} }
(void)({ const Value t268935 = e_108082; ({ const Value t268936[] = {Value(s2_108089)}; invoke(t268935, NM(2), SITE(177288), t268936, uint32_t(1)); }); });
if (({ double t268937 = s2_108089; less(Value(t268937), top3_108083->v, 1); })) {
(void)(top3_108083->v = Value(s2_108089));
}
}
} }
double at15_108084 = (num(({ const Value t268938 = e_108082; ({ const Value t268939[] = {Value(function(w20210, "", 1, {Value(reinterpret_cast<uint64_t>(top3_108083), 0)}, 2))}; invoke(t268938, NM(460), SITE(177289), t268939, uint32_t(1)); }); })) * 0.003); Value d_108085 = ({ double t268942 = (at15_108084 - num(get(({ const Value t268940 = self; ({ const Value t268941[] = {k_108078}; invoke(t268940, NM(4057), SITE(177290), t268941, uint32_t(1)); }); }), NM(197), SITE(177291)))); add(Value(t268942), get(self, NM(953), SITE(177292))); });
if ((std::fabs(num(d_108085)) < 0.1)) {
(void)({ const Value t268943 = get(self, NM(2087), SITE(177293)); ({ const Value t268944[] = {d_108085}; invoke(t268943, NM(2), SITE(177294), t268944, uint32_t(1)); }); });
}
Value l_108086 = ({ const Value t268946 = ({ Arr* t268945 = array(1); spread(t268945, get(self, NM(2087), SITE(177295))); Value{t268945}; }); ({ const Value t268947[] = {Value(function(w20211, "", 2, {}, 2))}; invoke(t268946, NM(67), SITE(177296), t268947, uint32_t(1)); }); }); Value m3_108087 = ({ const Value t268948 = element(l_108086, double(i32(num(lengthOf(l_108086, SITE(177297)))) >> (u32(1.0) & 31))); truthy(t268948) ? t268948 : Value(0.0); });
(void)({ const Value t268949 = ((std::fabs(num(m3_108087)) > 0.006) ? m3_108087 : Value(0.0)); set(self, NM(953), t268949, SITE(177298)); t268949; });
}
// HOST 169038
Value w20228(const Call& c) { Globals& G = *now_; (void)c;     Value room8_108156 = c[0]; 
return (truthy(element(G.OWN9_5464, room8_108156)) ? get(element(G.OWN9_5464, room8_108156), NM(2253), SITE(177569)) : room8_108156);
}
// constructor 169065
Value w20234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_108174 = c[0]; Value t269250 = c[1]; if (t269250.undef()) t269250 = Value(object()); Value host4_108175 = t269250; 
(void)({ const Value t269252 = (truthy(el2_108174) ? ({ const Value t269251[] = {el2_108174}; construct(G.Surface_48, t269251, uint32_t(1)); }) : null); set(self, NM(77), t269252, SITE(177595)); t269252; });
(void)({ const Value t269253 = host4_108175; set(self, NM(2253), t269253, SITE(177596)); t269253; });
(void)({ const Value t269259 = ({ const Value t269258 = ({ Value t269255; t269255 = ({ const Value t269256 = host4_108175; const Value t269257 = get(t269256, NM(597), SITE(177597)); if (t269257.none()) goto L269254; call(t269257, t269256, nullptr, uint32_t(0)); }); L269254: t269255; }); truthy(t269258) ? t269258 : Value(object()); }); set(self, NM(2679), t269259, SITE(177598)); t269259; });
(void)({ const double t269260 = 0.0; set(self, NM(147), Value(t269260), SITE(177599)); t269260; });
(void)({ const Value t269261 = made(SHAPE(2717), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1366), t269261, SITE(177600)); t269261; });
(void)({ const Value t269262 = null; set(self, NM(522), t269262, SITE(177601)); t269262; });
(void)({ const Value t269263 = construct(G.ShopCar_5244, nullptr, uint32_t(0)); set(self, NM(957), t269263, SITE(177602)); t269263; });
(void)({ const Value t269264 = construct(G.Hall_5251, nullptr, uint32_t(0)); set(self, NM(1608), t269264, SITE(177603)); t269264; });
(void)({ const Value t269265 = Value(object()); set(self, NM(1349), t269265, SITE(177604)); t269265; });
(void)({ const Value t269266 = null; set(self, NM(2102), t269266, SITE(177605)); t269266; });
(void)({ const Value t269267 = null; set(self, NM(435), t269267, SITE(177606)); t269267; });
(void)({ const double t269268 = 2.0; set(self, NM(2423), Value(t269268), SITE(177607)); t269268; });
(void)({ const Value t269269 = Value(object()); set(self, NM(3920), t269269, SITE(177608)); t269269; });
(void)({ const double t269270 = 0.0; set(self, NM(3665), Value(t269270), SITE(177609)); t269270; });
return self;
}
// speak 169119
Value w20238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_108182 = c[0]; Value id_108183 = c[1]; Value t269334 = c[2]; if (t269334.undef()) t269334 = Value(0.0); Value wait_108184 = t269334; 
(void)({ const Value t269343 = made(SHAPE(2719), {who4_108182, id_108183, ({ const Value t269338 = ({ Value t269336; t269336 = ({ const Value t269337 = element(G.BY_5504, id_108183); if (t269337.none()) goto L269335; element(t269337, 3.0); }); L269335: t269336; }); truthy(t269338) ? t269338 : TX(2); }), Value((-num(wait_108184))), Value((1.5 + (num(lengthOf(({ const Value t269342 = ({ Value t269340; t269340 = ({ const Value t269341 = element(G.BY_5504, id_108183); if (t269341.none()) goto L269339; element(t269341, 3.0); }); L269339: t269340; }); truthy(t269342) ? t269342 : TX(2); }), SITE(177693))) * 0.055)))}); set(self, NM(2102), t269343, SITE(177694)); t269343; });
(void)({ Value t269345; t269345 = ({ const Value t269346 = self; const Value t269347 = get(t269346, NM(2606), SITE(177695)); if (t269347.none()) goto L269344; ({ const Value t269348[] = {id_108183}; call(t269347, t269346, t269348, uint32_t(1)); }); }); L269344: t269345; });
return undefined;
}
// function 169486
Value w20302(const Call& c) { Globals& G = *now_; (void)c;   const double up6_108334 = num(c.fn->held_()[0]); const Value G17_108326 = c.fn->held_()[1];  Value p3_108377 = c[0]; 
(void)({ const Value t270242 = p3_108377; ({ const Value t270243[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270242, NM(330), SITE(178587), t270243, uint32_t(3)); }); });
(void)({ const Value t270244[] = {p3_108377, add(Value(up6_108334), get(G17_108326, NM(557), SITE(178588)))}; call(G.boxstand_1695, undefined, t270244, uint32_t(2)); });
return undefined;
}
// function 169613
Value w20322(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_108448 = num(c.fn->held_()[0]);  Value p3_108451 = c[0]; 
(void)({ const Value t270375 = p3_108451; ({ const Value t270376[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_108448))}), listed({Value(0.02), Value((std::fabs(w_108448) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_108448) - 0.04))})}), ({ const Value t270380 = ({ Value t270378; t270378 = ({ const Value t270379 = get(get(get(self, NM(957), SITE(178759)), NM(1174), SITE(178760)), NM(116), SITE(178761)); if (t270379.none()) goto L270377; get(t270379, NM(2025), SITE(178762)); }); L270377: t270378; }); truthy(t270380) ? t270380 : TX(4054); })}; invoke(t270375, NM(236), SITE(178763), t270376, uint32_t(2)); }); });
return undefined;
}
// constructor 169698
Value w20340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_108501 = c[0]; 
(void)({ const Value t270486 = app_108501; set(self, NM(3602), t270486, SITE(178851)); t270486; });
Value box10_108502 = ({ const Value t270489 = ({ const Value t270487 = global(NM(5), SITE(178852)); ({ const Value t270488[] = {TX(16964)}; invoke(t270487, NM(39), SITE(178853), t270488, uint32_t(1)); }); }); set(self, NM(107), t270489, SITE(178854)); t270489; });
(void)({ const Value t270490 = TX(16965); set(box10_108502, NM(2403), t270490, SITE(178855)); t270490; });
(void)({ const Value t270491 = TX(16966); set(box10_108502, NM(2407), t270491, SITE(178856)); t270491; });
(void)({ const Value t270494 = ({ const Value t270492 = box10_108502; ({ const Value t270493[] = {TX(13958)}; invoke(t270492, NM(2425), SITE(178857), t270493, uint32_t(1)); }); }); set(self, NM(4079), t270494, SITE(178858)); t270494; });
(void)({ const Value t270497 = ({ const Value t270495 = box10_108502; ({ const Value t270496[] = {TX(2440)}; invoke(t270495, NM(2425), SITE(178859), t270496, uint32_t(1)); }); }); set(self, NM(2151), t270497, SITE(178860)); t270497; });
(void)({ const Value t270500 = ({ const Value t270498 = box10_108502; ({ const Value t270499[] = {TX(18)}; invoke(t270498, NM(2425), SITE(178861), t270499, uint32_t(1)); }); }); set(self, NM(154), t270500, SITE(178862)); t270500; });
Value snd_108503 = ({ const Value t270502 = ({ const Value t270501[] = {get(app_108501, NM(540), SITE(178863))}; construct(G.ShopSound_5547, t270501, uint32_t(1)); }); set(self, NM(930), t270502, SITE(178864)); t270502; });
(void)({ const Value t270504 = ({ const Value t270503[] = {get(self, NM(154), SITE(178865)), made(SHAPE(2739), {Value(function(w20341, "load", 0, {app_108501}, 2)), Value(function(w20342, "save", 1, {app_108501}, 2)), Value(function(w20343, "engineOf", 1, {}, 2)), Value(function(w20344, "sound", 0, {snd_108503}, 2)), Value(function(w20345, "hold", 0, {snd_108503}, 2)), Value(function(w20346, "tick", 1, {snd_108503}, 2))})}; construct(G.Shop_5560, t270503, uint32_t(2)); }); set(self, NM(377), t270504, SITE(178866)); t270504; });
(void)({ Value t270506; t270506 = ({ const Value t270508 = ({ const Value t270507 = get(global(NM(1140), SITE(178867)), NM(5), SITE(178868)); if (t270507.none()) goto L270505; get(t270507, NM(4080), SITE(178869)); }); if (t270508.none()) goto L270505; const Value t270509 = get(t270508, NM(2410), SITE(178870)); if (t270509.none()) goto L270505; ({ const Value t270510[] = {TX(16967), Value(function(w20347, "", 0, {self}, 2))}; call(t270509, t270508, t270510, uint32_t(2)); }); }); L270505: t270506; });
(void)({ Value t270512 = get(self, NM(377), SITE(178871)); ({ const Value t270511 = Value(function(w20348, "", 1, {app_108501, self}, 2)); set(t270512, NM(2606), t270511, SITE(178872)); t270511; }); });
(void)({ Value t270514 = get(get(self, NM(377), SITE(178873)), NM(2253), SITE(178874)); ({ const Value t270513 = Value(function(w20349, "", 0, {app_108501}, 2)); set(t270514, NM(2166), t270513, SITE(178875)); t270513; }); });
(void)({ const Value t270515 = get(self, NM(4079), SITE(178876)); ({ const Value t270516[] = {TX(4449), Value(function(w20350, "", 1, {self}, 2))}; invoke(t270515, NM(2410), SITE(178877), t270516, uint32_t(2)); }); });
return self;
}
// function 169717
Value w20350(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_108511 = c[0]; 
(void)({ const Value t270543 = e_108511; invoke(t270543, NM(3648), SITE(178893), nullptr, uint32_t(0)); });
if (truthy(get(e_108511, NM(1114), SITE(178894)))) {
{
Value r_108512 = ({ const Value t270544 = get(self, NM(154), SITE(178895)); invoke(t270544, NM(11), SITE(178896), nullptr, uint32_t(0)); });
(void)({ const Value t270545 = get(self, NM(377), SITE(178897)); ({ const Value t270546[] = {Value(({ Value t270547 = get(e_108511, NM(2408), SITE(178898)); (num(t270547) - num(get(r_108512, NM(12), SITE(178899)))); })), Value(({ Value t270548 = get(e_108511, NM(2409), SITE(178900)); (num(t270548) - num(get(r_108512, NM(13), SITE(178901)))); }))}; invoke(t270545, NM(4081), SITE(178902), t270546, uint32_t(2)); }); });
}
} else {
(void)({ const Value t270549 = get(self, NM(377), SITE(178903)); invoke(t270549, NM(514), SITE(178904), nullptr, uint32_t(0)); });
}
(void)({ const bool t270550 = true; set(self, NM(1299), Value(t270550), SITE(178905)); t270550; });
(void)({ const Value t270551 = self; invoke(t270551, NM(2017), SITE(178906), nullptr, uint32_t(0)); });
return undefined;
}
// look5 170044
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value P15_108685 = c[0]; Value G17_108686 = c[1]; Value t270995 = c[2]; if (t270995.undef()) t270995 = Value(1.32); Value more7_108687 = t270995; 
Value a2_108688 = add(({ const Value t270996[] = {P15_108685}; call(G.spot4_5579, undefined, t270996, uint32_t(1)); }), more7_108687); double w_108689 = ((num(a2_108688) - num(get(G17_108686, NM(563), SITE(179323)))) + 0.35);
return listed({Value((num(add(get(G17_108686, NM(563), SITE(179324)), a2_108688)) / 2.0)), Value(1.15), ({ const Value t270997[] = {Value((({ Value t270998 = get(P15_108685, NM(315), SITE(179325)); (num(t270998) - num(get(P15_108685, NM(12), SITE(179326)))); }) / w_108689)), Value(1.0), Value(1.4)}; call(G.clamp45_5565, undefined, t270997, uint32_t(3)); })});
}
// function 170596
Value w20496(const Call& c) { (void)c;   const Value id_108858 = c.fn->held_()[0];  Value l2_108860 = c[0]; 
return Value(({ Value t271475 = get(l2_108860, NM(49), SITE(179713)); equal(t271475, Value(num(id_108858))); }));
}
// sign 171072
Value w20563(const Call& c) { (void)c;     Value l_109195 = c[0]; 
return Value(((num(({ Value t272150 = get(element(l_109195, 2.0), NM(250), SITE(180037)); add(t272150, get(element(l_109195, 3.0), NM(250), SITE(180038))); })) / 2.0) + 0.1));
}
// bill 172687
Value w20771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110044 = c[0]; Value n3_110045 = c[1]; 
Value c2_110046 = ({ Value t274499 = listed({listed({TX(17326), TX(17327)}), listed({TX(17420), TX(17421)}), listed({TX(17422), TX(17423)})}); element(t274499, Jmod(num(n3_110045), 3.0)); });
(void)({ const Value t274500 = p_110044; ({ const Value t274501[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t274502 = p_110044; ({ const Value t274503[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_110046, 1.0)}), listed({Value(0.5), element(c2_110046, 0.0)}), listed({Value(1.0), element(c2_110046, 1.0)})}; invoke(t274502, NM(251), SITE(181939), t274503, uint32_t(7)); }); }), TX(17424), Value(0.001), Value(0.0014)}; invoke(t274500, NM(152), SITE(181940), t274501, uint32_t(8)); }); });
(void)({ const Value t274504 = p_110044; ({ const Value t274505[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17425), Value(0.002), Value(0.0012)}; invoke(t274504, NM(152), SITE(181941), t274505, uint32_t(8)); }); });
(void)({ const Value t274506 = p_110044; ({ const Value t274507[] = {TX(5199), Value(0.0), Value((-0.026)), Value(0.02), TX(17332)}; invoke(t274506, NM(147), SITE(181942), t274507, uint32_t(5)); }); });
(void)({ const Value t274508 = p_110044; ({ const Value t274509[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17329), TX(17328), Value(0.001)}; invoke(t274508, NM(137), SITE(181943), t274509, uint32_t(6)); }); });
return undefined;
}
// function 173736
Value w20922(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110630 = c.fn->held_()[0];  Value p2_110639 = c[0]; 
(void)({ const Value t275889 = p2_110639; ({ const Value t275890[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17579), Value(0.0)}; invoke(t275889, NM(152), SITE(182652), t275890, uint32_t(6)); }); });
(void)({ const Value t275891 = p2_110639; ({ const Value t275892[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17580), G.INK21_5750, Value(0.002), Value(0.003)}; invoke(t275891, NM(152), SITE(182653), t275892, uint32_t(8)); }); });
{ double i_110640 = 1.0;
for (; (i_110640 < 6.0); (i_110640 = (i_110640 + 1.0))) {
(void)({ const Value t275894 = p2_110639; ({ const Value t275895[] = {Value(0.0), Value((0.045 * i_110640)), Value(0.36), Value(0.0012), TX(17581), Value(0.0)}; invoke(t275894, NM(152), SITE(182654), t275895, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t275897; t275897 = ({ const Value t275898 = get(q2_110630, NM(1512), SITE(182655)); if (t275898.none()) goto L275896; get(t275898, NM(135), SITE(182656)); }); L275896: t275897; }), null)) {
{
Value L3_110641 = ({ const Value t275899[] = {get(q2_110630, NM(1512), SITE(182657))}; call(G.long3_5762, undefined, t275899, uint32_t(1)); });
(void)({ const Value t275900 = p2_110639; ({ const Value t275901[] = {get(get(q2_110630, NM(1512), SITE(182658)), NM(135), SITE(182659)), Value((0.18 - ((num(({ const Value t275902[] = {get(q2_110630, NM(1512), SITE(182660))}; call(G.mid4_5763, undefined, t275902, uint32_t(1)); })) * 0.27) / num(L3_110641)))), Value(0.1), Value((0.27 / num(L3_110641))), made(SHAPE(2809), {TX(1496), TX(4437), Value(1.0), Value(0.0)})}; invoke(t275900, NM(957), SITE(182661), t275901, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t275903 = p2_110639; ({ const Value t275904[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4437), Value(0.004)}; invoke(t275903, NM(236), SITE(182662), t275904, uint32_t(4)); }); });
(void)({ const Value t275905 = p2_110639; ({ const Value t275906[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4437), Value(0.004)}; invoke(t275905, NM(236), SITE(182663), t275906, uint32_t(4)); }); });
(void)({ const Value t275907 = p2_110639; ({ const Value t275908[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4437), Value(0.004)}; invoke(t275907, NM(198), SITE(182664), t275908, uint32_t(3)); }); });
(void)({ const Value t275909 = p2_110639; ({ const Value t275910[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4437), Value(0.003)}; invoke(t275909, NM(198), SITE(182665), t275910, uint32_t(3)); }); });
}
}
(void)({ const Value t275911 = p2_110639; ({ const Value t275912[] = {({ const Value t275916 = ({ Value t275914; t275914 = ({ const Value t275915 = get(q2_110630, NM(1512), SITE(182666)); if (t275915.none()) goto L275913; get(t275915, NM(888), SITE(182667)); }); L275913: t275914; }); truthy(t275916) ? t275916 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17057), TX(11), Value(600.0)}; invoke(t275911, NM(147), SITE(182668), t275912, uint32_t(7)); }); });
(void)({ const Value t275917 = p2_110639; ({ const Value t275918[] = {({ const Value t275922 = ({ Value t275920; t275920 = ({ const Value t275921 = get(q2_110630, NM(1512), SITE(182669)); if (t275921.none()) goto L275919; get(t275921, NM(570), SITE(182670)); }); L275919: t275920; }); truthy(t275922) ? t275922 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4437), TX(11), Value(600.0)}; invoke(t275917, NM(147), SITE(182671), t275918, uint32_t(7)); }); });
return undefined;
}
// LOOK7 174820
Value w21064(const Call& c) { Globals& G = *now_; (void)c;     Value who4_111029 = c[0]; 
return ({ const Value t277005 = ({ const Value t277004 = ({ const Value t277003 = ({ const Value t277002 = element(G.OWN10_5811, who4_111029); truthy(t277002) ? t277002 : element(made(SHAPE(2828), {get(G.LOOKS5_5512, NM(4102), SITE(183179)), get(G.LOOKS5_5512, NM(80), SITE(183180)), get(G.LOOKS5_5512, NM(2148), SITE(183181))}), who4_111029); }); truthy(t277003) ? t277003 : element(G.WHO2_5759, who4_111029); }); truthy(t277004) ? t277004 : element(G.LOOKS5_5512, who4_111029); }); truthy(t277005) ? t277005 : get(G.LOOKS5_5512, NM(937), SITE(183182)); });
}
// hole4 174940
Value w21088(const Call& c) { (void)c;     Value p_111156 = c[0]; Value a2_111157 = c[1]; Value b_111158 = c[2]; Value fresh4_111159 = c[3]; 
(void)({ const Value t277210 = p_111156; ({ const Value t277211[] = {a2_111157, b_111158, Value(0.05), Value(0.022), (truthy(fresh4_111159) ? TX(257) : TX(17772))}; invoke(t277210, NM(231), SITE(183262), t277211, uint32_t(5)); }); });
if (!truthy(fresh4_111159)) {
(void)({ const Value t277212 = p_111156; ({ const Value t277213[] = {a2_111157, b_111158, Value(0.034), Value(0.013), TX(17773), Value(0.0)}; invoke(t277212, NM(231), SITE(183263), t277213, uint32_t(6)); }); });
} else {
(void)({ const Value t277214 = p_111156; ({ const Value t277215[] = {a2_111157, add(b_111158, Value(0.012)), Value(0.02), TX(1712)}; invoke(t277214, NM(137), SITE(183264), t277215, uint32_t(4)); }); });
}
return undefined;
}
// live 175101
Value w21118(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_111245 = c.fn->held_()[0];  Value p_111258 = c[0]; Value t_111259 = c[1]; Value q2_111260 = c[2]; 
if (truthy(kind3_111245)) {
{
double a2_111261 = 3.7;
(void)({ const Value t277480 = p_111258; ({ const Value t277481[] = {Value(a2_111261), Value(2.3), Value(0.5), Value(0.06)}; invoke(t277480, NM(330), SITE(183396), t277481, uint32_t(4)); }); });
(void)({ const Value t277482[] = {p_111258, made(SHAPE(1085), {Value(59.0), Value(0.0)}), Value(a2_111261), Value(1.0)}; call(G.auto_5764, undefined, t277482, uint32_t(4)); });
(void)({ const Value t277483[] = {p_111258, Value(a2_111261), t_111259}; call(G.chalk_5841, undefined, t277483, uint32_t(3)); });
}
} else {
{
Value c2_111262 = ({ const Value t277484[] = {q2_111260, made(SHAPE(1104), {Value(59.0)}), get(p_111258, NM(158), SITE(183397))}; call(G.sheeted_5785, undefined, t277484, uint32_t(3)); });
(void)({ const Value t277485 = p_111258; ({ const Value t277486[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t277485, NM(330), SITE(183398), t277486, uint32_t(4)); }); });
(void)({ const Value t277487 = get(p_111258, NM(7), SITE(183399)); invoke(t277487, NM(31), SITE(183400), nullptr, uint32_t(0)); });
(void)({ const Value t277488 = get(p_111258, NM(7), SITE(183401)); ({ const Value t277489[] = {Value(3.7), Value(0.0)}; invoke(t277488, NM(195), SITE(183402), t277489, uint32_t(2)); }); });
(void)({ const Value t277490 = get(p_111258, NM(7), SITE(183403)); ({ const Value t277491[] = {Value((1.0 / num(get(p_111258, NM(158), SITE(183404))))), Value(((-1.0) / num(get(p_111258, NM(158), SITE(183405)))))}; invoke(t277490, NM(170), SITE(183406), t277491, uint32_t(2)); }); });
(void)({ const Value t277492 = get(p_111258, NM(7), SITE(183407)); ({ const Value t277493[] = {c2_111262, Value(((-num(get(c2_111262, NM(27), SITE(183408)))) / 2.0)), Value(({ double t277494 = (-num(get(c2_111262, NM(40), SITE(183409)))); (t277494 + (0.06 * num(get(p_111258, NM(158), SITE(183410))))); }))}; invoke(t277492, NM(46), SITE(183411), t277493, uint32_t(3)); }); });
(void)({ const Value t277495 = get(p_111258, NM(7), SITE(183412)); invoke(t277495, NM(38), SITE(183413), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t277496 = q2_111260; ({ const Value t277497[] = {p_111258, t_111259, TX(3210), Value(5.95), made(SHAPE(1335), {Value((-1.0)), TX(64)})}; invoke(t277496, NM(2040), SITE(183414), t277497, uint32_t(5)); }); });
return undefined;
}
// tape 175308
Value w21153(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t277758[] = {Value(1.7), Value(0.1), Value(function(w21154, "", 4, {}, 2)), made(SHAPE(2840), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17866), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_5848, undefined, t277758, uint32_t(4)); });
}
// function 176109
Value w21281(const Call& c) { Globals& G = *now_; (void)c;   const Value w_111647 = c.fn->held_()[0]; const Value k_111651 = c.fn->held_()[1]; const Value o_111649 = c.fn->held_()[2];  Value p2_111652 = c[0]; 
(void)({ Arr* t278778 = array(4); t278778->push(p2_111652); t278778->push(Value((num(w_111647) / num(k_111651)))); t278778->push(Value(0.12)); spread(t278778, ({ const Value t278779 = get(o_111649, NM(2358), SITE(183976)); truthy(t278779) ? t278779 : Value(array()); })); const Value t278778r = call(G.hills4_5814, undefined, t278778->a, uint32_t(t278778->n)); keep(t278778); t278778r; });
(void)({ const Value t278780[] = {p2_111652, Value((num(w_111647) / num(k_111651))), Value(0.08), get(o_111649, NM(234), SITE(183977))}; call(G.trees2_5815, undefined, t278780, uint32_t(4)); });
return undefined;
}
// frame 177784
Value w21583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112476 = c[0]; 
if (truthy(get(get(self, NM(339), SITE(185862)), NM(979), SITE(185863)))) {
return undefined;
}
if (truthy(get(get(self, NM(527), SITE(185864)), NM(126), SITE(185865)))) {
(void)({ const Value t281293 = get(self, NM(527), SITE(185866)); ({ const Value t281294[] = {dt_112476}; invoke(t281293, NM(283), SITE(185867), t281294, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2396), SITE(185868)), NM(126), SITE(185869)))) {
(void)({ const Value t281295 = get(self, NM(2396), SITE(185870)); ({ const Value t281296[] = {dt_112476}; invoke(t281295, NM(283), SITE(185871), t281296, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(77), SITE(185872)))) {
(void)({ const Value t281297 = get(self, NM(4114), SITE(185873)); ({ const Value t281298[] = {dt_112476}; invoke(t281297, NM(283), SITE(185874), t281298, uint32_t(1)); }); });
} else {
{
(void)({ const Value t281299 = get(self, NM(1793), SITE(185875)); ({ const Value t281300[] = {dt_112476}; invoke(t281299, NM(283), SITE(185876), t281300, uint32_t(1)); }); });
(void)({ const Value t281301 = get(self, NM(75), SITE(185877)); ({ const Value t281302[] = {dt_112476}; invoke(t281301, NM(283), SITE(185878), t281302, uint32_t(1)); }); });
if (truthy(({ const Value t281303 = get(get(self, NM(1793), SITE(185879)), NM(950), SITE(185880)); !truthy(t281303) ? t281303 : get(get(get(self, NM(1793), SITE(185881)), NM(107), SITE(185882)), NM(1917), SITE(185883)); }))) {
(void)({ const Value t281304 = get(self, NM(966), SITE(185884)); invoke(t281304, NM(518), SITE(185885), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t281305 = get(self, NM(966), SITE(185886)); ({ const Value t281306[] = {dt_112476}; invoke(t281305, NM(283), SITE(185887), t281306, uint32_t(1)); }); });
}
(void)({ const Value t281307 = get(self, NM(2396), SITE(185888)); ({ const Value t281308[] = {dt_112476}; invoke(t281307, NM(283), SITE(185889), t281308, uint32_t(1)); }); });
(void)({ const Value t281309 = get(self, NM(377), SITE(185890)); ({ const Value t281310[] = {dt_112476}; invoke(t281309, NM(283), SITE(185891), t281310, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 178026
Value w21705(const Call& c) { (void)c;     Value g_112755 = c[0]; 
return Value(equal(get(g_112755, NM(2002), SITE(186772)), TX(16097)));
}
// function 178032
Value w21707(const Call& c) { (void)c;   const Value who4_112743 = c.fn->held_()[0];  Value c2_112760 = c[0]; 
return Value((!truthy(get(c2_112760, NM(949), SITE(186775))) || !equal(f21706(get(c2_112760, NM(949), SITE(186776))), who4_112743)));
}
// function 178443
Value w21776(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t282585 = equal(get(G.S36_5921, NM(1047), SITE(187175)), TX(38)); !t282585 ? Value(t282585) : ({ Value t282583; t282583 = ({ const Value t282584 = G.place8_5924; if (t282584.none()) goto L282582; get(t282584, NM(145), SITE(187176)); }); L282582: t282583; }); })) ? get(G.place8_5924, NM(2105), SITE(187174)) : null);
}
// function 178612
Value w21790(const Call& c) { (void)c;     Value q2_112885 = c[0]; 
return Value(equal(element(q2_112885, 0.0), Value(3.0)));
}
// helped 178932
Value w21802(const Call& c) { Globals& G = *now_; (void)c;     Value a2_112912 = c[0]; 
if ((!truthy(a2_112912) && !truthy(G.aided_5966))) {
return undefined;
}
Value was_112913 = G.aided_5966;
(void)(G.aided_5966 = (truthy(({ Value t282933; t282933 = ({ const Value t282934 = a2_112912; if (t282934.none()) goto L282932; get(t282934, NM(122), SITE(187470)); }); L282932: t282933; })) ? a2_112912 : null));
if (truthy(({ const Value t282935 = G.aided_5966; truthy(t282935) ? t282935 : was_112913; }))) {
(void)call(G.pedals_5969, undefined, nullptr, uint32_t(0));
}
for (Walk t282936(({ const Value t282940 = ({ Value t282938; t282938 = ({ const Value t282939 = a2_112912; if (t282939.none()) goto L282937; get(t282939, NM(2040), SITE(187471)); }); L282937: t282938; }); truthy(t282940) ? t282940 : Value(array()); })); t282936.next();) { Value k_112914 = t282936.now();
if (equal(k_112914, TX(8490))) { if (!truthy(G.handOn_6010)) { (void)(G.handSelf_6013 = true);
(void)({ const Value t282941[] = {Value(true)}; call(G.hand6_6014, undefined, t282941, uint32_t(1)); });
 }
 } else { if (((equal(k_112914, TX(2913)) || equal(k_112914, TX(4935))) || equal(k_112914, TX(4778)))) { (void)({ const Value t282942 = G.host3_5902; ({ const Value t282943[] = {TX(4935), made(SHAPE(67), {(equal(k_112914, TX(2913)) ? Value(Jmax(50.0, num(get(get(G.host3_5902, NM(966), SITE(187472)), NM(1891), SITE(187473))))) : ({ const Value t282944 = get(a2_112912, NM(1891), SITE(187474)); truthy(t282944) ? t282944 : Value(0.0); }))})}; invoke(t282942, NM(2374), SITE(187475), t282943, uint32_t(2)); }); });
 } else { (void)({ const Value t282945 = G.host3_5902; ({ const Value t282946[] = {TX(4930), made(SHAPE(67), {Value((equal(k_112914, TX(2770)) ? (-1.0) : 0.0))})}; invoke(t282945, NM(2374), SITE(187476), t282946, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// far6 178942
Value w21803(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t282953 = element(G.FULL2_5974, 0.0); Jmax(num(t282953), num(({ const Value t282947 = global(NM(14), SITE(187477)); ({ Arr* t282948 = array(2); t282948->push(element(G.FULL2_5974, 1.0)); spread(t282948, ({ const Value t282951 = listed({({ const Value t282949[] = {TX(4849)}; call(G.__5894, undefined, t282949, uint32_t(1)); }), ({ const Value t282950[] = {TX(4850)}; call(G.__5894, undefined, t282950, uint32_t(1)); })}); ({ const Value t282952[] = {Value(function(w21804, "", 1, {}, 2))}; invoke(t282951, NM(16), SITE(187478), t282952, uint32_t(1)); }); })); const Value t282948r = invoke(t282947, NM(302), SITE(187479), t282948->a, uint32_t(t282948->n)); keep(t282948); t282948r; }); }))); }));
}
// owe 179047
Value w21815(const Call& c) { Globals& G = *now_; (void)c;     Value b_112937 = c[0]; 
(void)(G.owed_5988 = b_112937);
(void)({ const Value t282998[] = {Value(function(w21816, "", 0, {}, 2)), Value(80.0)}; call(global(NM(1060), SITE(187524)), undefined, t282998, uint32_t(2)); });
return undefined;
}
// function 179917
Value w21971(const Call& c) { (void)c;     Value q2_113086 = c[0]; 
return Value(equal(element(q2_113086, 0.0), TX(15071)));
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f50, "townfolk.js:57 h4"}, {(const void*)w50, "townfolk.js:57 h4"},
{(const void*)w114, "mould.js:23 quadraticCurveTo"},
{(const void*)w165, "germanykit.js:65 r"},
{(const void*)w183, "waterface.js:32 function"},
{(const void*)f249, "alpsview.js:27 done2"},
{(const void*)w465, "road.js:257 function"},
{(const void*)f482, "roadfine.js:63 rider"},
{(const void*)w735, "wildkin.js:20 veil"},
{(const void*)w874, "roadstop.js:57 function"},
{(const void*)g946, "stationlocal.js:54 function"}, {(const void*)w946, "stationlocal.js:54 function"},
{(const void*)g1059, "stationlocal.js:125 function"}, {(const void*)w1059, "stationlocal.js:125 function"},
{(const void*)w1104, "stationlocal.js:149 function"},
{(const void*)g1115, "stationlocal.js:159 function"}, {(const void*)w1115, "stationlocal.js:159 function"},
{(const void*)g1316, "stationrest.js:56 function"}, {(const void*)w1316, "stationrest.js:56 function"},
{(const void*)g1401, "stationmoonrest.js:40 function"}, {(const void*)w1401, "stationmoonrest.js:40 function"},
{(const void*)g1418, "stationplays.js:24 pee"}, {(const void*)w1418, "stationplays.js:24 pee"},
{(const void*)g1422, "stationplays.js:30 idle"}, {(const void*)w1422, "stationplays.js:30 idle"},
{(const void*)g1429, "stationplays.js:45 oil"}, {(const void*)w1429, "stationplays.js:45 oil"},
{(const void*)w1449, "stationmoon.js:17 function"},
{(const void*)g1462, "stationmoon.js:21 function"}, {(const void*)w1462, "stationmoon.js:21 function"},
{(const void*)f1507, "stationway.js:13 foot"},
{(const void*)f1562, "roadherd.js:73 board2"},
{(const void*)w1579, "carforms.js:384 function"},
{(const void*)f1717, "carart.js:1411 laced"},
{(const void*)f1814, "weatherview.js:22 edge2"},
{(const void*)w1815, "weatherview.js:22 function"},
{(const void*)w1833, "shopwrecks.js:41 function"},
{(const void*)f1900, "roadpaint.js:22 wash4"},
{(const void*)w1970, "roadpaint.js:84 function"},
{(const void*)f2065, "roadview.js:370 within4"},
{(const void*)w2152, "roadview.js:507 function"},
{(const void*)f2228, "roadview.js:669 stones"},
{(const void*)w2274, "roadview.js:744 function"},
{(const void*)w2276, "roadview.js:745 function"},
{(const void*)f2418, "roadview.js:712 inTown2"},
{(const void*)w2452, "roadview.js:880 function"},
{(const void*)f2750, "africaview.js:115 over9"}, {(const void*)w2750, "africaview.js:115 over9"},
{(const void*)w2768, "stalls.js:27 function"},
{(const void*)f2790, "africamarket.js:63 hall5"},
{(const void*)w2938, "asiaplaces.js:139 function"},
{(const void*)f2956, "africaplaces.js:62 either3"},
{(const void*)w3038, "floridaview.js:332 function"},
{(const void*)f3064, "floridaplaces.js:78 boards8"},
{(const void*)w3205, "mooncity.js:108 function"},
{(const void*)f3243, "mooncity.js:131 t"},
{(const void*)f3246, "mooncity.js:138 heap4"}, {(const void*)w3246, "mooncity.js:138 heap4"},
{(const void*)f3409, "moonlockview.js:131 boardFace"},
{(const void*)f3438, "dreamview.js:39 el2"},
{(const void*)w3522, "japantokyo.js:15 function"},
{(const void*)f3546, "japantokyo.js:81 baybridge"},
{(const void*)w3552, "japantokyo.js:97 function"},
{(const void*)w3592, "japantokyo.js:164 function"},
{(const void*)f3644, "japantokyo.js:234 landmark2"},
{(const void*)w3731, "japanroad.js:17 function"},
{(const void*)f3737, "japanroad.js:24 run9"},
{(const void*)f3795, "coarse.js:86 base10"},
{(const void*)w3804, "gorge.js:16 function"},
{(const void*)f3806, "gorge.js:23 r"},
{(const void*)w3818, "gorge.js:58 function"},
{(const void*)f3883, "earth.js:40 wide4"},
{(const void*)f3936, "earth.js:81 beds2"},
{(const void*)f3945, "earth.js:89 shore5"},
{(const void*)f4019, "portal.js:34 high4"},
{(const void*)w4056, "borewall.js:45 function"},
{(const void*)f4134, "sites.js:361 free4"},
{(const void*)f4154, "mend.js:22 line8"},
{(const void*)f4188, "stop.js:18 line8"},
{(const void*)f4189, "stop.js:20 verge5"},
{(const void*)f4198, "stop.js:49 pt"},
{(const void*)f4202, "stop.js:61 frost"},
{(const void*)w4270, "form3.js:151 function"},
{(const void*)w4297, "form3.js:122 function"},
{(const void*)f4330, "form3.js:169 drawn2"},
{(const void*)f4460, "meet.js:47 indoors"},
{(const void*)f4520, "meet.js:128 P15"},
{(const void*)w4583, "wetland.js:24 function"},
{(const void*)w4663, "solid.js:12 function"},
{(const void*)w4664, "solid.js:12 function"},
{(const void*)w4678, "solid.js:23 function"},
{(const void*)w4692, "solid.js:37 function"},
{(const void*)f4708, "solid.js:53 paint4"},
{(const void*)w4716, "solid.js:61 function"},
{(const void*)f5040, "carbook.js:18 at15"},
{(const void*)w5085, "radio.js:22 function"},
{(const void*)w5089, "radio.js:24 function"},
{(const void*)w5104, "realnames.js:20 real2"},
{(const void*)f5205, "builder.js:59 restOf"},
{(const void*)w5211, "builder.js:69 ok"},
{(const void*)f5427, "career.js:783 drop3"},
{(const void*)w5594, "shoprudy.js:53 function"},
{(const void*)w5629, "shopunder.js:19 function"},
{(const void*)w5652, "shopunder.js:47 function"},
{(const void*)w5935, "shopshed.js:208 fx"},
{(const void*)w5987, "shopshed.js:263 function"},
{(const void*)f6060, "shopacts.js:14 wheels"}, {(const void*)w6060, "shopacts.js:14 wheels"},
{(const void*)w6160, "shopacts.js:177 at"},
{(const void*)w6171, "shopvoice.js:19 function"},
{(const void*)f6266, "shopbig.js:70 filmOf3"},
{(const void*)w6343, "main.js:189 function"},
{(const void*)w6442, "draw.js:6 F"},
{(const void*)w6484, "draw.js:123 function"},
{(const void*)w6513, "draw.js:188 draw"},
{(const void*)w6688, "dials2.js:316 function"},
{(const void*)w6701, "dials2.js:344 max"},
{(const void*)f6703, "dials2.js:348 T5"},
{(const void*)w6834, "dials.js:144 over"},
{(const void*)w6849, "dials.js:152 two"},
{(const void*)w6889, "dials.js:273 back"},
{(const void*)w6946, "dials.js:383 function"},
{(const void*)w7003, "dials.js:445 cell"},
{(const void*)w7016, "dials.js:459 live"},
{(const void*)w7069, "clocks.js:8 parts"},
{(const void*)w7092, "clocks.js:57 on"},
{(const void*)f7123, "clocks.js:206 half5"},
{(const void*)w7132, "clocks.js:208 function"},
{(const void*)w7298, "motion.js:38 zero"},
{(const void*)w7305, "motion.js:75 metres"},
{(const void*)w7307, "motion.js:79 ground"},
{(const void*)w7326, "shelter.js:16 within"},
{(const void*)w7472, "water.js:66 shores"},
{(const void*)w7481, "waterface.js:29 still3"},
{(const void*)w7503, "germanyview.js:71 frisian"},
{(const void*)w7520, "germanyview.js:89 function"},
{(const void*)w7535, "germanyview.js:127 hives"},
{(const void*)f7587, "germanydom.js:42 at15"},
{(const void*)w7694, "germanystation.js:36 function"},
{(const void*)w7842, "alpsview.js:165 photo"},
{(const void*)w7889, "germanysights.js:86 oldskyline"},
{(const void*)w7939, "germanyland.js:6 port"},
{(const void*)w8168, "roadlean.js:14 tipOf"},
{(const void*)w8213, "roadhorn.js:13 pickWay"},
{(const void*)w8235, "roadhorn.js:68 function"},
{(const void*)w8389, "roadroom.js:67 function"},
{(const void*)w8500, "traffic.js:100 step"},
{(const void*)w8542, "figure.js:20 point"},
{(const void*)w8613, "figure.js:92 selfie"},
{(const void*)w8622, "figure.js:101 cradle"},
{(const void*)w8651, "figure.js:131 weld"},
{(const void*)w8754, "roadside.js:78 function"},
{(const void*)w8838, "stationkinds.js:21 function"},
{(const void*)w8927, "roadstop.js:144 move"},
{(const void*)w8938, "roadstop.js:182 behind"},
{(const void*)g8957, "stationlocal.js:6 function"}, {(const void*)w8957, "stationlocal.js:6 function"},
{(const void*)g8963, "stationlocal.js:10 function"}, {(const void*)w8963, "stationlocal.js:10 function"},
{(const void*)w9106, "stationplays.js:127 function"},
{(const void*)w9117, "pets.js:3 L4"},
{(const void*)w9201, "stationlife.js:139 play"},
{(const void*)w9285, "stationlife.js:231 outside"},
{(const void*)w9507, "carart.js:1312 function"},
{(const void*)w9593, "shopthings.js:1 drum"},
{(const void*)w9617, "shopthings.js:1 plate"},
{(const void*)w9621, "shopthings.js:1 spanner"},
{(const void*)w9626, "shopthings.js:1 turbo"},
{(const void*)w9637, "roadage.js:47 sanded"},
{(const void*)w9767, "cloudpaint.js:137 wisp"},
{(const void*)w9789, "cloudpaint.js:175 deck"},
{(const void*)w10013, "weatherview.js:120 wake"},
{(const void*)w10149, "shopwrecks.js:62 function"},
{(const void*)w10183, "shopwrecks.js:108 still"},
{(const void*)w10242, "light.js:27 curve2"},
{(const void*)w10330, "roadview.js:147 scrub"},
{(const void*)w10424, "alpssights.js:105 r"},
{(const void*)w10425, "alpsvillage.js:5 matAt2"},
{(const void*)f10504, "alpsland.js:27 r"},
{(const void*)w10558, "alpslittles.js:4 warm6"},
{(const void*)w10661, "nevadaview.js:25 set4"},
{(const void*)w10708, "nevadaview.js:191 city"},
{(const void*)w10797, "nevadaview.js:342 function"},
{(const void*)w10817, "nevadaland.js:11 mesa2"},
{(const void*)w10864, "nevadaland.js:143 function"},
{(const void*)w10883, "nevadaregions.js:6 warm8"},
{(const void*)w10889, "nevadaregions.js:8 function"},
{(const void*)w11061, "nevadasights.js:153 function"},
{(const void*)w11118, "nevadalittles.js:55 guitar"},
{(const void*)w11153, "nevadalittles.js:100 function"},
{(const void*)w11179, "nevadalittles.js:129 function"},
{(const void*)w11342, "africaplants.js:28 aloe"},
{(const void*)w11349, "africaplants.js:32 umbrella"},
{(const void*)w11420, "africalittles.js:41 vulturetree"},
{(const void*)w11435, "africalittles.js:48 leopard"},
{(const void*)w11492, "africalittles.js:98 function"},
{(const void*)w11733, "asiaview.js:53 chir"},
{(const void*)w11768, "asiaview.js:197 plant4"},
{(const void*)w11820, "asiaview.js:309 stool"},
{(const void*)w11901, "asiaplaces.js:85 louvre"},
{(const void*)w12013, "africaplaces.js:27 atlas"},
{(const void*)w12046, "africaplaces.js:146 function"},
{(const void*)w12081, "africaplaces.js:184 function"},
{(const void*)w12138, "africa.js:27 strand"},
{(const void*)w12176, "africa.js:142 species"},
{(const void*)w12222, "asiabazaar.js:35 bikes"},
{(const void*)w12367, "floridaview.js:152 raceboats"},
{(const void*)w12433, "floridaview.js:233 surfers"},
{(const void*)w12444, "floridaview.js:244 whale"},
{(const void*)w12466, "floridaview.js:267 whitebirds"},
{(const void*)w12522, "floridaplaces.js:29 low5"},
{(const void*)w12615, "floridaplaces.js:218 function"},
{(const void*)w12646, "floridaplaces.js:245 function"},
{(const void*)w12669, "floridaplaces.js:276 son"},
{(const void*)w12719, "floridacity.js:57 day14"},
{(const void*)w12831, "moonstamp.js:5 mixc3"},
{(const void*)w12833, "moonstamp.js:11 q"},
{(const void*)w12886, "moontown.js:13 css4"},
{(const void*)w12986, "mooncity.js:14 remember"},
{(const void*)w12993, "mooncity.js:15 top"},
{(const void*)w13070, "moonlockview.js:17 pipe"},
{(const void*)w13113, "moonsights.js:8 farcity"},
{(const void*)w13201, "dreamview.js:111 massdriver"},
{(const void*)w13274, "japankit.js:16 maple"},
{(const void*)w13305, "japankit.js:71 chigi"},
{(const void*)w13319, "japankit.js:93 crown2"},
{(const void*)w13330, "japankit.js:101 higan"},
{(const void*)w13436, "japanplaces.js:18 grove"},
{(const void*)w13462, "japanplaces.js:42 sawmill"},
{(const void*)w13509, "japanplaces.js:93 boat3"},
{(const void*)w13516, "japanplaces.js:101 foxes"},
{(const void*)w13708, "japan.js:35 function"},
{(const void*)w13721, "japan.js:86 species"},
{(const void*)w13816, "bridges.js:7 near8"},
{(const void*)w13839, "roofs.js:7 strut"},
{(const void*)w13842, "roofs.js:12 lodge"},
{(const void*)w13903, "rails.js:19 function"},
{(const void*)w13946, "portal.js:7 near10"},
{(const void*)w14016, "sites.js:92 tank"},
{(const void*)w14020, "sites.js:98 bus"},
{(const void*)w14029, "sites.js:113 sheet"},
{(const void*)w14136, "alive.js:18 paint"},
{(const void*)w14137, "canyon.js:9 toFro2"},
{(const void*)w14139, "canyon.js:13 rimAt"},
{(const void*)w14155, "backs.js:4 own6"},
{(const void*)w14203, "moon.js:19 share6"},
{(const void*)w14306, "moon.js:116 function"},
{(const void*)w14345, "moon.js:150 ground"},
{(const void*)w14423, "moon.js:179 stale"},
{(const void*)w14444, "moon.js:213 pack"},
{(const void*)w14494, "form3.js:90 half"},
{(const void*)w14508, "form3.js:162 beside3"},
{(const void*)w14577, "cast.js:7 one5"},
{(const void*)w14620, "scene.js:13 function"},
{(const void*)w14668, "scene.js:94 linesOf"},
{(const void*)w14929, "scene.js:390 at15"},
{(const void*)f14935, "scene.js:404 u"},
{(const void*)w14957, "scene.js:435 function"},
{(const void*)w14971, "sky.js:38 function"},
{(const void*)w15028, "solid.js:4 function"},
{(const void*)f15043, "traffic.js:8 cut3"},
{(const void*)w15063, "traffic.js:61 slats"},
{(const void*)w15117, "traffic.js:177 back"},
{(const void*)w15193, "traffic.js:293 lid"},
{(const void*)w15259, "traffic.js:425 back"},
{(const void*)w15330, "traffic.js:542 flat8"},
{(const void*)w15430, "eight.js:4 pts2"},
{(const void*)w15439, "eight.js:15 function"},
{(const void*)w15739, "icons.js:381 rear"},
{(const void*)w15774, "tells.js:7 dark4"},
{(const void*)f15824, "cars3.js:398 p"},
{(const void*)w15888, "groupc.js:36 front"},
{(const void*)w15923, "hoods.js:34 draw"},
{(const void*)w15929, "hoods.js:44 draw"},
{(const void*)w15945, "hoods.js:70 draw"},
{(const void*)w16020, "out.js:37 rounded"},
{(const void*)w16033, "out.js:56 function"},
{(const void*)w16250, "others.js:52 function"},
{(const void*)w16306, "view.js:11 behind_"},
{(const void*)f16396, "view.js:163 add10"},
{(const void*)w16501, "icons.js:2 speaker3"},
{(const void*)w16521, "cars3.js:32 door"},
{(const void*)w16553, "cab.js:26 squat"},
{(const void*)w16703, "scene.js:280 wipe"},
{(const void*)w16723, "scene.js:358 driver"},
{(const void*)w16749, "scene.js:444 stripes"},
{(const void*)w16787, "scene.js:614 function"},
{(const void*)w16875, "ride.js:19 full"},
{(const void*)w16892, "ride.js:52 function"},
{(const void*)w16901, "ride.js:65 function"},
{(const void*)w16952, "order.js:3 inPlay"},
{(const void*)w17085, "crowd.js:132 worry"},
{(const void*)w17087, "crowd.js:140 function"},
{(const void*)w17140, "crowd.js:260 function"},
{(const void*)w17166, "surroundlife.js:6 lim3"},
{(const void*)w17210, "surroundlife.js:49 function"},
{(const void*)w17368, "surroundlife.js:206 run6"},
{(const void*)w17483, "surround.js:125 function"},
{(const void*)w17520, "surround.js:162 function"},
{(const void*)w17585, "surround.js:241 function"},
{(const void*)w17591, "surround.js:247 thunder"},
{(const void*)w17617, "surround.js:293 function"},
{(const void*)f17725, "station.js:225 make6"},
{(const void*)w17760, "announcer.js:23 function"},
{(const void*)w17766, "announcer.js:27 function"},
{(const void*)w17890, "stage.js:63 floor"},
{(const void*)f17912, "stage.js:117 nm"},
{(const void*)w17977, "venue.js:65 dark"},
{(const void*)w17981, "venue.js:71 function"},
{(const void*)w18030, "venue.js:140 function"},
{(const void*)w18114, "tour.js:21 constructor"},
{(const void*)w18252, "hello.js:18 pic"},
{(const void*)w18334, "pad.js:45 function"},
{(const void*)w18344, "rumble.js:4 clamp30"},
{(const void*)w18373, "story.js:29 tease"},
{(const void*)w18374, "story.js:30 lines"},
{(const void*)w18524, "story.js:305 then"},
{(const void*)w18566, "story.js:370 act"},
{(const void*)w18574, "story.js:385 act"},
{(const void*)w18663, "career.js:21 between5"},
{(const void*)w18739, "career.js:245 noRuns"},
{(const void*)w18854, "career.js:490 function"},
{(const void*)w18884, "career.js:499 function"},
{(const void*)w18911, "career.js:531 jobShow"},
{(const void*)w18926, "career.js:553 function"},
{(const void*)w19052, "career.js:736 fieldOf"},
{(const void*)w19133, "career.js:1001 function"},
{(const void*)w19403, "shopmarta.js:39 function"},
{(const void*)w19691, "shopdrive.js:59 function"},
{(const void*)w19726, "shophome.js:8 function"},
{(const void*)w19740, "shophome.js:30 function"},
{(const void*)w19787, "shophome.js:96 function"},
{(const void*)w19840, "shophome.js:139 at"},
{(const void*)w19907, "shopshed.js:80 plan"},
{(const void*)w19937, "shopshed.js:107 play"},
{(const void*)w20159, "shopvoice.js:6 lim7"},
{(const void*)w20209, "shopsound.js:36 tune"},
{(const void*)w20228, "shop.js:9 HOST"},
{(const void*)w20234, "shop.js:17 constructor"},
{(const void*)w20238, "shop.js:25 speak"},
{(const void*)w20302, "shop.js:92 function"},
{(const void*)w20322, "shop.js:107 function"},
{(const void*)w20340, "shopview.js:16 constructor"},
{(const void*)w20350, "shopview.js:19 function"},
{(const void*)w20417, "shopdeal.js:58 look5"},
{(const void*)w20496, "shopfilm.js:55 function"},
{(const void*)w20563, "firstplaces.js:117 sign"},
{(const void*)w20771, "tin.js:105 bill"},
{(const void*)w20922, "weekcard.js:120 function"},
{(const void*)w21064, "storyart.js:18 LOOK7"},
{(const void*)w21088, "storyart.js:39 hole4"},
{(const void*)w21118, "storyart.js:69 live"},
{(const void*)w21153, "storyart.js:94 tape"},
{(const void*)w21281, "storyart.js:159 function"},
{(const void*)w21583, "careerview.js:135 frame"},
{(const void*)w21705, "careerview.js:255 function"},
{(const void*)w21707, "careerview.js:257 function"},
{(const void*)w21776, "main.js:90 function"},
{(const void*)w21790, "main.js:129 function"},
{(const void*)w21802, "main.js:203 helped"},
{(const void*)w21803, "main.js:206 far6"},
{(const void*)w21815, "main.js:227 owe"},
{(const void*)w21971, "main.js:368 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
