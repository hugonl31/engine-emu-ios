#include "game.hpp"
// at14 9342
double f37(double X2_7290, Value m4_7291, Value w_7254, Value side7_7258, bool front6_7272, Value q2_7262) { Globals& G = *now_; 
Value S37_7292 = ({ const Value t387 = w_7254; ({ const Value t388[] = {Value(X2_7290)}; invoke(t387, NM(116), SITE(289), t388, uint32_t(1)); }); }); double k2_7293 = (less(side7_7258, Value(0.0), 0) ? (num(({ const Value t389[] = {S37_7292}; call(G.farOf_240, undefined, t389, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t390[] = {S37_7292}; call(G.nearOf_239, undefined, t390, uint32_t(1)); }))));
return (front6_7272 ? (truthy(get(q2_7262, NM(105), SITE(290))) ? ((k2_7293 + 7.2) + (2.9 * num(m4_7291))) : Jmax((k2_7293 + 2.0), (27.4 - (3.2 * num(m4_7291))))) : ((k2_7293 + 1.5) + (4.2 * num(m4_7291))));
}
// metroAt 9595
Value f65(Value a2_7442, Value b_7443, Value k_7444, Value time_7445) { Globals& G = *now_; 
double T4_7446 = 118.0; double u_7447 = Jmod((Jmod(num(add(time_7445, Value((num(k_7444) * 53.0)))), T4_7446) + T4_7446), T4_7446); double dir_7448 = (truthy(k_7444) ? (-1.0) : 1.0); double full_7449 = ({ Value t578 = get(G.METRO_339, NM(171), SITE(459)); (num(t578) * num(get(G.METRO_339, NM(172), SITE(460)))); }); double p_7450 = ({ double t581 = (num(({ const Value t579[] = {Value(u_7447), Value(0.0), Value(40.0)}; call(G.ease_225, undefined, t579, uint32_t(3)); })) * 0.5); (t581 + (num(({ const Value t580[] = {Value(u_7447), Value(62.0), Value(104.0)}; call(G.ease_225, undefined, t580, uint32_t(3)); })) * 0.5)); }); double way3_7451 = (p_7450 * ((num(b_7443) - num(a2_7442)) + full_7449));
return ((u_7447 > 106.0) ? null : made(SHAPE(13), {Value(dir_7448), Value(((dir_7448 > 0.0) ? (num(add(add(a2_7442, Value(20.0)), Value(way3_7451))) - full_7449) : ((num(b_7443) - 20.0) - way3_7451))), (truthy(k_7444) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// lamps 10580
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7924 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const Value c2_7921 = c.fn->held_()[3]; const Value css12_7922 = c.fn->held_()[4]; const Value x_7928 = c.fn->held_()[5]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7926 = num(c.fn->held_()[7]); const Value dir_7927 = c.fn->held_()[8]; const double y_7929 = num(c.fn->held_()[9]);  Value n3_8068 = c[0]; Value at14_8069 = c[1]; Value t1377 = c[2]; if (t1377.undef()) t1377 = Value(1.5); Value r_8070 = t1377; Value t1378 = c[3]; if (t1378.undef()) t1378 = G.WARM4_394; Value q2_8071 = t1378; Value t1379 = c[4]; if (t1379.undef()) t1379 = Value(0.4); Value p_8072 = t1379; 
Value v_8073 = ({ const Value t1380 = L3_7924; ({ const Value t1381[] = {p_8072, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1380, NM(101), SITE(889), t1381, uint32_t(4)); }); }); Value l_8074 = Value(array());
{ double k_8075 = 0.0;
for (; less(Value(k_8075), n3_8068, 0); (k_8075 = (k_8075 + 1.0))) {
{
const Value t1384 = listOf(({ const Value t1383[] = {Value(k_8075)}; call(at14_8069, undefined, t1383, uint32_t(1)); })); Value a2_8076 = element(t1384, 0.0); Value b_8077 = element(t1384, 1.0); Value al_8078 = element(t1384, 2.0); double e_8079 = Jround((num(({ const Value t1385[] = {Value((num(v_8073) * num(al_8078)))}; call(G.clamp4_222, undefined, t1385, uint32_t(1)); })) * 20.0));
if (truthy(e_8079)) {
(void)({ const Value t1389 = ({ const Value t1387 = l_8074; const Value t1388 = Value(e_8079); Value t1386 = element(t1387, t1388); if (!truthy(t1386)) { t1386 = Value(array()); put(t1387, t1388, t1386); } t1386; }); ({ const Value t1390[] = {Value(({ Value t1391 = f127(a2_8076, x_7928, ox_7938, m3_7926, dir_7927); (num(t1391) - (num(r_8070) / 2.0)); })), Value(({ double t1392 = f128(b_8077, y_7929, m3_7926); (t1392 - (num(r_8070) / 2.0)); }))}; invoke(t1389, NM(2), SITE(890), t1390, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1393 = l_8074; ({ const Value t1394[] = {Value(function(w151, "", 2, {c2_7921, r_8070, css12_7922, q2_8071}, 2))}; invoke(t1393, NM(21), SITE(891), t1394, uint32_t(1)); }); });
return undefined;
}
// function 12163
Value w207(const Call& c) { (void)c;     Value v_8666 = c[0]; Value e_8667 = c[1]; 
return Value((num(v_8666) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_8667))));
}
// goods 15071
Value w256(const Call& c) { Globals& G = *now_; (void)c;     Value K_9095 = c[0]; Value P14_9096 = c[1]; Value a2_9097 = c[2]; Value b_9098 = c[3]; Value w_9099 = c[4]; Value h4_9100 = c[5]; Value t3555 = c[6]; if (t3555.undef()) t3555 = Value(object()); const Value t3556 = t3555; needObject(t3556); Value t3557 = get(t3556, NM(85), SITE(2293)); if (t3557.undef()) t3557 = TX(2); Value what_9101 = t3557; Value t3558 = get(t3556, NM(106), SITE(2294)); if (t3558.undef()) t3558 = Value(1.0); Value seed2_9102 = t3558; Value t3559 = get(t3556, NM(371), SITE(2295)); if (t3559.undef()) t3559 = Value(1.0); Value open11_9103 = t3559; 
if (((less(get(P14_9096, NM(235), SITE(2296)), Value(4.0), 0) || less(w_9099, Value(1.0), 0)) || less(h4_9100, Value(1.0), 0))) {
return undefined;
}
const Value t3560 = K_9095; needObject(t3560); Value L3_9104 = get(t3560, NM(171), SITE(2297)); double on13_9106 = (num(open11_9103) * num(get(L3_9104, NM(203), SITE(2298)))); Value kind3_9107 = ({ const Value t3561[] = {what_9101, seed2_9102}; call(G.kindOf_570, undefined, t3561, uint32_t(2)); });

const Value t3562 = K_9095; needObject(t3562); Value c2_9110 = get(t3562, NM(128), SITE(2299)); Value x02_9111 = ({ const Value t3563 = P14_9096; ({ const Value t3564[] = {a2_9097}; invoke(t3563, NM(83), SITE(2300), t3564, uint32_t(1)); }); }); Value x12_9112 = ({ const Value t3565 = P14_9096; ({ const Value t3566[] = {add(a2_9097, w_9099)}; invoke(t3565, NM(83), SITE(2301), t3566, uint32_t(1)); }); }); Value y02_9113 = ({ const Value t3567 = P14_9096; ({ const Value t3568[] = {add(b_9098, h4_9100)}; invoke(t3567, NM(241), SITE(2302), t3568, uint32_t(1)); }); }); Value y12_9114 = ({ const Value t3569 = P14_9096; ({ const Value t3570[] = {b_9098}; invoke(t3569, NM(241), SITE(2303), t3570, uint32_t(1)); }); }); Value G16_9115 = ({ const Value t3571 = c2_9110; ({ const Value t3572[] = {Value(0.0), y02_9113, Value(0.0), y12_9114}; invoke(t3571, NM(265), SITE(2304), t3572, uint32_t(4)); }); });
(void)({ const Value t3573 = G16_9115; ({ const Value t3574[] = {Value(0.0), ({ const Value t3575 = K_9095; ({ const Value t3576[] = {G.LAMP_560, Value((0.34 * on13_9106))}; invoke(t3575, NM(233), SITE(2305), t3576, uint32_t(2)); }); })}; invoke(t3573, NM(43), SITE(2306), t3574, uint32_t(2)); }); });
(void)({ const Value t3577 = G16_9115; ({ const Value t3578[] = {Value(0.3), ({ const Value t3579 = K_9095; ({ const Value t3580[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_9106))}; invoke(t3579, NM(233), SITE(2307), t3580, uint32_t(2)); }); })}; invoke(t3577, NM(43), SITE(2308), t3578, uint32_t(2)); }); });
(void)({ const Value t3581 = G16_9115; ({ const Value t3582[] = {Value(1.0), ({ const Value t3583 = K_9095; ({ const Value t3584[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_9106) + 0.08))}; invoke(t3583, NM(233), SITE(2309), t3584, uint32_t(2)); }); })}; invoke(t3581, NM(43), SITE(2310), t3582, uint32_t(2)); }); });
(void)({ const Value t3585 = G16_9115; set(c2_9110, NM(25), t3585, SITE(2311)); t3585; });
(void)({ const Value t3586 = c2_9110; invoke(t3586, NM(159), SITE(2312), nullptr, uint32_t(0)); });
(void)({ const Value t3587 = c2_9110; ({ const Value t3588[] = {x02_9111, y02_9113}; invoke(t3587, NM(166), SITE(2313), t3588, uint32_t(2)); }); });
(void)({ const Value t3589 = c2_9110; ({ const Value t3590[] = {x12_9112, y02_9113}; invoke(t3589, NM(165), SITE(2314), t3590, uint32_t(2)); }); });
(void)({ const Value t3591 = c2_9110; ({ const Value t3592[] = {x12_9112, y12_9114}; invoke(t3591, NM(165), SITE(2315), t3592, uint32_t(2)); }); });
(void)({ const Value t3593 = c2_9110; ({ const Value t3594[] = {x02_9111, y12_9114}; invoke(t3593, NM(165), SITE(2316), t3594, uint32_t(2)); }); });
(void)({ const Value t3595 = c2_9110; invoke(t3595, NM(164), SITE(2317), nullptr, uint32_t(0)); });
(void)({ const Value t3596 = c2_9110; invoke(t3596, NM(161), SITE(2318), nullptr, uint32_t(0)); });

if (equal(kind3_9107, TX(150))) {
{
double n3_9136 = Jmax(2.0, Jround((num(h4_9100) / 0.55))); double d_9137 = ((num(h4_9100) * 0.86) / n3_9136);
{ double j_9138 = 0.0;
for (; (j_9138 < n3_9136); (j_9138 = (j_9138 + 1.0))) {
{
double y_9139 = (0.08 + (j_9138 * d_9137));
(void)({ double t3598 = (num(w_9099) - 0.24); f261(0.12, y_9139, Value(t3598), 0.05, G.WOOD2_565, 0.75, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
{ double x_9140 = 0.2; double e_9141 = 0.0;
for (; ({ double t3600 = x_9140; (t3600 < (num(w_9099) - 0.4)); }); (e_9141 = (e_9141 + 1.0))) {
{
double u_9142 = (0.1 + (0.16 * num(({ double t3601 = e_9141; f257(t3601, j_9138, seed2_9102); })))); double v_9143 = (d_9137 * (0.42 + (0.38 * num(({ double t3602 = e_9141; f257(t3602, (j_9138 + 9.0), seed2_9102); })))));
if (less(({ double t3603 = e_9141; f257(t3603, (j_9138 + 20.0), seed2_9102); }), Value(0.86), 0)) {
(void)({ double t3606 = x_9140; f261(t3606, (y_9139 + 0.05), Value(u_9142), v_9143, ({ Value t3605 = G.BOOKS_562; element(t3605, double(i32((num(({ double t3604 = e_9141; f257(t3604, (j_9138 + 30.0), seed2_9102); })) * 6.0)) | i32(0.0))); }), 0.82, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
}
(void)(x_9140 = (x_9140 + (u_9142 + 0.035)));
}
} }
}
} }
if ((less(w_9099, Value(2.4), 1) && less(f257(5.0, MISSING, seed2_9102), Value(0.7), 0))) {
(void)f262((num(w_9099) * (0.25 + (0.5 * num(f257(6.0, MISSING, seed2_9102))))), 7.0, MISSING, P14_9096, a2_9097, b_9098, seed2_9102, K_9095, L3_9104, on13_9106);
}
}
} else {
if (equal(kind3_9107, TX(151))) {
{
{ double j_9144 = 0.0;
for (; (j_9144 < 3.0); (j_9144 = (j_9144 + 1.0))) {
{
double y_9145 = (0.3 + ((j_9144 * num(h4_9100)) * 0.27));
(void)({ double t3608 = (num(w_9099) - 0.3); f261(0.15, y_9145, Value(t3608), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
{ double x_9146 = 0.3; double e_9147 = 0.0;
for (; ({ double t3610 = x_9146; (t3610 < (num(w_9099) - 0.35)); }); (e_9147 = (e_9147 + 1.0)), (void)(x_9146 = (x_9146 + 0.34))) {
if (less(({ double t3611 = e_9147; f257(t3611, j_9144, seed2_9102); }), Value(0.74), 0)) {
{
(void)({ double t3615 = x_9146; double t3616 = (0.1 + (0.1 * num(({ double t3612 = e_9147; f257(t3612, (j_9144 + 4.0), seed2_9102); })))); f261(t3615, (y_9145 + 0.045), Value(0.2), t3616, ({ Value t3614 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3614, double(i32((num(({ double t3613 = double(i32(e_9147) >> (u32(2.0) & 31)); f257(t3613, (j_9144 + 8.0), seed2_9102); })) * 3.0)) | i32(0.0))); }), 0.8, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
(void)({ double t3618 = (x_9146 + 0.06); double t3619 = ((y_9145 + 0.13) + (0.1 * num(({ double t3617 = e_9147; f257(t3617, (j_9144 + 4.0), seed2_9102); })))); f261(t3618, t3619, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
}
}
} }
}
} }
if (less(w_9099, Value(2.2), 1)) {
(void)f262((num(w_9099) * (0.3 + (0.5 * num(f257(6.0, MISSING, seed2_9102))))), 7.0, MISSING, P14_9096, a2_9097, b_9098, seed2_9102, K_9095, L3_9104, on13_9106);
}
}
} else {
if (equal(kind3_9107, TX(152))) {
{
double n3_9148 = Jmax(1.0, Jround((num(w_9099) / 1.25)));
(void)f261(0.0, 0.0, w_9099, 0.16, G.WOOD2_565, 0.7, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
{ double e_9149 = 0.0;
for (; (e_9149 < n3_9148); (e_9149 = (e_9149 + 1.0))) {
{
double x_9150 = ((num(w_9099) * (e_9149 + 0.5)) / n3_9148); Value q2_9151 = ({ Value t3621 = G.CLOTH_563; element(t3621, double(i32((num(f257(e_9149, 1.0, seed2_9102)) * 6.0)) | i32(0.0))); }); double t_9152 = Jmin((num(h4_9100) - 0.1), 1.62);
if (less(f257(e_9149, 2.0, seed2_9102), Value(0.78), 0)) {
{
(void)({ const Value t3622 = P14_9096; ({ const Value t3623[] = {listed({listed({Value((num(add(a2_9097, Value(x_9150))) - 0.24)), add(b_9098, Value((t_9152 * 0.84)))}), listed({add(add(a2_9097, Value(x_9150)), Value(0.24)), add(b_9098, Value((t_9152 * 0.84)))}), listed({add(add(a2_9097, Value(x_9150)), Value(0.17)), add(b_9098, Value((t_9152 * 0.58)))}), listed({add(add(a2_9097, Value(x_9150)), Value(0.26)), add(b_9098, Value((t_9152 * 0.34)))}), listed({Value((num(add(a2_9097, Value(x_9150))) - 0.26)), add(b_9098, Value((t_9152 * 0.34)))}), listed({Value((num(add(a2_9097, Value(x_9150))) - 0.17)), add(b_9098, Value((t_9152 * 0.58)))})}), f258(q2_9151, 0.85, K_9095, L3_9104, on13_9106), Value(false)}; invoke(t3622, NM(245), SITE(2319), t3623, uint32_t(3)); }); });
(void)f261((x_9150 - 0.07), (t_9152 * 0.84), Value(0.14), (t_9152 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
(void)f261((x_9150 - 0.03), 0.16, Value(0.06), ((t_9152 * 0.34) - 0.16), G.DARK3_566, 0.6, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
}
} else {
{
(void)f261((x_9150 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_565, 0.8, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
{ double i_9153 = 0.0;
for (; (i_9153 < 3.0); (i_9153 = (i_9153 + 1.0))) {
(void)({ double t3628 = ((x_9150 - 0.34) + (i_9153 * 0.24)); double t3629 = (0.12 + (0.2 * num(({ double t3625 = e_9149; f257(t3625, (i_9153 + 5.0), seed2_9102); })))); f261(t3628, 0.66, Value(0.18), t3629, ({ Value t3627 = G.CLOTH_563; element(t3627, double(i32((num(({ double t3626 = e_9149; f257(t3626, (i_9153 + 11.0), seed2_9102); })) * 6.0)) | i32(0.0))); }), 0.9, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_9107, TX(153))) {
{
{ double x_9154 = 0.25; double e_9155 = 0.0;
for (; ({ double t3631 = x_9154; (t3631 < (num(w_9099) - 0.3)); }); (e_9155 = (e_9155 + 1.0)), (void)(x_9154 = (x_9154 + 0.42))) {
{
double v_9156 = ({ double t3632 = (0.28 + (0.5 * double(i32(e_9155) & i32(1.0)))); (t3632 + (0.2 * num(f257(e_9155, 1.0, seed2_9102)))); }); Value q2_9157 = ({ Value t3633 = G.BLOOM_564; element(t3633, double(i32((num(f257(e_9155, 2.0, seed2_9102)) * 4.0)) | i32(0.0))); });
(void)({ double t3634 = (x_9154 - 0.13); f261(t3634, 0.0, Value(0.26), v_9156, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
(void)({ const Value t3635 = P14_9096; ({ const Value t3636[] = {listed({listed({Value((num(add(a2_9097, Value(x_9154))) - 0.1)), add(b_9098, Value(v_9156))}), listed({add(add(a2_9097, Value(x_9154)), Value(0.1)), add(b_9098, Value(v_9156))}), listed({add(add(a2_9097, Value(x_9154)), Value(0.27)), add(add(b_9098, Value(v_9156)), Value(0.36))}), listed({Value((num(add(a2_9097, Value(x_9154))) - 0.27)), add(add(b_9098, Value(v_9156)), Value(0.36))})}), f258(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_9095, L3_9104, on13_9106), Value(false)}; invoke(t3635, NM(245), SITE(2320), t3636, uint32_t(3)); }); });
for (Walk t3637(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3637.next();) { Value d_9158 = t3637.now();
(void)({ double t3639 = (num(add(Value(x_9154), d_9158)) - 0.08); f261(t3639, ((v_9156 + 0.3) + (0.1 * num(({ double t3638 = e_9155; f257(t3638, ((num(d_9158) * 9.0) + 4.0), seed2_9102); })))), Value(0.16), 0.15, q2_9157, 0.95, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
}
}
} }
if (less(w_9099, Value(2.2), 1)) {
(void)f262((num(w_9099) * 0.7), 5.0, MISSING, P14_9096, a2_9097, b_9098, seed2_9102, K_9095, L3_9104, on13_9106);
}
}
} else {
if (equal(kind3_9107, TX(154))) {
{
{ double x_9159 = 0.8; double e_9160 = 0.0;
for (; ({ double t3641 = x_9159; (t3641 < (num(w_9099) - 0.4)); }); (e_9160 = (e_9160 + 1.0)), (void)(x_9159 = (x_9159 + 1.75))) {
{
(void)({ double t3642 = (x_9159 - 0.4); f261(t3642, 0.42, Value(0.8), 0.06, G.WOOD2_565, 0.8, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
(void)({ double t3643 = (x_9159 - 0.03); f261(t3643, 0.0, Value(0.06), 0.42, G.DARK3_566, 0.7, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
for (Walk t3644(listed({Value((-0.56)), Value(0.56)})); t3644.next();) { Value d_9161 = t3644.now();
if (((less(({ double t3645 = e_9160; f257(t3645, ((num(d_9161) * 9.0) + 9.0), seed2_9102); }), Value(0.66), 0) && less(add(Value(x_9159), d_9161), Value(0.2), 1)) && ({ Value t3646 = add(Value(x_9159), d_9161); less(t3646, Value((num(w_9099) - 0.2)), 0); }))) {
{
(void)({ Value t3648; t3648 = ({ const Value t3649 = P14_9096; const Value t3650 = get(t3649, NM(231), SITE(2321)); if (t3650.none()) goto L3647; ({ const Value t3651[] = {add(add(a2_9097, Value(x_9159)), d_9161), add(b_9098, Value(0.94)), Value(0.12), f258(G.SKIN2_567, 0.7, K_9095, L3_9104, on13_9106), Value(false)}; call(t3650, t3649, t3651, uint32_t(5)); }); }); L3647: t3648; });
(void)({ double t3654 = (num(add(Value(x_9159), d_9161)) - 0.19); f261(t3654, 0.1, Value(0.38), 0.72, ({ Value t3653 = G.CLOTH_563; element(t3653, double(i32((num(({ double t3652 = e_9160; f257(t3652, ((num(d_9161) * 9.0) + 20.0), seed2_9102); })) * 6.0)) | i32(0.0))); }), 0.6, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
}
}
}
(void)({ const Value t3655 = P14_9096; ({ const Value t3656[] = {listed({listed({listed({add(a2_9097, Value(x_9159)), add(b_9098, h4_9100)}), listed({add(a2_9097, Value(x_9159)), Value((num(add(b_9098, h4_9100)) - 0.36))})})}), f258(G.DARK3_566, 0.6, K_9095, L3_9104, on13_9106), Value(0.7)}; invoke(t3655, NM(246), SITE(2322), t3656, uint32_t(3)); }); });
(void)({ double t3657 = (x_9159 - 0.16); double t3658 = (num(h4_9100) - 0.5); f261(t3657, t3658, Value(0.32), 0.16, G.LAMP_560, 1.05, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
}
} }
}
} else {
{
(void)f261(0.0, 0.0, w_9099, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
(void)f261(0.0, 0.78, w_9099, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
{ double x_9162 = 0.14; double e_9163 = 0.0;
for (; ({ double t3660 = x_9162; (t3660 < (num(w_9099) - 0.3)); }); (e_9163 = (e_9163 + 1.0)), (void)(x_9162 = (x_9162 + 0.36))) {
if (less(f257(e_9163, 1.0, seed2_9102), Value(0.85), 0)) {
(void)({ double t3662 = x_9162; double t3663 = (0.1 + (0.14 * num(f257(e_9163, 2.0, seed2_9102)))); f261(t3662, 0.84, Value(0.28), t3663, ({ Value t3661 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3661, double(i32((num(f257(e_9163, 3.0, seed2_9102)) * 4.0)) | i32(0.0))); }), 0.9, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
}
} }
(void)({ double t3664 = (num(w_9099) * 0.08); double t3665 = (num(h4_9100) * 0.78); double t3666 = (num(w_9099) * 0.84); f261(t3664, t3665, Value(t3666), 0.05, G.WOOD2_565, 0.7, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
{ double x_9164 = (num(w_9099) * 0.1); double e_9165 = 0.0;
for (; ({ double t3668 = x_9164; (t3668 < (num(w_9099) * 0.88)); }); (e_9165 = (e_9165 + 1.0)), (void)(x_9164 = (x_9164 + 0.24))) {
(void)({ double t3670 = x_9164; double t3671 = ((num(h4_9100) * 0.78) + 0.05); double t3672 = (0.14 + (0.12 * num(f257(e_9165, 6.0, seed2_9102)))); f261(t3670, t3671, Value(0.16), t3672, ({ Value t3669 = G.BOOKS_562; element(t3669, double(i32((num(f257(e_9165, 7.0, seed2_9102)) * 6.0)) | i32(0.0))); }), 0.8, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106); });
} }
if (less(w_9099, Value(1.8), 1)) {
(void)f262((num(w_9099) * num(({ const Value t3673[] = {Value(0.25), Value(0.7), f257(8.0, MISSING, seed2_9102)}; call(G.mix3_223, undefined, t3673, uint32_t(3)); }))), 9.0, 0.62, P14_9096, a2_9097, b_9098, seed2_9102, K_9095, L3_9104, on13_9106);
}
}
}
}
}
}
}
return undefined;
}
// build9 19086
Value f304(Value id_9493, Box* REG_9429, Box* seed2_9426, Box* NAMES13_9431, Box* land_9428, Box* N8_9444, Box* journeys9_9436, Box* JOURNEYS_9430, Box* levels_9437, Box* wished_9450, Box* owners_9453) { Globals& G = *now_; 
Value c2_9494 = f374(id_9493, N8_9444, journeys9_9436, JOURNEYS_9430, seed2_9426); Value R3_9495 = element(REG_9429->v, get(c2_9494, NM(89), SITE(2713))); Value r_9496 = ({ const Value t4289[] = {seed2_9426->v, add(Value(100.0), get(c2_9494, NM(110), SITE(2714))), get(c2_9494, NM(356), SITE(2715))}; call(G.dice2_662, undefined, t4289, uint32_t(3)); }); Value n3_9497 = f375(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426); Value L3_9498 = get(c2_9494, NM(171), SITE(2716)); Value Ha_9499 = f389(c2_9494, levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); Value Hb_9500 = f389(n3_9497, levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); Value out10_9501 = ({ Obj* t4290 = object(4); copyInto(t4290, c2_9494); t4290->put(NM(49), id_9493); t4290->put(NM(90), R3_9495); t4290->put(NM(75), add(get(c2_9494, NM(98), SITE(2717)), L3_9498)); Value{t4290}; });
(void)({ const Value t4293 = ({ const Value t4291 = r_9496; ({ const Value t4292[] = {get(R3_9495, NM(412), SITE(2718))}; invoke(t4291, NM(302), SITE(2719), t4292, uint32_t(1)); }); }); set(out10_9501, NM(413), t4293, SITE(2720)); t4293; });
if (truthy(get(R3_9495, NM(414), SITE(2721)))) {
(void)({ const Value t4294 = TX(174); set(out10_9501, NM(413), t4294, SITE(2722)); t4294; });
}
double lim9_9502 = (num((equal(get(out10_9501, NM(413), SITE(2725)), TX(174)) ? Value(Jmin(num(get(R3_9495, NM(288), SITE(2723))), 4.5)) : get(R3_9495, NM(288), SITE(2724)))) / 100.0); Value Kc_9503 = get(R3_9495, NM(415), SITE(2726)); Value Ks_9504 = get(R3_9495, NM(416), SITE(2727)); double mean_9505 = ((num(Hb_9500) - num(Ha_9499)) / num(L3_9498));
Box* peak3_9506 = box(Value(0.0)); Box* top2_9507 = box(Value(0.0)); Value foot8_9508 = listed({Value(0.0), Value(0.0)}); Box* trend_9509 = box(undefined);
if (truthy(get(R3_9495, NM(417), SITE(2728)))) {
{
const Value t4295 = get(R3_9495, NM(417), SITE(2729)); needObject(t4295); Value sl_9554 = get(t4295, NM(418), SITE(2730)); Value rm_9555 = get(t4295, NM(419), SITE(2731)); Value pk_9556 = get(t4295, NM(420), SITE(2732));
(void)(top2_9507->v = Value((num(L3_9498) * num(({ const Value t4296[] = {Value(0.46), Value(0.54), call(r_9496, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t4296, uint32_t(3)); })))));
Value slope2_9557 = listed({({ Arr* t4297 = array(2); spread(t4297, sl_9554); t4297->push(call(r_9496, undefined, nullptr, uint32_t(0))); const Value t4297r = call(G.mix3_223, undefined, t4297->a, uint32_t(t4297->n)); keep(t4297); t4297r; }), ({ Arr* t4298 = array(2); spread(t4298, sl_9554); t4298->push(call(r_9496, undefined, nullptr, uint32_t(0))); const Value t4298r = call(G.mix3_223, undefined, t4298->a, uint32_t(t4298->n)); keep(t4298); t4298r; })}); Value room8_9558 = listed({Value((num(top2_9507->v) - num(rm_9555))), Value(((num(L3_9498) - num(top2_9507->v)) - num(rm_9555)))});
(void)(peak3_9506->v = Value(({ Value t4302 = ({ Arr* t4299 = array(2); spread(t4299, pk_9556); t4299->push(call(r_9496, undefined, nullptr, uint32_t(0))); const Value t4299r = call(G.mix3_223, undefined, t4299->a, uint32_t(t4299->n)); keep(t4299); t4299r; }); Value t4303 = add(Ha_9499, Value(({ Value t4300 = element(slope2_9557, 0.0); (num(t4300) * num(element(room8_9558, 0.0))); }))); Jmin(Jmin(num(t4302), num(t4303)), num(add(Hb_9500, Value(({ Value t4301 = element(slope2_9557, 1.0); (num(t4301) * num(element(room8_9558, 1.0))); }))))); })));
Value run9_9559 = listed({Value(({ double t4304 = (num(peak3_9506->v) - num(Ha_9499)); (t4304 / num(element(slope2_9557, 0.0))); })), Value(({ double t4305 = (num(peak3_9506->v) - num(Hb_9500)); (t4305 / num(element(slope2_9557, 1.0))); }))});
(void)(foot8_9508 = listed({Value(({ Value t4306 = top2_9507->v; (num(t4306) - num(element(run9_9559, 0.0))); })), ({ Value t4307 = top2_9507->v; add(t4307, element(run9_9559, 1.0)); })}));
(void)(trend_9509->v = Value(function(w307, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_9507), 0), Ha_9499, Value(reinterpret_cast<uint64_t>(peak3_9506), 0), run9_9559, Hb_9500}, 2)));
}
} else {
if (truthy(get(R3_9495, NM(421), SITE(2733)))) {
{
Value V3_9565 = get(R3_9495, NM(422), SITE(2734)); double a2_9567 = ({ double t4308 = f308(Ha_9499, V3_9565, R3_9495); Jmin(t4308, (num(L3_9498) * 0.45)); }); double b_9568 = ({ double t4309 = f308(Hb_9500, V3_9565, R3_9495); Jmin(t4309, (num(L3_9498) * 0.45)); });
(void)(trend_9509->v = Value(function(w309, "trend", 1, {V3_9565, Ha_9499, Value(a2_9567), Hb_9500, L3_9498, Value(b_9568)}, 2)));
}
} else {
{
Value level2_9571 = (truthy(({ const Value t4310 = get(R3_9495, NM(99), SITE(2735)); truthy(t4310) ? t4310 : get(R3_9495, NM(61), SITE(2736)); })) ? Value((num(add(Ha_9499, Hb_9500)) / 2.0)) : f377(c2_9494, REG_9429, seed2_9426)); double bulge_9572 = ((num(level2_9571) - (num(add(Ha_9499, Hb_9500)) / 2.0)) * 1.9);
(void)(trend_9509->v = Value(function(w310, "trend", 1, {L3_9498, Ha_9499, Hb_9500, Value(bulge_9572)}, 2)));
}
}
}
Value floor9_9510 = ({ const Value t4311 = get(R3_9495, NM(423), SITE(2737)); !t4311.none() ? t4311 : Value(20.0); });
Value X_9512 = listed({Value(0.0)});
while (less(({ const Value t4312 = X_9512; ({ const Value t4313[] = {Value((-1.0))}; invoke(t4312, NM(53), SITE(2738), t4313, uint32_t(1)); }); }), L3_9498, 0)) {
(void)({ const Value t4314 = X_9512; ({ const Value t4315[] = {({ Value t4320 = ({ Value t4318 = ({ const Value t4316 = X_9512; ({ const Value t4317[] = {Value((-1.0))}; invoke(t4316, NM(53), SITE(2739), t4317, uint32_t(1)); }); }); add(t4318, element(get(R3_9495, NM(397), SITE(2740)), 0.0)); }); add(t4320, Value((({ Value t4319 = element(get(R3_9495, NM(397), SITE(2741)), 1.0); (num(t4319) * (-std::log((1.0 - (0.97 * num(call(r_9496, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4314, NM(2), SITE(2742), t4315, uint32_t(1)); }); });
}
double k_9513 = (num(L3_9498) / num(({ const Value t4321 = X_9512; ({ const Value t4322[] = {Value((-1.0))}; invoke(t4321, NM(53), SITE(2743), t4322, uint32_t(1)); }); })));
{ double i_9576 = 1.0;
for (; ({ double t4324 = i_9576; less(Value(t4324), lengthOf(X_9512, SITE(2744)), 0); }); (i_9576 = (i_9576 + 1.0))) {
(void)({ const Value t4325 = X_9512; const Value t4326 = Value(i_9576); const Value t4327 = element(t4325, t4326); const double t4328 = (num(t4327) * k_9513); put(t4325, t4326, Value(t4328)); t4328; });
} }
(void)({ const Value t4329 = L3_9498; put(X_9512, Value((num(lengthOf(X_9512, SITE(2745))) - 1.0)), t4329); t4329; });
double m3_9514 = (num(lengthOf(X_9512, SITE(2746))) - 1.0);
Value ga_9516 = ({ const Value t4330[] = {Value(((mean_9505 + ({ double t4331 = (num(Ha_9499) - num(f389(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426))); (t4331 / num(get(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(171), SITE(2747)))); })) / 2.0)), Value((-f312(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), c2_9494, REG_9429))), Value(f312(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), c2_9494, REG_9429))}; call(G.clamp4_222, undefined, t4330, uint32_t(3)); }); Value gb_9517 = ({ const Value t4332[] = {Value(((mean_9505 + ({ double t4333 = (num(f389(f375(n3_9497, journeys9_9436, JOURNEYS_9430, seed2_9426), levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426)) - num(Hb_9500)); (t4333 / num(get(n3_9497, NM(171), SITE(2748)))); })) / 2.0)), Value((-f312(c2_9494, n3_9497, REG_9429))), Value(f312(c2_9494, n3_9497, REG_9429))}; call(G.clamp4_222, undefined, t4332, uint32_t(3)); });
Value H6_9518 = ({ const Value t4334 = X_9512; ({ const Value t4335[] = {Value(function(w313, "", 2, {L3_9498, floor9_9510, Value(reinterpret_cast<uint64_t>(trend_9509), 0), R3_9495, Value(reinterpret_cast<uint64_t>(seed2_9426), 0), id_9493}, 2))}; invoke(t4334, NM(16), SITE(2749), t4335, uint32_t(1)); }); });
if (truthy(get(R3_9495, NM(417), SITE(2750)))) {
{
Box* b_9582 = box(Value(0.0));
(void)({ const Value t4336 = X_9512; ({ const Value t4337[] = {Value(function(w314, "", 2, {Value(reinterpret_cast<uint64_t>(top2_9507), 0), X_9512, Value(reinterpret_cast<uint64_t>(b_9582), 0)}, 2))}; invoke(t4336, NM(21), SITE(2751), t4337, uint32_t(1)); }); });
(void)({ Value t4339 = b_9582->v; ({ const Value t4338 = peak3_9506->v; put(H6_9518, t4339, t4338); t4338; }); });
(void)(top2_9507->v = element(X_9512, b_9582->v));
}
}
(void)({ const Value t4340 = Ha_9499; put(H6_9518, Value(0.0), t4340); t4340; });
(void)({ const Value t4341 = Hb_9500; put(H6_9518, Value(m3_9514), t4341); t4341; });
(void)({ const Value t4342 = add(Ha_9499, Value((num(ga_9516) * num(element(X_9512, 1.0))))); put(H6_9518, Value(1.0), t4342); t4342; });
(void)({ const double t4343 = (num(Hb_9500) - (num(gb_9517) * (num(L3_9498) - num(element(X_9512, (m3_9514 - 1.0)))))); put(H6_9518, Value((m3_9514 - 1.0)), Value(t4343)); t4343; });
Value G16_9519 = ({ const Value t4344[] = {Value(m3_9514)}; construct(global(NM(424), SITE(2752)), t4344, uint32_t(1)); }); Value E2_9520 = ({ const Value t4345[] = {Value((m3_9514 + 1.0))}; construct(global(NM(424), SITE(2753)), t4345, uint32_t(1)); });

{ double round13_9591 = 0.0;
for (; (round13_9591 < 60.0); (round13_9591 = (round13_9591 + 1.0))) {
{
(void)f316(0.985, m3_9514, lim9_9502, X_9512, H6_9518);
(void)f315(m3_9514, H6_9518, X_9512, G16_9519);
double tight2_9592 = 0.0;
{ double i_9593 = 1.0;
for (; (i_9593 < m3_9514); (i_9593 = (i_9593 + 1.0))) {
{
double A3_9594 = (({ Value t4348 = element(G16_9519, i_9593); (num(t4348) - num(element(G16_9519, (i_9593 - 1.0)))); }) * 100.0); double need3_9595 = ((1.5 * num(((A3_9594 < 0.0) ? Kc_9503 : Ks_9504))) * std::fabs(A3_9594)); double have2_9596 = ({ double t4351 = ({ Value t4349 = element(X_9512, i_9593); (num(t4349) - num(element(X_9512, (i_9593 - 1.0)))); }); Jmin(t4351, ({ Value t4350 = element(X_9512, (i_9593 + 1.0)); (num(t4350) - num(element(X_9512, i_9593))); })); });
if ((need3_9595 > (have2_9596 * 1.0001))) {
{
(tight2_9592 = (tight2_9592 + 1.0));
double u_9597 = ({ double t4354 = ({ Value t4352 = element(X_9512, i_9593); (num(t4352) - num(element(X_9512, (i_9593 - 1.0)))); }); (t4354 / ({ Value t4353 = element(X_9512, (i_9593 + 1.0)); (num(t4353) - num(element(X_9512, (i_9593 - 1.0)))); })); }); Value chord_9598 = ({ const Value t4355[] = {element(H6_9518, (i_9593 - 1.0)), element(H6_9518, (i_9593 + 1.0)), Value(u_9597)}; call(G.mix3_223, undefined, t4355, uint32_t(3)); }); double q2_9599 = (1.0 - ((0.97 * have2_9596) / need3_9595));
if (((i_9593 > 1.0) && (i_9593 < (m3_9514 - 1.0)))) {
(void)({ double t4358 = i_9593; ({ const Value t4357 = ({ const Value t4356[] = {element(H6_9518, i_9593), chord_9598, Value(q2_9599)}; call(G.mix3_223, undefined, t4356, uint32_t(3)); }); put(H6_9518, Value(t4358), t4357); t4357; }); });
} else {
if (((i_9593 == 1.0) && (m3_9514 > 3.0))) {
(void)({ const Value t4363 = ({ const Value t4359[] = {element(H6_9518, 2.0), ({ Value t4362 = element(H6_9518, 1.0); add(t4362, Value(({ Value t4361 = element(G16_9519, 0.0); (num(t4361) * ({ Value t4360 = element(X_9512, 2.0); (num(t4360) - num(element(X_9512, 1.0))); })); }))); }), Value(q2_9599)}; call(G.mix3_223, undefined, t4359, uint32_t(3)); }); put(H6_9518, Value(2.0), t4363); t4363; });
} else {
if ((m3_9514 > 3.0)) {
(void)({ const Value t4368 = ({ const Value t4364[] = {element(H6_9518, (m3_9514 - 2.0)), Value(({ Value t4367 = element(H6_9518, (m3_9514 - 1.0)); (num(t4367) - ({ Value t4366 = element(G16_9519, (m3_9514 - 1.0)); (num(t4366) * ({ Value t4365 = element(X_9512, (m3_9514 - 1.0)); (num(t4365) - num(element(X_9512, (m3_9514 - 2.0)))); })); })); })), Value(q2_9599)}; call(G.mix3_223, undefined, t4364, uint32_t(3)); }); put(H6_9518, Value((m3_9514 - 2.0)), t4368); t4368; });
}
}
}
}
}
}
} }
if (!truthy(tight2_9592)) {
break;
}
}
} }
(void)f316(0.985, m3_9514, lim9_9502, X_9512, H6_9518);
(void)f315(m3_9514, H6_9518, X_9512, G16_9519);
{ double i_9600 = 1.0;
for (; (i_9600 < m3_9514); (i_9600 = (i_9600 + 1.0))) {
{
double A3_9601 = (std::fabs(({ Value t4370 = element(G16_9519, i_9600); (num(t4370) - num(element(G16_9519, (i_9600 - 1.0)))); })) * 100.0); Value K_9602 = (({ Value t4371 = element(G16_9519, i_9600); less(t4371, element(G16_9519, (i_9600 - 1.0)), 0); }) ? Kc_9503 : Ks_9504); double have2_9603 = ({ double t4374 = ({ Value t4372 = element(X_9512, i_9600); (num(t4372) - num(element(X_9512, (i_9600 - 1.0)))); }); Jmin(t4374, ({ Value t4373 = element(X_9512, (i_9600 + 1.0)); (num(t4373) - num(element(X_9512, i_9600))); })); });
(void)({ double t4379 = i_9600; ({ const double t4378 = (num(({ const Value t4375[] = {Value(({ double t4377 = ((1.5 * num(K_9602)) * A3_9601); (t4377 * num(({ const Value t4376[] = {Value(1.0), Value(2.2), call(r_9496, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t4376, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_9603)), Value(have2_9603)}; call(G.clamp4_222, undefined, t4375, uint32_t(3)); })) / 2.0); put(E2_9520, Value(t4379), Value(t4378)); t4378; }); });
}
} }
(void)({ const Value t4380 = global(NM(50), SITE(2754)); ({ const Value t4381[] = {out10_9501, made(SHAPE(45), {X_9512, H6_9518, G16_9519, E2_9520, Value(m3_9514), top2_9507->v, peak3_9506->v})}; invoke(t4380, NM(427), SITE(2755), t4381, uint32_t(2)); }); });
Value humps_9523 = Value(array());
Value high4_9525 = Value(function(w318, "high4", 1, {humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2));
(void)({ const Value t4382 = high4_9525; set(out10_9501, NM(428), t4382, SITE(2756)); t4382; });
Value arcs_9526 = Value(array()); Value want_9527 = listed({Value(f403(c2_9494, seed2_9426)), Value(f403(n3_9497, seed2_9426))}); double turn5_9528 = ({ Value t4383 = element(want_9527, 1.0); (num(t4383) - num(element(want_9527, 0.0))); }); double tail3_9529 = Jmin(2400.0, (num(L3_9498) * 0.3)); double stop2_9530 = ((num(L3_9498) - tail3_9529) - 60.0);
Value x_9531 = Value(200.0); double psi_9532 = 0.0; Value side7_9533 = ({ const Value t4384 = r_9496; invoke(t4384, NM(379), SITE(2757), nullptr, uint32_t(0)); }); double pins_9534 = 0.0;
while (true) {
{
Value pin_9620 = ({ const Value t4411 = ({ const Value t4403 = ({ const Value t4396 = ({ const Value t4390 = get(R3_9495, NM(417), SITE(2758)); !truthy(t4390) ? t4390 : Value(({ Value t4389 = x_9531; less(t4389, ({ const Value t4388 = ({ Value t4386; t4386 = ({ const Value t4387 = get(get(R3_9495, NM(417), SITE(2759)), NM(429), SITE(2760)); if (t4387.none()) goto L4385; element(t4387, 0.0); }); L4385: t4386; }); !t4388.none() ? t4388 : Value(6000.0); }), 1); })); }); !truthy(t4396) ? t4396 : Value(({ double t4395 = (num(L3_9498) - num(x_9531)); less(Value(t4395), ({ const Value t4394 = ({ Value t4392; t4392 = ({ const Value t4393 = get(get(R3_9495, NM(417), SITE(2761)), NM(429), SITE(2762)); if (t4393.none()) goto L4391; element(t4393, 0.0); }); L4391: t4392; }); !t4394.none() ? t4394 : Value(7000.0); }), 1); })); }); !truthy(t4403) ? t4403 : Value(({ double t4402 = std::fabs(({ Value t4397 = x_9531; (num(t4397) - num(top2_9507->v)); })); less(Value(t4402), ({ const Value t4401 = ({ Value t4399; t4399 = ({ const Value t4400 = get(get(R3_9495, NM(417), SITE(2763)), NM(429), SITE(2764)); if (t4400.none()) goto L4398; element(t4400, 1.0); }); L4398: t4399; }); !t4401.none() ? t4401 : Value(1300.0); }), 1); })); }); !truthy(t4411) ? t4411 : ({ const bool t4410 = (pins_9534 > 0.0); t4410 ? Value(t4410) : ({ const Value t4404 = r_9496; ({ const Value t4405[] = {({ const Value t4409 = ({ Value t4407; t4407 = ({ const Value t4408 = get(get(R3_9495, NM(417), SITE(2765)), NM(429), SITE(2766)); if (t4408.none()) goto L4406; element(t4408, 2.0); }); L4406: t4407; }); !t4409.none() ? t4409 : Value(0.16); })}; invoke(t4404, NM(430), SITE(2767), t4405, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4412 = pin_9620; !truthy(t4412) ? t4412 : Value(!truthy(pins_9534)); }))) {
(void)(pins_9534 = (2.0 + std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_9620)) {
(pins_9534 = (pins_9534 - 1.0));
} else {
(void)(pins_9534 = 0.0);
}
Value rad2_9621 = (truthy(pin_9620) ? ({ const Value t4413 = r_9496; ({ const Value t4414[] = {Value(13.0), Value(19.0)}; invoke(t4413, NM(431), SITE(2768), t4414, uint32_t(2)); }); }) : Value(({ Value t4417 = element(get(R3_9495, NM(126), SITE(2769)), 0.0); (num(t4417) * ({ double t4416 = ({ Value t4415 = element(get(R3_9495, NM(126), SITE(2770)), 1.0); (num(t4415) / num(element(get(R3_9495, NM(126), SITE(2771)), 0.0))); }); Jpow(t4416, num(call(r_9496, undefined, nullptr, uint32_t(0)))); })); }))); double want2_9622 = (turn5_9528 * num(({ const Value t4418[] = {Value((num(x_9531) / stop2_9530))}; call(G.clamp4_222, undefined, t4418, uint32_t(1)); }))); double err_9623 = (want2_9622 - psi_9532); Value free4_9624 = (truthy(pin_9620) ? side7_9533 : ((std::fabs(err_9623) > 0.5) ? Value(Jsign(err_9623)) : (truthy(({ const Value t4419 = r_9496; ({ const Value t4420[] = {Value(0.62)}; invoke(t4419, NM(430), SITE(2772), t4420, uint32_t(1)); }); })) ? Value((-num(side7_9533))) : side7_9533)));
(void)(side7_9533 = free4_9624);
Value angle_9625 = (truthy(pin_9620) ? ({ const Value t4421 = r_9496; ({ const Value t4422[] = {Value(2.5), Value(3.0)}; invoke(t4421, NM(431), SITE(2773), t4422, uint32_t(2)); }); }) : Value(({ double t4426 = ({ Value t4425 = ({ const Value t4423 = r_9496; ({ const Value t4424[] = {Value(0.1), Value(0.62)}; invoke(t4423, NM(431), SITE(2774), t4424, uint32_t(2)); }); }); (num(t4425) * (truthy(get(R3_9495, NM(432), SITE(2775))) ? 1.6 : 1.0)); }); Jmin(t4426, (900.0 / num(rad2_9621))); }))); Value ramp_9626 = (truthy(pin_9620) ? Value(14.0) : ({ const Value t4427[] = {Value((num(rad2_9621) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_222, undefined, t4427, uint32_t(3)); })); double len2_9627 = ({ double t4429 = ({ double t4428 = ((num(angle_9625) * num(rad2_9621)) - num(ramp_9626)); Jmax(t4428, (num(ramp_9626) * 0.2)); }); (t4429 + (2.0 * num(ramp_9626))); });
if (less(add(x_9531, Value(len2_9627)), Value(stop2_9530), 1)) {
break;
}
(void)({ const Value t4430 = arcs_9526; ({ const Value t4431[] = {made(SHAPE(46), {x_9531, Value(len2_9627), ramp_9626, Value((num(side7_9533) / num(rad2_9621))), Value(psi_9532), rad2_9621, pin_9620})}; invoke(t4430, NM(2), SITE(2776), t4431, uint32_t(1)); }); });
(void)(psi_9532 = ({ double t4433 = psi_9532; (t4433 + ({ double t4432 = (num(side7_9533) / num(rad2_9621)); (t4432 * (len2_9627 - num(ramp_9626))); })); }));
if (truthy(pin_9620)) {
(void)(side7_9533 = Value((-num(side7_9533))));
}
(void)(x_9531 = ({ Value t4440 = x_9531; add(t4440, add(Value(len2_9627), (truthy(pin_9620) ? ({ const Value t4434 = r_9496; ({ const Value t4435[] = {Value(90.0), Value(260.0)}; invoke(t4434, NM(431), SITE(2777), t4435, uint32_t(2)); }); }) : Value(({ double t4439 = ({ double t4438 = (num(({ const Value t4436 = r_9496; ({ const Value t4437[] = {Value(0.2), Value(1.8)}; invoke(t4436, NM(431), SITE(2778), t4437, uint32_t(2)); }); })) * len2_9627); (t4438 * num(get(R3_9495, NM(437), SITE(2779)))); }); (t4439 / (1.0 - num(get(R3_9495, NM(437), SITE(2780))))); }))))); }));
}
}
{
double ramp_9628 = Jmin(300.0, (tail3_9529 / 4.0)); double len2_9629 = (tail3_9529 - 100.0);
(void)({ const Value t4441 = arcs_9526; ({ const Value t4442[] = {made(SHAPE(47), {Value((num(L3_9498) - tail3_9529)), Value(len2_9629), Value(ramp_9628), Value(((turn5_9528 - psi_9532) / (len2_9629 - ramp_9628))), Value(psi_9532), Value(std::fabs(((len2_9629 - ramp_9628) / ({ const double t4443 = (turn5_9528 - psi_9532); truthy(t4443) ? t4443 : 1e-9; }))))})}; invoke(t4441, NM(2), SITE(2781), t4442, uint32_t(1)); }); });
}
if (((!truthy(get(R3_9495, NM(99), SITE(2782))) && !equal(get(out10_9501, NM(413), SITE(2783)), TX(52))) && !truthy(({ const Value t4444 = arcs_9526; ({ const Value t4445[] = {Value(function(w319, "", 1, {}, 2))}; invoke(t4444, NM(55), SITE(2784), t4445, uint32_t(1)); }); })))) {
{
Value d_9631 = ({ const Value t4446[] = {seed2_9426->v, add(Value(9100.0), get(c2_9494, NM(110), SITE(2785))), get(c2_9494, NM(356), SITE(2786))}; call(G.dice2_662, undefined, t4446, uint32_t(3)); }); bool hilly_9632 = (!!truthy(({ const Value t4447 = get(R3_9495, NM(432), SITE(2787)); truthy(t4447) ? t4447 : get(R3_9495, NM(417), SITE(2788)); })) && !truthy(get(R3_9495, NM(414), SITE(2789)))); bool vast_9633 = (!hilly_9632 && less(get(R3_9495, NM(437), SITE(2790)), Value(0.64), 3)); const Value t4448 = listOf((equal(get(out10_9501, NM(413), SITE(2791)), TX(174)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_9632 ? listed({Value(640.0), Value(1500.0)}) : (vast_9633 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_9634 = element(t4448, 0.0); Value hi_9635 = element(t4448, 1.0); double most_9636 = 1.0;
(void)({ const double t4449 = 0.0; set(arcs_9526, NM(54), Value(t4449), SITE(2792)); t4449; });
Value x2_9637 = ({ const Value t4450 = d_9631; ({ const Value t4451[] = {Value(120.0), Value(500.0)}; invoke(t4450, NM(431), SITE(2793), t4451, uint32_t(2)); }); }); double psi2_9638 = 0.0; Value side8_9639 = ({ const Value t4452 = d_9631; invoke(t4452, NM(379), SITE(2794), nullptr, uint32_t(0)); }); double run9_9640 = 0.0;
double room8_9641 = (hilly_9632 ? 0.62 : 0.55);
{ double n4_9646 = 0.0;
for (; (n4_9646 < 400.0); (n4_9646 = (n4_9646 + 1.0))) {
{
double rad2_9647 = (num(lo_9634) * ({ double t4454 = (num(hi_9635) / num(lo_9634)); Jpow(t4454, num(call(d_9631, undefined, nullptr, uint32_t(0)))); })); double err_9648 = ({ double t4456 = (turn5_9528 * num(({ const Value t4455[] = {Value((num(x2_9637) / stop2_9530))}; call(G.clamp4_222, undefined, t4455, uint32_t(1)); }))); (t4456 - psi2_9638); });
(void)(side8_9639 = ((std::fabs(err_9648) > 0.3) ? Value(Jsign(err_9648)) : (truthy(({ const Value t4457 = d_9631; ({ const Value t4458[] = {Value(0.72)}; invoke(t4457, NM(430), SITE(2795), t4458, uint32_t(1)); }); })) ? Value((-num(side8_9639))) : side8_9639)));
if (((room8_9641 + (num(side8_9639) * err_9648)) < 0.16)) {
(void)(side8_9639 = Value((-num(side8_9639))));
}
double angle_9649 = ({ double t4463 = (room8_9641 + (num(side8_9639) * err_9648)); Jmin(Jmin(t4463, num((hilly_9632 ? ({ const Value t4459 = d_9631; ({ const Value t4460[] = {Value(0.3), Value(most_9636)}; invoke(t4459, NM(431), SITE(2796), t4460, uint32_t(2)); }); }) : ({ const Value t4461 = d_9631; ({ const Value t4462[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_9631, undefined, nullptr, uint32_t(0))))))}; invoke(t4461, NM(431), SITE(2797), t4462, uint32_t(2)); }); })))), (2100.0 / rad2_9647)); }); Value ramp2_9650 = ({ const Value t4464[] = {Value(((rad2_9647 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_9647))), Value(Jmax(330.0, (80000.0 / rad2_9647)))}; call(G.clamp4_222, undefined, t4464, uint32_t(3)); }); double len3_9651 = ({ Value t4465 = add(Value((angle_9649 * rad2_9647)), ramp2_9650); Jmax(num(t4465), (2.2 * num(ramp2_9650))); });
if (less(add(x2_9637, Value(len3_9651)), Value(stop2_9530), 1)) {
break;
}
(void)({ const Value t4466 = arcs_9526; ({ const Value t4467[] = {made(SHAPE(47), {x2_9637, Value(len3_9651), ramp2_9650, Value((num(side8_9639) / rad2_9647)), Value(psi2_9638), Value(rad2_9647)})}; invoke(t4466, NM(2), SITE(2798), t4467, uint32_t(1)); }); });
(void)(psi2_9638 = ({ double t4469 = psi2_9638; (t4469 + ({ double t4468 = (num(side8_9639) / rad2_9647); (t4468 * (len3_9651 - num(ramp2_9650))); })); }));
if ((run9_9640 <= 0.0)) {
(void)(run9_9640 = (1.0 + std::floor((num(call(d_9631, undefined, nullptr, uint32_t(0))) * (vast_9633 ? 1.7 : 4.5)))));
}
(void)(x2_9637 = ({ Value t4476 = x2_9637; add(t4476, add(Value(len3_9651), (((run9_9640 = (run9_9640 - 1.0)) > 0.0) ? ({ const Value t4470 = d_9631; ({ const Value t4471[] = {Value(20.0), Value(170.0)}; invoke(t4470, NM(431), SITE(2799), t4471, uint32_t(2)); }); }) : (vast_9633 ? ({ const Value t4472 = d_9631; ({ const Value t4473[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_9495, NM(437), SITE(2800))) - 0.6)))))}; invoke(t4472, NM(431), SITE(2801), t4473, uint32_t(2)); }); }) : ({ const Value t4474 = d_9631; ({ const Value t4475[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_9495, NM(437), SITE(2802))))))}; invoke(t4474, NM(431), SITE(2803), t4475, uint32_t(2)); }); }))))); }));
}
} }
double from3_9642 = Jmax(num((less(x2_9637, Value(stop2_9530), 1) ? Value((num(L3_9498) - tail3_9529)) : x2_9637)), (stop2_9530 - 1500.0)); double rest5_9643 = ((num(L3_9498) - from3_9642) - 120.0); double ramp_9644 = Jmin(320.0, (rest5_9643 / 4.0)); double len2_9645 = rest5_9643;
(void)({ const Value t4477 = arcs_9526; ({ const Value t4478[] = {made(SHAPE(47), {Value(from3_9642), Value(len2_9645), Value(ramp_9644), Value(((turn5_9528 - psi2_9638) / (len2_9645 - ramp_9644))), Value(psi2_9638), Value(std::fabs(((len2_9645 - ramp_9644) / ({ const double t4479 = (turn5_9528 - psi2_9638); truthy(t4479) ? t4479 : 1e-9; }))))})}; invoke(t4477, NM(2), SITE(2804), t4478, uint32_t(1)); }); });
}
}
Value bend3_9535 = Value(function(w320, "bend3", 1, {arcs_9526, want_9527}, 2));
(void)({ const Value t4480 = bend3_9535; set(out10_9501, NM(438), t4480, SITE(2805)); t4480; });
(void)({ const Value t4481 = arcs_9526; set(out10_9501, NM(439), t4481, SITE(2806)); t4481; });
Value items_9536 = Value(array()); Value taken_9537 = Value(array());
(void)({ const Value t4482 = items_9536; set(out10_9501, NM(440), t4482, SITE(2807)); t4482; });

Value put6_9539 = Value(function(w323, "put6", 2, {c2_9494, items_9536}, 2));
Value fuelAt_9540 = ((!truthy(get(R3_9495, NM(441), SITE(2815))) && !truthy(get(R3_9495, NM(417), SITE(2816)))) ? Value(array()) : (truthy(get(R3_9495, NM(417), SITE(2814))) ? listed({Value(Jmax(1900.0, ({ Value t4485 = element(foot8_9508, 0.0); (num(t4485) - num(({ const Value t4483 = r_9496; ({ const Value t4484[] = {Value(900.0), Value(1800.0)}; invoke(t4483, NM(431), SITE(2808), t4484, uint32_t(2)); }); }))); }))), Value(({ double t4489 = (num(L3_9498) - 1900.0); Jmin(t4489, num(({ Value t4488 = element(foot8_9508, 1.0); add(t4488, ({ const Value t4486 = r_9496; ({ const Value t4487[] = {Value(900.0), Value(1800.0)}; invoke(t4486, NM(431), SITE(2809), t4487, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4494 = ({ Arr* t4490 = array(1); spread(t4490, ({ const Value t4493 = ({ const Value t4491[] = {Value(Jmax(1.0, Jround((({ double t4492 = (num(L3_9498) / G.KM_661); (t4492 / num(get(R3_9495, NM(441), SITE(2811)))); }) + 0.15))))}; call(global(NM(154), SITE(2810)), undefined, t4491, uint32_t(1)); }); invoke(t4493, NM(442), SITE(2812), nullptr, uint32_t(0)); })); Value{t4490}; }); ({ const Value t4495[] = {Value(function(w324, "", 3, {r_9496, L3_9498}, 2))}; invoke(t4494, NM(16), SITE(2813), t4495, uint32_t(1)); }); })));
(void)({ const Value t4496 = fuelAt_9540; ({ const Value t4497[] = {Value(function(w325, "", 2, {L3_9498, high4_9525, taken_9537, R3_9495, put6_9539, r_9496, c2_9494, out10_9501, Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0), items_9536, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4496, NM(21), SITE(2817), t4497, uint32_t(1)); }); });
if (truthy(get(R3_9495, NM(417), SITE(2818)))) {
{
(void)({ Value t4504 = top2_9507->v; f323(TX(175), t4504, made(SHAPE(48), {({ Value t4503 = ({ const Value t4498 = r_9496; ({ const Value t4499[] = {({ const Value t4500 = get(NAMES13_9431->v, NM(417), SITE(2819)); truthy(t4500) ? t4500 : get(NAMES13_9431->v, NM(95), SITE(2820)); })}; invoke(t4498, NM(302), SITE(2821), t4499, uint32_t(1)); }); }); add(t4503, (truthy(({ const Value t4501 = r_9496; ({ const Value t4502[] = {Value(0.7)}; invoke(t4501, NM(430), SITE(2824), t4502, uint32_t(1)); }); })) ? element(get(NAMES13_9431->v, NM(443), SITE(2822)), 0.0) : element(get(NAMES13_9431->v, NM(443), SITE(2823)), 1.0))); }), Value(Jround(num(element(f318(top2_9507->v, humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0))))}), c2_9494, items_9536); });
(void)({ Value t4505 = add(top2_9507->v, Value(130.0)); f323(TX(176), t4505, made(SHAPE(49), {TX(177)}), c2_9494, items_9536); });
if (truthy(get(get(R3_9495, NM(417), SITE(2825)), NM(444), SITE(2826)))) {
(void)({ Value t4509 = add(top2_9507->v, Value(40.0)); f323(TX(172), t4509, made(SHAPE(50), {get(get(R3_9495, NM(417), SITE(2827)), NM(444), SITE(2828)), Value(62.0), Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4506 = r_9496; ({ const Value t4507[] = {({ const Value t4508 = get(NAMES13_9431->v, NM(417), SITE(2829)); truthy(t4508) ? t4508 : get(NAMES13_9431->v, NM(95), SITE(2830)); })}; invoke(t4506, NM(302), SITE(2831), t4507, uint32_t(1)); }); })}), c2_9494, items_9536); });
}
(void)({ const Value t4510 = taken_9537; ({ const Value t4511[] = {listed({Value((num(top2_9507->v) - 500.0)), add(top2_9507->v, Value(500.0))})}; invoke(t4510, NM(2), SITE(2832), t4511, uint32_t(1)); }); });
}
}
if (truthy(get(R3_9495, NM(417), SITE(2833)))) {
{
Value pins2_9688 = ({ const Value t4512 = arcs_9526; ({ const Value t4513[] = {Value(function(w329, "", 1, {}, 2))}; invoke(t4512, NM(52), SITE(2834), t4513, uint32_t(1)); }); });
(void)({ const Value t4514 = pins2_9688; ({ const Value t4515[] = {Value(function(w330, "", 2, {put6_9539, Value(reinterpret_cast<uint64_t>(top2_9507), 0), pins2_9688, high4_9525, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519, c2_9494, items_9536}, 2))}; invoke(t4514, NM(21), SITE(2835), t4515, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4516 = get(R3_9495, NM(99), SITE(2836)); !truthy(t4516) ? t4516 : Value(!truthy(get(R3_9495, NM(445), SITE(2837)))); }))) {
{
Value name_9694 = f367(r_9496, ({ const Value t4517 = get(R3_9495, NM(446), SITE(2838)); truthy(t4517) ? t4517 : get(NAMES13_9431->v, NM(447), SITE(2839)); }), NAMES13_9431);
const Value t4523 = listOf((truthy(({ const Value t4522 = get(land_9428->v, NM(93), SITE(2840)); !truthy(t4522) ? t4522 : get(R3_9495, NM(91), SITE(2841)); })) ? listed({Value(({ double t4519 = ({ double t4518 = G.OPEN_305; (t4518 - num(element(G.PAVED_306, 0.0))); }); (t4519 - (truthy(f362(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), TX(178), REG_9429)) ? G.OPEN_305 : 0.0)); })), Value(({ double t4521 = ({ double t4520 = G.OPEN_305; (t4520 - num(element(G.PAVED_306, 1.0))); }); (t4521 - (truthy(f362(f375(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), TX(178), REG_9429)) ? G.OPEN_305 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_9695 = element(t4523, 0.0); Value b_9696 = element(t4523, 1.0);
(void)f323(TX(52), a2_9695, made(SHAPE(51), {name_9694, Value((num(add(get(c2_9494, NM(98), SITE(2842)), L3_9498)) - num(b_9696)))}), c2_9494, items_9536);
}
}
if (truthy(get(R3_9495, NM(445), SITE(2843)))) {
(void)({ const Value t4524 = R3_9495; ({ const Value t4525[] = {out10_9501, made(SHAPE(52), {put6_9539, r_9496, seed2_9426->v, Value(function(w333, "name", 0, {r_9496, c2_9494, Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0)}, 2)), Value(function(w334, "fuel", 2, {taken_9537, put6_9539, r_9496, c2_9494, Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0), items_9536}, 2))})}; invoke(t4524, NM(445), SITE(2844), t4525, uint32_t(2)); }); });
}
Value build10_9541 = ({ const Value t4526 = get(R3_9495, NM(449), SITE(2845)); truthy(t4526) ? t4526 : Value(array()); });
for (Walk t4527(build10_9541); t4527.next();) { const Value t4528 = listOf(t4527.now()); Value kind4_9699 = element(t4528, 0.0); Value n4_9700 = element(t4528, 1.0); Value a2_9701 = element(t4528, 2.0); Value b_9702 = element(t4528, 3.0); Value da_9703 = element(t4528, 4.0); Value db5_9704 = element(t4528, 5.0);
{ double q2_9705 = std::floor(num(add(n4_9700, call(r_9496, undefined, nullptr, uint32_t(0)))));
for (; (q2_9705 > 0.0); (q2_9705 = (q2_9705 - 1.0))) {
{ double t_9706 = 0.0;
for (; (t_9706 < 14.0); (t_9706 = (t_9706 + 1.0))) {
{
Value len2_9707 = ({ const Value t4531 = r_9496; ({ const Value t4532[] = {a2_9701, b_9702}; invoke(t4531, NM(431), SITE(2846), t4532, uint32_t(2)); }); }); Value x2_9708 = ({ const Value t4533 = r_9496; ({ const Value t4534[] = {Value(900.0), Value((num(L3_9498) - 900.0))}; invoke(t4533, NM(431), SITE(2847), t4534, uint32_t(2)); }); });
if (truthy(({ const Value t4537 = ({ const Value t4535 = arcs_9526; ({ const Value t4536[] = {Value(function(w335, "", 1, {x2_9708, len2_9707}, 2))}; invoke(t4535, NM(55), SITE(2848), t4536, uint32_t(1)); }); }); truthy(t4537) ? t4537 : Value(!f321(x2_9708, len2_9707, 260.0, L3_9498, taken_9537)); }))) {
continue;
}
if (equal(kind4_9699, TX(56))) {
{
double depth2_9710 = ({ Value t4542 = ({ const Value t4538 = r_9496; ({ const Value t4539[] = {da_9703, db5_9704}; invoke(t4538, NM(431), SITE(2849), t4539, uint32_t(2)); }); }); Jmin(num(t4542), ({ Value t4541 = element(f318(x2_9708, humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0); (num(t4541) - num(({ const Value t4540 = get(R3_9495, NM(450), SITE(2850)); !t4540.none() ? t4540 : Value((-99.0)); }))); })); });
Value it_9711 = ({ double t4546 = (num(x2_9708) - (num(len2_9707) / 2.0)); f323(kind4_9699, Value(t4546), made(SHAPE(53), {len2_9707, Value(depth2_9710), ({ Value t4543 = add(get(c2_9494, NM(98), SITE(2851)), x2_9708); add(t4543, Value((num(len2_9707) / 2.0))); }), ({ const Value t4544 = r_9496; ({ const Value t4545[] = {get(NAMES13_9431->v, NM(421), SITE(2852))}; invoke(t4544, NM(302), SITE(2853), t4545, uint32_t(1)); }); })}), c2_9494, items_9536); });
if (truthy(get(R3_9495, NM(62), SITE(2854)))) {
{
(void)({ const bool t4547 = true; set(it_9711, NM(371), Value(t4547), SITE(2855)); t4547; });
if (less(len2_9707, Value(1450.0), 1)) {
{
Value H7_9712 = ({ const Value t4548 = r_9496; ({ Arr* t4549 = array(1); spread(t4549, get(R3_9495, NM(62), SITE(2856))); const Value t4549r = invoke(t4548, NM(431), SITE(2857), t4549->a, uint32_t(t4549->n)); keep(t4549); t4549r; }); }); double half5_9713 = Jmax(((num(H7_9712) * G.PI2_659) / 0.084), 500.0);
(void)({ const Value t4550 = humps_9523; ({ const Value t4551[] = {listed({add(x2_9708, Value(({ double t4552 = (((num(len2_9707) / 2.0) - half5_9713) - 60.0); (t4552 * ((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_9713), H7_9712})}; invoke(t4550, NM(2), SITE(2858), t4551, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4557 = (num(x2_9708) - (num(len2_9707) / 2.0)); f323(kind4_9699, Value(t4557), made(SHAPE(54), {len2_9707, ({ Value t4553 = add(get(c2_9494, NM(98), SITE(2859)), x2_9708); add(t4553, Value((num(len2_9707) / 2.0))); }), ({ Value t4556 = f367(r_9496, ({ const Value t4554 = get(R3_9495, NM(452), SITE(2860)); truthy(t4554) ? t4554 : get(c2_9494, NM(89), SITE(2861)); }), NAMES13_9431); add(t4556, ({ const Value t4555 = get(land_9428->v, NM(453), SITE(2862)); !t4555.none() ? t4555 : TX(179); })); })}), c2_9494, items_9536); });
}
break;
}
} }
} }
}
Value seen2_9542 = construct(global(NM(454), SITE(2863)), nullptr, uint32_t(0)); Value sights8_9543 = ({ const Value t4558 = get(R3_9495, NM(455), SITE(2864)); ({ const Value t4559[] = {Value(function(w336, "", 1, {c2_9494, Value(reinterpret_cast<uint64_t>(owners_9453), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0)}, 2))}; invoke(t4558, NM(52), SITE(2865), t4559, uint32_t(1)); }); });
Value was_9544 = Value(array());
Value put__9545 = Value(array());
if (truthy(lengthOf(sights8_9543, SITE(2866)))) {
{ Box* x2_9718 = box((truthy(get(R3_9495, NM(457), SITE(2874))) ? ({ const Value t4568 = r_9496; ({ Arr* t4569 = array(1); spread(t4569, get(R3_9495, NM(457), SITE(2871))); const Value t4569r = invoke(t4568, NM(431), SITE(2872), t4569->a, uint32_t(t4569->n)); keep(t4569); t4569r; }); }) : ({ const Value t4570 = r_9496; ({ const Value t4571[] = {Value(2500.0), Value(7000.0)}; invoke(t4570, NM(431), SITE(2873), t4571, uint32_t(2)); }); })));
for (bool t4567 = false;; t4567 = true) { if (t4567) { x2_9718 = box(x2_9718->v); (void)(x2_9718->v = ({ Value t4566 = x2_9718->v; add(t4566, (truthy(get(R3_9495, NM(99), SITE(2870))) ? ({ const Value t4560 = r_9496; ({ const Value t4561[] = {Value(1400.0), Value(2400.0)}; invoke(t4560, NM(431), SITE(2867), t4561, uint32_t(2)); }); }) : ({ Value t4565 = ({ const Value t4562 = get(R3_9495, NM(303), SITE(2868)); truthy(t4562) ? t4562 : Value(3200.0); }); add(t4565, Value(({ Value t4564 = ({ const Value t4563 = get(R3_9495, NM(456), SITE(2869)); truthy(t4563) ? t4563 : Value(5200.0); }); (num(t4564) * (-std::log((1.0 - (0.95 * num(call(r_9496, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4572 = x2_9718->v; less(t4572, Value((num(L3_9498) - (truthy(get(R3_9495, NM(457), SITE(2875))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f339(sights8_9543, seen2_9542, x2_9718, was_9544, put__9545), SITE(2876)))) {
{
if (truthy(({ const Value t4573 = sights8_9543; ({ const Value t4574[] = {Value(function(w342, "", 1, {seen2_9542}, 2))}; invoke(t4573, NM(304), SITE(2877), t4574, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4577 = listOf(({ const Value t4575 = r_9496; ({ const Value t4576[] = {f339(sights8_9543, seen2_9542, x2_9718, was_9544, put__9545)}; invoke(t4575, NM(302), SITE(2878), t4576, uint32_t(1)); }); })); Value what_9720 = element(t4577, 0.0); Value a2_9721 = element(t4577, 1.0); Value b_9722 = element(t4577, 2.0); Value flat10_9723 = element(t4577, 3.0); Value z_9724 = ({ const Value t4578 = r_9496; ({ const Value t4579[] = {a2_9721, b_9722}; invoke(t4578, NM(431), SITE(2879), t4579, uint32_t(2)); }); });
(void)({ const Value t4580 = was_9544; ({ const Value t4581[] = {what_9720}; invoke(t4580, NM(2), SITE(2880), t4581, uint32_t(1)); }); });
if (truthy(({ const bool t4584 = !truthy(({ const Value t4582 = G.MANY3_365; ({ const Value t4583[] = {what_9720}; invoke(t4582, NM(57), SITE(2881), t4583, uint32_t(1)); }); })); t4584 ? Value(t4584) : get(R3_9495, NM(99), SITE(2882)); }))) {
(void)({ const Value t4585 = seen2_9542; ({ const Value t4586[] = {what_9720}; invoke(t4585, NM(232), SITE(2883), t4586, uint32_t(1)); }); });
}
if (truthy(({ const Value t4590 = ({ const Value t4587 = get(R3_9495, NM(62), SITE(2884)); !truthy(t4587) ? t4587 : Value(less(z_9724, Value(130.0), 0)); }); !truthy(t4590) ? t4590 : ({ const Value t4588 = items_9536; ({ const Value t4589[] = {Value(function(w343, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9718), 0)}, 2))}; invoke(t4588, NM(55), SITE(2885), t4589, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4591 = was_9544; invoke(t4591, NM(202), SITE(2886), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat10_9723, TX(180))) {
{
if (({ Value t4592 = element(f318(x2_9718->v, humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0); less(t4592, add(get(get(R3_9495, NM(421), SITE(2887)), NM(422), SITE(2888)), Value(14.0)), 1); })) {
{
(void)({ const Value t4593 = was_9544; invoke(t4593, NM(202), SITE(2889), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat10_9723)) {
{
double low9_9731 = 9.0; Value x12_9732 = x2_9718->v;
{ double q2_9733 = (-10.0);
for (; (q2_9733 <= 10.0); (q2_9733 = (q2_9733 + 1.0))) {
{
Value e_9734 = ({ const Value t4595[] = {({ Value t4596 = x2_9718->v; add(t4596, Value((q2_9733 * 120.0))); }), Value(Jmin(1500.0, num(x2_9718->v))), Value(({ double t4597 = (num(L3_9498) - 1500.0); Jmax(t4597, num(x2_9718->v)); }))}; call(G.clamp4_222, undefined, t4595, uint32_t(3)); }); double v_9735 = num(({ Value t4602 = ({ const Value t4598 = global(NM(14), SITE(2890)); ({ Arr* t4599 = array(1); spread(t4599, ({ const Value t4600 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4601[] = {Value(function(w344, "", 1, {high4_9525, e_9734, humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4600, NM(16), SITE(2891), t4601, uint32_t(1)); }); })); const Value t4599r = invoke(t4598, NM(288), SITE(2892), t4599->a, uint32_t(t4599->n)); keep(t4599); t4599r; }); }); add(t4602, Value((std::fabs(q2_9733) * 0.0004))); }));
if ((v_9735 < low9_9731)) {
{
(void)(low9_9731 = v_9735);
(void)(x12_9732 = e_9734);
}
}
}
} }
if ((low9_9731 > 0.034)) {
{
(void)({ const Value t4603 = was_9544; invoke(t4603, NM(202), SITE(2893), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_9718->v = x12_9732);
}
}
}
if (({ Value t4607 = lengthOf(was_9544, SITE(2894)); less(t4607, Value(Jmin(4.0, (num(get(({ const Value t4604[] = {({ const Value t4605 = sights8_9543; ({ const Value t4606[] = {Value(function(w345, "", 1, {}, 2))}; invoke(t4605, NM(16), SITE(2895), t4606, uint32_t(1)); }); })}; construct(global(NM(454), SITE(2896)), t4604, uint32_t(1)); }), NM(177), SITE(2897))) - 1.0))), 1); })) {
(void)({ const Value t4608 = was_9544; invoke(t4608, NM(242), SITE(2898), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4611 = f337(what_9720, x2_9718->v, put__9545); truthy(t4611) ? t4611 : ({ const Value t4609 = put__9545; ({ const Value t4610[] = {Value(function(w346, "", 1, {Value(reinterpret_cast<uint64_t>(x2_9718), 0)}, 2))}; invoke(t4609, NM(55), SITE(2899), t4610, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4612 = was_9544; invoke(t4612, NM(202), SITE(2900), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4613 = x2_9718->v; add(t4613, Value((num(z_9724) * 0.9))); }), L3_9498, 0) && !(equal(what_9720, TX(181)) && !f321(x2_9718->v, Value(900.0), 100.0, L3_9498, taken_9537)))) {
(void)({ const Value t4614 = put__9545; ({ const Value t4615[] = {listed({what_9720, x2_9718->v})}; invoke(t4614, NM(2), SITE(2901), t4615, uint32_t(1)); }); });
(void)({ Value t4618 = x2_9718->v; f323(TX(172), t4618, made(SHAPE(50), {what_9720, z_9724, Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4616 = listed({TX(182), TX(183), TX(184), TX(185), TX(186), TX(187)}); ({ const Value t4617[] = {what_9720}; invoke(t4616, NM(277), SITE(2903), t4617, uint32_t(1)); }); })) ? f367(r_9496, get(c2_9494, NM(89), SITE(2902)), NAMES13_9431) : TX(2))}), c2_9494, items_9536); });
}
}
} }
}
{ double x2_9739 = ({ Value t4626 = ({ const Value t4624 = r_9496; ({ const Value t4625[] = {Value(3.0), Value(7.0)}; invoke(t4624, NM(431), SITE(2905), t4625, uint32_t(2)); }); }); (num(t4626) * G.KM_661); });
for (; ({ double t4627 = x2_9739; (t4627 < (num(L3_9498) - 2000.0)); }); (void)(x2_9739 = ({ double t4622 = x2_9739; (t4622 + ({ Value t4621 = ({ const Value t4619 = r_9496; ({ const Value t4620[] = {Value(9.0), Value(15.0)}; invoke(t4619, NM(431), SITE(2904), t4620, uint32_t(2)); }); }); (num(t4621) * G.KM_661); })); }))) {
{
double at15_9740 = 0.0; double low9_9741 = 1.0;
if (!equal(get(land_9428->v, NM(458), SITE(2906)), Value(false))) {
{ double q2_9742 = 0.0;
for (; (q2_9742 < 17.0); (q2_9742 = (q2_9742 + 1.0))) {
{
double y_9743 = ({ double t4630 = x2_9739; (t4630 + (({ double t4629 = (truthy(double(i32(q2_9742) & i32(1.0))) ? 1.0 : (-1.0)); (t4629 * double(i32((q2_9742 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_9743 < 1500.0) || (y_9743 > (num(L3_9498) - 1500.0))) || equal(({ Value t4632; t4632 = ({ const Value t4633 = land_9428->v; const Value t4634 = get(t4633, NM(419), SITE(2907)); if (t4634.none()) goto L4631; ({ const Value t4635[] = {out10_9501, Value(y_9743)}; call(t4634, t4633, t4635, uint32_t(2)); }); }); L4631: t4632; }), Value(false)))) {
continue;
}
double v_9744 = num(({ Value t4640 = ({ const Value t4636 = global(NM(14), SITE(2908)); ({ Arr* t4637 = array(1); spread(t4637, ({ const Value t4638 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4639[] = {Value(function(w347, "", 1, {high4_9525, Value(y_9743), humps_9523, Value(m3_9514), X_9512, E2_9520, H6_9518, G16_9519}, 2))}; invoke(t4638, NM(16), SITE(2909), t4639, uint32_t(1)); }); })); const Value t4637r = invoke(t4636, NM(288), SITE(2910), t4637->a, uint32_t(t4637->n)); keep(t4637); t4637r; }); }); add(t4640, Value((q2_9742 * 0.0004))); }));
if (((v_9744 < low9_9741) && !truthy(({ const Value t4641 = taken_9537; ({ const Value t4642[] = {Value(function(w348, "", 1, {Value(y_9743)}, 2))}; invoke(t4641, NM(55), SITE(2911), t4642, uint32_t(1)); }); })))) {
{
(void)(low9_9741 = v_9744);
(void)(at15_9740 = y_9743);
}
}
}
} }
}
if (truthy(({ const Value t4644 = ({ const double t4643 = at15_9740; !truthy(t4643) ? Value(t4643) : Value((low9_9741 < 0.06)); }); !truthy(t4644) ? t4644 : Value(f321(Value(at15_9740), Value(200.0), 200.0, L3_9498, taken_9537)); }))) {
(void)({ double t4646 = at15_9740; f323(TX(41), Value(t4646), made(SHAPE(55), {f367(r_9496, get(c2_9494, NM(89), SITE(2912)), NAMES13_9431), Value(std::floor((num(({ const Value t4645[] = {seed2_9426->v, Value(77.0), Value(Jround(at15_9740))}; call(G.hash_226, undefined, t4645, uint32_t(3)); })) * 1000000.0)))}), c2_9494, items_9536); });
}
}
} }
if (truthy(get(R3_9495, NM(459), SITE(2913)))) {
{ double q2_9747 = 0.0;
for (; (q2_9747 < 2.0); (q2_9747 = (q2_9747 + 1.0))) {
{
Value x2_9748 = ({ const Value t4648 = r_9496; ({ const Value t4649[] = {Value(3000.0), Value((num(L3_9498) - 2500.0))}; invoke(t4648, NM(431), SITE(2914), t4649, uint32_t(2)); }); });
if (f321(x2_9748, Value(100.0), 150.0, L3_9498, taken_9537)) {
(void)f323(TX(176), x2_9748, made(SHAPE(49), {f367(r_9496, get(c2_9494, NM(89), SITE(2915)), NAMES13_9431)}), c2_9494, items_9536);
}
}
} }
}
(void)({ const Value t4650 = Value(array()); set(out10_9501, NM(408), t4650, SITE(2916)); t4650; });
{ double x2_9749 = ({ Value t4654 = ({ const Value t4652 = r_9496; ({ const Value t4653[] = {Value(1.0), Value(9.0)}; invoke(t4652, NM(431), SITE(2917), t4653, uint32_t(2)); }); }); (num(t4654) * G.KM_661); });
for (; ({ double t4655 = x2_9749; (t4655 < (num(L3_9498) - 3000.0)); }); ) {
{
double len2_9750 = ({ Value t4658 = ({ const Value t4656 = r_9496; ({ const Value t4657[] = {Value(3.0), Value(11.0)}; invoke(t4656, NM(431), SITE(2918), t4657, uint32_t(2)); }); }); (num(t4658) * G.KM_661); });
(void)({ const Value t4659 = get(out10_9501, NM(408), SITE(2919)); ({ const Value t4660[] = {made(SHAPE(56), {Value(x2_9749), Value(({ double t4661 = (num(L3_9498) - 500.0); Jmin(t4661, (x2_9749 + len2_9750)); })), ({ const bool t4664 = !!truthy(get(R3_9495, NM(461), SITE(2920))); t4664 ? Value(t4664) : ({ const Value t4662 = r_9496; ({ const Value t4663[] = {Value(0.3)}; invoke(t4662, NM(430), SITE(2921), t4663, uint32_t(1)); }); }); })})}; invoke(t4659, NM(2), SITE(2922), t4660, uint32_t(1)); }); });
(void)(x2_9749 = ({ double t4668 = x2_9749; (t4668 + (len2_9750 + ({ Value t4667 = ({ const Value t4665 = r_9496; ({ const Value t4666[] = {Value(4.0), Value(16.0)}; invoke(t4665, NM(431), SITE(2923), t4666, uint32_t(2)); }); }); (num(t4667) * G.KM_661); }))); }));
}
} }
if (truthy(({ const Value t4670 = ({ const Value t4669 = get(R3_9495, NM(417), SITE(2924)); truthy(t4669) ? t4669 : get(R3_9495, NM(99), SITE(2925)); }); truthy(t4670) ? t4670 : get(R3_9495, NM(462), SITE(2926)); }))) {
(void)({ const double t4671 = 0.0; set(get(out10_9501, NM(408), SITE(2927)), NM(54), Value(t4671), SITE(2928)); t4671; });
}
(void)({ const Value t4672 = Value(array()); set(out10_9501, NM(463), t4672, SITE(2929)); t4672; });
{ double x2_9751 = 0.0;
for (; less(Value(x2_9751), L3_9498, 0); (void)(x2_9751 = ({ double t4676 = x2_9751; (t4676 + ({ Value t4675 = ({ const Value t4673 = r_9496; ({ const Value t4674[] = {Value(3.0), Value(12.0)}; invoke(t4673, NM(431), SITE(2930), t4674, uint32_t(2)); }); }); (num(t4675) * G.KM_661); })); }))) {
(void)({ const Value t4678 = get(out10_9501, NM(463), SITE(2931)); ({ const Value t4679[] = {({ Obj* t4680 = object(2); t4680->put(NM(7), Value(x2_9751)); copyInto(t4680, ({ const Value t4681 = r_9496; ({ const Value t4682[] = {(equal(get(out10_9501, NM(413), SITE(2934)), TX(174)) ? listed({G.ASPHALT_665, G.ASPHALT_665, G.CONCRETE_666}) : (truthy(get(R3_9495, NM(465), SITE(2933))) ? listed({G.WORN_667, G.BROKEN_668, G.BROKEN_668}) : (truthy(get(R3_9495, NM(464), SITE(2932))) ? listed({G.ASPHALT_665, G.WORN_667, G.WORN_667}) : listed({G.ASPHALT_665, G.ASPHALT_665, G.WORN_667}))))}; invoke(t4681, NM(302), SITE(2935), t4682, uint32_t(1)); }); })); Value{t4680}; })}; invoke(t4678, NM(2), SITE(2936), t4679, uint32_t(1)); }); });
} }
if (truthy(get(R3_9495, NM(466), SITE(2937)))) {
(void)({ const Value t4683 = get(out10_9501, NM(463), SITE(2938)); ({ const Value t4684[] = {Value(function(w349, "", 2, {r_9496, R3_9495}, 2))}; invoke(t4683, NM(21), SITE(2939), t4684, uint32_t(1)); }); });
}
(void)({ const Value t4687 = ({ Value t4685 = get(out10_9501, NM(463), SITE(2940)); Value t4686 = get(out10_9501, NM(413), SITE(2941)); f15(t4685, land_9428->v, R3_9495, t4686, seed2_9426->v, id_9493, L3_9498, items_9536); }); set(out10_9501, NM(463), t4687, SITE(2942)); t4687; });
for (Walk t4688(get(out10_9501, NM(463), SITE(2943))); t4688.next();) { Value q2_9754 = t4688.now();
if (less(get(q2_9754, NM(7), SITE(2944)), Value(0.0), 1)) {
(void)({ const double t4691 = ({ double t4690 = (Jround((num(({ Value t4689 = get(c2_9494, NM(98), SITE(2945)); add(t4689, get(q2_9754, NM(7), SITE(2946))); })) / 10.0)) * 10.0); (t4690 - num(get(c2_9494, NM(98), SITE(2947)))); }); set(q2_9754, NM(7), Value(t4691), SITE(2948)); t4691; });
}
}
(void)({ const Value t4693 = ({ Value t4692 = get(out10_9501, NM(413), SITE(2949)); f9(land_9428->v, R3_9495, t4692, seed2_9426->v, id_9493, L3_9498, items_9536); }); set(out10_9501, NM(467), t4693, SITE(2950)); t4693; });
if (truthy(get(R3_9495, NM(72), SITE(2951)))) {
(void)f359(out10_9501, put6_9539, seed2_9426);
}
Value tunnels_9547 = ({ const Value t4694 = items_9536; ({ const Value t4695[] = {Value(function(w350, "", 1, {}, 2))}; invoke(t4694, NM(52), SITE(2952), t4695, uint32_t(1)); }); }); Value base10_9548 = (equal(get(out10_9501, NM(413), SITE(2966)), TX(174)) ? ({ const Value t4702 = ({ Value t4697; t4697 = ({ const Value t4698 = get(land_9428->v, NM(468), SITE(2953)); if (t4698.none()) goto L4696; get(t4698, NM(469), SITE(2954)); }); L4696: t4697; }); !t4702.none() ? t4702 : Value((truthy(({ const Value t4701 = ({ const Value t4699 = r_9496; ({ const Value t4700[] = {Value((truthy(get(R3_9495, NM(371), SITE(2956))) ? 0.6 : 0.35))}; invoke(t4699, NM(430), SITE(2957), t4700, uint32_t(1)); }); }); !truthy(t4701) ? t4701 : get(land_9428->v, NM(470), SITE(2958)); })) ? 0.0 : (truthy(get(R3_9495, NM(371), SITE(2955))) ? 130.0 : 120.0))); }) : (equal(get(out10_9501, NM(413), SITE(2965)), TX(52)) ? ({ const Value t4706 = ({ Value t4704; t4704 = ({ const Value t4705 = get(land_9428->v, NM(468), SITE(2959)); if (t4705.none()) goto L4703; get(t4705, NM(99), SITE(2960)); }); L4703: t4704; }); !t4706.none() ? t4706 : Value(50.0); }) : ({ const Value t4711 = get(R3_9495, NM(468), SITE(2961)); !t4711.none() ? t4711 : (equal(get(out10_9501, NM(413), SITE(2964)), TX(175)) ? Value(80.0) : ({ const Value t4710 = ({ Value t4708; t4708 = ({ const Value t4709 = get(land_9428->v, NM(468), SITE(2962)); if (t4709.none()) goto L4707; get(t4709, NM(471), SITE(2963)); }); L4707: t4708; }); !t4710.none() ? t4710 : Value(100.0); })); })));
Value zones_9549 = listed({listed({Value(0.0), base10_9548})});
for (Walk t4712(arcs_9526); t4712.next();) { Value o_9759 = t4712.now();
if (truthy(({ const bool t4713 = less(get(o_9759, NM(435), SITE(2967)), Value(900.0), 0); !t4713 ? Value(t4713) : base10_9548; }))) {
{
double v_9760 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_9759, NM(435), SITE(2968))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_9760), base10_9548, 0)) {
(void)({ double t4715 = (num(get(o_9759, NM(7), SITE(2969))) - 120.0); f351(Value(t4715), ({ Value t4714 = get(o_9759, NM(7), SITE(2970)); add(t4714, get(o_9759, NM(58), SITE(2971))); }), Jmax(30.0, v_9760), zones_9549); });
}
}
}
}
for (Walk t4716(tunnels_9547); t4716.next();) { Value t_9761 = t4716.now();
(void)({ double t4718 = (num(get(t_9761, NM(7), SITE(2972))) - 250.0); Value t4719 = ({ Value t4717 = get(t_9761, NM(7), SITE(2973)); add(t4717, get(t_9761, NM(58), SITE(2974))); }); f351(Value(t4718), t4719, (equal(get(out10_9501, NM(413), SITE(2975)), TX(174)) ? 100.0 : 70.0), zones_9549); });
}
(void)({ const Value t4720 = get(out10_9501, NM(463), SITE(2976)); ({ const Value t4721[] = {Value(function(w352, "", 2, {out10_9501, L3_9498, zones_9549}, 2))}; invoke(t4720, NM(21), SITE(2977), t4721, uint32_t(1)); }); });
if (equal(get(out10_9501, NM(413), SITE(2978)), TX(52))) {
{
(void)f351(Value(0.0), Value(600.0), 70.0, zones_9549);
(void)f351(Value((num(L3_9498) - 600.0)), L3_9498, 70.0, zones_9549);
}
}
Value cuts2_9551 = ({ const Value t4722 = zones_9549; ({ const Value t4723[] = {Value(1.0)}; invoke(t4722, NM(211), SITE(2979), t4723, uint32_t(1)); }); }); Value marks5_9552 = ({ const Value t4731 = ({ const Value t4729 = ({ Arr* t4724 = array(1); spread(t4724, ({ const Value t4725[] = {({ Arr* t4726 = array(2); t4726->push(Value(0.0)); spread(t4726, ({ const Value t4727 = cuts2_9551; ({ const Value t4728[] = {Value(function(w353, "", 1, {}, 2))}; invoke(t4727, NM(472), SITE(2980), t4728, uint32_t(1)); }); })); Value{t4726}; })}; construct(global(NM(454), SITE(2981)), t4725, uint32_t(1)); })); Value{t4724}; }); ({ const Value t4730[] = {Value(function(w354, "", 2, {}, 2))}; invoke(t4729, NM(67), SITE(2982), t4730, uint32_t(1)); }); }); ({ const Value t4732[] = {Value(function(w355, "", 1, {L3_9498}, 2))}; invoke(t4731, NM(52), SITE(2983), t4732, uint32_t(1)); }); }); Value lim22_9553 = ({ const Value t4733 = marks5_9552; ({ const Value t4734[] = {Value(function(w356, "", 1, {base10_9548, cuts2_9551}, 2))}; invoke(t4733, NM(16), SITE(2984), t4734, uint32_t(1)); }); });
(void)({ const Value t4735 = Value(array()); set(out10_9501, NM(473), t4735, SITE(2985)); t4735; });
{ double i_9773 = 0.0;
for (; ({ double t4737 = i_9773; less(Value(t4737), lengthOf(marks5_9552, SITE(2986)), 0); }); (i_9773 = (i_9773 + 1.0))) {
{
Value l_9774 = ({ const Value t4738 = get(out10_9501, NM(473), SITE(2987)); ({ const Value t4739[] = {Value((-1.0))}; invoke(t4738, NM(53), SITE(2988), t4739, uint32_t(1)); }); });
if (truthy(({ const Value t4749 = l_9774; !truthy(t4749) ? t4749 : ({ const bool t4748 = ({ Value t4740 = get(l_9774, NM(167), SITE(2989)); equal(t4740, element(lim22_9553, i_9773)); }); t4748 ? Value(t4748) : ({ const Value t4747 = ({ const Value t4745 = ({ const bool t4742 = (({ Value t4741 = element(lim22_9553, i_9773); less(t4741, get(l_9774, NM(167), SITE(2990)), 1); }) || !truthy(element(lim22_9553, i_9773))); !t4742 ? Value(t4742) : get(l_9774, NM(167), SITE(2991)); }); !truthy(t4745) ? t4745 : Value((({ Value t4744 = ({ const Value t4743 = element(marks5_9552, (i_9773 + 1.0)); !t4743.none() ? t4743 : L3_9498; }); (num(t4744) - num(element(marks5_9552, i_9773))); }) < 400.0)); }); !truthy(t4747) ? t4747 : Value(({ double t4746 = (i_9773 + 1.0); less(Value(t4746), lengthOf(marks5_9552, SITE(2992)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4750 = get(out10_9501, NM(473), SITE(2993)); ({ const Value t4751[] = {made(SHAPE(57), {element(marks5_9552, i_9773), element(lim22_9553, i_9773)})}; invoke(t4750, NM(2), SITE(2994), t4751, uint32_t(1)); }); });
}
} }
(void)({ const Value t4752 = get(out10_9501, NM(473), SITE(2995)); ({ const Value t4753[] = {Value(function(w357, "", 2, {c2_9494, put6_9539, items_9536, Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2))}; invoke(t4752, NM(21), SITE(2996), t4753, uint32_t(1)); }); });
(void)({ const Value t4754 = items_9536; ({ const Value t4755[] = {Value(function(w358, "", 2, {}, 2))}; invoke(t4754, NM(67), SITE(2997), t4755, uint32_t(1)); }); });
return out10_9501;
}
Value w304(const Call& c) { (void)c; Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_9437 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_9450 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_9453 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f304(c[0], REG_9429, seed2_9426, NAMES13_9431, land_9428, N8_9444, journeys9_9436, JOURNEYS_9430, levels_9437, wished_9450, owners_9453)); }
// function 19433
Value w360(const Call& c) { (void)c;   Box* x_9783 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_9785 = c[0]; 
return Value(((((((equal(get(i_9785, NM(56), SITE(3109)), TX(56)) || equal(get(i_9785, NM(56), SITE(3110)), TX(47))) || equal(get(i_9785, NM(56), SITE(3111)), TX(40))) || equal(get(i_9785, NM(56), SITE(3112)), TX(41))) && ({ Value t4969 = x_9783->v; less(t4969, Value((num(get(i_9785, NM(7), SITE(3113))) - 260.0)), 1); })) && ({ Value t4972 = x_9783->v; less(t4972, add(({ Value t4971 = get(i_9785, NM(7), SITE(3114)); add(t4971, ({ const Value t4970 = get(i_9785, NM(58), SITE(3115)); truthy(t4970) ? t4970 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_9785, NM(56), SITE(3116)), TX(172)) || equal(get(i_9785, NM(56), SITE(3117)), TX(176))) && (std::fabs(({ Value t4973 = x_9783->v; (num(t4973) - num(get(i_9785, NM(7), SITE(3118)))); })) < 90.0))));
}
// stick 25779
Value w600(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t7950 = listed({listed({Value((num(x_10991) - 0.02)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.1)), Value(0.02)})}); f556(t7950, 0.028, ({ const Value t7949[] = {TX(382)}; call(tint4_10983, undefined, t7949, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// sack 25940
Value w645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10980 = c.fn->held_()[0]; const Value S37_10988 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value w_10981 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4];   
(void)({ const Value t8161 = c2_10980; invoke(t8161, NM(159), SITE(5365), nullptr, uint32_t(0)); });
(void)({ const Value t8162 = c2_10980; ({ const Value t8163[] = {Value((num(element(S37_10988, 0.0)) - 0.2)), add(element(S37_10988, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU15_845)}; invoke(t8162, NM(160), SITE(5366), t8163, uint32_t(7)); }); });
(void)({ const Value t8165 = ({ const Value t8164[] = {TX(433)}; call(tint4_10983, undefined, t8164, uint32_t(1)); }); set(c2_10980, NM(25), t8165, SITE(5367)); t8165; });
(void)({ const Value t8166 = c2_10980; invoke(t8166, NM(161), SITE(5368), nullptr, uint32_t(0)); });
if (less(w_10981, Value(0.11), 0)) {
{
(void)({ const Value t8167 = line8_10984; set(c2_10980, NM(158), t8167, SITE(5369)); t8167; });
(void)({ const double t8168 = (0.8 * num(w_10981)); set(c2_10980, NM(162), Value(t8168), SITE(5370)); t8168; });
(void)({ const Value t8169 = c2_10980; invoke(t8169, NM(163), SITE(5371), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leg3 27451
Value f699(bool far7_11528, Value lx2_11490, Value bx2_11464, Value b_11467, Value H6_11441, Value legs_11476, Value q2_11438, Value a2_11466, Value heel_11491, double by3_11471, double hipY_11494, bool step4_11452, Value o_11437, double crouch_11469, Value LEG_11495, Value c2_11432, Value lt_11492, Value chick_11440, double m3_11439, bool fine_11445, Value ct_11473, Value st4_11474) { Globals& G = *now_; 
Value hip_11529 = ({ double t10200 = (num(lx2_11490) - num(bx2_11464)); f696(Value(t10200), Value(((-num(b_11467)) * 0.55)), bx2_11464, ct_11473, st4_11474, by3_11471); });
Value ft_11530 = undefined; Value k_11531 = undefined;
double e_11532 = (far7_11528 ? (0.035 * num(H6_11441)) : 0.0);
if (less(legs_11476, Value(0.5), 1)) {
{
if (!truthy(get(q2_11438, NM(151), SITE(6668)))) {
return undefined;
}
(void)(ft_11530 = listed({Value(({ double t10201 = (num(bx2_11464) - num(a2_11466)); (t10201 - (num(heel_11491) * 1.4)); })), Value(((by3_11471 - (num(b_11467) * 0.1)) - (far7_11528 ? 0.02 : 0.0)))}));
(void)(k_11531 = listed({Value((num(bx2_11464) - (num(a2_11466) * 0.7))), Value((by3_11471 - (num(b_11467) * 0.5)))}));
}
} else {
if (less(legs_11476, Value((-0.05)), 0)) {
{
double n3_11533 = (-num(legs_11476));
(void)(ft_11530 = listed({add(({ Value t10203 = element(hip_11529, 0.0); add(t10203, ({ const Value t10202[] = {Value(0.0), Value((hipY_11494 * 0.62)), Value(n3_11533)}; call(G.mix3_223, undefined, t10202, uint32_t(3)); })); }), Value(e_11532)), Value(({ Value t10205 = element(hip_11529, 1.0); (num(t10205) - num(({ const Value t10204[] = {Value(hipY_11494), Value((hipY_11494 * 0.72)), Value(n3_11533)}; call(G.mix3_223, undefined, t10204, uint32_t(3)); }))); }))}));
(void)(k_11531 = listed({Value(({ Value t10207 = ({ const Value t10206[] = {element(hip_11529, 0.0), element(ft_11530, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10206, uint32_t(3)); }); (num(t10207) - (num(heel_11491) * 0.22)); })), ({ const Value t10208[] = {element(hip_11529, 1.0), element(ft_11530, 1.0), Value(0.45)}; call(G.mix3_223, undefined, t10208, uint32_t(3)); })}));
}
} else {
{
Value sx_11534 = Value(0.0); Value up6_11535 = Value(0.0);
if (step4_11452) {
(void)({ const Value t10209 = ({ const Value t10211[] = {Value((({ Value t10212 = get(o_11437, NM(111), SITE(6669)); (num(t10212) / G.TAU16_867); }) + (far7_11528 ? 0.5 : 0.0))), Value((num(get(q2_11438, NM(397), SITE(6670))) * 0.5)), Value(0.6), Value((num(heel_11491) * 0.7))}; call(G.foot__906, undefined, t10211, uint32_t(4)); }); const Value t10210 = listOf(t10209); sx_11534 = element(t10210, 0.0); up6_11535 = element(t10210, 1.0); t10209; });
}
(void)(ft_11530 = listed({({ Value t10213 = add(lx2_11490, Value(e_11532)); add(t10213, sx_11534); }), up6_11535}));
(void)(k_11531 = listed({Value(({ double t10217 = ({ Value t10216 = ({ Value t10214 = add(lx2_11490, Value((e_11532 * 0.6))); add(t10214, Value((num(sx_11534) * 0.45))); }); (num(t10216) - (num(heel_11491) * (0.22 + (num(({ const Value t10215 = get(o_11437, NM(634), SITE(6671)); truthy(t10215) ? t10215 : Value(0.0); })) * 0.8)))); }); (t10217 - (num(up6_11535) * 0.4)); })), Value(({ double t10218 = (num(heel_11491) - (crouch_11469 * 0.6)); (t10218 + (num(up6_11535) * 0.75)); }))}));
}
}
}
(void)({ const Value t10220 = (far7_11528 ? ({ const Value t10219[] = {LEG_11495, TX(456), Value(0.3)}; call(G.blend3_882, undefined, t10219, uint32_t(3)); }) : LEG_11495); set(c2_11432, NM(158), t10220, SITE(6672)); t10220; });
(void)({ const Value t10222 = ({ const Value t10221[] = {Value((num(lt_11492) * (truthy(chick_11440) ? 1.4 : 1.0))), Value((0.8 / m3_11439))}; call(G.max3_871, undefined, t10221, uint32_t(2)); }); set(c2_11432, NM(162), t10222, SITE(6673)); t10222; });
(void)({ const Value t10223 = c2_11432; invoke(t10223, NM(159), SITE(6674), nullptr, uint32_t(0)); });
(void)({ const Value t10224 = c2_11432; ({ const Value t10225[] = {element(hip_11529, 0.0), element(hip_11529, 1.0)}; invoke(t10224, NM(166), SITE(6675), t10225, uint32_t(2)); }); });
(void)({ const Value t10226 = c2_11432; ({ const Value t10227[] = {element(k_11531, 0.0), element(k_11531, 1.0)}; invoke(t10226, NM(165), SITE(6676), t10227, uint32_t(2)); }); });
(void)({ const Value t10228 = c2_11432; ({ const Value t10229[] = {element(ft_11530, 0.0), ({ Value t10230 = element(ft_11530, 1.0); add(t10230, Value((num(lt_11492) * 0.3))); })}; invoke(t10228, NM(165), SITE(6677), t10229, uint32_t(2)); }); });
(void)({ const Value t10231 = c2_11432; invoke(t10231, NM(163), SITE(6678), nullptr, uint32_t(0)); });
if (fine_11445) {
{
Value t_11536 = add(Value((num(heel_11491) * 0.5)), lt_11492);
(void)({ const Value t10232 = c2_11432; invoke(t10232, NM(159), SITE(6679), nullptr, uint32_t(0)); });
if (less(legs_11476, Value(0.5), 1)) {
{
(void)({ const Value t10233 = c2_11432; ({ const Value t10234[] = {element(ft_11530, 0.0), element(ft_11530, 1.0)}; invoke(t10233, NM(166), SITE(6680), t10234, uint32_t(2)); }); });
(void)({ const Value t10235 = c2_11432; ({ const Value t10236[] = {Value((num(element(ft_11530, 0.0)) - num(t_11536))), add(element(ft_11530, 1.0), Value(0.01))}; invoke(t10235, NM(165), SITE(6681), t10236, uint32_t(2)); }); });
}
} else {
if (less(legs_11476, Value((-0.05)), 0)) {
{
for (Walk t10237(listed({Value(0.5), Value(1.0), Value(1.4)})); t10237.next();) { Value d_11537 = t10237.now();
{
(void)({ const Value t10238 = c2_11432; ({ const Value t10239[] = {element(ft_11530, 0.0), element(ft_11530, 1.0)}; invoke(t10238, NM(166), SITE(6682), t10239, uint32_t(2)); }); });
(void)({ const Value t10240 = c2_11432; ({ const Value t10241[] = {({ Value t10243 = element(ft_11530, 0.0); add(t10243, Value(((num(({ const Value t10242[] = {d_11537}; call(G.cos3_869, undefined, t10242, uint32_t(1)); })) * num(t_11536)) * 0.8))); }), ({ Value t10245 = element(ft_11530, 1.0); add(t10245, Value(((num(({ const Value t10244[] = {d_11537}; call(G.sin3_868, undefined, t10244, uint32_t(1)); })) * num(t_11536)) * 0.8))); })}; invoke(t10240, NM(165), SITE(6683), t10241, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_11538 = (less(element(ft_11530, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t10246(listed({Value(f4_11538), Value((f4_11538 - 0.25))})); t10246.next();) { Value d_11539 = t10246.now();
{
(void)({ const Value t10247 = c2_11432; ({ const Value t10248[] = {element(ft_11530, 0.0), ({ Value t10249 = element(ft_11530, 1.0); add(t10249, Value((num(lt_11492) * 0.3))); })}; invoke(t10247, NM(166), SITE(6684), t10248, uint32_t(2)); }); });
(void)({ const Value t10250 = c2_11432; ({ const Value t10251[] = {({ Value t10253 = element(ft_11530, 0.0); add(t10253, Value((num(({ const Value t10252[] = {d_11539}; call(G.cos3_869, undefined, t10252, uint32_t(1)); })) * num(t_11536)))); }), ({ const Value t10254[] = {Value(0.0), ({ Value t10257 = ({ Value t10255 = element(ft_11530, 1.0); add(t10255, Value((num(lt_11492) * 0.3))); }); add(t10257, Value(((num(({ const Value t10256[] = {d_11539}; call(G.sin3_868, undefined, t10256, uint32_t(1)); })) * num(t_11536)) * 0.5))); })}; call(G.max3_871, undefined, t10254, uint32_t(2)); })}; invoke(t10250, NM(165), SITE(6685), t10251, uint32_t(2)); }); });
}
}
(void)({ const Value t10258 = c2_11432; ({ const Value t10259[] = {element(ft_11530, 0.0), ({ Value t10260 = element(ft_11530, 1.0); add(t10260, Value((num(lt_11492) * 0.3))); })}; invoke(t10258, NM(166), SITE(6686), t10259, uint32_t(2)); }); });
(void)({ const Value t10261 = c2_11432; ({ const Value t10262[] = {Value(({ Value t10263 = element(ft_11530, 0.0); (num(t10263) - (num(t_11536) * 0.4)); })), element(ft_11530, 1.0)}; invoke(t10261, NM(165), SITE(6687), t10262, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10265 = ({ const Value t10264[] = {Value((num(lt_11492) * 0.75)), Value((0.7 / m3_11439))}; call(G.max3_871, undefined, t10264, uint32_t(2)); }); set(c2_11432, NM(162), t10265, SITE(6688)); t10265; });
(void)({ const Value t10266 = c2_11432; invoke(t10266, NM(163), SITE(6689), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10267 = element(get(q2_11438, NM(546), SITE(6690)), 4.0); !truthy(t10267) ? t10267 : Value(less(legs_11476, Value(0.5), 2)); }))) {
{
(void)({ const Value t10268 = c2_11432; invoke(t10268, NM(159), SITE(6691), nullptr, uint32_t(0)); });
(void)({ const Value t10269 = c2_11432; ({ const Value t10270[] = {Value((num(element(ft_11530, 0.0)) - num(lt_11492))), ({ Value t10271 = element(ft_11530, 1.0); add(t10271, Value((num(lt_11492) * 0.8))); })}; invoke(t10269, NM(166), SITE(6692), t10270, uint32_t(2)); }); });
(void)({ const Value t10272 = c2_11432; ({ const Value t10273[] = {add(element(ft_11530, 0.0), t_11536), ({ Value t10274 = element(ft_11530, 1.0); add(t10274, Value((less(legs_11476, Value(0.0), 0) ? (num(t_11536) * 0.7) : 0.0))); })}; invoke(t10272, NM(165), SITE(6693), t10273, uint32_t(2)); }); });
(void)({ const Value t10275 = c2_11432; ({ const Value t10276[] = {({ Value t10277 = element(ft_11530, 0.0); add(t10277, Value((num(t_11536) * 0.2))); }), Value(({ Value t10278 = element(ft_11530, 1.0); (num(t10278) - (less(legs_11476, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t10275, NM(165), SITE(6694), t10276, uint32_t(2)); }); });
(void)({ const Value t10279 = c2_11432; invoke(t10279, NM(164), SITE(6695), nullptr, uint32_t(0)); });
(void)({ const Value t10280 = get(c2_11432, NM(158), SITE(6696)); set(c2_11432, NM(25), t10280, SITE(6697)); t10280; });
(void)({ const Value t10281 = c2_11432; invoke(t10281, NM(161), SITE(6698), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 31012
Value w870(const Call& c) { (void)c;   const Value P14_12639 = c.fn->held_()[0];  Value B12_12692 = c[0]; 
{ double q2_12693 = 0.0;
for (; (q2_12693 < 14.0); (q2_12693 = (q2_12693 + 1.0))) {
(void)({ const Value t13380 = B12_12692; ({ const Value t13381[] = {Value(((-16.0) + (q2_12693 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t13382[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_12639, undefined, t13382, uint32_t(1)); })}; invoke(t13380, NM(214), SITE(8595), t13381, uint32_t(5)); }); });
} }
(void)({ const Value t13383 = B12_12692; ({ const Value t13384[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t13385[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12639, undefined, t13385, uint32_t(1)); })}; invoke(t13383, NM(214), SITE(8596), t13384, uint32_t(5)); }); });
(void)({ const Value t13386 = B12_12692; ({ const Value t13387[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t13388[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12639, undefined, t13388, uint32_t(1)); })}; invoke(t13386, NM(214), SITE(8597), t13387, uint32_t(5)); }); });
return undefined;
}
// function 31175
Value w889(const Call& c) { (void)c;     Value v_12811 = c[0]; 
return Value((num(v_12811) * 0.8));
}
// function 31751
Value w952(const Call& c) { (void)c;     Value a2_12979 = c[0]; 
return Value(({ const double t14608 = 0.0; set(a2_12979, NM(458), Value(t14608), SITE(9286)); t14608; }));
}
// function 32137
Value w1013(const Call& c) { (void)c;     Value q2_13102 = c[0]; 
return Value(({ const bool t15413 = true; set(q2_13102, NM(928), Value(t15413), SITE(9856)); t15413; }));
}
// function 32164
Value w1023(const Call& c) { (void)c;     Value a2_13120 = c[0]; 
return ({ const Value t15478 = a2_13120; ({ const Value t15479[] = {Value((-1.0))}; invoke(t15478, NM(924), SITE(9892), t15479, uint32_t(1)); }); });
}
// function 32195
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13124 = c[0]; 
Value s2_13125 = ({ const Value t15529 = S37_13124; ({ const Value t15530[] = {Value((-1.0)), Value(1.0)}; invoke(t15529, NM(919), SITE(9934), t15530, uint32_t(2)); }); }); Value h4_13126 = ({ const Value t15531 = S37_13124; ({ const Value t15532[] = {TX(1028), null, made(SHAPE(197), {(less(s2_13125, Value(0.0), 1) ? Value((num(element(get(S37_13124, NM(322), SITE(9935)), 0.0)) - 1.0)) : add(element(get(S37_13124, NM(322), SITE(9936)), 1.0), Value(1.0))), get(S37_13124, NM(108), SITE(9937))})}; invoke(t15531, NM(921), SITE(9938), t15532, uint32_t(3)); }); }); Value l_13127 = listed({h4_13126});
(void)({ const Value t15533 = s2_13125; set(h4_13126, NM(114), t15533, SITE(9939)); t15533; });
{ double i_13128 = 0.0;
for (; (i_13128 < 5.0); (i_13128 = (i_13128 + 1.0))) {
(void)({ const Value t15535 = l_13127; ({ const Value t15536[] = {({ const Value t15537 = S37_13124; ({ const Value t15538[] = {TX(1028), null, made(SHAPE(207), {Value(({ Value t15539 = get(h4_13126, NM(7), SITE(9940)); (num(t15539) - (num(s2_13125) * (0.5 + (i_13128 * 0.28)))); })), Value((num(get(S37_13124, NM(108), SITE(9941))) - 0.03)), Value(0.24), TX(534)})}; invoke(t15537, NM(921), SITE(9942), t15538, uint32_t(3)); }); })}; invoke(t15535, NM(2), SITE(9943), t15536, uint32_t(1)); }); });
} }
if (truthy(({ const Value t15540 = S37_13124; ({ const Value t15541[] = {Value(0.5)}; invoke(t15540, NM(221), SITE(9944), t15541, uint32_t(1)); }); }))) {
(void)({ const Value t15542 = S37_13124; ({ const Value t15543[] = {TX(1038), Value((-22.0)), h4_13126}; invoke(t15542, NM(902), SITE(9945), t15543, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15544 = S37_13124; ({ Arr* t15545 = array(1); spread(t15545, ({ const Value t15546 = l_13127; ({ const Value t15547[] = {Value(function(w1027, "", 2, {S37_13124, s2_13125}, 2))}; invoke(t15546, NM(16), SITE(9946), t15547, uint32_t(1)); }); })); const Value t15545r = invoke(t15544, NM(270), SITE(9947), t15545->a, uint32_t(t15545->n)); keep(t15545); t15545r; }); })});
{ double i_13131 = 0.0;
for (; (i_13131 < 4.0); (i_13131 = (i_13131 + 1.0))) {
{
(void)({ const Value t15549 = l_13127; ({ const Value t15550[] = {Value(function(w1028, "", 1, {S37_13124}, 2))}; invoke(t15549, NM(21), SITE(9948), t15550, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15551 = S37_13124; ({ const Value t15552[] = {({ const Value t15553 = S37_13124; ({ const Value t15554[] = {Value(1.5), Value(3.0)}; invoke(t15553, NM(115), SITE(9949), t15554, uint32_t(2)); }); })}; invoke(t15551, NM(856), SITE(9950), t15552, uint32_t(1)); }); })});
}
} }
(void)({ const Value t15555 = l_13127; ({ const Value t15556[] = {Value(function(w1029, "", 1, {}, 2))}; invoke(t15555, NM(21), SITE(9951), t15556, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15557 = S37_13124; ({ Arr* t15558 = array(1); spread(t15558, ({ const Value t15559 = l_13127; ({ const Value t15560[] = {Value(function(w1030, "", 1, {s2_13125, S37_13124}, 2))}; invoke(t15559, NM(16), SITE(9952), t15560, uint32_t(1)); }); })); const Value t15558r = invoke(t15557, NM(270), SITE(9953), t15558->a, uint32_t(t15558->n)); keep(t15558); t15558r; }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32705
Value w1111(const Call& c) { (void)c;     Value S38_13305 = c[0]; Value i_13306 = c[1]; 
return (truthy(i_13306) ? TX(672) : TX(886));
}
// function 33590
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13524 = c.fn->held_()[0]; const Value D9_13522 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18644 = a2_13524; ({ const Value t18645[] = {add(D9_13522, Value(0.4)), Value(25.6), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t18644, NM(918), SITE(12050), t18645, uint32_t(3)); }); })});
(void)({ const double t18646 = (-1.0); set(a2_13524, NM(114), Value(t18646), SITE(12051)); t18646; });
(void)({ const Value t18648 = ({ const Value t18647 = TX(926); set(a2_13524, NM(458), t18647, SITE(12052)); t18647; }); set(a2_13524, NM(113), t18648, SITE(12053)); t18648; });
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33811
Value w1234(const Call& c) { (void)c;     Value q2_13581 = c[0]; 
return ({ const Value t19085 = q2_13581; ({ const Value t19086[] = {TX(762), Value(3.0)}; invoke(t19085, NM(922), SITE(12367), t19086, uint32_t(2)); }); });
}
// function 34262
static Sleeper g1288(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13730 = c.fn->held_()[0]; const Value p_13732 = c.fn->held_()[1];  
while (!truthy(get(a2_13730, NM(928), SITE(12888)))) {
{
(void)({ const Value t19960 = ({ Value t19959 = get(a2_13730, NM(7), SITE(12889)); add(t19959, Value((num(get(a2_13730, NM(114), SITE(12890))) * 0.8))); }); set(p_13732, NM(7), t19960, SITE(12891)); t19960; });
(void)({ const Value t19961 = get(a2_13730, NM(114), SITE(12892)); set(p_13732, NM(114), t19961, SITE(12893)); t19961; });
(void)({ const Value t19962 = get(a2_13730, NM(952), SITE(12894)); set(p_13732, NM(952), t19962, SITE(12895)); t19962; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19963 = true; set(p_13732, NM(928), Value(t19963), SITE(12896)); t19963; });
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T4 36842
Value f1468(Value x2_14294, Value z2_14295) { Globals& G = *now_; 
return ((less(z2_14295, Value(24.8), 1) && less(z2_14295, Value(26.0), 0)) ? ({ const Value t23240 = G.TABLES_1082; ({ const Value t23241[] = {Value(function(w1469, "", 1, {x2_14294}, 2))}; invoke(t23240, NM(355), SITE(15034), t23241, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// picture 41529
Value f1550(Value p_15009, double w_15010, Value h4_15011) { Globals& G = *now_; 
Value key7_15012 = glue({get(p_15009, NM(1041), SITE(16246)), TX(197), Value(double(i32(w_15010) | i32(0.0))), TX(197), Value(double(i32(num(h4_15011)) | i32(0.0)))});
Value c2_15013 = ({ const Value t24812 = G.pics_1273; ({ const Value t24813[] = {key7_15012}; invoke(t24812, NM(176), SITE(16247), t24813, uint32_t(1)); }); });
if (!truthy(c2_15013)) {
{
(void)(c2_15013 = ({ const Value t24814 = global(NM(5), SITE(16248)); ({ const Value t24815[] = {TX(18)}; invoke(t24814, NM(39), SITE(16249), t24815, uint32_t(1)); }); }));
double k_15014 = 2.0;
(void)({ const double t24816 = (w_15010 * k_15014); set(c2_15013, NM(27), Value(t24816), SITE(16250)); t24816; });
(void)({ Value t24818 = c2_15013; ({ const double t24817 = (num(h4_15011) * k_15014); set(t24818, NM(40), Value(t24817), SITE(16251)); t24817; }); });
Box* s2_15015 = box(Value(7.0));
Value r_15016 = Value(function(w1551, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_15015), 0)}, 2));
(void)({ const Value t24819 = G.DRAWS_1261; const Value t24820 = element(t24819, get(p_15009, NM(1041), SITE(16252))); ({ const Value t24821[] = {({ const Value t24822 = c2_15013; ({ const Value t24823[] = {TX(19)}; invoke(t24822, NM(41), SITE(16253), t24823, uint32_t(1)); }); }), get(c2_15013, NM(27), SITE(16254)), get(c2_15013, NM(40), SITE(16255)), r_15016}; call(t24820, t24819, t24821, uint32_t(4)); }); });
if (less(get(G.pics_1273, NM(177), SITE(16256)), Value(6.0), 1)) {
(void)({ const Value t24824 = G.pics_1273; ({ const Value t24825[] = {get(({ const Value t24827 = ({ const Value t24826 = G.pics_1273; invoke(t24826, NM(442), SITE(16257), nullptr, uint32_t(0)); }); invoke(t24827, NM(494), SITE(16258), nullptr, uint32_t(0)); }), NM(495), SITE(16259))}; invoke(t24824, NM(496), SITE(16260), t24825, uint32_t(1)); }); });
}
(void)({ const Value t24828 = G.pics_1273; ({ const Value t24829[] = {key7_15012, c2_15013}; invoke(t24828, NM(179), SITE(16261), t24829, uint32_t(2)); }); });
}
}
return c2_15013;
}
// windows 44312
Value f1581(Value p_15264, Value q2_15265, Value spec_15266, Value bare6_15267) { Globals& G = *now_; 
const Value t25340 = listOf(({ const Value t25338 = spec_15266; ({ const Value t25339[] = {TX(488)}; invoke(t25338, NM(20), SITE(16660), t25339, uint32_t(1)); }); })); Value a2_15268 = element(t25340, 0.0); Value b_15269 = element(t25340, 1.0); const Value t25345 = listOf(({ const Value t25343 = ({ const Value t25341 = a2_15268; ({ const Value t25342[] = {TX(1387)}; invoke(t25341, NM(20), SITE(16661), t25342, uint32_t(1)); }); }); ({ const Value t25344[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25343, NM(16), SITE(16662), t25344, uint32_t(1)); }); })); Value head6_15270 = element(t25345, 0.0); Value sp_15271 = tail(t25345, 1); const Value t25350 = listOf(({ const Value t25348 = ({ const Value t25346 = head6_15270; ({ const Value t25347[] = {regex(TX(1388), "")}; invoke(t25346, NM(20), SITE(16663), t25347, uint32_t(1)); }); }); ({ const Value t25349[] = {global(NM(1043), SITE(16664))}; invoke(t25348, NM(16), SITE(16665), t25349, uint32_t(1)); }); })); Value n3_15272 = element(t25350, 0.0); Value r0_15273 = element(t25350, 1.0); Value r12_15274 = element(t25350, 2.0); Value t25351 = element(t25350, 3.0); if (t25351.undef()) t25351 = Value(0.0); Value turn5_15275 = t25351; Value S37_15276 = ({ const Value t25352 = sp_15271; ({ const Value t25353[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25352, NM(16), SITE(16666), t25353, uint32_t(1)); }); }); Value L3_15277 = Value(array());
{ double i_15293 = 0.0;
for (; less(Value(i_15293), n3_15272, 0); (i_15293 = (i_15293 + 1.0))) {
for (Walk t25355(S37_15276); t25355.next();) { Value s2_15294 = t25355.now();
(void)({ const Value t25356 = L3_15277; ({ const Value t25357[] = {({ Obj* t25358 = object(2); copyInto(t25358, s2_15294); t25358->put(NM(122), Value(({ double t25361 = (({ Value t25360 = ({ double t25359 = i_15293; add(Value(t25359), get(s2_15294, NM(53), SITE(16667))); }); (num(t25360) * G.TAU22_1286); }) / num(n3_15272)); (t25361 + ((num(turn5_15275) * G.TAU22_1286) / 360.0)); }))); Value{t25358}; })}; invoke(t25356, NM(2), SITE(16668), t25357, uint32_t(1)); }); });
}
} }


(void)({ const Value t25362 = L3_15277; ({ const Value t25363[] = {Value(function(w1588, "", 2, {L3_15277, r12_15274, p_15264, q2_15265, r0_15273}, 2))}; invoke(t25362, NM(21), SITE(16669), t25363, uint32_t(1)); }); });
if (truthy(bare6_15267)) {
return undefined;
}
(void)({ const Value t25364 = p_15264; ({ const Value t25365[] = {Value(0.11), Value(0.0)}; invoke(t25364, NM(166), SITE(16670), t25365, uint32_t(2)); }); });
(void)({ const Value t25366 = p_15264; ({ const Value t25367[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU22_1286)}; invoke(t25366, NM(175), SITE(16671), t25367, uint32_t(5)); }); });
Value o_15282 = ({ const Value t25374 = ({ const Value t25372 = ({ const Value t25370 = ({ const Value t25369 = ({ const Value t25368 = b_15269; truthy(t25368) ? t25368 : TX(2); }); invoke(t25369, NM(1056), SITE(16672), nullptr, uint32_t(0)); }); ({ const Value t25371[] = {regex(TX(1388), "")}; invoke(t25370, NM(20), SITE(16673), t25371, uint32_t(1)); }); }); ({ const Value t25373[] = {global(NM(501), SITE(16674))}; invoke(t25372, NM(52), SITE(16675), t25373, uint32_t(1)); }); }); ({ const Value t25375[] = {global(NM(1043), SITE(16676))}; invoke(t25374, NM(16), SITE(16677), t25375, uint32_t(1)); }); });
{ double i_15345 = 0.0;
for (; ({ double t25377 = i_15345; less(Value(t25377), lengthOf(o_15282, SITE(16678)), 0); }); (void)(i_15345 = (i_15345 + 3.0))) {
{ double j_15346 = 0.0;
for (; ({ double t25379 = j_15346; less(Value(t25379), element(o_15282, i_15345), 0); }); (j_15346 = (j_15346 + 1.0))) {
{
double t_15347 = ({ double t25382 = ({ double t25381 = ({ double t25380 = (j_15346 + 0.5); (t25380 * G.TAU22_1286); }); (t25381 / num(element(o_15282, i_15345))); }); (t25382 + ((num(turn5_15275) * G.TAU22_1286) / 360.0)); }); double x_15348 = (num(element(o_15282, (i_15345 + 1.0))) * std::cos(t_15347)); double y_15349 = (num(element(o_15282, (i_15345 + 1.0))) * std::sin(t_15347));
(void)({ const Value t25383 = p_15264; ({ const Value t25384[] = {add(Value(x_15348), element(o_15282, (i_15345 + 2.0))), Value(y_15349)}; invoke(t25383, NM(166), SITE(16679), t25384, uint32_t(2)); }); });
(void)({ const Value t25385 = p_15264; ({ const Value t25386[] = {Value(x_15348), Value(y_15349), element(o_15282, (i_15345 + 2.0)), Value(0.0), Value(G.TAU22_1286)}; invoke(t25385, NM(175), SITE(16680), t25386, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// pen7 44827
Value f1635(Value w_15633, Value al_15634, double u_15589, Value ctx_15563, Value base10_15591) { if (missing(al_15634)) al_15634 = Value(1.0); 
(void)({ const double t26162 = (num(w_15633) / u_15589); set(ctx_15563, NM(162), Value(t26162), SITE(17251)); t26162; });
(void)({ const double t26163 = (num(base10_15591) * num(al_15634)); set(ctx_15563, NM(45), Value(t26163), SITE(17252)); t26163; });
return undefined;
}
// dots2 45655
Value f1683(double n3_15884, double R3_15885, double h4_15886, Value c2_15887, double off3_15888, Value ctx_15563, Value tone3_15581, Value base10_15591, Value blur3_15875) { Globals& G = *now_; if (missing(off3_15888)) off3_15888 = 0.0; 
(void)({ const Value t27190 = ctx_15563; invoke(t27190, NM(159), SITE(18029), nullptr, uint32_t(0)); });
{ double k2_15889 = 0.0;
for (; (k2_15889 < n3_15884); (k2_15889 = (k2_15889 + 1.0))) {
{
double t_15890 = (({ double t27192 = (k2_15889 + off3_15888); (t27192 * G.TAU22_1286); }) / n3_15884);
(void)({ const Value t27193 = ctx_15563; ({ const Value t27194[] = {Value(((R3_15885 * std::cos(t_15890)) + h4_15886)), Value((R3_15885 * std::sin(t_15890)))}; invoke(t27193, NM(166), SITE(18030), t27194, uint32_t(2)); }); });
(void)({ const Value t27195 = ctx_15563; ({ const Value t27196[] = {Value((R3_15885 * std::cos(t_15890))), Value((R3_15885 * std::sin(t_15890))), Value(h4_15886), Value(0.0), Value(G.TAU22_1286)}; invoke(t27195, NM(175), SITE(18031), t27196, uint32_t(5)); }); });
}
} }
(void)({ const Value t27198 = ({ const Value t27197[] = {c2_15887}; call(tone3_15581, undefined, t27197, uint32_t(1)); }); set(ctx_15563, NM(25), t27198, SITE(18032)); t27198; });
(void)({ const double t27199 = (num(base10_15591) * (1.0 - (num(blur3_15875) * 0.8))); set(ctx_15563, NM(45), Value(t27199), SITE(18033)); t27199; });
(void)({ const Value t27200 = ctx_15563; invoke(t27200, NM(161), SITE(18034), nullptr, uint32_t(0)); });
(void)({ const Value t27201 = base10_15591; set(ctx_15563, NM(45), t27201, SITE(18035)); t27201; });
return undefined;
}
// heaven 48240
Value f1725(Value K_16614) { Globals& G = *now_; 
const Value t28640 = K_16614; needObject(t28640); Value c2_16615 = get(t28640, NM(128), SITE(18621)); Value L3_16616 = get(t28640, NM(171), SITE(18622)); Value box10_16617 = get(t28640, NM(82), SITE(18623)); Value right_16618 = get(t28640, NM(300), SITE(18624)); Value w_16619 = get(t28640, NM(4), SITE(18625)); Value yh_16620 = get(t28640, NM(612), SITE(18626)); Value f3_16621 = get(t28640, NM(181), SITE(18627)); Value dz_16622 = get(t28640, NM(285), SITE(18628)); Value s2_16623 = get(t28640, NM(77), SITE(18629)); Value st4_16624 = get(t28640, NM(121), SITE(18630)); Value time_16625 = get(t28640, NM(123), SITE(18631)); Value here3_16626 = get(t28640, NM(120), SITE(18632)); Value world_16627 = get(t28640, NM(119), SITE(18633)); Value carX_16628 = get(t28640, NM(1187), SITE(18634)); Value H6_16629 = ({ const Value t28641[] = {world_16627}; call(G.heavenOf_1440, undefined, t28641, uint32_t(1)); });
(void)({ const Value t28643 = K_16614; Value t28642 = get(t28643, NM(322), SITE(18635)); if (t28642.none()) { t28642 = Value((num(({ const Value t28644 = world_16627; ({ const Value t28645[] = {s2_16623}; invoke(t28644, NM(411), SITE(18637), t28645, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t28643, NM(322), t28642, SITE(18636)); } t28642; });
(void)({ const Value t28646 = H6_16629; ({ const Value t28647[] = {K_16614}; invoke(t28646, NM(1188), SITE(18638), t28647, uint32_t(1)); }); });
Value a2_16630 = get(get(H6_16629, NM(90), SITE(18639)), NM(95), SITE(18640)); Value cx_16631 = ({ Value t28648 = get(box10_16617, NM(7), SITE(18641)); add(t28648, Value((num(w_16619) / 2.0))); }); double sandy2_16632 = (1.0 - num(({ const Value t28649[] = {({ const Value t28650 = get(here3_16626, NM(189), SITE(18642)); truthy(t28650) ? t28650 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t28649, uint32_t(3)); }))); double clear2_16633 = ((1.0 - num(get(L3_16616, NM(1147), SITE(18643)))) * sandy2_16632); Value rain2_16634 = ({ const Value t28651 = get(here3_16626, NM(103), SITE(18644)); truthy(t28651) ? t28651 : Value(0.0); });
if ((clear2_16633 < 0.02)) {
{
(void)({ const Value t28652 = H6_16629; invoke(t28652, NM(1189), SITE(18645), nullptr, uint32_t(0)); });
return get(H6_16629, NM(90), SITE(18646));
}
}
if (less(get(get(H6_16629, NM(90), SITE(18647)), NM(1184), SITE(18648)), Value(0.02), 1)) {
(void)f1738(K_16614, (num(get(get(H6_16629, NM(90), SITE(18649)), NM(1184), SITE(18650))) * clear2_16633));
}
Value stay_16635 = get(st4_16624, NM(914), SITE(18651)); Value S03_16636 = (truthy(stay_16635) ? get(stay_16635, NM(77), SITE(18652)) : s2_16623); Value da_16637 = (truthy(stay_16635) ? get(stay_16635, NM(1190), SITE(18653)) : Value(0.0)); Value STILL_16638 = made(SHAPE(317), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_16640 = (num(w_16619) * 0.3); double up6_16641 = (((num(yh_16620) - num(get(box10_16617, NM(8), SITE(18654)))) / num(f3_16621)) * 1.16); double tall2_16643 = ({ const double t28656 = (({ double t28655 = f1727(up6_16641); less(Value(t28655), ({ const Value t28654 = get(H6_16629, NM(1001), SITE(18656)); !t28654.none() ? t28654 : Value((-1.0)); }), 1); }) ? f1727(up6_16641) : ({ Value t28653 = get(H6_16629, NM(1001), SITE(18655)); Jmin(num(t28653), f1727((up6_16641 * 1.15))); })); set(H6_16629, NM(1001), Value(t28656), SITE(18657)); t28656; });
Box* drawn2_16644 = box(Value(0.0));
(void)({ const Value t28657 = Value(array()); set(H6_16629, NM(1191), t28657, SITE(18658)); t28657; });
Value calm2_16645 = Value(array());
Value near13_16647 = ({ const Value t28660 = ({ const Value t28658 = G.ROWS2_1427; ({ const Value t28659[] = {Value(function(w1729, "", 1, {a2_16630}, 2))}; invoke(t28658, NM(52), SITE(18659), t28659, uint32_t(1)); }); }); ({ const Value t28661[] = {Value((-1.0))}; invoke(t28660, NM(53), SITE(18660), t28661, uint32_t(1)); }); });
(void)({ const Value t28662 = Value(array()); set(H6_16629, NM(1125), t28662, SITE(18661)); t28662; });
(void)f1716(K_16614, (num(({ const Value t28663[] = {Value(({ double t28665 = (({ Value t28664 = get(a2_16630, NM(1145), SITE(18662)); Jmax(num(t28664), num(get(a2_16630, NM(568), SITE(18663)))); }) * 1.1); (t28665 + (0.35 * num(get(a2_16630, NM(1146), SITE(18664))))); }))}; call(G.clamp4_222, undefined, t28663, uint32_t(1)); })) * clear2_16633), rain2_16634);
Box* SPOT2_16649 = box(STILL_16638);

for (Walk t28666(G.ROWS2_1427); t28666.next();) { Value r_16723 = t28666.now();
{ double gen_16724 = 0.0;
for (; ({ double t28669 = gen_16724; (t28669 < (truthy(({ const Value t28668 = stay_16635; !truthy(t28668) ? t28668 : Value(!truthy(get(r_16723, NM(1166), SITE(18665)))); })) ? 2.0 : 1.0)); }); (gen_16724 = (gen_16724 + 1.0))) {
{
Value am_16725 = element(a2_16630, get(r_16723, NM(56), SITE(18666)));
if (!less(am_16725, Value(0.015), 1)) {
continue;
}
bool plane2_16726 = !!truthy(get(r_16723, NM(1166), SITE(18667))); Value N8_16727 = (SPOT2_16649->v = f1726(r_16723, gen_16724, stay_16635, STILL_16638, da_16637, dz_16622, H6_16629));
if (truthy(({ const double t28671 = gen_16724; !truthy(t28671) ? Value(t28671) : Value((({ Value t28670 = get(N8_16727, NM(221), SITE(18668)); (num(t28670) * num(get(N8_16727, NM(168), SITE(18669)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16728 = (plane2_16726 ? Value((num(get(r_16723, NM(1166), SITE(18670))) / 0.3)) : get(N8_16727, NM(623), SITE(18671))); double m3_16729 = (num(f3_16621) / num(add(z_16728, dz_16622))); Value gap3_16730 = (plane2_16726 ? Value((({ Value t28672 = get(r_16723, NM(299), SITE(18672)); (num(t28672) * num(get(r_16723, NM(397), SITE(18673)))); }) * num(z_16728))) : get(r_16723, NM(303), SITE(18674))); double t1_16731 = (plane2_16726 ? ({ Value t28673 = element(get(r_16723, NM(122), SITE(18675)), 1.0); Jmax(num(t28673), (equal(get(r_16723, NM(56), SITE(18676)), TX(1604)) ? 0.0 : tall2_16643)); }) : 0.0); double wide4_16732 = (plane2_16726 ? ((num(get(r_16723, NM(299), SITE(18677))) * 2.0) * num(f3_16621)) : (num(element(get(r_16723, NM(4), SITE(18678)), 1.0)) * m3_16729)); double dr_16733 = ({ double t28682 = ({ double t28680 = ({ Value t28676 = ({ Value t28674 = get(H6_16629, NM(1192), SITE(18679)); element(t28674, get(r_16723, NM(1193), SITE(18680))); }); (num(t28676) * num(({ const Value t28675 = get(r_16723, NM(1194), SITE(18681)); truthy(t28675) ? t28675 : Value(1.0); }))); }); (t28680 + ({ double t28679 = (({ Value t28678 = get(st4_16624, NM(122), SITE(18682)); (num(t28678) * num((truthy(({ const Value t28677 = stay_16635; !truthy(t28677) ? t28677 : Value(!plane2_16726); })) ? Value((num(get(r_16723, NM(108), SITE(18683))) * 0.12)) : z_16728))); }) * 0.5); (t28679 * (truthy(get(r_16723, NM(1193), SITE(18684))) ? 1.0 : 0.8)); })); }); (t28682 + (num(gap3_16730) * num(({ const Value t28681[] = {get(H6_16629, NM(106), SITE(18685)), add(Value(3100.0), get(r_16723, NM(1186), SITE(18686)))}; call(G.hash_226, undefined, t28681, uint32_t(2)); })))); }); double more7_16734 = (1.0 + std::ceil(((((wide4_16732 * 0.5) + soon2_16640) / m3_16729) / num(gap3_16730))));
Value s1_16735 = add(S03_16636, (plane2_16726 ? Value((num(da_16637) * num(add(z_16728, dz_16622)))) : get(N8_16727, NM(112), SITE(18687)))); double i0_16736 = (std::floor((({ Value t28683 = add(s1_16735, Value(dr_16733)); (num(t28683) - ((num(carX_16628) - num(get(box10_16617, NM(7), SITE(18688)))) / m3_16729)); }) / num(gap3_16730))) - more7_16734); double i1_16737 = (std::ceil((num(({ Value t28684 = add(s1_16735, Value(dr_16733)); add(t28684, Value(((num(right_16618) - num(carX_16628)) / m3_16729))); })) / num(gap3_16730))) + more7_16734);
{ double i_16738 = i0_16736;
for (; (i_16738 <= i1_16737); (i_16738 = (i_16738 + 1.0))) {
{
double I2_16739 = ({ double t28686 = i_16738; (t28686 + (num(get(N8_16727, NM(115), SITE(18689))) * 7919.0)); }); bool heap5_16741 = (equal(get(r_16723, NM(56), SITE(18690)), TX(1603)) || equal(get(r_16723, NM(56), SITE(18691)), TX(1602))); double at14_16742 = ({ double t28689 = (i_16738 * num(gap3_16730)); (t28689 + (plane2_16726 ? 0.0 : ({ double t28688 = ((num(f1734(1.0, H6_16629, r_16723, I2_16739)) - 0.5) * num(gap3_16730)); (t28688 * num(({ const Value t28687 = get(r_16723, NM(1195), SITE(18692)); truthy(t28687) ? t28687 : Value((truthy(get(r_16723, NM(1196), SITE(18693))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16743 = (heap5_16741 ? ({ const Value t28690[] = {Value(0.35), Value(1.2), ({ const Value t28691[] = {({ const Value t28692[] = {get(H6_16629, NM(106), SITE(18694)), Value(3305.0), Value(((at14_16742 / 10500.0) + (num(z_16728) / 6100.0)))}; call(G.noise_227, undefined, t28692, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_225, undefined, t28691, uint32_t(3)); })}; call(G.mix3_223, undefined, t28690, uint32_t(3)); }) : Value(1.0)); double die2_16744 = ({ Value t28694 = f1734(0.0, H6_16629, r_16723, I2_16739); (num(t28694) / (num(({ const Value t28693 = get(r_16723, NM(60), SITE(18695)); truthy(t28693) ? t28693 : Value(1.0); })) * num(thick_16743))); });
if ((die2_16744 > 1.0)) {
continue;
}
Value X_16745 = add(carX_16628, Value((((at14_16742 - dr_16733) - num(s1_16735)) * m3_16729))); double come_16746 = ({ Value t28698 = (plane2_16726 ? ({ const Value t28695[] = {am_16725, Value((die2_16744 * 0.28)), Value(((die2_16744 * 0.28) + 0.42))}; call(G.ease_225, undefined, t28695, uint32_t(3)); }) : ({ const Value t28696[] = {Value((((num(am_16725) * 1.12) - die2_16744) / 0.16))}; call(G.clamp4_222, undefined, t28696, uint32_t(1)); })); (num(t28698) * (equal(get(r_16723, NM(56), SITE(18698)), TX(1592)) ? f1730(r_16723, X_16745, f1734(2.0, H6_16629, r_16723, I2_16739), near13_16647, f3_16621, dz_16622, H6_16629, st4_16624, stay_16635, S03_16636, carX_16628, a2_16630, STILL_16638, da_16637) : (truthy(({ const bool t28697 = heap5_16741; t28697 ? Value(t28697) : get(r_16723, NM(1196), SITE(18697)); })) ? f1728(X_16745, z_16728, get(r_16723, NM(56), SITE(18696)), calm2_16645, stay_16635) : 1.0))); });
if ((come_16746 <= 0.0)) {
continue;
}
double id_16747 = ((num(get(r_16723, NM(1186), SITE(18699))) * 1000000.0) + Jmod((Jmod(I2_16739, 100000.0) + 100000.0), 100000.0)); double seed2_16748 = double(i32((num(({ const Value t28699[] = {get(H6_16629, NM(106), SITE(18700)), add(Value(3190.0), get(r_16723, NM(1186), SITE(18701))), Value(I2_16739)}; call(G.hash_226, undefined, t28699, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16726) {
{
(void)({ Value t28702 = get(r_16723, NM(56), SITE(18702)); Value t28703 = get(r_16723, NM(1197), SITE(18703)); f1732(r_16723, t28702, id_16747, seed2_16748, z_16728, m3_16729, X_16745, Value(0.0), Value(0.0), Value(0.0), come_16746, t28703, ({ Obj* t28700 = object(6); t28700->put(NM(1138), element(get(r_16723, NM(122), SITE(18704)), 0.0)); t28700->put(NM(1139), Value(t1_16731)); t28700->put(NM(299), get(r_16723, NM(299), SITE(18705))); t28700->put(NM(177), ({ const Value t28701 = get(r_16723, NM(177), SITE(18706)); truthy(t28701) ? t28701 : Value(1.0); })); t28700->put(NM(503), Value(0.2)); copyInto(t28700, get(r_16723, NM(221), SITE(18707))); Value{t28700}; }), Value(wide4_16732), Value(t1_16731), f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
continue;
}
}
Value u_16749 = f1734(2.0, H6_16629, r_16723, I2_16739); Value ww_16750 = ((heap5_16741 || equal(get(r_16723, NM(56), SITE(18713)), TX(1598))) ? Value(({ Value t28705 = element(get(r_16723, NM(4), SITE(18708)), 0.0); (num(t28705) / (1.0 - (num(u_16749) * (1.0 - ({ Value t28704 = element(get(r_16723, NM(4), SITE(18709)), 0.0); (num(t28704) / num(element(get(r_16723, NM(4), SITE(18710)), 1.0))); }))))); })) : ({ const Value t28706[] = {element(get(r_16723, NM(4), SITE(18711)), 0.0), element(get(r_16723, NM(4), SITE(18712)), 1.0), Value(Jpow(num(u_16749), 1.5))}; call(G.mix3_223, undefined, t28706, uint32_t(3)); })); double hh_16751 = ({ Value t28709 = get(r_16723, NM(182), SITE(18714)); (num(t28709) * num((heap5_16741 ? ({ const Value t28707[] = {Value(0.72), Value(1.22), f1734(3.0, H6_16629, r_16723, I2_16739)}; call(G.mix3_223, undefined, t28707, uint32_t(3)); }) : (equal(get(r_16723, NM(56), SITE(18715)), TX(1598)) ? ({ const Value t28708[] = {Value(0.78), Value(1.16), f1734(3.0, H6_16629, r_16723, I2_16739)}; call(G.mix3_223, undefined, t28708, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16752 = ({ const Value t28710[] = {element(get(r_16723, NM(1198), SITE(18716)), 0.0), element(get(r_16723, NM(1198), SITE(18717)), 1.0), f1734(4.0, H6_16629, r_16723, I2_16739)}; call(G.mix3_223, undefined, t28710, uint32_t(3)); });
if (!truthy(get(r_16723, NM(1196), SITE(18718)))) {
{
(void)({ Value t28711 = get(r_16723, NM(56), SITE(18719)); double t28712 = (truthy(get(r_16723, NM(1001), SITE(18721))) ? (num(get(r_16723, NM(1001), SITE(18720))) / num(ww_16750)) : hh_16751); Value t28713 = get(r_16723, NM(1197), SITE(18722)); f1732(r_16723, t28711, id_16747, seed2_16748, z_16728, m3_16729, X_16745, ww_16750, Value(t28712), alt_16752, come_16746, t28713, ((equal(get(r_16723, NM(56), SITE(18723)), TX(1603)) && less(element(get(r_16723, NM(4), SITE(18724)), 0.0), Value(4000.0), 1)) ? made(SHAPE(318), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
continue;
}
}
bool cb_16753 = equal(get(r_16723, NM(56), SITE(18725)), TX(1592)); double half5_16754 = ((num(ww_16750) * m3_16729) * (cb_16753 ? 0.62 : 0.9));
if ((({ Value t28714 = add(X_16745, Value((half5_16754 * 4.0))); less(t28714, Value((num(get(box10_16617, NM(7), SITE(18726))) - soon2_16640)), 0); }) || ({ double t28715 = (num(X_16745) - (half5_16754 * 4.0)); less(Value(t28715), add(right_16618, Value(soon2_16640)), 1); }))) {
continue;
}
Value l_16755 = f1722(get(H6_16629, NM(106), SITE(18727)), r_16723, I2_16739, ww_16750);
Value old3_16757 = f1734(6.0, H6_16629, r_16723, I2_16739); double hour_16758 = Jmod((Jmod(num(get(st4_16624, NM(122), SITE(18728))), 24.0) + 24.0), 24.0); Value age2_16759 = (cb_16753 ? ({ const Value t28716[] = {({ Value t28722 = ({ const Value t28717[] = {Value(0.05), Value(1.15), ({ const Value t28718[] = {old3_16757, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t28719[] = {Value(hour_16758), Value(13.0), Value(17.0)}; call(G.ease_225, undefined, t28719, uint32_t(3)); })))))}; call(G.ease_225, undefined, t28718, uint32_t(3)); })}; call(G.mix3_223, undefined, t28717, uint32_t(3)); }); add(t28722, Value((0.85 * num(({ const Value t28720[] = {old3_16757, Value((0.97 - (0.3 * num(({ const Value t28721[] = {Value(hour_16758), Value(17.0), Value(20.5)}; call(G.ease_225, undefined, t28721, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_225, undefined, t28720, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t28716, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t28723 = l_16755; ({ const Value t28724[] = {Value(function(w1736, "", 2, {z_16728, f3_16621, dz_16622, r_16723, Value(id_16747), Value(seed2_16748), stay_16635, X_16745, Value(m3_16729), carX_16628, Value(at14_16742), Value(dr_16733), s2_16623, Value(come_16746), yh_16620, box10_16617, Value(soon2_16640), right_16618, here3_16626, Value(clear2_16633), L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, Value(reinterpret_cast<uint64_t>(SPOT2_16649), 0), Value(reinterpret_cast<uint64_t>(drawn2_16644), 0), time_16625, c2_16615}, 2))}; invoke(t28723, NM(21), SITE(18729), t28724, uint32_t(1)); }); });
(void)({ Value t28725 = get(r_16723, NM(56), SITE(18730)); Value t28726 = get(r_16723, NM(1197), SITE(18731)); f1732(r_16723, t28725, id_16747, seed2_16748, z_16728, m3_16729, X_16745, ww_16750, Value(hh_16751), alt_16752, come_16746, t28726, (cb_16753 ? made(SHAPE(319), {Value(1.0), age2_16759}) : ({ 0.0; undefined; })), undefined, undefined, f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
(void)({ const Value t28727 = l_16755; ({ const Value t28728[] = {Value(function(w1737, "", 2, {z_16728, f3_16621, dz_16622, r_16723, Value(id_16747), Value(seed2_16748), stay_16635, X_16745, Value(m3_16729), carX_16628, Value(at14_16742), Value(dr_16733), s2_16623, Value(come_16746), yh_16620, box10_16617, Value(soon2_16640), right_16618, here3_16626, Value(clear2_16633), L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, Value(reinterpret_cast<uint64_t>(SPOT2_16649), 0), Value(reinterpret_cast<uint64_t>(drawn2_16644), 0), time_16625, c2_16615}, 2))}; invoke(t28727, NM(21), SITE(18732), t28728, uint32_t(1)); }); });
(void)({ const Value t28729 = calm2_16645; ({ const Value t28730[] = {listed({add(X_16745, Value((cb_16753 ? ((num(ww_16750) * m3_16729) * 0.1) : 0.0))), Value((half5_16754 * (cb_16753 ? 1.25 : 1.5))), z_16728, Value((come_16746 * (cb_16753 ? 1.0 : 0.55)))})}; invoke(t28729, NM(2), SITE(18733), t28730, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t28731 = 1.0; set(c2_16615, NM(45), Value(t28731), SITE(18734)); t28731; });
(void)({ const Value t28732 = drawn2_16644->v; set(H6_16629, NM(1199), t28732, SITE(18735)); t28732; });
(void)({ const Value t28733 = H6_16629; invoke(t28733, NM(1189), SITE(18736), nullptr, uint32_t(0)); });
return get(H6_16629, NM(90), SITE(18737));
}
// function 51996
Value w1781(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_17068 = c.fn->held_()[0];  Value p2_17087 = c[0]; 
return ({ const Value t29477[] = {p2_17087, Value(0.05), Value(less(hot3_17068, Value(0.7), 1))}; call(G.spud_1570, undefined, t29477, uint32_t(3)); });
}
// shape11 52355
Value f1800(Value l_17190, Value c2_17132) { 
return ({ const Value t29929 = l_17190; ({ const Value t29930[] = {Value(function(w1801, "", 2, {c2_17132}, 2))}; invoke(t29929, NM(21), SITE(19440), t29930, uint32_t(1)); }); });
}
// function 53236
Value w1901(const Call& c) { (void)c;   const Value mid5_17759 = c.fn->held_()[0]; const Value Q2_17733 = c.fn->held_()[1]; const Value e_17850 = c.fn->held_()[2];  Value i_17851 = c[0]; 
return Value(({ double t30813 = f1894(element(Q2_17733, i_17851)); (t30813 + (num(e_17850) * Jmax(0.16, (num(get(element(Q2_17733, i_17851), NM(1308), SITE(20043))) * 0.36)))); }));
}
// function 53261
Value w1912(const Call& c) { (void)c;   const Value z0_17873 = c.fn->held_()[0]; const Value Q2_17733 = c.fn->held_()[1]; const Value c2_17721 = c.fn->held_()[2]; const Value PX_17722 = c.fn->held_()[3]; const Value X02_17735 = c.fn->held_()[4]; const Value dX_17737 = c.fn->held_()[5]; const Value PY_17723 = c.fn->held_()[6]; const Value P14_17738 = c.fn->held_()[7]; const double a2_17875 = num(c.fn->held_()[8]);  Value i_17879 = c[0]; Value n3_17880 = c[1]; 
Value z_17881 = ({ const Value t30832[] = {element(Q2_17733, i_17879)}; call(z0_17873, undefined, t30832, uint32_t(1)); });
(void)({ const Value t30833 = c2_17721; const Value t30834 = element(t30833, (truthy(n3_17880) ? TX(102) : TX(103))); ({ const Value t30835[] = {({ const Value t30836[] = {add(X02_17735, Value((num(i_17879) * num(dX_17737)))), z_17881}; call(PX_17722, undefined, t30836, uint32_t(2)); }), ({ const Value t30837[] = {add(element(P14_17738, i_17879), Value(a2_17875)), z_17881}; call(PY_17723, undefined, t30837, uint32_t(2)); })}; call(t30834, t30833, t30835, uint32_t(2)); }); });
return undefined;
}
// R3 55290
Value f1978(double n3_18874, Value world_18575, Box* i_18852) { Globals& G = *now_; 
return ({ const Value t33532[] = {get(world_18575, NM(106), SITE(21692)), Value((912.0 + n3_18874)), i_18852->v}; call(G.hash_226, undefined, t33532, uint32_t(3)); });
}
// function 58477
Value w2179(const Call& c) { (void)c;   Box* o_20408 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20409 = c.fn->held_()[1]; const Value H6_20410 = c.fn->held_()[2]; const Value beam2_20411 = c.fn->held_()[3]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18575 = c.fn->held_()[6]; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18576 = c.fn->held_()[25]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_18574 = c.fn->held_()[32]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2180(o_20408->v, z_20409, H6_20410, beam2_20411, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, c2_18573, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
// function 55550
Value w2272(const Call& c) { (void)c;   Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20899 = c[0]; 
return ({ const Value t38791 = get(element(RG_18587->v, q2_20899), NM(459), SITE(24750)); !truthy(t38791) ? t38791 : get(element(RG_18587->v, q2_20899), NM(421), SITE(24751)); });
}
// function 58980
Value w2328(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_21175 = c.fn->held_()[0]; const Value reach7_21168 = c.fn->held_()[1];  Value q2_21198 = c[0]; const Value t39070 = listOf(c[1]); Value p2_21199 = element(t39070, 0.0); Value r_21200 = element(t39070, 1.0); Value e_21201 = element(t39070, 2.0); 
return add(q2_21198, Value((num(e_21201) * num(({ const Value t39071[] = {Value((1.15 - ({ double t39072 = std::fabs((num(p2_21199) - num(mid5_21175))); (t39072 / (0.45 * num(add(r_21200, reach7_21168)))); })))}; call(G.clamp4_222, undefined, t39071, uint32_t(1)); })))));
}
// function 60259
Value w2366(const Call& c) { (void)c;   const Value c2_21366 = c.fn->held_()[0];  Value p_21386 = c[0]; Value n3_21387 = c[1]; 
return ({ const Value t39566 = c2_21366; const Value t39567 = element(t39566, (truthy(n3_21387) ? TX(102) : TX(103))); ({ Arr* t39568 = array(1); spread(t39568, p_21386); const Value t39568r = call(t39567, t39566, t39568->a, uint32_t(t39568->n)); keep(t39568); t39568r; }); });
}
// low_ 62424
Value f2411(double b_21674, Value feet3_21668, Value Rw_21667, Value K_21649, Value n3_21650, Value z_21651) { 
Value v_21675 = ({ const Value t40137 = feet3_21668; ({ const Value t40138[] = {Value(b_21674)}; invoke(t40137, NM(176), SITE(25706), t40138, uint32_t(1)); }); });
if (({ Value t40139 = v_21675; equal(t40139, ({ 0.0; undefined; })); })) {
{
(void)(v_21675 = Value(1000000000.0));
{ double e_21676 = (-40.0);
for (; (e_21676 <= 40.0); (void)(e_21676 = (e_21676 + 5.0))) {
(void)(v_21675 = Value(({ Value t40144 = v_21675; Jmin(num(t40144), num(({ Value t40143 = get(Rw_21667, NM(182), SITE(25707)); element(t40143, ({ const Value t40141 = get(K_21649, NM(78), SITE(25708)); ({ const Value t40142[] = {n3_21650, get(K_21649, NM(181), SITE(25709)), Value(((b_21674 * 32.0) + e_21676))}; invoke(t40141, NM(1380), SITE(25710), t40142, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t40145 = feet3_21668; ({ const Value t40146[] = {Value(b_21674), (v_21675 = Value(({ Value t40150 = add(get(K_21649, NM(612), SITE(25711)), Value(3.0)); Jmax(num(t40150), ({ Value t40149 = get(K_21649, NM(294), SITE(25712)); Jmin(num(t40149), num(({ const Value t40147 = K_21649; ({ const Value t40148[] = {v_21675, z_21651}; invoke(t40147, NM(297), SITE(25713), t40148, uint32_t(2)); }); }))); })); })))}; invoke(t40145, NM(179), SITE(25714), t40146, uint32_t(2)); }); });
}
}
return v_21675;
}
// r 64341
Value f2494(double n3_22301, double s2_22291) { Globals& G = *now_; 
return ({ const Value t41369[] = {Value(s2_22291), Value(n3_22301)}; call(G.hash_226, undefined, t41369, uint32_t(2)); });
}
// function 64713
Value w2538(const Call& c) { (void)c;   const double X_22526 = num(c.fn->held_()[0]); const double G16_22520 = num(c.fn->held_()[1]);  Value t_22529 = c[0]; 
return Value(((equal(get(t_22529, NM(56), SITE(26742)), TX(52)) && less(Value(X_22526), add(get(t_22529, NM(77), SITE(26743)), Value(60.0)), 1)) && ((X_22526 + G16_22520) < (num(get(t_22529, NM(75), SITE(26744))) - 60.0))));
}
// haul 67152
Value f2554(Value P14_22682, Value x_22683, double y_22684, double d_22685, bool full_22686) { 
Value q2_22687 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_22686) {
(void)({ const Value t42185 = P14_22682; ({ const Value t42186[] = {f2555(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_22683, d_22685, y_22684), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t42185, NM(245), SITE(26930), t42186, uint32_t(2)); }); });
}
(void)({ const Value t42187 = P14_22682; ({ const Value t42188[] = {f2555(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_22683, d_22685, y_22684), q2_22687}; invoke(t42187, NM(245), SITE(26931), t42188, uint32_t(2)); }); });
(void)({ const Value t42189 = P14_22682; ({ const Value t42190[] = {f2555(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_22683, d_22685, y_22684), q2_22687}; invoke(t42189, NM(245), SITE(26932), t42190, uint32_t(2)); }); });
(void)({ const Value t42191 = P14_22682; ({ const Value t42192[] = {f2555(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_22683, d_22685, y_22684), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t42191, NM(245), SITE(26933), t42192, uint32_t(2)); }); });
(void)({ const Value t42193 = P14_22682; ({ const Value t42194[] = {f2555(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_22683, d_22685, y_22684), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t42193, NM(245), SITE(26934), t42194, uint32_t(3)); }); });
for (Walk t42195(listed({Value((-3.6)), Value(3.8)})); t42195.next();) { Value a2_22692 = t42195.now();
{
(void)({ const Value t42196 = P14_22682; ({ const Value t42197[] = {add(x_22683, Value((num(a2_22692) * d_22685))), Value((y_22684 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t42196, NM(231), SITE(26935), t42197, uint32_t(4)); }); });
(void)({ const Value t42198 = P14_22682; ({ const Value t42199[] = {add(x_22683, Value((num(a2_22692) * d_22685))), Value((y_22684 + 1.75)), Value(0.8), q2_22687}; invoke(t42198, NM(231), SITE(26936), t42199, uint32_t(4)); }); });
}
}
(void)({ const Value t42200 = P14_22682; ({ const Value t42201[] = {add(x_22683, Value((6.4 * d_22685))), Value((y_22684 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t42200, NM(257), SITE(26937), t42201, uint32_t(4)); }); });
(void)({ const Value t42202 = P14_22682; ({ const Value t42203[] = {add(x_22683, Value((7.4 * d_22685))), Value((y_22684 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t42202, NM(259), SITE(26938), t42203, uint32_t(5)); }); });
return undefined;
}
// function 69130
Value w2567(const Call& c) { (void)c;     Value __22758 = c[0]; Value e_22759 = c[1]; 
return listed({listed({Value((num(e_22759) * 1.06)), Value(3.2)}), listed({Value((num(e_22759) * 1.06)), Value(4.1)})});
}
// rail 69290
Value f2582(Value K_22861) { Globals& G = *now_; 
double z_22862 = 98.0; double m3_22864 = ({ Value t42624 = get(K_22861, NM(181), SITE(27208)); (num(t42624) / num(add(Value(z_22862), get(K_22861, NM(285), SITE(27209))))); }); Value xl_22865 = ({ const Value t42625 = K_22861; ({ const Value t42626[] = {get(K_22861, NM(77), SITE(27210)), Value(z_22862)}; invoke(t42625, NM(296), SITE(27211), t42626, uint32_t(2)); }); }); double Xa_22866 = ({ Value t42627 = get(K_22861, NM(77), SITE(27212)); (num(t42627) - (((num(xl_22865) - num(get(get(K_22861, NM(82), SITE(27213)), NM(7), SITE(27214)))) + 20.0) / m3_22864)); }); Value Xb_22867 = ({ Value t42628 = get(K_22861, NM(77), SITE(27215)); add(t42628, Value(((num(add(get(K_22861, NM(300), SITE(27216)), Value(20.0))) - num(xl_22865)) / m3_22864))); });
Value t_22868 = ({ const Value t42629 = get(K_22861, NM(197), SITE(27217)); ({ const Value t42630[] = {Value(function(w2584, "", 1, {Value(Xa_22866), Xb_22867}, 2))}; invoke(t42629, NM(355), SITE(27218), t42630, uint32_t(1)); }); });
if ((!truthy(t_22868) || !truthy(f2583((num(({ Value t42631 = get(t_22868, NM(77), SITE(27219)); add(t42631, get(t_22868, NM(75), SITE(27220))); })) / 2.0), K_22861)))) {
return undefined;
}
double a2_22869 = Jmax(Xa_22866, num(add(get(t_22868, NM(77), SITE(27221)), Value(260.0)))); double b_22870 = Jmin(num(Xb_22867), (num(get(t_22868, NM(75), SITE(27222))) - 260.0));
if ((b_22870 <= a2_22869)) {
return undefined;
}
Value hid_22871 = Value(function(w2585, "hid", 1, {K_22861}, 2)); Value P14_22873 = f126(K_22861, made(SHAPE(33), {({ const Value t42632 = K_22861; ({ const Value t42633[] = {get(K_22861, NM(77), SITE(27223)), Value(z_22862)}; invoke(t42632, NM(296), SITE(27224), t42633, uint32_t(2)); }); }), ({ const Value t42634 = K_22861; ({ const Value t42635[] = {({ const Value t42636 = get(K_22861, NM(119), SITE(27225)); ({ const Value t42637[] = {get(K_22861, NM(77), SITE(27226))}; invoke(t42636, NM(40), SITE(27227), t42637, uint32_t(1)); }); }), Value(z_22862)}; invoke(t42634, NM(297), SITE(27228), t42635, uint32_t(2)); }); }), Value(m3_22864), ({ const Value t42638[] = {K_22861, Value(z_22862)}; call(G.near23_1823, undefined, t42638, uint32_t(2)); }), ({ const Value t42639 = K_22861; ({ const Value t42640[] = {get(K_22861, NM(48), SITE(27229)), Value(0.5)}; invoke(t42639, NM(233), SITE(27230), t42640, uint32_t(2)); }); }), Value(function(w2588, "r", 0, {}, 2))}), undefined); Value q2_22874 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_22871; undefined; });
double n3_22876 = std::ceil(((b_22870 - a2_22869) / 10.0)); Value l_22877 = ({ const Value t42641[] = {Value(n3_22876), Value(function(w2590, "", 1, {Value(a2_22869), Value(b_22870)}, 2))}; call(G.ring_2093, undefined, t42641, uint32_t(2)); });
{ double X_22887 = (std::ceil((a2_22869 / 32.0)) * 32.0);
for (; (X_22887 < b_22870); (void)(X_22887 = (X_22887 + 32.0))) {
(void)({ const Value t42643 = P14_22873; ({ const Value t42644[] = {listed({listed({Value((({ double t42645 = X_22887; (t42645 - num(get(K_22861, NM(77), SITE(27231)))); }) - 0.55)), Value((f2589(Value(X_22887), K_22861) - 2.0))}), listed({Value((({ double t42646 = X_22887; (t42646 - num(get(K_22861, NM(77), SITE(27232)))); }) - 0.55)), Value((({ double t42647 = f2589(Value(X_22887), K_22861); (t42647 + f2587(Value(X_22887), K_22861)); }) - 1.2))}), listed({Value((({ double t42648 = X_22887; (t42648 - num(get(K_22861, NM(77), SITE(27233)))); }) + 0.55)), Value((({ double t42649 = f2589(Value(X_22887), K_22861); (t42649 + f2587(Value(X_22887), K_22861)); }) - 1.2))}), listed({Value((({ double t42650 = X_22887; (t42650 - num(get(K_22861, NM(77), SITE(27234)))); }) + 0.55)), Value((f2589(Value(X_22887), K_22861) - 2.0))})}), q2_22874}; invoke(t42643, NM(245), SITE(27235), t42644, uint32_t(2)); }); });
} }
(void)({ const Value t42651 = P14_22873; ({ const Value t42652[] = {({ Arr* t42653 = array(2); spread(t42653, ({ const Value t42654 = l_22877; ({ const Value t42655[] = {Value(function(w2591, "", 1, {K_22861}, 2))}; invoke(t42654, NM(16), SITE(27236), t42655, uint32_t(1)); }); })); spread(t42653, ({ const Value t42658 = ({ const Value t42657 = ({ const Value t42656 = l_22877; invoke(t42656, NM(211), SITE(27237), nullptr, uint32_t(0)); }); invoke(t42657, NM(201), SITE(27238), nullptr, uint32_t(0)); }); ({ const Value t42659[] = {Value(function(w2592, "", 1, {K_22861}, 2))}; invoke(t42658, NM(16), SITE(27239), t42659, uint32_t(1)); }); })); Value{t42653}; }), q2_22874}; invoke(t42651, NM(245), SITE(27240), t42652, uint32_t(2)); }); });
for (Walk t42660(listed({listed({add(get(t_22868, NM(77), SITE(27241)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_22868, NM(75), SITE(27242))) - 260.0)), Value((-1.0))})})); t42660.next();) { const Value t42661 = listOf(t42660.now()); Value X_22890 = element(t42661, 0.0); Value d_22891 = element(t42661, 1.0);
if ((less(X_22890, Value((Xa_22866 - 30.0)), 1) && less(X_22890, add(Xb_22867, Value(30.0)), 0))) {
{
double x_22892 = ({ double t42662 = (num(X_22890) - num(get(K_22861, NM(77), SITE(27243)))); (t42662 + (less(d_22891, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_22893 = f2589(X_22890, K_22861);
(void)({ const Value t42663 = P14_22873; ({ const Value t42664[] = {Value(x_22892), Value((y_22893 - 2.0)), Value(18.0), Value((f2587(X_22890, K_22861) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t42663, NM(82), SITE(27244), t42664, uint32_t(5)); }); });
(void)({ const Value t42665 = P14_22873; ({ const Value t42666[] = {Value((x_22892 - 1.0)), Value(((y_22893 + f2587(X_22890, K_22861)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t42665, NM(82), SITE(27245), t42666, uint32_t(5)); }); });
(void)({ const Value t42667 = P14_22873; ({ const Value t42668[] = {listed({listed({listed({Value((x_22892 + 1.0)), Value(((y_22893 + f2587(X_22890, K_22861)) - 1.6))}), listed({Value((x_22892 + 1.0)), Value(((y_22893 + f2587(X_22890, K_22861)) + 2.8))})}), listed({listed({Value((x_22892 + 17.0)), Value(((y_22893 + f2587(X_22890, K_22861)) - 1.6))}), listed({Value((x_22892 + 17.0)), Value(((y_22893 + f2587(X_22890, K_22861)) + 2.8))})})}), get(P14_22873, NM(239), SITE(27246)), Value(1.2)}; invoke(t42667, NM(246), SITE(27247), t42668, uint32_t(3)); }); });
(void)({ const Value t42669 = P14_22873; ({ const Value t42670[] = {Value((x_22892 + 1.4)), Value((y_22893 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(432), {Value(0.8)})}; invoke(t42669, NM(254), SITE(27248), t42670, uint32_t(10)); }); });
}
}
}
double c2_22878 = (num(({ Value t42671 = get(t_22868, NM(77), SITE(27249)); add(t42671, get(t_22868, NM(75), SITE(27250))); })) / 2.0); double way3_22879 = (({ Value t42672 = get(t_22868, NM(75), SITE(27251)); (num(t42672) - num(get(t_22868, NM(77), SITE(27252)))); }) + 500.0);
for (Walk t42673(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t42673.next();) { const Value t42674 = listOf(t42673.now()); Value dir_22894 = element(t42674, 0.0); Value ph_22895 = element(t42674, 1.0);
{
Value X_22896 = add(Value(c2_22878), ({ const Value t42675[] = {K_22861, Value(way3_22879), Value(14.0), ph_22895, dir_22894}; call(G.run_400, undefined, t42675, uint32_t(5)); }));
if (((less(X_22896, Value((a2_22869 - 30.0)), 0) || less(X_22896, Value((b_22870 + 30.0)), 1)) || ({ double t42677 = std::fabs((num(X_22896) - c2_22878)); (t42677 > ((({ Value t42676 = get(t_22868, NM(75), SITE(27253)); (num(t42676) - num(get(t_22868, NM(77), SITE(27254)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_22897 = 0.0;
for (; (e_22897 < 4.0); (e_22897 = (e_22897 + 1.0))) {
{
double x_22898 = ({ double t42679 = (num(X_22896) - num(get(K_22861, NM(77), SITE(27255)))); (t42679 + ((e_22897 - 1.5) * 9.6)); }); double y_22899 = (({ double t42680 = f2589(X_22896, K_22861); (t42680 + f2587(X_22896, K_22861)); }) - 0.9); double w_22900 = 9.2;
(void)({ const Value t42681 = P14_22873; ({ const Value t42682[] = {listed({listed({Value((x_22898 - (w_22900 / 2.0))), Value(y_22899)}), listed({Value(((x_22898 - (w_22900 / 2.0)) - ((less(dir_22894, Value(0.0), 0) && !truthy(e_22897)) ? 1.6 : 0.0))), Value((y_22899 + 1.6))}), listed({Value((x_22898 - (w_22900 / 2.0))), Value((y_22899 + 3.7))}), listed({Value((x_22898 + (w_22900 / 2.0))), Value((y_22899 + 3.7))}), listed({Value(((x_22898 + (w_22900 / 2.0)) + ((less(dir_22894, Value(0.0), 1) && (e_22897 == 3.0)) ? 1.6 : 0.0))), Value((y_22899 + 1.6))}), listed({Value((x_22898 + (w_22900 / 2.0))), Value(y_22899)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t42681, NM(245), SITE(27256), t42682, uint32_t(2)); }); });
(void)({ const Value t42683 = P14_22873; ({ const Value t42684[] = {Value(((x_22898 - (w_22900 / 2.0)) + 0.5)), Value((y_22899 + 1.7)), Value((w_22900 - 1.0)), Value(1.3), ({ const Value t42685 = K_22861; ({ const Value t42686[] = {({ const Value t42687 = K_22861; ({ const Value t42688[] = {({ const Value t42689 = get(K_22861, NM(171), SITE(27257)); ({ const Value t42690[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t42689, NM(267), SITE(27258), t42690, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t42691 = get(K_22861, NM(171), SITE(27259)); ({ const Value t42692[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t42691, NM(101), SITE(27260), t42692, uint32_t(4)); }); }))))}; invoke(t42687, NM(234), SITE(27261), t42688, uint32_t(3)); }); })}; invoke(t42685, NM(233), SITE(27262), t42686, uint32_t(1)); }); }), Value(false)}; invoke(t42683, NM(82), SITE(27263), t42684, uint32_t(6)); }); });
(void)({ const Value t42693 = P14_22873; ({ const Value t42694[] = {Value((x_22898 - (w_22900 / 2.0))), Value((y_22899 + 0.7)), Value(w_22900), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t42693, NM(82), SITE(27264), t42694, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 70836
Value w2623(const Call& c) { (void)c;   const Value z_23121 = c.fn->held_()[0]; const Value K_23119 = c.fn->held_()[1];  Value X12_23131 = c[0]; 
return (less(z_23121, Value(52.0), 1) ? ({ const Value t43202 = get(K_23119, NM(78), SITE(27556)); ({ const Value t43203[] = {X12_23131, z_23121}; invoke(t43202, NM(53), SITE(27557), t43203, uint32_t(2)); }); }) : ({ const Value t43204 = get(K_23119, NM(119), SITE(27558)); ({ const Value t43205[] = {X12_23131}; invoke(t43204, NM(40), SITE(27559), t43205, uint32_t(1)); }); }));
}
// fronts6 71666
Value f2635(Value K_23170) { Globals& G = *now_; 
const Value t43349 = K_23170; needObject(t43349); Value world_23171 = get(t43349, NM(119), SITE(27629)); Value right_23172 = get(t43349, NM(300), SITE(27630)); Value box10_23173 = get(t43349, NM(82), SITE(27631)); Value PX_23174 = get(t43349, NM(296), SITE(27632)); Value PY_23175 = get(t43349, NM(297), SITE(27633)); Value f3_23176 = get(t43349, NM(181), SITE(27634)); Value dz_23177 = get(t43349, NM(285), SITE(27635)); Value s2_23178 = get(t43349, NM(77), SITE(27636)); Value around_23179 = get(t43349, NM(197), SITE(27637)); Value clearOf_23180 = get(t43349, NM(305), SITE(27638)); double z_23181 = 60.0; double m3_23182 = (num(f3_23176) / num(add(Value(z_23181), dz_23177))); double G16_23183 = 13.0; double a2_23184 = std::floor(((num(s2_23178) - ((({ Value t43351 = ({ const Value t43350[] = {s2_23178, Value(z_23181)}; call(PX_23174, undefined, t43350, uint32_t(2)); }); (num(t43351) - num(get(box10_23173, NM(7), SITE(27639)))); }) + 70.0) / m3_23182)) / G16_23183)); double b_23185 = std::ceil((num(add(s2_23178, Value((((num(right_23172) - num(({ const Value t43352[] = {s2_23178, Value(z_23181)}; call(PX_23174, undefined, t43352, uint32_t(2)); }))) + 20.0) / m3_23182)))) / G16_23183)); Value mat5_23186 = ({ const Value t43353[] = {K_23170}; call(G.near5_1890, undefined, t43353, uint32_t(1)); }); Value ink_23187 = ({ const Value t43354 = K_23170; ({ const Value t43355[] = {get(K_23170, NM(48), SITE(27640)), Value(0.75)}; invoke(t43354, NM(233), SITE(27641), t43355, uint32_t(2)); }); });
(void)({ const double t43356 = 1.0; set(get(K_23170, NM(128), SITE(27642)), NM(162), Value(t43356), SITE(27643)); t43356; });
(void)({ const Value t43357 = ink_23187; set(get(K_23170, NM(128), SITE(27644)), NM(158), t43357, SITE(27645)); t43357; });
{ Box* i_23188 = box(Value(a2_23184));
for (bool t43358 = false;; t43358 = true) { if (t43358) { i_23188 = box(i_23188->v); (i_23188->v = Value((num(i_23188->v) + 1.0)));
 } if (!less(i_23188->v, Value(b_23185), 2)) break;
{
double X_23189 = (num(i_23188->v) * G16_23183); Value r_23190 = Value(function(w2636, "r", 1, {world_23171, Value(reinterpret_cast<uint64_t>(i_23188), 0)}, 2)); Value t_23191 = ({ const Value t43359[] = {K_23170, Value(X_23189)}; call(G.homeAt_310, undefined, t43359, uint32_t(2)); });
if (truthy(({ const bool t43363 = (!truthy(t_23191) || !truthy(({ const Value t43360[] = {Value((X_23189 + 6.0)), Value(22.0)}; call(clearOf_23180, undefined, t43360, uint32_t(2)); }))); t43363 ? Value(t43363) : ({ const Value t43361 = around_23179; ({ const Value t43362[] = {Value(function(w2637, "", 1, {Value(X_23189)}, 2))}; invoke(t43361, NM(55), SITE(27646), t43362, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23192 = ({ const Value t43364[] = {K_23170, ({ const Value t43365[] = {Value(X_23189), Value(z_23181)}; call(PX_23174, undefined, t43365, uint32_t(2)); }), add(({ const Value t43366[] = {({ const Value t43367 = world_23171; ({ const Value t43368[] = {Value((X_23189 + 5.0))}; invoke(t43367, NM(40), SITE(27647), t43368, uint32_t(1)); }); }), Value(z_23181)}; call(PY_23175, undefined, t43366, uint32_t(2)); }), Value(2.0)), Value(m3_23182), ink_23187}; call(G.pen4_1892, undefined, t43364, uint32_t(5)); });
if (truthy(({ const double t43369 = double(i32(num(i_23188->v)) & i32(1.0)); !truthy(t43369) ? Value(t43369) : Value(less(f2636(Value(0.0), world_23171, i_23188), Value(0.68), 1)); }))) {
{
(void)({ Value t43372 = (less(f2636(Value(20.0), world_23171, i_23188), Value(0.5), 0) ? TX(1978) : TX(1979)); double t43373 = (7.0 + (2.0 * num(f2636(Value(21.0), world_23171, i_23188)))); Value t43374 = i_23188->v; Value t43375 = ({ 0.0; undefined; }); f2608(K_23170, t43372, Value((X_23189 + 6.0)), Value(z_23181), Value(t43373), t43374, mat5_23186, t43375, ({ const Value t43370 = P14_23192; ({ const Value t43371[] = {Value(0.0)}; invoke(t43370, NM(241), SITE(27648), t43371, uint32_t(1)); }); })); });
(void)({ const Value t43376[] = {K_23170, ({ const Value t43377[] = {K_23170, i_23188->v, Value((-2.0))}; call(G.day10_2144, undefined, t43377, uint32_t(3)); }), Value(function(w2638, "", 0, {K_23170, P14_23192, Value(X_23189), Value(z_23181), Value(reinterpret_cast<uint64_t>(i_23188), 0)}, 2))}; call(G.show_2146, undefined, t43376, uint32_t(3)); });
continue;
}
}
(void)f2626(K_23170, P14_23192, r_23190, mat5_23186, num(i_23188->v));
}
} }
return undefined;
}
Value w2635(const Call& c) { (void)c;  return Value(f2635(c[0])); }
// ok2 73610
bool f2759(double X_24161, Value K_24142) { 
return less(({ const Value t45290 = get(K_24142, NM(119), SITE(28871)); ({ const Value t45291[] = {Value(X_24161), Value(function(w2760, "", 1, {}, 2))}; invoke(t45290, NM(302), SITE(28872), t45291, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 77644
Value w2873(const Call& c) { (void)c;   const double X_25281 = num(c.fn->held_()[0]); const double G16_25259 = num(c.fn->held_()[1]); const Value rooms2_25262 = c.fn->held_()[2];  Value q2_25287 = c[0]; 
return Value(((equal(get(q2_25287, NM(56), SITE(30177)), TX(172)) && less(get(q2_25287, NM(108), SITE(30178)), Value(90.0), 0)) && ({ double t47762 = std::fabs(((X_25281 + (G16_25259 / 2.0)) - num(get(q2_25287, NM(77), SITE(30179))))); less(Value(t47762), add(({ const Value t47761 = element(rooms2_25262, get(q2_25287, NM(85), SITE(30180))); truthy(t47761) ? t47761 : Value(11.0); }), Value((G16_25259 / 2.0))), 0); })));
}
// function 83368
Value w2920(const Call& c) { (void)c;   const Value dim12_25755 = c.fn->held_()[0]; const Value c2_25754 = c.fn->held_()[1];  Value p_25758 = c[0]; Value v_25759 = c[1]; Value t48690 = c[2]; if (t48690.undef()) t48690 = Value(true); Value s2_25760 = t48690; 
(void)({ const Value t48692 = ({ const Value t48691[] = {v_25759}; call(dim12_25755, undefined, t48691, uint32_t(1)); }); set(c2_25754, NM(25), t48692, SITE(30771)); t48692; });
(void)({ const Value t48693 = c2_25754; ({ const Value t48694[] = {p_25758}; invoke(t48693, NM(161), SITE(30772), t48694, uint32_t(1)); }); });
if (truthy(s2_25760)) {
(void)({ const Value t48695 = c2_25754; ({ const Value t48696[] = {p_25758}; invoke(t48695, NM(163), SITE(30773), t48696, uint32_t(1)); }); });
}
return undefined;
}
// function 83527
Value w2941(const Call& c) { (void)c;   const double a2_25893 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]);  Value __25910 = c[0]; Value e_25911 = c[1]; 
return Value(((a2_25893 - 0.5) + ((num(e_25911) * (w_25894 + 1.0)) / 4.0)));
}
// function 89527
Value w3110(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 39.7, (-2.9), 90.0, (0.5 * S37_27129), 4.0, ({ Obj* t52126 = object(4); copyInto(t52126, st4_27115); t52126->put(NM(336), Value(true)); t52126->put(NM(1604), Value(0.2)); t52126->put(NM(1605), Value(0.1)); Value{t52126}; }));
}
// look 89531
Value w3114(const Call& c) { (void)c;     Value id_27225 = c[0]; 
return ({ Obj* t52132 = object(6); copyInto(t52132, f3067(id_27225)); t52132->put(NM(141), ({ Value t52133 = listed({TX(2130), TX(2131), TX(2116)}); element(t52133, Jmod(num(id_27225), 3.0)); })); t52132->put(NM(138), Value(0.0)); t52132->put(NM(145), Value(0.0)); t52132->put(NM(147), Value(0.0)); t52132->put(NM(135), Value(0.97)); Value{t52132}; });
}
// function 89567
Value w3124(const Call& c) { (void)c;   const double end_27260 = num(c.fn->held_()[0]);  Value p_27263 = c[0]; 
return listed({Value((num(element(p_27263, 0.0)) * end_27260)), element(p_27263, 1.0)});
}
// squeeze2 90834
double f3256(double az_28140, double k_28141, double view10_28135) { Globals& G = *now_; if (missing(k_28141)) k_28141 = 0.3; 
double d_28142 = (az_28140 - view10_28135);
(void)(d_28142 = ({ double t54291 = d_28142; (t54291 - ({ double t54290 = G.TAU48_2785; (t54290 * Jround(({ double t54289 = d_28142; (t54289 / G.TAU48_2785); }))); })); }));
return (view10_28135 + (d_28142 * k_28141));
}
// el2 92869
Value f3342(double k_28884, double ox_28885, double oy_28886, Value c2_28858, Value l_28868) { Globals& G = *now_; 
(void)({ const Value t55922 = c2_28858; invoke(t55922, NM(159), SITE(35121), nullptr, uint32_t(0)); });
for (Walk t55923(l_28868); t55923.next();) { const Value t55924 = listOf(t55923.now()); Value x_28887 = element(t55924, 0.0); Value y_28888 = element(t55924, 1.0); Value rx_28889 = element(t55924, 2.0); Value ry_28890 = element(t55924, 3.0);
{
(void)({ const Value t55925 = c2_28858; ({ const Value t55926[] = {({ Value t55927 = add(x_28887, Value((ox_28885 * num(rx_28889)))); add(t55927, Value((num(rx_28889) * k_28884))); }), add(y_28888, Value((oy_28886 * num(ry_28890))))}; invoke(t55925, NM(166), SITE(35122), t55926, uint32_t(2)); }); });
(void)({ const Value t55928 = c2_28858; ({ const Value t55929[] = {add(x_28887, Value((ox_28885 * num(rx_28889)))), add(y_28888, Value((oy_28886 * num(ry_28890)))), Value((num(rx_28889) * k_28884)), Value((num(ry_28890) * k_28884)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t55928, NM(160), SITE(35123), t55929, uint32_t(7)); }); });
}
}
return undefined;
}
// till2 94586
Value f3394(Value i_29275, Value j_29276, double g_29277, Value here3_29257, Value H22_29255, Value Y_29242, Value x02_29239, Value SP_29241) { Globals& G = *now_; 
if (!less(element(here3_29257, j_29276), Value(0.5), 1)) {
return null;
}
double a2_29278 = ({ Value t56743 = element(H22_29255, i_29275); (num(t56743) - num(element(Y_29242, i_29275))); }); double b_29279 = ({ Value t56744 = element(H22_29255, j_29276); (num(t56744) - num(element(Y_29242, j_29276))); }); Value t_29280 = ({ const Value t56745[] = {Value(((a2_29278 - g_29277) / ({ const double t56746 = (a2_29278 - b_29279); truthy(t56746) ? t56746 : 1.0; })))}; call(G.clamp4_222, undefined, t56745, uint32_t(1)); });
return listed({add(x02_29239, Value((num(({ const Value t56747[] = {i_29275, j_29276, t_29280}; call(G.mix3_223, undefined, t56747, uint32_t(3)); })) * num(SP_29241)))), ({ const Value t56748[] = {element(Y_29242, i_29275), element(Y_29242, j_29276), t_29280}; call(G.mix3_223, undefined, t56748, uint32_t(3)); }), ({ const Value t56749[] = {element(H22_29255, i_29275), element(H22_29255, j_29276), t_29280}; call(G.mix3_223, undefined, t56749, uint32_t(3)); })});
}
// baybridge 95149
Value f3443(Value K_29685, Value X_29686, double D9_29687) { Globals& G = *now_; if (missing(D9_29687)) D9_29687 = 960.0; 
const Value t57540 = K_29685; needObject(t57540); Value L3_29688 = get(t57540, NM(171), SITE(36152)); Value mixc16_29689 = get(t57540, NM(234), SITE(36153)); Value css12_29690 = get(t57540, NM(233), SITE(36154)); Value tone3_29691 = get(t57540, NM(284), SITE(36155)); double m3_29692 = ({ Value t57541 = get(K_29685, NM(181), SITE(36156)); (num(t57541) / num(add(Value(D9_29687), get(K_29685, NM(285), SITE(36157))))); }); Value x_29693 = ({ const Value t57542 = K_29685; ({ const Value t57543[] = {X_29686, Value(D9_29687)}; invoke(t57542, NM(296), SITE(36158), t57543, uint32_t(2)); }); }); double W8_29694 = 760.0;
if ((less(x_29693, Value((num(get(get(K_29685, NM(82), SITE(36159)), NM(7), SITE(36160))) - (W8_29694 * m3_29692))), 0) || less(x_29693, add(get(K_29685, NM(300), SITE(36161)), Value((W8_29694 * m3_29692))), 1))) {
return undefined;
}
Value n3_29695 = ({ const Value t57544[] = {K_29685}; call(G.eve3_2965, undefined, t57544, uint32_t(1)); }); double dim12_29696 = (0.3 * (1.0 - num(get(L3_29688, NM(263), SITE(36162))))); Value pale2_29697 = ({ const Value t57545[] = {({ const Value t57546[] = {({ const Value t57547[] = {({ const Value t57548[] = {Value(D9_29687), ({ const Value t57549 = L3_29688; ({ const Value t57550[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t57549, NM(267), SITE(36163), t57550, uint32_t(1)); }); })}; call(tone3_29691, undefined, t57548, uint32_t(2)); }), get(L3_29688, NM(78), SITE(36164)), Value(dim12_29696)}; call(mixc16_29689, undefined, t57547, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_29695)))}; call(mixc16_29689, undefined, t57546, uint32_t(3)); })}; call(css12_29690, undefined, t57545, uint32_t(1)); }); Value steel_29698 = ({ const Value t57551[] = {({ const Value t57552[] = {({ const Value t57553[] = {({ const Value t57554[] = {Value(D9_29687), ({ const Value t57555 = L3_29688; ({ const Value t57556[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t57555, NM(267), SITE(36165), t57556, uint32_t(1)); }); })}; call(tone3_29691, undefined, t57554, uint32_t(2)); }), get(L3_29688, NM(78), SITE(36166)), Value(dim12_29696)}; call(mixc16_29689, undefined, t57553, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_29695)))}; call(mixc16_29689, undefined, t57552, uint32_t(3)); })}; call(css12_29690, undefined, t57551, uint32_t(1)); }); Value P14_29699 = ({ const Value t57557[] = {K_29685, x_29693, ({ const Value t57558 = K_29685; ({ const Value t57559[] = {Value(0.0), Value(D9_29687)}; invoke(t57558, NM(297), SITE(36167), t57559, uint32_t(2)); }); }), Value(m3_29692), TX(1443)}; call(G.pen6_2956, undefined, t57557, uint32_t(5)); }); double T4_29700 = 285.0; Value cab3_29701 = Value(array()); Value han_29702 = Value(array()); Value beads_29703 = Value(array());
{ double a2_29708 = (-399.0);
for (; (a2_29708 <= 399.0); (void)(a2_29708 = (a2_29708 + 14.25))) {
{
(void)({ const Value t57561 = cab3_29701; ({ const Value t57562[] = {listed({Value(a2_29708), f3444(a2_29708, T4_29700)})}; invoke(t57561, NM(2), SITE(36168), t57562, uint32_t(1)); }); });
if ((std::fabs(a2_29708) < 392.0)) {
{
(void)({ const Value t57563 = han_29702; ({ const Value t57564[] = {listed({listed({Value(a2_29708), f3444(a2_29708, T4_29700)}), listed({Value(a2_29708), Value(55.0)})})}; invoke(t57563, NM(2), SITE(36169), t57564, uint32_t(1)); }); });
(void)({ const Value t57565 = beads_29703; ({ const Value t57566[] = {listed({Value(a2_29708), f3444(a2_29708, T4_29700)})}; invoke(t57565, NM(2), SITE(36170), t57566, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t57567 = P14_29699; ({ const Value t57568[] = {listed({listed({Value((-W8_29694)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W8_29694), Value(4.0)}), listed({Value(W8_29694), Value(0.0)}), listed({Value((W8_29694 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W8_29694) + 40.0)), Value(0.0)}), listed({Value((-W8_29694)), Value(0.0)})}), steel_29698, Value(false)}; invoke(t57567, NM(245), SITE(36171), t57568, uint32_t(3)); }); });
(void)({ const Value t57569 = P14_29699; ({ const Value t57570[] = {listed({listed({listed({Value((-W8_29694)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W8_29694), Value(8.0)})})}), pale2_29697, Value(Jmax(1.0, (3.0 * m3_29692)))}; invoke(t57569, NM(246), SITE(36172), t57570, uint32_t(3)); }); });
{ double a2_29709 = ((-W8_29694) + 90.0);
for (; (a2_29709 < W8_29694); (void)(a2_29709 = (a2_29709 + 60.0))) {
if ((std::fabs(a2_29709) > 405.0)) {
(void)({ const Value t57572 = P14_29699; ({ const Value t57573[] = {Value((a2_29709 - 3.0)), Value(0.0), Value(6.0), ({ const Value t57574[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_29709) - 399.0) / (W8_29694 - 399.0)))}; call(G.mix3_223, undefined, t57574, uint32_t(3)); }), steel_29698, Value(false)}; invoke(t57572, NM(82), SITE(36173), t57573, uint32_t(6)); }); });
}
} }
Value tr_29705 = Value(array());
{ double a2_29710 = (-399.0);
for (; (a2_29710 < 399.0); (void)(a2_29710 = (a2_29710 + 14.25))) {
(void)({ const Value t57576 = tr_29705; ({ const Value t57577[] = {listed({listed({Value(a2_29710), Value(44.0)}), listed({Value((a2_29710 + 7.0)), Value(52.0)}), listed({Value((a2_29710 + 14.25)), Value(44.0)})})}; invoke(t57576, NM(2), SITE(36174), t57577, uint32_t(1)); }); });
} }
(void)({ const Value t57578 = P14_29699; ({ const Value t57579[] = {tr_29705, ({ const Value t57580[] = {({ const Value t57581[] = {get(L3_29688, NM(78), SITE(36175)), get(L3_29688, NM(274), SITE(36176)), Value(0.4)}; call(mixc16_29689, undefined, t57581, uint32_t(3)); }), Value(0.5)}; call(css12_29690, undefined, t57580, uint32_t(2)); }), Value(0.5)}; invoke(t57578, NM(246), SITE(36177), t57579, uint32_t(3)); }); });
(void)({ const Value t57582 = P14_29699; ({ const Value t57583[] = {han_29702, pale2_29697, Value(0.45)}; invoke(t57582, NM(246), SITE(36178), t57583, uint32_t(3)); }); });
(void)({ const Value t57584 = P14_29699; ({ const Value t57585[] = {listed({cab3_29701}), pale2_29697, Value(Jmax(1.0, (2.2 * m3_29692)))}; invoke(t57584, NM(246), SITE(36179), t57585, uint32_t(3)); }); });
for (Walk t57586(listed({Value((-1.0)), Value(1.0)})); t57586.next();) { Value d_29711 = t57586.now();
{
(void)({ const Value t57587 = P14_29699; ({ const Value t57588[] = {listed({listed({Value(((num(d_29711) * T4_29700) - 9.0)), Value(0.0)}), listed({Value(((num(d_29711) * T4_29700) - 5.0)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) - 1.6)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) - 3.6)), Value(0.0)})}), pale2_29697, Value(false)}; invoke(t57587, NM(245), SITE(36180), t57588, uint32_t(3)); }); });
(void)({ const Value t57589 = P14_29699; ({ const Value t57590[] = {listed({listed({Value(((num(d_29711) * T4_29700) + 9.0)), Value(0.0)}), listed({Value(((num(d_29711) * T4_29700) + 5.0)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) + 1.6)), Value(126.0)}), listed({Value(((num(d_29711) * T4_29700) + 3.6)), Value(0.0)})}), pale2_29697, Value(false)}; invoke(t57589, NM(245), SITE(36181), t57590, uint32_t(3)); }); });
for (Walk t57591(listed({Value(62.0), Value(96.0), Value(118.0)})); t57591.next();) { Value h4_29712 = t57591.now();
(void)({ const Value t57592 = P14_29699; ({ const Value t57593[] = {Value(((num(d_29711) * T4_29700) - 6.0)), h4_29712, Value(12.0), Value(4.0), pale2_29697, Value(false)}; invoke(t57592, NM(82), SITE(36182), t57593, uint32_t(6)); }); });
}
(void)({ const Value t57594 = P14_29699; ({ const Value t57595[] = {Value(((num(d_29711) * T4_29700) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_29698, Value(false)}; invoke(t57594, NM(82), SITE(36183), t57595, uint32_t(6)); }); });
}
}
if (less(n3_29695, Value(0.03), 1)) {
{
Value d_29713 = ({ const Value t57596[] = {K_29685}; call(G.dayOf2_2953, undefined, t57596, uint32_t(1)); }); Value q2_29714 = ((less(d_29713, Value(80.0), 1) && less(d_29713, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_29715 = ({ Value t57598 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t57598, Jmod(std::floor((num(({ const Value t57597[] = {K_29685}; call(G.hourOf_2954, undefined, t57597, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t57599[] = {K_29685, P14_29699, ({ const Value t57600 = beads_29703; ({ const Value t57601[] = {Value(function(w3445, "", 2, {}, 2))}; invoke(t57600, NM(52), SITE(36184), t57601, uint32_t(1)); }); }), ((less(d_29713, Value(334.0), 1) || less(d_29713, Value(6.0), 0)) ? q22_29715 : q2_29714), n3_29695, Value(1.1)}; call(G.lampRow_2292, undefined, t57599, uint32_t(6)); });
const Value t57602 = K_29685; needObject(t57602); Value c2_29716 = get(t57602, NM(128), SITE(36185));
(void)({ const Value t57604 = ({ const Value t57603[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_29695)))}; call(css12_29690, undefined, t57603, uint32_t(2)); }); set(c2_29716, NM(25), t57604, SITE(36186)); t57604; });
{ double e_29719 = 0.0;
for (; (e_29719 < 26.0); (e_29719 = (e_29719 + 1.0))) {
{
double u_29720 = (Jmod((Jmod(({ double t57609 = ({ double t57607 = ({ Value t57606 = get(K_29685, NM(123), SITE(36187)); (num(t57606) * (truthy(double(i32(e_29719) & i32(1.0))) ? 17.0 : (-15.0))); }); (t57607 + (e_29719 * 61.0)); }); (t57609 + (9.0 * num(({ const Value t57608[] = {Value(4.0), Value(e_29719)}; call(G.hash_226, undefined, t57608, uint32_t(2)); })))); }), (2.0 * W8_29694)) + (2.0 * W8_29694)), (2.0 * W8_29694)) - W8_29694);
(void)({ const Value t57613 = ({ const Value t57610[] = {(truthy(double(i32(e_29719) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t57612 = (0.85 * num(n3_29695)); (t57612 * num(({ const Value t57611[] = {Value(((W8_29694 - std::fabs(u_29720)) / 80.0))}; call(G.clamp4_222, undefined, t57611, uint32_t(1)); }))); }))}; call(css12_29690, undefined, t57610, uint32_t(2)); }); set(c2_29716, NM(25), t57613, SITE(36188)); t57613; });
(void)({ const Value t57614 = c2_29716; ({ const Value t57615[] = {({ const Value t57616 = P14_29699; ({ const Value t57617[] = {Value(u_29720)}; invoke(t57616, NM(83), SITE(36189), t57617, uint32_t(1)); }); }), Value((num(({ const Value t57618 = P14_29699; ({ const Value t57619[] = {({ const Value t57620[] = {Value(54.0), Value(10.0), ({ const Value t57621[] = {Value(std::fabs(u_29720)), Value(399.0), Value(W8_29694)}; call(G.ease_225, undefined, t57621, uint32_t(3)); })}; call(G.mix3_223, undefined, t57620, uint32_t(3)); })}; invoke(t57618, NM(241), SITE(36190), t57619, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t57614, NM(44), SITE(36191), t57615, uint32_t(4)); }); });
}
} }
for (Walk t57622(listed({Value((-1.0)), Value(1.0)})); t57622.next();) { Value e_29721 = t57622.now();
{
(void)({ const Value t57623[] = {K_29685, ({ const Value t57624 = P14_29699; ({ const Value t57625[] = {Value((num(e_29721) * T4_29700))}; invoke(t57624, NM(83), SITE(36192), t57625, uint32_t(1)); }); }), ({ const Value t57626 = P14_29699; ({ const Value t57627[] = {Value(90.0)}; invoke(t57626, NM(241), SITE(36193), t57627, uint32_t(1)); }); }), Value((60.0 * m3_29692)), G.WHITE23_2945, Value((0.3 * num(n3_29695)))}; call(G.glow2_2242, undefined, t57623, uint32_t(6)); });
(void)({ const Value t57628[] = {K_29685, ({ const Value t57629 = P14_29699; ({ const Value t57630[] = {Value((num(e_29721) * T4_29700))}; invoke(t57629, NM(83), SITE(36194), t57630, uint32_t(1)); }); }), ({ const Value t57631 = K_29685; ({ const Value t57632[] = {Value(0.0), Value(D9_29687)}; invoke(t57631, NM(297), SITE(36195), t57632, uint32_t(2)); }); }), Value((12.0 * m3_29692)), Value(26.0), G.WHITE23_2945, Value((0.3 * num(n3_29695)))}; call(G.mirror6_3040, undefined, t57628, uint32_t(7)); });
}
}
}
}
return undefined;
}
// ok2 95696
bool f3509(Value X_30110, Value K_30087) { Globals& G = *now_; 
return equal(({ Value t58817; t58817 = ({ const Value t58819 = ({ const Value t58818[] = {K_30087, X_30110}; call(G.lookAt2_3022, undefined, t58818, uint32_t(2)); }); if (t58819.none()) goto L58816; get(t58819, NM(91), SITE(36652)); }); L58816: t58817; }), TX(2207));
}
// function 95890
Value w3527(const Call& c) { (void)c;   const Value c2_30215 = c.fn->held_()[0];  Value v_30250 = c[0]; Value e_30251 = c[1]; 
return ({ const Value t59094 = c2_30215; const Value t59095 = element(t59094, (truthy(e_30251) ? TX(102) : TX(103))); ({ const Value t59096[] = {element(v_30250, 0.0), element(v_30250, 1.0)}; call(t59095, t59094, t59096, uint32_t(2)); }); });
}
// landmark2 95997
Value f3541(Value K_30323) { Globals& G = *now_; 
Value q2_30324 = ({ const Value t59228[] = {K_30323, get(K_30323, NM(77), SITE(36896))}; call(G.lookAt2_3022, undefined, t59228, uint32_t(2)); });
if ((((!truthy(q2_30324) || !equal(get(q2_30324, NM(91), SITE(36897)), TX(314))) || (std::fabs(({ Value t59229 = get(q2_30324, NM(553), SITE(36898)); (num(t59229) - num(get(K_30323, NM(77), SITE(36899)))); })) > 70.0)) || !truthy(G.hall2_3058))) {
return undefined;
}
(void)({ const Value t59230[] = {K_30323, get(q2_30324, NM(553), SITE(36900))}; call(G.hall2_3058, undefined, t59230, uint32_t(2)); });
return undefined;
}
// cardealer 96720
Value f3594(Value K_30735, Value i_30736, Value T4_30737) { Globals& G = *now_; 
Value P14_30738 = ({ const Value t60454[] = {K_30735, T4_30737}; call(G.at6_3072, undefined, t60454, uint32_t(2)); }); const Value t60455 = K_30735; needObject(t60455); Value L3_30739 = get(t60455, NM(171), SITE(37423)); Value f3_30740 = ({ const Value t60456[] = {K_30735}; call(G.near6_2238, undefined, t60456, uint32_t(1)); }); Value s2_30741 = get(i_30736, NM(106), SITE(37424)); Value q2_30742 = ({ Value t60458 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t60458, ({ const Value t60457[] = {s2_30741, Value(3.0)}; call(G.mod2_3019, undefined, t60457, uint32_t(2)); })); });
(void)({ const Value t60459 = P14_30738; ({ const Value t60460[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t60461[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30740, undefined, t60461, uint32_t(1)); })}; invoke(t60459, NM(82), SITE(37425), t60460, uint32_t(5)); }); });
(void)({ const Value t60462 = P14_30738; ({ const Value t60463[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t60464 = K_30735; ({ const Value t60465[] = {({ const Value t60466 = K_30735; ({ const Value t60467[] = {({ const Value t60468 = K_30735; ({ const Value t60469[] = {({ const Value t60470 = L3_30739; ({ const Value t60471[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t60470, NM(267), SITE(37426), t60471, uint32_t(1)); }); }), get(L3_30739, NM(274), SITE(37427)), Value(0.3)}; invoke(t60468, NM(234), SITE(37428), t60469, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t60472[] = {K_30735}; call(G.eve3_2965, undefined, t60472, uint32_t(1)); })))))}; invoke(t60466, NM(234), SITE(37429), t60467, uint32_t(3)); }); })}; invoke(t60464, NM(233), SITE(37430), t60465, uint32_t(1)); }); })}; invoke(t60462, NM(82), SITE(37431), t60463, uint32_t(5)); }); });
(void)({ const Value t60473 = P14_30738; ({ const Value t60474[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t60475[] = {K_30735, q2_30742, Value(0.8)}; call(G.lit5_2967, undefined, t60475, uint32_t(3)); })}; invoke(t60473, NM(82), SITE(37432), t60474, uint32_t(5)); }); });
(void)({ const Value t60476 = P14_30738; ({ const Value t60477[] = {TX(2345), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t60478 = K_30735; ({ const Value t60479[] = {G.WHITE23_2945, Value(0.97)}; invoke(t60478, NM(233), SITE(37433), t60479, uint32_t(2)); }); })}; invoke(t60476, NM(37), SITE(37434), t60477, uint32_t(5)); }); });
Value l_30743 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t60480(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t60480.next();) { Value a2_30744 = t60480.now();
(void)({ const Value t60481 = P14_30738; ({ const Value t60482[] = {listed({listed({listed({a2_30744, Value(0.0)}), listed({a2_30744, Value(7.0)})})}), ({ const Value t60483[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_30740, undefined, t60483, uint32_t(1)); }), Value(1.4)}; invoke(t60481, NM(246), SITE(37435), t60482, uint32_t(3)); }); });
}
{ double e_30745 = 0.0;
for (; (e_30745 < 22.0); (e_30745 = (e_30745 + 1.0))) {
{
double u_30746 = (e_30745 / 21.0); Value x_30747 = ({ const Value t60485[] = {element(element(l_30743, 0.0), 0.0), element(element(l_30743, 1.0), 0.0), Value(u_30746)}; call(G.mix3_223, undefined, t60485, uint32_t(3)); }); double y_30748 = (6.9 - (0.8 * std::fabs(std::sin(((u_30746 * M_PI) * 2.0))))); double d_30749 = (0.14 * std::sin(({ double t60486 = (num(get(K_30735, NM(123), SITE(37436))) * 3.0); (t60486 + e_30745); })));
(void)({ const Value t60487 = P14_30738; ({ const Value t60488[] = {listed({listed({Value((num(x_30747) - 0.3)), Value(y_30748)}), listed({add(x_30747, Value(0.3)), Value(y_30748)}), listed({add(x_30747, Value(d_30749)), Value((y_30748 - 0.7))})}), ({ const Value t60489[] = {({ Value t60490 = G.BAND_2952; element(t60490, Jmod(e_30745, 6.0)); })}; call(f3_30740, undefined, t60489, uint32_t(1)); }), Value(false)}; invoke(t60487, NM(245), SITE(37437), t60488, uint32_t(3)); }); });
}
} }
(void)({ const Value t60491[] = {K_30735, i_30736, Value((-13.0)), Value(14.0), Value((num(get(i_30736, NM(108), SITE(37438))) - 0.6)), Value((num(get(i_30736, NM(108), SITE(37439))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3073, undefined, t60491, uint32_t(7)); });
{ double e_30750 = 0.0;
for (; (e_30750 < 4.0); (e_30750 = (e_30750 + 1.0))) {
{
(void)({ const Value t60493[] = {K_30735, Value(({ double t60494 = (num(get(i_30736, NM(77), SITE(37440))) - 9.0); (t60494 + (e_30750 * 6.4)); })), Value((num(get(i_30736, NM(108), SITE(37441))) - 3.6)), ({ Value t60496 = listed({TX(2252), TX(2253), TX(2255), TX(2256), TX(2346)}); element(t60496, ({ const Value t60495[] = {add(s2_30741, Value(e_30750)), Value(5.0)}; call(G.mod2_3019, undefined, t60495, uint32_t(2)); })); }), Value(1.0), add(s2_30741, Value((e_30750 * 3.0)))}; call(G.park3_3075, undefined, t60493, uint32_t(6)); });
}
} }
{ double e_30751 = 0.0;
for (; (e_30751 < 3.0); (e_30751 = (e_30751 + 1.0))) {
(void)({ double t60499 = (8.0 + (e_30751 * 1.4)); f3595(K_30735, P14_30738, t60499, 3.0, q2_30742, ({ Value t60498 = listed({TX(2347), TX(2348), TX(2349)}); element(t60498, e_30751); }), undefined); });
} }
return undefined;
}
Value w3594(const Call& c) { (void)c;  return Value(f3594(c[0], c[1], c[2])); }
// koinobori 97022
Value f3617(Value K_30953, Value P14_30954, double a2_30955, double h4_30956, Value s2_30957) { Globals& G = *now_; 
Value f3_30958 = ({ const Value t61195[] = {K_30953}; call(G.near6_2238, undefined, t61195, uint32_t(1)); }); Value w_30959 = ({ const Value t61196[] = {Value((num(({ const Value t61197 = get(get(K_30953, NM(120), SITE(37814)), NM(273), SITE(37815)); truthy(t61197) ? t61197 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_222, undefined, t61196, uint32_t(3)); }); Value wheel5_30960 = ({ const Value t61198 = K_30953; ({ const Value t61199[] = {add(TX(2357), Value(Jmod(num(s2_30957), 9.0))), Value((0.6 + (num(w_30959) * 4.0)))}; invoke(t61198, NM(363), SITE(37816), t61199, uint32_t(2)); }); });
(void)({ const Value t61200 = P14_30954; ({ const Value t61201[] = {listed({listed({listed({Value(a2_30955), Value(0.0)}), listed({Value(a2_30955), Value(h4_30956)})})}), ({ const Value t61202[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_30958, undefined, t61202, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30954, NM(235), SITE(37817))))))}; invoke(t61200, NM(246), SITE(37818), t61201, uint32_t(3)); }); });
(void)({ const Value t61203 = P14_30954; ({ const Value t61204[] = {({ const Value t61205 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61206[] = {Value(function(w3618, "", 1, {Value(a2_30955), wheel5_30960, Value(h4_30956)}, 2))}; invoke(t61205, NM(16), SITE(37819), t61206, uint32_t(1)); }); }), ({ const Value t61207[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_30958, undefined, t61207, uint32_t(1)); }), Value(1.0)}; invoke(t61203, NM(246), SITE(37820), t61204, uint32_t(3)); }); });
(void)({ const Value t61208 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t61209[] = {Value(function(w3619, "", 2, {Value(h4_30956), w_30959, K_30953, s2_30957, Value(a2_30955), P14_30954, f3_30958}, 2))}; invoke(t61208, NM(21), SITE(37821), t61209, uint32_t(1)); }); });
return undefined;
}
// h4 102505
Value f3805(double e_32509, double n3_32461) { Globals& G = *now_; 
return ({ const Value t63729[] = {Value(411.0), Value(n3_32461), Value(e_32509)}; call(G.hash_226, undefined, t63729, uint32_t(3)); });
}
// function 105100
Value w3893(const Call& c) { (void)c;   const Value w_32935 = c.fn->held_()[0];  Value q2_33089 = c[0]; 
return listed({({ Value t64524 = element(q2_33089, 0.0); add(t64524, get(get(w_32935, NM(92), SITE(39400)), NM(77), SITE(39401))); }), Value((-num(element(q2_33089, 1.0))))});
}
// function 107297
Value w3946(const Call& c) { Globals& G = *now_; (void)c;   const Value l_33503 = c.fn->held_()[0]; const Value by3_33508 = c.fn->held_()[1]; const double G16_33506 = num(c.fn->held_()[2]); const Value box10_33504 = c.fn->held_()[3];  Value i_33521 = c[0]; Value n3_33522 = c[1]; 
Value s2_33523 = element(l_33503, i_33521);
{ double r_33524 = 0.0; bool go4_33525 = true;
for (; (go4_33525 && (r_33524 < 6.0)); (r_33524 = (r_33524 + 1.0))) {
{
(void)(go4_33525 = false);
{ double m3_33526 = 0.0;
for (; less(Value(m3_33526), n3_33522, 0); (m3_33526 = (m3_33526 + 1.0))) {
{
Value q2_33527 = element(l_33503, element(by3_33508, m3_33526));
if (!f3940(i_33521, element(by3_33508, m3_33526), box10_33504)) {
continue;
}
bool wide4_33528 = less(({ const Value t65548[] = {get(s2_33523, NM(222), SITE(40254)), get(s2_33523, NM(223), SITE(40255)), get(q2_33527, NM(222), SITE(40256)), get(q2_33527, NM(223), SITE(40257))}; call(G.cross3_3413, undefined, t65548, uint32_t(4)); }), Value(0.15), 1); bool deep4_33529 = less(({ const Value t65549[] = {get(s2_33523, NM(96), SITE(40258)), ({ Value t65550 = get(s2_33523, NM(96), SITE(40259)); add(t65550, get(s2_33523, NM(862), SITE(40260))); }), get(q2_33527, NM(96), SITE(40261)), ({ Value t65551 = get(q2_33527, NM(96), SITE(40262)); add(t65551, get(q2_33527, NM(862), SITE(40263))); })}; call(G.cross3_3413, undefined, t65549, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_33528 && less(({ const Value t65552[] = {Value(({ double t65555 = ({ Value t65554 = ({ Value t65553 = get(s2_33523, NM(96), SITE(40264)); add(t65553, get(s2_33523, NM(862), SITE(40265))); }); (num(t65554) - num(get(q2_33527, NM(96), SITE(40266)))); }); (t65555 - num(get(q2_33527, NM(862), SITE(40267)))); }))}; call(G.abs10_3404, undefined, t65552, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65556 = s2_33523; const Value t65558 = get(t65556, NM(862), SITE(40268)); const Value t65559 = add(t65558, Value((less(get(s2_33523, NM(862), SITE(40269)), Value(0.5), 1) ? (-G16_33506) : G16_33506))); set(t65556, NM(862), t65559, SITE(40270)); t65559; });
(void)(go4_33525 = true);
}
}
if ((wide4_33528 && less(({ const Value t65560[] = {Value(({ Value t65561 = get(s2_33523, NM(96), SITE(40271)); (num(t65561) - num(get(q2_33527, NM(96), SITE(40272)))); }))}; call(G.abs10_3404, undefined, t65560, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65562 = s2_33523; const Value t65564 = get(t65562, NM(96), SITE(40273)); const double t65565 = (num(t65564) - G16_33506); set(t65562, NM(96), Value(t65565), SITE(40274)); t65565; });
(void)({ const Value t65566 = s2_33523; const Value t65568 = get(t65566, NM(862), SITE(40275)); const Value t65569 = add(t65568, Value(G16_33506)); set(t65566, NM(862), t65569, SITE(40276)); t65569; });
(void)(go4_33525 = true);
}
}
if (((((wide4_33528 && deep4_33529) && !truthy(get(s2_33523, NM(249), SITE(40277)))) && !truthy(get(q2_33527, NM(249), SITE(40278)))) && less(({ const Value t65570[] = {Value(({ Value t65571 = get(s2_33523, NM(225), SITE(40279)); (num(t65571) - num(get(q2_33527, NM(225), SITE(40280)))); }))}; call(G.abs10_3404, undefined, t65570, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65574 = ({ const Value t65572 = get(s2_33523, NM(221), SITE(40281)); ({ const Value t65573[] = {Value(function(w3947, "", 1, {s2_33523, Value(G16_33506)}, 2))}; invoke(t65572, NM(16), SITE(40282), t65573, uint32_t(1)); }); }); set(s2_33523, NM(221), t65574, SITE(40283)); t65574; });
(void)({ const Value t65575 = s2_33523; const Value t65577 = get(t65575, NM(225), SITE(40284)); const double t65578 = (num(t65577) - G16_33506); set(t65575, NM(225), Value(t65578), SITE(40285)); t65578; });
(void)(go4_33525 = true);
}
}
if ((deep4_33529 && less(({ const Value t65579[] = {Value(({ Value t65580 = get(s2_33523, NM(222), SITE(40286)); (num(t65580) - num(get(q2_33527, NM(222), SITE(40287)))); }))}; call(G.abs10_3404, undefined, t65579, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3941(s2_33523, get(s2_33523, NM(222), SITE(40288)), G16_33506);
(void)({ const Value t65581 = s2_33523; const Value t65583 = get(t65581, NM(222), SITE(40289)); const Value t65584 = add(t65583, Value(G16_33506)); set(t65581, NM(222), t65584, SITE(40290)); t65584; });
(void)(go4_33525 = true);
}
}
if ((deep4_33529 && less(({ const Value t65585[] = {Value(({ Value t65586 = get(s2_33523, NM(223), SITE(40291)); (num(t65586) - num(get(q2_33527, NM(223), SITE(40292)))); }))}; call(G.abs10_3404, undefined, t65585, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3941(s2_33523, get(s2_33523, NM(223), SITE(40293)), (-G16_33506));
(void)({ const Value t65587 = s2_33523; const Value t65589 = get(t65587, NM(223), SITE(40294)); const double t65590 = (num(t65589) - G16_33506); set(t65587, NM(223), Value(t65590), SITE(40295)); t65590; });
(void)(go4_33525 = true);
}
}
}
} }
}
} }
(void)({ const double t65592 = ({ Value t65591 = get(s2_33523, NM(223), SITE(40296)); (num(t65591) - num(get(s2_33523, NM(222), SITE(40297)))); }); set(s2_33523, NM(4), Value(t65592), SITE(40298)); t65592; });
return undefined;
}
// uv 107545
Value f3965(Value x_33630, Value y_33631, Value r4_33609, double g_33621, Value rise_33616) { 
return listed({x_33630, Value((((num(y_33631) - num(get(r4_33609, NM(224), SITE(40673)))) * g_33621) / num(rise_33616)))});
}
Value w3965(const Call& c) { (void)c; const Value r4_33609 = c.fn->held_()[0]; const double g_33621 = num(c.fn->held_()[1]); const Value rise_33616 = c.fn->held_()[2]; return Value(f3965(c[0], c[1], r4_33609, g_33621, rise_33616)); }
// round13 107602
Value w3980(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_33569 = c.fn->held_()[2]; const Value U2_33578 = c.fn->held_()[3]; const Value card3_33567 = c.fn->held_()[4]; const Value V3_33570 = c.fn->held_()[5]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W8_33576 = num(c.fn->held_()[7]); const double T4_33577 = num(c.fn->held_()[8]); Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_33707 = c[0]; Value q2_33708 = c[1]; Value tube7_33709 = c[2]; 
double xs_33710 = (num(({ Value t66028 = get(q2_33708, NM(222), SITE(40699)); add(t66028, get(q2_33708, NM(223), SITE(40700))); })) / 2.0); Value z_33711 = add(B12_33600->v, Value((num(D9_33601->v) / 2.0))); double N8_33712 = (less(get(q2_33708, NM(4), SITE(40702)), Value(2.5), 0) ? 8.0 : (less(get(q2_33708, NM(4), SITE(40701)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_33713 = (truthy(get(q2_33708, NM(15), SITE(40704))) ? (less(get(q2_33708, NM(4), SITE(40703)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_33714 = ({ const Value t66040 = ({ const Value t66038 = ({ Arr* t66029 = array(1); spread(t66029, ({ const Value t66030[] = {({ const Value t66036 = ({ Arr* t66031 = array(2); spread(t66031, ({ const Value t66032 = p_33707; ({ const Value t66033[] = {Value(function(w3981, "", 1, {}, 2))}; invoke(t66032, NM(16), SITE(40705), t66033, uint32_t(1)); }); })); spread(t66031, ({ const Value t66034 = global(NM(154), SITE(40706)); ({ const Value t66035[] = {made(SHAPE(11), {Value((nl_33713 + 1.0))}), Value(function(w3982, "", 2, {q2_33708, Value(nl_33713)}, 2))}; invoke(t66034, NM(100), SITE(40707), t66035, uint32_t(2)); }); })); Value{t66031}; }); ({ const Value t66037[] = {Value(function(w3983, "", 1, {}, 2))}; invoke(t66036, NM(16), SITE(40708), t66037, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40709)), t66030, uint32_t(1)); })); Value{t66029}; }); ({ const Value t66039[] = {Value(function(w3984, "", 2, {}, 2))}; invoke(t66038, NM(67), SITE(40710), t66039, uint32_t(1)); }); }); ({ const Value t66041[] = {Value(function(w3985, "", 3, {q2_33708}, 2))}; invoke(t66040, NM(52), SITE(40711), t66041, uint32_t(1)); }); }); Value lv_33716 = ({ const Value t66042 = ys_33714; ({ const Value t66043[] = {Value(function(w3987, "", 1, {p_33707, q2_33708}, 2))}; invoke(t66042, NM(16), SITE(40712), t66043, uint32_t(1)); }); });
Value c2_33717 = ({ const Value t66047 = get(q2_33708, NM(128), SITE(40713)); truthy(t66047) ? t66047 : ({ const Value t66044 = tone3_33569; ({ const Value t66045[] = {Value((xs_33710 - (0.1 * num(get(q2_33708, NM(4), SITE(40714)))))), ({ Value t66046 = get(q2_33708, NM(224), SITE(40715)); add(t66046, Value((0.4 * num(get(q2_33708, NM(182), SITE(40716)))))); })}; invoke(t66044, NM(919), SITE(40717), t66045, uint32_t(2)); }); }); });

{ double k_33741 = 0.0;
for (; ({ double t66049 = (k_33741 + 1.0); less(Value(t66049), lengthOf(lv_33716, SITE(40718)), 0); }); (k_33741 = (k_33741 + 1.0))) {
{
const Value t66050 = listOf(element(lv_33716, k_33741)); Value ya_33742 = element(t66050, 0.0); Value a2_33743 = element(t66050, 1.0); const Value t66051 = listOf(element(lv_33716, (k_33741 + 1.0))); Value yb_33744 = element(t66051, 0.0); Value b_33745 = element(t66051, 1.0); double sl_33746 = ({ double t66052 = (num(a2_33743) - num(b_33745)); (t66052 / Jmax(0.05, (num(yb_33744) - num(ya_33742)))); });
{ double e_33747 = 0.0;
for (; (e_33747 < N8_33712); (e_33747 = (e_33747 + 1.0))) {
{
double t0_33748 = ((e_33747 / N8_33712) * 6.2832); double t1_33749 = (((e_33747 + 1.0) / N8_33712) * 6.2832); Value l_33751 = listed({listed({Value(t0_33748), a2_33743, ya_33742}), listed({Value(t1_33749), a2_33743, ya_33742}), listed({Value(t1_33749), b_33745, yb_33744}), listed({Value(t0_33748), a2_33743, ya_33742}), listed({Value(t1_33749), b_33745, yb_33744}), listed({Value(t0_33748), b_33745, yb_33744})});
for (Walk t66054(l_33751); t66054.next();) { const Value t66055 = listOf(t66054.now()); Value t_33753 = element(t66055, 0.0); Value w2_33754 = element(t66055, 1.0); Value y2_33755 = element(t66055, 2.0);
{
Value q3_33756 = f3988(t_33753, Jmin(num(get(card3_33567, NM(225), SITE(40719))), num(y2_33755)), w2_33754, U2_33578, xs_33710, tube7_33709, card3_33567, W8_33576, T4_33577);
(void)({ const Value t66056 = V3_33570; ({ const Value t66057[] = {({ Arr* t66058 = array(1); spread(t66058, f3989(t_33753, w2_33754, y2_33755, xs_33710, z_33711)); const Value t66058r = call(at14_33594->v, undefined, t66058->a, uint32_t(t66058->n)); keep(t66058); t66058r; }), q3_33756, c2_33717, Value(((less(element(q3_33756, 0.0), Value(0.0), 0) || less(element(q3_33756, 0.0), Value(1.0), 1)) ? G.PLAIN4_3431 : G.SKIN7_3428)), f3990(t_33753, sl_33746, ex_33595, eb_33596)}; invoke(t66056, NM(448), SITE(40720), t66057, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t66059 = listOf(element(lv_33716, (num(lengthOf(lv_33716, SITE(40721))) - 1.0))); Value y_33720 = element(t66059, 0.0); Value w_33721 = element(t66059, 1.0);
if (less(w_33721, Value(0.25), 1)) {
{ double e_33757 = 0.0;
for (; (e_33757 < N8_33712); (e_33757 = (e_33757 + 1.0))) {
(void)({ Value t66063 = listed({listed({Value(xs_33710), y_33720, z_33711}), f3989(Value(((e_33757 / N8_33712) * 6.2832)), w_33721, y_33720, xs_33710, z_33711), f3989(Value((((e_33757 + 1.0) / N8_33712) * 6.2832)), w_33721, y_33720, xs_33710, z_33711)}); double t66064 = G.PLAIN4_3431; Value t66065 = ({ const Value t66062 = get(tone3_33569, NM(243), SITE(40722)); truthy(t66062) ? t66062 : ({ const Value t66061[] = {c2_33717, Value(0.85)}; call(G.dark3_3434, undefined, t66061, uint32_t(2)); }); }); f3994(t66063, t66064, t66065, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33570, at14_33594); });
} }
}
return undefined;
}
// spread2 107855
Value f4048(Value free4_33982, Value T4_33983) { 
{ bool go4_34019 = true;
for (; go4_34019; ) {
{
(void)(go4_34019 = false);
for (Walk t66372(free4_33982); t66372.next();) { Value p_34020 = t66372.now();
if (truthy(({ const bool t66377 = !truthy(get(p_34020, NM(1215), SITE(40986))); !t66377 ? Value(t66377) : ({ const Value t66375 = ({ const Value t66373 = T4_33983; ({ const Value t66374[] = {p_34020}; invoke(t66373, NM(176), SITE(40987), t66374, uint32_t(1)); }); }); ({ const Value t66376[] = {Value(function(w4049, "", 1, {p_34020}, 2))}; invoke(t66375, NM(55), SITE(40988), t66376, uint32_t(1)); }); }); }))) {
(void)({ const bool t66378 = (go4_34019 = true); set(p_34020, NM(1215), Value(t66378), SITE(40989)); t66378; });
}
}
}
} }
return undefined;
}
// function 108975
Value w4136(const Call& c) { (void)c;   const Value X_34611 = c.fn->held_()[0]; const Value d_34612 = c.fn->held_()[1]; const double e_34616 = num(c.fn->held_()[2]);  const Value t67325 = listOf(c[0]); Value a2_34619 = element(t67325, 0.0); Value y_34620 = element(t67325, 1.0); 
return listed({add(X_34611, a2_34619), y_34620, Value((num(d_34612) - e_34616))});
}
// function 109902
Value w4227(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_35199 = c.fn->held_()[0];   
Value t_35212 = ({ const Value t68565 = gl_35199; ({ const Value t68566[] = {Value(256.0), Value(256.0)}; invoke(t68565, NM(1321), SITE(42484), t68566, uint32_t(2)); }); });
(void)({ const Value t68567 = gl_35199; ({ const Value t68568[] = {t_35212, call(G.canopy2_3532, undefined, nullptr, uint32_t(0))}; invoke(t68567, NM(161), SITE(42485), t68568, uint32_t(2)); }); });
return t_35212;
}
// W8 113320
Value f4425(Value y_36379, Value E2_36100) { Globals& G = *now_; 
Value s2_36380 = get(E2_36100, NM(1791), SITE(43709));
if (less(y_36379, element(element(s2_36380, 0.0), 1.0), 2)) {
return element(element(s2_36380, 0.0), 0.0);
}
{ double i_36381 = 1.0;
for (; ({ double t70648 = i_36381; less(Value(t70648), lengthOf(s2_36380, SITE(43710)), 0); }); (i_36381 = (i_36381 + 1.0))) {
if (less(y_36379, element(element(s2_36380, i_36381), 1.0), 2)) {
return ({ const Value t70649[] = {element(element(s2_36380, (i_36381 - 1.0)), 0.0), element(element(s2_36380, i_36381), 0.0), Value(({ double t70651 = (num(y_36379) - num(element(element(s2_36380, (i_36381 - 1.0)), 1.0))); (t70651 / Jmax(0.01, ({ Value t70650 = element(element(s2_36380, i_36381), 1.0); (num(t70650) - num(element(element(s2_36380, (i_36381 - 1.0)), 1.0))); }))); }))}; call(G.mix3_223, undefined, t70649, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4425(const Call& c) { (void)c; const Value E2_36100 = c.fn->held_()[0]; return Value(f4425(c[0], E2_36100)); }
// Q2 113619
Value f4504(Value q2_36738, double k_36739, Value n4_36740, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t71034(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71034.next();) { Value i_36741 = t71034.now();
(void)({ Value t71035 = element(q2_36738, i_36741); f4422(t71035, listed({Value(0.0), Value(0.0)}), Value(k_36739), Value(0.0), n4_36740, V3_36150, len2_36112); });
}
return undefined;
}
// ink2 113682
bool f4513(double x_36853, double y_36854, Value d_36847, double sideY_36115, double kS_36114, double S37_36106) { 
return less(element(d_36847, ((((Jround(((sideY_36115 - 3.0) - (y_36854 * kS_36114))) * S37_36106) + Jround(((3.0 * kS_36114) + (x_36853 * kS_36114)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 113746
Value w4522(const Call& c) { (void)c;   const Value rod2_36375 = c.fn->held_()[0];   
return rod2_36375;
}
// top 113818
Value w4540(const Call& c) { (void)c;   const Value Ol_36120 = c.fn->held_()[0]; const double h4_36111 = num(c.fn->held_()[1]); const Value len2_36112 = c.fn->held_()[2];  Value z_37027 = c[0]; 
return (truthy(Ol_36120) ? f4406(z_37027, Ol_36120, len2_36112) : Value(h4_36111));
}
// function 131815
Value w4643(const Call& c) { (void)c;      
return Value(1.0);
}
// rearOf 133588
Value f4664(Value A3_37637, Value K_37638, Value s2_37639, Value st4_37640) { Globals& G = *now_; 
Value w_37641 = get(A3_37637, NM(4), SITE(44628)); Value T4_37642 = get(get(A3_37637, NM(979), SITE(44629)), NM(830), SITE(44630));
if (truthy(({ const Value t72644 = ({ const Value t72640 = get(w_37641, NM(92), SITE(44631)); truthy(t72640) ? t72640 : get(w_37641, NM(1746), SITE(44632)); }); truthy(t72644) ? t72644 : Value(!truthy(({ Value t72642; t72642 = ({ const Value t72643 = T4_37642; if (t72643.none()) goto L72641; get(t72643, NM(183), SITE(44633)); }); L72641: t72642; }))); }))) {
return null;
}
Value q2_37643 = ({ const Value t72645 = w_37641; ({ const Value t72646[] = {Value((num(s2_37639) - 6.0))}; invoke(t72645, NM(116), SITE(44634), t72646, uint32_t(1)); }); }); Value t_37644 = get(A3_37637, NM(1433), SITE(44635)); Value me_37645 = ({ const Value t72647 = t_37644; ({ const Value t72648[] = {s2_37639, Value(object())}; invoke(t72647, NM(53), SITE(44636), t72648, uint32_t(2)); }); }); double sn_37646 = std::sin(num(get(me_37645, NM(95), SITE(44637)))); double cs2_37647 = std::cos(num(get(me_37645, NM(95), SITE(44638)))); Value kind3_37648 = get(({ const Value t72649 = w_37641; ({ const Value t72650[] = {s2_37639, get(st4_37640, NM(122), SITE(44639))}; invoke(t72649, NM(53), SITE(44640), t72650, uint32_t(2)); }); }), NM(412), SITE(44641)); Value M7_37649 = ({ const Value t72651[] = {get(w_37641, NM(78), SITE(44642))}; call(G.marksOf_247, undefined, t72651, uint32_t(1)); }); double z_37650 = ({ Value t72656 = add(Value(30.0), ({ const Value t72652[] = {({ const Value t72653 = w_37641; ({ const Value t72654[] = {s2_37639}; invoke(t72653, NM(116), SITE(44643), t72654, uint32_t(1)); }); }), get(T4_37642, NM(924), SITE(44644))}; call(G.oursAt_238, undefined, t72652, uint32_t(2)); })); (num(t72656) - num(({ const Value t72655 = get(st4_37640, NM(854), SITE(44645)); truthy(t72655) ? t72655 : Value(0.0); }))); }); Value L3_37651 = get(K_37638, NM(171), SITE(44646));
Value R3_37652 = G.out6_4102;
{ double i_37661 = 0.0;
for (; ({ double t72658 = i_37661; less(Value(t72658), lengthOf(G.AT2_4084, SITE(44647)), 0); }); (i_37661 = (i_37661 + 1.0))) {
{
Value p_37662 = ({ const Value t72659 = t_37644; ({ const Value t72660[] = {Value((num(s2_37639) - num(({ Value t72661 = G.AT2_4084; element(t72661, i_37661); })))), G.Q_4086}; invoke(t72659, NM(53), SITE(44648), t72660, uint32_t(2)); }); }); double dx_37663 = ({ Value t72662 = get(p_37662, NM(7), SITE(44649)); (num(t72662) - num(get(me_37645, NM(7), SITE(44650)))); }); double dz_37664 = ({ Value t72663 = get(p_37662, NM(108), SITE(44651)); (num(t72663) - num(get(me_37645, NM(108), SITE(44652)))); });
(void)({ Value t72665 = get(R3_37652, NM(7), SITE(44653)); ({ const double t72664 = ((dx_37663 * cs2_37647) + (dz_37664 * sn_37646)); put(t72665, Value(i_37661), Value(t72664)); t72664; }); });
(void)({ Value t72668 = get(R3_37652, NM(8), SITE(44656)); double t72669 = i_37661; ({ const double t72667 = ({ Value t72666 = get(p_37662, NM(8), SITE(44654)); (num(t72666) - num(get(me_37645, NM(8), SITE(44655)))); }); put(t72668, Value(t72669), Value(t72667)); t72667; }); });
}
} }
Value b_37653 = get(R3_37652, NM(839), SITE(44657));
(void)({ const double t72670 = 0.0; set(b_37653, NM(54), Value(t72670), SITE(44658)); t72670; });
double n3_37655 = std::floor(num(add(get(q2_37643, NM(115), SITE(44659)), Value(0.02)))); double m3_37656 = std::floor(num(add(get(q2_37643, NM(235), SITE(44660)), Value(0.02)))); double mid5_37657 = ({ double t72672 = ({ double t72671 = G.OURS_230; (t72671 + (G.LANE_229 * (n3_37655 - 1.0))); }); (t72672 + G.HALF4_4085); });
(void)f4665(Value((({ double t72673 = G.OURS_230; (t72673 - G.HALF4_4085); }) + 0.15)), 0.0, MISSING, b_37653, z_37650);
(void)f4665(Value((num(({ Value t72676 = ({ Value t72675 = ({ const Value t72674[] = {q2_37643}; call(G.base_236, undefined, t72674, uint32_t(1)); }); add(t72675, Value((G.LANE_229 * (m3_37656 - 1.0)))); }); add(t72676, Value(G.HALF4_4085)); })) - 0.15)), 0.0, MISSING, b_37653, z_37650);
{ double i_37668 = 1.0;
for (; (i_37668 < n3_37655); (i_37668 = (i_37668 + 1.0))) {
(void)f4665(Value(({ double t72680 = ({ double t72679 = G.OURS_230; (t72679 + ({ double t72678 = G.LANE_229; (t72678 * i_37668); })); }); (t72680 - G.HALF4_4085); })), 1.0, MISSING, b_37653, z_37650);
} }
{ double i_37669 = 1.0;
for (; (i_37669 < m3_37656); (i_37669 = (i_37669 + 1.0))) {
(void)f4665(Value(({ Value t72685 = ({ Value t72684 = ({ const Value t72682[] = {q2_37643}; call(G.base_236, undefined, t72682, uint32_t(1)); }); add(t72684, Value(({ double t72683 = G.LANE_229; (t72683 * i_37669); }))); }); (num(t72685) - G.HALF4_4085); })), 1.0, MISSING, b_37653, z_37650);
} }
if (less(get(q2_37643, NM(1308), SITE(44661)), Value(1.2), 1)) {
{
(void)f4665(Value((mid5_37657 - 0.1)), 0.0, MISSING, b_37653, z_37650);
(void)f4665(add(add(Value(mid5_37657), get(q2_37643, NM(1308), SITE(44662))), Value(0.1)), 0.0, MISSING, b_37653, z_37650);
}
} else {
(void)({ double t72686 = (mid5_37657 + (num(get(q2_37643, NM(1308), SITE(44663))) / 2.0)); f4665(Value(t72686), (((n3_37655 > 1.0) || less(get(q2_37643, NM(1308), SITE(44664)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_37653, z_37650); });
}
(void)({ Value t72689 = get(R3_37652, NM(80), SITE(44665)); ({ const double t72688 = (z_37650 - num(({ const Value t72687[] = {q2_37643}; call(G.nearOf_239, undefined, t72687, uint32_t(1)); }))); put(t72689, Value(0.0), Value(t72688)); t72688; }); });
(void)({ Value t72692 = get(R3_37652, NM(80), SITE(44666)); ({ const double t72691 = (z_37650 - num(({ const Value t72690[] = {q2_37643}; call(G.farOf_240, undefined, t72690, uint32_t(1)); }))); put(t72692, Value(1.0), Value(t72691)); t72691; }); });
(void)({ const double t72694 = std::fabs(num(({ const Value t72693 = get(st4_37640, NM(167), SITE(44667)); truthy(t72693) ? t72693 : Value(0.0); }))); set(R3_37652, NM(167), Value(t72694), SITE(44668)); t72694; });
(void)({ const Value t72695 = s2_37639; set(R3_37652, NM(77), t72695, SITE(44669)); t72695; });
Value D9_37658 = element(M7_37649, (equal(kind3_37648, TX(174)) ? TX(174) : (equal(kind3_37648, TX(52)) ? TX(52) : TX(27))));
(void)({ const Value t72696 = D9_37658; set(R3_37652, NM(955), t72696, SITE(44670)); t72696; });
(void)({ const double t72697 = (truthy(get(A3_37637, NM(12), SITE(44671))) ? (-1.0) : 1.0); set(R3_37652, NM(552), Value(t72697), SITE(44672)); t72697; });
(void)({ const Value t72699 = ({ const Value t72698 = get(L3_37651, NM(203), SITE(44673)); truthy(t72698) ? t72698 : Value(0.0); }); set(R3_37652, NM(203), t72699, SITE(44674)); t72699; });
(void)({ const Value t72702 = (less(get(K_37638, NM(332), SITE(44676)), Value(0.5), 1) ? null : ({ const Value t72700 = L3_37651; ({ const Value t72701[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t72700, NM(267), SITE(44675), t72701, uint32_t(1)); }); })); set(R3_37652, NM(267), t72702, SITE(44677)); t72702; });
(void)({ const Value t72704 = ({ const Value t72703[] = {w_37641, s2_37639, A3_37637}; call(G.beside4_4101, undefined, t72703, uint32_t(3)); }); set(R3_37652, NM(1506), t72704, SITE(44678)); t72704; });
Value by3_37659 = get(R3_37652, NM(1506), SITE(44679));
(void)({ const Value t72708 = (truthy(({ const Value t72707 = get(by3_37659, NM(990), SITE(44682)); !truthy(t72707) ? t72707 : lengthOf(get(by3_37659, NM(86), SITE(44683)), SITE(44684)); })) ? ({ const Value t72705 = get(by3_37659, NM(990), SITE(44680)); ({ const Value t72706[] = {Value(function(w4666, "", 1, {L3_37651}, 2))}; invoke(t72705, NM(16), SITE(44681), t72706, uint32_t(1)); }); }) : null); set(R3_37652, NM(1824), t72708, SITE(44685)); t72708; });
(void)({ const Value t72712 = ({ const Value t72711 = get(R3_37652, NM(1824), SITE(44686)); !truthy(t72711) ? t72711 : ({ const Value t72709 = L3_37651; ({ const Value t72710[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t72709, NM(267), SITE(44687), t72710, uint32_t(1)); }); }); }); set(R3_37652, NM(1609), t72712, SITE(44688)); t72712; });
(void)({ const Value t72715 = (truthy(lengthOf(get(by3_37659, NM(219), SITE(44691)), SITE(44692))) ? ({ const Value t72713 = L3_37651; ({ const Value t72714[] = {get(by3_37659, NM(71), SITE(44689))}; invoke(t72713, NM(267), SITE(44690), t72714, uint32_t(1)); }); }) : null); set(R3_37652, NM(71), t72715, SITE(44693)); t72715; });
Value l_37660 = get(R3_37652, NM(1391), SITE(44694));
(void)({ const double t72716 = 0.0; set(l_37660, NM(54), Value(t72716), SITE(44695)); t72716; });
for (Walk t72717(get(T4_37642, NM(183), SITE(44696))); t72717.next();) { Value o_37671 = t72717.now();
{
if (truthy(get(o_37671, NM(523), SITE(44697)))) {
continue;
}
double d_37672 = (({ double t72718 = (num(s2_37639) - num(get(o_37671, NM(77), SITE(44698)))); (t72718 - (num(get(o_37671, NM(58), SITE(44699))) / 2.0)); }) + 0.8);
if (((d_37672 < 1.6) || (d_37672 > G.SEEN2_4087))) {
continue;
}
(void)({ const Value t72719 = l_37660; ({ const Value t72720[] = {made(SHAPE(674), {Value(d_37672), Value((z_37650 - num(({ const Value t72721 = w_37641; ({ const Value t72722[] = {get(o_37671, NM(77), SITE(44700)), get(o_37671, NM(53), SITE(44701)), get(o_37671, NM(114), SITE(44702))}; invoke(t72721, NM(108), SITE(44703), t72722, uint32_t(3)); }); })))), ({ const Value t72723[] = {o_37671}; call(G.tall_4089, undefined, t72723, uint32_t(1)); }), (truthy(({ const Value t72725[] = {o_37671}; call(G.slim3_4090, undefined, t72725, uint32_t(1)); })) ? Value(0.36) : ({ const Value t72724[] = {o_37671}; call(G.halfOf_800, undefined, t72724, uint32_t(1)); })), ({ const Value t72726 = L3_37651; ({ const Value t72727[] = {({ const Value t72728[] = {({ const Value t72732 = ({ Value t72730; t72730 = ({ const Value t72731 = get(o_37671, NM(1021), SITE(44704)); if (t72731.none()) goto L72729; get(t72731, NM(128), SITE(44705)); }); L72729: t72730; }); truthy(t72732) ? t72732 : get(o_37671, NM(267), SITE(44706)); })}; call(G.hex9_4088, undefined, t72728, uint32_t(1)); })}; invoke(t72726, NM(267), SITE(44707), t72727, uint32_t(1)); }); }), Value(less(get(o_37671, NM(114), SITE(44708)), Value(0.0), 1)), ({ const Value t72733 = get(o_37671, NM(535), SITE(44709)); truthy(t72733) ? t72733 : Value(0.0); }), ({ const Value t72734[] = {o_37671}; call(G.slim3_4090, undefined, t72734, uint32_t(1)); }), (truthy(({ const Value t72737 = ({ const Value t72736 = get(o_37671, NM(379), SITE(44711)); !truthy(t72736) ? t72736 : Value(({ Value t72735 = get(o_37671, NM(1825), SITE(44712)); !equal(t72735, ({ 0.0; undefined; })); })); }); !truthy(t72737) ? t72737 : Value((Jmod((num(get(o_37671, NM(1825), SITE(44713))) * 1.5), 1.0) < 0.5)); })) ? get(o_37671, NM(379), SITE(44710)) : Value(0.0))})}; invoke(t72719, NM(2), SITE(44714), t72720, uint32_t(1)); }); });
}
}
(void)({ const Value t72738 = l_37660; ({ const Value t72739[] = {Value(function(w4667, "", 2, {}, 2))}; invoke(t72738, NM(67), SITE(44715), t72739, uint32_t(1)); }); });
if (less(lengthOf(l_37660, SITE(44716)), Value(6.0), 1)) {
(void)({ const Value t72740 = l_37660; ({ const Value t72741[] = {Value(0.0), Value((num(lengthOf(l_37660, SITE(44717))) - 6.0))}; invoke(t72740, NM(318), SITE(44718), t72741, uint32_t(2)); }); });
}
(void)({ const Value t72742 = null; set(R3_37652, NM(1826), t72742, SITE(44719)); t72742; });
for (Walk t72743(({ const Value t72744 = w_37641; ({ const Value t72745[] = {Value((num(s2_37639) - 4.0)), add(s2_37639, Value(4.0)), TX(47)}; invoke(t72744, NM(74), SITE(44720), t72745, uint32_t(3)); }); })); t72743.next();) { Value t2_37675 = t72743.now();
if (((!truthy(get(t2_37675, NM(76), SITE(44721))) && less(s2_37639, get(t2_37675, NM(77), SITE(44722)), 1)) && less(s2_37639, get(t2_37675, NM(75), SITE(44723)), 0))) {
{
Value c2_37676 = ({ const Value t72746[] = {w_37641, t2_37675}; call(G.kitOf2_298, undefined, t72746, uint32_t(2)); }); Value k_37677 = (({ Value t72747 = element(get(c2_37676, NM(271), SITE(44724)), 0.0); less(t72747, add(element(get(c2_37676, NM(271), SITE(44725)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t72756 = made(SHAPE(675), {get(t2_37675, NM(77), SITE(44726)), Value((num(s2_37639) - num(get(t2_37675, NM(77), SITE(44727))))), f4668(listed({Value(44.0), Value(43.0), Value(41.0)}), k_37677), f4668((truthy(get(c2_37676, NM(1021), SITE(44730))) ? ({ const Value t72748 = get(c2_37676, NM(1021), SITE(44728)); ({ const Value t72749[] = {Value(function(w4670, "", 1, {}, 2))}; invoke(t72748, NM(16), SITE(44729), t72749, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_37677), f4668(listed({Value(38.0), Value(37.0), Value(34.0)}), k_37677), (truthy(get(c2_37676, NM(48), SITE(44733))) ? f4668(({ const Value t72750 = get(c2_37676, NM(48), SITE(44731)); ({ const Value t72751[] = {Value(function(w4671, "", 1, {}, 2))}; invoke(t72750, NM(16), SITE(44732), t72751, uint32_t(1)); }); }), k_37677) : null), get(c2_37676, NM(271), SITE(44734)), f4668(listed({Value(58.0), Value(58.0), Value(56.0)}), k_37677), ({ const Value t72752 = L3_37651; ({ const Value t72753[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t72752, NM(267), SITE(44735), t72753, uint32_t(1)); }); }), Value(((z_37650 - num(({ const Value t72754[] = {q2_37643}; call(G.nearOf_239, undefined, t72754, uint32_t(1)); }))) + 1.0)), Value(((z_37650 - num(({ const Value t72755[] = {q2_37643}; call(G.farOf_240, undefined, t72755, uint32_t(1)); }))) - 1.0))}); set(R3_37652, NM(1826), t72756, SITE(44736)); t72756; });
}
}
}
(void)({ const Value t72759 = ({ const Value t72757 = L3_37651; ({ const Value t72758[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t72757, NM(267), SITE(44737), t72758, uint32_t(1)); }); }); set(R3_37652, NM(266), t72759, SITE(44738)); t72759; });
(void)({ const Value t72762 = ({ const Value t72760 = L3_37651; ({ const Value t72761[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t72760, NM(267), SITE(44739), t72761, uint32_t(1)); }); }); set(R3_37652, NM(1290), t72762, SITE(44740)); t72762; });
return R3_37652;
}
// line8 133600
Value f4665(Value Z6_37665, double d_37666, double h4_37667, Value b_37653, double z_37650) { if (missing(h4_37667)) h4_37667 = 0.07; 
return ({ const Value t72763 = b_37653; ({ const Value t72764[] = {Value((z_37650 - num(Z6_37665))), Value(h4_37667), Value(d_37666)}; invoke(t72763, NM(2), SITE(44741), t72764, uint32_t(3)); }); });
}
// function 137179
Value w4699(const Call& c) { (void)c;   const Value k_37862 = c.fn->held_()[0];  Value n3_37863 = c[0]; 
return Value((num(n3_37863) * num(k_37862)));
}
// function 140827
Value w4724(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  Value p_38147 = c[0]; Value n4_38148 = c[1]; 
return ({ const Value t73752 = x_38115; const Value t73753 = element(t73752, (truthy(n4_38148) ? TX(102) : TX(103))); ({ Arr* t73754 = array(1); spread(t73754, ({ Arr* t73755 = array(1); spread(t73755, p_38147); const Value t73755r = call(P14_38130, undefined, t73755->a, uint32_t(t73755->n)); keep(t73755); t73755r; })); const Value t73754r = call(t73753, t73752, t73754->a, uint32_t(t73754->n)); keep(t73754); t73754r; }); });
}
// function 151446
Value w4836(const Call& c) { Globals& G = *now_; (void)c;     Value k2_38743 = c[0]; 
return get(element(G.KITS_92, k2_38743), NM(64), SITE(46300));
}
// dreamFor 151065
Value f4869(Value s2_38835, Value c2_38836, Box* die2_38583) { 
Value k_38837 = ({ const Value t75118 = f4866(s2_38835, die2_38583); ({ const Value t75119[] = {Value(function(w4870, "", 1, {c2_38836}, 2))}; invoke(t75118, NM(355), SITE(46572), t75119, uint32_t(1)); }); });
return (truthy(({ const Value t75122 = k_38837; !truthy(t75122) ? t75122 : Value(!truthy(({ const Value t75121 = get(get(s2_38835, NM(1926), SITE(46573)), NM(1929), SITE(46574)); !truthy(t75121) ? t75121 : Value(({ Value t75120 = get(get(get(s2_38835, NM(1926), SITE(46575)), NM(1929), SITE(46576)), NM(49), SITE(46577)); !equal(t75120, get(c2_38836, NM(49), SITE(46578))); })); }))); })) ? k_38837 : TX(2));
}
// roadJob 153227
Value f5004(Value s2_39272, Value kind3_39273) { Globals& G = *now_; 
Value wheels2_39274 = ({ const Value t76249 = get(s2_39272, NM(1391), SITE(47559)); ({ const Value t76250[] = {Value(function(w5005, "", 1, {s2_39272}, 2))}; invoke(t76249, NM(52), SITE(47560), t76250, uint32_t(1)); }); });
(void)({ Value t76251 = kind3_39273; if (!truthy(t76251)) { t76251 = (truthy(({ const bool t76253 = less(get(s2_39272, NM(64), SITE(47561)), Value(12.0), 3); !t76253 ? Value(t76253) : ({ const Value t76252[] = {s2_39272, Value(0.4)}; call(G.hit_4611, undefined, t76252, uint32_t(2)); }); })) ? TX(2525) : TX(2490)); kind3_39273 = t76251; } t76251; });
double total2_39275 = (Jround((num(({ const Value t76254[] = {s2_39272, Value(180.0), Value(380.0)}; call(G.between5_4610, undefined, t76254, uint32_t(3)); })) / 10.0)) * 10.0); double km_39276 = Jround((total2_39275 / 32.0)); double k_39277 = ({ double t76256 = (1.0 + (num(get(s2_39272, NM(64), SITE(47562))) / 250.0)); (t76256 * num(({ const Value t76255[] = {s2_39272}; call(G.asked4_4762, undefined, t76255, uint32_t(1)); }))); });
if (equal(kind3_39273, TX(2525))) {
{
Value i_39280 = ({ const Value t76257[] = {s2_39272, ({ const Value t76262 = ({ const Value t76260 = ({ const Value t76258 = global(NM(50), SITE(47563)); ({ const Value t76259[] = {G.CARS4_4615}; invoke(t76258, NM(442), SITE(47564), t76259, uint32_t(1)); }); }); ({ const Value t76261[] = {global(NM(1043), SITE(47565))}; invoke(t76260, NM(16), SITE(47566), t76261, uint32_t(1)); }); }); ({ const Value t76263[] = {Value(function(w5006, "", 1, {s2_39272}, 2))}; invoke(t76262, NM(52), SITE(47567), t76263, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76257, uint32_t(2)); });
return made(SHAPE(762), {Value(({ const Value t76264 = s2_39272; const double t76266 = num(get(t76264, NM(49), SITE(47568))); const double t76267 = (t76266 + 1.0); set(t76264, NM(49), Value(t76267), SITE(47569)); t76266; })), TX(2525), i_39280, ({ const Value t76268[] = {s2_39272, made(SHAPE(763), {i_39280, ({ const Value t76269[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4615, i_39280), NM(2016), SITE(47570))) * 0.02)))}; call(G.round52_4605, undefined, t76269, uint32_t(1)); })})}; call(G.lent_4826, undefined, t76268, uint32_t(2)); }), Value(km_39276), Value(total2_39275), ({ const Value t76270[] = {Value(((55.0 + (0.25 * total2_39275)) * k_39277))}; call(G.round52_4605, undefined, t76270, uint32_t(1)); }), ({ const Value t76271[] = {s2_39272, G.OWNERS_4761}; call(G.pick4_4609, undefined, t76271, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_39274, SITE(47571)))) {
return null;
}
Value id_39278 = ({ const Value t76272[] = {s2_39272, ({ const Value t76275 = ({ const Value t76273 = global(NM(50), SITE(47572)); ({ const Value t76274[] = {G.RIVALS_4668}; invoke(t76273, NM(442), SITE(47573), t76274, uint32_t(1)); }); }); ({ const Value t76276[] = {Value(function(w5008, "", 1, {s2_39272}, 2))}; invoke(t76275, NM(52), SITE(47574), t76276, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76272, uint32_t(2)); });
return made(SHAPE(764), {Value(({ const Value t76277 = s2_39272; const double t76279 = num(get(t76277, NM(49), SITE(47575))); const double t76280 = (t76279 + 1.0); set(t76277, NM(49), Value(t76280), SITE(47576)); t76279; })), TX(2490), id_39278, ({ const Value t76281[] = {s2_39272, (truthy(({ const Value t76282 = wheels2_39274; ({ const Value t76283[] = {Value(function(w5009, "", 1, {}, 2))}; invoke(t76282, NM(304), SITE(47577), t76283, uint32_t(1)); }); })) ? G.SMALL7_4760 : G.LOADS2_4759)}; call(G.pick4_4609, undefined, t76281, uint32_t(2)); }), Value(km_39276), Value(total2_39275), ({ const Value t76284[] = {Value(((105.0 + (0.24 * total2_39275)) * k_39277))}; call(G.round52_4605, undefined, t76284, uint32_t(1)); })});
}
// function 156710
Value w5277(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40205 = c[0]; 
return ({ const Value t79660 = p2_40205; ({ const Value t79661[] = {Value(0.28), Value(0.0), G.bottles_1527}; invoke(t79660, NM(431), SITE(50716), t79661, uint32_t(3)); }); });
}
// put6 159297
Value f5481(Value id_40954, double x_40955, double y_40956, Value on13_40957, Value more7_40958, Value W8_40950) { Globals& G = *now_; 
const Value t81571 = listOf(({ const Value t81570 = ({ const Value t81569 = ({ Value t81562; t81562 = ({ const Value t81563 = more7_40958; if (t81563.none()) goto L81561; get(t81563, NM(177), SITE(51769)); }); L81561: t81562; }); truthy(t81569) ? t81569 : ({ Value t81568 = G.SIZE6_5039; element(t81568, ({ const Value t81567 = ({ Value t81565; t81565 = ({ const Value t81566 = more7_40958; if (t81566.none()) goto L81564; get(t81566, NM(2168), SITE(51770)); }); L81564: t81565; }); truthy(t81567) ? t81567 : id_40954; })); }); }); truthy(t81570) ? t81570 : listed({Value(0.3), Value(0.3)}); })); Value w_40959 = element(t81571, 0.0); Value h5_40960 = element(t81571, 1.0);
(void)({ const Value t81572 = W8_40950; ({ const Value t81573[] = {({ Obj* t81574 = object(7); t81574->put(NM(49), id_40954); t81574->put(NM(7), Value(x_40955)); t81574->put(NM(8), Value(y_40956)); t81574->put(NM(4), w_40959); t81574->put(NM(182), h5_40960); t81574->put(NM(101), on13_40957); copyInto(t81574, more7_40958); Value{t81574}; })}; invoke(t81572, NM(2), SITE(51771), t81573, uint32_t(1)); }); });
return undefined;
}
// function 159669
Value w5502(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0]; Box* n3_41028 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_41030 = c[0]; 
return ({ const Value t81838[] = {p3_41030, Value(({ double t81839 = (num(get(H6_40978, NM(2037), SITE(51932))) - 1.0); (t81839 - num(n3_41028->v)); }))}; call(G.cup_5059, undefined, t81838, uint32_t(2)); });
}
// view 160864
Value w5592(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41242 = c.fn->held_()[0];  Value t_41245 = c[0]; 
return (less(t_41245, Value(7.2), 0) ? listed({Value((num(X_41242) - 0.1)), Value(1.0), ({ const Value t82535[] = {Value(1.5), Value(1.75), ({ const Value t82536[] = {t_41245, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82536, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82535, uint32_t(3)); })}) : (less(t_41245, Value(12.2), 0) ? listed({({ const Value t82537[] = {add(X_41242, Value(0.16)), add(X_41242, Value(0.34)), ({ const Value t82538[] = {t_41245, Value(9.6), Value(10.8)}; call(G.S19_5088, undefined, t82538, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82537, uint32_t(3)); }), ({ const Value t82539[] = {Value(1.02), Value(0.66), ({ const Value t82540[] = {t_41245, Value(9.6), Value(10.8)}; call(G.S19_5088, undefined, t82540, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82539, uint32_t(3)); }), ({ const Value t82541[] = {Value(5.4), Value(5.8), ({ const Value t82542[] = {t_41245, Value(9.6), Value(10.8)}; call(G.S19_5088, undefined, t82542, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82541, uint32_t(3)); })}) : listed({X_41242, Value(1.0), Value(1.7)})));
}
// at 160939
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value y_41285 = c.fn->held_()[0]; const Value t0_41288 = c.fn->held_()[1]; const Value w_41284 = c.fn->held_()[2]; const Value c3_41291 = c.fn->held_()[3]; const bool v_41286 = truthy(c.fn->held_()[4]); const Value d_41281 = c.fn->held_()[5]; const Value G16_41283 = c.fn->held_()[6]; const double hx7_41294 = num(c.fn->held_()[7]); const double hy2_41295 = num(c.fn->held_()[8]); const Value l_41293 = c.fn->held_()[9]; const Value c22_41290 = c.fn->held_()[10];  Value t_41297 = c[0]; 
Value m3_41298 = ({ const Value t82652 = y_41285; ({ const Value t82653[] = {t_41297}; invoke(t82652, NM(53), SITE(52362), t82653, uint32_t(1)); }); });
if ((({ Value t82654 = get(m3_41298, NM(111), SITE(52363)); equal(t82654, ({ 0.0; undefined; })); }) && less(t_41297, t0_41288, 1))) {
{
(void)({ const double t82655 = 0.0; set(m3_41298, NM(108), Value(t82655), SITE(52364)); t82655; });
if (less(t_41297, add(t0_41288, Value(0.9)), 0)) {
(void)({ Value t82656 = add(element(w_41284, 0.0), Value(0.04)); f5323(m3_41298, t82656, add(element(w_41284, 1.0), Value(0.04)), undefined); });
}
if (less(t_41297, c3_41291, 1)) {
{
(void)({ const Value t82657 = (v_41286 ? TX(988) : TX(926)); set(m3_41298, NM(113), t82657, SITE(52365)); t82657; });
}
}
}
}
return made(SHAPE(893), {({ const Value t82658[] = {d_41281}; call(G.low7_5110, undefined, t82658, uint32_t(1)); }), listed({m3_41298}), listed({({ const Value t82659[] = {d_41281, G16_41283, get(({ const Value t82660[] = {d_41281}; call(G.low7_5110, undefined, t82660, uint32_t(1)); }), NM(169), SITE(52366))}; call(G.ghost_5113, undefined, t82659, uint32_t(3)); })}), listed({Value(function(w5610, "", 1, {t_41297, t0_41288, G16_41283, c3_41291, Value(hx7_41294), Value(hy2_41295), l_41293, c22_41290, d_41281}, 2))})});
}
// x 161110
double f5648(Value t_41428) { Globals& G = *now_; 
return ((-9.0) * ({ double t82826 = (1.0 - (num(({ const Value t82824[] = {Value(Jmin(1.0, (num(t_41428) / 4.0)))}; call(G.ease17_5085, undefined, t82824, uint32_t(1)); })) * 0.2)); (t82826 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82825[] = {Value((num(t_41428) / 4.0))}; call(G.clamp38_5084, undefined, t82825, uint32_t(1)); }))), 2.0)))); }));
}
// function 161607
Value w5766(const Call& c) { (void)c;     Value p2_41869 = c[0]; 
return ({ const Value t83639 = p2_41869; ({ const Value t83640[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t83639, NM(315), SITE(53040), t83640, uint32_t(3)); }); });
}
// function 162713
Value w5871(const Call& c) { (void)c;   const Value R3_42248 = c.fn->held_()[0];  Value v_42257 = c[0]; Value i_42258 = c[1]; 
return Value((num(v_42257) - num(element(get(R3_42248, NM(797), SITE(53427)), i_42258))));
}
// at 164392
Value w5894(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_42387 = c.fn->held_()[0]; const Value y_42380 = c.fn->held_()[1]; const Value back5_42383 = c.fn->held_()[2]; const Value a2_42377 = c.fn->held_()[3]; const Value q2_42376 = c.fn->held_()[4]; const Value kick_42382 = c.fn->held_()[5]; const Value c2_42372 = c.fn->held_()[6]; const Value G16_42375 = c.fn->held_()[7]; const Value d_42373 = c.fn->held_()[8]; const Value A3_42384 = c.fn->held_()[9]; const Value B12_42385 = c.fn->held_()[10]; const Value f3_42378 = c.fn->held_()[11];  Value t_42391 = c[0]; 
Value m3_42392 = (less(t_42391, D9_42387, 0) ? ({ const Value t84553 = y_42380; ({ const Value t84554[] = {Value(Jmin(num(t_42391), num(back5_42383)))}; invoke(t84553, NM(53), SITE(53611), t84554, uint32_t(1)); }); }) : made(SHAPE(921), {TX(2880), a2_42377, Value(1.0), (less(t_42391, add(D9_42387, Value(1.7)), 0) ? TX(941) : TX(988)), Value((num(t_42391) - num(D9_42387)))})); Value s2_42393 = ({ Obj* t84555 = object(7); t84555->put(NM(909), get(q2_42376, NM(909), SITE(53612))); t84555->put(NM(7), add(a2_42377, Value(1.0))); t84555->put(NM(114), Value((-1.0))); t84555->put(NM(113), (truthy(({ const Value t84556[] = {t_42391, add(kick_42382, Value(0.2)), add(kick_42382, Value(2.6))}; call(G.on10_5233, undefined, t84556, uint32_t(3)); })) ? get(q2_42376, NM(2271), SITE(53613)) : get(q2_42376, NM(458), SITE(53614)))); t84555->put(NM(122), t_42391); copyInto(t84555, (truthy(get(q2_42376, NM(499), SITE(53617))) ? made(SHAPE(107), {get(q2_42376, NM(499), SITE(53615)), get(q2_42376, NM(149), SITE(53616))}) : Value(0.0))); copyInto(t84555, (truthy(get(q2_42376, NM(667), SITE(53618))) ? made(SHAPE(259), {Value(1.0)}) : Value(0.0))); Value{t84555}; }); Value o_42394 = ({ const Value t84557[] = {q2_42376, c2_42372, t_42391, kick_42382}; call(G.props_5241, undefined, t84557, uint32_t(4)); }); Value z_42395 = ({ const Value t84558[] = {G16_42375, get(d_42373, NM(235), SITE(53619)), t_42391}; call(G.see2_5246, undefined, t84558, uint32_t(3)); });
if (truthy(({ const Value t84560 = ({ const Value t84559[] = {t_42391, A3_42384, D9_42387}; call(G.on10_5233, undefined, t84559, uint32_t(3)); }); !truthy(t84560) ? t84560 : m3_42392; }))) {
(void)({ const double t84561 = 1.0; set(m3_42392, NM(928), Value(t84561), SITE(53620)); t84561; });
}
return made(SHAPE(1003), {made(SHAPE(1004), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_42391) - num(kick_42382))) * 0.06))))}), ({ Arr* t84562 = array(3); spread(t84562, get(o_42394, NM(2190), SITE(53621))); t84562->push(s2_42393); spread(t84562, (truthy(({ const Value t84563 = m3_42392; !truthy(t84563) ? t84563 : Value(!truthy(get(m3_42392, NM(928), SITE(53622)))); })) ? listed({m3_42392}) : Value(array()))); Value{t84562}; }), get(o_42394, NM(533), SITE(53623)), get(z_42395, NM(450), SITE(53624)), ({ Arr* t84564 = array(3); spread(t84564, get(z_42395, NM(479), SITE(53625))); spread(t84564, (truthy(({ const Value t84565[] = {t_42391, A3_42384, B12_42385}; call(G.on10_5233, undefined, t84565, uint32_t(3)); })) ? listed({Value(function(w5895, "", 1, {f3_42378, d_42373}, 2))}) : Value(array()))); spread(t84564, get(o_42394, NM(359), SITE(53626))); Value{t84564}; })});
}
// function 164416
Value w5900(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42399 = c.fn->held_()[0]; const Value t_42411 = c.fn->held_()[1]; const Value in__42409 = c.fn->held_()[2]; const Value d_42398 = c.fn->held_()[3];  Value p_42420 = c[0]; 
return ({ const Value t84614[] = {p_42420, Value(({ double t84616 = (num(get(P14_42399, NM(128), SITE(53666))) - 0.1); (t84616 + (0.3 * num(({ const Value t84615[] = {t_42411, add(in__42409, Value(3.0)), add(in__42409, Value(3.6))}; call(G.S24_5232, undefined, t84615, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t84618 = ({ Value t84617 = listed({listed({TX(4564), TX(4565)}), listed({TX(4566), TX(4567)}), listed({TX(4568), TX(4569)})}); element(t84617, get(d_42398, NM(100), SITE(53667))); }); truthy(t84618) ? t84618 : listed({TX(4568), TX(4569)}); }), Value((-0.12))}; call(G.card_5238, undefined, t84614, uint32_t(6)); });
}
// function 164582
Value w5942(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42567 = c.fn->held_()[0];  Value a3_42584 = c[0]; 
return ({ const Value t84876[] = {t_42567, a3_42584, add(a3_42584, Value(0.16))}; call(G.on11_5259, undefined, t84876, uint32_t(3)); });
}
// sets 172776
Value f6025() { Globals& G = *now_; 
(void)({ Value t85697 = G.strip4_5576; ({ const Value t85696 = get(get(G.S36_5584, NM(2327), SITE(54569)), NM(1452), SITE(54570)); set(t85697, NM(1452), t85696, SITE(54571)); t85696; }); });
Value mic_42908 = (truthy(({ const bool t85703 = G.afoot_5596; t85703 ? Value(t85703) : ({ const bool t85702 = equal(get(G.S36_5584, NM(726), SITE(54573)), Value(2.0)); !t85702 ? Value(t85702) : ({ Value t85699; t85699 = ({ const Value t85701 = ({ Value t85700 = G.ART_1315; element(t85700, get(G.S36_5584, NM(110), SITE(54574))); }); if (t85701.none()) goto L85698; get(t85701, NM(1092), SITE(54575)); }); L85698: t85699; }); }); })) ? Value(0.0) : get(G.S36_5584, NM(726), SITE(54572)));
(void)({ const Value t85704 = G.voice2_5194; ({ const Value t85705[] = {made(SHAPE(1054), {get(get(G.S36_5584, NM(588), SITE(54576)), NM(360), SITE(54577)), Value((num(get(G.S36_5584, NM(2330), SITE(54578))) / 0.9))})}; invoke(t85704, NM(179), SITE(54579), t85705, uint32_t(1)); }); });
(void)({ const Value t85706 = G.tale2_5556; ({ const Value t85707[] = {made(SHAPE(1054), {get(get(G.S36_5584, NM(588), SITE(54580)), NM(360), SITE(54581)), Value((num(get(G.S36_5584, NM(2330), SITE(54582))) / 0.9))})}; invoke(t85706, NM(179), SITE(54583), t85707, uint32_t(1)); }); });
(void)({ const Value t85708 = G.station4_5568; ({ const Value t85709[] = {made(SHAPE(1055), {get(get(G.S36_5584, NM(588), SITE(54584)), NM(2331), SITE(54585)), get(get(G.S36_5584, NM(588), SITE(54586)), NM(119), SITE(54587)), Value((num(get(G.S36_5584, NM(2330), SITE(54588))) / 0.9)), mic_42908})}; invoke(t85708, NM(179), SITE(54589), t85709, uint32_t(1)); }); });
(void)({ const Value t85710 = G.radio2_5569; ({ const Value t85711[] = {made(SHAPE(1056), {get(get(G.S36_5584, NM(588), SITE(54590)), NM(2332), SITE(54591)), Value((num(get(G.S36_5584, NM(2330), SITE(54592))) / 0.9)), (truthy(({ const bool t85716 = equal(mic_42908, Value(2.0)); !t85716 ? Value(t85716) : ({ Value t85713; t85713 = ({ const Value t85715 = ({ Value t85714 = G.ART_1315; element(t85714, get(G.S36_5584, NM(110), SITE(54593))); }); if (t85715.none()) goto L85712; get(t85715, NM(371), SITE(54594)); }); L85712: t85713; }); })) ? Value(3.0) : mic_42908)})}; invoke(t85710, NM(179), SITE(54595), t85711, uint32_t(1)); }); });
(void)({ const Value t85717 = G.stand7_5567; ({ const Value t85718[] = {made(SHAPE(1057), {Value((({ Value t85719 = get(get(G.S36_5584, NM(588), SITE(54596)), NM(1689), SITE(54597)); (num(t85719) * num(get(G.S36_5584, NM(2330), SITE(54598)))); }) / 0.9)), get(get(G.S36_5584, NM(2286), SITE(54599)), NM(1689), SITE(54600)), mic_42908})}; invoke(t85717, NM(179), SITE(54601), t85718, uint32_t(1)); }); });
(void)({ Value t85721 = G.pa_5566; ({ const bool t85720 = equal(get(get(G.S36_5584, NM(588), SITE(54602)), NM(2333), SITE(54603)), Value(0.0)); set(t85721, NM(854), Value(t85720), SITE(54604)); t85720; }); });
(void)({ const Value t85730 = ({ Arr* t85722 = array(24); spread(t85722, ({ const Value t85723[] = {call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.toSim_4016, undefined, t85723, uint32_t(1)); })); spread(t85722, (truthy(({ const bool t85724 = equal(get(G.S36_5584, NM(1019), SITE(54605)), TX(2787)); !t85724 ? Value(t85724) : get(G.S36_5584, NM(422), SITE(54606)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t85722->push(listed({Value(39.0), get(G.S36_5584, NM(1738), SITE(54607))})); t85722->push(listed({Value(26.0), get(get(G.S36_5584, NM(588), SITE(54608)), NM(94), SITE(54609))})); t85722->push(listed({Value(27.0), get(get(G.S36_5584, NM(588), SITE(54610)), NM(2334), SITE(54611))})); t85722->push(listed({Value(15.0), get(get(G.S36_5584, NM(588), SITE(54612)), NM(1757), SITE(54613))})); t85722->push(listed({Value(18.0), get(get(G.S36_5584, NM(588), SITE(54614)), NM(1696), SITE(54615))})); t85722->push(listed({Value(25.0), Value(((equal(get(G.S36_5584, NM(1019), SITE(54618)), TX(2201)) || G.airless_5597) ? 0.0 : ({ Value t85725 = get(get(G.S36_5584, NM(588), SITE(54616)), NM(273), SITE(54617)); (num(t85725) * num(G.thin_5598)); })))})); t85722->push(listed({Value(45.0), (equal(get(G.S36_5584, NM(1019), SITE(54621)), TX(2201)) ? Value(0.0) : get(get(G.S36_5584, NM(588), SITE(54619)), NM(412), SITE(54620)))})); t85722->push(listed({Value(84.0), Value(equal(get(G.S36_5584, NM(1019), SITE(54622)), TX(2201)))})); t85722->push(listed({Value(85.0), get(get(G.S36_5584, NM(588), SITE(54623)), NM(412), SITE(54624))})); t85722->push(listed({Value(80.0), get(get(G.S36_5584, NM(588), SITE(54625)), NM(35), SITE(54626))})); t85722->push(listed({Value(81.0), get(get(G.S36_5584, NM(588), SITE(54627)), NM(35), SITE(54628))})); t85722->push(listed({Value(82.0), get(get(G.S36_5584, NM(588), SITE(54629)), NM(787), SITE(54630))})); t85722->push(listed({Value(98.0), (equal(get(G.S36_5584, NM(1019), SITE(54633)), TX(2201)) ? Value(0.0) : get(get(G.S36_5584, NM(588), SITE(54631)), NM(119), SITE(54632)))})); t85722->push(listed({Value(79.0), Value((G.airless_5597 ? 0.0 : ({ Value t85726 = get(get(G.S36_5584, NM(588), SITE(54634)), NM(417), SITE(54635)); (num(t85726) * num(G.thin_5598)); })))})); t85722->push(listed({Value(87.0), Value(G.aside5_5595)})); t85722->push(listed({Value(78.0), get(get(G.S36_5584, NM(588), SITE(54636)), NM(2156), SITE(54637))})); t85722->push(listed({Value(21.0), (truthy(({ const Value t85728 = ({ const Value t85727 = call(G.racing_5608, undefined, nullptr, uint32_t(0)); !truthy(t85727) ? t85727 : get(get(G.S36_5584, NM(2286), SITE(54640)), NM(1689), SITE(54641)); }); !truthy(t85728) ? t85728 : Value(!truthy(get(G.stand7_5567, NM(1879), SITE(54642)))); })) ? get(get(G.S36_5584, NM(588), SITE(54638)), NM(1689), SITE(54639)) : Value(0.0))})); t85722->push(listed({Value(22.0), (truthy(call(G.racing_5608, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5584, NM(588), SITE(54643)), NM(2333), SITE(54644)) : Value(0.0))})); t85722->push(listed({Value(4.0), (truthy(({ const bool t85729 = G.afoot_5596; t85729 ? Value(t85729) : get(G.host3_5565, NM(1278), SITE(54646)); })) ? Value(0.0) : get(G.S36_5584, NM(726), SITE(54645)))})); t85722->push(listed({Value(5.0), get(G.S36_5584, NM(2330), SITE(54647))})); t85722->push(listed({Value(2.0), Value((truthy(get(G.S36_5584, NM(2324), SITE(54648))) ? 1.0 : 0.0))})); t85722->push(listed({Value(12.0), get(get(get(G.S36_5584, NM(930), SITE(54649)), NM(2117), SITE(54650)), NM(2051), SITE(54651))})); Value{t85722}; }); ({ const Value t85731[] = {Value(function(w6026, "", 1, {}, 2))}; invoke(t85730, NM(21), SITE(54652), t85731, uint32_t(1)); }); });
return undefined;
}
Value w6025(const Call& c) { (void)c;  return Value(f6025()); }
// PANELS 23
Value w6111(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_182;
}
// function 300
Value w6142(const Call& c) { (void)c;   const Value F6_43247 = c.fn->held_()[0]; const Value k_43248 = c.fn->held_()[1];  Value e_43249 = c[0]; 
Value o_43250 = ({ Value t87622; t87622 = ({ const Value t87623 = get(F6_43247, NM(2192), SITE(56713)); if (t87623.none()) goto L87621; get(t87623, NM(94), SITE(56714)); }); L87621: t87622; });
if (!truthy(o_43250)) {
return undefined;
}
(void)({ const Value t87624 = Value(function(w6143, "", 1, {F6_43247}, 2)); set(o_43250, NM(2359), t87624, SITE(56715)); t87624; });
(void)({ const Value t87625 = get(e_43249, NM(2447), SITE(56716)); set(o_43250, NM(2448), t87625, SITE(56717)); t87625; });
(void)({ const Value t87626 = o_43250; ({ const Value t87627[] = {({ const Value t87628[] = {k_43248, made(SHAPE(1081), {Value(false), Value(true), get(e_43249, NM(2358), SITE(56718)), get(e_43249, NM(2450), SITE(56719)), get(e_43249, NM(2451), SITE(56720)), get(e_43249, NM(2352), SITE(56721)), get(e_43249, NM(2353), SITE(56722)), get(e_43249, NM(2452), SITE(56723)), get(e_43249, NM(2453), SITE(56724))})}; construct((truthy(({ const Value t87629 = k_43248; ({ const Value t87630[] = {TX(5039)}; invoke(t87629, NM(354), SITE(56727), t87630, uint32_t(1)); }); })) ? global(NM(2454), SITE(56725)) : global(NM(2455), SITE(56726))), t87628, uint32_t(2)); })}; invoke(t87626, NM(2456), SITE(56728), t87627, uint32_t(1)); }); });
(void)({ const double t87631 = 0.0; set(o_43250, NM(2448), Value(t87631), SITE(56729)); t87631; });
return undefined;
}
// function 692
Value w6198(const Call& c) { (void)c;     Value g_43419 = c[0]; 
return element(g_43419, 1.0);
}
// at14 710
Value f6205(Value i_43440, Value row7_43434, Value cw_43435, Value h4_43432, double ch2_43436, double L3_43433, Value w_43431, double y02_43437) { 
return (truthy(row7_43434) ? listed({Value((num(i_43440) * num(add(cw_43435, Value(14.0))))), Value((num(h4_43432) - ch2_43436))}) : listed({Value((less(i_43440, Value(L3_43433), 0) ? 0.0 : (num(w_43431) - num(cw_43435)))), Value((y02_43437 + (num((less(i_43440, Value(L3_43433), 0) ? i_43440 : Value((num(i_43440) - L3_43433)))) * ch2_43436)))}));
}
// wear 755
Value w6213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_43479 = restArgs(c, 0); 
(void)({ Arr* t88154 = array(1); spread(t88154, a2_43479); const Value t88154r = call(G.wear_74, undefined, t88154->a, uint32_t(t88154->n)); keep(t88154); t88154r; });
return undefined;
}
// max 1303
Value w6281(const Call& c) { (void)c;     Value r_43874 = c[0]; 
return Value(((std::ceil(((num(r_43874) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// live 1795
Value w6313(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value TAU87_43708 = c.fn->held_()[4]; const Value clk2_43698 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44092 = c[0]; Value S37_44093 = c[1]; Value D9_44094 = c[2]; Value v_44095 = c[3]; 
Value t_44096 = get(v_44095, NM(122), SITE(58265)); Value N8_44097 = TX(5423); Value d_44098 = construct(global(NM(511), SITE(58266)), nullptr, uint32_t(0));
(void)({ const Value t89652 = listed({({ const Value t89648[] = {t_44096, D9_44094}; call(fuel2_43704, undefined, t89648, uint32_t(2)); }), ({ const Value t89649[] = {t_44096}; call(water5_43703, undefined, t89649, uint32_t(1)); }), ({ const Value t89650[] = {t_44096}; call(oilP2_43701, undefined, t89650, uint32_t(1)); }), ({ const Value t89651[] = {Value((truthy(get(t_44096, NM(2322), SITE(58268))) ? 0.56 : (truthy(get(v_44095, NM(101), SITE(58267))) ? 0.36 : 0.5)))}; call(clamp52_43700, undefined, t89651, uint32_t(1)); })}); ({ const Value t89653[] = {Value(function(w6314, "", 2, {p_44092, N8_44097, self}, 2))}; invoke(t89652, NM(21), SITE(58269), t89653, uint32_t(1)); }); });
double h4_44099 = ({ double t89656 = Jmod(num(({ const Value t89654 = d_44098; invoke(t89654, NM(1267), SITE(58270), nullptr, uint32_t(0)); })), 12.0); (t89656 + (num(({ const Value t89655 = d_44098; invoke(t89655, NM(1268), SITE(58271), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44100 = ({ const Value t89657 = d_44098; invoke(t89657, NM(1268), SITE(58272), nullptr, uint32_t(0)); });
(void)({ const Value t89658 = p_44092; ({ const Value t89659[] = {Value((-110.0)), Value(2.0), Value((((h4_44099 / 12.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5178), Value(14.0), Value(2.4), TX(5424), Value(0.0)}; invoke(t89658, NM(552), SITE(58273), t89659, uint32_t(8)); }); });
(void)({ const Value t89660 = p_44092; ({ const Value t89661[] = {Value((-110.0)), Value(2.0), Value((((num(m3_44100) / 60.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5178), Value(21.0), Value(1.8), TX(5424), Value(0.0)}; invoke(t89660, NM(552), SITE(58274), t89661, uint32_t(8)); }); });
(void)({ const Value t89662 = p_44092; ({ const Value t89663[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5425)}; invoke(t89662, NM(231), SITE(58275), t89663, uint32_t(4)); }); });
{
Value a2_44103 = ({ const Value t89664 = p_44092; ({ const Value t89665[] = {S37_44093, get(v_44095, NM(0), SITE(58276))}; invoke(t89664, NM(1385), SITE(58277), t89665, uint32_t(2)); }); }); double c2_44104 = std::cos(num(a2_44103)); double s2_44105 = std::sin(num(a2_44103));
(void)({ const Value t89666 = p_44092; ({ const Value t89667[] = {TX(5426), Value(4.6), Value(((-110.0) + (c2_44104 * 34.0))), Value((2.0 + (s2_44105 * 34.0))), Value(((-110.0) + (c2_44104 * 50.0))), Value((2.0 + (s2_44105 * 50.0)))}; invoke(t89666, NM(48), SITE(58278), t89667, uint32_t(6)); }); });
(void)({ const Value t89668 = p_44092; ({ const Value t89669[] = {TX(5426), Value(3.0), Value(((-110.0) + (c2_44104 * 48.0))), Value((2.0 + (s2_44105 * 48.0))), Value(((-110.0) + (c2_44104 * 64.0))), Value((2.0 + (s2_44105 * 64.0)))}; invoke(t89668, NM(48), SITE(58279), t89669, uint32_t(6)); }); });
}
(void)f6257(p_44092, get(v_44095, NM(899), SITE(58280)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t89672 = get(v_44095, NM(35), SITE(58281)); f6257(p_44092, t89672, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t89670 = v_44095; ({ const Value t89671[] = {TX(5156), TX(5177)}; invoke(t89670, NM(239), SITE(58282), t89671, uint32_t(2)); }); }), undefined, SOFT8_43716); });
(void)({ const Value t89673 = p_44092; ({ const Value t89674[] = {Value(26.0), Value(2.0), ({ const Value t89675[] = {Value(((-130.0) + (260.0 * num(f6262(v_44095, f6258(D9_44094, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89675, uint32_t(1)); }), TX(5178), Value(52.0), Value(4.0), N8_44097, Value(9.0)}; invoke(t89673, NM(552), SITE(58283), t89674, uint32_t(8)); }); });
(void)({ const Value t89676 = p_44092; ({ const Value t89677[] = {Value(26.0), Value(2.0), Value(7.0), TX(5180)}; invoke(t89676, NM(231), SITE(58284), t89677, uint32_t(4)); }); });
(void)({ const Value t89678 = p_44092; ({ const Value t89679[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5181)}; invoke(t89678, NM(47), SITE(58285), t89679, uint32_t(5)); }); });
return undefined;
}
// max 2154
Value w6345(const Call& c) { (void)c;      
return Value(10000.0);
}
// T4 2737
Value f6394(double x_44679, double a2_44680, Value hot3_44681, bool big3_44682, Value clk2_43698, Value p_44669, Value Y_44672) { 
Value g_44683 = ({ const Value t91106[] = {Value(a2_44680)}; call(clk2_43698, undefined, t91106, uint32_t(1)); }); double c2_44684 = std::cos(num(g_44683)); double s2_44685 = std::sin(num(g_44683)); double q2_44686 = (big3_44682 ? 41.4 : 43.6);
(void)({ const Value t91107 = p_44669; ({ const Value t91108[] = {(truthy(hot3_44681) ? TX(5676) : Y_44672), Value((big3_44682 ? 3.2 : 2.0)), Value((x_44679 + (c2_44684 * 48.6))), Value((8.0 + (s2_44685 * 48.6))), Value((x_44679 + (c2_44684 * q2_44686))), Value((8.0 + (s2_44685 * q2_44686)))}; invoke(t91107, NM(48), SITE(59114), t91108, uint32_t(6)); }); });
return undefined;
}
// live 2983
Value w6418(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value TOP13_43720 = c.fn->held_()[5]; const Value bodyOf3_43710 = c.fn->held_()[6]; const Value U2_43709 = c.fn->held_()[7];  Value p_44845 = c[0]; Value S37_44846 = c[1]; Value D9_44847 = c[2]; Value v_44848 = c[3]; 
Value t_44849 = get(v_44848, NM(122), SITE(59309)); Value N8_44850 = TX(5722); Value hub2_44851 = TX(4121);
(void)({ const Value t91462 = listed({({ const Value t91460[] = {t_44849}; call(water5_43703, undefined, t91460, uint32_t(1)); }), ({ const Value t91461[] = {t_44849, D9_44847}; call(fuel2_43704, undefined, t91461, uint32_t(2)); })}); ({ const Value t91463[] = {Value(function(w6419, "", 2, {p_44845, clk2_43698, clamp52_43700, N8_44850, hub2_44851, self}, 2))}; invoke(t91462, NM(21), SITE(59310), t91463, uint32_t(1)); }); });
(void)({ const Value t91469 = listed({listed({TX(5473), ({ const Value t91464 = get(v_44848, NM(101), SITE(59311)); !truthy(t91464) ? t91464 : Value(!truthy(get(t_44849, NM(2322), SITE(59312)))); })}), listed({TX(5473), ({ const Value t91467 = ({ const Value t91465 = get(v_44848, NM(101), SITE(59313)); !truthy(t91465) ? t91465 : get(t_44849, NM(2322), SITE(59314)); }); !truthy(t91467) ? t91467 : Value(less(({ const Value t91466 = get(t_44849, NM(2481), SITE(59315)); truthy(t91466) ? t91466 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91468 = get(v_44848, NM(101), SITE(59316)); !truthy(t91468) ? t91468 : Value(!!truthy(get(t_44849, NM(2522), SITE(59317)))); })}), listed({TX(5473), Value(!!truthy(get(t_44849, NM(552), SITE(59318))))})}); ({ const Value t91470[] = {Value(function(w6420, "", 2, {p_44845}, 2))}; invoke(t91469, NM(21), SITE(59319), t91470, uint32_t(1)); }); });
(void)({ const Value t91471 = p_44845; ({ const Value t91472[] = {get(v_44848, NM(35), SITE(59320)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_44848, NM(101), SITE(59321))) ? TX(234) : TX(5723)), ({ Obj* t91473 = object(2); copyInto(t91473, SANS3_43712); t91473->put(NM(2461), Value(12.0)); Value{t91473}; })}; invoke(t91471, NM(2508), SITE(59322), t91472, uint32_t(6)); }); });
(void)({ const Value t91474 = p_44845; ({ const Value t91475[] = {get(v_44848, NM(899), SITE(59323)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_44848, NM(101), SITE(59324))) ? TX(234) : TX(5723)), ({ Obj* t91476 = object(2); copyInto(t91476, SANS3_43712); t91476->put(NM(2461), Value(34.0)); Value{t91476}; })}; invoke(t91474, NM(2508), SITE(59325), t91475, uint32_t(6)); }); });
for (Walk t91477(listed({listed({Value((-56.0)), ({ const Value t91479[] = {Value(((-126.0) + (252.0 * num(f6262(v_44848, f6258(D9_44847, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91479, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t91480 = p_44845; ({ const Value t91481[] = {S37_44846, get(v_44848, NM(0), SITE(59326))}; invoke(t91480, NM(1385), SITE(59327), t91481, uint32_t(2)); }); })})})); t91477.next();) { const Value t91478 = listOf(t91477.now()); Value X_44859 = element(t91478, 0.0); Value w_44860 = element(t91478, 1.0);
{
(void)({ const Value t91482 = p_44845; ({ const Value t91483[] = {X_44859, Value((-6.0)), w_44860, TX(5207), Value(50.0), Value(3.2), N8_44850, Value(0.0)}; invoke(t91482, NM(552), SITE(59328), t91483, uint32_t(8)); }); });
(void)({ const Value t91484 = p_44845; ({ const Value t91485[] = {X_44859, Value((-6.0)), Value(7.0), hub2_44851}; invoke(t91484, NM(231), SITE(59329), t91485, uint32_t(4)); }); });
}
}
return undefined;
}
// function 4039
Value w6470(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45184 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45185 = c.fn->held_()[1]; const Value py2_45186 = c.fn->held_()[2]; const Value h4_45187 = c.fn->held_()[3]; const Value on13_45188 = c.fn->held_()[4]; const Value o_45190 = c.fn->held_()[5];   
return ({ const Value t92131 = self; ({ const Value t92132[] = {s2_45184->v, px3_45185, py2_45186, h4_45187, on13_45188, null, o_45190}; invoke(t92131, NM(1068), SITE(59731), t92132, uint32_t(7)); }); });
}
// zone 4328
Value w6499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45366 = c[0]; Value f3_45367 = c[1]; Value t_45368 = c[2]; Value r_45369 = c[3]; Value w_45370 = c[4]; Value c2_45371 = c[5]; 
(void)({ const Value t92431 = self; ({ const Value t92432[] = {get(S37_45366, NM(7), SITE(59929)), get(S37_45366, NM(8), SITE(59930)), r_45369, w_45370, c2_45371, ({ const Value t92433 = self; ({ const Value t92434[] = {S37_45366, f3_45367}; invoke(t92433, NM(1385), SITE(59931), t92434, uint32_t(2)); }); }), ({ const Value t92435 = self; ({ const Value t92436[] = {S37_45366, t_45368}; invoke(t92435, NM(1385), SITE(59932), t92436, uint32_t(2)); }); })}; invoke(t92431, NM(47), SITE(59933), t92432, uint32_t(7)); }); });
return undefined;
}
// every 4350
Value w6501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45391 = c[0]; Value pitch_45392 = c[1]; Value h4_45393 = c[2]; Value t92469 = c[3]; if (t92469.undef()) t92469 = Value(1.0); Value wide4_45394 = t92469; 
Value far7_45395 = lengthOf(Value(toStr(Value(Jround(({ Value t92470 = get(S37_45391, NM(288), SITE(59963)); (num(t92470) / num(get(S37_45391, NM(2511), SITE(59964)))); }))))), SITE(59965)); double need3_45396 = (({ double t92471 = (num(far7_45395) * num(wide4_45394)); (t92471 * Jmax(num(h4_45393), (7.0 / num(get(self, NM(135), SITE(59966)))))); }) * 1.06);
return ({ const Value t92474 = ({ const Value t92472 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t92473[] = {Value(function(w6502, "", 1, {pitch_45392, Value(need3_45396)}, 2))}; invoke(t92472, NM(355), SITE(59967), t92473, uint32_t(1)); }); }); truthy(t92474) ? t92474 : Value(10.0); });
}
// bowl 4478
Value w6529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45534 = c[0]; Value py2_45535 = c[1]; Value r_45536 = c[2]; Value c0_45537 = c[3]; Value c1_45538 = c[4]; 
Value h4_45539 = ({ const Value t92702[] = {c0_45537}; call(G.hue_111, undefined, t92702, uint32_t(1)); });
if ((less(get(h4_45539, NM(183), SITE(60115)), Value(0.5), 0) && !truthy(({ const Value t92705 = ({ const Value t92704 = ({ const Value t92703 = get(self, NM(181), SITE(60116)); !truthy(t92703) ? t92703 : Value(less(get(h4_45539, NM(77), SITE(60117)), Value(0.5), 1)); }); !truthy(t92704) ? t92704 : Value(less(get(h4_45539, NM(183), SITE(60118)), Value(0.1), 1)); }); !truthy(t92705) ? t92705 : Value(less(r_45536, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t92708 = ({ const Value t92707 = self; Value t92706 = get(t92707, NM(32), SITE(60119)); if (!truthy(t92706)) { t92706 = Value(array()); set(t92707, NM(32), t92706, SITE(60120)); } t92706; }); ({ const Value t92709[] = {listed({px3_45534, py2_45535, r_45536})}; invoke(t92708, NM(2), SITE(60121), t92709, uint32_t(1)); }); });
(void)({ const bool t92710 = true; set(self, NM(2537), Value(t92710), SITE(60122)); t92710; });
Value n3_45540 = ({ const Value t92714 = get(self, NM(181), SITE(60123)); truthy(t92714) ? t92714 : ({ const Value t92711[] = {({ const Value t92712[] = {c0_45537, ({ const Value t92713 = get(self, NM(115), SITE(60124)); truthy(t92713) ? t92713 : TX(5782); }), Value((less(get(h4_45539, NM(77), SITE(60125)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_114, undefined, t92712, uint32_t(3)); }), TX(1492), Value(0.2)}; call(G.toward_114, undefined, t92711, uint32_t(3)); }); });
(void)({ const Value t92715[] = {px3_45534, py2_45535, r_45536, n3_45540, ({ const Value t92716[] = {n3_45540, TX(1492), Value(0.17)}; call(G.toward_114, undefined, t92716, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(683), false, self), self, t92715, uint32_t(5)); });
(void)({ const bool t92717 = false; set(self, NM(2537), Value(t92717), SITE(60126)); t92717; });
return undefined;
}
// live 4853
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value p_45695 = c[0]; Value S37_45696 = c[1]; Value D9_45697 = c[2]; Value v_45698 = c[3]; 
(void)({ const Value t93259 = p_45695; ({ const Value t93260[] = {get(v_45698, NM(35), SITE(60473)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t93261 = v_45698; ({ const Value t93262[] = {TX(5902), TX(5903)}; invoke(t93261, NM(239), SITE(60474), t93262, uint32_t(2)); }); }), TX(5904), made(SHAPE(1115), {Value(18.0)})}; invoke(t93259, NM(2516), SITE(60475), t93260, uint32_t(7)); }); });
(void)({ const Value t93263 = p_45695; ({ const Value t93264[] = {get(v_45698, NM(899), SITE(60476)), Value((-31.0)), Value(60.5), Value(14.5), TX(5902), TX(5904), made(SHAPE(1116), {Value(3.0), Value(33.0)})}; invoke(t93263, NM(2516), SITE(60477), t93264, uint32_t(7)); }); });
(void)({ const Value t93265 = p_45695; ({ const Value t93266[] = {get(v_45698, NM(2517), SITE(60478)), Value((-31.0)), Value(72.8), Value(6.4), TX(5905), made(SHAPE(1117), {Value(1.0), Value(33.0)})}; invoke(t93265, NM(37), SITE(60479), t93266, uint32_t(6)); }); });
(void)({ const Value t93267 = p_45695; ({ const Value t93268[] = {Value((-44.0)), Value(0.0), ({ const Value t93269 = p_45695; ({ const Value t93270[] = {S37_45696, get(v_45698, NM(0), SITE(60480))}; invoke(t93269, NM(1385), SITE(60481), t93270, uint32_t(2)); }); }), TX(5178), Value(86.0), Value(5.6), TX(5906), Value(0.0)}; invoke(t93267, NM(552), SITE(60482), t93268, uint32_t(8)); }); });
(void)({ const Value t93271 = p_45695; ({ const Value t93272[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5160)}; invoke(t93271, NM(231), SITE(60483), t93272, uint32_t(4)); }); });
(void)({ const Value t93273 = p_45695; ({ const Value t93274[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5907)}; invoke(t93273, NM(47), SITE(60484), t93274, uint32_t(5)); }); });
(void)({ const Value t93275 = p_45695; ({ const Value t93276[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93277[] = {get(v_45698, NM(122), SITE(60485)), D9_45697}; call(G.press_120, undefined, t93277, uint32_t(2)); }), TX(5906)}; invoke(t93275, NM(2514), SITE(60486), t93276, uint32_t(7)); }); });
(void)({ const Value t93278 = p_45695; ({ const Value t93279[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93280[] = {get(v_45698, NM(122), SITE(60487))}; call(G.water_118, undefined, t93280, uint32_t(1)); }), TX(5906)}; invoke(t93278, NM(2514), SITE(60488), t93279, uint32_t(7)); }); });
(void)({ const Value t93281 = p_45695; ({ const Value t93282[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93283[] = {get(v_45698, NM(122), SITE(60489))}; call(G.oilP_116, undefined, t93283, uint32_t(1)); }), TX(5906)}; invoke(t93281, NM(2514), SITE(60490), t93282, uint32_t(7)); }); });
return undefined;
}
// back 5057
Value w6578(const Call& c) { Globals& G = *now_; (void)c;     Value p_45762 = c[0]; Value S37_45763 = c[1]; 
Value T4_45764 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t93572 = p_45762; ({ const Value t93573[] = {T4_45764, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5970), TX(5971), Value(1.2)}; invoke(t93572, NM(278), SITE(60658), t93573, uint32_t(5)); }); });
(void)({ const Value t93574 = p_45762; ({ const Value t93575[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t93576 = p_45762; ({ const Value t93577[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5972), TX(4071), TX(5973), TX(5974), TX(5564)}; invoke(t93576, NM(1062), SITE(60659), t93577, uint32_t(9)); }); })}; invoke(t93574, NM(278), SITE(60660), t93575, uint32_t(3)); }); });
(void)({ const Value t93578 = p_45762; ({ const Value t93579[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t93580 = p_45762; ({ const Value t93581[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t93580, NM(1047), SITE(60661), t93581, uint32_t(3)); }); })}; invoke(t93578, NM(231), SITE(60662), t93579, uint32_t(4)); }); });
(void)({ const Value t93582 = p_45762; ({ const Value t93583[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1710)}; invoke(t93582, NM(231), SITE(60663), t93583, uint32_t(4)); }); });
(void)({ const Value t93584 = p_45762; ({ const Value t93585[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5234), TX(5157)}; invoke(t93584, NM(683), SITE(60664), t93585, uint32_t(5)); }); });
(void)({ const Value t93586 = p_45762; ({ const Value t93587[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5975), ({ const Value t93588 = p_45762; ({ const Value t93589[] = {S37_45763, Value(0.0)}; invoke(t93588, NM(1385), SITE(60665), t93589, uint32_t(2)); }); }), ({ const Value t93590 = p_45762; ({ const Value t93591[] = {S37_45763, get(S37_45763, NM(1097), SITE(60666))}; invoke(t93590, NM(1385), SITE(60667), t93591, uint32_t(2)); }); })}; invoke(t93586, NM(47), SITE(60668), t93587, uint32_t(7)); }); });
(void)({ const Value t93592 = p_45762; ({ const Value t93593[] = {S37_45763, get(S37_45763, NM(1097), SITE(60669)), get(S37_45763, NM(288), SITE(60670)), Value(66.0), Value(6.5), TX(5976)}; invoke(t93592, NM(901), SITE(60671), t93593, uint32_t(6)); }); });
(void)({ const Value t93594 = p_45762; ({ const Value t93595[] = {S37_45763, Value(69.4), made(SHAPE(1167), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5977), TX(5977), TX(5978)})})}; invoke(t93594, NM(2509), SITE(60672), t93595, uint32_t(3)); }); });
(void)({ const Value t93596 = p_45762; ({ const Value t93597[] = {S37_45763, Value(51.0), Value(12.5), TX(5975), made(SHAPE(1112), {G.DECO_124, TX(5979)})}; invoke(t93596, NM(2510), SITE(60673), t93597, uint32_t(5)); }); });
Value x_45765 = get(p_45762, NM(7), SITE(60674));
(void)({ const Value t93598 = TX(5975); set(x_45765, NM(25), t93598, SITE(60675)); t93598; });
(void)({ const Value t93599 = x_45765; invoke(t93599, NM(159), SITE(60676), nullptr, uint32_t(0)); });
(void)({ const Value t93600 = x_45765; ({ const Value t93601[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_96), Value(0.0)}; invoke(t93600, NM(175), SITE(60677), t93601, uint32_t(5)); }); });
(void)({ const Value t93602 = x_45765; ({ const Value t93603[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_96), Value(true)}; invoke(t93602, NM(175), SITE(60678), t93603, uint32_t(6)); }); });
(void)({ const Value t93604 = x_45765; invoke(t93604, NM(161), SITE(60679), nullptr, uint32_t(0)); });
(void)({ const Value t93605 = p_45762; ({ const Value t93606[] = {add(TX(5421), get(S37_45763, NM(2511), SITE(60680))), Value(0.0), Value((-5.0)), Value(7.5), TX(5975), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93605, NM(596), SITE(60681), t93606, uint32_t(6)); }); });
(void)({ const Value t93607 = p_45762; ({ const Value t93608[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4552), TX(5980), Value(1.2)}; invoke(t93607, NM(269), SITE(60682), t93608, uint32_t(8)); }); });
(void)({ const Value t93609 = p_45762; ({ const Value t93610[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4552), TX(5980), Value(1.2)}; invoke(t93609, NM(269), SITE(60683), t93610, uint32_t(8)); }); });
(void)({ const Value t93611 = p_45762; ({ const Value t93612[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t93613 = p_45762; ({ const Value t93614[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t93613, NM(1047), SITE(60684), t93614, uint32_t(3)); }); })}; invoke(t93611, NM(231), SITE(60685), t93612, uint32_t(4)); }); });
(void)({ const Value t93615 = p_45762; ({ const Value t93616[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t93617 = p_45762; ({ const Value t93618[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t93617, NM(1699), SITE(60686), t93618, uint32_t(3)); }); })}; invoke(t93615, NM(231), SITE(60687), t93616, uint32_t(4)); }); });
(void)({ const Value t93619 = p_45762; ({ const Value t93620[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1538)}; invoke(t93619, NM(82), SITE(60688), t93620, uint32_t(6)); }); });
return undefined;
}
// function 6503
Value w6724(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_46447 = c.fn->held_()[0]; const Value f3_46449 = c.fn->held_()[1];  Value q2_46450 = c[0]; Value i_46451 = c[1]; 
(void)({ const Value t95657 = (truthy(get(q2_46450, NM(126), SITE(62061))) ? listed({Value(({ double t95649 = ({ Value t95648 = get(q2_46450, NM(235), SITE(62044)); (num(t95648) - num(get(q2_46450, NM(7), SITE(62045)))); }); (t95649 / num(get(q2_46450, NM(135), SITE(62046)))); })), Value(({ double t95651 = ({ Value t95650 = get(q2_46450, NM(128), SITE(62047)); (num(t95650) - num(get(q2_46450, NM(8), SITE(62048)))); }); (t95651 / num(get(q2_46450, NM(135), SITE(62049)))); })), Value(({ Value t95652 = get(q2_46450, NM(126), SITE(62050)); (num(t95652) / num(get(q2_46450, NM(135), SITE(62051)))); }))}) : (truthy(get(self, NM(15), SITE(62060))) ? listed({get(get(self, NM(601), SITE(62052)), NM(7), SITE(62053)), get(get(self, NM(601), SITE(62054)), NM(8), SITE(62055)), Value(({ double t95656 = (num(get(get(self, NM(601), SITE(62056)), NM(126), SITE(62057))) * 1.17); (t95656 * num(({ const Value t95655 = ({ Value t95654 = G.CLEAN_142; element(t95654, ({ const Value t95653[] = {get(get(self, NM(930), SITE(62058)), NM(110), SITE(62059))}; call(G.bodyOf_89, undefined, t95653, uint32_t(1)); })); }); truthy(t95655) ? t95655 : Value(1.0); }))); }))}) : null)); set(self, NM(939), t95657, SITE(62062)); t95657; });
(void)({ const Value t95658 = x_46447; invoke(t95658, NM(31), SITE(62063), nullptr, uint32_t(0)); });
if (truthy(get(q2_46450, NM(126), SITE(62064)))) {
{
(void)({ const Value t95659 = x_46447; invoke(t95659, NM(159), SITE(62065), nullptr, uint32_t(0)); });
(void)({ const Value t95660 = x_46447; ({ const Value t95661[] = {get(q2_46450, NM(235), SITE(62066)), get(q2_46450, NM(128), SITE(62067)), get(q2_46450, NM(126), SITE(62068)), Value(0.0), Value(G.TAU2_97)}; invoke(t95660, NM(175), SITE(62069), t95661, uint32_t(5)); }); });
(void)({ const Value t95662 = x_46447; invoke(t95662, NM(290), SITE(62070), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95663 = x_46447; ({ const Value t95664[] = {get(q2_46450, NM(7), SITE(62071)), get(q2_46450, NM(8), SITE(62072))}; invoke(t95663, NM(180), SITE(62073), t95664, uint32_t(2)); }); });
(void)({ const Value t95665 = x_46447; ({ const Value t95666[] = {get(q2_46450, NM(135), SITE(62074)), get(q2_46450, NM(135), SITE(62075))}; invoke(t95665, NM(155), SITE(62076), t95666, uint32_t(2)); }); });
(void)({ const Value t95667[] = {get(q2_46450, NM(135), SITE(62077)), i_46451}; call(f3_46449, undefined, t95667, uint32_t(2)); });
(void)({ const Value t95668 = x_46447; invoke(t95668, NM(38), SITE(62078), nullptr, uint32_t(0)); });
return undefined;
}
// look7 8171
Value w6916(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_47321 = c.fn->held_()[0]; const Value s2_47322 = c.fn->held_()[1]; const Value t_47311 = c.fn->held_()[2]; Box* look7_47323 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_47324 = Value(true);
{ try {
(void)(done2_47324 = ({ const Value t97798 = ({ const Value t97794 = g_47321; invoke(t97794, NM(2620), SITE(64164), nullptr, uint32_t(0)); }); truthy(t97798) ? t97798 : Value(({ Value t97797 = ({ const Value t97795 = g_47321; ({ const Value t97796[] = {s2_47322, get(g_47321, NM(2609), SITE(64165))}; invoke(t97795, NM(2610), SITE(64166), t97796, uint32_t(2)); }); }); equal(t97797, get(g_47321, NM(2611), SITE(64167))); })); }));
}
 catch (Thrown& t97793) { (void)t97793; 
} }
double d_47325 = (num(call(G.now_200, undefined, nullptr, uint32_t(0))) - num(t_47311));
if (truthy(({ const Value t97799 = done2_47324; truthy(t97799) ? t97799 : Value((d_47325 > 120.0)); }))) {
{
(void)({ const bool t97800 = false; set(self, NM(738), Value(t97800), SITE(64168)); t97800; });
(void)({ const Value t97801 = get(self, NM(2576), SITE(64169)); ({ const Value t97802[] = {Value(d_47325)}; invoke(t97801, NM(2), SITE(64170), t97802, uint32_t(1)); }); });
{ try {
(void)({ const Value t97804 = g_47321; ({ const Value t97805[] = {s2_47322}; invoke(t97804, NM(2612), SITE(64171), t97805, uint32_t(1)); }); });
}
 catch (Thrown& t97803) { (void)t97803; 
} }
}
} else {
(void)({ const Value t97806[] = {look7_47323->v, Value(1.0)}; call(global(NM(1030), SITE(64172)), undefined, t97806, uint32_t(2)); });
}
return undefined;
}
// off 8342
Value w6943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t97975 = 0.0; set(self, NM(122), Value(t97975), SITE(64355)); t97975; });
(void)({ const double t97976 = 0.0; set(self, NM(135), Value(t97976), SITE(64356)); t97976; });
(void)({ const double t97977 = 0.0; set(self, NM(1516), Value(t97977), SITE(64357)); t97977; });
(void)({ const bool t97978 = false; set(self, NM(1034), Value(t97978), SITE(64358)); t97978; });
(void)({ const double t97979 = 0.0; set(self, NM(523), Value(t97979), SITE(64359)); t97979; });
(void)({ const Value t97980 = TX(2); set(self, NM(37), t97980, SITE(64360)); t97980; });
return undefined;
}
// run 10680
Value w7082(const Call& c) { (void)c;     Value K_48143 = c[0]; Value way3_48144 = c[1]; Value v_48145 = c[2]; Value ph_48146 = c[3]; Value dir_48147 = c[4]; 
return Value((num(dir_48147) * ({ double t99317 = Jmod(num(add(Value(Jmod(({ double t99316 = (num(get(K_48143, NM(123), SITE(65372))) * num(v_48145)); (t99316 + (num(ph_48146) * num(way3_48144))); }), num(way3_48144))), way3_48144)), num(way3_48144)); (t99317 - (num(way3_48144) / 2.0)); })));
}
// hi 11990
Value f7187(double X_48699, Value dx_48654, Value i0_48651, Value N8_48652, Value Y_48656) { Globals& G = *now_; 
Value u_48700 = ({ const Value t100607[] = {Value(((X_48699 / num(dx_48654)) - num(i0_48651))), Value(0.0), Value((num(N8_48652) - 1.001))}; call(G.clamp4_222, undefined, t100607, uint32_t(3)); }); double j_48701 = double(i32(num(u_48700)) | i32(0.0));
return ({ const Value t100608[] = {element(Y_48656, j_48701), element(Y_48656, (j_48701 + 1.0)), Value((num(u_48700) - j_48701))}; call(G.mix3_223, undefined, t100608, uint32_t(3)); });
}
// arches 12561
Value w7236(const Call& c) { (void)c;     Value P14_48953 = c[0]; Value l_48954 = c[1]; Value q2_48955 = c[2]; 
const Value t101144 = P14_48953; needObject(t101144); Value c2_48956 = get(t101144, NM(128), SITE(66602));
(void)({ const Value t101145 = c2_48956; invoke(t101145, NM(159), SITE(66603), nullptr, uint32_t(0)); });
for (Walk t101146(l_48954); t101146.next();) { const Value t101147 = listOf(t101146.now()); Value a2_48957 = element(t101147, 0.0); Value b_48958 = element(t101147, 1.0); Value w_48959 = element(t101147, 2.0); Value h4_48960 = element(t101147, 3.0);
{
(void)({ const Value t101148 = c2_48956; ({ const Value t101149[] = {({ const Value t101150 = P14_48953; ({ const Value t101151[] = {a2_48957}; invoke(t101150, NM(83), SITE(66604), t101151, uint32_t(1)); }); }), ({ const Value t101152 = P14_48953; ({ const Value t101153[] = {b_48958}; invoke(t101152, NM(241), SITE(66605), t101153, uint32_t(1)); }); })}; invoke(t101148, NM(166), SITE(66606), t101149, uint32_t(2)); }); });
(void)({ const Value t101154 = c2_48956; ({ const Value t101155[] = {({ const Value t101156 = P14_48953; ({ const Value t101157[] = {a2_48957}; invoke(t101156, NM(83), SITE(66607), t101157, uint32_t(1)); }); }), ({ const Value t101158 = P14_48953; ({ const Value t101159[] = {add(b_48958, Value((num(h4_48960) * 0.72)))}; invoke(t101158, NM(241), SITE(66608), t101159, uint32_t(1)); }); })}; invoke(t101154, NM(165), SITE(66609), t101155, uint32_t(2)); }); });
(void)({ const Value t101160 = c2_48956; ({ const Value t101161[] = {({ const Value t101162 = P14_48953; ({ const Value t101163[] = {add(a2_48957, Value((num(w_48959) * 0.06)))}; invoke(t101162, NM(83), SITE(66610), t101163, uint32_t(1)); }); }), ({ const Value t101164 = P14_48953; ({ const Value t101165[] = {add(b_48958, Value((num(h4_48960) * 0.92)))}; invoke(t101164, NM(241), SITE(66611), t101165, uint32_t(1)); }); }), ({ const Value t101166 = P14_48953; ({ const Value t101167[] = {add(a2_48957, Value((num(w_48959) / 2.0)))}; invoke(t101166, NM(83), SITE(66612), t101167, uint32_t(1)); }); }), ({ const Value t101168 = P14_48953; ({ const Value t101169[] = {add(b_48958, h4_48960)}; invoke(t101168, NM(241), SITE(66613), t101169, uint32_t(1)); }); })}; invoke(t101160, NM(212), SITE(66614), t101161, uint32_t(4)); }); });
(void)({ const Value t101170 = c2_48956; ({ const Value t101171[] = {({ const Value t101172 = P14_48953; ({ const Value t101173[] = {add(a2_48957, Value((num(w_48959) * 0.94)))}; invoke(t101172, NM(83), SITE(66615), t101173, uint32_t(1)); }); }), ({ const Value t101174 = P14_48953; ({ const Value t101175[] = {add(b_48958, Value((num(h4_48960) * 0.92)))}; invoke(t101174, NM(241), SITE(66616), t101175, uint32_t(1)); }); }), ({ const Value t101176 = P14_48953; ({ const Value t101177[] = {add(a2_48957, w_48959)}; invoke(t101176, NM(83), SITE(66617), t101177, uint32_t(1)); }); }), ({ const Value t101178 = P14_48953; ({ const Value t101179[] = {add(b_48958, Value((num(h4_48960) * 0.72)))}; invoke(t101178, NM(241), SITE(66618), t101179, uint32_t(1)); }); })}; invoke(t101170, NM(212), SITE(66619), t101171, uint32_t(4)); }); });
(void)({ const Value t101180 = c2_48956; ({ const Value t101181[] = {({ const Value t101182 = P14_48953; ({ const Value t101183[] = {add(a2_48957, w_48959)}; invoke(t101182, NM(83), SITE(66620), t101183, uint32_t(1)); }); }), ({ const Value t101184 = P14_48953; ({ const Value t101185[] = {b_48958}; invoke(t101184, NM(241), SITE(66621), t101185, uint32_t(1)); }); })}; invoke(t101180, NM(165), SITE(66622), t101181, uint32_t(2)); }); });
(void)({ const Value t101186 = c2_48956; invoke(t101186, NM(164), SITE(66623), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101189 = ({ const Value t101187 = P14_48953; ({ const Value t101188[] = {q2_48955}; invoke(t101187, NM(173), SITE(66624), t101188, uint32_t(1)); }); }); set(c2_48956, NM(25), t101189, SITE(66625)); t101189; });
(void)({ const Value t101190 = c2_48956; invoke(t101190, NM(161), SITE(66626), nullptr, uint32_t(0)); });
return undefined;
}
// function 15331
Value w7414(const Call& c) { (void)c;     const Value t104727 = listOf(c[0]); Value x_50185 = element(t104727, 0.0); Value y_50186 = element(t104727, 1.0); 
return listed({add(x_50185, Value(0.7)), Value((num(y_50186) - 2.2))});
}
// function 15594
Value w7427(const Call& c) { (void)c;     Value e_50334 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_50334) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_50334) * 0.7))), Value(2.2)})});
}
// solarfield 15880
Value w7445(const Call& c) { Globals& G = *now_; (void)c;     Value K_50489 = c[0]; Value i_50490 = c[1]; Value T4_50491 = c[2]; 
double n3_50492 = 5.0;
{ double e_50494 = (n3_50492 - 1.0);
for (; (e_50494 >= 0.0); (e_50494 = (e_50494 - 1.0))) {
{
Value z_50495 = ({ Value t105670 = get(i_50490, NM(108), SITE(69724)); add(t105670, Value((e_50494 * 9.0))); }); double m3_50496 = ({ Value t105671 = get(K_50489, NM(181), SITE(69725)); (num(t105671) / num(add(z_50495, get(K_50489, NM(285), SITE(69726))))); }); Value y_50497 = ({ const Value t105672 = K_50489; ({ const Value t105673[] = {({ const Value t105674 = get(K_50489, NM(78), SITE(69727)); ({ const Value t105675[] = {get(i_50490, NM(77), SITE(69728)), z_50495}; invoke(t105674, NM(53), SITE(69729), t105675, uint32_t(2)); }); }), z_50495}; invoke(t105672, NM(297), SITE(69730), t105673, uint32_t(2)); }); }); Value P15_50498 = f126(K_50489, ({ Obj* t105676 = object(4); copyInto(t105676, T4_50491); t105676->put(NM(235), Value(m3_50496)); t105676->put(NM(83), ({ const Value t105677 = K_50489; ({ const Value t105678[] = {get(i_50490, NM(77), SITE(69731)), z_50495}; invoke(t105677, NM(296), SITE(69732), t105678, uint32_t(2)); }); })); t105676->put(NM(8), y_50497); Value{t105676}; }), undefined); double W8_50499 = (66.0 + (12.0 * num(({ const Value t105679 = T4_50491; ({ const Value t105680[] = {Value(1.0)}; invoke(t105679, NM(126), SITE(69733), t105680, uint32_t(1)); }); }))));
(void)({ const Value t105681 = P15_50498; ({ const Value t105682[] = {({ const Value t105683 = global(NM(154), SITE(69734)); ({ const Value t105684[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7446, "", 2, {Value(W8_50499)}, 2))}; invoke(t105683, NM(100), SITE(69735), t105684, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t105681, NM(246), SITE(69736), t105682, uint32_t(3)); }); });
Value g_50500 = ({ const Value t105685 = K_50489; ({ const Value t105686[] = {({ const Value t105687 = K_50489; ({ const Value t105688[] = {({ const Value t105689 = K_50489; ({ const Value t105690[] = {({ const Value t105691 = get(K_50489, NM(171), SITE(69737)); ({ const Value t105692[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t105691, NM(267), SITE(69738), t105692, uint32_t(1)); }); }), get(get(K_50489, NM(171), SITE(69739)), NM(274), SITE(69740)), Value((0.22 + (0.3 * num(get(get(K_50489, NM(171), SITE(69741)), NM(282), SITE(69742))))))}; invoke(t105689, NM(234), SITE(69743), t105690, uint32_t(3)); }); }), get(get(K_50489, NM(171), SITE(69744)), NM(78), SITE(69745)), Value((0.4 * num(get(get(K_50489, NM(171), SITE(69746)), NM(203), SITE(69747)))))}; invoke(t105687, NM(234), SITE(69748), t105688, uint32_t(3)); }); })}; invoke(t105685, NM(233), SITE(69749), t105686, uint32_t(1)); }); });
(void)({ const Value t105693 = P15_50498; ({ const Value t105694[] = {listed({listed({Value((-W8_50499)), Value(0.7)}), listed({Value(((-W8_50499) + 0.8)), Value(2.7)}), listed({Value((W8_50499 + 0.8)), Value(2.7)}), listed({Value(W8_50499), Value(0.7)})}), (less(get(K_50489, NM(332), SITE(69750)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_50500)}; invoke(t105693, NM(245), SITE(69751), t105694, uint32_t(2)); }); });
if ((m3_50496 > 1.2)) {
(void)({ const Value t105695 = P15_50498; ({ const Value t105696[] = {({ Arr* t105697 = array(2); spread(t105697, ({ const Value t105698 = global(NM(154), SITE(69752)); ({ const Value t105699[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7447, "", 2, {Value(W8_50499)}, 2))}; invoke(t105698, NM(100), SITE(69753), t105699, uint32_t(2)); }); })); t105697->push(listed({listed({Value(((-W8_50499) + 0.4)), Value(1.7)}), listed({Value((W8_50499 + 0.4)), Value(1.7)})})); Value{t105697}; }), ({ const Value t105700 = K_50489; ({ const Value t105701[] = {G.WHITE2_393, Value(0.28)}; invoke(t105700, NM(233), SITE(69754), t105701, uint32_t(2)); }); }), Value(0.6)}; invoke(t105695, NM(246), SITE(69755), t105696, uint32_t(3)); }); });
}
}
} }
Value P14_50493 = f126(K_50489, T4_50491, undefined);
(void)({ const Value t105702 = P14_50493; ({ const Value t105703[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t105702, NM(82), SITE(69756), t105703, uint32_t(5)); }); });
return undefined;
}
// species 17658
Value w7588(const Call& c) { (void)c;     Value r_51306 = c[0]; 
return (less(r_51306, Value(0.8), 0) ? listed({TX(82), Value(11.0), Value(20.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// tourgroup 18306
Value w7641(const Call& c) { Globals& G = *now_; (void)c;     Value K_51628 = c[0]; Value q2_51629 = c[1]; Value T4_51630 = c[2]; 
if (!truthy(({ const Value t108535[] = {K_51628}; call(G.out_642, undefined, t108535, uint32_t(1)); }))) {
return undefined;
}
Value g_51631 = ({ const Value t108536[] = {K_51628, Value(36.0), Value(0.7), Value((num(({ const Value t108537 = T4_51630; ({ const Value t108538[] = {Value(1.0)}; invoke(t108537, NM(126), SITE(71489), t108538, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108536, uint32_t(4)); }); Value P14_51632 = f126(K_51628, ({ Obj* t108539 = object(3); copyInto(t108539, T4_51630); t108539->put(NM(7), element(({ const Value t108540 = T4_51630; ({ const Value t108541[] = {({ Value t108542 = get(q2_51629, NM(77), SITE(71490)); add(t108542, get(g_51631, NM(7), SITE(71491))); })}; invoke(t108540, NM(53), SITE(71492), t108541, uint32_t(1)); }); }), 0.0)); t108539->put(NM(8), element(({ const Value t108543 = T4_51630; ({ const Value t108544[] = {({ Value t108545 = get(q2_51629, NM(77), SITE(71493)); add(t108545, get(g_51631, NM(7), SITE(71494))); })}; invoke(t108543, NM(53), SITE(71495), t108544, uint32_t(1)); }); }), 1.0)); Value{t108539}; }), undefined);
(void)({ const Value t108546 = K_51628; ({ const Value t108547[] = {({ Value t108548 = get(q2_51629, NM(77), SITE(71496)); add(t108548, get(g_51631, NM(7), SITE(71497))); }), get(q2_51629, NM(108), SITE(71498)), ({ Obj* t108549 = object(4); copyInto(t108549, ({ const Value t108550 = K_51628; ({ const Value t108551[] = {get(q2_51629, NM(110), SITE(71499))}; invoke(t108550, NM(353), SITE(71500), t108551, uint32_t(1)); }); })); t108549->put(NM(113), TX(959)); t108549->put(NM(114), get(g_51631, NM(114), SITE(71501))); t108549->put(NM(130), TX(6620)); Value{t108549}; })}; invoke(t108546, NM(125), SITE(71502), t108547, uint32_t(3)); }); });
(void)({ const Value t108552 = P14_51632; ({ const Value t108553[] = {listed({listed({listed({Value((0.3 * num(get(g_51631, NM(114), SITE(71503))))), Value(1.9)}), listed({Value((0.3 * num(get(g_51631, NM(114), SITE(71504))))), Value(3.0)})})}), get(P14_51632, NM(239), SITE(71505)), Value(1.0)}; invoke(t108552, NM(246), SITE(71506), t108553, uint32_t(3)); }); });
(void)({ const Value t108554 = P14_51632; ({ const Value t108555[] = {listed({listed({Value(((0.3 * num(get(g_51631, NM(114), SITE(71507)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_51631, NM(114), SITE(71508))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_51631, NM(114), SITE(71509)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t108554, NM(245), SITE(71510), t108555, uint32_t(2)); }); });
{ double e_51633 = 0.0;
for (; (e_51633 < 9.0); (e_51633 = (e_51633 + 1.0))) {
(void)({ const Value t108557 = K_51628; ({ const Value t108558[] = {Value(({ Value t108561 = ({ Value t108559 = get(q2_51629, NM(77), SITE(71511)); add(t108559, get(g_51631, NM(7), SITE(71512))); }); (num(t108561) - ({ Value t108560 = get(g_51631, NM(114), SITE(71513)); (num(t108560) * (1.6 + (e_51633 * 0.8))); })); })), get(q2_51629, NM(108), SITE(71514)), ({ Obj* t108562 = object(6); copyInto(t108562, ({ const Value t108563 = K_51628; ({ const Value t108564[] = {add(({ Value t108565 = get(q2_51629, NM(110), SITE(71515)); add(t108565, Value(e_51633)); }), Value(1.0))}; invoke(t108563, NM(353), SITE(71516), t108564, uint32_t(1)); }); })); t108562->put(NM(111), Value(({ double t108566 = (num(get(g_51631, NM(80), SITE(71517))) * 4.4); (t108566 + (e_51633 * 1.3)); }))); t108562->put(NM(114), get(g_51631, NM(114), SITE(71518))); t108562->put(NM(57), ((Jmod(e_51633, 4.0) == 1.0) ? TX(72) : ((Jmod(e_51633, 4.0) == 3.0) ? TX(624) : ({ 0.0; undefined; })))); t108562->put(NM(143), Value((truthy(Jmod(e_51633, 3.0)) ? 0.0 : 2.0))); t108562->put(NM(144), TX(6593)); Value{t108562}; })}; invoke(t108557, NM(125), SITE(71519), t108558, uint32_t(3)); }); });
} }
return undefined;
}
// bonfire 18447
Value w7655(const Call& c) { Globals& G = *now_; (void)c;     Value K_51716 = c[0]; Value q2_51717 = c[1]; Value T4_51718 = c[2]; 
Value P14_51719 = f126(K_51716, T4_51718, undefined);
(void)({ const Value t108821 = T4_51718; ({ const Value t108822[] = {get(T4_51718, NM(7), SITE(71693)), get(T4_51718, NM(8), SITE(71694)), Value(4.0)}; invoke(t108821, NM(315), SITE(71695), t108822, uint32_t(3)); }); });
{ double e_51722 = 0.0;
for (; (e_51722 < 26.0); (e_51722 = (e_51722 + 1.0))) {
{
double u_51723 = Jmod((e_51722 * 0.618), 1.0); double a2_51724 = ((-3.7) + (7.4 * u_51723)); double h4_51725 = (1.0 + ({ double t108827 = (2.7 * std::sin((M_PI * num(({ const Value t108824[] = {Value((0.06 + (0.88 * u_51723)))}; call(G.clamp4_222, undefined, t108824, uint32_t(1)); }))))); (t108827 * (0.75 + (0.35 * num(({ const Value t108825 = T4_51718; ({ const Value t108826[] = {Value(e_51722)}; invoke(t108825, NM(126), SITE(71696), t108826, uint32_t(1)); }); }))))); })); double lean5_51726 = ({ double t108832 = ((0.5 - u_51723) * num(add(Value(1.6), ({ const Value t108828 = T4_51718; ({ const Value t108829[] = {Value((e_51722 + 30.0))}; invoke(t108828, NM(126), SITE(71697), t108829, uint32_t(1)); }); })))); (t108832 + ((num(({ const Value t108830 = T4_51718; ({ const Value t108831[] = {Value((e_51722 + 60.0))}; invoke(t108830, NM(126), SITE(71698), t108831, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t108833 = P14_51719; ({ const Value t108834[] = {listed({listed({listed({Value(a2_51724), Value(0.0)}), listed({Value((a2_51724 + lean5_51726)), Value(h4_51725)})})}), ({ Value t108835 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t108835, double(i32(e_51722) & i32(3.0))); }), Value(Jmax(1.2, ({ double t108838 = (0.12 + (0.14 * num(({ const Value t108836 = T4_51718; ({ const Value t108837[] = {Value((e_51722 + 90.0))}; invoke(t108836, NM(126), SITE(71699), t108837, uint32_t(1)); }); })))); (t108838 * num(get(T4_51718, NM(235), SITE(71700)))); })))}; invoke(t108833, NM(246), SITE(71701), t108834, uint32_t(3)); }); });
}
} }
(void)({ const Value t108839 = P14_51719; ({ const Value t108840[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t108839, NM(245), SITE(71702), t108840, uint32_t(3)); }); });
{ double e_51727 = 0.0;
for (; (e_51727 < 14.0); (e_51727 = (e_51727 + 1.0))) {
{
Value u_51728 = ({ const Value t108842 = T4_51718; ({ const Value t108843[] = {Value((e_51727 + 120.0))}; invoke(t108842, NM(126), SITE(71703), t108843, uint32_t(1)); }); }); double a2_51729 = ((-3.0) + (5.2 * num(u_51728)));
(void)({ const Value t108844 = P14_51719; ({ const Value t108845[] = {listed({listed({listed({Value(a2_51729), Value((0.15 + ({ double t108848 = (1.5 * std::sin((M_PI * num(u_51728)))); (t108848 * num(({ const Value t108846 = T4_51718; ({ const Value t108847[] = {Value((e_51727 + 140.0))}; invoke(t108846, NM(126), SITE(71704), t108847, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_51729 + 0.9)), ({ const Value t108849 = T4_51718; ({ const Value t108850[] = {Value(e_51727)}; invoke(t108849, NM(126), SITE(71705), t108850, uint32_t(1)); }); })), Value((0.3 + ({ double t108853 = (1.7 * std::sin((M_PI * num(u_51728)))); (t108853 * num(({ const Value t108851 = T4_51718; ({ const Value t108852[] = {Value((e_51727 + 160.0))}; invoke(t108851, NM(126), SITE(71706), t108852, uint32_t(1)); }); }))); })))})})}), ({ Value t108854 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t108854, Jmod(e_51727, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_51718, NM(235), SITE(71707))))))}; invoke(t108844, NM(246), SITE(71708), t108845, uint32_t(3)); }); });
}
} }
double on13_51720 = ({ double t108861 = ({ double t108859 = ({ Value t108858 = ({ const Value t108855 = get(K_51716, NM(171), SITE(71709)); ({ const Value t108856[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t108855, NM(101), SITE(71710), t108856, uint32_t(4)); }); }); (num(t108858) * (1.0 - num(({ const Value t108857[] = {get(K_51716, NM(102), SITE(71711)), Value(23.0), Value(23.9)}; call(G.ease_225, undefined, t108857, uint32_t(3)); })))); }); (t108859 * (less(get(K_51716, NM(102), SITE(71712)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t108861 * (1.0 - num(({ const Value t108860[] = {get(get(K_51716, NM(120), SITE(71713)), NM(103), SITE(71714)), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t108860, uint32_t(3)); })))); });
if ((on13_51720 < 0.02)) {
return undefined;
}
(void)({ const Value t108862 = P14_51719; ({ const Value t108863[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_51720)), Value(0.1)}; invoke(t108862, NM(259), SITE(71715), t108863, uint32_t(6)); }); });
const Value t108864 = K_51716; needObject(t108864); Value c2_51721 = get(t108864, NM(128), SITE(71716));
for (Walk t108865(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t108865.next();) { const Value t108866 = listOf(t108865.now()); Value w_51730 = element(t108866, 0.0); Value h4_51731 = element(t108866, 1.0); Value q1_51732 = element(t108866, 2.0);
{
(void)({ const Value t108867 = c2_51721; invoke(t108867, NM(159), SITE(71717), nullptr, uint32_t(0)); });
(void)({ const Value t108868 = c2_51721; ({ const Value t108869[] = {({ const Value t108870 = P14_51719; ({ const Value t108871[] = {Value((-num(w_51730)))}; invoke(t108870, NM(83), SITE(71718), t108871, uint32_t(1)); }); }), ({ const Value t108872 = P14_51719; ({ const Value t108873[] = {Value(0.4)}; invoke(t108872, NM(241), SITE(71719), t108873, uint32_t(1)); }); })}; invoke(t108868, NM(166), SITE(71720), t108869, uint32_t(2)); }); });
{ double e_51733 = 0.0;
for (; (e_51733 <= 8.0); (e_51733 = (e_51733 + 1.0))) {
{
double u_51734 = (e_51733 / 8.0);
(void)({ const Value t108875 = c2_51721; ({ const Value t108876[] = {({ const Value t108877 = P14_51719; ({ const Value t108878[] = {({ Value t108881 = ({ const Value t108879[] = {Value((-num(w_51730))), w_51730, Value(u_51734)}; call(G.mix3_223, undefined, t108879, uint32_t(3)); }); add(t108881, Value((0.14 * std::sin(({ double t108880 = (num(get(K_51716, NM(123), SITE(71721))) * 9.0); (t108880 + e_51733); }))))); })}; invoke(t108877, NM(83), SITE(71722), t108878, uint32_t(1)); }); }), ({ const Value t108882 = P14_51719; ({ const Value t108883[] = {Value((0.4 + ({ double t108885 = (num(h4_51731) * Jpow(std::sin((M_PI * u_51734)), 0.7)); (t108885 * (truthy(double(i32(e_51733) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t108884 = (num(get(K_51716, NM(123), SITE(71723))) * 11.0); (t108884 + (e_51733 * 2.0)); })))))); })))}; invoke(t108882, NM(241), SITE(71724), t108883, uint32_t(1)); }); })}; invoke(t108875, NM(165), SITE(71725), t108876, uint32_t(2)); }); });
}
} }
(void)({ const Value t108886 = c2_51721; ({ const Value t108887[] = {({ const Value t108888 = P14_51719; ({ const Value t108889[] = {w_51730}; invoke(t108888, NM(83), SITE(71726), t108889, uint32_t(1)); }); }), ({ const Value t108890 = P14_51719; ({ const Value t108891[] = {Value(0.4)}; invoke(t108890, NM(241), SITE(71727), t108891, uint32_t(1)); }); })}; invoke(t108886, NM(165), SITE(71728), t108887, uint32_t(2)); }); });
(void)({ const Value t108892 = c2_51721; invoke(t108892, NM(164), SITE(71729), nullptr, uint32_t(0)); });
(void)({ const Value t108895 = ({ const Value t108893 = K_51716; ({ const Value t108894[] = {q1_51732, Value((0.82 * on13_51720))}; invoke(t108893, NM(233), SITE(71730), t108894, uint32_t(2)); }); }); set(c2_51721, NM(25), t108895, SITE(71731)); t108895; });
(void)({ const Value t108896 = c2_51721; invoke(t108896, NM(161), SITE(71732), nullptr, uint32_t(0)); });
}
}
{ double e_51735 = 0.0;
for (; (e_51735 < 8.0); (e_51735 = (e_51735 + 1.0))) {
(void)({ const Value t108898[] = {K_51716, q2_51717, Value(({ double t108899 = ((e_51735 < 4.0) ? (-9.0) : 4.4); (t108899 + (Jmod(e_51735, 4.0) * 1.2)); })), made(SHAPE(1304), {Value(((e_51735 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_51735, 3.0) == 1.0) ? TX(623) : ({ 0.0; undefined; })), Value(3.0), ({ Value t108900 = listed({TX(6540), TX(6597), TX(6626)}); element(t108900, Jmod(e_51735, 3.0)); })}), Value(e_51735)}; call(G.one2_644, undefined, t108898, uint32_t(5)); });
} }
return undefined;
}
// constructor 21238
Value w7773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52105 = c[0]; 
(void)({ const Value t109730 = T4_52105; set(self, NM(830), t109730, SITE(72367)); t109730; });
(void)({ const Value t109731 = Value(object()); set(self, NM(2711), t109731, SITE(72368)); t109731; });
(void)({ const Value t109732 = construct(global(NM(396), SITE(72369)), nullptr, uint32_t(0)); set(self, NM(2712), t109732, SITE(72370)); t109732; });
(void)({ const Value t109733 = Value(array()); set(self, NM(961), t109733, SITE(72371)); t109733; });
(void)({ const Value t109734 = construct(global(NM(396), SITE(72372)), nullptr, uint32_t(0)); set(self, NM(611), t109734, SITE(72373)); t109734; });
(void)({ const Value t109737 = ({ const Value t109735 = global(NM(154), SITE(72374)); ({ const Value t109736[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7774, "", 2, {}, 2))}; invoke(t109735, NM(100), SITE(72375), t109736, uint32_t(2)); }); }); set(self, NM(470), t109737, SITE(72376)); t109737; });
(void)({ const Value t109738 = Value(array()); set(self, NM(12), t109738, SITE(72377)); t109738; });
(void)({ const double t109739 = 0.0; set(self, NM(2103), Value(t109739), SITE(72378)); t109739; });
(void)({ const Value t109740 = made(SHAPE(1317), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2278), t109740, SITE(72379)); t109740; });
(void)({ const double t109741 = (-1.0); set(self, NM(1896), Value(t109741), SITE(72380)); t109741; });
(void)({ const Value t109742 = self; invoke(t109742, NM(1273), SITE(72381), nullptr, uint32_t(0)); });
return self;
}
// hear 21562
Value w7808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52277 = c[0]; 
Value T4_52278 = get(self, NM(830), SITE(72893)); Value t_52279 = get(T4_52278, NM(123), SITE(72894));
if ((less(t_52279, get(self, NM(1896), SITE(72895)), 3) && ((num(t_52279) - num(get(self, NM(1896), SITE(72896)))) < 0.095))) {
return undefined;
}
(void)({ const Value t110236 = t_52279; set(self, NM(1896), t110236, SITE(72897)); t110236; });
Value L3_52280 = get(T4_52278, NM(183), SITE(72898)); Value S37_52281 = get(self, NM(2712), SITE(72899)); Value gone2_52283 = Value(array());
for (Walk t110237(S37_52281); t110237.next();) { const Value t110238 = listOf(t110237.now()); Value o_52287 = element(t110238, 0.0); Value id_52288 = element(t110238, 1.0);
if (truthy(({ const Value t110245 = ({ const Value t110242 = ({ const bool t110241 = !truthy(({ const Value t110239 = L3_52280; ({ const Value t110240[] = {o_52287}; invoke(t110239, NM(277), SITE(72900), t110240, uint32_t(1)); }); })); t110241 ? Value(t110241) : get(o_52287, NM(523), SITE(72901)); }); truthy(t110242) ? t110242 : Value(!truthy(get(o_52287, NM(902), SITE(72902)))); }); truthy(t110245) ? t110245 : Value(({ double t110244 = std::fabs(({ Value t110243 = get(o_52287, NM(77), SITE(72903)); (num(t110243) - num(get(T4_52278, NM(77), SITE(72904)))); })); (t110244 > (f7809(o_52287) * 1.06)); })); }))) {
{
(void)({ const Value t110246 = S37_52281; ({ const Value t110247[] = {o_52287}; invoke(t110246, NM(496), SITE(72905), t110247, uint32_t(1)); }); });
(void)({ const Value t110248 = gone2_52283; ({ const Value t110249[] = {id_52288}; invoke(t110248, NM(2), SITE(72906), t110249, uint32_t(1)); }); });
}
}
}
Value want_52284 = ({ const Value t110252 = ({ const Value t110250 = L3_52280; ({ const Value t110251[] = {Value(function(w7810, "", 1, {S37_52281, T4_52278}, 2))}; invoke(t110250, NM(52), SITE(72907), t110251, uint32_t(1)); }); }); ({ const Value t110253[] = {Value(function(w7811, "", 2, {T4_52278}, 2))}; invoke(t110252, NM(67), SITE(72908), t110253, uint32_t(1)); }); });
for (Walk t110254(want_52284); t110254.next();) { Value o_52292 = t110254.now();
{
Value used_52293 = ({ const Value t110255[] = {({ Arr* t110256 = array(3); spread(t110256, ({ const Value t110257 = S37_52281; invoke(t110257, NM(1296), SITE(72909), nullptr, uint32_t(0)); })); spread(t110256, gone2_52283); spread(t110256, ({ const Value t110258 = get(self, NM(961), SITE(72910)); ({ const Value t110259[] = {Value(function(w7812, "", 1, {}, 2))}; invoke(t110258, NM(16), SITE(72911), t110259, uint32_t(1)); }); })); Value{t110256}; })}; construct(global(NM(454), SITE(72912)), t110255, uint32_t(1)); });
Value id_52294 = ({ const Value t110260 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110261[] = {Value(function(w7813, "", 1, {used_52293}, 2))}; invoke(t110260, NM(355), SITE(72913), t110261, uint32_t(1)); }); });
if (truthy(({ const bool t110262 = !truthy(id_52294); !t110262 ? Value(t110262) : get(o_52292, NM(578), SITE(72914)); }))) {
{
Value b_52297 = element(({ const Value t110267 = ({ const Value t110265 = ({ Arr* t110263 = array(1); spread(t110263, ({ const Value t110264 = S37_52281; invoke(t110264, NM(442), SITE(72915), nullptr, uint32_t(0)); })); Value{t110263}; }); ({ const Value t110266[] = {Value(function(w7814, "", 1, {}, 2))}; invoke(t110265, NM(52), SITE(72916), t110266, uint32_t(1)); }); }); ({ const Value t110268[] = {Value(function(w7815, "", 2, {T4_52278}, 2))}; invoke(t110267, NM(67), SITE(72917), t110268, uint32_t(1)); }); }), 0.0);
if (truthy(b_52297)) {
{
(void)({ const Value t110269 = gone2_52283; ({ const Value t110270[] = {({ const Value t110271 = S37_52281; ({ const Value t110272[] = {b_52297}; invoke(t110271, NM(176), SITE(72918), t110272, uint32_t(1)); }); })}; invoke(t110269, NM(2), SITE(72919), t110270, uint32_t(1)); }); });
(void)({ const Value t110273 = S37_52281; ({ const Value t110274[] = {b_52297}; invoke(t110273, NM(496), SITE(72920), t110274, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_52294)) {
(void)({ const Value t110275 = S37_52281; ({ const Value t110276[] = {o_52292, id_52294}; invoke(t110275, NM(179), SITE(72921), t110276, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110279 = ({ const Value t110277 = get(self, NM(961), SITE(72922)); ({ const Value t110278[] = {Value(function(w7816, "", 1, {}, 2))}; invoke(t110277, NM(52), SITE(72923), t110278, uint32_t(1)); }); }); set(self, NM(961), t110279, SITE(72924)); t110279; });
for (Walk t110280(gone2_52283); t110280.next();) { Value id_52302 = t110280.now();
(void)({ const Value t110281 = get(self, NM(961), SITE(72925)); ({ const Value t110282[] = {made(SHAPE(1323), {id_52302, Value(3.0)})}; invoke(t110281, NM(2), SITE(72926), t110282, uint32_t(1)); }); });
}
Value out10_52285 = Value(array());
for (Walk t110283(S37_52281); t110283.next();) { const Value t110284 = listOf(t110283.now()); Value o_52303 = element(t110284, 0.0); Value id_52304 = element(t110284, 1.0);
{
double full_52305 = ({ Value t110285 = get(o_52303, NM(594), SITE(72927)); (num(t110285) / Jmax(5.0, num(get(o_52303, NM(167), SITE(72928))))); }); Value pull2_52306 = ({ Value t110288 = ({ const Value t110286 = get(o_52303, NM(95), SITE(72929)); truthy(t110286) ? t110286 : Value(0.0); }); add(t110288, Value((full_52305 * Jpow(({ Value t110287 = get(o_52303, NM(167), SITE(72930)); (num(t110287) / num(get(o_52303, NM(13), SITE(72931)))); }), 3.0)))); });
(void)({ const Value t110289 = out10_52285; ({ const Value t110290[] = {made(SHAPE(1324), {id_52304, get(o_52303, NM(902), SITE(72932)), Value(({ Value t110291 = get(o_52303, NM(77), SITE(72933)); (num(t110291) - num(get(T4_52278, NM(77), SITE(72934)))); })), ({ const Value t110292 = get(T4_52278, NM(1333), SITE(72935)); ({ const Value t110293[] = {o_52303}; invoke(t110292, NM(84), SITE(72936), t110293, uint32_t(1)); }); }), Value(({ Value t110294 = get(o_52303, NM(167), SITE(72937)); (num(t110294) * num(get(o_52303, NM(114), SITE(72938)))); })), (truthy(get(o_52303, NM(578), SITE(72939))) ? Value(1.0) : ({ const Value t110295[] = {Value((num(pull2_52306) / full_52305)), Value(0.04), Value(1.0)}; call(G.clamp4_222, undefined, t110295, uint32_t(3)); }))})}; invoke(t110289, NM(2), SITE(72940), t110290, uint32_t(1)); }); });
}
}
for (Walk t110296(get(self, NM(961), SITE(72941))); t110296.next();) { Value q2_52307 = t110296.now();
(void)({ const Value t110297 = out10_52285; ({ const Value t110298[] = {made(SHAPE(1324), {get(q2_52307, NM(49), SITE(72942)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110297, NM(2), SITE(72943), t110298, uint32_t(1)); }); });
}
(void)({ const Value t110299 = self; ({ const Value t110300[] = {out10_52285, t_52279}; invoke(t110299, NM(458), SITE(72944), t110300, uint32_t(2)); }); });
(void)({ const Value t110301 = out10_52285; set(T4_52278, NM(197), t110301, SITE(72945)); t110301; });
(void)({ st4_52277; undefined; });
return undefined;
}
// feel 22347
Value w7883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52658 = c[0]; Value white2_52659 = c[1]; Value made4_52660 = c[2]; 
(void)({ const double t111226 = Jmax(0.45, ({ double t111225 = ({ double t111224 = (1.0 - (0.32 * Jmin(1.0, ({ Value t111222 = ({ const Value t111220 = get(here3_52658, NM(103), SITE(73958)); truthy(t111220) ? t111220 : Value(0.0); }); Jmax(num(t111222), (num(({ const Value t111221 = get(here3_52658, NM(488), SITE(73959)); truthy(t111221) ? t111221 : Value(0.0); })) * 0.8)); })))); (t111224 - (0.5 * num(({ const Value t111223 = white2_52659; truthy(t111223) ? t111223 : Value(0.0); })))); }); (t111225 * (equal(made4_52660, TX(28)) ? 0.75 : 1.0)); })); set(self, NM(642), Value(t111226), SITE(73960)); t111226; });
return undefined;
}
// gone 22873
Value w7939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_52985 = c[0]; Value half5_52986 = c[1]; Value rel_52987 = c[2]; 
return Value((less(d_52985, Value(0.0), 0) && (less(d_52985, Value((-num(half5_52986))), 0) || (less(rel_52987, Value(0.5), 1) && ((num(add(d_52985, half5_52986)) / num(rel_52987)) < 0.5)))));
}
// function 23494
Value w7989(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53266 = c[0]; 
return ({ const bool t112899 = !truthy(element(e_53266, 4.0)); t112899 ? Value(t112899) : ({ const Value t112896 = e_53266; const Value t112897 = element(t112896, Value(4.0)); ({ const Value t112898[] = {get(self, NM(939), SITE(75668))}; call(t112897, t112896, t112898, uint32_t(1)); }); }); });
}
// third 23949
Value w8019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53468 = c[0]; Value v_53469 = c[1]; 
bool over21_53470 = less(get(self, NM(924), SITE(76448)), Value(1.6), 1);
bool slow5_53471 = false; bool block7_53472 = false;
for (Walk t113541(get(self, NM(183), SITE(76449))); t113541.next();) { Value q2_53473 = t113541.now();
{
if (truthy(({ const bool t113542 = less(get(q2_53473, NM(114), SITE(76450)), Value(0.0), 0); t113542 ? Value(t113542) : get(q2_53473, NM(523), SITE(76451)); }))) {
continue;
}
double d_53474 = (num(get(q2_53473, NM(77), SITE(76452))) - num(s2_53468)); double g_53475 = (std::fabs(d_53474) - (num(({ Value t113543 = get(q2_53473, NM(58), SITE(76453)); add(t113543, get(self, NM(58), SITE(76454))); })) / 2.0)); double dv2_53476 = ((d_53474 > 0.0) ? (num(v_53469) - num(get(q2_53473, NM(167), SITE(76455)))) : (num(get(q2_53473, NM(167), SITE(76456))) - num(v_53469)));
if (((less(get(q2_53473, NM(53), SITE(76457)), Value(0.5), 1) && less(get(q2_53473, NM(53), SITE(76458)), Value(1.5), 0)) || equal(get(q2_53473, NM(519), SITE(76459)), Value(1.0)))) {
{
if (((((d_53474 > 0.0) && (dv2_53476 > 0.4)) && (g_53475 < Jmax(13.0, (dv2_53476 * 2.8)))) || (less(get(self, NM(924), SITE(76460)), Value(1.2), 1) && (g_53475 < (3.0 + ((d_53474 < 0.0) ? (0.06 * num(v_53469)) : 0.0)))))) {
(void)(slow5_53471 = true);
}
}
}
if ((less(get(q2_53473, NM(53), SITE(76461)), Value(1.45), 1) || equal(get(q2_53473, NM(519), SITE(76462)), Value(2.0)))) {
{
if ((over21_53470 ? (((d_53474 > 0.0) && (dv2_53476 > 0.0)) && ((g_53475 / dv2_53476) < 1.2)) : ((g_53475 < 2.5) || ((dv2_53476 > 0.0) && ((g_53475 / dv2_53476) < ((d_53474 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53472 = true);
}
}
}
}
}
return Value(((slow5_53471 && !block7_53472) ? 2.0 : 1.0));
}
// trumpet 24960
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value t_53808 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t114685[] = {Value((num(t_53808) * 12.0))}; call(G.sin2_846, undefined, t114685, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// hold 24987
Value w8111(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// cradle 25007
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value t_53843 = c[0]; 
return made(SHAPE(1393), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t114739[] = {Value((num(t_53843) * 1.8))}; call(G.sin2_846, undefined, t114739, uint32_t(1)); })))), Value(0.3)});
}
// listen 25071
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value t_53889 = c[0]; 
return made(SHAPE(1372), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t114808[] = {Value((num(t_53889) * 2.0))}; call(G.sin2_846, undefined, t114808, uint32_t(1)); })))))});
}
// hare 28665
Value w8215(const Call& c) { (void)c;     Value run9_54118 = c[0]; 
return Value((truthy(run9_54118) ? 1.5 : 0.93));
}
// free_ 29328
Value w8278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54383 = c[0]; Value side7_54384 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(78231)), NM(92), SITE(78232)))) {
return Value(0.2);
}
Value q2_54385 = ({ const Value t115700 = get(self, NM(4), SITE(78233)); ({ const Value t115701[] = {s2_54383}; invoke(t115700, NM(116), SITE(78234), t115701, uint32_t(1)); }); });
if (truthy(({ const Value t115702 = self; ({ const Value t115703[] = {Value(std::floor((num(s2_54383) / G.STEP3_975))), side7_54384}; invoke(t115702, NM(101), SITE(78235), t115703, uint32_t(2)); }); }))) {
return Value((num(({ const Value t115704[] = {q2_54385, side7_54384}; call(G.railOff_983, undefined, t115704, uint32_t(2)); })) - 0.2));
}
Value k_54386 = ({ const Value t115705 = self; ({ const Value t115706[] = {s2_54383, side7_54384}; invoke(t115705, NM(382), SITE(78236), t115706, uint32_t(2)); }); });
if ((equal(k_54386, TX(52)) || equal(k_54386, TX(196)))) {
{
for (Walk t115707(({ const Value t115708 = self; ({ const Value t115709[] = {s2_54383, add(s2_54383, Value(0.01)), side7_54384}; invoke(t115708, NM(1430), SITE(78237), t115709, uint32_t(3)); }); })); t115707.next();) { Value b_54388 = t115707.now();
if (truthy(get(b_54388, NM(554), SITE(78238)))) {
return Value(0.2);
}
}
return Value((G.KERB_981 - 0.2));
}
}
if (truthy(({ const Value t115711 = ({ const Value t115710 = k_54386; !truthy(t115710) ? t115710 : Value(!equal(k_54386, TX(6708))); }); !truthy(t115711) ? t115711 : Value(!equal(k_54386, TX(172))); }))) {
return Value(0.2);
}
for (Walk t115712(({ const Value t115713 = self; ({ const Value t115714[] = {s2_54383, add(s2_54383, Value(0.01)), side7_54384}; invoke(t115713, NM(1430), SITE(78239), t115714, uint32_t(3)); }); })); t115712.next();) { Value b_54389 = t115712.now();
if (truthy(get(b_54389, NM(554), SITE(78240)))) {
return Value(0.2);
}
}
double free4_54387 = (num(({ const Value t115715[] = {q2_54385, side7_54384}; call(G.postOff_984, undefined, t115715, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t115721 = less(side7_54384, Value(0.0), 0); !t115721 ? Value(t115721) : ({ Value t115717; t115717 = lengthOf(({ const Value t115718 = get(self, NM(78), SITE(78241)); const Value t115719 = get(t115718, NM(1356), SITE(78242)); if (t115719.none()) goto L115716; ({ const Value t115720[] = {Value((num(s2_54383) - 1.0)), add(s2_54383, Value(1.0))}; call(t115719, t115718, t115720, uint32_t(2)); }); }), SITE(78243)); L115716: t115717; }); })) ? Jmin(free4_54387, 1.8) : free4_54387));
}
// function 31348
Value w8442(const Call& c) { (void)c;     Value q2_54947 = c[0]; 
return get(q2_54947, NM(860), SITE(80037));
}
// group2 32596
Value w8458(const Call& c) { (void)c;     Value S37_54988 = c[0]; Value who4_54989 = c[1]; Value n3_54990 = c[2]; Value t117951 = c[3]; if (t117951.undef()) t117951 = TX(12); Value from3_54991 = t117951; Value t117952 = c[4]; if (t117952.undef()) t117952 = Value(0.9); Value gap3_54992 = t117952; 
return ({ const Value t117953 = global(NM(154), SITE(80161)); ({ const Value t117954[] = {made(SHAPE(11), {n3_54990}), Value(function(w8459, "", 2, {S37_54988, who4_54989, from3_54991, gap3_54992}, 2))}; invoke(t117953, NM(100), SITE(80162), t117954, uint32_t(2)); }); });
}
// function 36037
static Sleeper g8540(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55224 = c[0]; 
Value L3_55225 = get(get(S37_55224, NM(939), SITE(81297)), NM(78), SITE(81298)); Value k_55226 = (equal(L3_55225, TX(33)) ? TX(997) : (equal(L3_55225, TX(53)) ? TX(871) : (equal(L3_55225, TX(70)) ? TX(1028) : (truthy(({ const Value t119535 = S37_55224; ({ const Value t119536[] = {Value(0.5)}; invoke(t119535, NM(221), SITE(81299), t119536, uint32_t(1)); }); })) ? TX(6741) : TX(6742))))); bool walks2_55227 = equal(k_55226, TX(1028)); Value n3_55228 = ({ const Value t119537 = S37_55224; ({ const Value t119538[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t119537, NM(919), SITE(81300), t119538, uint32_t(3)); }); }); Value l_55229 = Value(array()); Value c2_55230 = ({ const Value t119539 = S37_55224; ({ const Value t119540[] = {TX(694), get(S37_55224, NM(7), SITE(81301)), get(S37_55224, NM(108), SITE(81302)), Value(30.0)}; invoke(t119539, NM(933), SITE(81303), t119540, uint32_t(4)); }); }); Value side7_55231 = ({ const Value t119541 = S37_55224; ({ const Value t119542[] = {Value((-1.0)), Value(1.0)}; invoke(t119541, NM(919), SITE(81304), t119542, uint32_t(2)); }); });
(void)({ c2_55230; undefined; });
{ double i_55235 = 0.0;
for (; less(Value(i_55235), n3_55228, 0); (i_55235 = (i_55235 + 1.0))) {
(void)({ const Value t119544 = l_55229; ({ const Value t119545[] = {({ const Value t119546 = S37_55224; ({ const Value t119547[] = {k_55226, null, made(SHAPE(1436), {(walks2_55227 ? (less(side7_55231, Value(0.0), 1) ? Value(({ double t119548 = (num(element(get(S37_55224, NM(322), SITE(81305)), 0.0)) - 1.0); (t119548 - (i_55235 * 0.6)); })) : ({ Value t119549 = add(element(get(S37_55224, NM(322), SITE(81306)), 1.0), Value(1.0)); add(t119549, Value((i_55235 * 0.6))); })) : Value(({ Value t119550 = get(S37_55224, NM(7), SITE(81307)); (num(t119550) - (num(side7_55231) * (9.0 + (i_55235 * 1.3)))); }))), ({ Value t119553 = get(S37_55224, NM(108), SITE(81308)); add(t119553, ({ const Value t119551 = S37_55224; ({ const Value t119552[] = {Value((-0.3)), Value(0.3)}; invoke(t119551, NM(115), SITE(81309), t119552, uint32_t(2)); }); })); }), (walks2_55227 ? Value(0.0) : ({ const Value t119554 = S37_55224; ({ const Value t119555[] = {Value(4.0), Value(6.0)}; invoke(t119554, NM(115), SITE(81310), t119555, uint32_t(2)); }); })), (equal(k_55226, TX(6742)) ? ({ const Value t119556 = S37_55224; ({ const Value t119557[] = {Value(1.15), Value(1.3)}; invoke(t119556, NM(115), SITE(81311), t119557, uint32_t(2)); }); }) : Value(1.0)), side7_55231})}; invoke(t119546, NM(921), SITE(81312), t119547, uint32_t(3)); }); })}; invoke(t119544, NM(2), SITE(81313), t119545, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t119558 = S37_55224; ({ Arr* t119559 = array(1); spread(t119559, ({ const Value t119560 = l_55229; ({ const Value t119561[] = {Value(function(w8541, "", 2, {S37_55224, n3_55228, Value(walks2_55227)}, 2))}; invoke(t119560, NM(16), SITE(81314), t119561, uint32_t(1)); }); })); const Value t119559r = invoke(t119558, NM(270), SITE(81315), t119559->a, uint32_t(t119559->n)); keep(t119559); t119559r; }); })});
Value jobs_55232 = ({ const Value t119562 = l_55229; ({ const Value t119563[] = {Value(function(w8543, "", 1, {S37_55224}, 2))}; invoke(t119562, NM(16), SITE(81316), t119563, uint32_t(1)); }); });
Value q2_55233 = ({ const Value t119564 = jobs_55232; ({ const Value t119565[] = {Value(function(w8545, "", 1, {S37_55224}, 2))}; invoke(t119564, NM(16), SITE(81317), t119565, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119566 = S37_55224; ({ const Value t119567[] = {Value(function(w8546, "", 0, {q2_55233, S37_55224}, 2)), Value(40.0)}; invoke(t119566, NM(935), SITE(81318), t119567, uint32_t(2)); }); })});
for (Walk t119568(q2_55233); t119568.next();) { Value j_55243 = t119568.now();
(void)({ const bool t119569 = true; set(j_55243, NM(860), Value(t119569), SITE(81319)); t119569; });
}
Value to_55234 = ({ const Value t119570 = S37_55224; ({ const Value t119571[] = {Value((-1.0)), Value(1.0)}; invoke(t119570, NM(919), SITE(81320), t119571, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119572 = S37_55224; ({ Arr* t119573 = array(1); spread(t119573, ({ const Value t119574 = l_55229; ({ const Value t119575[] = {Value(function(w8548, "", 2, {S37_55224, Value(walks2_55227), to_55234}, 2))}; invoke(t119574, NM(16), SITE(81321), t119575, uint32_t(1)); }); })); const Value t119573r = invoke(t119572, NM(270), SITE(81322), t119573->a, uint32_t(t119573->n)); keep(t119573); t119573r; }); })});
co_return undefined;
}
Value w8540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 36128
Value w8555(const Call& c) { (void)c;     Value N8_55261 = c[0]; 
return Value(less(get(N8_55261, NM(332), SITE(81440)), Value(0.25), 1));
}
// lane 37940
Value w8715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55784 = c[0]; 
Value M7_55785 = get(self, NM(2439), SITE(83099));
return (({ Value t121633 = ({ const Value t121632[] = {Value((num(x_55784) - num(get(M7_55785, NM(7), SITE(83103)))))}; call(G.abs7_1164, undefined, t121632, uint32_t(1)); }); less(t121633, Value((num(get(M7_55785, NM(58), SITE(83104))) / 2.0)), 0); }) ? get(M7_55785, NM(108), SITE(83100)) : Value((30.0 - ({ double t121631 = ({ double t121628 = (30.0 - num(get(M7_55785, NM(108), SITE(83101)))); (t121628 * num(({ const Value t121627[] = {x_55784, Value(14.1)}; call(G.lat_1007, undefined, t121627, uint32_t(2)); }))); }); (t121631 / num(({ const Value t121629[] = {Value(1.0), ({ const Value t121630[] = {get(M7_55785, NM(7), SITE(83102)), Value(14.1)}; call(G.lat_1007, undefined, t121630, uint32_t(2)); })}; call(G.max8_1163, undefined, t121629, uint32_t(2)); }))); }))));
}
// function 38004
Value w8726(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55817 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_55819 = c.fn->held_()[2];  const Value t121791 = listOf(c[0]); Value zb_55840 = element(t121791, 0.0); Value a3_55841 = element(t121791, 1.0); Value b_55842 = element(t121791, 2.0); 
return Value((less(({ const Value t121792[] = {Value((num(zb_55840) - num(z0_55818->v)))}; call(G.abs7_1164, undefined, t121792, uint32_t(1)); }), Value(0.85), 0) && (less(x02_55817->v, a3_55841, 2) ? (({ Value t121793 = x02_55817->v; less(t121793, Value((num(a3_55841) - 1.0)), 1); }) && less(x12_55819, a3_55841, 1)) : (({ Value t121794 = x02_55817->v; less(t121794, add(b_55842, Value(1.0)), 0); }) && less(x12_55819, b_55842, 0)))));
}
// clothes 38072
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value K_55895 = c[0]; Value a2_55896 = c[1]; 
return (!truthy(({ const Value t121916[] = {K_55895, a2_55896}; call(G.outside_1183, undefined, t121916, uint32_t(2)); })) ? null : (truthy(get(a2_55896, NM(946), SITE(83328))) ? ({ const Value t121914 = ({ const Value t121911[] = {({ Value t121912 = G.BEASTS_952; element(t121912, get(a2_55896, NM(946), SITE(83326))); })}; call(G.DRESS_1037, undefined, t121911, uint32_t(1)); }); !truthy(t121914) ? t121914 : ({ const Value t121913[] = {get(a2_55896, NM(49), SITE(83327))}; call(G.coat_1038, undefined, t121913, uint32_t(1)); }); }) : ({ const Value t121915[] = {K_55895, a2_55896}; call(G.outfit_1040, undefined, t121915, uint32_t(2)); })));
}
// tripod 38228
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value K_55990 = c[0]; Value a2_55991 = c[1]; Value x_55992 = c[2]; Value y_55993 = c[3]; Value m3_55994 = c[4]; Value t_55995 = c[5]; Value line8_55996 = c[6]; 
Value P14_55997 = ({ const Value t122057[] = {K_55990, a2_55991, x_55992, y_55993, m3_55994, line8_55996}; call(G.pen2_1186, undefined, t122057, uint32_t(6)); });
for (Walk t122058(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t122058.next();) { Value q2_55998 = t122058.now();
(void)({ const Value t122059 = P14_55997; ({ const Value t122060[] = {listed({listed({q2_55998, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t122061[] = {TX(6789)}; call(t_55995, undefined, t122061, uint32_t(1)); }), Value(0.035)}; invoke(t122059, NM(48), SITE(83401), t122060, uint32_t(3)); }); });
}
(void)({ const Value t122062 = P14_55997; ({ const Value t122063[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t122064[] = {TX(6790)}; call(t_55995, undefined, t122064, uint32_t(1)); })}; invoke(t122062, NM(82), SITE(83402), t122063, uint32_t(5)); }); });
(void)({ const Value t122065 = P14_55997; ({ const Value t122066[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t122067[] = {TX(6791)}; call(t_55995, undefined, t122067, uint32_t(1)); })}; invoke(t122065, NM(82), SITE(83403), t122066, uint32_t(5)); }); });
return undefined;
}
// dirt 38255
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value K_56031 = c[0]; Value a2_56032 = c[1]; Value x_56033 = c[2]; Value y_56034 = c[3]; Value m3_56035 = c[4]; Value t_56036 = c[5]; Value line8_56037 = c[6]; 
Value P14_56038 = ({ const Value t122111[] = {K_56031, a2_56032, x_56033, y_56034, m3_56035, line8_56037}; call(G.pen2_1186, undefined, t122111, uint32_t(6)); }); Value k_56039 = ({ const Value t122112 = get(a2_56032, NM(177), SITE(83424)); truthy(t122112) ? t122112 : Value(1.0); });
(void)({ const Value t122113 = P14_56038; ({ const Value t122114[] = {Value(0.0), Value((0.02 * num(k_56039))), Value((0.09 * num(k_56039))), Value((0.035 * num(k_56039))), ({ const Value t122115[] = {TX(6798)}; call(t_56036, undefined, t122115, uint32_t(1)); })}; invoke(t122113, NM(248), SITE(83425), t122114, uint32_t(5)); }); });
(void)({ const Value t122116 = P14_56038; ({ const Value t122117[] = {Value(0.01), Value((0.06 * num(k_56039))), Value((0.06 * num(k_56039))), Value((0.03 * num(k_56039))), ({ const Value t122118[] = {TX(6799)}; call(t_56036, undefined, t122118, uint32_t(1)); })}; invoke(t122116, NM(248), SITE(83426), t122117, uint32_t(5)); }); });
(void)({ const Value t122119 = P14_56038; ({ const Value t122120[] = {Value(0.0), Value((0.095 * num(k_56039))), Value((0.03 * num(k_56039))), Value((0.025 * num(k_56039))), ({ const Value t122121[] = {TX(6800)}; call(t_56036, undefined, t122121, uint32_t(1)); })}; invoke(t122119, NM(248), SITE(83427), t122120, uint32_t(5)); }); });
return undefined;
}
// wheelchair 38408
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value K_56285 = c[0]; Value a2_56286 = c[1]; Value x_56287 = c[2]; Value y_56288 = c[3]; Value m3_56289 = c[4]; Value t_56290 = c[5]; Value line8_56291 = c[6]; 
Value P14_56292 = ({ const Value t122399[] = {K_56285, a2_56286, x_56287, y_56288, m3_56289, line8_56291}; call(G.pen2_1186, undefined, t122399, uint32_t(6)); });
(void)({ const Value t122400 = get(P14_56292, NM(128), SITE(83546)); invoke(t122400, NM(159), SITE(83547), nullptr, uint32_t(0)); });
(void)({ const Value t122401 = get(P14_56292, NM(128), SITE(83548)); ({ const Value t122402[] = {({ const Value t122403 = P14_56292; ({ const Value t122404[] = {Value((-0.08))}; invoke(t122403, NM(83), SITE(83549), t122404, uint32_t(1)); }); }), ({ const Value t122405 = P14_56292; ({ const Value t122406[] = {Value(0.3)}; invoke(t122405, NM(241), SITE(83550), t122406, uint32_t(1)); }); }), Value((0.3 * num(m3_56289))), Value(0.0), Value(G.TAU19_1167)}; invoke(t122401, NM(175), SITE(83551), t122402, uint32_t(5)); }); });
(void)({ Value t122409 = get(P14_56292, NM(128), SITE(83552)); ({ const Value t122408 = ({ const Value t122407[] = {TX(81)}; call(t_56290, undefined, t122407, uint32_t(1)); }); set(t122409, NM(158), t122408, SITE(83553)); t122408; }); });
(void)({ Value t122412 = get(P14_56292, NM(128), SITE(83554)); ({ const Value t122411 = ({ const Value t122410[] = {Value(1.2), Value((0.035 * num(m3_56289)))}; call(G.max8_1163, undefined, t122410, uint32_t(2)); }); set(t122412, NM(162), t122411, SITE(83555)); t122411; }); });
(void)({ const Value t122413 = get(P14_56292, NM(128), SITE(83556)); invoke(t122413, NM(163), SITE(83557), nullptr, uint32_t(0)); });
(void)({ const Value t122414 = P14_56292; ({ const Value t122415[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t122416[] = {TX(75)}; call(t_56290, undefined, t122416, uint32_t(1)); })}; invoke(t122414, NM(231), SITE(83558), t122415, uint32_t(4)); }); });
(void)({ const Value t122417 = P14_56292; ({ const Value t122418[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t122419[] = {TX(75)}; call(t_56290, undefined, t122419, uint32_t(1)); }), Value(0.05)}; invoke(t122417, NM(48), SITE(83559), t122418, uint32_t(3)); }); });
return undefined;
}
// flag 38557
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value K_56434 = c[0]; Value a2_56435 = c[1]; Value x_56436 = c[2]; Value y_56437 = c[3]; Value m3_56438 = c[4]; Value t_56439 = c[5]; 
Value P14_56440 = ({ const Value t122656[] = {K_56434, a2_56435, x_56436, y_56437, m3_56438}; call(G.pen2_1186, undefined, t122656, uint32_t(5)); });
(void)({ const Value t122657 = P14_56440; ({ const Value t122658[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t122659[] = {TX(1965)}; call(t_56439, undefined, t122659, uint32_t(1)); })}; invoke(t122657, NM(48), SITE(83697), t122658, uint32_t(2)); }); });
(void)({ const Value t122660 = P14_56440; ({ const Value t122661[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_56434, NM(123), SITE(83698))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_56434, NM(123), SITE(83699))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t122662[] = {({ const Value t122663 = get(a2_56435, NM(149), SITE(83700)); truthy(t122663) ? t122663 : TX(838); })}; call(t_56439, undefined, t122662, uint32_t(1)); }), Value(false)}; invoke(t122660, NM(278), SITE(83701), t122661, uint32_t(3)); }); });
return undefined;
}
// dots 39026
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56573 = c[0]; Value x12_56574 = c[1]; Value y02_56575 = c[2]; Value y12_56576 = c[3]; Value g_56577 = c[4]; Value sd_56578 = c[5]; 
Value t_56579 = TX(2);
{ double j_56580 = 0.0; Value y_56581 = y02_56575;
for (; less(y_56581, y12_56576, 0); (void)(y_56581 = ({ Value t123294 = y_56581; add(t123294, Value((num(g_56577) * 0.8))); })), (j_56580 = (j_56580 + 1.0))) {
{ double i_56582 = 0.0; Value x_56583 = add(x02_56573, Value(((double(i32(j_56580) & i32(1.0)) * num(g_56577)) / 2.0)));
for (; less(x_56583, x12_56574, 0); (void)(x_56583 = add(x_56583, g_56577)), (i_56582 = (i_56582 + 1.0))) {
{
Value X_56584 = ({ Value t123299 = x_56583; add(t123299, Value(({ double t123298 = (num(g_56577) * 0.4); (t123298 * (num(({ const Value t123297[] = {sd_56578, Value(i_56582), Value(j_56580)}; call(G.hash_226, undefined, t123297, uint32_t(3)); })) - 0.5)); }))); }); Value Y_56585 = ({ Value t123302 = y_56581; add(t123302, Value(({ double t123301 = (num(g_56577) * 0.3); (t123301 * (num(({ const Value t123300[] = {sd_56578, Value(i_56582), Value(j_56580), Value(2.0)}; call(G.hash_226, undefined, t123300, uint32_t(4)); })) - 0.5)); }))); }); double r_56586 = (num(g_56577) * (0.2 + (0.1 * num(({ const Value t123303[] = {sd_56578, Value(i_56582), Value(j_56580), Value(3.0)}; call(G.hash_226, undefined, t123303, uint32_t(4)); })))));
(void)(t_56579 = ({ Value t123320 = t_56579; add(t123320, glue({TX(1643), ({ const Value t123304 = add(X_56584, Value(r_56586)); ({ const Value t123305[] = {Value(3.0)}; invoke(t123304, NM(174), SITE(84190), t123305, uint32_t(1)); }); }), TX(197), ({ const Value t123306 = Y_56585; ({ const Value t123307[] = {Value(3.0)}; invoke(t123306, NM(174), SITE(84191), t123307, uint32_t(1)); }); }), TX(1894), ({ const Value t123308 = X_56584; ({ const Value t123309[] = {Value(3.0)}; invoke(t123308, NM(174), SITE(84192), t123309, uint32_t(1)); }); }), TX(197), ({ const Value t123310 = add(Y_56585, Value((r_56586 * 0.8))); ({ const Value t123311[] = {Value(3.0)}; invoke(t123310, NM(174), SITE(84193), t123311, uint32_t(1)); }); }), TX(1894), ({ const Value t123312 = Value((num(X_56584) - r_56586)); ({ const Value t123313[] = {Value(3.0)}; invoke(t123312, NM(174), SITE(84194), t123313, uint32_t(1)); }); }), TX(197), ({ const Value t123314 = Y_56585; ({ const Value t123315[] = {Value(3.0)}; invoke(t123314, NM(174), SITE(84195), t123315, uint32_t(1)); }); }), TX(1894), ({ const Value t123316 = X_56584; ({ const Value t123317[] = {Value(3.0)}; invoke(t123316, NM(174), SITE(84196), t123317, uint32_t(1)); }); }), TX(197), ({ const Value t123318 = Value((num(Y_56585) - (r_56586 * 0.8))); ({ const Value t123319[] = {Value(3.0)}; invoke(t123318, NM(174), SITE(84197), t123319, uint32_t(1)); }); }), TX(3696)})); }));
}
} }
} }
return t_56579;
}
// packed 46136
Value w9025(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1582;
}
// vice 46205
Value w9089(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1526;
}
// wo 46758
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value x_57772 = c[0]; Value y_57773 = c[1]; 
return ({ const Value t125564[] = {G.G6_1371, x_57772, y_57773}; call(G.read2_1377, undefined, t125564, uint32_t(3)); });
}
// fog 47218
Value w9237(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58137 = c[0]; Value seed2_58138 = c[1]; Value ph_58139 = c[2]; 
Value s2_58140 = ({ const Value t126076[] = {seed2_58138, Value(5.0)}; call(G.hash_226, undefined, t126076, uint32_t(2)); }); Value s22_58141 = ({ const Value t126077[] = {seed2_58138, Value(6.0)}; call(G.hash_226, undefined, t126077, uint32_t(2)); });
return Value(function(w9238, "", 2, {s2_58140, ph_58139, s22_58141, W8_58137}, 2));
}
// function 48656
Value w9304(const Call& c) { (void)c;     Value a2_58535 = c[0]; Value e_58536 = c[1]; 
return add(a2_58535, element(e_58536, 1.0));
}
// paint 49200
Value w9349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58732 = c[0]; Value z_58733 = c[1]; Value col_58734 = c[2]; Value t127742 = c[3]; if (t127742.undef()) t127742 = Value(1.0); Value a2_58735 = t127742; 
return ({ const Value t127743 = K_58732; ({ const Value t127744[] = {({ const Value t127745 = K_58732; ({ const Value t127746[] = {({ const Value t127747 = K_58732; ({ const Value t127748[] = {(less(z_58733, Value(52.0), 1) ? z_58733 : Value(0.0)), ({ const Value t127749 = get(K_58732, NM(171), SITE(86924)); ({ const Value t127750[] = {col_58734}; invoke(t127749, NM(267), SITE(86925), t127750, uint32_t(1)); }); })}; invoke(t127747, NM(284), SITE(86926), t127748, uint32_t(2)); }); }), get(get(K_58732, NM(171), SITE(86927)), NM(78), SITE(86928)), Value((0.3 * num(get(get(K_58732, NM(171), SITE(86929)), NM(203), SITE(86930)))))}; invoke(t127745, NM(234), SITE(86931), t127746, uint32_t(3)); }); }), a2_58735}; invoke(t127743, NM(233), SITE(86932), t127744, uint32_t(2)); }); });
}
// pass 50135
Value w9422(const Call& c) { (void)c;     Value a2_59167 = c[0]; Value G16_59168 = c[1]; Value run9_59169 = c[2]; 
double p_59170 = (num(a2_59167) - (num(run9_59169) / num(G16_59168))); double j_59171 = std::floor(p_59170);
return listed({Value(((p_59170 - j_59171) * num(G16_59168))), Value(j_59171)});
}
// begin 50203
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_59178 = c[0]; Value L3_59179 = c[1]; Value time_59180 = c[2]; Value s2_59181 = c[3]; 
Value dt_59182 = (equal(get(self, NM(123), SITE(88075)), null) ? Value(0.0) : ({ const Value t129228[] = {Value((num(time_59180) - num(get(self, NM(123), SITE(88074))))), Value(0.0), Value(0.2)}; call(G.clamp4_222, undefined, t129228, uint32_t(3)); }));
if ((less(dt_59182, Value(0.0), 1) && less(dt_59182, Value(0.2), 0))) {
{
(void)({ const Value t129232 = ({ Value t129231 = ({ const Value t129229 = get(self, NM(958), SITE(88076)); !t129229.none() ? t129229 : Value((1.0 / 60.0)); }); add(t129231, Value(((num(dt_59182) - num(({ const Value t129230 = get(self, NM(958), SITE(88077)); !t129230.none() ? t129230 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(958), t129232, SITE(88078)); t129232; });
(void)({ const Value t129235 = ({ const Value t129233[] = {({ Value t129234 = get(self, NM(895), SITE(88079)); add(t129234, Value(((less(get(self, NM(958), SITE(88080)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_59182)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_222, undefined, t129233, uint32_t(3)); }); set(self, NM(895), t129235, SITE(88081)); t129235; });
}
}
(void)({ const Value t129236 = dt_59182; set(self, NM(2413), t129236, SITE(88082)); t129236; });
(void)({ const Value t129237 = time_59180; set(self, NM(123), t129237, SITE(88083)); t129237; });
(void)({ const Value t129238 = s2_59181; set(self, NM(77), t129238, SITE(88084)); t129238; });
(void)({ const Value t129239 = here3_59178; set(self, NM(120), t129239, SITE(88085)); t129239; });
(void)({ const Value t129240 = L3_59179; set(self, NM(171), t129240, SITE(88086)); t129240; });
(void)({ const Value t129241 = self; const Value t129243 = get(t129241, NM(1192), SITE(88087)); const Value t129244 = add(t129243, Value((num(get(here3_59178, NM(273), SITE(88088))) * num(dt_59182)))); set(t129241, NM(1192), t129244, SITE(88089)); t129244; });
(void)({ const Value t129245 = self; const Value t129247 = get(t129245, NM(1930), SITE(88090)); const Value t129248 = add(t129247, Value((num(dt_59182) * (less(get(here3_59178, NM(889), SITE(88093)), Value(0.5), 1) ? (1.3 + ({ double t129249 = (1.1 * num(get(here3_59178, NM(889), SITE(88091)))); (t129249 * num(get(here3_59178, NM(1181), SITE(88092)))); })) : 8.5)))); set(t129245, NM(1930), t129248, SITE(88094)); t129248; });
Value day17_59183 = get(L3_59179, NM(263), SITE(88095)); double r_59184 = ({ Value t129250 = get(here3_59178, NM(103), SITE(88096)); (num(t129250) * (1.0 - num(get(here3_59178, NM(889), SITE(88097))))); }); double sn_59185 = ({ Value t129251 = get(here3_59178, NM(103), SITE(88098)); (num(t129251) * num(get(here3_59178, NM(889), SITE(88099)))); });
Value heavy_59186 = ({ const Value t129252[] = {here3_59178}; call(G.heavyOf_1486, undefined, t129252, uint32_t(1)); }); Value sand3_59187 = get(here3_59178, NM(189), SITE(88100)); Value fog_59188 = ({ const Value t129253[] = {get(here3_59178, NM(1147), SITE(88101)), Value(0.15), Value(0.8)}; call(G.ease_225, undefined, t129253, uint32_t(3)); });
(void)({ const Value t129254 = heavy_59186; set(self, NM(593), t129254, SITE(88102)); t129254; });
(void)({ const Value t129255 = fog_59188; set(self, NM(836), t129255, SITE(88103)); t129255; });
(void)({ day17_59183; undefined; });
(void)({ r_59184; undefined; });
(void)({ sand3_59187; undefined; });
(void)({ const Value t129256 = get(here3_59178, NM(665), SITE(88104)); set(self, NM(2933), t129256, SITE(88105)); t129256; });
(void)({ const double t129260 = ({ double t129259 = Jpow(num(({ const Value t129257[] = {Value((({ double t129258 = std::fabs(num(get(here3_59178, NM(273), SITE(88106)))); Jmax(t129258, (0.5 * num(get(here3_59178, NM(319), SITE(88107))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_222, undefined, t129257, uint32_t(3)); })), 1.3); (t129259 * (less(get(here3_59178, NM(273), SITE(88108)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2268), Value(t129260), SITE(88109)); t129260; });
(void)({ const double t129261 = sn_59185; set(self, NM(2934), Value(t129261), SITE(88110)); t129261; });
(void)({ const Value t129263 = ({ const Value t129262 = get(here3_59178, NM(1169), SITE(88111)); truthy(t129262) ? t129262 : Value(0.0); }); set(self, NM(1169), t129263, SITE(88112)); t129263; });
{
Value q2_59189 = get(get(get(get(self, NM(4), SITE(88113)), NM(410), SITE(88114)), NM(364), SITE(88115)), NM(252), SITE(88116));
(void)({ const double t129265 = (1.0 + (num(({ const Value t129264[] = {q2_59189, Value(2.0), Value(22.0)}; call(G.ease_225, undefined, t129264, uint32_t(3)); })) * 0.9)); set(self, NM(1413), Value(t129265), SITE(88117)); t129265; });
(void)({ const double t129267 = (1.1 * num(({ const Value t129266[] = {q2_59189, Value(2.0), Value(24.0)}; call(G.ease_225, undefined, t129266, uint32_t(3)); }))); set(self, NM(380), Value(t129267), SITE(88118)); t129267; });
}
(void)({ const Value t129268 = get(self, NM(1041), SITE(88119)); ({ const Value t129269[] = {dt_59182, here3_59178}; invoke(t129268, NM(2410), SITE(88120), t129269, uint32_t(2)); }); });
(void)({ const bool t129270 = true; set(self, NM(1273), Value(t129270), SITE(88121)); t129270; });
return undefined;
}
// function 50466
Value w9453(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59384 = c[0]; 
return element(get(R3_59329, NM(1386), SITE(88496)), i_59384);
}
// function 51518
Value w9538(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60233 = c.fn->held_()[0];  Value p2_60235 = c[0]; 
(void)({ const Value t131121 = p2_60235; ({ const Value t131122[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t131123 = p2_60235; ({ const Value t131124[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7010)}), listed({Value(0.6), TX(7011)}), listed({Value(1.0), TX(7012)})}; invoke(t131123, NM(236), SITE(89598), t131124, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t131121, NM(126), SITE(89599), t131122, uint32_t(7)); }); });
(void)({ const Value t131125 = p2_60235; ({ const Value t131126[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5572)}; invoke(t131125, NM(126), SITE(89600), t131126, uint32_t(5)); }); });
(void)({ const Value t131127 = p2_60235; ({ const Value t131128[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1636), Value(1.0), Value(0.02)}; invoke(t131127, NM(126), SITE(89601), t131128, uint32_t(7)); }); });
{ double n3_60236 = 0.0;
for (; (n3_60236 < 5.0); (n3_60236 = (n3_60236 + 1.0))) {
(void)({ const Value t131130 = p2_60235; ({ const Value t131131[] = {listed({listed({Value(0.17), Value((0.48 + (n3_60236 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_60236 * 0.024)))})}), G.BLACK5_1502, Value(0.007)}; invoke(t131130, NM(183), SITE(89602), t131131, uint32_t(3)); }); });
} }
(void)({ const Value t131132 = p2_60235; ({ const Value t131133[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1625), Value(1.0), Value(0.02)}; invoke(t131132, NM(126), SITE(89603), t131133, uint32_t(7)); }); });
(void)({ const Value t131134 = p2_60235; ({ const Value t131135[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1629), Value(1.0), Value(0.05)}; invoke(t131134, NM(126), SITE(89604), t131135, uint32_t(7)); }); });
(void)({ const Value t131136 = p2_60235; ({ const Value t131137[] = {Value(0.47), Value(0.56), Value(0.13), TX(1628)}; invoke(t131136, NM(112), SITE(89605), t131137, uint32_t(4)); }); });
(void)({ const Value t131138 = p2_60235; ({ const Value t131139[] = {Value(0.47), Value(0.56), Value(0.1), TX(6977), Value(0.0)}; invoke(t131138, NM(112), SITE(89606), t131139, uint32_t(5)); }); });
(void)({ const Value t131140 = p2_60235; ({ const Value t131141[] = {Value(0.47), Value(0.56), Value(function(w9539, "", 1, {}, 2)), Value((truthy(get(s2_60233, NM(101), SITE(89608))) ? (num(get(s2_60233, NM(122), SITE(89607))) * 41.0) : 0.4))}; invoke(t131140, NM(431), SITE(89609), t131141, uint32_t(4)); }); });
(void)({ const Value t131142 = p2_60235; ({ const Value t131143[] = {Value(0.95), Value(0.5), Value(0.045), TX(335)}; invoke(t131142, NM(112), SITE(89610), t131143, uint32_t(4)); }); });
(void)({ const Value t131144 = p2_60235; ({ const Value t131145[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t131146 = get(s2_60233, NM(576), SITE(89611)); !t131146.none() ? t131146 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t131147 = get(s2_60233, NM(576), SITE(89612)); !t131147.none() ? t131147 : Value(0.6); }))))) * 0.035)))})}), G.RED6_1503, Value(0.008)}; invoke(t131144, NM(183), SITE(89613), t131145, uint32_t(3)); }); });
return undefined;
}
// blown 52091
Value w9619(const Call& c) { (void)c;     Value p_60466 = c[0]; Value G16_60467 = c[1]; Value t131837 = c[2]; if (t131837.undef()) t131837 = Value(0.0); Value pitch_60468 = t131837; Value t131838 = c[3]; if (t131838.undef()) t131838 = Value(0.0); Value j_60469 = t131838; Value t131839 = c[4]; if (t131839.undef()) t131839 = Value(object()); Value o_60470 = t131839; 
return ({ const Value t131840 = p_60466; ({ const Value t131841[] = {Value(0.0), get(G16_60467, NM(126), SITE(89986)), Value(function(w9620, "", 1, {G16_60467, j_60469, o_60470}, 2)), pitch_60468}; invoke(t131840, NM(431), SITE(89987), t131841, uint32_t(4)); }); });
}
// clamp11 52908
Value w9677(const Call& c) { (void)c;     Value x_60732 = c[0]; Value t132390 = c[1]; if (t132390.undef()) t132390 = Value(0.0); Value a2_60733 = t132390; Value t132391 = c[2]; if (t132391.undef()) t132391 = Value(1.0); Value b_60734 = t132391; 
return (less(x_60732, a2_60733, 0) ? a2_60733 : (less(x_60732, b_60734, 1) ? b_60734 : x_60732));
}
// path2 52909
Value w9678(const Call& c) { (void)c;     Value K_60735 = c[0]; Value R3_60736 = c[1]; Value z_60737 = c[2]; Value on13_60738 = c[3]; Value t132392 = c[4]; if (t132392.undef()) t132392 = Value(0.0); Value up6_60739 = t132392; 
const Value t132393 = K_60735; needObject(t132393); Value c2_60740 = get(t132393, NM(128), SITE(90399)); Value PX_60741 = get(t132393, NM(296), SITE(90400)); Value PY_60742 = get(t132393, NM(297), SITE(90401));
bool pen7_60743 = false;
{ double i_60744 = 0.0;
for (; ({ double t132395 = i_60744; less(Value(t132395), get(R3_60736, NM(1302), SITE(90402)), 2); }); (i_60744 = (i_60744 + 1.0))) {
{
if (truthy(({ const Value t132397 = on13_60738; !truthy(t132397) ? t132397 : Value(!truthy(({ const Value t132396[] = {Value(i_60744)}; call(on13_60738, undefined, t132396, uint32_t(1)); }))); }))) {
{
(void)(pen7_60743 = false);
continue;
}
}
Value X_60745 = ({ Value t132399 = get(R3_60736, NM(117), SITE(90403)); add(t132399, Value(({ double t132398 = i_60744; (t132398 * num(get(R3_60736, NM(1299), SITE(90404)))); }))); }); Value q2_60746 = (equal(Value(kindOf(z_60737)), TX(1754)) ? z_60737 : ({ const Value t132400[] = {Value(i_60744)}; call(z_60737, undefined, t132400, uint32_t(1)); })); Value x_60747 = ({ const Value t132401[] = {X_60745, q2_60746}; call(PX_60741, undefined, t132401, uint32_t(2)); }); Value y_60748 = ({ const Value t132402[] = {add(({ Value t132403 = get(R3_60736, NM(633), SITE(90405)); element(t132403, i_60744); }), up6_60739), q2_60746}; call(PY_60742, undefined, t132402, uint32_t(2)); });
if (pen7_60743) { (void)({ const Value t132404 = c2_60740; ({ const Value t132405[] = {x_60747, y_60748}; invoke(t132404, NM(165), SITE(90406), t132405, uint32_t(2)); }); });
 } else { (void)({ const Value t132406 = c2_60740; ({ const Value t132407[] = {x_60747, y_60748}; invoke(t132406, NM(166), SITE(90407), t132407, uint32_t(2)); }); });
 }
(void)(pen7_60743 = true);
}
} }
return undefined;
}
// window_ 53938
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60912 = c[0]; Value h4_60913 = c[1]; Value r_60914 = c[2]; Value p_60915 = c[3]; 
(void)(h4_60913 = Value(Jmod((Jmod(num(h4_60913), 24.0) + 24.0), 24.0)));
Value d_60916 = ({ const Value t132643[] = {get(L3_60912, NM(352), SITE(90475)), p_60915, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1664, undefined, t132643, uint32_t(5)); });
if (less(d_60916, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_60914, Value(0.968), 1)) {
return d_60916;
}
if (less(r_60914, Value(0.8), 1)) {
return Value(0.0);
}
double w_60917 = (1.0 / 50.0); double on13_60918 = (16.4 + (3.6 * num(({ const Value t132644[] = {Value(({ double t132645 = (num(r_60914) * 7.31); (t132645 + (num(p_60915) * 0.37)); }))}; call(G.frac3_1670, undefined, t132644, uint32_t(1)); })))); double off3_60919 = (21.0 + (3.1 * num(({ const Value t132646[] = {({ const Value t132647[] = {Value(({ double t132648 = (num(p_60915) * 5.17); (t132648 + (num(r_60914) * 2.3)); }))}; call(G.frac3_1670, undefined, t132647, uint32_t(1)); })}; call(G.S6_1665, undefined, t132646, uint32_t(1)); })))); double e_60920 = ({ double t132655 = ({ Value t132651 = ({ const Value t132649[] = {Value(((num(h4_60913) - on13_60918) / w_60917))}; call(G.clamp4_222, undefined, t132649, uint32_t(1)); }); (num(t132651) * num(({ const Value t132650[] = {Value(((off3_60919 - num(h4_60913)) / w_60917))}; call(G.clamp4_222, undefined, t132650, uint32_t(1)); }))); }); (t132655 + ({ Value t132654 = ({ const Value t132652[] = {Value(((num(add(h4_60913, Value(24.0))) - on13_60918) / w_60917))}; call(G.clamp4_222, undefined, t132652, uint32_t(1)); }); (num(t132654) * num(({ const Value t132653[] = {Value((((off3_60919 - num(h4_60913)) - 24.0) / w_60917))}; call(G.clamp4_222, undefined, t132653, uint32_t(1)); }))); })); }); double m0_60921 = (4.9 + (2.2 * num(({ const Value t132656[] = {Value((num(r_60914) * 13.7))}; call(G.frac3_1670, undefined, t132656, uint32_t(1)); })))); double m3_60922 = ((Jmod((num(r_60914) * 10.0), 1.0) < 0.62) ? ({ Value t132660 = ({ const Value t132657[] = {Value(((num(h4_60913) - m0_60921) / w_60917))}; call(G.clamp4_222, undefined, t132657, uint32_t(1)); }); (num(t132660) * num(({ const Value t132658[] = {Value((({ double t132659 = ((m0_60921 + 0.5) + (1.4 * num(p_60915))); (t132659 - num(h4_60913)); }) / w_60917))}; call(G.clamp4_222, undefined, t132658, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_60916) * Jmax(e_60920, m3_60922)));
}
// villa 59395
Value w9820(const Call& c) { Globals& G = *now_; (void)c;     Value K_61520 = c[0]; Value i_61521 = c[1]; Value T4_61522 = c[2]; 
Value A3_61523 = ({ const Value t133890[] = {K_61520, i_61521, T4_61522, Value(20.0)}; call(G.across_1769, undefined, t133890, uint32_t(4)); });
if (!truthy(A3_61523)) {
return undefined;
}
Value P14_61524 = ({ const Value t133891[] = {K_61520, ({ Obj* t133892 = object(2); copyInto(t133892, get(A3_61523, NM(830), SITE(91274))); t133892->put(NM(235), Value((num(get(get(A3_61523, NM(830), SITE(91275)), NM(235), SITE(91276))) * 1.15))); Value{t133892}; }), made(SHAPE(183), {Value((less(({ const Value t133893 = T4_61522; ({ const Value t133894[] = {Value(1.0)}; invoke(t133893, NM(126), SITE(91277), t133894, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t133891, uint32_t(3)); }); Value q2_61525 = ({ Value t133897 = G.SKIN4_1764; element(t133897, double(i32((num(({ const Value t133895 = T4_61522; ({ const Value t133896[] = {Value(2.0)}; invoke(t133895, NM(126), SITE(91278), t133896, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_61526 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t133898 = P14_61524; ({ const Value t133899[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1766}; invoke(t133898, NM(82), SITE(91279), t133899, uint32_t(5)); }); });
(void)({ const Value t133900 = P14_61524; ({ const Value t133901[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t133900, NM(82), SITE(91280), t133901, uint32_t(5)); }); });
(void)({ const Value t133902 = P14_61524; ({ const Value t133903[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_61526, Value(Jmax(1.0, (0.8 * num(get(P14_61524, NM(235), SITE(91281))))))}; invoke(t133902, NM(246), SITE(91282), t133903, uint32_t(3)); }); });
(void)({ const Value t133904 = P14_61524; ({ const Value t133905[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_61525}; invoke(t133904, NM(82), SITE(91283), t133905, uint32_t(5)); }); });
(void)({ const Value t133906 = P14_61524; ({ const Value t133907[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_61521, NM(106), SITE(91284))}; invoke(t133906, NM(254), SITE(91285), t133907, uint32_t(9)); }); });
(void)({ const Value t133908 = P14_61524; ({ const Value t133909[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61521, NM(106), SITE(91286)), Value(3.0))}; invoke(t133908, NM(254), SITE(91287), t133909, uint32_t(9)); }); });
(void)({ const Value t133910 = P14_61524; ({ const Value t133911[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61521, NM(106), SITE(91288)), Value(4.0))}; invoke(t133910, NM(254), SITE(91289), t133911, uint32_t(9)); }); });
(void)({ const Value t133912 = P14_61524; ({ const Value t133913[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t133914 = P14_61524; ({ const Value t133915[] = {G.TERRA_1765}; invoke(t133914, NM(249), SITE(91290), t133915, uint32_t(1)); }); })}; invoke(t133912, NM(245), SITE(91291), t133913, uint32_t(2)); }); });
(void)({ const Value t133916 = P14_61524; ({ const Value t133917[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_61525}; invoke(t133916, NM(82), SITE(91292), t133917, uint32_t(5)); }); });
(void)({ const Value t133918 = P14_61524; ({ const Value t133919[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t133920 = P14_61524; ({ const Value t133921[] = {G.TERRA_1765}; invoke(t133920, NM(249), SITE(91293), t133921, uint32_t(1)); }); })}; invoke(t133918, NM(245), SITE(91294), t133919, uint32_t(2)); }); });
{ double e_61527 = 0.0;
for (; (e_61527 < 5.0); (e_61527 = (e_61527 + 1.0))) {
(void)({ const Value t133923 = P14_61524; ({ const Value t133924[] = {listed({listed({Value(((-7.0) + (e_61527 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_61527 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_61527 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_61527 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_61527 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t133923, NM(245), SITE(91295), t133924, uint32_t(3)); }); });
} }
(void)({ const Value t133925 = P14_61524; ({ const Value t133926[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_61526, Value(1.0)}; invoke(t133925, NM(246), SITE(91296), t133926, uint32_t(3)); }); });
for (Walk t133927(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t133927.next();) { const Value t133928 = listOf(t133927.now()); Value a2_61528 = element(t133928, 0.0); Value h4_61529 = element(t133928, 1.0);
(void)({ const Value t133929[] = {P14_61524, a2_61528, Value(7.0), h4_61529, Value(double(i32(num(a2_61528)) & i32(3.0)))}; call(G.cypress_1772, undefined, t133929, uint32_t(5)); });
}
for (Walk t133930(listed({Value((-25.0)), Value(24.0)})); t133930.next();) { Value a2_61530 = t133930.now();
(void)({ const Value t133931[] = {P14_61524, a2_61530, Value(8.0), Value(9.0), Value(double(i32(num(a2_61530)) & i32(7.0)))}; call(G.palm_1773, undefined, t133931, uint32_t(5)); });
}
(void)({ const Value t133932 = P14_61524; ({ const Value t133933[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(82), Value(1.0)}; invoke(t133932, NM(261), SITE(91297), t133933, uint32_t(5)); }); });
(void)({ const Value t133934 = P14_61524; ({ const Value t133935[] = {Value(56.0), Value(0.0), Value(23.0), TX(82), Value(3.0)}; invoke(t133934, NM(261), SITE(91298), t133935, uint32_t(5)); }); });
(void)({ const Value t133936 = P14_61524; ({ const Value t133937[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t133936, NM(252), SITE(91299), t133937, uint32_t(3)); }); });
{ double e_61531 = 0.0;
for (; (e_61531 < 8.0); (e_61531 = (e_61531 + 1.0))) {
(void)({ const Value t133939 = P14_61524; ({ const Value t133940[] = {Value(((-42.0) + (e_61531 * 12.0))), Value(6.0), Value(1.5), G.WARM4_394, Value(0.9)}; invoke(t133939, NM(257), SITE(91300), t133940, uint32_t(5)); }); });
} }
(void)({ const Value t133941[] = {K_61520, P14_61524, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_405, undefined, t133941, uint32_t(6)); });
return undefined;
}
// function 59721
Value w9844(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_61715 = c.fn->held_()[0]; const Value l_61716 = c.fn->held_()[1]; const Value d_61714 = c.fn->held_()[2]; const Value i_61699 = c.fn->held_()[3];  const Value t134595 = listOf(c[0]); Value a2_61722 = element(t134595, 0.0); Value b_61723 = element(t134595, 1.0); Value e_61724 = c[1]; 
const Value t134597 = listOf(element(at14_61715, ({ double t134596 = (num(lengthOf(at14_61715, SITE(91693))) - 1.0); Jmin(t134596, num(add(e_61724, Value(1.0)))); }))); Value a22_61725 = element(t134597, 0.0); Value b2_61726 = element(t134597, 1.0);
{ double q2_61727 = 0.0;
for (; (q2_61727 < 4.0); (q2_61727 = (q2_61727 + 1.0))) {
{
double u_61728 = (q2_61727 / 4.0);
(void)({ const Value t134599 = l_61716; ({ const Value t134600[] = {listed({Value((num(d_61714) * num(({ Value t134604 = ({ const Value t134601[] = {a2_61722, a22_61725, Value(u_61728)}; call(G.mix3_223, undefined, t134601, uint32_t(3)); }); add(t134604, Value((9.0 * (num(({ const Value t134602[] = {get(i_61699, NM(106), SITE(91694)), Value(({ double t134603 = (num(e_61724) * 4.0); (t134603 + q2_61727); })), d_61714}; call(G.hash_226, undefined, t134602, uint32_t(3)); })) - 0.5)))); })))), ({ Value t134608 = ({ const Value t134605[] = {b_61723, b2_61726, Value(u_61728)}; call(G.mix3_223, undefined, t134605, uint32_t(3)); }); add(t134608, Value((less(b_61723, Value(0.0), 1) ? (26.0 * (num(({ const Value t134606[] = {get(i_61699, NM(106), SITE(91695)), Value(({ double t134607 = (num(e_61724) * 4.0); (t134607 + q2_61727); })), add(d_61714, Value(7.0))}; call(G.hash_226, undefined, t134606, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t134599, NM(2), SITE(91696), t134600, uint32_t(1)); }); });
}
} }
return undefined;
}
// has 60642
Value w9955(const Call& c) { (void)c;     Value R3_62338 = c[0]; 
return get(R3_62338, NM(1824), SITE(92652));
}
// milkbench 61418
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K_62649 = c[0]; Value q2_62650 = c[1]; Value T4_62651 = c[2]; 
Value P14_62652 = f126(K_62649, T4_62651, undefined);
(void)({ const Value t136683 = P14_62652; ({ const Value t136684[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t136683, NM(82), SITE(93031), t136684, uint32_t(5)); }); });
(void)({ const Value t136685 = P14_62652; ({ const Value t136686[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_62652, NM(239), SITE(93032)), Value(1.2)}; invoke(t136685, NM(246), SITE(93033), t136686, uint32_t(3)); }); });
{ double e_62653 = 0.0;
for (; (e_62653 < 3.0); (e_62653 = (e_62653 + 1.0))) {
{
(void)({ const Value t136688 = P14_62652; ({ const Value t136689[] = {Value(((-1.4) + (e_62653 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t136688, NM(255), SITE(93034), t136689, uint32_t(5)); }); });
(void)({ const Value t136690 = P14_62652; ({ const Value t136691[] = {Value(((-1.27) + (e_62653 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t136690, NM(82), SITE(93035), t136691, uint32_t(5)); }); });
}
} }
(void)({ const Value t136692 = P14_62652; ({ const Value t136693[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t136692, NM(82), SITE(93036), t136693, uint32_t(5)); }); });
(void)({ const Value t136694[] = {P14_62652, TX(7376), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1865, undefined, t136694, uint32_t(7)); });
return undefined;
}
// cowboy 63259
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K_63425 = c[0]; Value s2_63426 = c[1]; 
return ({ Obj* t138869 = object(3); copyInto(t138869, ({ const Value t138870 = K_63425; ({ const Value t138871[] = {s2_63426}; invoke(t138870, NM(353), SITE(94339), t138871, uint32_t(1)); }); })); t138869->put(NM(143), Value(2.0)); t138869->put(NM(144), ({ Value t138872 = G.HATS2_1930; element(t138872, Jmod(num(s2_63426), 4.0)); })); Value{t138869}; });
}
// function 64777
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value e_64091 = c[0]; 
return ({ const Value t140277 = ({ const Value t140276[] = {e_64091}; call(G.dry_2003, undefined, t140276, uint32_t(1)); }); !truthy(t140277) ? t140277 : Value(less(get(get(e_64091, NM(120), SITE(95248)), NM(104), SITE(95249)), Value(17.0), 1)); });
}
// pylonline 66461
Value w10456(const Call& c) { Globals& G = *now_; (void)c;     Value K_64704 = c[0]; Value i_64705 = c[1]; Value T4_64706 = c[2]; 
Value P14_64707 = ({ const Value t141764[] = {K_64704, T4_64706}; call(G.kit3_2042, undefined, t141764, uint32_t(2)); });
{ double e_64709 = 0.0;
for (; (e_64709 < 3.0); (e_64709 = (e_64709 + 1.0))) {
{
double a2_64710 = ((-34.0) + (e_64709 * 32.0)); double l_64711 = 4.0;
(void)({ const Value t141766 = P14_64707; ({ const Value t141767[] = {listed({listed({Value((a2_64710 - 2.6)), Value(0.0)}), listed({Value((a2_64710 + l_64711)), Value(22.0)})}), listed({listed({Value((a2_64710 + 2.0)), Value(0.0)}), listed({Value(((a2_64710 + l_64711) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t141766, NM(256), SITE(96114), t141767, uint32_t(5)); }); });
for (Walk t141768(listed({Value(15.0), Value(19.0)})); t141768.next();) { Value b_64712 = t141768.now();
{
(void)({ const Value t141769 = P14_64707; ({ const Value t141770[] = {listed({listed({listed({Value(((a2_64710 + l_64711) - 5.6)), b_64712}), listed({Value(((a2_64710 + l_64711) + 5.6)), b_64712})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t141769, NM(246), SITE(96115), t141770, uint32_t(3)); }); });
for (Walk t141771(listed({Value((-5.0)), Value(5.0)})); t141771.next();) { Value d_64713 = t141771.now();
(void)({ const Value t141772 = P14_64707; ({ const Value t141773[] = {listed({listed({listed({add(Value((a2_64710 + l_64711)), d_64713), b_64712}), listed({add(Value((a2_64710 + l_64711)), d_64713), Value((num(b_64712) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t141772, NM(246), SITE(96116), t141773, uint32_t(3)); }); });
}
}
}
}
} }
Value w_64708 = Value(array());
for (Walk t141774(listed({Value(13.5), Value(17.5)})); t141774.next();) { Value b_64714 = t141774.now();
for (Walk t141775(listed({Value((-5.0)), Value(5.0)})); t141775.next();) { Value d_64715 = t141775.now();
{ double e_64716 = (-1.0);
for (; (e_64716 < 3.0); (e_64716 = (e_64716 + 1.0))) {
{
Value a2_64717 = add(Value((((-34.0) + (e_64716 * 32.0)) + 4.0)), d_64715); Value l_64718 = Value(array());
{ double q2_64719 = 0.0;
for (; (q2_64719 <= 8.0); (q2_64719 = (q2_64719 + 1.0))) {
(void)({ const Value t141778 = l_64718; ({ const Value t141779[] = {listed({add(a2_64717, Value((q2_64719 * 4.0))), Value((num(b_64714) - (2.6 * std::sin(((M_PI * q2_64719) / 8.0)))))})}; invoke(t141778, NM(2), SITE(96117), t141779, uint32_t(1)); }); });
} }
(void)({ const Value t141780 = w_64708; ({ const Value t141781[] = {l_64718}; invoke(t141780, NM(2), SITE(96118), t141781, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t141782 = get(K_64704, NM(128), SITE(96119)); invoke(t141782, NM(31), SITE(96120), nullptr, uint32_t(0)); });
{
Value g_64720 = ({ const Value t141783 = get(K_64704, NM(128), SITE(96121)); ({ const Value t141784[] = {({ const Value t141785 = P14_64707; ({ const Value t141786[] = {Value((-66.0))}; invoke(t141785, NM(83), SITE(96122), t141786, uint32_t(1)); }); }), Value(0.0), ({ const Value t141787 = P14_64707; ({ const Value t141788[] = {Value(72.0)}; invoke(t141787, NM(83), SITE(96123), t141788, uint32_t(1)); }); }), Value(0.0)}; invoke(t141783, NM(265), SITE(96124), t141784, uint32_t(4)); }); }); Value q2_64721 = ({ const Value t141789 = K_64704; ({ const Value t141790[] = {({ const Value t141791 = get(K_64704, NM(171), SITE(96125)); ({ const Value t141792[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t141791, NM(267), SITE(96126), t141792, uint32_t(1)); }); }), get(get(K_64704, NM(171), SITE(96127)), NM(78), SITE(96128)), Value(0.2)}; invoke(t141789, NM(234), SITE(96129), t141790, uint32_t(3)); }); });
(void)({ const Value t141793 = g_64720; ({ const Value t141794[] = {Value(0.0), ({ const Value t141795 = K_64704; ({ const Value t141796[] = {q2_64721, Value(0.0)}; invoke(t141795, NM(233), SITE(96130), t141796, uint32_t(2)); }); })}; invoke(t141793, NM(43), SITE(96131), t141794, uint32_t(2)); }); });
(void)({ const Value t141797 = g_64720; ({ const Value t141798[] = {Value(0.22), ({ const Value t141799 = K_64704; ({ const Value t141800[] = {q2_64721}; invoke(t141799, NM(233), SITE(96132), t141800, uint32_t(1)); }); })}; invoke(t141797, NM(43), SITE(96133), t141798, uint32_t(2)); }); });
(void)({ const Value t141801 = g_64720; ({ const Value t141802[] = {Value(0.78), ({ const Value t141803 = K_64704; ({ const Value t141804[] = {q2_64721}; invoke(t141803, NM(233), SITE(96134), t141804, uint32_t(1)); }); })}; invoke(t141801, NM(43), SITE(96135), t141802, uint32_t(2)); }); });
(void)({ const Value t141805 = g_64720; ({ const Value t141806[] = {Value(1.0), ({ const Value t141807 = K_64704; ({ const Value t141808[] = {q2_64721, Value(0.0)}; invoke(t141807, NM(233), SITE(96136), t141808, uint32_t(2)); }); })}; invoke(t141805, NM(43), SITE(96137), t141806, uint32_t(2)); }); });
(void)({ const Value t141809 = get(K_64704, NM(128), SITE(96138)); invoke(t141809, NM(159), SITE(96139), nullptr, uint32_t(0)); });
for (Walk t141810(w_64708); t141810.next();) { Value l_64722 = t141810.now();
(void)({ const Value t141811 = l_64722; ({ const Value t141812[] = {Value(function(w10457, "", 2, {K_64704, P14_64707}, 2))}; invoke(t141811, NM(21), SITE(96140), t141812, uint32_t(1)); }); });
}
(void)({ const Value t141813 = g_64720; set(get(K_64704, NM(128), SITE(96141)), NM(158), t141813, SITE(96142)); t141813; });
(void)({ const double t141814 = 0.7; set(get(K_64704, NM(128), SITE(96143)), NM(162), Value(t141814), SITE(96144)); t141814; });
(void)({ const Value t141815 = get(K_64704, NM(128), SITE(96145)); invoke(t141815, NM(163), SITE(96146), nullptr, uint32_t(0)); });
}
(void)({ const Value t141816 = get(K_64704, NM(128), SITE(96147)); invoke(t141816, NM(38), SITE(96148), nullptr, uint32_t(0)); });
return undefined;
}
// manAt 67207
Value w10532(const Call& c) { (void)c;     Value K_65166 = c[0]; Value z_65167 = c[1]; Value x_65168 = c[2]; Value y_65169 = c[3]; Value seed2_65170 = c[4]; Value o_65171 = c[5]; 
Value l_65172 = ({ Obj* t143094 = object(2); copyInto(t143094, ({ const Value t143095 = K_65166; ({ const Value t143096[] = {seed2_65170}; invoke(t143095, NM(353), SITE(96914), t143096, uint32_t(1)); }); })); copyInto(t143094, o_65171); Value{t143094}; });
(void)({ Value t143104 = get(K_65166, NM(128), SITE(96915)); double t143105 = ({ Value t143097 = get(K_65166, NM(181), SITE(96916)); (num(t143097) / num(add(z_65167, get(K_65166, NM(285), SITE(96917))))); }); f523(t143104, x_65168, y_65169, Value(t143105), ({ Obj* t143098 = object(6); copyInto(t143098, l_65172); t143098->put(NM(123), get(K_65166, NM(123), SITE(96918))); t143098->put(NM(133), ({ const Value t143099 = get(l_65172, NM(133), SITE(96919)); truthy(t143099) ? t143099 : TX(303); })); t143098->put(NM(147), get(o_65171, NM(147), SITE(96920))); t143098->put(NM(291), Value(function(w10533, "tint", 1, {K_65166, z_65167}, 2))); t143098->put(NM(48), ({ const Value t143100 = K_65166; ({ const Value t143101[] = {get(K_65166, NM(48), SITE(96921)), Value((0.7 * (1.0 - num(({ const Value t143102 = K_65166; ({ const Value t143103[] = {z_65167}; invoke(t143102, NM(292), SITE(96922), t143103, uint32_t(1)); }); })))))}; invoke(t143100, NM(233), SITE(96923), t143101, uint32_t(2)); }); })); Value{t143098}; })); });
return undefined;
}
// sunkcar 67342
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_65298 = c[0]; Value q2_65299 = c[1]; Value T4_65300 = c[2]; 
Value P14_65301 = f126(K_65298, T4_65300, made(SHAPE(183), {Value((less(({ const Value t143341 = T4_65300; ({ const Value t143342[] = {Value(1.0)}; invoke(t143341, NM(126), SITE(97087), t143342, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143343 = get(K_65298, NM(128), SITE(97088)); invoke(t143343, NM(31), SITE(97089), nullptr, uint32_t(0)); });
(void)({ const Value t143344 = get(K_65298, NM(128), SITE(97090)); invoke(t143344, NM(159), SITE(97091), nullptr, uint32_t(0)); });
(void)({ const Value t143345 = get(K_65298, NM(128), SITE(97092)); ({ const Value t143346[] = {Value((num(get(T4_65300, NM(7), SITE(97093))) - 90.0)), Value((num(get(T4_65300, NM(8), SITE(97094))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t143345, NM(214), SITE(97095), t143346, uint32_t(4)); }); });
(void)({ const Value t143347 = get(K_65298, NM(128), SITE(97096)); invoke(t143347, NM(290), SITE(97097), nullptr, uint32_t(0)); });
(void)({ const Value t143348 = get(K_65298, NM(128), SITE(97098)); ({ const Value t143349[] = {get(T4_65300, NM(7), SITE(97099)), get(T4_65300, NM(8), SITE(97100))}; invoke(t143348, NM(180), SITE(97101), t143349, uint32_t(2)); }); });
(void)({ const Value t143350 = get(K_65298, NM(128), SITE(97102)); ({ const Value t143351[] = {Value((0.16 * num(get(P14_65301, NM(114), SITE(97103)))))}; invoke(t143350, NM(556), SITE(97104), t143351, uint32_t(1)); }); });
(void)({ const Value t143352 = get(K_65298, NM(128), SITE(97105)); ({ const Value t143353[] = {Value((-num(get(T4_65300, NM(7), SITE(97106))))), Value((-num(get(T4_65300, NM(8), SITE(97107)))))}; invoke(t143352, NM(180), SITE(97108), t143353, uint32_t(2)); }); });
(void)({ const Value t143354 = P14_65301; ({ const Value t143355[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t143354, NM(245), SITE(97109), t143355, uint32_t(2)); }); });
(void)({ const Value t143356 = P14_65301; ({ const Value t143357[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t143356, NM(245), SITE(97110), t143357, uint32_t(2)); }); });
(void)({ const Value t143358 = get(K_65298, NM(128), SITE(97111)); invoke(t143358, NM(38), SITE(97112), nullptr, uint32_t(0)); });
(void)({ const Value t143359 = P14_65301; ({ const Value t143360[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t143361 = K_65298; ({ const Value t143362[] = {({ const Value t143363 = K_65298; ({ const Value t143364[] = {get(get(K_65298, NM(171), SITE(97113)), NM(78), SITE(97114)), G.WHITE2_393, Value((0.3 * num(get(get(K_65298, NM(171), SITE(97115)), NM(263), SITE(97116)))))}; invoke(t143363, NM(234), SITE(97117), t143364, uint32_t(3)); }); }), Value(0.5)}; invoke(t143361, NM(233), SITE(97118), t143362, uint32_t(2)); }); }), Value(1.4)}; invoke(t143359, NM(246), SITE(97119), t143360, uint32_t(3)); }); });
return undefined;
}
// bearbin 67949
Value w10620(const Call& c) { (void)c;     Value K_65660 = c[0]; Value q2_65661 = c[1]; Value T4_65662 = c[2]; 
Value P14_65663 = f126(K_65660, T4_65662, undefined);
(void)({ const Value t144245 = P14_65663; ({ const Value t144246[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t144245, NM(82), SITE(97656), t144246, uint32_t(5)); }); });
(void)({ const Value t144247 = P14_65663; ({ const Value t144248[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t144247, NM(82), SITE(97657), t144248, uint32_t(5)); }); });
(void)({ const Value t144249 = P14_65663; ({ const Value t144250[] = {TX(7841), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t144249, NM(37), SITE(97658), t144250, uint32_t(5)); }); });
(void)({ const Value t144251 = P14_65663; ({ const Value t144252[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t144251, NM(246), SITE(97659), t144252, uint32_t(3)); }); });
{ double e_65664 = 0.0;
for (; (e_65664 < 3.0); (e_65664 = (e_65664 + 1.0))) {
(void)({ const Value t144254 = P14_65663; ({ const Value t144255[] = {listed({listed({listed({Value((0.5 + (e_65664 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_65664 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t144254, NM(246), SITE(97660), t144255, uint32_t(3)); }); });
} }
return undefined;
}
// jetwatchers 67993
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value K_65685 = c[0]; Value q2_65686 = c[1]; Value T4_65687 = c[2]; 
Value P14_65688 = f126(K_65685, T4_65687, undefined);
(void)({ const Value t144297[] = {K_65685, q2_65686, Value((-5.0)), TX(312), Value(7.0), TX(7778)}; call(G.lying2_2073, undefined, t144297, uint32_t(6)); });
(void)({ const Value t144298 = P14_65688; ({ const Value t144299[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_65688, NM(239), SITE(97683)), Value(1.0)}; invoke(t144298, NM(246), SITE(97684), t144299, uint32_t(3)); }); });
(void)({ const Value t144300 = P14_65688; ({ const Value t144301[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t144300, NM(247), SITE(97685), t144301, uint32_t(6)); }); });
(void)({ const Value t144302[] = {K_65685, q2_65686, Value(0.8), made(SHAPE(1656), {Value(1.0), TX(625), Value(1.0)})}; call(G.one4_2068, undefined, t144302, uint32_t(4)); });
(void)({ const Value t144303[] = {K_65685, q2_65686, Value(3.6), made(SHAPE(187), {Value(1.0), TX(624)}), Value(1.0)}; call(G.one4_2068, undefined, t144303, uint32_t(5)); });
(void)({ const Value t144304[] = {K_65685, q2_65686, Value(5.0), made(SHAPE(1288), {Value(1.0), TX(866)}), Value(2.0)}; call(G.one4_2068, undefined, t144304, uint32_t(5)); });
return undefined;
}
// bison 68205
Value w10650(const Call& c) { Globals& G = *now_; (void)c;     Value K_65817 = c[0]; Value q2_65818 = c[1]; Value T4_65819 = c[2]; 
(void)({ const Value t144620[] = {K_65817, q2_65818, TX(476), Value((5.0 + double(i32((num(({ const Value t144621 = T4_65819; ({ const Value t144622[] = {Value(1.0)}; invoke(t144621, NM(126), SITE(97883), t144622, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1701), {listed({TX(7872), TX(7873)}), TX(7874)})}; call(G.flock_2078, undefined, t144620, uint32_t(6)); });
return undefined;
}
// sh3 68535
Value f10694(Value q2_66115, double al_66116, Value K_66062, Value i_66063, Value L3_66070, Value d_66069) { if (missing(al_66116)) al_66116 = 1.0; 
return ({ const Value t145390 = K_66062; ({ const Value t145391[] = {({ const Value t145392 = K_66062; ({ const Value t145393[] = {({ const Value t145394 = K_66062; ({ const Value t145395[] = {({ const Value t145396 = K_66062; ({ const Value t145397[] = {get(i_66063, NM(108), SITE(98369)), ({ const Value t145398 = L3_66070; ({ const Value t145399[] = {q2_66115}; invoke(t145398, NM(267), SITE(98370), t145399, uint32_t(1)); }); })}; invoke(t145396, NM(284), SITE(98371), t145397, uint32_t(2)); }); }), get(L3_66070, NM(78), SITE(98372)), Value(0.1)}; invoke(t145394, NM(234), SITE(98373), t145395, uint32_t(3)); }); }), q2_66115, Value((0.35 + (0.65 * num(d_66069))))}; invoke(t145392, NM(234), SITE(98374), t145393, uint32_t(3)); }); }), Value(al_66116)}; invoke(t145390, NM(233), SITE(98375), t145391, uint32_t(2)); }); });
}
// leg3 68677
Value f10699(double s2_66136, Value P14_66126, Value K_66123, Value i_66124, Value q2_66128) { Globals& G = *now_; 
Value o_66137 = ({ const Value t145480[] = {Value(8.0), Value(function(w10700, "", 1, {Value(s2_66136)}, 2))}; call(G.ring_2093, undefined, t145480, uint32_t(2)); }); Value n3_66138 = ({ const Value t145481[] = {Value(8.0), Value(function(w10701, "", 1, {Value(s2_66136)}, 2))}; call(G.ring_2093, undefined, t145481, uint32_t(2)); });
(void)({ const Value t145482 = P14_66126; ({ const Value t145483[] = {({ Arr* t145484 = array(2); spread(t145484, o_66137); spread(t145484, ({ const Value t145486 = ({ const Value t145485 = n3_66138; invoke(t145485, NM(211), SITE(98418), nullptr, uint32_t(0)); }); invoke(t145486, NM(201), SITE(98419), nullptr, uint32_t(0)); })); Value{t145484}; }), ({ const Value t145487 = K_66123; ({ const Value t145488[] = {({ const Value t145489 = K_66123; ({ const Value t145490[] = {({ const Value t145491 = K_66123; ({ const Value t145492[] = {get(i_66124, NM(108), SITE(98420)), ({ const Value t145493 = get(K_66123, NM(171), SITE(98421)); ({ const Value t145494[] = {q2_66128}; invoke(t145493, NM(267), SITE(98422), t145494, uint32_t(1)); }); })}; invoke(t145491, NM(284), SITE(98423), t145492, uint32_t(2)); }); }), get(get(K_66123, NM(171), SITE(98424)), NM(78), SITE(98425)), Value(0.3)}; invoke(t145489, NM(234), SITE(98426), t145490, uint32_t(3)); }); }), Value(0.34)}; invoke(t145487, NM(233), SITE(98427), t145488, uint32_t(2)); }); }), Value(false)}; invoke(t145482, NM(245), SITE(98428), t145483, uint32_t(3)); }); });
(void)({ const Value t145495 = P14_66126; ({ const Value t145496[] = {o_66137, n3_66138, Value(9.0), q2_66128, Value(1.0)}; invoke(t145495, NM(256), SITE(98429), t145496, uint32_t(5)); }); });
return undefined;
}
// donkeycart 70526
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value K_67065 = c[0]; Value q2_67066 = c[1]; Value T4_67067 = c[2]; 
double v_67068 = 1.5; double far7_67069 = 110.0; double u_67070 = Jmod(num(({ double t147246 = ((num(get(K_67065, NM(123), SITE(99358))) * v_67068) / far7_67069); add(Value(t147246), ({ const Value t147244 = T4_67067; ({ const Value t147245[] = {Value(1.0)}; invoke(t147244, NM(126), SITE(99359), t147245, uint32_t(1)); }); })); })), 2.0); double dir_67071 = ((u_67070 < 1.0) ? 1.0 : (-1.0)); double a2_67072 = (((u_67070 < 1.0) ? u_67070 : (2.0 - u_67070)) * far7_67069); double X_67073 = (num(add(get(q2_67066, NM(77), SITE(99360)), Value(a2_67072))) - (far7_67069 / 2.0)); Value P14_67074 = ({ const Value t147247[] = {K_67065, Value(X_67073), get(q2_67066, NM(108), SITE(99361)), get(T4_67067, NM(239), SITE(99362)), Value(dir_67071)}; call(G.spot_2155, undefined, t147247, uint32_t(5)); }); Value wood4_67075 = ({ const Value t147248 = T4_67067; ({ const Value t147249[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t147248, NM(161), SITE(99363), t147249, uint32_t(1)); }); });
(void)({ const Value t147250 = T4_67067; ({ const Value t147251[] = {({ const Value t147252 = P14_67074; ({ const Value t147253[] = {Value(0.0)}; invoke(t147252, NM(83), SITE(99364), t147253, uint32_t(1)); }); }), ({ const Value t147254 = P14_67074; ({ const Value t147255[] = {Value(0.0)}; invoke(t147254, NM(241), SITE(99365), t147255, uint32_t(1)); }); }), Value(1.6)}; invoke(t147250, NM(315), SITE(99366), t147251, uint32_t(3)); }); });
(void)({ const Value t147256 = K_67065; ({ const Value t147257[] = {TX(7967), Value((X_67073 + (dir_67071 * 2.7))), add(get(q2_67066, NM(108), SITE(99367)), Value(0.5)), made(SHAPE(1739), {Value(dir_67071), Value((a2_67072 + 0.6)), Value((num(get(K_67065, NM(123), SITE(99368))) * 2.0))})}; invoke(t147256, NM(946), SITE(99369), t147257, uint32_t(4)); }); });
(void)({ const Value t147258 = P14_67074; ({ const Value t147259[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_67075, Value(Jmax(1.4, (0.08 * num(get(P14_67074, NM(235), SITE(99370))))))}; invoke(t147258, NM(246), SITE(99371), t147259, uint32_t(3)); }); });
(void)({ const Value t147260 = P14_67074; ({ const Value t147261[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_67075}; invoke(t147260, NM(245), SITE(99372), t147261, uint32_t(2)); }); });
(void)({ const Value t147262 = P14_67074; ({ const Value t147263[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t147264 = K_67065; ({ const Value t147265[] = {G.BLACK9_2151, Value(0.25)}; invoke(t147264, NM(233), SITE(99373), t147265, uint32_t(2)); }); }), Value(0.7)}; invoke(t147262, NM(246), SITE(99374), t147263, uint32_t(3)); }); });
if (less(({ const Value t147266 = T4_67067; ({ const Value t147267[] = {Value(2.0)}; invoke(t147266, NM(126), SITE(99375), t147267, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_67077 = 0.0;
for (; (e_67077 < 3.0); (e_67077 = (e_67077 + 1.0))) {
(void)({ const Value t147269 = P14_67074; ({ const Value t147270[] = {listed({listed({Value(((-1.4) + (e_67077 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_67077 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_67077 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_67077 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_67077 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_67077 * 0.5))), Value(1.12)})}), ({ const Value t147271 = T4_67067; ({ const Value t147272[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147271, NM(161), SITE(99376), t147272, uint32_t(1)); }); })}; invoke(t147269, NM(245), SITE(99377), t147270, uint32_t(2)); }); });
} }
} else {
{ double e_67078 = 0.0;
for (; (e_67078 < 5.0); (e_67078 = (e_67078 + 1.0))) {
(void)({ const Value t147274 = P14_67074; ({ const Value t147275[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_67078 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_67078 * 0.08)))})})}), ({ const Value t147276 = T4_67067; ({ const Value t147277[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t147276, NM(161), SITE(99378), t147277, uint32_t(1)); }); }), Value(1.6)}; invoke(t147274, NM(246), SITE(99379), t147275, uint32_t(3)); }); });
} }
}
Value S37_67076 = ({ const Value t147278[] = {K_67065, Value((X_67073 + (dir_67071 * 0.7))), get(q2_67066, NM(108), SITE(99380)), get(T4_67067, NM(239), SITE(99381)), Value(dir_67071), ({ const Value t147279 = P14_67074; ({ const Value t147280[] = {Value(0.72)}; invoke(t147279, NM(241), SITE(99382), t147280, uint32_t(1)); }); })}; call(G.spot_2155, undefined, t147278, uint32_t(6)); });
(void)({ const Value t147281 = K_67065; ({ const Value t147282[] = {get(K_67065, NM(128), SITE(99383)), ({ const Value t147283 = S37_67076; ({ const Value t147284[] = {Value(0.0)}; invoke(t147283, NM(83), SITE(99384), t147284, uint32_t(1)); }); }), ({ const Value t147285 = S37_67076; ({ const Value t147286[] = {Value(0.0)}; invoke(t147285, NM(241), SITE(99385), t147286, uint32_t(1)); }); }), get(S37_67076, NM(235), SITE(99386)), ({ Obj* t147287 = object(5); copyInto(t147287, ({ const Value t147288 = K_67065; ({ const Value t147289[] = {get(q2_67066, NM(110), SITE(99387))}; invoke(t147288, NM(353), SITE(99388), t147289, uint32_t(1)); }); })); t147287->put(NM(114), Value(dir_67071)); t147287->put(NM(48), get(T4_67067, NM(239), SITE(99389))); t147287->put(NM(123), get(K_67065, NM(123), SITE(99390))); t147287->put(NM(113), TX(866)); Value{t147287}; })}; invoke(t147281, NM(1486), SITE(99391), t147282, uint32_t(5)); }); });
(void)({ const Value t147290 = P14_67074; ({ const Value t147291[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t147292 = T4_67067; ({ const Value t147293[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t147292, NM(161), SITE(99392), t147293, uint32_t(1)); }); }), Value(true)}; invoke(t147290, NM(231), SITE(99393), t147291, uint32_t(5)); }); });
(void)({ const Value t147294 = P14_67074; ({ const Value t147295[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t147296 = T4_67067; ({ const Value t147297[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147296, NM(161), SITE(99394), t147297, uint32_t(1)); }); })}; invoke(t147294, NM(231), SITE(99395), t147295, uint32_t(4)); }); });
(void)({ const Value t147298 = K_67065; ({ const Value t147299[] = {TX(7967), Value((X_67073 + (dir_67071 * 2.6))), Value((num(get(q2_67066, NM(108), SITE(99396))) - 0.5)), made(SHAPE(1740), {Value(dir_67071), Value(a2_67072), Value((num(get(K_67065, NM(123), SITE(99397))) * 2.2)), made(SHAPE(1183), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t147298, NM(946), SITE(99398), t147299, uint32_t(4)); }); });
if (less(({ const Value t147300 = T4_67067; ({ const Value t147301[] = {Value(3.0)}; invoke(t147300, NM(126), SITE(99399), t147301, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147302 = K_67065; ({ const Value t147303[] = {TX(513), Value((X_67073 - (dir_67071 * 3.0))), get(q2_67066, NM(108), SITE(99400)), made(SHAPE(399), {Value(dir_67071), Value((a2_67072 / 0.3)), TX(7968), Value((num(get(K_67065, NM(123), SITE(99401))) * 5.0))})}; invoke(t147302, NM(946), SITE(99402), t147303, uint32_t(4)); }); });
}
return undefined;
}
// function 71168
Value w10982(const Call& c) { (void)c;   const double x_67492 = num(c.fn->held_()[0]); const double R3_67493 = num(c.fn->held_()[1]);  Value q2_67497 = c[0]; 
return Value(less(element(q2_67497, 0.0), Value((x_67492 + (R3_67493 * 0.3))), 1));
}
// reed 73087
Value w11187(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151109[] = {Value(5.0), G.reed2_2265}; call(G.set6_2249, undefined, t151109, uint32_t(2)); });
}
// function 73962
Value w11213(const Call& c) { Globals& G = *now_; (void)c;   const double a2_68594 = num(c.fn->held_()[0]); const double w_68595 = num(c.fn->held_()[1]); const double y_68597 = num(c.fn->held_()[2]); const double up6_68596 = num(c.fn->held_()[3]);  Value u_68601 = c[0]; 
return listed({listed({({ const Value t151628[] = {Value((a2_68594 - 1.4)), Value(((a2_68594 + w_68595) + 1.4)), u_68601}; call(G.mix3_223, undefined, t151628, uint32_t(3)); }), Value(((y_68597 + up6_68596) + 1.4))}), listed({({ const Value t151629[] = {Value((a2_68594 + 1.1)), Value(((a2_68594 + w_68595) - 1.1)), u_68601}; call(G.mix3_223, undefined, t151629, uint32_t(3)); }), Value(((y_68597 + up6_68596) + 4.8))})});
}
// tw 74026
Value f11219(double a2_68646, double w_68647, double h4_68648, double u_68649, Value r_68638, Value P14_68640, Value st4_68641, Value K_68635, Value T4_68637) { Globals& G = *now_; 
Value l_68650 = listed({listed({Value((a2_68646 - w_68647)), Value(0.0)})}); double n3_68651 = 6.0;
{ double e_68653 = 0.0;
for (; (e_68653 <= n3_68651); (e_68653 = (e_68653 + 1.0))) {
{
double v_68654 = (e_68653 / n3_68651); double x_68655 = ((w_68647 * Jpow((1.0 - v_68654), 0.55)) * (1.0 - (0.06 * num(({ const Value t151833[] = {Value((u_68649 + e_68653))}; call(r_68638, undefined, t151833, uint32_t(1)); })))));
(void)({ const Value t151834 = l_68650; ({ const Value t151835[] = {listed({Value(((a2_68646 - x_68655) - 0.25)), Value(((h4_68648 * (0.3 + (0.7 * v_68654))) - 0.5))}), listed({Value((a2_68646 - x_68655)), Value((h4_68648 * (0.3 + (0.7 * v_68654))))})}; invoke(t151834, NM(2), SITE(102294), t151835, uint32_t(2)); }); });
}
} }
{ double e_68656 = n3_68651;
for (; (e_68656 >= 0.0); (e_68656 = (e_68656 - 1.0))) {
{
double v_68657 = (e_68656 / n3_68651); double x_68658 = ((w_68647 * Jpow((1.0 - v_68657), 0.55)) * (1.0 - (0.06 * num(({ const Value t151837[] = {Value(((u_68649 + 9.0) + e_68656))}; call(r_68638, undefined, t151837, uint32_t(1)); })))));
(void)({ const Value t151838 = l_68650; ({ const Value t151839[] = {listed({Value((a2_68646 + x_68658)), Value((h4_68648 * (0.3 + (0.7 * v_68657))))}), listed({Value(((a2_68646 + x_68658) + 0.25)), Value(((h4_68648 * (0.3 + (0.7 * v_68657))) - 0.5))})}; invoke(t151838, NM(2), SITE(102295), t151839, uint32_t(2)); }); });
}
} }
(void)({ const Value t151840 = l_68650; ({ const Value t151841[] = {listed({Value((a2_68646 + w_68647)), Value(0.0)})}; invoke(t151840, NM(2), SITE(102296), t151841, uint32_t(1)); }); });
(void)({ const Value t151842 = P14_68640; ({ const Value t151843[] = {l_68650, st4_68641}; invoke(t151842, NM(245), SITE(102297), t151843, uint32_t(2)); }); });
Value b_68652 = Value(array());
{ double e_68659 = 1.0;
for (; (e_68659 < 9.0); (e_68659 = (e_68659 + 1.0))) {
(void)({ const Value t151845 = b_68652; ({ const Value t151846[] = {listed({listed({Value((a2_68646 - ((w_68647 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68659 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68648 * e_68659) / 9.0))}), listed({Value((a2_68646 + ((w_68647 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_68659 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_68648 * e_68659) / 9.0))})})}; invoke(t151845, NM(2), SITE(102298), t151846, uint32_t(1)); }); });
} }
(void)({ const Value t151847 = P14_68640; ({ const Value t151848[] = {b_68652, ({ const Value t151849 = K_68635; ({ const Value t151850[] = {G.BLACK11_2233, Value(0.2)}; invoke(t151849, NM(233), SITE(102299), t151850, uint32_t(2)); }); }), Value(0.7)}; invoke(t151847, NM(246), SITE(102300), t151848, uint32_t(3)); }); });
if (((h4_68648 > 11.0) && less(get(T4_68637, NM(235), SITE(102301)), Value(1.6), 1))) {
{
(void)({ const Value t151851 = P14_68640; ({ const Value t151852[] = {listed({listed({Value((a2_68646 - 1.5)), Value((h4_68648 * 0.62))}), listed({Value((a2_68646 - 1.0)), Value((h4_68648 * 0.56)), Value((a2_68646 - 0.5)), Value((h4_68648 * 0.6))})}), null, ({ const Value t151853 = K_68635; ({ const Value t151854[] = {G.BLACK11_2233, Value(0.5)}; invoke(t151853, NM(233), SITE(102302), t151854, uint32_t(2)); }); })}; invoke(t151851, NM(481), SITE(102303), t151852, uint32_t(3)); }); });
(void)({ const Value t151855 = P14_68640; ({ const Value t151856[] = {listed({listed({Value((a2_68646 + 0.5)), Value((h4_68648 * 0.6))}), listed({Value((a2_68646 + 1.0)), Value((h4_68648 * 0.56)), Value((a2_68646 + 1.5)), Value((h4_68648 * 0.62))})}), null, ({ const Value t151857 = K_68635; ({ const Value t151858[] = {G.BLACK11_2233, Value(0.5)}; invoke(t151857, NM(233), SITE(102304), t151858, uint32_t(2)); }); })}; invoke(t151855, NM(481), SITE(102305), t151856, uint32_t(3)); }); });
(void)({ const Value t151859 = P14_68640; ({ const Value t151860[] = {listed({listed({Value((a2_68646 - 1.1)), Value((h4_68648 * 0.45))}), listed({Value(a2_68646), Value((h4_68648 * 0.41)), Value((a2_68646 + 1.1)), Value((h4_68648 * 0.45))})}), null, ({ const Value t151861 = K_68635; ({ const Value t151862[] = {G.BLACK11_2233, Value(0.5)}; invoke(t151861, NM(233), SITE(102306), t151862, uint32_t(2)); }); })}; invoke(t151859, NM(481), SITE(102307), t151860, uint32_t(3)); }); });
(void)({ const Value t151863 = P14_68640; ({ const Value t151864[] = {listed({listed({listed({Value((a2_68646 - 0.1)), Value((h4_68648 * 0.58))}), listed({Value((a2_68646 - 0.35)), Value((h4_68648 * 0.5))}), listed({Value((a2_68646 + 0.3)), Value((h4_68648 * 0.5))})})}), ({ const Value t151865 = K_68635; ({ const Value t151866[] = {G.BLACK11_2233, Value(0.4)}; invoke(t151865, NM(233), SITE(102308), t151866, uint32_t(2)); }); }), Value(0.8)}; invoke(t151863, NM(246), SITE(102309), t151864, uint32_t(3)); }); });
}
}
return undefined;
}
// monks 74684
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_69124 = c[0]; Value q2_69125 = c[1]; Value T4_69126 = c[2]; 
double n3_69127 = (4.0 + double(i32((num(({ const Value t153322 = T4_69126; ({ const Value t153323[] = {Value(1.0)}; invoke(t153322, NM(126), SITE(103266), t153323, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_69128 = (less(({ const Value t153324 = T4_69126; ({ const Value t153325[] = {Value(2.0)}; invoke(t153324, NM(126), SITE(103267), t153325, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69129 = (Jmod(({ double t153328 = (num(get(K_69124, NM(123), SITE(103268))) * 0.8); (t153328 + (num(({ const Value t153326 = T4_69126; ({ const Value t153327[] = {Value(3.0)}; invoke(t153326, NM(126), SITE(103269), t153327, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t153329 = K_69124; ({ const Value t153330[] = {get(q2_69125, NM(77), SITE(103270)), add(get(q2_69125, NM(108), SITE(103271)), Value(0.8)), ({ Obj* t153331 = object(3); copyInto(t153331, ({ const Value t153332 = K_69124; ({ const Value t153333[] = {get(q2_69125, NM(110), SITE(103272))}; invoke(t153332, NM(353), SITE(103273), t153333, uint32_t(1)); }); })); t153331->put(NM(113), TX(657)); t153331->put(NM(114), Value((-dir_69128))); Value{t153331}; })}; invoke(t153329, NM(125), SITE(103274), t153330, uint32_t(3)); }); });
{ double j_69130 = 0.0;
for (; (j_69130 < n3_69127); (j_69130 = (j_69130 + 1.0))) {
{
Value X_69131 = ({ Value t153335 = get(q2_69125, NM(77), SITE(103275)); add(t153335, Value((dir_69128 * (u_69129 - (j_69130 * 1.5))))); }); double k_69132 = ((j_69130 > (n3_69127 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t153336 = K_69124; ({ const Value t153337[] = {X_69131, get(q2_69125, NM(108), SITE(103276)), made(SHAPE(1774), {TX(8055), TX(8056), TX(8057), Value(((u_69129 * 4.0) + j_69130)), Value(dir_69128), Value(k_69132)})}; invoke(t153336, NM(125), SITE(103277), t153337, uint32_t(3)); }); });
const Value t153339 = listOf(({ const Value t153338[] = {K_69124, X_69131, get(q2_69125, NM(108), SITE(103278))}; call(G.foot4_2283, undefined, t153338, uint32_t(3)); })); Value x_69133 = element(t153339, 0.0); Value y_69134 = element(t153339, 1.0); Value m3_69135 = element(t153339, 2.0); Value P14_69136 = ({ const Value t153340[] = {K_69124, x_69133, y_69134, Value((num(m3_69135) * k_69132)), get(T4_69126, NM(239), SITE(103279)), Value(dir_69128)}; call(G.pen5_2241, undefined, t153340, uint32_t(6)); });
if (less(m3_69135, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153341 = P14_69136; ({ const Value t153342[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_69129 * 4.0) + j_69130)))))})}), ({ const Value t153343 = T4_69126; ({ const Value t153344[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t153343, NM(161), SITE(103280), t153344, uint32_t(1)); }); })}; invoke(t153341, NM(245), SITE(103281), t153342, uint32_t(2)); }); });
(void)({ const Value t153345 = P14_69136; ({ const Value t153346[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t153347 = K_69124; ({ const Value t153348[] = {G.BLACK11_2233, Value(0.25)}; invoke(t153347, NM(233), SITE(103282), t153348, uint32_t(2)); }); }), Value(0.8)}; invoke(t153345, NM(246), SITE(103283), t153346, uint32_t(3)); }); });
(void)({ const Value t153349 = P14_69136; ({ const Value t153350[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t153351 = T4_69126; ({ const Value t153352[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t153351, NM(161), SITE(103284), t153352, uint32_t(1)); }); }), Value(true)}; invoke(t153349, NM(231), SITE(103285), t153350, uint32_t(5)); }); });
}
} }
return undefined;
}
// fishdry 74955
Value w11287(const Call& c) { Globals& G = *now_; (void)c;     Value K_69335 = c[0]; Value q2_69336 = c[1]; Value T4_69337 = c[2]; 
Value P14_69338 = ({ const Value t153898[] = {K_69335, get(T4_69337, NM(7), SITE(103702)), get(T4_69337, NM(8), SITE(103703)), get(T4_69337, NM(235), SITE(103704)), get(T4_69337, NM(239), SITE(103705))}; call(G.pen5_2241, undefined, t153898, uint32_t(5)); }); Value f3_69339 = get(T4_69337, NM(161), SITE(103706));
(void)({ const double t153899 = 0.9; set(get(K_69335, NM(128), SITE(103707)), NM(162), Value(t153899), SITE(103708)); t153899; });
{ double j_69340 = 0.0;
for (; (j_69340 < 3.0); (j_69340 = (j_69340 + 1.0))) {
{
double a2_69341 = ((-4.0) + (j_69340 * 2.8)); Value l_69342 = Value(array());
(void)({ const Value t153901 = P14_69338; ({ const Value t153902[] = {listed({listed({Value(a2_69341), Value(0.7)}), listed({Value((a2_69341 + 0.3)), Value(1.05)}), listed({Value((a2_69341 + 2.5)), Value(1.05)}), listed({Value((a2_69341 + 2.3)), Value(0.7)})}), ({ const Value t153903[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_69339, undefined, t153903, uint32_t(1)); })}; invoke(t153901, NM(245), SITE(103709), t153902, uint32_t(2)); }); });
(void)({ const Value t153904 = P14_69338; ({ const Value t153905[] = {listed({listed({listed({Value((a2_69341 + 0.1)), Value(0.0)}), listed({Value((a2_69341 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_69341 + 2.2)), Value(0.0)}), listed({Value((a2_69341 + 2.2)), Value(0.7)})})})}; invoke(t153904, NM(246), SITE(103710), t153905, uint32_t(1)); }); });
{ double e_69343 = 0.0;
for (; (e_69343 < 8.0); (e_69343 = (e_69343 + 1.0))) {
(void)({ const Value t153907 = l_69342; ({ const Value t153908[] = {listed({listed({Value(((a2_69341 + 0.3) + (e_69343 * 0.26))), Value(0.78)}), listed({Value(((a2_69341 + 0.42) + (e_69343 * 0.26))), Value(0.96)})})}; invoke(t153907, NM(2), SITE(103711), t153908, uint32_t(1)); }); });
} }
(void)({ const Value t153909 = P14_69338; ({ const Value t153910[] = {l_69342, ({ const Value t153911[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_69339, undefined, t153911, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_69337, NM(235), SITE(103712))))))}; invoke(t153909, NM(246), SITE(103713), t153910, uint32_t(3)); }); });
}
} }
(void)({ const Value t153912[] = {K_69335, add(get(q2_69336, NM(77), SITE(103714)), Value(5.0)), get(q2_69336, NM(108), SITE(103715)), get(q2_69336, NM(110), SITE(103716)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.farmer_2285, undefined, t153912, uint32_t(5)); });
return undefined;
}
// oxcart 76946
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value K_70210 = c[0]; Value q2_70211 = c[1]; Value T4_70212 = c[2]; 
double dir_70213 = (less(({ const Value t156454 = T4_70212; ({ const Value t156455[] = {Value(1.0)}; invoke(t156454, NM(126), SITE(105235), t156455, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70214 = (Jmod((Jmod(({ double t156458 = (num(get(K_70210, NM(123), SITE(105236))) * 1.0); (t156458 + (num(({ const Value t156456 = T4_70212; ({ const Value t156457[] = {Value(2.0)}; invoke(t156456, NM(126), SITE(105237), t156457, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_70215 = add(get(q2_70211, NM(77), SITE(105238)), Value((dir_70213 * u_70214))); const Value t156460 = listOf(({ const Value t156459[] = {K_70210, X_70215, get(q2_70211, NM(108), SITE(105239))}; call(G.foot4_2283, undefined, t156459, uint32_t(3)); })); Value x_70216 = element(t156460, 0.0); Value y_70217 = element(t156460, 1.0); Value m3_70218 = element(t156460, 2.0); Value P14_70219 = ({ const Value t156461[] = {K_70210, x_70216, y_70217, m3_70218, get(T4_70212, NM(239), SITE(105240)), Value(dir_70213)}; call(G.pen5_2241, undefined, t156461, uint32_t(6)); }); Value f3_70220 = get(T4_70212, NM(161), SITE(105241)); Value a2_70221 = get(get(K_70210, NM(128), SITE(105242)), NM(45), SITE(105243)); bool hay_70222 = less(({ const Value t156462 = T4_70212; ({ const Value t156463[] = {Value(3.0)}; invoke(t156462, NM(126), SITE(105244), t156463, uint32_t(1)); }); }), Value(0.55), 0); const Value t156464 = K_70210; needObject(t156464); Value c2_70223 = get(t156464, NM(128), SITE(105245));
(void)({ const double t156466 = (num(a2_70221) * num(({ const Value t156465[] = {Value(std::fabs(u_70214)), Value(36.0), Value(31.0)}; call(G.ease_225, undefined, t156465, uint32_t(3)); }))); set(c2_70223, NM(45), Value(t156466), SITE(105246)); t156466; });
for (Walk t156467(listed({Value(1.0), Value(0.0)})); t156467.next();) { Value e_70225 = t156467.now();
(void)({ const Value t156468 = K_70210; ({ const Value t156469[] = {TX(8096), add(X_70215, Value((dir_70213 * (2.7 + (num(e_70225) * 0.25))))), ({ Value t156470 = get(q2_70211, NM(108), SITE(105247)); add(t156470, Value((num(e_70225) * 0.9))); }), made(SHAPE(1779), {Value(dir_70213), add(Value((u_70214 * 1.5)), e_70225), (truthy(e_70225) ? TX(7448) : TX(8097)), add(Value((num(get(K_70210, NM(123), SITE(105248))) * 1.2)), e_70225), TX(8098)})}; invoke(t156468, NM(946), SITE(105249), t156469, uint32_t(4)); }); });
}
(void)({ const Value t156471 = P14_70219; ({ const Value t156472[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t156473[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70220, undefined, t156473, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_70218))))}; invoke(t156471, NM(246), SITE(105250), t156472, uint32_t(3)); }); });
(void)({ const Value t156474 = P14_70219; ({ const Value t156475[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t156476[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70220, undefined, t156476, uint32_t(1)); })}; invoke(t156474, NM(82), SITE(105251), t156475, uint32_t(5)); }); });
if (hay_70222) {
(void)({ const Value t156477 = P14_70219; ({ const Value t156478[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t156479[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_70220, undefined, t156479, uint32_t(1)); })}; invoke(t156477, NM(481), SITE(105252), t156478, uint32_t(2)); }); });
} else {
{
(void)({ const Value t156480 = P14_70219; ({ const Value t156481[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t156482[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70220, undefined, t156482, uint32_t(1)); }), Value(1.2)}; invoke(t156480, NM(246), SITE(105253), t156481, uint32_t(3)); }); });
{ double e_70226 = 0.0;
for (; (e_70226 < 2.0); (e_70226 = (e_70226 + 1.0))) {
{
(void)({ const Value t156484 = P14_70219; ({ const Value t156485[] = {listed({listed({Value(((-1.6) + (e_70226 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_70226 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_70226 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_70226 * 0.8))), Value(1.0)})}), ({ const Value t156486[] = {({ Value t156487 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t156487, e_70226); })}; call(f3_70220, undefined, t156486, uint32_t(1)); })}; invoke(t156484, NM(245), SITE(105254), t156485, uint32_t(2)); }); });
(void)({ const Value t156488 = P14_70219; ({ const Value t156489[] = {Value(((-1.37) + (e_70226 * 0.8))), Value(1.9), Value(0.13), ({ const Value t156490[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70220, undefined, t156490, uint32_t(1)); })}; invoke(t156488, NM(231), SITE(105255), t156489, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t156491 = P14_70219; ({ const Value t156492[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t156493[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_70220, undefined, t156493, uint32_t(1)); })}; invoke(t156491, NM(245), SITE(105256), t156492, uint32_t(2)); }); });
(void)({ const Value t156494 = P14_70219; ({ const Value t156495[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t156496[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_70220, undefined, t156496, uint32_t(1)); })}; invoke(t156494, NM(231), SITE(105257), t156495, uint32_t(4)); }); });
(void)({ const Value t156497[] = {K_70210, ({ const Value t156498 = P14_70219; ({ const Value t156499[] = {Value(1.1)}; invoke(t156498, NM(83), SITE(105258), t156499, uint32_t(1)); }); }), y_70217, m3_70218, Value(1.94), Value(0.25)}; call(G.cone4_2282, undefined, t156497, uint32_t(6)); });
double R3_70224 = 0.74;
(void)({ const Value t156500 = P14_70219; ({ const Value t156501[] = {Value((-0.5)), Value(R3_70224), Value(R3_70224), null, Value(true)}; invoke(t156500, NM(231), SITE(105259), t156501, uint32_t(5)); }); });
(void)({ const Value t156502 = P14_70219; ({ const Value t156503[] = {Value((-0.5)), Value(R3_70224), Value((R3_70224 - 0.1)), null, Value(true)}; invoke(t156502, NM(231), SITE(105260), t156503, uint32_t(5)); }); });
(void)({ const Value t156504 = P14_70219; ({ const Value t156505[] = {Value((-0.5)), Value(R3_70224), Value(0.13), ({ const Value t156506[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_70220, undefined, t156506, uint32_t(1)); })}; invoke(t156504, NM(231), SITE(105261), t156505, uint32_t(4)); }); });
(void)({ const Value t156507 = P14_70219; ({ const Value t156508[] = {({ const Value t156509 = global(NM(154), SITE(105262)); ({ const Value t156510[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11405, "", 2, {Value(u_70214), Value(R3_70224)}, 2))}; invoke(t156509, NM(100), SITE(105263), t156510, uint32_t(2)); }); }), ({ const Value t156511[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70220, undefined, t156511, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_70218))))}; invoke(t156507, NM(246), SITE(105264), t156508, uint32_t(3)); }); });
(void)({ const Value t156512 = a2_70221; set(c2_70223, NM(45), t156512, SITE(105265)); t156512; });
return undefined;
}
// flip 77200
Value w11425(const Call& c) { (void)c;     Value T4_70374 = c[0]; Value t156912 = c[1]; if (t156912.undef()) t156912 = Value(1.0); Value n3_70375 = t156912; 
return Value((less(({ const Value t156913 = T4_70374; ({ const Value t156914[] = {n3_70375}; invoke(t156913, NM(126), SITE(105558), t156914, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// date 77204
Value w11429(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156926[] = {Value(6.0), ({ const Value t156927[] = {Value(function(w11430, "", 1, {}, 2))}; call(G.mid3_2266, undefined, t156927, uint32_t(1)); })}; call(G.set6_2249, undefined, t156926, uint32_t(2)); });
}
// function 77822
Value w11460(const Call& c) { (void)c;   const Value a2_70580 = c.fn->held_()[0]; const double d_70586 = num(c.fn->held_()[1]);  Value __70587 = c[0]; Value e_70588 = c[1]; 
return listed({add(a2_70580, Value((d_70586 * f11458(((num(e_70588) * 100.0) / 12.0))))), Value(((num(e_70588) * 100.0) / 12.0))});
}
// function 77865
Value w11463(const Call& c) { (void)c;     Value __70610 = c[0]; Value e_70611 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70611) * 2.0)))}), listed({Value(((-134.0) + (num(e_70611) * 13.0))), Value(15.0)})});
}
// function 78262
Value w11504(const Call& c) { (void)c;     Value __70919 = c[0]; Value e_70920 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70920) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_70920) * 3.44))), Value(14.6)})});
}
// function 78648
Value w11550(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_71201 = c.fn->held_()[0]; const Value wet7_71202 = c.fn->held_()[1]; const Value most_71203 = c.fn->held_()[2];  Value d_71204 = c[0]; 
return ({ const Value t159261[] = {dry6_71201, wet7_71202, Value((num(({ const Value t159262[] = {d_71204}; call(G.green2_2384, undefined, t159262, uint32_t(1)); })) * num(most_71203)))}; call(G.rgb6_2385, undefined, t159261, uint32_t(3)); });
}
// function 79972
Value w11620(const Call& c) { (void)c;   const Value S37_71373 = c.fn->held_()[0];  Value x_71375 = c[0]; Value e_71376 = c[1]; 
if (less(({ const Value t159440 = S37_71373; ({ const Value t159441[] = {add(Value(80.0), e_71376)}; invoke(t159440, NM(126), SITE(106992), t159441, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t159442 = S37_71373; ({ const Value t159443[] = {x_71375, made(SHAPE(1804), {Value((1.0 + (0.3 * num(e_71376)))), Value((less(({ const Value t159444 = S37_71373; ({ const Value t159445[] = {add(Value(84.0), e_71376)}; invoke(t159444, NM(126), SITE(106993), t159445, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159446 = S37_71373; ({ const Value t159447[] = {add(Value(88.0), e_71376)}; invoke(t159446, NM(126), SITE(106994), t159447, uint32_t(1)); }); }), Value(0.8), 1) ? TX(59) : TX(61)), (less(({ const Value t159448 = S37_71373; ({ const Value t159449[] = {add(Value(92.0), e_71376)}; invoke(t159448, NM(126), SITE(106995), t159449, uint32_t(1)); }); }), Value(0.3), 0) ? TX(321) : ({ 0.0; undefined; }))}), add(Value(9.0), e_71376)}; invoke(t159442, NM(125), SITE(106996), t159443, uint32_t(3)); }); });
}
return undefined;
}
// bikes 80181
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71467 = c[0]; 
const Value t159789 = S37_71467; needObject(t159789); Value K_71468 = get(t159789, NM(988), SITE(107192)); Value r_71469 = get(t159789, NM(126), SITE(107193)); double n3_71470 = (3.0 + double(i32((num(({ const Value t159790[] = {Value(1.0)}; call(r_71469, undefined, t159790, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_71471 = 0.0;
for (; (e_71471 < (n3_71470 + 1.0)); (e_71471 = (e_71471 + 1.0))) {
(void)({ const Value t159792[] = {({ const Value t159793[] = {K_71468, ({ const Value t159794 = K_71468; ({ const Value t159795[] = {({ Value t159796 = get(S37_71467, NM(83), SITE(107194)); add(t159796, Value(((e_71471 - (n3_71470 / 2.0)) * 0.86))); }), get(S37_71467, NM(108), SITE(107195))}; invoke(t159794, NM(296), SITE(107196), t159795, uint32_t(2)); }); }), ({ const Value t159797 = K_71468; ({ const Value t159798[] = {({ const Value t159799 = get(K_71468, NM(119), SITE(107197)); ({ const Value t159800[] = {get(S37_71467, NM(83), SITE(107198))}; invoke(t159799, NM(40), SITE(107199), t159800, uint32_t(1)); }); }), get(S37_71467, NM(108), SITE(107200))}; invoke(t159797, NM(297), SITE(107201), t159798, uint32_t(2)); }); }), Value(({ Value t159802 = get(K_71468, NM(181), SITE(107202)); (num(t159802) / num(({ Value t159801 = get(S37_71467, NM(108), SITE(107203)); add(t159801, get(K_71468, NM(285), SITE(107204))); }))); })), get(S37_71467, NM(239), SITE(107205))}; call(G.pen5_2241, undefined, t159793, uint32_t(5)); }), Value(double(i32(({ double t159803 = (num(get(S37_71467, NM(110), SITE(107206))) * 3.0); (t159803 + e_71471); })) & i32(1023.0))), get(S37_71467, NM(240), SITE(107207))}; call(G.rear_2298, undefined, t159792, uint32_t(3)); });
} }
(void)({ const Value t159804 = S37_71467; ({ const Value t159805[] = {Value(function(w11651, "", 0, {S37_71467}, 2))}; invoke(t159804, NM(1034), SITE(107208), t159805, uint32_t(1)); }); });
return undefined;
}
// begin 81326
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_71752 = c[0]; Value i_71753 = c[1]; Value T4_71754 = c[2]; 
(void)({ const double t160344 = 0.9; set(get(K_71752, NM(128), SITE(107498)), NM(162), Value(t160344), SITE(107499)); t160344; });
return ({ const Value t160345[] = {K_71752, get(T4_71754, NM(83), SITE(107500)), add(get(T4_71754, NM(8), SITE(107501)), Value(1.0)), get(T4_71754, NM(235), SITE(107502)), get(T4_71754, NM(48), SITE(107503))}; call(G.pen5_2241, undefined, t160345, uint32_t(5)); });
}
// walk 81343
Value w11742(const Call& c) { (void)c;     Value K_71775 = c[0]; Value x_71776 = c[1]; Value z_71777 = c[2]; Value seed2_71778 = c[3]; Value dir_71779 = c[4]; Value u_71780 = c[5]; Value t160366 = c[6]; if (t160366.undef()) t160366 = Value(object()); Value o_71781 = t160366; 
return ({ const Value t160367 = K_71775; ({ const Value t160368[] = {add(x_71776, Value((num(dir_71779) * num(u_71780)))), z_71777, ({ Obj* t160369 = object(4); copyInto(t160369, ({ const Value t160370 = K_71775; ({ const Value t160371[] = {seed2_71778}; invoke(t160370, NM(353), SITE(107525), t160371, uint32_t(1)); }); })); t160369->put(NM(114), dir_71779); t160369->put(NM(111), Value((num(add(Value((num(get(K_71775, NM(123), SITE(107526))) * 1.15)), seed2_71778)) * 4.6))); copyInto(t160369, o_71781); Value{t160369}; })}; invoke(t160367, NM(125), SITE(107527), t160368, uint32_t(3)); }); });
}
// photographer 82980
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value K_72720 = c[0]; Value q2_72721 = c[1]; Value T4_72722 = c[2]; 
(void)({ const Value t163172 = K_72720; ({ const Value t163173[] = {Value((num(get(q2_72721, NM(77), SITE(109158))) - 2.6)), get(q2_72721, NM(108), SITE(109159)), ({ Obj* t163174 = object(3); copyInto(t163174, ({ const Value t163175 = K_72720; ({ const Value t163176[] = {get(q2_72721, NM(110), SITE(109160))}; invoke(t163175, NM(353), SITE(109161), t163176, uint32_t(1)); }); })); t163174->put(NM(57), TX(624)); t163174->put(NM(114), Value(1.0)); Value{t163174}; })}; invoke(t163172, NM(125), SITE(109162), t163173, uint32_t(3)); }); });
(void)({ const Value t163177 = K_72720; ({ const Value t163178[] = {add(get(q2_72721, NM(77), SITE(109163)), Value(1.6)), get(q2_72721, NM(108), SITE(109164)), ({ Obj* t163179 = object(6); copyInto(t163179, ({ const Value t163180 = K_72720; ({ const Value t163181[] = {add(get(q2_72721, NM(110), SITE(109165)), Value(3.0))}; invoke(t163180, NM(353), SITE(109166), t163181, uint32_t(1)); }); })); t163179->put(NM(130), TX(8297)); t163179->put(NM(131), TX(8297)); t163179->put(NM(113), TX(959)); t163179->put(NM(123), Value((num(get(K_72720, NM(123), SITE(109167))) * 0.3))); t163179->put(NM(114), Value((-1.0))); Value{t163179}; })}; invoke(t163177, NM(125), SITE(109168), t163178, uint32_t(3)); }); });
Value P14_72723 = ({ const Value t163182[] = {K_72720, T4_72722}; call(G.small6_2480, undefined, t163182, uint32_t(2)); });
(void)({ const Value t163183 = P14_72723; ({ const Value t163184[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_72722, NM(239), SITE(109169)), Value(1.0)}; invoke(t163183, NM(246), SITE(109170), t163184, uint32_t(3)); }); });
(void)({ const Value t163185 = P14_72723; ({ const Value t163186[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t163187 = T4_72722; ({ const Value t163188[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t163187, NM(161), SITE(109171), t163188, uint32_t(1)); }); })}; invoke(t163185, NM(245), SITE(109172), t163186, uint32_t(2)); }); });
return undefined;
}
// ring6 84942
Value f12011(double k_73626, Value c2_73599, Value at14_73609, Value sd_73607, Value i_73597, double zn_73606, double zf_73605) { 
(void)({ const Value t165887 = c2_73599; invoke(t165887, NM(159), SITE(110773), nullptr, uint32_t(0)); });
{ double e_73627 = 0.0;
for (; (e_73627 <= 48.0); (e_73627 = (e_73627 + 1.0))) {
(void)({ const Value t165889 = c2_73599; const Value t165890 = element(t165889, (truthy(e_73627) ? TX(102) : TX(103))); ({ Arr* t165891 = array(1); spread(t165891, ({ Arr* t165892 = array(1); spread(t165892, f12010(k_73626, e_73627, sd_73607, i_73597, zn_73606, zf_73605)); const Value t165892r = call(at14_73609, undefined, t165892->a, uint32_t(t165892->n)); keep(t165892); t165892r; })); const Value t165891r = call(t165890, t165889, t165891->a, uint32_t(t165891->n)); keep(t165891); t165891r; }); });
} }
(void)({ const Value t165893 = c2_73599; invoke(t165893, NM(164), SITE(110774), nullptr, uint32_t(0)); });
return undefined;
}
// fair3 86217
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value e_74412 = c[0]; 
return ({ const Value t168243 = ({ const Value t168242 = ({ const Value t168241[] = {e_74412}; call(G.day15_2618, undefined, t168241, uint32_t(1)); }); !truthy(t168242) ? t168242 : Value(less(get(get(e_74412, NM(120), SITE(112063)), NM(103), SITE(112064)), Value(0.15), 0)); }); !truthy(t168243) ? t168243 : Value(less(get(get(e_74412, NM(120), SITE(112065)), NM(186), SITE(112066)), Value(0.85), 0)); });
}
// function 86471
Value w12168(const Call& c) { Globals& G = *now_; (void)c;     Value e_74470 = c[0]; 
return ({ const Value t168293 = ({ const Value t168292 = ({ const Value t168291[] = {e_74470}; call(G.night6_2619, undefined, t168291, uint32_t(1)); }); !truthy(t168292) ? t168292 : Value(less(get(e_74470, NM(333), SITE(112086)), Value(80.0), 1)); }); !truthy(t168293) ? t168293 : Value(less(get(e_74470, NM(333), SITE(112087)), Value(170.0), 0)); });
}
// twin 87841
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74843 = c[0]; Value w_74844 = c[1]; Value h4_74845 = c[2]; Value sd_74846 = c[3]; 
Value st4_74848 = ({ Value t168877 = G.STONE3_2690; element(t168877, Jmod(num(add(sd_74846, Value(1.0))), 5.0)); }); double W8_74849 = (num(w_74844) * 0.36); double k_74850 = (0.78 + (0.18 * num(f12283(1.0, sd_74846))));
for (Walk t168878(listed({listed({Value(((-num(w_74844)) * 0.32)), h4_74845, st4_74848}), listed({Value((num(w_74844) * 0.32)), Value((num(h4_74845) * k_74850)), ({ const Value t168880[] = {st4_74848, element(G.METAL2_2691, 0.0), Value(0.4)}; call(G.mixc3_2682, undefined, t168880, uint32_t(3)); })})})); t168878.next();) { const Value t168879 = listOf(t168878.now()); Value x_74852 = element(t168879, 0.0); Value hh_74853 = element(t168879, 1.0); Value q2_74854 = element(t168879, 2.0);
{
(void)({ const Value t168881 = B12_74843; ({ const Value t168882[] = {Value((num(x_74852) - (W8_74849 / 2.0))), Value(0.0), Value(W8_74849), hh_74853, q2_74854}; invoke(t168881, NM(82), SITE(112506), t168882, uint32_t(5)); }); });
(void)({ const Value t168883 = B12_74843; ({ const Value t168884[] = {Value(((num(x_74852) - (W8_74849 / 2.0)) + 0.8)), Value((num(add(x_74852, Value((W8_74849 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_74853) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74846, Value(double(i32(num(x_74852)) | i32(0.0))))}; invoke(t168883, NM(1606), SITE(112507), t168884, uint32_t(9)); }); });
(void)({ const Value t168885 = B12_74843; ({ const Value t168886[] = {Value((num(x_74852) - (W8_74849 / 2.0))), Value(0.0), Value(W8_74849), hh_74853, Value(0.26)}; invoke(t168885, NM(15), SITE(112508), t168886, uint32_t(5)); }); });
(void)({ const Value t168887 = B12_74843; ({ const Value t168888[] = {Value((num(x_74852) - (W8_74849 / 2.0))), hh_74853, Value(W8_74849), Value(2.0), add(sd_74846, Value(4.0))}; invoke(t168887, NM(71), SITE(112509), t168888, uint32_t(5)); }); });
}
}
{ double y_74855 = (22.0 + (12.0 * num(f12283(2.0, sd_74846))));
for (; ({ double t168891 = y_74855; (t168891 < ((num(h4_74845) * k_74850) - 8.0)); }); (void)(y_74855 = ({ double t168889 = y_74855; (t168889 + (30.0 + (14.0 * num(f12283(double(i32(y_74855) | i32(0.0)), sd_74846))))); }))) {
{
(void)({ const Value t168892 = B12_74843; ({ const Value t168893[] = {Value(((-num(w_74844)) * 0.16)), Value(y_74855), Value((num(w_74844) * 0.32)), Value(4.0), element(G.STONE3_2690, 2.0)}; invoke(t168892, NM(82), SITE(112510), t168893, uint32_t(5)); }); });
(void)({ const Value t168894 = B12_74843; ({ const Value t168895[] = {Value(((-num(w_74844)) * 0.16)), Value((y_74855 + 1.0)), Value((num(w_74844) * 0.32)), Value(1.7), ({ const Value t168896 = B12_74843; ({ const Value t168897[] = {G.WARM18_2683, Value(0.95), Value(0.35)}; invoke(t168896, NM(101), SITE(112511), t168897, uint32_t(3)); }); }), Value(0.0)}; invoke(t168894, NM(82), SITE(112512), t168895, uint32_t(6)); }); });
(void)({ const Value t168898 = B12_74843; ({ const Value t168899[] = {Value(((-num(w_74844)) * 0.15)), Value((y_74855 + 4.0)), Value((num(w_74844) * 0.3)), Value(1.4), sd_74846}; invoke(t168898, NM(71), SITE(112513), t168899, uint32_t(5)); }); });
}
} }
return undefined;
}
// win2 88053
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75014 = c[0]; Value x_75015 = c[1]; Value y_75016 = c[2]; Value w_75017 = c[3]; Value h4_75018 = c[4]; Value t169185 = c[5]; if (t169185.undef()) t169185 = G.WARM18_2683; Value tint4_75019 = t169185; Value t169186 = c[6]; if (t169186.undef()) t169186 = Value(1.0); Value on13_75020 = t169186; Value t169187 = c[7]; if (t169187.undef()) t169187 = Value(1.0); Value bars5_75021 = t169187; 
(void)({ const Value t169188 = B12_75014; ({ const Value t169189[] = {Value((num(x_75015) - 0.08)), Value((num(y_75016) - 0.08)), add(w_75017, Value(0.16)), add(h4_75018, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169188, NM(82), SITE(112626), t169189, uint32_t(6)); }); });
(void)({ const Value t169190 = B12_75014; ({ const Value t169191[] = {x_75015, y_75016, w_75017, h4_75018, (truthy(on13_75020) ? ({ const Value t169192 = B12_75014; ({ const Value t169193[] = {tint4_75019, Value(0.95), Value(0.34)}; invoke(t169192, NM(101), SITE(112627), t169193, uint32_t(3)); }); }) : ({ const Value t169194[] = {B12_75014, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2709, undefined, t169194, uint32_t(3)); })), Value(0.4)}; invoke(t169190, NM(82), SITE(112628), t169191, uint32_t(6)); }); });
if (truthy(bars5_75021)) {
{
(void)({ const Value t169195 = B12_75014; ({ const Value t169196[] = {listed({listed({add(x_75015, Value((num(w_75017) / 2.0))), y_75016}), listed({add(x_75015, Value((num(w_75017) / 2.0))), add(y_75016, h4_75018)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t169195, NM(48), SITE(112629), t169196, uint32_t(3)); }); });
(void)({ const Value t169197 = B12_75014; ({ const Value t169198[] = {listed({listed({x_75015, add(y_75016, Value((num(h4_75018) * 0.6)))}), listed({add(x_75015, w_75017), add(y_75016, Value((num(h4_75018) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t169197, NM(48), SITE(112630), t169198, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t169199 = get(B12_75014, NM(115), SITE(112631)); !truthy(t169199) ? t169199 : on13_75020; }))) {
(void)({ const Value t169200 = B12_75014; ({ const Value t169201[] = {add(x_75015, Value((num(w_75017) / 2.0))), add(y_75016, Value((num(h4_75018) / 2.0))), Value((num(w_75017) * 1.3)), tint4_75019, Value(0.18)}; invoke(t169200, NM(314), SITE(112632), t169201, uint32_t(5)); }); });
}
return undefined;
}
// garden 88279
Value w12327(const Call& c) { (void)c;     Value r_75163 = c[0]; 
return Value((less(r_75163, Value(0.45), 0) ? 8.0 : 5.2));
}
// roof 88913
Value w12412(const Call& c) { (void)c;   const Value h4_75465 = c.fn->held_()[0]; const Value w_75464 = c.fn->held_()[1];  Value X_75470 = c[0]; Value z_75471 = c[1]; 
return Value(f3023(h4_75465, X_75470, z_75471, get(w_75464, NM(106), SITE(113229))));
}
// gauge 91087
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75679 = c[0]; 
(void)({ const Value t170635[] = {B12_75679, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170635, uint32_t(3)); });
(void)({ const Value t170636 = B12_75679; ({ const Value t170637[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t170636, NM(231), SITE(113491), t170637, uint32_t(5)); }); });
(void)({ const Value t170638 = B12_75679; ({ const Value t170639[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t170638, NM(231), SITE(113492), t170639, uint32_t(4)); }); });
Value c2_75680 = get(B12_75679, NM(128), SITE(113493));
{ double i_75681 = 0.0;
for (; (i_75681 <= 40.0); (i_75681 = (i_75681 + 1.0))) {
{
double a2_75682 = (M_PI * (1.25 - ((1.5 * i_75681) / 40.0))); double r_75683 = (truthy(Jmod(i_75681, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t170641 = B12_75679; ({ const Value t170642[] = {listed({listed({Value(((-1.6) + (std::cos(a2_75682) * r_75683))), Value((3.2 + (std::sin(a2_75682) * r_75683)))}), listed({Value(((-1.6) + (std::cos(a2_75682) * 1.36))), Value((3.2 + (std::sin(a2_75682) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_75681, 5.0)) ? 0.03 : 0.06))}; invoke(t170641, NM(48), SITE(113494), t170642, uint32_t(3)); }); });
}
} }
(void)({ const Value t170643 = c2_75680; invoke(t170643, NM(159), SITE(113495), nullptr, uint32_t(0)); });
(void)({ const Value t170644 = c2_75680; ({ const Value t170645[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t170644, NM(175), SITE(113496), t170645, uint32_t(5)); }); });
(void)({ const Value t170648 = ({ const Value t170646 = B12_75679; ({ const Value t170647[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t170646, NM(554), SITE(113497), t170647, uint32_t(1)); }); }); set(c2_75680, NM(158), t170648, SITE(113498)); t170648; });
(void)({ const double t170649 = 0.12; set(c2_75680, NM(162), Value(t170649), SITE(113499)); t170649; });
(void)({ const Value t170650 = c2_75680; invoke(t170650, NM(163), SITE(113500), nullptr, uint32_t(0)); });
(void)({ const Value t170651 = B12_75679; ({ const Value t170652[] = {TX(8509), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t170651, NM(37), SITE(113501), t170652, uint32_t(5)); }); });
for (Walk t170653(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8510)}), listed({Value(20.0), TX(8511)}), listed({Value(30.0), TX(8512)}), listed({Value(40.0), TX(8513)})})); t170653.next();) { const Value t170654 = listOf(t170653.now()); Value i_75684 = element(t170654, 0.0); Value t_75685 = element(t170654, 1.0);
{
double a2_75686 = (M_PI * (1.25 - ((1.5 * num(i_75684)) / 40.0)));
(void)({ const Value t170655 = B12_75679; ({ const Value t170656[] = {t_75685, Value(((-1.6) + (std::cos(a2_75686) * 0.9))), Value((3.12 + (std::sin(a2_75686) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t170655, NM(37), SITE(113502), t170656, uint32_t(6)); }); });
}
}
(void)({ const Value t170657 = B12_75679; ({ const Value t170658[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t170657, NM(48), SITE(113503), t170658, uint32_t(3)); }); });
(void)({ const Value t170659 = B12_75679; ({ const Value t170660[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t170659, NM(82), SITE(113504), t170660, uint32_t(6)); }); });
for (Walk t170661(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t170661.next();) { const Value t170662 = listOf(t170661.now()); Value x_75687 = element(t170662, 0.0); Value y_75688 = element(t170662, 1.0);
(void)({ const Value t170663 = B12_75679; ({ const Value t170664[] = {x_75687, y_75688, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t170663, NM(231), SITE(113505), t170664, uint32_t(5)); }); });
}
{ double e_75689 = 0.0;
for (; (e_75689 < 5.0); (e_75689 = (e_75689 + 1.0))) {
(void)({ const Value t170666 = B12_75679; ({ const Value t170667[] = {Value((1.95 + (e_75689 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t170668 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t170668, Jmod(e_75689, 3.0)); })}; invoke(t170666, NM(82), SITE(113506), t170667, uint32_t(5)); }); });
} }
(void)({ const Value t170669 = B12_75679; ({ const Value t170670[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t170669, NM(82), SITE(113507), t170670, uint32_t(5)); }); });
(void)({ const Value t170671[] = {B12_75679, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2825, undefined, t170671, uint32_t(4)); });
(void)({ const Value t170672[] = {B12_75679, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170672, uint32_t(2)); });
return undefined;
}
// function 91770
Value w12536(const Call& c) { Globals& G = *now_; (void)c;   const Value k_75863 = c.fn->held_()[0]; const double wm_75865 = num(c.fn->held_()[1]); const double hm_75864 = num(c.fn->held_()[2]); Box* e_75858 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_75866 = c[0]; 
return ({ const Value t171087 = G.TOWER2_2700; const Value t171088 = element(t171087, k_75863); ({ const Value t171089[] = {B12_75866, Value(wm_75865), Value(hm_75864), Value((11.0 + Jmod(num(e_75858->v), 5.0)))}; call(t171088, t171087, t171089, uint32_t(4)); }); });
}
// stroll 93384
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value K_76559 = c[0]; Value q2_76560 = c[1]; Value T4_76561 = c[2]; 
const Value t173092 = q2_76560; needObject(t173092); Value r_76562 = get(t173092, NM(126), SITE(114881)); double v_76563 = 0.95; double half5_76564 = (14.0 + (12.0 * num(({ const Value t173093[] = {Value(2.0)}; call(r_76562, undefined, t173093, uint32_t(1)); })))); const Value t173097 = listOf(({ const Value t173094[] = {({ Value t173096 = get(K_76559, NM(123), SITE(114882)); add(t173096, Value((300.0 * num(({ const Value t173095[] = {Value(1.0)}; call(r_76562, undefined, t173095, uint32_t(1)); }))))); }), Value(v_76563), Value(half5_76564)}; call(G.turn2_2903, undefined, t173094, uint32_t(3)); })); Value u_76565 = element(t173097, 0.0); Value dir_76566 = element(t173097, 1.0); double id_76567 = ((num(get(q2_76560, NM(110), SITE(114883))) * 7.0) + 5.0); Value kind3_76568 = ({ Value t173100 = G.STROLL_2908; element(t173100, std::floor(({ Value t173099 = ({ const Value t173098[] = {Value(3.0)}; call(r_76562, undefined, t173098, uint32_t(1)); }); (num(t173099) * num(lengthOf(G.STROLL_2908, SITE(114884)))); }))); }); double k_76569 = (less(({ const Value t173101[] = {Value(4.0)}; call(r_76562, undefined, t173101, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_76570 = add(get(q2_76560, NM(77), SITE(114885)), u_76565); Value D9_76571 = add(X_76570, Value((num(dir_76566) * (1.15 + (0.25 * std::sin(((num(get(K_76559, NM(123), SITE(114886))) * 0.5) + id_76567))))))); double eat_76572 = (num(({ const Value t173102[] = {Value(std::sin(((num(get(K_76559, NM(123), SITE(114887))) * 0.31) + id_76567))), Value(0.55), Value(0.8)}; call(G.ease_225, undefined, t173102, uint32_t(3)); })) * 0.8); Value P14_76573 = ({ const Value t173103 = element(G.PACE_1143, kind3_76568); truthy(t173103) ? t173103 : Value((num(get(element(G.BEASTS_952, kind3_76568), NM(428), SITE(114888))) * 0.85)); }); double m3_76574 = ({ Value t173105 = get(K_76559, NM(181), SITE(114889)); (num(t173105) / num(({ Value t173104 = get(q2_76560, NM(108), SITE(114890)); add(t173104, get(K_76559, NM(285), SITE(114891))); }))); });
(void)({ const Value t173106[] = {K_76559, X_76570, get(q2_76560, NM(108), SITE(114892)), made(SHAPE(1892), {dir_76566, Value(id_76567), ({ const double t173107 = k_76569; truthy(t173107) ? Value(t173107) : ({ 0.0; undefined; }); }), Value(({ double t173109 = (((num(get(K_76559, NM(123), SITE(114893))) * v_76563) / 0.72) * M_PI); (t173109 / ({ const double t173108 = k_76569; truthy(t173108) ? t173108 : 1.0; })); }))})}; call(G.who_2910, undefined, t173106, uint32_t(4)); });
if (less(({ const Value t173110[] = {Value(5.0)}; call(r_76562, undefined, t173110, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t173111[] = {K_76559, Value((num(X_76570) - (num(dir_76566) * 1.1))), add(get(q2_76560, NM(108), SITE(114894)), Value(0.3)), made(SHAPE(1893), {dir_76566, Value((id_76567 + 1.0)), Value(((((num(get(K_76559, NM(123), SITE(114895))) * v_76563) / 0.72) * M_PI) + 1.0))})}; call(G.who_2910, undefined, t173111, uint32_t(4)); });
}
(void)({ double t173113 = (num(get(q2_76560, NM(108), SITE(114896))) - 0.1); f3325(K_76559, D9_76571, t173113, kind3_76568, id_76567, made(SHAPE(1894), {dir_76566, Value(({ double t173112 = ((num(get(K_76559, NM(123), SITE(114897))) * v_76563) / num(P14_76573)); (t173112 * G.TAU52_2888); })), Value(eat_76572)})); });
const Value t173114 = K_76559; needObject(t173114); Value c2_76576 = get(t173114, NM(128), SITE(114898)); Value a2_76577 = listed({({ Value t173117 = ({ const Value t173115 = K_76559; ({ const Value t173116[] = {X_76570, get(q2_76560, NM(108), SITE(114899))}; invoke(t173115, NM(296), SITE(114900), t173116, uint32_t(2)); }); }); add(t173117, Value(((num(dir_76566) * 0.14) * m3_76574))); }), Value(({ Value t173119 = f12644(X_76570, K_76559, q2_76560); (num(t173119) - ((0.86 * m3_76574) * ({ const double t173118 = k_76569; truthy(t173118) ? t173118 : 1.0; }))); }))}); Value b_76578 = listed({({ Value t173122 = ({ const Value t173120 = K_76559; ({ const Value t173121[] = {D9_76571, get(q2_76560, NM(108), SITE(114901))}; invoke(t173120, NM(296), SITE(114902), t173121, uint32_t(2)); }); }); add(t173122, Value(((num(dir_76566) * 0.12) * m3_76574))); }), Value(({ Value t173123 = f12644(D9_76571, K_76559, q2_76560); (num(t173123) - ((num(get(element(G.BEASTS_952, kind3_76568), NM(428), SITE(114903))) * 0.8) * m3_76574)); }))});
(void)({ const Value t173124 = c2_76576; invoke(t173124, NM(159), SITE(114904), nullptr, uint32_t(0)); });
(void)({ const Value t173125 = c2_76576; ({ Arr* t173126 = array(1); spread(t173126, a2_76577); const Value t173126r = invoke(t173125, NM(166), SITE(114905), t173126->a, uint32_t(t173126->n)); keep(t173126); t173126r; }); });
(void)({ const Value t173127 = c2_76576; ({ Arr* t173128 = array(3); t173128->push(Value((num(({ Value t173129 = element(a2_76577, 0.0); add(t173129, element(b_76578, 0.0)); })) / 2.0))); t173128->push(Value((({ Value t173130 = element(a2_76577, 1.0); Jmax(num(t173130), num(element(b_76578, 1.0))); }) + (0.08 * m3_76574)))); spread(t173128, b_76578); const Value t173128r = invoke(t173127, NM(212), SITE(114906), t173128->a, uint32_t(t173128->n)); keep(t173128); t173128r; }); });
(void)({ const Value t173137 = ({ const Value t173131 = K_76559; ({ const Value t173132[] = {({ const Value t173133 = K_76559; ({ const Value t173134[] = {({ const Value t173135 = get(K_76559, NM(171), SITE(114907)); ({ const Value t173136[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t173135, NM(267), SITE(114908), t173136, uint32_t(1)); }); }), get(get(K_76559, NM(171), SITE(114909)), NM(78), SITE(114910)), Value(0.2)}; invoke(t173133, NM(234), SITE(114911), t173134, uint32_t(3)); }); })}; invoke(t173131, NM(233), SITE(114912), t173132, uint32_t(1)); }); }); set(c2_76576, NM(158), t173137, SITE(114913)); t173137; });
(void)({ const double t173138 = Jmax(0.9, (0.02 * m3_76574)); set(c2_76576, NM(162), Value(t173138), SITE(114914)); t173138; });
(void)({ const Value t173139 = c2_76576; invoke(t173139, NM(163), SITE(114915), nullptr, uint32_t(0)); });
(void)({ T4_76561; undefined; });
return undefined;
}
// yukata 93967
Value w12700(const Call& c) { (void)c;     Value d_76798 = c[0]; 
return Value((less(d_76798, Value(182.0), 1) && less(d_76798, Value(246.0), 0)));
}
// chochin 94155
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value K_76984 = c[0]; Value P14_76985 = c[1]; Value x_76986 = c[2]; Value y_76987 = c[3]; Value w_76988 = c[4]; Value h4_76989 = c[5]; Value t_76990 = c[6]; Value t173941 = c[7]; if (t173941.undef()) t173941 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_76991 = t173941; Value t173942 = c[8]; if (t173942.undef()) t173942 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_76992 = t173942; Value t173943 = c[9]; if (t173943.undef()) t173943 = Value(1.0); Value on13_76993 = t173943; 
double n3_76994 = (num(({ const Value t173944[] = {K_76984}; call(G.eve3_2965, undefined, t173944, uint32_t(1)); })) * num(on13_76993));
if ((n3_76994 > 0.02)) {
(void)({ const Value t173945[] = {K_76984, ({ const Value t173946 = P14_76985; ({ const Value t173947[] = {x_76986}; invoke(t173946, NM(83), SITE(115378), t173947, uint32_t(1)); }); }), ({ const Value t173948 = P14_76985; ({ const Value t173949[] = {y_76987}; invoke(t173948, NM(241), SITE(115379), t173949, uint32_t(1)); }); }), Value(((Jmax(num(w_76988), num(h4_76989)) * 1.5) * num(get(P14_76985, NM(235), SITE(115380))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_76994))}; call(G.glow2_2242, undefined, t173945, uint32_t(6)); });
}
const Value t173950 = K_76984; needObject(t173950); Value c2_76995 = get(t173950, NM(128), SITE(115381));
(void)({ const Value t173951 = c2_76995; invoke(t173951, NM(159), SITE(115382), nullptr, uint32_t(0)); });
(void)({ const Value t173952 = c2_76995; ({ const Value t173953[] = {({ const Value t173954 = P14_76985; ({ const Value t173955[] = {x_76986}; invoke(t173954, NM(83), SITE(115383), t173955, uint32_t(1)); }); }), ({ const Value t173956 = P14_76985; ({ const Value t173957[] = {y_76987}; invoke(t173956, NM(241), SITE(115384), t173957, uint32_t(1)); }); }), Value(({ double t173958 = (num(w_76988) / 2.0); (t173958 * num(get(P14_76985, NM(235), SITE(115385)))); })), Value(({ double t173959 = (num(h4_76989) / 2.0); (t173959 * num(get(P14_76985, NM(235), SITE(115386)))); })), Value(0.0), Value(0.0), Value(G.TAU53_2944)}; invoke(t173952, NM(160), SITE(115387), t173953, uint32_t(7)); }); });
(void)({ const Value t173963 = ({ const Value t173960[] = {K_76984, ({ const Value t173961 = K_76984; ({ const Value t173962[] = {q2_76991, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_76994))}; invoke(t173961, NM(234), SITE(115388), t173962, uint32_t(3)); }); }), on13_76993}; call(G.lit5_2967, undefined, t173960, uint32_t(3)); }); set(c2_76995, NM(25), t173963, SITE(115389)); t173963; });
(void)({ const Value t173964 = c2_76995; invoke(t173964, NM(161), SITE(115390), nullptr, uint32_t(0)); });
if (((num(w_76988) * num(get(P14_76985, NM(235), SITE(115391)))) > 5.0)) {
{
(void)({ const Value t173966 = ({ const Value t173965[] = {K_76984, Value(0.3)}; call(G.shade7_2973, undefined, t173965, uint32_t(2)); }); set(c2_76995, NM(158), t173966, SITE(115392)); t173966; });
(void)({ const Value t173967 = c2_76995; invoke(t173967, NM(163), SITE(115393), nullptr, uint32_t(0)); });
}
}
if (((num(h4_76989) * num(get(P14_76985, NM(235), SITE(115394)))) > 12.0)) {
(void)({ const Value t173968 = P14_76985; ({ const Value t173969[] = {({ const Value t173970 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t173971[] = {Value(function(w12731, "", 1, {x_76986, w_76988, y_76987, h4_76989}, 2))}; invoke(t173970, NM(16), SITE(115395), t173971, uint32_t(1)); }); }), ({ const Value t173972[] = {K_76984, Value(0.16)}; call(G.shade7_2973, undefined, t173972, uint32_t(2)); }), Value(0.6)}; invoke(t173968, NM(246), SITE(115396), t173969, uint32_t(3)); }); });
}
for (Walk t173973(listed({Value((-1.0)), Value(1.0)})); t173973.next();) { Value d_76997 = t173973.now();
(void)({ const Value t173974 = P14_76985; ({ const Value t173975[] = {Value((num(x_76986) - (num(w_76988) * 0.3))), Value(({ Value t173976 = add(y_76987, Value(((num(d_76997) * num(h4_76989)) * 0.48))); (num(t173976) - (num(h4_76989) * 0.04)); })), Value((num(w_76988) * 0.6)), Value((num(h4_76989) * 0.08)), ({ const Value t173978 = ({ const Value t173977[] = {K_76984}; call(G.near6_2238, undefined, t173977, uint32_t(1)); }); ({ const Value t173979[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t173978, undefined, t173979, uint32_t(1)); }); }), Value(false)}; invoke(t173974, NM(82), SITE(115397), t173975, uint32_t(6)); }); });
}
if (truthy(t_76990)) {
(void)({ const Value t173980[] = {K_76984, P14_76985, t_76990, x_76986, add(add(y_76987, Value(((num(lengthOf(({ Arr* t173981 = array(1); spread(t173981, t_76990); Value{t173981}; }), SITE(115398))) * num(h4_76989)) * 0.13))), Value(0.02)), Value((num(h4_76989) * 0.24)), ({ const Value t173982 = K_76984; ({ const Value t173983[] = {ink_76992, Value(0.92)}; invoke(t173982, NM(233), SITE(115399), t173983, uint32_t(2)); }); })}; call(G.down2_2964, undefined, t173980, uint32_t(7)); });
}
return undefined;
}
// laketorii 97452
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value K_77953 = c[0]; Value i_77954 = c[1]; Value T4_77955 = c[2]; 
Value P14_77956 = ({ const Value t175938[] = {K_77953, get(T4_77955, NM(83), SITE(116325)), ({ const Value t175939 = K_77953; ({ const Value t175940[] = {Value(0.0), get(i_77954, NM(108), SITE(116326))}; invoke(t175939, NM(297), SITE(116327), t175940, uint32_t(2)); }); }), get(T4_77955, NM(235), SITE(116328)), get(T4_77955, NM(48), SITE(116329))}; call(G.pen6_2956, undefined, t175938, uint32_t(5)); });
(void)({ const Value t175941[] = {K_77953, P14_77956, Value(0.0), Value(9.0), G.VERM_2950, made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2976, undefined, t175941, uint32_t(6)); });
(void)({ const Value t175942[] = {K_77953, P14_77956, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3094, undefined, t175942, uint32_t(4)); });
(void)({ const Value t175943 = P14_77956; ({ const Value t175944[] = {({ const Value t175945[] = {get(i_77954, NM(106), SITE(116330)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t175945, uint32_t(7)); }), ({ const Value t175946 = T4_77955; ({ const Value t175947[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t175946, NM(240), SITE(116331), t175947, uint32_t(1)); }); })}; invoke(t175943, NM(245), SITE(116332), t175944, uint32_t(2)); }); });
return undefined;
}
// function 97694
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value __78130 = c[0]; Value e_78131 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_78131) * G.TAU53_2944) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_78131) * G.TAU53_2944) / 28.0)))))});
}
// plain6 97954
Value w12935(const Call& c) { (void)c;     Value q2_78320 = c[0]; 
return Value((((less(get(q2_78320, NM(553), SITE(116910)), Value(0.5), 1) && less(get(q2_78320, NM(115), SITE(116911)), Value(1.02), 0)) && less(get(q2_78320, NM(235), SITE(116912)), Value(1.02), 0)) && equal(get(q2_78320, NM(4), SITE(116913)), Value(0.0))));
}
// nanohana 99091
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value K_79079 = c[0]; Value q2_79080 = c[1]; Value T4_79081 = c[2]; 
(void)({ const Value t179246[] = {K_79079, q2_79080, T4_79081, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t179247 = G.WHEN_2958; ({ const Value t179248[] = {({ const Value t179249[] = {K_79079}; call(G.dayOf2_2953, undefined, t179249, uint32_t(1)); })}; invoke(t179247, NM(3080), SITE(118161), t179248, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3132, undefined, t179246, uint32_t(6)); });
return undefined;
}
// snowman 99131
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value K_79120 = c[0]; Value q2_79121 = c[1]; Value T4_79122 = c[2]; 
Value P14_79123 = ({ const Value t179326[] = {K_79120, T4_79122}; call(G.at7_3111, undefined, t179326, uint32_t(2)); }); Value w_79124 = ({ const Value t179327 = K_79120; ({ const Value t179328[] = {({ const Value t179329 = K_79120; ({ const Value t179330[] = {({ const Value t179331 = get(K_79120, NM(171), SITE(118200)); ({ const Value t179332[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179331, NM(267), SITE(118201), t179332, uint32_t(1)); }); }), get(get(K_79120, NM(171), SITE(118202)), NM(78), SITE(118203)), Value(0.1)}; invoke(t179329, NM(234), SITE(118204), t179330, uint32_t(3)); }); })}; invoke(t179327, NM(233), SITE(118205), t179328, uint32_t(1)); }); }); Value f3_79125 = ({ const Value t179333[] = {K_79120}; call(G.near6_2238, undefined, t179333, uint32_t(1)); });
if (less(get(K_79120, NM(332), SITE(118206)), Value(0.3), 0)) {
return ({ const Value t179334 = P14_79123; ({ const Value t179335[] = {Value(0.0), Value(0.12), Value(0.14), w_79124, Value(false)}; invoke(t179334, NM(231), SITE(118207), t179335, uint32_t(5)); }); });
}
(void)({ const Value t179336 = T4_79122; ({ const Value t179337[] = {get(T4_79122, NM(7), SITE(118208)), get(T4_79122, NM(8), SITE(118209)), Value(0.6)}; invoke(t179336, NM(315), SITE(118210), t179337, uint32_t(3)); }); });
(void)({ const Value t179338 = P14_79123; ({ const Value t179339[] = {Value(0.0), Value(0.42), Value(0.46), w_79124}; invoke(t179338, NM(231), SITE(118211), t179339, uint32_t(4)); }); });
(void)({ const Value t179340 = P14_79123; ({ const Value t179341[] = {Value(0.0), Value(1.08), Value(0.34), w_79124}; invoke(t179340, NM(231), SITE(118212), t179341, uint32_t(4)); }); });
(void)({ const Value t179342 = P14_79123; ({ const Value t179343[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t179344[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_79125, undefined, t179344, uint32_t(1)); })}; invoke(t179342, NM(82), SITE(118213), t179343, uint32_t(5)); }); });
(void)({ const Value t179345 = P14_79123; ({ const Value t179346[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t179347[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79125, undefined, t179347, uint32_t(1)); }), Value(false)}; invoke(t179345, NM(231), SITE(118214), t179346, uint32_t(5)); }); });
(void)({ const Value t179348 = P14_79123; ({ const Value t179349[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t179350[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79125, undefined, t179350, uint32_t(1)); }), Value(false)}; invoke(t179348, NM(231), SITE(118215), t179349, uint32_t(5)); }); });
(void)({ const Value t179351 = P14_79123; ({ const Value t179352[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t179353[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_79125, undefined, t179353, uint32_t(1)); }), Value(1.2)}; invoke(t179351, NM(246), SITE(118216), t179352, uint32_t(3)); }); });
if ((less(({ const Value t179354 = T4_79122; ({ const Value t179355[] = {Value(1.0)}; invoke(t179354, NM(126), SITE(118217), t179355, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_79120, NM(171), SITE(118218)), NM(263), SITE(118219)), Value(0.3), 1))) {
(void)({ const Value t179356 = K_79120; ({ const Value t179357[] = {add(get(q2_79121, NM(77), SITE(118220)), Value(1.3)), get(q2_79121, NM(108), SITE(118221)), ({ Obj* t179358 = object(5); copyInto(t179358, ({ const Value t179359 = K_79120; ({ const Value t179360[] = {get(q2_79121, NM(110), SITE(118222))}; invoke(t179359, NM(353), SITE(118223), t179360, uint32_t(1)); }); })); t179358->put(NM(135), Value(0.66)); t179358->put(NM(143), Value(3.0)); t179358->put(NM(144), TX(552)); t179358->put(NM(114), Value((-1.0))); Value{t179358}; })}; invoke(t179356, NM(125), SITE(118224), t179357, uint32_t(3)); }); });
}
return undefined;
}
// shovellers 99160
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value K_79139 = c[0]; Value q2_79140 = c[1]; Value T4_79141 = c[2]; 
Value P14_79142 = ({ const Value t179404[] = {K_79139, T4_79141}; call(G.at7_3111, undefined, t179404, uint32_t(2)); }); Value w_79143 = ({ const Value t179405 = K_79139; ({ const Value t179406[] = {({ const Value t179407 = K_79139; ({ const Value t179408[] = {({ const Value t179409 = get(K_79139, NM(171), SITE(118251)); ({ const Value t179410[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179409, NM(267), SITE(118252), t179410, uint32_t(1)); }); }), get(get(K_79139, NM(171), SITE(118253)), NM(78), SITE(118254)), Value(0.1)}; invoke(t179407, NM(234), SITE(118255), t179408, uint32_t(3)); }); })}; invoke(t179405, NM(233), SITE(118256), t179406, uint32_t(1)); }); }); Value f3_79144 = ({ const Value t179411[] = {K_79139}; call(G.near6_2238, undefined, t179411, uint32_t(1)); });
(void)({ const Value t179412 = P14_79142; ({ const Value t179413[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_79143}; invoke(t179412, NM(481), SITE(118257), t179413, uint32_t(2)); }); });
{ double j_79145 = 0.0;
for (; (j_79145 < 2.0); (j_79145 = (j_79145 + 1.0))) {
{
(void)({ const Value t179415 = K_79139; ({ const Value t179416[] = {({ Value t179417 = get(q2_79140, NM(77), SITE(118258)); add(t179417, Value((j_79145 * (-1.8)))); }), get(q2_79140, NM(108), SITE(118259)), ({ Obj* t179418 = object(6); copyInto(t179418, ({ const Value t179419 = K_79139; ({ const Value t179420[] = {({ Value t179421 = get(q2_79140, NM(110), SITE(118260)); add(t179421, Value(j_79145)); })}; invoke(t179419, NM(353), SITE(118261), t179420, uint32_t(1)); }); })); t179418->put(NM(113), TX(625)); t179418->put(NM(123), Value(({ double t179422 = (num(get(K_79139, NM(123), SITE(118262))) * 0.5); (t179422 + (j_79145 * 1.6)); }))); t179418->put(NM(114), Value(1.0)); t179418->put(NM(143), Value(3.0)); t179418->put(NM(144), ({ Value t179423 = listed({TX(8637), TX(8699)}); element(t179423, j_79145); })); Value{t179418}; })}; invoke(t179415, NM(125), SITE(118263), t179416, uint32_t(3)); }); });
(void)({ const Value t179424 = P14_79142; ({ const Value t179425[] = {listed({listed({listed({Value(((j_79145 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_79145 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t179426[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79144, undefined, t179426, uint32_t(1)); }), Value(1.3)}; invoke(t179424, NM(246), SITE(118264), t179425, uint32_t(3)); }); });
(void)({ const Value t179427 = P14_79142; ({ const Value t179428[] = {Value(((j_79145 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t179429[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79144, undefined, t179429, uint32_t(1)); })}; invoke(t179427, NM(82), SITE(118265), t179428, uint32_t(5)); }); });
}
} }
return undefined;
}
// ribs2 99624
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79300 = c[0]; Value k_79301 = c[1]; Value X_79302 = c[2]; Value a2_79303 = c[3]; 
Value r_79304 = ({ const Value t179759[] = {sd_79300, k_79301, X_79302, a2_79303}; call(G.ridge6_3160, undefined, t179759, uint32_t(4)); });
return Value(({ double t179761 = ((num(r_79304) * num(r_79304)) * 0.62); (t179761 + ((0.38 * Jpow(num(({ const Value t179760[] = {sd_79300, add(k_79301, Value(31.0)), X_79302, Value((num(a2_79303) * 0.34))}; call(G.ridge6_3160, undefined, t179760, uint32_t(4)); })), 2.0)) * num(r_79304))); }));
}
// alp 99686
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value X_79385 = c[0]; Value z_79386 = c[1]; Value base10_79387 = c[2]; Value k_79388 = c[3]; Value sd_79389 = c[4]; 
Value n3_79390 = ({ const Value t179850[] = {sd_79389, k_79388, X_79385, Value(((num(z_79386) * 0.42) + 230.0)), Value(((num(z_79386) * 0.15) + 70.0)), Value(((num(z_79386) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179850, uint32_t(6)); }); double off3_79391 = Jmax(0.0, (num(z_79386) - 38.0)); Value open11_79392 = ({ const Value t179851[] = {z_79386, Value(function(w13123, "", 1, {sd_79389, X_79385}, 2))}; call(G.softly2_3174, undefined, t179851, uint32_t(2)); }); Value r_79393 = ({ const Value t179852[] = {sd_79389, add(k_79388, Value(100.0)), X_79385, Value(((num(z_79386) * 0.24) + 420.0))}; call(G.ribs2_3161, undefined, t179852, uint32_t(4)); });
if (less(z_79386, Value(60.0), 0)) {
return Value((num(base10_79387) - ((off3_79391 * 0.3) * num(open11_79392))));
}
Value hill2_79394 = add(base10_79387, Value(((Jmin(off3_79391, 1000.0) * 0.5) * ({ double t179853 = (0.45 + (0.8 * num(r_79393))); (t179853 + (0.3 * num(n3_79390))); })))); double out10_79395 = (less(z_79386, Value(1500.0), 0) ? (num(base10_79387) - (Jmin((off3_79391 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_79390))))) : ({ double t179856 = ({ double t179855 = ({ double t179854 = (num(base10_79387) - 260.0); (t179854 + (640.0 * num(r_79393))); }); (t179855 + (less(z_79386, Value(5000.0), 1) ? (260.0 * num(r_79393)) : 0.0)); }); (t179856 + (less(z_79386, Value(12000.0), 1) ? (500.0 * num(r_79393)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t179857[] = {hill2_79394, Value(out10_79395), open11_79392}; call(G.mix3_223, undefined, t179857, uint32_t(3)); }))));
}
// line 101412
Value w13223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79754 = c[0]; 
Value l_79755 = ({ const Value t180488 = get(self, NM(235), SITE(118971)); ({ const Value t180489[] = {get(g_79754, NM(77), SITE(118972))}; invoke(t180488, NM(176), SITE(118973), t180489, uint32_t(1)); }); });
if (truthy(l_79755)) {
return l_79755;
}
Value F6_79756 = ({ Value t180490 = G.LINES_3239; element(t180490, get(g_79754, NM(85), SITE(118974))); }); Value c2_79757 = get(self, NM(128), SITE(118975)); Value z_79758 = ({ const Value t180491 = self; ({ const Value t180492[] = {g_79754, F6_79756}; invoke(t180491, NM(3097), SITE(118976), t180492, uint32_t(2)); }); }); double lat2_79759 = (30.0 - num(z_79758)); double n3_79760 = std::ceil(({ Value t180493 = add(get(F6_79756, NM(345), SITE(118977)), Value(100.0)); (num(t180493) / G.GAP2_3240); })); Value G16_79761 = Value(array()); Value top2_79762 = Value(array()); Value S37_79763 = Value(array());
{ double e_79769 = (-n3_79760);
for (; (e_79769 <= n3_79760); (e_79769 = (e_79769 + 1.0))) {
{
Value X_79770 = ({ Value t180496 = get(g_79754, NM(77), SITE(118978)); add(t180496, Value(({ double t180495 = e_79769; (t180495 * G.GAP2_3240); }))); });
(void)({ const Value t180497 = G16_79761; ({ const Value t180498[] = {({ const Value t180499 = self; ({ const Value t180500[] = {X_79770, Value(lat2_79759)}; invoke(t180499, NM(364), SITE(118979), t180500, uint32_t(2)); }); })}; invoke(t180497, NM(2), SITE(118980), t180498, uint32_t(1)); }); });
if (truthy(({ const Value t180501 = lengthOf(S37_79763, SITE(118981)); !truthy(t180501) ? t180501 : Value(double(i32(e_79769) & i32(1.0))); }))) {
(void)({ const Value t180502 = S37_79763; ({ const Value t180503[] = {element(S37_79763, (num(lengthOf(S37_79763, SITE(118982))) - 1.0))}; invoke(t180502, NM(2), SITE(118983), t180503, uint32_t(1)); }); });
} else {
{
Value eye4_79771 = add(({ const Value t180504 = get(c2_79757, NM(4), SITE(118984)); ({ const Value t180505[] = {X_79770}; invoke(t180504, NM(40), SITE(118985), t180505, uint32_t(1)); }); }), Value(2.0));
double t_79772 = (-9.0);
for (Walk t180506(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t180506.next();) { Value u_79773 = t180506.now();
(void)(t_79772 = ({ double t180509 = t_79772; Jmax(t180509, ((num(({ const Value t180507 = self; ({ const Value t180508[] = {X_79770, Value((lat2_79759 * num(u_79773)))}; invoke(t180507, NM(364), SITE(118986), t180508, uint32_t(2)); }); })) - num(eye4_79771)) / num(u_79773))); }));
}
(void)({ const Value t180510 = S37_79763; ({ const Value t180511[] = {add(add(eye4_79771, Value(t_79772)), Value(1.0))}; invoke(t180510, NM(2), SITE(118987), t180511, uint32_t(1)); }); });
}
}
}
} }
Value N8_79764 = lengthOf(G16_79761, SITE(118988)); double d_79765 = ({ Value t180512 = get(F6_79756, NM(3098), SITE(118989)); (num(t180512) * G.GAP2_3240); }); double most_79767 = (truthy(get(F6_79756, NM(131), SITE(118990))) ? 14.0 : 17.0);
{ double i_79778 = 0.0;
for (; less(Value(i_79778), N8_79764, 0); (i_79778 = (i_79778 + 1.0))) {
(void)({ const Value t180514 = top2_79762; ({ const Value t180515[] = {Value(({ Value t180518 = element(G16_79761, i_79778); Jmax(num(t180518), ({ double t180517 = ({ Value t180516 = element(S37_79763, i_79778); (num(t180516) - num(get(F6_79756, NM(635), SITE(118991)))); }); Jmin(t180517, (f13224(Value(i_79778), G16_79761) + most_79767)); })); }))}; invoke(t180514, NM(2), SITE(118992), t180515, uint32_t(1)); }); });
} }
{ double i_79779 = 1.0;
for (; less(Value(i_79779), N8_79764, 0); (i_79779 = (i_79779 + 1.0))) {
(void)({ double t180522 = i_79779; ({ const double t180521 = ({ Value t180520 = element(top2_79762, i_79779); Jmax(num(t180520), (num(element(top2_79762, (i_79779 - 1.0))) - d_79765)); }); put(top2_79762, Value(t180522), Value(t180521)); t180521; }); });
} }
{ double i_79780 = (num(N8_79764) - 2.0);
for (; (i_79780 >= 0.0); (i_79780 = (i_79780 - 1.0))) {
(void)({ double t180526 = i_79780; ({ const double t180525 = ({ Value t180524 = element(top2_79762, i_79780); Jmax(num(t180524), (num(element(top2_79762, (i_79780 + 1.0))) - d_79765)); }); put(top2_79762, Value(t180526), Value(t180525)); t180525; }); });
} }
Value H6_79768 = ({ const Value t180527 = G16_79761; ({ const Value t180528[] = {Value(function(w13225, "", 2, {top2_79762, Value(most_79767), G16_79761}, 2))}; invoke(t180527, NM(16), SITE(118993), t180528, uint32_t(1)); }); });
{ double r_79783 = 0.0;
for (; (r_79783 < 6.0); (r_79783 = (r_79783 + 1.0))) {
{ double i_79784 = 1.0;
for (; ({ double t180531 = i_79784; (t180531 < (num(N8_79764) - 1.0)); }); (i_79784 = (i_79784 + 1.0))) {
(void)({ Value t180538 = H6_79768; double t180539 = i_79784; ({ const double t180537 = (num(({ Value t180536 = ({ Value t180534 = ({ Value t180532 = H6_79768; element(t180532, (i_79784 - 1.0)); }); add(t180534, Value((2.0 * num(({ Value t180533 = H6_79768; element(t180533, i_79784); }))))); }); add(t180536, ({ Value t180535 = H6_79768; element(t180535, (i_79784 + 1.0)); })); })) / 4.0); put(t180538, Value(t180539), Value(t180537)); t180537; }); });
} }
} }
(void)(H6_79768 = ({ const Value t180540 = H6_79768; ({ const Value t180541[] = {Value(function(w13226, "", 2, {G16_79761, F6_79756}, 2))}; invoke(t180540, NM(16), SITE(118994), t180541, uint32_t(1)); }); }));
(void)(l_79755 = ({ Obj* t180542 = object(9); copyInto(t180542, F6_79756); t180542->put(NM(85), get(g_79754, NM(85), SITE(118995))); t180542->put(NM(77), get(g_79754, NM(77), SITE(118996))); t180542->put(NM(108), z_79758); t180542->put(NM(106), get(g_79754, NM(106), SITE(118997))); t180542->put(NM(394), Value(lat2_79759)); t180542->put(NM(115), Value(n3_79760)); t180542->put(NM(200), H6_79768); t180542->put(NM(425), G16_79761); Value{t180542}; }));
if (less(get(get(self, NM(235), SITE(118998)), NM(177), SITE(118999)), Value(40.0), 1)) {
(void)({ const Value t180543 = get(self, NM(235), SITE(119000)); invoke(t180543, NM(178), SITE(119001), nullptr, uint32_t(0)); });
}
(void)({ const Value t180544 = get(self, NM(235), SITE(119002)); ({ const Value t180545[] = {get(g_79754, NM(77), SITE(119003)), l_79755}; invoke(t180544, NM(179), SITE(119004), t180545, uint32_t(2)); }); });
return l_79755;
}
// function 101450
Value w13228(const Call& c) { (void)c;   const double a2_79791 = num(c.fn->held_()[0]);  Value t_79795 = c[0]; 
return Value(less(get(t_79795, NM(75), SITE(119024)), Value(a2_79791), 1));
}
// W8 101480
Value f13240(Value q2_79847, Value o_79825) { 
return listed({Value(Jmod(num(get(q2_79847, NM(77), SITE(119125))), 4000.0)), o_79825});
}
// F6 105890
Value f13544(Value s2_81649, Value cache2_81638, Value sc_81629, Value out10_81631) { 
Value f3_81650 = ({ const Value t184497 = cache2_81638; ({ const Value t184498[] = {s2_81649}; invoke(t184497, NM(176), SITE(121285), t184498, uint32_t(1)); }); });
if (!truthy(f3_81650)) {
(void)({ const Value t184499 = cache2_81638; ({ const Value t184500[] = {s2_81649, (f3_81650 = ({ const Value t184501 = sc_81629; ({ const Value t184502[] = {s2_81649, out10_81631}; invoke(t184501, NM(173), SITE(121286), t184502, uint32_t(2)); }); }))}; invoke(t184499, NM(179), SITE(121287), t184500, uint32_t(2)); }); });
}
return f3_81650;
}
Value w13544(const Call& c) { (void)c; const Value cache2_81638 = c.fn->held_()[0]; const Value sc_81629 = c.fn->held_()[1]; const Value out10_81631 = c.fn->held_()[2]; return Value(f13544(c[0], cache2_81638, sc_81629, out10_81631)); }
// function 106009
Value w13576(const Call& c) { (void)c;     Value f3_81791 = c[0]; 
return get(f3_81791, NM(1678), SITE(121390));
}
// function 106011
Value w13583(const Call& c) { (void)c;   const Value fine_81755 = c.fn->held_()[0];  Value f3_81798 = c[0]; 
return f13567(f3_81798, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81755);
}
// function 106421
Value w13670(const Call& c) { (void)c;   const Value h4_82332 = c.fn->held_()[0];  Value s2_82350 = c[0]; 
return Value((less(s2_82350, add(get(h4_82332, NM(95), SITE(121795)), Value(12.0)), 1) && less(s2_82350, Value((num(get(h4_82332, NM(96), SITE(121796))) - 12.0)), 0)));
}
// function 106469
Value w13702(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0]; const Value e_82453 = c.fn->held_()[1];  Value f3_82454 = c[0]; 
return add(({ const Value t185627[] = {f3_82454}; call(o_82445, undefined, t185627, uint32_t(1)); }), e_82453);
}
// leafy 110709
Value w13984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83641 = c[0]; Value z_83642 = c[1]; Value side7_83643 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(123658)), NM(78), SITE(123659)), NM(49), SITE(123660)), TX(653)) || equal(get(get(get(self, NM(4), SITE(123661)), NM(78), SITE(123662)), NM(49), SITE(123663)), TX(42))) && less(({ const Value t187821 = get(self, NM(4), SITE(123664)); ({ const Value t187822[] = {X_83641, Value(function(w13985, "", 1, {}, 2))}; invoke(t187821, NM(302), SITE(123665), t187822, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3662(self, X_83641, z_83642, side7_83643);
}
const Value t187825 = listOf(({ const Value t187823 = get(self, NM(4), SITE(123666)); ({ const Value t187824[] = {X_83641}; invoke(t187823, NM(400), SITE(123667), t187824, uint32_t(1)); }); })); Value a2_83644 = element(t187825, 0.0); Value b_83645 = element(t187825, 1.0); Value t_83646 = element(t187825, 2.0); Value A3_83647 = get(element(get(get(self, NM(78), SITE(123668)), NM(372), SITE(123669)), a2_83644), NM(655), SITE(123670)); Value B12_83648 = get(element(get(get(self, NM(78), SITE(123671)), NM(372), SITE(123672)), b_83645), NM(655), SITE(123673)); Value F6_83649 = (less(t_83646, Value(0.5), 0) ? ({ const Value t187826 = A3_83647; truthy(t187826) ? t187826 : B12_83648; }) : ({ const Value t187827 = B12_83648; truthy(t187827) ? t187827 : A3_83647; }));
return (truthy(F6_83649) ? ({ const Value t187828 = self; ({ const Value t187829[] = {element(F6_83649, 2.0)}; invoke(t187828, NM(939), SITE(123674), t187829, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 110900
Value w14027(const Call& c) { (void)c;   const double s0_83773 = num(c.fn->held_()[0]); const double S03_83660 = num(c.fn->held_()[1]); const Value side7_83721 = c.fn->held_()[2]; Box* kind3_83769 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_83839 = c[0]; 
return listed({Value((num(add(Value(s0_83773), get(e_83839, NM(77), SITE(124231)))) - S03_83660)), Value((num(side7_83721) * num((equal(kind3_83769->v, Value(4.0)) ? ({ const Value t188378 = get(e_83839, NM(336), SITE(124232)); !t188378.none() ? t188378 : get(e_83839, NM(108), SITE(124233)); }) : get(e_83839, NM(108), SITE(124234))))))});
}
// function 111165
Value w14088(const Call& c) { (void)c;   Box* X_84107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84112 = c[0]; 
return Value((({ Value t188837 = X_84107->v; less(t188837, Value((num(get(i_84112, NM(77), SITE(124605))) - 9.0)), 1); }) && ({ Value t188838 = X_84107->v; less(t188838, add(get(i_84112, NM(75), SITE(124606)), Value(9.0)), 0); })));
}
// function 111614
Value w14170(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value p2_84585 = c[0]; 
return (less(get(i_84525, NM(84), SITE(125848)), Value(0.0), 0) ? Value(({ double t189976 = (-num(get(p2_84585, NM(1665), SITE(125844)))); (t189976 - num(({ const Value t189975 = get(i_84525, NM(854), SITE(125845)); truthy(t189975) ? t189975 : Value(11.0); }))); })) : ({ Value t189978 = get(p2_84585, NM(1666), SITE(125846)); add(t189978, ({ const Value t189977 = get(i_84525, NM(854), SITE(125847)); truthy(t189977) ? t189977 : Value(11.0); })); }));
}
// function 112661
Value w14289(const Call& c) { (void)c;   const double W8_85350 = num(c.fn->held_()[0]); const double H6_85351 = num(c.fn->held_()[1]);  Value e2_85358 = c[0]; 
(void)({ const double t191558 = W8_85350; set(e2_85358, NM(27), Value(t191558), SITE(127461)); t191558; });
(void)({ const double t191559 = H6_85351; set(e2_85358, NM(40), Value(t191559), SITE(127462)); t191559; });
return ({ const Value t191560 = e2_85358; ({ const Value t191561[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191560, NM(41), SITE(127463), t191561, uint32_t(2)); }); });
}
// e 112694
Value f14293(Value a2_85381, Value q2_85382, Value x_85374, Value y_85375) { 
return glue({TX(1643), Value((num(x_85374) - num(a2_85381))), TX(1), y_85375, TX(8823), a2_85381, TX(1), q2_85382, TX(2595), Value((2.0 * num(a2_85381))), TX(8824), a2_85381, TX(1), q2_85382, TX(2595), Value(((-2.0) * num(a2_85381))), TX(8825)});
}
// sec 113911
Value w14320(const Call& c) { (void)c;     Value p_85482 = restArgs(c, 0); 
Value o_85483 = Value(array());
(void)({ const Value t191693 = p_85482; ({ const Value t191694[] = {Value(function(w14321, "", 2, {p_85482, o_85483}, 2))}; invoke(t191693, NM(21), SITE(127508), t191694, uint32_t(1)); }); });
return o_85483;
}
// function 114460
Value w14359(const Call& c) { Globals& G = *now_; (void)c;   const Value k_85588 = c.fn->held_()[0]; const Value P14_85586 = c.fn->held_()[1];   
for (Walk t192097((equal(Value(kindOf(k_85588)), TX(100)) ? ({ const Value t192099 = element(G.LIV_3660, k_85588); truthy(t192099) ? t192099 : Value(array()); }) : k_85588)); t192097.next();) { const Value t192098 = listOf(t192097.now()); Value a2_85589 = element(t192098, 0.0); Value b_85590 = element(t192098, 1.0); Value col_85591 = element(t192098, 2.0);
(void)({ const Value t192100 = P14_85586; ({ const Value t192101[] = {({ const Value t192102[] = {Value((-110.0)), a2_85589, Value(110.0), b_85590}; call(G.bx_3628, undefined, t192102, uint32_t(4)); }), col_85591}; invoke(t192100, NM(181), SITE(127631), t192101, uint32_t(2)); }); });
}
return undefined;
}
// back 114781
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85665 = c[0]; 
for (Walk t192375(listed({Value(30.0)})); t192375.next();) { Value x_85666 = t192375.now();
(void)({ const Value t192376 = P14_85665; ({ const Value t192377[] = {glue({TX(1643), x_85666, TX(8878), x_85666, TX(8879)}), Value(1.4), TX(1424), Value(0.95)}; invoke(t192376, NM(1805), SITE(127716), t192377, uint32_t(4)); }); });
}
(void)({ const Value t192378[] = {P14_85665, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8880), Value(true), Value(1.6), TX(2510)}; call(G.lam_6673, undefined, t192378, uint32_t(6)); });
(void)({ const Value t192379 = P14_85665; ({ const Value t192380[] = {({ const Value t192381[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3628, undefined, t192381, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.9)}; invoke(t192379, NM(183), SITE(127717), t192380, uint32_t(4)); }); });
(void)({ const Value t192382 = P14_85665; ({ const Value t192383[] = {({ const Value t192384[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3628, undefined, t192384, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t192382, NM(183), SITE(127718), t192383, uint32_t(4)); }); });
(void)({ const Value t192385 = P14_85665; ({ const Value t192386[] = {({ const Value t192387[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3628, undefined, t192387, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1575), Value(0.05)}), listed({Value(0.9), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t192385, NM(236), SITE(127719), t192386, uint32_t(4)); }); });
(void)({ const Value t192388 = P14_85665; ({ const Value t192389[] = {({ const Value t192390[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3628, undefined, t192390, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t192388, NM(181), SITE(127720), t192389, uint32_t(3)); }); });
(void)({ const Value t192391 = P14_85665; ({ const Value t192392[] = {TX(1421), ({ const Value t192393[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3628, undefined, t192393, uint32_t(5)); })}; invoke(t192391, NM(257), SITE(127721), t192392, uint32_t(2)); }); });
(void)({ const Value t192394 = P14_85665; ({ const Value t192395[] = {({ const Value t192396[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3630, undefined, t192396, uint32_t(5)); }), TX(2510), Value(0.9)}; invoke(t192394, NM(181), SITE(127722), t192395, uint32_t(3)); }); });
return undefined;
}
// function 115831
Value w14467(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85840 = c.fn->held_()[0];   
(void)({ const Value t193715 = P14_85840; ({ const Value t193716[] = {({ const Value t193717[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193717, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193715, NM(181), SITE(128082), t193716, uint32_t(2)); }); });
(void)({ const Value t193718 = P14_85840; ({ const Value t193719[] = {({ const Value t193720[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193720, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193718, NM(236), SITE(128083), t193719, uint32_t(4)); }); });
return undefined;
}
// back 116639
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85964 = c[0]; 
(void)({ const Value t194355 = P14_85964; ({ const Value t194356[] = {({ const Value t194357[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3628, undefined, t194357, uint32_t(5)); }), Value(1.2), TX(2505), Value(0.8)}; invoke(t194355, NM(183), SITE(128263), t194356, uint32_t(4)); }); });
(void)f4603(P14_85964, 126.0, 146.0, MISSING);
Value f3_85965 = ({ const Value t194358[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3630, undefined, t194358, uint32_t(5)); });
(void)({ const Value t194359 = P14_85964; ({ const Value t194360[] = {f3_85965, TX(2532)}; invoke(t194359, NM(181), SITE(128264), t194360, uint32_t(2)); }); });
(void)({ const Value t194361 = P14_85964; ({ const Value t194362[] = {f3_85965, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194361, NM(236), SITE(128265), t194362, uint32_t(4)); }); });
(void)({ const Value t194363 = P14_85964; ({ const Value t194364[] = {f3_85965, Value(0.7), TX(1424), Value(0.7)}; invoke(t194363, NM(183), SITE(128266), t194364, uint32_t(4)); }); });
(void)({ const Value t194365 = P14_85964; ({ const Value t194366[] = {({ const Value t194367[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3628, undefined, t194367, uint32_t(5)); }), TX(2531)}; invoke(t194365, NM(181), SITE(128267), t194366, uint32_t(2)); }); });
(void)({ const Value t194368 = P14_85964; ({ const Value t194369[] = {({ const Value t194370[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3629, undefined, t194370, uint32_t(4)); }), TX(2531)}; invoke(t194368, NM(181), SITE(128268), t194369, uint32_t(2)); }); });
(void)({ const Value t194371 = P14_85964; ({ const Value t194372[] = {({ const Value t194373[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3629, undefined, t194373, uint32_t(4)); }), Value(0.8), TX(1424), Value(0.7)}; invoke(t194371, NM(183), SITE(128269), t194372, uint32_t(4)); }); });
(void)({ const Value t194374 = P14_85964; ({ const Value t194375[] = {({ const Value t194376[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3628, undefined, t194376, uint32_t(5)); }), TX(2510)}; invoke(t194374, NM(181), SITE(128270), t194375, uint32_t(2)); }); });
(void)({ const Value t194377 = P14_85964; ({ const Value t194378[] = {({ const Value t194379[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3628, undefined, t194379, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t194377, NM(181), SITE(128271), t194378, uint32_t(2)); }); });
(void)({ const Value t194380 = P14_85964; ({ const Value t194381[] = {({ const Value t194382[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3627, undefined, t194382, uint32_t(3)); }), TX(45)}; invoke(t194380, NM(181), SITE(128272), t194381, uint32_t(2)); }); });
(void)({ const Value t194383 = P14_85964; ({ const Value t194384[] = {({ const Value t194385[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3627, undefined, t194385, uint32_t(3)); }), TX(1575)}; invoke(t194383, NM(181), SITE(128273), t194384, uint32_t(2)); }); });
(void)f4602(P14_85964, 104.0, made(SHAPE(2062), {Value((-45.0))}));
return undefined;
}
// first 117297
Value w14579(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86109 = c[0]; Value back5_86110 = c[1]; 
if (!truthy(back5_86110)) {
(void)f4609(P14_86109, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4609(P14_86109, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t195059 = P14_86109; ({ const Value t195060[] = {({ const Value t195061[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3628, undefined, t195061, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t195059, NM(181), SITE(128483), t195060, uint32_t(2)); }); });
(void)({ const Value t195062 = P14_86109; ({ const Value t195063[] = {({ const Value t195064[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3628, undefined, t195064, uint32_t(4)); }), TX(2510)}; invoke(t195062, NM(96), SITE(128484), t195063, uint32_t(2)); }); });
(void)({ const Value t195065 = P14_86109; ({ const Value t195066[] = {({ const Value t195067[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3628, undefined, t195067, uint32_t(5)); }), TX(2510)}; invoke(t195065, NM(181), SITE(128485), t195066, uint32_t(2)); }); });
(void)({ const Value t195068 = P14_86109; ({ const Value t195069[] = {({ const Value t195070[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3628, undefined, t195070, uint32_t(5)); }), TX(1426)}; invoke(t195068, NM(181), SITE(128486), t195069, uint32_t(2)); }); });
(void)({ const Value t195071 = P14_86109; ({ const Value t195072[] = {({ const Value t195073[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3628, undefined, t195073, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195071, NM(236), SITE(128487), t195072, uint32_t(4)); }); });
return undefined;
}
// leg 117562
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86153 = c[0]; Value h4_86154 = c[1]; Value k_86155 = c[2]; Value f3_86156 = c[3]; Value col_86157 = c[4]; Value t195389 = c[5]; if (t195389.undef()) t195389 = Value(15.0); Value w_86158 = t195389; Value t195390 = c[6]; if (t195390.undef()) t195390 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_86159 = t195390; 
(void)({ const Value t195391 = P14_86153; ({ const Value t195392[] = {glue({TX(1643), element(f3_86156, 0.0), TX(1), add(element(f3_86156, 1.0), Value(5.0)), TX(2502), element(k_86155, 0.0), TX(1), element(k_86155, 1.0)}), Value((num(w_86158) * 0.82)), col_86157, Value(1.0)}; invoke(t195391, NM(1805), SITE(128594), t195392, uint32_t(4)); }); });
(void)({ const Value t195393 = P14_86153; ({ const Value t195394[] = {glue({TX(1643), element(h4_86154, 0.0), TX(1), element(h4_86154, 1.0), TX(2502), element(k_86155, 0.0), TX(1), element(k_86155, 1.0)}), w_86158, col_86157, Value(1.0)}; invoke(t195393, NM(1805), SITE(128595), t195394, uint32_t(4)); }); });
(void)({ const Value t195395 = P14_86153; ({ const Value t195396[] = {glue({TX(1643), ({ Value t195397 = element(f3_86156, 0.0); add(t195397, Value((num(w_86158) * 0.2))); }), TX(1), add(element(f3_86156, 1.0), Value(6.0)), TX(2502), ({ Value t195398 = element(k_86155, 0.0); add(t195398, Value((num(w_86158) * 0.22))); }), TX(1), element(k_86155, 1.0), TX(2502), ({ Value t195399 = element(h4_86154, 0.0); add(t195399, Value((num(w_86158) * 0.2))); }), TX(1), add(element(h4_86154, 1.0), Value(2.0))}), Value((num(w_86158) * 0.3)), TX(1424), Value(0.22)}; invoke(t195395, NM(1805), SITE(128596), t195396, uint32_t(4)); }); });
(void)({ const Value t195400 = P14_86153; ({ const Value t195401[] = {({ const Value t195402[] = {Value((num(element(f3_86156, 0.0)) - 5.0)), Value((num(element(f3_86156, 1.0)) - 4.0)), add(element(f3_86156, 0.0), Value(6.0)), add(element(f3_86156, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3628, undefined, t195402, uint32_t(5)); }), shoe_86159}; invoke(t195400, NM(96), SITE(128597), t195401, uint32_t(2)); }); });
return undefined;
}
// back 118547
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86355 = c[0]; 
(void)({ const Value t196641[] = {P14_86355, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3750, undefined, t196641, uint32_t(5)); });
(void)({ const Value t196642 = P14_86355; ({ const Value t196643[] = {TX(9137), Value(1.6), TX(1416), Value(0.9)}; invoke(t196642, NM(183), SITE(129014), t196643, uint32_t(4)); }); });
(void)({ const Value t196644[] = {P14_86355, ({ const Value t196645[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t196645, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_3671, undefined, t196644, uint32_t(5)); });
(void)({ const Value t196646[] = {P14_86355, ({ const Value t196647[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3630, undefined, t196647, uint32_t(5)); }), Value(function(w14665, "", 0, {P14_86355}, 2))}; call(G.inside9_3635, undefined, t196646, uint32_t(3)); });
(void)({ const Value t196648 = P14_86355; ({ const Value t196649[] = {({ const Value t196650[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3628, undefined, t196650, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.7)}; invoke(t196648, NM(183), SITE(129015), t196649, uint32_t(4)); }); });
(void)({ const Value t196651[] = {P14_86355, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_3691, undefined, t196651, uint32_t(6)); });
(void)({ const Value t196652[] = {P14_86355, TX(46), ({ const Value t196653[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3628, undefined, t196653, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196652, uint32_t(3)); });
(void)({ const Value t196654[] = {P14_86355, TX(1857), ({ const Value t196655[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3628, undefined, t196655, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196654, uint32_t(3)); });
(void)({ const Value t196656 = P14_86355; ({ const Value t196657[] = {TX(1421), ({ const Value t196658[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3628, undefined, t196658, uint32_t(5)); })}; invoke(t196656, NM(257), SITE(129016), t196657, uint32_t(2)); }); });
(void)({ const Value t196659[] = {P14_86355, Value(66.0), Value(100.0), TX(2532), Value(125.0), Value(118.0)}; call(G.bump2_6676, undefined, t196659, uint32_t(6)); });
(void)({ const Value t196660 = P14_86355; ({ const Value t196661[] = {TX(2524), ({ const Value t196662[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3628, undefined, t196662, uint32_t(5)); })}; invoke(t196660, NM(257), SITE(129017), t196661, uint32_t(2)); }); });
(void)({ const Value t196663 = P14_86355; ({ const Value t196664[] = {({ const Value t196665[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3628, undefined, t196665, uint32_t(4)); }), TX(2510)}; invoke(t196663, NM(96), SITE(129018), t196664, uint32_t(2)); }); });
return undefined;
}
// nose 118561
Value w14666(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86356 = c[0]; 
(void)({ const Value t196667[] = {P14_86356, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3750, undefined, t196667, uint32_t(5)); });
(void)({ Value t196668 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4585(P14_86356, t196668, TX(12), made(SHAPE(665), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_86357 = ({ const Value t196669[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3630, undefined, t196669, uint32_t(5)); });
(void)({ const Value t196670 = P14_86356; ({ const Value t196671[] = {d_86357, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196670, NM(181), SITE(129019), t196671, uint32_t(2)); }); });
(void)({ const Value t196672[] = {P14_86356, TX(180), ({ const Value t196673[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3628, undefined, t196673, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196672, uint32_t(3)); });
(void)({ const Value t196674[] = {P14_86356, TX(1857), ({ const Value t196675[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3628, undefined, t196675, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196674, uint32_t(3)); });
(void)({ const Value t196676[] = {P14_86356, Value(66.0), Value(96.0), TX(2532), Value(125.0), Value(118.0)}; call(G.bump2_6676, undefined, t196676, uint32_t(6)); });
(void)({ const Value t196677 = P14_86356; ({ const Value t196678[] = {({ const Value t196679[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3628, undefined, t196679, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t196677, NM(181), SITE(129020), t196678, uint32_t(3)); }); });
(void)({ const Value t196680 = P14_86356; ({ const Value t196681[] = {({ const Value t196682[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3628, undefined, t196682, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t196680, NM(181), SITE(129021), t196681, uint32_t(3)); }); });
return undefined;
}
// back 118716
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86387 = c[0]; 
(void)({ const Value t196841[] = {P14_86387, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3750, undefined, t196841, uint32_t(5)); });
(void)({ const Value t196842[] = {P14_86387, ({ const Value t196843[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3628, undefined, t196843, uint32_t(4)); }), Value(function(w14679, "", 0, {P14_86387}, 2))}; call(G.inside9_3635, undefined, t196842, uint32_t(3)); });
(void)({ const Value t196844[] = {P14_86387, TX(46), ({ const Value t196845[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t196845, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196844, uint32_t(3)); });
(void)({ const Value t196846[] = {P14_86387, TX(1857), ({ const Value t196847[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3628, undefined, t196847, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196846, uint32_t(3)); });
return undefined;
}
// dash 119424
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86539 = c[0]; 
(void)({ const Value t198051 = P14_86539; ({ const Value t198052[] = {({ const Value t198053[] = {TX(9402)}; call(G.s_3757, undefined, t198053, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t198051, NM(181), SITE(129477), t198052, uint32_t(2)); }); });
(void)({ const Value t198054 = P14_86539; ({ const Value t198055[] = {({ const Value t198056[] = {TX(9403)}; call(G.s_3757, undefined, t198056, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t198054, NM(236), SITE(129478), t198055, uint32_t(4)); }); });
(void)({ const Value t198057 = P14_86539; ({ const Value t198058[] = {({ const Value t198059[] = {TX(9404)}; call(G.s_3757, undefined, t198059, uint32_t(1)); }), TX(1424)}; invoke(t198057, NM(181), SITE(129479), t198058, uint32_t(2)); }); });
(void)({ const Value t198060 = P14_86539; ({ const Value t198061[] = {({ const Value t198062[] = {TX(9404)}; call(G.s_3757, undefined, t198062, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t198060, NM(183), SITE(129480), t198061, uint32_t(4)); }); });
(void)({ const Value t198063 = P14_86539; ({ const Value t198064[] = {TX(9405), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t198063, NM(183), SITE(129481), t198064, uint32_t(4)); }); });
{ double y_86541 = (-29.4);
for (; (y_86541 > (-37.6)); (void)(y_86541 = (y_86541 - 1.9))) {
(void)({ const Value t198066 = P14_86539; ({ const Value t198067[] = {glue({TX(9406), Value(y_86541), TX(9407), Value((y_86541 - 0.1)), TX(9408)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t198066, NM(183), SITE(129482), t198067, uint32_t(4)); }); });
} }
(void)({ const Value t198068 = P14_86539; ({ const Value t198069[] = {({ const Value t198070[] = {TX(9409)}; call(G.s_3757, undefined, t198070, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t198068, NM(181), SITE(129483), t198069, uint32_t(2)); }); });
(void)({ const Value t198071 = P14_86539; ({ const Value t198072[] = {({ const Value t198073[] = {TX(9410)}; call(G.s_3757, undefined, t198073, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t198071, NM(181), SITE(129484), t198072, uint32_t(2)); }); });
(void)({ const Value t198074 = P14_86539; ({ const Value t198075[] = {({ const Value t198076[] = {TX(9411)}; call(G.s_3757, undefined, t198076, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t198074, NM(181), SITE(129485), t198075, uint32_t(3)); }); });
(void)({ const Value t198077 = P14_86539; ({ const Value t198078[] = {({ const Value t198079[] = {TX(9412)}; call(G.s_3757, undefined, t198079, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t198077, NM(181), SITE(129486), t198078, uint32_t(2)); }); });
(void)({ const Value t198080 = P14_86539; ({ const Value t198081[] = {({ const Value t198082[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_3761, undefined, t198082, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t198080, NM(181), SITE(129487), t198081, uint32_t(2)); }); });
(void)({ const Value t198083 = P14_86539; ({ const Value t198084[] = {({ const Value t198085[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_3761, undefined, t198085, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t198083, NM(181), SITE(129488), t198084, uint32_t(2)); }); });
(void)({ const Value t198086 = P14_86539; ({ const Value t198087[] = {({ const Value t198088[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_3761, undefined, t198088, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t198086, NM(181), SITE(129489), t198087, uint32_t(2)); }); });
(void)({ const Value t198089 = P14_86539; ({ const Value t198090[] = {({ const Value t198091[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3760, undefined, t198091, uint32_t(3)); }), TX(1424)}; invoke(t198089, NM(181), SITE(129490), t198090, uint32_t(2)); }); });
(void)({ const Value t198092 = P14_86539; ({ const Value t198093[] = {({ const Value t198094[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3760, undefined, t198094, uint32_t(3)); }), TX(1424)}; invoke(t198092, NM(181), SITE(129491), t198093, uint32_t(2)); }); });
for (Walk t198095(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t198095.next();) { Value x_86542 = t198095.now();
{
(void)({ const Value t198096 = P14_86539; ({ const Value t198097[] = {({ const Value t198098[] = {x_86542, Value((-40.4)), Value(1.3)}; call(G.ring3_3760, undefined, t198098, uint32_t(3)); }), TX(1424)}; invoke(t198096, NM(181), SITE(129492), t198097, uint32_t(2)); }); });
(void)({ const Value t198099 = P14_86539; ({ const Value t198100[] = {({ const Value t198101[] = {x_86542, Value((-40.4)), Value(1.3)}; call(G.ring3_3760, undefined, t198101, uint32_t(3)); }), Value(0.25), TX(2532), Value(0.7)}; invoke(t198099, NM(183), SITE(129493), t198100, uint32_t(4)); }); });
}
}
(void)({ const Value t198102 = P14_86539; ({ const Value t198103[] = {({ const Value t198104[] = {TX(9413)}; call(G.s_3757, undefined, t198104, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t198102, NM(183), SITE(129494), t198103, uint32_t(4)); }); });
Value H6_86540 = ({ const Value t198105[] = {TX(9414)}; call(G.s_3757, undefined, t198105, uint32_t(1)); });
(void)({ const Value t198106 = P14_86539; ({ const Value t198107[] = {H6_86540, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t198106, NM(181), SITE(129495), t198107, uint32_t(2)); }); });
(void)({ const Value t198108 = P14_86539; ({ const Value t198109[] = {H6_86540, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t198108, NM(236), SITE(129496), t198109, uint32_t(4)); }); });
(void)({ const Value t198110 = P14_86539; ({ const Value t198111[] = {({ const Value t198112[] = {TX(9415)}; call(G.s_3757, undefined, t198112, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198110, NM(181), SITE(129497), t198111, uint32_t(2)); }); });
(void)({ const Value t198113 = P14_86539; ({ const Value t198114[] = {({ const Value t198115[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3760, undefined, t198115, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t198113, NM(181), SITE(129498), t198114, uint32_t(2)); }); });
(void)({ const Value t198116 = P14_86539; ({ const Value t198117[] = {({ const Value t198118[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3760, undefined, t198118, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t198116, NM(183), SITE(129499), t198117, uint32_t(4)); }); });
(void)({ const Value t198119 = P14_86539; ({ const Value t198120[] = {({ const Value t198121[] = {TX(9416)}; call(G.s_3757, undefined, t198121, uint32_t(1)); }), TX(1424)}; invoke(t198119, NM(181), SITE(129500), t198120, uint32_t(2)); }); });
(void)({ const Value t198122 = P14_86539; ({ const Value t198123[] = {({ const Value t198124[] = {TX(9417)}; call(G.s_3757, undefined, t198124, uint32_t(1)); }), TX(1424)}; invoke(t198122, NM(181), SITE(129501), t198123, uint32_t(2)); }); });
(void)({ const Value t198125 = P14_86539; ({ const Value t198126[] = {({ const Value t198127[] = {TX(9418)}; call(G.s_3757, undefined, t198127, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198125, NM(181), SITE(129502), t198126, uint32_t(2)); }); });
return undefined;
}
// function 121131
Value w14790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87013 = c[0]; 
return ({ const Value t201535[] = {({ const Value t201536[] = {s2_87013}; call(G.list2_3779, undefined, t201536, uint32_t(1)); }), Value(false)}; call(G.curve2_3780, undefined, t201535, uint32_t(2)); });
}
// rear 122502
Value w14857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87356 = c[0]; 
(void)({ const Value t204408 = P14_87356; ({ const Value t204409[] = {({ const Value t204410[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_3787, undefined, t204410, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t204408, NM(236), SITE(131638), t204409, uint32_t(4)); }); });
(void)({ const Value t204411 = P14_87356; ({ const Value t204412[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204411, NM(539), SITE(131639), t204412, uint32_t(3)); }); });
(void)({ const Value t204413 = P14_87356; ({ const Value t204414[] = {({ const Value t204415[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_3787, undefined, t204415, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t204413, NM(236), SITE(131640), t204414, uint32_t(4)); }); });
(void)({ const Value t204416 = P14_87356; ({ const Value t204417[] = {({ const Value t204418[] = {TX(10613)}; call(G.shut_3784, undefined, t204418, uint32_t(1)); }), TX(2531)}; invoke(t204416, NM(181), SITE(131641), t204417, uint32_t(2)); }); });
(void)({ const Value t204419 = P14_87356; ({ const Value t204420[] = {({ const Value t204421[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3786, undefined, t204421, uint32_t(4)); }), TX(1424)}; invoke(t204419, NM(181), SITE(131642), t204420, uint32_t(2)); }); });
Value b_87357 = ({ const Value t204422[] = {TX(10614)}; call(G.half2_3782, undefined, t204422, uint32_t(1)); });
(void)({ const Value t204423[] = {P14_87356, b_87357, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3789, undefined, t204423, uint32_t(6)); });
(void)({ const Value t204424 = P14_87356; ({ const Value t204425[] = {({ const Value t204426[] = {TX(10615)}; call(G.half2_3782, undefined, t204426, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204424, NM(236), SITE(131643), t204425, uint32_t(4)); }); });
(void)({ const Value t204427 = P14_87356; ({ const Value t204428[] = {({ const Value t204429[] = {TX(10616)}; call(G.arch2_3783, undefined, t204429, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204427, NM(183), SITE(131644), t204428, uint32_t(4)); }); });
(void)({ const Value t204430 = P14_87356; ({ const Value t204431[] = {({ const Value t204432[] = {TX(10617)}; call(G.arch2_3783, undefined, t204432, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t204430, NM(183), SITE(131645), t204431, uint32_t(4)); }); });
(void)({ const Value t204433[] = {P14_87356, ({ const Value t204434[] = {TX(10618)}; call(G.half2_3782, undefined, t204434, uint32_t(1)); }), ({ const Value t204435[] = {TX(10619)}; call(G.half2_3782, undefined, t204435, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3791, undefined, t204433, uint32_t(5)); });
(void)({ const Value t204436 = P14_87356; ({ const Value t204437[] = {({ const Value t204438[] = {TX(10620)}; call(G.shut_3784, undefined, t204438, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t204436, NM(96), SITE(131646), t204437, uint32_t(3)); }); });
(void)({ const Value t204439 = P14_87356; ({ const Value t204440[] = {({ const Value t204441[] = {TX(10621)}; call(G.shut_3784, undefined, t204441, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204439, NM(183), SITE(131647), t204440, uint32_t(4)); }); });
(void)({ const Value t204442 = P14_87356; ({ const Value t204443[] = {({ const Value t204444[] = {TX(10622)}; call(G.arch2_3783, undefined, t204444, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204442, NM(183), SITE(131648), t204443, uint32_t(4)); }); });
(void)({ const Value t204445 = P14_87356; ({ const Value t204446[] = {({ const Value t204447[] = {TX(10623)}; call(G.half2_3782, undefined, t204447, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t204445, NM(236), SITE(131649), t204446, uint32_t(4)); }); });
(void)({ const Value t204448 = P14_87356; ({ const Value t204449[] = {({ const Value t204450[] = {TX(10624)}; call(G.run4_3785, undefined, t204450, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204448, NM(1805), SITE(131650), t204449, uint32_t(4)); }); });
(void)({ const Value t204451 = P14_87356; ({ const Value t204452[] = {({ const Value t204453[] = {TX(10625)}; call(G.half2_3782, undefined, t204453, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; invoke(t204451, NM(236), SITE(131651), t204452, uint32_t(4)); }); });
(void)({ const Value t204454 = P14_87356; ({ const Value t204455[] = {({ const Value t204456[] = {TX(10626)}; call(G.arch2_3783, undefined, t204456, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t204454, NM(183), SITE(131652), t204455, uint32_t(4)); }); });
(void)({ const Value t204457 = P14_87356; ({ const Value t204458[] = {({ const Value t204459[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3786, undefined, t204459, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204457, NM(236), SITE(131653), t204458, uint32_t(4)); }); });
(void)({ const Value t204460 = P14_87356; ({ const Value t204461[] = {({ const Value t204462[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3786, undefined, t204462, uint32_t(3)); }), TX(1424)}; invoke(t204460, NM(181), SITE(131654), t204461, uint32_t(2)); }); });
(void)({ const Value t204463 = P14_87356; ({ const Value t204464[] = {({ const Value t204465[] = {TX(10627)}; call(G.shut_3784, undefined, t204465, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204463, NM(96), SITE(131655), t204464, uint32_t(2)); }); });
(void)({ const Value t204466 = P14_87356; ({ const Value t204467[] = {({ const Value t204468[] = {TX(10628)}; call(G.shut_3784, undefined, t204468, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t204466, NM(1806), SITE(131656), t204467, uint32_t(4)); }); });
(void)({ const Value t204469 = P14_87356; ({ const Value t204470[] = {TX(1857), ({ const Value t204471[] = {TX(10629)}; call(G.shut_3784, undefined, t204471, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t204469, NM(257), SITE(131657), t204470, uint32_t(3)); }); });
(void)({ const Value t204472 = P14_87356; ({ const Value t204473[] = {TX(46), ({ const Value t204474[] = {TX(10630)}; call(G.shut_3784, undefined, t204474, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t204472, NM(257), SITE(131658), t204473, uint32_t(3)); }); });
(void)({ const Value t204475 = P14_87356; ({ const Value t204476[] = {TX(160), ({ const Value t204477[] = {TX(10631)}; call(G.shut_3784, undefined, t204477, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204475, NM(257), SITE(131659), t204476, uint32_t(3)); }); });
(void)({ const Value t204478 = P14_87356; ({ const Value t204479[] = {({ const Value t204480[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_3787, undefined, t204480, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204478, NM(96), SITE(131660), t204479, uint32_t(3)); }); });
(void)({ const Value t204481 = P14_87356; ({ const Value t204482[] = {({ const Value t204483[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_3787, undefined, t204483, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t204481, NM(96), SITE(131661), t204482, uint32_t(2)); }); });
(void)({ const Value t204484 = P14_87356; ({ const Value t204485[] = {({ const Value t204486[] = {TX(10632)}; call(G.shut_3784, undefined, t204486, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t204484, NM(1806), SITE(131662), t204485, uint32_t(4)); }); });
(void)({ const Value t204487 = P14_87356; ({ const Value t204488[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t204487, NM(573), SITE(131663), t204488, uint32_t(4)); }); });
(void)({ const Value t204489 = P14_87356; ({ const Value t204490[] = {({ const Value t204491[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_3787, undefined, t204491, uint32_t(5)); }), TX(1424)}; invoke(t204489, NM(181), SITE(131664), t204490, uint32_t(2)); }); });
(void)({ const Value t204492 = P14_87356; ({ const Value t204493[] = {({ const Value t204494[] = {TX(10633)}; call(G.arch2_3783, undefined, t204494, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t204492, NM(183), SITE(131665), t204493, uint32_t(4)); }); });
Value u_87358 = ({ const Value t204495[] = {TX(10634)}; call(G.half2_3782, undefined, t204495, uint32_t(1)); });
(void)({ const Value t204496 = P14_87356; ({ const Value t204497[] = {u_87358, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204496, NM(236), SITE(131666), t204497, uint32_t(4)); }); });
(void)({ const Value t204498 = P14_87356; ({ const Value t204499[] = {u_87358, Value(0.4), TX(1424), Value(0.7)}; invoke(t204498, NM(183), SITE(131667), t204499, uint32_t(4)); }); });
(void)({ const Value t204500 = P14_87356; ({ const Value t204501[] = {({ const Value t204502[] = {TX(10635)}; call(G.arch2_3783, undefined, t204502, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204500, NM(183), SITE(131668), t204501, uint32_t(4)); }); });
(void)({ const Value t204503 = P14_87356; ({ const Value t204504[] = {({ const Value t204505[] = {TX(10636)}; call(G.run4_3785, undefined, t204505, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.65)}; invoke(t204503, NM(1805), SITE(131669), t204504, uint32_t(4)); }); });
return undefined;
}
// front 123633
Value w14906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87630 = c[0]; 
Value D9_87631 = ({ const Value t206522[] = {G.F9_3844}; call(G.sym_3833, undefined, t206522, uint32_t(1)); });
(void)({ const Value t206523 = P14_87630; ({ const Value t206524[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t206523, NM(539), SITE(132346), t206524, uint32_t(3)); }); });
(void)({ const Value t206525 = P14_87630; ({ const Value t206526[] = {D9_87631}; invoke(t206525, NM(181), SITE(132347), t206526, uint32_t(1)); }); });
(void)({ const Value t206527[] = {P14_87630, D9_87631, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3837, undefined, t206527, uint32_t(5)); });
(void)({ const Value t206528[] = {P14_87630, TX(10968), TX(10969), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t206528, uint32_t(6)); });
(void)({ const Value t206529 = P14_87630; ({ const Value t206530[] = {({ const Value t206531[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3836, undefined, t206531, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206529, NM(181), SITE(132348), t206530, uint32_t(3)); }); });
(void)({ const Value t206532 = P14_87630; ({ const Value t206533[] = {TX(10970), Value(0.9), TX(1424), Value(1.0)}; invoke(t206532, NM(183), SITE(132349), t206533, uint32_t(4)); }); });
(void)({ const Value t206534 = P14_87630; ({ const Value t206535[] = {TX(10971), Value(0.9), TX(1424), Value(1.0)}; invoke(t206534, NM(183), SITE(132350), t206535, uint32_t(4)); }); });
Value N8_87632 = TX(10972);
(void)({ const Value t206536 = P14_87630; ({ const Value t206537[] = {N8_87632, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t206536, NM(236), SITE(132351), t206537, uint32_t(4)); }); });
(void)({ const Value t206538 = P14_87630; ({ const Value t206539[] = {TX(10973), Value(0.5), TX(2505), Value(0.8)}; invoke(t206538, NM(1805), SITE(132352), t206539, uint32_t(4)); }); });
(void)({ const Value t206540 = P14_87630; ({ const Value t206541[] = {TX(10974), Value(2.4), TX(1416), Value(0.13)}; invoke(t206540, NM(1805), SITE(132353), t206541, uint32_t(4)); }); });
(void)({ const Value t206542 = P14_87630; ({ const Value t206543[] = {({ const Value t206544[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3835, undefined, t206544, uint32_t(3)); }), TX(2505)}; invoke(t206542, NM(96), SITE(132354), t206543, uint32_t(2)); }); });
Value L3_87633 = TX(10975);
(void)({ const Value t206545 = P14_87630; ({ const Value t206546[] = {L3_87633, TX(1424)}; invoke(t206545, NM(96), SITE(132355), t206546, uint32_t(2)); }); });
(void)({ const Value t206547 = P14_87630; ({ const Value t206548[] = {TX(10976), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206547, NM(96), SITE(132356), t206548, uint32_t(2)); }); });
(void)({ const Value t206549 = P14_87630; ({ const Value t206550[] = {TX(8816), TX(10977), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t206549, NM(257), SITE(132357), t206550, uint32_t(3)); }); });
(void)({ const Value t206551 = P14_87630; ({ const Value t206552[] = {({ const Value t206553[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3835, undefined, t206553, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t206551, NM(96), SITE(132358), t206552, uint32_t(2)); }); });
(void)({ const Value t206554 = P14_87630; ({ const Value t206555[] = {TX(180), ({ const Value t206556[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3835, undefined, t206556, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t206554, NM(257), SITE(132359), t206555, uint32_t(3)); }); });
(void)({ const Value t206557 = P14_87630; ({ const Value t206558[] = {TX(1857), TX(10978), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t206557, NM(257), SITE(132360), t206558, uint32_t(3)); }); });
(void)({ const Value t206559 = P14_87630; ({ const Value t206560[] = {({ const Value t206561[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3835, undefined, t206561, uint32_t(3)); }), TX(1596), Value(0.9)}; invoke(t206559, NM(96), SITE(132361), t206560, uint32_t(3)); }); });
for (Walk t206562(listed({Value(69.0), Value(71.0), Value(73.0)})); t206562.next();) { Value x_87636 = t206562.now();
(void)({ const Value t206563 = P14_87630; ({ const Value t206564[] = {glue({TX(1643), x_87636, TX(10979), add(x_87636, Value(1.6)), TX(10980)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t206563, NM(1805), SITE(132362), t206564, uint32_t(4)); }); });
}
(void)({ const Value t206565 = P14_87630; ({ const Value t206566[] = {L3_87633, Value(0.5), TX(2505), Value(0.8)}; invoke(t206565, NM(1805), SITE(132363), t206566, uint32_t(4)); }); });
Value G16_87634 = TX(10981);
(void)({ const Value t206567 = P14_87630; ({ const Value t206568[] = {G16_87634, TX(1424)}; invoke(t206567, NM(181), SITE(132364), t206568, uint32_t(2)); }); });
{ double i_87637 = (-7.0);
for (; (i_87637 < 8.0); (i_87637 = (i_87637 + 1.0))) {
{
double x_87638 = (i_87637 * 4.0);
(void)({ const Value t206570 = P14_87630; ({ const Value t206571[] = {glue({TX(1643), Value((x_87638 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_87637) * 0.1))), TX(2502), Value((x_87638 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_87637) * 0.55)))}), Value(0.4), TX(2532), Value(0.55)}; invoke(t206570, NM(183), SITE(132365), t206571, uint32_t(4)); }); });
(void)({ const Value t206572 = P14_87630; ({ const Value t206573[] = {glue({TX(1643), Value((x_87638 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_87637) * 0.1))), TX(2502), Value((x_87638 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_87637) * 0.55)))}), Value(0.4), TX(2532), Value(0.55)}; invoke(t206572, NM(183), SITE(132366), t206573, uint32_t(4)); }); });
}
} }
(void)({ const Value t206574 = P14_87630; ({ const Value t206575[] = {G16_87634, Value(0.6), TX(2505), Value(0.8)}; invoke(t206574, NM(183), SITE(132367), t206575, uint32_t(4)); }); });
(void)({ const Value t206576 = P14_87630; ({ const Value t206577[] = {TX(10982), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t206576, NM(1806), SITE(132368), t206577, uint32_t(4)); }); });
(void)({ const Value t206578 = P14_87630; ({ const Value t206579[] = {TX(10983), Value(0.4), TX(2505), Value(0.5)}; invoke(t206578, NM(183), SITE(132369), t206579, uint32_t(4)); }); });
Value M7_87635 = TX(10984);
(void)({ const Value t206580 = P14_87630; ({ const Value t206581[] = {M7_87635, TX(1424)}; invoke(t206580, NM(181), SITE(132370), t206581, uint32_t(2)); }); });
(void)({ const Value t206582[] = {P14_87630, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3842, undefined, t206582, uint32_t(5)); });
(void)({ const Value t206583 = P14_87630; ({ const Value t206584[] = {({ const Value t206585[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3835, undefined, t206585, uint32_t(3)); }), TX(2510)}; invoke(t206583, NM(96), SITE(132371), t206584, uint32_t(2)); }); });
(void)({ const Value t206586 = P14_87630; ({ const Value t206587[] = {TX(8816), ({ const Value t206588[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3835, undefined, t206588, uint32_t(3)); })}; invoke(t206586, NM(257), SITE(132372), t206587, uint32_t(2)); }); });
(void)({ const Value t206589 = P14_87630; ({ const Value t206590[] = {M7_87635, Value(0.5), TX(2505), Value(0.7)}; invoke(t206589, NM(183), SITE(132373), t206590, uint32_t(4)); }); });
(void)({ const Value t206591 = P14_87630; ({ const Value t206592[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t206591, NM(573), SITE(132374), t206592, uint32_t(4)); }); });
(void)({ const Value t206593 = P14_87630; ({ const Value t206594[] = {TX(10985), Value(0.45), TX(2505), Value(0.6)}; invoke(t206593, NM(1805), SITE(132375), t206594, uint32_t(4)); }); });
(void)({ const Value t206595 = P14_87630; ({ const Value t206596[] = {TX(10986), TX(1424)}; invoke(t206595, NM(181), SITE(132376), t206596, uint32_t(2)); }); });
(void)({ const Value t206597 = P14_87630; ({ const Value t206598[] = {TX(10987), Value(0.4), TX(2505), Value(0.4)}; invoke(t206597, NM(1805), SITE(132377), t206598, uint32_t(4)); }); });
(void)({ const Value t206599 = P14_87630; ({ const Value t206600[] = {TX(10988), Value(0.4), TX(2505), Value(0.6)}; invoke(t206599, NM(1805), SITE(132378), t206600, uint32_t(4)); }); });
return undefined;
}
// rr 125075
Value w14966(const Call& c) { (void)c;     Value x_87958 = c[0]; Value y_87959 = c[1]; Value w_87960 = c[2]; Value h4_87961 = c[3]; Value t208957 = c[4]; if (t208957.undef()) t208957 = Value(1.0); Value r_87962 = t208957; 
return glue({TX(1643), add(x_87958, r_87962), TX(1), y_87959, TX(2502), Value((num(add(x_87958, w_87960)) - num(r_87962))), TX(1), y_87959, TX(8818), add(x_87958, w_87960), TX(1), y_87959, TX(197), add(x_87958, w_87960), TX(1), add(y_87959, r_87962), TX(2502), add(x_87958, w_87960), TX(1), Value((num(add(y_87959, h4_87961)) - num(r_87962))), TX(8818), add(x_87958, w_87960), TX(1), add(y_87959, h4_87961), TX(197), Value((num(add(x_87958, w_87960)) - num(r_87962))), TX(1), add(y_87959, h4_87961), TX(2502), add(x_87958, r_87962), TX(1), add(y_87959, h4_87961), TX(8818), x_87958, TX(1), add(y_87959, h4_87961), TX(197), x_87958, TX(1), Value((num(add(y_87959, h4_87961)) - num(r_87962))), TX(2502), x_87958, TX(1), add(y_87959, r_87962), TX(8818), x_87958, TX(1), y_87959, TX(197), add(x_87958, r_87962), TX(1), y_87959, TX(2503)});
}
// dash 126046
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88208 = c[0]; 
(void)({ const Value t210698[] = {P14_88208, TX(11851), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3879, undefined, t210698, uint32_t(6)); });
Value p_88209 = TX(11852);
(void)({ const Value t210699 = P14_88208; ({ const Value t210700[] = {p_88209, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t210699, NM(181), SITE(133998), t210700, uint32_t(2)); }); });
(void)({ const Value t210701 = P14_88208; ({ const Value t210702[] = {p_88209, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t210701, NM(236), SITE(133999), t210702, uint32_t(4)); }); });
(void)({ const Value t210703 = P14_88208; ({ const Value t210704[] = {p_88209, Value(0.7), TX(1424), Value(0.9)}; invoke(t210703, NM(183), SITE(134000), t210704, uint32_t(4)); }); });
(void)({ const Value t210705 = P14_88208; ({ const Value t210706[] = {({ const Value t210707[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3868, undefined, t210707, uint32_t(3)); }), TX(1424)}; invoke(t210705, NM(181), SITE(134001), t210706, uint32_t(2)); }); });
{ double i_88210 = 0.0;
for (; (i_88210 < 4.0); (i_88210 = (i_88210 + 1.0))) {
{
(void)({ const Value t210709 = P14_88208; ({ const Value t210710[] = {({ const Value t210711[] = {Value((18.6 + (i_88210 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3867, undefined, t210711, uint32_t(5)); }), TX(1424)}; invoke(t210709, NM(181), SITE(134002), t210710, uint32_t(2)); }); });
(void)({ const Value t210712 = P14_88208; ({ const Value t210713[] = {({ const Value t210714[] = {Value((19.2 + (i_88210 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3867, undefined, t210714, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t210712, NM(181), SITE(134003), t210713, uint32_t(2)); }); });
}
} }
(void)({ const Value t210715 = P14_88208; ({ const Value t210716[] = {TX(11853), Value(0.5), TX(1424), Value(0.8)}; invoke(t210715, NM(183), SITE(134004), t210716, uint32_t(4)); }); });
(void)({ const Value t210717 = P14_88208; ({ const Value t210718[] = {TX(11854), Value(0.5), TX(1424), Value(0.8)}; invoke(t210717, NM(183), SITE(134005), t210718, uint32_t(4)); }); });
(void)({ const Value t210719 = P14_88208; ({ const Value t210720[] = {TX(11855), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t210719, NM(236), SITE(134006), t210720, uint32_t(4)); }); });
(void)({ const Value t210721[] = {P14_88208, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3880, undefined, t210721, uint32_t(5)); });
return undefined;
}
// draw 128841
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88950 = c[0]; 
Value c2_88951 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_88952 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t215532[] = {P14_88950, Value(4.0), Value(25.0)}; call(G.stalks_3796, undefined, t215532, uint32_t(3)); });
for (Walk t215533(listed({Value((-1.0)), Value(1.0)})); t215533.next();) { Value k_88954 = t215533.now();
{
(void)({ const Value t215534[] = {P14_88950, listed({listed({Value((num(k_88954) * 4.0)), Value(0.4)}), listed({Value((num(k_88954) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_88951}; call(G.spoke2_3794, undefined, t215534, uint32_t(5)); });
(void)({ const Value t215535[] = {P14_88950, listed({listed({Value((num(k_88954) * 3.0)), Value((-3.0))}), listed({Value((num(k_88954) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_88951}; call(G.spoke2_3794, undefined, t215535, uint32_t(5)); });
(void)({ const Value t215536 = P14_88950; ({ const Value t215537[] = {glue({TX(1643), Value((num(k_88954) * 7.0)), TX(12802), Value((num(k_88954) * 17.0)), TX(12803)}), Value(0.8), e_88952, Value(0.9)}; invoke(t215536, NM(183), SITE(135859), t215537, uint32_t(4)); }); });
(void)({ const Value t215538 = P14_88950; ({ const Value t215539[] = {glue({TX(1643), Value((num(k_88954) * 5.6)), TX(12804), Value((num(k_88954) * 10.4)), TX(12805)}), Value(0.8), e_88952, Value(0.9)}; invoke(t215538, NM(183), SITE(135860), t215539, uint32_t(4)); }); });
}
}
(void)({ const Value t215540[] = {P14_88950, Value(19.4), Value(2.5), c2_88951}; call(G.rim2_3793, undefined, t215540, uint32_t(4)); });
Value h4_88953 = ({ const Value t215541[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3786, undefined, t215541, uint32_t(3)); });
(void)({ const Value t215542 = P14_88950; ({ const Value t215543[] = {h4_88953, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t215542, NM(236), SITE(135861), t215543, uint32_t(4)); }); });
(void)({ const Value t215544 = P14_88950; ({ const Value t215545[] = {h4_88953, Value(0.4), TX(1424), Value(0.8)}; invoke(t215544, NM(183), SITE(135862), t215545, uint32_t(4)); }); });
(void)({ const Value t215546 = P14_88950; ({ const Value t215547[] = {({ const Value t215548[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3786, undefined, t215548, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t215546, NM(183), SITE(135863), t215547, uint32_t(4)); }); });
return undefined;
}
// function 130469
Value w15186(const Call& c) { (void)c;     Value q2_89398 = c[0]; 
return element(q2_89398, 0.0);
}
// function 131165
Value w15304(const Call& c) { Globals& G = *now_; (void)c;   const double n3_89939 = num(c.fn->held_()[0]); const Value r0_89937 = c.fn->held_()[1]; const Value r12_89938 = c.fn->held_()[2];  Value __89952 = c[0]; Value i_89953 = c[1]; 
double u_89954 = (num(i_89953) / n3_89939); double b_89955 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_89954 * 1.15) + 0.02)))), 0.7)) * ((u_89954 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t219808[] = {Value((56.0 - (8.0 * u_89954))), Value(143.4), Value(Jmax(145.4, b_89955)), add(r0_89937, Value(((num(r12_89938) - num(r0_89937)) * u_89954))), Value(0.5)}; call(G.rounded_3983, undefined, t219808, uint32_t(5)); });
}
// at 132271
Value w15435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90479 = c[0]; Value o_90480 = c[1]; Value h4_90481 = c[2]; 
Value A3_90482 = get(self, NM(1385), SITE(138456)); Value p_90483 = ({ const Value t221072 = get(A3_90482, NM(1433), SITE(138457)); ({ const Value t221073[] = {s2_90479, ({ const Value t221075 = self; Value t221074 = get(t221075, NM(3273), SITE(138458)); if (!truthy(t221074)) { t221074 = Value(object()); set(t221075, NM(3273), t221074, SITE(138459)); } t221074; })}; invoke(t221072, NM(53), SITE(138460), t221073, uint32_t(2)); }); }); Value e_90484 = get(A3_90482, NM(805), SITE(138461));
return listed({Value(({ Value t221077 = ({ Value t221076 = get(p_90483, NM(7), SITE(138462)); add(t221076, Value((std::cos(num(get(p_90483, NM(95), SITE(138463)))) * num(o_90480)))); }); (num(t221077) - num(element(e_90484, 0.0))); })), Value(({ Value t221078 = add(get(p_90483, NM(8), SITE(138464)), h4_90481); (num(t221078) - num(element(e_90484, 1.0))); })), Value(({ Value t221080 = ({ Value t221079 = get(p_90483, NM(108), SITE(138465)); add(t221079, Value((std::sin(num(get(p_90483, NM(95), SITE(138466)))) * num(o_90480)))); }); (num(t221080) - num(element(e_90484, 2.0))); }))});
}
// quad2 132362
Value f15445(Value a2_90570, Value b_90571, Value c2_90572, Value d_90573, Value col_90574, double k_90575, Box* n3_90568, Value v_90567) { 
if (({ Value t221304 = add(n3_90568->v, Value(54.0)); less(t221304, lengthOf(v_90567, SITE(138611)), 1); })) {
return undefined;
}
for (Walk t221305(listed({a2_90570, b_90571, c2_90572, a2_90570, c2_90572, d_90573})); t221305.next();) { Value p_90576 = t221305.now();
{
(void)({ double t221308 = ({ const double t221306 = num(n3_90568->v); n3_90568->v = Value((t221306 + 1.0)); t221306; }); ({ const Value t221307 = element(p_90576, 0.0); put(v_90567, Value(t221308), t221307); t221307; }); });
(void)({ double t221311 = ({ const double t221309 = num(n3_90568->v); n3_90568->v = Value((t221309 + 1.0)); t221309; }); ({ const Value t221310 = element(p_90576, 1.0); put(v_90567, Value(t221311), t221310); t221310; }); });
(void)({ double t221314 = ({ const double t221312 = num(n3_90568->v); n3_90568->v = Value((t221312 + 1.0)); t221312; }); ({ const Value t221313 = element(p_90576, 2.0); put(v_90567, Value(t221314), t221313); t221313; }); });
(void)({ const double t221316 = 0.0; put(v_90567, Value(({ const double t221315 = num(n3_90568->v); n3_90568->v = Value((t221315 + 1.0)); t221315; })), Value(t221316)); t221316; });
(void)({ const double t221318 = 0.0; put(v_90567, Value(({ const double t221317 = num(n3_90568->v); n3_90568->v = Value((t221317 + 1.0)); t221317; })), Value(t221318)); t221318; });
(void)({ double t221321 = ({ const double t221319 = num(n3_90568->v); n3_90568->v = Value((t221319 + 1.0)); t221319; }); ({ const double t221320 = (num(element(col_90574, 0.0)) / 255.0); put(v_90567, Value(t221321), Value(t221320)); t221320; }); });
(void)({ double t221324 = ({ const double t221322 = num(n3_90568->v); n3_90568->v = Value((t221322 + 1.0)); t221322; }); ({ const double t221323 = (num(element(col_90574, 1.0)) / 255.0); put(v_90567, Value(t221324), Value(t221323)); t221323; }); });
(void)({ double t221327 = ({ const double t221325 = num(n3_90568->v); n3_90568->v = Value((t221325 + 1.0)); t221325; }); ({ const double t221326 = (num(element(col_90574, 2.0)) / 255.0); put(v_90567, Value(t221327), Value(t221326)); t221326; }); });
(void)({ const double t221329 = k_90575; put(v_90567, Value(({ const double t221328 = num(n3_90568->v); n3_90568->v = Value((t221328 + 1.0)); t221328; })), Value(t221329)); t221329; });
}
}
return undefined;
}
// function 132403
Value w15449(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90597 = c.fn->held_()[0]; const Value S37_90613 = c.fn->held_()[1]; const Value time_90600 = c.fn->held_()[2]; const Value spot6_90601 = c.fn->held_()[3]; const double jr_90614 = num(c.fn->held_()[4]);  Value g_90615 = c[0]; Value k_90616 = c[1]; 
if ((less(g_90615, Value((num(s2_90597) - 4.0)), 0) || less(g_90615, add(s2_90597, Value(900.0)), 1))) {
return undefined;
}
Value o_90617 = element(get(S37_90613, NM(112), SITE(138650)), k_90616); bool move3_90618 = (std::fabs(num(element(get(S37_90613, NM(167), SITE(138651)), k_90616))) > 0.01); double n3_90619 = (less(o_90617, Value(0.97), 1) ? 0.0 : ((move3_90618 || less(o_90617, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_90620 = (!(n3_90619 == 1.0) || (Jmod((num(time_90600) * 3.0), 1.0) < 0.6)); Value C5_90621 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_90619); double near13_90622 = (1.0 - num(({ const Value t221387[] = {Value((num(g_90615) - num(s2_90597))), Value(40.0), Value(300.0)}; call(G.ease_225, undefined, t221387, uint32_t(3)); })));
{ double j_90623 = 0.0;
for (; (j_90623 < 3.0); (j_90623 = (j_90623 + 1.0))) {
{
bool lit6_90624 = ((j_90623 == n3_90619) && on13_90620); Value c2_90625 = ({ Value t221389 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t221389, j_90623); });
(void)({ const Value t221390[] = {Value((num(g_90615) - 1.17)), Value(((j_90623 - 1.0) * 0.58)), Value(5.9), Value((lit6_90624 ? 0.24 : 0.17)), c2_90625, Value((lit6_90624 ? 1.0 : 0.1))}; call(spot6_90601, undefined, t221390, uint32_t(6)); });
(void)({ const Value t221391[] = {Value((num(g_90615) - 1.06)), Value((jr_90614 - 0.02)), Value((2.4 + (j_90623 * 0.56))), Value((lit6_90624 ? 0.22 : 0.15)), c2_90625, Value((lit6_90624 ? 1.0 : 0.1))}; call(spot6_90601, undefined, t221391, uint32_t(6)); });
if (lit6_90624) {
{
(void)({ const Value t221392[] = {Value((num(g_90615) - 1.2)), Value(((j_90623 - 1.0) * 0.58)), Value(5.9), ({ const Value t221393[] = {Value(1.6), Value(0.8), Value(near13_90622)}; call(G.mix3_223, undefined, t221393, uint32_t(3)); }), c2_90625, Value(0.5)}; call(spot6_90601, undefined, t221392, uint32_t(6)); });
(void)({ const Value t221394[] = {Value((num(g_90615) - 1.1)), Value((jr_90614 - 0.02)), Value((2.4 + (j_90623 * 0.56))), Value(1.1), c2_90625, Value(0.4)}; call(spot6_90601, undefined, t221394, uint32_t(6)); });
}
}
}
} }
(void)({ C5_90621; undefined; });
return undefined;
}
// draw 133527
Value w15531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91245 = c[0]; 
Value g_91246 = get(gl_91245, NM(236), SITE(140162));
if (!truthy(get(self, NM(115), SITE(140163)))) {
return undefined;
}
(void)({ const Value t223032 = g_91246; ({ const Value t223033[] = {Value(false)}; invoke(t223032, NM(1675), SITE(140164), t223033, uint32_t(1)); }); });
(void)({ const Value t223034 = gl_91245; ({ const Value t223035[] = {TX(2379)}; invoke(t223034, NM(599), SITE(140165), t223035, uint32_t(1)); }); });
(void)({ const Value t223036 = g_91246; ({ const Value t223037[] = {element(get(get(get(get(gl_91245, NM(221), SITE(140166)), NM(857), SITE(140167)), NM(853), SITE(140168)), NM(53), SITE(140169)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t223036, NM(1676), SITE(140170), t223037, uint32_t(4)); }); });
(void)({ const Value t223038 = gl_91245; ({ const Value t223039[] = {TX(2379), get(self, NM(95), SITE(140171)), get(self, NM(115), SITE(140172))}; invoke(t223038, NM(790), SITE(140173), t223039, uint32_t(3)); }); });
(void)({ const Value t223040 = g_91246; ({ const Value t223041[] = {Value(true)}; invoke(t223040, NM(1675), SITE(140174), t223041, uint32_t(1)); }); });
return undefined;
}
// high 134934
Value w15667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92001 = c[0]; Value o_92002 = c[1]; 
Value y_92003 = ({ const Value t225173 = (equal(Value(kindOf(t_92001)), TX(100)) ? ({ const Value t225172[] = {t_92001}; call(G.list3_4126, undefined, t225172, uint32_t(1)); }) : t_92001); ({ const Value t225174[] = {Value(function(w15668, "", 1, {o_92002, self}, 2))}; invoke(t225173, NM(16), SITE(141991), t225174, uint32_t(1)); }); });
return listed({({ const Value t225175 = global(NM(14), SITE(141992)); ({ Arr* t225176 = array(1); spread(t225176, y_92003); const Value t225176r = invoke(t225175, NM(287), SITE(141993), t225176->a, uint32_t(t225176->n)); keep(t225176); t225176r; }); }), ({ const Value t225177 = global(NM(14), SITE(141994)); ({ Arr* t225178 = array(1); spread(t225178, y_92003); const Value t225178r = invoke(t225177, NM(288), SITE(141995), t225178->a, uint32_t(t225178->n)); keep(t225178); t225178r; }); })});
}
// box 134970
Value w15675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_92044 = c[0]; Value h0_92045 = c[1]; Value b1_92046 = c[2]; Value h1_92047 = c[3]; Value t225233 = c[4]; if (t225233.undef()) t225233 = Value(1.0); Value r_92048 = t225233; 
double x_92049 = Jmin(num(r_92048), ((num(b1_92046) - num(b0_92044)) / 2.01)); double y_92050 = Jmin(num(r_92048), ((num(h1_92047) - num(h0_92045)) / 2.01));
return ({ const Value t225234 = listed({listed({add(b0_92044, Value(x_92049)), h0_92045}), listed({Value((num(b1_92046) - x_92049)), h0_92045}), listed({Value((num(b1_92046) - (x_92049 * 0.29))), add(h0_92045, Value((y_92050 * 0.29)))}), listed({b1_92046, add(h0_92045, Value(y_92050))}), listed({b1_92046, Value((num(h1_92047) - y_92050))}), listed({Value((num(b1_92046) - (x_92049 * 0.29))), Value((num(h1_92047) - (y_92050 * 0.29)))}), listed({Value((num(b1_92046) - x_92049)), h1_92047}), listed({add(b0_92044, Value(x_92049)), h1_92047}), listed({add(b0_92044, Value((x_92049 * 0.29))), Value((num(h1_92047) - (y_92050 * 0.29)))}), listed({b0_92044, Value((num(h1_92047) - y_92050))}), listed({b0_92044, add(h0_92045, Value(y_92050))}), listed({add(b0_92044, Value((x_92049 * 0.29))), add(h0_92045, Value((y_92050 * 0.29)))})}); ({ const Value t225235[] = {Value(function(w15676, "", 2, {}, 2))}; invoke(t225234, NM(16), SITE(142018), t225235, uint32_t(1)); }); });
}
// door 135790
Value w15742(const Call& c) { (void)c;     Value D9_92316 = c[0]; 
(void)({ const Value t226349 = D9_92316; ({ const Value t226350[] = {({ const Value t226351 = D9_92316; ({ const Value t226352[] = {Value(0.0), Value(60.0)}; invoke(t226351, NM(1169), SITE(142591), t226352, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226349, NM(236), SITE(142592), t226350, uint32_t(2)); }); });
(void)({ const Value t226353 = D9_92316; ({ const Value t226354[] = {TX(13581), Value(0.4), TX(1424), Value(0.7)}; invoke(t226353, NM(183), SITE(142593), t226354, uint32_t(4)); }); });
(void)({ const Value t226355 = D9_92316; ({ const Value t226356[] = {TX(13582), Value(0.4), TX(1424), Value(0.7)}; invoke(t226355, NM(183), SITE(142594), t226356, uint32_t(4)); }); });
(void)({ const Value t226357 = D9_92316; ({ const Value t226358[] = {TX(13583), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t226357, NM(183), SITE(142595), t226358, uint32_t(4)); }); });
{ double b_92317 = 2.0;
for (; (b_92317 < 60.0); (void)(b_92317 = (b_92317 + 5.0))) {
(void)({ const Value t226360 = D9_92316; ({ const Value t226361[] = {({ const Value t226362 = D9_92316; ({ const Value t226363[] = {Value(b_92317), Value(1.5), Value(0.5)}; invoke(t226362, NM(15), SITE(142596), t226363, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226360, NM(181), SITE(142597), t226361, uint32_t(2)); }); });
} }
{ double h4_92318 = 6.0;
for (; (h4_92318 < 44.0); (void)(h4_92318 = (h4_92318 + 5.0))) {
{
(void)({ const Value t226365 = D9_92316; ({ const Value t226366[] = {({ const Value t226367 = D9_92316; ({ const Value t226368[] = {Value(22.4), Value(h4_92318), Value(0.5)}; invoke(t226367, NM(15), SITE(142598), t226368, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226365, NM(181), SITE(142599), t226366, uint32_t(2)); }); });
(void)({ const Value t226369 = D9_92316; ({ const Value t226370[] = {({ const Value t226371 = D9_92316; ({ const Value t226372[] = {Value(2.0), Value(h4_92318), Value(0.5)}; invoke(t226371, NM(15), SITE(142600), t226372, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226369, NM(181), SITE(142601), t226370, uint32_t(2)); }); });
}
} }
(void)({ const Value t226373 = D9_92316; ({ const Value t226374[] = {({ const Value t226375 = D9_92316; ({ const Value t226376[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t226375, NM(82), SITE(142602), t226376, uint32_t(5)); }); }), TX(1424)}; invoke(t226373, NM(181), SITE(142603), t226374, uint32_t(2)); }); });
(void)({ const Value t226377 = D9_92316; ({ const Value t226378[] = {TX(13584), Value(1.1), TX(45), Value(0.9), Value(2.0)}; invoke(t226377, NM(183), SITE(142604), t226378, uint32_t(5)); }); });
return undefined;
}
// door 136451
Value w15783(const Call& c) { (void)c;     Value D9_92455 = c[0]; Value P14_92456 = c[1]; 
Value K_92457 = ({ const Value t227185 = D9_92455; ({ const Value t227186[] = {TX(13695)}; invoke(t227185, NM(221), SITE(142985), t227186, uint32_t(1)); }); });
(void)({ const Value t227187 = get(D9_92455, NM(3376), SITE(142986)); ({ const Value t227188[] = {K_92457, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227187, NM(181), SITE(142987), t227188, uint32_t(2)); }); });
(void)({ const Value t227189 = get(D9_92455, NM(3376), SITE(142988)); ({ const Value t227190[] = {K_92457, Value(0.3), TX(1424), Value(0.6)}; invoke(t227189, NM(183), SITE(142989), t227190, uint32_t(4)); }); });
(void)({ const Value t227191 = get(D9_92455, NM(3376), SITE(142990)); ({ const Value t227192[] = {({ const Value t227193 = D9_92455; ({ const Value t227194[] = {TX(13696)}; invoke(t227193, NM(221), SITE(142991), t227194, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t227191, NM(181), SITE(142992), t227192, uint32_t(2)); }); });
(void)({ const Value t227195 = D9_92455; ({ const Value t227196[] = {made(SHAPE(2176), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(82), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t227195, NM(1098), SITE(142993), t227196, uint32_t(1)); }); });
(void)({ const Value t227197 = P14_92456; ({ const Value t227198[] = {({ const Value t227199 = D9_92455; ({ const Value t227200[] = {TX(13697), Value(false)}; invoke(t227199, NM(221), SITE(142994), t227200, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t227197, NM(183), SITE(142995), t227198, uint32_t(4)); }); });
{ Box* u_92459 = box(Value(46.0));
for (bool t227201 = false;; t227201 = true) { if (t227201) { u_92459 = box(u_92459->v); (void)(u_92459->v = add(u_92459->v, Value(4.0)));
 } if (!less(u_92459->v, Value(104.0), 0)) break;
(void)({ const Value t227202 = P14_92456; ({ const Value t227203[] = {({ const Value t227204 = D9_92455; ({ const Value t227205[] = {({ const Value t227208 = ({ const Value t227206 = D9_92455; ({ const Value t227207[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t227206, NM(15), SITE(142996), t227207, uint32_t(3)); }); }); ({ const Value t227209[] = {Value(function(w15784, "", 1, {Value(reinterpret_cast<uint64_t>(u_92459), 0)}, 2))}; invoke(t227208, NM(16), SITE(142997), t227209, uint32_t(1)); }); })}; invoke(t227204, NM(221), SITE(142998), t227205, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t227202, NM(181), SITE(142999), t227203, uint32_t(3)); }); });
} }
Value C5_92458 = ({ const Value t227210 = D9_92455; ({ const Value t227211[] = {TX(13698)}; invoke(t227210, NM(221), SITE(143000), t227211, uint32_t(1)); }); });
(void)({ const Value t227212 = P14_92456; ({ const Value t227213[] = {C5_92458, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t227212, NM(181), SITE(143001), t227213, uint32_t(2)); }); });
(void)({ const Value t227214 = P14_92456; ({ const Value t227215[] = {C5_92458, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t227214, NM(236), SITE(143002), t227215, uint32_t(4)); }); });
(void)({ const Value t227216 = P14_92456; ({ const Value t227217[] = {C5_92458, Value(0.4), TX(1424), Value(0.8)}; invoke(t227216, NM(183), SITE(143003), t227217, uint32_t(4)); }); });
return undefined;
}
// function 136958
Value w15836(const Call& c) { (void)c;   const Value cx_92663 = c.fn->held_()[0]; const Value D9_92630 = c.fn->held_()[1]; Box* q2_92627 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92664 = num(c.fn->held_()[3]);  const Value t227990 = listOf(c[0]); Value X_92685 = element(t227990, 0.0); Value Y_92686 = element(t227990, 1.0); Value R4_92687 = element(t227990, 2.0); 
return listed({add(cx_92663, Value(({ double t227991 = (num(X_92685) - num(get(D9_92630, NM(7), SITE(143729)))); (t227991 * num(get(q2_92627->v, NM(135), SITE(143730)))); }))), Value((cy_92664 - ({ double t227992 = (num(Y_92686) - num(get(D9_92630, NM(8), SITE(143731)))); (t227992 * num(get(q2_92627->v, NM(135), SITE(143732)))); }))), Value((num(R4_92687) * num(get(q2_92627->v, NM(135), SITE(143733)))))});
}
// hold 137989
Value w15933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93071 = c[0]; Value what_93072 = c[1]; 
if (((((equal(what_93072, TX(694)) || equal(what_93072, TX(59))) || equal(what_93072, TX(1284))) || equal(what_93072, TX(766))) || equal(what_93072, TX(627)))) {
return undefined;
}
if (equal(get(self, NM(57), SITE(144205)), TX(694))) {
{
(void)({ const double t228822 = ((num(element(n3_93071, 11.0)) * 0.2) + 0.02); put(n3_93071, Value(11.0), Value(t228822)); t228822; });
(void)({ const double t228823 = (-0.655); put(n3_93071, Value(12.0), Value(t228823)); t228823; });
if (equal(what_93072, TX(62))) {
(void)({ const double t228824 = ((-3.0) * G.D5_4202); put(n3_93071, Value(1.0), Value(t228824)); t228824; });
}
}
} else {
if ((equal(get(self, NM(57), SITE(144206)), TX(2620)) || equal(get(self, NM(57), SITE(144207)), TX(1405)))) {
{
if ((!equal(what_93072, TX(959)) && !equal(what_93072, TX(792)))) {
{
(void)({ const double t228825 = ((num(element(n3_93071, 9.0)) * 0.25) + 0.02); put(n3_93071, Value(9.0), Value(t228825)); t228825; });
(void)({ const double t228826 = (-0.6); put(n3_93071, Value(10.0), Value(t228826)); t228826; });
}
}
}
} else {
if (equal(get(self, NM(57), SITE(144208)), TX(2631))) {
{
(void)({ const Value t228827[] = {n3_93071, Value(0.0), TX(919)}; call(G.hand_4245, undefined, t228827, uint32_t(3)); });
(void)({ const Value t228828[] = {n3_93071, Value(1.0), TX(919)}; call(G.hand_4245, undefined, t228828, uint32_t(3)); });
}
}
}
}
return undefined;
}
// sail 139369
Value w16016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93612 = c[0]; Value v_93613 = c[1]; 
Value c2_93614 = get(self, NM(1773), SITE(145776));
if (!truthy(c2_93614)) {
return undefined;
}
Value k_93615 = get(v_93613, NM(135), SITE(145777)); Value y_93616 = get(v_93613, NM(8), SITE(145778)); Value g_93617 = get(self, NM(3159), SITE(145779));
(void)({ const Value t230745 = get(G.C_30, NM(36), SITE(145780)); set(x_93612, NM(158), t230745, SITE(145781)); t230745; });
(void)({ const double t230746 = 1.2; set(x_93612, NM(162), Value(t230746), SITE(145782)); t230746; });
(void)({ const Value t230747 = TX(13742); set(x_93612, NM(25), t230747, SITE(145783)); t230747; });
if (truthy(get(c2_93614, NM(2089), SITE(145784)))) {
{
double r4_93629 = (0.9 * num(k_93615));
(void)({ const Value t230748 = x_93612; invoke(t230748, NM(31), SITE(145785), nullptr, uint32_t(0)); });
(void)({ const Value t230749 = x_93612; ({ const Value t230750[] = {({ const Value t230751 = v_93613; ({ const Value t230752[] = {get(c2_93614, NM(7), SITE(145786))}; invoke(t230751, NM(83), SITE(145787), t230752, uint32_t(1)); }); }), Value((num(y_93616) - (num(get(c2_93614, NM(8), SITE(145788))) * num(k_93615))))}; invoke(t230749, NM(180), SITE(145789), t230750, uint32_t(2)); }); });
(void)({ const Value t230753 = x_93612; ({ const Value t230754[] = {get(c2_93614, NM(95), SITE(145790))}; invoke(t230753, NM(556), SITE(145791), t230754, uint32_t(1)); }); });
(void)({ const Value t230755 = x_93612; invoke(t230755, NM(159), SITE(145792), nullptr, uint32_t(0)); });
{ double i_93630 = 0.0;
for (; (i_93630 <= 12.0); (i_93630 = (i_93630 + 1.0))) {
{
double a2_93631 = ((M_PI * i_93630) / 12.0); double f4_93632 = (1.0 + (0.14 * std::sin(({ double t230757 = (i_93630 * 2.4); (t230757 + (num(get(c2_93614, NM(122), SITE(145793))) * 6.0)); }))));
(void)({ const Value t230758 = x_93612; ({ const Value t230759[] = {Value((((-std::cos(a2_93631)) * r4_93629) * f4_93632)), Value((((((-std::sin(a2_93631)) * r4_93629) * 0.5) * f4_93632) + (truthy(Jmod(i_93630, 2.0)) ? (0.06 * num(k_93615)) : 0.0)))}; invoke(t230758, NM(165), SITE(145794), t230759, uint32_t(2)); }); });
}
} }
(void)({ const Value t230760 = x_93612; invoke(t230760, NM(164), SITE(145795), nullptr, uint32_t(0)); });
(void)({ const Value t230761 = x_93612; invoke(t230761, NM(161), SITE(145796), nullptr, uint32_t(0)); });
(void)({ const Value t230762 = x_93612; invoke(t230762, NM(163), SITE(145797), nullptr, uint32_t(0)); });
(void)({ const Value t230763 = x_93612; invoke(t230763, NM(159), SITE(145798), nullptr, uint32_t(0)); });
{ double i_93633 = (-1.0);
for (; (i_93633 < 2.0); (i_93633 = (i_93633 + 1.0))) {
{
(void)({ const Value t230765 = x_93612; ({ const Value t230766[] = {Value(((i_93633 * r4_93629) * 0.7)), Value(0.0)}; invoke(t230765, NM(166), SITE(145799), t230766, uint32_t(2)); }); });
(void)({ const Value t230767 = x_93612; ({ const Value t230768[] = {Value(({ double t230770 = ((i_93633 * r4_93629) * 0.3); (t230770 + ((std::sin(({ double t230769 = (num(get(c2_93614, NM(122), SITE(145800))) * 5.0); (t230769 + i_93633); })) * 0.2) * num(k_93615))); })), Value((r4_93629 * 0.7)), Value(({ double t230771 = (0.1 * num(k_93615)); (t230771 * i_93633); })), Value((r4_93629 * 1.3))}; invoke(t230767, NM(212), SITE(145801), t230768, uint32_t(4)); }); });
}
} }
(void)({ const double t230772 = 0.6; set(x_93612, NM(45), Value(t230772), SITE(145802)); t230772; });
(void)({ const Value t230773 = x_93612; invoke(t230773, NM(163), SITE(145803), nullptr, uint32_t(0)); });
(void)({ const Value t230774 = x_93612; invoke(t230774, NM(38), SITE(145804), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230775 = self; ({ const Value t230776[] = {get(get(g_93617, NM(1773), SITE(145805)), NM(7), SITE(145806)), get(get(g_93617, NM(1773), SITE(145807)), NM(8), SITE(145808))}; invoke(t230775, NM(929), SITE(145809), t230776, uint32_t(2)); }); });
Value ax2_93618 = ({ const Value t230777 = v_93613; ({ const Value t230778[] = {({ Value t230779 = get(self, NM(222), SITE(145810)); add(t230779, get(self, NM(1819), SITE(145811))); })}; invoke(t230777, NM(83), SITE(145812), t230778, uint32_t(1)); }); }); double ay2_93619 = (num(y_93616) - (num(get(self, NM(3406), SITE(145813))) * num(k_93615))); double cx_93620 = (num(ax2_93618) - (num(get(c2_93614, NM(217), SITE(145814))) * num(k_93615))); Value f3_93621 = get(c2_93614, NM(524), SITE(145815)); double r_93622 = (Jmax(0.14, (num(get(c2_93614, NM(126), SITE(145816))) * num(f3_93621))) * num(k_93615)); double cy_93623 = ({ double t230780 = (num(y_93616) - (r_93622 * 0.3)); Jmin(t230780, (num(y_93616) - (num(get(c2_93614, NM(182), SITE(145817))) * num(k_93615)))); }); double tilt2_93624 = (num(get(c2_93614, NM(95), SITE(145818))) * 0.8); double deep4_93625 = (r_93622 * (0.55 + (0.25 * num(f3_93621)))); double flap_93626 = (((std::sin((num(get(self, NM(123), SITE(145819))) * 31.0)) * 0.03) * num(k_93615)) * num(f3_93621));
if ((less(f3_93621, Value(0.12), 0) && less(get(c2_93614, NM(122), SITE(145820)), Value(0.6), 1))) {
{
(void)({ const Value t230781 = x_93612; invoke(t230781, NM(159), SITE(145821), nullptr, uint32_t(0)); });
(void)({ const Value t230782 = x_93612; ({ const Value t230783[] = {ax2_93618, Value(ay2_93619)}; invoke(t230782, NM(166), SITE(145822), t230783, uint32_t(2)); }); });
(void)({ const Value t230784 = x_93612; ({ const Value t230785[] = {Value((num(ax2_93618) - (0.8 * num(k_93615)))), Value((num(y_93616) - 1.0)), Value((num(add(ax2_93618, Value(cx_93620))) / 2.0)), Value((num(y_93616) - 1.0))}; invoke(t230784, NM(212), SITE(145823), t230785, uint32_t(4)); }); });
(void)({ const Value t230786 = x_93612; ({ const Value t230787[] = {Value((cx_93620 + (0.5 * num(k_93615)))), Value((num(y_93616) - (0.05 * num(k_93615))))}; invoke(t230786, NM(165), SITE(145824), t230787, uint32_t(2)); }); });
(void)({ const Value t230788 = x_93612; invoke(t230788, NM(163), SITE(145825), nullptr, uint32_t(0)); });
(void)({ const Value t230789 = x_93612; invoke(t230789, NM(159), SITE(145826), nullptr, uint32_t(0)); });
(void)({ const Value t230790 = x_93612; ({ const Value t230791[] = {Value((cx_93620 - (0.9 * num(k_93615)))), Value((num(y_93616) - 1.0))}; invoke(t230790, NM(166), SITE(145827), t230791, uint32_t(2)); }); });
{ double i_93634 = 0.0;
for (; (i_93634 < 9.0); (i_93634 = (i_93634 + 1.0))) {
(void)({ const Value t230793 = x_93612; ({ const Value t230794[] = {Value((cx_93620 + (((-0.85) + (i_93634 * 0.18)) * num(k_93615)))), Value((num(y_93616) - ((0.1 + (0.13 * std::fabs(std::sin((i_93634 * 1.9))))) * num(k_93615)))), Value((cx_93620 + (((-0.75) + (i_93634 * 0.18)) * num(k_93615)))), Value((num(y_93616) - (0.03 * num(k_93615))))}; invoke(t230793, NM(212), SITE(145828), t230794, uint32_t(4)); }); });
} }
(void)({ const Value t230795 = x_93612; invoke(t230795, NM(164), SITE(145829), nullptr, uint32_t(0)); });
(void)({ const Value t230796 = x_93612; invoke(t230796, NM(161), SITE(145830), nullptr, uint32_t(0)); });
(void)({ const Value t230797 = x_93612; invoke(t230797, NM(163), SITE(145831), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230798 = x_93612; invoke(t230798, NM(31), SITE(145832), nullptr, uint32_t(0)); });
(void)({ const Value t230799 = x_93612; ({ const Value t230800[] = {Value(cx_93620), Value(cy_93623)}; invoke(t230799, NM(180), SITE(145833), t230800, uint32_t(2)); }); });
(void)({ const Value t230801 = x_93612; ({ const Value t230802[] = {Value((-tilt2_93624))}; invoke(t230801, NM(556), SITE(145834), t230802, uint32_t(1)); }); });
(void)({ const Value t230803 = x_93612; invoke(t230803, NM(159), SITE(145835), nullptr, uint32_t(0)); });
(void)({ const Value t230804 = x_93612; ({ const Value t230805[] = {Value(0.0), Value((-r_93622))}; invoke(t230804, NM(166), SITE(145836), t230805, uint32_t(2)); }); });
(void)({ const Value t230806 = x_93612; ({ const Value t230807[] = {Value(((-deep4_93625) * 1.25)), Value((((-r_93622) * 1.02) + flap_93626)), Value(((-deep4_93625) * 1.25)), Value(((r_93622 * 1.02) + flap_93626)), Value(0.0), Value(r_93622)}; invoke(t230806, NM(213), SITE(145837), t230807, uint32_t(6)); }); });
(void)({ const Value t230808 = x_93612; ({ const Value t230809[] = {Value((deep4_93625 * 0.1)), Value(0.0), Value(0.0), Value((-r_93622))}; invoke(t230808, NM(212), SITE(145838), t230809, uint32_t(4)); }); });
(void)({ const Value t230810 = x_93612; invoke(t230810, NM(161), SITE(145839), nullptr, uint32_t(0)); });
(void)({ const Value t230811 = x_93612; invoke(t230811, NM(163), SITE(145840), nullptr, uint32_t(0)); });
(void)({ const double t230812 = 0.8; set(x_93612, NM(162), Value(t230812), SITE(145841)); t230812; });
(void)({ const double t230813 = 0.75; set(x_93612, NM(45), Value(t230813), SITE(145842)); t230813; });
(void)({ const Value t230814 = x_93612; invoke(t230814, NM(159), SITE(145843), nullptr, uint32_t(0)); });
{ double i_93635 = 0.0;
for (; (i_93635 < 3.0); (i_93635 = (i_93635 + 1.0))) {
{
Value q2_93636 = ({ Value t230816 = G.CANOPY_4276; element(t230816, i_93635); });
(void)({ const Value t230817 = x_93612; ({ const Value t230818[] = {Value(0.0), Value((r_93622 * num(q2_93636)))}; invoke(t230817, NM(166), SITE(145844), t230818, uint32_t(2)); }); });
(void)({ const Value t230819 = x_93612; ({ const Value t230820[] = {Value(((-deep4_93625) * 0.55)), Value(((r_93622 * num(q2_93636)) * 1.08)), Value((((-deep4_93625) * 0.92) * std::sqrt((1.0 - ((num(q2_93636) * num(q2_93636)) * 0.8))))), Value(((r_93622 * num(q2_93636)) * 0.75))}; invoke(t230819, NM(212), SITE(145845), t230820, uint32_t(4)); }); });
}
} }
(void)({ const Value t230821 = x_93612; invoke(t230821, NM(163), SITE(145846), nullptr, uint32_t(0)); });
(void)({ const Value t230822 = x_93612; invoke(t230822, NM(38), SITE(145847), nullptr, uint32_t(0)); });
(void)({ const double t230823 = 0.8; set(x_93612, NM(162), Value(t230823), SITE(145848)); t230823; });
(void)({ const Value t230824 = x_93612; invoke(t230824, NM(159), SITE(145849), nullptr, uint32_t(0)); });
Value jx_93627 = ({ const Value t230825[] = {Value(cx_93620), ax2_93618, Value(0.62)}; call(G.mix13_4207, undefined, t230825, uint32_t(3)); }); Value jy_93628 = ({ const Value t230826[] = {Value(cy_93623), Value(ay2_93619), Value(0.62)}; call(G.mix13_4207, undefined, t230826, uint32_t(3)); });
{ double i_93637 = 0.0;
for (; (i_93637 < 5.0); (i_93637 = (i_93637 + 1.0))) {
{
(void)({ const Value t230828 = x_93612; ({ const Value t230829[] = {Value((cx_93620 + ((std::sin(tilt2_93624) * r_93622) * num(({ Value t230830 = G.LINES3_4277; element(t230830, i_93637); }))))), Value((cy_93623 + ((r_93622 * num(({ Value t230831 = G.LINES3_4277; element(t230831, i_93637); }))) * std::cos(tilt2_93624))))}; invoke(t230828, NM(166), SITE(145850), t230829, uint32_t(2)); }); });
(void)({ const Value t230832 = x_93612; ({ const Value t230833[] = {jx_93627, jy_93628}; invoke(t230832, NM(165), SITE(145851), t230833, uint32_t(2)); }); });
}
} }
(void)({ const Value t230834 = x_93612; ({ const Value t230835[] = {jx_93627, jy_93628}; invoke(t230834, NM(166), SITE(145852), t230835, uint32_t(2)); }); });
(void)({ const Value t230836 = x_93612; ({ const Value t230837[] = {ax2_93618, Value(ay2_93619)}; invoke(t230836, NM(165), SITE(145853), t230837, uint32_t(2)); }); });
(void)({ const Value t230838 = x_93612; invoke(t230838, NM(163), SITE(145854), nullptr, uint32_t(0)); });
return undefined;
}
// car 139446
Value w16017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93638 = c[0]; Value v_93639 = c[1]; Value look7_93640 = c[2]; 
if (!truthy(get(self, NM(3159), SITE(145855)))) {
return undefined;
}
Value g_93641 = get(self, NM(3159), SITE(145856)); Value k_93642 = get(v_93639, NM(135), SITE(145857)); Value p_93643 = get(self, NM(2408), SITE(145858)); Value c2_93644 = get(self, NM(1982), SITE(145859)); bool on13_93645 = less(get(self, NM(422), SITE(145860)), Value(0.0), 1); Value ox_93646 = ({ const Value t230839 = v_93639; ({ const Value t230840[] = {get(self, NM(222), SITE(145861))}; invoke(t230839, NM(83), SITE(145862), t230840, uint32_t(1)); }); }); Value y_93647 = get(v_93639, NM(8), SITE(145863)); Value t_93648 = get(self, NM(939), SITE(145864)); Value o_93649 = get(self, NM(2306), SITE(145865));
(void)({ const Value t230841 = x_93638; invoke(t230841, NM(31), SITE(145866), nullptr, uint32_t(0)); });
if (on13_93645) {
{
if (less(get(p_93643, NM(1087), SITE(145867)), Value(0.002), 1)) {
(void)f16018(Value(0.0), Value((-num(get(p_93643, NM(1087), SITE(145868))))), x_93638, ox_93646, k_93642, y_93647);
}
if (less(get(p_93643, NM(645), SITE(145869)), Value(0.002), 1)) {
(void)({ Value t230843 = ({ Value t230842 = get(g_93641, NM(359), SITE(145870)); add(t230842, Value((num(get(g_93641, NM(3163), SITE(145871))) * 0.3))); }); f16018(t230843, get(p_93643, NM(645), SITE(145872)), x_93638, ox_93646, k_93642, y_93647); });
}
if (truthy(({ const Value t230844 = get(self, NM(2095), SITE(145873)); !truthy(t230844) ? t230844 : get(get(self, NM(2095), SITE(145874)), NM(635), SITE(145875)); }))) {
(void)({ Value t230845 = get(g_93641, NM(359), SITE(145876)); f16018(t230845, Value((num(get(get(self, NM(2095), SITE(145877)), NM(635), SITE(145878))) * 0.13)), x_93638, ox_93646, k_93642, y_93647); });
}
if (truthy(({ const Value t230846 = c2_93644; !truthy(t230846) ? t230846 : get(c2_93644, NM(2896), SITE(145879)); }))) {
{
(void)({ const Value t230847 = x_93638; ({ const Value t230848[] = {Value(0.0), y_93647}; invoke(t230847, NM(180), SITE(145880), t230848, uint32_t(2)); }); });
(void)({ const Value t230849 = x_93638; ({ const Value t230850[] = {Value(1.0), ({ const Value t230851[] = {Value(1.0), Value(0.42), get(c2_93644, NM(2896), SITE(145881))}; call(G.mix13_4207, undefined, t230851, uint32_t(3)); })}; invoke(t230849, NM(155), SITE(145882), t230850, uint32_t(2)); }); });
(void)({ const Value t230852 = x_93638; ({ const Value t230853[] = {Value(0.0), Value((-num(y_93647)))}; invoke(t230852, NM(180), SITE(145883), t230853, uint32_t(2)); }); });
}
}
}
}
double small11_93651 = ((((std::fabs(num(get(p_93643, NM(2217), SITE(145886)))) * num(k_93642)) < 0.35) && (std::fabs(num(get(p_93643, NM(2217), SITE(145887)))) > 0.0001)) ? (Jsign(num(get(p_93643, NM(2217), SITE(145884)))) * 0.35) : ((num(get(p_93643, NM(2217), SITE(145885))) * num(k_93642)) * 0.5)); double dy_93652 = (on13_93645 ? ((num(({ Value t230856 = ({ Value t230854 = get(p_93643, NM(3417), SITE(145888)); add(t230854, get(p_93643, NM(819), SITE(145889))); }); add(t230856, ({ const Value t230855 = get(self, NM(3481), SITE(145890)); truthy(t230855) ? t230855 : Value(0.0); })); })) * num(k_93642)) + small11_93651) : 0.0);
(void)({ const double t230858 = (truthy(get(self, NM(2071), SITE(145896))) ? (truthy(get(get(self, NM(2071), SITE(145894)), NM(53), SITE(145895))) ? (num(lengthOf(get(({ Value t230857 = G.ART_1315; element(t230857, get(self, NM(110), SITE(145891))); }), NM(583), SITE(145892)), SITE(145893))) - 1.0) : 0.0) : (-1.0)); set(o_93649, NM(637), Value(t230858), SITE(145897)); t230858; });
(void)({ const double t230860 = (truthy(({ const Value t230859 = get(self, NM(2071), SITE(145899)); !truthy(t230859) ? t230859 : Value(on13_93645); })) ? (num(get(p_93643, NM(3418), SITE(145898))) * 0.5) : 0.0); set(o_93649, NM(1117), Value(t230860), SITE(145900)); t230860; });
(void)({ const Value t230866 = (!on13_93645 ? Value(0.0) : (truthy(c2_93644) ? Value((num(get(p_93643, NM(169), SITE(145901))) * 0.5)) : ({ Value t230865 = ({ Value t230862 = get(p_93643, NM(169), SITE(145902)); add(t230862, Value(({ Value t230861 = get(p_93643, NM(2217), SITE(145903)); (num(t230861) / num(get(self, NM(1118), SITE(145904)))); }))); }); add(t230865, Value((truthy(get(self, NM(2071), SITE(145909))) ? ({ double t230864 = ({ double t230863 = (truthy(get(get(self, NM(2071), SITE(145905)), NM(53), SITE(145906))) ? (-1.0) : 1.0); (t230863 * num(get(p_93643, NM(3418), SITE(145907)))); }); (t230864 / num(get(self, NM(1118), SITE(145908)))); }) : 0.0))); }))); set(o_93649, NM(169), t230866, SITE(145910)); t230866; });
(void)({ const Value t230867 = get(p_93643, NM(544), SITE(145911)); set(o_93649, NM(544), t230867, SITE(145912)); t230867; });
(void)({ const Value t230868 = get(p_93643, NM(470), SITE(145913)); set(o_93649, NM(1123), t230868, SITE(145914)); t230868; });
(void)({ const Value t230869 = get(self, NM(1122), SITE(145915)); set(o_93649, NM(1122), t230869, SITE(145916)); t230869; });
if (less(get(self, NM(1122), SITE(145917)), Value(0.0), 1)) {
(void)({ const Value t230870 = o_93649; const Value t230872 = get(t230870, NM(169), SITE(145918)); const double t230873 = (num(t230872) - 0.055); set(t230870, NM(169), Value(t230873), SITE(145919)); t230873; });
}
(void)({ const Value t230874 = get(p_93643, NM(1102), SITE(145920)); set(o_93649, NM(1102), t230874, SITE(145921)); t230874; });
if ((((!truthy(get(self, NM(3482), SITE(145922))) || ({ Value t230875 = element(get(self, NM(3482), SITE(145923)), 0.0); !equal(t230875, get(self, NM(110), SITE(145924))); })) || ({ Value t230876 = element(get(self, NM(3482), SITE(145925)), 1.0); !equal(t230876, get(self, NM(1631), SITE(145926))); })) || ({ Value t230877 = element(get(self, NM(3482), SITE(145927)), 3.0); !equal(t230877, Value(!!truthy(get(self, NM(550), SITE(145928))))); }))) {
(void)({ const Value t230880 = listed({get(self, NM(110), SITE(145929)), get(self, NM(1631), SITE(145930)), ({ const Value t230878[] = {get(self, NM(110), SITE(145931)), get(self, NM(1631), SITE(145932)), ({ const Value t230879 = get(self, NM(872), SITE(145933)); !truthy(t230879) ? t230879 : Value(!truthy(get(self, NM(550), SITE(145934)))); })}; call(G.racer_1336, undefined, t230878, uint32_t(3)); }), Value(!!truthy(get(self, NM(550), SITE(145935))))}); set(self, NM(3482), t230880, SITE(145936)); t230880; });
}
(void)({ const Value t230881 = (truthy(get(self, NM(3476), SITE(145938))) ? G.DRIVES_1337 : element(get(self, NM(3482), SITE(145937)), 2.0)); set(o_93649, NM(909), t230881, SITE(145939)); t230881; });
(void)({ const bool t230882 = less(get(t_93648, NM(535), SITE(145940)), Value(0.05), 1); set(o_93649, NM(535), Value(t230882), SITE(145941)); t230882; });
if (equal(get(self, NM(56), SITE(145942)), TX(8796))) {
{
(void)({ const Value t230883 = get(p_93643, NM(927), SITE(145943)); set(o_93649, NM(927), t230883, SITE(145944)); t230883; });
(void)({ const Value t230886 = (truthy(c2_93644) ? Value(0.0) : ({ const Value t230884[] = {Value(((num(({ const Value t230885 = get(t_93648, NM(0), SITE(145945)); truthy(t230885) ? t230885 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_4206, undefined, t230884, uint32_t(1)); })); set(o_93649, NM(530), t230886, SITE(145946)); t230886; });
(void)({ const Value t230887 = get(self, NM(1003), SITE(145947)); set(o_93649, NM(1003), t230887, SITE(145948)); t230887; });
}
}
(void)({ const Value t230889 = ({ const Value t230888[] = {get(self, NM(909), SITE(145949))}; call(G.worn_1268, undefined, t230888, uint32_t(1)); }); set(o_93649, NM(267), t230889, SITE(145950)); t230889; });
(void)({ const Value t230890 = null; set(o_93649, NM(284), t230890, SITE(145951)); t230890; });
if (truthy(look7_93640)) {
(void)({ const Value t230891 = global(NM(50), SITE(145952)); ({ const Value t230892[] = {o_93649, look7_93640}; invoke(t230891, NM(427), SITE(145953), t230892, uint32_t(2)); }); });
}
if (({ Value t230893 = get(o_93649, NM(458), SITE(145954)); !equal(t230893, ({ 0.0; undefined; })); })) {
{
Value w_93655 = ({ const Value t230894 = get(o_93649, NM(1127), SITE(145955)); truthy(t230894) ? t230894 : Value(0.0); });
(void)({ const Value t230895 = (truthy(get(self, NM(1848), SITE(145957))) ? w_93655 : get(o_93649, NM(458), SITE(145956))); set(o_93649, NM(1126), t230895, SITE(145958)); t230895; });
if (equal(get(self, NM(1848), SITE(145959)), Value(1.0))) {
(void)({ const Value t230896 = get(o_93649, NM(458), SITE(145960)); set(o_93649, NM(1127), t230896, SITE(145961)); t230896; });
}
}
}
(void)({ const Value t230897 = get(get(o_93649, NM(267), SITE(145962)), NM(128), SITE(145963)); set(self, NM(1631), t230897, SITE(145964)); t230897; });
(void)({ const Value t230900 = (truthy(get(o_93649, NM(284), SITE(145970))) ? ({ const Value t230898 = o_93649; ({ const Value t230899[] = {get(get(o_93649, NM(267), SITE(145965)), NM(128), SITE(145966))}; invoke(t230898, NM(284), SITE(145967), t230899, uint32_t(1)); }); }) : get(get(o_93649, NM(267), SITE(145968)), NM(128), SITE(145969))); set(self, NM(1021), t230900, SITE(145971)); t230900; });
(void)({ const Value t230901 = get(o_93649, NM(284), SITE(145972)); set(self, NM(284), t230901, SITE(145973)); t230901; });
(void)({ const Value t230903 = ({ const Value t230902 = look7_93640; !truthy(t230902) ? t230902 : get(look7_93640, NM(48), SITE(145974)); }); set(self, NM(2548), t230903, SITE(145975)); t230903; });
(void)({ const Value t230907 = (truthy(({ const Value t230906 = ({ const bool t230905 = on13_93645; !t230905 ? Value(t230905) : get(self, NM(2858), SITE(145977)); }); !truthy(t230906) ? t230906 : Value(equal(get(self, NM(2291), SITE(145978)), TX(1351))); })) ? ({ const Value t230904 = self; invoke(t230904, NM(1104), SITE(145976), nullptr, uint32_t(0)); }) : null); set(o_93649, NM(1104), t230907, SITE(145979)); t230907; });
if (truthy(({ const Value t230909 = ({ const bool t230908 = on13_93645; !t230908 ? Value(t230908) : get(self, NM(2858), SITE(145980)); }); !truthy(t230909) ? t230909 : Value(equal(get(self, NM(2291), SITE(145981)), TX(1332))); }))) {
(void)({ const Value t230910 = self; ({ const Value t230911[] = {x_93638, ox_93646, Value((num(y_93647) - dy_93652)), k_93642}; invoke(t230910, NM(999), SITE(145982), t230911, uint32_t(4)); }); });
}
if (truthy(get(self, NM(258), SITE(145983)))) {
{
Value q2_93656 = get(self, NM(258), SITE(145984));
(void)({ const bool t230912 = less(get(q2_93656, NM(535), SITE(145985)), Value(0.05), 1); set(o_93649, NM(535), Value(t230912), SITE(145986)); t230912; });
(void)({ const bool t230913 = (less(get(q2_93656, NM(450), SITE(145987)), Value(0.05), 1) || less(get(q2_93656, NM(428), SITE(145988)), Value(0.05), 1)); set(o_93649, NM(72), Value(t230913), SITE(145989)); t230913; });
(void)({ const bool t230919 = !!truthy(({ const Value t230918 = ({ const Value t230917 = ({ const Value t230916 = ({ const Value t230915 = ({ const bool t230914 = on13_93645; !t230914 ? Value(t230914) : get(self, NM(2858), SITE(145990)); }); !truthy(t230915) ? t230915 : Value(!truthy(get(self, NM(2291), SITE(145991)))); }); !truthy(t230916) ? t230916 : Value(less(get(get(self, NM(2858), SITE(145992)), NM(122), SITE(145993)), Value(0.3), 1)); }); !truthy(t230917) ? t230917 : Value(less(get(get(self, NM(2858), SITE(145994)), NM(122), SITE(145995)), Value(2.1), 0)); }); !truthy(t230918) ? t230918 : Value((Jmod((num(get(get(self, NM(2858), SITE(145996)), NM(122), SITE(145997))) - 0.3), 0.6) < 0.3)); })); set(o_93649, NM(574), Value(t230919), SITE(145998)); t230919; });
if (truthy(get(o_93649, NM(574), SITE(145999)))) {
(void)({ const bool t230920 = true; set(o_93649, NM(72), Value(t230920), SITE(146000)); t230920; });
}
}
}
if (((((!truthy(c2_93644) || less(get(c2_93644, NM(181), SITE(146001)), Value(0.02), 0)) || equal(get(self, NM(56), SITE(146002)), TX(1226))) || equal(get(self, NM(56), SITE(146003)), TX(8796))) || equal(get(self, NM(56), SITE(146004)), TX(3888)))) {
{
if (truthy(({ Value t230921 = G.OUT2_1583; element(t230921, get(self, NM(909), SITE(146005))); }))) {
(void)({ const Value t230922 = self; ({ const Value t230923[] = {x_93638, ox_93646, Value((num(y_93647) - dy_93652)), k_93642, o_93649, look7_93640}; invoke(t230922, NM(3483), SITE(146006), t230923, uint32_t(6)); }); });
}
(void)({ Value t230924 = get(self, NM(110), SITE(146007)); f1633(x_93638, t230924, ox_93646, Value((num(y_93647) - dy_93652)), k_93642, o_93649); });
}
} else {
(void)({ const Value t230925 = self; ({ const Value t230926[] = {x_93638, ox_93646, y_93647, k_93642, c2_93644, o_93649}; invoke(t230925, NM(1440), SITE(146008), t230926, uint32_t(6)); }); });
}
(void)({ const Value t230927 = x_93638; invoke(t230927, NM(38), SITE(146009), nullptr, uint32_t(0)); });
if (on13_93645) {
{
(void)({ const Value t230928 = x_93638; invoke(t230928, NM(31), SITE(146010), nullptr, uint32_t(0)); });
(void)({ const Value t230929 = self; ({ const Value t230930[] = {x_93638, v_93639, ox_93646, y_93647, k_93642}; invoke(t230929, NM(3484), SITE(146011), t230930, uint32_t(5)); }); });
(void)({ const Value t230931 = x_93638; invoke(t230931, NM(38), SITE(146012), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// arms 139836
Value w16041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_93866 = get(self, NM(110), SITE(146432)); Value k_93867 = get(self, NM(56), SITE(146433));
return ((equal(k_93867, TX(1226)) || equal(k_93867, TX(3888))) ? TX(1351) : (truthy(({ const Value t231388 = ({ const Value t231387 = ({ const Value t231385 = G.NOARM_4213; ({ const Value t231386[] = {i_93866}; invoke(t231385, NM(57), SITE(146435), t231386, uint32_t(1)); }); }); truthy(t231387) ? t231387 : Value(equal(k_93867, TX(8796))); }); truthy(t231388) ? t231388 : Value(equal(get(get(self, NM(128), SITE(146436)), NM(924), SITE(146437)), TX(2492))); })) ? TX(2) : (truthy(({ Value t231383; t231383 = ({ const Value t231384 = element(G.ART_1315, i_93866); if (t231384.none()) goto L231382; get(t231384, NM(371), SITE(146434)); }); L231382: t231383; })) ? TX(1332) : TX(678))));
}
// outside 140378
Value w16083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(56), SITE(147068)), TX(13769)) && less(get(get(self, NM(221), SITE(147069)), NM(169), SITE(147070)), Value(0.8), 1)));
}
// showing 141046
Value w16130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1385), SITE(147872))) && less(get(self, NM(135), SITE(147873)), Value(0.5), 1)) && !!truthy(get(self, NM(1125), SITE(147874)))));
}
// ease11 141208
Value w16155(const Call& c) { (void)c;     Value x_94636 = c[0]; 
return Value(({ double t233356 = (num(x_94636) * num(x_94636)); (t233356 * (3.0 - (2.0 * num(x_94636)))); }));
}
// function 141932
Value w16215(const Call& c) { (void)c;     Value g_94932 = c[0]; 
return ({ const Value t234416 = get(g_94932, NM(1391), SITE(149300)); ({ const Value t234417[] = {Value(function(w16216, "", 1, {}, 2))}; invoke(t234416, NM(16), SITE(149301), t234417, uint32_t(1)); }); });
}
// clean2 142034
Value w16242(const Call& c) { Globals& G = *now_; (void)c;     Value v_94970 = c[0]; 
return ({ const Value t234565 = ({ const Value t234563 = ({ const Value t234562 = ({ const Value t234560 = ({ const Value t234558 = Value(toStr(({ const Value t234557 = v_94970; !t234557.none() ? t234557 : TX(2); }))); ({ const Value t234559[] = {regex(TX(13829), "g"), TX(197)}; invoke(t234558, NM(1537), SITE(149413), t234559, uint32_t(2)); }); }); ({ const Value t234561[] = {regex(TX(1388), "g"), TX(197)}; invoke(t234560, NM(1537), SITE(149414), t234561, uint32_t(2)); }); }); invoke(t234562, NM(1056), SITE(149415), nullptr, uint32_t(0)); }); ({ const Value t234564[] = {Value(0.0), Value(G.LONG7_4342)}; invoke(t234563, NM(211), SITE(149416), t234564, uint32_t(2)); }); }); invoke(t234565, NM(1056), SITE(149417), nullptr, uint32_t(0)); });
}
// F6 143503
Value f16399(Value type_95427, double f3_95428, Value c2_95410) { 
Value b2_95429 = ({ const Value t236397 = c2_95410; invoke(t236397, NM(3645), SITE(151236), nullptr, uint32_t(0)); });
(void)({ const Value t236398 = type_95427; set(b2_95429, NM(89), t236398, SITE(151237)); t236398; });
(void)({ const double t236399 = f3_95428; set(get(b2_95429, NM(3646), SITE(151238)), NM(495), Value(t236399), SITE(151239)); t236399; });
return b2_95429;
}
// function 143755
Value w16453(const Call& c) { (void)c;     Value e_95535 = c[0]; 
return Value((({ double t236937 = ({ double t236934 = ({ bool t236933 = (less(get(e_95535, NM(182), SITE(151634)), Value(1400.0), 1) && less(get(e_95535, NM(182), SITE(151635)), Value(2350.0), 0)); (double(t236933) * num(({ const Value t236931 = e_95535; ({ const Value t236932[] = {TX(14007)}; invoke(t236931, NM(53), SITE(151636), t236932, uint32_t(1)); }); }))); }); (t236934 * num(get(e_95535, NM(3664), SITE(151637)))); }); (t236937 * num(({ const Value t236935 = e_95535; ({ const Value t236936[] = {Value(85.0), Value(150.0)}; invoke(t236935, NM(395), SITE(151638), t236936, uint32_t(2)); }); }))); }) * 1.6));
}
// function 143800
Value w16494(const Call& c) { Globals& G = *now_; (void)c;     Value e_95576 = c[0]; 
return Value(({ Value t237229 = ({ const Value t237226[] = {e_95576, TX(14023), TX(1903)}; call(G.at12_4391, undefined, t237226, uint32_t(3)); }); (num(t237229) * ({ double t237228 = ({ double t237227 = (num(get(e_95576, NM(3664), SITE(151776))) * 1.5); (t237227 + (num(get(e_95576, NM(3665), SITE(151777))) * 1.2)); }); (t237228 + (0.12 * num(get(e_95576, NM(263), SITE(151778))))); })); }));
}
// function 143861
Value w16550(const Call& c) { Globals& G = *now_; (void)c;     Value e_95632 = c[0]; 
return Value((({ Value t237600 = ({ Value t237598 = ({ const Value t237596[] = {e_95632, TX(14043), TX(1985), TX(14039), TX(14044)}; call(G.at12_4391, undefined, t237596, uint32_t(5)); }); add(t237598, Value((equal(get(e_95632, NM(78), SITE(151954)), TX(2403)) ? (0.5 * num(({ const Value t237597[] = {e_95632, TX(8154), TX(8205), TX(1985), TX(14032)}; call(G.at12_4391, undefined, t237597, uint32_t(5)); }))) : 0.0))); }); (num(t237600) * num(({ const Value t237599[] = {e_95632, Value(1.6), Value(3.5)}; call(G.airy_4396, undefined, t237599, uint32_t(3)); }))); }) * 0.8));
}
// function 144025
Value w16653(const Call& c) { (void)c;     Value e_95743 = c[0]; 
return Value((({ double t238193 = ({ Value t238190 = ({ const Value t238186 = e_95743; ({ const Value t238187[] = {TX(1854), TX(14001)}; invoke(t238186, NM(53), SITE(152220), t238187, uint32_t(2)); }); }); (num(t238190) * num(({ const Value t238188 = e_95743; ({ const Value t238189[] = {Value((-2.0)), Value(3.0)}; invoke(t238188, NM(377), SITE(152221), t238189, uint32_t(2)); }); }))); }); (t238193 * num(({ const Value t238191 = e_95743; ({ const Value t238192[] = {Value(78.0), Value(265.0)}; invoke(t238191, NM(395), SITE(152222), t238192, uint32_t(2)); }); }))); }) * 0.7));
}
// function 144088
Value w16713(const Call& c) { (void)c;     Value e_95803 = c[0]; 
return Value(({ Value t238620 = ({ const Value t238616 = e_95803; ({ const Value t238617[] = {TX(1903)}; invoke(t238616, NM(53), SITE(152449), t238617, uint32_t(1)); }); }); (num(t238620) * num(({ Value t238619 = ({ Value t238618 = get(e_95803, NM(3665), SITE(152450)); add(t238618, get(e_95803, NM(326), SITE(152451))); }); add(t238619, Value((0.5 * num(get(e_95803, NM(263), SITE(152452)))))); }))); }));
}
// function 144146
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value e_95860 = c[0]; 
return Value(({ double t239023 = ({ double t239020 = ({ Value t239017 = ({ const Value t239014 = e_95860; ({ const Value t239015[] = {Value(150.0), Value(262.0)}; invoke(t239014, NM(395), SITE(152675), t239015, uint32_t(2)); }); }); (num(t239017) * num(({ const Value t239016[] = {get(e_95860, NM(104), SITE(152676)), Value(26.0), Value(32.0)}; call(G.up4_4411, undefined, t239016, uint32_t(3)); }))); }); (t239020 * num(({ const Value t239018 = e_95860; ({ const Value t239019[] = {Value(12.0), Value(25.0)}; invoke(t239018, NM(377), SITE(152677), t239019, uint32_t(2)); }); }))); }); (t239023 * num(({ const Value t239021 = e_95860; ({ const Value t239022[] = {TX(14008), TX(191)}; invoke(t239021, NM(53), SITE(152678), t239022, uint32_t(2)); }); }))); }));
}
// function 144148
Value w16778(const Call& c) { (void)c;     Value e_95868 = c[0]; 
return Value(({ double t239077 = ({ Value t239074 = ({ Value t239072 = ({ Value t239071 = get(e_95868, NM(326), SITE(152704)); add(t239071, get(e_95868, NM(3665), SITE(152705))); }); add(t239072, Value((0.2 * num(get(e_95868, NM(263), SITE(152706)))))); }); (num(t239074) * (truthy(({ const Value t239073 = get(e_95868, NM(1328), SITE(152707)); truthy(t239073) ? t239073 : Value(less(get(e_95868, NM(103), SITE(152708)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t239077 * num(({ const Value t239075 = e_95868; ({ const Value t239076[] = {TX(3334), TX(57), TX(182)}; invoke(t239075, NM(53), SITE(152709), t239076, uint32_t(3)); }); }))); }));
}
// near_ 144258
Value w16802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_95918 = c[0]; Value r_95919 = c[1]; 
return Value((truthy(({ Value t239327; t239327 = ({ const Value t239328 = get(self, NM(455), SITE(152888)); if (t239328.none()) goto L239326; ({ const Value t239329[] = {Value(function(w16803, "", 1, {what_95918, r_95919, self}, 2))}; invoke(t239328, NM(55), SITE(152889), t239329, uint32_t(1)); }); }); L239326: t239327; })) ? 1.0 : 0.0));
}
// function 144456
Value w16829(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_96006 = c.fn->held_()[0];  Value k2_96017 = c[0]; 
return listed({({ Value t239782 = ({ const Value t239780[] = {k2_96017}; call(old3_96006, undefined, t239780, uint32_t(1)); }); add(t239782, Value((20.0 * num(({ const Value t239781 = self; invoke(t239781, NM(1269), SITE(153343), nullptr, uint32_t(0)); }))))); }), k2_96017});
}
// function 144769
Value w16867(const Call& c) { (void)c;   const Value i_96182 = c.fn->held_()[0]; const Value T4_96183 = c.fn->held_()[1];  Value q3_96197 = c[0]; 
return Value(((equal(get(q3_96197, NM(85), SITE(153898)), TX(14096)) && ({ double t240356 = std::fabs(({ Value t240355 = get(q3_96197, NM(77), SITE(153899)); (num(t240355) - num(get(i_96182, NM(77), SITE(153900)))); })); (t240356 < (num(get(T4_96183, NM(168), SITE(153901))) / 2.0)); })) && ({ Value t240357 = get(q3_96197, NM(108), SITE(153902)); less(t240357, Value((num(get(i_96182, NM(108), SITE(153903))) - 60.0)), 1); })));
}
// function 144883
Value w16876(const Call& c) { (void)c;     Value v_96213 = c[0]; 
return made(SHAPE(2317), {get(get(v_96213, NM(221), SITE(153950)), NM(167), SITE(153951)), get(get(v_96213, NM(221), SITE(153952)), NM(3692), SITE(153953))});
}
// function 145059
Value w16898(const Call& c) { (void)c;   const Value name_96304 = c.fn->held_()[0];  Value k_96306 = c[0]; 
return ({ const bool t240791 = equal(k_96306, name_96304); t240791 ? Value(t240791) : ({ const Value t240790 = ({ const Value t240784 = k_96306; ({ const Value t240785[] = {name_96304}; invoke(t240784, NM(354), SITE(154277), t240785, uint32_t(1)); }); }); !truthy(t240790) ? t240790 : ({ const Value t240786 = regex(TX(14104), ""); ({ const Value t240787[] = {({ const Value t240788 = k_96306; ({ const Value t240789[] = {lengthOf(name_96304, SITE(154278))}; invoke(t240788, NM(211), SITE(154279), t240789, uint32_t(1)); }); })}; invoke(t240786, NM(210), SITE(154280), t240787, uint32_t(1)); }); }); }); });
}
// keep 146189
Value w17011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_96779 = Value(object()); Value h4_96780 = Value(object()); Value now4_96781 = ({ const Value t242362 = global(NM(511), SITE(155819)); invoke(t242362, NM(939), SITE(155820), nullptr, uint32_t(0)); });
for (Walk t242363(({ const Value t242365 = global(NM(50), SITE(155821)); ({ const Value t242366[] = {get(self, NM(2758), SITE(155822))}; invoke(t242365, NM(51), SITE(155823), t242366, uint32_t(1)); }); })); t242363.next();) { const Value t242364 = listOf(t242363.now()); Value k_96782 = element(t242364, 0.0); Value l_96783 = element(t242364, 1.0);
if (truthy(({ const bool t242369 = !truthy(({ const Value t242367 = regex(TX(14124), ""); ({ const Value t242368[] = {k_96782}; invoke(t242367, NM(210), SITE(155824), t242368, uint32_t(1)); }); })); !t242369 ? Value(t242369) : lengthOf(l_96783, SITE(155825)); }))) {
(void)({ const Value t242374 = ({ const Value t242372 = ({ const Value t242370 = l_96783; ({ const Value t242371[] = {Value(function(w17012, "", 1, {}, 2))}; invoke(t242370, NM(16), SITE(155826), t242371, uint32_t(1)); }); }); ({ const Value t242373[] = {TX(197)}; invoke(t242372, NM(17), SITE(155827), t242373, uint32_t(1)); }); }); put(p_96779, k_96782, t242374); t242374; });
}
}
for (Walk t242375(({ const Value t242377 = global(NM(50), SITE(155828)); ({ const Value t242378[] = {get(self, NM(1896), SITE(155829))}; invoke(t242377, NM(51), SITE(155830), t242378, uint32_t(1)); }); })); t242375.next();) { const Value t242376 = listOf(t242375.now()); Value id_96785 = element(t242376, 0.0); Value t_96786 = element(t242376, 1.0);
if (({ double t242379 = (num(now4_96781) - num(t_96786)); (t242379 < G.AGAIN2_4462); })) {
(void)({ const Value t242380 = t_96786; put(h4_96780, id_96785, t242380); t242380; });
}
}
(void)({ const Value t242381 = G.store4_4339; ({ const Value t242382[] = {TX(14122), made(SHAPE(1471), {p_96779, h4_96780})}; invoke(t242381, NM(179), SITE(155831), t242382, uint32_t(2)); }); });
return undefined;
}
// function 146513
Value w17105(const Call& c) { (void)c;   const Value o_97014 = c.fn->held_()[0];  Value c2_97022 = c[0]; 
return listed({o_97014, c2_97022});
}
// function 148461
Value w17292(const Call& c) { (void)c;     Value v_98082 = c[0]; 
return Value((num(v_98082) * 40.0));
}
// deep3 148896
Value w17337(const Call& c) { (void)c;     Value q2_98327 = c[0]; 
return Value((less(q2_98327, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_98327)) / 16.0)))) : (0.35 * std::exp((num(q2_98327) / 9.0)))));
}
// clad 149606
Value w17402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98533 = c[0]; 
Value c2_98534 = get(({ const Value t247385[] = {i_98533}; call(G.worn_1268, undefined, t247385, uint32_t(1)); }), NM(128), SITE(160311)); Value b_98535 = ({ const Value t247386[] = {i_98533}; call(G.bodyOf_89, undefined, t247386, uint32_t(1)); }); Value key7_98536 = add(b_98535, c2_98534);
if (equal(get(self, NM(3802), SITE(160312)), key7_98536)) {
return undefined;
}
(void)({ const Value t247387 = key7_98536; set(self, NM(3802), t247387, SITE(160313)); t247387; });
Value A3_98537 = element(G.ART_1315, b_98535); Value d_98538 = (truthy(get(A3_98537, NM(371), SITE(160314))) ? ({ const Value t247388[] = {b_98535, c2_98534}; call(G.dress_1334, undefined, t247388, uint32_t(2)); }) : null);
(void)({ Value t247390 = G.DRIVER_1080; ({ const Value t247389 = (truthy(d_98538) ? get(d_98538, NM(161), SITE(160315)) : get(G.DRIVES_1337, NM(161), SITE(160316))); set(t247390, NM(130), t247389, SITE(160317)); t247389; }); });
(void)({ Value t247392 = G.DRIVER_1080; ({ const Value t247391 = (truthy(d_98538) ? get(d_98538, NM(161), SITE(160318)) : TX(119)); set(t247392, NM(131), t247391, SITE(160319)); t247391; }); });
(void)({ Value t247394 = G.DRIVER_1080; ({ const Value t247393 = (truthy(d_98538) ? TX(4594) : TX(2)); set(t247394, NM(648), t247393, SITE(160320)); t247393; }); });
(void)({ Value t247397 = G.DRIVER_1080; ({ const Value t247396 = (truthy(d_98538) ? ({ const Value t247395 = get(d_98538, NM(143), SITE(160321)); truthy(t247395) ? t247395 : TX(340); }) : TX(2)); set(t247397, NM(670), t247396, SITE(160322)); t247396; }); });
return undefined;
}
// reset 150334
Value w17479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248674 = null; set(self, NM(553), t248674, SITE(161866)); t248674; });
(void)({ const double t248675 = 0.0; set(self, NM(924), Value(t248675), SITE(161867)); t248675; });
(void)({ const double t248676 = 0.0; set(self, NM(167), Value(t248676), SITE(161868)); t248676; });
(void)({ const double t248677 = 0.0; set(self, NM(122), Value(t248677), SITE(161869)); t248677; });
(void)({ const Value t248678 = null; set(self, NM(2564), t248678, SITE(161870)); t248678; });
return undefined;
}
// told2 151537
Value w17555(const Call& c) { (void)c;     Value x_99122 = c[0]; 
return Value(equal(get(get(x_99122, NM(217), SITE(162450)), NM(1995), SITE(162451)), TX(2957)));
}
// tease 151821
Value w17640(const Call& c) { Globals& G = *now_; (void)c;     Value x_99198 = c[0]; 
return glue({TX(14680), (truthy(({ const Value t249416[] = {x_99198}; call(G.signed_4580, undefined, t249416, uint32_t(1)); })) ? TX(14681) : TX(2))});
}
// then 152009
Value w17704(const Call& c) { Globals& G = *now_; (void)c;     Value x_99252 = c[0]; Value k_99253 = c[1]; 
return (equal(k_99253, TX(3680)) ? listed({listed({TX(2480), TX(14909), TX(3177)}), listed({TX(2), TX(14910)}), listed({TX(2), TX(14911)}), listed({TX(2480), TX(14912), TX(14913)})}) : (equal(k_99253, TX(14904)) ? listed({listed({TX(2), TX(14914)}), listed({TX(2480), TX(14915), TX(14913)}), listed({TX(1392), TX(2970)}), listed({TX(2), TX(14916)}), listed({TX(2), glue({TX(14917), G.FOOT2_4576, TX(14918)})})}) : listed({listed({TX(2480), TX(14919), TX(14473)}), listed({TX(1392), TX(182)}), listed({TX(2), TX(14920), TX(14921)})})));
}
// log 152105
Value w17729(const Call& c) { (void)c;      
return TX(15031);
}
// title 152304
Value w17777(const Call& c) { (void)c;     Value x_99337 = c[0]; 
return (equal(get(get(get(x_99337, NM(77), SITE(162725)), NM(1984), SITE(162726)), NM(75), SITE(162727)), TX(2964)) ? TX(15242) : (equal(get(get(get(x_99337, NM(77), SITE(162722)), NM(1984), SITE(162723)), NM(75), SITE(162724)), TX(2965)) ? TX(15243) : TX(15244)));
}
// useNames 152770
Value w17857(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99440 = c[0]; 
(void)(G.given_4622 = f3_99440);
return undefined;
}
// title 153617
Value w18080(const Call& c) { (void)c;      
return TX(15421);
}
// function 153617
Value w18086(const Call& c) { (void)c;     Value x_99767 = c[0]; 
return Value(!truthy(get(x_99767, NM(1877), SITE(163290))));
}
// function 154155
Value w18158(const Call& c) { (void)c;     Value c2_99965 = c[0]; 
return Value(!truthy(get(c2_99965, NM(2087), SITE(163795))));
}
// function 154305
Value w18174(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100004 = c[0]; 
return ({ const Value t251266 = ({ const Value t251265[] = {s2_99981, c3_100004}; call(G.fit_4783, undefined, t251265, uint32_t(2)); }); !truthy(t251266) ? t251266 : Value(!truthy(get(c3_100004, NM(1920), SITE(164035)))); });
}
// net3 154551
Value w18212(const Call& c) { (void)c;     Value v_100092 = c[0]; 
return (less(v_100092, Value(0.0), 0) ? made(SHAPE(2480), {Value((-num(v_100092))), Value(true)}) : made(SHAPE(2481), {v_100092}));
}
// go 155663
Value w18275(const Call& c) { (void)c;     Value label2_100222 = c[0]; Value to_100223 = c[1]; Value t251743 = c[2]; if (t251743.undef()) t251743 = Value(object()); Value x_100224 = t251743; 
return ({ Obj* t251744 = object(4); t251744->put(NM(1954), label2_100222); t251744->put(NM(504), to_100223); t251744->put(NM(476), TX(2)); copyInto(t251744, x_100224); Value{t251744}; });
}
// function 155693
Value w18288(const Call& c) { (void)c;   const Value day17_100249 = c.fn->held_()[0];  Value x_100253 = c[0]; 
return Value(equal(get(get(x_100253, NM(554), SITE(164663)), NM(263), SITE(164664)), day17_100249));
}
// function 155694
Value w18292(const Call& c) { (void)c;     Value m3_100257 = c[0]; 
return ({ const Value t251908 = get(m3_100257, NM(2096), SITE(164683)); !t251908.none() ? t251908 : Value(0.0); });
}
// function 155785
Value w18345(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100380 = c[0]; 
return get(element(G.GEAR_4720, k2_100380), NM(64), SITE(165464));
}
// run 155935
Value w18441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t253154; t253154 = ({ const Value t253155 = get(get(get(self, NM(3527), SITE(165934)), NM(601), SITE(165935)), NM(1784), SITE(165936)); if (t253155.none()) goto L253153; get(t253155, NM(336), SITE(165937)); }); L253153: t253154; });
}
// function 156258
Value w18489(const Call& c) { (void)c;   const Value S37_100691 = c.fn->held_()[0]; const Value broke_100689 = c.fn->held_()[1];   
return ({ const Value t253685 = ({ Value t253683; t253683 = ({ const Value t253684 = get(S37_100691, NM(1784), SITE(166642)); if (t253684.none()) goto L253682; get(t253684, NM(1965), SITE(166643)); }); L253682: t253683; }); !truthy(t253685) ? t253685 : call(broke_100689, undefined, nullptr, uint32_t(0)); });
}
// function 156858
Value w18531(const Call& c) { (void)c;   const Value c2_100751 = c.fn->held_()[0];  Value p_100752 = c[0]; 
double u_100753 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100751, NM(122), SITE(166767))) / 17.0)) * 1.9))));
(void)({ const Value t253810 = p_100752; ({ const Value t253811[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_100751, NM(77), SITE(166768)), NM(2332), SITE(166769)), Value(false)) ? TX(16207) : TX(7061)), Value(0.0)}; invoke(t253810, NM(126), SITE(166770), t253811, uint32_t(6)); }); });
(void)({ const Value t253812 = p_100752; ({ const Value t253813[] = {listed({listed({Value((0.18 + (0.06 * u_100753))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_100753))), Value(0.143)})}), TX(1628), Value(0.006)}; invoke(t253812, NM(183), SITE(166771), t253813, uint32_t(3)); }); });
if (!equal(get(get(c2_100751, NM(77), SITE(166772)), NM(2332), SITE(166773)), Value(false))) {
{
double f3_100754 = Jmod((num(get(c2_100751, NM(122), SITE(166774))) * 0.8), 1.0);
(void)({ const Value t253814 = p_100752; ({ const Value t253815[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_100754 * 0.1))), Value(1.9), Value(2.7), glue({TX(16208), Value((0.5 * (1.0 - f3_100754))), TX(21)}), Value(0.008)}; invoke(t253814, NM(175), SITE(166775), t253815, uint32_t(7)); }); });
}
}
return undefined;
}
// HALF 157498
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4957);
}
// function 158298
Value w18730(const Call& c) { (void)c;     Value c2_101230 = c[0]; 
Value q2_101231 = get(get(get(c2_101230, NM(633), SITE(167774)), NM(53), SITE(167775)), NM(3932), SITE(167776));
if (less(({ const Value t255042 = get(get(c2_101230, NM(77), SITE(167777)), NM(3158), SITE(167778)); !t255042.none() ? t255042 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t255043 = get(c2_101230, NM(221), SITE(167779)); ({ const Value t255044[] = {({ const Value t255045 = c2_101230; ({ const Value t255046[] = {Value((num(get(q2_101231, NM(7), SITE(167780))) - 0.01))}; invoke(t255045, NM(83), SITE(167781), t255046, uint32_t(1)); }); }), Value(({ Value t255047 = get(get(c2_101230, NM(2206), SITE(167782)), NM(88), SITE(167783)); (num(t255047) - (0.735 * num(get(get(c2_101230, NM(2206), SITE(167784)), NM(135), SITE(167785))))); })), Value(function(w18731, "", 1, {c2_101230}, 2))}; invoke(t255043, NM(53), SITE(167786), t255044, uint32_t(3)); }); });
return undefined;
}
// function 158351
Value w18743(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101261 = c[0]; 
if (truthy(({ const Value t255120 = get(c2_101261, NM(336), SITE(167854)); truthy(t255120) ? t255120 : Value(!truthy(get(get(c2_101261, NM(633), SITE(167855)), NM(645), SITE(167856)))); }))) {
return undefined;
}
double a2_101262 = (std::sin((num(get(c2_101261, NM(122), SITE(167857))) * 0.8)) * 0.012);
(void)({ const Value t255121[] = {get(c2_101261, NM(221), SITE(167858)), c2_101261, Value((num(element(get(get(c2_101261, NM(633), SITE(167859)), NM(881), SITE(167860)), 0.0)) - 0.02)), Value(2.62), Value(a2_101262), get(c2_101261, NM(122), SITE(167861))}; call(G.block5_4992, undefined, t255121, uint32_t(6)); });
return undefined;
}
// block5 158366
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value p_101270 = c[0]; Value c2_101271 = c[1]; Value x_101272 = c[2]; Value hook_101273 = c[3]; Value t255135 = c[4]; if (t255135.undef()) t255135 = Value(0.0); Value a2_101274 = t255135; Value t255136 = c[5]; if (t255136.undef()) t255136 = Value(0.0); Value t_101275 = t255136; Value t255137 = c[6]; if (t255137.undef()) t255137 = Value(0.0); Value pull2_101276 = t255137; Value t255138 = c[7]; if (t255138.undef()) t255138 = Value(1.0); Value side7_101277 = t255138; 
return ({ const Value t255139 = p_101270; ({ const Value t255140[] = {({ const Value t255141 = c2_101271; ({ const Value t255142[] = {x_101272}; invoke(t255141, NM(83), SITE(167877), t255142, uint32_t(1)); }); }), Value(({ Value t255144 = get(get(c2_101271, NM(2206), SITE(167878)), NM(8), SITE(167879)); (num(t255144) - ({ double t255143 = G.BEAM2_4959; (t255143 * num(get(get(c2_101271, NM(2206), SITE(167880)), NM(135), SITE(167881)))); })); })), Value(function(w18747, "", 1, {hook_101273, a2_101274, t_101275, pull2_101276, side7_101277}, 2))}; invoke(t255139, NM(53), SITE(167882), t255140, uint32_t(3)); }); });
}
// function 158620
Value w18791(const Call& c) { (void)c;   const double u_101401 = num(c.fn->held_()[0]);  Value p3_101404 = c[0]; 
(void)({ const Value t255422 = p3_101404; ({ const Value t255423[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_101401)), TX(16279)}; invoke(t255422, NM(126), SITE(168088), t255423, uint32_t(5)); }); });
{ double n3_101405 = 0.0;
for (; (n3_101405 < 4.0); (n3_101405 = (n3_101405 + 1.0))) {
(void)({ const Value t255425 = p3_101404; ({ const Value t255426[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_101405 * 0.022) * u_101401)))}), listed({Value(0.055), Value((0.015 + ((n3_101405 * 0.022) * u_101401)))})}), TX(1661), Value(0.006)}; invoke(t255425, NM(183), SITE(168089), t255426, uint32_t(3)); }); });
} }
return undefined;
}
// function 158691
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101457 = c[0]; 
const Value t255606 = c2_101457; needObject(t255606); Value P14_101458 = get(t255606, NM(633), SITE(168209)); Value w_101459 = ({ const Value t255607[] = {TX(2885), get(P14_101458, NM(447), SITE(168210))}; construct(G.Way2_4929, t255607, uint32_t(2)); });
(void)({ const Value t255612 = ({ const Value t255610 = ({ const Value t255608 = w_101459; ({ const Value t255609[] = {TX(61), Value(0.6)}; invoke(t255608, NM(922), SITE(168211), t255609, uint32_t(2)); }); }); ({ const Value t255611[] = {Value((num(get(get(get(P14_101458, NM(53), SITE(168212)), NM(508), SITE(168213)), NM(7), SITE(168214))) - 0.3)), Value(1.05)}; invoke(t255610, NM(918), SITE(168215), t255611, uint32_t(2)); }); }); ({ const Value t255613[] = {Value(1.0)}; invoke(t255612, NM(644), SITE(168216), t255613, uint32_t(1)); }); });
Value t0_101460 = get(w_101459, NM(122), SITE(168217));
(void)({ const Value t255622 = ({ const Value t255620 = ({ const Value t255618 = ({ const Value t255616 = ({ const Value t255614 = w_101459; ({ const Value t255615[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t255614, NM(922), SITE(168218), t255615, uint32_t(3)); }); }); ({ const Value t255617[] = {TX(662), Value(1.2)}; invoke(t255616, NM(922), SITE(168219), t255617, uint32_t(2)); }); }); ({ const Value t255619[] = {TX(908), Value(2.4)}; invoke(t255618, NM(922), SITE(168220), t255619, uint32_t(2)); }); }); ({ const Value t255621[] = {get(P14_101458, NM(447), SITE(168221)), Value(1.05)}; invoke(t255620, NM(918), SITE(168222), t255621, uint32_t(2)); }); }); invoke(t255622, NM(75), SITE(168223), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101459, NM(122), SITE(168224)), listed({listed({add(t0_101460, Value(2.2)), TX(2885), TX(16368)})}), listed({listed({add(t0_101460, Value(1.2)), TX(6743), Value(0.0), Value(0.9)})}), Value(function(w18814, "at", 1, {w_101459, t0_101460}, 2))});
}
// mixc 158755
Value w18859(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc15_5023;
}
// play 160788
Value w19129(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102171 = c[0]; 
const Value t257660 = c2_102171; needObject(t257660); Value P14_102172 = get(t257660, NM(633), SITE(169614)); double a2_102173 = ({ Value t257661 = add(get(P14_102172, NM(126), SITE(169615)), Value(0.35)); Jmin(num(t257661), (num(get(P14_102172, NM(300), SITE(169616))) - 2.0)); }); Value z_102174 = ({ const Value t257662[] = {TX(2795), Value((a2_102173 + 1.5))}; construct(G.Way2_4929, t257662, uint32_t(2)); });
(void)({ const Value t257669 = ({ const Value t257667 = ({ const Value t257665 = ({ const Value t257663 = z_102174; ({ const Value t257664[] = {Value((-1.0))}; invoke(t257663, NM(644), SITE(169617), t257664, uint32_t(1)); }); }); ({ const Value t257666[] = {TX(792), Value(3.2)}; invoke(t257665, NM(922), SITE(169618), t257666, uint32_t(2)); }); }); ({ const Value t257668[] = {add(get(P14_102172, NM(300), SITE(169619)), Value(0.6)), Value(1.0)}; invoke(t257667, NM(918), SITE(169620), t257668, uint32_t(2)); }); }); ({ const Value t257670[] = {Value(1.0)}; invoke(t257669, NM(75), SITE(169621), t257670, uint32_t(1)); }); });
return made(SHAPE(920), {Value(6.0), listed({Value((a2_102173 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2795), TX(16645)})}), Value(array()), Value(function(w19130, "at", 1, {Value(a2_102173), z_102174}, 2))});
}
// function 162473
Value w19274(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102547 = c[0]; 
const Value t258365 = c2_102547; needObject(t258365); Value P14_102548 = get(t258365, NM(633), SITE(170140)); Value G16_102549 = get(t258365, NM(425), SITE(170141)); Value r_102550 = get(get(G16_102549, NM(359), SITE(170142)), NM(126), SITE(170143)); double e_102551 = (num(get(P14_102548, NM(12), SITE(170144))) - 0.7); double a2_102552 = (({ Value t258366 = get(P14_102548, NM(128), SITE(170145)); (num(t258366) - (num(get(G16_102549, NM(58), SITE(170146))) / 2.0)); }) + 0.1); Value k_102553 = ({ const Value t258367[] = {TX(944), Value(e_102551), made(SHAPE(891), {made(SHAPE(183), {Value(1.0)})})}; construct(G.Way2_4929, t258367, uint32_t(3)); }); Value h4_102554 = ({ const Value t258368[] = {TX(2886), get(P14_102548, NM(447), SITE(170147))}; construct(G.Way2_4929, t258368, uint32_t(2)); });
(void)({ const Value t258371 = ({ const Value t258369 = k_102553; ({ const Value t258370[] = {Value(a2_102552), Value(1.0)}; invoke(t258369, NM(918), SITE(170148), t258370, uint32_t(2)); }); }); ({ const Value t258372[] = {Value(1.0)}; invoke(t258371, NM(644), SITE(170149), t258372, uint32_t(1)); }); });
Value t0_102555 = get(k_102553, NM(122), SITE(170150));
(void)({ const Value t258377 = ({ const Value t258375 = ({ const Value t258373 = k_102553; ({ const Value t258374[] = {TX(792), Value(3.0)}; invoke(t258373, NM(922), SITE(170151), t258374, uint32_t(2)); }); }); ({ const Value t258376[] = {Value(e_102551), Value(1.2)}; invoke(t258375, NM(918), SITE(170152), t258376, uint32_t(2)); }); }); ({ const Value t258378[] = {Value(1.0)}; invoke(t258377, NM(75), SITE(170153), t258378, uint32_t(1)); }); });
Value t1_102556 = get(k_102553, NM(122), SITE(170154));
Value k2_102557 = ({ const Value t258379[] = {TX(944), Value(e_102551), made(SHAPE(2638), {add(t1_102556, Value(1.0)), Value(1.0)})}; construct(G.Way2_4929, t258379, uint32_t(3)); });
(void)({ const Value t258382 = ({ const Value t258380 = k2_102557; ({ const Value t258381[] = {Value(a2_102552), Value(1.1)}; invoke(t258380, NM(918), SITE(170155), t258381, uint32_t(2)); }); }); ({ const Value t258383[] = {Value(1.0)}; invoke(t258382, NM(644), SITE(170156), t258383, uint32_t(1)); }); });
Value t2_102558 = get(k2_102557, NM(122), SITE(170157));
(void)({ const Value t258388 = ({ const Value t258386 = ({ const Value t258384 = k2_102557; ({ const Value t258385[] = {TX(792), Value(3.4)}; invoke(t258384, NM(922), SITE(170158), t258385, uint32_t(2)); }); }); ({ const Value t258387[] = {Value(e_102551), Value(1.2)}; invoke(t258386, NM(918), SITE(170159), t258387, uint32_t(2)); }); }); ({ const Value t258389[] = {Value(1.0)}; invoke(t258388, NM(75), SITE(170160), t258389, uint32_t(1)); }); });
(void)({ const Value t258402 = ({ const Value t258400 = ({ const Value t258398 = ({ const Value t258396 = ({ const Value t258394 = ({ const Value t258392 = ({ const Value t258390 = h4_102554; ({ const Value t258391[] = {t0_102555}; invoke(t258390, NM(935), SITE(170161), t258391, uint32_t(1)); }); }); ({ const Value t258393[] = {Value((-1.0))}; invoke(t258392, NM(644), SITE(170162), t258393, uint32_t(1)); }); }); ({ const Value t258395[] = {TX(762), Value(2.4)}; invoke(t258394, NM(922), SITE(170163), t258395, uint32_t(2)); }); }); ({ const Value t258397[] = {t2_102558}; invoke(t258396, NM(935), SITE(170164), t258397, uint32_t(1)); }); }); ({ const Value t258399[] = {Value((-1.0))}; invoke(t258398, NM(644), SITE(170165), t258399, uint32_t(1)); }); }); ({ const Value t258401[] = {TX(470), Value(2.6)}; invoke(t258400, NM(922), SITE(170166), t258401, uint32_t(2)); }); }); invoke(t258402, NM(75), SITE(170167), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(k2_102557, NM(122), SITE(170168)), listed({listed({add(t0_102555, Value(0.3)), TX(944), TX(16693)}), listed({add(t2_102558, Value(1.0)), TX(2886), TX(16694)})}), listed({listed({Value(0.0), TX(4377), Value((-6.0)), Value(0.15), t0_102555}), listed({add(t1_102556, Value(1.0)), TX(4377), Value((-6.0)), Value(0.15), t2_102558})}), Value(function(w19275, "at", 1, {t1_102556, k_102553, k2_102557, h4_102554, r_102550, G16_102549, c2_102547}, 0))});
}
// story2 162694
Value w19345(const Call& c) { Globals& G = *now_; (void)c;     Value id_102709 = c[0]; Value c2_102710 = c[1]; 
return ({ Obj* t258751 = object(2); t258751->put(NM(49), id_102709); copyInto(t258751, ({ const Value t258752 = element(G.STORIES3_5177, id_102709); const Value t258753 = element(t258752, Value(1.0)); ({ const Value t258754[] = {c2_102710}; call(t258753, t258752, t258754, uint32_t(1)); }); })); Value{t258751}; });
}
// tone2 162742
Value w19348(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102715 = c[0]; 
return get(({ const Value t258758 = ({ const Value t258757 = element(G.ROOMS3_5190, room8_102715); truthy(t258757) ? t258757 : ({ Value t258756 = G.ROOMS3_5190; element(t258756, element(G.SAME2_5188, room8_102715)); }); }); truthy(t258758) ? t258758 : get(G.ROOMS3_5190, NM(1415), SITE(170446)); }), NM(284), SITE(170447));
}
// function 163124
Value w19389(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102833 = c[0]; 
return ({ const bool t259184 = !truthy(({ const Value t259180 = get(self, NM(2102), SITE(170830)); ({ const Value t259181[] = {k_102833}; invoke(t259180, NM(57), SITE(170831), t259181, uint32_t(1)); }); })); !t259184 ? Value(t259184) : ({ const Value t259182 = get(self, NM(2102), SITE(170832)); ({ const Value t259183[] = {k_102833}; invoke(t259182, NM(232), SITE(170833), t259183, uint32_t(1)); }); }); });
}
// function 163534
Value w19439(const Call& c) { (void)c;   const Value a2_102986 = c.fn->held_()[0]; const Value r_102979 = c.fn->held_()[1];  Value b_102987 = c[0]; 
return Value((less(a2_102986, b_102987, 0) && less(get(r_102979, NM(853), SITE(171510)), b_102987, 3)));
}
// sold 164499
Value w19622(const Call& c) { (void)c;     Value d_103487 = c[0]; 
return made(SHAPE(2611), {(equal(get(d_103487, NM(909), SITE(172916)), TX(4575)) ? TX(16814) : TX(16815)), listed({made(SHAPE(2688), {TX(2201), TX(3335), get(d_103487, NM(110), SITE(172917)), get(d_103487, NM(1021), SITE(172918)), get(d_103487, NM(1901), SITE(172919)), get(d_103487, NM(1342), SITE(172920)), Value(14.5), Value(0.0), Value(function(w19623, "play", 1, {d_103487}, 2))})})});
}
// function 165244
Value w19724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103840 = c[0]; 
(void)({ const Value t262173 = p2_103840; ({ const Value t262174[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t262173, NM(315), SITE(173453), t262174, uint32_t(4)); }); });
(void)({ const Value t262175[] = {p2_103840}; call(G.tractor_5304, undefined, t262175, uint32_t(1)); });
return undefined;
}
// place 166047
Value w19831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104224 = c[0]; 
const Value t263326 = self; needObject(t263326); Value L3_104225 = get(t263326, NM(171), SITE(174343)); Value pd_104226 = get(t263326, NM(3793), SITE(174344)); Value q2_104227 = element(G.PLACES7_5335, id_104224); Value b_104228 = ({ const Value t263327 = q2_104227; ({ const Value t263328[] = {get(L3_104225, NM(167), SITE(174345)), get(self, NM(217), SITE(174346))}; invoke(t263327, NM(82), SITE(174347), t263328, uint32_t(2)); }); }); double z_104229 = (equal(id_104224, TX(3012)) ? 0.6 : 1.0); double k_104230 = (num(get(L3_104225, NM(4008), SITE(174348))) * num(pd_104226)); double hi_104231 = ({ double t263332 = G.HIGH9_5291; Jmin(t263332, ((({ double t263331 = ({ double t263330 = ({ Value t263329 = get(get(L3_104225, NM(2680), SITE(174349)), NM(182), SITE(174350)); (num(t263329) / num(get(L3_104225, NM(337), SITE(174351)))); }); Jmax(t263330, num((truthy(get(self, NM(450), SITE(174353))) ? Value(0.0) : get(L3_104225, NM(830), SITE(174352))))); }); (t263331 / num(get(L3_104225, NM(4008), SITE(174354)))); }) / z_104229) + 0.3)); }); double lo_104232 = ({ double t263333 = G.DEEP6_5292; Jmax(t263333, (((-num(get(L3_104225, NM(3329), SITE(174355)))) / z_104229) - 0.3)); }); Value c2_104233 = ({ const Value t263334 = self; ({ const Value t263335[] = {Value((({ Value t263336 = element(b_104228, 1.0); (num(t263336) - num(element(b_104228, 0.0))); }) * k_104230)), Value(((hi_104231 - lo_104232) * k_104230))}; invoke(t263334, NM(1498), SITE(174356), t263335, uint32_t(2)); }); }); Value x_104234 = ({ const Value t263337 = c2_104233; ({ const Value t263338[] = {TX(19)}; invoke(t263337, NM(41), SITE(174357), t263338, uint32_t(1)); }); }); Value p_104235 = ({ const Value t263339[] = {x_104234, Value(k_104230)}; construct(G.Pen5_5338, t263339, uint32_t(2)); });
(void)({ const Value t263340 = p_104235; ({ const Value t263341[] = {Value(((-num(element(b_104228, 0.0))) * k_104230)), Value((hi_104231 * k_104230)), Value(function(w19832, "", 1, {q2_104227, b_104228, self}, 2))}; invoke(t263340, NM(53), SITE(174358), t263341, uint32_t(3)); }); });
return made(SHAPE(2715), {c2_104233, b_104228, Value(hi_104231), Value(lo_104232)});
}
// function 166516
Value w19878(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_104547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_104544 = c.fn->held_()[1];  Value p2_104552 = c[0]; 
return ({ const Value t264156 = self; ({ const Value t264157[] = {p2_104552, Value((({ Value t264158 = i_104547->v; equal(t264158, Value((num(m3_104544) - 1.0))); }) || ({ Value t264159 = i_104547->v; equal(t264159, Value((num(m3_104544) - 2.0))); })))}; invoke(t264156, NM(476), SITE(175040), t264157, uint32_t(2)); }); });
}
// back 167981
Value w20091(const Call& c) { Globals& G = *now_; (void)c;     Value p_105350 = c[0]; Value w_105351 = c[1]; Value h4_105352 = c[2]; 
return ({ const Value t266080[] = {p_105350, w_105351, h4_105352, made(SHAPE(2745), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5439, undefined, t266080, uint32_t(4)); });
}
// function 168599
Value w20196(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105623 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105624 = c[0]; 
return ({ const Value t266884[] = {p3_105624, Value((0.18 + (0.034 * num(i_105623->v))))}; call(G.spanner_1530, undefined, t266884, uint32_t(2)); });
}
// front6 168753
Value f20221(Value p2_105689, double W8_105672, double H6_105673) { Globals& G = *now_; 
return ({ const Value t267090[] = {p2_105689, Value(W8_105672), Value(H6_105673), Value(1.0), Value(function(w20222, "", 1, {Value(W8_105672), Value(H6_105673)}, 2))}; call(G.page3_5446, undefined, t267090, uint32_t(5)); });
}
Value w20221(const Call& c) { (void)c; const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]); return Value(f20221(c[0], W8_105672, H6_105673)); }
// drops 169268
Value w20274(const Call& c) { Globals& G = *now_; (void)c;     Value p_105913 = c[0]; Value t_105914 = c[1]; Value w_105915 = c[2]; Value h4_105916 = c[3]; Value n3_105917 = c[4]; 
(void)({ const Value t267482[] = {p_105913, t_105914, w_105915, h4_105916, n3_105917, Value(3.0)}; call(G.rain_5428, undefined, t267482, uint32_t(6)); });
(void)({ const Value t267483[] = {p_105913, t_105914, w_105915, Value(Jround((num(n3_105917) / 4.0)))}; call(G.splash_5429, undefined, t267483, uint32_t(4)); });
return undefined;
}
// live 169824
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value p_106177 = c[0]; Value t_106178 = c[1]; Value q2_106179 = c[2]; 
(void)({ const Value t268291 = q2_106179; ({ const Value t268292[] = {p_106177, t_106178, TX(3166), Value(3.35), made(SHAPE(2793), {Value((-1.0)), TX(788), TX(58)})}; invoke(t268291, NM(1977), SITE(177199), t268292, uint32_t(5)); }); });
(void)({ const Value t268293 = q2_106179; ({ const Value t268294[] = {p_106177, t_106178, TX(2451), Value(1.35), made(SHAPE(551), {TX(762)})}; invoke(t268293, NM(1977), SITE(177200), t268294, uint32_t(5)); }); });
{ double i_106180 = 0.0;
for (; (i_106180 < 6.0); (i_106180 = (i_106180 + 1.0))) {
{
double u_106181 = Jmod(num(({ double t268297 = (num(t_106178) * 0.7); add(Value(t268297), ({ const Value t268296[] = {Value(i_106180), Value(3.0)}; call(G.hash_226, undefined, t268296, uint32_t(2)); })); })), 1.0);
(void)({ const Value t268298 = p_106177; ({ const Value t268299[] = {Value((2.84 + (0.1 * (num(({ const Value t268300[] = {Value(i_106180), Value(1.0)}; call(G.hash_226, undefined, t268300, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_106181))), Value(0.014), Value(0.014), glue({TX(17721), Value((0.8 * (1.0 - u_106181))), TX(21)}), Value(0.0)}; invoke(t268298, NM(126), SITE(177201), t268299, uint32_t(6)); }); });
}
} }
return undefined;
}
// counter 171182
Value w20630(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106926 = c[0]; 
return ({ const Value t270267[] = {Value(0.72), Value(0.0), Value(function(w20631, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4408), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4408), Value((-4.0)), Value(0.5)})}), Value(function(w20632, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270267, uint32_t(4)); });
}
// what 171226
Value w20641(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106965 = c[0]; Value h4_106966 = c[1]; 
return ({ const Value t270344 = p2_106965; ({ const Value t270345[] = {add(element(h4_106966, 0.0), Value(0.06)), Value((num(element(h4_106966, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1661), G.INK21_5468, Value(0.008), Value(0.003)}; invoke(t270344, NM(126), SITE(178135), t270345, uint32_t(8)); }); });
}
// closed 171781
Value w20733(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t271107 = self; ({ const Value t271108[] = {TX(2892)}; invoke(t271107, NM(4029), SITE(178875), t271108, uint32_t(1)); }); });
return undefined;
}
// function 171936
Value w20755(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t271421; t271421 = ({ const Value t271422 = get(self, NM(3527), SITE(179218)); const Value t271423 = get(t271422, NM(4031), SITE(179219)); if (t271423.none()) goto L271420; ({ const Value t271424[] = {Value(false)}; call(t271423, t271422, t271424, uint32_t(1)); }); }); L271420: t271421; });
}
// function 172354
Value w20890(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107503 = c[0]; 
return ({ const Value t272390 = self; ({ const Value t272391[] = {g_107503}; invoke(t272390, NM(82), SITE(180269), t272391, uint32_t(1)); }); });
}
// bestKey 172590
Value w20940(const Call& c) { Globals& G = *now_; (void)c;     Value i_107599 = c[0]; Value t272755 = c[1]; if (t272755.undef()) t272755 = TX(18397); Value list5_107600 = t272755; 
Value m3_107601 = lengthOf(({ const Value t272756[] = {get(G.S36_5584, NM(422), SITE(180604)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t272756, uint32_t(2)); }), SITE(180605));
return ({ Value t272760 = ({ Value t272759 = ({ Value t272757 = add(list5_107600, i_107599); add(t272757, (equal(get(G.S36_5584, NM(1337), SITE(180607)), Value(2.0)) ? TX(2) : add(TX(2801), get(G.S36_5584, NM(1337), SITE(180606))))); }); add(t272759, ((equal(get(G.S36_5584, NM(422), SITE(180609)), Value(2.0)) && !truthy(m3_107601)) ? TX(2) : ({ Value t272758 = add(TX(18398), get(G.S36_5584, NM(422), SITE(180608))); add(t272758, (truthy(m3_107601) ? TX(1393) : TX(2))); }))); }); add(t272760, call(G.under11_5588, undefined, nullptr, uint32_t(0))); });
}
// atLine 173927
Value w21101(const Call& c) { Globals& G = *now_; (void)c;     Value e_107768 = c[0]; 
Value r_107769 = (((equal(get(G.S36_5584, NM(322), SITE(181521)), TX(2787)) || equal(get(G.S36_5584, NM(322), SITE(181522)), TX(38))) && !truthy(({ const Value t273718 = e_107768; ({ const Value t273719[] = {TX(18489)}; invoke(t273718, NM(3550), SITE(181523), t273719, uint32_t(1)); }); }))) ? ({ const Value t273717 = ({ const Value t273716[] = {TX(4753)}; call(G.__5557, undefined, t273716, uint32_t(1)); }); invoke(t273717, NM(11), SITE(181520), nullptr, uint32_t(0)); }) : null);
(void)({ Value t273723 = get(e_107768, NM(22), SITE(181527)); ({ const Value t273722 = ({ const Value t273720 = get(get(e_107768, NM(22), SITE(181524)), NM(4057), SITE(181525)); ({ const Value t273721[] = {regex(TX(18490), "g"), TX(2)}; invoke(t273720, NM(1537), SITE(181526), t273721, uint32_t(2)); }); }); set(t273723, NM(4057), t273722, SITE(181528)); t273722; }); });
if (truthy(({ Value t273725; t273725 = ({ const Value t273726 = r_107769; if (t273726.none()) goto L273724; get(t273726, NM(27), SITE(181529)); }); L273724: t273725; }))) {
{
(void)({ Value t273729 = get(e_107768, NM(22), SITE(181532)); ({ const Value t273728 = add(Value(Jround(num(({ Value t273727 = get(r_107769, NM(12), SITE(181530)); add(t273727, Value((num(get(r_107769, NM(27), SITE(181531))) / 2.0))); })))), TX(8)); set(t273729, NM(12), t273728, SITE(181533)); t273728; }); });
(void)({ const Value t273730 = TX(1442); set(get(e_107768, NM(22), SITE(181534)), NM(13), t273730, SITE(181535)); t273730; });
(void)({ Value t273733 = get(e_107768, NM(22), SITE(181538)); ({ const Value t273732 = add(Value(Jround((({ Value t273731 = global(NM(10), SITE(181536)); (num(t273731) - num(get(r_107769, NM(1870), SITE(181537)))); }) + 1.0))), TX(8)); set(t273733, NM(1870), t273732, SITE(181539)); t273732; }); });
}
}
return undefined;
}
// togAbs 174054
Value w21115(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273813[] = {TX(4853)}; call(G.flip3_5765, undefined, t273813, uint32_t(1)); });
}
// function 174216
Value w21137(const Call& c) { (void)c;     Value n3_107814 = c[0]; Value v_107815 = c[1]; 
return (truthy(({ const Value t273897 = global(NM(154), SITE(181723)); ({ const Value t273898[] = {n3_107814}; invoke(t273897, NM(1467), SITE(181724), t273898, uint32_t(1)); }); })) ? n3_107814 : listed({v_107815, n3_107814}));
}
// display 174254
Value w21165(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_107854 = ({ const Value t274089 = get(get(G.S36_5584, NM(1034), SITE(181933)), NM(84), SITE(181934)); truthy(t274089) ? t274089 : G.SIDE_STD_79; });
return glue({call(G.onScreen_5808, undefined, nullptr, uint32_t(0)), ({ const Value t274090[] = {TX(18563), TX(18564), listed({TX(18565), TX(18566), TX(18567)}), get(get(G.S36_5584, NM(1034), SITE(181935)), NM(865), SITE(181936)), ({ Value t274095 = listed({TX(2), TX(18681), glue({TX(18682), ({ const Value t274093 = ({ const Value t274091 = listed({TX(5079), TX(4902), TX(4965), TX(2669), TX(2672), TX(4988)}); ({ const Value t274092[] = {Value(function(w21166, "", 1, {}, 2))}; invoke(t274091, NM(16), SITE(181937), t274092, uint32_t(1)); }); }); ({ const Value t274094[] = {TX(2680)}; invoke(t274093, NM(17), SITE(181938), t274094, uint32_t(1)); }); }), TX(2801)})}); element(t274095, get(get(G.S36_5584, NM(1034), SITE(181939)), NM(865), SITE(181940))); })}; call(G.ask_5792, undefined, t274090, uint32_t(5)); }), ({ const Value t274096[] = {TX(18683), TX(18684), listed({TX(18567), TX(18685)}), get(get(G.S36_5584, NM(1034), SITE(181941)), NM(107), SITE(181942))}; call(G.ask_5792, undefined, t274096, uint32_t(4)); }), ({ const Value t274097[] = {TX(18686), TX(18687), listed({TX(18631), TX(18677)}), get(get(G.S36_5584, NM(1034), SITE(181943)), NM(64), SITE(181944)), TX(18688)}; call(G.ask_5792, undefined, t274097, uint32_t(5)); }), ({ const Value t274098[] = {TX(18689), TX(18690), listed({TX(18567), TX(18691), TX(18692), TX(18693), TX(18631)}), get(get(G.S36_5584, NM(1034), SITE(181945)), NM(271), SITE(181946)), (truthy(get(get(G.S36_5584, NM(2327), SITE(181947)), NM(271), SITE(181948))) ? TX(2) : TX(18694))}; call(G.ask_5792, undefined, t274098, uint32_t(5)); }), ({ const Value t274099[] = {TX(18695), TX(18696), G.SENSE_266, get(get(G.S36_5584, NM(1034), SITE(181949)), NM(2648), SITE(181950)), ({ Value t274100 = listed({TX(18697), TX(18698), TX(18699), TX(18700)}); element(t274100, get(get(G.S36_5584, NM(1034), SITE(181951)), NM(2648), SITE(181952))); })}; call(G.ask_5792, undefined, t274099, uint32_t(5)); }), (truthy(get(get(G.S36_5584, NM(1034), SITE(181955)), NM(2648), SITE(181956))) ? ({ const Value t274103 = ({ const Value t274101 = listed({TX(1111), TX(6457)}); ({ const Value t274102[] = {Value(function(w21167, "", 1, {}, 2))}; invoke(t274101, NM(16), SITE(181953), t274102, uint32_t(1)); }); }); ({ const Value t274104[] = {TX(2)}; invoke(t274103, NM(17), SITE(181954), t274104, uint32_t(1)); }); }) : TX(2)), ({ const Value t274105[] = {TX(18701), TX(18702), listed({TX(18631), TX(18703), TX(18657)}), get(get(G.S36_5584, NM(1034), SITE(181957)), NM(2367), SITE(181958)), ({ Value t274106 = listed({TX(18704), TX(18705), TX(18706)}); element(t274106, get(get(G.S36_5584, NM(1034), SITE(181959)), NM(2367), SITE(181960))); })}; call(G.ask_5792, undefined, t274105, uint32_t(5)); }), (truthy(get(get(G.S36_5584, NM(1034), SITE(181964)), NM(107), SITE(181965))) ? TX(2) : ({ const Value t274107[] = {TX(18707), TX(18708), ({ Arr* t274108 = array(2); t274108->push(TX(18709)); spread(t274108, ({ const Value t274109 = G.EXTRA_138; ({ const Value t274110[] = {Value(function(w21168, "", 1, {}, 2))}; invoke(t274109, NM(16), SITE(181961), t274110, uint32_t(1)); }); })); Value{t274108}; }), get(get(G.S36_5584, NM(1034), SITE(181962)), NM(2054), SITE(181963))}; call(G.ask_5792, undefined, t274107, uint32_t(4)); })), TX(18710), lengthOf(sd_107854, SITE(181966)), TX(18711), ({ const Value t274115 = ({ const Value t274113 = ({ const Value t274111 = global(NM(50), SITE(181967)); ({ const Value t274112[] = {G.SIDE_78}; invoke(t274111, NM(51), SITE(181968), t274112, uint32_t(1)); }); }); ({ const Value t274114[] = {Value(function(w21169, "", 1, {sd_107854}, 2))}; invoke(t274113, NM(16), SITE(181969), t274114, uint32_t(1)); }); }); ({ const Value t274116[] = {TX(2)}; invoke(t274115, NM(17), SITE(181970), t274116, uint32_t(1)); }); }), TX(18712), (truthy(get(get(G.S36_5584, NM(1034), SITE(181971)), NM(84), SITE(181972))) ? TX(18713) : TX(2)), ({ const Value t274117[] = {TX(18714), TX(18715), listed({TX(18631), TX(18677)}), get(get(G.S36_5584, NM(1034), SITE(181973)), NM(4059), SITE(181974)), TX(18716)}; call(G.ask_5792, undefined, t274117, uint32_t(5)); })});
}
// seen 174966
Value w21321(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t274888; t274888 = ({ const Value t274889 = get(G.rum_5853, NM(3527), SITE(182609)); if (t274889.none()) goto L274887; ({ const Value t274890[] = {TX(4627)}; invoke(t274889, NM(2586), SITE(182610), t274890, uint32_t(1)); }); }); L274887: t274888; });
}
 catch (Thrown& t274886) { (void)t274886; 
} }
(void)f6078();
if (equal(G.sheet9_5780, TX(18510))) {
(void)f6061(G.sheet9_5780, Value(true));
}
if (!truthy(get(G.pad2_5854, NM(101), SITE(182611)))) {
(void)({ const Value t274891[] = {null}; call(G.point_5845, undefined, t274891, uint32_t(1)); });
}
return undefined;
}
// go3 175860
Value w21393(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5889 = false);
if ((!truthy(G.m2_5887) || ({ Value t275124 = G.open10_5888; less(t275124, Value(G.MOST17_5892), 1); }))) {
return undefined;
}
Value more7_108079 = Value(false);
{ try {
(void)(more7_108079 = ({ const Value t275126 = G.m2_5887; ({ const Value t275127[] = {Value(12.0), Value(4.0)}; invoke(t275126, NM(397), SITE(182881), t275127, uint32_t(2)); }); }));
}
 catch (Thrown& t275125) { (void)t275125; Value e_108080 = t275125.v;
(void)({ const Value t275128[] = {listed({listed({TX(13385), ({ Value t275132 = add(get(e_108080, NM(2598), SITE(182883)), TX(197)); add(t275132, ({ const Value t275130 = ({ const Value t275129 = get(e_108080, NM(1492), SITE(182884)); truthy(t275129) ? t275129 : TX(2); }); ({ const Value t275131[] = {Value(0.0), Value(500.0)}; invoke(t275130, NM(211), SITE(182885), t275131, uint32_t(2)); }); })); })})})}; call(global(NM(2586), SITE(182882)), undefined, t275128, uint32_t(1)); });
} }
(void)call(G.send_5894, undefined, nullptr, uint32_t(0));
if (truthy(more7_108079)) {
(void)call(G.wake5_5896, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 175939
Value w21400(const Call& c) { (void)c;     Value r_108093 = c[0]; 
return ({ const Value t275188[] = {r_108093, Value(0.0)}; call(global(NM(1030), SITE(182955)), undefined, t275188, uint32_t(2)); });
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f37, "townfolk.js:36 at14"},
{(const void*)f65, "trains.js:18 metroAt"},
{(const void*)w150, "germanykit.js:31 lamps"},
{(const void*)w207, "germanyview.js:120 function"},
{(const void*)w256, "window.js:7 goods"},
{(const void*)f304, "road.js:55 build9"}, {(const void*)w304, "road.js:55 build9"},
{(const void*)w360, "road.js:161 function"},
{(const void*)w600, "figure.js:211 stick"},
{(const void*)w645, "figure.js:215 sack"},
{(const void*)f699, "fauna.js:283 leg3"},
{(const void*)w870, "restplace.js:47 function"},
{(const void*)w889, "restplace.js:80 function"},
{(const void*)w952, "stationlocal.js:80 function"},
{(const void*)w1013, "stationlocal.js:121 function"},
{(const void*)w1023, "stationlocal.js:123 function"},
{(const void*)g1026, "stationlocal.js:125 function"}, {(const void*)w1026, "stationlocal.js:125 function"},
{(const void*)w1111, "stationwild.js:18 function"},
{(const void*)g1207, "stationwild.js:57 function"}, {(const void*)w1207, "stationwild.js:57 function"},
{(const void*)w1234, "stationwild.js:64 function"},
{(const void*)g1288, "stationrest.js:62 function"}, {(const void*)w1288, "stationrest.js:62 function"},
{(const void*)f1468, "stationway.js:28 T4"},
{(const void*)f1550, "paint.js:104 picture"},
{(const void*)f1581, "carart.js:1217 windows"},
{(const void*)f1635, "carart.js:1354 pen7"},
{(const void*)f1683, "carart.js:1439 dots2"},
{(const void*)f1725, "clouds.js:179 heaven"},
{(const void*)w1781, "shopwrecks.js:42 function"},
{(const void*)f1800, "roadcut.js:21 shape11"},
{(const void*)w1901, "roadpaint.js:75 function"},
{(const void*)w1912, "roadpaint.js:82 function"},
{(const void*)f1978, "roadview.js:219 R3"},
{(const void*)w2179, "roadview.js:678 function"},
{(const void*)w2272, "roadview.js:271 function"},
{(const void*)w2328, "roadview.js:756 function"},
{(const void*)w2366, "alpsvillage.js:35 function"},
{(const void*)f2411, "nevadaview.js:102 low_"},
{(const void*)f2494, "nevadaland.js:108 r"},
{(const void*)w2538, "nevadaland.js:181 function"},
{(const void*)f2554, "nevadasights.js:168 haul"},
{(const void*)w2567, "nevadacity.js:133 function"},
{(const void*)f2582, "nevadacity.js:159 rail"},
{(const void*)w2623, "africalittles.js:106 function"},
{(const void*)f2635, "africaview.js:95 fronts6"}, {(const void*)w2635, "africaview.js:95 fronts6"},
{(const void*)f2759, "asiaview.js:162 ok2"},
{(const void*)w2873, "africaplaces.js:108 function"},
{(const void*)w2920, "floridaview.js:305 function"},
{(const void*)w2941, "floridaview.js:346 function"},
{(const void*)w3110, "mooncity.js:110 function"},
{(const void*)w3114, "mooncity.js:111 look"},
{(const void*)w3124, "mooncity.js:117 function"},
{(const void*)f3256, "moonsky.js:64 squeeze2"},
{(const void*)f3342, "dreamview.js:52 el2"},
{(const void*)f3394, "japankit.js:156 till2"},
{(const void*)f3443, "japantokyo.js:81 baybridge"},
{(const void*)f3509, "japantokyo.js:192 ok2"},
{(const void*)w3527, "japantokyo.js:217 function"},
{(const void*)f3541, "japantokyo.js:234 landmark2"},
{(const void*)f3594, "japansights.js:66 cardealer"}, {(const void*)w3594, "japansights.js:66 cardealer"},
{(const void*)f3617, "japanplaces.js:11 koinobori"},
{(const void*)f3805, "fans.js:31 h4"},
{(const void*)w3893, "mend.js:26 function"},
{(const void*)w3946, "form3.js:69 function"},
{(const void*)f3965, "form3.js:137 uv"}, {(const void*)w3965, "form3.js:137 uv"},
{(const void*)w3980, "form3.js:150 round13"},
{(const void*)f4048, "form3.js:172 spread2"},
{(const void*)w4136, "storypeople.js:16 function"},
{(const void*)w4227, "meet.js:127 function"},
{(const void*)f4425, "solid.js:61 W8"}, {(const void*)w4425, "solid.js:61 W8"},
{(const void*)f4504, "solid.js:103 Q2"},
{(const void*)f4513, "solid.js:120 ink2"},
{(const void*)w4522, "solid.js:131 function"},
{(const void*)w4540, "solid.js:145 top"},
{(const void*)w4643, "rows.js:9 function"},
{(const void*)f4664, "rear.js:19 rearOf"},
{(const void*)f4665, "rear.js:23 line8"},
{(const void*)w4699, "fork.js:14 function"},
{(const void*)w4724, "crash.js:131 function"},
{(const void*)w4836, "builder.js:105 function"},
{(const void*)f4869, "builder.js:16 dreamFor"},
{(const void*)f5004, "career.js:349 roadJob"},
{(const void*)w5277, "shoprudy.js:39 function"},
{(const void*)f5481, "shophome.js:15 put6"},
{(const void*)w5502, "shophome.js:56 function"},
{(const void*)w5592, "shopshed.js:143 view"},
{(const void*)w5609, "shopshed.js:171 at"},
{(const void*)f5648, "shopshed.js:223 x"},
{(const void*)w5766, "shopacts.js:23 function"},
{(const void*)w5871, "shopvoice.js:19 function"},
{(const void*)w5894, "shopdeal.js:66 at"},
{(const void*)w5900, "shopdeal.js:77 function"},
{(const void*)w5942, "shopbig.js:33 function"},
{(const void*)f6025, "main.js:94 sets"}, {(const void*)w6025, "main.js:94 sets"},
{(const void*)w6111, "clocks.js:1 PANELS"},
{(const void*)w6142, "draw.js:39 function"},
{(const void*)w6198, "draw.js:184 function"},
{(const void*)f6205, "draw.js:187 at14"},
{(const void*)w6213, "draw.js:196 wear"},
{(const void*)w6281, "dials2.js:52 max"},
{(const void*)w6313, "dials2.js:145 live"},
{(const void*)w6345, "dials2.js:224 max"},
{(const void*)f6394, "dials2.js:348 T4"},
{(const void*)w6418, "dials2.js:400 live"},
{(const void*)w6470, "dials.js:66 function"},
{(const void*)w6499, "dials.js:111 zone"},
{(const void*)w6501, "dials.js:117 every"},
{(const void*)w6529, "dials.js:147 bowl"},
{(const void*)w6569, "dials.js:229 live"},
{(const void*)w6578, "dials.js:265 back"},
{(const void*)w6724, "dials.js:516 function"},
{(const void*)w6916, "report.js:36 look7"},
{(const void*)w6943, "ready.js:16 off"},
{(const void*)w7082, "germanykit.js:41 run"},
{(const void*)f7187, "germanyview.js:91 hi"},
{(const void*)w7236, "germanydom.js:10 arches"},
{(const void*)w7414, "germanysights.js:33 function"},
{(const void*)w7427, "germanysights.js:69 function"},
{(const void*)w7445, "germanysights.js:99 solarfield"},
{(const void*)w7588, "germanyregions.js:48 species"},
{(const void*)w7641, "germanylittles.js:89 tourgroup"},
{(const void*)w7655, "germanylittles.js:105 bonfire"},
{(const void*)w7773, "roadfast.js:9 constructor"},
{(const void*)w7808, "roadfast.js:75 hear"},
{(const void*)w7883, "roadroom.js:14 feel"},
{(const void*)w7939, "roadhand.js:63 gone"},
{(const void*)w7989, "traffic.js:26 function"},
{(const void*)w8019, "traffic.js:116 third"},
{(const void*)w8093, "figure.js:63 trumpet"},
{(const void*)w8111, "figure.js:81 hold"},
{(const void*)w8131, "figure.js:101 cradle"},
{(const void*)w8167, "figure.js:138 listen"},
{(const void*)w8215, "wildkin.js:139 hare"},
{(const void*)w8278, "roadside.js:99 free_"},
{(const void*)w8442, "stationlocal.js:26 function"},
{(const void*)w8458, "stationwild.js:5 group2"},
{(const void*)g8540, "stationplays.js:105 function"}, {(const void*)w8540, "stationplays.js:105 function"},
{(const void*)w8555, "stationplays.js:112 when"},
{(const void*)w8715, "stationlife.js:199 lane"},
{(const void*)w8726, "stationlife.js:209 function"},
{(const void*)w8748, "stationlife.js:232 clothes"},
{(const void*)w8767, "stationlife.js:255 tripod"},
{(const void*)w8772, "stationlife.js:259 dirt"},
{(const void*)w8803, "stationlife.js:263 wheelchair"},
{(const void*)w8821, "stationlife.js:266 flag"},
{(const void*)w8845, "africabeasts.js:9 dots"},
{(const void*)w9025, "shopwrecks.js:1 packed"},
{(const void*)w9089, "shopthings.js:1 vice"},
{(const void*)w9204, "cloudpaint.js:19 wo"},
{(const void*)w9237, "cloudpaint.js:157 fog"},
{(const void*)w9304, "weather.js:76 function"},
{(const void*)w9349, "wild.js:30 paint"},
{(const void*)w9422, "weatherview.js:5 pass"},
{(const void*)w9428, "weatherview.js:32 begin"},
{(const void*)w9453, "weatherview.js:83 function"},
{(const void*)w9538, "shopthings.js:95 function"},
{(const void*)w9619, "shopwrecks.js:78 blown"},
{(const void*)w9677, "roadpaint.js:6 clamp11"},
{(const void*)w9678, "roadpaint.js:8 path2"},
{(const void*)w9715, "light.js:154 window_"},
{(const void*)w9820, "alpssights.js:29 villa"},
{(const void*)w9844, "alpssights.js:65 function"},
{(const void*)w9955, "alpsland.js:32 has"},
{(const void*)w10036, "alpslittles.js:51 milkbench"},
{(const void*)w10186, "nevadaview.js:249 cowboy"},
{(const void*)w10336, "nevadaregions.js:14 function"},
{(const void*)w10456, "nevadasights.js:94 pylonline"},
{(const void*)w10532, "nevadalittles.js:14 manAt"},
{(const void*)w10555, "nevadalittles.js:40 sunkcar"},
{(const void*)w10620, "nevadalittles.js:126 bearbin"},
{(const void*)w10626, "nevadalittles.js:131 jetwatchers"},
{(const void*)w10650, "nevadalittles.js:159 bison"},
{(const void*)f10694, "nevadacity.js:31 sh3"},
{(const void*)f10699, "nevadacity.js:51 leg3"},
{(const void*)w10903, "africalittles.js:67 donkeycart"},
{(const void*)w10982, "africaview.js:44 function"},
{(const void*)w11187, "asiaview.js:53 reed"},
{(const void*)w11213, "asiaview.js:230 function"},
{(const void*)f11219, "asiaview.js:239 tw"},
{(const void*)w11266, "asiaview.js:325 monks"},
{(const void*)w11287, "asiaview.js:362 fishdry"},
{(const void*)w11404, "asiaplaces.js:235 oxcart"},
{(const void*)w11425, "africaplaces.js:7 flip"},
{(const void*)w11429, "africaplaces.js:11 date"},
{(const void*)w11460, "africaplaces.js:134 function"},
{(const void*)w11463, "africaplaces.js:138 function"},
{(const void*)w11504, "africaplaces.js:182 function"},
{(const void*)w11550, "africa.js:8 function"},
{(const void*)w11620, "asiabazaar.js:9 function"},
{(const void*)w11650, "asiabazaar.js:35 bikes"},
{(const void*)w11736, "floridaview.js:12 begin"},
{(const void*)w11742, "floridaview.js:15 walk"},
{(const void*)w11868, "floridaview.js:247 photographer"},
{(const void*)f12011, "floridaplaces.js:197 ring6"},
{(const void*)w12145, "florida.js:5 fair3"},
{(const void*)w12168, "florida.js:51 function"},
{(const void*)w12282, "moonstamp.js:62 twin"},
{(const void*)w12309, "moontown.js:14 win2"},
{(const void*)w12327, "moontown.js:45 garden"},
{(const void*)w12412, "mooncity.js:15 roof"},
{(const void*)w12494, "moonlockview.js:22 gauge"},
{(const void*)w12536, "moonsights.js:11 function"},
{(const void*)w12643, "dreamview.js:141 stroll"},
{(const void*)w12700, "japankit.js:16 yukata"},
{(const void*)w12730, "japankit.js:82 chochin"},
{(const void*)w12888, "japanplaces.js:51 laketorii"},
{(const void*)w12909, "japanplaces.js:74 function"},
{(const void*)w12935, "japanroad.js:3 plain6"},
{(const void*)w13057, "japanlittles.js:139 nanohana"},
{(const void*)w13064, "japanlittles.js:145 snowman"},
{(const void*)w13067, "japanlittles.js:148 shovellers"},
{(const void*)w13108, "japan.js:8 ribs2"},
{(const void*)w13122, "japan.js:32 alp"},
{(const void*)w13223, "rails.js:13 line"},
{(const void*)w13228, "rails.js:19 function"},
{(const void*)f13240, "rails.js:30 W8"},
{(const void*)f13544, "moon.js:45 F6"}, {(const void*)w13544, "moon.js:45 F6"},
{(const void*)w13576, "moon.js:74 function"},
{(const void*)w13583, "moon.js:74 function"},
{(const void*)w13670, "moon.js:152 function"},
{(const void*)w13702, "moon.js:158 function"},
{(const void*)w13984, "scene.js:94 leafy"},
{(const void*)w14027, "scene.js:117 function"},
{(const void*)w14088, "scene.js:166 function"},
{(const void*)w14170, "scene.js:252 function"},
{(const void*)w14289, "pen.js:43 function"},
{(const void*)f14293, "pen.js:46 e"},
{(const void*)w14320, "traffic.js:14 sec"},
{(const void*)w14359, "traffic.js:113 function"},
{(const void*)w14386, "traffic.js:173 back"},
{(const void*)w14467, "traffic.js:294 function"},
{(const void*)w14523, "traffic.js:415 back"},
{(const void*)w14579, "traffic.js:503 first"},
{(const void*)w14596, "traffic.js:534 leg"},
{(const void*)w14664, "traffic.js:649 back"},
{(const void*)w14666, "traffic.js:650 nose"},
{(const void*)w14678, "traffic.js:663 back"},
{(const void*)w14728, "eight.js:202 dash"},
{(const void*)w14790, "young.js:13 function"},
{(const void*)w14857, "young.js:495 rear"},
{(const void*)w14906, "street.js:73 front"},
{(const void*)w14966, "icons.js:6 rr"},
{(const void*)w15013, "icons.js:432 dash"},
{(const void*)w15113, "cars2.js:138 draw"},
{(const void*)w15186, "hoods.js:20 function"},
{(const void*)w15304, "out.js:56 function"},
{(const void*)w15435, "moonview.js:70 at"},
{(const void*)f15445, "moonview.js:89 quad2"},
{(const void*)w15449, "moonview.js:96 function"},
{(const void*)w15531, "fall.js:38 draw"},
{(const void*)w15667, "room.js:27 high"},
{(const void*)w15675, "room.js:34 box"},
{(const void*)w15742, "eight.js:73 door"},
{(const void*)w15783, "cars2.js:38 door"},
{(const void*)w15836, "cab.js:72 function"},
{(const void*)w15933, "scene.js:180 hold"},
{(const void*)w16016, "scene.js:544 sail"},
{(const void*)w16017, "scene.js:553 car"},
{(const void*)w16041, "scene.js:614 arms"},
{(const void*)w16083, "crash.js:42 outside"},
{(const void*)w16130, "ride.js:27 showing"},
{(const void*)w16155, "strip.js:4 ease11"},
{(const void*)w16215, "order.js:15 function"},
{(const void*)w16242, "names.js:4 clean2"},
{(const void*)f16399, "crowd.js:271 F6"},
{(const void*)w16453, "surroundlife.js:41 function"},
{(const void*)w16494, "surroundlife.js:85 function"},
{(const void*)w16550, "surroundlife.js:144 function"},
{(const void*)w16653, "surround.js:42 function"},
{(const void*)w16713, "surround.js:104 function"},
{(const void*)w16770, "surround.js:162 function"},
{(const void*)w16778, "surround.js:164 function"},
{(const void*)w16802, "surround.js:189 near_"},
{(const void*)w16829, "surround.js:231 function"},
{(const void*)w16867, "surround.js:293 function"},
{(const void*)w16876, "station.js:37 function"},
{(const void*)w16898, "station.js:85 function"},
{(const void*)w17011, "announcer.js:24 keep"},
{(const void*)w17105, "announcer.js:113 function"},
{(const void*)w17292, "venue.js:157 function"},
{(const void*)w17337, "echo.js:8 deep3"},
{(const void*)w17402, "tour.js:79 clad"},
{(const void*)w17479, "tilt.js:11 reset"},
{(const void*)w17555, "story.js:24 told2"},
{(const void*)w17640, "story.js:184 tease"},
{(const void*)w17704, "story.js:291 then"},
{(const void*)w17729, "story.js:335 log"},
{(const void*)w17777, "story.js:418 title"},
{(const void*)w17857, "career.js:79 useNames"},
{(const void*)w18080, "career.js:501 title"},
{(const void*)w18086, "career.js:501 function"},
{(const void*)w18158, "career.js:591 function"},
{(const void*)w18174, "career.js:609 function"},
{(const void*)w18212, "career.js:647 net3"},
{(const void*)w18275, "career.js:950 go"},
{(const void*)w18288, "career.js:966 function"},
{(const void*)w18292, "career.js:966 function"},
{(const void*)w18345, "career.js:1009 function"},
{(const void*)w18441, "careerrun.js:19 run"},
{(const void*)w18489, "careerrun.js:114 function"},
{(const void*)w18531, "shoprudy.js:69 function"},
{(const void*)w18628, "shopollie.js:1 HALF"},
{(const void*)w18730, "shopollie.js:107 function"},
{(const void*)w18743, "shopollie.js:111 function"},
{(const void*)w18746, "shopollie.js:115 block5"},
{(const void*)w18791, "shopollie.js:181 function"},
{(const void*)w18813, "shopollie.js:188 function"},
{(const void*)w18859, "shopdrive.js:1 mixc"},
{(const void*)w19129, "shopshed.js:111 play"},
{(const void*)w19274, "shoplife.js:36 function"},
{(const void*)w19345, "shoplife.js:81 story2"},
{(const void*)w19348, "shopvoice.js:29 tone2"},
{(const void*)w19389, "shopsound.js:30 function"},
{(const void*)w19439, "shop.js:39 function"},
{(const void*)w19622, "shopdeal.js:107 sold"},
{(const void*)w19724, "firstplaces.js:74 function"},
{(const void*)w19831, "firstevening.js:96 place"},
{(const void*)w19878, "firstevening.js:176 function"},
{(const void*)w20091, "weekcard.js:110 back"},
{(const void*)w20196, "weekcard.js:178 function"},
{(const void*)f20221, "weekcard.js:192 front6"}, {(const void*)w20221, "weekcard.js:192 front6"},
{(const void*)w20274, "storyart.js:38 drops"},
{(const void*)w20375, "storyart.js:110 live"},
{(const void*)w20630, "storyart.js:225 counter"},
{(const void*)w20641, "storyart.js:228 what"},
{(const void*)w20733, "careerview.js:71 closed"},
{(const void*)w20755, "careerview.js:105 function"},
{(const void*)w20890, "careerview.js:252 function"},
{(const void*)w20940, "main.js:41 bestKey"},
{(const void*)w21101, "main.js:305 atLine"},
{(const void*)w21115, "main.js:323 togAbs"},
{(const void*)w21137, "main.js:353 function"},
{(const void*)w21165, "main.js:375 display"},
{(const void*)w21321, "main.js:500 seen"},
{(const void*)w21393, "makerwork.js:4 go3"},
{(const void*)w21400, "dyno.worker.js:8 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
