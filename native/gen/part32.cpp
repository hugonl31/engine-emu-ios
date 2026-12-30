#include "game.hpp"
// function 8589
Value w16(const Call& c) { (void)c;   const Value seed2_7133 = c.fn->held_()[0]; const Value id_7134 = c.fn->held_()[1]; const Value top2_7129 = c.fn->held_()[2]; const Value L3_7135 = c.fn->held_()[3]; const Value out10_7137 = c.fn->held_()[4]; const Value land_7130 = c.fn->held_()[5];  Value q2_7140 = c[0]; Value i_7141 = c[1]; 
Value end_7143 = ({ const Value t193 = ({ Value t191; t191 = ({ const Value t192 = element(top2_7129, add(i_7141, Value(1.0))); if (t192.none()) goto L190; get(t192, NM(7), SITE(116)); }); L190: t191; }); !t193.none() ? t193 : L3_7135; });
if (((!equal(get(q2_7140, NM(64), SITE(117)), TX(29)) && !equal(get(q2_7140, NM(64), SITE(118)), TX(30))) && !equal(get(q2_7140, NM(64), SITE(119)), TX(31)))) {
{
(void)({ const Value t194 = out10_7137; ({ const Value t195[] = {q2_7140}; invoke(t194, NM(2), SITE(120), t195, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7144 = (equal(get(q2_7140, NM(64), SITE(126)), TX(30)) ? listed({listed({TX(32), ({ const Value t196 = get(land_7130, NM(68), SITE(121)); !t196.none() ? t196 : Value((equal(get(land_7130, NM(49), SITE(124)), TX(35)) ? 0.6 : (equal(get(land_7130, NM(49), SITE(123)), TX(34)) ? 0.5 : (equal(get(land_7130, NM(49), SITE(122)), TX(33)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7140, NM(64), SITE(125)), TX(29)) ? listed({listed({TX(36), Value(0.3)})}) : listed({listed({TX(37), Value(0.4)}), listed({TX(38), Value(0.3)}), listed({TX(39), Value(0.3)})})));
Value u_7145 = f17(0.0, seed2_7133, id_7134, i_7141); Value made4_7146 = (equal(get(q2_7140, NM(64), SITE(127)), TX(30)) ? TX(30) : TX(29));
for (Walk t197(all6_7144); t197.next();) { const Value t198 = listOf(t197.now()); Value k_7148 = element(t198, 0.0); Value p_7149 = element(t198, 1.0);
if (less((u_7145 = Value((num(u_7145) - num(p_7149)))), Value(0.0), 0)) {
{
(void)(made4_7146 = k_7148);
break;
}
}
}
(void)({ const Value t199 = out10_7137; ({ const Value t200[] = {({ Obj* t201 = object(3); copyInto(t201, q2_7140); t201->put(NM(66), made4_7146); t201->put(NM(65), ({ Value t202 = get(q2_7140, NM(65), SITE(128)); add(t202, Value((equal(made4_7146, TX(32)) ? 0.15 : (equal(made4_7146, TX(36)) ? (-0.08) : 0.0)))); })); Value{t201}; })}; invoke(t199, NM(2), SITE(129), t200, uint32_t(1)); }); });
if (equal(get(q2_7140, NM(64), SITE(130)), TX(29))) {
{ Value x_7150 = ({ Value t204 = add(get(q2_7140, NM(7), SITE(131)), Value(1200.0)); add(t204, Value((2500.0 * num(f17(1.0, seed2_7133, id_7134, i_7141))))); }); double k_7151 = 0.0;
for (; ({ Value t205 = x_7150; less(t205, Value((num(end_7143) - 900.0)), 0); }); (k_7151 = (k_7151 + 1.0))) {
{
double len2_7152 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7151)), seed2_7133, id_7134, i_7141))));
if (less(f17((11.0 + (2.0 * k_7151)), seed2_7133, id_7134, i_7141), Value(0.45), 0)) {
(void)({ const Value t206 = out10_7137; ({ const Value t207[] = {made(SHAPE(1), {x_7150, TX(29), Value(0.14), TX(36)}), ({ Obj* t208 = object(5); t208->put(NM(7), add(x_7150, Value(len2_7152))); copyInto(t208, q2_7140); t208->put(NM(7), add(x_7150, Value(len2_7152))); t208->put(NM(66), made4_7146); t208->put(NM(65), get(q2_7140, NM(65), SITE(132))); Value{t208}; })}; invoke(t206, NM(2), SITE(133), t207, uint32_t(2)); }); });
}
(void)(x_7150 = ({ Value t209 = x_7150; add(t209, Value(((len2_7152 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7151)), seed2_7133, id_7134, i_7141)))))); }));
}
} }
}
return undefined;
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
// ink 15074
Value f258(Value q2_9119, double up6_9120, Value K_9095, Value L3_9104, double on13_9106) { if (missing(up6_9120)) up6_9120 = 0.7; 
return ({ const Value t3675 = K_9095; ({ const Value t3676[] = {({ const Value t3677 = K_9095; ({ const Value t3678[] = {({ const Value t3679 = L3_9104; ({ const Value t3680[] = {({ const Value t3681 = q2_9119; ({ const Value t3682[] = {Value(function(w259, "", 2, {}, 2))}; invoke(t3681, NM(16), SITE(2323), t3682, uint32_t(1)); }); })}; invoke(t3679, NM(267), SITE(2324), t3680, uint32_t(1)); }); }), ({ const Value t3683 = q2_9119; ({ const Value t3684[] = {Value(function(w260, "", 2, {Value(up6_9120)}, 2))}; invoke(t3683, NM(16), SITE(2325), t3684, uint32_t(1)); }); }), Value(on13_9106)}; invoke(t3677, NM(234), SITE(2326), t3678, uint32_t(3)); }); })}; invoke(t3675, NM(233), SITE(2327), t3676, uint32_t(1)); }); });
}
// near13 19045
Value f374(Value id_9841, Box* N8_9444, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
double j_9842 = std::floor((num(id_9841) / num(N8_9444->v))); double i_9843 = (num(id_9841) - (j_9842 * num(N8_9444->v))); Value l_9844 = f368(Value(j_9842), journeys9_9436, JOURNEYS_9430, seed2_9426);
return (((i_9843 < 0.0) || less(Value(i_9843), lengthOf(l_9844, SITE(3183)), 3)) ? null : element(l_9844, i_9843));
}
// code 19071
Value f390(Value t_9879) { 
return ({ const Value t5109 = ({ Arr* t5108 = array(1); spread(t5108, t_9879); Value{t5108}; }); ({ const Value t5110[] = {Value(function(w391, "", 2, {}, 2)), Value(7.0)}; invoke(t5109, NM(498), SITE(3230), t5110, uint32_t(2)); }); });
}
// laneEnds 19510
Value f413(Value a2_9946, Value b_9947, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* land_9428, Box* REG_9429) { 
Value out10_9948 = Value(array());
Box* c2_9949 = box(f405(a2_9946, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
{ double n3_9950 = 0.0;
for (; truthy(({ const bool t5206 = (n3_9950 < 9.0); !t5206 ? Value(t5206) : c2_9949->v; })); (n3_9950 = (n3_9950 + 1.0))) {
{
Value l_9951 = ({ const Value t5208 = c2_9949->v; Value t5207 = get(t5208, NM(503), SITE(3325)); if (!truthy(t5207)) { t5207 = ({ const Value t5209 = Value(function(w414, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9949), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2)); call(t5209, undefined, nullptr, uint32_t(0)); }); set(t5208, NM(503), t5207, SITE(3326)); } t5207; });
for (Walk t5210(l_9951); t5210.next();) { Value q2_9961 = t5210.now();
if ((less(get(q2_9961, NM(77), SITE(3327)), a2_9946, 3) && less(get(q2_9961, NM(77), SITE(3328)), b_9947, 2))) {
(void)({ const Value t5211 = out10_9948; ({ const Value t5212[] = {q2_9961}; invoke(t5211, NM(2), SITE(3329), t5212, uint32_t(1)); }); });
}
}
if (less(get(c2_9949->v, NM(75), SITE(3330)), b_9947, 3)) {
break;
}
(void)(c2_9949->v = f405(add(get(c2_9949->v, NM(75), SITE(3331)), Value(1.0)), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
}
} }
return out10_9948;
}
Value w413(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f413(c[0], c[1], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429)); }
// dipped 24781
double f519(double a2_10755, double b_10756, double v_10757, Value gap3_10758) { Globals& G = *now_; if (missing(gap3_10758)) gap3_10758 = Value(0.55); 
if ((a2_10755 < 0.1)) {
return 0.0;
}
double c2_10759 = (b_10756 - (0.05 * a2_10755)); Value w_10760 = add(add(gap3_10758, Value(0.55)), Value((((c2_10759 > 0.0) ? 0.2 : 0.15) * a2_10755))); Value k_10761 = add(add(gap3_10758, Value(1.3)), Value((0.42 * a2_10755))); double e_10762 = ({ double t6985 = (0.76 * std::exp((((-c2_10759) * c2_10759) / (num(w_10760) * num(w_10760))))); (t6985 + (0.24 * std::exp((((-b_10756) * b_10756) / (num(k_10761) * num(k_10761)))))); }); double u_10763 = ((v_10757 + (0.01 * a2_10755)) - (0.1 * num(({ const Value t6986[] = {Value((b_10756 - (0.02 * a2_10755))), Value(0.0), Value((0.1 * a2_10755))}; call(G.clamp4_222, undefined, t6986, uint32_t(3)); }))));
return ({ double t6993 = ({ double t6991 = (e_10762 * ({ double t6989 = (0.64 * num(({ const Value t6987[] = {Value(a2_10755), Value(0.0), Value(2.2)}; call(G.ease_225, undefined, t6987, uint32_t(3)); }))); (t6989 + (0.36 * num(({ const Value t6988[] = {Value(a2_10755), Value(3.0), Value(15.0)}; call(G.ease_225, undefined, t6988, uint32_t(3)); })))); })); (t6991 * std::exp(((-Jmax(0.0, (a2_10755 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6990[] = {Value((b_10756 / a2_10755)), Value(0.0), Value(0.1)}; call(G.ease_225, undefined, t6990, uint32_t(3)); }))))))); }); (t6993 * (1.0 - num(({ const Value t6992[] = {Value(u_10763), Value((-0.03)), Value((0.12 + (0.012 * a2_10755)))}; call(G.ease_225, undefined, t6992, uint32_t(3)); })))); });
}
// at14 24801
double f522(double u_10796, Value e_10771, Value f3_10772, Value Z6_10770) { 
return ({ double t7067 = (num(e_10771) * num(f3_10772)); (t7067 * ({ double t7066 = (1.0 / num(add(Z6_10770, Value(u_10796)))); (t7066 - (1.0 / num(Z6_10770))); })); });
}
// sticks 25768
Value w598(const Call& c) { (void)c;   const Value L3_10979 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
const Value t7939 = listOf(L3_10979); Value a2_11030 = element(t7939, 0.0); Value b_11031 = element(t7939, 1.0);
(void)({ Value t7941 = listed({listed({Value((num(x_10991) - 0.02)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.1)), Value(0.02)})}); f556(t7941, 0.024, ({ const Value t7940[] = {TX(379)}; call(tint4_10983, undefined, t7940, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7943 = listed({listed({Value((num(a2_11030) - 0.02)), add(b_11031, Value(0.06))}), listed({add(a2_11030, Value(0.08)), Value(0.02)})}); f556(t7943, 0.024, ({ const Value t7942[] = {TX(379)}; call(tint4_10983, undefined, t7942, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// function 28108
Value w720(const Call& c) { (void)c;   const Value base10_11652 = c.fn->held_()[0]; Box* c2_11642 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_11676 = c.fn->held_()[2]; const Value fine_11655 = c.fn->held_()[3]; const double walks2_11648 = num(c.fn->held_()[4]);   
(void)({ const Value t10831 = base10_11652; set(c2_11642->v, NM(25), t10831, SITE(6942)); t10831; });
(void)({ const Value t10832 = c2_11642->v; ({ const Value t10833[] = {body3_11676}; invoke(t10832, NM(161), SITE(6943), t10833, uint32_t(1)); }); });
if (truthy(fine_11655)) {
{
Value g_11724 = ({ const Value t10834 = c2_11642->v; ({ const Value t10835[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_11648) ? 0.24 : 0.0))}; invoke(t10834, NM(265), SITE(6944), t10835, uint32_t(4)); }); });
(void)({ const Value t10836 = g_11724; ({ const Value t10837[] = {Value(0.0), TX(582)}; invoke(t10836, NM(43), SITE(6945), t10837, uint32_t(2)); }); });
(void)({ const Value t10838 = g_11724; ({ const Value t10839[] = {Value(0.4), TX(500)}; invoke(t10838, NM(43), SITE(6946), t10839, uint32_t(2)); }); });
(void)({ const Value t10840 = g_11724; ({ const Value t10841[] = {Value(1.0), TX(583)}; invoke(t10840, NM(43), SITE(6947), t10841, uint32_t(2)); }); });
(void)({ const Value t10842 = g_11724; set(c2_11642->v, NM(25), t10842, SITE(6948)); t10842; });
(void)({ const Value t10843 = c2_11642->v; ({ const Value t10844[] = {body3_11676}; invoke(t10843, NM(161), SITE(6949), t10844, uint32_t(1)); }); });
}
}
return undefined;
}
// ear 28596
Value f734(double a2_11876, double d_11877, Value K_11819, Value o_11818, Value c2_11814, Value base10_11822, Value fine_11824, Value tip2_11834, Value near13_11823) { Globals& G = *now_; 
double L3_11878 = (truthy(({ const Value t11426 = get(K_11819, NM(834), SITE(7258)); truthy(t11426) ? t11426 : get(o_11818, NM(840), SITE(7259)); })) ? 0.13 : 0.185); Value dx_11879 = ({ const Value t11427[] = {Value(a2_11876)}; call(G.cos4_921, undefined, t11427, uint32_t(1)); }); Value dy_11880 = ({ const Value t11428[] = {Value(a2_11876)}; call(G.sin4_920, undefined, t11428, uint32_t(1)); }); double nx_11881 = (-num(dy_11880)); Value ny_11882 = dx_11879; double X_11883 = ((-0.012) + d_11877); double Y_11884 = 0.058; double w_11885 = 0.0265; Value g_11887 = Value(function(w736, "g", 1, {c2_11814}, 2));
(void)({ const Value t11429 = c2_11814; invoke(t11429, NM(159), SITE(7260), nullptr, uint32_t(0)); });
(void)({ const Value t11430[] = {TX(103), f735(0.0, (-0.45), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11430, uint32_t(2)); });
(void)({ const Value t11431[] = {TX(613), f735(0.3, (-1.15), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.75, (-1.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(1.0, (-0.05), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11431, uint32_t(4)); });
(void)({ const Value t11432[] = {TX(613), f735(0.8, 0.95, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.35, 1.1, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.0, 0.5, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11432, uint32_t(4)); });
(void)({ const Value t11433 = c2_11814; invoke(t11433, NM(164), SITE(7261), nullptr, uint32_t(0)); });
(void)({ const Value t11434 = K_11819; invoke(t11434, NM(47), SITE(7262), nullptr, uint32_t(0)); });
(void)({ const Value t11435 = K_11819; ({ const Value t11436[] = {(truthy(d_11877) ? ({ const Value t11437[] = {base10_11822, TX(456), Value(0.26)}; call(G.blend3_882, undefined, t11437, uint32_t(3)); }) : base10_11822)}; invoke(t11435, NM(161), SITE(7263), t11436, uint32_t(1)); }); });
if (truthy(fine_11824)) {
{
if (!truthy(get(o_11818, NM(840), SITE(7264)))) {
{
(void)({ const Value t11438 = c2_11814; invoke(t11438, NM(159), SITE(7265), nullptr, uint32_t(0)); });
(void)({ const Value t11439[] = {TX(103), f735(0.74, (-0.98), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11439, uint32_t(2)); });
(void)({ const Value t11440[] = {TX(614), f735(0.92, (-0.62), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(1.0, (-0.05), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11440, uint32_t(3)); });
(void)({ const Value t11441[] = {TX(614), f735(0.9, 0.5, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.74, 0.8, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11441, uint32_t(3)); });
(void)({ const Value t11442[] = {TX(614), f735(0.82, 0.0, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.74, (-0.98), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11442, uint32_t(3)); });
(void)({ const Value t11443 = K_11819; ({ const Value t11444[] = {tip2_11834}; invoke(t11443, NM(161), SITE(7266), t11444, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11445 = near13_11823; !truthy(t11445) ? t11445 : Value(!truthy(d_11877)); }))) {
{
(void)({ const Value t11446 = c2_11814; invoke(t11446, NM(159), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11447[] = {TX(103), f735(0.08, (-0.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11447, uint32_t(2)); });
(void)({ const Value t11448[] = {TX(614), f735(0.45, (-0.85), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.8, (-0.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11448, uint32_t(3)); });
(void)({ const Value t11449[] = {TX(614), f735(0.45, 0.35, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.08, (-0.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11449, uint32_t(3)); });
(void)({ const Value t11450 = K_11819; ({ const Value t11451[] = {({ const Value t11452[] = {base10_11822, TX(615), Value(0.45)}; call(G.blend3_882, undefined, t11452, uint32_t(3)); })}; invoke(t11450, NM(161), SITE(7268), t11451, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// drive2 29380
Value f756(Value q2_12062, Value U2_12063, Value ds_12064, Value v_12065, Value len2_12066, Value soft9_12067, Value tightest_12068) { Globals& G = *now_; if (missing(soft9_12067)) soft9_12067 = Value(2.5); if (missing(tightest_12068)) tightest_12068 = ({ const Value t11926[] = {len2_12066}; call(G.tight_1016, undefined, t11926, uint32_t(1)); }); 
double e_12069 = (G.BACK_1015 * num(len2_12066)); double ru_12070 = ({ Value t11928 = get(q2_12062, NM(853), SITE(7661)); (num(t11928) - (e_12069 * num(({ const Value t11927[] = {get(q2_12062, NM(602), SITE(7662))}; call(G.sin5_995, undefined, t11927, uint32_t(1)); })))); }); double rs_12071 = ({ Value t11930 = get(q2_12062, NM(77), SITE(7663)); (num(t11930) - (e_12069 * num(({ const Value t11929[] = {get(q2_12062, NM(602), SITE(7664))}; call(G.cos5_996, undefined, t11929, uint32_t(1)); })))); }); Value R3_12072 = (less(v_12065, Value(3.3), 0) ? tightest_12068 : ({ const Value t11931[] = {tightest_12068, Value(((num(v_12065) * num(v_12065)) / num(soft9_12067)))}; call(G.max5_998, undefined, t11931, uint32_t(2)); })); double E2_12073 = (num(U2_12063) - ru_12070);
Value turn5_12074 = undefined;
if (less(ds_12064, Value(0.0), 1)) {
{
Value ahead3_12076 = ({ const Value t11932[] = {Value(({ double t11935 = (0.8 * num(len2_12066)); (t11935 * num(({ const Value t11933[] = {Value(1.0), Value((num(tightest_12068) / num(({ const Value t11934[] = {len2_12066}; call(G.tight_1016, undefined, t11934, uint32_t(1)); }))))}; call(G.min5_997, undefined, t11933, uint32_t(2)); }))); })), Value((less(v_12065, Value(4.0), 1) ? (num(v_12065) * 1.1) : 0.0))}; call(G.max5_998, undefined, t11932, uint32_t(2)); }); double a2_12077 = ({ double t11941 = std::atan2(E2_12073, num(({ const Value t11936[] = {({ const Value t11937[] = {Value(0.2), Value(({ double t11940 = (num(ahead3_12076) * num(ahead3_12076)); (t11940 - Jpow(num(({ const Value t11938[] = {({ const Value t11939[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11939, uint32_t(1)); }), Value((0.9 * num(ahead3_12076)))}; call(G.min5_997, undefined, t11938, uint32_t(2)); })), 2.0)); }))}; call(G.max5_998, undefined, t11937, uint32_t(2)); })}; call(G.sqrt4_1000, undefined, t11936, uint32_t(1)); }))); (t11941 - num(get(q2_12062, NM(602), SITE(7665)))); });
(void)(turn5_12074 = ({ const Value t11942[] = {Value(((-num(ds_12064)) / num(R3_12072))), ({ const Value t11943[] = {Value((num(ds_12064) / num(R3_12072))), Value((({ double t11947 = (2.0 * num(({ const Value t11944[] = {Value(a2_12077)}; call(G.sin5_995, undefined, t11944, uint32_t(1)); }))); (t11947 / num(({ const Value t11945[] = {ahead3_12076, ({ const Value t11946[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11946, uint32_t(1)); })}; call(G.max5_998, undefined, t11945, uint32_t(2)); }))); }) * num(ds_12064)))}; call(G.min5_997, undefined, t11943, uint32_t(2)); })}; call(G.max5_998, undefined, t11942, uint32_t(2)); }));
}
} else {
{
Value most_12078 = (less(({ const Value t11953[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11953, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11948[] = {Value(0.6), ({ const Value t11949[] = {({ const Value t11950[] = {Value(0.5), Value((1.0 - ({ Value t11952 = ({ const Value t11951[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11951, uint32_t(1)); }); (num(t11952) / (num(R3_12072) * 1.3)); })))}; call(G.max5_998, undefined, t11950, uint32_t(2)); })}; call(G.acos_999, undefined, t11949, uint32_t(1)); })}; call(G.min5_997, undefined, t11948, uint32_t(2)); })); double want_12079 = ((-num(({ const Value t11954[] = {Value(E2_12073)}; call(G.sign_1001, undefined, t11954, uint32_t(1)); }))) * num(most_12078));
(void)(turn5_12074 = ({ const Value t11955[] = {Value((num(ds_12064) / num(R3_12072))), ({ const Value t11956[] = {Value(((-num(ds_12064)) / num(R3_12072))), Value((want_12079 - num(get(q2_12062, NM(602), SITE(7666)))))}; call(G.min5_997, undefined, t11956, uint32_t(2)); })}; call(G.max5_998, undefined, t11955, uint32_t(2)); }));
}
}
(void)({ const Value t11957 = q2_12062; const Value t11959 = get(t11957, NM(602), SITE(7667)); const Value t11960 = add(t11959, turn5_12074); set(t11957, NM(602), t11960, SITE(7668)); t11960; });
bool done2_12075 = (less(({ const Value t11961[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11961, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11962[] = {get(q2_12062, NM(602), SITE(7669))}; call(G.abs4_994, undefined, t11962, uint32_t(1)); }), Value(0.02), 0));
if (done2_12075) {
(void)({ const double t11963 = 0.0; set(q2_12062, NM(602), Value(t11963), SITE(7670)); t11963; });
}
(void)({ const double t11966 = (rs_12071 + ({ Value t11965 = add(ds_12064, Value(e_12069)); (num(t11965) * num(({ const Value t11964[] = {get(q2_12062, NM(602), SITE(7671))}; call(G.cos5_996, undefined, t11964, uint32_t(1)); }))); })); set(q2_12062, NM(77), Value(t11966), SITE(7672)); t11966; });
(void)({ const Value t11969 = (done2_12075 ? U2_12063 : Value((ru_12070 + ({ Value t11968 = add(ds_12064, Value(e_12069)); (num(t11968) * num(({ const Value t11967[] = {get(q2_12062, NM(602), SITE(7673))}; call(G.sin5_995, undefined, t11967, uint32_t(1)); }))); })))); set(q2_12062, NM(853), t11969, SITE(7674)); t11969; });
return q2_12062;
}
// run9 30151
Value f800(Value z_12366, double al_12367, double w_12368, Value c2_12336, double n3_12350, Value XS_12349, Value PX_12341, Value PY_12342, Value world_12337, Value css12_12338, Value mark_12355) { 
(void)({ const Value t12713 = c2_12336; invoke(t12713, NM(159), SITE(8150), nullptr, uint32_t(0)); });
{ double q2_12369 = 0.0;
for (; (q2_12369 <= n3_12350); (q2_12369 = (q2_12369 + 1.0))) {
{
Value X_12370 = element(XS_12349, q2_12369); Value Z6_12371 = ({ const Value t12715[] = {X_12370}; call(z_12366, undefined, t12715, uint32_t(1)); });
(void)({ const Value t12716 = c2_12336; const Value t12717 = element(t12716, (truthy(q2_12369) ? TX(102) : TX(103))); ({ const Value t12718[] = {({ const Value t12719[] = {X_12370, Z6_12371}; call(PX_12341, undefined, t12719, uint32_t(2)); }), ({ const Value t12720[] = {({ const Value t12721 = world_12337; ({ const Value t12722[] = {X_12370}; invoke(t12721, NM(40), SITE(8151), t12722, uint32_t(1)); }); }), Z6_12371}; call(PY_12342, undefined, t12720, uint32_t(2)); })}; call(t12717, t12716, t12718, uint32_t(2)); }); });
}
} }
(void)({ const Value t12724 = ({ const Value t12723[] = {mark_12355, Value(al_12367)}; call(css12_12338, undefined, t12723, uint32_t(2)); }); set(c2_12336, NM(158), t12724, SITE(8152)); t12724; });
(void)({ const double t12725 = w_12368; set(c2_12336, NM(162), Value(t12725), SITE(8153)); t12725; });
(void)({ const Value t12726 = c2_12336; invoke(t12726, NM(163), SITE(8154), nullptr, uint32_t(0)); });
return undefined;
}
// function 32271
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13155 = c[0]; 
(void)({ const bool t15700 = true; set(S37_13155, NM(299), Value(t15700), SITE(10053)); t15700; });
Value o_13156 = ({ const Value t15701 = S37_13155; ({ const Value t15702[] = {({ Obj* t15703 = object(3); copyInto(t15703, ({ const Value t15704 = S37_13155; ({ const Value t15705[] = {TX(672)}; invoke(t15704, NM(909), SITE(10054), t15705, uint32_t(1)); }); })); t15703->put(NM(143), Value(6.0)); t15703->put(NM(144), TX(71)); Value{t15703}; }), TX(12)}; invoke(t15701, NM(920), SITE(10055), t15702, uint32_t(2)); }); }); Value e_13157 = ({ const Value t15706 = S37_13155; ({ const Value t15707[] = {TX(1041), null, made(SHAPE(209), {Value((num(get(o_13156, NM(7), SITE(10056))) - 3.5)), add(get(S37_13155, NM(108), SITE(10057)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t15706, NM(921), SITE(10058), t15707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15708 = S37_13155; ({ const Value t15709[] = {({ const Value t15710 = o_13156; ({ const Value t15711[] = {add(get(S37_13155, NM(7), SITE(10059)), Value(1.0)), get(S37_13155, NM(108), SITE(10060)), made(SHAPE(181), {Value(0.9)})}; invoke(t15710, NM(918), SITE(10061), t15711, uint32_t(3)); }); }), ({ const Value t15712 = e_13157; ({ const Value t15713[] = {Value((num(get(S37_13155, NM(7), SITE(10062))) - 2.4)), add(get(S37_13155, NM(108), SITE(10063)), Value(0.1)), made(SHAPE(181), {Value(0.9)})}; invoke(t15712, NM(918), SITE(10064), t15713, uint32_t(3)); }); })}; invoke(t15708, NM(270), SITE(10065), t15709, uint32_t(2)); }); })});
Value k_13158 = ({ const Value t15714 = S37_13155; ({ const Value t15715[] = {TX(721), TX(9)}; invoke(t15714, NM(920), SITE(10066), t15715, uint32_t(2)); }); });
(void)({ const Value t15716 = TX(1036); set(k_13158, NM(57), t15716, SITE(10067)); t15716; });
(void)(co_await Each{({ const Value t15717 = k_13158; ({ const Value t15718[] = {add(get(S37_13155, NM(7), SITE(10068)), Value(2.0)), get(S37_13155, NM(108), SITE(10069))}; invoke(t15717, NM(918), SITE(10070), t15718, uint32_t(2)); }); })});
(void)({ const Value t15719 = S37_13155; ({ const Value t15720[] = {TX(1041), Value((-12.0)), e_13157}; invoke(t15719, NM(902), SITE(10071), t15720, uint32_t(3)); }); });
(void)({ const double t15721 = 0.6; set(e_13157, NM(761), Value(t15721), SITE(10072)); t15721; });
(void)(co_await Each{({ const Value t15722 = S37_13155; ({ const Value t15723[] = {({ const Value t15724 = k_13158; ({ const Value t15725[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15724, NM(922), SITE(10073), t15725, uint32_t(3)); }); }), ({ const Value t15726 = o_13156; ({ const Value t15727[] = {TX(816), Value(3.0)}; invoke(t15726, NM(922), SITE(10074), t15727, uint32_t(2)); }); })}; invoke(t15722, NM(270), SITE(10075), t15723, uint32_t(2)); }); })});
(void)({ const Value t15728 = ({ 0.0; undefined; }); set(k_13158, NM(57), t15728, SITE(10076)); t15728; });
(void)({ const double t15729 = 0.0; set(e_13157, NM(761), Value(t15729), SITE(10077)); t15729; });
(void)({ const Value t15730 = S37_13155; ({ const Value t15731[] = {TX(958), Value((-18.0)), k_13158}; invoke(t15730, NM(902), SITE(10078), t15731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15732 = k_13158; ({ const Value t15733[] = {TX(950), Value(2.0)}; invoke(t15732, NM(922), SITE(10079), t15733, uint32_t(2)); }); })});
(void)({ const Value t15734 = S37_13155; ({ const Value t15735[] = {({ const Value t15736 = k_13158; ({ const Value t15737[] = {Value(1.0)}; invoke(t15736, NM(924), SITE(10080), t15737, uint32_t(1)); }); })}; invoke(t15734, NM(317), SITE(10081), t15735, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15738 = S37_13155; ({ const Value t15739[] = {({ const Value t15740 = o_13156; ({ const Value t15741[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15740, NM(924), SITE(10082), t15741, uint32_t(2)); }); }), ({ const Value t15742 = Value(function(w1042, "", 0, {e_13157, S37_13155}, 0)); call(t15742, undefined, nullptr, uint32_t(0)); })}; invoke(t15738, NM(270), SITE(10083), t15739, uint32_t(2)); }); })});
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33503
Value w1191(const Call& c) { (void)c;   const Value S37_13501 = c.fn->held_()[0];  Value b_13507 = c[0]; Value i_13508 = c[1]; 
return ({ const Value t18480 = b_13507; ({ const Value t18481[] = {Value(({ double t18482 = (num(get(S37_13501, NM(7), SITE(11926))) - 2.0); (t18482 + (num(i_13508) * 0.9)); })), get(b_13507, NM(108), SITE(11927)), made(SHAPE(181), {Value(2.2)})}; invoke(t18480, NM(918), SITE(11928), t18481, uint32_t(3)); }); });
}
// function 34385
static Sleeper g1303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13769 = c[0]; 
Value a2_13770 = ({ const Value t20187 = S37_13769; ({ const Value t20188[] = {({ const Value t20189 = S37_13769; ({ const Value t20190[] = {TX(39), TX(671), TX(672)}; invoke(t20189, NM(919), SITE(13047), t20190, uint32_t(3)); }); }), ({ const Value t20191 = S37_13769; ({ const Value t20192[] = {TX(12), TX(9)}; invoke(t20191, NM(919), SITE(13048), t20192, uint32_t(2)); }); })}; invoke(t20187, NM(920), SITE(13049), t20188, uint32_t(2)); }); });
(void)({ const double t20193 = 2.0; set(a2_13770, NM(143), Value(t20193), SITE(13050)); t20193; });
(void)({ const Value t20194 = TX(1230); set(a2_13770, NM(144), t20194, SITE(13051)); t20194; });
(void)({ const Value t20195 = TX(1231); set(a2_13770, NM(130), t20195, SITE(13052)); t20195; });
(void)(co_await Each{({ const Value t20196 = a2_13770; ({ const Value t20197[] = {get(S37_13769, NM(7), SITE(13053)), get(S37_13769, NM(108), SITE(13054)), made(SHAPE(181), {Value(0.7)})}; invoke(t20196, NM(918), SITE(13055), t20197, uint32_t(3)); }); })});
{ double i_13772 = 0.0;
for (; (i_13772 < 4.0); (i_13772 = (i_13772 + 1.0))) {
{
(void)(co_await Each{({ const Value t20199 = a2_13770; ({ const Value t20200[] = {TX(960), ({ const Value t20201 = S37_13769; ({ const Value t20202[] = {Value(5.0), Value(10.0)}; invoke(t20201, NM(115), SITE(13056), t20202, uint32_t(2)); }); }), made(SHAPE(183), {Value((truthy(({ const Value t20203 = S37_13769; ({ const Value t20204[] = {Value(0.5)}; invoke(t20203, NM(221), SITE(13057), t20204, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t20199, NM(922), SITE(13058), t20200, uint32_t(3)); }); })});
if (truthy(({ const Value t20205 = S37_13769; ({ const Value t20206[] = {Value(0.5)}; invoke(t20205, NM(221), SITE(13059), t20206, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20207 = a2_13770; ({ const Value t20208[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1211)})}; invoke(t20207, NM(922), SITE(13060), t20208, uint32_t(3)); }); })});
}
}
} }
Value b_13771 = ({ const Value t20209 = S37_13769; ({ const Value t20210[] = {TX(944), TX(12)}; invoke(t20209, NM(920), SITE(13061), t20210, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20211 = b_13771; ({ const Value t20212[] = {Value((num(get(S37_13769, NM(7), SITE(13062))) - 1.0)), get(S37_13769, NM(108), SITE(13063)), made(SHAPE(191), {Value(true)})}; invoke(t20211, NM(918), SITE(13064), t20212, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20213 = S37_13769; ({ const Value t20214[] = {({ const Value t20215 = a2_13770; ({ const Value t20216[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20215, NM(922), SITE(13065), t20216, uint32_t(3)); }); }), ({ const Value t20217 = b_13771; ({ const Value t20218[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20217, NM(922), SITE(13066), t20218, uint32_t(3)); }); })}; invoke(t20213, NM(270), SITE(13067), t20214, uint32_t(2)); }); })});
(void)({ const Value t20219 = S37_13769; ({ const Value t20220[] = {({ const Value t20221 = b_13771; ({ const Value t20222[] = {Value((-1.0))}; invoke(t20221, NM(924), SITE(13068), t20222, uint32_t(1)); }); })}; invoke(t20219, NM(317), SITE(13069), t20220, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20223 = a2_13770; ({ const Value t20224[] = {Value(0.0), made(SHAPE(181), {Value(0.7)})}; invoke(t20223, NM(924), SITE(13070), t20224, uint32_t(2)); }); })});
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34523
static Sleeper g1315(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13804 = c.fn->held_()[0]; const Value g_13808 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20511 = S37_13804; ({ const Value t20512[] = {Value(1.5)}; invoke(t20511, NM(856), SITE(13270), t20512, uint32_t(1)); }); })});
(void)({ const double t20513 = (-num(get(g_13808, NM(114), SITE(13271)))); set(g_13808, NM(114), Value(t20513), SITE(13272)); t20513; });
(void)({ const double t20514 = 1.0; set(g_13808, NM(91), Value(t20514), SITE(13273)); t20514; });
(void)(co_await Each{({ const Value t20515 = S37_13804; ({ const Value t20516[] = {Value(2.0)}; invoke(t20515, NM(856), SITE(13274), t20516, uint32_t(1)); }); })});
(void)({ const Value t20517 = ({ 0.0; undefined; }); set(g_13808, NM(91), t20517, SITE(13275)); t20517; });
co_return undefined;
}
Value w1315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// board2 39964
Value f1517(Value K_14625, double X_14626, Value g_14627) { Globals& G = *now_; 
const Value t24133 = K_14625; needObject(t24133); Value c2_14628 = get(t24133, NM(128), SITE(15926)); Value css12_14629 = get(t24133, NM(233), SITE(15927)); Value mixc16_14630 = get(t24133, NM(234), SITE(15928)); Value L3_14631 = get(t24133, NM(171), SITE(15929)); Value f3_14632 = get(t24133, NM(181), SITE(15930)); Value dz_14633 = get(t24133, NM(285), SITE(15931)); Value WHITE32_14634 = get(t24133, NM(1023), SITE(15932)); Value BLACK22_14635 = get(t24133, NM(1024), SITE(15933)); Value land_14636 = get(t24133, NM(78), SITE(15934)); Value world_14637 = get(t24133, NM(119), SITE(15935)); double z_14638 = 36.9; double m3_14639 = (num(f3_14632) / num(add(Value(z_14638), dz_14633))); Value x_14640 = ({ const Value t24134 = K_14625; ({ const Value t24135[] = {Value(X_14626), Value(z_14638)}; invoke(t24134, NM(296), SITE(15936), t24135, uint32_t(2)); }); }); Value y_14641 = ({ const Value t24136 = K_14625; ({ const Value t24137[] = {({ const Value t24138 = world_14637; ({ const Value t24139[] = {Value(X_14626)}; invoke(t24138, NM(40), SITE(15937), t24139, uint32_t(1)); }); }), Value(z_14638)}; invoke(t24136, NM(297), SITE(15938), t24137, uint32_t(2)); }); }); double up6_14642 = (2.5 * m3_14639); double R3_14643 = 12.5; double lit6_14644 = (0.5 + (0.5 * (1.0 - num(get(L3_14631, NM(326), SITE(15939)))))); bool usa_14645 = equal(({ Value t24141; t24141 = ({ const Value t24142 = get(get(world_14637, NM(78), SITE(15940)), NM(586), SITE(15941)); if (t24142.none()) goto L24140; get(t24142, NM(587), SITE(15942)); }); L24140: t24141; }), TX(1350));
if ((less(x_14640, Value((num(get(get(K_14625, NM(82), SITE(15943)), NM(7), SITE(15944))) - 30.0)), 0) || less(x_14640, add(get(K_14625, NM(300), SITE(15945)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_14636; undefined; });
(void)({ const Value t24144 = ({ const Value t24143[] = {get(L3_14631, NM(48), SITE(15946)), Value(0.9)}; call(css12_14629, undefined, t24143, uint32_t(2)); }); set(c2_14628, NM(158), t24144, SITE(15947)); t24144; });
(void)({ const double t24145 = 1.2; set(c2_14628, NM(162), Value(t24145), SITE(15948)); t24145; });
(void)({ const Value t24146 = c2_14628; invoke(t24146, NM(159), SITE(15949), nullptr, uint32_t(0)); });
(void)({ const Value t24147 = c2_14628; ({ const Value t24148[] = {x_14640, y_14641}; invoke(t24147, NM(166), SITE(15950), t24148, uint32_t(2)); }); });
(void)({ const Value t24149 = c2_14628; ({ const Value t24150[] = {x_14640, Value(((num(y_14641) - up6_14642) + (R3_14643 * 0.6)))}; invoke(t24149, NM(165), SITE(15951), t24150, uint32_t(2)); }); });
(void)({ const Value t24151 = c2_14628; invoke(t24151, NM(163), SITE(15952), nullptr, uint32_t(0)); });
(void)({ const Value t24152 = c2_14628; invoke(t24152, NM(159), SITE(15953), nullptr, uint32_t(0)); });
if (usa_14645) {
{
(void)({ const Value t24153 = c2_14628; ({ const Value t24154[] = {x_14640, Value(((num(y_14641) - up6_14642) - R3_14643))}; invoke(t24153, NM(166), SITE(15954), t24154, uint32_t(2)); }); });
(void)({ const Value t24155 = c2_14628; ({ const Value t24156[] = {add(x_14640, Value(R3_14643)), Value((num(y_14641) - up6_14642))}; invoke(t24155, NM(165), SITE(15955), t24156, uint32_t(2)); }); });
(void)({ const Value t24157 = c2_14628; ({ const Value t24158[] = {x_14640, Value(((num(y_14641) - up6_14642) + R3_14643))}; invoke(t24157, NM(165), SITE(15956), t24158, uint32_t(2)); }); });
(void)({ const Value t24159 = c2_14628; ({ const Value t24160[] = {Value((num(x_14640) - R3_14643)), Value((num(y_14641) - up6_14642))}; invoke(t24159, NM(165), SITE(15957), t24160, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24161 = c2_14628; ({ const Value t24162[] = {x_14640, Value(((num(y_14641) - up6_14642) - (R3_14643 * 1.05)))}; invoke(t24161, NM(166), SITE(15958), t24162, uint32_t(2)); }); });
(void)({ const Value t24163 = c2_14628; ({ const Value t24164[] = {add(x_14640, Value((R3_14643 * 1.1))), Value(((num(y_14641) - up6_14642) + (R3_14643 * 0.8)))}; invoke(t24163, NM(165), SITE(15959), t24164, uint32_t(2)); }); });
(void)({ const Value t24165 = c2_14628; ({ const Value t24166[] = {Value((num(x_14640) - (R3_14643 * 1.1))), Value(((num(y_14641) - up6_14642) + (R3_14643 * 0.8)))}; invoke(t24165, NM(165), SITE(15960), t24166, uint32_t(2)); }); });
}
}
(void)({ const Value t24167 = c2_14628; invoke(t24167, NM(164), SITE(15961), nullptr, uint32_t(0)); });
(void)({ const Value t24170 = ({ const Value t24168[] = {({ const Value t24169[] = {get(L3_14631, NM(78), SITE(15962)), (usa_14645 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE32_14634), Value((0.85 * lit6_14644))}; call(mixc16_14630, undefined, t24169, uint32_t(3)); })}; call(css12_14629, undefined, t24168, uint32_t(1)); }); set(c2_14628, NM(25), t24170, SITE(15963)); t24170; });
(void)({ const Value t24171 = c2_14628; invoke(t24171, NM(161), SITE(15964), nullptr, uint32_t(0)); });
(void)({ const Value t24172 = TX(82); set(c2_14628, NM(156), t24172, SITE(15965)); t24172; });
(void)({ const Value t24175 = (usa_14645 ? TX(336) : ({ const Value t24173[] = {({ const Value t24174[] = {get(L3_14631, NM(78), SITE(15966)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_14644)}; call(mixc16_14630, undefined, t24174, uint32_t(3)); })}; call(css12_14629, undefined, t24173, uint32_t(1)); })); set(c2_14628, NM(158), t24175, SITE(15967)); t24175; });
(void)({ const double t24176 = (usa_14645 ? 1.2 : 2.4); set(c2_14628, NM(162), Value(t24176), SITE(15968)); t24176; });
(void)({ const Value t24177 = c2_14628; invoke(t24177, NM(163), SITE(15969), nullptr, uint32_t(0)); });
Value B12_14646 = ({ const Value t24182 = ({ Value t24179; t24179 = ({ const Value t24180 = get(get(get(K_14625, NM(119), SITE(15970)), NM(78), SITE(15971)), NM(1016), SITE(15972)); if (t24180.none()) goto L24178; element(t24180, get(g_14627, NM(135), SITE(15973))); }); L24178: t24179; }); truthy(t24182) ? t24182 : ({ Value t24181 = G.BEASTS_952; element(t24181, get(g_14627, NM(135), SITE(15974))); }); });
if (!truthy(B12_14646)) {
return undefined;
}
Value dark5_14647 = TX(336); Value tall2_14648 = ({ const Value t24183 = get(B12_14646, NM(1001), SITE(15975)); truthy(t24183) ? t24183 : get(B12_14646, NM(428), SITE(15976)); }); double k_14649 = (({ double t24184 = (10.5 / num(tall2_14648)); Jmin(t24184, (14.0 / (truthy(get(B12_14646, NM(299), SITE(15979))) ? (num(get(B12_14646, NM(299), SITE(15977))) * 2.0) : (num(get(B12_14646, NM(428), SITE(15978))) * 1.9)))); }) * (usa_14645 ? 1.05 : 0.82)); double yy_14650 = ({ double t24185 = (num(y_14641) - up6_14642); (t24185 + (usa_14645 ? ((num(tall2_14648) * k_14649) / 2.0) : (R3_14643 * 0.56))); });
(void)({ const Value t24186 = c2_14628; invoke(t24186, NM(31), SITE(15980), nullptr, uint32_t(0)); });
if (truthy(get(B12_14646, NM(307), SITE(15981)))) {
(void)({ const Value t24187 = B12_14646; ({ const Value t24188[] = {c2_14628, x_14640, Value(yy_14650), Value(k_14649), made(SHAPE(286), {Value(1.0), Value(0.0), Value(function(w1518, "tone", 0, {dark5_14647}, 2)), dark5_14647, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t24187, NM(307), SITE(15982), t24188, uint32_t(5)); }); });
} else {
(void)({ Value t24190; t24190 = ({ const Value t24191 = K_14625; const Value t24192 = get(t24191, NM(379), SITE(15983)); if (t24192.none()) goto L24189; ({ const Value t24193[] = {get(g_14627, NM(135), SITE(15984)), x_14640, Value(yy_14650), Value(k_14649), dark5_14647}; call(t24192, t24191, t24193, uint32_t(5)); }); }); L24189: t24190; });
}
(void)({ const Value t24194 = c2_14628; invoke(t24194, NM(38), SITE(15985), nullptr, uint32_t(0)); });
return undefined;
}
// vent2 41611
Value f1552(Value c2_15017, Value q2_15018, Value A3_15019, Value sun_15020, bool fine_15021) { 
const Value t24830 = listOf(get(q2_15018, NM(96), SITE(16262))); Value x02_15022 = element(t24830, 0.0); Value y02_15023 = element(t24830, 1.0); Value x12_15024 = element(t24830, 2.0); Value y12_15025 = element(t24830, 3.0); double w_15026 = (num(x12_15024) - num(x02_15022)); double h4_15027 = (num(y12_15025) - num(y02_15023)); double a2_15028 = ((num(({ const Value t24831 = get(q2_15018, NM(95), SITE(16263)); truthy(t24831) ? t24831 : Value(0.0); })) * M_PI) / 180.0); double ux_15029 = std::cos(a2_15028); double uy_15030 = std::sin(a2_15028); double r_15031 = (((std::fabs(ux_15029) * w_15026) + (std::fabs(uy_15030) * h4_15027)) / 2.0); double X_15032 = (num(add(x02_15022, x12_15024)) / 2.0); double Y_15033 = (num(add(y02_15023, y12_15025)) / 2.0);
(void)({ const Value t24832 = c2_15017; invoke(t24832, NM(31), SITE(16264), nullptr, uint32_t(0)); });
(void)({ const Value t24833 = A3_15019; set(c2_15017, NM(45), t24833, SITE(16265)); t24833; });
if (equal(get(q2_15018, NM(56), SITE(16266)), TX(1358))) {
{
Value g2_15040 = ({ const Value t24834 = c2_15017; ({ const Value t24835[] = {Value((X_15032 - (ux_15029 * r_15031))), Value((Y_15033 - (uy_15030 * r_15031))), Value((X_15032 + (ux_15029 * r_15031))), Value((Y_15033 + (uy_15030 * r_15031)))}; invoke(t24834, NM(265), SITE(16267), t24835, uint32_t(4)); }); });
(void)({ const Value t24836 = g2_15040; ({ const Value t24837[] = {Value(0.0), f1553(Value(0.0))}; invoke(t24836, NM(43), SITE(16268), t24837, uint32_t(2)); }); });
(void)({ const Value t24838 = g2_15040; ({ const Value t24839[] = {Value(0.5), f1553(Value(0.22))}; invoke(t24838, NM(43), SITE(16269), t24839, uint32_t(2)); }); });
(void)({ const Value t24840 = g2_15040; ({ const Value t24841[] = {Value(1.0), f1553(get(q2_15018, NM(135), SITE(16270)))}; invoke(t24840, NM(43), SITE(16271), t24841, uint32_t(2)); }); });
(void)({ const Value t24842 = g2_15040; set(c2_15017, NM(25), t24842, SITE(16272)); t24842; });
(void)({ const Value t24843 = c2_15017; ({ const Value t24844[] = {get(q2_15018, NM(221), SITE(16273))}; invoke(t24843, NM(161), SITE(16274), t24844, uint32_t(1)); }); });
(void)({ const Value t24845 = c2_15017; invoke(t24845, NM(38), SITE(16275), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_15035 = (equal(get(q2_15018, NM(56), SITE(16278)), TX(1359)) ? ({ const Value t24846 = c2_15017; ({ const Value t24847[] = {Value((X_15032 - (ux_15029 * r_15031))), Value((Y_15033 - (uy_15030 * r_15031))), Value((X_15032 + (ux_15029 * r_15031))), Value((Y_15033 + (uy_15030 * r_15031)))}; invoke(t24846, NM(265), SITE(16276), t24847, uint32_t(4)); }); }) : ({ const Value t24848 = c2_15017; ({ const Value t24849[] = {Value(0.0), y12_15025, Value(0.0), y02_15023}; invoke(t24848, NM(265), SITE(16277), t24849, uint32_t(4)); }); }));
if (equal(get(q2_15018, NM(56), SITE(16279)), TX(1359))) {
{
Value m3_15041 = get(q2_15018, NM(235), SITE(16280));
(void)({ const Value t24850 = g_15035; ({ const Value t24851[] = {Value(0.0), f1553(Value(((fine_15021 ? 0.1 : 0.3) * num(m3_15041))))}; invoke(t24850, NM(43), SITE(16281), t24851, uint32_t(2)); }); });
(void)({ const Value t24852 = g_15035; ({ const Value t24853[] = {Value((num(get(q2_15018, NM(135), SITE(16282))) * 0.55)), f1553(Value(((fine_15021 ? 0.34 : 0.5) * num(m3_15041))))}; invoke(t24852, NM(43), SITE(16283), t24853, uint32_t(2)); }); });
(void)({ const Value t24854 = g_15035; ({ const Value t24855[] = {Value((num(get(q2_15018, NM(135), SITE(16284))) * 0.9)), f1553(Value((0.72 * num(m3_15041))))}; invoke(t24854, NM(43), SITE(16285), t24855, uint32_t(2)); }); });
(void)({ const Value t24856 = g_15035; ({ const Value t24857[] = {({ Value t24858 = get(q2_15018, NM(135), SITE(16286)); add(t24858, Value(((1.0 - num(get(q2_15018, NM(135), SITE(16287)))) * 0.25))); }), f1553(Value((0.96 * num(m3_15041))))}; invoke(t24856, NM(43), SITE(16288), t24857, uint32_t(2)); }); });
(void)({ const Value t24859 = g_15035; ({ const Value t24860[] = {Value(1.0), f1553(m3_15041)}; invoke(t24859, NM(43), SITE(16289), t24860, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24861 = g_15035; ({ const Value t24862[] = {Value(0.0), f1553(Value(1.0))}; invoke(t24861, NM(43), SITE(16290), t24862, uint32_t(2)); }); });
(void)({ const Value t24863 = g_15035; ({ const Value t24864[] = {Value(0.6), f1553(Value(0.97))}; invoke(t24863, NM(43), SITE(16291), t24864, uint32_t(2)); }); });
(void)({ const Value t24865 = g_15035; ({ const Value t24866[] = {Value(1.0), f1553(Value((fine_15021 ? 0.9 : 0.97)))}; invoke(t24865, NM(43), SITE(16292), t24866, uint32_t(2)); }); });
}
}
(void)({ const Value t24867 = g_15035; set(c2_15017, NM(25), t24867, SITE(16293)); t24867; });
(void)({ const Value t24868 = c2_15017; ({ const Value t24869[] = {get(q2_15018, NM(221), SITE(16294))}; invoke(t24868, NM(161), SITE(16295), t24869, uint32_t(1)); }); });
if (!fine_15021) {
{
(void)({ const Value t24870 = c2_15017; invoke(t24870, NM(38), SITE(16296), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t24871 = c2_15017; invoke(t24871, NM(31), SITE(16297), nullptr, uint32_t(0)); });
(void)({ const Value t24872 = c2_15017; ({ const Value t24873[] = {get(q2_15018, NM(221), SITE(16298))}; invoke(t24872, NM(290), SITE(16299), t24873, uint32_t(1)); }); });
Value t_15037 = get(q2_15018, NM(122), SITE(16300));
if (equal(get(q2_15018, NM(56), SITE(16301)), TX(1360))) {
{
{ double n3_15046 = 0.0;
for (; ({ double t24875 = n3_15046; less(Value(t24875), get(q2_15018, NM(115), SITE(16302)), 0); }); (n3_15046 = (n3_15046 + 1.0))) {
{
Value y_15047 = add(y02_15023, Value(({ double t24876 = (h4_15027 * (n3_15046 + 0.5)); (t24876 / num(get(q2_15018, NM(115), SITE(16303)))); }))); double z_15048 = Jmin(num(t_15037), ((h4_15027 / num(get(q2_15018, NM(115), SITE(16304)))) * 0.5)); Value b_15049 = ({ const Value t24877 = c2_15017; ({ const Value t24878[] = {Value(0.0), add(y_15047, Value((z_15048 / 2.0))), Value(0.0), Value((num(y_15047) - (z_15048 / 2.0)))}; invoke(t24877, NM(265), SITE(16305), t24878, uint32_t(4)); }); });
(void)({ const Value t24879 = b_15049; ({ const Value t24880[] = {Value(0.0), TX(1361)}; invoke(t24879, NM(43), SITE(16306), t24880, uint32_t(2)); }); });
(void)({ const Value t24881 = b_15049; ({ const Value t24882[] = {Value(0.3), TX(1362)}; invoke(t24881, NM(43), SITE(16307), t24882, uint32_t(2)); }); });
(void)({ const Value t24883 = b_15049; ({ const Value t24884[] = {Value(1.0), TX(1363)}; invoke(t24883, NM(43), SITE(16308), t24884, uint32_t(2)); }); });
(void)({ const Value t24885 = b_15049; set(c2_15017, NM(25), t24885, SITE(16309)); t24885; });
(void)({ const Value t24886 = c2_15017; ({ const Value t24887[] = {Value((num(x02_15022) - 1.0)), Value((num(y_15047) - (z_15048 / 2.0))), Value((w_15026 + 2.0)), Value(z_15048)}; invoke(t24886, NM(44), SITE(16310), t24887, uint32_t(4)); }); });
}
} }
(void)({ double t24888 = ((-num(t_15037)) * 0.8); f1554(0.0, t24888, f1553(Value(0.6)), MISSING, c2_15017, A3_15019, q2_15018); });
}
} else {
if (equal(get(q2_15018, NM(56), SITE(16311)), TX(1359))) {
{
(void)({ double t24889 = ((-num(t_15037)) * 1.5); f1554(0.0, t24889, f1553(Value(0.2)), MISSING, c2_15017, A3_15019, q2_15018); });
(void)({ double t24890 = ((-num(t_15037)) * 0.8); f1554(0.0, t24890, f1553(Value(0.42)), MISSING, c2_15017, A3_15019, q2_15018); });
Value s2_15050 = ({ const Value t24891 = c2_15017; ({ const Value t24892[] = {Value((X_15032 - (ux_15029 * r_15031))), Value((Y_15033 - (uy_15030 * r_15031))), Value((X_15032 + (ux_15029 * r_15031))), Value((Y_15033 + (uy_15030 * r_15031)))}; invoke(t24891, NM(265), SITE(16312), t24892, uint32_t(4)); }); });
(void)({ const Value t24893 = s2_15050; ({ const Value t24894[] = {Value(0.0), glue({TX(85), sun_15020, TX(1364)})}; invoke(t24893, NM(43), SITE(16313), t24894, uint32_t(2)); }); });
(void)({ const Value t24895 = s2_15050; ({ const Value t24896[] = {Value((num(get(q2_15018, NM(135), SITE(16314))) * 0.7)), glue({TX(85), sun_15020, TX(1365)})}; invoke(t24895, NM(43), SITE(16315), t24896, uint32_t(2)); }); });
(void)({ const Value t24897 = s2_15050; ({ const Value t24898[] = {Value(Jmin(1.0, num(add(get(q2_15018, NM(135), SITE(16316)), Value(0.12))))), glue({TX(85), sun_15020, TX(1366)})}; invoke(t24897, NM(43), SITE(16317), t24898, uint32_t(2)); }); });
(void)({ const Value t24899 = s2_15050; ({ const Value t24900[] = {Value(1.0), glue({TX(85), sun_15020, TX(1367)})}; invoke(t24899, NM(43), SITE(16318), t24900, uint32_t(2)); }); });
(void)f1554(0.0, (num(t_15037) * 0.75), s2_15050, MISSING, c2_15017, A3_15019, q2_15018);
}
} else {
{
Value s2_15051 = ({ const Value t24901 = c2_15017; ({ const Value t24902[] = {Value(0.0), y12_15025, Value(0.0), y02_15023}; invoke(t24901, NM(265), SITE(16319), t24902, uint32_t(4)); }); });
(void)({ const Value t24903 = s2_15051; ({ const Value t24904[] = {Value(0.0), TX(1368)}; invoke(t24903, NM(43), SITE(16320), t24904, uint32_t(2)); }); });
(void)({ const Value t24905 = s2_15051; ({ const Value t24906[] = {Value(1.0), TX(1369)}; invoke(t24905, NM(43), SITE(16321), t24906, uint32_t(2)); }); });
(void)({ double t24907 = (num(t_15037) * 0.8); f1554(t24907, (num(t_15037) * 0.55), s2_15051, MISSING, c2_15017, A3_15019, q2_15018); });
(void)({ double t24908 = (num(t_15037) * 0.28); double t24909 = (num(t_15037) * 0.2); f1554(t24908, t24909, f1553(Value(0.35)), MISSING, c2_15017, A3_15019, q2_15018); });
}
}
}
(void)({ const Value t24910 = c2_15017; invoke(t24910, NM(38), SITE(16322), nullptr, uint32_t(0)); });
(void)({ const Value t24911 = c2_15017; invoke(t24911, NM(31), SITE(16323), nullptr, uint32_t(0)); });
(void)({ const Value t24912 = c2_15017; ({ const Value t24913[] = {get(q2_15018, NM(112), SITE(16324)), TX(207)}; invoke(t24912, NM(290), SITE(16325), t24913, uint32_t(2)); }); });
(void)({ const Value t24914 = TX(82); set(c2_15017, NM(156), t24914, SITE(16326)); t24914; });
Value e_15038 = ({ const Value t24915 = c2_15017; ({ const Value t24916[] = {Value(0.0), y12_15025, Value(0.0), y02_15023}; invoke(t24915, NM(265), SITE(16327), t24916, uint32_t(4)); }); });
(void)({ const Value t24917 = e_15038; ({ const Value t24918[] = {Value(0.0), f1553(Value(0.55))}; invoke(t24917, NM(43), SITE(16328), t24918, uint32_t(2)); }); });
(void)({ const Value t24919 = e_15038; ({ const Value t24920[] = {Value(0.35), f1553(Value(0.22))}; invoke(t24919, NM(43), SITE(16329), t24920, uint32_t(2)); }); });
(void)({ const Value t24921 = e_15038; ({ const Value t24922[] = {Value(0.6), glue({TX(85), sun_15020, TX(1366)})}; invoke(t24921, NM(43), SITE(16330), t24922, uint32_t(2)); }); });
(void)({ const Value t24923 = e_15038; ({ const Value t24924[] = {Value(1.0), glue({TX(85), sun_15020, TX(1370)})}; invoke(t24923, NM(43), SITE(16331), t24924, uint32_t(2)); }); });
(void)({ const Value t24925 = e_15038; set(c2_15017, NM(158), t24925, SITE(16332)); t24925; });
(void)({ const double t24926 = Jmin(1.1, (0.4 + (num(t_15037) * 0.5))); set(c2_15017, NM(162), Value(t24926), SITE(16333)); t24926; });
(void)({ const Value t24927 = c2_15017; ({ const Value t24928[] = {get(q2_15018, NM(221), SITE(16334))}; invoke(t24927, NM(163), SITE(16335), t24928, uint32_t(1)); }); });
(void)({ const Value t24929 = c2_15017; invoke(t24929, NM(38), SITE(16336), nullptr, uint32_t(0)); });
(void)({ const Value t24930 = c2_15017; invoke(t24930, NM(38), SITE(16337), nullptr, uint32_t(0)); });
return undefined;
}
// rays 47501
Value f1717(Value K_16359, Value H6_16360) { Globals& G = *now_; 
const Value t28050 = K_16359; needObject(t28050); Value c2_16361 = get(t28050, NM(128), SITE(18375)); Value L3_16362 = get(t28050, NM(171), SITE(18376)); Value box10_16363 = get(t28050, NM(82), SITE(18377)); Value right_16364 = get(t28050, NM(300), SITE(18378)); Value yh_16365 = get(t28050, NM(612), SITE(18379)); Value f3_16366 = get(t28050, NM(181), SITE(18380)); Value here3_16367 = get(t28050, NM(120), SITE(18381)); Value world_16368 = get(t28050, NM(119), SITE(18382)); Value st4_16369 = get(t28050, NM(121), SITE(18383)); Value s2_16370 = get(t28050, NM(77), SITE(18384)); Value a2_16371 = ({ Value t28052; t28052 = ({ const Value t28053 = get(H6_16360, NM(90), SITE(18385)); if (t28053.none()) goto L28051; get(t28053, NM(95), SITE(18386)); }); L28051: t28052; });
(void)({ const Value t28054 = null; set(H6_16360, NM(661), t28054, SITE(18387)); t28054; });
if ((!truthy(a2_16371) || !truthy(call(G.DOM7_1413, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_16372 = ({ const Value t28055[] = {({ Value t28057 = ({ Value t28056 = get(a2_16371, NM(1145), SITE(18388)); add(t28056, get(a2_16371, NM(568), SITE(18389))); }); add(t28057, Value((0.6 * num(get(a2_16371, NM(1146), SITE(18390)))))); })}; call(G.clamp4_222, undefined, t28055, uint32_t(1)); }); Value cl_16373 = get(here3_16367, NM(186), SITE(18391)); Value el2_16374 = get(L3_16362, NM(324), SITE(18392));
double on13_16375 = ({ double t28078 = ({ double t28075 = ({ double t28072 = ({ double t28070 = ({ double t28069 = ({ double t28067 = ({ double t28065 = ({ double t28064 = ({ Value t28060 = ({ const Value t28058[] = {cl_16373, Value(0.28), Value(0.55)}; call(G.ease_225, undefined, t28058, uint32_t(3)); }); (num(t28060) * (1.0 - num(({ const Value t28059[] = {cl_16373, Value(0.9), Value(1.0)}; call(G.ease_225, undefined, t28059, uint32_t(3)); })))); }); (t28064 * num(({ const Value t28061[] = {({ const Value t28062[] = {get(world_16368, NM(106), SITE(18393)), Value(881.0), Value(({ double t28063 = (num(get(st4_16369, NM(122), SITE(18394))) * 0.8); (t28063 + (num(s2_16370) / 40000.0)); }))}; call(G.noise_227, undefined, t28062, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_225, undefined, t28061, uint32_t(3)); }))); }); Jmax(t28065, (num(lid6_16372) * 0.95)); }); (t28067 * num(({ const Value t28066[] = {el2_16374, Value((-0.6)), Value(3.0)}; call(G.ease_225, undefined, t28066, uint32_t(3)); }))); }); (t28069 * (1.0 - num(({ const Value t28068[] = {el2_16374, Value(34.0), Value(52.0)}; call(G.ease_225, undefined, t28068, uint32_t(3)); })))); }); (t28070 * (1.0 - num(get(L3_16362, NM(1147), SITE(18395))))); }); (t28072 * (1.0 - (0.75 * num(({ const Value t28071 = get(here3_16367, NM(103), SITE(18396)); truthy(t28071) ? t28071 : Value(0.0); }))))); }); (t28075 * (1.0 - num(({ const Value t28073[] = {({ const Value t28074 = get(here3_16367, NM(189), SITE(18397)); truthy(t28074) ? t28074 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_225, undefined, t28073, uint32_t(3)); })))); }); (t28078 * (truthy(get(({ const Value t28077 = ({ Value t28076 = get(get(world_16368, NM(78), SITE(18398)), NM(392), SITE(18399)); element(t28076, get(here3_16367, NM(376), SITE(18400))); }); truthy(t28077) ? t28077 : Value(object()); }), NM(478), SITE(18401))) ? 0.6 : 1.0)); });
if (((on13_16375 < 0.02) || ((num(yh_16365) - num(get(box10_16363, NM(8), SITE(18402)))) < 20.0))) {
return undefined;
}
Value P14_16376 = ({ const Value t28079[] = {K_16359}; call(G.place2_1412, undefined, t28079, uint32_t(1)); });
if (less(get(P14_16376, NM(197), SITE(18403)), Value(0.0), 2)) {
return undefined;
}
double w_16377 = (num(right_16364) - num(get(box10_16363, NM(7), SITE(18404)))); double h4_16378 = (num(yh_16365) - num(get(box10_16363, NM(8), SITE(18405)))); double kx2_16379 = (G.GW_1404 / w_16377); double ky2_16380 = (G.GH_1405 / h4_16378); Value q2_16381 = ({ const Value t28081 = H6_16360; Value t28080 = get(t28081, NM(1148), SITE(18406)); if (!truthy(t28080)) { t28080 = made(SHAPE(314), {({ const Value t28082[] = {Value(({ double t28083 = G.GW_1404; (t28083 * G.GH_1405); }))}; construct(global(NM(510), SITE(18408)), t28082, uint32_t(1)); }), ({ const Value t28084[] = {Value(({ double t28085 = G.GW_1404; (t28085 * G.GH_1405); }))}; construct(global(NM(510), SITE(18409)), t28084, uint32_t(1)); }), ({ const Value t28086[] = {Value(({ double t28087 = G.GW_1404; (t28087 * G.GH_1405); }))}; construct(global(NM(510), SITE(18410)), t28086, uint32_t(1)); }), ({ const Value t28088[] = {Value(({ double t28089 = G.GW_1404; (t28089 * G.GH_1405); }))}; construct(global(NM(510), SITE(18411)), t28088, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28081, NM(1148), t28080, SITE(18407)); } t28080; });
if (!truthy(get(q2_16381, NM(675), SITE(18412)))) {
{
(void)({ const Value t28090 = ({ double t28094 = G.GW_1404; f1715(Value(t28094), Value(G.GH_1405), undefined, undefined); }); const Value t28091 = t28090; needObject(t28091); ({ const Value t28092 = get(t28091, NM(675), SITE(18413)); set(q2_16381, NM(675), t28092, SITE(18414)); t28092; }); ({ const Value t28093 = get(t28091, NM(236), SITE(18415)); set(q2_16381, NM(236), t28093, SITE(18416)); t28093; }); t28090; });
(void)({ const Value t28100 = ({ Value t28096; t28096 = ({ const Value t28097 = get(q2_16381, NM(236), SITE(18417)); const Value t28098 = get(t28097, NM(628), SITE(18418)); if (t28098.none()) goto L28095; ({ const Value t28099[] = {Value(G.GW_1404), Value(G.GH_1405)}; call(t28098, t28097, t28099, uint32_t(2)); }); }); L28095: t28096; }); set(q2_16381, NM(1149), t28100, SITE(18419)); t28100; });
(void)({ const Value t28101 = ({ double t28105 = G.PW_1406; f1715(Value(t28105), Value(G.PH_1407), undefined, undefined); }); const Value t28102 = t28101; needObject(t28102); ({ const Value t28103 = get(t28102, NM(675), SITE(18420)); set(q2_16381, NM(459), t28103, SITE(18421)); t28103; }); ({ const Value t28104 = get(t28102, NM(236), SITE(18422)); set(q2_16381, NM(1150), t28104, SITE(18423)); t28104; }); t28101; });
(void)({ const Value t28111 = ({ Value t28107; t28107 = ({ const Value t28108 = get(q2_16381, NM(1150), SITE(18424)); const Value t28109 = get(t28108, NM(628), SITE(18425)); if (t28109.none()) goto L28106; ({ const Value t28110[] = {Value(G.PW_1406), Value(G.PH_1407)}; call(t28109, t28108, t28110, uint32_t(2)); }); }); L28106: t28107; }); set(q2_16381, NM(1151), t28111, SITE(18426)); t28111; });
}
}
if (!truthy(({ Value t28113; t28113 = ({ const Value t28114 = get(q2_16381, NM(1149), SITE(18427)); if (t28114.none()) goto L28112; get(t28114, NM(629), SITE(18428)); }); L28112: t28113; }))) {
return undefined;
}
if (truthy(({ const bool t28117 = ({ double t28116 = ({ Value t28115 = get(H6_16360, NM(115), SITE(18429)); (num(t28115) - num(get(q2_16381, NM(115), SITE(18430)))); }); (t28116 >= G.EVERY3_1409); }); t28117 ? Value(t28117) : get(get(H6_16360, NM(1152), SITE(18431)), NM(949), SITE(18432)); }))) {
{
double dt_16383 = ({ Value t28118 = get(K_16359, NM(123), SITE(18433)); (num(t28118) - num(get(q2_16381, NM(123), SITE(18434)))); }); Value whole3_16384 = ({ const bool t28119 = (!((dt_16383 >= 0.0) && (dt_16383 < 4.0)) || (std::fabs((num(s2_16370) - num(get(q2_16381, NM(77), SITE(18435))))) > ((60.0 * dt_16383) + 200.0))); t28119 ? Value(t28119) : get(get(H6_16360, NM(1152), SITE(18436)), NM(949), SITE(18437)); }); double flow2_16385 = (truthy(whole3_16384) ? 1.0 : (1.0 - std::exp(((-dt_16383) / G.CALM2_1410))));
(void)({ const Value t28120 = get(K_16359, NM(123), SITE(18438)); set(q2_16381, NM(123), t28120, SITE(18439)); t28120; });
(void)({ const Value t28121 = s2_16370; set(q2_16381, NM(77), t28121, SITE(18440)); t28121; });
(void)({ const Value t28122 = listed({get(P14_16376, NM(83), SITE(18441)), get(P14_16376, NM(241), SITE(18442)), Value(h4_16378)}); set(q2_16381, NM(262), t28122, SITE(18443)); t28122; });
(void)({ const Value t28123 = get(H6_16360, NM(115), SITE(18444)); set(q2_16381, NM(115), t28123, SITE(18445)); t28123; });
const Value t28124 = q2_16381; needObject(t28124); Value T4_16386 = get(t28124, NM(830), SITE(18446)); Value B12_16387 = get(t28124, NM(799), SITE(18447)); Value R3_16388 = get(t28124, NM(90), SITE(18448)); Value S37_16389 = get(t28124, NM(601), SITE(18449));
(void)({ const Value t28125 = T4_16386; ({ const Value t28126[] = {Value(1.0)}; invoke(t28125, NM(161), SITE(18450), t28126, uint32_t(1)); }); });
for (Walk t28127(get(H6_16360, NM(1125), SITE(18451))); t28127.next();) { const Value t28128 = listOf(t28127.now()); Value e_16407 = element(t28128, 0.0); Value x_16408 = element(t28128, 1.0); Value y_16409 = element(t28128, 2.0); Value W8_16410 = element(t28128, 3.0); Value t_16411 = element(t28128, 4.0); Value al_16412 = element(t28128, 5.0);
{
Value m3_16413 = get(e_16407, NM(95), SITE(18452));
if (!truthy(m3_16413)) {
continue;
}
double i0_16414 = Jmax(0.0, std::ceil((((num(x_16408) - num(get(box10_16363, NM(7), SITE(18453)))) * kx2_16379) - 0.5))); double i1_16415 = ({ double t28130 = (G.GW_1404 - 1.0); Jmin(t28130, std::floor(((({ Value t28129 = add(x_16408, W8_16410); (num(t28129) - num(get(box10_16363, NM(7), SITE(18454)))); }) * kx2_16379) - 0.5))); }); double j0_16416 = Jmax(0.0, std::ceil((((num(y_16409) - num(get(box10_16363, NM(8), SITE(18455)))) * ky2_16380) - 0.5))); double j1_16417 = ({ double t28132 = (G.GH_1405 - 1.0); Jmin(t28132, std::floor(((({ Value t28131 = add(y_16409, t_16411); (num(t28131) - num(get(box10_16363, NM(8), SITE(18456)))); }) * ky2_16380) - 0.5))); }); double ax2_16418 = ((num(get(e_16407, NM(619), SITE(18457))) / num(W8_16410)) / kx2_16379); double ay2_16419 = ((num(get(e_16407, NM(1153), SITE(18458))) / num(t_16411)) / ky2_16380); double bx2_16420 = ((({ double t28133 = (num(add(get(box10_16363, NM(7), SITE(18459)), Value((0.5 / kx2_16379)))) - num(x_16408)); (t28133 * num(get(e_16407, NM(619), SITE(18460)))); }) / num(W8_16410)) - 0.5); double by3_16421 = ((({ double t28134 = (num(add(get(box10_16363, NM(8), SITE(18461)), Value((0.5 / ky2_16380)))) - num(y_16409)); (t28134 * num(get(e_16407, NM(1153), SITE(18462)))); }) / num(t_16411)) - 0.5); Value cw_16422 = get(e_16407, NM(619), SITE(18463)); double xe_16423 = (num(cw_16422) - 1.0); double ye_16424 = (num(get(e_16407, NM(1153), SITE(18464))) - 1.0);
{ double j_16425 = j0_16416;
for (; (j_16425 <= j1_16417); (j_16425 = (j_16425 + 1.0))) {
{
Value y__16426 = ({ const Value t28136[] = {Value((by3_16421 + (j_16425 * ay2_16419))), Value(0.0), Value(ye_16424)}; call(G.clamp4_222, undefined, t28136, uint32_t(3)); }); double v_16427 = double(i32(num(y__16426)) | i32(0.0)); double fy2_16428 = (num(y__16426) - v_16427); double o_16429 = (v_16427 * num(cw_16422)); double o2_16430 = (Jmin(ye_16424, (v_16427 + 1.0)) * num(cw_16422));
{ double i_16431 = i0_16414;
for (; (i_16431 <= i1_16415); (i_16431 = (i_16431 + 1.0))) {
{
Value x__16432 = ({ const Value t28138[] = {Value((bx2_16420 + (i_16431 * ax2_16418))), Value(0.0), Value(xe_16423)}; call(G.clamp4_222, undefined, t28138, uint32_t(3)); }); double u_16433 = double(i32(num(x__16432)) | i32(0.0)); double u2_16434 = Jmin(xe_16423, (u_16433 + 1.0)); double fx2_16435 = (num(x__16432) - u_16433); Value a3_16436 = element(m3_16413, ((o_16429 + u_16433) * 4.0)); Value b_16437 = element(m3_16413, ((o2_16430 + u_16433) * 4.0));
(void)({ const Value t28139 = T4_16386; const Value t28140 = Value(({ double t28144 = ({ double t28143 = j_16425; (t28143 * G.GW_1404); }); (t28144 + i_16431); })); const Value t28141 = element(t28139, t28140); const double t28142 = (num(t28141) * ({ double t28145 = (1.0 - (((num(add(a3_16436, Value(((num(element(m3_16413, ((o_16429 + u2_16434) * 4.0))) - num(a3_16436)) * fx2_16435)))) * (1.0 - fy2_16428)) / 255.0) * num(al_16412))); (t28145 - (((num(add(b_16437, Value(((num(element(m3_16413, ((o2_16430 + u2_16434) * 4.0))) - num(b_16437)) * fx2_16435)))) * fy2_16428) / 255.0) * num(al_16412))); })); put(t28139, t28140, Value(t28142)); t28142; });
}
} }
}
} }
}
}
Value Q2_16390 = ({ const Value t28147 = q2_16381; Value t28146 = get(t28147, NM(1154), SITE(18465)); if (!truthy(t28146)) { t28146 = ({ const Value t28148[] = {Value(({ double t28149 = (G.GW_1404 + 1.0); (t28149 * (G.GH_1405 + 1.0)); }))}; construct(global(NM(510), SITE(18467)), t28148, uint32_t(1)); }); set(t28147, NM(1154), t28146, SITE(18466)); } t28146; }); double r__16391 = 11.0;
{ double j_16445 = 0.0;
for (; ({ double t28151 = j_16445; (t28151 < G.GH_1405); }); (j_16445 = (j_16445 + 1.0))) {
{
Value sum5_16446 = Value(0.0);
{ double i_16447 = 0.0;
for (; ({ double t28153 = i_16447; (t28153 < G.GW_1404); }); (i_16447 = (i_16447 + 1.0))) {
{
(void)(sum5_16446 = ({ Value t28156 = sum5_16446; add(t28156, element(T4_16386, ({ double t28155 = ({ double t28154 = j_16445; (t28154 * G.GW_1404); }); (t28155 + i_16447); }))); }));
(void)({ double t28163 = (({ double t28161 = ({ double t28160 = (j_16445 + 1.0); (t28160 * (G.GW_1404 + 1.0)); }); (t28161 + i_16447); }) + 1.0); ({ const Value t28162 = ({ Value t28159 = element(Q2_16390, (({ double t28158 = ({ double t28157 = j_16445; (t28157 * (G.GW_1404 + 1.0)); }); (t28158 + i_16447); }) + 1.0)); add(t28159, sum5_16446); }); put(Q2_16390, Value(t28163), t28162); t28162; }); });
}
} }
}
} }
double sx_16393 = (({ Value t28164 = get(P14_16376, NM(83), SITE(18468)); (num(t28164) - num(get(box10_16363, NM(7), SITE(18469)))); }) * kx2_16379); double sy_16394 = (({ Value t28165 = get(P14_16376, NM(241), SITE(18470)); (num(t28165) - num(get(box10_16363, NM(8), SITE(18471)))); }) * ky2_16380); double edge5_16395 = ({ double t28166 = G.GH_1405; (t28166 * (1.0 - Jmin(0.6, ((num(f3_16366) * 0.085) / h4_16378)))); }); double wide4_16396 = (G.GW_1404 * 0.42);
{ double j_16448 = 0.0;
for (; ({ double t28168 = j_16448; (t28168 < G.GH_1405); }); (j_16448 = (j_16448 + 1.0))) {
{ double i_16449 = 0.0;
for (; ({ double t28170 = i_16449; (t28170 < G.GW_1404); }); (i_16449 = (i_16449 + 1.0))) {
{
double d_16450 = (({ double t28171 = (i_16449 - sx_16393); Jhypot(t28171, ((j_16448 - sy_16394) * 1.2)); }) / wide4_16396);
(void)({ double t28187 = ({ double t28185 = ({ double t28184 = j_16448; (t28184 * G.GW_1404); }); (t28185 + i_16449); }); ({ const double t28186 = ((j_16448 > edge5_16395) ? 0.0 : (({ double t28183 = ({ Value t28180 = ({ const Value t28172[] = {element(T4_16386, ({ double t28174 = ({ double t28173 = j_16448; (t28173 * G.GW_1404); }); (t28174 + i_16449); })), Value(0.12), Value(0.42)}; call(G.ease_225, undefined, t28172, uint32_t(3)); }); (num(t28180) * num(({ const Value t28175[] = {Value(({ Value t28179 = element(T4_16386, ({ double t28177 = ({ double t28176 = j_16448; (t28176 * G.GW_1404); }); (t28177 + i_16449); })); (num(t28179) - ({ double t28178 = i_16449; f1718(t28178, j_16448, r__16391, Q2_16390); })); })), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t28175, uint32_t(3)); }))); }); (t28183 * num(({ const Value t28181[] = {Value((1.0 - ({ double t28182 = i_16449; f1718(t28182, j_16448, r__16391, Q2_16390); }))), Value(0.22), Value(0.55)}; call(G.ease_225, undefined, t28181, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_16450) * d_16450) * 0.55)))))); put(B12_16387, Value(t28187), Value(t28186)); t28186; }); });
}
} }
} }
{ double n3_16451 = 0.0;
for (; (n3_16451 < 3.0); (n3_16451 = (n3_16451 + 1.0))) {
{
{ double j_16452 = 0.0;
for (; ({ double t28190 = j_16452; (t28190 < G.GH_1405); }); (j_16452 = (j_16452 + 1.0))) {
{
double o_16453 = ({ double t28191 = j_16452; (t28191 * G.GW_1404); });
Value a3_16454 = element(B12_16387, o_16453); Value b_16455 = a3_16454;
{ double i_16456 = 0.0;
for (; ({ double t28193 = i_16456; (t28193 < G.GW_1404); }); (i_16456 = (i_16456 + 1.0))) {
{
Value e_16457 = element(B12_16387, (o_16453 + (({ double t28194 = i_16456; (t28194 < (G.GW_1404 - 1.0)); }) ? (i_16456 + 1.0) : i_16456)));
(void)({ double t28197 = (o_16453 + i_16456); ({ const double t28196 = (num(add(({ Value t28195 = a3_16454; add(t28195, Value((2.0 * num(b_16455)))); }), e_16457)) / 4.0); put(B12_16387, Value(t28197), Value(t28196)); t28196; }); });
(void)(a3_16454 = b_16455);
(void)(b_16455 = e_16457);
}
} }
}
} }
{ double i_16458 = 0.0;
for (; ({ double t28199 = i_16458; (t28199 < G.GW_1404); }); (i_16458 = (i_16458 + 1.0))) {
{
Value a3_16459 = element(B12_16387, i_16458); Value b_16460 = a3_16459;
{ double j_16461 = 0.0;
for (; ({ double t28201 = j_16461; (t28201 < G.GH_1405); }); (j_16461 = (j_16461 + 1.0))) {
{
double o_16462 = ({ double t28203 = ({ double t28202 = j_16461; (t28202 * G.GW_1404); }); (t28203 + i_16458); }); Value e_16463 = element(B12_16387, (({ double t28204 = j_16461; (t28204 < (G.GH_1405 - 1.0)); }) ? (o_16462 + G.GW_1404) : o_16462));
(void)({ const double t28206 = (num(add(({ Value t28205 = a3_16459; add(t28205, Value((2.0 * num(b_16460)))); }), e_16463)) / 4.0); put(B12_16387, Value(o_16462), Value(t28206)); t28206; });
(void)(a3_16459 = b_16460);
(void)(b_16460 = e_16463);
}
} }
}
} }
}
} }
Value bent2_16397 = get(get(K_16359, NM(121), SITE(18472)), NM(15), SITE(18473)); Value sunAz_16398 = get(P14_16376, NM(217), SITE(18474)); double mid5_16399 = (({ Value t28207 = add(get(box10_16363, NM(7), SITE(18475)), Value((w_16377 / 2.0))); (num(t28207) - num(get(box10_16363, NM(7), SITE(18476)))); }) * kx2_16379); double hor_16400 = ((num(yh_16365) - num(get(box10_16363, NM(8), SITE(18477)))) * ky2_16380); double su_16401 = std::tan(num(({ const Value t28208[] = {get(get(get(K_16359, NM(321), SITE(18478)), NM(262), SITE(18479)), NM(324), SITE(18480)), Value((-0.1)), Value(1.3)}; call(G.clamp4_222, undefined, t28208, uint32_t(3)); })));
Value most_16402 = Value(0.0);
{ double j_16464 = 0.0;
for (; ({ double t28210 = j_16464; (t28210 < G.GH_1405); }); (j_16464 = (j_16464 + 1.0))) {
{
double sum5_16465 = 0.0;
Value high__16466 = ({ const Value t28211[] = {Value((j_16464 - sy_16394)), Value((-6.0)), Value(9.0)}; call(G.ease_225, undefined, t28211, uint32_t(3)); });
{ double i_16467 = 0.0;
for (; ({ double t28213 = i_16467; (t28213 < G.GW_1404); }); (i_16467 = (i_16467 + 1.0))) {
{
double dx_16468 = (sx_16393 - i_16467); double dy_16469 = (sy_16394 - j_16464);
double len2_16470 = ({ const double t28215 = ({ double t28214 = dx_16468; Jhypot(t28214, dy_16469); }); truthy(t28215) ? t28215 : 1.0; }); double clear__16471 = (num(({ const Value t28216[] = {Value(len2_16470), Value(7.0), Value(30.0)}; call(G.ease_225, undefined, t28216, uint32_t(3)); })) * num(high__16466)); double go4_16472 = Jmin(len2_16470, (G.GH_1405 * 0.95));
double v_16473 = 0.0;
if ((clear__16471 > 0.002)) {
{
(void)(dx_16468 = ({ double t28217 = dx_16468; (t28217 * ((go4_16472 / len2_16470) / G.STEPS_1408)); }));
(void)(dy_16469 = ({ double t28218 = dy_16469; (t28218 * ((go4_16472 / len2_16470) / G.STEPS_1408)); }));
double at14_16474 = ({ double t28221 = (Jmod(({ double t28219 = (i_16467 * 5.0); (t28219 + (j_16464 * 3.0)); }), 8.0) / 8.0); (t28221 * num(({ const Value t28220[] = {Value(len2_16470), Value(14.0), Value(40.0)}; call(G.ease_225, undefined, t28220, uint32_t(3)); }))); });
double g_16475 = 1.0; double n3_16476 = 0.0; double U2_16477 = 0.0; double V3_16478 = 0.0; double dU_16479 = 0.0; double dV_16480 = 0.0; bool curve7_16481 = false;
if (truthy(bent2_16397)) {
{
double az_16482 = ((((i_16467 - mid5_16399) / kx2_16379) / num(f3_16366)) - num(sunAz_16398));
if ((std::fabs(az_16482) < 1.3)) {
{
(void)(curve7_16481 = true);
(void)(U2_16477 = std::tan(az_16482));
(void)(V3_16478 = ((((hor_16400 - j_16464) / ky2_16380) / num(f3_16366)) / std::cos(az_16482)));
(void)(dU_16479 = ({ double t28222 = (((-U2_16477) * go4_16472) / len2_16470); (t28222 / G.STEPS_1408); }));
(void)(dV_16480 = ({ double t28223 = (((su_16401 - V3_16478) * go4_16472) / len2_16470); (t28223 / G.STEPS_1408); }));
}
}
}
}
{ double k_16483 = 1.0;
for (; ({ double t28225 = k_16483; (t28225 <= G.STEPS_1408); }); (k_16483 = (k_16483 + 1.0))) {
{
Value X_16484 = undefined; Value Y_16485 = undefined;
if (curve7_16481) {
{
double e_16493 = ((k_16483 + at14_16474) - 1.0); double u_16494 = ({ double t28226 = U2_16477; (t28226 + (dU_16479 * e_16493)); }); double z_16495 = std::atan(u_16494);
(void)(X_16484 = Value((mid5_16399 + ((num(add(Value(z_16495), sunAz_16398)) * num(f3_16366)) * kx2_16379))));
(void)(Y_16485 = Value((hor_16400 - (((({ double t28227 = V3_16478; (t28227 + (dV_16480 * e_16493)); }) * std::cos(z_16495)) * num(f3_16366)) * ky2_16380))));
}
} else {
{
(void)(X_16484 = Value(({ double t28229 = i_16467; (t28229 + ({ double t28228 = dx_16468; (t28228 * (k_16483 + at14_16474)); })); })));
(void)(Y_16485 = Value(({ double t28231 = j_16464; (t28231 + ({ double t28230 = dy_16469; (t28230 * (k_16483 + at14_16474)); })); })));
}
}
(void)(X_16484 = (less(X_16484, Value(0.0), 0) ? Value(0.0) : (({ Value t28232 = X_16484; less(t28232, Value((G.GW_1404 - 1.0)), 1); }) ? Value((G.GW_1404 - 1.0)) : X_16484)));
(void)(Y_16485 = (less(Y_16485, Value(0.0), 0) ? Value(0.0) : (({ Value t28233 = Y_16485; less(t28233, Value((G.GH_1405 - 1.0)), 1); }) ? Value((G.GH_1405 - 1.0)) : Y_16485)));
double a3_16486 = double(i32(num(X_16484)) | i32(0.0)); double b_16487 = double(i32(num(Y_16485)) | i32(0.0)); double p_16488 = (num(X_16484) - a3_16486); double r_16489 = (num(Y_16485) - b_16487); double o_16490 = ((b_16487 * G.GW_1404) + a3_16486); double a1_16491 = ((a3_16486 < (G.GW_1404 - 1.0)) ? 1.0 : 0.0); double b1_16492 = ((b_16487 < (G.GH_1405 - 1.0)) ? G.GW_1404 : 0.0);
(void)(v_16473 = ({ double t28238 = v_16473; (t28238 + ({ double t28237 = ({ double t28236 = (({ double t28234 = (num(element(B12_16387, o_16490)) * (1.0 - p_16488)); (t28234 + (num(element(B12_16387, (o_16490 + a1_16491))) * p_16488)); }) * (1.0 - r_16489)); (t28236 + (({ double t28235 = (num(element(B12_16387, (o_16490 + b1_16492))) * (1.0 - p_16488)); (t28235 + (num(element(B12_16387, ((o_16490 + b1_16492) + a1_16491))) * p_16488)); }) * r_16489)); }); (t28237 * g_16475); })); }));
(void)(n3_16476 = ({ double t28239 = n3_16476; (t28239 + g_16475); }));
(void)(g_16475 = (g_16475 * 0.965));
}
} }
(void)(v_16473 = ({ double t28240 = v_16473; (t28240 * (clear__16471 / n3_16476)); }));
}
}
(void)({ double t28244 = ({ double t28242 = ({ double t28241 = j_16464; (t28241 * G.GW_1404); }); (t28242 + i_16467); }); ({ const double t28243 = v_16473; put(R3_16388, Value(t28244), Value(t28243)); t28243; }); });
(void)(sum5_16465 = ({ double t28245 = sum5_16465; (t28245 + v_16473); }));
}
} }
(void)(sum5_16465 = ({ double t28246 = sum5_16465; (t28246 / G.GW_1404); }));
{ double i_16496 = 0.0;
for (; ({ double t28248 = i_16496; (t28248 < G.GW_1404); }); (i_16496 = (i_16496 + 1.0))) {
{
double v_16497 = ({ double t28255 = ({ double t28253 = ({ double t28252 = j_16464; (t28252 * G.GW_1404); }); (t28253 + i_16496); }); ({ const double t28254 = Jmax(0.0, ({ Value t28251 = element(R3_16388, ({ double t28250 = ({ double t28249 = j_16464; (t28249 * G.GW_1404); }); (t28250 + i_16496); })); (num(t28251) - (0.72 * sum5_16465)); })); put(R3_16388, Value(t28255), Value(t28254)); t28254; }); });
if (less(Value(v_16497), most_16402, 1)) {
(void)(most_16402 = Value(v_16497));
}
}
} }
}
} }
{ double j_16498 = 0.0;
for (; ({ double t28257 = j_16498; (t28257 < G.GH_1405); }); (j_16498 = (j_16498 + 1.0))) {
{
Value a3_16499 = element(R3_16388, ({ double t28258 = j_16498; (t28258 * G.GW_1404); })); Value b_16500 = a3_16499;
{ double i_16501 = 0.0;
for (; ({ double t28260 = i_16501; (t28260 < G.GW_1404); }); (i_16501 = (i_16501 + 1.0))) {
{
Value e_16502 = element(R3_16388, ({ double t28263 = ({ double t28261 = j_16498; (t28261 * G.GW_1404); }); (t28263 + ({ double t28262 = (G.GW_1404 - 1.0); Jmin(t28262, (i_16501 + 1.0)); })); })); double v_16503 = (num(add(({ Value t28264 = a3_16499; add(t28264, Value((2.0 * num(b_16500)))); }), e_16502)) / 4.0);
(void)(a3_16499 = b_16500);
(void)(b_16500 = e_16502);
(void)({ const double t28267 = v_16503; put(R3_16388, Value(({ double t28266 = ({ double t28265 = j_16498; (t28265 * G.GW_1404); }); (t28266 + i_16501); })), Value(t28267)); t28267; });
}
} }
}
} }
{ double j_16504 = 1.0;
for (; ({ double t28269 = j_16504; (t28269 < G.GH_1405); }); (j_16504 = (j_16504 + 1.0))) {
{ double i_16505 = 0.0;
for (; ({ double t28271 = i_16505; (t28271 < G.GW_1404); }); (i_16505 = (i_16505 + 1.0))) {
(void)({ double t28280 = ({ double t28278 = ({ double t28277 = j_16504; (t28277 * G.GW_1404); }); (t28278 + i_16505); }); ({ const double t28279 = ({ double t28276 = (0.6 * num(element(R3_16388, ({ double t28273 = ({ double t28272 = j_16504; (t28272 * G.GW_1404); }); (t28273 + i_16505); })))); (t28276 + (0.4 * num(element(R3_16388, ({ double t28275 = ({ double t28274 = (j_16504 - 1.0); (t28274 * G.GW_1404); }); (t28275 + i_16505); }))))); }); put(R3_16388, Value(t28280), Value(t28279)); t28279; }); });
} }
} }
{ double i_16506 = 0.0;
for (; ({ double t28282 = i_16506; less(Value(t28282), lengthOf(R3_16388, SITE(18481)), 0); }); (i_16506 = (i_16506 + 1.0))) {
(void)({ const Value t28283 = S37_16389; const Value t28284 = Value(i_16506); const Value t28285 = element(t28283, t28284); const Value t28286 = add(t28285, Value((({ Value t28287 = element(R3_16388, i_16506); (num(t28287) - num(element(S37_16389, i_16506))); }) * flow2_16385))); put(t28283, t28284, t28286); t28286; });
} }
(void)(most_16402 = ({ const Value t28288 = q2_16381; const Value t28290 = get(t28288, NM(3), SITE(18482)); const Value t28291 = add(t28290, Value(({ double t28293 = ({ Value t28292 = most_16402; (num(t28292) - num(get(q2_16381, NM(3), SITE(18483)))); }); (t28293 * (truthy(whole3_16384) ? 1.0 : (flow2_16385 * 0.5))); }))); set(t28288, NM(3), t28291, SITE(18484)); t28291; }));
double gain2_16403 = (1.0 / Jmax(0.1, num(most_16402))); Value C5_16404 = ({ const Value t28294 = K_16359; ({ const Value t28295[] = {get(L3_16362, NM(231), SITE(18485)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t28296[] = {el2_16374, Value(5.0), Value(22.0)}; call(G.ease_225, undefined, t28296, uint32_t(3)); })))))}; invoke(t28294, NM(234), SITE(18486), t28295, uint32_t(3)); }); }); Value D9_16405 = get(get(q2_16381, NM(1149), SITE(18487)), NM(629), SITE(18488));
{ double j_16507 = 0.0;
for (; ({ double t28298 = j_16507; (t28298 < G.GH_1405); }); (j_16507 = (j_16507 + 1.0))) {
{
double t_16508 = ({ double t28300 = ({ double t28299 = G.GH_1405; (t28299 - j_16507); }); (t28300 / G.GH_1405); }); double fall3_16509 = ({ Value t28304 = ({ const Value t28301[] = {Value(({ double t28302 = j_16507; (t28302 / G.GH_1405); })), Value(0.05), Value(0.42)}; call(G.ease_225, undefined, t28301, uint32_t(3)); }); (num(t28304) * (0.62 + (0.38 * num(({ const Value t28303[] = {Value(t_16508), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t28303, uint32_t(3)); }))))); });
{ double i_16510 = 0.0;
for (; ({ double t28306 = i_16510; (t28306 < G.GW_1404); }); (i_16510 = (i_16510 + 1.0))) {
{
double o_16511 = (({ double t28308 = ({ double t28307 = j_16507; (t28307 * G.GW_1404); }); (t28308 + i_16510); }) * 4.0); double an2_16512 = ({ double t28309 = ((i_16510 - sx_16393) / kx2_16379); std::atan2(t28309, (Jmax(0.001, (j_16507 - sy_16394)) / ky2_16380)); }); double r_16513 = ({ double t28310 = (i_16510 - sx_16393); Jhypot(t28310, (j_16507 - sy_16394)); }); double th2_16514 = (0.55 + (0.9 * num(({ const Value t28311[] = {Value(({ double t28318 = ({ double t28314 = (0.6 * num(({ const Value t28312[] = {Value(r_16513), Value(10.0), Value(26.0)}; call(G.ease_225, undefined, t28312, uint32_t(3)); }))); (t28314 * num(({ const Value t28313[] = {get(world_16368, NM(106), SITE(18489)), Value(882.0), Value(((an2_16512 * 7.0) + (num(get(K_16359, NM(123), SITE(18490))) * 0.008)))}; call(G.noise_227, undefined, t28313, uint32_t(3)); }))); }); (t28318 + ({ double t28317 = (0.4 * num(({ const Value t28315[] = {Value(r_16513), Value(30.0), Value(70.0)}; call(G.ease_225, undefined, t28315, uint32_t(3)); }))); (t28317 * num(({ const Value t28316[] = {get(world_16368, NM(106), SITE(18491)), Value(883.0), Value(((an2_16512 * 15.0) - (num(get(K_16359, NM(123), SITE(18492))) * 0.006)))}; call(G.noise_227, undefined, t28316, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_225, undefined, t28311, uint32_t(3)); })))); Value v_16515 = ({ const Value t28319[] = {Value(((num(({ const Value t28320[] = {Value(Jpow((num(element(S37_16389, ({ double t28322 = ({ double t28321 = j_16507; (t28321 * G.GW_1404); }); (t28322 + i_16510); }))) * gain2_16403), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_225, undefined, t28320, uint32_t(3)); })) * fall3_16509) * th2_16514))}; call(G.clamp4_222, undefined, t28319, uint32_t(1)); });
(void)({ const Value t28323 = element(C5_16404, 0.0); put(D9_16405, Value(o_16511), t28323); t28323; });
(void)({ const Value t28324 = element(C5_16404, 1.0); put(D9_16405, Value((o_16511 + 1.0)), t28324); t28324; });
(void)({ const Value t28325 = element(C5_16404, 2.0); put(D9_16405, Value((o_16511 + 2.0)), t28325); t28325; });
(void)({ const double t28326 = (255.0 * num(v_16515)); put(D9_16405, Value((o_16511 + 3.0)), Value(t28326)); t28326; });
}
} }
}
} }
(void)({ const Value t28327 = ({ double t28331 = G.GW_1404; double t28332 = G.GH_1405; Value t28333 = get(q2_16381, NM(675), SITE(18497)); f1715(Value(t28331), Value(t28332), t28333, get(q2_16381, NM(236), SITE(18498))); }); const Value t28328 = t28327; needObject(t28328); ({ const Value t28329 = get(t28328, NM(675), SITE(18493)); set(q2_16381, NM(675), t28329, SITE(18494)); t28329; }); ({ const Value t28330 = get(t28328, NM(236), SITE(18495)); set(q2_16381, NM(236), t28330, SITE(18496)); t28330; }); t28327; });
(void)({ const Value t28334 = get(q2_16381, NM(236), SITE(18499)); ({ const Value t28335[] = {get(q2_16381, NM(1149), SITE(18500)), Value(0.0), Value(0.0)}; invoke(t28334, NM(630), SITE(18501), t28335, uint32_t(3)); }); });
Value E2_16406 = get(get(q2_16381, NM(1151), SITE(18502)), NM(629), SITE(18503));
{ double j_16516 = 0.0;
for (; ({ double t28337 = j_16516; (t28337 < G.PH_1407); }); (j_16516 = (j_16516 + 1.0))) {
{
double y_16517 = ({ double t28338 = j_16516; (t28338 / G.PH_1407); }); double bell5_16518 = ({ Value t28341 = ({ const Value t28339[] = {Value(y_16517), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t28339, uint32_t(3)); }); (num(t28341) * (1.0 - num(({ const Value t28340[] = {Value(y_16517), Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t28340, uint32_t(3)); })))); });
{ double i_16519 = 0.0;
for (; ({ double t28343 = i_16519; (t28343 < G.PW_1406); }); (i_16519 = (i_16519 + 1.0))) {
{
double v_16520 = 0.0;
{ double e_16523 = (-2.0);
for (; (e_16523 < 3.0); (e_16523 = (e_16523 + 1.0))) {
(void)(v_16520 = ({ double t28349 = v_16520; (t28349 + (num(element(S37_16389, ({ double t28348 = ({ double t28345 = (G.GH_1405 - 2.0); (t28345 * G.GW_1404); }); add(Value(t28348), ({ const Value t28346[] = {Value(({ double t28347 = i_16519; (t28347 + e_16523); })), Value(0.0), Value((G.GW_1404 - 1.0))}; call(G.clamp4_222, undefined, t28346, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_16521 = (({ double t28351 = ({ double t28350 = j_16516; (t28350 * G.PW_1406); }); (t28351 + i_16519); }) * 4.0); Value tear_16522 = ({ const Value t28352[] = {Value((0.62 + (1.5 * num(({ const Value t28353[] = {get(world_16368, NM(106), SITE(18504)), Value((890.0 + j_16516)), Value(({ double t28354 = (i_16519 / 9.0); (t28354 + (num(get(K_16359, NM(123), SITE(18505))) * 0.12)); }))}; call(G.noise_227, undefined, t28353, uint32_t(3)); })))))}; call(G.clamp4_222, undefined, t28352, uint32_t(1)); });
(void)({ const Value t28356 = ({ const Value t28355[] = {element(C5_16404, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_223, undefined, t28355, uint32_t(3)); }); put(E2_16406, Value(o_16521), t28356); t28356; });
(void)({ const Value t28358 = ({ const Value t28357[] = {element(C5_16404, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_223, undefined, t28357, uint32_t(3)); }); put(E2_16406, Value((o_16521 + 1.0)), t28358); t28358; });
(void)({ const Value t28360 = ({ const Value t28359[] = {element(C5_16404, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_223, undefined, t28359, uint32_t(3)); }); put(E2_16406, Value((o_16521 + 2.0)), t28360); t28360; });
(void)({ const double t28362 = (((255.0 * num(({ const Value t28361[] = {Value((v_16520 * gain2_16403)), Value(0.06), Value(0.9)}; call(G.ease_225, undefined, t28361, uint32_t(3)); }))) * bell5_16518) * num(tear_16522)); put(E2_16406, Value((o_16521 + 3.0)), Value(t28362)); t28362; });
}
} }
}
} }
(void)({ const Value t28363 = ({ double t28367 = G.PW_1406; double t28368 = G.PH_1407; Value t28369 = get(q2_16381, NM(459), SITE(18510)); f1715(Value(t28367), Value(t28368), t28369, get(q2_16381, NM(1150), SITE(18511))); }); const Value t28364 = t28363; needObject(t28364); ({ const Value t28365 = get(t28364, NM(675), SITE(18506)); set(q2_16381, NM(459), t28365, SITE(18507)); t28365; }); ({ const Value t28366 = get(t28364, NM(236), SITE(18508)); set(q2_16381, NM(1150), t28366, SITE(18509)); t28366; }); t28363; });
(void)({ const Value t28370 = get(q2_16381, NM(1150), SITE(18512)); ({ const Value t28371[] = {get(q2_16381, NM(1151), SITE(18513)), Value(0.0), Value(0.0)}; invoke(t28370, NM(630), SITE(18514), t28371, uint32_t(3)); }); });
}
}
double A3_16382 = (on13_16375 * num(get(P14_16376, NM(197), SITE(18515))));
(void)({ const Value t28372 = c2_16361; invoke(t28372, NM(31), SITE(18516), nullptr, uint32_t(0)); });
(void)({ const Value t28373 = TX(1527); set(c2_16361, NM(220), t28373, SITE(18517)); t28373; });
(void)({ const Value t28375 = ({ const Value t28374[] = {Value((0.62 * A3_16382))}; call(G.clamp4_222, undefined, t28374, uint32_t(1)); }); set(c2_16361, NM(45), t28375, SITE(18518)); t28375; });
(void)({ const bool t28376 = true; set(c2_16361, NM(1155), Value(t28376), SITE(18519)); t28376; });
(void)({ const Value t28377 = c2_16361; ({ const Value t28378[] = {get(q2_16381, NM(675), SITE(18520)), get(box10_16363, NM(7), SITE(18521)), get(box10_16363, NM(8), SITE(18522)), Value(w_16377), Value(h4_16378)}; invoke(t28377, NM(46), SITE(18523), t28378, uint32_t(5)); }); });
(void)({ const Value t28379 = c2_16361; invoke(t28379, NM(38), SITE(18524), nullptr, uint32_t(0)); });
(void)({ const Value t28380 = made(SHAPE(315), {get(q2_16381, NM(459), SITE(18525)), Value(A3_16382)}); set(H6_16360, NM(661), t28380, SITE(18526)); t28380; });
return undefined;
}
// pace 49141
Value f1758(Value world_16965, Value kind3_16966, Value t_16967) { Globals& G = *now_; 
if (!equal(kind3_16966, Value(4.0))) {
return ({ const Value t29119 = element(G.RATES_1469, kind3_16966); !t29119.none() ? t29119 : Value(1.0); });
}
double day17_16968 = std::floor((num(t_16967) / 24.0)); double h4_16969 = (num(t_16967) - (day17_16968 * 24.0)); Value m3_16970 = ({ const Value t29120 = G.SUNS_1470; ({ const Value t29121[] = {world_16965}; invoke(t29120, NM(176), SITE(19062), t29121, uint32_t(1)); }); }); const Value t29127 = listOf((equal(({ Value t29125; t29125 = ({ const Value t29126 = m3_16970; if (t29126.none()) goto L29124; get(t29126, NM(263), SITE(19064)); }); L29124: t29125; }), Value(day17_16968)) ? get(m3_16970, NM(183), SITE(19063)) : ({ const Value t29122 = Value(function(w1759, "", 1, {world_16965, Value(day17_16968)}, 2)); ({ const Value t29123[] = {f1753(world_16965, day17_16968, 2.0)}; call(t29122, undefined, t29123, uint32_t(1)); }); }))); Value a2_16971 = element(t29127, 0.0); Value b_16972 = element(t29127, 1.0);
if ((equal(a2_16971, null) || equal(b_16972, null))) {
return Value(72.0);
}
Value night11_16973 = add(Value((24.0 - num(b_16972))), a2_16971);
return Value(((less(Value(h4_16969), b_16972, 1) || less(Value(h4_16969), a2_16971, 0)) ? (num(night11_16973) * 6.0) : 30.0));
}
// function 52513
Value w1815(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value c2_17132 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2]; const Value PX_17136 = c.fn->held_()[3]; const Value z_17142 = c.fn->held_()[4]; const Value PY_17137 = c.fn->held_()[5]; const Value world_17138 = c.fn->held_()[6];  Value X_17322 = c[0]; Value t_17323 = c[1]; Value i_17324 = c[2]; 
double l_17325 = (0.25 + (0.9 * Jpow(num(({ const Value t30013[] = {sd_17153, Value(1052.0), i_17324}; call(G.hash_226, undefined, t30013, uint32_t(3)); })), 2.0))); double g_17326 = (num(({ const Value t30014[] = {sd_17153, Value(1053.0), i_17324}; call(G.hash_226, undefined, t30014, uint32_t(3)); })) - 0.5); const Value t30015 = listOf(f1808(X_17322, Value((num(t_17323) - 0.2)), PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17327 = element(t30015, 0.0); Value y_17328 = element(t30015, 1.0);
(void)({ const Value t30016 = c2_17132; ({ const Value t30017[] = {x_17327, y_17328}; invoke(t30016, NM(166), SITE(19458), t30017, uint32_t(2)); }); });
(void)({ const Value t30018 = c2_17132; ({ const Value t30019[] = {add(x_17327, Value(((g_17326 * 0.9) * num(m3_17143)))), add(y_17328, Value(((l_17325 * 0.4) * num(m3_17143)))), add(x_17327, Value((((g_17326 * 0.6) * l_17325) * num(m3_17143)))), add(y_17328, Value((l_17325 * num(m3_17143))))}; invoke(t30018, NM(212), SITE(19459), t30019, uint32_t(4)); }); });
if (truthy(double(i32(num(i_17324)) & i32(1.0)))) {
{
(void)({ const Value t30020 = c2_17132; ({ const Value t30021[] = {add(x_17327, Value(((g_17326 * 0.5) * num(m3_17143)))), add(y_17328, Value(((l_17325 * 0.35) * num(m3_17143))))}; invoke(t30020, NM(166), SITE(19460), t30021, uint32_t(2)); }); });
(void)({ const Value t30022 = c2_17132; ({ const Value t30023[] = {add(x_17327, Value((((g_17326 * 0.5) - 0.22) * num(m3_17143)))), add(y_17328, Value(((l_17325 * 0.75) * num(m3_17143))))}; invoke(t30022, NM(165), SITE(19461), t30023, uint32_t(2)); }); });
}
}
return undefined;
}
// groundwork 52584
Value f1820(Value K_17358, double n3_17359, Value z_17360, Value z2_17361, Value o_17362) { Globals& G = *now_; 
const Value t30051 = K_17358; needObject(t30051); Value c2_17363 = get(t30051, NM(128), SITE(19470)); Value css12_17364 = get(t30051, NM(233), SITE(19471)); Value mixc16_17365 = get(t30051, NM(234), SITE(19472)); Value L3_17366 = get(t30051, NM(171), SITE(19473)); Value PX_17367 = get(t30051, NM(296), SITE(19474)); Value PY_17368 = get(t30051, NM(297), SITE(19475)); Value world_17369 = get(t30051, NM(119), SITE(19476)); Value land_17370 = get(t30051, NM(78), SITE(19477)); Value white2_17371 = get(t30051, NM(332), SITE(19478)); Value f3_17372 = get(t30051, NM(181), SITE(19479)); Value dz_17373 = get(t30051, NM(285), SITE(19480)); Value s2_17374 = get(t30051, NM(77), SITE(19481)); Value box10_17375 = get(t30051, NM(82), SITE(19482)); Value right_17376 = get(t30051, NM(300), SITE(19483)); Value RG_17377 = get(t30051, NM(372), SITE(19484)); Value frost_17378 = get(t30051, NM(281), SITE(19485)); Value dry6_17379 = get(t30051, NM(350), SITE(19486)); Value smear_17380 = get(t30051, NM(370), SITE(19487)); Value tone3_17381 = get(t30051, NM(284), SITE(19488)); Value airy2_17382 = get(t30051, NM(292), SITE(19489)); Value BLACK22_17383 = get(t30051, NM(1024), SITE(19490)); Value seaNow_17384 = get(t30051, NM(1283), SITE(19491)); Value rill_17385 = get(o_17362, NM(1284), SITE(19492)); Value G16_17386 = element(G.CELL8_1597, n3_17359); Value sd_17387 = get(world_17369, NM(106), SITE(19493));
if ((!truthy(G16_17386) || !truthy(z2_17361))) {
return undefined;
}
double m3_17388 = (num(f3_17372) / num(add(z_17360, dz_17373))); double blur3_17389 = (num(smear_17380) * m3_17388); double crisp_17390 = (1.0 - num(({ const Value t30052[] = {Value(((blur3_17389 - 2.0) / 12.0))}; call(G.clamp4_222, undefined, t30052, uint32_t(1)); })));
if (((crisp_17390 < 0.04) || less(white2_17371, Value(0.55), 1))) {
return undefined;
}
double clear2_17391 = ({ double t30055 = ((1.0 - num(({ const Value t30053[] = {white2_17371, Value(0.15), Value(0.55)}; call(G.ease1_1599, undefined, t30053, uint32_t(3)); }))) * crisp_17390); (t30055 * (1.0 - num(({ const Value t30054[] = {z_17360}; call(airy2_17382, undefined, t30054, uint32_t(1)); })))); }); double a2_17392 = (std::floor(((num(s2_17374) - (({ Value t30056 = get(o_17362, NM(1187), SITE(19494)); (num(t30056) - num(get(box10_17375, NM(7), SITE(19495)))); }) / m3_17388)) / num(G16_17386))) - 2.0); double b_17393 = (std::ceil((num(add(s2_17374, Value(((num(right_17376) - num(get(o_17362, NM(1187), SITE(19496)))) / m3_17388)))) / num(G16_17386))) + 1.0); Value at14_17394 = ({ const Value t30058 = ({ const Value t30061 = land_17370; Value t30060 = get(t30061, NM(1285), SITE(19497)); if (!truthy(t30060)) { t30060 = Value(array()); set(t30061, NM(1285), t30060, SITE(19498)); } t30060; }); const Value t30059 = Value(n3_17359); Value t30057 = element(t30058, t30059); if (!truthy(t30057)) { t30057 = made(SHAPE(334), {({ const Value t30063 = ({ const Value t30062[] = {Value(512.0)}; construct(global(NM(1286), SITE(19499)), t30062, uint32_t(1)); }); ({ const Value t30064[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t30063, NM(161), SITE(19500), t30064, uint32_t(1)); }); }), Value(array())}); put(t30058, t30059, t30057); } t30057; });

Value l_17396 = Value(array());
{ double i_17424 = a2_17392;
for (; (i_17424 <= b_17393); (i_17424 = (i_17424 + 1.0))) {
{
double q2_17425 = double(i32(i_17424) & i32(511.0));
if (({ Value t30066 = element(get(at14_17394, NM(110), SITE(19501)), q2_17425); !equal(t30066, Value(i_17424)); })) {
{
(void)({ Value t30068 = get(at14_17394, NM(110), SITE(19502)); ({ const double t30067 = i_17424; put(t30068, Value(q2_17425), Value(t30067)); t30067; }); });
(void)({ Value t30070 = get(at14_17394, NM(167), SITE(19503)); ({ const Value t30069 = f1821(i_17424, sd_17387, n3_17359, G16_17386, world_17369, RG_17377, z_17360, z2_17361, land_17370, seaNow_17384, rill_17385); put(t30070, Value(q2_17425), t30069); t30069; }); });
}
}
Value p_17426 = element(get(at14_17394, NM(167), SITE(19504)), q2_17425);
if (!truthy(p_17426)) {
continue;
}
Value y_17427 = ({ const Value t30071[] = {({ const Value t30072[] = {element(get(p_17426, NM(200), SITE(19505)), 0.0), z_17360}; call(PY_17368, undefined, t30072, uint32_t(2)); }), ({ const Value t30073[] = {element(get(p_17426, NM(200), SITE(19506)), 1.0), z2_17361}; call(PY_17368, undefined, t30073, uint32_t(2)); }), get(p_17426, NM(853), SITE(19507))}; call(G.mix3_223, undefined, t30071, uint32_t(3)); }); Value x_17428 = ({ const Value t30074[] = {get(p_17426, NM(83), SITE(19508)), get(p_17426, NM(1287), SITE(19509))}; call(PX_17367, undefined, t30074, uint32_t(2)); });
double open11_17429 = (({ Value t30077 = ({ const Value t30075[] = {element(get(p_17426, NM(200), SITE(19510)), 1.0), z2_17361}; call(PY_17368, undefined, t30075, uint32_t(2)); }); (num(t30077) - num(({ const Value t30076[] = {element(get(p_17426, NM(200), SITE(19511)), 0.0), z_17360}; call(PY_17368, undefined, t30076, uint32_t(2)); }))); }) - 1.0); double k_17430 = (num(f3_17372) / num(add(get(p_17426, NM(1287), SITE(19512)), dz_17373)));
if ((less(y_17427, add(get(K_17358, NM(294), SITE(19513)), Value(4.0)), 1) || (open11_17429 < 0.0))) {
continue;
}
(void)({ const Value t30078 = l_17396; ({ const Value t30079[] = {listed({p_17426, x_17428, y_17427, Value((k_17430 * Jmin(1.0, (open11_17429 / (1.2 * k_17430))))), Value(k_17430)})}; invoke(t30078, NM(2), SITE(19514), t30079, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_17396, SITE(19515)))) {
return undefined;
}
Value ground5_17397 = get(o_17362, NM(364), SITE(19516)); double day17_17398 = (0.35 + (0.65 * num(get(L3_17366, NM(263), SITE(19517))))); Value dark5_17399 = ({ const Value t30080[] = {ground5_17397, BLACK22_17383, Value(0.5)}; call(mixc16_17365, undefined, t30080, uint32_t(3)); }); Value pale2_17400 = ({ const Value t30081[] = {ground5_17397, ({ const Value t30082 = L3_17366; ({ const Value t30083[] = {get(o_17362, NM(32), SITE(19518))}; invoke(t30082, NM(204), SITE(19519), t30083, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_17365, undefined, t30081, uint32_t(3)); });
for (Walk t30084(listed({Value(0.0), Value(1.0)})); t30084.next();) { Value side7_17435 = t30084.now();
(void)({ Value t30085 = (truthy(side7_17435) ? pale2_17400 : dark5_17399); double t30086 = (((truthy(side7_17435) ? 0.2 : 0.17) * clear2_17391) * day17_17398); f1823(t30085, t30086, Value(function(w1824, "", 5, {side7_17435, PY_17368, z_17360, z2_17361, box10_17375, right_17376, c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
}
Value soil_17402 = ({ const Value t30087[] = {get(o_17362, NM(1288), SITE(19520)), ground5_17397, Value(0.3)}; call(mixc16_17365, undefined, t30087, uint32_t(3)); });
(void)({ Value t30089 = ({ const Value t30088[] = {soil_17402, BLACK22_17383, Value(0.4)}; call(mixc16_17365, undefined, t30088, uint32_t(3)); }); f1823(t30089, ((0.5 * clear2_17391) * day17_17398), Value(function(w1827, "", 4, {c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
(void)f1823(soil_17402, (0.75 * clear2_17391), Value(function(w1828, "", 4, {c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360);

(void)({ Value t30091 = ({ const Value t30090[] = {get(o_17362, NM(339), SITE(19521)), BLACK22_17383, Value(0.28)}; call(mixc16_17365, undefined, t30090, uint32_t(3)); }); f1823(t30091, (0.85 * clear2_17391), Value(function(w1830, "", 4, {c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
(void)({ Value t30095 = ({ const Value t30092[] = {get(o_17362, NM(339), SITE(19522)), ({ const Value t30093 = L3_17366; ({ const Value t30094[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t30093, NM(204), SITE(19523), t30094, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_17365, undefined, t30092, uint32_t(3)); }); f1823(t30095, ((0.7 * clear2_17391) * day17_17398), Value(function(w1831, "", 4, {c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });

if (less(z_17360, Value(300.0), 0)) {
{
(void)({ Value t30097 = ({ const Value t30096[] = {get(o_17362, NM(851), SITE(19524)), BLACK22_17383, Value(0.34)}; call(mixc16_17365, undefined, t30096, uint32_t(3)); }); f1823(t30097, (0.7 * clear2_17391), Value(function(w1833, "", 4, {o_17362, c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
(void)({ Value t30101 = ({ const Value t30098[] = {get(o_17362, NM(851), SITE(19525)), ({ const Value t30099 = L3_17366; ({ const Value t30100[] = {get(o_17362, NM(32), SITE(19526))}; invoke(t30099, NM(204), SITE(19527), t30100, uint32_t(1)); }); }), Value(0.25)}; call(mixc16_17365, undefined, t30098, uint32_t(3)); }); f1823(t30101, ((0.75 * clear2_17391) * day17_17398), Value(function(w1834, "", 4, {o_17362, c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
}
}
if (truthy(({ const Value t30103 = ({ const bool t30102 = less(z_17360, Value(160.0), 0); !t30102 ? Value(t30102) : get(o_17362, NM(1289), SITE(19528)); }); !truthy(t30103) ? t30103 : Value(less(get(L3_17366, NM(263), SITE(19529)), Value(0.1), 1)); }))) {
{ Box* q2_17504 = box(Value(0.0));
for (bool t30104 = false;; t30104 = true) { if (t30104) { q2_17504 = box(q2_17504->v); (q2_17504->v = Value((num(q2_17504->v) + 1.0)));
 } if (!({ Value t30105 = q2_17504->v; less(t30105, lengthOf(get(o_17362, NM(1289), SITE(19530)), SITE(19531)), 0); })) break;
(void)({ Value t30109 = ({ const Value t30106 = L3_17366; ({ const Value t30107[] = {({ Value t30108 = get(o_17362, NM(1289), SITE(19532)); element(t30108, q2_17504->v); })}; invoke(t30106, NM(267), SITE(19533), t30107, uint32_t(1)); }); }); double t30110 = ((0.85 * clear2_17391) * num(get(L3_17366, NM(263), SITE(19534)))); f1823(t30109, t30110, Value(function(w1835, "", 4, {o_17362, Value(reinterpret_cast<uint64_t>(q2_17504), 0), c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
} }
}
return undefined;
}
// low9 52595
Value f1822(double q3_17423, Value z2_17361, Value world_17369, Value land_17370) { 
return (less(z2_17361, Value(53.0), 0) ? ({ const Value t30142 = world_17369; ({ const Value t30143[] = {Value(q3_17423)}; invoke(t30142, NM(40), SITE(19543), t30143, uint32_t(1)); }); }) : ({ const Value t30144 = land_17370; ({ const Value t30145[] = {Value(q3_17423), z2_17361}; invoke(t30144, NM(53), SITE(19544), t30145, uint32_t(2)); }); }));
}
// function 52643
Value w1827(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17458 = c[0]; Value x_17459 = c[1]; Value y_17460 = c[2]; Value k_17461 = c[3]; 
if (equal(get(p_17458, NM(135), SITE(19574)), TX(1743))) {
(void)f1826(p_17458, x_17459, y_17460, k_17461, ((-0.08) * num(k_17461)), 1.06, c2_17363);
}
return undefined;
}
// function 52671
Value w1830(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17476 = c[0]; Value x_17477 = c[1]; Value y_17478 = c[2]; Value k_17479 = c[3]; 
if (equal(get(p_17476, NM(135), SITE(19592)), TX(89))) {
(void)f1829(p_17476, x_17477, y_17478, k_17479, 0.0, c2_17363);
}
return undefined;
}
// function 52957
Value w1841(const Call& c) { (void)c;     Value q2_17549 = c[0]; 
return Value(!equal(get(get(q2_17549, NM(135), SITE(19790)), NM(56), SITE(19791)), TX(28)));
}
// function 53230
Value w1896(const Call& c) { (void)c;     Value q2_17838 = c[0]; 
return Value((less(get(q2_17838, NM(553), SITE(20039)), Value(0.4), 1) && less(get(q2_17838, NM(505), SITE(20040)), Value(0.4), 0)));
}
// function 57719
Value w2308(const Call& c) { (void)c;   const Value RR__18792 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1837(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), RR__18792);
}
// function 57772
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__18714 = c.fn->held_()[1]; const double M7_18709 = num(c.fn->held_()[2]); const Value edge5_18788 = c.fn->held_()[3]; const Value back5_18789 = c.fn->held_()[4]; const Value A3_18712 = c.fn->held_()[5]; const Value N__18713 = c.fn->held_()[6]; const Value P14_18710 = c.fn->held_()[7]; const double dX_18706 = num(c.fn->held_()[8]); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_18698 = c.fn->held_()[10]; const Value asphalt_18786 = c.fn->held_()[11]; Box* stop2_18719 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_18704 = c.fn->held_()[15]; const Value st4_18576 = c.fn->held_()[16]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_18574 = c.fn->held_()[25]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_18575 = c.fn->held_()[27]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t38927 = WX_18631->v; ({ const Value t38928[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(410), {Value(function(w2313, "tracks", 0, {Q__18714, Value(M7_18709)}, 2)), edge5_18788, back5_18789, A3_18712, N__18713, P14_18710, Value(M7_18709), Value(dX_18706), FARS2_18702->v, Value(G.NEAR4_1698), lane3_18698, asphalt_18786, stop2_18719->v, blocked_18721->v, near13_18715->v, Q__18714, DIRTY_18704})}; invoke(t38927, NM(412), SITE(24818), t38928, uint32_t(2)); }); });
}
// X 60674
Value f2374(Value a2_21452, Value x_21427, Value m3_21429) { 
return add(x_21427, Value((num(a2_21452) * num(m3_21429))));
}
Value w2374(const Call& c) { (void)c; const Value x_21427 = c.fn->held_()[0]; const Value m3_21429 = c.fn->held_()[1]; return Value(f2374(c[0], x_21427, m3_21429)); }
// hotel 64340
Value f2493(Value K_22286, Value P14_22287, Value W8_22288, Value H6_22289, Value k_22290, double s2_22291, Value name_22292) { Globals& G = *now_; if (missing(name_22292)) name_22292 = TX(2); 
Value q2_22294 = ({ Value t41278 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t41278, double(i32((num(f2494(1.0, s2_22291)) * 7.0)) | i32(0.0))); }); Value q22_22295 = ({ const Value t41279 = q2_22294; ({ const Value t41280[] = {Value(function(w2495, "", 1, {}, 2))}; invoke(t41279, NM(16), SITE(26405), t41280, uint32_t(1)); }); }); double C5_22296 = Jmod(s2_22291, 17.0); double low9_22297 = (-30.0);
if (equal(k_22290, Value(0.0))) {
{
(void)({ const Value t41281 = P14_22287; ({ const Value t41282[] = {listed({listed({Value(0.0), Value(low9_22297)}), listed({Value(0.0), Value((num(H6_22289) * 0.94))}), listed({Value((num(W8_22288) * 0.5)), H6_22289}), listed({W8_22288, Value((num(H6_22289) * 0.94))}), listed({W8_22288, Value(low9_22297)})}), q2_22294}; invoke(t41281, NM(245), SITE(26406), t41282, uint32_t(2)); }); });
(void)({ const Value t41283 = P14_22287; ({ const Value t41284[] = {listed({listed({Value((num(W8_22288) * 0.5)), H6_22289}), listed({W8_22288, Value((num(H6_22289) * 0.94))}), listed({W8_22288, Value(low9_22297)}), listed({Value((num(W8_22288) * 0.5)), Value(low9_22297)})}), Value(0.16)}; invoke(t41283, NM(250), SITE(26407), t41284, uint32_t(2)); }); });
(void)({ const Value t41285[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.93))}; call(G.floors_1978, undefined, t41285, uint32_t(6)); });
(void)({ const Value t41286[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.9)), Value(s2_22291)}; call(G.rooms_1979, undefined, t41286, uint32_t(7)); });
(void)({ const Value t41287[] = {K_22286, P14_22287, listed({listed({listed({Value(0.0), Value((num(H6_22289) * 0.94))}), listed({Value((num(W8_22288) * 0.5)), H6_22289}), listed({W8_22288, Value((num(H6_22289) * 0.94))})})}), Value(C5_22296)}; call(G.lightLine_1977, undefined, t41287, uint32_t(4)); });
if (truthy(name_22292)) {
(void)({ const Value t41288 = P14_22287; ({ const Value t41289[] = {name_22292, Value((num(W8_22288) * 0.5)), Value((num(H6_22289) * 0.86)), Value((num(W8_22288) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_22286, NM(171), SITE(26408)), NM(203), SITE(26409))))))}; invoke(t41288, NM(37), SITE(26410), t41289, uint32_t(7)); }); });
}
}
} else {
if (equal(k_22290, Value(1.0))) {
{
double n3_22303 = 3.0;
{ double e_22304 = 0.0;
for (; (e_22304 < n3_22303); (e_22304 = (e_22304 + 1.0))) {
{
double a2_22305 = ((num(W8_22288) * e_22304) / n3_22303); double h4_22306 = (num(H6_22289) * (0.8 + (0.1 * e_22304)));
(void)({ const Value t41291 = P14_22287; ({ const Value t41292[] = {Value(a2_22305), Value(low9_22297), Value(((num(W8_22288) / n3_22303) + 0.4)), Value((h4_22306 - low9_22297)), (truthy(double(i32(e_22304) & i32(1.0))) ? q22_22295 : q2_22294)}; invoke(t41291, NM(82), SITE(26411), t41292, uint32_t(5)); }); });
(void)({ const Value t41293[] = {K_22286, P14_22287, Value(a2_22305), Value(0.0), Value((num(W8_22288) / n3_22303)), Value(h4_22306)}; call(G.floors_1978, undefined, t41293, uint32_t(6)); });
(void)({ const Value t41294[] = {K_22286, P14_22287, Value(a2_22305), Value(0.0), Value((num(W8_22288) / n3_22303)), Value((h4_22306 - 4.0)), Value((s2_22291 + e_22304))}; call(G.rooms_1979, undefined, t41294, uint32_t(7)); });
(void)({ const Value t41295[] = {K_22286, P14_22287, listed({listed({listed({Value(a2_22305), Value(h4_22306)}), listed({Value((a2_22305 + (num(W8_22288) / n3_22303))), Value(h4_22306)})})}), Value(double(i32((s2_22291 + e_22304)) & i32(15.0)))}; call(G.lightLine_1977, undefined, t41295, uint32_t(4)); });
}
} }
(void)({ const Value t41296 = P14_22287; ({ const Value t41297[] = {Value((num(W8_22288) * 0.92)), Value(0.0), Value((num(W8_22288) * 0.08)), H6_22289, Value(0.2)}; invoke(t41296, NM(251), SITE(26412), t41297, uint32_t(5)); }); });
}
} else {
if (equal(k_22290, Value(2.0))) {
{
Value g_22307 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_22308 = listed({listed({Value(0.0), Value(low9_22297)}), listed({Value(0.0), Value((num(H6_22289) * 0.9))})});
{ double e_22309 = 0.0;
for (; (e_22309 <= 10.0); (e_22309 = (e_22309 + 1.0))) {
(void)({ const Value t41299 = l_22308; ({ const Value t41300[] = {listed({Value(((num(W8_22288) * e_22309) / 10.0)), Value((num(H6_22289) * (0.9 + (0.1 * std::sin(((M_PI * e_22309) / 10.0))))))})}; invoke(t41299, NM(2), SITE(26413), t41300, uint32_t(1)); }); });
} }
(void)({ const Value t41301 = l_22308; ({ const Value t41302[] = {listed({W8_22288, Value(low9_22297)})}; invoke(t41301, NM(2), SITE(26414), t41302, uint32_t(1)); }); });
(void)({ const Value t41303 = P14_22287; ({ const Value t41304[] = {l_22308, (less(f2494(2.0, s2_22291), Value(0.5), 0) ? g_22307 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t41303, NM(245), SITE(26415), t41304, uint32_t(2)); }); });
(void)({ const Value t41305 = P14_22287; ({ const Value t41306[] = {listed({listed({Value((num(W8_22288) * 0.7)), Value((num(H6_22289) * 0.98))}), listed({W8_22288, Value((num(H6_22289) * 0.9))}), listed({W8_22288, Value(low9_22297)}), listed({Value((num(W8_22288) * 0.7)), Value(low9_22297)})}), Value(0.2)}; invoke(t41305, NM(250), SITE(26416), t41306, uint32_t(2)); }); });
(void)({ const Value t41307[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.9))}; call(G.floors_1978, undefined, t41307, uint32_t(6)); });
(void)({ const Value t41308 = P14_22287; ({ const Value t41309[] = {({ const Value t41310 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t41311[] = {Value(function(w2496, "", 1, {W8_22288, H6_22289}, 2))}; invoke(t41310, NM(16), SITE(26417), t41311, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t41308, NM(246), SITE(26418), t41309, uint32_t(3)); }); });
(void)({ const Value t41312[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.88)), Value(s2_22291)}; call(G.rooms_1979, undefined, t41312, uint32_t(7)); });
(void)({ const Value t41313[] = {K_22286, P14_22287, listed({({ const Value t41314 = l_22308; ({ const Value t41315[] = {Value(1.0), Value((-1.0))}; invoke(t41314, NM(211), SITE(26419), t41315, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1977, undefined, t41313, uint32_t(4)); });
}
} else {
if (equal(k_22290, Value(3.0))) {
{
(void)({ const Value t41316 = P14_22287; ({ const Value t41317[] = {Value(0.0), Value(low9_22297), W8_22288, Value(((num(H6_22289) * 0.7) - low9_22297)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t41316, NM(82), SITE(26420), t41317, uint32_t(5)); }); });
(void)({ const Value t41318[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.7))}; call(G.floors_1978, undefined, t41318, uint32_t(6)); });
(void)({ const Value t41319[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.66)), Value(s2_22291)}; call(G.rooms_1979, undefined, t41319, uint32_t(7)); });
for (Walk t41320(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t41320.next();) { const Value t41321 = listOf(t41320.now()); Value u_22311 = element(t41321, 0.0); Value h4_22312 = element(t41321, 1.0); Value w_22313 = element(t41321, 2.0);
{
double a2_22314 = (num(W8_22288) * num(u_22311)); double w__22315 = (num(W8_22288) * num(w_22313)); Value t_22316 = ({ Value t41322 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t41322, Jmod(double(i32((s2_22291 + (num(u_22311) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t41323 = P14_22287; ({ const Value t41324[] = {Value(a2_22314), Value((num(H6_22289) * 0.6)), Value(w__22315), Value((num(H6_22289) * (num(h4_22312) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t41323, NM(82), SITE(26421), t41324, uint32_t(5)); }); });
(void)({ const Value t41325 = P14_22287; ({ const Value t41326[] = {Value((a2_22314 + (w__22315 * 0.3))), Value((num(H6_22289) * (num(h4_22312) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__22315 * 0.4)), Value((num(H6_22289) * 0.04)), Value((s2_22291 + (num(u_22311) * 30.0))), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41325, NM(254), SITE(26422), t41326, uint32_t(10)); }); });
(void)({ const Value t41327 = P14_22287; ({ const Value t41328[] = {listed({listed({Value((a2_22314 - (w__22315 * 0.1))), Value((num(H6_22289) * (num(h4_22312) - 0.14)))}), listed({Value((a2_22314 + (w__22315 / 2.0))), Value((num(H6_22289) * num(h4_22312)))}), listed({Value((a2_22314 + (w__22315 * 1.1))), Value((num(H6_22289) * (num(h4_22312) - 0.14)))})}), t_22316}; invoke(t41327, NM(245), SITE(26423), t41328, uint32_t(2)); }); });
}
}
(void)({ const Value t41329 = P14_22287; ({ const Value t41330[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_22289) * 0.7))}), listed({W8_22288, Value((num(H6_22289) * 0.7))}), listed({W8_22288, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t41329, NM(252), SITE(26424), t41330, uint32_t(3)); }); });
}
} else {
if (equal(k_22290, Value(4.0))) {
{
double n3_22317 = 6.0; double st4_22318 = (num(H6_22289) / n3_22317);
{ double e_22319 = 0.0;
for (; (e_22319 < n3_22317); (e_22319 = (e_22319 + 1.0))) {
{
double u_22320 = ((e_22319 / n3_22317) * 0.44);
(void)({ const Value t41332 = P14_22287; ({ const Value t41333[] = {Value((num(W8_22288) * u_22320)), Value(({ double t41334 = (e_22319 * st4_22318); (t41334 + (truthy(e_22319) ? 0.0 : low9_22297)); })), Value((num(W8_22288) * (1.0 - (2.0 * u_22320)))), Value(((st4_22318 + 1.0) - (truthy(e_22319) ? 0.0 : low9_22297))), listed({Value((74.0 - (e_22319 * 3.0))), Value((82.0 - (e_22319 * 3.0))), Value((92.0 - (e_22319 * 3.0)))})}; invoke(t41332, NM(82), SITE(26425), t41333, uint32_t(5)); }); });
(void)({ const Value t41335[] = {K_22286, P14_22287, listed({listed({listed({Value((num(W8_22288) * u_22320)), Value(((e_22319 + 1.0) * st4_22318))}), listed({Value((num(W8_22288) * (1.0 - u_22320))), Value(((e_22319 + 1.0) * st4_22318))})})}), Value(Jmod((s2_22291 + e_22319), 13.0))}; call(G.lightLine_1977, undefined, t41335, uint32_t(4)); });
(void)({ const Value t41336[] = {K_22286, P14_22287, Value((num(W8_22288) * u_22320)), Value((e_22319 * st4_22318)), Value((num(W8_22288) * (1.0 - (2.0 * u_22320)))), Value(st4_22318), Value((s2_22291 + e_22319))}; call(G.rooms_1979, undefined, t41336, uint32_t(7)); });
}
} }
(void)({ const Value t41337 = P14_22287; ({ const Value t41338[] = {listed({listed({Value((num(W8_22288) * 0.5)), H6_22289}), listed({W8_22288, Value(0.0)}), listed({Value((num(W8_22288) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t41337, NM(250), SITE(26426), t41338, uint32_t(2)); }); });
}
} else {
if (equal(k_22290, Value(5.0))) {
{
(void)({ const Value t41339 = P14_22287; ({ const Value t41340[] = {Value(0.0), Value(low9_22297), W8_22288, Value((num(H6_22289) - low9_22297)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t41339, NM(82), SITE(26427), t41340, uint32_t(5)); }); });
(void)({ const Value t41341[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, H6_22289}; call(G.floors_1978, undefined, t41341, uint32_t(6)); });
(void)({ const Value t41342[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) - 6.0)), Value(s2_22291)}; call(G.rooms_1979, undefined, t41342, uint32_t(7)); });
(void)({ const Value t41343 = P14_22287; ({ const Value t41344[] = {Value((-1.0)), Value((num(H6_22289) - 5.0)), add(W8_22288, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t41343, NM(82), SITE(26428), t41344, uint32_t(5)); }); });
(void)({ const Value t41345 = P14_22287; ({ const Value t41346[] = {Value((num(W8_22288) * 0.82)), Value(0.0), Value((num(W8_22288) * 0.18)), H6_22289, Value(0.2)}; invoke(t41345, NM(251), SITE(26429), t41346, uint32_t(5)); }); });
Value c1_22321 = ({ Value t41347 = G.NEON2_1889; element(t41347, element(G.COLS2_1922, Jmod(s2_22291, 6.0))); });
{ double e_22322 = 0.0;
for (; (e_22322 < 5.0); (e_22322 = (e_22322 + 1.0))) {
(void)({ const Value t41349[] = {K_22286, P14_22287, listed({listed({listed({Value((num(W8_22288) * (0.14 + (0.18 * e_22322)))), Value(8.0)}), listed({Value((num(W8_22288) * (0.14 + (0.18 * e_22322)))), Value((num(H6_22289) - 8.0))})})}), c1_22321, Value(1.2)}; call(G.lightLine_1977, undefined, t41349, uint32_t(5)); });
} }
}
} else {
{
Value t_22323 = listed({listed({Value(0.0), Value((num(H6_22289) * 0.82))}), listed({Value((num(W8_22288) * 0.36)), H6_22289}), listed({Value((num(W8_22288) * 0.7)), Value((num(H6_22289) * 0.9))})});
for (Walk t41350(t_22323); t41350.next();) { const Value t41351 = listOf(t41350.now()); Value a2_22324 = element(t41351, 0.0); Value h4_22325 = element(t41351, 1.0);
{
double w_22326 = (num(W8_22288) * 0.32);
(void)({ const Value t41352 = P14_22287; ({ const Value t41353[] = {listed({listed({a2_22324, Value(low9_22297)}), listed({a2_22324, Value((num(h4_22325) - (w_22326 * 0.3)))}), listed({add(a2_22324, Value((w_22326 * 0.2))), h4_22325}), listed({add(a2_22324, Value((w_22326 * 0.8))), h4_22325}), listed({add(a2_22324, Value(w_22326)), Value((num(h4_22325) - (w_22326 * 0.3)))}), listed({add(a2_22324, Value(w_22326)), Value(low9_22297)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t41352, NM(245), SITE(26430), t41353, uint32_t(2)); }); });
(void)({ const Value t41354 = P14_22287; ({ const Value t41355[] = {listed({listed({add(a2_22324, Value((w_22326 * 0.6))), Value(0.0)}), listed({add(a2_22324, Value((w_22326 * 0.6))), h4_22325}), listed({add(a2_22324, Value((w_22326 * 0.8))), h4_22325}), listed({add(a2_22324, Value(w_22326)), Value((num(h4_22325) - (w_22326 * 0.3)))}), listed({add(a2_22324, Value(w_22326)), Value(0.0)})}), Value(0.18)}; invoke(t41354, NM(250), SITE(26431), t41355, uint32_t(2)); }); });
(void)({ const Value t41356[] = {K_22286, P14_22287, a2_22324, Value(0.0), Value(w_22326), Value((num(h4_22325) - (w_22326 * 0.3)))}; call(G.floors_1978, undefined, t41356, uint32_t(6)); });
(void)({ const Value t41357[] = {K_22286, P14_22287, a2_22324, Value(0.0), Value(w_22326), Value((num(h4_22325) - (w_22326 * 0.4))), add(Value(s2_22291), a2_22324)}; call(G.rooms_1979, undefined, t41357, uint32_t(7)); });
(void)({ const Value t41358[] = {K_22286, P14_22287, listed({listed({listed({add(a2_22324, Value((w_22326 * 0.2))), h4_22325}), listed({add(a2_22324, Value((w_22326 * 0.8))), h4_22325})})}), Value(Jmod(double(i32(num(add(Value(s2_22291), a2_22324))) | i32(0.0)), 11.0))}; call(G.lightLine_1977, undefined, t41358, uint32_t(4)); });
}
}
for (Walk t41359(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t41359.next();) { const Value t41360 = listOf(t41359.now()); Value a2_22327 = element(t41360, 0.0); Value w_22328 = element(t41360, 1.0);
(void)({ const Value t41361 = P14_22287; ({ const Value t41362[] = {Value((num(W8_22288) * num(a2_22327))), Value((num(H6_22289) * 0.5)), Value((num(W8_22288) * num(w_22328))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t41361, NM(82), SITE(26432), t41362, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_22298 = ({ const Value t41363 = element(made(SHAPE(425), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_22290); truthy(t41363) ? t41363 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__22299 = (less(f2494(8.0, s2_22291), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__22299)) {
(void)f2497(K_22286, P14_22287, glow__22299, k_22290, W8_22288, H6_22289, tops2_22298);
} else {
(void)({ const Value t41364[] = {K_22286, P14_22287, Value(function(w2499, "", 2, {Value(C5_22296), k_22290, W8_22288, H6_22289, tops2_22298}, 2))}; call(G.alive_1682, undefined, t41364, uint32_t(3)); });
}
if (less(H6_22289, Value(60.0), 1)) {
{
(void)({ const Value t41365 = P14_22287; ({ const Value t41366[] = {Value((num(W8_22288) * 0.3)), add(H6_22289, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t41365, NM(257), SITE(26433), t41366, uint32_t(6)); }); });
(void)({ const Value t41367 = P14_22287; ({ const Value t41368[] = {Value((num(W8_22288) * 0.7)), add(H6_22289, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t41367, NM(257), SITE(26434), t41368, uint32_t(6)); }); });
}
}
return undefined;
}
// function 64452
Value w2509(const Call& c) { (void)c;   const double X_22377 = num(c.fn->held_()[0]); const Value W8_22378 = c.fn->held_()[1];  Value t_22384 = c[0]; 
return Value(((X_22377 > (num(get(t_22384, NM(77), SITE(26510))) - 160.0)) && ({ Value t41451 = add(Value(X_22377), W8_22378); less(t41451, add(get(t_22384, NM(75), SITE(26511)), Value(200.0)), 0); })));
}
// function 64462
Value w2511(const Call& c) { Globals& G = *now_; (void)c;   const Value x_22380 = c.fn->held_()[0]; const Value y_22381 = c.fn->held_()[1]; const double m3_22371 = num(c.fn->held_()[2]); const Value z_22364 = c.fn->held_()[3]; const Value r_22376 = c.fn->held_()[4];  Value K2_22389 = c[0]; 
return f126(K2_22389, made(SHAPE(33), {x_22380, y_22381, Value(m3_22371), ({ const Value t41460[] = {K2_22389, z_22364}; call(G.near23_1823, undefined, t41460, uint32_t(2)); }), ({ const Value t41461 = K2_22389; ({ const Value t41462[] = {({ const Value t41463 = K2_22389; ({ const Value t41464[] = {get(K2_22389, NM(48), SITE(26513)), get(get(K2_22389, NM(171), SITE(26514)), NM(274), SITE(26515)), ({ const Value t41465 = K2_22389; ({ const Value t41466[] = {z_22364}; invoke(t41465, NM(292), SITE(26516), t41466, uint32_t(1)); }); })}; invoke(t41463, NM(234), SITE(26517), t41464, uint32_t(3)); }); }), Value(0.6)}; invoke(t41461, NM(233), SITE(26518), t41462, uint32_t(2)); }); }), r_22376}), undefined);
}
// podium 64466
Value f2512(Value K_22390, Value P14_22391, Value W8_22392, Value H6_22393, double s2_22394) { Globals& G = *now_; 
double k_22395 = Jmod(s2_22394, 5.0); Value wall4_22396 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_22395);
(void)({ const Value t41467 = P14_22391; ({ const Value t41468[] = {Value(0.0), Value((-8.0)), W8_22392, add(H6_22393, Value(8.0)), wall4_22396}; invoke(t41467, NM(82), SITE(26519), t41468, uint32_t(5)); }); });
if ((k_22395 == 0.0)) {
{
{ double a3_22399 = 2.0;
for (; ({ double t41470 = a3_22399; (t41470 < (num(W8_22392) - 1.0)); }); (void)(a3_22399 = (a3_22399 + 4.6))) {
{
(void)({ const Value t41471 = P14_22391; ({ const Value t41472[] = {Value(a3_22399), Value(0.0), Value(1.3), Value((num(H6_22393) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t41471, NM(82), SITE(26520), t41472, uint32_t(6)); }); });
(void)({ const Value t41473 = P14_22391; ({ const Value t41474[] = {Value((a3_22399 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_22393) - 2.6)), Value(0.2)}; invoke(t41473, NM(251), SITE(26521), t41474, uint32_t(5)); }); });
}
} }
(void)({ const Value t41475 = P14_22391; ({ const Value t41476[] = {Value((-1.0)), Value((num(H6_22393) - 2.6)), add(W8_22392, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41475, NM(82), SITE(26522), t41476, uint32_t(5)); }); });
(void)({ const Value t41477 = P14_22391; ({ const Value t41478[] = {listed({listed({Value((num(W8_22392) * 0.3)), H6_22393}), listed({Value((num(W8_22392) * 0.5)), add(H6_22393, Value(4.6))}), listed({Value((num(W8_22392) * 0.7)), H6_22393})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41477, NM(245), SITE(26523), t41478, uint32_t(2)); }); });
(void)({ const Value t41479 = P14_22391; ({ const Value t41480[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_22393}), listed({W8_22392, H6_22393}), listed({W8_22392, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t41479, NM(252), SITE(26524), t41480, uint32_t(3)); }); });
}
} else {
if (((k_22395 == 1.0) || (k_22395 == 3.0))) {
(void)({ const Value t41481[] = {K_22390, P14_22391, Value(function(w2513, "", 2, {W8_22392, H6_22393, Value(s2_22394)}, 2))}; call(G.alive_1682, undefined, t41481, uint32_t(3)); });
} else {
{
(void)({ const Value t41482 = P14_22391; ({ const Value t41483[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W8_22392) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_22393) * 0.5)), Value(s2_22394), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41482, NM(254), SITE(26525), t41483, uint32_t(10)); }); });
(void)({ const Value t41484 = P14_22391; ({ const Value t41485[] = {Value((-0.6)), Value((num(H6_22393) - 1.4)), add(W8_22392, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t41484, NM(82), SITE(26526), t41485, uint32_t(5)); }); });
(void)({ const Value t41486[] = {K_22390, P14_22391, listed({listed({listed({Value(0.0), H6_22393}), listed({W8_22392, H6_22393})}), listed({listed({Value(0.0), Value((num(H6_22393) - 1.6))}), listed({W8_22392, Value((num(H6_22393) - 1.6))})})}), ({ Value t41487 = G.NEON2_1889; element(t41487, element(G.COLS2_1922, Jmod(s2_22394, 6.0))); })}; call(G.lightLine_1977, undefined, t41486, uint32_t(4)); });
}
}
}
double a2_22397 = (num(W8_22392) * 0.68); double w_22398 = (num(W8_22392) * 0.3);
(void)({ const Value t41488 = P14_22391; ({ const Value t41489[] = {Value(a2_22397), Value(4.6), Value(w_22398), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t41488, NM(82), SITE(26527), t41489, uint32_t(5)); }); });
for (Walk t41490(listed({Value(0.06), Value(0.94)})); t41490.next();) { Value u_22416 = t41490.now();
(void)({ const Value t41491 = P14_22391; ({ const Value t41492[] = {Value(((a2_22397 + (w_22398 * num(u_22416))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t41491, NM(82), SITE(26528), t41492, uint32_t(6)); }); });
}
if (less(get(get(K_22390, NM(171), SITE(26529)), NM(203), SITE(26530)), Value(0.02), 1)) {
(void)({ const Value t41493[] = {K_22390, P14_22391, Value(function(w2514, "", 2, {Value(a2_22397), Value(w_22398)}, 2))}; call(G.alive_1682, undefined, t41493, uint32_t(3)); });
}
return undefined;
}
// function 65365
Value w2546(const Call& c) { (void)c;     Value q2_22594 = c[0]; Value e_22595 = c[1]; 
return e_22595;
}
// function 69120
Value w2564(const Call& c) { (void)c;     Value a2_22750 = c[0]; Value b_22751 = c[1]; 
return Value(({ Value t42434 = lengthOf(b_22751, SITE(27051)); (num(t42434) - num(lengthOf(a2_22750, SITE(27052)))); }));
}
// function 73418
Value w2735(const Call& c) { (void)c;   const Value c2_23944 = c.fn->held_()[0];  const Value t44927 = listOf(c[0]); Value x_23975 = element(t44927, 0.0); Value y_23976 = element(t44927, 1.0); Value e_23977 = c[1]; 
return ({ const Value t44928 = c2_23944; const Value t44929 = element(t44928, (truthy(e_23977) ? TX(102) : TX(103))); ({ const Value t44930[] = {x_23975, y_23976}; call(t44929, t44928, t44930, uint32_t(2)); }); });
}
// function 73460
Value w2742(const Call& c) { (void)c;     Value q2_24028 = c[0]; 
return element(q2_24028, 1.0);
}
// sand 73547
Value f2750(Value K_24095, Value z_24096, Value i0_24097, Value N8_24098, Value x02_24099, Value dx_24100, Value SP_24101, Value Y_24102, Value tint4_24103) { Globals& G = *now_; if (missing(tint4_24103)) tint4_24103 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t45143 = K_24095; needObject(t45143); Value c2_24104 = get(t45143, NM(128), SITE(28783)); Value L3_24105 = get(t45143, NM(171), SITE(28784)); Value css12_24106 = get(t45143, NM(233), SITE(28785)); Value mixc16_24107 = get(t45143, NM(234), SITE(28786)); Value tone3_24108 = get(t45143, NM(284), SITE(28787)); Value world_24109 = get(t45143, NM(119), SITE(28788)); Value PY_24110 = get(t45143, NM(297), SITE(28789)); Value on13_24111 = Value(array()); Value sd_24112 = get(world_24109, NM(106), SITE(28790)); double first3_24113 = double(i32(num(i0_24097)) & i32(1.0));
{ double i_24117 = first3_24113;
for (; less(Value(i_24117), N8_24098, 0); (void)(i_24117 = (i_24117 + 2.0))) {
{
double X_24118 = (num(add(i0_24097, Value(i_24117))) * num(dx_24100));
(void)({ const Value t45145 = on13_24111; ({ const Value t45146[] = {(((less(({ const Value t45147 = world_24109; ({ const Value t45148[] = {Value(X_24118), Value(function(w2751, "", 1, {}, 2))}; invoke(t45147, NM(302), SITE(28791), t45148, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t45149 = get(K_24095, NM(78), SITE(28792)); ({ const Value t45150[] = {Value(X_24118), Value(95.0)}; invoke(t45149, NM(53), SITE(28793), t45150, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t45151 = get(K_24095, NM(78), SITE(28794)); ({ const Value t45152[] = {Value(X_24118), z_24096}; invoke(t45151, NM(306), SITE(28795), t45152, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_24099, Value((i_24117 * num(SP_24101)))), element(Y_24102, i_24117), Value(X_24118), Value(i_24117)}) : null)}; invoke(t45145, NM(2), SITE(28796), t45146, uint32_t(1)); }); });
}
} }
Value runs5_24114 = Value(array());
Value l_24115 = Value(array());
for (Walk t45153(({ Arr* t45154 = array(2); spread(t45154, on13_24111); t45154->push(null); Value{t45154}; })); t45153.next();) { Value p_24120 = t45153.now();
{
if (truthy(p_24120)) {
(void)({ const Value t45155 = l_24115; ({ const Value t45156[] = {p_24120}; invoke(t45155, NM(2), SITE(28797), t45156, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_24115, SITE(28798)), Value(3.0), 1)) {
(void)({ const Value t45157 = runs5_24114; ({ const Value t45158[] = {l_24115}; invoke(t45157, NM(2), SITE(28799), t45158, uint32_t(1)); }); });
}
(void)(l_24115 = Value(array()));
}
}
}
}
double z2_24116 = (less(z_24096, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t45159(runs5_24114); t45159.next();) { Value q2_24121 = t45159.now();
{
Value n3_24122 = lengthOf(q2_24121, SITE(28800)); bool a2_24123 = less(element(element(q2_24121, 0.0), 3.0), Value(2.0), 1); bool b_24124 = ({ Value t45160 = element(element(q2_24121, (num(n3_24122) - 1.0)), 3.0); less(t45160, Value((num(N8_24098) - 3.0)), 0); });
{ double i_24126 = 0.0;
for (; ((i_24126 < 4.0) && ({ double t45162 = i_24126; (t45162 < double(i32(num(n3_24122)) >> (u32(1.0) & 31))); })); (i_24126 = (i_24126 + 1.0))) {
for (Walk t45163(listed({listed({element(q2_24121, i_24126), Value(a2_24123)}), listed({element(q2_24121, ({ double t45165 = (num(n3_24122) - 1.0); (t45165 - i_24126); })), Value(b_24124)})})); t45163.next();) { const Value t45164 = listOf(t45163.now()); Value p_24127 = element(t45164, 0.0); Value cut3_24128 = element(t45164, 1.0);
if (truthy(cut3_24128)) {
(void)({ const Value t45172 = ({ const Value t45166[] = {Value(({ Value t45170 = element(p_24127, 1.0); Jmax(num(t45170), num(({ const Value t45167[] = {({ const Value t45168 = get(K_24095, NM(78), SITE(28801)); ({ const Value t45169[] = {element(p_24127, 2.0), Value(z2_24116)}; invoke(t45168, NM(53), SITE(28802), t45169, uint32_t(2)); }); }), Value(z2_24116)}; call(PY_24110, undefined, t45167, uint32_t(2)); }))); })), element(p_24127, 1.0), ({ Value t45171 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t45171, i_24126); })}; call(G.mix3_223, undefined, t45166, uint32_t(3)); }); put(p_24127, Value(1.0), t45172); t45172; });
}
}
} }
if (less(z_24096, Value(80.0), 0)) {
{
(void)({ const Value t45173 = c2_24104; invoke(t45173, NM(159), SITE(28803), nullptr, uint32_t(0)); });
(void)({ const Value t45174 = q2_24121; ({ const Value t45175[] = {Value(function(w2752, "", 2, {c2_24104}, 2))}; invoke(t45174, NM(21), SITE(28804), t45175, uint32_t(1)); }); });
for (Walk t45176(({ const Value t45178 = ({ const Value t45177 = q2_24121; invoke(t45177, NM(211), SITE(28805), nullptr, uint32_t(0)); }); invoke(t45178, NM(201), SITE(28806), nullptr, uint32_t(0)); })); t45176.next();) { Value p_24131 = t45176.now();
(void)({ const Value t45179 = c2_24104; ({ const Value t45180[] = {element(p_24131, 0.0), ({ Value t45185 = ({ const Value t45181[] = {({ const Value t45182 = get(K_24095, NM(78), SITE(28807)); ({ const Value t45183[] = {element(p_24131, 2.0), Value(z2_24116)}; invoke(t45182, NM(53), SITE(28808), t45183, uint32_t(2)); }); }), Value(z2_24116)}; call(PY_24110, undefined, t45181, uint32_t(2)); }); add(t45185, Value((2.0 * num(({ const Value t45184[] = {sd_24112, Value(1971.0), Value((num(element(p_24131, 2.0)) / 9.0))}; call(G.noise_227, undefined, t45184, uint32_t(3)); }))))); })}; invoke(t45179, NM(165), SITE(28809), t45180, uint32_t(2)); }); });
}
(void)({ const Value t45186 = c2_24104; invoke(t45186, NM(164), SITE(28810), nullptr, uint32_t(0)); });
(void)({ const Value t45191 = ({ const Value t45187[] = {({ const Value t45188[] = {z_24096, ({ const Value t45189 = L3_24105; ({ const Value t45190[] = {element(tint4_24103, 0.0)}; invoke(t45189, NM(267), SITE(28811), t45190, uint32_t(1)); }); })}; call(tone3_24108, undefined, t45188, uint32_t(2)); })}; call(css12_24106, undefined, t45187, uint32_t(1)); }); set(c2_24104, NM(25), t45191, SITE(28812)); t45191; });
(void)({ const Value t45192 = c2_24104; invoke(t45192, NM(161), SITE(28813), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t45193 = c2_24104; invoke(t45193, NM(159), SITE(28814), nullptr, uint32_t(0)); });
(void)({ const Value t45194 = q2_24121; ({ const Value t45195[] = {Value(function(w2754, "", 2, {c2_24104}, 2))}; invoke(t45194, NM(21), SITE(28815), t45195, uint32_t(1)); }); });
for (Walk t45196(({ const Value t45198 = ({ const Value t45197 = q2_24121; invoke(t45197, NM(211), SITE(28816), nullptr, uint32_t(0)); }); invoke(t45198, NM(201), SITE(28817), nullptr, uint32_t(0)); })); t45196.next();) { Value p_24135 = t45196.now();
(void)({ const Value t45199 = c2_24104; ({ const Value t45200[] = {element(p_24135, 0.0), add(({ const Value t45201[] = {({ const Value t45202 = get(K_24095, NM(78), SITE(28818)); ({ const Value t45203[] = {element(p_24135, 2.0), Value(z2_24116)}; invoke(t45202, NM(53), SITE(28819), t45203, uint32_t(2)); }); }), Value(z2_24116)}; call(PY_24110, undefined, t45201, uint32_t(2)); }), Value(1.0))}; invoke(t45199, NM(165), SITE(28820), t45200, uint32_t(2)); }); });
}
(void)({ const Value t45204 = c2_24104; invoke(t45204, NM(164), SITE(28821), nullptr, uint32_t(0)); });
(void)({ const Value t45209 = ({ const Value t45205[] = {({ const Value t45206[] = {Value(95.0), ({ const Value t45207 = L3_24105; ({ const Value t45208[] = {element(tint4_24103, 1.0)}; invoke(t45207, NM(267), SITE(28822), t45208, uint32_t(1)); }); })}; call(tone3_24108, undefined, t45206, uint32_t(2)); })}; call(css12_24106, undefined, t45205, uint32_t(1)); }); set(c2_24104, NM(25), t45209, SITE(28823)); t45209; });
(void)({ const Value t45210 = c2_24104; invoke(t45210, NM(161), SITE(28824), nullptr, uint32_t(0)); });
(void)({ const Value t45211 = c2_24104; invoke(t45211, NM(159), SITE(28825), nullptr, uint32_t(0)); });
(void)({ const Value t45212 = q2_24121; ({ const Value t45213[] = {Value(function(w2755, "", 2, {c2_24104}, 2))}; invoke(t45212, NM(21), SITE(28826), t45213, uint32_t(1)); }); });
for (Walk t45214(({ const Value t45216 = ({ const Value t45215 = q2_24121; invoke(t45215, NM(211), SITE(28827), nullptr, uint32_t(0)); }); invoke(t45216, NM(201), SITE(28828), nullptr, uint32_t(0)); })); t45214.next();) { Value p_24138 = t45214.now();
(void)({ const Value t45217 = c2_24104; ({ const Value t45218[] = {element(p_24138, 0.0), add(({ Value t45219 = element(p_24138, 1.0); add(t45219, Value(f2753(p_24138, K_24095, sd_24112))); }), Value(1.6))}; invoke(t45217, NM(165), SITE(28829), t45218, uint32_t(2)); }); });
}
(void)({ const Value t45220 = c2_24104; invoke(t45220, NM(164), SITE(28830), nullptr, uint32_t(0)); });
(void)({ const Value t45225 = ({ const Value t45221[] = {({ const Value t45222[] = {Value(95.0), ({ const Value t45223 = L3_24105; ({ const Value t45224[] = {element(tint4_24103, 2.0)}; invoke(t45223, NM(267), SITE(28831), t45224, uint32_t(1)); }); })}; call(tone3_24108, undefined, t45222, uint32_t(2)); }), Value(0.8)}; call(css12_24106, undefined, t45221, uint32_t(2)); }); set(c2_24104, NM(25), t45225, SITE(28832)); t45225; });
(void)({ const Value t45226 = c2_24104; invoke(t45226, NM(161), SITE(28833), nullptr, uint32_t(0)); });
(void)({ const Value t45227 = c2_24104; invoke(t45227, NM(159), SITE(28834), nullptr, uint32_t(0)); });
(void)({ const Value t45228 = q2_24121; ({ const Value t45229[] = {Value(function(w2756, "", 2, {c2_24104}, 2))}; invoke(t45228, NM(21), SITE(28835), t45229, uint32_t(1)); }); });
for (Walk t45230(({ const Value t45232 = ({ const Value t45231 = q2_24121; invoke(t45231, NM(211), SITE(28836), nullptr, uint32_t(0)); }); invoke(t45232, NM(201), SITE(28837), nullptr, uint32_t(0)); })); t45230.next();) { Value p_24141 = t45230.now();
(void)({ const Value t45233 = c2_24104; ({ const Value t45234[] = {element(p_24141, 0.0), Value(({ double t45235 = (num(element(p_24141, 1.0)) - 0.4); (t45235 + (f2753(p_24141, K_24095, sd_24112) * 0.7)); }))}; invoke(t45233, NM(165), SITE(28838), t45234, uint32_t(2)); }); });
}
(void)({ const Value t45236 = c2_24104; invoke(t45236, NM(164), SITE(28839), nullptr, uint32_t(0)); });
(void)({ const Value t45239 = ({ const Value t45237[] = {({ const Value t45238[] = {get(L3_24105, NM(48), SITE(28840)), G.WHITE12_2231, Value((0.8 * num(get(L3_24105, NM(263), SITE(28841)))))}; call(mixc16_24107, undefined, t45238, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_24105, NM(263), SITE(28842))))))}; call(css12_24106, undefined, t45237, uint32_t(2)); }); set(c2_24104, NM(25), t45239, SITE(28843)); t45239; });
(void)({ const Value t45240 = c2_24104; invoke(t45240, NM(161), SITE(28844), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 75861
Value w2816(const Call& c) { (void)c;   const double X_24727 = num(c.fn->held_()[0]); const Value wide4_24722 = c.fn->held_()[1];  Value q2_24731 = c[0]; 
return Value(((equal(get(q2_24731, NM(56), SITE(29573)), TX(172)) && less(get(q2_24731, NM(108), SITE(29574)), Value(90.0), 0)) && ({ double t46607 = std::fabs(((X_24727 + 3.2) - num(get(q2_24731, NM(77), SITE(29575))))); less(Value(t46607), ({ const Value t46606 = element(wide4_24722, get(q2_24731, NM(85), SITE(29576))); truthy(t46606) ? t46606 : Value(11.0); }), 0); })));
}
// r 81764
Value f2907(double e_25627, Value world_25607, Value n3_25598, Box* i_25618) { Globals& G = *now_; 
return ({ const Value t48436[] = {get(world_25607, NM(106), SITE(30608)), Value(((1730.0 + e_25627) + (num(n3_25598) * 7.0))), i_25618->v}; call(G.hash_226, undefined, t48436, uint32_t(3)); });
}
// airboat 82725
Value f2916(Value K_25735, Value P14_25736, Value mat5_25737, Value seed2_25738, Value run9_25739, bool on13_25740) { Globals& G = *now_; 
const Value t48631 = K_25735; needObject(t48631); Value c2_25741 = get(t48631, NM(128), SITE(30730)); Value css12_25742 = get(t48631, NM(233), SITE(30731)); Value time_25743 = get(t48631, NM(123), SITE(30732));
(void)({ const Value t48632 = P14_25736; ({ const Value t48633[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t48634[] = {({ Value t48635 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t48635, Jmod(num(seed2_25738), 3.0)); })}; call(mat5_25737, undefined, t48634, uint32_t(1)); })}; invoke(t48632, NM(481), SITE(30733), t48633, uint32_t(2)); }); });
(void)({ const Value t48636 = P14_25736; ({ const Value t48637[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t48638[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_25737, undefined, t48638, uint32_t(1)); }), Value(1.2)}; invoke(t48636, NM(246), SITE(30734), t48637, uint32_t(3)); }); });
(void)({ const Value t48639 = P14_25736; ({ const Value t48640[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t48641[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_25737, undefined, t48641, uint32_t(1)); })}; invoke(t48639, NM(82), SITE(30735), t48640, uint32_t(5)); }); });
(void)({ const Value t48642 = c2_25741; invoke(t48642, NM(159), SITE(30736), nullptr, uint32_t(0)); });
(void)({ const Value t48643 = c2_25741; ({ const Value t48644[] = {({ const Value t48645 = P14_25736; ({ const Value t48646[] = {Value((-2.3))}; invoke(t48645, NM(83), SITE(30737), t48646, uint32_t(1)); }); }), ({ const Value t48647 = P14_25736; ({ const Value t48648[] = {Value(1.7)}; invoke(t48647, NM(241), SITE(30738), t48648, uint32_t(1)); }); }), Value((0.26 * num(get(P14_25736, NM(235), SITE(30739))))), Value((1.12 * num(get(P14_25736, NM(235), SITE(30740))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48643, NM(160), SITE(30741), t48644, uint32_t(7)); }); });
(void)({ const Value t48649 = get(P14_25736, NM(239), SITE(30742)); set(c2_25741, NM(158), t48649, SITE(30743)); t48649; });
(void)({ const Value t48655 = ({ const Value t48650[] = {({ const Value t48651 = K_25735; ({ const Value t48652[] = {({ const Value t48653 = get(K_25735, NM(171), SITE(30744)); ({ const Value t48654[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t48653, NM(267), SITE(30745), t48654, uint32_t(1)); }); }), get(get(K_25735, NM(171), SITE(30746)), NM(78), SITE(30747)), Value(0.1)}; invoke(t48651, NM(234), SITE(30748), t48652, uint32_t(3)); }); }), Value((on13_25740 ? 0.5 : 0.18))}; call(css12_25742, undefined, t48650, uint32_t(2)); }); set(c2_25741, NM(25), t48655, SITE(30749)); t48655; });
(void)({ const Value t48656 = c2_25741; invoke(t48656, NM(161), SITE(30750), nullptr, uint32_t(0)); });
(void)({ const Value t48657 = c2_25741; invoke(t48657, NM(163), SITE(30751), nullptr, uint32_t(0)); });
if (!on13_25740) {
(void)({ const Value t48658 = P14_25736; ({ const Value t48659[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t48660[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_25737, undefined, t48660, uint32_t(1)); }), Value(1.4)}; invoke(t48658, NM(246), SITE(30752), t48659, uint32_t(3)); }); });
}
(void)({ const Value t48661 = P14_25736; ({ const Value t48662[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t48663[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_25737, undefined, t48663, uint32_t(1)); })}; invoke(t48661, NM(245), SITE(30753), t48662, uint32_t(2)); }); });
if (on13_25740) {
{
(void)({ const Value t48664 = P14_25736; ({ const Value t48665[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t48666[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25737, undefined, t48666, uint32_t(1)); }), Value(false)}; invoke(t48664, NM(231), SITE(30754), t48665, uint32_t(5)); }); });
(void)({ const Value t48667 = P14_25736; ({ const Value t48668[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t48669[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_25737, undefined, t48669, uint32_t(1)); }), Value(false)}; invoke(t48667, NM(82), SITE(30755), t48668, uint32_t(6)); }); });
for (Walk t48670(listed({Value(0.55), Value(0.95)})); t48670.next();) { Value x_25744 = t48670.now();
{
(void)({ const Value t48671 = P14_25736; ({ const Value t48672[] = {x_25744, Value(1.85), Value(0.14), ({ const Value t48673[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25737, undefined, t48673, uint32_t(1)); }), Value(false)}; invoke(t48671, NM(231), SITE(30756), t48672, uint32_t(5)); }); });
(void)({ const Value t48674 = P14_25736; ({ const Value t48675[] = {Value((num(x_25744) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t48676[] = {({ Value t48677 = G.SHADE_2475; element(t48677, Jmod(num(add(seed2_25738, Value((less(x_25744, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_25737, undefined, t48676, uint32_t(1)); }), Value(false)}; invoke(t48674, NM(82), SITE(30757), t48675, uint32_t(6)); }); });
}
}
(void)({ const Value t48678 = P14_25736; ({ const Value t48679[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t48680[] = {({ const Value t48681 = K_25735; ({ const Value t48682[] = {get(get(K_25735, NM(171), SITE(30758)), NM(274), SITE(30759)), G.WHITE15_2468, Value((0.5 * num(get(get(K_25735, NM(171), SITE(30760)), NM(263), SITE(30761)))))}; invoke(t48681, NM(234), SITE(30762), t48682, uint32_t(3)); }); }), Value(0.5)}; call(css12_25742, undefined, t48680, uint32_t(2)); }), Value(false)}; invoke(t48678, NM(245), SITE(30763), t48679, uint32_t(3)); }); });
}
}
(void)({ run9_25739; undefined; });
(void)({ time_25743; undefined; });
return undefined;
}
// t 90144
Value f3179(Value q2_27653, Value K_27635) { 
return ({ const Value t53305 = K_27635; ({ const Value t53306[] = {({ const Value t53307 = K_27635; ({ const Value t53308[] = {({ const Value t53309 = get(K_27635, NM(171), SITE(33459)); ({ const Value t53310[] = {q2_27653}; invoke(t53309, NM(267), SITE(33460), t53310, uint32_t(1)); }); }), get(get(K_27635, NM(171), SITE(33461)), NM(78), SITE(33462)), Value(0.14)}; invoke(t53307, NM(234), SITE(33463), t53308, uint32_t(3)); }); })}; invoke(t53305, NM(233), SITE(33464), t53306, uint32_t(1)); }); });
}
// cave 90214
Value f3185(Value K_27696, Value t_27697) { Globals& G = *now_; 
const Value t53397 = K_27696; needObject(t53397); Value c2_27698 = get(t53397, NM(128), SITE(33511)); Value PX_27699 = get(t53397, NM(296), SITE(33512)); Value PY_27700 = get(t53397, NM(297), SITE(33513)); Value world_27701 = get(t53397, NM(119), SITE(33514)); Value box10_27702 = get(t53397, NM(82), SITE(33515)); Value right_27703 = get(t53397, NM(300), SITE(33516)); Value bot_27704 = get(t53397, NM(294), SITE(33517)); Value X02_27705 = get(t53397, NM(117), SITE(33518)); Value X12_27706 = get(t53397, NM(118), SITE(33519)); double TZ2_27707 = 29.0;
(void)f3191(K_27696, t_27697);
for (Walk t53398(get(t_27697, NM(76), SITE(33520))); t53398.next();) { Value h4_27708 = t53398.now();
{
if ((({ Value t53399 = get(h4_27708, NM(96), SITE(33521)); less(t53399, Value((num(X02_27705) - 40.0)), 0); }) || ({ Value t53400 = get(h4_27708, NM(95), SITE(33522)); less(t53400, add(X12_27706, Value(40.0)), 1); }))) {
{
if (((({ Value t53401 = get(h4_27708, NM(95), SITE(33523)); (num(t53401) - num(get(K_27696, NM(77), SITE(33524)))); }) > 0.0) && (({ Value t53402 = get(h4_27708, NM(95), SITE(33525)); (num(t53402) - num(get(K_27696, NM(77), SITE(33526)))); }) < 900.0))) {
(void)(void)(({ const Value t53403[] = {world_27701, h4_27708}; call(G.hallPlace_2747, undefined, t53403, uint32_t(2)); })), f3190();
}
continue;
}
}
Value Q2_27709 = ({ const Value t53404[] = {world_27701, h4_27708}; call(G.hallPlace_2747, undefined, t53404, uint32_t(2)); });
Value l_27711 = Value(array());
(void)f3187(get(h4_27708, NM(95), SITE(33527)), 1.0, 0.0, l_27711, h4_27708, world_27701);
Value n3_27713 = lengthOf(l_27711, SITE(33528));
(void)f3187(get(h4_27708, NM(96), SITE(33529)), (-1.0), 1.0, l_27711, h4_27708, world_27701);
Value p_27714 = ({ const Value t53411 = ({ Arr* t53405 = array(2); spread(t53405, ({ const Value t53406 = l_27711; ({ const Value t53407[] = {Value(0.0), n3_27713}; invoke(t53406, NM(211), SITE(33530), t53407, uint32_t(2)); }); })); spread(t53405, ({ const Value t53410 = ({ const Value t53408 = l_27711; ({ const Value t53409[] = {n3_27713}; invoke(t53408, NM(211), SITE(33531), t53409, uint32_t(1)); }); }); invoke(t53410, NM(201), SITE(33532), nullptr, uint32_t(0)); })); Value{t53405}; }); ({ const Value t53412[] = {Value(function(w3188, "", 1, {PX_27699, Value(TZ2_27707), PY_27700}, 2))}; invoke(t53411, NM(16), SITE(33533), t53412, uint32_t(1)); }); });
(void)({ const Value t53413 = c2_27698; invoke(t53413, NM(31), SITE(33534), nullptr, uint32_t(0)); });
(void)({ const Value t53414 = c2_27698; invoke(t53414, NM(159), SITE(33535), nullptr, uint32_t(0)); });
(void)({ const Value t53415 = p_27714; ({ const Value t53416[] = {Value(function(w3189, "", 2, {c2_27698}, 2))}; invoke(t53415, NM(21), SITE(33536), t53416, uint32_t(1)); }); });
(void)({ const Value t53417 = c2_27698; invoke(t53417, NM(164), SITE(33537), nullptr, uint32_t(0)); });
(void)({ const Value t53418 = c2_27698; invoke(t53418, NM(290), SITE(33538), nullptr, uint32_t(0)); });
(void)f3151(K_27696, Q2_27709);
(void)({ const Value t53419 = c2_27698; invoke(t53419, NM(38), SITE(33539), nullptr, uint32_t(0)); });
for (Walk t53420(listed({listed({Value(1.0), n3_27713}), listed({n3_27713, Value((num(lengthOf(p_27714, SITE(33540))) - 1.0))})})); t53420.next();) { const Value t53421 = listOf(t53420.now()); Value a2_27725 = element(t53421, 0.0); Value b_27726 = element(t53421, 1.0);
{
(void)({ const Value t53422 = c2_27698; invoke(t53422, NM(159), SITE(33541), nullptr, uint32_t(0)); });
{ Value i_27727 = a2_27725;
for (; less(i_27727, b_27726, 0); (i_27727 = Value((num(i_27727) + 1.0)))) {
(void)({ const Value t53424 = c2_27698; ({ const Value t53425[] = {element(element(p_27714, i_27727), 0.0), element(element(p_27714, i_27727), 1.0)}; invoke(t53424, NM(165), SITE(33542), t53425, uint32_t(2)); }); });
} }
(void)({ const Value t53432 = ({ const Value t53426 = K_27696; ({ const Value t53427[] = {({ const Value t53428 = K_27696; ({ const Value t53429[] = {({ const Value t53430 = get(K_27696, NM(171), SITE(33543)); ({ const Value t53431[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t53430, NM(267), SITE(33544), t53431, uint32_t(1)); }); }), get(get(K_27696, NM(171), SITE(33545)), NM(78), SITE(33546)), Value(0.1)}; invoke(t53428, NM(234), SITE(33547), t53429, uint32_t(3)); }); }), Value(0.9)}; invoke(t53426, NM(233), SITE(33548), t53427, uint32_t(2)); }); }); set(c2_27698, NM(158), t53432, SITE(33549)); t53432; });
(void)({ const double t53433 = 2.4; set(c2_27698, NM(162), Value(t53433), SITE(33550)); t53433; });
(void)({ const Value t53434 = c2_27698; invoke(t53434, NM(163), SITE(33551), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_27702; undefined; });
(void)({ right_27703; undefined; });
(void)({ bot_27704; undefined; });
return undefined;
}
Value w3185(const Call& c) { (void)c;  return Value(f3185(c[0], c[1])); }
// paint 90548
Value w3231(const Call& c) { (void)c;     Value q2_27955 = c[0]; 
return q2_27955;
}
// function 91511
Value w3280(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1]; const Value S37_28437 = c.fn->held_()[2]; Box* k_28438 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3289(K_28432, q2_28436, S37_28437, num(k_28438->v));
}
// r 92758
Value f3330(double q2_28799, Value sd_28768, Value n3_28741, Box* i_28790) { Globals& G = *now_; 
return ({ const Value t55849[] = {sd_28768, add(add(Value(3060.0), n3_28741), Value((q2_28799 * 50.0))), i_28790->v}; call(G.hash_226, undefined, t55849, uint32_t(3)); });
}
// function 94399
Value w3378(const Call& c) { (void)c;     Value q2_29134 = c[0]; 
return Value((truthy(get(q2_29134, NM(1633), SITE(35479))) ? 1.0 : 0.0));
}
// function 94979
Value w3428(const Call& c) { (void)c;     Value q2_29554 = c[0]; 
return Value((truthy(get(q2_29554, NM(459), SITE(35931))) ? 1.0 : 0.0));
}
// rails2 95695
Value f3508(Value K_30087, Value ahead3_30088) { Globals& G = *now_; if (missing(ahead3_30088)) ahead3_30088 = Value(false); 
const Value t58654 = K_30087; needObject(t58654); Value c2_30089 = get(t58654, NM(128), SITE(36569)); Value L3_30090 = get(t58654, NM(171), SITE(36570)); Value css12_30091 = get(t58654, NM(233), SITE(36571)); Value world_30092 = get(t58654, NM(119), SITE(36572)); Value PX_30093 = get(t58654, NM(296), SITE(36573)); Value PY_30094 = get(t58654, NM(297), SITE(36574)); Value f3_30095 = get(t58654, NM(181), SITE(36575)); Value dz_30096 = get(t58654, NM(285), SITE(36576)); Value time_30097 = get(t58654, NM(123), SITE(36577)); double z_30098 = G.FZ_3018; double m3_30099 = (num(f3_30095) / num(add(Value(z_30098), dz_30096))); double G16_30100 = 9.0; Value H6_30101 = get(G.METRO_339, NM(428), SITE(36578)); double a2_30102 = (std::floor(((num(get(K_30087, NM(117), SITE(36579))) - 14.0) / G16_30100)) - 1.0); double b_30103 = std::ceil((num(add(get(K_30087, NM(118), SITE(36580)), Value(14.0))) / G16_30100)); Value brick2_30105 = ({ const Value t58655[] = {K_30087}; call(G.near6_2238, undefined, t58655, uint32_t(1)); }); Value ink_30106 = ({ const Value t58656[] = {get(K_30087, NM(48), SITE(36581)), Value(0.5)}; call(css12_30091, undefined, t58656, uint32_t(2)); });
(void)({ const double t58657 = 0.8; set(c2_30089, NM(162), Value(t58657), SITE(36582)); t58657; });
{ double i_30111 = a2_30102;
for (; (i_30111 <= b_30103); (i_30111 = (i_30111 + 1.0))) {
{
double X_30112 = (i_30111 * G16_30100);
if (!f3509(Value((X_30112 + (G16_30100 / 2.0))), K_30087)) {
continue;
}
double s2_30113 = std::fabs(i_30111); Value P14_30114 = ({ const Value t58659[] = {K_30087, ({ const Value t58660[] = {Value(X_30112), Value(z_30098)}; call(PX_30093, undefined, t58660, uint32_t(2)); }), add(({ const Value t58661[] = {({ const Value t58662 = world_30092; ({ const Value t58663[] = {Value((X_30112 + (G16_30100 / 2.0)))}; invoke(t58662, NM(40), SITE(36583), t58663, uint32_t(1)); }); }), Value(z_30098)}; call(PY_30094, undefined, t58661, uint32_t(2)); }), Value(1.0)), Value(m3_30099), ink_30106}; call(G.pen6_2956, undefined, t58659, uint32_t(5)); }); Value wall4_30115 = ({ const Value t58664[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_30105, undefined, t58664, uint32_t(1)); });
if (!truthy(({ const Value t58665 = K_30087; ({ const Value t58666[] = {Value((X_30112 + (G16_30100 / 2.0))), Value(13.0)}; invoke(t58665, NM(305), SITE(36584), t58666, uint32_t(2)); }); }))) {
{
(void)({ const Value t58667 = P14_30114; ({ const Value t58668[] = {Value(0.0), Value((num(H6_30101) - 1.4)), Value(G16_30100), Value(2.4), ({ const Value t58669[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_30105, undefined, t58669, uint32_t(1)); })}; invoke(t58667, NM(82), SITE(36585), t58668, uint32_t(5)); }); });
if (truthy(({ const Value t58673 = ({ const Value t58670[] = {get(K_30087, NM(197), SITE(36586)), Value(i_30111)}; call(G.pierAt_3053, undefined, t58670, uint32_t(2)); }); !truthy(t58673) ? t58673 : Value(!truthy(({ const Value t58671 = K_30087; ({ const Value t58672[] = {Value((X_30112 - (G16_30100 / 2.0))), Value(13.0)}; invoke(t58671, NM(305), SITE(36587), t58672, uint32_t(2)); }); }))); }))) {
(void)({ const Value t58674 = P14_30114; ({ const Value t58675[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_30101) - 1.4)), ({ const Value t58676[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_30105, undefined, t58676, uint32_t(1)); })}; invoke(t58674, NM(82), SITE(36588), t58675, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t58677 = P14_30114; ({ const Value t58678[] = {Value(0.0), Value(0.0), Value(G16_30100), H6_30101, wall4_30115}; invoke(t58677, NM(82), SITE(36589), t58678, uint32_t(5)); }); });
(void)({ const Value t58679 = P14_30114; ({ const Value t58680[] = {({ const Value t58681 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t58682[] = {Value(function(w3511, "", 1, {Value(G16_30100)}, 2))}; invoke(t58681, NM(16), SITE(36590), t58682, uint32_t(1)); }); }), ({ const Value t58683[] = {K_30087, Value(0.1)}; call(G.shade7_2973, undefined, t58683, uint32_t(2)); }), Value(0.6)}; invoke(t58679, NM(246), SITE(36591), t58680, uint32_t(3)); }); });
Value u_30117 = f3510(1.0, s2_30113); Value arch4_30118 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G16_30100 / 2.0)), Value(4.7)}), listed({Value((G16_30100 - 1.2)), Value(4.6), Value((G16_30100 - 1.1)), Value(2.9)}), listed({Value((G16_30100 - 1.1)), Value(0.0)})});
(void)({ const Value t58684 = P14_30114; ({ const Value t58685[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G16_30100 / 2.0)), Value(5.1)}), listed({Value((G16_30100 - 0.9)), Value(5.0), Value((G16_30100 - 0.75)), Value(2.9)}), listed({Value((G16_30100 - 0.75)), Value(0.0)})}), ({ const Value t58686[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_30105, undefined, t58686, uint32_t(1)); })}; invoke(t58684, NM(481), SITE(36592), t58685, uint32_t(2)); }); });
(void)({ const Value t58687 = P14_30114; ({ const Value t58688[] = {arch4_30118, ({ const Value t58689[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_30105, undefined, t58689, uint32_t(1)); })}; invoke(t58687, NM(481), SITE(36593), t58688, uint32_t(2)); }); });
if (less(u_30117, Value(0.8), 0)) {
{
(void)({ const Value t58690 = P14_30114; ({ const Value t58691[] = {Value(1.2), Value(0.0), Value((G16_30100 - 2.4)), Value(2.7), ({ const Value t58692[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_30105, undefined, t58692, uint32_t(1)); })}; invoke(t58690, NM(82), SITE(36594), t58691, uint32_t(5)); }); });
(void)({ const Value t58693 = P14_30114; ({ const Value t58694[] = {Value(1.5), Value(0.8), Value(((G16_30100 - 3.0) * 0.55)), Value(1.5), ({ const Value t58695[] = {({ const Value t58696 = K_30087; ({ const Value t58697[] = {({ const Value t58698 = L3_30090; ({ const Value t58699[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t58698, NM(267), SITE(36595), t58699, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t58700[] = {K_30087}; call(G.eve3_2965, undefined, t58700, uint32_t(1)); }))) + 0.1))}; invoke(t58696, NM(234), SITE(36596), t58697, uint32_t(3)); }); })}; call(css12_30091, undefined, t58695, uint32_t(1)); })}; invoke(t58693, NM(82), SITE(36597), t58694, uint32_t(5)); }); });
(void)({ const Value t58701 = P14_30114; ({ const Value t58702[] = {Value((1.6 + ((G16_30100 - 3.0) * 0.6))), Value(0.0), Value(((G16_30100 - 3.0) * 0.34)), Value(2.1), ({ const Value t58703[] = {({ const Value t58704 = K_30087; ({ const Value t58705[] = {({ const Value t58706 = L3_30090; ({ const Value t58707[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t58706, NM(267), SITE(36598), t58707, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t58708[] = {K_30087}; call(G.eve3_2965, undefined, t58708, uint32_t(1)); }))) + 0.1))}; invoke(t58704, NM(234), SITE(36599), t58705, uint32_t(3)); }); })}; call(css12_30091, undefined, t58703, uint32_t(1)); })}; invoke(t58701, NM(82), SITE(36600), t58702, uint32_t(5)); }); });
(void)({ const Value t58709[] = {K_30087, P14_30114, Value((1.5 + ((G16_30100 - 3.0) * 0.58))), Value(2.3), Value(((G16_30100 - 3.0) * 0.4)), Value(0.8), ({ const Value t58710[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3510(2.0, s2_30113)}; call(G.pickOf2_3020, undefined, t58710, uint32_t(2)); }), ({ const Value t58711[] = {listed({TX(2219), TX(2220), TX(2220), TX(2258), TX(2220), TX(2220)}), Value(s2_30113)}; call(G.turnOf_3017, undefined, t58711, uint32_t(2)); })}; call(G.noren_2979, undefined, t58709, uint32_t(8)); });
(void)({ const Value t58712[] = {K_30087, P14_30114, Value(1.4), Value(2.75), Value((G16_30100 - 2.8)), Value(0.85), ({ const Value t58713[] = {listed({TX(2238), TX(2239), TX(2240), TX(2258), TX(2259), TX(2215)}), Value(s2_30113)}; call(G.turnOf_3017, undefined, t58713, uint32_t(2)); }), ({ const Value t58714[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3510(5.0, s2_30113)}; call(G.pickOf2_3020, undefined, t58714, uint32_t(2)); }), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t58712, uint32_t(9)); });
{ double e_30121 = 0.0;
for (; (e_30121 < 4.0); (e_30121 = (e_30121 + 1.0))) {
(void)({ const Value t58716[] = {K_30087, P14_30114, Value((1.7 + (e_30121 * 1.85))), Value((2.4 - (0.1 * double(i32(e_30121) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_30121) & i32(1.0))) ? TX(2) : TX(2241)), ((e_30121 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_30121 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2978, undefined, t58716, uint32_t(9)); });
} }
if ((less(({ const Value t58717[] = {K_30087}; call(G.hourOf_2954, undefined, t58717, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t58718[] = {K_30087}; call(G.hourOf_2954, undefined, t58718, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_30122 = 0.0;
for (; (e_30122 < 3.0); (e_30122 = (e_30122 + 1.0))) {
if (less(f3510((10.0 + e_30122), s2_30113), Value(0.7), 0)) {
{
(void)({ const Value t58720 = P14_30114; ({ const Value t58721[] = {Value(((2.0 + (e_30122 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t58722[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_30105, undefined, t58722, uint32_t(1)); })}; invoke(t58720, NM(82), SITE(36601), t58721, uint32_t(5)); }); });
(void)({ const Value t58723 = K_30087; ({ const Value t58724[] = {Value(((X_30112 + 2.0) + (e_30122 * 2.0))), Value((z_30098 - 1.0)), ({ Obj* t58725 = object(3); copyInto(t58725, ({ const Value t58726 = K_30087; ({ const Value t58727[] = {Value(((s2_30113 * 7.0) + e_30122))}; invoke(t58726, NM(353), SITE(36602), t58727, uint32_t(1)); }); })); t58725->put(NM(113), (less(f3510((14.0 + e_30122), s2_30113), Value(0.5), 0) ? TX(866) : TX(61))); t58725->put(NM(114), Value((truthy(double(i32(e_30122) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t58725}; })}; invoke(t58723, NM(125), SITE(36603), t58724, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t58728[] = {K_30087}; call(G.eve3_2965, undefined, t58728, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58729[] = {K_30087, P14_30114, Value(1.2), Value(0.0), Value((G16_30100 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2970, undefined, t58729, uint32_t(8)); });
}
}
} else {
if (less(u_30117, Value(0.9), 0)) {
{
{ double e_30123 = 0.0;
for (; (e_30123 < 3.0); (e_30123 = (e_30123 + 1.0))) {
if (truthy(get(K_30087, NM(1476), SITE(36604)))) { (void)({ const Value t58731 = P14_30114; ({ const Value t58732[] = {listed({listed({listed({Value((2.0 + (e_30123 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_30123 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_30123 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_30123 * 1.8))), Value(0.0)})})}), ({ const Value t58733[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_30105, undefined, t58733, uint32_t(1)); }), Value(1.2)}; invoke(t58731, NM(246), SITE(36605), t58732, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t58734 = P14_30114; ({ const Value t58735[] = {Value(1.3), Value(0.0), Value((G16_30100 - 2.6)), Value(2.6), ({ const Value t58736[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_30105, undefined, t58736, uint32_t(1)); })}; invoke(t58734, NM(82), SITE(36606), t58735, uint32_t(5)); }); });
(void)f3454(K_30087, P14_30114, Value(2.0), Value(s2_30113), MISSING);
(void)f3454(K_30087, P14_30114, Value(3.1), Value((s2_30113 + 1.0)), MISSING);
}
}
}
(void)({ const Value t58737 = P14_30114; ({ const Value t58738[] = {Value((-0.05)), Value((num(H6_30101) - 0.5)), Value((G16_30100 + 0.1)), Value(0.5), ({ const Value t58739[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_30105, undefined, t58739, uint32_t(1)); })}; invoke(t58737, NM(82), SITE(36607), t58738, uint32_t(5)); }); });
}
} }
Value run9_30107 = (truthy(ahead3_30088) ? Value(array()) : ({ Arr* t58740 = array(1); spread(t58740, ({ const Value t58741[] = {({ const Value t58744 = ({ const Value t58742 = listed({Value((num(get(K_30087, NM(117), SITE(36608))) - 60.0)), get(K_30087, NM(77), SITE(36609)), add(get(K_30087, NM(118), SITE(36610)), Value(60.0))}); ({ const Value t58743[] = {Value(function(w3512, "", 1, {K_30087}, 2))}; invoke(t58742, NM(16), SITE(36611), t58743, uint32_t(1)); }); }); ({ const Value t58745[] = {Value(function(w3513, "", 1, {}, 2))}; invoke(t58744, NM(52), SITE(36612), t58745, uint32_t(1)); }); })}; construct(global(NM(454), SITE(36613)), t58741, uint32_t(1)); })); Value{t58740}; }));
for (Walk t58746(run9_30107); t58746.next();) { Value t_30126 = t58746.now();
for (Walk t58747(listed({Value(0.0), Value(1.0)})); t58747.next();) { Value k_30127 = t58747.now();
{
Value A3_30128 = get(t_30126, NM(95), SITE(36614)); Value T4_30129 = f65(A3_30128, get(t_30126, NM(96), SITE(36615)), k_30127, time_30097);
if (!truthy(T4_30129)) {
continue;
}
const Value t58748 = T4_30129; needObject(t58748); Value dir_30130 = get(t58748, NM(114), SITE(36616)); Value X_30131 = get(t58748, NM(7), SITE(36617)); Value q2_30132 = get(t58748, NM(173), SITE(36618));
{ double e_30133 = 0.0;
for (; ({ double t58750 = e_30133; less(Value(t58750), get(G.METRO_339, NM(172), SITE(36619)), 0); }); (e_30133 = (e_30133 + 1.0))) {
{
Value Xc_30134 = add(X_30131, Value(({ double t58751 = (e_30133 + 0.5); (t58751 * num(get(G.METRO_339, NM(171), SITE(36620)))); }))); Value x_30135 = ({ const Value t58752[] = {Xc_30134, Value(((z_30098 + 1.0) + (num(k_30127) * 4.0)))}; call(PX_30093, undefined, t58752, uint32_t(2)); }); double mm_30136 = (num(f3_30095) / num(add(Value(((z_30098 + 1.0) + (num(k_30127) * 4.0))), dz_30096)));
if ((((less(x_30135, Value((num(get(get(K_30087, NM(82), SITE(36621)), NM(7), SITE(36622))) - (12.0 * mm_30136))), 0) || less(x_30135, add(get(K_30087, NM(300), SITE(36623)), Value((12.0 * mm_30136))), 1)) || less(Xc_30134, A3_30128, 0)) || less(Xc_30134, get(t_30126, NM(96), SITE(36624)), 1))) {
continue;
}
(void)({ Value t58758 = ({ const Value t58753[] = {add(add(({ const Value t58754 = world_30092; ({ const Value t58755[] = {Xc_30134}; invoke(t58754, NM(40), SITE(36625), t58755, uint32_t(1)); }); }), H6_30101), Value(0.5)), Value(((z_30098 + 1.0) + (num(k_30127) * 4.0)))}; call(PY_30094, undefined, t58753, uint32_t(2)); }); double t58759 = ((less(dir_30130, Value(0.0), 1) ? ({ double t58757 = e_30133; (t58757 == (num(get(G.METRO_339, NM(172), SITE(36627))) - 1.0)); }) : (e_30133 == 0.0)) ? 1.0 : ((less(dir_30130, Value(0.0), 1) ? (e_30133 == 0.0) : ({ double t58756 = e_30133; (t58756 == (num(get(G.METRO_339, NM(172), SITE(36626))) - 1.0)); })) ? (-1.0) : 0.0)); f3514(K_30087, x_30135, t58758, mm_30136, q2_30132, dir_30130, t58759, e_30133, undefined); });
}
} }
}
}
}
(void)({ const Value t58760 = c2_30089; invoke(t58760, NM(159), SITE(36628), nullptr, uint32_t(0)); });
bool p_30108 = false;
Value l_30109 = Value(array());
{ double X_30137 = (num(get(K_30087, NM(117), SITE(36629))) - 20.0);
for (; ({ double t58762 = X_30137; less(Value(t58762), add(get(K_30087, NM(118), SITE(36630)), Value(20.0)), 2); }); (void)(X_30137 = (X_30137 + 6.0))) {
(void)({ const Value t58763 = l_30109; ({ const Value t58764[] = {Value(X_30137)}; invoke(t58763, NM(2), SITE(36631), t58764, uint32_t(1)); }); });
} }
for (Walk t58765(listed({Value(1.2), Value(0.0)})); t58765.next();) { Value h4_30138 = t58765.now();
{
(void)(p_30108 = false);
(void)({ const Value t58766 = c2_30089; invoke(t58766, NM(159), SITE(36632), nullptr, uint32_t(0)); });
for (Walk t58767(l_30109); t58767.next();) { Value X_30139 = t58767.now();
{
if (!f3509(X_30139, K_30087)) {
{
(void)(p_30108 = false);
continue;
}
}
(void)({ const Value t58768 = c2_30089; const Value t58769 = element(t58768, (p_30108 ? TX(102) : TX(103))); ({ const Value t58770[] = {({ const Value t58771[] = {X_30139, Value(z_30098)}; call(PX_30093, undefined, t58771, uint32_t(2)); }), ({ const Value t58772[] = {add(add(({ const Value t58773 = world_30092; ({ const Value t58774[] = {X_30139}; invoke(t58773, NM(40), SITE(36633), t58774, uint32_t(1)); }); }), H6_30101), h4_30138), Value(z_30098)}; call(PY_30094, undefined, t58772, uint32_t(2)); })}; call(t58769, t58768, t58770, uint32_t(2)); }); });
(void)(p_30108 = true);
}
}
(void)({ const Value t58778 = ({ const Value t58776 = ({ const Value t58775[] = {K_30087}; call(G.near6_2238, undefined, t58775, uint32_t(1)); }); ({ const Value t58777[] = {(truthy(h4_30138) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t58776, undefined, t58777, uint32_t(1)); }); }); set(c2_30089, NM(158), t58778, SITE(36634)); t58778; });
(void)({ const double t58779 = (truthy(h4_30138) ? 1.4 : Jmax(2.0, (0.9 * m3_30099))); set(c2_30089, NM(162), Value(t58779), SITE(36635)); t58779; });
(void)({ const Value t58780 = c2_30089; invoke(t58780, NM(163), SITE(36636), nullptr, uint32_t(0)); });
}
}
{ double X_30140 = (std::ceil(((num(get(K_30087, NM(117), SITE(36637))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t58782 = X_30140; less(Value(t58782), add(get(K_30087, NM(118), SITE(36638)), Value(20.0)), 0); }); (void)(X_30140 = (X_30140 + 2.2))) {
if (f3509(Value(X_30140), K_30087)) {
{
(void)({ const Value t58783 = c2_30089; ({ const Value t58784[] = {({ const Value t58785[] = {Value(X_30140), Value(z_30098)}; call(PX_30093, undefined, t58785, uint32_t(2)); }), ({ const Value t58786[] = {add(({ const Value t58787 = world_30092; ({ const Value t58788[] = {Value(X_30140)}; invoke(t58787, NM(40), SITE(36639), t58788, uint32_t(1)); }); }), H6_30101), Value(z_30098)}; call(PY_30094, undefined, t58786, uint32_t(2)); })}; invoke(t58783, NM(166), SITE(36640), t58784, uint32_t(2)); }); });
(void)({ const Value t58789 = c2_30089; ({ const Value t58790[] = {({ const Value t58791[] = {Value(X_30140), Value(z_30098)}; call(PX_30093, undefined, t58791, uint32_t(2)); }), ({ const Value t58792[] = {add(add(({ const Value t58793 = world_30092; ({ const Value t58794[] = {Value(X_30140)}; invoke(t58793, NM(40), SITE(36641), t58794, uint32_t(1)); }); }), H6_30101), Value(1.2)), Value(z_30098)}; call(PY_30094, undefined, t58792, uint32_t(2)); })}; invoke(t58789, NM(165), SITE(36642), t58790, uint32_t(2)); }); });
}
}
} }
(void)({ const double t58795 = 0.8; set(c2_30089, NM(162), Value(t58795), SITE(36643)); t58795; });
(void)({ const Value t58799 = ({ const Value t58797 = ({ const Value t58796[] = {K_30087}; call(G.near6_2238, undefined, t58796, uint32_t(1)); }); ({ const Value t58798[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t58797, undefined, t58798, uint32_t(1)); }); }); set(c2_30089, NM(158), t58799, SITE(36644)); t58799; });
(void)({ const Value t58800 = c2_30089; invoke(t58800, NM(163), SITE(36645), nullptr, uint32_t(0)); });
if (truthy(ahead3_30088)) {
return undefined;
}
{ double X_30141 = (std::ceil(((num(get(K_30087, NM(117), SITE(36646))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t58802 = X_30141; less(Value(t58802), add(get(K_30087, NM(118), SITE(36647)), Value(30.0)), 0); }); (void)(X_30141 = (X_30141 + 36.0))) {
if (f3509(Value(X_30141), K_30087)) {
{
Value P14_30142 = ({ const Value t58803[] = {K_30087, ({ const Value t58804[] = {Value(X_30141), Value(z_30098)}; call(PX_30093, undefined, t58804, uint32_t(2)); }), ({ const Value t58805[] = {add(({ const Value t58806 = world_30092; ({ const Value t58807[] = {Value(X_30141)}; invoke(t58806, NM(40), SITE(36648), t58807, uint32_t(1)); }); }), H6_30101), Value(z_30098)}; call(PY_30094, undefined, t58805, uint32_t(2)); }), Value(m3_30099), ink_30106}; call(G.pen6_2956, undefined, t58803, uint32_t(5)); });
(void)({ const Value t58808 = P14_30142; ({ const Value t58809[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t58811 = ({ const Value t58810[] = {K_30087}; call(G.near6_2238, undefined, t58810, uint32_t(1)); }); ({ const Value t58812[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t58811, undefined, t58812, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_30099)))}; invoke(t58808, NM(246), SITE(36649), t58809, uint32_t(3)); }); });
if (f3509(Value((X_30141 + 36.0)), K_30087)) {
(void)({ const Value t58813 = P14_30142; ({ const Value t58814[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t58815[] = {get(K_30087, NM(48), SITE(36650)), Value(0.5)}; call(css12_30091, undefined, t58815, uint32_t(2)); }), Value(0.7)}; invoke(t58813, NM(246), SITE(36651), t58814, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// stationfront 96570
Value f3582(Value K_30620, Value i_30621, Value T4_30622) { Globals& G = *now_; 
Value P14_30623 = ({ const Value t60128[] = {K_30620, T4_30622}; call(G.at6_3072, undefined, t60128, uint32_t(2)); }); Value f3_30624 = ({ const Value t60129[] = {K_30620}; call(G.near6_2238, undefined, t60129, uint32_t(1)); }); const Value t60130 = K_30620; needObject(t60130); Value L3_30625 = get(t60130, NM(171), SITE(37305)); Value s2_30626 = get(i_30621, NM(106), SITE(37306)); Value wall4_30627 = ({ const Value t60131[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_30624, undefined, t60131, uint32_t(1)); }); Value band5_30628 = ({ const Value t60132[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30624, undefined, t60132, uint32_t(1)); }); Value slate_30629 = ({ const Value t60133[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_30624, undefined, t60133, uint32_t(1)); });
(void)({ const Value t60134 = P14_30623; ({ const Value t60135[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_30627}; invoke(t60134, NM(82), SITE(37307), t60135, uint32_t(5)); }); });
for (Walk t60136(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t60136.next();) { Value y_30631 = t60136.now();
(void)({ const Value t60137 = P14_30623; ({ const Value t60138[] = {Value((-26.0)), y_30631, Value(52.0), Value(0.4), band5_30628, Value(false)}; invoke(t60137, NM(82), SITE(37308), t60138, uint32_t(6)); }); });
}
(void)({ const Value t60139[] = {K_30620, P14_30623, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_30626, made(SHAPE(534), {Value(0.4), Value(0.7)})}; call(G.panes4_2972, undefined, t60139, uint32_t(10)); });
(void)({ const Value t60140 = P14_30623; ({ const Value t60141[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_30629}; invoke(t60140, NM(245), SITE(37309), t60141, uint32_t(2)); }); });
for (Walk t60142(listed({Value((-19.0)), Value(19.0)})); t60142.next();) { Value x_30632 = t60142.now();
{
(void)({ const Value t60143 = P14_30623; ({ const Value t60144[] = {Value((num(x_30632) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_30627}; invoke(t60143, NM(82), SITE(37310), t60144, uint32_t(5)); }); });
for (Walk t60145(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t60145.next();) { Value y_30633 = t60145.now();
(void)({ const Value t60146 = P14_30623; ({ const Value t60147[] = {Value((num(x_30632) - 5.6)), y_30633, Value(11.2), Value(0.4), band5_30628, Value(false)}; invoke(t60146, NM(82), SITE(37311), t60147, uint32_t(6)); }); });
}
(void)({ const Value t60148[] = {K_30620, P14_30623, Value((num(x_30632) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_30626, x_30632), made(SHAPE(534), {Value(0.5), Value(0.66)})}; call(G.panes4_2972, undefined, t60148, uint32_t(10)); });
(void)({ const Value t60149 = P14_30623; ({ const Value t60150[] = {listed({listed({Value((num(x_30632) - 5.8)), Value(15.0)}), listed({Value((num(x_30632) - 5.4)), Value(19.0), Value((num(x_30632) - 1.6)), Value(20.6)}), listed({add(x_30632, Value(1.6)), Value(20.6)}), listed({add(x_30632, Value(5.4)), Value(19.0), add(x_30632, Value(5.8)), Value(15.0)})}), slate_30629}; invoke(t60149, NM(481), SITE(37312), t60150, uint32_t(2)); }); });
(void)({ const Value t60151 = P14_30623; ({ const Value t60152[] = {Value((num(x_30632) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_30628}; invoke(t60151, NM(82), SITE(37313), t60152, uint32_t(5)); }); });
(void)({ const Value t60153 = P14_30623; ({ const Value t60154[] = {listed({listed({Value((num(x_30632) - 1.6)), Value(22.0)}), listed({x_30632, Value(24.4)}), listed({add(x_30632, Value(1.6)), Value(22.0)})}), slate_30629}; invoke(t60153, NM(245), SITE(37314), t60154, uint32_t(2)); }); });
}
}
(void)({ const Value t60155 = P14_30623; ({ const Value t60156[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_30627}; invoke(t60155, NM(82), SITE(37315), t60156, uint32_t(5)); }); });
(void)({ const Value t60157 = P14_30623; ({ const Value t60158[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_30629}; invoke(t60157, NM(245), SITE(37316), t60158, uint32_t(2)); }); });
(void)({ const Value t60159 = P14_30623; ({ const Value t60160[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t60161 = K_30620; ({ const Value t60162[] = {({ const Value t60163 = K_30620; ({ const Value t60164[] = {({ const Value t60165 = L3_30625; ({ const Value t60166[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t60165, NM(267), SITE(37317), t60166, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t60167[] = {K_30620}; call(G.eve3_2965, undefined, t60167, uint32_t(1)); })}; invoke(t60163, NM(234), SITE(37318), t60164, uint32_t(3)); }); })}; invoke(t60161, NM(233), SITE(37319), t60162, uint32_t(1)); }); })}; invoke(t60159, NM(231), SITE(37320), t60160, uint32_t(4)); }); });
Value h4_30630 = ({ const Value t60168[] = {K_30620}; call(G.hourOf_2954, undefined, t60168, uint32_t(1)); });
(void)({ const Value t60169 = P14_30623; ({ const Value t60170[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60171 = (num(h4_30630) / 12.0); (t60171 * G.TAU53_2944); })) * 0.6)), Value((11.0 + (std::cos(({ double t60172 = (num(h4_30630) / 12.0); (t60172 * G.TAU53_2944); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60173 = Jmod(num(h4_30630), 1.0); (t60173 * G.TAU53_2944); })) * 0.95)), Value((11.0 + (std::cos(({ double t60174 = Jmod(num(h4_30630), 1.0); (t60174 * G.TAU53_2944); })) * 0.95)))})})}), ({ const Value t60175[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_30624, undefined, t60175, uint32_t(1)); }), Value(1.4)}; invoke(t60169, NM(246), SITE(37321), t60170, uint32_t(3)); }); });
(void)({ const Value t60176 = P14_30623; ({ const Value t60177[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t60178[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_30624, undefined, t60178, uint32_t(1)); })}; invoke(t60176, NM(82), SITE(37322), t60177, uint32_t(5)); }); });
(void)({ const Value t60179 = P14_30623; ({ const Value t60180[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t60181 = K_30620; ({ const Value t60182[] = {({ const Value t60183 = K_30620; ({ const Value t60184[] = {({ const Value t60185 = L3_30625; ({ const Value t60186[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t60185, NM(267), SITE(37323), t60186, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t60187[] = {K_30620}; call(G.eve3_2965, undefined, t60187, uint32_t(1)); })))))}; invoke(t60183, NM(234), SITE(37324), t60184, uint32_t(3)); }); })}; invoke(t60181, NM(233), SITE(37325), t60182, uint32_t(1)); }); })}; invoke(t60179, NM(82), SITE(37326), t60180, uint32_t(5)); }); });
(void)({ const Value t60188[] = {K_30620, P14_30623, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t60190 = listed({TX(2306), TX(2307), TX(2308)}); element(t60190, ({ const Value t60189[] = {s2_30626, Value(3.0)}; call(G.mod2_3019, undefined, t60189, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(528), {Value(0.9)})}; call(G.plate3_2971, undefined, t60188, uint32_t(9)); });
if (less(({ const Value t60191[] = {K_30620}; call(G.eve3_2965, undefined, t60191, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t60192(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t60192.next();) { Value x_30634 = t60192.now();
(void)({ const Value t60193[] = {K_30620, P14_30623, Value((num(x_30634) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2970, undefined, t60193, uint32_t(8)); });
}
}
{ double e_30635 = 0.0;
for (; (e_30635 < 3.0); (e_30635 = (e_30635 + 1.0))) {
(void)({ const Value t60195[] = {K_30620, Value(({ double t60196 = (num(get(i_30621, NM(77), SITE(37327))) - 14.0); (t60196 - (e_30635 * 5.4)); })), Value((num(get(i_30621, NM(108), SITE(37328))) - 3.4)), TX(2309), Value(1.0), add(s2_30626, Value(e_30635))}; call(G.park3_3075, undefined, t60195, uint32_t(6)); });
} }
if ((less(h4_30630, Value(5.0), 1) || less(h4_30630, Value(1.0), 0))) {
{ double e_30636 = 0.0;
for (; (e_30636 < 5.0); (e_30636 = (e_30636 + 1.0))) {
(void)({ const Value t60198[] = {K_30620, add(get(i_30621, NM(77), SITE(37329)), Value(6.0)), Value((num(get(i_30621, NM(108), SITE(37330))) - 0.8)), Value(({ double t60199 = (num(s2_30626) * 7.0); (t60199 + e_30636); })), Value(40.0), Value((1.1 + (0.08 * e_30636))), made(SHAPE(104), {(truthy(double(i32(e_30636) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))})}; call(G.goes_3076, undefined, t60198, uint32_t(7)); });
} }
}
return undefined;
}
Value w3582(const Call& c) { (void)c;  return Value(f3582(c[0], c[1], c[2])); }
// function 96969
Value w3611(const Call& c) { (void)c;   const Value a2_30920 = c.fn->held_()[0];  Value e_30924 = c[0]; 
return listed({listed({add(a2_30920, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_30924)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_30920, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_30924)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// at14 101349
Value f3698(Value p_31656, Value o_31657, double h4_31658, Value out10_31635) { 
return listed({({ Value t62448 = get(p_31656, NM(7), SITE(38448)); add(t62448, Value((num(get(p_31656, NM(128), SITE(38449))) * num(o_31657)))); }), Value(({ Value t62449 = add(get(p_31656, NM(200), SITE(38450)), Value(h4_31658)); (num(t62449) - num(get(out10_31635, NM(8), SITE(38451)))); })), ({ Value t62450 = get(p_31656, NM(108), SITE(38452)); add(t62450, Value((num(get(p_31656, NM(115), SITE(38453))) * num(o_31657)))); })});
}
// function 101355
Value w3704(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31673 = c[0]; 
return add(f3700(p2_31673), Value(0.4));
}
// e 102336
Value f3776(double k_32303, Value side7_32299) { 
return Value(function(w3777, "", 1, {side7_32299, Value(k_32303)}, 2));
}
// function 104723
Value w3833(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value R3_32662 = c.fn->held_()[2];  Value i_32704 = c[0]; Value X_32705 = c[1]; Value h4_32706 = c[2]; 
if (less(({ const Value t64077[] = {Value(0.0)}; call(h4_32706, undefined, t64077, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t64078 = out10_32660; ({ const Value t64079[] = {made(SHAPE(584), {listed({listed({X_32705, L3_32661}), listed({add(X_32705, Value(0.5)), add(Value((-3.0)), ({ const Value t64080[] = {Value(1.0)}; call(h4_32706, undefined, t64080, uint32_t(1)); }))}), listed({add(X_32705, Value(0.2)), R3_32662})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t64078, NM(2), SITE(39251), t64079, uint32_t(1)); }); });
}
return undefined;
}
// function 107763
Value w4024(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33926 = c[0]; Value y_33927 = c[1]; Value b2_33928 = c[2]; 
return listed({Value((num(b2_33928) - num(B12_33600->v))), Value((num(y_33927) * 1.3))});
}
// ds 108130
double f4073(Value x_34226, Value b_34227, Value sg_34185, double cs2_34194, double sn_34195) { 
return ({ double t66690 = (less(sg_34185, Value(0.0), 0) ? (num(x_34226) * cs2_34194) : ((-num(x_34226)) * cs2_34194)); (t66690 + (num(b_34227) * sn_34195)); });
}
// meet 109354
Value f4155(Value w_34741, Value m3_34742) { Globals& G = *now_; 
Value o_34743 = ({ const Value t67623 = global(NM(50), SITE(41948)); ({ const Value t67624[] = {w_34741}; invoke(t67623, NM(1488), SITE(41949), t67624, uint32_t(1)); }); }); Value WAY5_34744 = (equal(({ Value t67626; t67626 = ({ const Value t67630 = ({ Value t67629 = G.SITES_3322; element(t67629, ({ const Value t67628 = get(m3_34742, NM(1746), SITE(41950)); truthy(t67628) ? t67628 : ({ const Value t67627[] = {w_34741}; call(G.idOf2_3332, undefined, t67627, uint32_t(1)); }); })); }); if (t67630.none()) goto L67625; get(t67630, NM(483), SITE(41951)); }); L67625: t67626; }), TX(458)) ? G.LANE3_3508 : G.STRIP2_3507); Value H0_34745 = ({ const Value t67631 = w_34741; ({ const Value t67632[] = {get(m3_34742, NM(77), SITE(41952))}; invoke(t67631, NM(40), SITE(41953), t67632, uint32_t(1)); }); }); Value a0_34746 = ({ const Value t67633 = w_34741; ({ const Value t67634[] = {get(m3_34742, NM(77), SITE(41954))}; invoke(t67633, NM(411), SITE(41955), t67634, uint32_t(1)); }); }); Value height_34748 = Value(function(w4157, "height", 1, {H0_34745, w_34741, m3_34742}, 2));
(void)({ const Value t67636 = m3_34742; Value t67635 = get(t67636, NM(1746), SITE(41956)); if (!truthy(t67635)) { t67635 = ({ const Value t67637[] = {w_34741}; call(G.idOf2_3332, undefined, t67637, uint32_t(1)); }); set(t67636, NM(1746), t67635, SITE(41957)); } t67635; });
return ({ const Value t67638 = global(NM(50), SITE(41958)); ({ const Value t67639[] = {o_34743, made(SHAPE(617), {m3_34742, ({ Value t67640 = G.SITES_3322; element(t67640, get(m3_34742, NM(1746), SITE(41959))); }), a0_34746, height_34748, Value(function(w4158, "heading", 0, {a0_34746}, 2)), Value(function(w4159, "sky", 1, {w_34741, a0_34746}, 2)), Value(function(w4160, "across", 0, {WAY5_34744}, 2)), Value(function(w4161, "z", 2, {WAY5_34744}, 2)), Value(function(w4162, "lanes", 0, {}, 2)), Value(function(w4163, "lanesEach", 0, {}, 2)), Value(function(w4164, "blind", 0, {}, 2)), Value(function(w4165, "made", 0, {}, 2)), Value(function(w4166, "wires", 0, {}, 2)), Value(function(w4167, "list", 3, {w_34741}, 2)), null, null, Value(function(w4168, "at", 2, {w_34741, height_34748, a0_34746, H0_34745, m3_34742}, 0))})}; invoke(t67638, NM(427), SITE(41960), t67639, uint32_t(2)); }); });
}
Value w4155(const Call& c) { (void)c;  return Value(f4155(c[0], c[1])); }
// l 112822
Value f4343(double least_35873, Value y02_35864, Value y12_35865, Value z_35869, double d_35870, Value trim__35799, Value two7_35784, Value body__35798, Value D9_35793, Value A3_35777, Value high4_35776, Value S37_35775) { 
Value o2_35874 = Value(array());
{ Box* y_35875 = box(y02_35864);
for (bool t69486 = false;; t69486 = true) { if (t69486) { y_35875 = box(y_35875->v); (void)(y_35875->v = add(y_35875->v, Value(0.5)));
 } if (!less(y_35875->v, y12_35865, 0)) break;
(void)({ const Value t69487 = o2_35874; ({ const Value t69488[] = {({ Value t69491 = ({ const Value t69489 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t69490[] = {Value(function(w4344, "", 1, {z_35869, Value(d_35870), Value(reinterpret_cast<uint64_t>(y_35875), 0), A3_35777, high4_35776, S37_35775}, 2))}; invoke(t69489, NM(16), SITE(43016), t69490, uint32_t(1)); }); }); f4336(t69491, f4333(y_35875->v, trim__35799, two7_35784, body__35798), Value(least_35873), D9_35793); })}; invoke(t69487, NM(2), SITE(43017), t69488, uint32_t(1)); }); });
} }
return o2_35874;
}
// function 112983
Value w4372(const Call& c) { (void)c;   const Value K_36003 = c.fn->held_()[0]; const Value k_36031 = c.fn->held_()[1];  Value X_36033 = c[0]; 
return Value(((num(add(X_36033, Value((num(get(K_36003, NM(58), SITE(43109))) / 2.0)))) * 100.0) * num(k_36031)));
}
// function 113736
Value w4516(const Call& c) { (void)c;   const Value a2_36882 = c.fn->held_()[0];  Value v_36888 = c[0]; Value i_36889 = c[1]; 
return Value((num(v_36888) - num(element(a2_36882, i_36889))));
}
// sit2 113836
Value f4541(double x02_37029, double y02_37030, double dir_37031, Value kind3_37032, Value V3_36150, Value len2_36112, Value E2_36100) { 
{ double s2_37033 = 0.0;
for (; (s2_37033 < 26.0); (s2_37033 = (s2_37033 + 1.0))) {
for (Walk t71117(listed({Value(0.0), Value(0.02), Value((-0.02))})); t71117.next();) { Value dy_37034 = t71117.now();
{
double x_37035 = Jmax(0.0, (std::fabs(x02_37029) - (s2_37033 * 0.015))); double y_37036 = (y02_37030 + (num(dy_37034) * ((s2_37033 > 3.0) ? 2.0 : 1.0)));
Value z_37037 = null;
{ double i_37038 = 0.0;
for (; ({ double t71119 = i_37038; less(Value(t71119), lengthOf(V3_36150, SITE(43909)), 0); }); (void)(i_37038 = (i_37038 + 30.0))) {
{
Value ax2_37039 = element(V3_36150, i_37038); Value ay2_37040 = element(V3_36150, (i_37038 + 1.0)); Value bx2_37041 = element(V3_36150, (i_37038 + 10.0)); Value by3_37042 = element(V3_36150, (i_37038 + 11.0)); Value cx_37043 = element(V3_36150, (i_37038 + 20.0)); Value cy_37044 = element(V3_36150, (i_37038 + 21.0));
if (((((Jmax(Jmax(num(ax2_37039), num(bx2_37041)), num(cx_37043)) < x_37035) || (Jmin(Jmin(num(ax2_37039), num(bx2_37041)), num(cx_37043)) > x_37035)) || (Jmax(Jmax(num(ay2_37040), num(by3_37042)), num(cy_37044)) < y_37036)) || (Jmin(Jmin(num(ay2_37040), num(by3_37042)), num(cy_37044)) > y_37036))) {
continue;
}
double D9_37045 = ({ double t71122 = ({ double t71120 = (num(by3_37042) - num(cy_37044)); (t71120 * (num(ax2_37039) - num(cx_37043))); }); (t71122 + ({ double t71121 = (num(cx_37043) - num(bx2_37041)); (t71121 * (num(ay2_37040) - num(cy_37044))); })); });
if ((std::fabs(D9_37045) < 1e-7)) {
continue;
}
double u_37046 = (({ double t71125 = ({ double t71123 = (num(by3_37042) - num(cy_37044)); (t71123 * (x_37035 - num(cx_37043))); }); (t71125 + ({ double t71124 = (num(cx_37043) - num(bx2_37041)); (t71124 * (y_37036 - num(cy_37044))); })); }) / D9_37045); double v_37047 = (({ double t71128 = ({ double t71126 = (num(cy_37044) - num(ay2_37040)); (t71126 * (x_37035 - num(cx_37043))); }); (t71128 + ({ double t71127 = (num(ax2_37039) - num(cx_37043)); (t71127 * (y_37036 - num(cy_37044))); })); }) / D9_37045);
if ((((u_37046 < 0.0) || (v_37047 < 0.0)) || ((u_37046 + v_37047) > 1.0))) {
continue;
}
double Z6_37048 = ({ double t71130 = ({ double t71129 = (u_37046 * num(element(V3_36150, (i_37038 + 2.0)))); (t71129 + (v_37047 * num(element(V3_36150, (i_37038 + 12.0))))); }); (t71130 + (((1.0 - u_37046) - v_37047) * num(element(V3_36150, (i_37038 + 22.0))))); });
if ((equal(z_37037, null) || (((Z6_37048 - num(z_37037)) * dir_37031) > 0.0))) {
(void)(z_37037 = Value(Z6_37048));
}
}
} }
if ((!equal(z_37037, null) && ({ double t71131 = (num(z_37037) * dir_37031); (t71131 > (equal(kind3_37032, TX(1421)) ? ((-num(len2_36112)) / 200.0) : ((num(len2_36112) / 200.0) - 1.2))); }))) {
return listed({Value(x_37035), Value(y_37036), z_37037});
}
if (truthy(({ const bool t71132 = (!truthy(s2_37033) && equal(dy_37034, Value(0.0))); !t71132 ? Value(t71132) : get(E2_36100, NM(637), SITE(43910)); }))) {
return listed({Value(x_37035), Value(y_37036), Value(((dir_37031 * num(len2_36112)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_37029)), Value(y02_37030), Value(((dir_37031 * num(len2_36112)) / 200.0))});
}
// function 114711
Value w4586(const Call& c) { Globals& G = *now_; (void)c;   const Value o_37199 = c.fn->held_()[0]; const Value P14_37196 = c.fn->held_()[1]; const Value v_37197 = c.fn->held_()[2]; const Value k_37201 = c.fn->held_()[3]; const Value side7_37198 = c.fn->held_()[4];   
if (!equal(get(o_37199, NM(538), SITE(44143)), Value(0.0))) {
(void)({ const Value t71604[] = {P14_37196, ({ const Value t71605 = get(o_37199, NM(7), SITE(44144)); !t71605.none() ? t71605 : Value((num(element(v_37197, 1.0)) * 0.5)); }), add(element(v_37197, 0.0), Value(9.0)), k_37201, Value(0.3)}; call(G.seat_3639, undefined, t71604, uint32_t(5)); });
}
(void)({ double t71611 = ({ double t71608 = (-num(({ const Value t71606[] = {P14_37196, made(SHAPE(663), {side7_37198})}; call(G.drv_3640, undefined, t71606, uint32_t(2)); }))); (t71608 * num(({ const Value t71607 = get(o_37199, NM(7), SITE(44145)); !t71607.none() ? t71607 : Value((num(element(v_37197, 1.0)) * 0.5)); }))); }); f4554(P14_37196, Value(t71611), ({ const Value t71610 = get(o_37199, NM(8), SITE(44146)); !t71610.none() ? t71610 : ({ const Value t71609[] = {element(v_37197, 0.0), element(v_37197, 2.0), Value(0.5)}; call(G.I_3626, undefined, t71609, uint32_t(3)); }); }), k_37201, 0.6); });
return undefined;
}
// stripes22 117505
Value f4607(Value P14_37334) { Globals& G = *now_; 
Value b_37335 = ({ const Value t72071[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3628, undefined, t72071, uint32_t(5)); });
(void)({ const Value t72072 = P14_37334; ({ const Value t72073[] = {b_37335, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t72072, NM(181), SITE(44329), t72073, uint32_t(2)); }); });
(void)({ const Value t72074[] = {P14_37334, b_37335, Value(function(w4608, "", 0, {P14_37334}, 2))}; call(G.inside9_3635, undefined, t72074, uint32_t(3)); });
(void)({ const Value t72075 = P14_37334; ({ const Value t72076[] = {b_37335, Value(0.5), TX(1424), Value(0.6)}; invoke(t72075, NM(183), SITE(44330), t72076, uint32_t(4)); }); });
return undefined;
}
// function 131287
Value w4636(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37498 = c.fn->held_()[0]; const Value K_37501 = c.fn->held_()[1]; const Value more7_37503 = c.fn->held_()[2]; const Value names6_37502 = c.fn->held_()[3]; const Value two7_37505 = c.fn->held_()[4]; const Value body3_37504 = c.fn->held_()[5]; const Value gl_37497 = c.fn->held_()[6]; const Value out10_37499 = c.fn->held_()[7];  Value p_37518 = c[0]; Value n3_37519 = c[1]; 
Value side7_37520 = f4359(made(SHAPE(670), {get(q2_37498, NM(56), SITE(44539)), get(q2_37498, NM(555), SITE(44540)), get(q2_37498, NM(1086), SITE(44541)), get(q2_37498, NM(1790), SITE(44542)), (less(lengthOf(get(K_37501, NM(531), SITE(44543)), SITE(44544)), Value(1.0), 1) ? n3_37519 : ({ 0.0; undefined; })), more7_37503})); double h4_37521 = (num(get(p_37518, NM(428), SITE(44545))) * 100.0); Value E2_37522 = ({ const Value t72492 = ({ Value t72491 = G.KINDS7_3654; element(t72491, element(names6_37502, n3_37519)); }); truthy(t72492) ? t72492 : f4383(((h4_37521 > 220.0) ? 245.0 : 180.0), h4_37521, ((h4_37521 > 220.0) ? 200.0 : 95.0), Value((h4_37521 > 220.0))); });
(void)({ const Value t72497 = ({ const bool t72496 = !!truthy(get(side7_37520, NM(276), SITE(44546))); !t72496 ? Value(t72496) : ({ const Value t72493 = regex(TX(2597), ""); ({ const Value t72494[] = {({ const Value t72495 = element(names6_37502, n3_37519); truthy(t72495) ? t72495 : TX(2); })}; invoke(t72493, NM(210), SITE(44547), t72494, uint32_t(1)); }); }); }); set(side7_37520, NM(276), t72497, SITE(44548)); t72497; });
(void)({ Value t72501 = (truthy(({ const Value t72499 = ({ const Value t72498 = n3_37519; !truthy(t72498) ? t72498 : two7_37505; }); !truthy(t72499) ? t72499 : Value(!truthy(get(p_37518, NM(133), SITE(44549)))); })) ? two7_37505 : body3_37504); Value t72502 = (truthy(n3_37519) ? null : two7_37505); f4635(side7_37520, E2_37522, t72501, t72502, more7_37503, (num(({ Value t72500 = get(p_37518, NM(532), SITE(44550)); add(t72500, get(p_37518, NM(533), SITE(44551))); })) / 2.0), n3_37519, gl_37497, q2_37498, out10_37499); });
return undefined;
}
// echo 148897
Value f4799(Value world_38523, Value s2_38524) { Globals& G = *now_; 
Value room8_38525 = (truthy(get(get(world_38523, NM(78), SITE(45857)), NM(1867), SITE(45858))) ? ({ const Value t74517 = get(world_38523, NM(78), SITE(45855)); ({ const Value t74518[] = {world_38523, s2_38524}; invoke(t74517, NM(1867), SITE(45856), t74518, uint32_t(2)); }); }) : null);
if (equal(room8_38525, TX(2))) {
return G.none_4506;
}
if (truthy(room8_38525)) {
{
Value h4_38527 = (equal(room8_38525, TX(655)) ? null : ({ Value t74520; t74520 = ({ const Value t74525 = ({ const Value t74524 = ({ const Value t74521 = get(world_38523, NM(78), SITE(45859)); const Value t74522 = get(t74521, NM(1868), SITE(45860)); if (t74522.none()) goto L74519; ({ const Value t74523[] = {world_38523, s2_38524}; call(t74522, t74521, t74523, uint32_t(2)); }); }); if (t74524.none()) goto L74519; get(t74524, NM(76), SITE(45861)); }); ({ const Value t74526[] = {Value(function(w4800, "", 1, {s2_38524}, 2))}; invoke(t74525, NM(355), SITE(45862), t74526, uint32_t(1)); }); }); L74519: t74520; })); Value q2_38528 = ({ const Value t74527 = element(G.HALL2_4505, room8_38525); truthy(t74527) ? t74527 : get(G.HALL2_4505, NM(389), SITE(45863)); });
return (truthy(h4_38527) ? listed({element(q2_38528, 3.0), element(q2_38528, 2.0), ({ const Value t74528[] = {({ const Value t74529 = get(h4_38527, NM(127), SITE(45864)); truthy(t74529) ? t74529 : element(q2_38528, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_222, undefined, t74528, uint32_t(3)); }), ({ const Value t74530[] = {({ const Value t74531 = get(h4_38527, NM(428), SITE(45865)); truthy(t74531) ? t74531 : element(q2_38528, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_222, undefined, t74530, uint32_t(3)); })}) : listed({Value(({ Value t74539 = element(q2_38528, 3.0); (num(t74539) * num((equal(room8_38525, TX(655)) ? ({ const Value t74532[] = {({ const Value t74538 = ({ Value t74534; t74534 = ({ const Value t74535 = get(world_38523, NM(78), SITE(45866)); const Value t74536 = get(t74535, NM(1869), SITE(45867)); if (t74536.none()) goto L74533; ({ const Value t74537[] = {world_38523, s2_38524}; call(t74536, t74535, t74537, uint32_t(2)); }); }); L74533: t74534; }); !t74538.none() ? t74538 : Value(1.0); })}; call(G.clamp4_222, undefined, t74532, uint32_t(1)); }) : Value(1.0)))); })), element(q2_38528, 2.0), element(q2_38528, 0.0), element(q2_38528, 1.0)}));
}
}
Value best2_38526 = G.none_4506;
for (Walk t74540(({ const Value t74541 = world_38523; ({ const Value t74542[] = {Value((num(s2_38524) - 60.0)), add(s2_38524, Value(60.0))}; invoke(t74541, NM(74), SITE(45868), t74542, uint32_t(2)); }); })); t74540.next();) { Value i_38530 = t74540.now();
{
if ((!equal(get(i_38530, NM(56), SITE(45869)), TX(47)) && !equal(get(i_38530, NM(56), SITE(45870)), TX(48)))) {
continue;
}
bool open11_38531 = equal(get(i_38530, NM(56), SITE(45871)), TX(48)); double k_38532 = (({ Value t74545 = ({ const Value t74543[] = {Value((num(s2_38524) - num(get(i_38530, NM(77), SITE(45872)))))}; call(G.deep3_4507, undefined, t74543, uint32_t(1)); }); (num(t74545) * num(({ const Value t74544[] = {Value((num(get(i_38530, NM(75), SITE(45873))) - num(s2_38524)))}; call(G.deep3_4507, undefined, t74544, uint32_t(1)); }))); }) * (open11_38531 ? 0.65 : 1.0));
if (((k_38532 < 0.004) || less(Value(k_38532), element(best2_38526, 0.0), 2))) {
continue;
}
const Value t74550 = listOf(({ const Value t74549 = ({ Value t74548 = G.SIZE2_4504; element(t74548, get(({ const Value t74546 = world_38523; ({ const Value t74547[] = {get(i_38530, NM(77), SITE(45874))}; invoke(t74546, NM(53), SITE(45875), t74547, uint32_t(1)); }); }), NM(412), SITE(45876))); }); truthy(t74549) ? t74549 : get(G.SIZE2_4504, NM(471), SITE(45877)); })); Value w_38533 = element(t74550, 0.0); Value h4_38534 = element(t74550, 1.0);
(void)(best2_38526 = listed({Value(k_38532), ({ const Value t74551[] = {Value(({ Value t74552 = get(i_38530, NM(75), SITE(45878)); (num(t74552) - num(get(i_38530, NM(77), SITE(45879)))); })), w_38533, h4_38534, Value((open11_38531 ? 0.2 : G.WALL5_4500))}; call(G.fades_4503, undefined, t74551, uint32_t(4)); }), w_38533, h4_38534, Value((open11_38531 ? G.BAY4_4502 : 0.0))}));
}
}
return best2_38526;
}
// hands2 151069
Value f4874(Value x_38846) { 
return ({ Arr* t75139 = array(3); t75139->push(TX(2880)); t75139->push(TX(2884)); spread(t75139, (truthy(({ const Value t75140 = listed({TX(51), TX(2908)}); ({ const Value t75141[] = {get(x_38846, NM(1786), SITE(46594))}; invoke(t75140, NM(277), SITE(46595), t75141, uint32_t(1)); }); })) ? listed({TX(2885)}) : Value(array()))); Value{t75139}; });
}
// heard 152596
Value f4962(Value s2_39114) { Globals& G = *now_; 
Value t_39115 = ({ const Value t75799 = ({ Value t75795; t75795 = ({ const Value t75796 = get(s2_39114, NM(1984), SITE(47209)); if (t75796.none()) goto L75794; get(t75796, NM(967), SITE(47210)); }); L75794: t75795; }); !truthy(t75799) ? t75799 : ({ const Value t75797 = G.TALK2_4591; ({ const Value t75798[] = {Value(function(w4963, "", 1, {s2_39114}, 2))}; invoke(t75797, NM(355), SITE(47211), t75798, uint32_t(1)); }); }); });
return (truthy(t_39115) ? made(SHAPE(744), {element(t_39115, 0.0), element(t_39115, 3.0), element(t_39115, 4.0)}) : null);
}
Value w4962(const Call& c) { (void)c;  return Value(f4962(c[0])); }
// row7 155612
Value f5192(Value r_39924, Value s2_39882) { Globals& G = *now_; 
return ({ const Value t78995[] = {get(get(r_39924, NM(554), SITE(50264)), NM(64), SITE(50265)), listed({TX(3621), get(get(r_39924, NM(554), SITE(50266)), NM(193), SITE(50267))}), made(SHAPE(827), {({ const Value t78996[] = {get(r_39924, NM(554), SITE(50268)), s2_39882}; call(G.shortly_4852, undefined, t78996, uint32_t(2)); }), get(r_39924, NM(2096), SITE(50269)), get(r_39924, NM(854), SITE(50270))})}; call(G.go_4862, undefined, t78995, uint32_t(3)); });
}
Value w5192(const Call& c) { (void)c; const Value s2_39882 = c.fn->held_()[0]; return Value(f5192(c[0], s2_39882)); }
// function 156615
Value w5246(const Call& c) { (void)c;     Value p2_40162 = c[0]; 
(void)({ const Value t79565 = p2_40162; ({ const Value t79566[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3821), Value(0.05)}; invoke(t79565, NM(255), SITE(50661), t79566, uint32_t(3)); }); });
(void)({ const Value t79567 = p2_40162; ({ const Value t79568[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3822), Value(1.0), Value(0.05)}; invoke(t79567, NM(126), SITE(50662), t79568, uint32_t(7)); }); });
return undefined;
}
// function 158049
Value w5384(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40617 = c[0]; 
(void)({ const Value t80552 = p2_40617; ({ const Value t80553[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4030)}; invoke(t80552, NM(126), SITE(51262), t80553, uint32_t(5)); }); });
(void)({ const Value t80554 = p2_40617; ({ const Value t80555[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4031), Value(0.008)}; invoke(t80554, NM(183), SITE(51263), t80555, uint32_t(3)); }); });
Box* a2_40618 = box(Value(0.07));
(void)({ const Value t80558 = ({ const Value t80556 = G.SIZES2_4981; ({ const Value t80557[] = {listed({Value(0.112)})}; invoke(t80556, NM(386), SITE(51264), t80557, uint32_t(1)); }); }); ({ const Value t80559[] = {Value(function(w5385, "", 2, {Value(reinterpret_cast<uint64_t>(a2_40618), 0), p2_40617}, 2))}; invoke(t80558, NM(21), SITE(51265), t80559, uint32_t(1)); }); });
return undefined;
}
// dim12 158199
Value f5397(Value c2_40650, Value d_40644) { Globals& G = *now_; 
return ({ const Value t80649[] = {({ const Value t80650 = c2_40650; ({ const Value t80651[] = {Value(function(w5398, "", 1, {d_40644}, 2))}; invoke(t80650, NM(16), SITE(51302), t80651, uint32_t(1)); }); })}; call(G.css10_4990, undefined, t80649, uint32_t(1)); });
}
// function 158200
Value w5401(const Call& c) { Globals& G = *now_; (void)c;   const double w_40640 = num(c.fn->held_()[0]); const double h4_40641 = num(c.fn->held_()[1]); const Value lo_40648 = c.fn->held_()[2]; const Value up6_40647 = c.fn->held_()[3]; const Value wet7_40645 = c.fn->held_()[4]; const Value z_40649 = c.fn->held_()[5]; const Value t_40643 = c.fn->held_()[6]; const Value s2_40642 = c.fn->held_()[7]; const Value d_40644 = c.fn->held_()[8];  Value p2_40654 = c[0]; 
(void)({ const Value t80652 = p2_40654; ({ const Value t80653[] = {Value(0.0), Value(0.0), Value(w_40640), Value(h4_40641), ({ const Value t80654 = p2_40654; ({ const Value t80655[] = {Value(0.0), Value((h4_40641 * 0.3)), Value(0.0), Value(h4_40641), listed({Value(0.0), ({ const Value t80656[] = {lo_40648}; call(G.css10_4990, undefined, t80656, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t80657[] = {up6_40647}; call(G.css10_4990, undefined, t80657, uint32_t(1)); })})}; invoke(t80654, NM(236), SITE(51303), t80655, uint32_t(6)); }); }), Value(0.0)}; invoke(t80652, NM(126), SITE(51304), t80653, uint32_t(6)); }); });
(void)({ const Value t80658 = p2_40654; ({ const Value t80659[] = {glue({TX(4058), Value((h4_40641 * 0.34)), TX(1525), Value((w_40640 * 0.4)), TX(197), Value((h4_40641 * 0.52)), TX(197), Value(w_40640), TX(197), Value((h4_40641 * 0.36)), TX(4059)}), f5397((equal(wet7_40645, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_40644), Value(0.0)}; invoke(t80658, NM(217), SITE(51305), t80659, uint32_t(3)); }); });
(void)({ const Value t80660 = p2_40654; ({ const Value t80661[] = {glue({TX(4058), Value((h4_40641 * 0.25)), TX(1525), Value((w_40640 * 0.6)), TX(197), Value((h4_40641 * 0.33)), TX(197), Value(w_40640), TX(197), Value((h4_40641 * 0.22)), TX(4059)}), f5397((equal(wet7_40645, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_40649, TX(4060)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_40644), Value(0.0)}; invoke(t80660, NM(217), SITE(51306), t80661, uint32_t(3)); }); });
(void)({ const Value t80662 = p2_40654; ({ const Value t80663[] = {Value((w_40640 * 0.72)), Value((h4_40641 * 0.2)), Value(function(w5402, "", 1, {z_40649, t_40643, d_40644}, 2))}; invoke(t80662, NM(431), SITE(51307), t80663, uint32_t(3)); }); });
(void)({ const Value t80664 = p2_40654; ({ const Value t80665[] = {listed({listed({Value(0.0), Value((h4_40641 * 0.47))}), listed({Value((w_40640 * 0.62)), Value((h4_40641 * 0.46))})}), f5397(listed({Value(200.0), Value(200.0), Value(196.0)}), d_40644), Value(0.006)}; invoke(t80664, NM(183), SITE(51308), t80665, uint32_t(3)); }); });
if (!truthy(wet7_40645)) {
(void)({ const Value t80666 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t80667[] = {Value(function(w5403, "", 2, {p2_40654, Value(h4_40641), t_40643, d_40644}, 2))}; invoke(t80666, NM(21), SITE(51309), t80667, uint32_t(1)); }); });
}
(void)({ const Value t80668 = p2_40654; ({ const Value t80669[] = {({ const Value t80670[] = {Value((w_40640 * 0.1)), Value((w_40640 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_40643) * 0.11)))))}; call(G.mix22_4947, undefined, t80670, uint32_t(3)); }), Value((h4_40641 * 0.1)), Value(function(w5405, "", 1, {t_40643, d_40644}, 2)), Value(0.0), Value(((std::cos((num(t_40643) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t80668, NM(431), SITE(51310), t80669, uint32_t(6)); }); });
if (({ Value t80671 = get(s2_40642, NM(2204), SITE(51311)); !equal(t80671, ({ 0.0; undefined; })); })) {
{
double u_40667 = (Jmod(num(t_40643), 26.0) / 9.0);
if ((u_40667 < 1.0)) {
(void)({ const Value t80672 = p2_40654; ({ const Value t80673[] = {({ const Value t80674[] = {Value((-0.2)), Value((w_40640 + 0.2)), Value(u_40667)}; call(G.mix22_4947, undefined, t80674, uint32_t(3)); }), Value(((h4_40641 * 0.8) + (0.03 * std::sin((num(t_40643) * 1.3))))), Value(function(w5406, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_40643) * 3.0))))}; invoke(t80672, NM(431), SITE(51312), t80673, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t80675 = get(s2_40642, NM(2205), SITE(51313)); !truthy(t80675) ? t80675 : Value(!equal(wet7_40645, Value(1.0))); }))) {
(void)({ const Value t80676 = p2_40654; ({ const Value t80677[] = {Value((w_40640 * 0.3)), Value((h4_40641 * 0.15)), Value(function(w5407, "", 1, {}, 2))}; invoke(t80676, NM(431), SITE(51314), t80677, uint32_t(3)); }); });
}
if ((less(d_40644, Value(0.35), 0) && !truthy(wet7_40645))) {
{ double n3_40672 = 0.0;
for (; (n3_40672 < 8.0); (n3_40672 = (n3_40672 + 1.0))) {
(void)({ const Value t80679 = p2_40654; ({ const Value t80680[] = {Value(((Jmod((n3_40672 * 37.0), 100.0) / 100.0) * w_40640)), Value((h4_40641 * (0.6 + (Jmod((n3_40672 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3773), Value(((0.35 - num(d_40644)) * 2.0)), TX(21)}), Value(0.0)}; invoke(t80679, NM(126), SITE(51315), t80680, uint32_t(6)); }); });
} }
}
if (equal(wet7_40645, Value(1.0))) {
{ double n3_40673 = 0.0;
for (; (n3_40673 < 30.0); (n3_40673 = (n3_40673 + 1.0))) {
{
double a2_40674 = ((Jmod((n3_40673 * 61.0), 100.0) / 100.0) * w_40640); double b_40675 = (h4_40641 - Jmod(({ double t80682 = ((Jmod((n3_40673 * 37.0), 100.0) / 100.0) * h4_40641); (t80682 + (num(t_40643) * 2.6)); }), h4_40641));
(void)({ const Value t80683 = p2_40654; ({ const Value t80684[] = {listed({listed({Value(a2_40674), Value(b_40675)}), listed({Value((a2_40674 - 0.008)), Value((b_40675 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t80683, NM(183), SITE(51316), t80684, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40645, Value(2.0))) {
{ double n3_40676 = 0.0;
for (; (n3_40676 < 30.0); (n3_40676 = (n3_40676 + 1.0))) {
(void)({ const Value t80686 = p2_40654; ({ const Value t80687[] = {Value(Jmod(({ double t80689 = ((Jmod((n3_40676 * 61.0), 100.0) / 100.0) * w_40640); (t80689 + (0.03 * std::sin(({ double t80688 = (num(t_40643) * 0.8); (t80688 + n3_40676); })))); }), w_40640)), Value((h4_40641 - Jmod(({ double t80690 = ((Jmod((n3_40676 * 37.0), 100.0) / 100.0) * h4_40641); (t80690 + (num(t_40643) * 0.22)); }), h4_40641))), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t80686, NM(126), SITE(51317), t80687, uint32_t(6)); }); });
} }
}
if (equal(wet7_40645, Value(3.0))) {
(void)({ const Value t80691 = p2_40654; ({ const Value t80692[] = {Value(0.0), Value(0.0), Value(w_40640), Value(h4_40641), ({ const Value t80693[] = {({ const Value t80694[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40644}; call(G.mixc14_4989, undefined, t80694, uint32_t(3)); }), Value(0.6)}; call(G.css10_4990, undefined, t80693, uint32_t(2)); }), Value(0.0)}; invoke(t80691, NM(126), SITE(51318), t80692, uint32_t(6)); }); });
}
return undefined;
}
// function 158211
Value w5405(const Call& c) { (void)c;   const Value t_40643 = c.fn->held_()[0]; const Value d_40644 = c.fn->held_()[1];  Value p3_40664 = c[0]; 
double pk_40665 = ((Jmod(num(t_40643), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_40643) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t80709 = p3_40664; ({ const Value t80710[] = {TX(4067), f5397(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40644), Value(0.0)}; invoke(t80709, NM(217), SITE(51324), t80710, uint32_t(3)); }); });
(void)({ const Value t80711 = p3_40664; ({ const Value t80712[] = {Value(0.065), Value((0.11 - pk_40665)), Value(0.024), f5397(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40644), Value(0.0)}; invoke(t80711, NM(112), SITE(51325), t80712, uint32_t(5)); }); });
(void)({ const Value t80713 = p3_40664; ({ const Value t80714[] = {Value(0.07), Value((0.135 - pk_40665)), Value(0.01), f5397(listed({Value(200.0), Value(44.0), Value(36.0)}), d_40644), Value(0.0)}; invoke(t80713, NM(112), SITE(51326), t80714, uint32_t(5)); }); });
for (Walk t80715(listed({Value((-0.01)), Value(0.02)})); t80715.next();) { Value a2_40666 = t80715.now();
(void)({ const Value t80716 = p3_40664; ({ const Value t80717[] = {listed({listed({a2_40666, Value(0.03)}), listed({a2_40666, Value((-0.01))})}), f5397(listed({Value(200.0), Value(150.0), Value(60.0)}), d_40644), Value(0.006)}; invoke(t80716, NM(183), SITE(51327), t80717, uint32_t(3)); }); });
}
return undefined;
}
// function 159310
Value w5482(const Call& c) { (void)c;   const double c2_40946 = num(c.fn->held_()[0]); const Value W8_40950 = c.fn->held_()[1];  Value n3_40961 = c[0]; Value k_40962 = c[1]; 
return ({ Value t81575 = add(TX(4192), k_40962); double t81576 = ((c2_40946 - 0.3) + (num(k_40962) * 0.38)); f5481(t81575, t81576, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.34), Value(0.2)})}), W8_40950); });
}
// hang2 159649
Value f5495(Value id_41018, Value f3_41019, Value p_40976, Value X_40971, Value B12_40975, Value k_40970, Value P14_40967) { 
Value q2_41020 = f5494(id_41018, P14_40967);
if (truthy(q2_41020)) {
(void)({ const Value t81811 = p_40976; ({ const Value t81812[] = {({ const Value t81813[] = {get(q2_41020, NM(7), SITE(51917))}; call(X_40971, undefined, t81813, uint32_t(1)); }), Value((num(B12_40975) - (num(get(q2_41020, NM(8), SITE(51918))) * num(k_40970)))), f3_41019}; invoke(t81811, NM(53), SITE(51919), t81812, uint32_t(3)); }); });
}
return undefined;
}
// function 159812
Value w5538(const Call& c) { (void)c;     Value p3_41086 = c[0]; 
(void)({ const Value t82057 = p3_41086; ({ const Value t82058[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4072), Value(0.07)}; invoke(t82057, NM(255), SITE(52038), t82058, uint32_t(3)); }); });
(void)({ const Value t82059 = p3_41086; ({ const Value t82060[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4072), Value(0.055)}; invoke(t82059, NM(255), SITE(52039), t82060, uint32_t(3)); }); });
(void)({ const Value t82061 = p3_41086; ({ const Value t82062[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4309)}; invoke(t82061, NM(126), SITE(52040), t82062, uint32_t(5)); }); });
(void)({ const Value t82063 = p3_41086; ({ const Value t82064[] = {Value(0.15), Value(0.035), Value(0.035), TX(210)}; invoke(t82063, NM(112), SITE(52041), t82064, uint32_t(4)); }); });
(void)({ const Value t82065 = p3_41086; ({ const Value t82066[] = {TX(4310), Value(0.045), Value(0.7), Value(0.05), TX(4311)}; invoke(t82065, NM(122), SITE(52042), t82066, uint32_t(5)); }); });
return undefined;
}
// blanket 160339
Value f5564(Value p_41176, Value w_41177, Value h4_41178, Value u_41179, double x_41180, double y_41181, Value t_41182) { Globals& G = *now_; 
Value P14_41183 = listed({listed({Value(((-num(w_41177)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_41177)) - 0.06)), Value((num(h4_41178) * 0.5))}), listed({Value(((-num(w_41177)) + 0.02)), Value((num(h4_41178) * 0.9))}), listed({Value(((-num(w_41177)) * 0.45)), add(h4_41178, Value(0.015))}), listed({Value(0.0), add(h4_41178, Value(0.03))}), listed({Value((num(w_41177) * 0.5)), add(h4_41178, Value(0.01))}), listed({Value((num(w_41177) - 0.02)), Value((num(h4_41178) * 0.88))}), listed({add(w_41177, Value(0.07)), Value((num(h4_41178) * 0.45))}), listed({add(w_41177, Value(0.12)), Value(0.02)}), listed({Value((num(w_41177) * 0.6)), Value(0.05)}), listed({Value((num(w_41177) * 0.2)), Value(0.0)}), listed({Value(((-num(w_41177)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_41177)) * 0.7)), Value(0.01)})}); Value n3_41184 = lengthOf(P14_41183, SITE(52167)); Value Q2_41185 = ({ const Value t82280 = P14_41183; ({ const Value t82281[] = {Value(function(w5565, "", 2, {u_41179, n3_41184, Value(x_41180), t_41182, Value(y_41181)}, 2))}; invoke(t82280, NM(16), SITE(52168), t82281, uint32_t(1)); }); });
(void)({ const Value t82282 = p_41176; ({ const Value t82283[] = {Q2_41185, TX(4360), G.INK13_5087, Value(0.012)}; invoke(t82282, NM(221), SITE(52169), t82283, uint32_t(4)); }); });
if (less(u_41179, Value(0.5), 0)) {
{
(void)({ const Value t82284 = get(p_41176, NM(7), SITE(52170)); invoke(t82284, NM(31), SITE(52171), nullptr, uint32_t(0)); });
(void)({ const Value t82285 = get(p_41176, NM(7), SITE(52172)); const Value t82287 = get(t82285, NM(45), SITE(52173)); const double t82288 = (num(t82287) * (1.0 - (num(u_41179) * 2.0))); set(t82285, NM(45), Value(t82288), SITE(52174)); t82288; });
for (Walk t82289(listed({listed({Value(1.0), Value(7.0), TX(4361)}), listed({Value(0.0), Value(8.0), TX(4068)})})); t82289.next();) { const Value t82290 = listOf(t82289.now()); Value i_41192 = element(t82290, 0.0); Value j_41193 = element(t82290, 1.0); Value c2_41194 = element(t82290, 2.0);
(void)({ const Value t82291 = p_41176; ({ const Value t82292[] = {listed({element(Q2_41185, i_41192), ({ const Value t82293 = element(Q2_41185, (equal(i_41192, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t82294[] = {Value(function(w5566, "", 2, {Q2_41185, i_41192, j_41193}, 2))}; invoke(t82293, NM(16), SITE(52175), t82294, uint32_t(1)); }); }), element(Q2_41185, j_41193)}), c2_41194, Value(0.03)}; invoke(t82291, NM(183), SITE(52176), t82292, uint32_t(3)); }); });
}
for (Walk t82295(listed({Value(3.0), Value(5.0)})); t82295.next();) { Value i_41197 = t82295.now();
(void)({ const Value t82296 = p_41176; ({ const Value t82297[] = {listed({element(Q2_41185, i_41197), listed({Value((num(element(element(Q2_41185, i_41197), 0.0)) * 1.1)), Value((num(element(element(Q2_41185, i_41197), 1.0)) * 0.35))})}), TX(4362), Value(0.02)}; invoke(t82296, NM(183), SITE(52177), t82297, uint32_t(3)); }); });
}
(void)({ const Value t82298 = p_41176; ({ const Value t82299[] = {TX(4363), Value(0.0), Value((num(h4_41178) * 0.3)), Value(0.085), TX(4361), TX(11), Value(600.0)}; invoke(t82298, NM(122), SITE(52178), t82299, uint32_t(7)); }); });
(void)({ const Value t82300 = get(p_41176, NM(7), SITE(52179)); invoke(t82300, NM(38), SITE(52180), nullptr, uint32_t(0)); });
}
}
{ double i_41198 = 0.0;
for (; (i_41198 < 6.0); (i_41198 = (i_41198 + 1.0))) {
(void)({ const Value t82302 = p_41176; ({ const Value t82303[] = {listed({listed({Value(({ double t82304 = (num(element(element(Q2_41185, 8.0), 0.0)) - 0.02); (t82304 - (i_41198 * 0.03)); })), element(element(Q2_41185, 8.0), 1.0)}), listed({Value(({ double t82305 = (num(element(element(Q2_41185, 8.0), 0.0)) - 0.02); (t82305 - (i_41198 * 0.03)); })), Value((num(element(element(Q2_41185, 8.0), 1.0)) - 0.03))})}), TX(4361), Value(0.008)}; invoke(t82302, NM(183), SITE(52181), t82303, uint32_t(3)); }); });
} }
return undefined;
}
// hot3 161090
double f5638(Value t_41402, double dies_41397) { Globals& G = *now_; 
return ({ double t82784 = (0.9 * num(({ const Value t82782[] = {t_41402, Value(2.6), Value(dies_41397)}; call(G.S19_5088, undefined, t82782, uint32_t(3)); }))); (t82784 * (1.0 - (0.75 * num(({ const Value t82783[] = {t_41402, Value(dies_41397), Value((dies_41397 + 5.0))}; call(G.S19_5088, undefined, t82783, uint32_t(3)); }))))); });
}
// fx 161346
Value w5731(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_41652 = c.fn->held_()[0]; const Value G16_41640 = c.fn->held_()[1]; const Value t_41651 = c.fn->held_()[2];  Value x_41661 = c[0]; Value V3_41662 = c[1]; 
if (truthy(run9_41652)) {
(void)({ const Value t83252[] = {x_41661, V3_41662, G16_41640, Value(19.0), t_41651, Value(9.0), (less(t_41651, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5104, undefined, t83252, uint32_t(8)); });
}
return undefined;
}
// brakes 161629
Value f5773(Value c2_41886) { Globals& G = *now_; 
if (truthy(get(get(c2_41886, NM(425), SITE(53059)), NM(1133), SITE(53060)))) {
return f5770(c2_41886);
}
const Value t83676 = c2_41886; needObject(t83676); Value G16_41887 = get(t83676, NM(425), SITE(53061)); Value n3_41888 = get(G16_41887, NM(539), SITE(53062)); Value w_41889 = get(G16_41887, NM(359), SITE(53063)); Value up6_41890 = ({ const Value t83677 = get(c2_41886, NM(635), SITE(53064)); !t83677.none() ? t83677 : Value((equal(get(c2_41886, NM(909), SITE(53065)), TX(2886)) ? 0.5 : 0.2)); }); Value hx7_41891 = get(w_41889, NM(7), SITE(53066)); Value hy2_41892 = add(up6_41890, get(w_41889, NM(126), SITE(53067))); double R3_41893 = (num(get(w_41889, NM(206), SITE(53068))) * 0.72); Value mx_41894 = add(add(hx7_41891, get(w_41889, NM(126), SITE(53069))), Value(0.24)); Value pose3_41895 = (equal(get(c2_41886, NM(909), SITE(53070)), TX(2886)) ? TX(180) : TX(4497)); double fl_41896 = ((num(hx7_41891) - num(get(w_41889, NM(126), SITE(53071)))) - 0.5);
return made(SHAPE(848), {TX(4085), listed({Value((num(hx7_41891) - 0.1)), Value((0.9 + (num(up6_41890) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_41886, NM(909), SITE(53072)), TX(4085)})}), ({ Arr* t83678 = array(3); spread(t83678, ({ const Value t83679[] = {({ const Value t83680[] = {Value(0.02), Value(0.7)}; call(G.backs2_4924, undefined, t83680, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83679, uint32_t(2)); })); t83678->push(listed({Value(1.93), TX(1406)})); spread(t83678, (equal(get(c2_41886, NM(909), SITE(53073)), TX(2886)) ? listed({listed({Value(3.36), TX(2672)}), listed({Value(4.03), TX(4408)})}) : ({ const Value t83681[] = {({ const Value t83682[] = {Value(3.36), Value(4.4)}; call(G.backs2_4924, undefined, t83682, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83681, uint32_t(2)); }))); Value{t83678}; }), Value(function(w5774, "at", 1, {hx7_41891, Value(fl_41896), hy2_41892, Value(R3_41893), c2_41886, mx_41894, pose3_41895, up6_41890, n3_41888, w_41889, G16_41887}, 0))});
}
Value w5773(const Call& c) { (void)c;  return Value(f5773(c[0])); }
// function 164394
Value w5895(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42378 = c.fn->held_()[0]; const Value d_42373 = c.fn->held_()[1];  Value p_42396 = c[0]; 
return ({ const Value t84566[] = {p_42396, f3_42378, get(d_42373, NM(235), SITE(53627))}; call(G.tread2_5237, undefined, t84566, uint32_t(3)); });
}
// buy 164438
Value f5903(Value c2_42431, Value d_42432) { Globals& G = *now_; 
const Value t84628 = c2_42431; needObject(t84628); Value P14_42433 = get(t84628, NM(633), SITE(53675)); Value G16_42434 = get(t84628, NM(425), SITE(53676)); Value q2_42435 = ({ Value t84629 = G.SELLERS_5240; element(t84629, get(d_42432, NM(100), SITE(53677))); }); Value a2_42436 = ({ const Value t84630[] = {P14_42433}; call(G.spot4_5242, undefined, t84630, uint32_t(1)); }); double bank7_42437 = (truthy(get(d_42432, NM(340), SITE(53678))) ? 1.0 : 0.0); double t1_42438 = (1.0 + (bank7_42437 * 3.0)); double t2_42439 = (t1_42438 + 3.8); double walk5_42440 = (t2_42439 + 3.1); Value w_42441 = ({ const Value t84631[] = {TX(2880), add(a2_42436, Value(0.1)), made(SHAPE(248), {Value(walk5_42440)})}; construct(G.Way2_4929, t84631, uint32_t(3)); });
(void)({ const Value t84637 = ({ const Value t84635 = ({ const Value t84632 = w_42441; ({ const Value t84633[] = {(truthy(({ const Value t84634[] = {G16_42434}; call(G.pushed2_5247, undefined, t84634, uint32_t(1)); })) ? Value((num(get(get(G16_42434, NM(359), SITE(53679)), NM(7), SITE(53680))) - 0.25)) : get(G16_42434, NM(128), SITE(53681))), Value(1.7)}; invoke(t84632, NM(918), SITE(53682), t84633, uint32_t(2)); }); }); ({ const Value t84636[] = {Value((-1.0))}; invoke(t84635, NM(644), SITE(53683), t84636, uint32_t(1)); }); }); ({ const Value t84638[] = {Value(1.0)}; invoke(t84637, NM(75), SITE(53684), t84638, uint32_t(1)); }); });
Value go4_42442 = add(get(w_42441, NM(122), SITE(53685)), Value(0.5)); Value len2_42443 = add(go4_42442, Value(3.6)); Value foot8_42444 = ({ const Value t84639[] = {G16_42434}; call(G.pushed2_5247, undefined, t84639, uint32_t(1)); });

return made(SHAPE(1008), {len2_42443, ({ const Value t84640[] = {P14_42433, G16_42434}; call(G.look5_5243, undefined, t84640, uint32_t(2)); }), (truthy(foot8_42444) ? null : listed({add(go4_42442, Value(0.1))})), Value((truthy(foot8_42444) ? 0.0 : (num(len2_42443) - 0.1))), ({ Arr* t84641 = array(2); spread(t84641, (truthy(bank7_42437) ? listed({listed({Value(0.6), TX(4570), TX(4571)})}) : Value(array()))); t84641->push(listed({Value((t2_42439 + 0.5)), get(q2_42435, NM(909), SITE(53686)), (truthy(({ const double t84644 = Jmod(num(get(d_42432, NM(49), SITE(53687))), 2.0); truthy(t84644) ? Value(t84644) : ({ const Value t84642 = listed({TX(1226), TX(3025)}); ({ const Value t84643[] = {get(G16_42434, NM(56), SITE(53688))}; invoke(t84642, NM(277), SITE(53689), t84643, uint32_t(1)); }); }); })) ? TX(4572) : TX(4573))})); Value{t84641}; }), ({ Arr* t84645 = array(3); t84645->push(listed({Value(t1_42438), TX(693), Value(2.0), Value(0.7)})); t84645->push(listed({Value(t2_42439), TX(951), Value(0.0), Value(0.7)})); spread(t84645, (truthy(foot8_42444) ? Value(array()) : listed({listed({get(w_42441, NM(122), SITE(53690)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84645}; }), Value(function(w5905, "at", 1, {Value(walk5_42440), a2_42436, w_42441, q2_42435, c2_42431, G16_42434, d_42432, Value(t1_42438), Value(t2_42439), go4_42442, Value(bank7_42437), P14_42433, foot8_42444}, 0))});
}
// function 164460
Value w5907(const Call& c) { (void)c;   const Value G16_42434 = c.fn->held_()[0]; const Value d_42432 = c.fn->held_()[1]; const Value t_42447 = c.fn->held_()[2];  Value p2_42456 = c[0]; 
return f5883(p2_42456, G16_42434, get(d_42432, NM(235), SITE(53716)), t_42447);
}
// DAWN 170389
Value f6005(double go4_42852) { 
return made(SHAPE(1041), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_42852 == 1.0) ? listed({listed({Value(0.3), TX(1130), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4726), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4726), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4728), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6006, "back", 3, {}, 2)), Value(function(w6007, "live", 3, {Value(go4_42852)}, 2))});
}
// function 173301
Value w6050(const Call& c) { (void)c;   Box* id_43001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42999 = c.fn->held_()[1]; const Value key7_43000 = c.fn->held_()[2]; Box* box10_43002 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set7_43003 = c.fn->held_()[4];  Value e_43012 = c[0]; 
if (({ Value t86064 = get(e_43012, NM(2358), SITE(54993)); equal(t86064, id_43001->v); })) {
(void)f6048(e_43012, el2_42999, key7_43000, box10_43002, set7_43003);
}
return undefined;
}
// function 174748
Value w6070(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t86423 = get(G.body2_5558, NM(18), SITE(55369)); ({ const Value t86424[] = {TX(2957)}; invoke(t86423, NM(2375), SITE(55370), t86424, uint32_t(1)); }); });
}
// metric 477
Value w6162(const Call& c) { (void)c;     Value car3_43313 = c[0]; 
return listed({listed({TX(2659), listed({listed({TX(2709), TX(2668), TX(2669), Value(0.0), get(car3_43313, NM(2307), SITE(56940))}), listed({TX(5042), TX(2671), TX(2672), Value(0.0), get(car3_43313, NM(2308), SITE(56941)), Value(0.0), Value(0.0), Value(((-num(get(car3_43313, NM(2308), SITE(56942)))) * 0.3))}), listed({TX(5043), TX(5044), TX(5045), Value(1.0), Value((equal(get(car3_43313, NM(2021), SITE(56943)), TX(3028)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5046), TX(5047), TX(5045), Value(0.0), get(car3_43313, NM(2309), SITE(56944))}), listed({TX(5048), TX(5049), TX(4815), Value(0.0), Value((equal(get(car3_43313, NM(2021), SITE(56945)), TX(3028)) ? 130.0 : 300.0))}), listed({TX(5050), TX(5051), TX(5052), Value(1.0), Value(40.0)}), listed({TX(5053), TX(5054), TX(4815), Value(1.0), Value(50.0)}), listed({TX(4242), TX(5055), TX(4242), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5056), ({ Arr* t87821 = array(6); t87821->push((equal(get(car3_43313, NM(2021), SITE(56949)), TX(3028)) ? listed({TX(1211), TX(5057), TX(1211), Value(2.0), Value(1.1)}) : listed({TX(4902), TX(5058), TX(4902), Value(2.0), Value((num(get(car3_43313, NM(1914), SITE(56946))) * 1.8)), Value((num(get(car3_43313, NM(1914), SITE(56947))) * 1.12)), Value((num(get(car3_43313, NM(1914), SITE(56948))) * 1.35))}))); spread(t87821, (equal(get(car3_43313, NM(2021), SITE(56950)), TX(2726)) ? listed({listed({TX(5059), TX(5060), TX(5061), Value(0.0), Value(170.0)})}) : Value(array()))); t87821->push(listed({TX(2482), TX(5062), TX(5063), Value(0.0), Value((num(get(car3_43313, NM(2307), SITE(56951))) * 1.25))})); t87821->push(listed({TX(40), TX(5064), TX(5063), Value(1.0), Value((num(get(car3_43313, NM(2307), SITE(56952))) * 0.09))})); t87821->push(listed({TX(5065), TX(5066), TX(4988), Value(1.0), ({ const Value t87825 = ({ Value t87823; t87823 = ({ const Value t87824 = get(car3_43313, NM(518), SITE(56953)); if (t87824.none()) goto L87822; get(t87824, NM(288), SITE(56954)); }); L87822: t87823; }); truthy(t87825) ? t87825 : Value(60.0); })})); spread(t87821, (less(({ Value t87827; t87827 = ({ const Value t87828 = get(car3_43313, NM(2117), SITE(56955)); if (t87828.none()) goto L87826; get(t87828, NM(2051), SITE(56956)); }); L87826: t87827; }), Value(0.0), 1) ? listed({listed({TX(814), TX(5067), TX(4815), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t87821}; })}), listed({TX(3225), ({ const Value t87829 = listed({listed({TX(5068), TX(5069), TX(4965), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5070), TX(5071), TX(4965), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5072), TX(5073), TX(5045), Value(1.0), Value(7.0)}), listed({TX(5074), TX(5075), TX(4965), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t87830[] = {Value(function(w6163, "", 1, {car3_43313}, 2))}; invoke(t87829, NM(52), SITE(56957), t87830, uint32_t(1)); }); })}), listed({TX(5076), listed({listed({TX(5077), TX(5078), TX(5079), Value(0.0), get(car3_43313, NM(2311), SITE(56958))}), listed({TX(2748), TX(5080), TX(4815), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5081), TX(4847), TX(4965), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5082), TX(5083), TX(5084), Value(0.0), get(car3_43313, NM(1845), SITE(56959))}), listed({TX(5085), TX(5086), TX(5087), Value(0.0), Value(900.0)})})}), listed({TX(5088), listed({listed({TX(1356), TX(5089), TX(1356), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5090), TX(5091), TX(4965), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5092), TX(5093), TX(4965), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3094), TX(5094), TX(4815), Value(0.0), Value(100.0)})})})});
}
// function 2320
Value w6358(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44401 = c.fn->held_()[1]; const Value W8_44404 = c.fn->held_()[2];  const Value t90433 = listOf(c[0]); Value x_44410 = element(t90433, 0.0); Value y_44411 = element(t90433, 1.0); Value i_44412 = c[1]; 
double r_44413 = (less(i_44412, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_44414 = 0.0;
for (; (k_44414 <= 4.0); (k_44414 = (k_44414 + 1.0))) {
{
Value a2_44415 = ({ const Value t90435[] = {Value(((-60.0) + (k_44414 * 30.0)))}; call(clk2_43698, undefined, t90435, uint32_t(1)); }); double c2_44416 = std::cos(num(a2_44415)); double s2_44417 = std::sin(num(a2_44415));
(void)({ const Value t90436 = p_44401; ({ const Value t90437[] = {((equal(i_44412, Value(3.0)) ? (k_44414 == 0.0) : (!equal(i_44412, Value(1.0)) && (k_44414 == 4.0))) ? TX(5569) : W8_44404), Value((truthy(Jmod(k_44414, 2.0)) ? 0.9 : 1.6)), add(x_44410, Value((c2_44416 * r_44413))), add(add(y_44411, Value(6.0)), Value((s2_44417 * r_44413))), add(x_44410, Value((c2_44416 * (r_44413 - 4.4)))), add(add(y_44411, Value(6.0)), Value((s2_44417 * (r_44413 - 4.4))))}; invoke(t90436, NM(48), SITE(58734), t90437, uint32_t(6)); }); });
}
} }
(void)({ const Value t90438 = p_44401; ({ const Value t90439[] = {element(listed({TX(5127), TX(5129), TX(5134), TX(5131)}), i_44412), x_44410, add(y_44411, Value((less(i_44412, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1567), made(SHAPE(1123), {Value(4.6), Value(26.0)})}; invoke(t90438, NM(596), SITE(58735), t90439, uint32_t(6)); }); });
return undefined;
}
// function 2453
Value w6369(const Call& c) { (void)c;   const Value p_44491 = c.fn->held_()[0];  const Value t90651 = listOf(c[0]); Value c2_44511 = element(t90651, 0.0); Value on13_44512 = element(t90651, 1.0); Value i_44513 = c[1]; 
return ({ const Value t90652 = p_44491; ({ const Value t90653[] = {Value(((-20.0) + (num(i_44513) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44512) ? c2_44511 : TX(5180))}; invoke(t90652, NM(82), SITE(58854), t90653, uint32_t(6)); }); });
}
// function 2877
Value w6407(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44772 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44777 = c.fn->held_()[3]; const Value hub2_44778 = c.fn->held_()[4];  Value f3_44779 = c[0]; Value i_44780 = c[1]; 
const Value t91319 = listOf(element(get(self, NM(1154), SITE(59232)), i_44780)); Value X_44781 = element(t91319, 0.0); Value y_44782 = element(t91319, 1.0); Value d_44783 = element(t91319, 2.0);
(void)({ const Value t91320 = p_44772; ({ const Value t91321[] = {X_44781, y_44782, ({ const Value t91322[] = {Value((num(d_44783) * ((-52.0) + (80.0 * num(({ const Value t91323[] = {f3_44779, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91323, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t91322, uint32_t(1)); }), TX(5207), Value(17.0), Value(2.0), N8_44777, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91320, NM(552), SITE(59233), t91321, uint32_t(9)); }); });
(void)({ const Value t91324 = p_44772; ({ const Value t91325[] = {X_44781, y_44782, Value(4.4), hub2_44778}; invoke(t91324, NM(231), SITE(59234), t91325, uint32_t(4)); }); });
(void)({ const Value t91326 = p_44772; ({ const Value t91327[] = {X_44781, y_44782, Value(4.4), Value(0.7), TX(5702)}; invoke(t91326, NM(47), SITE(59235), t91327, uint32_t(5)); }); });
return undefined;
}
// X 4763
Value w6562(const Call& c) { (void)c;     Value f3_45653 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_45653))));
}
// function 5580
Value w6618(const Call& c) { (void)c;   const Value p_45994 = c.fn->held_()[0];  const Value t94375 = listOf(c[0]); Value c2_46006 = element(t94375, 0.0); Value on13_46007 = element(t94375, 1.0); Value i_46008 = c[1]; 
return ({ const Value t94376 = p_45994; ({ const Value t94377[] = {Value(((-13.5) + (num(i_46008) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_46007) ? c2_46006 : TX(5180))}; invoke(t94376, NM(82), SITE(61157), t94377, uint32_t(6)); }); });
}
// icon 6973
Value w6778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46711 = c[0]; Value x_46712 = c[1]; Value y_46713 = c[2]; Value h4_46714 = c[3]; Value c2_46715 = c[4]; 
if (((num(h4_46714) * num(get(self, NM(2551), SITE(62691)))) < 6.5)) {
return undefined;
}
(void)({ Value t96266 = get(self, NM(7), SITE(62694)); ({ const Value t96265 = ({ const Value t96264 = TX(82); set(get(self, NM(7), SITE(62692)), NM(156), t96264, SITE(62693)); t96264; }); set(t96266, NM(157), t96265, SITE(62695)); t96265; }); });
(void)({ const Value t96267 = c2_46715; set(get(self, NM(7), SITE(62696)), NM(158), t96267, SITE(62697)); t96267; });
(void)({ Value t96270 = get(self, NM(7), SITE(62699)); ({ const double t96269 = ({ double t96268 = (num(h4_46714) * 0.1); Jmax(t96268, (0.7 / num(get(self, NM(2551), SITE(62698))))); }); set(t96270, NM(162), Value(t96269), SITE(62700)); t96269; }); });
(void)({ const Value t96271 = G.icons_107; const Value t96272 = element(t96271, k_46711); ({ const Value t96273[] = {self, x_46712, y_46713, h4_46714, c2_46715, Value(({ double t96274 = (num(h4_46714) * 0.1); Jmax(t96274, (0.7 / num(get(self, NM(2551), SITE(62701))))); }))}; call(t96272, t96271, t96273, uint32_t(6)); }); });
(void)({ const Value t96275 = TX(666); set(get(self, NM(7), SITE(62702)), NM(157), t96275, SITE(62703)); t96275; });
(void)({ const Value t96276 = TX(1342); set(get(self, NM(7), SITE(62704)), NM(156), t96276, SITE(62705)); t96276; });
return undefined;
}
// function 7424
Value w6821(const Call& c) { (void)c;     Value c2_46885 = c[0]; 
return element(c2_46885, 1.0);
}
// function 7566
Value w6848(const Call& c) { (void)c;   const Value n3_46986 = c.fn->held_()[0]; const Value glow3_46975 = c.fn->held_()[1];  Value a2_46987 = c[0]; Value i_46988 = c[1]; 
return Value(Jmax(num(a2_46987), ((num(element(n3_46986, i_46988)) * num(glow3_46975)) * 0.92)));
}
// ink 7567
Value f6849(Value day17_46989, Value night11_46990, Value a2_46991, Value tone3_46974, Value glow3_46975) { Globals& G = *now_; 
return ({ const Value t96882[] = {f6847(day17_46989, night11_46990, tone3_46974, glow3_46975), a2_46991}; call(G.css_155, undefined, t96882, uint32_t(2)); });
}
Value w6849(const Call& c) { (void)c; const Value tone3_46974 = c.fn->held_()[0]; const Value glow3_46975 = c.fn->held_()[1]; return Value(f6849(c[0], c[1], c[2], tone3_46974, glow3_46975)); }
// function 8217
Value w6923(const Call& c) { (void)c;   const Value G16_47330 = c.fn->held_()[0];  Value b_47345 = c[0]; Value i_47346 = c[1]; Value a2_47347 = c[2]; 
return lengthOf(({ const Value t97853 = G16_47330; ({ const Value t97854[] = {Value(function(w6924, "", 1, {b_47345, a2_47347, i_47346}, 2))}; invoke(t97853, NM(52), SITE(64234), t97854, uint32_t(1)); }); }), SITE(64235));
}
// function 8458
Value w6963(const Call& c) { (void)c;      
Value g_47470 = ({ const Value t98167[] = {Value(8192.0)}; construct(global(NM(510), SITE(64468)), t98167, uint32_t(1)); });
double q2_47471 = 1234567.0;
{ double i_47472 = 0.0;
for (; (i_47472 < 8192.0); (i_47472 = (i_47472 + 1.0))) {
{
(void)(q2_47471 = double(i32((Jimul(({ double t98169 = q2_47471; double(i32(t98169) ^ i32(double(u32(q2_47471) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t98172 = i_47472; ({ const double t98171 = (double(u32(({ double t98170 = q2_47471; double(i32(t98170) ^ i32(double(u32(q2_47471) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_47470, Value(t98172), Value(t98171)); t98171; }); });
}
} }
return g_47470;
}
// open11 9015
Value w7010(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_47755 = c.fn->held_()[0];  Value X_47792 = c[0]; 
return ({ const Value t98871 = self; ({ const Value t98872[] = {K_47755, X_47792}; invoke(t98871, NM(371), SITE(65039), t98872, uint32_t(2)); }); });
}
// moveTo 10954
Value w7094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48192 = c[0]; Value y_48193 = c[1]; 
(void)({ const Value t99389[] = {x_48192, y_48193}; call(G.see_419, undefined, t99389, uint32_t(2)); });
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = true);
(void)(G.ax_423 = x_48192);
(void)(G.ay_424 = y_48193);
(void)({ const Value t99390 = get(G.P2_406, NM(166), SITE(65414)); ({ const Value t99391[] = {self, x_48192, y_48193}; invoke(t99390, NM(226), SITE(65415), t99391, uint32_t(3)); }); });
return undefined;
}
// sill 11217
Value w7118(const Call& c) { (void)c;     Value z_48259 = c[0]; Value edge5_48260 = c[1]; 
return Value((({ double t99472 = (3.75 * num(z_48259)); (t99472 / num(add(edge5_48260, Value(0.6)))); }) - 4.6));
}
// area 11635
Value w7151(const Call& c) { (void)c;   const Value c2_48399 = c.fn->held_()[0]; const Value X_48400 = c.fn->held_()[1]; const Value Y_48401 = c.fn->held_()[2]; const Value ink_48397 = c.fn->held_()[3]; const Value x_48394 = c.fn->held_()[4]; const Value m3_48396 = c.fn->held_()[5]; const Value dir_48398 = c.fn->held_()[6]; const Value y_48395 = c.fn->held_()[7];  Value l_48404 = c[0]; Value f3_48405 = c[1]; Value t99738 = c[2]; if (t99738.undef()) t99738 = Value(true); Value s2_48406 = t99738; 
(void)({ const Value t99739 = c2_48399; invoke(t99739, NM(159), SITE(65739), nullptr, uint32_t(0)); });
(void)({ const Value t99740 = l_48404; ({ const Value t99741[] = {Value(function(w7152, "", 2, {c2_48399, X_48400, Y_48401, x_48394, m3_48396, dir_48398, y_48395}, 2))}; invoke(t99740, NM(21), SITE(65740), t99741, uint32_t(1)); }); });
(void)({ const Value t99742 = c2_48399; invoke(t99742, NM(164), SITE(65741), nullptr, uint32_t(0)); });
for (Walk t99743((truthy(({ const Value t99744 = global(NM(154), SITE(65742)); ({ const Value t99745[] = {f3_48405}; invoke(t99744, NM(1467), SITE(65743), t99745, uint32_t(1)); }); })) ? f3_48405 : listed({f3_48405}))); t99743.next();) { Value q2_48410 = t99743.now();
{
(void)({ const Value t99746 = q2_48410; set(c2_48399, NM(25), t99746, SITE(65744)); t99746; });
(void)({ const Value t99747 = c2_48399; invoke(t99747, NM(161), SITE(65745), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_48406)) {
{
(void)({ const Value t99748 = ink_48397; set(c2_48399, NM(158), t99748, SITE(65746)); t99748; });
(void)({ const Value t99749 = c2_48399; invoke(t99749, NM(163), SITE(65747), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// near2 13233
Value w7286(const Call& c) { (void)c;     Value K_49282 = c[0]; 
return ({ const Value t102027 = global(NM(50), SITE(67171)); ({ const Value t102028[] = {Value(function(w7287, "", 1, {K_49282}, 2)), made(SHAPE(501), {Value(function(w7288, "sun", 1, {K_49282}, 2))})}; invoke(t102027, NM(427), SITE(67172), t102028, uint32_t(2)); }); });
}
// function 13578
Value w7310(const Call& c) { (void)c;   const Value c2_49387 = c.fn->held_()[0]; const Value X_49391 = c.fn->held_()[1]; const Value m3_49390 = c.fn->held_()[2]; const Value y_49392 = c.fn->held_()[3];  const Value t102315 = listOf(c[0]); Value a2_49404 = element(t102315, 0.0); Value b_49405 = element(t102315, 1.0); Value e_49406 = c[1]; 
return ({ const Value t102316 = c2_49387; const Value t102317 = element(t102316, (truthy(e_49406) ? TX(102) : TX(103))); ({ const Value t102318[] = {add(X_49391, Value((num(a2_49404) * num(m3_49390)))), Value((num(y_49392) - (num(b_49405) * num(m3_49390))))}; call(t102317, t102316, t102318, uint32_t(2)); }); });
}
// p 13619
Value f7314(Value X_49435, Value h4_49436, Value K_49416, Value z_49424) { 
return listed({({ const Value t102442 = K_49416; ({ const Value t102443[] = {X_49435, z_49424}; invoke(t102442, NM(296), SITE(67492), t102443, uint32_t(2)); }); }), ({ const Value t102444 = K_49416; ({ const Value t102445[] = {h4_49436, z_49424}; invoke(t102444, NM(297), SITE(67493), t102445, uint32_t(2)); }); })});
}
// high4 13966
double f7347(double u_49657, Value i_49649) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_49657)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t102982[] = {get(i_49649, NM(106), SITE(67862)), Value(4.0), Value((u_49657 * 5.0))}; call(G.noise_227, undefined, t102982, uint32_t(3)); }))) * (1.0 - (u_49657 * u_49657))));
}
// day 17337
Value w7575(const Call& c) { (void)c;     Value e_51292 = c[0]; 
return Value(less(get(e_51292, NM(323), SITE(70985)), Value((-4.0)), 1));
}
// function 18995
Value w7689(const Call& c) { (void)c;   const Value r_51857 = c.fn->held_()[0]; const Value a2_51853 = c.fn->held_()[1]; const Value b_51854 = c.fn->held_()[2]; const Value c2_51855 = c.fn->held_()[3]; Box* n3_51856 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_51860 = c[0]; 
return element(l_51860, std::floor(({ Value t109164 = f7687(a2_51853, b_51854, c2_51855, n3_51856); (num(t109164) * num(lengthOf(l_51860, SITE(71860)))); })));
}
// function 20794
Value w7737(const Call& c) { (void)c;     Value q2_51987 = c[0]; Value e_51988 = c[1]; 
return add(q2_51987, element(e_51988, 1.0));
}
// function 21424
Value w7792(const Call& c) { (void)c;   const Value prep_52215 = c.fn->held_()[0]; const Value L3_52206 = c.fn->held_()[1]; const Value V3_52200 = c.fn->held_()[2]; const Value moto2_52197 = c.fn->held_()[3];  Value o2_52217 = c[0]; 
(void)({ const Value t110062[] = {o2_52217}; call(prep_52215, undefined, t110062, uint32_t(1)); });
(void)({ const Value t110063 = L3_52206; set(o2_52217, NM(147), t110063, SITE(72688)); t110063; });
(void)({ const double t110064 = 1200.0; set(o2_52217, NM(337), Value(t110064), SITE(72689)); t110064; });
(void)({ const double t110065 = 9.0; set(o2_52217, NM(479), Value(t110065), SITE(72690)); t110065; });
(void)({ const double t110066 = 9.0; set(o2_52217, NM(1041), Value(t110066), SITE(72691)); t110066; });
(void)({ const Value t110068 = ({ const Value t110067 = V3_52200; set(o2_52217, NM(596), t110067, SITE(72692)); t110067; }); set(o2_52217, NM(470), t110068, SITE(72693)); t110068; });
(void)({ const double t110069 = 7.5; set(o2_52217, NM(84), Value(t110069), SITE(72694)); t110069; });
(void)({ const bool t110070 = !truthy(moto2_52197); set(o2_52217, NM(2720), Value(t110070), SITE(72695)); t110070; });
(void)({ const double t110071 = 3.4; set(o2_52217, NM(2721), Value(t110071), SITE(72696)); t110071; });
(void)({ const double t110072 = 3.4; set(o2_52217, NM(600), Value(t110072), SITE(72697)); t110072; });
(void)({ const double t110073 = 0.4; set(o2_52217, NM(303), Value(t110073), SITE(72698)); t110073; });
(void)({ const double t110074 = Jmax(num(get(o2_52217, NM(13), SITE(72699))), 72.0); set(o2_52217, NM(13), Value(t110074), SITE(72700)); t110074; });
(void)({ const double t110075 = Jmax(num(get(o2_52217, NM(594), SITE(72701))), 190.0); set(o2_52217, NM(594), Value(t110075), SITE(72702)); t110075; });
return undefined;
}
// secs 22358
Value w7886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52661 = c[0]; Value dz_52662 = c[1]; 
return ({ Value t111230 = ({ const Value t111227 = self; ({ const Value t111228[] = {o_52661, dz_52662}; invoke(t111227, NM(532), SITE(73956), t111228, uint32_t(2)); }); }); add(t111230, ({ const Value t111229[] = {o_52661}; call(G.tailOf_791, undefined, t111229, uint32_t(1)); })); });
}
// word 22720
Value w7929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_52879 = c[0]; Value t111691 = c[1]; if (t111691.undef()) t111691 = TX(9); Value right_52880 = t111691; 
if (((({ Value t111692 = get(self, NM(1186), SITE(74371)); !equal(t111692, ({ 0.0; undefined; })); }) && (({ Value t111693 = get(get(self, NM(830), SITE(74372)), NM(123), SITE(74373)); (num(t111693) - num(get(self, NM(1186), SITE(74374)))); }) < 2.0)) && ({ Value t111694 = get(get(self, NM(830), SITE(74375)), NM(123), SITE(74376)); less(t111694, get(self, NM(1186), SITE(74377)), 3); }))) {
return listed({TX(6670), TX(2)});
}
if (!truthy(get(self, NM(101), SITE(74378)))) {
return null;
}
if (truthy(get(self, NM(382), SITE(74379)))) {
return listed({glue({TX(6671)}), TX(2754)});
}
if ((!equal(get(self, NM(576), SITE(74380)), null) && less(get(self, NM(576), SITE(74381)), Value(0.0), 1))) {
return listed({glue({TX(6672), ({ const Value t111695[] = {get(self, NM(576), SITE(74382))}; call(far7_52879, undefined, t111695, uint32_t(1)); }), TX(6673), (truthy(right_52880) ? glue({TX(3320), right_52880}) : TX(6674))}), (equal(get(self, NM(135), SITE(74383)), null) ? TX(4967) : TX(2754))});
}
return null;
}
// place 22772
Value w7935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52917 = c[0]; 
return Value(({ double t111759 = ({ Value t111758 = ({ const Value t111756 = get(get(self, NM(830), SITE(74432)), NM(4), SITE(74433)); ({ const Value t111757[] = {get(o_52917, NM(77), SITE(74434)), get(o_52917, NM(53), SITE(74435)), get(o_52917, NM(114), SITE(74436))}; invoke(t111756, NM(108), SITE(74437), t111757, uint32_t(3)); }); }); (num(t111758) - G.OURS_230); }); (t111759 / G.LANE_229); }));
}
// function 23459
Value w7979(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t112824 = self; invoke(t112824, NM(1269), SITE(75576), nullptr, uint32_t(0)); });
}
// function 24381
Value w8027(const Call& c) { (void)c;   const Value m3_53624 = c.fn->held_()[0]; const Value o_53612 = c.fn->held_()[1];  Value h4_53649 = c[0]; 
return Value(((!truthy(({ const Value t114380 = get(h4_53649, NM(271), SITE(77483)); !truthy(t114380) ? t114380 : m3_53624; })) && (({ double t114382 = ({ Value t114381 = get(h4_53649, NM(77), SITE(77484)); (num(t114381) - num(get(o_53612, NM(77), SITE(77485)))); }); (t114382 * num(get(o_53612, NM(114), SITE(77486)))); }) > (-20.0))) && (({ double t114384 = ({ Value t114383 = get(h4_53649, NM(77), SITE(77487)); (num(t114383) - num(get(o_53612, NM(77), SITE(77488)))); }); (t114384 * num(get(o_53612, NM(114), SITE(77489)))); }) < 330.0)));
}
// iguanaReady 28323
Value w8205(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_944, NM(1215), SITE(77837)))) {
return undefined;
}
(void)({ const double t115149 = 1.0; set(G.IG_944, NM(1215), Value(t115149), SITE(77838)); t115149; });
(void)({ Value t115153 = G.IG_944; ({ const Value t115152 = ({ const Value t115150[] = {({ const Value t115151[] = {get(G.IG_944, NM(799), SITE(77839)), Value(0.5)}; call(G.smooth_883, undefined, t115151, uint32_t(2)); })}; call(G.P6_928, undefined, t115150, uint32_t(1)); }); set(t115153, NM(96), t115152, SITE(77840)); t115152; }); });
(void)({ Value t115157 = G.IG_944; ({ const Value t115156 = ({ const Value t115154[] = {({ const Value t115155[] = {get(G.IG_944, NM(541), SITE(77841)), Value(0.55)}; call(G.smooth_883, undefined, t115155, uint32_t(2)); })}; call(G.P6_928, undefined, t115154, uint32_t(1)); }); set(t115157, NM(182), t115156, SITE(77842)); t115156; }); });
(void)({ Value t115161 = G.IG_944; ({ const Value t115160 = ({ const Value t115158[] = {({ const Value t115159[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8206, "", 1, {}, 2)), Value(function(w8207, "", 1, {}, 2))}; call(G.spines_943, undefined, t115159, uint32_t(5)); })}; call(G.P6_928, undefined, t115158, uint32_t(1)); }); set(t115161, NM(812), t115160, SITE(77843)); t115160; }); });
Value s2_54090 = TX(2);
{ double i_54093 = 0.0;
for (; (i_54093 < 11.0); (i_54093 = (i_54093 + 1.0))) {
{
double X_54094 = ((-0.4) - (i_54093 * 0.076)); double w_54095 = (0.02 + (0.003 * Jmod(i_54093, 3.0)));
(void)(s2_54090 = ({ Value t115167 = s2_54090; add(t115167, glue({TX(1643), Value((X_54094 + w_54095)), TX(197), add(({ const Value t115163[] = {G.TOP2_940, Value((X_54094 + w_54095))}; call(G.at2_942, undefined, t115163, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54094 - (w_54095 * 0.7))), TX(197), add(({ const Value t115164[] = {G.TOP2_940, Value((X_54094 - (w_54095 * 0.7)))}; call(G.at2_942, undefined, t115164, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54094 - (w_54095 * 1.3))), TX(197), Value((num(({ const Value t115165[] = {G.LOW2_941, Value((X_54094 - (w_54095 * 1.3)))}; call(G.at2_942, undefined, t115165, uint32_t(2)); })) - 0.004)), TX(1894), Value((X_54094 + (w_54095 * 0.4))), TX(197), Value((num(({ const Value t115166[] = {G.LOW2_941, Value((X_54094 + (w_54095 * 0.4)))}; call(G.at2_942, undefined, t115166, uint32_t(2)); })) - 0.004)), TX(3696)})); }));
}
} }
(void)({ Value t115170 = G.IG_944; ({ const Value t115169 = ({ const Value t115168[] = {s2_54090}; call(G.P6_928, undefined, t115168, uint32_t(1)); }); set(t115170, NM(838), t115169, SITE(77844)); t115169; }); });
(void)(s2_54090 = TX(2));
for (Walk t115171(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t115171.next();) { Value X_54096 = t115171.now();
(void)(s2_54090 = ({ Value t115174 = s2_54090; add(t115174, glue({TX(1643), add(X_54096, Value(0.022)), TX(197), ({ const Value t115172[] = {G.TOP2_940, X_54096}; call(G.at2_942, undefined, t115172, uint32_t(2)); }), TX(1525), add(X_54096, Value(0.008)), TX(1686), add(X_54096, Value(0.012)), TX(6698), Value((num(X_54096) - 0.012)), TX(1686), Value((num(X_54096) - 0.02)), TX(197), ({ const Value t115173[] = {G.TOP2_940, X_54096}; call(G.at2_942, undefined, t115173, uint32_t(2)); }), TX(3696)})); }));
}
(void)({ Value t115177 = G.IG_944; ({ const Value t115176 = ({ const Value t115175[] = {s2_54090}; call(G.P6_928, undefined, t115175, uint32_t(1)); }); set(t115177, NM(839), t115176, SITE(77845)); t115176; }); });
return undefined;
}
// grow3 29179
Value f8248(Value v2_54245, double r_54246, bool on13_54247) { 
return ({ const Value t115408 = v2_54245; ({ const Value t115409[] = {Value(function(w8249, "", 2, {Value(r_54246), v2_54245, Value(on13_54247)}, 2))}; invoke(t115408, NM(16), SITE(78031), t115409, uint32_t(1)); }); });
}
// tarmac 29353
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value d_54395 = c[0]; 
return ({ const Value t115736[] = {d_54395, Value(({ double t115739 = G.SIDE2_1003; (t115739 * (1.0 - (0.54 * num(({ const Value t115737[] = {({ const Value t115738[] = {d_54395}; call(G.abs4_994, undefined, t115738, uint32_t(1)); }), add(get(G.STOP_674, NM(504), SITE(78244)), Value(6.0)), add(get(G.STOP_674, NM(504), SITE(78245)), Value(40.0))}; call(G.ease_225, undefined, t115737, uint32_t(3)); }))))); }))}; call(G.edge_1008, undefined, t115736, uint32_t(2)); });
}
// opens 29474
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value x_54421 = c[0]; Value len2_54422 = c[1]; Value mid5_54423 = c[2]; Value things20_54424 = c[3]; 
return Value(!truthy(get(({ Value t115780 = made(SHAPE(1414), {x_54421, get(G.YARD_1002, NM(1385), SITE(78265)), Value(0.0), len2_54422, Value(0.0), Value(1.8)}); Value t115781 = get(G.YARD_1002, NM(862), SITE(78266)); f757(t115780, t115781, mid5_54423, ({ Arr* t115777 = array(2); spread(t115777, things20_54424); t115777->push(made(SHAPE(1413), {({ const Value t115778[] = {add(({ Value t115779 = add(x_54421, Value((num(len2_54422) / 2.0))); add(t115779, Value(G.KEEP3_1004)); }), Value(2.25)), get(G.YARD_1002, NM(1385), SITE(78267)), Value(4.5), Value(1.8)}; call(G.box3_1014, undefined, t115778, uint32_t(4)); })})); Value{t115777}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(858), SITE(78268))));
}
// clamp5 29569
Value w8309(const Call& c) { (void)c;     Value x_54470 = c[0]; Value t115891 = c[1]; if (t115891.undef()) t115891 = Value(0.0); Value a2_54471 = t115891; Value t115892 = c[2]; if (t115892.undef()) t115892 = Value(1.0); Value b_54472 = t115892; 
return (less(x_54470, a2_54471, 0) ? a2_54471 : (less(x_54470, b_54472, 1) ? b_54472 : x_54470));
}
// keep 29758
static Sleeper g8338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54548 = c[0]; Value k_54549 = c[1]; 
Value p_54550 = get(self, NM(221), SITE(78628));
{ for (; ; ) {
{
if (truthy(get(self, NM(2818), SITE(78629)))) {
{
(void)({ const double t116154 = (-num(get(p_54550, NM(77), SITE(78630)))); set(k_54549, NM(114), Value(t116154), SITE(78631)); t116154; });
(void)({ const Value t116156 = ({ const Value t116155 = TX(790); set(k_54549, NM(458), t116155, SITE(78632)); t116155; }); set(k_54549, NM(113), t116156, SITE(78633)); t116156; });
(void)(co_await Each{({ const Value t116157 = S37_54548; ({ const Value t116158[] = {Value(function(w8339, "", 0, {self}, 2)), Value(60.0)}; invoke(t116157, NM(935), SITE(78634), t116158, uint32_t(2)); }); })});
(void)({ const double t116159 = 0.0; set(k_54549, NM(458), Value(t116159), SITE(78635)); t116159; });
(void)(co_await Each{({ const Value t116160 = k_54549; ({ const Value t116161[] = {TX(926), Value(2.4)}; invoke(t116160, NM(922), SITE(78636), t116161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116162 = k_54549; ({ const Value t116163[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t116162, NM(922), SITE(78637), t116163, uint32_t(3)); }); })});
continue;
}
}
Value a2_54551 = element(get(self, NM(554), SITE(78638)), 0.0);
if (truthy(({ const Value t116169 = ({ const Value t116167 = ({ const Value t116164 = a2_54551; !truthy(t116164) ? t116164 : get(a2_54551, NM(431), SITE(78639)); }); !truthy(t116167) ? t116167 : Value(less(({ const Value t116165[] = {Value(({ Value t116166 = get(a2_54551, NM(7), SITE(78640)); (num(t116166) - num(get(p_54550, NM(863), SITE(78641)))); }))}; call(G.abs5_1044, undefined, t116165, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t116169) ? t116169 : Value(({ Value t116168 = get(a2_54551, NM(111), SITE(78642)); equal(t116168, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t116170 = (-num(get(p_54550, NM(77), SITE(78643)))); set(k_54549, NM(114), Value(t116170), SITE(78644)); t116170; });
(void)(co_await Each{({ const Value t116171 = k_54549; ({ const Value t116172[] = {(truthy(get(self, NM(2817), SITE(78646))) ? ({ const Value t116173 = S37_54548; ({ const Value t116174[] = {TX(180), TX(58)}; invoke(t116173, NM(919), SITE(78645), t116174, uint32_t(2)); }); }) : TX(60)), ({ const Value t116175 = S37_54548; ({ const Value t116176[] = {Value(0.8), Value(1.8)}; invoke(t116175, NM(115), SITE(78647), t116176, uint32_t(2)); }); })}; invoke(t116171, NM(922), SITE(78648), t116172, uint32_t(2)); }); })});
if (truthy(({ const bool t116179 = !truthy(get(self, NM(2817), SITE(78649))); !t116179 ? Value(t116179) : ({ const Value t116177 = S37_54548; ({ const Value t116178[] = {Value(0.5)}; invoke(t116177, NM(221), SITE(78650), t116178, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116180 = k_54549; ({ const Value t116181[] = {TX(959), Value(1.0)}; invoke(t116180, NM(922), SITE(78651), t116181, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_54552 = Value(function(w8340, "busy3", 0, {self}, 2)); Value r_54553 = ({ const Value t116182 = S37_54548; invoke(t116182, NM(126), SITE(78652), nullptr, uint32_t(0)); });
if (less(r_54553, Value(0.22), 0)) {
{
(void)({ const Value t116183 = get(p_54550, NM(77), SITE(78653)); set(k_54549, NM(114), t116183, SITE(78654)); t116183; });
(void)(co_await Each{({ const Value t116184 = k_54549; ({ const Value t116185[] = {TX(470), ({ const Value t116186 = S37_54548; ({ const Value t116187[] = {Value(1.0), Value(3.0)}; invoke(t116186, NM(115), SITE(78655), t116187, uint32_t(2)); }); })}; invoke(t116184, NM(922), SITE(78656), t116185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116188 = k_54549; ({ const Value t116189[] = {TX(180), ({ const Value t116190 = S37_54548; ({ const Value t116191[] = {Value(1.0), Value(4.0)}; invoke(t116190, NM(115), SITE(78657), t116191, uint32_t(2)); }); }), made(SHAPE(183), {get(p_54550, NM(77), SITE(78658))})}; invoke(t116188, NM(922), SITE(78659), t116189, uint32_t(3)); }); })});
(void)({ const double t116192 = (-num(get(p_54550, NM(77), SITE(78660)))); set(k_54549, NM(114), Value(t116192), SITE(78661)); t116192; });
}
} else {
if (less(r_54553, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t116193 = k_54549; ({ const Value t116194[] = {TX(1217), Value(3.4)}; invoke(t116193, NM(922), SITE(78662), t116194, uint32_t(2)); }); })});
}
} else {
{
Value T4_54554 = ({ Value t116197 = get(S37_54548, NM(122), SITE(78663)); add(t116197, ({ const Value t116195 = S37_54548; ({ const Value t116196[] = {Value(3.0), Value(9.0)}; invoke(t116195, NM(115), SITE(78664), t116196, uint32_t(2)); }); })); }); Value o_54555 = ({ const Value t116198 = S37_54548; ({ const Value t116199[] = {TX(60), TX(941), TX(59), TX(692), TX(180), TX(60), TX(762), TX(925)}; invoke(t116198, NM(919), SITE(78665), t116199, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t116200 = k_54549; ({ const Value t116201[] = {o_54555, Value(function(w8341, "", 0, {busy3_54552, S37_54548, T4_54554}, 2)), made(SHAPE(104), {(equal(o_54555, TX(59)) ? TX(59) : (equal(o_54555, TX(925)) ? TX(693) : (equal(o_54555, TX(692)) ? TX(781) : ({ 0.0; undefined; }))))})}; invoke(t116200, NM(922), SITE(78666), t116201, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w8338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tint 30277
Value w8347(const Call& c) { Globals& G = *now_; (void)c;     Value K_54573 = c[0]; Value i_54574 = c[1]; Value look7_54575 = c[2]; Value ink_54576 = c[3]; 
const Value t116338 = K_54573; needObject(t116338); Value css12_54577 = get(t116338, NM(233), SITE(78761)); Value mixc16_54578 = get(t116338, NM(234), SITE(78762)); Value L3_54579 = get(t116338, NM(171), SITE(78763)); Value P14_54580 = Value(function(w8348, "P14", 1, {mixc16_54578, L3_54579}, 2));
return made(SHAPE(99), {P14_54580, ink_54576, Value(function(w8349, "glow", 0, {css12_54577, L3_54579}, 2)), get(L3_54579, NM(203), SITE(78764)), Value(function(w8350, "r", 1, {i_54574}, 2)), ({ Value t116343 = ({ const Value t116339 = get(look7_54575, NM(877), SITE(78765)); truthy(t116339) ? t116339 : G.ACCENT_1060; }); element(t116343, ({ Value t116342 = ({ const Value t116340 = get(i_54574, NM(106), SITE(78766)); truthy(t116340) ? t116340 : Value(0.0); }); Jmod(num(t116342), num(lengthOf(({ const Value t116341 = get(look7_54575, NM(877), SITE(78767)); truthy(t116341) ? t116341 : G.ACCENT_1060; }), SITE(78768)))); })); })});
}
// r 30282
Value w8350(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54574 = c.fn->held_()[0];  Value n3_54584 = c[0]; 
return ({ const Value t116351[] = {({ const Value t116352 = get(i_54574, NM(106), SITE(78774)); truthy(t116352) ? t116352 : Value(1.0); }), n3_54584}; call(G.hash_226, undefined, t116351, uint32_t(2)); });
}
// function 30558
Value w8376(const Call& c) { (void)c;   const Value but_54685 = c.fn->held_()[0]; const Value lane3_54682 = c.fn->held_()[1];  Value g_54694 = c[0]; 
return Value(((!equal(g_54694, but_54685) && equal(get(g_54694, NM(519), SITE(79090)), lane3_54682)) && !truthy(get(g_54694, NM(928), SITE(79091)))));
}
// function 35466
static Sleeper g8495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55083 = c[0]; 
(void)({ const Value t118361 = S37_55083; ({ const Value t118362[] = {TX(1814), get(S37_55083, NM(7), SITE(80461)), add(get(S37_55083, NM(108), SITE(80462)), Value(0.1))}; invoke(t118361, NM(927), SITE(80463), t118362, uint32_t(3)); }); });
Value side7_55084 = ({ const Value t118363 = S37_55083; ({ const Value t118364[] = {TX(12), TX(9)}; invoke(t118363, NM(919), SITE(80464), t118364, uint32_t(2)); }); }); Value a2_55085 = ({ const Value t118365 = S37_55083; ({ const Value t118366[] = {({ const Value t118367 = S37_55083; ({ const Value t118368[] = {TX(39), TX(672)}; invoke(t118367, NM(919), SITE(80465), t118368, uint32_t(2)); }); }), side7_55084}; invoke(t118365, NM(920), SITE(80466), t118366, uint32_t(2)); }); }); Value b_55086 = ({ const Value t118369 = S37_55083; ({ const Value t118370[] = {({ const Value t118371 = S37_55083; ({ const Value t118372[] = {TX(671), TX(886)}; invoke(t118371, NM(919), SITE(80467), t118372, uint32_t(2)); }); }), side7_55084}; invoke(t118369, NM(920), SITE(80468), t118370, uint32_t(2)); }); });
(void)({ const Value t118373 = b_55086; const Value t118375 = get(t118373, NM(7), SITE(80469)); const double t118376 = (num(t118375) - (num(get(b_55086, NM(114), SITE(80470))) * 0.9)); set(t118373, NM(7), Value(t118376), SITE(80471)); t118376; });
(void)(co_await Each{({ const Value t118377 = S37_55083; ({ const Value t118378[] = {({ const Value t118379 = a2_55085; ({ const Value t118380[] = {Value((num(get(S37_55083, NM(7), SITE(80472))) - 0.45)), get(S37_55083, NM(108), SITE(80473))}; invoke(t118379, NM(918), SITE(80474), t118380, uint32_t(2)); }); }), ({ const Value t118381 = b_55086; ({ const Value t118382[] = {add(get(S37_55083, NM(7), SITE(80475)), Value(0.35)), get(S37_55083, NM(108), SITE(80476))}; invoke(t118381, NM(918), SITE(80477), t118382, uint32_t(2)); }); })}; invoke(t118377, NM(270), SITE(80478), t118378, uint32_t(2)); }); })});
(void)({ const double t118384 = ({ const double t118383 = 1.0; set(b_55086, NM(114), Value(t118383), SITE(80479)); t118383; }); set(a2_55085, NM(114), Value(t118384), SITE(80480)); t118384; });
(void)({ const Value t118386 = ({ const Value t118385 = TX(866); set(b_55086, NM(458), t118385, SITE(80481)); t118385; }); set(a2_55085, NM(458), t118386, SITE(80482)); t118386; });
{ double i_55087 = 0.0;
for (; (i_55087 < 4.0); (i_55087 = (i_55087 + 1.0))) {
{
(void)(co_await Each{({ const Value t118388 = S37_55083; ({ const Value t118389[] = {({ const Value t118390 = a2_55085; ({ const Value t118391[] = {({ const Value t118392 = S37_55083; ({ const Value t118393[] = {TX(1010), TX(866), TX(1166), TX(1009)}; invoke(t118392, NM(919), SITE(80483), t118393, uint32_t(4)); }); }), ({ const Value t118394 = S37_55083; ({ const Value t118395[] = {Value(5.0), Value(9.0)}; invoke(t118394, NM(115), SITE(80484), t118395, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t118396 = S37_55083; ({ const Value t118397[] = {TX(676), TX(623)}; invoke(t118396, NM(919), SITE(80485), t118397, uint32_t(2)); }); })})}; invoke(t118390, NM(922), SITE(80486), t118391, uint32_t(3)); }); }), ({ const Value t118398 = b_55086; ({ const Value t118399[] = {({ const Value t118400 = S37_55083; ({ const Value t118401[] = {TX(1010), TX(866), TX(1166)}; invoke(t118400, NM(919), SITE(80487), t118401, uint32_t(3)); }); }), ({ const Value t118402 = S37_55083; ({ const Value t118403[] = {Value(5.0), Value(9.0)}; invoke(t118402, NM(115), SITE(80488), t118403, uint32_t(2)); }); })}; invoke(t118398, NM(922), SITE(80489), t118399, uint32_t(2)); }); })}; invoke(t118388, NM(270), SITE(80490), t118389, uint32_t(2)); }); })});
if (truthy(({ const Value t118404 = S37_55083; ({ const Value t118405[] = {Value(0.3)}; invoke(t118404, NM(221), SITE(80491), t118405, uint32_t(1)); }); }))) {
(void)({ const Value t118406 = S37_55083; ({ const Value t118407[] = {TX(1034), Value((-24.0)), b_55086}; invoke(t118406, NM(902), SITE(80492), t118407, uint32_t(3)); }); });
}
}
} }
(void)({ const double t118409 = ({ const double t118408 = 0.0; set(b_55086, NM(458), Value(t118408), SITE(80493)); t118408; }); set(a2_55085, NM(458), Value(t118409), SITE(80494)); t118409; });
(void)(co_await Each{({ const Value t118410 = S37_55083; ({ const Value t118411[] = {({ const Value t118412 = a2_55085; invoke(t118412, NM(924), SITE(80495), nullptr, uint32_t(0)); }), ({ const Value t118413 = b_55086; invoke(t118413, NM(924), SITE(80496), nullptr, uint32_t(0)); })}; invoke(t118410, NM(270), SITE(80497), t118411, uint32_t(2)); }); })});
co_return undefined;
}
Value w8495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36274
Value w8570(const Call& c) { (void)c;   const Value S37_55296 = c.fn->held_()[0];  Value a2_55304 = c[0]; 
return ({ const Value t120059 = a2_55304; ({ const Value t120060[] = {({ const Value t120061 = S37_55296; ({ const Value t120062[] = {TX(61), TX(959), TX(762), TX(816)}; invoke(t120061, NM(919), SITE(81654), t120062, uint32_t(4)); }); }), Value(5.0)}; invoke(t120059, NM(922), SITE(81655), t120060, uint32_t(2)); }); });
}
// outside 37765
Value w8672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t121305 = ({ const Value t121304 = self; invoke(t121304, NM(270), SITE(82761), nullptr, uint32_t(0)); }); ({ const Value t121306[] = {Value(function(w8673, "", 1, {}, 2))}; invoke(t121305, NM(52), SITE(82762), t121306, uint32_t(1)); }); }), SITE(82763));
}
// start 37790
Value w8681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_55666 = get(self, NM(1269), SITE(82799));
(void)({ const Value t121343 = self; Value t121342 = get(t121343, NM(494), SITE(82800)); if (!truthy(t121342)) { t121342 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_55666, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_55666, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_55666, undefined, nullptr, uint32_t(0))))))}); set(t121343, NM(494), t121342, SITE(82801)); } t121342; });
(void)({ const double t121344 = (5.0 + (12.0 * num(call(R3_55666, undefined, nullptr, uint32_t(0))))); set(self, NM(303), Value(t121344), SITE(82802)); t121344; });
(void)({ const Value t121345 = null; set(self, NM(2042), t121345, SITE(82803)); t121345; });
Value P14_55667 = get(self, NM(929), SITE(82804));
(void)({ const Value t121348 = (equal(get(P14_55667, NM(56), SITE(82806)), TX(41)) ? ({ const Value t121346 = G.TABLES_1082; ({ const Value t121347[] = {Value(function(w8682, "", 1, {}, 2))}; invoke(t121346, NM(16), SITE(82805), t121347, uint32_t(1)); }); }) : Value(array())); set(self, NM(1547), t121348, SITE(82807)); t121348; });
if (truthy(get(P14_55667, NM(419), SITE(82808)))) {
{
(void)({ const Value t121351 = ({ const Value t121349[] = {self, get(P14_55667, NM(419), SITE(82809)), ({ const Value t121350 = get(P14_55667, NM(106), SITE(82810)); truthy(t121350) ? t121350 : Value(1.0); })}; construct(G.Room_1053, t121349, uint32_t(3)); }); set(self, NM(419), t121351, SITE(82811)); t121351; });
Value S37_55670 = ({ const Value t121353 = ({ const Value t121352[] = {self, made(SHAPE(1467), {TX(1136), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(P14_55667, NM(861), SITE(82812)), Value(24.0)})}; construct(G.Scene_1178, t121352, uint32_t(3)); }); set(self, NM(2851), t121353, SITE(82813)); t121353; });
(void)({ const Value t121354 = S37_55670; ({ const Value t121355[] = {({ const Value t121356 = get(self, NM(419), SITE(82814)); ({ const Value t121357[] = {S37_55670}; invoke(t121356, NM(1188), SITE(82815), t121357, uint32_t(1)); }); })}; invoke(t121354, NM(317), SITE(82816), t121355, uint32_t(1)); }); });
}
}
Value E2_55668 = get(self, NM(480), SITE(82817));
if (({ Value t121358 = call(R3_55666, undefined, nullptr, uint32_t(0)); less(t121358, Value((0.5 + (0.45 * num(E2_55668)))), 0); })) {
(void)({ const Value t121359 = self; invoke(t121359, NM(1316), SITE(82818), nullptr, uint32_t(0)); });
}
if (({ Value t121360 = call(R3_55666, undefined, nullptr, uint32_t(0)); less(t121360, Value(((0.4 * num(E2_55668)) - 0.1)), 0); })) {
(void)({ const Value t121361 = self; invoke(t121361, NM(1316), SITE(82819), nullptr, uint32_t(0)); });
}
return undefined;
}
// paintOf2 41505
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value i_56978 = c[0]; Value t124038 = c[1]; if (t124038.undef()) t124038 = Value(0.0); Value v_56979 = t124038; 
return (equal(Value(kindOf(v_56979)), TX(100)) ? (truthy(({ const Value t124046 = v_56979; ({ const Value t124047[] = {TX(4462)}; invoke(t124046, NM(354), SITE(84754), t124047, uint32_t(1)); }); })) ? ({ const Value t124042 = ({ Value t124041 = G.WILD3_1260; element(t124041, ({ const Value t124039 = v_56979; ({ const Value t124040[] = {Value(2.0)}; invoke(t124039, NM(211), SITE(84752), t124040, uint32_t(1)); }); })); }); truthy(t124042) ? t124042 : element(element(G.PAINTS_1257, i_56978), 0.0); }) : ({ const Value t124045 = ({ const Value t124043 = G.PLAIN3_1262; ({ const Value t124044[] = {Value(function(w8925, "", 1, {v_56979}, 2))}; invoke(t124043, NM(355), SITE(84753), t124044, uint32_t(1)); }); }); truthy(t124045) ? t124045 : made(SHAPE(1491), {TX(6910), v_56979, G.SILVER_1248, TX(6847)}); })) : ({ const Value t124054 = ({ Value t124049; t124049 = ({ const Value t124050 = element(G.PAINTS_1257, i_56978); if (t124050.none()) goto L124048; element(t124050, v_56979); }); L124048: t124049; }); truthy(t124054) ? t124054 : ({ Value t124052; t124052 = ({ const Value t124053 = element(G.PAINTS_1257, i_56978); if (t124053.none()) goto L124051; element(t124053, 0.0); }); L124051: t124052; }); }));
}
// spud 46141
Value w9030(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1570;
}
// function 46647
Value w9186(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57697 = c[0]; Value u_57698 = c[1]; 
return (less(u_57698, Value(0.6), 0) ? Value(0.0) : ({ const Value t125487 = ({ const Value t125485 = self; ({ const Value t125486[] = {X_57697, Value((-1.0)), Value(0.0)}; invoke(t125485, NM(519), SITE(85423), t125486, uint32_t(3)); }); }); !t125487.none() ? t125487 : Value(0.0); }));
}
// function 46653
Value w9188(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_57699 = c.fn->held_()[0]; const Value k_57700 = c.fn->held_()[1];   
Value out10_57701 = Value(array()); double S03_57702 = (num(j_57699) * G.CELL7_1340);
Value from3_57703 = null;
{ double s2_57704 = S03_57702;
for (; ({ double t125491 = s2_57704; (t125491 <= ((S03_57702 + G.CELL7_1340) + 0.01)); }); (void)(s2_57704 = (s2_57704 + 0.5))) {
{
bool gone2_57705 = (({ double t125492 = s2_57704; (t125492 < (S03_57702 + G.CELL7_1340)); }) && ({ Value t125497 = ({ const Value t125493[] = {Value(s2_57704), k_57700}; call(G.worn2_1358, undefined, t125493, uint32_t(2)); }); less(t125497, Value((1.0 - num(({ const Value t125494[] = {get(({ const Value t125495 = self; ({ const Value t125496[] = {Value(s2_57704)}; invoke(t125495, NM(91), SITE(85426), t125496, uint32_t(1)); }); }), NM(267), SITE(85427))}; call(G.lost_1359, undefined, t125494, uint32_t(1)); })))), 1); }));
if ((gone2_57705 && equal(from3_57703, null))) {
(void)(from3_57703 = Value(s2_57704));
}
if ((!gone2_57705 && !equal(from3_57703, null))) {
{
(void)({ const Value t125498 = out10_57701; ({ const Value t125499[] = {listed({from3_57703, Value(s2_57704)})}; invoke(t125498, NM(2), SITE(85428), t125499, uint32_t(1)); }); });
(void)(from3_57703 = null);
}
}
}
} }
return out10_57701;
}
// calm 47010
Value w9217(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57890 = c[0]; Value y_57891 = c[1]; 
return ({ const Value t125756[] = {y_57891, Value(0.52), Value(0.74)}; call(G.ease_225, undefined, t125756, uint32_t(3)); });
}
// make6 47951
Value w9280(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_58399 = c.fn->held_()[0]; const Value cw_58400 = c.fn->held_()[1]; const Value ch2_58401 = c.fn->held_()[2]; const Value seed2_58402 = c.fn->held_()[3]; const Value p_58403 = c.fn->held_()[4];  Value key8_58410 = c[0]; Value ph_58411 = c[1]; 
Value q3_58412 = made(SHAPE(1539), {key8_58410, kind3_58399, cw_58400, ch2_58401, seed2_58402, p_58403, null, null, ph_58411, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t126504 = G.LOOK5_1429; element(t126504, element(G.KIN2_1430, kind3_58399)); })});
(void)({ const Value t126505 = get(self, NM(440), SITE(85693)); ({ const Value t126506[] = {key8_58410, q3_58412}; invoke(t126505, NM(179), SITE(85694), t126506, uint32_t(2)); }); });
return q3_58412;
}
// shelter 49939
Value w9403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59022 = c[0]; Value out10_59023 = c[1]; 
const Value t128867 = K_59022; needObject(t128867); Value here3_59024 = get(t128867, NM(120), SITE(87772)); Value time_59025 = get(t128867, NM(123), SITE(87773)); Value near13_59026 = get(t128867, NM(197), SITE(87774)); Value q2_59027 = ({ const Value t128870 = get(self, NM(554), SITE(87775)); truthy(t128870) ? t128870 : ({ const Value t128868 = self; ({ const Value t128869[] = {here3_59024}; invoke(t128868, NM(520), SITE(87776), t128869, uint32_t(1)); }); }); }); Value st4_59028 = ({ const Value t128871 = near13_59026; ({ const Value t128872[] = {Value(function(w9404, "", 1, {K_59022}, 2))}; invoke(t128871, NM(355), SITE(87777), t128872, uint32_t(1)); }); }); double wet7_59029 = ({ Value t128873 = get(q2_59027, NM(103), SITE(87778)); Jmax(num(t128873), (0.8 * num(get(here3_59024, NM(1255), SITE(87779))))); });
(void)({ const Value t128876 = ({ const Value t128874 = get(self, NM(1450), SITE(87780)); ({ const Value t128875[] = {Value(function(w9405, "", 1, {time_59025}, 2))}; invoke(t128874, NM(52), SITE(87781), t128875, uint32_t(1)); }); }); set(self, NM(1450), t128876, SITE(87782)); t128876; });
if (truthy(({ const Value t128879 = ({ const Value t128877 = st4_59028; !truthy(t128877) ? t128877 : Value((wet7_59029 > 0.28)); }); !truthy(t128879) ? t128879 : Value(!({ Value t128878 = get(self, NM(2929), SITE(87783)); less(t128878, add(time_59025, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2929), SITE(87784)), time_59025, 1)) {
{
Value r_59032 = get(self, NM(1269), SITE(87785)); bool first3_59033 = (({ Value t128880 = get(self, NM(2929), SITE(87786)); equal(t128880, ({ 0.0; undefined; })); }) || ((num(time_59025) - num(get(self, NM(2929), SITE(87787)))) > 60.0));
(void)({ const Value t128882 = ({ Value t128881 = add(time_59025, Value(7.0)); add(t128881, Value((26.0 * num(call(r_59032, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2929), t128882, SITE(87788)); t128882; });
if ((!first3_59033 || less(call(r_59032, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_59034 = (less(call(r_59032, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_59035 = ({ Value t128887 = get(st4_59028, NM(77), SITE(87789)); add(t128887, ({ const Value t128886 = ({ Value t128884; t128884 = ({ const Value t128885 = get(get(get(self, NM(4), SITE(87790)), NM(78), SITE(87791)), NM(522), SITE(87792)); if (t128885.none()) goto L128883; get(t128885, NM(861), SITE(87793)); }); L128883: t128884; }); !t128886.none() ? t128886 : Value(3.2); })); }); double edge5_59036 = ((side7_59034 < 0.0) ? (num(door4_59035) - num(get(K_59022, NM(117), SITE(87794)))) : (num(get(K_59022, NM(118), SITE(87795))) - num(door4_59035))); double a2_59037 = ({ double t128888 = (27.0 + (8.0 * num(call(r_59032, undefined, nullptr, uint32_t(0))))); Jmax(t128888, ((edge5_59036 + 3.0) + (3.0 * num(call(r_59032, undefined, nullptr, uint32_t(0)))))); });
if ((a2_59037 < 75.0)) {
(void)({ const Value t128889 = get(self, NM(1450), SITE(87796)); ({ const Value t128890[] = {made(SHAPE(1559), {door4_59035, time_59025, Value(side7_59034), Value((a2_59037 / 3.6)), Value(a2_59037), Value(double(i32((num(call(r_59032, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_59032, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t128889, NM(2), SITE(87797), t128890, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_59028)) {
(void)({ const Value t128891 = ({ 0.0; undefined; }); set(self, NM(2929), t128891, SITE(87798)); t128891; });
}
}
for (Walk t128892(get(self, NM(1450), SITE(87799))); t128892.next();) { Value e_59038 = t128892.now();
{
double v_59039 = 3.6; Value X_59040 = ({ Value t128895 = get(e_59038, NM(77), SITE(87800)); add(t128895, Value(({ Value t128894 = get(e_59038, NM(84), SITE(87801)); (num(t128894) * Jmax(0.0, ({ Value t128893 = get(e_59038, NM(95), SITE(87802)); (num(t128893) - (v_59039 * (num(time_59025) - num(get(e_59038, NM(1138), SITE(87803)))))); }))); }))); });
double left_59041 = ({ Value t128896 = get(e_59038, NM(830), SITE(87804)); (num(t128896) - (num(time_59025) - num(get(e_59038, NM(1138), SITE(87805))))); });
if ((left_59041 <= 0.0)) {
continue;
}
(void)({ const Value t128897 = out10_59023; ({ const Value t128898[] = {listed({get(e_59038, NM(108), SITE(87806)), Value(function(w9406, "", 0, {K_59022, Value(left_59041), X_59040, e_59038, time_59025, here3_59024, self}, 2))})}; invoke(t128897, NM(2), SITE(87807), t128898, uint32_t(1)); }); });
}
}
return undefined;
}
// chain 51493
Value w9535(const Call& c) { Globals& G = *now_; (void)c;     Value p_60219 = c[0]; Value a2_60220 = c[1]; Value b_60221 = c[2]; Value load_60222 = c[3]; 
double n3_60223 = Jmax(2.0, Jround((({ double t131083 = ({ Value t131081 = element(b_60221, 0.0); (num(t131081) - num(element(a2_60220, 0.0))); }); Jhypot(t131083, ({ Value t131082 = element(b_60221, 1.0); (num(t131082) - num(element(a2_60220, 1.0))); })); }) / 0.045)));
{ double i_60224 = 0.0;
for (; (i_60224 < n3_60223); (i_60224 = (i_60224 + 1.0))) {
{
double u_60225 = ((i_60224 + 0.5) / n3_60223); Value X_60226 = ({ const Value t131085[] = {element(a2_60220, 0.0), element(b_60221, 0.0), Value(u_60225)}; call(G.mix6_1490, undefined, t131085, uint32_t(3)); }); Value Y_60227 = ({ const Value t131086[] = {element(a2_60220, 1.0), element(b_60221, 1.0), Value(u_60225)}; call(G.mix6_1490, undefined, t131086, uint32_t(3)); });
(void)({ const Value t131087 = p_60219; ({ const Value t131088[] = {X_60226, Y_60227, Value(0.016), Value(0.0), (truthy(double(i32(i_60224) & i32(1.0))) ? TX(1636) : TX(4307)), Value(0.007)}; invoke(t131087, NM(112), SITE(89573), t131088, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 51799
Value w9574(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60346 = c.fn->held_()[0]; const Value f3_60347 = c.fn->held_()[1]; const Value d_60348 = c.fn->held_()[2]; const Value w_60349 = c.fn->held_()[3];  Value p2_60361 = c[0]; 
return ({ const Value t131590[] = {p2_60361, s2_60346, f3_60347, d_60348, w_60349}; call(G.head2_1547, undefined, t131590, uint32_t(5)); });
}
// packed 52270
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value p_60562 = c[0]; Value t132046 = c[1]; if (t132046.undef()) t132046 = Value(0.34); Value w_60563 = t132046; 
(void)({ const Value t132047 = p_60562; ({ const Value t132048[] = {Value(((-num(w_60563)) / 2.0)), Value(0.0), w_60563, Value((num(w_60563) * 0.72)), TX(7201), G.INK4_1561, Value(0.05)}; invoke(t132047, NM(126), SITE(90102), t132048, uint32_t(7)); }); });
(void)({ const Value t132049 = p_60562; ({ const Value t132050[] = {listed({listed({Value(((-num(w_60563)) / 2.0)), Value((num(w_60563) * 0.5))}), listed({Value((num(w_60563) / 2.0)), Value((num(w_60563) * 0.5))})}), TX(7225), Value(0.012)}; invoke(t132049, NM(183), SITE(90103), t132050, uint32_t(3)); }); });
for (Walk t132051(listed({Value((-0.28)), Value(0.28)})); t132051.next();) { Value a2_60564 = t132051.now();
(void)({ const Value t132052 = p_60562; ({ const Value t132053[] = {Value(((num(a2_60564) * num(w_60563)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_60563) * 0.72)), TX(7225), Value(0.0)}; invoke(t132052, NM(126), SITE(90104), t132053, uint32_t(6)); }); });
}
(void)({ const Value t132054 = p_60562; ({ const Value t132055[] = {Value(((-num(w_60563)) * 0.2)), Value((num(w_60563) * 0.16)), Value((num(w_60563) * 0.4)), Value((num(w_60563) * 0.2)), TX(4395), G.INK4_1561, Value(0.004)}; invoke(t132054, NM(126), SITE(90105), t132055, uint32_t(7)); }); });
(void)({ const Value t132056 = p_60562; ({ const Value t132057[] = {TX(7226), Value(0.0), Value((num(w_60563) * 0.2)), Value((num(w_60563) * 0.13)), TX(1628)}; invoke(t132056, NM(122), SITE(90106), t132057, uint32_t(5)); }); });
(void)({ const Value t132058 = p_60562; ({ const Value t132059[] = {glue({TX(1643), Value((num(w_60563) * 0.5)), TX(197), Value((num(w_60563) * 0.3)), TX(7227)}), Value(0.0), TX(1719), Value(0.012)}; invoke(t132058, NM(217), SITE(90107), t132059, uint32_t(4)); }); });
return undefined;
}
// dyke 54496
Value w9746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61041 = c[0]; 
return ({ const Value t132970[] = {({ const Value t132971[] = {get(get(self, NM(4), SITE(90745)), NM(106), SITE(90746)), Value(625.0), Value((num(X_61041) / 2100.0))}; call(G.noise_227, undefined, t132971, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_225, undefined, t132970, uint32_t(3)); });
}
// function 54507
Value w9749(const Call& c) { (void)c;     Value i_61048 = c[0]; 
return Value((((!equal(get(i_61048, NM(85), SITE(90763)), TX(1775)) && !equal(get(i_61048, NM(85), SITE(90764)), TX(1778))) && !equal(get(i_61048, NM(85), SITE(90765)), TX(1787))) && !equal(get(i_61048, NM(85), SITE(90766)), TX(1779))));
}
// afloat2 59273
Value w9807(const Call& c) { Globals& G = *now_; (void)c;     Value K_61389 = c[0]; Value i_61390 = c[1]; Value T4_61391 = c[2]; Value v_61392 = c[3]; Value way3_61393 = c[4]; Value t133667 = c[5]; if (t133667.undef()) t133667 = get(i_61390, NM(108), SITE(91158)); Value z_61394 = t133667; 
Value R3_61395 = ({ const Value t133668[] = {K_61389}; call(G.river3_1763, undefined, t133668, uint32_t(1)); });
if (!truthy(R3_61395)) {
return null;
}
double dir_61396 = (less(({ const Value t133669 = T4_61391; ({ const Value t133670[] = {Value(2.0)}; invoke(t133669, NM(126), SITE(91159), t133670, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_61397 = ({ Value t133674 = get(i_61390, NM(77), SITE(91160)); add(t133674, (truthy(v_61392) ? ({ const Value t133671[] = {K_61389, way3_61393, v_61392, ({ const Value t133672 = T4_61391; ({ const Value t133673[] = {Value(3.0)}; invoke(t133672, NM(126), SITE(91161), t133673, uint32_t(1)); }); }), Value(dir_61396)}; call(G.run_400, undefined, t133671, uint32_t(5)); }) : Value(0.0))); }); Value deep4_61398 = ({ const Value t133675[] = {Value(({ Value t133678 = get(R3_61395, NM(422), SITE(91162)); (num(t133678) - num(({ const Value t133676 = get(K_61389, NM(78), SITE(91163)); ({ const Value t133677[] = {x_61397, z_61394}; invoke(t133676, NM(53), SITE(91164), t133677, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_225, undefined, t133675, uint32_t(3)); }); double m3_61399 = ({ Value t133679 = get(K_61389, NM(181), SITE(91165)); (num(t133679) / num(add(z_61394, get(K_61389, NM(285), SITE(91166))))); }); Value X_61400 = ({ const Value t133680 = K_61389; ({ const Value t133681[] = {x_61397, z_61394}; invoke(t133680, NM(296), SITE(91167), t133681, uint32_t(2)); }); });
if (less(deep4_61398, Value(0.03), 0)) {
return null;
}
(void)({ const Value t133682 = get(K_61389, NM(128), SITE(91168)); const Value t133684 = get(t133682, NM(45), SITE(91169)); const double t133685 = (num(t133684) * num(deep4_61398)); set(t133682, NM(45), Value(t133685), SITE(91170)); t133685; });
return made(SHAPE(1580), {Value(dir_61396), X_61400, Value(m3_61399), ({ Obj* t133686 = object(4); copyInto(t133686, T4_61391); t133686->put(NM(83), X_61400); t133686->put(NM(8), ({ const Value t133687 = K_61389; ({ const Value t133688[] = {get(R3_61395, NM(422), SITE(91171)), z_61394}; invoke(t133687, NM(297), SITE(91172), t133688, uint32_t(2)); }); })); t133686->put(NM(235), Value(m3_61399)); Value{t133686}; })});
}
// H6 60380
Value f9912(double u_62122, Value K_62110, Value i_62111, double d_62113) { 
return add(add(({ const Value t135728 = get(K_62110, NM(78), SITE(92411)); ({ const Value t135729[] = {f9911(u_62122, i_62111, d_62113), Value(f9910(u_62122))}; invoke(t135728, NM(53), SITE(92412), t135729, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_62122 * 21.0))))));
}
// function 60667
Value w9961(const Call& c) { (void)c;   const Value c2_62291 = c.fn->held_()[0];   
return ({ const Value t136137 = c2_62291; invoke(t136137, NM(161), SITE(92647), nullptr, uint32_t(0)); });
}
// lookOf4 60733
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value w_62362 = c[0]; Value X_62363 = c[1]; 
Value c2_62364 = ({ const Value t136138 = w_62362; ({ const Value t136139[] = {X_62363}; invoke(t136138, NM(87), SITE(92649), t136139, uint32_t(1)); }); });
if (truthy(({ Value t136140 = G.LOOK6_1829; element(t136140, get(c2_62364, NM(89), SITE(92650))); }))) {
return ({ Value t136141 = G.LOOK6_1829; element(t136141, get(c2_62364, NM(89), SITE(92651))); });
}
Value a2_62365 = get(({ const Value t136144 = ({ const Value t136142 = w_62362; ({ const Value t136143[] = {Value((num(get(c2_62364, NM(98), SITE(92652))) - 1.0))}; invoke(t136142, NM(87), SITE(92653), t136143, uint32_t(1)); }); }); truthy(t136144) ? t136144 : Value(object()); }), NM(89), SITE(92654)); Value b_62366 = get(({ const Value t136147 = ({ const Value t136145 = w_62362; ({ const Value t136146[] = {add(get(c2_62364, NM(75), SITE(92655)), Value(1.0))}; invoke(t136145, NM(87), SITE(92656), t136146, uint32_t(1)); }); }); truthy(t136147) ? t136147 : Value(object()); }), NM(89), SITE(92657));
return ({ const Value t136149 = ({ const Value t136148 = element(G.BESIDE2_1830, a2_62365); truthy(t136148) ? t136148 : element(G.BESIDE2_1830, b_62366); }); truthy(t136149) ? t136149 : TX(1879); });
}
// function 62641
Value w10140(const Call& c) { (void)c;   const Value K_63069 = c.fn->held_()[0]; const Value z_63071 = c.fn->held_()[1];  Value X_63077 = c[0]; 
return ({ const Value t137507 = get(K_63069, NM(78), SITE(93471)); ({ const Value t137508[] = {X_63077, z_63071}; invoke(t137507, NM(53), SITE(93472), t137508, uint32_t(2)); }); });
}
// aspen 63908
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63885 = c[0]; 
double lean5_63886 = ((num(({ const Value t139921[] = {s2_63885, Value(1.0)}; call(G.hash_226, undefined, t139921, uint32_t(2)); })) - 0.5) * 0.06); Value T4_63887 = ({ const Value t139922[] = {Value(0.0), Value(0.0), Value(lean5_63886), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1959, undefined, t139922, uint32_t(6)); }); Value m3_63888 = listed({T4_63887});
{ double e_63890 = 0.0;
for (; (e_63890 < 6.0); (e_63890 = (e_63890 + 1.0))) {
{
double u_63891 = (e_63890 / 5.0); double w_63892 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_63891))))));
(void)({ const Value t139924 = m3_63888; ({ const Value t139925[] = {({ const Value t139926[] = {Value(({ double t139927 = (num(s2_63885) * 7.0); (t139927 + e_63890); })), Value(((lean5_63886 * u_63891) + ((num(({ const Value t139928[] = {s2_63885, Value(e_63890), Value(2.0)}; call(G.hash_226, undefined, t139928, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_63891))), Value(w_63892), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1958, undefined, t139926, uint32_t(7)); })}; invoke(t139924, NM(2), SITE(95015), t139925, uint32_t(1)); }); });
}
} }
Value g_63889 = ({ const Value t139929[] = {m3_63888}; call(G.group5_1960, undefined, t139929, uint32_t(1)); });
(void)({ const Value t139932 = listed({({ const Value t139930[] = {Value(0.0), Value(0.0), Value((lean5_63886 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1959, undefined, t139930, uint32_t(6)); }), ({ const Value t139931[] = {Value((lean5_63886 * 0.5)), Value(0.45), Value(lean5_63886), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1959, undefined, t139931, uint32_t(6)); })}); set(g_63889, NM(621), t139932, SITE(95016)); t139932; });
return g_63889;
}
// utahjuniper 63957
Value w10283(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139974[] = {Value(6.0), G.utah_1964}; call(G.set4_1957, undefined, t139974, uint32_t(2)); });
}
// aspen 63957
Value w10285(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139976[] = {Value(6.0), G.aspen_1961}; call(G.set4_1957, undefined, t139976, uint32_t(2)); });
}
// typeOf 64517
Value w10311(const Call& c) { (void)c;     Value K_64027 = c[0]; Value t_64028 = c[1]; 
return get(({ const Value t140171 = get(K_64027, NM(119), SITE(95145)); ({ const Value t140172[] = {Value((num(({ Value t140173 = get(t_64028, NM(77), SITE(95146)); add(t140173, get(t_64028, NM(75), SITE(95147))); })) / 2.0))}; invoke(t140171, NM(87), SITE(95148), t140172, uint32_t(1)); }); }), NM(89), SITE(95149));
}
// function 64533
Value w10316(const Call& c) { (void)c;   const Value f3_64036 = c.fn->held_()[0]; const Value r_64046 = c.fn->held_()[1]; Box* i_64043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_64044 = num(c.fn->held_()[3]); const Value on13_64049 = c.fn->held_()[4];  Value K2_64052 = c[0]; Value P14_64053 = c[1]; 
return ({ const Value t140201[] = {P14_64053, r_64046, i_64043->v, Value(X_64044), get(P14_64053, NM(1154), SITE(95176)), K2_64052, on13_64049}; call(f3_64036, undefined, t140201, uint32_t(7)); });
}
// adobe 65927
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value K_64404 = c[0]; Value i_64405 = c[1]; Value T4_64406 = c[2]; 
Value P14_64407 = ({ const Value t140829[] = {K_64404, T4_64406, made(SHAPE(183), {Value((less(({ const Value t140830 = T4_64406; ({ const Value t140831[] = {Value(1.0)}; invoke(t140830, NM(126), SITE(95513), t140831, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140829, uint32_t(3)); }); Value q2_64408 = ({ Value t140832 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t140832, Jmod(num(get(i_64405, NM(106), SITE(95514))), 3.0)); });
for (Walk t140833(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t140833.next();) { const Value t140834 = listOf(t140833.now()); Value a2_64409 = element(t140834, 0.0); Value b_64410 = element(t140834, 1.0); Value w_64411 = element(t140834, 2.0); Value h4_64412 = element(t140834, 3.0);
{
(void)({ const Value t140835 = P14_64407; ({ const Value t140836[] = {listed({listed({Value((num(a2_64409) - 0.25)), Value((num(b_64410) - 0.3))}), listed({a2_64409, Value((num(add(b_64410, h4_64412)) - 0.3))}), listed({add(a2_64409, Value(0.5)), add(b_64410, h4_64412)}), listed({Value((num(add(a2_64409, w_64411)) - 0.5)), add(b_64410, h4_64412)}), listed({add(a2_64409, w_64411), Value((num(add(b_64410, h4_64412)) - 0.3))}), listed({add(add(a2_64409, w_64411), Value(0.25)), Value((num(b_64410) - 0.3))})}), q2_64408}; invoke(t140835, NM(245), SITE(95515), t140836, uint32_t(2)); }); });
(void)({ const Value t140837 = P14_64407; ({ const Value t140838[] = {({ const Value t140839 = global(NM(154), SITE(95516)); ({ const Value t140840[] = {made(SHAPE(11), {Value(Jround((num(w_64411) / 1.6)))}), Value(function(w10411, "", 2, {a2_64409, b_64410, h4_64412}, 2))}; invoke(t140839, NM(100), SITE(95517), t140840, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_64407, NM(235), SITE(95518))))))}; invoke(t140837, NM(246), SITE(95519), t140838, uint32_t(3)); }); });
}
}
(void)({ const Value t140841 = P14_64407; ({ const Value t140842[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t140841, NM(82), SITE(95520), t140842, uint32_t(5)); }); });
(void)({ const Value t140843 = P14_64407; ({ const Value t140844[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_64405, NM(106), SITE(95521)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140843, NM(254), SITE(95522), t140844, uint32_t(10)); }); });
(void)({ const Value t140845 = P14_64407; ({ const Value t140846[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_64405, NM(106), SITE(95523)), Value(1.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140845, NM(254), SITE(95524), t140846, uint32_t(10)); }); });
(void)({ const Value t140847 = P14_64407; ({ const Value t140848[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_64405, NM(106), SITE(95525)), Value(2.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140847, NM(254), SITE(95526), t140848, uint32_t(10)); }); });
(void)({ const Value t140849 = P14_64407; ({ const Value t140850[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_64405, NM(106), SITE(95527)), Value(3.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140849, NM(254), SITE(95528), t140850, uint32_t(10)); }); });
(void)({ const Value t140851 = P14_64407; ({ const Value t140852[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t140851, NM(246), SITE(95529), t140852, uint32_t(3)); }); });
(void)({ const Value t140853 = P14_64407; ({ const Value t140854[] = {({ Arr* t140855 = array(3); t140855->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t140855->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t140855, ({ const Value t140856 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t140857[] = {Value(function(w10412, "", 1, {}, 2))}; invoke(t140856, NM(16), SITE(95530), t140857, uint32_t(1)); }); })); Value{t140855}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t140853, NM(246), SITE(95531), t140854, uint32_t(3)); }); });
(void)({ const Value t140858 = P14_64407; ({ const Value t140859[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_64408}; invoke(t140858, NM(245), SITE(95532), t140859, uint32_t(2)); }); });
(void)({ const Value t140860 = P14_64407; ({ const Value t140861[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t140860, NM(231), SITE(95533), t140861, uint32_t(5)); }); });
{ double e_64416 = 0.0;
for (; (e_64416 < 6.0); (e_64416 = (e_64416 + 1.0))) {
(void)({ const Value t140863 = P14_64407; ({ const Value t140864[] = {Value(0.7), Value((2.2 - (e_64416 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t140863, NM(231), SITE(95534), t140864, uint32_t(5)); }); });
} }
(void)({ const Value t140865[] = {K_64404, i_64405, Value((num(get(i_64405, NM(108), SITE(95535))) - 1.0)), listed({listed({Value((-20.0)), TX(1284), ({ Value t140866 = G.PAINT_2052; element(t140866, Jmod(num(get(i_64405, NM(106), SITE(95536))), 7.0)); })})})}; call(G.cars2_2049, undefined, t140865, uint32_t(4)); });
(void)({ const Value t140867[] = {K_64404, i_64405, Value((num(get(i_64405, NM(108), SITE(95537))) - 1.0)), listed({listed({Value((num(get(P14_64407, NM(114), SITE(95538))) * 21.0)), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2048, undefined, t140867, uint32_t(4)); });
return undefined;
}
// minetown 66880
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value K_64958 = c[0]; Value i_64959 = c[1]; Value T4_64960 = c[2]; 
Value g_64961 = ({ const Value t142487 = K_64958; ({ const Value t142488[] = {Value(1.0), get(T4_64960, NM(235), SITE(96542))}; invoke(t142487, NM(30), SITE(96543), t142488, uint32_t(2)); }); }); Value P14_64962 = ({ const Value t142489[] = {K_64958, T4_64960, made(SHAPE(1274), {g_64961, Value((less(({ const Value t142490 = T4_64960; ({ const Value t142491[] = {Value(1.0)}; invoke(t142490, NM(126), SITE(96544), t142491, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142489, uint32_t(3)); }); Value s2_64963 = get(i_64959, NM(106), SITE(96545));
(void)({ const Value t142492 = P14_64962; ({ const Value t142493[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t142494 = K_64958; ({ const Value t142495[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t142494, NM(281), SITE(96546), t142495, uint32_t(2)); }); })}; invoke(t142492, NM(245), SITE(96547), t142493, uint32_t(2)); }); });

{ double q2_64966 = 3.0;
for (; (q2_64966 >= 0.0); (q2_64966 = (q2_64966 - 1.0))) {
{ double e_64967 = 0.0;
for (; ({ double t142498 = e_64967; (t142498 < (8.0 - q2_64966)); }); (e_64967 = (e_64967 + 1.0))) {
{
double a2_64968 = ({ double t142501 = ({ double t142499 = ((-56.0) + (e_64967 * 14.0)); (t142499 + (q2_64966 * 7.0)); }); (t142501 + (5.0 * num(({ const Value t142500[] = {s2_64963, Value(e_64967), Value(q2_64966)}; call(G.hash_226, undefined, t142500, uint32_t(3)); })))); }); double b_64969 = ((({ double t142503 = ({ Value t142502 = f10496(a2_64968); Jmin(num(t142502), num(f10496((a2_64968 + 8.0)))); }); (t142503 * (q2_64966 + 0.2)); }) / 3.6) - 1.0); double w_64970 = (7.0 + (2.4 * num(({ const Value t142504[] = {s2_64963, Value(e_64967), Value((q2_64966 + 5.0))}; call(G.hash_226, undefined, t142504, uint32_t(3)); })))); Value c2_64971 = ({ Value t142506 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t142506, double(i32((num(({ const Value t142505[] = {s2_64963, Value(e_64967), Value((q2_64966 + 9.0))}; call(G.hash_226, undefined, t142505, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t142507 = P14_64962; ({ const Value t142508[] = {Value(a2_64968), Value((b_64969 - 2.0)), Value(w_64970), Value(5.6), Value(2.2), c2_64971, ({ Value t142510 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t142510, double(i32((num(({ const Value t142509[] = {s2_64963, Value(e_64967), Value((q2_64966 + 11.0))}; call(G.hash_226, undefined, t142509, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t142507, NM(253), SITE(96548), t142508, uint32_t(8)); }); });
(void)({ const Value t142511 = P14_64962; ({ const Value t142512[] = {Value((a2_64968 + 1.0)), Value((b_64969 + 0.8)), Value(2.0), Value(1.0), Value((w_64970 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t142513 = add(s2_64963, Value(e_64967)); add(t142513, Value((q2_64966 * 9.0))); })}; invoke(t142511, NM(254), SITE(96549), t142512, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t142514 = P14_64962; ({ const Value t142515[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t142514, NM(246), SITE(96550), t142515, uint32_t(3)); }); });
(void)({ const Value t142516 = P14_64962; ({ const Value t142517[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t142516, NM(82), SITE(96551), t142517, uint32_t(5)); }); });
(void)({ const Value t142518 = P14_64962; ({ const Value t142519[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t142518, NM(82), SITE(96552), t142519, uint32_t(5)); }); });
(void)({ const Value t142520 = P14_64962; ({ const Value t142521[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_64963, Value(object())}; invoke(t142520, NM(254), SITE(96553), t142521, uint32_t(10)); }); });
(void)({ const Value t142522 = P14_64962; ({ const Value t142523[] = {TX(7781), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t142522, NM(37), SITE(96554), t142523, uint32_t(5)); }); });
(void)({ const Value t142524 = P14_64962; ({ const Value t142525[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142524, NM(82), SITE(96555), t142525, uint32_t(5)); }); });
(void)({ const Value t142526 = P14_64962; ({ const Value t142527[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142526, NM(82), SITE(96556), t142527, uint32_t(5)); }); });
(void)({ const Value t142528 = P14_64962; ({ const Value t142529[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t142528, NM(245), SITE(96557), t142529, uint32_t(2)); }); });
return undefined;
}
// condor 67514
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_65402 = c[0]; Value q2_65403 = c[1]; Value T4_65404 = c[2]; 
Value P14_65405 = f126(K_65402, T4_65404, undefined); Value t_65406 = ({ double t143589 = (num(get(K_65402, NM(123), SITE(97250))) * 0.16); add(Value(t143589), get(q2_65403, NM(110), SITE(97251))); }); double x_65407 = (13.0 * std::cos(num(t_65406))); double b_65408 = (15.0 + (2.5 * std::sin((num(t_65406) * 0.7)))); double d_65409 = (((-std::sin(num(t_65406))) > 0.0) ? 1.0 : (-1.0)); double w_65410 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_65406))))));
(void)({ const Value t143590 = P14_65405; ({ const Value t143591[] = {listed({listed({Value((x_65407 - w_65410)), Value((b_65408 + 0.32))}), listed({Value((x_65407 - (w_65410 * 0.5))), Value((b_65408 + 0.4))}), listed({Value(x_65407), Value((b_65408 + 0.1))}), listed({Value((x_65407 + (w_65410 * 0.5))), Value((b_65408 + 0.4))}), listed({Value((x_65407 + w_65410)), Value((b_65408 + 0.32))}), listed({Value((x_65407 + (w_65410 * 0.5))), Value((b_65408 + 0.08))}), listed({Value(x_65407), Value((b_65408 - 0.16))}), listed({Value((x_65407 - (w_65410 * 0.5))), Value((b_65408 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t143590, NM(245), SITE(97252), t143591, uint32_t(2)); }); });
(void)({ const Value t143592 = P14_65405; ({ const Value t143593[] = {listed({listed({listed({Value((x_65407 - (w_65410 * 0.75))), Value((b_65408 + 0.27))}), listed({Value((x_65407 - (w_65410 * 0.2))), Value((b_65408 + 0.16))})}), listed({listed({Value((x_65407 + (w_65410 * 0.2))), Value((b_65408 + 0.16))}), listed({Value((x_65407 + (w_65410 * 0.75))), Value((b_65408 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65404, NM(235), SITE(97253))))))}; invoke(t143592, NM(246), SITE(97254), t143593, uint32_t(3)); }); });
(void)({ const Value t143594 = P14_65405; ({ const Value t143595[] = {Value((x_65407 + (0.22 * d_65409))), Value((b_65408 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t143594, NM(231), SITE(97255), t143595, uint32_t(5)); }); });
if (truthy(({ const Value t143596[] = {K_65402}; call(G.out5_2065, undefined, t143596, uint32_t(1)); }))) {
{
(void)({ const Value t143597[] = {K_65402, q2_65403, Value((-1.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t143597, uint32_t(4)); });
(void)({ const Value t143598[] = {K_65402, q2_65403, Value(0.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143598, uint32_t(5)); });
}
}
return undefined;
}
// watchtower 68914
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value K_66283 = c[0]; Value i_66284 = c[1]; Value T4_66285 = c[2]; 
Value P14_66286 = ({ const Value t145899[] = {K_66283, ({ const Value t145900[] = {K_66283, i_66284, T4_66285}; call(G.atRoad_2086, undefined, t145900, uint32_t(3)); })}; call(G.kit4_2084, undefined, t145899, uint32_t(2)); }); Value q2_66287 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_66288 = 20.6; Value c2_66289 = get(K_66283, NM(128), SITE(98652)); Value prof_66290 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_66288)}), listed({Value(3.9), Value(H6_66288)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t145901 = P14_66286; ({ const Value t145902[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t145901, NM(245), SITE(98653), t145902, uint32_t(2)); }); });
(void)({ const Value t145903 = P14_66286; ({ const Value t145904[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t145905 = P14_66286; ({ const Value t145906[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t145905, NM(249), SITE(98654), t145906, uint32_t(1)); }); })}; invoke(t145903, NM(245), SITE(98655), t145904, uint32_t(2)); }); });
{ double e_66291 = 0.0;
for (; (e_66291 < 5.0); (e_66291 = (e_66291 + 1.0))) {
(void)({ const Value t145908 = P14_66286; ({ const Value t145909[] = {Value((6.0 + (e_66291 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145908, NM(231), SITE(98656), t145909, uint32_t(4)); }); });
} }
(void)({ const Value t145910 = P14_66286; ({ const Value t145911[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_66284, NM(106), SITE(98657)), made(SHAPE(427), {Value(1.0)})}; invoke(t145910, NM(254), SITE(98658), t145911, uint32_t(10)); }); });
(void)({ const Value t145912 = P14_66286; ({ const Value t145913[] = {prof_66290, q2_66287}; invoke(t145912, NM(245), SITE(98659), t145913, uint32_t(2)); }); });
(void)({ const Value t145914 = c2_66289; invoke(t145914, NM(31), SITE(98660), nullptr, uint32_t(0)); });
(void)({ const Value t145915 = P14_66286; ({ const Value t145916[] = {prof_66290}; invoke(t145915, NM(244), SITE(98661), t145916, uint32_t(1)); }); });
(void)({ const Value t145917 = c2_66289; invoke(t145917, NM(290), SITE(98662), nullptr, uint32_t(0)); });
{ double y_66292 = 0.0; double j_66293 = 0.0;
for (; (y_66292 < H6_66288); (void)(y_66292 = (y_66292 + 0.52)), (j_66293 = (j_66293 + 1.0))) {
{
double x_66294 = ((-5.0) + (0.4 * num(({ const Value t145919[] = {Value(j_66293), Value(1.0)}; call(G.hash_226, undefined, t145919, uint32_t(2)); }))));
while ((x_66294 < 5.0)) {
{
double w_66295 = (0.5 + (0.9 * num(({ const Value t145920[] = {Value(j_66293), Value(double(i32((x_66294 * 10.0)) | i32(0.0)))}; call(G.hash_226, undefined, t145920, uint32_t(2)); })))); Value v_66296 = ({ const Value t145921[] = {Value(j_66293), Value(double(i32((x_66294 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t145921, uint32_t(3)); });
if (less(v_66296, Value(0.66), 0)) {
{
(void)({ const Value t145922 = P14_66286; ({ const Value t145923[] = {Value(x_66294), Value(y_66292), Value((w_66295 - 0.06)), Value(0.46), (less(v_66296, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_66296, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t145922, NM(82), SITE(98663), t145923, uint32_t(6)); }); });
}
}
(void)(x_66294 = (x_66294 + w_66295));
}
}
}
} }
(void)({ const Value t145924 = P14_66286; ({ const Value t145925[] = {({ const Value t145926 = global(NM(154), SITE(98664)); ({ const Value t145927[] = {made(SHAPE(11), {Value(40.0)}), Value(function(w10722, "", 2, {}, 2))}; invoke(t145926, NM(100), SITE(98665), t145927, uint32_t(2)); }); }), ({ const Value t145928 = K_66283; ({ const Value t145929[] = {get(get(K_66283, NM(171), SITE(98666)), NM(78), SITE(98667)), Value(0.3)}; invoke(t145928, NM(233), SITE(98668), t145929, uint32_t(2)); }); }), Value(0.7)}; invoke(t145924, NM(246), SITE(98669), t145925, uint32_t(3)); }); });
(void)({ const Value t145930 = c2_66289; invoke(t145930, NM(38), SITE(98670), nullptr, uint32_t(0)); });
(void)({ const Value t145931 = P14_66286; ({ const Value t145932[] = {Value((-4.3)), Value((H6_66288 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t145931, NM(82), SITE(98671), t145932, uint32_t(5)); }); });
for (Walk t145933(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t145933.next();) { const Value t145934 = listOf(t145933.now()); Value a2_66299 = element(t145934, 0.0); Value b_66300 = element(t145934, 1.0); Value w_66301 = element(t145934, 2.0); Value h4_66302 = element(t145934, 3.0);
(void)({ const Value t145935 = P14_66286; ({ const Value t145936[] = {a2_66299, b_66300, w_66301, h4_66302, ({ const Value t145937 = K_66283; ({ const Value t145938[] = {({ const Value t145939 = K_66283; ({ const Value t145940[] = {({ const Value t145941 = get(K_66283, NM(171), SITE(98672)); ({ const Value t145942[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t145941, NM(267), SITE(98673), t145942, uint32_t(1)); }); }), G.WARM4_394, Value((0.7 * num(({ const Value t145943 = get(K_66283, NM(171), SITE(98674)); ({ const Value t145944[] = {({ const Value t145945[] = {b_66300, Value(1.0)}; call(G.hash_226, undefined, t145945, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145943, NM(101), SITE(98675), t145944, uint32_t(4)); }); }))))}; invoke(t145939, NM(234), SITE(98676), t145940, uint32_t(3)); }); })}; invoke(t145937, NM(233), SITE(98677), t145938, uint32_t(1)); }); })}; invoke(t145935, NM(82), SITE(98678), t145936, uint32_t(5)); }); });
}
{ double e_66303 = 0.0;
for (; (e_66303 < 5.0); (e_66303 = (e_66303 + 1.0))) {
(void)({ const Value t145947 = P14_66286; ({ const Value t145948[] = {Value(((-3.4) + (e_66303 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t145949 = K_66283; ({ const Value t145950[] = {({ const Value t145951 = K_66283; ({ const Value t145952[] = {({ const Value t145953 = get(K_66283, NM(171), SITE(98679)); ({ const Value t145954[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t145953, NM(267), SITE(98680), t145954, uint32_t(1)); }); }), G.WARM4_394, Value((0.7 * num(({ const Value t145955 = get(K_66283, NM(171), SITE(98681)); ({ const Value t145956[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145955, NM(101), SITE(98682), t145956, uint32_t(4)); }); }))))}; invoke(t145951, NM(234), SITE(98683), t145952, uint32_t(3)); }); })}; invoke(t145949, NM(233), SITE(98684), t145950, uint32_t(1)); }); })}; invoke(t145947, NM(82), SITE(98685), t145948, uint32_t(5)); }); });
} }
(void)({ const Value t145957 = P14_66286; ({ const Value t145958[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(109), Value(2.0)}; invoke(t145957, NM(261), SITE(98686), t145958, uint32_t(5)); }); });
(void)({ const Value t145959 = P14_66286; ({ const Value t145960[] = {Value(21.0), Value(0.0), Value(5.0), TX(109), Value(5.0)}; invoke(t145959, NM(261), SITE(98687), t145960, uint32_t(5)); }); });
(void)({ const Value t145961[] = {K_66283, i_66284, Value((num(get(i_66284, NM(108), SITE(98688))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value(1.2), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(7867)})})})}; call(G.people4_2087, undefined, t145961, uint32_t(4)); });
(void)({ const Value t145962[] = {K_66283, i_66284, Value((num(get(i_66284, NM(108), SITE(98689))) - 0.4)), listed({listed({Value(27.0), TX(2056), TX(1963)}), listed({Value(33.0), TX(312), TX(7790), Value(1.0), Value(7.0)})})}; call(G.cars3_2088, undefined, t145962, uint32_t(4)); });
return undefined;
}
// thorn 69806
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66542 = c[0]; 
Value L3_66544 = Value(array()); Value W8_66545 = Value(array()); double n3_66546 = (3.0 + double(i32((num(f10772(1.0, s2_66542)) * 2.0)) | i32(0.0)));
{ double i_66548 = 0.0;
for (; (i_66548 < n3_66546); (i_66548 = (i_66548 + 1.0))) {
{
double a2_66549 = ({ double t146365 = ((i_66548 - ((n3_66546 - 1.0) / 2.0)) * 0.5); (t146365 + (0.3 * (num(f10772((2.0 + i_66548), s2_66542)) - 0.5))); }); double l_66550 = (0.62 + (0.22 * num(f10772((8.0 + i_66548), s2_66542)))); double x_66551 = ((std::sin(a2_66549) * l_66550) * 0.8); double y_66552 = (std::cos(a2_66549) * l_66550);
(void)({ const Value t146366 = W8_66545; ({ const Value t146367[] = {({ const Value t146368[] = {Value(0.0), Value(0.0), Value((x_66551 * 0.5)), Value((y_66552 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2119, undefined, t146368, uint32_t(6)); }), ({ const Value t146369[] = {Value((x_66551 * 0.5)), Value((y_66552 * 0.62)), Value(x_66551), Value(y_66552), Value(0.015), Value(0.006)}; call(G.stick2_2119, undefined, t146369, uint32_t(6)); })}; invoke(t146366, NM(2), SITE(98921), t146367, uint32_t(2)); }); });
{ double e_66553 = 0.0;
for (; (e_66553 < 2.0); (e_66553 = (e_66553 + 1.0))) {
(void)({ const Value t146371 = L3_66544; ({ const Value t146372[] = {({ const Value t146373[] = {Value(({ double t146375 = ({ double t146374 = (num(s2_66542) * 5.0); (t146374 + (i_66548 * 3.0)); }); (t146375 + e_66553); })), Value((x_66551 + (0.16 * (num(f10772(({ double t146376 = (20.0 + (i_66548 * 2.0)); (t146376 + e_66553); }), s2_66542)) - 0.5)))), Value(((y_66552 + 0.06) + (0.12 * (num(f10772(({ double t146377 = (40.0 + (i_66548 * 2.0)); (t146377 + e_66553); }), s2_66542)) - 0.3)))), Value((0.2 + (0.07 * num(f10772((60.0 + i_66548), s2_66542))))), Value((0.1 + (0.05 * num(f10772((70.0 + i_66548), s2_66542))))), Value(11.0), Value(0.22)}; call(G.lobe_2120, undefined, t146373, uint32_t(7)); })}; invoke(t146371, NM(2), SITE(98922), t146372, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t146378[] = {({ const Value t146379[] = {L3_66544, W8_66545}; call(G.many2_2118, undefined, t146379, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146378, uint32_t(2)); });
}
// function 69946
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66684 = c[0]; 
return ({ const Value t146539[] = {s2_66684, made(SHAPE(1709), {Value(0.3), Value(0.44)})}; call(G.round6_2126, undefined, t146539, uint32_t(2)); });
}
// dam 70883
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value K_67293 = c[0]; Value P14_67294 = c[1]; Value mat5_67295 = c[2]; Value x_67296 = c[3]; Value w_67297 = c[4]; 
(void)({ const Value t147980 = P14_67294; ({ const Value t147981[] = {x_67296, Value(0.0), w_67297, Value(1.3), ({ const Value t147982[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_67295, undefined, t147982, uint32_t(1)); })}; invoke(t147980, NM(82), SITE(99825), t147981, uint32_t(5)); }); });
if (less(get(P14_67294, NM(235), SITE(99826)), Value(3.0), 1)) {
(void)({ const Value t147983 = P14_67294; ({ const Value t147984[] = {listed({listed({listed({x_67296, Value(0.65)}), listed({add(x_67296, w_67297), Value(0.65)})})}), ({ const Value t147985 = K_67293; ({ const Value t147986[] = {G.BLACK9_2151, Value(0.2)}; invoke(t147985, NM(233), SITE(99827), t147986, uint32_t(2)); }); }), Value(0.7)}; invoke(t147983, NM(246), SITE(99828), t147984, uint32_t(3)); }); });
}
(void)({ const Value t147987 = get(K_67293, NM(128), SITE(99829)); invoke(t147987, NM(159), SITE(99830), nullptr, uint32_t(0)); });
(void)({ const Value t147988 = get(K_67293, NM(128), SITE(99831)); ({ const Value t147989[] = {({ const Value t147990 = P14_67294; ({ const Value t147991[] = {add(x_67296, Value((num(w_67297) / 2.0)))}; invoke(t147990, NM(83), SITE(99832), t147991, uint32_t(1)); }); }), ({ const Value t147992 = P14_67294; ({ const Value t147993[] = {Value(1.3)}; invoke(t147992, NM(241), SITE(99833), t147993, uint32_t(1)); }); }), Value(({ double t147994 = (num(w_67297) / 2.0); (t147994 * num(get(P14_67294, NM(235), SITE(99834)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_67294, NM(235), SITE(99835)))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t147988, NM(160), SITE(99836), t147989, uint32_t(7)); }); });
(void)({ Value t148000 = get(K_67293, NM(128), SITE(99843)); ({ const Value t147999 = ({ const Value t147995 = K_67293; ({ const Value t147996[] = {({ const Value t147997 = K_67293; ({ const Value t147998[] = {get(get(K_67293, NM(171), SITE(99837)), NM(274), SITE(99838)), get(get(K_67293, NM(171), SITE(99839)), NM(13), SITE(99840)), Value(0.4)}; invoke(t147997, NM(234), SITE(99841), t147998, uint32_t(3)); }); })}; invoke(t147995, NM(233), SITE(99842), t147996, uint32_t(1)); }); }); set(t148000, NM(25), t147999, SITE(99844)); t147999; }); });
(void)({ const Value t148001 = get(K_67293, NM(128), SITE(99845)); invoke(t148001, NM(161), SITE(99846), nullptr, uint32_t(0)); });
(void)({ const Value t148002 = get(K_67293, NM(128), SITE(99847)); invoke(t148002, NM(163), SITE(99848), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 70950
Value f10955(double x_67360, double y_67361, Value a2_67362, double L3_67363, double t_67364, double d_67365, Value P14_67353, Value bark2_67356, Value T4_67352, Value ends4_67358) { 
double X_67366 = (x_67360 + (std::sin(num(a2_67362)) * L3_67363)); double Y_67367 = (y_67361 + (std::cos(num(a2_67362)) * L3_67363));
(void)({ const Value t148158 = P14_67353; ({ const Value t148159[] = {listed({listed({Value((x_67360 - t_67364)), Value((y_67361 - 0.2))}), listed({Value((x_67360 + t_67364)), Value((y_67361 - 0.2))}), listed({Value((X_67366 + (t_67364 * 0.45))), Value(Y_67367)}), listed({Value((X_67366 - (t_67364 * 0.45))), Value(Y_67367)})}), bark2_67356, Value(false)}; invoke(t148158, NM(245), SITE(99937), t148159, uint32_t(3)); }); });
(void)({ const Value t148160 = P14_67353; ({ const Value t148161[] = {listed({listed({listed({Value((x_67360 - t_67364)), Value(y_67361)}), listed({Value((X_67366 - (t_67364 * 0.45))), Value(Y_67367)})}), listed({listed({Value((x_67360 + t_67364)), Value(y_67361)}), listed({Value((X_67366 + (t_67364 * 0.45))), Value(Y_67367)})})}), get(T4_67352, NM(48), SITE(99938)), Value(0.7)}; invoke(t148160, NM(246), SITE(99939), t148161, uint32_t(3)); }); });
(void)({ const Value t148162 = ends4_67358; ({ const Value t148163[] = {listed({Value(X_67366), Value(Y_67367)})}; invoke(t148162, NM(2), SITE(99940), t148163, uint32_t(1)); }); });
if (truthy(d_67365)) {
for (Walk t148164(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t148164.next();) { Value e_67368 = t148164.now();
(void)f10955(X_67366, (Y_67367 - 0.05), Value(({ double t148167 = (num(a2_67362) * 0.7); (t148167 + (num(e_67368) * (0.55 + (0.2 * num(({ const Value t148165 = T4_67352; ({ const Value t148166[] = {lengthOf(ends4_67358, SITE(99941))}; invoke(t148165, NM(126), SITE(99942), t148166, uint32_t(1)); }); })))))); })), (L3_67363 * 0.56), (t_67364 * 0.46), (d_67365 - 1.0), P14_67353, bark2_67356, T4_67352, ends4_67358);
}
}
return undefined;
}
// mosque 71458
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value K_67666 = c[0]; Value i_67667 = c[1]; Value T4_67668 = c[2]; 
if (!truthy(({ const Value t149231[] = {K_67666, i_67667, Value((-16.0)), Value(16.0)}; call(G.wide2_2182, undefined, t149231, uint32_t(4)); }))) {
return undefined;
}
Value P14_67669 = ({ const Value t149232[] = {K_67666, i_67667, T4_67668}; call(G.at5_2181, undefined, t149232, uint32_t(3)); }); Value w_67670 = ({ const Value t149233 = T4_67668; ({ const Value t149234[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t149233, NM(240), SITE(100721), t149234, uint32_t(1)); }); }); Value g_67671 = ({ const Value t149235 = T4_67668; ({ const Value t149236[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t149235, NM(240), SITE(100722), t149236, uint32_t(1)); }); }); Value lit6_67672 = ({ const Value t149237 = get(K_67666, NM(171), SITE(100723)); ({ const Value t149238[] = {({ const Value t149239[] = {get(i_67667, NM(106), SITE(100724)), Value(772.0)}; call(G.hash_226, undefined, t149239, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t149237, NM(101), SITE(100725), t149238, uint32_t(4)); }); });
(void)({ const Value t149240 = P14_67669; ({ const Value t149241[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_67670}; invoke(t149240, NM(82), SITE(100726), t149241, uint32_t(5)); }); });
(void)({ const Value t149242 = P14_67669; ({ const Value t149243[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_67671}; invoke(t149242, NM(82), SITE(100727), t149243, uint32_t(5)); }); });
{ double e_67674 = 0.0;
for (; (e_67674 < 5.0); (e_67674 = (e_67674 + 1.0))) {
{
double x_67675 = ((-8.0) + (e_67674 * 2.6));
(void)({ const Value t149245 = P14_67669; ({ const Value t149246[] = {listed({listed({Value(x_67675), Value(0.0)}), listed({Value(x_67675), Value(2.4)}), listed({Value((x_67675 + 0.7)), Value(3.4)}), listed({Value((x_67675 + 1.4)), Value(2.4)}), listed({Value((x_67675 + 1.4)), Value(0.0)})}), ({ const Value t149247 = T4_67668; ({ const Value t149248[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t149247, NM(240), SITE(100728), t149248, uint32_t(1)); }); })}; invoke(t149245, NM(245), SITE(100729), t149246, uint32_t(2)); }); });
if (less(lit6_67672, Value(0.02), 1)) {
(void)({ const Value t149249 = P14_67669; ({ const Value t149250[] = {listed({listed({Value(x_67675), Value(0.0)}), listed({Value(x_67675), Value(2.4)}), listed({Value((x_67675 + 0.7)), Value(3.4)}), listed({Value((x_67675 + 1.4)), Value(2.4)}), listed({Value((x_67675 + 1.4)), Value(0.0)})}), ({ const Value t149251 = K_67666; ({ const Value t149252[] = {G.WARM10_2150, Value((0.7 * num(lit6_67672)))}; invoke(t149251, NM(233), SITE(100730), t149252, uint32_t(2)); }); }), Value(false)}; invoke(t149249, NM(245), SITE(100731), t149250, uint32_t(3)); }); });
}
}
} }

(void)f11009((-2.0), 5.4, 2.9, P14_67669, g_67671);
(void)({ const Value t149253 = P14_67669; ({ const Value t149254[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_67670}; invoke(t149253, NM(82), SITE(100732), t149254, uint32_t(5)); }); });
(void)({ const Value t149255 = P14_67669; ({ const Value t149256[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_67671}; invoke(t149255, NM(82), SITE(100733), t149256, uint32_t(5)); }); });
(void)({ const Value t149257 = P14_67669; ({ const Value t149258[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_67671}; invoke(t149257, NM(82), SITE(100734), t149258, uint32_t(5)); }); });
(void)f11009(7.1, 13.4, 1.1, P14_67669, g_67671);
if (less(lit6_67672, Value(0.2), 1)) {
(void)({ const Value t149259 = P14_67669; ({ const Value t149260[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t149261 = K_67666; ({ const Value t149262[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_67672}; invoke(t149261, NM(233), SITE(100735), t149262, uint32_t(2)); }); })}; invoke(t149259, NM(231), SITE(100736), t149260, uint32_t(4)); }); });
}
{ double j_67682 = 0.0;
for (; (j_67682 < 4.0); (j_67682 = (j_67682 + 1.0))) {
(void)({ const Value t149264 = K_67666; ({ const Value t149265[] = {Value(({ double t149266 = (num(get(i_67667, NM(77), SITE(100737))) - 11.0); (t149266 - (j_67682 * 1.4)); })), Value((num(get(i_67667, NM(108), SITE(100738))) - 1.0)), ({ Obj* t149267 = object(5); copyInto(t149267, ({ const Value t149268 = K_67666; ({ const Value t149269[] = {Value(Jmod(num(({ Value t149270 = get(i_67667, NM(106), SITE(100739)); add(t149270, Value(j_67682)); })), 47.0))}; invoke(t149268, NM(353), SITE(100740), t149269, uint32_t(1)); }); })); t149267->put(NM(130), TX(358)); t149267->put(NM(131), TX(358)); t149267->put(NM(143), Value(1.0)); t149267->put(NM(144), TX(339)); Value{t149267}; })}; invoke(t149264, NM(125), SITE(100741), t149265, uint32_t(3)); }); });
} }
(void)({ Value t149271 = add(get(i_67667, NM(77), SITE(100742)), Value(12.0)); Value t149272 = get(i_67667, NM(108), SITE(100743)); Value t149273 = get(i_67667, NM(106), SITE(100744)); f2608(K_67666, TX(8007), t149271, t149272, Value(9.0), t149273, get(T4_67668, NM(240), SITE(100745)), undefined, undefined); });
return undefined;
}
// function 72330
Value w11080(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67970 = c.fn->held_()[0];   
{ double e_67973 = 0.0;
for (; (e_67973 < 5.0); (e_67973 = (e_67973 + 1.0))) {
(void)({ double t150075 = ((-1.5) + (e_67973 * 0.74)); double t150076 = (0.34 + (0.16 * num(({ const Value t150071 = S37_67970; ({ const Value t150072[] = {Value((20.0 + e_67973))}; invoke(t150071, NM(126), SITE(101233), t150072, uint32_t(1)); }); })))); Value t150077 = ({ Value t150074 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2212, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t150074, Jmod(double(i32(num(({ double t150073 = e_67973; add(Value(t150073), get(S37_67970, NM(110), SITE(101234))); }))) & i32(7.0)), 5.0)); }); f2674(S37_67970, t150075, 0.08, 0.68, t150076, t150077, 4.0, (e_67973 * 7.0)); });
} }
(void)({ const Value t150078 = get(S37_67970, NM(988), SITE(101235)); ({ const Value t150079[] = {add(get(S37_67970, NM(83), SITE(101236)), Value(0.2)), add(get(S37_67970, NM(108), SITE(101237)), Value(0.3)), ({ Obj* t150080 = object(6); copyInto(t150080, ({ const Value t150081 = get(S37_67970, NM(988), SITE(101238)); ({ const Value t150082[] = {Value(double(i32(num(get(S37_67970, NM(110), SITE(101239)))) & i32(1023.0)))}; invoke(t150081, NM(353), SITE(101240), t150082, uint32_t(1)); }); })); t150080->put(NM(113), TX(866)); t150080->put(NM(538), TX(928)); t150080->put(NM(114), Value(1.0)); t150080->put(NM(143), Value(2.0)); t150080->put(NM(144), TX(750)); Value{t150080}; })}; invoke(t150078, NM(125), SITE(101241), t150079, uint32_t(3)); }); });
return undefined;
}
// grain 72337
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67974 = c[0]; 
const Value t150083 = S37_67974; needObject(t150083); Value P14_67975 = get(t150083, NM(633), SITE(101242)); Value mat5_67976 = get(t150083, NM(240), SITE(101243));
(void)({ const Value t150084[] = {S37_67974, Value(0.0), Value(4.0), Value(2.1), ({ const Value t150085 = S37_67974; ({ const Value t150086[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150085, NM(919), SITE(101244), t150086, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t150084, uint32_t(5)); });
(void)({ const Value t150087 = S37_67974; ({ const Value t150088[] = {Value(function(w11082, "", 0, {S37_67974, P14_67975, mat5_67976}, 2))}; invoke(t150087, NM(1034), SITE(101245), t150088, uint32_t(1)); }); });
(void)({ const Value t150089[] = {S37_67974, Value((-0.4))}; call(G.seller_2218, undefined, t150089, uint32_t(2)); });
(void)({ const Value t150090[] = {S37_67974, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2219, undefined, t150090, uint32_t(2)); });
(void)({ const Value t150091 = S37_67974; ({ const Value t150092[] = {Value(0.2), Value(1.95)}; invoke(t150091, NM(1548), SITE(101246), t150092, uint32_t(2)); }); });
return undefined;
}
// function 72352
Value w11084(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67978 = c.fn->held_()[0];   
(void)f2678(S37_67978, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2217, 0.86);
(void)f2678(S37_67978, 0.0, 1.28, 3.8, 7.0, ({ const Value t150111 = ({ const Value t150110 = G.KITENGE_2217; invoke(t150110, NM(211), SITE(101255), nullptr, uint32_t(0)); }); invoke(t150111, NM(201), SITE(101256), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// grill 72465
Value w11101(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68037 = c[0]; 
const Value t150295 = S37_68037; needObject(t150295); Value P14_68038 = get(t150295, NM(633), SITE(101378)); Value mat5_68039 = get(t150295, NM(240), SITE(101379)); Value K_68040 = get(t150295, NM(988), SITE(101380));
(void)({ const Value t150296[] = {S37_68037, Value(0.3), ({ const Value t150297 = S37_68037; ({ const Value t150298[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150297, NM(919), SITE(101381), t150298, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150296, uint32_t(3)); });
(void)({ const Value t150299 = P14_68038; ({ const Value t150300[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t150301[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_68039, undefined, t150301, uint32_t(1)); })}; invoke(t150299, NM(82), SITE(101382), t150300, uint32_t(5)); }); });
(void)({ const Value t150302 = P14_68038; ({ const Value t150303[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_68037, NM(239), SITE(101383)), Value(1.3)}; invoke(t150302, NM(246), SITE(101384), t150303, uint32_t(3)); }); });
(void)({ const Value t150304 = S37_68037; ({ const Value t150305[] = {Value(function(w11102, "", 0, {P14_68038, K_68040, S37_68037, mat5_68039}, 2))}; invoke(t150304, NM(1034), SITE(101385), t150305, uint32_t(1)); }); });
(void)f2679(S37_68037, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_68037, NM(204), SITE(101386)), Value(0.03), 1)) {
(void)({ const Value t150306[] = {K_68040, ({ const Value t150307 = P14_68038; ({ const Value t150308[] = {Value(0.0)}; invoke(t150307, NM(83), SITE(101387), t150308, uint32_t(1)); }); }), ({ const Value t150309 = P14_68038; ({ const Value t150310[] = {Value(0.9)}; invoke(t150309, NM(241), SITE(101388), t150310, uint32_t(1)); }); }), Value((3.6 * num(get(S37_68037, NM(235), SITE(101389))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_68037, NM(204), SITE(101390)))))}; call(G.glow_1893, undefined, t150306, uint32_t(6)); });
}
(void)({ const Value t150311 = S37_68037; ({ const Value t150312[] = {Value((-1.5)), made(SHAPE(1764), {Value(0.2), TX(625), Value(1.0), Value(1.0)})}; invoke(t150311, NM(125), SITE(101391), t150312, uint32_t(2)); }); });
(void)({ const Value t150313[] = {S37_68037, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2219, undefined, t150313, uint32_t(2)); });
(void)({ const Value t150314 = S37_68037; ({ const Value t150315[] = {Value(0.3), Value(1.9)}; invoke(t150314, NM(1548), SITE(101392), t150315, uint32_t(2)); }); });
return undefined;
}
// banyan 73037
Value w11173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68363 = c[0]; 
Value m3_68364 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_68366 = 0.0;
for (; (i_68366 < 7.0); (i_68366 = (i_68366 + 1.0))) {
{
double u_68367 = (((i_68366 / 6.0) * 2.0) - 1.0);
(void)({ const Value t151041 = m3_68364; ({ const Value t151042[] = {({ const Value t151043[] = {Value(({ double t151044 = (num(s2_68363) * 13.0); (t151044 + i_68366); })), Value((u_68367 * 0.52)), Value(((0.66 - ((0.12 * u_68367) * u_68367)) + (0.06 * num(({ const Value t151045[] = {s2_68363, Value(i_68366)}; call(G.hash_226, undefined, t151045, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2255, undefined, t151043, uint32_t(7)); })}; invoke(t151041, NM(2), SITE(101776), t151042, uint32_t(1)); }); });
}
} }
(void)({ const Value t151046 = m3_68364; ({ const Value t151047[] = {({ const Value t151048[] = {s2_68363, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2255, undefined, t151048, uint32_t(7)); })}; invoke(t151046, NM(2), SITE(101777), t151047, uint32_t(1)); }); });
{ double i_68368 = 0.0;
for (; (i_68368 < 10.0); (i_68368 = (i_68368 + 1.0))) {
{
double x_68369 = ((((i_68368 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_68369) > 0.12)) {
(void)({ const Value t151050 = m3_68364; ({ const Value t151051[] = {({ const Value t151052[] = {Value(x_68369), Value(0.55), Value((x_68369 + (0.015 * (num(({ const Value t151053[] = {s2_68363, Value(i_68368), Value(3.0)}; call(G.hash_226, undefined, t151053, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t151055[] = {s2_68363, Value(i_68368), Value(5.0)}; call(G.hash_226, undefined, t151055, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t151054[] = {s2_68363, Value(i_68368), Value(6.0)}; call(G.hash_226, undefined, t151054, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2252, undefined, t151052, uint32_t(5)); })}; invoke(t151050, NM(2), SITE(101778), t151051, uint32_t(1)); }); });
}
}
} }
Value g_68365 = ({ const Value t151056[] = {m3_68364}; call(G.many3_2251, undefined, t151056, uint32_t(1)); });
(void)({ const Value t151057 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_68365, NM(209), t151057, SITE(101779)); t151057; });
(void)({ const double t151058 = 24.0; set(g_68365, NM(1420), Value(t151058), SITE(101780)); t151058; });
(void)({ const Value t151059 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_68365, NM(337), t151059, SITE(101781)); t151059; });
return g_68365;
}
// room 75292
Value w11300(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(643)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// cape 77210
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value X_70389 = c[0]; Value z_70390 = c[1]; Value base10_70391 = c[2]; Value k_70392 = c[3]; Value sd_70393 = c[4]; Value w_70394 = c[5]; Value land_70395 = c[6]; 
Value n3_70396 = ({ const Value t156932[] = {sd_70393, k_70392, X_70389, z_70390}; call(G.roll_2357, undefined, t156932, uint32_t(4)); }); double off3_70397 = Jmax(0.0, (num(z_70390) - 45.0)); Value side7_70398 = ({ const Value t156933[] = {sd_70393, Value(616.0), Value((num(X_70389) / 5200.0))}; call(G.noise_227, undefined, t156933, uint32_t(3)); }); Value low9_70399 = ({ Value t156935 = add(base10_70391, Value(((num(({ const Value t156934[] = {Value(off3_70397), Value(10.0), Value(220.0)}; call(G.ease_225, undefined, t156934, uint32_t(3)); })) * 3.0) * num(n3_70396)))); add(t156935, Value(((Jmin(off3_70397, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_70396)))))); });
if (less(z_70390, Value(2400.0), 0)) {
return low9_70399;
}
Value a2_70400 = ({ const Value t156936[] = {sd_70393, k_70392, Value((num(X_70389) / ((num(z_70390) * 0.2) + 700.0)))}; call(G.ridge4_2358, undefined, t156936, uint32_t(3)); }); Value b_70401 = ({ const Value t156937[] = {sd_70393, add(k_70392, Value(40.0)), Value((num(X_70389) / ((num(z_70390) * 0.06) + 190.0)))}; call(G.ridge4_2358, undefined, t156937, uint32_t(3)); }); double high4_70402 = (less(z_70390, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_70398))));
double top2_70403 = high4_70402; double most_70404 = 9999.0;
if (less(z_70390, Value(20000.0), 0)) {
{
for (Walk t156938(({ const Value t156939 = get(land_70395, NM(334), SITE(105557)); ({ const Value t156940[] = {Value((num(X_70389) - 6000.0)), add(X_70389, Value(6000.0))}; invoke(t156939, NM(74), SITE(105558), t156940, uint32_t(2)); }); })); t156938.next();) { Value q2_70405 = t156938.now();
if (equal(get(q2_70405, NM(56), SITE(105559)), TX(2085))) {
{
double a3_70406 = ({ double t156941 = std::fabs((num(X_70389) - num(get(q2_70405, NM(77), SITE(105560))))); (t156941 / num(get(q2_70405, NM(345), SITE(105561)))); });
if (less(z_70390, get(q2_70405, NM(553), SITE(105562)), 0)) {
(void)(most_70404 = ({ double t156946 = most_70404; Jmin(t156946, num(({ Value t156945 = ({ Value t156943 = ({ Value t156942 = add(get(q2_70405, NM(171), SITE(105563)), Value(0.6)); add(t156942, Value(((num(get(q2_70405, NM(553), SITE(105564))) - num(z_70390)) * 0.07))); }); add(t156943, Value(((Jmax(0.0, (a3_70406 - 1.0)) * num(get(q2_70405, NM(345), SITE(105565)))) * 0.22))); }); add(t156945, Value((1800.0 * num(({ const Value t156944[] = {Value(a3_70406), Value(1.6), Value(3.2)}; call(G.ease_225, undefined, t156944, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_70403 = ({ double t156948 = top2_70403; (t156948 * num(({ const Value t156947[] = {Value(a3_70406), Value(0.85), Value(1.55)}; call(G.ease_225, undefined, t156947, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t156953 = most_70404; Jmin(t156953, num(add(low9_70399, Value(({ double t156952 = ({ double t156950 = top2_70403; (t156950 * num(({ const Value t156949[] = {Value(std::log(num(z_70390))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_225, undefined, t156949, uint32_t(3)); }))); }); (t156952 * ({ double t156951 = (0.34 + (0.56 * Jpow(num(a2_70400), 1.6))); (t156951 + (((0.22 * num(b_70401)) * num(b_70401)) * num(a2_70400))); })); }))))); }));
}
// lot 77559
Value w11444(const Call& c) { Globals& G = *now_; (void)c;     Value raw_70477 = c[0]; Value i_70478 = c[1]; 
Value own8_70480 = f11445(i_70478, raw_70477);
if (!truthy(double(i32(num(i_70478)) & i32(1.0)))) {
return ({ const Value t157037[] = {i_70478}; call(raw_70477, undefined, t157037, uint32_t(1)); });
}
Value by3_70481 = listed({f11445(Value((num(i_70478) - 1.0)), raw_70477), f11445(add(i_70478, Value(1.0)), raw_70477)});
Value k_70482 = own8_70480;
while (truthy(({ const Value t157038 = by3_70481; ({ const Value t157039[] = {k_70482}; invoke(t157038, NM(277), SITE(105573), t157039, uint32_t(1)); }); }))) {
(void)(k_70482 = Value(Jmod(num(add(k_70482, Value(1.0))), 6.0)));
}
return (equal(k_70482, own8_70480) ? ({ const Value t157040[] = {i_70478}; call(raw_70477, undefined, t157040, uint32_t(1)); }) : Value((num(({ Value t157041 = G.LOTS2_2371; element(t157041, k_70482); })) - 0.03)));
}
// function 77917
Value w11470(const Call& c) { (void)c;     Value a2_70658 = c[0]; 
return listed({listed({a2_70658, Value(0.0)}), listed({a2_70658, Value(1.1)})});
}
// helmets 80123
Value w11641(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71435 = c[0]; 
const Value t159684 = S37_71435; needObject(t159684); Value P14_71436 = get(t159684, NM(633), SITE(107123)); Value mat5_71437 = get(t159684, NM(240), SITE(107124));
(void)({ const Value t159685 = P14_71436; ({ const Value t159686[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t159687[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71437, undefined, t159687, uint32_t(1)); }), get(S37_71435, NM(546), SITE(107125))}; invoke(t159685, NM(246), SITE(107126), t159686, uint32_t(3)); }); });
{ double k_71438 = 0.0;
for (; (k_71438 < 3.0); (k_71438 = (k_71438 + 1.0))) {
(void)({ const Value t159689 = P14_71436; ({ const Value t159690[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_71438 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_71438 * 0.6)))})})}), ({ const Value t159691[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71437, undefined, t159691, uint32_t(1)); }), get(S37_71435, NM(546), SITE(107127))}; invoke(t159689, NM(246), SITE(107128), t159690, uint32_t(3)); }); });
} }
(void)({ const Value t159692 = S37_71435; ({ const Value t159693[] = {Value(function(w11642, "", 0, {S37_71435, P14_71436, mat5_71437}, 2))}; invoke(t159692, NM(1034), SITE(107129), t159693, uint32_t(1)); }); });
(void)({ const Value t159694[] = {S37_71435, Value(2.5)}; call(G.seller2_2418, undefined, t159694, uint32_t(2)); });
(void)({ const Value t159695[] = {S37_71435, listed({Value(0.4)})}; call(G.buyers2_2419, undefined, t159695, uint32_t(2)); });
if (less(({ const Value t159696 = S37_71435; ({ const Value t159697[] = {Value(3.0)}; invoke(t159696, NM(126), SITE(107130), t159697, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159698[] = {S37_71435, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6263, undefined, t159698, uint32_t(5)); });
}
return undefined;
}
// evac 83111
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value K_72807 = c[0]; Value q2_72808 = c[1]; Value T4_72809 = c[2]; 
Value P14_72810 = ({ const Value t163464[] = {K_72807, T4_72809}; call(G.small6_2480, undefined, t163464, uint32_t(2)); }); const Value t163465 = K_72807; needObject(t163465); Value c2_72811 = get(t163465, NM(128), SITE(109354));
(void)({ const Value t163466 = P14_72810; ({ const Value t163467[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t163468 = T4_72809; ({ const Value t163469[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163468, NM(161), SITE(109355), t163469, uint32_t(1)); }); }), Value(1.7)}; invoke(t163466, NM(246), SITE(109356), t163467, uint32_t(3)); }); });
(void)({ const Value t163470 = P14_72810; ({ const Value t163471[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t163472 = T4_72809; ({ const Value t163473[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t163472, NM(161), SITE(109357), t163473, uint32_t(1)); }); })}; invoke(t163470, NM(82), SITE(109358), t163471, uint32_t(5)); }); });
(void)({ const Value t163474 = c2_72811; invoke(t163474, NM(159), SITE(109359), nullptr, uint32_t(0)); });
(void)({ const Value t163475 = c2_72811; ({ const Value t163476[] = {({ const Value t163477 = P14_72810; ({ const Value t163478[] = {Value(0.0)}; invoke(t163477, NM(83), SITE(109360), t163478, uint32_t(1)); }); }), ({ const Value t163479 = P14_72810; ({ const Value t163480[] = {Value(2.75)}; invoke(t163479, NM(241), SITE(109361), t163480, uint32_t(1)); }); }), Value((0.34 * num(get(P14_72810, NM(235), SITE(109362))))), Value(0.0), Value(G.TAU42_2467)}; invoke(t163475, NM(175), SITE(109363), t163476, uint32_t(5)); }); });
(void)({ const Value t163483 = ({ const Value t163481 = K_72807; ({ const Value t163482[] = {G.WHITE15_2468, Value(0.95)}; invoke(t163481, NM(233), SITE(109364), t163482, uint32_t(2)); }); }); set(c2_72811, NM(158), t163483, SITE(109365)); t163483; });
(void)({ const double t163484 = Jmax(1.0, (0.09 * num(get(P14_72810, NM(235), SITE(109366))))); set(c2_72811, NM(162), Value(t163484), SITE(109367)); t163484; });
(void)({ const Value t163485 = c2_72811; invoke(t163485, NM(163), SITE(109368), nullptr, uint32_t(0)); });
(void)({ const double t163486 = 0.9; set(c2_72811, NM(162), Value(t163486), SITE(109369)); t163486; });
(void)({ const Value t163487 = P14_72810; ({ const Value t163488[] = {TX(8307), Value(0.0), Value(2.1), Value(0.2), ({ const Value t163489 = K_72807; ({ const Value t163490[] = {G.WHITE15_2468, Value(0.95)}; invoke(t163489, NM(233), SITE(109370), t163490, uint32_t(2)); }); })}; invoke(t163487, NM(37), SITE(109371), t163488, uint32_t(5)); }); });
(void)({ const Value t163491 = P14_72810; ({ const Value t163492[] = {TX(8308), Value(0.0), Value(1.84), Value(0.22), ({ const Value t163493 = K_72807; ({ const Value t163494[] = {G.WHITE15_2468, Value(0.95)}; invoke(t163493, NM(233), SITE(109372), t163494, uint32_t(2)); }); })}; invoke(t163491, NM(37), SITE(109373), t163492, uint32_t(5)); }); });
return undefined;
}
// gatorswim 83129
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value K_72817 = c[0]; Value q2_72818 = c[1]; Value T4_72819 = c[2]; 
Value lev_72820 = ({ const Value t163507[] = {K_72817, get(q2_72818, NM(77), SITE(109380))}; call(G.lev__2519, undefined, t163507, uint32_t(2)); }); Value z_72821 = get(q2_72818, NM(108), SITE(109381)); double m3_72822 = ({ Value t163508 = get(K_72817, NM(181), SITE(109382)); (num(t163508) / num(add(z_72821, get(K_72817, NM(285), SITE(109383))))); }); const Value t163513 = listOf(({ const Value t163509[] = {({ Value t163512 = get(K_72817, NM(123), SITE(109384)); add(t163512, Value((num(({ const Value t163510 = T4_72819; ({ const Value t163511[] = {Value(2.0)}; invoke(t163510, NM(126), SITE(109385), t163511, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2512, undefined, t163509, uint32_t(3)); })); Value at14_72823 = element(t163513, 0.0); Value dir_72824 = element(t163513, 1.0); Value P14_72825 = ({ const Value t163514[] = {K_72817, ({ const Value t163515 = K_72817; ({ const Value t163516[] = {add(get(q2_72818, NM(77), SITE(109386)), at14_72823), z_72821}; invoke(t163515, NM(296), SITE(109387), t163516, uint32_t(2)); }); }), ({ const Value t163517 = K_72817; ({ const Value t163518[] = {lev_72820, z_72821}; invoke(t163517, NM(297), SITE(109388), t163518, uint32_t(2)); }); }), Value(m3_72822), get(T4_72819, NM(239), SITE(109389)), dir_72824}; call(G.pen5_2241, undefined, t163514, uint32_t(6)); });
(void)({ const Value t163519 = P14_72825; ({ const Value t163520[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t163521 = T4_72819; ({ const Value t163522[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t163521, NM(161), SITE(109390), t163522, uint32_t(1)); }); })}; invoke(t163519, NM(245), SITE(109391), t163520, uint32_t(2)); }); });
(void)({ const Value t163523 = P14_72825; ({ const Value t163524[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t163525 = K_72817; ({ const Value t163526[] = {({ const Value t163527 = K_72817; ({ const Value t163528[] = {get(get(K_72817, NM(171), SITE(109392)), NM(274), SITE(109393)), G.WHITE15_2468, Value(0.3)}; invoke(t163527, NM(234), SITE(109394), t163528, uint32_t(3)); }); }), Value(0.5)}; invoke(t163525, NM(233), SITE(109395), t163526, uint32_t(2)); }); }), Value(0.8)}; invoke(t163523, NM(246), SITE(109396), t163524, uint32_t(3)); }); });
return undefined;
}
// function 83239
Value w11903(const Call& c) { (void)c;     Value y_72930 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_72930) * 0.294))), y_72930}), listed({Value((num(y_72930) * 0.294)), y_72930})});
}
// armadillo 83252
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value K_72938 = c[0]; Value q2_72939 = c[1]; Value T4_72940 = c[2]; 
const Value t163842 = listOf(({ const Value t163838[] = {({ Value t163841 = get(K_72938, NM(123), SITE(109610)); add(t163841, Value((num(({ const Value t163839 = T4_72940; ({ const Value t163840[] = {Value(2.0)}; invoke(t163839, NM(126), SITE(109611), t163840, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2512, undefined, t163838, uint32_t(3)); })); Value at14_72941 = element(t163842, 0.0); Value dir_72942 = element(t163842, 1.0); Value P14_72943 = ({ const Value t163843[] = {K_72938, ({ Value t163844 = get(T4_72940, NM(7), SITE(109612)); add(t163844, Value((num(at14_72941) * num(get(T4_72940, NM(235), SITE(109613)))))); }), get(T4_72940, NM(8), SITE(109614)), get(T4_72940, NM(235), SITE(109615)), get(T4_72940, NM(239), SITE(109616)), dir_72942}; call(G.pen5_2241, undefined, t163843, uint32_t(6)); });
Value g_72944 = ({ const Value t163845 = T4_72940; ({ const Value t163846[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t163845, NM(161), SITE(109617), t163846, uint32_t(1)); }); }); double s2_72945 = (0.05 * std::sin((num(get(K_72938, NM(123), SITE(109618))) * 7.0)));
for (Walk t163847(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t163847.next();) { const Value t163848 = listOf(t163847.now()); Value a2_72946 = element(t163848, 0.0); Value e_72947 = element(t163848, 1.0);
(void)({ const Value t163849 = P14_72943; ({ const Value t163850[] = {listed({listed({listed({a2_72946, Value(0.12)}), listed({add(a2_72946, Value((s2_72945 * num(e_72947)))), Value(0.01)})})}), g_72944, Value(Jmax(1.2, (0.05 * num(get(T4_72940, NM(235), SITE(109619))))))}; invoke(t163849, NM(246), SITE(109620), t163850, uint32_t(3)); }); });
}
(void)({ const Value t163851 = P14_72943; ({ const Value t163852[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_72944, Value(Jmax(1.0, (0.035 * num(get(T4_72940, NM(235), SITE(109621))))))}; invoke(t163851, NM(246), SITE(109622), t163852, uint32_t(3)); }); });
(void)({ const Value t163853 = P14_72943; ({ const Value t163854[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_72944}; invoke(t163853, NM(245), SITE(109623), t163854, uint32_t(2)); }); });
(void)({ const Value t163855 = P14_72943; ({ const Value t163856[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_72944}; invoke(t163855, NM(481), SITE(109624), t163856, uint32_t(2)); }); });
(void)({ const Value t163857 = P14_72943; ({ const Value t163858[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t163859 = K_72938; ({ const Value t163860[] = {G.BLACK14_2470, Value(0.4)}; invoke(t163859, NM(233), SITE(109625), t163860, uint32_t(2)); }); }), Value(0.8)}; invoke(t163857, NM(246), SITE(109626), t163858, uint32_t(3)); }); });
return undefined;
}
// cropduster 83262
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_72948 = c[0]; Value q2_72949 = c[1]; Value T4_72950 = c[2]; 
const Value t163861 = K_72948; needObject(t163861); Value c2_72951 = get(t163861, NM(128), SITE(109627)); Value D9_72952 = ({ const Value t163862[] = {({ Value t163865 = get(K_72948, NM(123), SITE(109628)); add(t163865, Value((num(({ const Value t163863 = T4_72950; ({ const Value t163864[] = {Value(1.0)}; invoke(t163863, NM(126), SITE(109629), t163864, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2039, undefined, t163862, uint32_t(1)); }); Value z_72953 = ({ Value t163866 = get(q2_72949, NM(108), SITE(109630)); add(t163866, get(D9_72952, NM(854), SITE(109631))); }); double m3_72954 = ({ Value t163867 = get(K_72948, NM(181), SITE(109632)); (num(t163867) / num(add(z_72953, get(K_72948, NM(285), SITE(109633))))); }); Value x_72955 = ({ const Value t163868 = K_72948; ({ const Value t163869[] = {({ Value t163870 = get(q2_72949, NM(77), SITE(109634)); add(t163870, get(D9_72952, NM(7), SITE(109635))); }), z_72953}; invoke(t163868, NM(296), SITE(109636), t163869, uint32_t(2)); }); }); Value y_72956 = ({ const Value t163871 = K_72948; ({ const Value t163872[] = {({ Value t163874 = ({ const Value t163873[] = {K_72948, get(q2_72949, NM(77), SITE(109637)), z_72953}; call(G.floorOf_2040, undefined, t163873, uint32_t(3)); }); add(t163874, get(D9_72952, NM(635), SITE(109638))); }), z_72953}; invoke(t163871, NM(297), SITE(109639), t163872, uint32_t(2)); }); }); Value k_72957 = ({ const Value t163875[] = {get(D9_72952, NM(182), SITE(109640)), Value(0.3)}; call(G.broad_2038, undefined, t163875, uint32_t(2)); }); Value g0_72958 = get(c2_72951, NM(45), SITE(109641));
if ((less(x_72955, Value((num(get(get(K_72948, NM(82), SITE(109642)), NM(7), SITE(109643))) - (60.0 * m3_72954))), 0) || less(x_72955, add(get(K_72948, NM(300), SITE(109644)), Value((60.0 * m3_72954))), 1))) {
return undefined;
}
if (less(get(D9_72952, NM(1189), SITE(109645)), Value(0.02), 1)) {
{
Value P15_72960 = ({ const Value t163876[] = {K_72948, x_72955, y_72956, Value((m3_72954 * 1.3)), get(T4_72950, NM(239), SITE(109646)), k_72957}; call(G.pen5_2241, undefined, t163876, uint32_t(6)); }); Value g_72961 = ({ const Value t163877 = c2_72951; ({ const Value t163878[] = {x_72955, Value(0.0), ({ const Value t163879 = P15_72960; ({ const Value t163880[] = {Value((-46.0))}; invoke(t163879, NM(83), SITE(109647), t163880, uint32_t(1)); }); }), Value(0.0)}; invoke(t163877, NM(265), SITE(109648), t163878, uint32_t(4)); }); });
(void)({ const Value t163881 = g_72961; ({ const Value t163882[] = {Value(0.0), ({ const Value t163883 = K_72948; ({ const Value t163884[] = {({ const Value t163885 = K_72948; ({ const Value t163886[] = {get(get(K_72948, NM(171), SITE(109649)), NM(274), SITE(109650)), G.WHITE15_2468, Value((0.5 * num(get(get(K_72948, NM(171), SITE(109651)), NM(263), SITE(109652)))))}; invoke(t163885, NM(234), SITE(109653), t163886, uint32_t(3)); }); }), Value((0.5 * num(get(D9_72952, NM(1189), SITE(109654)))))}; invoke(t163883, NM(233), SITE(109655), t163884, uint32_t(2)); }); })}; invoke(t163881, NM(43), SITE(109656), t163882, uint32_t(2)); }); });
(void)({ const Value t163887 = g_72961; ({ const Value t163888[] = {Value(1.0), ({ const Value t163889 = K_72948; ({ const Value t163890[] = {get(get(K_72948, NM(171), SITE(109657)), NM(274), SITE(109658)), Value(0.0)}; invoke(t163889, NM(233), SITE(109659), t163890, uint32_t(2)); }); })}; invoke(t163887, NM(43), SITE(109660), t163888, uint32_t(2)); }); });
(void)({ const Value t163891 = g_72961; set(c2_72951, NM(25), t163891, SITE(109661)); t163891; });
(void)({ const Value t163892 = c2_72951; invoke(t163892, NM(159), SITE(109662), nullptr, uint32_t(0)); });
(void)({ const Value t163893 = c2_72951; ({ const Value t163894[] = {({ const Value t163895 = P15_72960; ({ const Value t163896[] = {Value((-3.0))}; invoke(t163895, NM(83), SITE(109663), t163896, uint32_t(1)); }); }), ({ const Value t163897 = P15_72960; ({ const Value t163898[] = {Value(0.0)}; invoke(t163897, NM(241), SITE(109664), t163898, uint32_t(1)); }); })}; invoke(t163893, NM(166), SITE(109665), t163894, uint32_t(2)); }); });
(void)({ const Value t163899 = c2_72951; ({ const Value t163900[] = {({ const Value t163901 = P15_72960; ({ const Value t163902[] = {Value((-46.0))}; invoke(t163901, NM(83), SITE(109666), t163902, uint32_t(1)); }); }), ({ const Value t163903 = P15_72960; ({ const Value t163904[] = {Value((-1.0))}; invoke(t163903, NM(241), SITE(109667), t163904, uint32_t(1)); }); })}; invoke(t163899, NM(165), SITE(109668), t163900, uint32_t(2)); }); });
(void)({ const Value t163905 = c2_72951; ({ const Value t163906[] = {({ const Value t163907 = P15_72960; ({ const Value t163908[] = {Value((-46.0))}; invoke(t163907, NM(83), SITE(109669), t163908, uint32_t(1)); }); }), ({ const Value t163909 = P15_72960; ({ const Value t163910[] = {Value((-4.0))}; invoke(t163909, NM(241), SITE(109670), t163910, uint32_t(1)); }); })}; invoke(t163905, NM(165), SITE(109671), t163906, uint32_t(2)); }); });
(void)({ const Value t163911 = c2_72951; invoke(t163911, NM(164), SITE(109672), nullptr, uint32_t(0)); });
(void)({ const Value t163912 = c2_72951; invoke(t163912, NM(161), SITE(109673), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t163913 = c2_72951; invoke(t163913, NM(31), SITE(109674), nullptr, uint32_t(0)); });
(void)({ const Value t163914 = c2_72951; ({ const Value t163915[] = {x_72955, y_72956}; invoke(t163914, NM(180), SITE(109675), t163915, uint32_t(2)); }); });
(void)({ const Value t163916 = c2_72951; ({ const Value t163917[] = {Value(({ double t163918 = (less(k_72957, Value(0.0), 0) ? 1.0 : (-1.0)); (t163918 * num(get(D9_72952, NM(3010), SITE(109676)))); }))}; invoke(t163916, NM(556), SITE(109677), t163917, uint32_t(1)); }); });
Value P14_72959 = ({ const Value t163919[] = {K_72948, Value(0.0), Value(0.0), Value((m3_72954 * 1.3)), get(T4_72950, NM(239), SITE(109678)), k_72957}; call(G.pen5_2241, undefined, t163919, uint32_t(6)); });
(void)({ const double t163920 = 0.9; set(c2_72951, NM(162), Value(t163920), SITE(109679)); t163920; });
(void)({ const Value t163921 = P14_72959; ({ const Value t163922[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t163923 = T4_72950; ({ const Value t163924[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163923, NM(161), SITE(109680), t163924, uint32_t(1)); }); })}; invoke(t163921, NM(481), SITE(109681), t163922, uint32_t(2)); }); });
(void)({ const Value t163925 = P14_72959; ({ const Value t163926[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t163927 = T4_72950; ({ const Value t163928[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163927, NM(161), SITE(109682), t163928, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_72954)))}; invoke(t163925, NM(246), SITE(109683), t163926, uint32_t(3)); }); });
(void)({ const Value t163929 = P14_72959; ({ const Value t163930[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_72950, NM(239), SITE(109684))}; invoke(t163929, NM(246), SITE(109685), t163930, uint32_t(2)); }); });
(void)({ const Value t163931 = c2_72951; invoke(t163931, NM(38), SITE(109686), nullptr, uint32_t(0)); });
return undefined;
}
// bayway 83768
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value X_73125 = c[0]; Value z_73126 = c[1]; Value base10_73127 = c[2]; Value k_73128 = c[3]; Value sd_73129 = c[4]; Value w_73130 = c[5]; Value land_73131 = c[6]; 
Value d_73132 = ({ const Value t164343 = land_73131; ({ const Value t164344[] = {X_73125, z_73126}; invoke(t164343, NM(306), SITE(109971), t164344, uint32_t(2)); }); }); Value n3_73133 = ({ const Value t164345[] = {sd_73129, k_73128, X_73125, z_73126}; call(G.roll3_2554, undefined, t164345, uint32_t(4)); });
(void)({ const Value t164346 = land_73131; ({ const Value t164347[] = {X_73125, Value(1000000000.0), Value(0.0)}; invoke(t164346, NM(342), SITE(109972), t164347, uint32_t(3)); }); });
Value end_73134 = ({ const Value t164348[] = {land_73131, X_73125, Value((46.0 + (34.0 * num(({ const Value t164349[] = {({ const Value t164350[] = {sd_73129, Value(1621.0), Value((num(X_73125) / 520.0))}; call(G.noise_227, undefined, t164350, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_225, undefined, t164349, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2556, undefined, t164348, uint32_t(4)); });
if (less(z_73126, add(end_73134, Value(14.0)), 0)) {
{
Value h4_73135 = ({ const Value t164351[] = {({ Value t164354 = ({ const Value t164352[] = {Value((num(base10_73127) - 0.5)), Value(Jmax(1.3, (num(base10_73127) - 3.2))), ({ const Value t164353[] = {z_73126, Value(40.0), Value(58.0)}; call(G.ease_225, undefined, t164353, uint32_t(3)); })}; call(G.mix3_223, undefined, t164352, uint32_t(3)); }); add(t164354, Value((0.12 * num(n3_73133)))); }), Value((-5.0)), ({ const Value t164355[] = {z_73126, Value((num(end_73134) - 4.0)), add(end_73134, Value(14.0))}; call(G.ease_225, undefined, t164355, uint32_t(3)); })}; call(G.mix3_223, undefined, t164351, uint32_t(3)); });
return (less(d_73132, Value(0.0), 1) ? Value(Jmin(num(h4_73135), (num(base10_73127) - num(d_73132)))) : h4_73135);
}
}
return Value(((less(z_73126, Value(1500.0), 1) && less(({ const Value t164356[] = {sd_73129, add(k_73128, Value(200.0)), Value((num(X_73125) / ((num(z_73126) * 0.3) + 900.0)))}; call(G.noise_227, undefined, t164356, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_73126))) : (-8.0)));
}
// function 84611
Value w11982(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73383 = c.fn->held_()[0]; const Value P14_73386 = c.fn->held_()[1];  Value l_73394 = c[0]; Value e_73395 = c[1]; 
return ({ const Value t165076[] = {K_73383, P14_73386, l_73394, Value(0.0), Value((17.6 - (num(e_73395) * 1.9))), Value(1.6), get(G.NEON3_2236, NM(808), SITE(110348))}; call(G.neonText2_2244, undefined, t165076, uint32_t(7)); });
}
// wallart 84621
Value w11984(const Call& c) { Globals& G = *now_; (void)c;     Value K_73399 = c[0]; Value i_73400 = c[1]; Value T4_73401 = c[2]; 
Value P14_73402 = ({ const Value t165077[] = {K_73399, i_73400, T4_73401}; call(G.PT3_2544, undefined, t165077, uint32_t(3)); }); Value mat5_73403 = ({ const Value t165078[] = {K_73399}; call(G.near6_2238, undefined, t165078, uint32_t(1)); }); double k_73404 = Jmod(num(get(i_73400, NM(106), SITE(110349))), 3.0); Value bg_73405 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_73404);
(void)({ const Value t165079 = P14_73402; ({ const Value t165080[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t165081[] = {bg_73405}; call(mat5_73403, undefined, t165081, uint32_t(1)); })}; invoke(t165079, NM(82), SITE(110350), t165080, uint32_t(5)); }); });
(void)({ const Value t165082 = P14_73402; ({ const Value t165083[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t165084[] = {G.CREAM3_2542}; call(mat5_73403, undefined, t165084, uint32_t(1)); })}; invoke(t165082, NM(82), SITE(110351), t165083, uint32_t(5)); }); });

(void)({ const Value t165085 = P14_73402; ({ Arr* t165086 = array(2); t165086->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t165086, f11985(({ const Value t165087 = K_73399; ({ const Value t165088[] = {bg_73405, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t165087, NM(234), SITE(110352), t165088, uint32_t(3)); }); }), false, mat5_73403)); const Value t165086r = invoke(t165085, NM(245), SITE(110353), t165086->a, uint32_t(t165086->n)); keep(t165086); t165086r; }); });
(void)({ const Value t165089 = P14_73402; ({ Arr* t165090 = array(4); t165090->push(Value(12.0)); t165090->push(Value(4.6)); t165090->push(Value(1.7)); spread(t165090, f11985(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_73403)); const Value t165090r = invoke(t165089, NM(231), SITE(110354), t165090->a, uint32_t(t165090->n)); keep(t165090); t165090r; }); });
for (Walk t165091(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t165091.next();) { const Value t165092 = listOf(t165091.now()); Value x_73409 = element(t165092, 0.0); Value h4_73410 = element(t165092, 1.0);
(void)({ double t165094 = double(i32(num(add(get(i_73400, NM(106), SITE(110355)), x_73409))) & i32(1023.0)); f2912(K_73399, P14_73402, x_73409, h4_73410, Value(t165094), ({ const Value t165093[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_73403, undefined, t165093, uint32_t(1)); }), undefined); });
}
(void)({ const Value t165095 = P14_73402; ({ Arr* t165096 = array(4); t165096->push(Value((-4.4))); t165096->push(Value(5.2)); t165096->push(Value(1.0)); spread(t165096, f11985(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_73403)); const Value t165096r = invoke(t165095, NM(231), SITE(110356), t165096->a, uint32_t(t165096->n)); keep(t165096); t165096r; }); });
(void)({ const Value t165097 = P14_73402; ({ Arr* t165098 = array(2); t165098->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t165098, f11985(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_73403)); const Value t165098r = invoke(t165097, NM(245), SITE(110357), t165098->a, uint32_t(t165098->n)); keep(t165098); t165098r; }); });
(void)({ const Value t165099 = P14_73402; ({ Arr* t165100 = array(2); t165100->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t165100, f11985(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_73403)); const Value t165100r = invoke(t165099, NM(245), SITE(110358), t165100->a, uint32_t(t165100->n)); keep(t165100); t165100r; }); });
(void)({ const Value t165101 = P14_73402; ({ Arr* t165102 = array(2); t165102->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t165102, f11985(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_73403)); const Value t165102r = invoke(t165101, NM(245), SITE(110359), t165102->a, uint32_t(t165102->n)); keep(t165102); t165102r; }); });
(void)({ const Value t165103 = P14_73402; ({ const Value t165104[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t165105[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_73403, undefined, t165105, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73402, NM(235), SITE(110360))))))}; invoke(t165103, NM(246), SITE(110361), t165104, uint32_t(3)); }); });
{ double e_73411 = 0.0;
for (; (e_73411 < 3.0); (e_73411 = (e_73411 + 1.0))) {
{
double x_73412 = (5.0 + (e_73411 * 2.3)); double y_73413 = (1.2 + (double(i32(e_73411) & i32(1.0)) * 0.8));
(void)({ const Value t165107 = P14_73402; ({ Arr* t165108 = array(2); t165108->push(listed({listed({Value((x_73412 - 1.0)), Value(y_73413)}), listed({Value(x_73412), Value((y_73413 + 0.9)), Value((x_73412 + 1.0)), Value(y_73413)}), listed({Value(x_73412), Value((y_73413 - 0.7)), Value((x_73412 - 1.0)), Value(y_73413)})})); spread(t165108, f11985(({ Value t165109 = G.LOUD_2577; element(t165109, Jmod((e_73411 + k_73404), 8.0)); }), false, mat5_73403)); const Value t165108r = invoke(t165107, NM(481), SITE(110362), t165108->a, uint32_t(t165108->n)); keep(t165108); t165108r; }); });
(void)({ const Value t165110 = P14_73402; ({ Arr* t165111 = array(2); t165111->push(listed({listed({Value((x_73412 - 0.9)), Value(y_73413)}), listed({Value((x_73412 - 1.6)), Value((y_73413 + 0.5))}), listed({Value((x_73412 - 1.6)), Value((y_73413 - 0.4))})})); spread(t165111, f11985(({ Value t165112 = G.LOUD_2577; element(t165112, Jmod((e_73411 + k_73404), 8.0)); }), false, mat5_73403)); const Value t165111r = invoke(t165110, NM(245), SITE(110363), t165111->a, uint32_t(t165111->n)); keep(t165111); t165111r; }); });
}
} }
if (truthy(({ const Value t165113[] = {K_73399}; call(G.day13_2548, undefined, t165113, uint32_t(1)); }))) {
{
(void)({ const Value t165114 = P14_73402; ({ const Value t165115[] = {({ Arr* t165116 = array(3); t165116->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t165116->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t165116, ({ const Value t165117 = global(NM(154), SITE(110364)); ({ const Value t165118[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11986, "", 2, {}, 2))}; invoke(t165117, NM(100), SITE(110365), t165118, uint32_t(2)); }); })); Value{t165116}; }), ({ const Value t165119[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_73403, undefined, t165119, uint32_t(1)); }), Value(1.2)}; invoke(t165114, NM(246), SITE(110366), t165115, uint32_t(3)); }); });
(void)({ const Value t165120[] = {K_73399, P14_73402, Value(18.8), Value(3.2), ({ const Value t165121[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_73403, undefined, t165121, uint32_t(1)); }), ({ const Value t165122[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73403, undefined, t165122, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t165120, uint32_t(7)); });
}
}
(void)({ const Value t165123 = P14_73402; ({ const Value t165124[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t165125[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_73403, undefined, t165125, uint32_t(1)); }), Value(false)}; invoke(t165123, NM(82), SITE(110367), t165124, uint32_t(6)); }); });
return undefined;
}
// function 85062
Value w12028(const Call& c) { (void)c;     const Value t166137 = listOf(c[0]); Value x_73719 = element(t166137, 0.0); Value y_73720 = element(t166137, 1.0); 
return listed({x_73719, Value((num(y_73720) - 3.0))});
}
// species 86919
Value w12194(const Call& c) { (void)c;     Value r_74495 = c[0]; 
return (less(r_74495, Value(0.4), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74495, Value(0.66), 0) ? listed({TX(8399), Value(3.0), Value(5.5)}) : (less(r_74495, Value(0.86), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)}))));
}
// levelled 87530
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value w_74671 = c[0]; Value X_74672 = c[1]; Value z_74673 = c[2]; 
double q2_74674 = 0.0;
for (Walk t168568(listed({X_74672, Value((num(X_74672) - 1200.0)), add(X_74672, Value(1200.0))})); t168568.next();) { Value s2_74675 = t168568.now();
{
Value d_74676 = get(({ const Value t168569[] = {w_74671, s2_74675}; call(G.chapter_2664, undefined, t168569, uint32_t(2)); }), NM(844), SITE(112330));
if (truthy(d_74676)) {
(void)(q2_74674 = ({ double t168572 = q2_74674; Jmax(t168572, (1.0 - num(({ const Value t168570[] = {Value(({ double t168571 = (num(X_74672) - num(get(d_74676, NM(1058), SITE(112331)))); Jhypot(t168571, (num(z_74673) - num(get(d_74676, NM(1622), SITE(112332))))); })), add(get(d_74676, NM(90), SITE(112333)), Value(10.0)), add(get(d_74676, NM(90), SITE(112334)), Value(260.0))}; call(G.ease_225, undefined, t168570, uint32_t(3)); })))); }));
}
}
}
return Value(q2_74674);
}
// sketch 88745
Value w12391(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75404 = c[0]; 
(void)({ const Value t170187 = E2_75404; ({ const Value t170188[] = {TX(8488), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t170187, NM(448), SITE(113166), t170188, uint32_t(5)); }); });
if (less(get(E2_75404, NM(923), SITE(113167)), Value(0.3), 1)) {
{
(void)({ const Value t170189 = get(E2_75404, NM(633), SITE(113168)); ({ const Value t170190[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t170191 = E2_75404; ({ const Value t170192[] = {G.POST_2723}; invoke(t170191, NM(173), SITE(113169), t170192, uint32_t(1)); }); }), Value(true)}; invoke(t170189, NM(82), SITE(113170), t170190, uint32_t(6)); }); });
(void)({ const Value t170193 = E2_75404; ({ const Value t170194[] = {Value(1.0), Value((-1.05)), made(SHAPE(1840), {TX(920), Value(1.0), Value(0.0)})}; invoke(t170193, NM(909), SITE(113171), t170194, uint32_t(3)); }); });
}
}
return undefined;
}
// balconies 89247
Value w12427(const Call& c) { (void)c;     Value sd_75495 = c[0]; Value w_75496 = c[1]; Value h4_75497 = c[2]; 
Value l_75499 = Value(array());
{ double f3_75501 = 0.0;
for (; ({ double t170298 = f3_75501; (t170298 < Jround(((num(h4_75497) - 4.1) / 3.3))); }); (f3_75501 = (f3_75501 + 1.0))) {
if (less(f12428((20.0 + f3_75501), sd_75495), Value(0.62), 0)) {
(void)({ const Value t170299 = l_75499; ({ const Value t170300[] = {listed({Value(({ double t170301 = ((-num(w_75496)) / 2.0); (t170301 + (num(w_75496) * (0.06 + (0.3 * num(f12428((30.0 + f3_75501), sd_75495)))))); })), Value((num(w_75496) * (0.3 + (0.4 * num(f12428((40.0 + f3_75501), sd_75495)))))), Value((4.6 + (f3_75501 * 3.3)))})}; invoke(t170299, NM(2), SITE(113261), t170300, uint32_t(1)); }); });
}
} }
return l_75499;
}
// space 90565
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value y_75613 = c[0]; 
return ({ const Value t170511[] = {G.LOW7_2788, G.TOP3_2787, ({ const Value t170512[] = {y_75613, Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t170512, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t170511, uint32_t(3)); });
}
// function 93229
Value w12629(const Call& c) { Globals& G = *now_; (void)c;   const double a0_76451 = num(c.fn->held_()[0]); const double cx_76448 = num(c.fn->held_()[1]); const double cy_76449 = num(c.fn->held_()[2]); const double R3_76450 = num(c.fn->held_()[3]);  Value __76453 = c[0]; Value e_76454 = c[1]; 
double a2_76455 = (a0_76451 + ((num(e_76454) * G.TAU52_2888) / 6.0));
return listed({listed({Value(cx_76448), Value(cy_76449)}), listed({Value((cx_76448 + (std::cos(a2_76455) * R3_76450))), Value((cy_76449 + (std::sin(a2_76455) * R3_76450)))})});
}
// plate3 94056
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value K_76861 = c[0]; Value P14_76862 = c[1]; Value a2_76863 = c[2]; Value b_76864 = c[3]; Value w_76865 = c[4]; Value h4_76866 = c[5]; Value t_76867 = c[6]; Value q2_76868 = c[7]; Value t173723 = c[8]; if (t173723.undef()) t173723 = Value(object()); Value o_76869 = t173723; 
Value ink_76870 = ({ const Value t173726 = get(o_76869, NM(239), SITE(115262)); truthy(t173726) ? t173726 : (less(({ Value t173725 = ({ Value t173724 = element(q2_76868, 0.0); add(t173724, element(q2_76868, 1.0)); }); add(t173725, element(q2_76868, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_76871 = ({ const Value t173727 = get(o_76869, NM(101), SITE(115263)); !t173727.none() ? t173727 : Value(1.0); });
if (!equal(get(o_76869, NM(1184), SITE(115264)), Value(0.0))) {
(void)({ const Value t173728[] = {K_76861, P14_76862, a2_76863, b_76864, w_76865, h4_76866, q2_76868, Value(((num(({ const Value t173729 = get(o_76869, NM(1184), SITE(115265)); !t173729.none() ? t173729 : Value(1.0); })) * 0.5) * num(on13_76871)))}; call(G.halo4_2970, undefined, t173728, uint32_t(8)); });
}
(void)({ const Value t173730[] = {Value(function(w12718, "", 0, {P14_76862, a2_76863, b_76864, w_76865, h4_76866, K_76861, q2_76868, on13_76871, o_76869}, 2))}; call(G.plain_440, undefined, t173730, uint32_t(1)); });
if (!truthy(t_76867)) {
return undefined;
}
Value col_76872 = ({ const Value t173731 = K_76861; ({ const Value t173732[] = {({ const Value t173733 = K_76861; ({ const Value t173734[] = {({ const Value t173735 = get(K_76861, NM(171), SITE(115266)); ({ const Value t173736[] = {ink_76870}; invoke(t173735, NM(267), SITE(115267), t173736, uint32_t(1)); }); }), ink_76870, Value((num(({ const Value t173737[] = {K_76861}; call(G.eve3_2965, undefined, t173737, uint32_t(1)); })) * num(on13_76871)))}; invoke(t173733, NM(234), SITE(115268), t173734, uint32_t(3)); }); }), Value(0.97)}; invoke(t173731, NM(233), SITE(115269), t173732, uint32_t(2)); }); });
if (truthy(get(o_76869, NM(764), SITE(115270)))) {
{
Value n3_76873 = lengthOf(({ Arr* t173738 = array(1); spread(t173738, t_76867); Value{t173738}; }), SITE(115271)); double e_76874 = ({ double t173739 = (num(w_76865) * 0.82); Jmin(t173739, ((num(h4_76866) / num(n3_76873)) / 1.1)); });
(void)({ const Value t173740[] = {K_76861, P14_76862, t_76867, add(a2_76863, Value((num(w_76865) / 2.0))), Value(({ Value t173741 = add(b_76864, h4_76866); (num(t173741) - ((num(h4_76866) - ((num(n3_76873) * e_76874) * 1.08)) / 2.0)); })), Value(e_76874), col_76872, get(o_76869, NM(4), SITE(115272))}; call(G.down2_2964, undefined, t173740, uint32_t(8)); });
}
} else {
{
Value n3_76875 = ({ const Value t173743 = ({ Arr* t173742 = array(1); spread(t173742, t_76867); Value{t173742}; }); ({ const Value t173744[] = {Value(function(w12719, "", 2, {}, 2)), Value(0.0)}; invoke(t173743, NM(498), SITE(115273), t173744, uint32_t(2)); }); }); double e_76876 = ({ double t173745 = (num(h4_76866) * 0.74); Jmin(t173745, ((num(w_76865) * 0.92) / num(n3_76875))); });
(void)({ const Value t173746 = P14_76862; ({ const Value t173747[] = {t_76867, add(a2_76863, Value((num(w_76865) / 2.0))), Value((num(add(b_76864, Value((num(h4_76866) / 2.0)))) - (e_76876 * 0.36))), Value(e_76876), col_76872, TX(11), ({ const Value t173748 = get(o_76869, NM(4), SITE(115274)); truthy(t173748) ? t173748 : Value(700.0); })}; invoke(t173746, NM(37), SITE(115275), t173747, uint32_t(7)); }); });
}
}
return undefined;
}
// nose 97062
Value f12852(double x02_77671, double k_77672, Value P14_77646, double H6_77650, double N8_77666, Value w_77667) { 
return ({ const Value t175132 = P14_77646; ({ const Value t175133[] = {listed({listed({Value(x02_77671), Value((H6_77650 + 4.4))}), listed({Value((x02_77671 + ((k_77672 * N8_77666) * 0.5))), Value((H6_77650 + 4.3)), Value((x02_77671 + ((k_77672 * N8_77666) * 0.8))), Value((H6_77650 + 2.4))}), listed({Value((x02_77671 + (k_77672 * N8_77666))), Value((H6_77650 + 1.6)), Value((x02_77671 + ((k_77672 * N8_77666) * 0.97))), Value((H6_77650 + 0.9))}), listed({Value(x02_77671), Value((H6_77650 + 0.9))})}), w_77667}; invoke(t175132, NM(481), SITE(115904), t175133, uint32_t(2)); }); });
}
// footbridge 97348
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value K_77879 = c[0]; Value i_77880 = c[1]; Value T4_77881 = c[2]; 
Value P14_77882 = ({ const Value t175711[] = {K_77879, T4_77881}; call(G.at6_3072, undefined, t175711, uint32_t(2)); }); Value q2_77883 = get(T4_77881, NM(240), SITE(116217)); double w_77884 = 46.0;
Value deck4_77886 = Value(array()); Value top2_77887 = Value(array()); Value l_77888 = Value(array());
{ double e_77890 = 0.0;
for (; (e_77890 <= 16.0); (e_77890 = (e_77890 + 1.0))) {
{
double u_77891 = (e_77890 / 16.0);
(void)({ const Value t175713 = deck4_77886; ({ const Value t175714[] = {listed({Value(((-w_77884) + ((2.0 * w_77884) * u_77891))), Value(f12883(u_77891, K_77879))})}; invoke(t175713, NM(2), SITE(116218), t175714, uint32_t(1)); }); });
(void)({ const Value t175715 = top2_77887; ({ const Value t175716[] = {listed({Value(((-w_77884) + ((2.0 * w_77884) * u_77891))), Value((22.0 - (11.4 * std::sin((u_77891 * M_PI)))))})}; invoke(t175715, NM(2), SITE(116219), t175716, uint32_t(1)); }); });
(void)({ const Value t175717 = l_77888; ({ const Value t175718[] = {listed({element(deck4_77886, e_77890), element(top2_77887, e_77890)})}; invoke(t175717, NM(2), SITE(116220), t175718, uint32_t(1)); }); });
}
} }
for (Walk t175719(listed({Value((-w_77884)), Value(w_77884)})); t175719.next();) { Value a2_77892 = t175719.now();
{
(void)({ const Value t175720 = P14_77882; ({ const Value t175721[] = {Value((num(a2_77892) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t175722[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_77883, undefined, t175722, uint32_t(1)); })}; invoke(t175720, NM(82), SITE(116221), t175721, uint32_t(5)); }); });
(void)({ const Value t175723 = P14_77882; ({ const Value t175724[] = {listed({listed({Value((num(a2_77892) - ((14.0 * Jsign(num(a2_77892))) * (-1.0)))), Value((-8.0))}), listed({add(a2_77892, Value(((14.0 * Jsign(num(a2_77892))) * (-0.2)))), Value(13.0)}), listed({add(a2_77892, Value((Jsign(num(a2_77892)) * 26.0))), Value(18.0)}), listed({add(a2_77892, Value((Jsign(num(a2_77892)) * 30.0))), Value((-8.0))})}), ({ const Value t175725[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_77883, undefined, t175725, uint32_t(1)); })}; invoke(t175723, NM(245), SITE(116222), t175724, uint32_t(2)); }); });
(void)({ const Value t175726[] = {K_77879, P14_77882, add(a2_77892, Value((Jsign(num(a2_77892)) * 12.0))), Value(13.0), TX(2293), Value(1.0), null, Value(12.0)}; call(G.grow2_3006, undefined, t175726, uint32_t(8)); });
(void)({ const Value t175727[] = {K_77879, P14_77882, add(a2_77892, Value((Jsign(num(a2_77892)) * 20.0))), Value(17.0), TX(2330), Value(2.0), null, Value(14.0)}; call(G.grow2_3006, undefined, t175727, uint32_t(8)); });
}
}
(void)({ const Value t175728 = P14_77882; ({ const Value t175729[] = {l_77888, get(T4_77881, NM(48), SITE(116223)), Value(0.7)}; invoke(t175728, NM(246), SITE(116224), t175729, uint32_t(3)); }); });
(void)({ const Value t175730 = P14_77882; ({ const Value t175731[] = {listed({top2_77887}), ({ const Value t175732[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_77883, undefined, t175732, uint32_t(1)); }), Value(1.4)}; invoke(t175730, NM(246), SITE(116225), t175731, uint32_t(3)); }); });
(void)({ const Value t175733 = P14_77882; ({ const Value t175734[] = {listed({deck4_77886}), ({ const Value t175735[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_77883, undefined, t175735, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_77882, NM(235), SITE(116226))))))}; invoke(t175733, NM(246), SITE(116227), t175734, uint32_t(3)); }); });
if (less(get(get(K_77879, NM(171), SITE(116228)), NM(263), SITE(116229)), Value(0.3), 1)) {
{ double e_77893 = 0.0;
for (; (e_77893 < 2.0); (e_77893 = (e_77893 + 1.0))) {
{
double u_77894 = Jmod(num(({ double t175740 = ({ double t175737 = (num(get(K_77879, NM(123), SITE(116230))) * 0.012); (t175737 + (e_77893 * 0.37)); }); add(Value(t175740), ({ const Value t175738 = T4_77881; ({ const Value t175739[] = {Value(3.0)}; invoke(t175738, NM(126), SITE(116231), t175739, uint32_t(1)); }); })); })), 1.0); double x_77895 = ((-w_77884) + ((2.0 * w_77884) * u_77894)); Value k_77896 = ({ const Value t175741 = K_77879; ({ const Value t175742[] = {({ Value t175743 = get(i_77880, NM(106), SITE(116232)); add(t175743, Value(e_77893)); })}; invoke(t175741, NM(353), SITE(116233), t175742, uint32_t(1)); }); }); double a2_77897 = Jmin(Jmin(1.0, (u_77894 * 12.0)), ((1.0 - u_77894) * 12.0));
(void)({ const Value t175744 = P14_77882; ({ const Value t175745[] = {listed({listed({listed({Value(x_77895), Value((f12883(u_77894, K_77879) + 0.4))}), listed({Value(x_77895), Value((f12883(u_77894, K_77879) + 1.6))})})}), ({ const Value t175746 = K_77879; ({ const Value t175747[] = {({ const Value t175748 = K_77879; ({ const Value t175749[] = {get(k_77896, NM(130), SITE(116234))}; invoke(t175748, NM(1474), SITE(116235), t175749, uint32_t(1)); }); }), Value(a2_77897)}; invoke(t175746, NM(233), SITE(116236), t175747, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_77882, NM(235), SITE(116237))))))}; invoke(t175744, NM(246), SITE(116238), t175745, uint32_t(3)); }); });
(void)({ const Value t175750 = P14_77882; ({ const Value t175751[] = {Value(x_77895), Value((f12883(u_77894, K_77879) + 1.9)), Value(0.2), ({ const Value t175752 = K_77879; ({ const Value t175753[] = {({ const Value t175754 = K_77879; ({ const Value t175755[] = {get(k_77896, NM(132), SITE(116239))}; invoke(t175754, NM(1474), SITE(116240), t175755, uint32_t(1)); }); }), Value(a2_77897)}; invoke(t175752, NM(233), SITE(116241), t175753, uint32_t(2)); }); }), Value(false)}; invoke(t175750, NM(231), SITE(116242), t175751, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// posts 98008
Value w12940(const Call& c) { (void)c;     Value K_78348 = c[0]; Value a2_78349 = c[1]; Value b_78350 = c[2]; Value z_78351 = c[3]; Value S37_78352 = c[4]; Value h0_78353 = c[5]; Value h1_78354 = c[6]; Value col_78355 = c[7]; Value w_78356 = c[8]; 
const Value t177133 = K_78348; needObject(t177133); Value c2_78357 = get(t177133, NM(128), SITE(116947)); Value PX_78358 = get(t177133, NM(296), SITE(116948)); Value PY_78359 = get(t177133, NM(297), SITE(116949)); Value world_78360 = get(t177133, NM(119), SITE(116950));
(void)({ const Value t177134 = c2_78357; invoke(t177134, NM(159), SITE(116951), nullptr, uint32_t(0)); });
{ Value X_78361 = Value((std::ceil((num(a2_78349) / num(S37_78352))) * num(S37_78352)));
for (; less(X_78361, b_78350, 2); (void)(X_78361 = add(X_78361, S37_78352))) {
{
Value x_78362 = ({ const Value t177136[] = {X_78361, z_78351}; call(PX_78358, undefined, t177136, uint32_t(2)); });
(void)({ const Value t177137 = c2_78357; ({ const Value t177138[] = {x_78362, ({ const Value t177139[] = {add(({ const Value t177140 = world_78360; ({ const Value t177141[] = {X_78361}; invoke(t177140, NM(40), SITE(116952), t177141, uint32_t(1)); }); }), h0_78353), z_78351}; call(PY_78359, undefined, t177139, uint32_t(2)); })}; invoke(t177137, NM(166), SITE(116953), t177138, uint32_t(2)); }); });
(void)({ const Value t177142 = c2_78357; ({ const Value t177143[] = {x_78362, ({ const Value t177144[] = {add(({ const Value t177145 = world_78360; ({ const Value t177146[] = {X_78361}; invoke(t177145, NM(40), SITE(116954), t177146, uint32_t(1)); }); }), h1_78354), z_78351}; call(PY_78359, undefined, t177144, uint32_t(2)); })}; invoke(t177142, NM(165), SITE(116955), t177143, uint32_t(2)); }); });
}
} }
(void)({ const Value t177147 = col_78355; set(c2_78357, NM(158), t177147, SITE(116956)); t177147; });
(void)({ const Value t177148 = w_78356; set(c2_78357, NM(162), t177148, SITE(116957)); t177148; });
(void)({ const Value t177149 = c2_78357; invoke(t177149, NM(163), SITE(116958), nullptr, uint32_t(0)); });
return undefined;
}
// hex5 98151
Value w12949(const Call& c) { (void)c;     Value q2_78383 = c[0]; 
return add(TX(1341), ({ const Value t177186 = ({ const Value t177184 = q2_78383; ({ const Value t177185[] = {Value(function(w12950, "", 1, {}, 2))}; invoke(t177184, NM(16), SITE(116990), t177185, uint32_t(1)); }); }); ({ const Value t177187[] = {TX(2)}; invoke(t177186, NM(17), SITE(116991), t177187, uint32_t(1)); }); }));
}
// spa 98217
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value t_78454 = c[0]; 
return Value(Jmin(1.0, ({ double t177318 = (0.06 + (0.4 * num(({ const Value t177316[] = {t_78454, Value(10.0), Value(2.0)}; call(G.bump_3128, undefined, t177316, uint32_t(3)); })))); (t177318 + (0.9 * num(({ const Value t177317[] = {t_78454, Value(19.0), Value(2.2)}; call(G.bump_3128, undefined, t177317, uint32_t(3)); })))); })));
}
// vending 98246
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K_78456 = c[0]; Value q2_78457 = c[1]; Value T4_78458 = c[2]; 
Value P14_78459 = ({ const Value t177324[] = {K_78456, T4_78458}; call(G.at7_3111, undefined, t177324, uint32_t(2)); }); double n3_78460 = (1.0 + double(i32((num(({ const Value t177325 = T4_78458; ({ const Value t177326[] = {Value(1.0)}; invoke(t177325, NM(126), SITE(117044), t177326, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_78461 = ({ const Value t177327[] = {K_78456}; call(G.near6_2238, undefined, t177327, uint32_t(1)); }); const Value t177328 = K_78456; needObject(t177328); Value L3_78462 = get(t177328, NM(171), SITE(117045));
(void)({ const Value t177329 = T4_78458; ({ const Value t177330[] = {get(T4_78458, NM(7), SITE(117046)), get(T4_78458, NM(8), SITE(117047)), Value((n3_78460 * 0.7))}; invoke(t177329, NM(315), SITE(117048), t177330, uint32_t(3)); }); });
(void)({ const Value t177331 = P14_78459; ({ const Value t177332[] = {Value((((-n3_78460) * 0.55) - 0.1)), Value(0.0), Value(((n3_78460 * 1.1) + 0.2)), Value(0.08), ({ const Value t177333[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_78461, undefined, t177333, uint32_t(1)); })}; invoke(t177331, NM(82), SITE(117049), t177332, uint32_t(5)); }); });
{ double e_78463 = 0.0;
for (; (e_78463 < n3_78460); (e_78463 = (e_78463 + 1.0))) {
(void)({ double t177336 = (((-n3_78460) * 0.55) + (e_78463 * 1.1)); f3454(K_78456, P14_78459, Value(t177336), ({ Value t177335 = get(q2_78457, NM(110), SITE(117050)); add(t177335, Value(e_78463)); }), MISSING); });
} }
(void)({ const Value t177337 = P14_78459; ({ const Value t177338[] = {Value(((n3_78460 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t177339[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_78461, undefined, t177339, uint32_t(1)); })}; invoke(t177337, NM(82), SITE(117051), t177338, uint32_t(5)); }); });
(void)({ const Value t177340 = P14_78459; ({ const Value t177341[] = {Value(((n3_78460 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t177342[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78461, undefined, t177342, uint32_t(1)); }), Value(false)}; invoke(t177340, NM(231), SITE(117052), t177341, uint32_t(5)); }); });
(void)({ const Value t177343 = P14_78459; ({ const Value t177344[] = {Value(((n3_78460 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t177345[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78461, undefined, t177345, uint32_t(1)); }), Value(false)}; invoke(t177343, NM(231), SITE(117053), t177344, uint32_t(5)); }); });
if (less(({ const Value t177346[] = {K_78456}; call(G.eve3_2965, undefined, t177346, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177347 = get(K_78456, NM(128), SITE(117054)); invoke(t177347, NM(31), SITE(117055), nullptr, uint32_t(0)); });
(void)({ const Value t177348 = get(K_78456, NM(128), SITE(117056)); ({ const Value t177349[] = {({ const Value t177350 = P14_78459; ({ const Value t177351[] = {Value(0.0)}; invoke(t177350, NM(83), SITE(117057), t177351, uint32_t(1)); }); }), ({ const Value t177352 = P14_78459; ({ const Value t177353[] = {Value((-0.05))}; invoke(t177352, NM(241), SITE(117058), t177353, uint32_t(1)); }); })}; invoke(t177348, NM(180), SITE(117059), t177349, uint32_t(2)); }); });
(void)({ const Value t177354 = get(K_78456, NM(128), SITE(117060)); ({ const Value t177355[] = {Value(1.0), Value(0.16)}; invoke(t177354, NM(155), SITE(117061), t177355, uint32_t(2)); }); });
(void)({ const Value t177356[] = {K_78456, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_78459, NM(235), SITE(117062))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t177357[] = {K_78456}; call(G.eve3_2965, undefined, t177357, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t177356, uint32_t(6)); });
(void)({ const Value t177358 = get(K_78456, NM(128), SITE(117063)); invoke(t177358, NM(38), SITE(117064), nullptr, uint32_t(0)); });
{ double e_78464 = 0.0;
for (; (e_78464 < 4.0); (e_78464 = (e_78464 + 1.0))) {
{
double a2_78465 = ({ double t177361 = ({ Value t177360 = get(K_78456, NM(123), SITE(117065)); (num(t177360) * (1.7 + (e_78464 * 0.3))); }); (t177361 + (e_78464 * 2.0)); });
(void)({ const Value t177362 = P14_78459; ({ const Value t177363[] = {Value((std::sin(a2_78465) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_78465 * 1.7) + e_78464))))), Value(0.03), ({ const Value t177364 = K_78456; ({ const Value t177365[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t177366[] = {K_78456}; call(G.eve3_2965, undefined, t177366, uint32_t(1)); }))))}; invoke(t177364, NM(233), SITE(117066), t177365, uint32_t(2)); }); }), Value(false)}; invoke(t177362, NM(231), SITE(117067), t177363, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t177367 = T4_78458; ({ const Value t177368[] = {Value(3.0)}; invoke(t177367, NM(126), SITE(117068), t177368, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t177369[] = {K_78456}; call(G.hourOf_2954, undefined, t177369, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t177370 = K_78456; ({ const Value t177371[] = {Value((num(get(q2_78457, NM(77), SITE(117069))) - 0.3)), Value((num(get(q2_78457, NM(108), SITE(117070))) - 0.3)), ({ Obj* t177372 = object(3); copyInto(t177372, ({ const Value t177373 = K_78456; ({ const Value t177374[] = {get(q2_78457, NM(110), SITE(117071))}; invoke(t177373, NM(353), SITE(117072), t177374, uint32_t(1)); }); })); t177372->put(NM(113), TX(657)); t177372->put(NM(114), Value(1.0)); Value{t177372}; })}; invoke(t177370, NM(125), SITE(117073), t177371, uint32_t(3)); }); });
}
return undefined;
}
// hasa 98474
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value K_78606 = c[0]; Value q2_78607 = c[1]; Value T4_78608 = c[2]; 
Value P14_78609 = ({ const Value t177874[] = {K_78606, T4_78608}; call(G.at7_3111, undefined, t177874, uint32_t(2)); }); Value f3_78610 = ({ const Value t177875[] = {K_78606}; call(G.near6_2238, undefined, t177875, uint32_t(1)); }); double n3_78611 = 5.0;
{ double e_78612 = 0.0;
for (; (e_78612 <= n3_78611); (e_78612 = (e_78612 + 1.0))) {
{
double a2_78613 = ((-6.0) + (e_78612 * 2.4));
(void)({ const Value t177877 = P14_78609; ({ const Value t177878[] = {listed({listed({listed({Value((a2_78613 - 0.3)), Value(0.0)}), listed({Value(a2_78613), Value(1.7)})}), listed({listed({Value((a2_78613 + 0.3)), Value(0.0)}), listed({Value(a2_78613), Value(1.7)})})}), ({ const Value t177879[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78610, undefined, t177879, uint32_t(1)); }), Value(1.2)}; invoke(t177877, NM(246), SITE(117369), t177878, uint32_t(3)); }); });
}
} }
(void)({ const Value t177880 = P14_78609; ({ const Value t177881[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t177882[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_78610, undefined, t177882, uint32_t(1)); }), Value(1.4)}; invoke(t177880, NM(246), SITE(117370), t177881, uint32_t(3)); }); });
{ double e_78614 = 0.0;
for (; (e_78614 < 30.0); (e_78614 = (e_78614 + 1.0))) {
{
double a2_78615 = ((-6.0) + (e_78614 * 0.4));
(void)({ const Value t177884 = P14_78609; ({ const Value t177885[] = {listed({listed({Value(a2_78615), Value(1.6)}), listed({Value((a2_78615 + 0.38)), Value(1.6)}), listed({Value((a2_78615 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t177886[] = {get(q2_78607, NM(110), SITE(117371)), Value(e_78614)}; call(G.hash_226, undefined, t177886, uint32_t(2)); })))))}), listed({Value((a2_78615 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t177887[] = {get(q2_78607, NM(110), SITE(117372)), Value((e_78614 + 40.0))}; call(G.hash_226, undefined, t177887, uint32_t(2)); })))))})}), ({ const Value t177888[] = {({ const Value t177889[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t177890[] = {get(q2_78607, NM(110), SITE(117373)), Value(e_78614), Value(3.0)}; call(G.hash_226, undefined, t177890, uint32_t(3)); })}; call(G.rgb7_2960, undefined, t177889, uint32_t(3)); })}; call(f3_78610, undefined, t177888, uint32_t(1)); }), Value((less(get(P14_78609, NM(235), SITE(117374)), Value(7.0), 1) && (Jmod(e_78614, 3.0) == 0.0)))}; invoke(t177884, NM(245), SITE(117375), t177885, uint32_t(3)); }); });
}
} }
return undefined;
}
// crows 98527
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value K_78653 = c[0]; Value q2_78654 = c[1]; Value T4_78655 = c[2]; 
Value P14_78656 = ({ const Value t177974[] = {K_78653, T4_78655}; call(G.at7_3111, undefined, t177974, uint32_t(2)); }); double n3_78657 = (3.0 + double(i32((num(({ const Value t177975 = T4_78655; ({ const Value t177976[] = {Value(1.0)}; invoke(t177975, NM(126), SITE(117420), t177976, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_78658 = ({ const Value t177978 = ({ const Value t177977[] = {K_78653}; call(G.near6_2238, undefined, t177977, uint32_t(1)); }); ({ const Value t177979[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t177978, undefined, t177979, uint32_t(1)); }); });
{ double e_78659 = 0.0;
for (; (e_78659 < n3_78657); (e_78659 = (e_78659 + 1.0))) {
{
Value u_78660 = ({ double t177982 = (num(get(K_78653, NM(123), SITE(117421))) * 0.13); add(Value(t177982), ({ const Value t177981[] = {get(q2_78654, NM(110), SITE(117422)), Value(e_78659)}; call(G.hash_226, undefined, t177981, uint32_t(2)); })); }); double hop2_78661 = (Jpow(Jmax(0.0, std::sin(((num(u_78660) * G.TAU53_2944) * 3.0))), 8.0) * 0.16);
(void)({ const Value t177983[] = {P14_78656, Value((((num(({ const Value t177984[] = {get(q2_78654, NM(110), SITE(117423)), Value(e_78659), Value(2.0)}; call(G.hash_226, undefined, t177984, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_78660))))), Value((less(({ const Value t177985[] = {get(q2_78654, NM(110), SITE(117424)), Value(e_78659), Value(3.0)}; call(G.hash_226, undefined, t177985, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_78658, Value(hop2_78661)}; call(G.crowBird_3126, undefined, t177983, uint32_t(5)); });
}
} }
return undefined;
}
// catsharbour 98967
Value w13042(const Call& c) { Globals& G = *now_; (void)c;     Value K_78987 = c[0]; Value q2_78988 = c[1]; Value T4_78989 = c[2]; 
(void)({ const Value t178982 = G.littles12_3131; ({ const Value t178983[] = {K_78987, q2_78988, T4_78989}; invoke(t178982, NM(3078), SITE(118038), t178983, uint32_t(3)); }); });
Value P14_78990 = ({ const Value t178984[] = {K_78987, T4_78989}; call(G.at7_3111, undefined, t178984, uint32_t(2)); }); Value f3_78991 = ({ const Value t178985[] = {K_78987}; call(G.near6_2238, undefined, t178985, uint32_t(1)); });
(void)({ const Value t178986 = P14_78990; ({ const Value t178987[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t178988[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_78991, undefined, t178988, uint32_t(1)); })}; invoke(t178986, NM(82), SITE(118039), t178987, uint32_t(5)); }); });
(void)({ const Value t178989 = P14_78990; ({ const Value t178990[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t178991[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_78991, undefined, t178991, uint32_t(1)); }), Value(1.6)}; invoke(t178989, NM(246), SITE(118040), t178990, uint32_t(3)); }); });
{ double e_78992 = 0.0;
for (; (e_78992 < 2.0); (e_78992 = (e_78992 + 1.0))) {
(void)({ const Value t178993 = K_78987; ({ const Value t178994[] = {TX(1270), ({ Value t178995 = add(get(q2_78988, NM(77), SITE(118041)), Value(2.9)); add(t178995, Value((e_78992 * 0.6))); }), get(q2_78988, NM(108), SITE(118042)), made(SHAPE(1625), {Value((-1.0)), ({ Value t178996 = listed({TX(80), TX(8622)}); element(t178996, e_78992); })})}; invoke(t178993, NM(946), SITE(118043), t178994, uint32_t(4)); }); });
} }
return undefined;
}
// bloom2 99207
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value K_79168 = c[0]; Value q2_79169 = c[1]; Value T4_79170 = c[2]; Value col_79171 = c[3]; Value a2_79172 = c[4]; Value h4_79173 = c[5]; 
Value P14_79174 = ({ const Value t179486[] = {K_79168, T4_79170}; call(G.at7_3111, undefined, t179486, uint32_t(2)); }); Value f3_79175 = ({ const Value t179487[] = {K_79168}; call(G.near6_2238, undefined, t179487, uint32_t(1)); }); double n3_79176 = 60.0; Value l_79177 = Value(array());
{ double e_79178 = 0.0;
for (; (e_79178 < n3_79176); (e_79178 = (e_79178 + 1.0))) {
{
double x_79179 = ((-10.0) + ((20.0 * num(({ double t179490 = e_79178; add(Value(t179490), ({ const Value t179489[] = {get(q2_79169, NM(110), SITE(118287)), Value(e_79178)}; call(G.hash_226, undefined, t179489, uint32_t(2)); })); }))) / n3_79176));
(void)({ const Value t179491 = l_79177; ({ const Value t179492[] = {listed({listed({Value(x_79179), Value(0.0)}), listed({Value((x_79179 + (0.05 * std::sin(({ double t179493 = (num(get(K_79168, NM(123), SITE(118288))) * 1.4); (t179493 + e_79178); }))))), Value((num(h4_79173) * (0.6 + (0.4 * num(({ const Value t179494[] = {get(q2_79169, NM(110), SITE(118289)), Value(e_79178), Value(2.0)}; call(G.hash_226, undefined, t179494, uint32_t(3)); }))))))})})}; invoke(t179491, NM(2), SITE(118290), t179492, uint32_t(1)); }); });
}
} }
(void)({ const Value t179495 = P14_79174; ({ const Value t179496[] = {l_79177, ({ const Value t179497[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_79175, undefined, t179497, uint32_t(1)); }), Value(1.0)}; invoke(t179495, NM(246), SITE(118291), t179496, uint32_t(3)); }); });
if (less(a2_79172, Value(0.05), 1)) {
{
const Value t179498 = K_79168; needObject(t179498); Value c2_79180 = get(t179498, NM(128), SITE(118292));
(void)({ const Value t179505 = ({ const Value t179499 = K_79168; ({ const Value t179500[] = {({ const Value t179501 = K_79168; ({ const Value t179502[] = {({ const Value t179503 = get(K_79168, NM(171), SITE(118293)); ({ const Value t179504[] = {col_79171}; invoke(t179503, NM(267), SITE(118294), t179504, uint32_t(1)); }); }), get(get(K_79168, NM(171), SITE(118295)), NM(78), SITE(118296)), Value(0.12)}; invoke(t179501, NM(234), SITE(118297), t179502, uint32_t(3)); }); }), a2_79172}; invoke(t179499, NM(233), SITE(118298), t179500, uint32_t(2)); }); }); set(c2_79180, NM(25), t179505, SITE(118299)); t179505; });
(void)({ const Value t179506 = c2_79180; invoke(t179506, NM(159), SITE(118300), nullptr, uint32_t(0)); });
for (Walk t179507(l_79177); t179507.next();) { const Value t179508 = listOf(t179507.now()); const Value t179509 = listOf(element(t179508, 1.0)); Value x_79181 = element(t179509, 0.0); Value y_79182 = element(t179509, 1.0);
{
double d_79183 = Jmax(0.8, (0.055 * num(get(P14_79174, NM(235), SITE(118301))))); Value v_79184 = ({ const Value t179510[] = {Value(double(i32((num(x_79181) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3019, undefined, t179510, uint32_t(2)); });
{ double e_79185 = 0.0;
for (; (e_79185 < 4.0); (e_79185 = (e_79185 + 1.0))) {
{
Value X_79186 = ({ const Value t179512 = P14_79174; ({ const Value t179513[] = {add(x_79181, Value((0.1 * ((num(({ const Value t179514[] = {add(Value((e_79185 * 3.0)), v_79184), Value(5.0)}; call(G.mod2_3019, undefined, t179514, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t179512, NM(83), SITE(118302), t179513, uint32_t(1)); }); }); Value Y_79187 = ({ const Value t179515 = P14_79174; ({ const Value t179516[] = {Value((num(y_79182) - (e_79185 * 0.07)))}; invoke(t179515, NM(241), SITE(118303), t179516, uint32_t(1)); }); });
(void)({ const Value t179517 = c2_79180; ({ const Value t179518[] = {add(X_79186, Value(d_79183)), Y_79187}; invoke(t179517, NM(166), SITE(118304), t179518, uint32_t(2)); }); });
(void)({ const Value t179519 = c2_79180; ({ const Value t179520[] = {X_79186, Y_79187, Value(d_79183), Value(0.0), Value(7.0)}; invoke(t179519, NM(175), SITE(118305), t179520, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t179521 = c2_79180; invoke(t179521, NM(161), SITE(118306), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 104256
Value w13434(const Call& c) { (void)c;   const Value K_81068 = c.fn->held_()[0];  Value a2_81123 = c[0]; 
return ({ const Value t183397 = K_81068; ({ const Value t183398[] = {a2_81123, Value(5.0), Value(3.0), Value(2.0)}; invoke(t183397, NM(3121), SITE(120463), t183398, uint32_t(4)); }); });
}
// up 104500
Value w13447(const Call& c) { (void)c;     Value X_81194 = c[0]; 
return (less(X_81194, Value(200.0), 0) ? TX(8749) : TX(2405));
}
// function 105931
Value w13555(const Call& c) { (void)c;     Value p_81702 = c[0]; Value q2_81703 = c[1]; 
return Value(({ Value t184543 = get(p_81702, NM(95), SITE(121307)); (num(t184543) - num(get(q2_81703, NM(95), SITE(121308)))); }));
}
// function 106198
Value w13620(const Call& c) { (void)c;   const Value r0_82028 = c.fn->held_()[0];  Value f3_82047 = c[0]; 
return add(f13611(f3_82047), Value(0.06));
}
// sub2 106296
Value f13638(Value p_82181, Value q2_82182) { 
return listed({Value(({ Value t185297 = element(p_82181, 0.0); (num(t185297) - num(element(q2_82182, 0.0))); })), Value(({ Value t185298 = element(p_82181, 1.0); (num(t185298) - num(element(q2_82182, 1.0))); })), Value(({ Value t185299 = element(p_82181, 2.0); (num(t185299) - num(element(q2_82182, 2.0))); }))});
}
// rib 106305
Value f13645(Value p_82196, Value q2_82197, double wd_82198, Value col_82199, Value C5_82145, Value d_82124, Value L3_82126) { Globals& G = *now_; 
Value m3_82200 = listed({Value((num(({ Value t185321 = element(p_82196, 0.0); add(t185321, element(q2_82197, 0.0)); })) / 2.0)), Value((num(({ Value t185322 = element(p_82196, 1.0); add(t185322, element(q2_82197, 1.0)); })) / 2.0)), Value((num(({ Value t185323 = element(p_82196, 2.0); add(t185323, element(q2_82197, 2.0)); })) / 2.0))}); Value n3_82201 = f13640(f13638(m3_82200, listed({element(C5_82145, 0.0), Value(({ Value t185324 = element(C5_82145, 1.0); (num(t185324) - (num(get(d_82124, NM(428), SITE(121642))) * 0.4)); })), element(C5_82145, 2.0)}))); Value t_82202 = f13640(f13639(f13638(q2_82197, p_82196), n3_82201)); double h4_82203 = (wd_82198 / 2.0);
(void)f13646(t_82202, col_82199, L3_82126, p_82196, h4_82203, q2_82197);
(void)({ Value t185326 = f13642(n3_82201, t_82202, 0.001); f13646(t185326, ({ const Value t185325[] = {col_82199, Value(0.74)}; call(G.dim7_3384, undefined, t185325, uint32_t(2)); }), L3_82126, p_82196, h4_82203, q2_82197); });
return undefined;
}
// o 106553
Value w13729(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82587 = c.fn->held_()[0]; const Value z_82589 = c.fn->held_()[1];  Value f3_82604 = c[0]; 
return ({ const Value t185786 = self; ({ const Value t185787[] = {get(Q2_82587, NM(84), SITE(121966)), f3_82604, z_82589}; invoke(t185786, NM(394), SITE(121967), t185787, uint32_t(3)); }); });
}
// constructor 108737
Value w13886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186685 = ({ const Value t186684[] = {Value((G.NS2_3471 * 9.0))}; construct(global(NM(510), SITE(122803)), t186684, uint32_t(1)); }); set(self, NM(601), t186685, SITE(122804)); t186685; });
(void)({ const Value t186687 = ({ const Value t186686[] = {Value((G.NK_3472 * 6.0))}; construct(global(NM(510), SITE(122805)), t186686, uint32_t(1)); }); set(self, NM(988), t186687, SITE(122806)); t186687; });
(void)({ const Value t186689 = ({ const Value t186688[] = {Value((G.NB_3473 * 11.0))}; construct(global(NM(510), SITE(122807)), t186688, uint32_t(1)); }); set(self, NM(799), t186689, SITE(122808)); t186689; });
(void)({ const Value t186691 = ({ const Value t186690[] = {Value((G.NB_3473 * 3.0))}; construct(global(NM(510), SITE(122809)), t186690, uint32_t(1)); }); set(self, NM(623), t186691, SITE(122810)); t186691; });
(void)({ const Value t186693 = ({ const Value t186692[] = {Value((G.NM3_3474 * 4.0))}; construct(global(NM(510), SITE(122811)), t186692, uint32_t(1)); }); set(self, NM(1302), t186693, SITE(122812)); t186693; });
(void)({ const Value t186695 = ({ const Value t186694[] = {Value((G.NM3_3474 * 2.0))}; construct(global(NM(510), SITE(122813)), t186694, uint32_t(1)); }); set(self, NM(1385), t186695, SITE(122814)); t186695; });
(void)({ const double t186696 = 0.0; set(self, NM(108), Value(t186696), SITE(122815)); t186696; });
(void)({ const double t186697 = 0.0; set(self, NM(1), Value(t186697), SITE(122816)); t186697; });
(void)({ const double t186700 = ({ const double t186699 = ({ const double t186698 = 0.0; set(self, NM(3154), Value(t186698), SITE(122817)); t186698; }); set(self, NM(3155), Value(t186699), SITE(122818)); t186699; }); set(self, NM(2552), Value(t186700), SITE(122819)); t186700; });
(void)({ const Value t186702 = ({ const Value t186701[] = {Value(12.0)}; construct(global(NM(510), SITE(122820)), t186701, uint32_t(1)); }); set(self, NM(2718), t186702, SITE(122821)); t186702; });
(void)({ const double t186703 = (-0.5); set(self, NM(273), Value(t186703), SITE(122822)); t186703; });
(void)({ const double t186704 = 0.0; set(self, NM(237), Value(t186704), SITE(122823)); t186704; });
return self;
}
// function 111334
Value w14127(const Call& c) { (void)c;   const Value X_84297 = c.fn->held_()[0];  Value q3_84324 = c[0]; 
return Value((less(X_84297, add(get(q3_84324, NM(77), SITE(124899)), Value(60.0)), 1) && less(X_84297, Value((num(get(q3_84324, NM(75), SITE(124900))) - 60.0)), 0)));
}
// function 111561
Value w14163(const Call& c) { (void)c;   const Value i_84524 = c.fn->held_()[0];  Value K_84567 = c[0]; 
(void)f820(K_84567, get(i_84524, NM(110), SITE(125818)), 0.0, undefined, undefined);
return undefined;
}
// function 111757
Value w14178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_84524 = c.fn->held_()[0]; const Value out10_84525 = c.fn->held_()[1]; const bool flip4_84643 = truthy(c.fn->held_()[2]); const Value c3_84642 = c.fn->held_()[3]; const Value p_84555 = c.fn->held_()[4]; const Value l0_84644 = c.fn->held_()[5];  Value x_84645 = c[0]; Value y_84646 = c[1]; 
if (truthy(get(i_84524, NM(151), SITE(125870)))) {
{
Value r_84647 = ({ const Value t190000 = self; ({ const Value t190001[] = {Value(({ Value t190003 = get(i_84524, NM(83), SITE(125871)); (num(t190003) - ({ Value t190002 = get(i_84524, NM(84), SITE(125872)); (num(t190002) * num(x_84645)); })); })), out10_84525}; invoke(t190000, NM(173), SITE(125873), t190001, uint32_t(2)); }); }); Value l_84648 = ({ const Value t190004[] = {r_84647, Value(({ Value t190006 = get(i_84524, NM(84), SITE(125874)); (num(t190006) * ({ double t190005 = std::fabs(num(get(i_84524, NM(394), SITE(125875)))); Jmax(t190005, num(add((less(get(i_84524, NM(84), SITE(125878)), Value(0.0), 0) ? get(r_84647, NM(1665), SITE(125876)) : get(r_84647, NM(1666), SITE(125877))), Value(12.0)))); })); }))}; call(G.bow2_3193, undefined, t190004, uint32_t(2)); });
return listed({({ Value t190007 = get(r_84647, NM(7), SITE(125879)); add(t190007, Value((num(get(r_84647, NM(128), SITE(125880))) * num(l_84648)))); }), add(Value(({ Value t190008 = get(i_84524, NM(188), SITE(125881)); (num(t190008) - num(get(out10_84525, NM(8), SITE(125882)))); })), y_84646), ({ Value t190009 = get(r_84647, NM(108), SITE(125883)); add(t190009, Value((num(get(r_84647, NM(115), SITE(125884))) * num(l_84648)))); })});
}
}
if (flip4_84643) {
(void)(x_84645 = Value(({ Value t190011 = ({ Value t190010 = get(c3_84642, NM(222), SITE(125885)); add(t190010, get(c3_84642, NM(223), SITE(125886))); }); (num(t190011) - num(x_84645)); })));
}
return listed({({ Value t190013 = get(p_84555, NM(7), SITE(125887)); add(t190013, Value(({ Value t190012 = get(p_84555, NM(128), SITE(125888)); (num(t190012) * num(add(l0_84644, x_84645))); }))); }), add(Value(({ Value t190014 = get(i_84524, NM(188), SITE(125889)); (num(t190014) - num(get(out10_84525, NM(8), SITE(125890)))); })), y_84646), ({ Value t190016 = get(p_84555, NM(108), SITE(125891)); add(t190016, Value(({ Value t190015 = get(p_84555, NM(115), SITE(125892)); (num(t190015) * num(add(l0_84644, x_84645))); }))); })});
}
// gx 112621
Value w14279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85310 = c[0]; Value x02_85311 = c[1]; Value x12_85312 = c[2]; Value stops2_85313 = c[3]; 
(void)({ const Value t191448 = self; ({ const Value t191449[] = {element(({ const Value t191450[] = {d_85310}; call(G.path3_3606, undefined, t191450, uint32_t(1)); }), 0.0), ({ const Value t191451 = get(self, NM(128), SITE(127374)); ({ const Value t191452[] = {x02_85311, Value(0.0), x12_85312, Value(0.0)}; invoke(t191451, NM(265), SITE(127375), t191452, uint32_t(4)); }); }), stops2_85313}; invoke(t191448, NM(3239), SITE(127376), t191449, uint32_t(3)); }); });
return undefined;
}
// nose 114169
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85555 = c[0]; 
Value d_85556 = ({ const Value t191843[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3628, undefined, t191843, uint32_t(5)); });
(void)({ const Value t191844[] = {P14_85555, d_85556, Value(50.0), Value(72.0)}; call(G.hole2_3653, undefined, t191844, uint32_t(4)); });
(void)({ const Value t191845[] = {P14_85555, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2532), Value(0.5)}; call(G.slats_3652, undefined, t191845, uint32_t(8)); });
(void)({ const Value t191846 = P14_85555; ({ const Value t191847[] = {d_85556, Value(1.0), TX(1423), Value(0.8)}; invoke(t191846, NM(183), SITE(127549), t191847, uint32_t(4)); }); });
(void)f4564(P14_85555, TX(180), Value(58.0), 61.0, 8.4, TX(1423), undefined);
(void)({ const Value t191848 = P14_85555; ({ const Value t191849[] = {TX(1857), ({ const Value t191850[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3628, undefined, t191850, uint32_t(5)); })}; invoke(t191848, NM(257), SITE(127550), t191849, uint32_t(2)); }); });
(void)({ const Value t191851 = P14_85555; ({ const Value t191852[] = {({ const Value t191853[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3628, undefined, t191853, uint32_t(4)); }), TX(2510)}; invoke(t191851, NM(96), SITE(127551), t191852, uint32_t(2)); }); });
return undefined;
}
// nose 114648
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85623 = c[0]; 
(void)({ Value t192276 = ({ const Value t192275[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3627, undefined, t192275, uint32_t(4)); }); f4565(P14_85623, t192276, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t192277 = P14_85623; ({ const Value t192278[] = {({ const Value t192279[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3629, undefined, t192279, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t192277, NM(1805), SITE(127679), t192278, uint32_t(4)); }); });
(void)({ const Value t192280 = P14_85623; ({ const Value t192281[] = {TX(1857), ({ const Value t192282[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3627, undefined, t192282, uint32_t(4)); })}; invoke(t192280, NM(257), SITE(127680), t192281, uint32_t(2)); }); });
Value d_85624 = ({ const Value t192283[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192283, uint32_t(7)); });
(void)({ const Value t192284[] = {P14_85623, d_85624, Value(58.0), Value(72.0)}; call(G.hole2_3653, undefined, t192284, uint32_t(4)); });
(void)({ const Value t192285[] = {P14_85623, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2549), Value(0.6)}; call(G.slats_3652, undefined, t192285, uint32_t(8)); });
(void)({ const Value t192286 = P14_85623; ({ const Value t192287[] = {d_85624, Value(1.2), TX(1423), Value(0.8)}; invoke(t192286, NM(183), SITE(127681), t192287, uint32_t(4)); }); });
(void)({ const Value t192288[] = {P14_85623, ({ const Value t192289[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192289, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3653, undefined, t192288, uint32_t(4)); });
(void)({ const Value t192290 = P14_85623; ({ const Value t192291[] = {({ const Value t192292[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3629, undefined, t192292, uint32_t(3)); }), G.RDD_3664}; invoke(t192290, NM(96), SITE(127682), t192291, uint32_t(2)); }); });
(void)({ const Value t192293 = P14_85623; ({ const Value t192294[] = {({ const Value t192295[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3629, undefined, t192295, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t192293, NM(1805), SITE(127683), t192294, uint32_t(4)); }); });
return undefined;
}
// vents2 115035
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85708 = c[0]; Value x02_85709 = c[1]; Value x12_85710 = c[2]; Value y02_85711 = c[3]; Value y12_85712 = c[4]; Value n3_85713 = c[5]; Value t192684 = c[6]; if (t192684.undef()) t192684 = TX(1424); Value col_85714 = t192684; 
Value d_85715 = ({ const Value t192685[] = {x02_85709, y02_85711, x12_85710, y12_85712, Value(1.5)}; call(G.bx_3628, undefined, t192685, uint32_t(5)); });
(void)({ const Value t192686 = P14_85708; ({ const Value t192687[] = {d_85715, TX(2510), Value(0.55)}; invoke(t192686, NM(181), SITE(127786), t192687, uint32_t(3)); }); });
{ double i_85716 = 0.0;
for (; less(Value(i_85716), n3_85713, 0); (i_85716 = (i_85716 + 1.0))) {
{
Value y_85717 = ({ const Value t192689[] = {({ const Value t192690[] = {y02_85711, y12_85712, Value(((i_85716 + 0.5) / num(n3_85713)))}; call(G.I_3626, undefined, t192690, uint32_t(3)); })}; call(G.N4_3625, undefined, t192689, uint32_t(1)); });
(void)({ const Value t192691 = P14_85708; ({ const Value t192692[] = {glue({TX(1643), add(x02_85709, Value(1.5)), TX(1), y_85717, TX(2502), Value((num(x12_85710) - 1.5)), TX(1), y_85717}), Value(1.3), col_85714, Value(0.9)}; invoke(t192691, NM(183), SITE(127787), t192692, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 115083
Value w14406(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85722 = c[0]; 
(void)({ const Value t192744 = P14_85722; ({ const Value t192745[] = {({ const Value t192746[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t192746, uint32_t(7)); }), TX(1355), Value(0.25)}; invoke(t192744, NM(181), SITE(127803), t192745, uint32_t(3)); }); });
(void)({ Value t192747 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4585(P14_85722, t192747, TX(12), made(SHAPE(2054), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t192748 = P14_85722; ({ const Value t192749[] = {TX(8905), Value(2.6), TX(1424), Value(1.0)}; invoke(t192748, NM(183), SITE(127804), t192749, uint32_t(4)); }); });
(void)({ const Value t192750[] = {P14_85722, Value(201.0), Value(104.0)}; call(G.wipe2_3645, undefined, t192750, uint32_t(3)); });
(void)({ const Value t192751 = P14_85722; ({ const Value t192752[] = {TX(8906), Value(0.7), TX(2505), Value(0.7)}; invoke(t192751, NM(183), SITE(127805), t192752, uint32_t(4)); }); });
Value d_85723 = ({ const Value t192753[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3630, undefined, t192753, uint32_t(7)); });
(void)({ const Value t192754[] = {P14_85722, d_85723, Value(96.0), Value(128.0)}; call(G.hole2_3653, undefined, t192754, uint32_t(4)); });
(void)({ const Value t192755[] = {P14_85722, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2532), Value(0.7), Value(1.4)}; call(G.slats_3652, undefined, t192755, uint32_t(9)); });
(void)({ const Value t192756 = P14_85722; ({ const Value t192757[] = {d_85723, Value(1.6), TX(1423), Value(0.8)}; invoke(t192756, NM(183), SITE(127806), t192757, uint32_t(4)); }); });
for (Walk t192758(listed({Value(82.0), Value(102.0)})); t192758.next();) { Value x_85724 = t192758.now();
{
(void)({ const Value t192759 = P14_85722; ({ const Value t192760[] = {TX(180), ({ const Value t192761[] = {Value((num(x_85724) - 8.0)), Value(98.0), add(x_85724, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3628, undefined, t192761, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t192759, NM(257), SITE(127807), t192760, uint32_t(3)); }); });
(void)({ const Value t192762 = P14_85722; ({ const Value t192763[] = {({ const Value t192764[] = {Value((num(x_85724) - 8.0)), Value(98.0), add(x_85724, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3628, undefined, t192764, uint32_t(5)); }), Value(1.2), TX(1423), Value(1.0)}; invoke(t192762, NM(1805), SITE(127808), t192763, uint32_t(4)); }); });
}
}
(void)({ const Value t192765 = P14_85722; ({ const Value t192766[] = {TX(1857), ({ const Value t192767[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3628, undefined, t192767, uint32_t(5)); })}; invoke(t192765, NM(257), SITE(127809), t192766, uint32_t(2)); }); });
(void)({ const Value t192768 = P14_85722; ({ const Value t192769[] = {({ const Value t192770[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t192770, uint32_t(5)); }), TX(2510)}; invoke(t192768, NM(96), SITE(127810), t192769, uint32_t(2)); }); });
(void)({ const Value t192771[] = {P14_85722, Value(48.0), Value(72.0), TX(1446), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6676, undefined, t192771, uint32_t(7)); });
(void)({ const Value t192772 = P14_85722; ({ const Value t192773[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t192772, NM(573), SITE(127811), t192773, uint32_t(4)); }); });
for (Walk t192774(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t192774.next();) { Value x_85725 = t192774.now();
(void)({ const Value t192775 = P14_85722; ({ const Value t192776[] = {({ const Value t192777[] = {Value((num(x_85725) - 3.0)), Value(352.0), add(x_85725, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3628, undefined, t192777, uint32_t(5)); }), TX(1426)}; invoke(t192775, NM(181), SITE(127812), t192776, uint32_t(2)); }); });
}
(void)({ const Value t192778 = P14_85722; ({ const Value t192779[] = {({ const Value t192780[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3628, undefined, t192780, uint32_t(5)); }), TX(1426)}; invoke(t192778, NM(96), SITE(127813), t192779, uint32_t(2)); }); });
return undefined;
}
// back 116540
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85945 = c[0]; 
Value l_85946 = ({ const Value t194250[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3628, undefined, t194250, uint32_t(5)); });
(void)f4588(P14_85945, 104.0, 198.0, 312.0, made(SHAPE(2057), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t194251 = P14_85945; ({ const Value t194252[] = {l_85946, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t194251, NM(181), SITE(128220), t194252, uint32_t(2)); }); });
(void)({ const Value t194253 = P14_85945; ({ const Value t194254[] = {l_85946, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t194253, NM(236), SITE(128221), t194254, uint32_t(4)); }); });
{ double x_85947 = 8.0;
for (; (x_85947 < 104.0); (void)(x_85947 = (x_85947 + 12.0))) {
(void)({ const Value t194256 = P14_85945; ({ const Value t194257[] = {glue({TX(1643), Value(x_85947), TX(8983), Value(x_85947), TX(8984)}), Value(0.8), TX(1424), Value(0.22)}; invoke(t194256, NM(1805), SITE(128222), t194257, uint32_t(4)); }); });
} }
(void)({ const Value t194258 = P14_85945; ({ const Value t194259[] = {l_85946, Value(0.9), TX(1424), Value(0.7)}; invoke(t194258, NM(183), SITE(128223), t194259, uint32_t(4)); }); });
(void)({ const Value t194260 = P14_85945; ({ const Value t194261[] = {({ const Value t194262[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3628, undefined, t194262, uint32_t(5)); }), TX(2510)}; invoke(t194260, NM(96), SITE(128224), t194261, uint32_t(2)); }); });
(void)({ const Value t194263 = P14_85945; ({ const Value t194264[] = {TX(8985), Value(3.0), TX(2549), Value(0.9)}; invoke(t194263, NM(1805), SITE(128225), t194264, uint32_t(4)); }); });
(void)f4602(P14_85945, 92.0, made(SHAPE(1127), {Value(104.0)}));
(void)({ const Value t194265[] = {P14_85945, Value(100.0), Value(312.0)}; call(G.tops_3707, undefined, t194265, uint32_t(3)); });
(void)({ const Value t194266 = P14_85945; ({ const Value t194267[] = {({ const Value t194268[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3627, undefined, t194268, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t194266, NM(96), SITE(128226), t194267, uint32_t(2)); }); });
return undefined;
}
// function 116847
Value w14539(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86007 = c.fn->held_()[0];   
(void)({ const Value t194615 = P14_86007; ({ const Value t194616[] = {({ const Value t194617[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3628, undefined, t194617, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t194615, NM(236), SITE(128342), t194616, uint32_t(4)); }); });
(void)({ const Value t194618 = P14_86007; ({ const Value t194619[] = {({ const Value t194620[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3629, undefined, t194620, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194618, NM(181), SITE(128343), t194619, uint32_t(2)); }); });
(void)({ const Value t194621 = P14_86007; ({ const Value t194622[] = {TX(9011), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t194621, NM(181), SITE(128344), t194622, uint32_t(2)); }); });
(void)({ const Value t194623 = P14_86007; ({ const Value t194624[] = {TX(9012), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t194623, NM(181), SITE(128345), t194624, uint32_t(2)); }); });
for (Walk t194625(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t194625.next();) { const Value t194626 = listOf(t194625.now()); Value y_86010 = element(t194626, 0.0); Value o_86011 = element(t194626, 1.0); Value c2_86012 = element(t194626, 2.0);
{ double i_86013 = (-4.0);
for (; (i_86013 < 5.0); (i_86013 = (i_86013 + 1.0))) {
{
Value x_86014 = add(Value((i_86013 * 34.0)), o_86011);
(void)({ const Value t194628 = P14_86007; ({ const Value t194629[] = {glue({TX(1643), Value((num(x_86014) - 24.0)), TX(1), Value((num(y_86010) - 22.0)), TX(2526), Value((num(x_86014) - 22.0)), TX(1), add(y_86010, Value(10.0)), TX(197), add(x_86014, Value(4.0)), TX(1), add(y_86010, Value(20.0)), TX(197), add(x_86014, Value(14.0)), TX(1), add(y_86010, Value(4.0)), TX(2526), add(x_86014, Value(6.0)), TX(1), add(y_86010, Value(8.0)), TX(197), add(x_86014, Value(2.0)), TX(1), Value((num(y_86010) - 2.0)), TX(197), add(x_86014, Value(22.0)), TX(1), Value((num(y_86010) - 22.0)), TX(2503)}), c2_86012}; invoke(t194628, NM(181), SITE(128346), t194629, uint32_t(2)); }); });
(void)({ const Value t194630 = P14_86007; ({ const Value t194631[] = {glue({TX(1643), Value((num(x_86014) - 23.0)), TX(1), Value((num(y_86010) - 8.0)), TX(2526), Value((num(x_86014) - 18.0)), TX(1), add(y_86010, Value(12.0)), TX(197), add(x_86014, Value(4.0)), TX(1), add(y_86010, Value(18.0)), TX(197), add(x_86014, Value(13.0)), TX(1), add(y_86010, Value(4.0))}), Value(1.8), TX(1575), Value(0.85)}; invoke(t194630, NM(183), SITE(128347), t194631, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// ustape 116927
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86029 = c[0]; Value x_86030 = c[1]; Value y02_86031 = c[2]; Value y12_86032 = c[3]; 
{ double q2_86033 = 0.0;
for (; ({ double t194685 = q2_86033; (t194685 < (num(x_86030) - 14.0)); }); (void)(q2_86033 = (q2_86033 + 30.0))) {
{
(void)({ const Value t194686 = P14_86029; ({ const Value t194687[] = {({ const Value t194688[] = {Value(({ double t194689 = q2_86033; (t194689 + (truthy(q2_86033) ? 0.0 : 1.0)); })), y02_86031, Value((q2_86033 + 15.0)), add(y02_86031, Value(5.0))}; call(G.bx_3628, undefined, t194688, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t194686, NM(96), SITE(128365), t194687, uint32_t(2)); }); });
(void)({ const Value t194690 = P14_86029; ({ const Value t194691[] = {({ const Value t194692[] = {Value((q2_86033 + 15.0)), y02_86031, Value(Jmin((q2_86033 + 30.0), num(x_86030))), add(y02_86031, Value(5.0))}; call(G.bx_3628, undefined, t194692, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t194690, NM(96), SITE(128366), t194691, uint32_t(2)); }); });
}
} }
(void)({ const Value t194693 = P14_86029; ({ const Value t194694[] = {({ const Value t194695[] = {Value((num(x_86030) - 26.0)), Value((num(y12_86032) - 5.0)), x_86030, y12_86032}; call(G.bx_3628, undefined, t194695, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194693, NM(96), SITE(128367), t194694, uint32_t(3)); }); });
(void)({ const Value t194696 = P14_86029; ({ const Value t194697[] = {({ const Value t194698[] = {Value((num(x_86030) - 5.0)), Value((num(y12_86032) - 28.0)), x_86030, Value((num(y12_86032) - 5.0))}; call(G.bx_3628, undefined, t194698, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194696, NM(96), SITE(128368), t194697, uint32_t(3)); }); });
return undefined;
}
// nose 117063
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86056 = c[0]; 
(void)({ const Value t194796 = P14_86056; ({ const Value t194797[] = {({ const Value t194798[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3629, undefined, t194798, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t194796, NM(183), SITE(128399), t194797, uint32_t(4)); }); });
(void)({ const Value t194799 = P14_86056; ({ const Value t194800[] = {({ const Value t194801[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3628, undefined, t194801, uint32_t(4)); }), TX(2510)}; invoke(t194799, NM(96), SITE(128400), t194800, uint32_t(2)); }); });
return undefined;
}
// first 118298
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86298 = c[0]; 
(void)({ const Value t196389 = P14_86298; ({ const Value t196390[] = {TX(9125), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t196389, NM(181), SITE(128931), t196390, uint32_t(3)); }); });
(void)({ const Value t196391 = P14_86298; ({ const Value t196392[] = {TX(9126), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t196391, NM(181), SITE(128932), t196392, uint32_t(3)); }); });
(void)({ const Value t196393 = P14_86298; ({ const Value t196394[] = {({ const Value t196395[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3627, undefined, t196395, uint32_t(5)); }), TX(2562)}; invoke(t196393, NM(96), SITE(128933), t196394, uint32_t(2)); }); });
(void)({ const Value t196396 = P14_86298; ({ const Value t196397[] = {({ const Value t196398[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3627, undefined, t196398, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196396, NM(1806), SITE(128934), t196397, uint32_t(4)); }); });
return undefined;
}
// function 118610
Value w14671(const Call& c) { (void)c;   const Value P14_86362 = c.fn->held_()[0];   
return f4603(P14_86362, 48.0, 60.0, 82.0);
}
// function 118914
Value w14702(const Call& c) { (void)c;     Value q2_86419 = c[0]; 
Value hard_86420 = ({ const Value t197008 = q2_86419; ({ const Value t197009[] = {TX(1396)}; invoke(t197008, NM(1059), SITE(129107), t197009, uint32_t(1)); }); }); const Value t197016 = listOf(({ const Value t197014 = ({ const Value t197012 = ({ const Value t197010 = q2_86419; ({ const Value t197011[] = {TX(1396), TX(2)}; invoke(t197010, NM(1537), SITE(129108), t197011, uint32_t(2)); }); }); ({ const Value t197013[] = {TX(1)}; invoke(t197012, NM(20), SITE(129109), t197013, uint32_t(1)); }); }); ({ const Value t197015[] = {global(NM(1043), SITE(129110))}; invoke(t197014, NM(16), SITE(129111), t197015, uint32_t(1)); }); })); Value x_86421 = element(t197016, 0.0); Value y_86422 = element(t197016, 1.0);
return made(SHAPE(2076), {x_86421, y_86422, hard_86420});
}
// function 121119
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87005 = c[0]; 
Value a2_87006 = ({ const Value t201519[] = {s2_87005}; call(G.list2_3779, undefined, t201519, uint32_t(1)); }); Value m3_87007 = ({ const Value t201520[] = {a2_87006}; call(G.flip2_3781, undefined, t201520, uint32_t(1)); });
if (equal(element(element(m3_87007, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201521 = m3_87007; invoke(t201521, NM(242), SITE(130669), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_87007, (num(lengthOf(m3_87007, SITE(130670))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t201522 = m3_87007; invoke(t201522, NM(202), SITE(130671), nullptr, uint32_t(0)); });
}
return ({ const Value t201523[] = {({ Arr* t201524 = array(2); spread(t201524, a2_87006); spread(t201524, m3_87007); Value{t201524}; }), Value(true)}; call(G.curve2_3780, undefined, t201523, uint32_t(2)); });
}
// rear 125930
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88175 = c[0]; 
(void)({ const Value t210485 = P14_88175; ({ const Value t210486[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t210485, NM(539), SITE(133903), t210486, uint32_t(3)); }); });
(void)({ const Value t210487 = P14_88175; ({ const Value t210488[] = {TX(11805), TX(1424)}; invoke(t210487, NM(181), SITE(133904), t210488, uint32_t(2)); }); });
(void)({ const Value t210489 = P14_88175; ({ const Value t210490[] = {TX(11806), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210489, NM(183), SITE(133905), t210490, uint32_t(4)); }); });
(void)({ const Value t210491 = P14_88175; ({ const Value t210492[] = {TX(11807), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t210491, NM(183), SITE(133906), t210492, uint32_t(4)); }); });
(void)({ const Value t210493[] = {P14_88175, ({ const Value t210494[] = {G.S29_3888}; call(G.hull5_3865, undefined, t210494, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2081), {Value(0.3), Value(0.45)})}; call(G.shell3_3869, undefined, t210493, uint32_t(5)); });
Value W8_88176 = ({ const Value t210495[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3865, undefined, t210495, uint32_t(1)); });
(void)({ const Value t210496 = P14_88175; ({ const Value t210497[] = {W8_88176, TX(1424)}; invoke(t210496, NM(181), SITE(133907), t210497, uint32_t(2)); }); });
(void)({ const Value t210498 = P14_88175; ({ const Value t210499[] = {W8_88176, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t210498, NM(236), SITE(133908), t210499, uint32_t(4)); }); });
for (Walk t210500(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t210500.next();) { const Value t210501 = listOf(t210500.now()); Value y_88178 = element(t210501, 0.0); Value a2_88179 = element(t210501, 1.0); Value b_88180 = element(t210501, 2.0);
{
Value d_88181 = glue({TX(1643), Value((-num(a2_88179))), TX(1), y_88178, TX(2502), a2_88179, TX(1), y_88178, TX(2502), b_88180, TX(1), add(y_88178, Value(2.9)), TX(2502), Value((-num(b_88180))), TX(1), add(y_88178, Value(2.9)), TX(2503)});
(void)({ const Value t210502 = P14_88175; ({ const Value t210503[] = {d_88181, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t210502, NM(181), SITE(133909), t210503, uint32_t(2)); }); });
(void)({ const Value t210504 = P14_88175; ({ const Value t210505[] = {d_88181, y_88178, add(y_88178, Value(2.9)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t210504, NM(236), SITE(133910), t210505, uint32_t(4)); }); });
}
}
(void)({ const Value t210506 = P14_88175; ({ const Value t210507[] = {TX(11808), Value(0.5), TX(1424), Value(0.7)}; invoke(t210506, NM(1805), SITE(133911), t210507, uint32_t(4)); }); });
(void)({ const Value t210508 = P14_88175; ({ const Value t210509[] = {W8_88176, Value(0.5), TX(2505), Value(0.7)}; invoke(t210508, NM(183), SITE(133912), t210509, uint32_t(4)); }); });
(void)({ const Value t210510 = P14_88175; ({ const Value t210511[] = {TX(11809), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210510, NM(1806), SITE(133913), t210511, uint32_t(4)); }); });
(void)({ const Value t210512 = P14_88175; ({ const Value t210513[] = {({ const Value t210514[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3865, undefined, t210514, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t210512, NM(236), SITE(133914), t210513, uint32_t(4)); }); });
(void)({ const Value t210515 = P14_88175; ({ const Value t210516[] = {TX(11810), TX(1416), Value(0.8)}; invoke(t210515, NM(181), SITE(133915), t210516, uint32_t(3)); }); });
(void)({ const Value t210517 = P14_88175; ({ const Value t210518[] = {TX(11810), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210517, NM(236), SITE(133916), t210518, uint32_t(4)); }); });
(void)({ const Value t210519 = P14_88175; ({ const Value t210520[] = {TX(11811), Value(0.4), TX(2505), Value(0.6)}; invoke(t210519, NM(183), SITE(133917), t210520, uint32_t(4)); }); });
(void)({ const Value t210521 = P14_88175; ({ const Value t210522[] = {({ const Value t210523[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3865, undefined, t210523, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.25)})})}; invoke(t210521, NM(236), SITE(133918), t210522, uint32_t(4)); }); });
(void)({ const Value t210524 = P14_88175; ({ const Value t210525[] = {TX(11812), Value(0.4), TX(2505), Value(0.5)}; invoke(t210524, NM(1805), SITE(133919), t210525, uint32_t(4)); }); });
(void)({ const Value t210526 = P14_88175; ({ const Value t210527[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t210526, NM(573), SITE(133920), t210527, uint32_t(4)); }); });
(void)({ const Value t210528 = P14_88175; ({ const Value t210529[] = {({ const Value t210530[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3867, undefined, t210530, uint32_t(5)); }), TX(1424)}; invoke(t210528, NM(181), SITE(133921), t210529, uint32_t(2)); }); });
(void)({ const Value t210531 = P14_88175; ({ const Value t210532[] = {({ const Value t210533[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3867, undefined, t210533, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(2532), Value(0.6)})})}; invoke(t210531, NM(236), SITE(133922), t210532, uint32_t(4)); }); });
Value lip_88177 = TX(11813);
(void)({ const Value t210534 = P14_88175; ({ const Value t210535[] = {lip_88177, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210534, NM(181), SITE(133923), t210535, uint32_t(2)); }); });
(void)({ const Value t210536 = P14_88175; ({ const Value t210537[] = {lip_88177, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t210536, NM(236), SITE(133924), t210537, uint32_t(4)); }); });
(void)({ const Value t210538 = P14_88175; ({ const Value t210539[] = {lip_88177, Value(0.4), TX(1424), Value(0.8)}; invoke(t210538, NM(183), SITE(133925), t210539, uint32_t(4)); }); });
(void)({ const Value t210540 = P14_88175; ({ const Value t210541[] = {({ const Value t210542[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3868, undefined, t210542, uint32_t(3)); }), TX(1424)}; invoke(t210540, NM(96), SITE(133926), t210541, uint32_t(2)); }); });
(void)({ const Value t210543 = P14_88175; ({ const Value t210544[] = {({ const Value t210545[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3868, undefined, t210545, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t210543, NM(1806), SITE(133927), t210544, uint32_t(4)); }); });
(void)({ const Value t210546 = P14_88175; ({ const Value t210547[] = {({ const Value t210548[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3868, undefined, t210548, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t210546, NM(1805), SITE(133928), t210547, uint32_t(4)); }); });
(void)({ const Value t210549 = P14_88175; ({ const Value t210550[] = {({ const Value t210551[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3868, undefined, t210551, uint32_t(3)); }), TX(1424)}; invoke(t210549, NM(96), SITE(133929), t210550, uint32_t(2)); }); });
(void)({ const Value t210552 = P14_88175; ({ const Value t210553[] = {TX(1857), TX(11814)}; invoke(t210552, NM(257), SITE(133930), t210553, uint32_t(2)); }); });
(void)({ const Value t210554 = P14_88175; ({ const Value t210555[] = {TX(46), TX(11815)}; invoke(t210554, NM(257), SITE(133931), t210555, uint32_t(2)); }); });
if (!truthy(({ const Value t210556[] = {P14_88175, TX(160)}; call(G.on2_3871, undefined, t210556, uint32_t(2)); }))) {
{
(void)({ const Value t210557 = P14_88175; ({ const Value t210558[] = {({ const Value t210559[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3867, undefined, t210559, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t210557, NM(96), SITE(133932), t210558, uint32_t(2)); }); });
(void)({ const Value t210560 = P14_88175; ({ const Value t210561[] = {({ const Value t210562[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3867, undefined, t210562, uint32_t(5)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t210560, NM(1805), SITE(133933), t210561, uint32_t(4)); }); });
}
}
(void)({ const Value t210563 = P14_88175; ({ const Value t210564[] = {TX(11816), TX(1575), Value(0.4)}; invoke(t210563, NM(96), SITE(133934), t210564, uint32_t(3)); }); });
(void)({ const Value t210565 = P14_88175; ({ const Value t210566[] = {({ const Value t210567[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3867, undefined, t210567, uint32_t(5)); }), TX(1424)}; invoke(t210565, NM(96), SITE(133935), t210566, uint32_t(2)); }); });
(void)({ const Value t210568 = P14_88175; ({ const Value t210569[] = {TX(2524), ({ const Value t210570[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3867, undefined, t210570, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t210568, NM(257), SITE(133936), t210569, uint32_t(3)); }); });
{ double i_88182 = 0.0;
for (; (i_88182 < 6.0); (i_88182 = (i_88182 + 1.0))) {
(void)({ const Value t210572 = P14_88175; ({ const Value t210573[] = {glue({TX(1643), Value((39.6 + (i_88182 * 1.8))), TX(11817), Value((39.6 + (i_88182 * 1.8))), TX(11818)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210572, NM(1805), SITE(133937), t210573, uint32_t(4)); }); });
} }
for (Walk t210574(listed({Value(64.0), Value(65.6), Value(67.2)})); t210574.next();) { Value y_88183 = t210574.now();
(void)({ const Value t210575 = P14_88175; ({ const Value t210576[] = {glue({TX(11819), y_88183, TX(11820), y_88183}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210575, NM(1805), SITE(133938), t210576, uint32_t(4)); }); });
}
(void)({ const Value t210577 = P14_88175; ({ const Value t210578[] = {TX(11821), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t210577, NM(181), SITE(133939), t210578, uint32_t(2)); }); });
(void)({ const Value t210579 = P14_88175; ({ const Value t210580[] = {TX(11821), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210579, NM(236), SITE(133940), t210580, uint32_t(4)); }); });
(void)({ const Value t210581 = P14_88175; ({ const Value t210582[] = {TX(11822), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t210581, NM(181), SITE(133941), t210582, uint32_t(2)); }); });
(void)({ const Value t210583 = P14_88175; ({ const Value t210584[] = {TX(11822), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210583, NM(236), SITE(133942), t210584, uint32_t(4)); }); });
(void)({ const Value t210585 = P14_88175; ({ const Value t210586[] = {TX(11823), Value(0.5), TX(1424), Value(0.8)}; invoke(t210585, NM(183), SITE(133943), t210586, uint32_t(4)); }); });
(void)({ const Value t210587 = P14_88175; ({ const Value t210588[] = {TX(11824), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t210587, NM(1805), SITE(133944), t210588, uint32_t(4)); }); });
(void)({ const Value t210589 = P14_88175; ({ const Value t210590[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t210589, NM(743), SITE(133945), t210590, uint32_t(3)); }); });
return undefined;
}
// rear 127372
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88576 = c[0]; 
Value D9_88577 = ({ const Value t212879[] = {G.B38_3912}; call(G.sym_3833, undefined, t212879, uint32_t(1)); });
(void)({ const Value t212880 = P14_88576; ({ const Value t212881[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212880, NM(539), SITE(134846), t212881, uint32_t(3)); }); });
(void)({ const Value t212882[] = {P14_88576, Value(106.0), Value(14.0), Value(40.0)}; call(G.under7_3839, undefined, t212882, uint32_t(4)); });
for (Walk t212883(listed({Value((-11.0)), Value(11.0)})); t212883.next();) { Value x_88584 = t212883.now();
{
(void)({ const Value t212884 = P14_88576; ({ const Value t212885[] = {({ const Value t212886[] = {x_88584, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_3836, undefined, t212886, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t212884, NM(236), SITE(134847), t212885, uint32_t(4)); }); });
}
}
(void)({ const Value t212887 = P14_88576; ({ const Value t212888[] = {D9_88577}; invoke(t212887, NM(181), SITE(134848), t212888, uint32_t(1)); }); });
(void)({ const Value t212889[] = {P14_88576, D9_88577, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3837, undefined, t212889, uint32_t(5)); });
(void)({ const Value t212890[] = {P14_88576, D9_88577, Value(62.0), Value(74.0), Value(84.0), TX(1355), Value(0.34)}; call(G.band4_3838, undefined, t212890, uint32_t(7)); });
(void)({ const Value t212891 = P14_88576; ({ const Value t212892[] = {TX(12289), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212891, NM(1806), SITE(134849), t212892, uint32_t(4)); }); });
(void)({ const Value t212893 = P14_88576; ({ const Value t212894[] = {TX(12290), Value(0.5), TX(1416), Value(0.5)}; invoke(t212893, NM(1805), SITE(134850), t212894, uint32_t(4)); }); });
(void)({ const Value t212895 = P14_88576; ({ const Value t212896[] = {TX(12291), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t212895, NM(96), SITE(134851), t212896, uint32_t(2)); }); });
(void)({ const Value t212897 = P14_88576; ({ const Value t212898[] = {TX(12292), Value(0.7), TX(1423), Value(0.95)}; invoke(t212897, NM(1805), SITE(134852), t212898, uint32_t(4)); }); });
Value K_88578 = TX(12293);
(void)({ const Value t212899 = P14_88576; ({ const Value t212900[] = {({ const Value t212901[] = {K_88578}; call(G.sym_3833, undefined, t212901, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212899, NM(236), SITE(134853), t212900, uint32_t(4)); }); });
(void)({ const Value t212902 = P14_88576; ({ const Value t212903[] = {({ const Value t212904[] = {K_88578}; call(G.sym_3833, undefined, t212904, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t212902, NM(183), SITE(134854), t212903, uint32_t(4)); }); });
Value W8_88579 = ({ const Value t212905[] = {TX(12294)}; call(G.sym_3833, undefined, t212905, uint32_t(1)); }); Value V3_88580 = ({ const Value t212906[] = {TX(12295)}; call(G.sym_3833, undefined, t212906, uint32_t(1)); });
(void)({ const Value t212907[] = {P14_88576, W8_88579, V3_88580, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3840, undefined, t212907, uint32_t(6)); });
(void)({ const Value t212908 = P14_88576; ({ const Value t212909[] = {W8_88579, Value(0.9), TX(1423), Value(0.95)}; invoke(t212908, NM(183), SITE(134855), t212909, uint32_t(4)); }); });
(void)({ const Value t212910 = P14_88576; ({ const Value t212911[] = {W8_88579, Value(0.25), TX(2505), Value(0.5)}; invoke(t212910, NM(183), SITE(134856), t212911, uint32_t(4)); }); });
for (Walk t212912(listed({Value((-10.0)), Value(10.0)})); t212912.next();) { Value x_88585 = t212912.now();
(void)({ const Value t212913 = P14_88576; ({ const Value t212914[] = {({ const Value t212915[] = {x_88585, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_3836, undefined, t212915, uint32_t(5)); }), TX(1423), Value((less(x_88585, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t212913, NM(181), SITE(134857), t212914, uint32_t(3)); }); });
}
Value R3_88581 = TX(12296);
(void)({ const Value t212916 = P14_88576; ({ const Value t212917[] = {R3_88581, TX(1424)}; invoke(t212916, NM(181), SITE(134858), t212917, uint32_t(2)); }); });
(void)({ const Value t212918 = P14_88576; ({ const Value t212919[] = {R3_88581, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1446), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t212918, NM(236), SITE(134859), t212919, uint32_t(4)); }); });
(void)({ const Value t212920 = P14_88576; ({ const Value t212921[] = {R3_88581, Value(0.4), TX(2505), Value(0.7)}; invoke(t212920, NM(183), SITE(134860), t212921, uint32_t(4)); }); });
(void)({ const Value t212922 = P14_88576; ({ const Value t212923[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t212922, NM(573), SITE(134861), t212923, uint32_t(4)); }); });
(void)({ const Value t212924 = P14_88576; ({ const Value t212925[] = {({ const Value t212926[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_3836, undefined, t212926, uint32_t(5)); }), TX(1423)}; invoke(t212924, NM(181), SITE(134862), t212925, uint32_t(2)); }); });
(void)({ const Value t212927 = P14_88576; ({ const Value t212928[] = {TX(2524), ({ const Value t212929[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_3836, undefined, t212929, uint32_t(5)); })}; invoke(t212927, NM(257), SITE(134863), t212928, uint32_t(2)); }); });
Value L3_88582 = TX(12297);
(void)({ const Value t212930 = P14_88576; ({ const Value t212931[] = {L3_88582, TX(1423)}; invoke(t212930, NM(96), SITE(134864), t212931, uint32_t(2)); }); });
(void)({ const Value t212932 = P14_88576; ({ const Value t212933[] = {L3_88582, Value(0.4), TX(2505), Value(0.75)}; invoke(t212932, NM(1805), SITE(134865), t212933, uint32_t(4)); }); });
(void)({ const Value t212934 = P14_88576; ({ const Value t212935[] = {TX(46), TX(12298), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t212934, NM(257), SITE(134866), t212935, uint32_t(3)); }); });
(void)({ const Value t212936 = P14_88576; ({ const Value t212937[] = {TX(1857), TX(12299), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t212936, NM(257), SITE(134867), t212937, uint32_t(3)); }); });
(void)({ const Value t212938 = P14_88576; ({ const Value t212939[] = {({ const Value t212940[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3835, undefined, t212940, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t212938, NM(96), SITE(134868), t212939, uint32_t(2)); }); });
(void)({ const Value t212941 = P14_88576; ({ const Value t212942[] = {({ const Value t212943[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3835, undefined, t212943, uint32_t(3)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t212941, NM(1805), SITE(134869), t212942, uint32_t(4)); }); });
(void)({ const Value t212944 = P14_88576; ({ const Value t212945[] = {({ const Value t212946[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3835, undefined, t212946, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t212944, NM(96), SITE(134870), t212945, uint32_t(3)); }); });
{ double x_88586 = 44.0;
for (; (x_88586 < 63.0); (void)(x_88586 = (x_88586 + 1.5))) {
(void)({ const Value t212948 = P14_88576; ({ const Value t212949[] = {glue({TX(1643), Value(x_88586), TX(12300), Value(x_88586), TX(12062)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t212948, NM(1805), SITE(134871), t212949, uint32_t(4)); }); });
} }
Value U2_88583 = TX(12301);
(void)({ const Value t212950 = P14_88576; ({ const Value t212951[] = {U2_88583, TX(1423)}; invoke(t212950, NM(96), SITE(134872), t212951, uint32_t(2)); }); });
(void)({ const Value t212952 = P14_88576; ({ const Value t212953[] = {U2_88583, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.3), TX(2532), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t212952, NM(1806), SITE(134873), t212953, uint32_t(4)); }); });
(void)({ const Value t212954 = P14_88576; ({ const Value t212955[] = {U2_88583, Value(0.4), TX(2505), Value(0.7)}; invoke(t212954, NM(1805), SITE(134874), t212955, uint32_t(4)); }); });
(void)({ const Value t212956[] = {P14_88576, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3914, undefined, t212956, uint32_t(4)); });
(void)({ const Value t212957 = P14_88576; ({ const Value t212958[] = {TX(12302), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212957, NM(1806), SITE(134875), t212958, uint32_t(4)); }); });
for (Walk t212959(listed({Value((-11.0)), Value(11.0)})); t212959.next();) { Value x_88587 = t212959.now();
(void)({ const Value t212960 = P14_88576; ({ const Value t212961[] = {x_88587, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t212960, NM(743), SITE(134876), t212961, uint32_t(5)); }); });
}
return undefined;
}
// dash 127492
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88607 = c[0]; 
Value T4_88608 = TX(12337);
(void)({ const Value t213089 = P14_88607; ({ const Value t213090[] = {T4_88608, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t213089, NM(181), SITE(134930), t213090, uint32_t(2)); }); });
(void)({ const Value t213091 = P14_88607; ({ const Value t213092[] = {TX(12338), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t213091, NM(236), SITE(134931), t213092, uint32_t(4)); }); });
(void)({ const Value t213093 = P14_88607; ({ const Value t213094[] = {TX(12339), Value(0.35), TX(1424), Value(0.8)}; invoke(t213093, NM(183), SITE(134932), t213094, uint32_t(4)); }); });
(void)({ const Value t213095 = P14_88607; ({ const Value t213096[] = {TX(12340), TX(2549)}; invoke(t213095, NM(181), SITE(134933), t213096, uint32_t(2)); }); });
for (Walk t213097(listed({Value((-1.0)), Value(1.0)})); t213097.next();) { Value s2_88611 = t213097.now();
(void)({ const Value t213098 = P14_88607; ({ const Value t213099[] = {glue({TX(1643), Value((num(s2_88611) * 2.2)), TX(12341), Value((num(s2_88611) * 5.4)), TX(12342), Value((num(s2_88611) * 2.2)), TX(12343)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t213098, NM(181), SITE(134934), t213099, uint32_t(2)); }); });
}
for (Walk t213100(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t213100.next();) { const Value t213101 = listOf(t213100.now()); Value x_88612 = element(t213101, 0.0); Value y_88613 = element(t213101, 1.0); Value c2_88614 = element(t213101, 2.0);
{
(void)({ const Value t213102 = P14_88607; ({ const Value t213103[] = {({ const Value t213104[] = {x_88612, y_88613, Value(1.9)}; call(G.ell_3835, undefined, t213104, uint32_t(3)); }), TX(1424)}; invoke(t213102, NM(181), SITE(134935), t213103, uint32_t(2)); }); });
(void)({ const Value t213105 = P14_88607; ({ const Value t213106[] = {({ const Value t213107[] = {x_88612, y_88613, Value(1.6)}; call(G.ell_3835, undefined, t213107, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t213105, NM(183), SITE(134936), t213106, uint32_t(4)); }); });
(void)({ const Value t213108 = P14_88607; ({ const Value t213109[] = {({ const Value t213110[] = {x_88612, y_88613, Value(1.0)}; call(G.ell_3835, undefined, t213110, uint32_t(3)); }), c2_88614}; invoke(t213108, NM(181), SITE(134937), t213109, uint32_t(2)); }); });
}
}
Value A3_88609 = TX(12344);
(void)({ const Value t213111 = P14_88607; ({ const Value t213112[] = {A3_88609, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t213111, NM(236), SITE(134938), t213112, uint32_t(4)); }); });
{
Value c2_88615 = get(P14_88607, NM(128), SITE(134939));
(void)({ const Value t213113 = c2_88615; invoke(t213113, NM(31), SITE(134940), nullptr, uint32_t(0)); });
(void)({ const Value t213114 = c2_88615; ({ const Value t213115[] = {({ const Value t213116[] = {A3_88609}; construct(global(NM(369), SITE(134941)), t213116, uint32_t(1)); })}; invoke(t213114, NM(290), SITE(134942), t213115, uint32_t(1)); }); });
{ double y_88616 = (-36.6); double i_88617 = 0.0;
for (; (y_88616 < (-21.0)); (void)(y_88616 = (y_88616 + 0.8)), (i_88617 = (i_88617 + 1.0))) {
(void)({ const Value t213118 = P14_88607; ({ const Value t213119[] = {glue({TX(12345), Value(y_88616), TX(12346), Value(y_88616)}), Value(0.22), (truthy(Jmod(i_88617, 2.0)) ? TX(1575) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t213118, NM(183), SITE(134943), t213119, uint32_t(4)); }); });
} }
{ double x_88618 = 18.6;
for (; (x_88618 < 53.0); (void)(x_88618 = (x_88618 + 0.8))) {
(void)({ const Value t213121 = P14_88607; ({ const Value t213122[] = {glue({TX(1643), Value(x_88618), TX(12347), Value(x_88618), TX(12348)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t213121, NM(183), SITE(134944), t213122, uint32_t(4)); }); });
} }
(void)({ const Value t213123 = c2_88615; invoke(t213123, NM(38), SITE(134945), nullptr, uint32_t(0)); });
}
(void)({ const Value t213124 = P14_88607; ({ const Value t213125[] = {A3_88609, Value(0.4), TX(1424), Value(0.8)}; invoke(t213124, NM(183), SITE(134946), t213125, uint32_t(4)); }); });
(void)({ const Value t213126 = P14_88607; ({ const Value t213127[] = {({ const Value t213128[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3835, undefined, t213128, uint32_t(3)); }), TX(1424)}; invoke(t213126, NM(181), SITE(134947), t213127, uint32_t(2)); }); });
(void)({ const Value t213129 = P14_88607; ({ const Value t213130[] = {({ const Value t213131[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3835, undefined, t213131, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t213129, NM(183), SITE(134948), t213130, uint32_t(4)); }); });
(void)({ const Value t213132 = P14_88607; ({ const Value t213133[] = {({ const Value t213134[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3835, undefined, t213134, uint32_t(3)); }), TX(2549)}; invoke(t213132, NM(181), SITE(134949), t213133, uint32_t(2)); }); });
(void)({ const Value t213135 = P14_88607; ({ const Value t213136[] = {TX(12349), Value(0.9), TX(2549), Value(1.0)}; invoke(t213135, NM(183), SITE(134950), t213136, uint32_t(4)); }); });
(void)({ const Value t213137 = P14_88607; ({ const Value t213138[] = {TX(12350), Value(0.25), TX(1575), Value(0.8)}; invoke(t213137, NM(183), SITE(134951), t213138, uint32_t(4)); }); });
for (Walk t213139(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t213139.next();) { Value x_88619 = t213139.now();
{
(void)({ const Value t213140 = P14_88607; ({ const Value t213141[] = {({ const Value t213142[] = {x_88619, Value((-32.2)), Value(1.05)}; call(G.ell_3835, undefined, t213142, uint32_t(3)); }), TX(2549)}; invoke(t213140, NM(181), SITE(134952), t213141, uint32_t(2)); }); });
(void)({ const Value t213143 = P14_88607; ({ const Value t213144[] = {({ const Value t213145[] = {x_88619, Value((-32.2)), Value(1.05)}; call(G.ell_3835, undefined, t213145, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.8)}; invoke(t213143, NM(183), SITE(134953), t213144, uint32_t(4)); }); });
(void)({ const Value t213146 = P14_88607; ({ const Value t213147[] = {glue({TX(1643), Value((num(x_88619) - 0.5)), TX(12351), add(x_88619, Value(0.5)), TX(12351), add(x_88619, Value(0.9)), TX(12352), Value((num(x_88619) - 0.9)), TX(12353)}), TX(1424)}; invoke(t213146, NM(181), SITE(134954), t213147, uint32_t(2)); }); });
(void)({ const Value t213148 = P14_88607; ({ const Value t213149[] = {glue({TX(1643), Value((num(x_88619) - 0.3)), TX(12354), Value((num(x_88619) - 0.5)), TX(12355)}), Value(0.2), TX(2532), Value(0.8)}; invoke(t213148, NM(183), SITE(134955), t213149, uint32_t(4)); }); });
}
}
(void)({ const Value t213150 = P14_88607; ({ const Value t213151[] = {({ const Value t213152[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3835, undefined, t213152, uint32_t(3)); }), TX(1424)}; invoke(t213150, NM(181), SITE(134956), t213151, uint32_t(2)); }); });
(void)({ const Value t213153 = P14_88607; ({ const Value t213154[] = {({ const Value t213155[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3835, undefined, t213155, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.9)}; invoke(t213153, NM(183), SITE(134957), t213154, uint32_t(4)); }); });
(void)({ const Value t213156 = P14_88607; ({ const Value t213157[] = {({ const Value t213158[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3835, undefined, t213158, uint32_t(3)); }), TX(1424)}; invoke(t213156, NM(181), SITE(134958), t213157, uint32_t(2)); }); });
(void)({ const Value t213159 = P14_88607; ({ const Value t213160[] = {({ const Value t213161[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3835, undefined, t213161, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.9)}; invoke(t213159, NM(183), SITE(134959), t213160, uint32_t(4)); }); });
(void)({ const Value t213162 = P14_88607; ({ const Value t213163[] = {({ const Value t213164[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3835, undefined, t213164, uint32_t(3)); }), TX(2549)}; invoke(t213162, NM(181), SITE(134960), t213163, uint32_t(2)); }); });
(void)({ const Value t213165 = P14_88607; ({ const Value t213166[] = {({ const Value t213167[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3835, undefined, t213167, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.8)}; invoke(t213165, NM(183), SITE(134961), t213166, uint32_t(4)); }); });
(void)({ const Value t213168 = P14_88607; ({ const Value t213169[] = {TX(12356), Value(0.35), TX(1424), Value(0.9)}; invoke(t213168, NM(183), SITE(134962), t213169, uint32_t(4)); }); });
(void)({ const Value t213170 = P14_88607; ({ const Value t213171[] = {TX(12357), TX(1424)}; invoke(t213170, NM(181), SITE(134963), t213171, uint32_t(2)); }); });
(void)({ const Value t213172 = P14_88607; ({ const Value t213173[] = {({ const Value t213174[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3836, undefined, t213174, uint32_t(5)); }), TX(2549)}; invoke(t213172, NM(181), SITE(134964), t213173, uint32_t(2)); }); });
(void)({ const Value t213175 = P14_88607; ({ const Value t213176[] = {({ const Value t213177[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3836, undefined, t213177, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.8)}; invoke(t213175, NM(183), SITE(134965), t213176, uint32_t(4)); }); });
(void)({ const Value t213178 = P14_88607; ({ const Value t213179[] = {({ const Value t213180[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_3836, undefined, t213180, uint32_t(5)); }), TX(1424)}; invoke(t213178, NM(181), SITE(134966), t213179, uint32_t(2)); }); });
(void)({ const Value t213181 = P14_88607; ({ const Value t213182[] = {({ const Value t213183[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_3836, undefined, t213183, uint32_t(5)); }), TX(1423)}; invoke(t213181, NM(181), SITE(134967), t213182, uint32_t(2)); }); });
(void)({ const Value t213184 = P14_88607; ({ const Value t213185[] = {({ const Value t213186[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3835, undefined, t213186, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t213184, NM(181), SITE(134968), t213185, uint32_t(2)); }); });
Value G16_88610 = TX(12358);
(void)({ const Value t213187 = P14_88607; ({ const Value t213188[] = {G16_88610, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t213187, NM(236), SITE(134969), t213188, uint32_t(4)); }); });
(void)({ const Value t213189 = P14_88607; ({ const Value t213190[] = {G16_88610, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t213189, NM(183), SITE(134970), t213190, uint32_t(4)); }); });
(void)({ const Value t213191 = P14_88607; ({ const Value t213192[] = {TX(12359), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t213191, NM(181), SITE(134971), t213192, uint32_t(2)); }); });
(void)({ const Value t213193 = P14_88607; ({ const Value t213194[] = {TX(12359), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t213193, NM(236), SITE(134972), t213194, uint32_t(4)); }); });
(void)({ const Value t213195 = P14_88607; ({ const Value t213196[] = {({ const Value t213197[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3836, undefined, t213197, uint32_t(5)); }), TX(1423)}; invoke(t213195, NM(181), SITE(134973), t213196, uint32_t(2)); }); });
(void)({ const Value t213198 = P14_88607; ({ const Value t213199[] = {({ const Value t213200[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3836, undefined, t213200, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.8)}; invoke(t213198, NM(183), SITE(134974), t213199, uint32_t(4)); }); });
(void)({ const Value t213201 = P14_88607; ({ const Value t213202[] = {({ const Value t213203[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3836, undefined, t213203, uint32_t(5)); }), TX(1424)}; invoke(t213201, NM(181), SITE(134975), t213202, uint32_t(2)); }); });
(void)({ const Value t213204 = P14_88607; ({ const Value t213205[] = {({ const Value t213206[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3836, undefined, t213206, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.9)}; invoke(t213204, NM(183), SITE(134976), t213205, uint32_t(4)); }); });
(void)({ const Value t213207 = P14_88607; ({ const Value t213208[] = {({ const Value t213209[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_3836, undefined, t213209, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t213207, NM(181), SITE(134977), t213208, uint32_t(2)); }); });
for (Walk t213210(listed({Value(28.6), Value(42.2)})); t213210.next();) { Value x_88620 = t213210.now();
(void)({ const Value t213211 = P14_88607; ({ const Value t213212[] = {({ const Value t213213[] = {x_88620, Value((-48.8)), Value(1.3)}; call(G.ell_3835, undefined, t213213, uint32_t(3)); }), TX(2549)}; invoke(t213211, NM(181), SITE(134978), t213212, uint32_t(2)); }); });
}
(void)({ const Value t213214[] = {P14_88607, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3841, undefined, t213214, uint32_t(5)); });
return undefined;
}
// function 129784
Value w15149(const Call& c) { (void)c;     Value v_89153 = c[0]; 
return Value((num(v_89153) * 0.5));
}
// dash 129944
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89197 = c[0]; 
(void)({ const Value t217739 = P14_89197; ({ const Value t217740[] = {TX(13223), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t217739, NM(181), SITE(136620), t217740, uint32_t(2)); }); });
Value A3_89198 = ({ const Value t217741[] = {TX(13224)}; call(G.shut_3784, undefined, t217741, uint32_t(1)); });
(void)({ const Value t217742 = P14_89197; ({ const Value t217743[] = {A3_89198, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t217742, NM(181), SITE(136621), t217743, uint32_t(2)); }); });
(void)({ const Value t217744 = P14_89197; ({ const Value t217745[] = {A3_89198, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217744, NM(236), SITE(136622), t217745, uint32_t(4)); }); });
{ double x_89202 = (-108.0);
for (; (x_89202 < (-72.0)); (void)(x_89202 = (x_89202 + 5.0))) {
(void)({ const Value t217747 = P14_89197; ({ const Value t217748[] = {({ const Value t217749[] = {Value(x_89202), Value(((-42.6) + ((x_89202 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3786, undefined, t217749, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t217747, NM(181), SITE(136623), t217748, uint32_t(2)); }); });
} }
Value Z6_89199 = ({ const Value t217750[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_3787, undefined, t217750, uint32_t(5)); });
(void)({ const Value t217751 = P14_89197; ({ const Value t217752[] = {Z6_89199, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t217751, NM(181), SITE(136624), t217752, uint32_t(2)); }); });
(void)({ const Value t217753 = P14_89197; ({ const Value t217754[] = {Z6_89199, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t217753, NM(236), SITE(136625), t217754, uint32_t(4)); }); });
(void)({ const Value t217755 = P14_89197; ({ const Value t217756[] = {({ const Value t217757[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_3787, undefined, t217757, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217755, NM(181), SITE(136626), t217756, uint32_t(2)); }); });
for (Walk t217758(listed({Value((-90.0)), Value((-68.0))})); t217758.next();) { Value x_89203 = t217758.now();
(void)({ const Value t217759 = P14_89197; ({ const Value t217760[] = {({ const Value t217761[] = {x_89203, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_3787, undefined, t217761, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217759, NM(181), SITE(136627), t217760, uint32_t(2)); }); });
}
(void)({ const Value t217762 = P14_89197; ({ const Value t217763[] = {TX(13225), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t217762, NM(181), SITE(136628), t217763, uint32_t(2)); }); });
Value H6_89200 = ({ const Value t217764[] = {TX(13226)}; call(G.shut_3784, undefined, t217764, uint32_t(1)); });
(void)({ const Value t217765 = P14_89197; ({ const Value t217766[] = {H6_89200, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217765, NM(181), SITE(136629), t217766, uint32_t(2)); }); });
(void)({ const Value t217767 = P14_89197; ({ const Value t217768[] = {H6_89200, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t217767, NM(236), SITE(136630), t217768, uint32_t(4)); }); });
(void)({ const Value t217769 = P14_89197; ({ const Value t217770[] = {({ const Value t217771[] = {TX(13227)}; call(G.run4_3785, undefined, t217771, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217769, NM(183), SITE(136631), t217770, uint32_t(4)); }); });
Value R3_89201 = ({ const Value t217772[] = {TX(13228)}; call(G.shut_3784, undefined, t217772, uint32_t(1)); });
(void)({ const Value t217773 = P14_89197; ({ const Value t217774[] = {R3_89201, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t217773, NM(181), SITE(136632), t217774, uint32_t(2)); }); });
(void)({ const Value t217775 = P14_89197; ({ const Value t217776[] = {R3_89201, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t217775, NM(236), SITE(136633), t217776, uint32_t(4)); }); });
(void)({ const Value t217777[] = {P14_89197, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3941, undefined, t217777, uint32_t(5)); });
(void)({ const Value t217778[] = {P14_89197, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3941, undefined, t217778, uint32_t(5)); });
(void)({ const Value t217779[] = {P14_89197, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3941, undefined, t217779, uint32_t(5)); });
(void)({ const Value t217780[] = {P14_89197, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t217780, uint32_t(5)); });
(void)({ const Value t217781[] = {P14_89197, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t217781, uint32_t(5)); });
(void)({ const Value t217782[] = {P14_89197, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3941, undefined, t217782, uint32_t(5)); });
(void)({ const Value t217783 = P14_89197; ({ const Value t217784[] = {({ const Value t217785[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3786, undefined, t217785, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t217783, NM(181), SITE(136634), t217784, uint32_t(2)); }); });
(void)({ const Value t217786 = P14_89197; ({ const Value t217787[] = {({ const Value t217788[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3786, undefined, t217788, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217786, NM(236), SITE(136635), t217787, uint32_t(4)); }); });
(void)({ const Value t217789 = P14_89197; ({ const Value t217790[] = {({ const Value t217791[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3786, undefined, t217791, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217789, NM(181), SITE(136636), t217790, uint32_t(2)); }); });
(void)({ const Value t217792 = P14_89197; ({ const Value t217793[] = {({ const Value t217794[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3786, undefined, t217794, uint32_t(3)); }), TX(1424)}; invoke(t217792, NM(181), SITE(136637), t217793, uint32_t(2)); }); });
(void)({ const Value t217795 = P14_89197; ({ const Value t217796[] = {({ const Value t217797[] = {TX(13229)}; call(G.shut_3784, undefined, t217797, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t217795, NM(181), SITE(136638), t217796, uint32_t(2)); }); });
for (Walk t217798(listed({Value((-60.0)), Value((-56.4))})); t217798.next();) { Value x_89204 = t217798.now();
(void)({ const Value t217799[] = {P14_89197, x_89204, Value((-33.6))}; call(G.flick2_3942, undefined, t217799, uint32_t(3)); });
}
(void)({ const Value t217800[] = {P14_89197, Value((-24.6)), Value((-36.6))}; call(G.flick2_3942, undefined, t217800, uint32_t(3)); });
(void)({ const Value t217801[] = {P14_89197, Value((-20.6)), Value((-36.8))}; call(G.flick2_3942, undefined, t217801, uint32_t(3)); });
for (Walk t217802(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t217802.next();) { const Value t217803 = listOf(t217802.now()); Value x_89205 = element(t217803, 0.0); Value y_89206 = element(t217803, 1.0); Value w_89207 = element(t217803, 2.0);
{
(void)({ const Value t217804 = P14_89197; ({ const Value t217805[] = {({ const Value t217806[] = {Value((num(x_89205) - (num(w_89207) / 2.0))), Value((num(y_89206) - 0.6)), w_89207, Value(1.2), Value(0.2)}; call(G.box6_3787, undefined, t217806, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217804, NM(181), SITE(136639), t217805, uint32_t(2)); }); });
(void)({ const Value t217807 = P14_89197; ({ const Value t217808[] = {glue({TX(1643), Value(((num(x_89205) - (num(w_89207) / 2.0)) + 0.8)), TX(1), y_89206, TX(9242), Value((num(add(x_89205, Value((num(w_89207) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t217807, NM(183), SITE(136640), t217808, uint32_t(4)); }); });
}
}
(void)({ const Value t217809[] = {P14_89197, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3940, undefined, t217809, uint32_t(2)); });
(void)({ const Value t217810 = P14_89197; ({ const Value t217811[] = {({ const Value t217812[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3786, undefined, t217812, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t217810, NM(181), SITE(136641), t217811, uint32_t(2)); }); });
(void)({ const Value t217813 = P14_89197; ({ const Value t217814[] = {({ const Value t217815[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3786, undefined, t217815, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217813, NM(236), SITE(136642), t217814, uint32_t(4)); }); });
(void)({ const Value t217816 = P14_89197; ({ const Value t217817[] = {({ const Value t217818[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3786, undefined, t217818, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217816, NM(181), SITE(136643), t217817, uint32_t(2)); }); });
(void)({ const Value t217819 = P14_89197; ({ const Value t217820[] = {TX(13230), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t217819, NM(183), SITE(136644), t217820, uint32_t(3)); }); });
(void)({ const Value t217821 = P14_89197; ({ const Value t217822[] = {TX(13231), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t217821, NM(183), SITE(136645), t217822, uint32_t(4)); }); });
(void)({ const Value t217823 = P14_89197; ({ const Value t217824[] = {TX(13232), Value(0.5), TX(1575), Value(0.3)}; invoke(t217823, NM(183), SITE(136646), t217824, uint32_t(4)); }); });
(void)({ const Value t217825 = P14_89197; ({ const Value t217826[] = {({ const Value t217827[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3786, undefined, t217827, uint32_t(3)); }), TX(1424)}; invoke(t217825, NM(181), SITE(136647), t217826, uint32_t(2)); }); });
(void)({ const Value t217828 = P14_89197; ({ const Value t217829[] = {({ const Value t217830[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3786, undefined, t217830, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t217828, NM(236), SITE(136648), t217829, uint32_t(4)); }); });
(void)({ const Value t217831 = P14_89197; ({ const Value t217832[] = {TX(13233), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217831, NM(183), SITE(136649), t217832, uint32_t(3)); }); });
return undefined;
}
// N5 130417
Value w15173(const Call& c) { (void)c;     Value v_89320 = c[0]; 
return Value(num(({ const Value t218559 = v_89320; ({ const Value t218560[] = {Value(2.0)}; invoke(t218559, NM(174), SITE(136909), t218560, uint32_t(1)); }); })));
}
// paintSky 131635
Value w15358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90120 = c[0]; 
Value k_90121 = ({ const Value t220243 = get(self, NM(635), SITE(137734)); truthy(t220243) ? t220243 : get(self, NM(135), SITE(137735)); });
if (truthy(k_90121)) {
(void)({ const Value t220244 = k_90121; ({ const Value t220245[] = {made(SHAPE(500), {q2_90120})}; invoke(t220244, NM(2585), SITE(137736), t220245, uint32_t(1)); }); });
} else {
(void)({ const Value t220246 = get(self, NM(235), SITE(137737)); ({ const Value t220247[] = {q2_90120}; invoke(t220246, NM(3264), SITE(137738), t220247, uint32_t(1)); }); });
}
return undefined;
}
// function 131659
Value w15362(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220263; t220263 = ({ const Value t220264 = G.spare2_3993; if (t220264.none()) goto L220262; invoke(t220264, NM(3260), SITE(137755), nullptr, uint32_t(0)); }); L220262: t220263; });
(void)({ Value t220266; t220266 = ({ const Value t220267 = G.spare22_3994; if (t220267.none()) goto L220265; invoke(t220267, NM(3260), SITE(137756), nullptr, uint32_t(0)); }); L220265: t220266; });
(void)(G.spare2_3993 = (G.spare22_3994 = null));
return undefined;
}
// function 131959
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90245 = c[0]; 
return Value((!truthy(get(q2_90245, NM(122), SITE(138112))) || (!truthy(get(q2_90245, NM(523), SITE(138113))) && ({ Value t220677 = get(q2_90245, NM(1136), SITE(138114)); less(t220677, ({ const Value t220676[] = {q2_90245}; call(G.beat_4020, undefined, t220676, uint32_t(1)); }), 3); }))));
}
// far 132236
Value w15430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90458 = c[0]; Value wide4_90459 = c[1]; Value O2_90460 = c[2]; 
Value gl_90461 = get(self, NM(312), SITE(138393)); Value N8_90462 = get(get(get(self, NM(1385), SITE(138394)), NM(1668), SITE(138395)), NM(197), SITE(138396));
(void)({ const Value t221010 = gl_90461; ({ const Value t221011[] = {TX(8501), made(SHAPE(429), {Value(0.0)})}; invoke(t221010, NM(599), SITE(138397), t221011, uint32_t(2)); }); });
Box* was_90463 = box(null);

for (Walk t221012(({ const Value t221014 = ({ Arr* t221013 = array(1); spread(t221013, wide4_90459); Value{t221013}; }); ({ const Value t221015[] = {Value(function(w15432, "", 2, {}, 2))}; invoke(t221014, NM(67), SITE(138398), t221015, uint32_t(1)); }); })); t221012.next();) { Value q2_90469 = t221012.now();
{ Value n3_90470 = lengthOf(get(q2_90469, NM(440), SITE(138399)), SITE(138400));
for (; truthy(({ const double t221017 = num(n3_90470); n3_90470 = Value((t221017 - 1.0)); t221017; })); ) {
{
Value i_90471 = ({ Value t221018 = get(q2_90469, NM(440), SITE(138401)); element(t221018, n3_90470); });
if ((!truthy(({ Value t221020; t221020 = ({ const Value t221021 = i_90471; if (t221021.none()) goto L221019; get(t221021, NM(235), SITE(138402)); }); L221019: t221020; })) || !equal(get(get(i_90471, NM(235), SITE(138403)), NM(56), SITE(138404)), TX(8501)))) {
continue;
}
Value f3_90472 = ({ const Value t221022 = N8_90462; ({ const Value t221023[] = {Value(std::floor(({ Value t221024 = get(i_90471, NM(83), SITE(138405)); (num(t221024) / G.CHUNK_3381); })))}; invoke(t221022, NM(176), SITE(138406), t221023, uint32_t(1)); }); });
if (truthy(({ Value t221026; t221026 = ({ const Value t221028 = ({ const Value t221027 = f3_90472; if (t221027.none()) goto L221025; get(t221027, NM(440), SITE(138407)); }); ({ const Value t221029[] = {Value(function(w15433, "", 1, {}, 2))}; invoke(t221028, NM(55), SITE(138408), t221029, uint32_t(1)); }); }); L221025: t221026; }))) {
continue;
}
(void)f15431(q2_90469, i_90471, was_90463, gl_90461, O2_90460);
}
} }
}
for (Walk t221030(near13_90458); t221030.next();) { Value q2_90474 = t221030.now();
for (Walk t221031(get(q2_90474, NM(440), SITE(138409))); t221031.next();) { Value i_90475 = t221031.now();
if (truthy(({ const Value t221036 = ({ const Value t221035 = ({ Value t221033; t221033 = ({ const Value t221034 = i_90475; if (t221034.none()) goto L221032; get(t221034, NM(235), SITE(138410)); }); L221032: t221033; }); !truthy(t221035) ? t221035 : get(i_90475, NM(122), SITE(138411)); }); !truthy(t221036) ? t221036 : Value(equal(get(get(i_90475, NM(235), SITE(138412)), NM(56), SITE(138413)), TX(8501))); }))) {
(void)f15431(q2_90474, i_90475, was_90463, gl_90461, O2_90460);
}
}
}
(void)({ const Value t221037 = self; invoke(t221037, NM(1585), SITE(138414), nullptr, uint32_t(0)); });
return undefined;
}
// function 133409
Value w15520(const Call& c) { (void)c;   const Value f3_91138 = c.fn->held_()[0]; const Value p_91140 = c.fn->held_()[1]; Box* i_91139 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t222841 = listOf(c[0]); Value u_91141 = element(t222841, 0.0); Value v_91142 = element(t222841, 1.0); Value k_91143 = c[1]; 
return ({ const Value t222842 = f3_91138; ({ const Value t222843[] = {({ Arr* t222844 = array(3); spread(t222844, p_91140); t222844->push(u_91141); t222844->push(v_91142); Value{t222844}; }), Value((num(add(Value((num(i_91139->v) * 6.0)), k_91143)) * 5.0))}; invoke(t222842, NM(179), SITE(140033), t222843, uint32_t(2)); }); });
}
// shade 134823
Value w15650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91910 = c[0]; Value turn5_91911 = c[1]; Value sh3_91912 = c[2]; Value k_91913 = c[3]; 
Value gl_91914 = get(self, NM(312), SITE(141881)); Value g_91915 = get(gl_91914, NM(236), SITE(141882)); Value l_91916 = get(self, NM(3316), SITE(141883)); double X_91917 = (num(get(sh3_91912, NM(4), SITE(141884))) * 0.66); double Z6_91918 = (num(get(sh3_91912, NM(58), SITE(141885))) * 0.56); Value C5_91919 = listed({Value(0.02), Value(0.022), Value(0.025), k_91913});
double j_91920 = 0.0;
for (Walk t224995(G.CORN2_4121); t224995.next();) { const Value t224996 = listOf(t224995.now()); Value u_91921 = element(t224996, 0.0); Value v_91922 = element(t224996, 1.0);
for (Walk t224997(listed({Value(0.0)})); t224997.next();) { Value q2_91923 = t224997.now();
{
double x_91924 = (num(u_91921) * X_91917); double z_91925 = (num(v_91922) * Z6_91918);
(void)({ q2_91923; undefined; });
(void)({ double t225002 = ({ const double t225000 = j_91920; j_91920 = (t225000 + 1.0); t225000; }); ({ const Value t225001 = ({ Value t224999 = ({ Value t224998 = element(at14_91910, 0.0); add(t224998, Value((num(element(turn5_91911, 0.0)) * x_91924))); }); add(t224999, Value((num(element(turn5_91911, 8.0)) * z_91925))); }); put(l_91916, Value(t225002), t225001); t225001; }); });
(void)({ double t225007 = ({ const double t225005 = j_91920; j_91920 = (t225005 + 1.0); t225005; }); ({ const Value t225006 = ({ Value t225004 = ({ Value t225003 = add(element(at14_91910, 1.0), Value(0.03)); add(t225003, Value((num(element(turn5_91911, 1.0)) * x_91924))); }); add(t225004, Value((num(element(turn5_91911, 9.0)) * z_91925))); }); put(l_91916, Value(t225007), t225006); t225006; }); });
(void)({ double t225012 = ({ const double t225010 = j_91920; j_91920 = (t225010 + 1.0); t225010; }); ({ const Value t225011 = ({ Value t225009 = ({ Value t225008 = element(at14_91910, 2.0); add(t225008, Value((num(element(turn5_91911, 2.0)) * x_91924))); }); add(t225009, Value((num(element(turn5_91911, 10.0)) * z_91925))); }); put(l_91916, Value(t225012), t225011); t225011; }); });
(void)({ const Value t225014 = u_91921; put(l_91916, Value(({ const double t225013 = j_91920; j_91920 = (t225013 + 1.0); t225013; })), t225014); t225014; });
(void)({ const Value t225016 = v_91922; put(l_91916, Value(({ const double t225015 = j_91920; j_91920 = (t225015 + 1.0); t225015; })), t225016); t225016; });
for (Walk t225017(C5_91919); t225017.next();) { Value c2_91926 = t225017.now();
(void)({ const Value t225019 = c2_91926; put(l_91916, Value(({ const double t225018 = j_91920; j_91920 = (t225018 + 1.0); t225018; })), t225019); t225019; });
}
}
}
}
(void)({ const Value t225020 = g_91915; ({ const Value t225021[] = {Value(false)}; invoke(t225020, NM(1675), SITE(141886), t225021, uint32_t(1)); }); });
(void)({ const Value t225022 = gl_91914; ({ const Value t225023[] = {TX(2379)}; invoke(t225022, NM(599), SITE(141887), t225023, uint32_t(1)); }); });
(void)({ const Value t225024 = g_91915; ({ const Value t225025[] = {element(get(get(get(get(gl_91914, NM(221), SITE(141888)), NM(857), SITE(141889)), NM(853), SITE(141890)), NM(53), SITE(141891)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t225024, NM(1676), SITE(141892), t225025, uint32_t(4)); }); });
(void)({ const Value t225026 = gl_91914; ({ const Value t225027[] = {TX(2379), l_91916, Value(j_91920)}; invoke(t225026, NM(790), SITE(141893), t225027, uint32_t(3)); }); });
(void)({ const Value t225028 = gl_91914; ({ const Value t225029[] = {TX(2379), l_91916, Value(j_91920)}; invoke(t225028, NM(790), SITE(141894), t225029, uint32_t(3)); }); });
(void)({ const Value t225030 = g_91915; ({ const Value t225031[] = {Value(true)}; invoke(t225030, NM(1675), SITE(141895), t225031, uint32_t(1)); }); });
return undefined;
}
// speaker4 136309
Value w15776(const Call& c) { (void)c;     Value D9_92426 = c[0]; Value b_92427 = c[1]; Value h4_92428 = c[2]; Value r_92429 = c[3]; Value t227026 = c[4]; if (t227026.undef()) t227026 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92430 = t227026; 
(void)({ const Value t227027 = D9_92426; ({ const Value t227028[] = {({ const Value t227029 = D9_92426; ({ const Value t227030[] = {b_92427, h4_92428, r_92429}; invoke(t227029, NM(15), SITE(142905), t227030, uint32_t(3)); }); }), col_92430}; invoke(t227027, NM(181), SITE(142906), t227028, uint32_t(2)); }); });
(void)({ const Value t227031 = D9_92426; ({ const Value t227032[] = {({ const Value t227033 = D9_92426; ({ const Value t227034[] = {b_92427, h4_92428, r_92429}; invoke(t227033, NM(15), SITE(142907), t227034, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t227031, NM(47), SITE(142908), t227032, uint32_t(4)); }); });
(void)({ const Value t227035 = D9_92426; ({ const Value t227036[] = {({ const Value t227037 = D9_92426; ({ const Value t227038[] = {b_92427, h4_92428, Value((num(r_92429) * 0.72))}; invoke(t227037, NM(15), SITE(142909), t227038, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t227035, NM(47), SITE(142910), t227036, uint32_t(4)); }); });
return undefined;
}
// function 137123
Value w15854(const Call& c) { (void)c;   const Value x_92753 = c.fn->held_()[0];  Value a2_92775 = c[0]; Value b_92776 = c[1]; Value r_92777 = c[2]; Value s2_92778 = c[3]; 
(void)({ const Value t228181 = x_92753; ({ const Value t228182[] = {add(a2_92775, Value((num(r_92777) * 0.8))), add(b_92776, Value((num(s2_92778) * 0.1)))}; invoke(t228181, NM(166), SITE(143855), t228182, uint32_t(2)); }); });
(void)({ const Value t228183 = x_92753; ({ const Value t228184[] = {a2_92775, add(b_92776, Value((num(s2_92778) * 0.1))), Value((num(r_92777) * 0.8)), Value((num(s2_92778) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t228183, NM(160), SITE(143856), t228184, uint32_t(7)); }); });
return undefined;
}
// mix13 137516
Value w15878(const Call& c) { (void)c;     Value a2_92909 = c[0]; Value b_92910 = c[1]; Value f3_92911 = c[2]; 
return add(a2_92909, Value(((num(b_92910) - num(a2_92909)) * num(f3_92911))));
}
// pick 138497
Value w15962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_93175 = c[0]; Value list5_93176 = c[1]; 
Value old3_93177 = ({ const Value t229065 = element(get(self, NM(1271), SITE(144461)), name_93175); truthy(t229065) ? t229065 : ({ Value t229064 = get(self, NM(1271), SITE(144462)); ({ const Value t229063 = Value(array()); put(t229064, name_93175, t229063); t229063; }); }); });
Value w_93178 = Value(0.0);
for (Walk t229066(list5_93176); t229066.next();) { Value q2_93180 = t229066.now();
if (!truthy(({ const Value t229067 = old3_93177; ({ const Value t229068[] = {element(q2_93180, 1.0)}; invoke(t229067, NM(277), SITE(144463), t229068, uint32_t(1)); }); }))) {
(void)(w_93178 = ({ Value t229069 = w_93178; add(t229069, element(q2_93180, 0.0)); }));
}
}
if (!truthy(w_93178)) {
{
(void)({ const double t229070 = 0.0; set(old3_93177, NM(54), Value(t229070), SITE(144464)); t229070; });
return ({ const Value t229071 = self; ({ const Value t229072[] = {name_93175, list5_93176}; invoke(t229071, NM(919), SITE(144465), t229072, uint32_t(2)); }); });
}
}
double r_93179 = ({ Value t229073 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); (num(t229073) * num(w_93178)); });
for (Walk t229074(list5_93176); t229074.next();) { Value q2_93181 = t229074.now();
if (((less(element(q2_93181, 0.0), Value(0.0), 1) && !truthy(({ const Value t229075 = old3_93177; ({ const Value t229076[] = {element(q2_93181, 1.0)}; invoke(t229075, NM(277), SITE(144466), t229076, uint32_t(1)); }); }))) && ((r_93179 = ({ double t229077 = r_93179; (t229077 - num(element(q2_93181, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t229078 = old3_93177; ({ const Value t229079[] = {element(q2_93181, 1.0)}; invoke(t229078, NM(2), SITE(144467), t229079, uint32_t(1)); }); });
if (({ Value t229080 = lengthOf(old3_93177, SITE(144468)); less(t229080, Value(Jmin(2.0, (num(lengthOf(list5_93176, SITE(144469))) - 1.0))), 1); })) {
(void)({ const Value t229081 = old3_93177; invoke(t229081, NM(242), SITE(144470), nullptr, uint32_t(0)); });
}
return element(q2_93181, 1.0);
}
}
}
return element(element(list5_93176, 0.0), 1.0);
}
// function 141916
Value w16205(const Call& c) { (void)c;     Value c2_94920 = c[0]; 
return Value(equal(get(get(c2_94920, NM(1169), SITE(149275)), NM(3537), SITE(149276)), Value(4.0)));
}
// function 141916
Value w16209(const Call& c) { (void)c;     Value c2_94924 = c[0]; 
return Value(equal(get(get(c2_94924, NM(1169), SITE(149283)), NM(3537), SITE(149284)), Value(10.0)));
}
// write 141944
Value w16218(const Call& c) { (void)c;     Value k_94935 = c[0]; Value v_94936 = c[1]; 
{ try {
(void)({ const Value t234422 = global(NM(3538), SITE(149298)); ({ const Value t234423[] = {k_94935, ({ const Value t234424 = global(NM(2598), SITE(149299)); ({ const Value t234425[] = {v_94936}; invoke(t234424, NM(2599), SITE(149300), t234425, uint32_t(1)); }); })}; invoke(t234422, NM(3541), SITE(149301), t234423, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t234421) { (void)t234421; 
return Value(false);
} }
}
// function 141966
Value w16230(const Call& c) { Globals& G = *now_; (void)c;     Value p_94949 = c[0]; 
return Value(({ Value t234462 = get(p_94949, NM(49), SITE(149321)); equal(t234462, get(G.D7_4338, NM(939), SITE(149322))); }));
}
// function 143353
Value w16370(const Call& c) { (void)c;   const Value c2_95333 = c.fn->held_()[0];  Value x_95338 = c[0]; 
return Value(!equal(x_95338, get(c2_95333, NM(49), SITE(150864))));
}
// young 143370
Value w16374(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_95353 = truthy(c.fn->held_()[0]);  Value v2_95358 = c[0]; 
return Value((!shock_95353 && (({ Value t236174 = get(self, NM(122), SITE(151005)); (num(t236174) - num(get(v2_95358, NM(100), SITE(151006)))); }) < 1.6)));
}
// function 143762
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value e_95540 = c[0]; 
return Value((({ Value t236977 = ({ const Value t236974[] = {e_95540, TX(14011), TX(1908), TX(810)}; call(G.at12_4391, undefined, t236974, uint32_t(4)); }); (num(t236977) * num(({ const Value t236975 = e_95540; ({ const Value t236976[] = {Value(0.0), Value(6.0)}; invoke(t236975, NM(377), SITE(151651), t236976, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143786
Value w16481(const Call& c) { (void)c;     Value e_95562 = c[0]; 
return Value((({ Value t237143 = ({ const Value t237139 = e_95562; ({ const Value t237140[] = {TX(2047), TX(14018), TX(52)}; invoke(t237139, NM(53), SITE(151731), t237140, uint32_t(3)); }); }); (num(t237143) * num(({ const Value t237141 = e_95562; ({ const Value t237142[] = {Value((-1.0)), Value(4.0)}; invoke(t237141, NM(377), SITE(151732), t237142, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143918
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value e_95684 = c[0]; 
return Value(({ double t237997 = ({ double t237995 = ({ Value t237993 = ({ const Value t237990 = e_95684; ({ const Value t237991[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t237990, NM(395), SITE(152126), t237991, uint32_t(3)); }); }); (num(t237993) * num(({ Value t237992 = get(e_95684, NM(326), SITE(152127)); add(t237992, Value((0.5 * num(get(e_95684, NM(3664), SITE(152128)))))); }))); }); (t237995 * num(({ const Value t237994[] = {get(e_95684, NM(104), SITE(152129)), Value(14.0), Value(18.0)}; call(G.up3_4389, undefined, t237994, uint32_t(3)); }))); }); (t237997 * num(({ const Value t237996[] = {e_95684, TX(6574), TX(6573), TX(6577)}; call(G.at12_4391, undefined, t237996, uint32_t(4)); }))); }));
}
// function 143955
Value w16632(const Call& c) { (void)c;     Value e_95716 = c[0]; 
return Value(1.0);
}
// function 144029
Value w16657(const Call& c) { (void)c;     Value e_95746 = c[0]; 
return Value(({ double t238226 = ({ double t238225 = ({ double t238222 = (num(({ const Value t238218 = e_95746; ({ const Value t238219[] = {TX(205), TX(1799), TX(14005), TX(52), TX(1854)}; invoke(t238218, NM(53), SITE(152226), t238219, uint32_t(5)); }); })) * 0.35); (t238222 + (0.9 * num(({ const Value t238220 = e_95746; ({ const Value t238221[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t238220, NM(395), SITE(152227), t238221, uint32_t(3)); }); })))); }); (t238225 * num(({ const Value t238223 = e_95746; ({ const Value t238224[] = {Value((-4.0)), Value(1.0)}; invoke(t238223, NM(377), SITE(152228), t238224, uint32_t(2)); }); }))); }); (t238226 * double(less(get(e_95746, NM(182), SITE(152229)), Value(1700.0), 0))); }));
}
// function 144122
Value w16744(const Call& c) { (void)c;     Value e_95833 = c[0]; 
return Value(({ double t238821 = ({ Value t238818 = ({ Value t238814 = ({ const Value t238810 = e_95833; ({ const Value t238811[] = {TX(1854), TX(1761), TX(57)}; invoke(t238810, NM(53), SITE(152557), t238811, uint32_t(3)); }); }); add(t238814, Value((0.4 * num(({ const Value t238812 = e_95833; ({ const Value t238813[] = {TX(3334)}; invoke(t238812, NM(53), SITE(152558), t238813, uint32_t(1)); }); }))))); }); (num(t238818) * ({ double t238817 = ({ double t238816 = ({ double t238815 = (num(get(e_95833, NM(326), SITE(152559))) * 0.9); (t238815 + (num(get(e_95833, NM(3664), SITE(152560))) * 1.4)); }); (t238816 + (num(get(e_95833, NM(3663), SITE(152561))) * 1.2)); }); (t238817 + (0.12 * num(get(e_95833, NM(263), SITE(152562))))); })); }); (t238821 * num(add(({ const Value t238819 = e_95833; ({ const Value t238820[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t238819, NM(395), SITE(152563), t238820, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 144401
Value w16821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95994 = c[0]; 
return Value(!truthy(({ const Value t239645 = get(self, NM(790), SITE(153186)); ({ const Value t239646[] = {Value(function(w16822, "", 1, {g_95994}, 2))}; invoke(t239645, NM(55), SITE(153187), t239646, uint32_t(1)); }); })));
}
// function 145246
Value w16912(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96372 = c[0]; 
return Value(({ Value t241060 = get(element(get(self, NM(3707), SITE(154522)), k2_96372), NM(78), SITE(154523)); equal(t241060, get(self, NM(78), SITE(154524))); }));
}
// start 145350
Value w16930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96418 = c[0]; 
bool own8_96419 = equal(get(p_96418, NM(2093), SITE(154658)), TX(204));

if (((!own8_96419 && less(get(p_96418, NM(3609), SITE(154659)), Value(2.0), 0)) && ({ Value t241189 = lengthOf(({ const Value t241187 = get(self, NM(1358), SITE(154660)); ({ const Value t241188[] = {Value(function(w16932, "", 1, {p_96418}, 2))}; invoke(t241187, NM(52), SITE(154661), t241188, uint32_t(1)); }); }), SITE(154662)); less(t241189, Value((truthy(f16931(p_96418)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_96421 = made(SHAPE(2337), {get(p_96418, NM(135), SITE(154663)), p_96418, get(self, NM(122), SITE(154664)), ({ Value t241192 = get(self, NM(122), SITE(154665)); add(t241192, Value(({ Value t241191 = get(({ Value t241190 = get(self, NM(3577), SITE(154666)); element(t241190, get(p_96418, NM(135), SITE(154667))); }), NM(77), SITE(154668)); (num(t241191) / num(get(p_96418, NM(1590), SITE(154669)))); }))); })});
(void)({ const Value t241193 = get(self, NM(1358), SITE(154670)); ({ const Value t241194[] = {v_96421}; invoke(t241193, NM(2), SITE(154671), t241194, uint32_t(1)); }); });
(void)({ Value t241196; t241196 = ({ const Value t241197 = self; const Value t241198 = get(t241197, NM(1913), SITE(154672)); if (t241198.none()) goto L241195; ({ const Value t241199[] = {made(SHAPE(2338), {get(self, NM(122), SITE(154673)), get(p_96418, NM(135), SITE(154674)), get(p_96418, NM(903), SITE(154675)), get(p_96418, NM(2093), SITE(154676)), get(p_96418, NM(337), SITE(154677)), get(self, NM(1830), SITE(154678)), get(self, NM(197), SITE(154679)), Value(!!truthy(get(p_96418, NM(53), SITE(154680))))})}; call(t241198, t241197, t241199, uint32_t(1)); }); }); L241195: t241196; });
(void)({ const Value t241200 = self; ({ const Value t241201[] = {v_96421}; invoke(t241200, NM(2116), SITE(154681), t241201, uint32_t(1)); }); });
return v_96421;
}
// play 146068
static Sleeper g17002(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96726 = c[0]; 
(void)({ const Value t242231 = self; invoke(t242231, NM(944), SITE(155694), nullptr, uint32_t(0)); });
Value c2_96727 = get(get(self, NM(182), SITE(155695)), NM(1992), SITE(155696)); Value n3_96728 = ({ const Value t242232 = made(SHAPE(2351), {q2_96726, c2_96727}); set(self, NM(939), t242232, SITE(155697)); t242232; });
if (!equal(get(self, NM(1992), SITE(155698)), c2_96727)) {
(void)({ const Value t242233 = self; ({ const Value t242234[] = {c2_96727}; invoke(t242233, NM(449), SITE(155699), t242234, uint32_t(1)); }); });
}
{ bool t242237 = false; Value t242236; try {
Value r_96729 = (co_await Wait{({ const Value t242238[] = {({ const Value t242239[] = {add(TX(14116), get(q2_96726, NM(3755), SITE(155701))), TX(13392)}; construct(global(NM(3257), SITE(155702)), t242239, uint32_t(2)); })}; call(global(NM(1208), SITE(155700)), undefined, t242238, uint32_t(1)); })}); Value b_96730 = (co_await Wait{({ const Value t242240 = r_96729; invoke(t242240, NM(3630), SITE(155703), nullptr, uint32_t(0)); })}); Value buf2_96731 = (co_await Wait{({ const Value t242241[] = {Value(function(w17003, "", 2, {c2_96727, b_96730}, 2))}; construct(global(NM(2949), SITE(155704)), t242241, uint32_t(1)); })});
if (truthy(get(n3_96728, NM(2132), SITE(155705)))) {
co_return undefined;
}
Value a2_96732 = ({ const Value t242242 = self; invoke(t242242, NM(490), SITE(155706), nullptr, uint32_t(0)); });
if ((!equal(get(a2_96732, NM(554), SITE(155707)), q2_96726) || ({ Value t242243 = get(a2_96732, NM(53), SITE(155708)); less(t242243, Value((num(get(buf2_96731, NM(3652), SITE(155709))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_96733 = equal(get(q2_96726, NM(22), SITE(155710)), TX(512)); double from3_96734 = ((line8_96733 && ({ Value t242244 = get(a2_96732, NM(53), SITE(155712)); less(t242244, Value(G.LATE4_4443), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_96732, NM(53), SITE(155711)))));
Value s2_96735 = ({ const Value t242245 = c2_96727; invoke(t242245, NM(3648), SITE(155713), nullptr, uint32_t(0)); }); Value g_96736 = ({ const Value t242246 = c2_96727; invoke(t242246, NM(3643), SITE(155714), nullptr, uint32_t(0)); }); Value t_96737 = ({ Value t242247 = add(get(c2_96727, NM(3625), SITE(155715)), Value(0.03)); add(t242247, Value(Jmax(0.0, (-num(get(a2_96732, NM(53), SITE(155716))))))); });
(void)({ const Value t242248 = buf2_96731; set(s2_96735, NM(1662), t242248, SITE(155717)); t242248; });
(void)({ const Value t242249 = get(g_96736, NM(627), SITE(155718)); ({ const Value t242250[] = {Value(0.0), t_96737}; invoke(t242249, NM(3650), SITE(155719), t242250, uint32_t(2)); }); });
(void)({ const Value t242251 = get(g_96736, NM(627), SITE(155720)); ({ const Value t242252[] = {({ const Value t242253[] = {get(q2_96726, NM(903), SITE(155721))}; call(G.db3_4444, undefined, t242253, uint32_t(1)); }), add(t_96737, Value((truthy(from3_96734) ? 0.4 : 0.02)))}; invoke(t242251, NM(3651), SITE(155722), t242252, uint32_t(2)); }); });
(void)({ const Value t242254 = s2_96735; ({ const Value t242255[] = {g_96736}; invoke(t242254, NM(3635), SITE(155723), t242255, uint32_t(1)); }); });
(void)({ const Value t242256 = g_96736; ({ const Value t242257[] = {get(self, NM(431), SITE(155724))}; invoke(t242256, NM(3635), SITE(155725), t242257, uint32_t(1)); }); });
(void)({ const Value t242258 = s2_96735; ({ const Value t242259[] = {t_96737, Value(from3_96734)}; invoke(t242258, NM(932), SITE(155726), t242259, uint32_t(2)); }); });
(void)({ const Value t242260 = s2_96735; set(n3_96728, NM(845), t242260, SITE(155727)); t242260; });
}
 catch (Thrown& t242235) { t242237 = true; t242236 = t242235.v; } if (t242237) { 
if (equal(get(self, NM(939), SITE(155728)), n3_96728)) {
(void)({ const Value t242261 = null; set(self, NM(939), t242261, SITE(155729)); t242261; });
}
(void)({ const Value t242263 = add(({ const Value t242262 = self; invoke(t242262, NM(1999), SITE(155730), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1559), t242263, SITE(155731)); t242263; });
} }
co_return undefined;
}
Value w17002(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17002(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// G16 146096
Value f17005(Value v_96749, Value c2_96741) { 
Value g_96750 = ({ const Value t242310 = c2_96741; invoke(t242310, NM(3643), SITE(155765), nullptr, uint32_t(0)); });
(void)({ const Value t242311 = v_96749; set(get(g_96750, NM(627), SITE(155766)), NM(495), t242311, SITE(155767)); t242311; });
return g_96750;
}
// function 146458
Value w17085(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_96958 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_96976 = c[0]; 
return (equal(Value(kindOf(w_96976)), TX(1754)) ? w_96976 : (truthy(get(w_96976, NM(2687), SITE(156254))) ? ({ const Value t242961 = self; ({ const Value t242962[] = {who4_96958->v, w_96976}; invoke(t242961, NM(80), SITE(156252), t242962, uint32_t(2)); }); }) : ({ const Value t242963 = self; ({ const Value t242964[] = {who4_96958->v, w_96976}; invoke(t242963, NM(919), SITE(156253), t242964, uint32_t(2)); }); })));
}
// function 146473
Value w17089(const Call& c) { (void)c;     Value c2_96986 = c[0]; 
return get(c2_96986, NM(2532), SITE(156294));
}
// function 147777
Value w17194(const Call& c) { (void)c;     Value h4_97548 = c[0]; 
return ({ const Value t244717 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244718[] = {Value(function(w17195, "", 1, {h4_97548}, 2))}; invoke(t244717, NM(16), SITE(157730), t244718, uint32_t(1)); }); });
}
// PX 148010
Value f17233(Value X_97674, Value z_97675, Value b_97634, Value at14_97639, Value own8_97651, double f3_97648, double dz_97649) { 
return ({ Value t245215 = ({ Value t245213 = get(b_97634, NM(7), SITE(158199)); add(t245213, Value((num(get(b_97634, NM(4), SITE(158200))) * num(at14_97639)))); }); add(t245215, Value(({ double t245214 = ((num(X_97674) - num(own8_97651)) * f3_97648); (t245214 / num(add(z_97675, Value(dz_97649)))); }))); });
}
Value w17233(const Call& c) { (void)c; const Value b_97634 = c.fn->held_()[0]; const Value at14_97639 = c.fn->held_()[1]; const Value own8_97651 = c.fn->held_()[2]; const double f3_97648 = num(c.fn->held_()[3]); const double dz_97649 = num(c.fn->held_()[4]); return Value(f17233(c[0], c[1], b_97634, at14_97639, own8_97651, f3_97648, dz_97649)); }
// tone3 148416
Value f17285(Value q2_98042, Value I2_98039, Value L3_98036) { Globals& G = *now_; 
Value v_98043 = ({ const Value t245913 = I2_98039; ({ const Value t245914[] = {q2_98042}; invoke(t245913, NM(176), SITE(158743), t245914, uint32_t(1)); }); });
if (!truthy(v_98043)) {
(void)({ const Value t245915 = I2_98039; ({ const Value t245916[] = {q2_98042, (v_98043 = ({ const Value t245917[] = {({ const Value t245918[] = {({ const Value t245919 = L3_98036; ({ const Value t245920[] = {({ const Value t245921[] = {q2_98042}; call(G.hex3_1627, undefined, t245921, uint32_t(1)); })}; invoke(t245919, NM(267), SITE(158744), t245920, uint32_t(1)); }); }), get(L3_98036, NM(78), SITE(158745)), Value((0.3 * num(get(L3_98036, NM(203), SITE(158746)))))}; call(G.mixc2_1629, undefined, t245918, uint32_t(3)); })}; call(G.css2_1628, undefined, t245917, uint32_t(1)); }))}; invoke(t245915, NM(179), SITE(158747), t245916, uint32_t(2)); }); });
}
return v_98043;
}
Value w17285(const Call& c) { (void)c; const Value I2_98039 = c.fn->held_()[0]; const Value L3_98036 = c.fn->held_()[1]; return Value(f17285(c[0], I2_98039, L3_98036)); }
// function 148466
Value w17293(const Call& c) { (void)c;     Value p_98082 = c[0]; Value q2_98083 = c[1]; 
return Value(({ Value t246036 = get(p_98082, NM(108), SITE(158866)); (num(t246036) - num(get(q2_98083, NM(108), SITE(158867)))); }));
}
// function 148730
Value w17329(const Call& c) { (void)c;   const Value s2_98242 = c.fn->held_()[0];  Value q2_98273 = c[0]; 
return Value(less(get(q2_98273, NM(77), SITE(159303)), s2_98242, 2));
}
// watch 149481
Value w17382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98505 = c[0]; 
(void)({ const double t247284 = ({ const double t247283 = ({ const double t247282 = ({ const double t247281 = 0.0; set(self, NM(1096), Value(t247281), SITE(160169)); t247281; }); set(self, NM(3797), Value(t247282), SITE(160170)); t247282; }); set(self, NM(91), Value(t247283), SITE(160171)); t247283; }); set(self, NM(833), Value(t247284), SITE(160172)); t247284; });
Box* at14_98506 = box(null); Box* tap_98507 = box(Value(0.0));
(void)({ const Value t247285 = TX(203); set(get(el2_98505, NM(22), SITE(160173)), NM(3798), t247285, SITE(160174)); t247285; });
Value end_98508 = Value(function(w17383, "end", 1, {Value(reinterpret_cast<uint64_t>(at14_98506), 0), Value(reinterpret_cast<uint64_t>(tap_98507), 0), self}, 2));
Box* go4_98509 = box(null);
(void)({ const Value t247286 = el2_98505; ({ const Value t247287[] = {TX(4810), Value(function(w17384, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98509), 0), Value(reinterpret_cast<uint64_t>(at14_98506), 0), el2_98505, self}, 2))}; invoke(t247286, NM(2354), SITE(160175), t247287, uint32_t(2)); }); });
(void)({ const Value t247288 = el2_98505; ({ const Value t247289[] = {TX(4811), Value(function(w17385, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98509), 0), Value(reinterpret_cast<uint64_t>(at14_98506), 0), self}, 2))}; invoke(t247288, NM(2354), SITE(160176), t247289, uint32_t(2)); }); });
(void)({ const Value t247290 = el2_98505; ({ const Value t247291[] = {TX(4812), end_98508}; invoke(t247290, NM(2354), SITE(160177), t247291, uint32_t(2)); }); });
(void)({ const Value t247292 = el2_98505; ({ const Value t247293[] = {TX(4813), end_98508}; invoke(t247292, NM(2354), SITE(160178), t247293, uint32_t(2)); }); });
return undefined;
}
// wear 149939
Value w17428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98663 = restArgs(c, 0); 
(void)({ Arr* t247965 = array(1); spread(t247965, a2_98663); const Value t247965r = call(G.wear_74, undefined, t247965->a, uint32_t(t247965->n)); keep(t247965); t247965r; });
return undefined;
}
// step 150880
Value w17540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99087 = c[0]; Value dt_99088 = c[1]; Value t249278 = c[2]; if (t249278.undef()) t249278 = Value(object()); const Value t249279 = t249278; needObject(t249279); Value t249280 = get(t249279, NM(101), SITE(162359)); if (t249280.undef()) t249280 = Value(true); Value on13_99089 = t249280; Value t249281 = get(t249279, NM(412), SITE(162360)); if (t249281.undef()) t249281 = null; Value road6_99090 = t249281; 
(void)({ const Value t249282 = self; const Value t249284 = get(t249282, NM(830), SITE(162361)); const Value t249285 = add(t249284, dt_99088); set(t249282, NM(830), t249285, SITE(162362)); t249285; });
if ((!truthy(get(get(self, NM(739), SITE(162363)), NM(101), SITE(162364))) || !truthy(get(self, NM(1394), SITE(162365))))) {
{
(void)({ const Value t249286 = null; set(self, NM(35), t249286, SITE(162366)); t249286; });
return ({ const Value t249287 = self; ({ const Value t249288[] = {Value(0.0), Value(0.0)}; invoke(t249287, NM(2318), SITE(162367), t249288, uint32_t(2)); }); });
}
}
Value s2_99091 = Value(0.0); Value w_99092 = Value(0.0);
if (truthy(({ const Value t249289 = on13_99089; !truthy(t249289) ? t249289 : t_99087; }))) {
{
double g_99093 = Jround(num(({ const Value t249290 = get(t_99087, NM(35), SITE(162368)); truthy(t249290) ? t249290 : Value(0.0); })));
if ((((!equal(get(self, NM(35), SITE(162369)), null) && !equal(Value(g_99093), get(self, NM(35), SITE(162370)))) && !(g_99093 == 0.0)) && less(get(t_99087, NM(2322), SITE(162371)), Value(0.0), 1))) {
{
double hard_99096 = ({ Value t249297 = ({ const Value t249291[] = {Value(({ Value t249294 = ({ const Value t249292 = get(t_99087, NM(0), SITE(162372)); truthy(t249292) ? t249292 : Value(0.0); }); (num(t249294) / num(({ const Value t249293 = get(t_99087, NM(1845), SITE(162373)); truthy(t249293) ? t249293 : Value(7000.0); }))); }))}; call(G.clamp28_4562, undefined, t249291, uint32_t(1)); }); (num(t249297) * (0.4 + (0.6 * num(({ const Value t249295[] = {({ const Value t249296 = get(t_99087, NM(547), SITE(162374)); truthy(t249296) ? t249296 : Value(0.0); })}; call(G.clamp28_4562, undefined, t249295, uint32_t(1)); }))))); });
(void)({ const Value t249298 = self; ({ const Value t249299[] = {Value((55.0 + (40.0 * hard_99096))), Value((0.22 + (0.5 * hard_99096))), Value((0.15 + (0.3 * hard_99096)))}; invoke(t249298, NM(858), SITE(162375), t249299, uint32_t(3)); }); });
}
}
(void)({ const double t249300 = g_99093; set(self, NM(35), Value(t249300), SITE(162376)); t249300; });
bool go4_99094 = (equal(get(t_99087, NM(1756), SITE(162377)), Value(2.0)) && !equal(get(self, NM(1756), SITE(162378)), Value(2.0)));
(void)({ const Value t249301 = get(t_99087, NM(1756), SITE(162379)); set(self, NM(1756), t249301, SITE(162380)); t249301; });
if (go4_99094) {
(void)({ const Value t249302 = self; ({ const Value t249303[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t249302, NM(858), SITE(162381), t249303, uint32_t(3)); }); });
}
(void)({ const Value t249304 = ({ const Value t249306 = self; ({ const Value t249307[] = {t_99087, dt_99088, road6_99090}; invoke(t249306, NM(3863), SITE(162382), t249307, uint32_t(3)); }); }); const Value t249305 = listOf(t249304); s2_99091 = element(t249305, 0.0); w_99092 = element(t249305, 1.0); t249304; });
(void)({ const Value t249310 = (less(({ Value t249309 = s2_99091; add(t249309, w_99092); }), Value(0.1), 1) ? add(get(self, NM(151), SITE(162383)), dt_99088) : Value(Jmax(0.0, ({ Value t249308 = get(self, NM(151), SITE(162384)); (num(t249308) - (num(dt_99088) * 2.0)); })))); set(self, NM(151), t249310, SITE(162385)); t249310; });
double k_99095 = (1.0 - (0.45 * num(({ const Value t249311[] = {Value(((num(get(self, NM(151), SITE(162386))) - 1.5) / 3.0))}; call(G.clamp28_4562, undefined, t249311, uint32_t(1)); }))));
(void)(s2_99091 = Value((num(s2_99091) * k_99095)));
(void)(w_99092 = Value((num(w_99092) * k_99095)));
}
} else {
(void)({ const Value t249312 = null; set(self, NM(35), t249312, SITE(162387)); t249312; });
}
(void)({ const Value t249315 = ({ const Value t249313 = get(self, NM(2779), SITE(162388)); ({ const Value t249314[] = {Value(function(w17541, "", 1, {self}, 2))}; invoke(t249313, NM(52), SITE(162389), t249314, uint32_t(1)); }); }); set(self, NM(2779), t249315, SITE(162390)); t249315; });
for (Walk t249316(get(self, NM(2779), SITE(162391))); t249316.next();) { Value h4_99098 = t249316.now();
if (({ Value t249317 = get(h4_99098, NM(95), SITE(162392)); less(t249317, get(self, NM(830), SITE(162393)), 2); })) {
{
(void)(s2_99091 = Value(({ Value t249318 = s2_99091; Jmax(num(t249318), num(get(h4_99098, NM(77), SITE(162394)))); })));
(void)(w_99092 = Value(({ Value t249319 = w_99092; Jmax(num(t249319), num(get(h4_99098, NM(4), SITE(162395)))); })));
}
}
}
(void)({ const Value t249320 = self; ({ const Value t249321[] = {({ const Value t249322[] = {Value(({ Value t249323 = s2_99091; (num(t249323) * num(get(self, NM(1394), SITE(162396)))); }))}; call(G.clamp28_4562, undefined, t249322, uint32_t(1)); }), ({ const Value t249324[] = {Value(({ Value t249325 = w_99092; (num(t249325) * num(get(self, NM(1394), SITE(162397)))); }))}; call(G.clamp28_4562, undefined, t249324, uint32_t(1)); })}; invoke(t249320, NM(2318), SITE(162398), t249321, uint32_t(2)); }); });
return undefined;
}
// none 151637
Value w17584(const Call& c) { (void)c;      
return TX(14469);
}
// only 151716
Value w17609(const Call& c) { (void)c;     Value x_99170 = c[0]; 
return Value(!truthy(get(x_99170, NM(269), SITE(162468))));
}
// lines 151845
Value w17647(const Call& c) { Globals& G = *now_; (void)c;     Value x_99208 = c[0]; 
return ({ Arr* t249410 = array(13); t249410->push(listed({TX(2), TX(14730)})); t249410->push(listed({TX(14362), TX(14731), TX(13737)})); t249410->push(listed({TX(1392), TX(14732)})); t249410->push(listed({TX(2452), TX(14733), TX(14734)})); spread(t249410, (truthy(({ const Value t249411[] = {x_99208}; call(G.told2_4579, undefined, t249411, uint32_t(1)); })) ? listed({listed({TX(2452), TX(14735), TX(180)})}) : (equal(get(get(x_99208, NM(181), SITE(162515)), NM(1982), SITE(162516)), TX(2958)) ? listed({listed({TX(2452), TX(14736), TX(180)})}) : (truthy(get(get(x_99208, NM(181), SITE(162513)), NM(1982), SITE(162514))) ? listed({listed({TX(2452), TX(14737), TX(180)})}) : Value(array()))))); t249410->push(listed({TX(14362), TX(14738), TX(4532)})); spread(t249410, (truthy(get(get(x_99208, NM(181), SITE(162517)), NM(3864), SITE(162518))) ? listed({listed({TX(2), TX(14739)}), listed({TX(2452), TX(14740), TX(14741)}), listed({TX(2), TX(14742)}), listed({TX(2452), TX(14743), TX(14744)})}) : listed({listed({TX(1392), TX(14745)}), listed({TX(2), TX(14746)}), listed({TX(2452), TX(14747), TX(14744)}), listed({TX(2452), TX(14748), TX(14744)}), listed({TX(2452), TX(14749), TX(6407)}), listed({TX(2452), TX(14750), TX(6407)})}))); t249410->push(listed({TX(1392), TX(14751)})); t249410->push(listed({TX(2452), TX(14752), TX(180)})); t249410->push(listed({TX(2452), TX(14753), TX(180)})); t249410->push(listed({TX(1392), TX(14754)})); t249410->push(listed({TX(2), TX(14755)})); t249410->push(listed({TX(2452), TX(14756), TX(180)})); Value{t249410}; });
}
// tease 151889
Value w17660(const Call& c) { (void)c;      
return TX(14796);
}
// log 152034
Value w17712(const Call& c) { (void)c;     Value x_99260 = c[0]; Value k_99261 = c[1]; 
return glue({TX(14956), (equal(k_99261, TX(2957)) ? TX(14957) : TX(14958))});
}
// ask 152058
Value w17717(const Call& c) { (void)c;      
return listed({TX(14979), listed({listed({TX(2964), TX(14980), TX(14981)}), listed({TX(2963), TX(14982), TX(14983)}), listed({TX(2397), TX(14984), TX(14985)}), listed({TX(2783), TX(14986), TX(14987)})})});
}
// log 152192
Value w17745(const Call& c) { (void)c;      
return TX(15113);
}
// only 152332
Value w17788(const Call& c) { (void)c;     Value x_99349 = c[0]; 
return get(get(x_99349, NM(181), SITE(162736)), NM(2005), SITE(162737));
}
// The 152774
Value w17859(const Call& c) { Globals& G = *now_; (void)c;     Value i_99443 = c[0]; Value lent2_99444 = c[1]; 
return ({ const Value t249618 = ({ const bool t249616 = !truthy(lent2_99444); !t249616 ? Value(t249616) : ({ const Value t249615[] = {i_99443}; call(G.given_4622, undefined, t249615, uint32_t(1)); }); }); truthy(t249618) ? t249618 : add(TX(2935), ({ const Value t249617[] = {i_99443}; call(G.carName_4621, undefined, t249617, uint32_t(1)); })); });
}
// SATURDAY 152857
Value w17878(const Call& c) { (void)c;     Value w_99473 = c[0]; 
return ((Jmod(num(w_99473), 2.0) == 0.0) ? ((equal(w_99473, Value(8.0)) || equal(w_99473, Value(16.0))) ? listed({TX(528), TX(3256)}) : listed({TX(528)})) : ({ const Value t249680 = element(made(SHAPE(2457), {listed({TX(3165)}), listed({TX(3026)}), listed({TX(3165), TX(2448)}), listed({TX(3165), TX(3026)}), listed({TX(3165)}), listed({TX(3172), TX(3026)}), listed({TX(3165)}), listed({TX(3165), TX(3026), TX(2448)}), listed({TX(3165), TX(3280)}), listed({TX(3226), TX(3172)})}), w_99473); truthy(t249680) ? t249680 : listed({TX(3165)}); }));
}
// coatOf 152985
Value w17902(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99520 = c[0]; 
return ({ const Value t249745 = get(c2_99520, NM(1021), SITE(162904)); !t249745.none() ? t249745 : ({ const Value t249744[] = {Value(7.0), get(c2_99520, NM(110), SITE(162905)), get(c2_99520, NM(49), SITE(162906))}; call(G.coatFor_4693, undefined, t249744, uint32_t(3)); }); });
}
// mixPace 153019
Value w17907(const Call& c) { (void)c;     Value car3_99530 = c[0]; 
return Value((!truthy(get(car3_99530, NM(588), SITE(162925))) ? 1.0 : (!truthy(get(get(car3_99530, NM(588), SITE(162923)), NM(1215), SITE(162924))) ? 1.004 : (equal(get(get(car3_99530, NM(588), SITE(162921)), NM(135), SITE(162922)), TX(14575)) ? 0.994 : 1.002))));
}
// jobName 153239
Value w17980(const Call& c) { Globals& G = *now_; (void)c;     Value j_99667 = c[0]; 
return (equal(get(j_99667, NM(135), SITE(163115)), TX(2525)) ? glue({TX(15370), ({ const Value t250059[] = {get(j_99667, NM(110), SITE(163111))}; call(G.a_4633, undefined, t250059, uint32_t(1)); })}) : glue({TX(15371), get(j_99667, NM(85), SITE(163112)), TX(3122), ({ const Value t250060[] = {get(({ Value t250061 = G.RIVALS_4668; element(t250061, get(j_99667, NM(1757), SITE(163113))); }), NM(115), SITE(163114))}; call(G.short_4764, undefined, t250060, uint32_t(1)); })}));
}
// function 154327
Value w18174(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99979 = c.fn->held_()[0];  Value c3_100004 = c[0]; 
return ({ const Value t251258 = ({ const Value t251257 = ({ const Value t251255[] = {s2_99979, c3_100004}; call(G.fit_4783, undefined, t251255, uint32_t(2)); }); !truthy(t251257) ? t251257 : Value(equal(get(({ Value t251256 = G.CARS4_4615; element(t251256, get(c3_100004, NM(110), SITE(164014))); }), NM(56), SITE(164015)), TX(2525))); }); !truthy(t251258) ? t251258 : Value(less(get(get(c3_100004, NM(1696), SITE(164016)), NM(12), SITE(164017)), Value(20.0), 1)); });
}
// function 155693
Value w18288(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100234 = c.fn->held_()[0]; const Value refs_100238 = c.fn->held_()[1];  Value x_100252 = c[0]; 
return ({ const Value t251881[] = {get(get(x_100252, NM(554), SITE(164643)), NM(64), SITE(164644)), listed({TX(3621), get(x_100252, NM(135), SITE(164645))}), made(SHAPE(2493), {({ const Value t251883 = glue({get(get(x_100252, NM(554), SITE(164646)), NM(37), SITE(164647)), TX(197), ({ const Value t251882[] = {get(x_100252, NM(554), SITE(164648)), s2_100234}; call(G.paid_4866, undefined, t251882, uint32_t(2)); })}); invoke(t251883, NM(1056), SITE(164649), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t251884 = global(NM(14), SITE(164650)); ({ Arr* t251885 = array(1); spread(t251885, ({ Arr* t251886 = array(2); spread(t251886, ({ const Value t251891 = ({ const Value t251889 = ({ const Value t251887 = refs_100238; ({ const Value t251888[] = {Value(function(w18289, "", 1, {s2_100234, x_100252}, 2))}; invoke(t251887, NM(16), SITE(164651), t251888, uint32_t(1)); }); }); ({ const Value t251890[] = {Value(function(w18290, "", 1, {}, 2))}; invoke(t251889, NM(52), SITE(164652), t251890, uint32_t(1)); }); }); ({ const Value t251892[] = {Value(function(w18291, "", 1, {}, 2))}; invoke(t251891, NM(16), SITE(164653), t251892, uint32_t(1)); }); })); t251886->push(Value((truthy(get(get(x_100252, NM(554), SITE(164654)), NM(910), SITE(164655))) ? 0.0 : 1000000000.0))); Value{t251886}; })); const Value t251885r = invoke(t251884, NM(287), SITE(164656), t251885->a, uint32_t(t251885->n)); keep(t251885); t251885r; }); })), 1000000000.0))})}; call(G.go_4862, undefined, t251881, uint32_t(3)); });
}
// function 155803
Value w18360(const Call& c) { (void)c;   const Value s2_100364 = c.fn->held_()[0];  Value x_100401 = c[0]; Value y_100402 = c[1]; 
return Value(({ const double t252756 = ({ Value t252754 = ({ const Value t252749 = ({ const Value t252748 = get(s2_100364, NM(3115), SITE(165497)); truthy(t252748) ? t252748 : Value(array()); }); ({ const Value t252750[] = {get(y_100402, NM(115), SITE(165498))}; invoke(t252749, NM(277), SITE(165499), t252750, uint32_t(1)); }); }); (num(t252754) - num(({ const Value t252752 = ({ const Value t252751 = get(s2_100364, NM(3115), SITE(165500)); truthy(t252751) ? t252751 : Value(array()); }); ({ const Value t252753[] = {get(x_100401, NM(115), SITE(165501))}; invoke(t252752, NM(277), SITE(165502), t252753, uint32_t(1)); }); }))); }); truthy(t252756) ? t252756 : ({ Value t252755 = get(x_100401, NM(477), SITE(165503)); (num(t252755) - num(get(y_100402, NM(477), SITE(165504)))); }); }));
}
// lose 155910
Value w18421(const Call& c) { (void)c;     Value s2_100506 = c[0]; Value n3_100507 = c[1]; 
(void)({ Value t253107 = get(s2_100506, NM(1984), SITE(165887)); ({ const Value t253106 = ({ const Value t253104 = ({ const Value t253103 = get(get(s2_100506, NM(1984), SITE(165884)), NM(1361), SITE(165885)); truthy(t253103) ? t253103 : Value(array()); }); ({ const Value t253105[] = {Value(function(w18422, "", 1, {n3_100507}, 2))}; invoke(t253104, NM(52), SITE(165886), t253105, uint32_t(1)); }); }); set(t253107, NM(1361), t253106, SITE(165888)); t253106; }); });
return undefined;
}
// heard 155913
Value w18428(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100517 = c[0]; 
return ({ const Value t253118 = G.TALE_4871; ({ const Value t253119[] = {s2_100517}; invoke(t253118, NM(1896), SITE(165895), t253119, uint32_t(1)); }); });
}
// lampOf 156283
Value w18495(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4899;
}
// function 156534
Value w18505(const Call& c) { (void)c;   Box* s2_100703 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_100703->v = Value(Jmod((num(s2_100703->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 156884
Value w18540(const Call& c) { Globals& G = *now_; (void)c;   const double L3_100767 = num(c.fn->held_()[0]); const Value c2_100765 = c.fn->held_()[1];  Value p2_100771 = c[0]; 
(void)({ const Value t253842 = p2_100771; ({ const Value t253843[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_100767))})}), TX(3713), Value(0.014)}; invoke(t253842, NM(183), SITE(166816), t253843, uint32_t(3)); }); });
(void)({ const Value t253844 = p2_100771; ({ const Value t253845[] = {Value(0.0), Value(((-L3_100767) - 0.12)), G.lamp3_1556}; invoke(t253844, NM(431), SITE(166817), t253845, uint32_t(3)); }); });
if (!equal(get(get(c2_100765, NM(77), SITE(166818)), NM(1548), SITE(166819)), Value(false))) {
(void)({ const Value t253846 = p2_100771; ({ const Value t253847[] = {Value(0.0), Value(((-L3_100767) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t253846, NM(314), SITE(166820), t253847, uint32_t(5)); }); });
}
return undefined;
}
// sheet10 157028
Value f18561(Value a2_100839, Value b_100840, Value c2_100841, Value d_100842, Value main_100843, Value u_100844, Value paper2_100831, Value p_100837) { 
if (!truthy(paper2_100831)) {
{
(void)({ const Value t254089 = p_100837; ({ const Value t254090[] = {a2_100839, b_100840, Value((num(c2_100841) - num(a2_100839))), Value((num(d_100842) - num(b_100840))), TX(16220), Value(0.0)}; invoke(t254089, NM(126), SITE(167069), t254090, uint32_t(6)); }); });
{ Value y_100845 = add(b_100840, Value(0.09));
for (; less(y_100845, d_100842, 0); (void)(y_100845 = add(y_100845, Value(0.13)))) {
(void)({ const Value t254092 = p_100837; ({ const Value t254093[] = {listed({listed({a2_100839, y_100845}), listed({c2_100841, add(y_100845, Value(0.015))})}), TX(16224), Value(0.006)}; invoke(t254092, NM(183), SITE(167070), t254093, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t254094 = p_100837; ({ const Value t254095[] = {a2_100839, b_100840, Value((num(c2_100841) - num(a2_100839))), Value((num(d_100842) - num(b_100840))), (truthy(double(i32(num(u_100844)) & i32(1.0))) ? TX(16225) : TX(16219)), Value(0.0)}; invoke(t254094, NM(126), SITE(167071), t254095, uint32_t(6)); }); });
{ double y_100846 = (num(d_100842) - 0.05);
for (; less(Value(y_100846), b_100840, 1); (void)(y_100846 = (y_100846 - 0.034))) {
{ Value q2_100847 = add(a2_100839, Value(0.03));
for (; less(q2_100847, c2_100841, 0); (void)(q2_100847 = add(q2_100847, Value(0.15)))) {
if ((((!truthy(main_100843) || ({ double t254098 = y_100846; (t254098 < (num(element(main_100843, 1.0)) - 0.02)); })) || ({ double t254099 = y_100846; less(Value(t254099), add(element(main_100843, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t254100 = add(q2_100847, Value(0.06)); (num(t254100) - num(element(main_100843, 0.0))); })) > 0.36))) {
(void)({ const Value t254101 = p_100837; ({ const Value t254102[] = {listed({listed({q2_100847, Value(y_100846)}), listed({add(q2_100847, Value(0.12)), Value(y_100846)})}), TX(16226), Value(0.009)}; invoke(t254101, NM(183), SITE(167072), t254102, uint32_t(3)); }); });
}
} }
} }
{ Value q2_100848 = add(a2_100839, Value(0.5));
for (; less(q2_100848, c2_100841, 0); (void)(q2_100848 = add(q2_100848, Value(0.5)))) {
(void)({ const Value t254104 = p_100837; ({ const Value t254105[] = {listed({listed({q2_100848, b_100840}), listed({add(q2_100848, Value(0.02)), d_100842})}), TX(16227), Value(0.008)}; invoke(t254104, NM(183), SITE(167073), t254105, uint32_t(3)); }); });
} }
if (truthy(main_100843)) {
{
(void)({ const Value t254106 = p_100837; ({ const Value t254107[] = {Value((num(element(main_100843, 0.0)) - 0.34)), Value((num(element(main_100843, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16219), Value(0.0)}; invoke(t254106, NM(126), SITE(167074), t254107, uint32_t(6)); }); });
(void)({ const Value t254108 = p_100837; ({ const Value t254109[] = {TX(16228), element(main_100843, 0.0), add(element(main_100843, 1.0), Value(0.092)), Value(0.086), TX(7090)}; invoke(t254108, NM(122), SITE(167075), t254109, uint32_t(5)); }); });
(void)({ const Value t254110 = p_100837; ({ const Value t254111[] = {TX(16229), element(main_100843, 0.0), add(element(main_100843, 1.0), Value(0.012)), Value(0.086), TX(7090)}; invoke(t254110, NM(122), SITE(167076), t254111, uint32_t(5)); }); });
}
}
return undefined;
}
// board7 157539
Value w18659(const Call& c) { (void)c;     Value x_101030 = c[0]; Value t254465 = c[1]; if (t254465.undef()) t254465 = Value(1.0); Value d_101031 = t254465; 
return Value(function(w18660, "", 1, {x_101030, d_101031}, 2));
}
// function 157859
Value w18690(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101110 = c.fn->held_()[0]; const Value f3_101112 = c.fn->held_()[1]; const Value d_101113 = c.fn->held_()[2]; const Value s2_101111 = c.fn->held_()[3]; const double ear_101115 = num(c.fn->held_()[4]);  Value p2_101119 = c[0]; 
return ({ const Value t254742[] = {p2_101119, t_101110, f3_101112, d_101113, get(s2_101111, NM(635), SITE(167558)), Value(ear_101115)}; call(G.face3_4978, undefined, t254742, uint32_t(6)); });
}
// function 158325
Value w18736(const Call& c) { (void)c;     Value c2_101249 = c[0]; 
if (!equal(get(get(c2_101249, NM(77), SITE(167788)), NM(2210), SITE(167789)), TX(3950))) {
return undefined;
}
(void)({ const Value t255065 = c2_101249; ({ const Value t255066[] = {TX(3950), Value(function(w18737, "", 1, {c2_101249}, 2))}; invoke(t255065, NM(2212), SITE(167790), t255066, uint32_t(2)); }); });
return undefined;
}
// function 158350
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101259 = c[0]; 
if (truthy(({ const Value t255108 = get(c2_101259, NM(336), SITE(167832)); truthy(t255108) ? t255108 : Value(!truthy(get(get(c2_101259, NM(633), SITE(167833)), NM(645), SITE(167834)))); }))) {
return undefined;
}
double a2_101260 = (std::sin((num(get(c2_101259, NM(122), SITE(167835))) * 0.8)) * 0.012);
(void)({ const Value t255109[] = {get(c2_101259, NM(221), SITE(167836)), c2_101259, Value((num(element(get(get(c2_101259, NM(633), SITE(167837)), NM(881), SITE(167838)), 0.0)) - 0.02)), Value(2.62), Value(a2_101260), get(c2_101259, NM(122), SITE(167839))}; call(G.block5_4992, undefined, t255109, uint32_t(6)); });
return undefined;
}
// key4 158396
Value w18751(const Call& c) { (void)c;     Value s2_101305 = c[0]; 
return ({ const Value t255168 = listed({get(s2_101305, NM(276), SITE(167878)), get(s2_101305, NM(3157), SITE(167879)), get(s2_101305, NM(2202), SITE(167880)), get(s2_101305, NM(371), SITE(167881)), get(s2_101305, NM(2070), SITE(167882)), get(s2_101305, NM(2203), SITE(167883)), get(s2_101305, NM(1813), SITE(167884))}); invoke(t255168, NM(17), SITE(167885), nullptr, uint32_t(0)); });
}
// function 158594
Value w18780(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101382 = c[0]; 
const Value t255330 = c2_101382; needObject(t255330); Value P14_101383 = get(t255330, NM(633), SITE(168009)); Value w_101384 = ({ const Value t255331[] = {TX(2885), get(P14_101383, NM(447), SITE(168010))}; construct(G.Way2_4929, t255331, uint32_t(2)); });
(void)({ const Value t255354 = ({ const Value t255352 = ({ const Value t255350 = ({ const Value t255348 = ({ const Value t255346 = ({ const Value t255344 = ({ const Value t255342 = ({ const Value t255340 = ({ const Value t255338 = ({ const Value t255336 = ({ const Value t255334 = ({ const Value t255332 = w_101384; ({ const Value t255333[] = {Value((-1.0))}; invoke(t255332, NM(644), SITE(168011), t255333, uint32_t(1)); }); }); ({ const Value t255335[] = {TX(180), Value(1.6)}; invoke(t255334, NM(922), SITE(168012), t255335, uint32_t(2)); }); }); ({ const Value t255337[] = {Value(1.0)}; invoke(t255336, NM(644), SITE(168013), t255337, uint32_t(1)); }); }); ({ const Value t255339[] = {TX(988), Value(1.2)}; invoke(t255338, NM(922), SITE(168014), t255339, uint32_t(2)); }); }); ({ const Value t255341[] = {Value((num(get(P14_101383, NM(128), SITE(168015))) - 0.8)), Value(1.0)}; invoke(t255340, NM(918), SITE(168016), t255341, uint32_t(2)); }); }); ({ const Value t255343[] = {Value(1.0)}; invoke(t255342, NM(644), SITE(168017), t255343, uint32_t(1)); }); }); ({ const Value t255345[] = {TX(788), Value(1.8)}; invoke(t255344, NM(922), SITE(168018), t255345, uint32_t(2)); }); }); ({ const Value t255347[] = {TX(926), Value(1.4)}; invoke(t255346, NM(922), SITE(168019), t255347, uint32_t(2)); }); }); ({ const Value t255349[] = {TX(988), Value(1.2)}; invoke(t255348, NM(922), SITE(168020), t255349, uint32_t(2)); }); }); ({ const Value t255351[] = {TX(792), Value(1.6)}; invoke(t255350, NM(922), SITE(168021), t255351, uint32_t(2)); }); }); ({ const Value t255353[] = {get(P14_101383, NM(447), SITE(168022)), Value(1.0)}; invoke(t255352, NM(918), SITE(168023), t255353, uint32_t(2)); }); }); invoke(t255354, NM(75), SITE(168024), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101384, NM(122), SITE(168025)), listed({listed({Value((num(get(w_101384, NM(122), SITE(168026))) - 5.6)), TX(2885), TX(16373)})}), Value(array()), Value(function(w18781, "at", 1, {w_101384}, 2))});
}
// function 159187
Value w18886(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101510 = c.fn->held_()[0];  Value p_101525 = c[0]; 
(void)({ const Value t255764 = p_101525; ({ const Value t255765[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1447), G.INK11_5017, Value(0.01)}; invoke(t255764, NM(126), SITE(168346), t255765, uint32_t(7)); }); });
(void)({ const Value t255766 = p_101525; ({ const Value t255767[] = {Value(toStr(get(get(c2_101510, NM(77), SITE(168347)), NM(1712), SITE(168348)))), Value(0.35), Value(0.1), Value(0.2), TX(16409), TX(11), Value(600.0)}; invoke(t255766, NM(122), SITE(168349), t255767, uint32_t(7)); }); });
return undefined;
}
// function 160168
Value w19013(const Call& c) { (void)c;     Value p2_101851 = c[0]; 
(void)({ const Value t256727 = p2_101851; ({ const Value t256728[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t256727, NM(315), SITE(169056), t256728, uint32_t(3)); }); });
(void)({ const Value t256729 = p2_101851; ({ const Value t256730[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16538), Value(1.0), Value(0.01)}; invoke(t256729, NM(126), SITE(169057), t256730, uint32_t(7)); }); });
{ double n3_101852 = 0.0;
for (; (n3_101852 < 3.0); (n3_101852 = (n3_101852 + 1.0))) {
(void)({ const Value t256732 = p2_101851; ({ const Value t256733[] = {Value(0.04), Value((0.06 + (n3_101852 * 0.13))), Value(0.32), Value(0.08), TX(16539), Value(0.0)}; invoke(t256732, NM(126), SITE(169058), t256733, uint32_t(6)); }); });
} }
return undefined;
}
// wiper 160769
Value w19120(const Call& c) { Globals& G = *now_; (void)c;     Value p_102148 = c[0]; Value G16_102149 = c[1]; 
Value w_102150 = ({ const Value t257604[] = {G16_102149}; call(G.screen4_5106, undefined, t257604, uint32_t(1)); });
(void)({ const Value t257605 = p_102148; ({ const Value t257606[] = {element(w_102150, 0.0), element(w_102150, 1.0), Value(function(w19121, "", 1, {}, 2)), Value((-num(element(w_102150, 2.0))))}; invoke(t257605, NM(431), SITE(169570), t257606, uint32_t(4)); }); });
return undefined;
}
// at 162373
Value w19243(const Call& c) { (void)c;   const Value h4_102456 = c.fn->held_()[0]; const Value w_102455 = c.fn->held_()[1];  Value q2_102458 = c[0]; 
return made(SHAPE(2590), {({ const Value t258145 = h4_102456; ({ const Value t258146[] = {q2_102458}; invoke(t258145, NM(53), SITE(169934), t258146, uint32_t(1)); }); }), listed({({ const Value t258147 = w_102455; ({ const Value t258148[] = {q2_102458}; invoke(t258147, NM(53), SITE(169935), t258148, uint32_t(1)); }); })})});
}
// function 162534
Value w19292(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102601 = c[0]; 
const Value t258522 = c2_102601; needObject(t258522); Value P14_102602 = get(t258522, NM(633), SITE(170240)); Value x_102603 = add(get(get(get(P14_102602, NM(53), SITE(170241)), NM(3957), SITE(170242)), NM(7), SITE(170243)), Value(0.2)); Value w_102604 = ({ const Value t258523[] = {TX(2886), get(P14_102602, NM(447), SITE(170244)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258523, uint32_t(3)); });
(void)({ const Value t258536 = ({ const Value t258534 = ({ const Value t258532 = ({ const Value t258530 = ({ const Value t258528 = ({ const Value t258526 = ({ const Value t258524 = w_102604; ({ const Value t258525[] = {x_102603, Value(1.0)}; invoke(t258524, NM(918), SITE(170245), t258525, uint32_t(2)); }); }); ({ const Value t258527[] = {Value((-1.0))}; invoke(t258526, NM(644), SITE(170246), t258527, uint32_t(1)); }); }); ({ const Value t258529[] = {TX(762), Value(1.2), made(SHAPE(871), {Value(1.0)})}; invoke(t258528, NM(922), SITE(170247), t258529, uint32_t(3)); }); }); ({ const Value t258531[] = {TX(790), Value(1.8), made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t258530, NM(922), SITE(170248), t258531, uint32_t(3)); }); }); ({ const Value t258533[] = {TX(762), Value(1.6)}; invoke(t258532, NM(922), SITE(170249), t258533, uint32_t(2)); }); }); ({ const Value t258535[] = {get(P14_102602, NM(447), SITE(170250)), Value(1.0)}; invoke(t258534, NM(918), SITE(170251), t258535, uint32_t(2)); }); }); invoke(t258536, NM(75), SITE(170252), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102604, NM(122), SITE(170253)), listed({listed({Value(3.2), TX(2886), TX(16706)})}), Value(array()), Value(function(w19293, "at", 1, {w_102604}, 2))});
}
// function 162641
Value w19328(const Call& c) { (void)c;     Value c2_102693 = c[0]; 
return Value(!looseEqual(get(c2_102693, NM(2175), SITE(170417)), null));
}
// skip 163485
Value w19430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102964 = get(self, NM(336), SITE(171313));
if (!truthy(r_102964)) {
return Value(false);
}
(void)({ const Value t259672 = null; set(self, NM(2039), t259672, SITE(171314)); t259672; });
(void)({ Value t259674; t259674 = ({ const Value t259675 = get(self, NM(2192), SITE(171315)); const Value t259676 = get(t259675, NM(2103), SITE(171316)); if (t259676.none()) goto L259673; call(t259676, t259675, nullptr, uint32_t(0)); }); L259673: t259674; });
(void)({ const double t259677 = 1.0; set(r_102964, NM(3971), Value(t259677), SITE(171317)); t259677; });
(void)({ const Value t259678 = self; ({ const Value t259679[] = {Value(true)}; invoke(t259678, NM(503), SITE(171318), t259679, uint32_t(1)); }); });
(void)({ Value t259681; t259681 = ({ const Value t259682 = get(self, NM(2192), SITE(171319)); const Value t259683 = get(t259682, NM(2410), SITE(171320)); if (t259683.none()) goto L259680; ({ const Value t259684[] = {Value(array())}; call(t259683, t259682, t259684, uint32_t(1)); }); }); L259680: t259681; });
return Value(true);
}
// function 163945
Value w19508(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103213 = num(c.fn->held_()[0]);  Value p3_103216 = c[0]; 
(void)({ const Value t260644 = p3_103216; ({ const Value t260645[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_103213))}), listed({Value(0.02), Value((std::fabs(w_103213) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_103213) - 0.04))})}), ({ const Value t260649 = ({ Value t260647; t260647 = ({ const Value t260648 = get(get(get(self, NM(930), SITE(172303)), NM(1146), SITE(172304)), NM(91), SITE(172305)); if (t260648.none()) goto L260646; get(t260648, NM(1962), SITE(172306)); }); L260646: t260647; }); truthy(t260649) ? t260649 : TX(4011); })}; invoke(t260644, NM(221), SITE(172307), t260645, uint32_t(2)); }); });
return undefined;
}
// back 164326
Value w19589(const Call& c) { Globals& G = *now_; (void)c;     Value p_103412 = c[0]; Value P14_103413 = c[1]; 
double x_103414 = (num(get(P14_103413, NM(300), SITE(172814))) - 0.95);
(void)({ const Value t261195[] = {p_103412, Value(x_103414), Value(0.02), Value(0.5), Value(0.42), TX(16797)}; call(G.carton_5239, undefined, t261195, uint32_t(6)); });
(void)({ const Value t261196[] = {p_103412, Value((x_103414 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(16798)}; call(G.carton_5239, undefined, t261196, uint32_t(6)); });
(void)({ const Value t261197[] = {p_103412, Value((x_103414 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(16799)}; call(G.carton_5239, undefined, t261197, uint32_t(6)); });
(void)({ const Value t261198 = p_103412; ({ const Value t261199[] = {Value((x_103414 + 0.16)), Value(0.78), Value(function(w19590, "", 1, {}, 2))}; invoke(t261198, NM(431), SITE(172815), t261199, uint32_t(3)); }); });
return undefined;
}
// function 164421
Value w19612(const Call& c) { (void)c;     Value p2_103475 = c[0]; 
{ double n3_103476 = 0.0;
for (; (n3_103476 < 3.0); (n3_103476 = (n3_103476 + 1.0))) {
(void)({ const Value t261279 = p2_103475; ({ const Value t261280[] = {Value(0.0), Value((n3_103476 * 0.012)), Value(function(w19613, "", 1, {}, 2)), Value((0.1 * (n3_103476 - 1.0)))}; invoke(t261279, NM(431), SITE(172886), t261280, uint32_t(4)); }); });
} }
(void)({ const Value t261281 = p2_103475; ({ const Value t261282[] = {Value(0.0), Value(0.05), Value(0.016), TX(16808), Value(0.0)}; invoke(t261281, NM(112), SITE(172887), t261282, uint32_t(5)); }); });
return undefined;
}
// function 165870
Value w19813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104145 = c[0]; 
return Value(({ Value t263085 = get(q2_104145, NM(49), SITE(174075)); equal(t263085, get(self, NM(101), SITE(174076))); }));
}
// wob 166304
Value f19843(double v_104381, Value V3_104351, Value r_104376, Box* j_104374, double s2_104354) { 
return ({ Value t263780 = ({ Value t263776 = get(V3_104351, NM(7), SITE(174785)); add(t263776, Value(({ Value t263775 = ({ const Value t263774[] = {Value(1.0)}; call(r_104376, undefined, t263774, uint32_t(1)); }); (num(t263775) * num(get(V3_104351, NM(4), SITE(174786)))); }))); }); add(t263780, Value((({ double t263779 = (2.6 * std::sin(({ double t263777 = ((v_104381 * num(get(V3_104351, NM(182), SITE(174787)))) * 0.021); (t263777 + (num(j_104374->v) * 2.0)); }))); (t263779 + (1.1 * std::sin(num(({ double t263778 = ((v_104381 * num(get(V3_104351, NM(182), SITE(174788)))) * 0.057); add(Value(t263778), j_104374->v); }))))); }) * s2_104354))); });
}
// function 166630
Value w19907(const Call& c) { (void)c;     Value q2_104647 = c[0]; 
return element(q2_104647, 1.0);
}
// function 166783
Value w19923(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104672 = c.fn->held_()[0];   
return Value((num(at14_104672) - num(get(self, NM(122), SITE(175192)))));
}
// function 167430
Value w20010(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_105046 = c.fn->held_()[0]; const Value lit6_105047 = c.fn->held_()[1];  Value p2_105048 = c[0]; 
if (!truthy(b_105046)) {
(void)({ const Value t265356 = p2_105048; ({ const Value t265357[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t265356, NM(315), SITE(175867), t265357, uint32_t(4)); }); });
}
(void)({ const Value t265358[] = {p2_105048, Value(0.215), made(SHAPE(258), {Value(toStr(get(get(self, NM(217), SITE(175868)), NM(3157), SITE(175869))))})}; call(G.trophy_5262, undefined, t265358, uint32_t(3)); });
if (less(lit6_105047, Value(0.02), 1)) {
(void)({ const Value t265359 = p2_105048; ({ const Value t265360[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_105047)))}; invoke(t265359, NM(314), SITE(175870), t265360, uint32_t(5)); }); });
}
return undefined;
}
// tint 168514
Value w20181(const Call& c) { (void)c;     Value c2_105589 = c[0]; 
return c2_105589;
}
// function 168542
Value w20185(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105600 = c[0]; 
(void)({ const Value t266790 = p2_105600; ({ const Value t266791[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17062), G.INK20_5413}; invoke(t266790, NM(126), SITE(176422), t266791, uint32_t(6)); }); });
(void)({ const Value t266792 = p2_105600; ({ const Value t266793[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4068), Value(0.0)}; invoke(t266792, NM(126), SITE(176423), t266793, uint32_t(6)); }); });
(void)({ const Value t266794[] = {p2_105600, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines3_5447, undefined, t266794, uint32_t(5)); });
{ double i_105601 = 0.0;
for (; (i_105601 < 12.0); (i_105601 = (i_105601 + 1.0))) {
(void)({ const Value t266796 = p2_105600; ({ const Value t266797[] = {Value((0.05 + (Jmod(i_105601, 4.0) * 0.085))), Value((0.06 + (double(i32((i_105601 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17470), Value(0.0)}; invoke(t266796, NM(126), SITE(176424), t266797, uint32_t(6)); }); });
} }
return undefined;
}
// constructor 168790
Value w20226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_105698 = c[0]; 
(void)({ const Value t267103[] = {app_105698, TX(17518), Value(array())}; superCall(self, c.fn, t267103, uint32_t(3), fresh); });
(void)({ const Value t267104 = get(self, NM(82), SITE(176544)); ({ const Value t267105[] = {TX(17039), TX(17237)}; invoke(t267104, NM(2356), SITE(176545), t267105, uint32_t(2)); }); });
(void)({ const Value t267106 = self; invoke(t267106, NM(2278), SITE(176546), nullptr, uint32_t(0)); });
return self;
}
// at14 168847
Value w20239(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105744 = c.fn->held_()[0];  Value f3_105746 = c[0]; 
return ({ const Value t267209 = p_105744; ({ const Value t267210[] = {Value(0.0), get(self, NM(224), SITE(176679)), f3_105746}; invoke(t267209, NM(53), SITE(176680), t267210, uint32_t(3)); }); });
}
// function 169565
Value w20327(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106077 = c[0]; 
(void)({ const Value t267900 = p2_106077; ({ const Value t267901[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17641), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t267900, NM(126), SITE(177022), t267901, uint32_t(8)); }); });
{ double i_106078 = 0.0;
for (; (i_106078 < 14.0); (i_106078 = (i_106078 + 1.0))) {
(void)({ const Value t267903 = p2_106077; ({ const Value t267904[] = {listed({listed({Value(0.01), Value((0.285 - (i_106078 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_106078 * 0.02)))})}), TX(17642), Value(0.0008)}; invoke(t267903, NM(183), SITE(177023), t267904, uint32_t(3)); }); });
} }
(void)({ const Value t267905 = p2_106077; ({ const Value t267906[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17643), Value(0.001)}; invoke(t267905, NM(183), SITE(177024), t267906, uint32_t(3)); }); });
for (Walk t267907(listed({Value(0.1), Value(0.2)})); t267907.next();) { Value a2_106079 = t267907.now();
(void)({ const Value t267908 = p2_106077; ({ const Value t267909[] = {listed({listed({a2_106079, Value(0.0)}), listed({a2_106079, Value(0.32)})}), TX(17644), Value(0.0016)}; invoke(t267908, NM(183), SITE(177025), t267909, uint32_t(3)); }); });
}
(void)({ const Value t267910 = p2_106077; ({ const Value t267911[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17644), Value(0.0016)}; invoke(t267910, NM(183), SITE(177026), t267911, uint32_t(3)); }); });
(void)({ const Value t267912[] = {p2_106077, TX(17645), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5512, undefined, t267912, uint32_t(5)); });
(void)({ const Value t267913[] = {p2_106077, TX(17646), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5512, undefined, t267913, uint32_t(5)); });
(void)({ const Value t267914[] = {p2_106077, TX(17647), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5512, undefined, t267914, uint32_t(5)); });
(void)({ const Value t267915[] = {p2_106077, TX(17648), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5512, undefined, t267915, uint32_t(5)); });
(void)({ const Value t267916[] = {p2_106077, TX(17649), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5512, undefined, t267916, uint32_t(5)); });
(void)({ const Value t267917[] = {p2_106077, TX(17650), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5512, undefined, t267917, uint32_t(5)); });
(void)({ const Value t267918 = p2_106077; ({ const Value t267919[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17651), Value(0.003)}; invoke(t267918, NM(183), SITE(177027), t267919, uint32_t(3)); }); });
(void)({ const Value t267920 = p2_106077; ({ const Value t267921[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17651), Value(0.003)}; invoke(t267920, NM(183), SITE(177028), t267921, uint32_t(3)); }); });
return undefined;
}
// function 169620
Value w20335(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106096 = c[0]; 
(void)({ const Value t267988 = p2_106096; ({ const Value t267989[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17660), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t267988, NM(126), SITE(177060), t267989, uint32_t(8)); }); });
{ double i_106097 = 0.0;
for (; (i_106097 < 11.0); (i_106097 = (i_106097 + 1.0))) {
(void)({ const Value t267991 = p2_106096; ({ const Value t267992[] = {Value((0.2 + (Jmod(i_106097, 4.0) * 0.031))), Value((0.112 - (double(i32((i_106097 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t267993 = listed({TX(16857), TX(17570), TX(17598), TX(17274)}); element(t267993, Jmod(i_106097, 4.0)); }), TX(17591), Value(0.0), Value(0.002)}; invoke(t267991, NM(126), SITE(177061), t267992, uint32_t(8)); }); });
} }
(void)({ const Value t267994 = p2_106096; ({ const Value t267995[] = {TX(17661), Value(0.1), Value(0.05), Value(0.024), TX(3823)}; invoke(t267994, NM(122), SITE(177062), t267995, uint32_t(5)); }); });
(void)({ const Value t267996[] = {p2_106096, Value(0.17), Value(0.14), TX(17569)}; call(G.magnet_5513, undefined, t267996, uint32_t(4)); });
return undefined;
}
// function 170237
Value w20442(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106340 = c[0]; 
return ({ const Value t268848[] = {p2_106340, Value(2.0)}; call(G.lying_1505, undefined, t268848, uint32_t(2)); });
}
// function 170539
Value w20493(const Call& c) { (void)c;     Value p2_106502 = c[0]; 
(void)({ const Value t269209 = p2_106502; ({ const Value t269210[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t269209, NM(930), SITE(177587), t269210, uint32_t(5)); }); });
(void)({ const Value t269211 = p2_106502; ({ const Value t269212[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t269211, NM(314), SITE(177588), t269212, uint32_t(5)); }); });
return undefined;
}
// function 170556
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value p_106512 = c[0]; Value w_106513 = c[1]; Value h4_106514 = c[2]; 
(void)({ const Value t269227[] = {p_106512, w_106513, h4_106514, made(SHAPE(2832), {Value(0.5), Value(0.17), listed({TX(17871), TX(17872)}), listed({TX(17873), TX(17874)}), TX(17875), TX(17876), TX(17877)})}; call(G.FAR13_5519, undefined, t269227, uint32_t(4)); });
{ double i_106515 = 0.0;
for (; (i_106515 < 5.0); (i_106515 = (i_106515 + 1.0))) {
(void)({ const Value t269229 = p_106512; ({ const Value t269230[] = {Value((0.1 + (0.17 * i_106515))), Value(((num(h4_106514) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(17878), Value(0.0)}; invoke(t269229, NM(126), SITE(177596), t269230, uint32_t(6)); }); });
} }
return undefined;
}
// function 170706
Value w20529(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106614 = c[0]; 
(void)({ const Value t269512 = p2_106614; ({ const Value t269513[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17591), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t269512, NM(126), SITE(177721), t269513, uint32_t(8)); }); });
(void)({ const Value t269514 = p2_106614; ({ const Value t269515[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t269516 = p2_106614; ({ const Value t269517[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(17932)}), listed({Value(0.45), TX(17933)}), listed({Value(0.46), TX(17934)}), listed({Value(1.0), TX(1724)})}; invoke(t269516, NM(236), SITE(177722), t269517, uint32_t(8)); }); }), G.INK21_5468, Value(0.0), Value(0.001)}; invoke(t269514, NM(126), SITE(177723), t269515, uint32_t(8)); }); });
(void)({ const Value t269518 = p2_106614; ({ const Value t269519[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17624), Value(0.0)}; invoke(t269518, NM(126), SITE(177724), t269519, uint32_t(6)); }); });
Value C5_106615 = listed({TX(17278), TX(17737), TX(17738), TX(17598), TX(17935), TX(4601)});
{ double r_106616 = 0.0;
for (; (r_106616 < 2.0); (r_106616 = (r_106616 + 1.0))) {
{ double i_106617 = 0.0;
for (; ({ double t269522 = i_106617; (t269522 < (8.0 - r_106616)); }); (i_106617 = (i_106617 + 1.0))) {
{
double a2_106618 = ({ double t269523 = ((-0.165) + (i_106617 * 0.046)); (t269523 + (r_106616 * 0.023)); }); double b_106619 = ((-0.01) - (r_106616 * 0.055)); bool big3_106620 = ((r_106616 == 0.0) && (i_106617 == 4.0)); double k_106621 = (big3_106620 ? 1.35 : 1.0);
(void)({ const Value t269524 = p2_106614; ({ const Value t269525[] = {glue({TX(1643), Value((a2_106618 - (0.017 * k_106621))), TX(197), Value((b_106619 - 0.05)), TX(1525), Value((a2_106618 - (0.018 * k_106621))), TX(197), Value((b_106619 + (0.008 * k_106621))), TX(197), Value(a2_106618), TX(197), Value((b_106619 + (0.01 * k_106621))), TX(1525), Value((a2_106618 + (0.018 * k_106621))), TX(197), Value((b_106619 + (0.008 * k_106621))), TX(197), Value((a2_106618 + (0.017 * k_106621))), TX(197), Value((b_106619 - 0.05)), TX(3696)}), element(C5_106615, Jmod(({ double t269526 = (i_106617 * 5.0); (t269526 + (r_106616 * 2.0)); }), 6.0)), G.INK21_5468, Value(0.0012)}; invoke(t269524, NM(217), SITE(177725), t269525, uint32_t(4)); }); });
(void)({ const Value t269527 = p2_106614; ({ const Value t269528[] = {Value(a2_106618), Value((b_106619 + (0.026 * k_106621))), Value((0.0145 * k_106621)), ({ Value t269530 = listed({TX(16406), TX(3834), TX(17455), TX(17936)}); element(t269530, Jmod(({ double t269529 = i_106617; (t269529 + r_106616); }), 4.0)); }), G.INK21_5468, Value(0.0011)}; invoke(t269527, NM(112), SITE(177726), t269528, uint32_t(6)); }); });
(void)({ const Value t269531 = get(p2_106614, NM(7), SITE(177727)); invoke(t269531, NM(159), SITE(177728), nullptr, uint32_t(0)); });
(void)({ const Value t269532 = get(p2_106614, NM(7), SITE(177729)); ({ const Value t269533[] = {Value(a2_106618), Value((b_106619 + (0.029 * k_106621))), Value((0.0152 * k_106621)), Value(0.1), Value((M_PI - 0.1))}; invoke(t269532, NM(175), SITE(177730), t269533, uint32_t(5)); }); });
(void)({ Value t269537 = get(p2_106614, NM(7), SITE(177731)); ({ const Value t269536 = ({ Value t269535 = listed({TX(17937), TX(16408), TX(4319), TX(17938)}); element(t269535, Jmod(({ double t269534 = (i_106617 * 3.0); (t269534 + r_106616); }), 4.0)); }); set(t269537, NM(25), t269536, SITE(177732)); t269536; }); });
(void)({ const Value t269538 = get(p2_106614, NM(7), SITE(177733)); invoke(t269538, NM(161), SITE(177734), nullptr, uint32_t(0)); });
for (Walk t269539(listed({Value((-0.005)), Value(0.005)})); t269539.next();) { Value e_106622 = t269539.now();
(void)({ const Value t269540 = p2_106614; ({ const Value t269541[] = {Value((a2_106618 + (num(e_106622) * k_106621))), Value((b_106619 + (0.025 * k_106621))), Value(0.0012), TX(4642), Value(0.0)}; invoke(t269540, NM(112), SITE(177735), t269541, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t269542 = p2_106614; ({ const Value t269543[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16406), G.INK21_5468, Value(0.0012)}; invoke(t269542, NM(112), SITE(177736), t269543, uint32_t(6)); }); });
(void)({ const Value t269544 = p2_106614; ({ const Value t269545[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(17939), G.INK21_5468, Value(0.0012)}; invoke(t269544, NM(221), SITE(177737), t269545, uint32_t(4)); }); });
(void)({ const Value t269546 = p2_106614; ({ const Value t269547[] = {TX(17940), TX(4350), Value(0.0)}; invoke(t269546, NM(217), SITE(177738), t269547, uint32_t(3)); }); });
(void)({ const Value t269548 = p2_106614; ({ const Value t269549[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(17941), Value(0.004)}; invoke(t269548, NM(183), SITE(177739), t269549, uint32_t(3)); }); });
(void)({ const Value t269550 = p2_106614; ({ const Value t269551[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(337), Value(0.004)}; invoke(t269550, NM(112), SITE(177740), t269551, uint32_t(6)); }); });
for (Walk t269552(listed({Value(0.0), Value(1.0), Value(2.0)})); t269552.next();) { Value g_106623 = t269552.now();
(void)({ const Value t269553 = p2_106614; ({ const Value t269554[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t269555[] = {g_106623}; call(G.cos10_5472, undefined, t269555, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t269556[] = {g_106623}; call(G.sin11_5471, undefined, t269556, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t269557[] = {g_106623}; call(G.cos10_5472, undefined, t269557, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t269558[] = {g_106623}; call(G.sin11_5471, undefined, t269558, uint32_t(1)); })))))})}), TX(17941), Value(0.0012)}; invoke(t269553, NM(183), SITE(177741), t269554, uint32_t(3)); }); });
}
(void)({ const Value t269559[] = {p2_106614, TX(17942), Value((-0.19)), Value((-0.143)), Value(0.017), TX(17941)}; call(G.hand5_5512, undefined, t269559, uint32_t(6)); });
return undefined;
}
// live 170822
Value w20553(const Call& c) { Globals& G = *now_; (void)c;     Value p_106695 = c[0]; Value t_106696 = c[1]; Value q3_106697 = c[2]; 
double y_106698 = (num(get(q3_106697, NM(200), SITE(177804))) / 2.0); double j_106699 = ({ double t269705 = (0.003 * num(({ const Value t269704[] = {Value((num(t_106696) * 17.0))}; call(G.sin11_5471, undefined, t269704, uint32_t(1)); }))); (t269705 * (truthy(get(q3_106697, NM(523), SITE(177805))) ? 0.0 : 1.0)); });
(void)f5993(p_106695, TX(205), Value((0.42 + j_106699)), Value((y_106698 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5520, NM(1995), SITE(177806)));
(void)({ const Value t269706 = p_106695; ({ const Value t269707[] = {listed({listed({Value(0.42), Value((y_106698 - 0.07))}), listed({Value(0.52), Value((y_106698 - 0.1))}), listed({Value(0.53), Value((y_106698 - 0.02))}), listed({Value(0.43), Value((y_106698 + 0.02))})}), TX(17960), Value(0.0)}; invoke(t269706, NM(221), SITE(177807), t269707, uint32_t(3)); }); });
(void)f5993(p_106695, TX(4680), Value((0.5 + j_106699)), Value((y_106698 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t269708 = object(1); copyInto(t269708, get(G.CUFF_5520, NM(1995), SITE(177808))); Value{t269708}; }));
return undefined;
}
// function 170895
Value w20570(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106748 = c[0]; 
{ double i_106749 = 0.0;
for (; (i_106749 < 4.0); (i_106749 = (i_106749 + 1.0))) {
(void)({ const Value t269830 = p2_106748; ({ const Value t269831[] = {Value((-0.08)), Value((0.04 - (i_106749 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t269832[] = {Value(i_106749), Value(2.0)}; call(G.hash_226, undefined, t269832, uint32_t(2)); }))))), Value(0.003), TX(17976), Value(0.0)}; invoke(t269830, NM(126), SITE(177876), t269831, uint32_t(6)); }); });
} }
(void)({ const Value t269833[] = {p2_106748, TX(17900), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17639), Value(0.06)}; call(G.hand5_5512, undefined, t269833, uint32_t(7)); });
return undefined;
}
// function 171421
Value w20674(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_107067 = c.fn->held_()[0]; const Value t_107069 = c.fn->held_()[1];  Value p2_107073 = c[0]; 
if (truthy(get(E2_107067, NM(3109), SITE(178349)))) {
(void)({ Arr* t270619 = array(3); t270619->push(p2_107073); spread(t270619, get(E2_107067, NM(3109), SITE(178350))); t270619->push(t_107069); const Value t270619r = call(G.pennant_5485, undefined, t270619->a, uint32_t(t270619->n)); keep(t270619); t270619r; });
}
(void)({ const Value t270620 = E2_107067; ({ const Value t270621[] = {p2_107073, t_107069, self}; invoke(t270620, NM(790), SITE(178351), t270621, uint32_t(3)); }); });
if (truthy(({ const Value t270622 = get(E2_107067, NM(2284), SITE(178352)); !truthy(t270622) ? t270622 : Value(!truthy(get(self, NM(1729), SITE(178353)))); }))) {
{
(void)({ const Value t270623[] = {p2_107073, t_107069, element(get(E2_107067, NM(2284), SITE(178354)), 0.0), element(get(E2_107067, NM(2284), SITE(178355)), 1.0), ({ const Value t270624 = element(get(E2_107067, NM(2284), SITE(178356)), 2.0); truthy(t270624) ? t270624 : Value(0.22); }), ({ const Value t270625 = element(get(E2_107067, NM(2284), SITE(178357)), 3.0); truthy(t270625) ? t270625 : Value(1.7); })}; call(G.moth_5465, undefined, t270623, uint32_t(6)); });
}
}
return undefined;
}
// function 171462
Value w20677(const Call& c) { (void)c;      
return Value(0.0);
}
// function 171681
Value w20712(const Call& c) { (void)c;     Value __107143 = c[0]; Value n3_107144 = c[1]; 
return glue({Value(Jround((num(n3_107144) / 2.54))), TX(18105)});
}
// function 171784
Value w20733(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107170 = c[0]; 
return ({ const Value t271097 = self; ({ const Value t271098[] = {e_107170}; invoke(t271097, NM(4028), SITE(178854), t271098, uint32_t(1)); }); });
}
// function 171903
Value w20748(const Call& c) { (void)c;     Value d_107191 = c[0]; 
return get(d_107191, NM(122), SITE(179036));
}
// purse 172135
Value w20772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107240 = get(self, NM(77), SITE(179433));
return glue({TX(18146), (less(get(s2_107240, NM(885), SITE(179434)), Value(0.0), 0) ? TX(18119) : TX(2)), TX(4798), ({ const Value t271581[] = {get(s2_107240, NM(885), SITE(179435))}; call(G.___5545, undefined, t271581, uint32_t(1)); }), TX(18147), get(s2_107240, NM(1958), SITE(179436)), TX(18148), ({ const Value t271584 = ({ const Value t271582 = global(NM(154), SITE(179437)); ({ const Value t271583[] = {made(SHAPE(11), {Value(G.EVENINGS_4599)}), Value(function(w20773, "", 2, {s2_107240}, 2))}; invoke(t271582, NM(100), SITE(179438), t271583, uint32_t(2)); }); }); ({ const Value t271585[] = {TX(2)}; invoke(t271584, NM(17), SITE(179439), t271585, uint32_t(1)); }); }), TX(18149)});
}
// easy 173831
Value w21070(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5584, NM(2327), SITE(181428)), NM(508), SITE(181429)), Value(2.0), 0));
}
// function 173916
Value w21095(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273695[] = {Value((-1.0))}; call(G.next2_5746, undefined, t273695, uint32_t(1)); });
}
// function 173943
Value w21104(const Call& c) { (void)c;   const Value e_107770 = c.fn->held_()[0];   
return ({ const Value t273739 = get(e_107770, NM(18), SITE(181528)); ({ const Value t273740[] = {TX(3172)}; invoke(t273739, NM(2375), SITE(181529), t273740, uint32_t(1)); }); });
}
// sound 174252
Value w21162(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t274065[] = {TX(994), TX(18491), call(G.ears3_5751, undefined, nullptr, uint32_t(0)), get(G.S36_5584, NM(726), SITE(181899))}; call(G.ask_5792, undefined, t274065, uint32_t(4)); }), ({ const Value t274066[] = {TX(4988), TX(18657), get(G.S36_5584, NM(2330), SITE(181900)), Value(1.4)}; call(G.slide3_5796, undefined, t274066, uint32_t(4)); }), ({ const Value t274069 = ({ const Value t274067 = listed({listed({TX(1351), TX(18658)}), listed({TX(2971), TX(18648)}), listed({TX(2787), TX(18659)}), listed({TX(3094), TX(18660)}), listed({TX(2630), TX(18661)}), listed({TX(797), TX(18662)}), listed({TX(2802), TX(18663)}), listed({TX(18664), TX(18665)}), listed({TX(4593), TX(18666)}), listed({TX(13992), TX(18667)}), listed({TX(175), TX(18668)}), listed({TX(315), TX(18669)}), listed({TX(744), TX(18670)}), listed({TX(3782), TX(18671)}), listed({TX(18672), TX(18673)}), listed({TX(1136), TX(18674)})}); ({ const Value t274068[] = {Value(function(w21163, "", 1, {}, 2))}; invoke(t274067, NM(16), SITE(181901), t274068, uint32_t(1)); }); }); ({ const Value t274070[] = {TX(2)}; invoke(t274069, NM(17), SITE(181902), t274070, uint32_t(1)); }); }), ({ const Value t274071[] = {TX(18675), TX(18676), listed({TX(18631), TX(18677)}), get(G.S36_5584, NM(2336), SITE(181903)), TX(18678)}; call(G.ask_5792, undefined, t274071, uint32_t(5)); }), call(G.talks_5794, undefined, nullptr, uint32_t(0))});
}
// sound 174327
Value w21201(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274292[] = {made(SHAPE(2902), {({ Obj* t274293 = object(1); copyInto(t274293, G.MIX3_5580); Value{t274293}; }), Value(0.9), Value(0.0), ({ Obj* t274294 = object(1); copyInto(t274294, G.TALKS_5583); Value{t274294}; }), Value(0.0)})}; call(G.put5_5816, undefined, t274292, uint32_t(1)); });
(void)({ const Value t274295 = G.pa_5566; ({ const Value t274296[] = {get(G.S36_5584, NM(2286), SITE(182092))}; invoke(t274295, NM(2368), SITE(182093), t274296, uint32_t(1)); }); });
(void)f6025();
return undefined;
}
// function 174366
Value w21218(const Call& c) { Globals& G = *now_; (void)c;     Value k_107922 = c[0]; 
return Value(({ Value t274371 = element(get(G.S36_5584, NM(2286), SITE(182151)), k_107922); equal(t274371, element(G.TALKS_5583, k_107922)); }));
}
// function 174843
Value w21294(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274748 = ({ const Value t274747 = get(G.S36_5584, NM(2337), SITE(182502)); !truthy(t274747) ? t274747 : get(G.host3_5565, NM(1992), SITE(182503)); }); truthy(t274748) ? t274748 : null; });
}
// function 174962
Value w21319(const Call& c) { (void)c;   const Value l_108011 = c.fn->held_()[0];  Value b_108012 = c[0]; 
return ({ const Value t274868 = get(b_108012, NM(18), SITE(182581)); ({ const Value t274869[] = {TX(4948), ({ const Value t274870 = l_108011; ({ const Value t274871[] = {({ const Value t274872 = get(get(b_108012, NM(2362), SITE(182582)), NM(167), SITE(182583)); ({ const Value t274873[] = {Value(1.0)}; invoke(t274872, NM(211), SITE(182584), t274873, uint32_t(1)); }); })}; invoke(t274870, NM(277), SITE(182585), t274871, uint32_t(1)); }); })}; invoke(t274868, NM(19), SITE(182586), t274869, uint32_t(2)); }); });
}
// function 174981
Value w21329(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5716, undefined, nullptr, uint32_t(0));
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)w16, "roadshape.js:70 function"},
{(const void*)w256, "window.js:7 goods"},
{(const void*)f258, "window.js:9 ink"},
{(const void*)f374, "road.js:31 near13"},
{(const void*)f390, "road.js:48 code"},
{(const void*)f413, "road.js:181 laneEnds"}, {(const void*)w413, "road.js:181 laneEnds"},
{(const void*)f519, "lampmap.js:6 dipped"},
{(const void*)f522, "lampmap.js:16 at14"},
{(const void*)w598, "figure.js:211 sticks"},
{(const void*)w720, "wildkin.js:56 function"},
{(const void*)f734, "wildkin.js:132 ear"},
{(const void*)f756, "roadyard.js:32 drive2"},
{(const void*)f800, "roadstop.js:19 run9"},
{(const void*)g1041, "stationlocal.js:132 function"}, {(const void*)w1041, "stationlocal.js:132 function"},
{(const void*)w1191, "stationwild.js:55 function"},
{(const void*)g1303, "stationrest.js:67 function"}, {(const void*)w1303, "stationrest.js:67 function"},
{(const void*)g1315, "stationrest.js:73 function"}, {(const void*)w1315, "stationrest.js:73 function"},
{(const void*)f1517, "roadherd.js:73 board2"},
{(const void*)f1552, "carvents.js:44 vent2"},
{(const void*)f1717, "skylight.js:15 rays"},
{(const void*)f1758, "weather.js:226 pace"},
{(const void*)w1815, "roadcut.js:44 function"},
{(const void*)f1820, "groundwork.js:8 groundwork"},
{(const void*)f1822, "groundwork.js:11 low9"},
{(const void*)w1827, "groundwork.js:19 function"},
{(const void*)w1830, "groundwork.js:22 function"},
{(const void*)w1841, "roadpaint.js:17 function"},
{(const void*)w1896, "roadpaint.js:72 function"},
{(const void*)w2308, "roadview.js:564 function"},
{(const void*)w2312, "roadview.js:576 function"},
{(const void*)f2374, "alpsland.js:45 X"}, {(const void*)w2374, "alpsland.js:45 X"},
{(const void*)f2493, "nevadaland.js:107 hotel"},
{(const void*)w2509, "nevadaland.js:131 function"},
{(const void*)w2511, "nevadaland.js:131 function"},
{(const void*)f2512, "nevadaland.js:134 podium"},
{(const void*)w2546, "nevadacanyon.js:42 function"},
{(const void*)w2564, "nevadacity.js:132 function"},
{(const void*)w2735, "asiaview.js:128 function"},
{(const void*)w2742, "asiaview.js:137 function"},
{(const void*)f2750, "asiaview.js:153 sand"},
{(const void*)w2816, "asiaplaces.js:104 function"},
{(const void*)f2907, "floridaview.js:107 r"},
{(const void*)f2916, "floridaview.js:219 airboat"},
{(const void*)f3179, "mooncity.js:185 t"},
{(const void*)f3185, "mooncity.js:191 cave"}, {(const void*)w3185, "mooncity.js:191 cave"},
{(const void*)w3231, "mooncity.js:247 paint"},
{(const void*)w3280, "moonlockview.js:89 function"},
{(const void*)f3330, "dreamview.js:33 r"},
{(const void*)w3378, "japankit.js:124 function"},
{(const void*)w3428, "japantokyo.js:51 function"},
{(const void*)f3508, "japantokyo.js:191 rails2"},
{(const void*)f3582, "japansights.js:46 stationfront"}, {(const void*)w3582, "japansights.js:46 stationfront"},
{(const void*)w3611, "japansights.js:90 function"},
{(const void*)f3698, "gallery.js:15 at14"},
{(const void*)w3704, "gallery.js:17 function"},
{(const void*)f3776, "bridges.js:16 e"},
{(const void*)w3833, "sites.js:315 function"},
{(const void*)w4024, "form3.js:130 function"},
{(const void*)f4073, "houses.js:16 ds"},
{(const void*)f4155, "meet.js:7 meet"}, {(const void*)w4155, "meet.js:7 meet"},
{(const void*)f4343, "skin.js:26 l"},
{(const void*)w4372, "solid.js:12 function"},
{(const void*)w4516, "solid.js:130 function"},
{(const void*)f4541, "solid.js:148 sit2"},
{(const void*)w4586, "traffic.js:156 function"},
{(const void*)f4607, "traffic.js:519 stripes22"},
{(const void*)w4636, "fleet.js:11 function"},
{(const void*)f4799, "echo.js:9 echo"},
{(const void*)f4874, "builder.js:18 hands2"},
{(const void*)f4962, "story.js:570 heard"}, {(const void*)w4962, "story.js:570 heard"},
{(const void*)f5192, "career.js:924 row7"}, {(const void*)w5192, "career.js:924 row7"},
{(const void*)w5246, "shoprudy.js:25 function"},
{(const void*)w5384, "shopollie.js:69 function"},
{(const void*)f5397, "shopollie.js:89 dim12"},
{(const void*)w5401, "shopollie.js:89 function"},
{(const void*)w5405, "shopollie.js:93 function"},
{(const void*)w5482, "shophome.js:17 function"},
{(const void*)f5495, "shophome.js:53 hang2"},
{(const void*)w5538, "shophome.js:71 function"},
{(const void*)f5564, "shopshed.js:29 blanket"},
{(const void*)f5638, "shopshed.js:215 hot3"},
{(const void*)w5731, "shopshed.js:296 fx"},
{(const void*)f5773, "shopacts.js:34 brakes"}, {(const void*)w5773, "shopacts.js:34 brakes"},
{(const void*)w5895, "shopdeal.js:68 function"},
{(const void*)f5903, "shopdeal.js:86 buy"},
{(const void*)w5907, "shopdeal.js:91 function"},
{(const void*)f6005, "storyart.js:153 DAWN"},
{(const void*)w6050, "main.js:213 function"},
{(const void*)w6070, "main.js:466 function"},
{(const void*)w6162, "draw.js:100 metric"},
{(const void*)w6358, "dials2.js:263 function"},
{(const void*)w6369, "dials2.js:290 function"},
{(const void*)w6407, "dials2.js:376 function"},
{(const void*)w6562, "dials.js:211 X"},
{(const void*)w6618, "dials.js:353 function"},
{(const void*)w6778, "clocks.js:38 icon"},
{(const void*)w6821, "clocks.js:208 function"},
{(const void*)w6848, "clocks.js:241 function"},
{(const void*)f6849, "clocks.js:241 ink"}, {(const void*)w6849, "clocks.js:241 ink"},
{(const void*)w6923, "report.js:42 function"},
{(const void*)w6963, "noise.js:8 function"},
{(const void*)w7010, "motion.js:120 open11"},
{(const void*)w7094, "form.js:38 moveTo"},
{(const void*)w7118, "water.js:30 sill"},
{(const void*)w7151, "germanyview.js:6 area"},
{(const void*)w7286, "alpsview.js:7 near2"},
{(const void*)w7310, "alpsview.js:44 function"},
{(const void*)f7314, "alpsview.js:51 p"},
{(const void*)f7347, "alpsview.js:96 high4"},
{(const void*)w7575, "germanyregions.js:7 day"},
{(const void*)w7689, "road.js:7 function"},
{(const void*)w7737, "roadcars.js:171 function"},
{(const void*)w7792, "roadfast.js:49 function"},
{(const void*)w7886, "roadroom.js:17 secs"},
{(const void*)w7929, "roadhand.js:35 word"},
{(const void*)w7935, "roadhand.js:43 place"},
{(const void*)w7979, "traffic.js:17 function"},
{(const void*)w8027, "traffic.js:186 function"},
{(const void*)w8205, "wildkin.js:92 iguanaReady"},
{(const void*)f8248, "roadside.js:48 grow3"},
{(const void*)w8283, "roadyard.js:14 tarmac"},
{(const void*)w8292, "roadyard.js:51 opens"},
{(const void*)w8309, "stationroom.js:5 clamp5"},
{(const void*)g8338, "stationroom.js:50 keep"}, {(const void*)w8338, "stationroom.js:50 keep"},
{(const void*)w8347, "roadstop.js:48 tint"},
{(const void*)w8350, "roadstop.js:48 r"},
{(const void*)w8376, "roadstop.js:127 function"},
{(const void*)g8495, "stationplays.js:77 function"}, {(const void*)w8495, "stationplays.js:77 function"},
{(const void*)w8570, "stationplays.js:121 function"},
{(const void*)w8672, "stationlife.js:148 outside"},
{(const void*)w8681, "stationlife.js:158 start"},
{(const void*)w8924, "paint.js:92 paintOf2"},
{(const void*)w9030, "shopwrecks.js:1 spud"},
{(const void*)w9186, "roadage.js:151 function"},
{(const void*)w9188, "roadage.js:155 function"},
{(const void*)w9217, "cloudpaint.js:94 calm"},
{(const void*)w9280, "clouds.js:130 make6"},
{(const void*)w9403, "wild.js:134 shelter"},
{(const void*)w9535, "shopthings.js:93 chain"},
{(const void*)w9574, "shopthings.js:128 function"},
{(const void*)w9646, "shopwrecks.js:118 packed"},
{(const void*)w9746, "roadview.js:55 dyke"},
{(const void*)w9749, "roadview.js:57 function"},
{(const void*)w9807, "alpssights.js:7 afloat2"},
{(const void*)f9912, "alpsvillage.js:67 H6"},
{(const void*)w9961, "alpsland.js:37 function"},
{(const void*)w9963, "alpsland.js:62 lookOf4"},
{(const void*)w10140, "nevadaview.js:139 function"},
{(const void*)w10276, "nevadaland.js:27 aspen"},
{(const void*)w10283, "nevadaland.js:31 utahjuniper"},
{(const void*)w10285, "nevadaland.js:31 aspen"},
{(const void*)w10311, "nevadaland.js:144 typeOf"},
{(const void*)w10316, "nevadaland.js:148 function"},
{(const void*)w10410, "nevadasights.js:40 adobe"},
{(const void*)w10495, "nevadasights.js:137 minetown"},
{(const void*)w10575, "nevadalittles.js:70 condor"},
{(const void*)w10721, "nevadacity.js:93 watchtower"},
{(const void*)w10771, "africaplants.js:16 thorn"},
{(const void*)w10799, "africaplants.js:32 function"},
{(const void*)w10946, "africaview.js:9 dam"},
{(const void*)f10955, "africaview.js:19 arm3"},
{(const void*)w11008, "africaview.js:66 mosque"},
{(const void*)w11080, "africamarket.js:13 function"},
{(const void*)w11081, "africamarket.js:15 grain"},
{(const void*)w11084, "africamarket.js:17 function"},
{(const void*)w11101, "africamarket.js:30 grill"},
{(const void*)w11173, "asiaview.js:48 banyan"},
{(const void*)w11300, "asiaview.js:419 room"},
{(const void*)w11433, "africaplaces.js:19 cape"},
{(const void*)w11444, "africaplaces.js:94 lot"},
{(const void*)w11470, "africaplaces.js:144 function"},
{(const void*)w11641, "asiabazaar.js:28 helmets"},
{(const void*)w11883, "floridaview.js:262 evac"},
{(const void*)w11885, "floridaview.js:265 gatorswim"},
{(const void*)w11903, "floridaview.js:283 function"},
{(const void*)w11905, "floridaview.js:285 armadillo"},
{(const void*)w11906, "floridaview.js:287 cropduster"},
{(const void*)w11942, "floridaplaces.js:25 bayway"},
{(const void*)w11982, "floridaplaces.js:165 function"},
{(const void*)w11984, "floridaplaces.js:167 wallart"},
{(const void*)w12028, "floridaplaces.js:209 function"},
{(const void*)w12194, "florida.js:98 species"},
{(const void*)w12248, "moonplace.js:46 levelled"},
{(const void*)w12391, "moontown.js:117 sketch"},
{(const void*)w12427, "mooncity.js:76 balconies"},
{(const void*)w12475, "moonsky.js:8 space"},
{(const void*)w12629, "dreamview.js:118 function"},
{(const void*)w12717, "japankit.js:50 plate3"},
{(const void*)f12852, "japanplaces.js:14 nose"},
{(const void*)w12882, "japanplaces.js:43 footbridge"},
{(const void*)w12940, "japanroad.js:13 posts"},
{(const void*)w12949, "japanlittles.js:19 hex5"},
{(const void*)w12965, "japanlittles.js:40 spa"},
{(const void*)w12967, "japanlittles.js:51 vending"},
{(const void*)w12988, "japanlittles.js:70 hasa"},
{(const void*)w12993, "japanlittles.js:75 crows"},
{(const void*)w13042, "japanlittles.js:123 catsharbour"},
{(const void*)w13073, "japanlittles.js:154 bloom2"},
{(const void*)w13434, "sites.js:229 function"},
{(const void*)w13447, "sites.js:277 up"},
{(const void*)w13555, "moon.js:53 function"},
{(const void*)w13620, "moon.js:114 function"},
{(const void*)f13638, "moon.js:130 sub2"},
{(const void*)f13645, "moon.js:131 rib"},
{(const void*)w13729, "moon.js:167 o"},
{(const void*)w13886, "loose.js:40 constructor"},
{(const void*)w14127, "scene.js:197 function"},
{(const void*)w14163, "scene.js:246 function"},
{(const void*)w14178, "scene.js:262 function"},
{(const void*)w14279, "pen.js:30 gx"},
{(const void*)w14339, "traffic.js:75 nose"},
{(const void*)w14376, "traffic.js:143 nose"},
{(const void*)w14402, "traffic.js:210 vents2"},
{(const void*)w14406, "traffic.js:218 nose"},
{(const void*)w14516, "traffic.js:405 back"},
{(const void*)w14539, "traffic.js:435 function"},
{(const void*)w14542, "traffic.js:443 ustape"},
{(const void*)w14554, "traffic.js:467 nose"},
{(const void*)w14642, "traffic.js:618 first"},
{(const void*)w14671, "traffic.js:654 function"},
{(const void*)w14702, "eight.js:4 function"},
{(const void*)w14787, "young.js:12 function"},
{(const void*)w15010, "icons.js:381 rear"},
{(const void*)w15070, "cars3.js:168 rear"},
{(const void*)w15073, "cars3.js:200 dash"},
{(const void*)w15149, "groupc.js:5 function"},
{(const void*)w15161, "groupc.js:60 dash"},
{(const void*)w15173, "hoods.js:5 N5"},
{(const void*)w15358, "mirror.js:22 paintSky"},
{(const void*)w15362, "mirror.js:24 function"},
{(const void*)w15395, "herd.js:23 function"},
{(const void*)w15430, "moonview.js:59 far"},
{(const void*)w15520, "fall.js:8 function"},
{(const void*)w15650, "view.js:155 shade"},
{(const void*)w15776, "cars2.js:2 speaker4"},
{(const void*)w15854, "glass.js:21 function"},
{(const void*)w15878, "scene.js:15 mix13"},
{(const void*)w15962, "scene.js:293 pick"},
{(const void*)w16205, "order.js:4 function"},
{(const void*)w16209, "order.js:4 function"},
{(const void*)w16218, "profile.js:2 write"},
{(const void*)w16230, "profile.js:12 function"},
{(const void*)w16370, "crowd.js:232 function"},
{(const void*)w16374, "crowd.js:241 young"},
{(const void*)w16459, "surroundlife.js:48 function"},
{(const void*)w16481, "surroundlife.js:71 function"},
{(const void*)w16603, "surroundlife.js:199 function"},
{(const void*)w16632, "surroundlife.js:210 function"},
{(const void*)w16657, "surround.js:46 function"},
{(const void*)w16744, "surround.js:137 function"},
{(const void*)w16821, "surround.js:222 function"},
{(const void*)w16912, "station.js:126 function"},
{(const void*)w16930, "station.js:144 start"},
{(const void*)g17002, "radio.js:47 play"}, {(const void*)w17002, "radio.js:47 play"},
{(const void*)f17005, "radio.js:53 G16"},
{(const void*)w17085, "announcer.js:98 function"},
{(const void*)w17089, "announcer.js:103 function"},
{(const void*)w17194, "venue.js:7 function"},
{(const void*)f17233, "venue.js:76 PX"}, {(const void*)w17233, "venue.js:76 PX"},
{(const void*)f17285, "venue.js:151 tone3"}, {(const void*)w17285, "venue.js:151 tone3"},
{(const void*)w17293, "venue.js:158 function"},
{(const void*)w17329, "roaddock.js:24 function"},
{(const void*)w17382, "tour.js:51 watch"},
{(const void*)w17428, "tour.js:160 wear"},
{(const void*)w17540, "rumble.js:28 step"},
{(const void*)w17584, "story.js:82 none"},
{(const void*)w17609, "story.js:127 only"},
{(const void*)w17647, "story.js:200 lines"},
{(const void*)w17660, "story.js:228 tease"},
{(const void*)w17712, "story.js:307 log"},
{(const void*)w17717, "story.js:318 ask"},
{(const void*)w17745, "story.js:362 log"},
{(const void*)w17788, "story.js:435 only"},
{(const void*)w17859, "career.js:79 The"},
{(const void*)w17878, "career.js:146 SATURDAY"},
{(const void*)w17902, "career.js:211 coatOf"},
{(const void*)w17907, "career.js:230 mixPace"},
{(const void*)w17980, "career.js:355 jobName"},
{(const void*)w18174, "career.js:611 function"},
{(const void*)w18288, "career.js:966 function"},
{(const void*)w18360, "career.js:1018 function"},
{(const void*)w18421, "career.js:1064 lose"},
{(const void*)w18428, "career.js:1065 heard"},
{(const void*)w18495, "shoprudy.js:1 lampOf"},
{(const void*)w18505, "shoprudy.js:6 function"},
{(const void*)w18540, "shoprudy.js:72 function"},
{(const void*)f18561, "shopcar.js:28 sheet10"},
{(const void*)w18659, "shopunder.js:8 board7"},
{(const void*)w18690, "shopollie.js:43 function"},
{(const void*)w18736, "shopollie.js:109 function"},
{(const void*)w18742, "shopollie.js:111 function"},
{(const void*)w18751, "shopollie.js:120 key4"},
{(const void*)w18780, "shopollie.js:179 function"},
{(const void*)w18886, "shopdrive.js:62 function"},
{(const void*)w19013, "shophome.js:135 function"},
{(const void*)w19120, "shopshed.js:102 wiper"},
{(const void*)w19243, "shoplife.js:26 at"},
{(const void*)w19292, "shoplife.js:41 function"},
{(const void*)w19328, "shoplife.js:56 function"},
{(const void*)w19430, "shop.js:32 skip"},
{(const void*)w19508, "shop.js:107 function"},
{(const void*)w19589, "shopdeal.js:48 back"},
{(const void*)w19612, "shopdeal.js:83 function"},
{(const void*)w19813, "firstevening.js:57 function"},
{(const void*)f19843, "firstevening.js:140 wob"},
{(const void*)w19907, "tin.js:16 function"},
{(const void*)w19923, "tin.js:51 function"},
{(const void*)w20010, "lastweek.js:92 function"},
{(const void*)w20181, "weekcard.js:170 tint"},
{(const void*)w20185, "weekcard.js:173 function"},
{(const void*)w20226, "weekcard.js:199 constructor"},
{(const void*)w20239, "weekcard.js:214 at14"},
{(const void*)w20327, "storyart.js:90 function"},
{(const void*)w20335, "storyart.js:92 function"},
{(const void*)w20442, "storyart.js:141 function"},
{(const void*)w20493, "storyart.js:175 function"},
{(const void*)w20498, "storyart.js:179 function"},
{(const void*)w20529, "storyart.js:189 function"},
{(const void*)w20553, "storyart.js:196 live"},
{(const void*)w20570, "storyart.js:204 function"},
{(const void*)w20674, "storyart.js:267 function"},
{(const void*)w20677, "storyart.js:273 function"},
{(const void*)w20712, "careerview.js:12 function"},
{(const void*)w20733, "careerview.js:71 function"},
{(const void*)w20748, "careerview.js:96 function"},
{(const void*)w20772, "careerview.js:137 purse"},
{(const void*)w21070, "main.js:291 easy"},
{(const void*)w21095, "main.js:301 function"},
{(const void*)w21104, "main.js:305 function"},
{(const void*)w21162, "main.js:374 sound"},
{(const void*)w21201, "main.js:408 sound"},
{(const void*)w21218, "main.js:412 function"},
{(const void*)w21294, "main.js:479 function"},
{(const void*)w21319, "main.js:500 function"},
{(const void*)w21329, "main.js:501 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
