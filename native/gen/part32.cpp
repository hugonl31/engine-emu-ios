#include "game.hpp"
// of3 9396
Value f49(Value l_7341, double e_7342, Value n3_7329, Value land_7328) { 
return element(l_7341, double(i32(({ Value t480 = f48(e_7342, n3_7329, land_7328); (num(t480) * num(lengthOf(l_7341, SITE(370)))); })) | i32(0.0)));
}
// out10 9866
double f76(double u_7540, double foot8_7529, double soft9_7528, double ray_7534) { 
return (foot8_7529 + ((soft9_7528 * ray_7534) * u_7540));
}
// function 10382
Value w123(const Call& c) { (void)c; Value self = c.self;  Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; const Value k_7911 = c.fn->held_()[2];   
(void)(M7_7795->v = null);
return ({ const Value t1165 = element(own8_7794, k_7911); ({ const Value t1166[] = {self, argumentsOf(c)}; invoke(t1165, NM(227), SITE(775), t1166, uint32_t(2)); }); });
}
// function 10780
Value w161(const Call& c) { (void)c;   const Value o_8207 = c.fn->held_()[0];  Value R3_8227 = c[0]; 
return Value((truthy(({ const Value t1768 = o_8207; ({ const Value t1769[] = {R3_8227}; invoke(t1768, NM(57), SITE(1127), t1769, uint32_t(1)); }); })) ? 1.0 : 0.0));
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
// function 17211
Value w298(const Call& c) { Globals& G = *now_; (void)c;   const double here3_9410 = num(c.fn->held_()[0]); const double w_9406 = num(c.fn->held_()[1]);  Value q2_9414 = c[0]; 
return ({ const Value t4265 = ({ const bool t4262 = equal(get(q2_9414, NM(56), SITE(2681)), TX(172)); !t4262 ? Value(t4262) : ({ Value t4261 = G.ROOM4_538; element(t4261, get(q2_9414, NM(85), SITE(2682))); }); }); !truthy(t4265) ? t4265 : Value(({ double t4264 = std::fabs(((here3_9410 + (w_9406 / 2.0)) - num(get(q2_9414, NM(77), SITE(2683))))); less(Value(t4264), add(({ Value t4263 = G.ROOM4_538; element(t4263, get(q2_9414, NM(85), SITE(2684))); }), Value((w_9406 / 2.0))), 0); })); });
}
// ink 20325
Value f480(Value p_10353, Value f3_10354, double W8_10355, double A3_10356, Value c2_10327, Value al_10344, double w_10342) { if (missing(W8_10355)) W8_10355 = 1.0; if (missing(A3_10356)) A3_10356 = 1.0; 
if (!truthy(p_10353)) {
return undefined;
}
if (truthy(f3_10354)) {
{
(void)({ const Value t6091 = f3_10354; set(c2_10327, NM(25), t6091, SITE(4020)); t6091; });
(void)({ const Value t6092 = c2_10327; ({ const Value t6093[] = {p_10353}; invoke(t6092, NM(161), SITE(4021), t6093, uint32_t(1)); }); });
}
}
if (truthy(W8_10355)) {
{
(void)({ const double t6094 = (num(al_10344) * A3_10356); set(c2_10327, NM(45), Value(t6094), SITE(4022)); t6094; });
(void)({ const double t6095 = (w_10342 * W8_10355); set(c2_10327, NM(162), Value(t6095), SITE(4023)); t6095; });
(void)({ const Value t6096 = c2_10327; ({ const Value t6097[] = {p_10353}; invoke(t6096, NM(163), SITE(4024), t6097, uint32_t(1)); }); });
(void)({ const Value t6098 = al_10344; set(c2_10327, NM(45), t6098, SITE(4025)); t6098; });
}
}
return undefined;
}
// r 20583
double f489(double q2_10431, double t_10429) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_10429 + q2_10431) * G.TAU13_712))), 2.0);
}
// tyre 25964
Value w648(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
(void)({ const Value t8183[] = {add(x_10991, Value(0.06)), Value((num(y_10992) - 0.1)), Value(0.31), ({ const Value t8184[] = {TX(436)}; call(tint4_10983, undefined, t8184, uint32_t(1)); })}; call(disc_10987, undefined, t8183, uint32_t(4)); });
(void)({ const Value t8185[] = {add(x_10991, Value(0.06)), Value((num(y_10992) - 0.1)), Value(0.16), ({ const Value t8186[] = {TX(81)}; call(tint4_10983, undefined, t8186, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8185, uint32_t(5)); });
return undefined;
}
// function 31029
Value w877(const Call& c) { (void)c;   const Value css12_12714 = c.fn->held_()[0]; const Value n3_12720 = c.fn->held_()[1];  Value t13427 = c[0]; if (t13427.undef()) t13427 = Value(1.0); Value a2_12721 = t13427; 
return ({ const Value t13428[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12720))) * num(a2_12721)))}; call(css12_12714, undefined, t13428, uint32_t(2)); });
}
// function 31782
static Sleeper g958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12988 = c[0]; 
Value o_12989 = ({ const Value t14655 = S37_12988; ({ const Value t14656[] = {TX(759), TX(12)}; invoke(t14655, NM(920), SITE(9323), t14656, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14657 = o_12989; ({ const Value t14658[] = {Value((num(get(S37_12988, NM(7), SITE(9324))) - 2.0)), get(S37_12988, NM(108), SITE(9325))}; invoke(t14657, NM(918), SITE(9326), t14658, uint32_t(2)); }); })});
(void)({ const double t14659 = 1.0; set(o_12989, NM(114), Value(t14659), SITE(9327)); t14659; });
Value c2_12990 = ({ const Value t14660 = S37_12988; ({ const Value t14661[] = {TX(546), add(get(S37_12988, NM(7), SITE(9328)), Value(1.4)), get(S37_12988, NM(108), SITE(9329))}; invoke(t14660, NM(927), SITE(9330), t14661, uint32_t(3)); }); });
{ double i_12991 = 0.0;
for (; (i_12991 < 3.0); (i_12991 = (i_12991 + 1.0))) {
{
(void)(co_await Each{({ const Value t14663 = o_12989; ({ const Value t14664[] = {TX(959), Value(3.0), made(SHAPE(104), {TX(680)})}; invoke(t14663, NM(922), SITE(9331), t14664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14665 = o_12989; ({ const Value t14666[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(680)})}; invoke(t14665, NM(922), SITE(9332), t14666, uint32_t(3)); }); })});
if ((i_12991 == 2.0)) {
{
(void)({ const Value t14667 = S37_12988; ({ const Value t14668[] = {TX(791), Value((-20.0)), o_12989}; invoke(t14667, NM(902), SITE(9333), t14668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14669 = o_12989; ({ const Value t14670[] = {TX(791), Value(2.0)}; invoke(t14669, NM(922), SITE(9334), t14670, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t14671 = o_12989; ({ const Value t14672[] = {TX(926), Value(1.3)}; invoke(t14671, NM(922), SITE(9335), t14672, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t14673 = true; set(c2_12990, NM(928), Value(t14673), SITE(9336)); t14673; });
(void)(co_await Each{({ const Value t14674 = o_12989; ({ const Value t14675[] = {Value((-1.0))}; invoke(t14674, NM(924), SITE(9337), t14675, uint32_t(1)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31840
Value w967(const Call& c) { (void)c;   const Value S37_13005 = c.fn->held_()[0];  Value b_13008 = c[0]; Value i_13009 = c[1]; 
return ({ const Value t14804 = b_13008; ({ const Value t14805[] = {({ Value t14806 = add(get(S37_13005, NM(7), SITE(9417)), Value(0.8)); add(t14806, Value((num(i_13009) * 0.7))); }), get(S37_13005, NM(108), SITE(9418))}; invoke(t14804, NM(918), SITE(9419), t14805, uint32_t(2)); }); });
}
// function 32996
Value w1140(const Call& c) { (void)c;     Value a2_13384 = c[0]; 
return Value(({ const double t17372 = 0.0; set(a2_13384, NM(458), Value(t17372), SITE(11140)); t17372; }));
}
// function 33546
static Sleeper g1198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13514 = c[0]; 
(void)({ const bool t18503 = true; set(S37_13514, NM(299), Value(t18503), SITE(11948)); t18503; });
Value e_13515 = ({ const Value t18504 = S37_13514; ({ const Value t18505[] = {TX(1041), null, made(SHAPE(242), {Value((num(element(get(S37_13514, NM(322), SITE(11949)), 0.0)) - 5.0)), get(S37_13514, NM(108), SITE(11950)), Value(5.0)})}; invoke(t18504, NM(921), SITE(11951), t18505, uint32_t(3)); }); }); Value k_13516 = ({ const Value t18506 = S37_13514; ({ const Value t18507[] = {TX(1151), null, made(SHAPE(242), {Value((num(element(get(S37_13514, NM(322), SITE(11952)), 0.0)) - 8.0)), Value((num(get(S37_13514, NM(108), SITE(11953))) - 0.3)), Value(3.0)})}; invoke(t18506, NM(921), SITE(11954), t18507, uint32_t(3)); }); }); Value l_13517 = ({ const Value t18508[] = {S37_13514, TX(684), Value(3.0), TX(9)}; call(G.group2_1112, undefined, t18508, uint32_t(4)); });
(void)({ const Value t18509 = S37_13514; ({ const Value t18510[] = {({ const Value t18511 = S37_13514; ({ Arr* t18512 = array(1); spread(t18512, ({ const Value t18513 = l_13517; ({ const Value t18514[] = {Value(function(w1199, "", 2, {S37_13514}, 2))}; invoke(t18513, NM(16), SITE(11955), t18514, uint32_t(1)); }); })); const Value t18512r = invoke(t18511, NM(270), SITE(11956), t18512->a, uint32_t(t18512->n)); keep(t18512); t18512r; }); })}; invoke(t18509, NM(317), SITE(11957), t18510, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18515 = S37_13514; ({ const Value t18516[] = {({ const Value t18517 = e_13515; ({ const Value t18518[] = {Value((num(get(S37_13514, NM(7), SITE(11958))) - 1.0)), get(S37_13514, NM(108), SITE(11959)), made(SHAPE(181), {Value(1.1)})}; invoke(t18517, NM(918), SITE(11960), t18518, uint32_t(3)); }); }), ({ const Value t18519 = k_13516; ({ const Value t18520[] = {Value((num(get(S37_13514, NM(7), SITE(11961))) - 4.4)), Value((num(get(S37_13514, NM(108), SITE(11962))) - 0.3)), made(SHAPE(181), {Value(1.1)})}; invoke(t18519, NM(918), SITE(11963), t18520, uint32_t(3)); }); })}; invoke(t18515, NM(270), SITE(11964), t18516, uint32_t(2)); }); })});
(void)({ const Value t18521 = S37_13514; ({ const Value t18522[] = {TX(1041), Value((-6.0)), e_13515}; invoke(t18521, NM(902), SITE(11965), t18522, uint32_t(3)); }); });
(void)({ const double t18523 = 0.7; set(e_13515, NM(761), Value(t18523), SITE(11966)); t18523; });
(void)({ const Value t18524 = S37_13514; ({ const Value t18525[] = {TX(983), Value((-16.0)), e_13515}; invoke(t18524, NM(902), SITE(11967), t18525, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18526 = S37_13514; ({ const Value t18527[] = {Value(6.0)}; invoke(t18526, NM(856), SITE(11968), t18527, uint32_t(1)); }); })});
(void)({ const double t18528 = 0.8; set(k_13516, NM(761), Value(t18528), SITE(11969)); t18528; });
(void)(co_await Each{({ const Value t18529 = S37_13514; ({ const Value t18530[] = {Value(5.0)}; invoke(t18529, NM(856), SITE(11970), t18530, uint32_t(1)); }); })});
(void)({ const double t18532 = ({ const double t18531 = 0.0; set(k_13516, NM(761), Value(t18531), SITE(11971)); t18531; }); set(e_13515, NM(761), Value(t18532), SITE(11972)); t18532; });
(void)({ const Value t18533 = S37_13514; ({ const Value t18534[] = {TX(1041), Value((-8.0)), e_13515}; invoke(t18533, NM(902), SITE(11973), t18534, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18535 = S37_13514; ({ Arr* t18536 = array(3); t18536->push(({ const Value t18537 = Value(function(w1201, "", 0, {e_13515, S37_13514}, 0)); call(t18537, undefined, nullptr, uint32_t(0)); })); t18536->push(({ const Value t18538 = Value(function(w1202, "", 0, {k_13516, S37_13514}, 0)); call(t18538, undefined, nullptr, uint32_t(0)); })); spread(t18536, ({ const Value t18539 = l_13517; ({ const Value t18540[] = {Value(function(w1203, "", 1, {S37_13514}, 2))}; invoke(t18539, NM(16), SITE(11974), t18540, uint32_t(1)); }); })); const Value t18536r = invoke(t18535, NM(270), SITE(11975), t18536->a, uint32_t(t18536->n)); keep(t18536); t18536r; }); })});
co_return undefined;
}
Value w1198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33840
Value w1240(const Call& c) { (void)c;     Value a2_13592 = c[0]; 
return ({ const Value t19128 = TX(790); set(a2_13592, NM(113), t19128, SITE(12393)); t19128; });
}
// function 36753
Value w1460(const Call& c) { (void)c;   const Value S37_14246 = c.fn->held_()[0];  Value a2_14254 = c[0]; 
return ({ const Value t23161 = a2_14254; ({ const Value t23162[] = {({ const Value t23163 = S37_14246; ({ const Value t23164[] = {TX(792), TX(59), TX(58)}; invoke(t23163, NM(919), SITE(14975), t23164, uint32_t(3)); }); }), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t23161, NM(922), SITE(14976), t23162, uint32_t(3)); }); });
}
// round2 36840
Value f1467(Value x02_14282, Value z0_14283, Value pts3_14284) { Globals& G = *now_; 
{
Value last4_14289 = ({ Value t23199 = pts3_14284; element(t23199, (num(lengthOf(pts3_14284, SITE(15009))) - 1.0)); }); Value t0_14291 = f1468(x02_14282, z0_14283); Value t1_14292 = ({ Value t23200 = element(last4_14289, 0.0); f1468(t23200, element(last4_14289, 1.0)); });
if (((!equal(t0_14291, ({ 0.0; undefined; })) || !equal(t1_14292, ({ 0.0; undefined; }))) && !(equal(t0_14291, t1_14292) && less(({ const Value t23201[] = {Value((num(element(last4_14289, 0.0)) - num(x02_14282))), Value((num(element(last4_14289, 1.0)) - num(z0_14283)))}; call(G.hypot4_1147, undefined, t23201, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_14284 = ({ const Value t23202 = pts3_14284; invoke(t23202, NM(211), SITE(15010), nullptr, uint32_t(0)); }));
if (!equal(t1_14292, ({ 0.0; undefined; }))) {
(void)({ const Value t23203 = pts3_14284; ({ Arr* t23204 = array(3); t23204->push(Value((-1.0))); t23204->push(Value(0.0)); spread(t23204, ({ Value t23205 = element(last4_14289, 0.0); f1470(t1_14292, t23205, element(last4_14289, 1.0)); })); const Value t23204r = invoke(t23203, NM(318), SITE(15011), t23204->a, uint32_t(t23204->n)); keep(t23204); t23204r; }); });
}
if (!equal(t0_14291, ({ 0.0; undefined; }))) {
(void)({ const Value t23206 = pts3_14284; ({ Arr* t23207 = array(1); spread(t23207, ({ const Value t23208 = f1470(t0_14291, x02_14282, z0_14283); invoke(t23208, NM(201), SITE(15012), nullptr, uint32_t(0)); })); const Value t23207r = invoke(t23206, NM(974), SITE(15013), t23207->a, uint32_t(t23207->n)); keep(t23207); t23207r; }); });
}
}
}
}
{
Value l_14300 = Value(array());
Box* x2_14301 = box(x02_14282); Value z2_14302 = z0_14283;
for (Walk t23209(pts3_14284); t23209.next();) { const Value t23210 = listOf(t23209.now()); Value X_14303 = element(t23210, 0.0); Value Z6_14304 = element(t23210, 1.0); Value o_14305 = tail(t23210, 2);
{
if (((((less(({ const Value t23211[] = {z2_14302, Z6_14304}; call(G.min7_1145, undefined, t23211, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t23212[] = {z2_14302, Z6_14304}; call(G.max7_1146, undefined, t23212, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t23213[] = {Value((num(X_14303) - num(x2_14301->v)))}; call(G.abs6_1144, undefined, t23213, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t23214[] = {x2_14301->v, X_14303}; call(G.min7_1145, undefined, t23214, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t23215[] = {x2_14301->v, X_14303}; call(G.max7_1146, undefined, t23215, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_14306 = ({ const Value t23216 = G.GAPS_1153; ({ const Value t23217[] = {Value(function(w1471, "", 2, {Value(reinterpret_cast<uint64_t>(x2_14301), 0), X_14303}, 2))}; invoke(t23216, NM(498), SITE(15014), t23217, uint32_t(1)); }); });
(void)({ const Value t23218 = l_14300; ({ const Value t23219[] = {listed({g_14306, z2_14302}), listed({g_14306, Z6_14304})}; invoke(t23218, NM(2), SITE(15015), t23219, uint32_t(2)); }); });
}
}
(void)({ const Value t23220 = l_14300; ({ const Value t23221[] = {({ Arr* t23222 = array(3); t23222->push(X_14303); t23222->push(Z6_14304); spread(t23222, o_14305); Value{t23222}; })}; invoke(t23220, NM(2), SITE(15016), t23221, uint32_t(1)); }); });
(void)(x2_14301->v = X_14303);
(void)(z2_14302 = Z6_14304);
}
}
(void)(pts3_14284 = l_14300);
}
Value out10_14285 = Value(array());
Box* x_14287 = box(x02_14282); Box* z_14288 = box(z0_14283);
for (Walk t23223(pts3_14284); t23223.next();) { Value p_14310 = t23223.now();
{
const Value t23224 = listOf(p_14310); Value X_14311 = element(t23224, 0.0); Value Z6_14312 = element(t23224, 1.0); Value lo_14313 = ({ const Value t23225[] = {x_14287->v, X_14311}; call(G.min7_1145, undefined, t23225, uint32_t(2)); }); Value hi_14314 = ({ const Value t23226[] = {x_14287->v, X_14311}; call(G.max7_1146, undefined, t23226, uint32_t(2)); });
if ((((less(z_14288->v, Value(24.75), 1) || less(Z6_14312, Value(24.75), 1)) && less(hi_14314, add(get(G.H_1154, NM(95), SITE(15017)), Value(0.1)), 1)) && less(lo_14313, Value((num(get(G.H_1154, NM(96), SITE(15018))) - 0.1)), 0))) {
{

if (less(({ const Value t23227[] = {f1473(get(G.H_1154, NM(95), SITE(15019)), X_14311, x_14287, z_14288, Z6_14312), f1473(get(G.H_1154, NM(96), SITE(15020)), X_14311, x_14287, z_14288, Z6_14312), ((({ Value t23228 = x_14287->v; less(t23228, get(G.H_1154, NM(95), SITE(15021)), 1); }) && ({ Value t23229 = x_14287->v; less(t23229, get(G.H_1154, NM(96), SITE(15022)), 0); })) ? z_14288->v : Value(0.0)), ((less(X_14311, get(G.H_1154, NM(95), SITE(15023)), 1) && less(X_14311, get(G.H_1154, NM(96), SITE(15024)), 0)) ? Z6_14312 : Value(0.0))}; call(G.max7_1146, undefined, t23227, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_14317 = f1472(x_14287->v); Value q2_14318 = f1472(X_14311);
if ((less(z_14288->v, Value(24.75), 1) && (!equal(p2_14317, q2_14318) || (({ Value t23230 = x_14287->v; less(t23230, get(G.H_1154, NM(95), SITE(15025)), 1); }) && ({ Value t23231 = x_14287->v; less(t23231, get(G.H_1154, NM(96), SITE(15026)), 0); }))))) {
(void)({ const Value t23232 = out10_14285; ({ const Value t23233[] = {listed({p2_14317, get(G.H_1154, NM(108), SITE(15027))})}; invoke(t23232, NM(2), SITE(15028), t23233, uint32_t(1)); }); });
}
if ((less(Z6_14312, Value(24.75), 1) && (!equal(p2_14317, q2_14318) || (less(z_14288->v, Value(24.75), 2) && (({ Value t23234 = x_14287->v; less(t23234, get(G.H_1154, NM(95), SITE(15029)), 1); }) && ({ Value t23235 = x_14287->v; less(t23235, get(G.H_1154, NM(96), SITE(15030)), 0); })))))) {
(void)({ const Value t23236 = out10_14285; ({ const Value t23237[] = {listed({q2_14318, get(G.H_1154, NM(108), SITE(15031))})}; invoke(t23236, NM(2), SITE(15032), t23237, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23238 = out10_14285; ({ const Value t23239[] = {p_14310}; invoke(t23238, NM(2), SITE(15033), t23239, uint32_t(1)); }); });
(void)(x_14287->v = X_14311);
(void)(z_14288->v = Z6_14312);
}
}
return out10_14285;
}
// function 40126
Value w1525(const Call& c) { (void)c;     Value p_14680 = c[0]; 
return element(p_14680, 0.0);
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
// pipesOf 41713
Value f1555(Value i_15052, Value d_15053) { Globals& G = *now_; 
Value out10_15054 = Value(object()); Value tips_15055 = Value(array()); Value tubes2_15056 = Value(array()); Value P14_15057 = element(G.PIPES_1280, i_15052);
for (Walk t24939(({ const Value t24945 = ({ Value t24941; t24941 = ({ const Value t24943 = ({ const Value t24942 = P14_15057; if (t24942.none()) goto L24940; get(t24942, NM(1042), SITE(16345)); }); if (t24943.none()) goto L24940; ({ const Value t24944[] = {TX(197)}; invoke(t24943, NM(20), SITE(16346), t24944, uint32_t(1)); }); }); L24940: t24941; }); truthy(t24945) ? t24945 : Value(array()); })); t24939.next();) { Value ref_15058 = t24939.now();
{
const Value t24948 = listOf(({ const Value t24946 = ref_15058; ({ const Value t24947[] = {TX(115)}; invoke(t24946, NM(20), SITE(16347), t24947, uint32_t(1)); }); })); Value k_15059 = element(t24948, 0.0); Value r_15060 = element(t24948, 1.0); const Value t24953 = listOf(({ const Value t24951 = ({ const Value t24949 = r_15060; ({ const Value t24950[] = {TX(1372)}; invoke(t24949, NM(20), SITE(16348), t24950, uint32_t(1)); }); }); ({ const Value t24952[] = {global(NM(1043), SITE(16349))}; invoke(t24951, NM(16), SITE(16350), t24952, uint32_t(1)); }); })); Value a2_15061 = element(t24953, 0.0); Value t24954 = element(t24953, 1.0); if (t24954.undef()) t24954 = a2_15061; Value b_15062 = t24954;
(void)({ const Value t24955 = construct(global(NM(454), SITE(16351)), nullptr, uint32_t(0)); put(out10_15054, k_15059, t24955); t24955; });
{ Value n3_15063 = a2_15061;
for (; less(n3_15063, b_15062, 2); (n3_15063 = Value((num(n3_15063) + 1.0)))) {
(void)({ const Value t24957 = element(out10_15054, k_15059); ({ const Value t24958[] = {n3_15063}; invoke(t24957, NM(232), SITE(16352), t24958, uint32_t(1)); }); });
} }
}
}
for (Walk t24959(({ const Value t24963 = ({ Value t24961; t24961 = ({ const Value t24962 = P14_15057; if (t24962.none()) goto L24960; get(t24962, NM(1044), SITE(16353)); }); L24960: t24961; }); truthy(t24963) ? t24963 : Value(array()); })); t24959.next();) { Value t_15064 = t24959.now();
{
Value m3_15065 = ({ const Value t24964 = t_15064; ({ const Value t24965[] = {regex(TX(1373), "")}; invoke(t24964, NM(1045), SITE(16354), t24965, uint32_t(1)); }); });
(void)({ const Value t24966 = tubes2_15056; ({ const Value t24967[] = {made(SHAPE(293), {Value(num(element(m3_15065, 1.0))), element(m3_15065, 2.0), ({ const Value t24968[] = {element(m3_15065, 3.0)}; call(G.nums_1282, undefined, t24968, uint32_t(1)); })})}; invoke(t24966, NM(2), SITE(16355), t24967, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_15053, NM(271), SITE(16356))) && !truthy(get(d_15053, NM(1046), SITE(16357)))) && !truthy(get(d_15053, NM(569), SITE(16358))))) {
(void)({ const Value t24970 = ({ const Value t24969[] = {get(d_15053, NM(1047), SITE(16359))}; call(G.split2_1281, undefined, t24969, uint32_t(1)); }); ({ const Value t24971[] = {Value(function(w1556, "", 2, {out10_15054, d_15053, tubes2_15056, tips_15055}, 2))}; invoke(t24970, NM(21), SITE(16360), t24971, uint32_t(1)); }); });
}
return made(SHAPE(294), {out10_15054, tips_15055, tubes2_15056});
}
// pane9 45056
Value f1659(Value q2_15741, Value P14_15580, Value lv_15576, double W8_15588, Value ctx_15563, Value d_15570, Value o_15568, Value tone3_15581, Value base10_15591, double fin2_15578, Value p_15571, Value a2_15569, Value rgb10_15601, double fin_15577, Value edge5_15596, Value grey_15602, Value ink_15582, double u_15589, Value i_15564) { Globals& G = *now_; 
if (!truthy(P14_15580)) {
return ({ Value t26473 = G.GLASS2_1289; double t26474 = (truthy(lv_15576) ? (W8_15588 * 0.75) : (W8_15588 * 0.8)); f1636(q2_15741, t26473, Value(t26474), Value((truthy(lv_15576) ? 0.8 : 0.75)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
if (!truthy(q2_15741)) {
return undefined;
}
Value g_15742 = ({ const Value t26475 = ctx_15563; ({ const Value t26476[] = {Value(0.0), get(d_15570, NM(428), SITE(17490)), Value(0.0), Value((num(get(d_15570, NM(428), SITE(17491))) * 0.5))}; invoke(t26475, NM(265), SITE(17492), t26476, uint32_t(4)); }); });
for (Walk t26477((truthy(get(o_15568, NM(1034), SITE(17493))) ? listed({listed({Value(0.0), TX(1508)}), listed({Value(0.22), TX(1509)}), listed({Value(0.42), TX(1510)}), listed({Value(0.5), TX(1511)}), listed({Value(0.62), TX(1512)}), listed({Value(1.0), TX(1513)})}) : listed({listed({Value(0.0), TX(1514)}), listed({Value(0.4), TX(1515)}), listed({Value(1.0), TX(1516)})}))); t26477.next();) { const Value t26478 = listOf(t26477.now()); Value t_15743 = element(t26478, 0.0); Value h4_15744 = element(t26478, 1.0);
(void)({ const Value t26479 = g_15742; ({ const Value t26480[] = {t_15743, ({ const Value t26481[] = {h4_15744}; call(tone3_15581, undefined, t26481, uint32_t(1)); })}; invoke(t26479, NM(43), SITE(17494), t26480, uint32_t(2)); }); });
}
(void)({ const Value t26482 = base10_15591; set(ctx_15563, NM(45), t26482, SITE(17495)); t26482; });
(void)({ const Value t26483 = g_15742; set(ctx_15563, NM(25), t26483, SITE(17496)); t26483; });
(void)({ const Value t26484 = ctx_15563; ({ const Value t26485[] = {q2_15741}; invoke(t26484, NM(161), SITE(17497), t26485, uint32_t(1)); }); });
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t26486 = ctx_15563; invoke(t26486, NM(31), SITE(17498), nullptr, uint32_t(0)); });
(void)({ const Value t26487 = ctx_15563; ({ const Value t26488[] = {q2_15741}; invoke(t26487, NM(290), SITE(17499), t26488, uint32_t(1)); }); });
(void)({ const Value t26489 = ctx_15563; invoke(t26489, NM(31), SITE(17500), nullptr, uint32_t(0)); });
(void)({ const Value t26490 = ctx_15563; ({ const Value t26491[] = {Value(0.0), Value((-0.8))}; invoke(t26490, NM(180), SITE(17501), t26491, uint32_t(2)); }); });
(void)({ const Value t26492 = TX(1517); set(ctx_15563, NM(158), t26492, SITE(17502)); t26492; });
(void)({ const double t26493 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26493), SITE(17503)); t26493; });
(void)({ const double t26494 = 4.2; set(ctx_15563, NM(162), Value(t26494), SITE(17504)); t26494; });
(void)({ const Value t26495 = ctx_15563; ({ const Value t26496[] = {q2_15741}; invoke(t26495, NM(163), SITE(17505), t26496, uint32_t(1)); }); });
(void)({ const Value t26497 = ctx_15563; invoke(t26497, NM(38), SITE(17506), nullptr, uint32_t(0)); });
if (truthy(get(p_15571, NM(431), SITE(17507)))) {
{
(void)({ const Value t26498 = TX(1518); set(ctx_15563, NM(25), t26498, SITE(17508)); t26498; });
(void)({ const Value t26499 = ctx_15563; ({ const Value t26500[] = {get(p_15571, NM(431), SITE(17509))}; invoke(t26499, NM(161), SITE(17510), t26500, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value((0.22 * fin2_15578)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26502 = ({ const Value t26501[] = {TX(1519)}; call(tone3_15581, undefined, t26501, uint32_t(1)); }); set(ctx_15563, NM(158), t26502, SITE(17511)); t26502; });
(void)({ const Value t26503 = ctx_15563; ({ const Value t26504[] = {get(p_15571, NM(431), SITE(17512))}; invoke(t26503, NM(163), SITE(17513), t26504, uint32_t(1)); }); });
}
}
(void)f1656(fin2_15578, o_15568, a2_15569, i_15564, d_15570, tone3_15581, grey_15602, base10_15591, ctx_15563, W8_15588, u_15589);
Value H6_15745 = get(d_15570, NM(428), SITE(17514)); double m3_15746 = (num(get(a2_15569, NM(1114), SITE(17515))) * 50.0);
(void)({ const Value t26505 = (truthy(P14_15580) ? glue({TX(85), rgb10_15601, TX(1), Value((truthy(get(o_15568, NM(1034), SITE(17516))) ? 0.09 : 0.035)), TX(21)}) : TX(1520)); set(ctx_15563, NM(25), t26505, SITE(17517)); t26505; });
(void)({ const double t26506 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26506), SITE(17518)); t26506; });
(void)({ const Value t26507 = ctx_15563; invoke(t26507, NM(159), SITE(17519), nullptr, uint32_t(0)); });
for (Walk t26508(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t26508.next();) { const Value t26509 = listOf(t26508.now()); Value e_15747 = element(t26509, 0.0); Value w_15748 = element(t26509, 1.0);
{
(void)({ const Value t26510 = ctx_15563; ({ const Value t26511[] = {add(Value(m3_15746), e_15747), Value((num(H6_15745) * 0.4))}; invoke(t26510, NM(166), SITE(17520), t26511, uint32_t(2)); }); });
(void)({ const Value t26512 = ctx_15563; ({ const Value t26513[] = {({ Value t26514 = add(Value(m3_15746), e_15747); add(t26514, Value((num(H6_15745) * 0.42))); }), H6_15745}; invoke(t26512, NM(165), SITE(17521), t26513, uint32_t(2)); }); });
(void)({ const Value t26515 = ctx_15563; ({ const Value t26516[] = {add(({ Value t26517 = add(Value(m3_15746), e_15747); add(t26517, Value((num(H6_15745) * 0.42))); }), w_15748), H6_15745}; invoke(t26515, NM(165), SITE(17522), t26516, uint32_t(2)); }); });
(void)({ const Value t26518 = ctx_15563; ({ const Value t26519[] = {add(add(Value(m3_15746), e_15747), w_15748), Value((num(H6_15745) * 0.4))}; invoke(t26518, NM(165), SITE(17523), t26519, uint32_t(2)); }); });
(void)({ const Value t26520 = ctx_15563; invoke(t26520, NM(164), SITE(17524), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26521 = ctx_15563; invoke(t26521, NM(161), SITE(17525), nullptr, uint32_t(0)); });
(void)({ const Value t26522 = ctx_15563; invoke(t26522, NM(38), SITE(17526), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26523 = lv_15576; !truthy(t26523) ? t26523 : get(o_15568, NM(1102), SITE(17527)); }))) {
{
(void)({ const Value t26524 = ctx_15563; invoke(t26524, NM(31), SITE(17528), nullptr, uint32_t(0)); });
(void)({ const Value t26525 = ctx_15563; ({ const Value t26526[] = {q2_15741}; invoke(t26525, NM(290), SITE(17529), t26526, uint32_t(1)); }); });
(void)f1656(fin_15577, o_15568, a2_15569, i_15564, d_15570, tone3_15581, grey_15602, base10_15591, ctx_15563, W8_15588, u_15589);
(void)({ const Value t26527 = ctx_15563; invoke(t26527, NM(38), SITE(17530), nullptr, uint32_t(0)); });
}
}
}
(void)({ double t26528 = (truthy(lv_15576) ? (W8_15588 * 0.75) : (W8_15588 * 0.8)); f1635(Value(t26528), Value((truthy(lv_15576) ? 0.8 : 0.75)), u_15589, ctx_15563, base10_15591); });
(void)({ const Value t26529 = (truthy(get(o_15568, NM(1034), SITE(17531))) ? TX(1521) : edge5_15596); set(ctx_15563, NM(158), t26529, SITE(17532)); t26529; });
(void)({ const Value t26530 = ctx_15563; ({ const Value t26531[] = {q2_15741}; invoke(t26530, NM(163), SITE(17533), t26531, uint32_t(1)); }); });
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
// weatherOn 50178
Value f1766(Value world_17001, Value here3_17002, Value L3_17003, Value time_17004, Value s2_17005) { Globals& G = *now_; 
Value W8_17006 = get(world_17001, NM(410), SITE(19092));
if ((!truthy(get(world_17001, NM(490), SITE(19093))) || !truthy(({ Value t29179; t29179 = ({ const Value t29180 = W8_17006; if (t29180.none()) goto L29178; get(t29180, NM(1271), SITE(19094)); }); L29178: t29179; })))) {
return null;
}
Value q2_17007 = ({ const Value t29181 = G.views_1484; ({ const Value t29182[] = {world_17001}; invoke(t29181, NM(176), SITE(19095), t29182, uint32_t(1)); }); });
if (!truthy(q2_17007)) {
(void)({ const Value t29183 = G.views_1484; ({ const Value t29184[] = {world_17001, (q2_17007 = ({ const Value t29185[] = {world_17001}; construct(G.View_1487, t29185, uint32_t(1)); }))}; invoke(t29183, NM(179), SITE(19096), t29184, uint32_t(2)); }); });
}
(void)({ const Value t29186 = q2_17007; ({ const Value t29187[] = {here3_17002, L3_17003, time_17004, s2_17005}; invoke(t29186, NM(1188), SITE(19097), t29187, uint32_t(4)); }); });
return q2_17007;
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
// wash4 52967
Value f1847(Value l_17568, Value q2_17569, Value c2_17522, Value K_17520, Value R3_17521, Value PX_17523, Value css12_17526, double shown3_17536, Value parts4_17543) { Globals& G = *now_; 
Value k_17570 = f1845(Value((num(({ Value t30424 = get(q2_17569, NM(95), SITE(19796)); add(t30424, get(q2_17569, NM(96), SITE(19797))); })) / 2.0)), parts4_17543); Value C5_17571 = f1840(({ const Value t30425 = get(k_17570, NM(291), SITE(19798)); ({ const Value t30426[] = {Value(function(w1848, "", 2, {q2_17569}, 2))}; invoke(t30425, NM(16), SITE(19799), t30426, uint32_t(1)); }); }), K_17520);
(void)({ const Value t30427 = c2_17522; invoke(t30427, NM(159), SITE(19800), nullptr, uint32_t(0)); });
for (Walk t30428(l_17568); t30428.next();) { Value e_17574 = t30428.now();
(void)({ const Value t30429[] = {K_17520, R3_17521, get(e_17574, NM(95), SITE(19801)), get(e_17574, NM(96), SITE(19802)), get(e_17574, NM(1297), SITE(19803)), get(e_17574, NM(1295), SITE(19804))}; call(G.piece_1614, undefined, t30429, uint32_t(6)); });
}
if (({ Value t30430 = get(q2_17569, NM(1294), SITE(19805)); !equal(t30430, ({ 0.0; undefined; })); })) {
{
Value x02_17575 = ({ const Value t30431[] = {get(q2_17569, NM(221), SITE(19806)), Value(30.0)}; call(PX_17523, undefined, t30431, uint32_t(2)); }); Value x12_17576 = ({ const Value t30432[] = {get(q2_17569, NM(126), SITE(19807)), Value(30.0)}; call(PX_17523, undefined, t30432, uint32_t(2)); }); Value g_17577 = ({ const Value t30433 = c2_17522; ({ const Value t30434[] = {x02_17575, Value(0.0), x12_17576, Value(0.0)}; invoke(t30433, NM(265), SITE(19808), t30434, uint32_t(4)); }); });
(void)({ const Value t30435 = g_17577; ({ const Value t30436[] = {Value(0.0), ({ const Value t30437[] = {C5_17571, Value(((0.9 * num(get(q2_17569, NM(1294), SITE(19809)))) * shown3_17536))}; call(css12_17526, undefined, t30437, uint32_t(2)); })}; invoke(t30435, NM(43), SITE(19810), t30436, uint32_t(2)); }); });
(void)({ const Value t30438 = g_17577; ({ const Value t30439[] = {Value(1.0), ({ const Value t30440[] = {C5_17571, Value(((0.9 * num(get(q2_17569, NM(1298), SITE(19811)))) * shown3_17536))}; call(css12_17526, undefined, t30440, uint32_t(2)); })}; invoke(t30438, NM(43), SITE(19812), t30439, uint32_t(2)); }); });
(void)({ const Value t30441 = g_17577; set(c2_17522, NM(25), t30441, SITE(19813)); t30441; });
}
} else {
(void)({ const Value t30443 = ({ const Value t30442[] = {C5_17571, Value(shown3_17536)}; call(css12_17526, undefined, t30442, uint32_t(2)); }); set(c2_17522, NM(25), t30443, SITE(19814)); t30443; });
}
(void)({ const Value t30444 = c2_17522; invoke(t30444, NM(161), SITE(19815), nullptr, uint32_t(0)); });
return undefined;
}
// trace3 53009
Value f1851(Value m3_17598, double s0_17599, Value c2_17522, Value PX_17523, Value PY_17524, Value H6_17532) { if (missing(s0_17599)) s0_17599 = 0.0; 
return ({ const Value t30445 = get(m3_17598, NM(221), SITE(19818)); ({ const Value t30446[] = {Value(function(w1852, "", 2, {m3_17598, Value(s0_17599), c2_17522, PX_17523, PY_17524, H6_17532}, 2))}; invoke(t30445, NM(21), SITE(19819), t30446, uint32_t(1)); }); });
}
// light4 53150
Value f1871(Value q2_17762, Value mixc16_17726, Value L3_17727) { 
return ({ const Value t30715[] = {get(L3_17727, NM(48), SITE(19981)), ({ const Value t30716 = L3_17727; ({ const Value t30717[] = {q2_17762}; invoke(t30716, NM(267), SITE(19982), t30717, uint32_t(1)); }); }), Value(0.75)}; call(mixc16_17726, undefined, t30715, uint32_t(3)); });
}
// one8 53354
Value f1926(Value X02_17944, Value X12_17945, Value z0_17946, Value z1_17947, Value c2_17935, Value PX_17936, Value PY_17937, Value H6_17942) { 
(void)({ const Value t30918 = c2_17935; ({ const Value t30919[] = {({ const Value t30920[] = {X02_17944, z0_17946}; call(PX_17936, undefined, t30920, uint32_t(2)); }), ({ const Value t30921[] = {({ const Value t30922[] = {X02_17944}; call(H6_17942, undefined, t30922, uint32_t(1)); }), z0_17946}; call(PY_17937, undefined, t30921, uint32_t(2)); })}; invoke(t30918, NM(166), SITE(20132), t30919, uint32_t(2)); }); });
(void)({ const Value t30923 = c2_17935; ({ const Value t30924[] = {({ const Value t30925[] = {X12_17945, z0_17946}; call(PX_17936, undefined, t30925, uint32_t(2)); }), ({ const Value t30926[] = {({ const Value t30927[] = {X12_17945}; call(H6_17942, undefined, t30927, uint32_t(1)); }), z0_17946}; call(PY_17937, undefined, t30926, uint32_t(2)); })}; invoke(t30923, NM(165), SITE(20133), t30924, uint32_t(2)); }); });
(void)({ const Value t30928 = c2_17935; ({ const Value t30929[] = {({ const Value t30930[] = {X12_17945, z1_17947}; call(PX_17936, undefined, t30930, uint32_t(2)); }), ({ const Value t30931[] = {({ const Value t30932[] = {X12_17945}; call(H6_17942, undefined, t30932, uint32_t(1)); }), z1_17947}; call(PY_17937, undefined, t30931, uint32_t(2)); })}; invoke(t30928, NM(165), SITE(20134), t30929, uint32_t(2)); }); });
(void)({ const Value t30933 = c2_17935; ({ const Value t30934[] = {({ const Value t30935[] = {X02_17944, z1_17947}; call(PX_17936, undefined, t30935, uint32_t(2)); }), ({ const Value t30936[] = {({ const Value t30937[] = {X02_17944}; call(H6_17942, undefined, t30937, uint32_t(1)); }), z1_17947}; call(PY_17937, undefined, t30936, uint32_t(2)); })}; invoke(t30933, NM(165), SITE(20135), t30934, uint32_t(2)); }); });
(void)({ const Value t30938 = c2_17935; invoke(t30938, NM(164), SITE(20136), nullptr, uint32_t(0)); });
return undefined;
}
// hornOn 54904
Value f1970(Value w_18558, double dark5_18559) { Globals& G = *now_; if (missing(dark5_18559)) dark5_18559 = 0.0; 
Value l_18560 = ({ const Value t32057[] = {w_18558}; call(G.landOf_1738, undefined, t32057, uint32_t(1)); }); Value t_18561 = ({ const Value t32058 = get(get(l_18560, NM(586), SITE(20617)), NM(123), SITE(20618)); !t32058.none() ? t32058 : Value(0.0); });
(void)({ const Value t32059 = get(get(l_18560, NM(586), SITE(20619)), NM(1333), SITE(20620)); invoke(t32059, NM(787), SITE(20621), nullptr, uint32_t(0)); });
if (((num(t_18561) - num(({ const Value t32060 = get(l_18560, NM(1334), SITE(20622)); !t32060.none() ? t32060 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t32061 = t_18561; set(l_18560, NM(1334), t32061, SITE(20623)); t32061; });
if ((dark5_18559 < 0.4)) {
(void)({ const Value t32062 = get(l_18560, NM(490), SITE(20624)); invoke(t32062, NM(1335), SITE(20625), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t32067 = ({ const Value t32064 = ({ const Value t32063 = get(l_18560, NM(1133), SITE(20626)); truthy(t32063) ? t32063 : Value(array()); }); ({ const Value t32065[] = {Value(function(w1971, "", 1, {l_18560}, 2))}; invoke(t32064, NM(55), SITE(20627), t32065, uint32_t(1)); }); }); !truthy(t32067) ? t32067 : Value(less(({ const Value t32066[] = {get(w_18558, NM(106), SITE(20628)), Value(990.0), Value(double(i32(num(t_18561)) | i32(0.0)))}; call(G.hash_226, undefined, t32066, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t32068 = get(l_18560, NM(1336), SITE(20629)); ({ const Value t32069[] = {made(SHAPE(346), {TX(513), Value(60.0), Value((num(({ const Value t32070[] = {Value(double(i32(num(t_18561)) | i32(0.0)))}; call(G.hash_226, undefined, t32070, uint32_t(1)); })) - 0.5))})}; invoke(t32068, NM(2), SITE(20630), t32069, uint32_t(1)); }); });
}
return undefined;
}
// across2 55886
Value f1994(Value z_19027, Value q2_19028, Value flat10_19029, Value al_19030, Box* ground5_18665, Box* c2_18573, Value box10_18574, Box* right_18608, Box* L3_18630, Box* w_18578, Box* sunX_18615, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(q2_19028)) q2_19028 = ground5_18665->v; if (missing(flat10_19029)) flat10_19029 = Value(false); if (missing(al_19030)) al_19030 = Value(1.0); 
Value g_19031 = ({ const Value t33876 = c2_18573->v; ({ const Value t33877[] = {get(box10_18574, NM(7), SITE(21892)), Value(0.0), right_18608->v, Value(0.0)}; invoke(t33876, NM(265), SITE(21893), t33877, uint32_t(4)); }); }); double a2_19032 = f2235(z_19027, airy2_18670, L3_18630, st4_18576, here3_18601);
double lit__19033 = (less(get(L3_18630->v, NM(619), SITE(21895)), Value(0.01), 1) ? ({ double t33879 = (0.14 + (0.11 * num(({ const Value t33878[] = {z_19027, Value(60.0), Value(600.0)}; call(G.ease_225, undefined, t33878, uint32_t(3)); })))); (t33879 * num(get(L3_18630->v, NM(619), SITE(21894)))); }) : 0.0);
{ double i_19034 = 0.0;
for (; (i_19034 <= 4.0); (i_19034 = (i_19034 + 1.0))) {
{
double d_19035 = ({ double t33882 = (num(({ Value t33881 = get(box10_18574, NM(7), SITE(21896)); add(t33881, Value(((num(w_18578->v) * i_19034) / 4.0))); })) - num(sunX_18615->v)); (t33882 / (num(w_18578->v) * 0.42)); });
(void)({ const Value t33883 = g_19031; ({ const Value t33884[] = {Value((i_19034 / 4.0)), ({ const Value t33885[] = {({ const Value t33886[] = {({ const Value t33887[] = {q2_19028, (truthy(flat10_19029) ? get(L3_18630->v, NM(337), SITE(21897)) : ({ const Value t33888 = L3_18630->v; ({ const Value t33889[] = {Value((i_19034 / 4.0))}; invoke(t33888, NM(1325), SITE(21898), t33889, uint32_t(1)); }); })), Value(a2_19032)}; call(G.mixc2_1629, undefined, t33887, uint32_t(3)); }), ({ const Value t33890 = L3_18630->v; ({ const Value t33891[] = {Value((i_19034 / 4.0))}; invoke(t33890, NM(348), SITE(21899), t33891, uint32_t(1)); }); }), Value((lit__19033 + ((0.16 * num(get(L3_18630->v, NM(1326), SITE(21900)))) * std::exp(((-d_19035) * d_19035)))))}; call(G.mixc2_1629, undefined, t33886, uint32_t(3)); }), al_19030}; call(G.css2_1628, undefined, t33885, uint32_t(2)); })}; invoke(t33883, NM(43), SITE(21901), t33884, uint32_t(2)); }); });
}
} }
return g_19031;
}
Value w1994(const Call& c) { (void)c; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18574 = c.fn->held_()[2]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_18576 = c.fn->held_()[8]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1994(c[0], c[1], c[2], c[3], ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601)); }
// inner2 56521
Value f2045(Value l_19432, Value name_19433, Value paint4_19434, Value leaf4_19435, Value z_19436, double crisp_19437, Box* c2_18573, Box* L3_18630, Box* airy2_18670, Box* WX_18631, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
double s0_19439 = f2046(0.0, l_19432);
{ double i_19452 = 5.0;
for (; ({ double t34965 = i_19452; less(Value(t34965), lengthOf(l_19432, SITE(22512)), 0); }); (void)(i_19452 = (i_19452 + 5.0))) {
if (!(f2046(i_19452, l_19432) == s0_19439)) {
{
Value parts4_19453 = construct(global(NM(396), SITE(22513)), nullptr, uint32_t(0));
{ double e_19454 = 0.0;
for (; ({ double t34967 = e_19454; less(Value(t34967), lengthOf(l_19432, SITE(22514)), 0); }); (void)(e_19454 = (e_19454 + 5.0))) {
{
double k3_19455 = f2046(e_19454, l_19432);
if ((k3_19455 > 0.0)) {
(void)({ const Value t34975 = ({ const Value t34974 = ({ const Value t34968 = parts4_19453; ({ const Value t34969[] = {Value(k3_19455)}; invoke(t34968, NM(176), SITE(22515), t34969, uint32_t(1)); }); }); truthy(t34974) ? t34974 : ({ const Value t34972 = ({ const Value t34970 = parts4_19453; ({ const Value t34971[] = {Value(k3_19455), Value(array())}; invoke(t34970, NM(179), SITE(22516), t34971, uint32_t(2)); }); }); ({ const Value t34973[] = {Value(k3_19455)}; invoke(t34972, NM(176), SITE(22517), t34973, uint32_t(1)); }); }); }); ({ const Value t34976[] = {element(l_19432, e_19454), element(l_19432, (e_19454 + 1.0)), element(l_19432, (e_19454 + 2.0)), element(l_19432, (e_19454 + 3.0)), element(l_19432, (e_19454 + 4.0))}; invoke(t34975, NM(2), SITE(22518), t34976, uint32_t(5)); }); });
}
}
} }
for (Walk t34977(({ const Value t34978 = parts4_19453; invoke(t34978, NM(1296), SITE(22519), nullptr, uint32_t(0)); })); t34977.next();) { Value p_19456 = t34977.now();
(void)f2045(p_19456, name_19433, paint4_19434, leaf4_19435, z_19436, crisp_19437, c2_18573, L3_18630, airy2_18670, WX_18631, st4_18576, here3_18601);
}
return undefined;
}
}
} }
Value P15_19440 = ({ const Value t34979 = global(NM(50), SITE(22520)); ({ const Value t34980[] = {c2_18573->v}; invoke(t34979, NM(1424), SITE(22521), t34980, uint32_t(1)); }); }); Value move__19441 = ({ const Value t34981 = get(P15_19440, NM(166), SITE(22522)); truthy(t34981) ? t34981 : get(c2_18573->v, NM(166), SITE(22523)); }); Value line_2_19442 = ({ const Value t34982 = get(P15_19440, NM(165), SITE(22524)); truthy(t34982) ? t34982 : get(c2_18573->v, NM(165), SITE(22525)); });
double day17_19443 = (0.28 + (0.72 * num(get(L3_18630->v, NM(263), SITE(22526))))); double k2_19444 = (less(get(L3_18630->v, NM(84), SITE(22527)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_19445 = ({ const Value t34983[] = {Value((0.45 + (0.55 * ({ Value t34985 = get(L3_18630->v, NM(262), SITE(22528)); Jmax(num(t34985), ({ const double t34984 = (0.7 * num(get(L3_18630->v, NM(282), SITE(22529)))); truthy(t34984) ? t34984 : 0.0; })); }))))}; call(G.clamp4_222, undefined, t34983, uint32_t(1)); }); Value big4_19447 = ({ const Value t34986 = l_19432; ({ const Value t34987[] = {Value(function(w2048, "", 3, {l_19432}, 2)), Value(0.0)}; invoke(t34986, NM(498), SITE(22530), t34987, uint32_t(2)); }); }); double A4_19448 = ({ double t34988 = ((crisp_19437 * num(f2047(big4_19447))) * day17_19443); (t34988 * (1.0 - f2234(z_19436, st4_18576, here3_18601))); });
if ((A4_19448 < 0.03)) {
return undefined;
}

if (((crisp_19437 * num(f2047(big4_19447))) <= 0.85)) {
(void)({ Value t34989 = Value(function(w2051, "", 1, {}, 2)); f2049(t34989, paint4_19434, (crisp_19437 * num(f2047(big4_19447))), 22.0, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
} else {
{
(void)({ Value t34992 = c2_18573->v; ({ const Value t34991 = ({ const Value t34990[] = {paint4_19434, Value((crisp_19437 * num(f2047(big4_19447))))}; call(G.css2_1628, undefined, t34990, uint32_t(2)); }); set(t34992, NM(25), t34991, SITE(22531)); t34991; }); });
{ Box* i_19476 = box(Value(0.0));
for (bool t34993 = false;; t34993 = true) { if (t34993) { i_19476 = box(i_19476->v); (void)(i_19476->v = add(i_19476->v, Value(5.0)));
 } if (!({ Value t34994 = i_19476->v; less(t34994, lengthOf(l_19432, SITE(22532)), 0); })) break;
{
Value T5_19477 = element(l_19432, add(i_19476->v, Value(3.0))); Value X_19478 = element(l_19432, add(i_19476->v, Value(1.0))); Value Y2_19479 = element(l_19432, add(i_19476->v, Value(2.0))); Value w2_19480 = ({ const Value t34995[] = {name_19433, element(l_19432, i_19476->v)}; call(G.workOf_378, undefined, t34995, uint32_t(2)); });
if ((!truthy(w2_19480) || !truthy(lengthOf(get(w2_19480, NM(206), SITE(22533)), SITE(22534))))) {
continue;
}
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34996 = WX_18631->v; ({ const Value t34997[] = {X_19478, element(l_19432, add(i_19476->v, Value(4.0))), name_19433}; invoke(t34996, NM(438), SITE(22535), t34997, uint32_t(3)); }); }));
}
const Value t35001 = listOf(({ const Value t34999 = w2_19480; Value t34998 = get(t34999, NM(82), SITE(22536)); if (!truthy(t34998)) { t34998 = ({ const Value t35000 = Value(function(w2052, "", 0, {l_19432, Value(reinterpret_cast<uint64_t>(i_19476), 0)}, 2)); call(t35000, undefined, nullptr, uint32_t(0)); }); set(t34999, NM(82), t34998, SITE(22537)); } t34998; })); Value a2_19481 = element(t35001, 0.0); Value b_19482 = element(t35001, 1.0); Value d_19483 = element(t35001, 2.0); Value e_19484 = element(t35001, 3.0);
(void)({ const Value t35002 = c2_18573->v; invoke(t35002, NM(159), SITE(22538), nullptr, uint32_t(0)); });
for (Walk t35003(get(w2_19480, NM(206), SITE(22539))); t35003.next();) { Value q2_19492 = t35003.now();
{ double o_19493 = 0.0;
for (; ({ double t35005 = o_19493; less(Value(t35005), lengthOf(q2_19492, SITE(22540)), 0); }); (o_19493 = (o_19493 + 1.0))) {
{
Value y_19494 = element(element(q2_19492, o_19493), 1.0); Value x_19495 = add(X_19478, Value((num(({ Value t35006 = element(element(q2_19492, o_19493), 0.0); add(t35006, Value(((num(G.BEND_1741) * num(y_19494)) * num(y_19494)))); })) * num(T5_19477))));
if (truthy(o_19493)) { (void)({ const Value t35007 = c2_18573->v; ({ const Value t35008[] = {x_19495, Value((num(Y2_19479) - (num(y_19494) * num(T5_19477))))}; invoke(t35007, NM(165), SITE(22541), t35008, uint32_t(2)); }); });
 } else { (void)({ const Value t35009 = c2_18573->v; ({ const Value t35010[] = {x_19495, Value((num(Y2_19479) - (num(y_19494) * num(T5_19477))))}; invoke(t35009, NM(166), SITE(22542), t35010, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t35011[] = {add(X_19478, Value((num(a2_19481) * num(T5_19477)))), Value((num(Y2_19479) - (num(e_19484) * num(T5_19477)))), add(X_19478, Value((num(b_19482) * num(T5_19477)))), Value((num(Y2_19479) - (num(d_19483) * num(T5_19477)))), Value(function(w2053, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.partOf_439, undefined, t35011, uint32_t(5)); });
}
} }
}
}
(void)({ Value t35013 = Value(function(w2054, "", 1, {}, 2)); f2049(t35013, ({ const Value t35012[] = {paint4_19434, G.BLACK7_1705, Value(0.36)}; call(G.mixc2_1629, undefined, t35012, uint32_t(3)); }), (0.6 * A4_19448), MISSING, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
Value light4_19450 = ({ const Value t35014[] = {paint4_19434, ({ const Value t35015[] = {({ const Value t35016 = L3_18630->v; ({ const Value t35017[] = {leaf4_19435}; invoke(t35016, NM(204), SITE(22543), t35017, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(22544)), Value(0.22)}; call(G.mixc2_1629, undefined, t35015, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1629, undefined, t35014, uint32_t(3)); });
(void)({ Value t35018 = Value(function(w2055, "", 1, {Value(k2_19444)}, 2)); f2049(t35018, light4_19450, ((0.72 * A4_19448) * num(sun_19445)), MISSING, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
(void)({ Value t35019 = Value(function(w2056, "", 1, {Value(k2_19444)}, 2)); f2049(t35019, light4_19450, ((0.8 * A4_19448) * num(sun_19445)), 44.0, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
(void)({ Value t35021 = Value(function(w2057, "", 1, {}, 2)); f2049(t35021, ({ const Value t35020[] = {paint4_19434, G.BLACK7_1705, Value(0.72)}; call(G.mixc2_1629, undefined, t35020, uint32_t(3)); }), (0.6 * A4_19448), 34.0, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
return undefined;
}
// base10 58000
double f2153(Value X_20169, Value world_18575, Value a2_20141) { 
return ({ double t37171 = Jround(num(({ const Value t37169 = world_18575; ({ const Value t37170[] = {a2_20141}; invoke(t37169, NM(40), SITE(23777), t37170, uint32_t(1)); }); }))); (t37171 + (0.05 * (num(X_20169) - num(a2_20141)))); });
}
// function 58244
Value w2167(const Call& c) { (void)c;   Box* X_20306 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20312 = c[0]; 
return Value((equal(get(q2_20312, NM(56), SITE(24016)), TX(52)) && (std::fabs(({ Value t37551 = get(q2_20312, NM(77), SITE(24017)); (num(t37551) - num(X_20306->v)); })) < 14.0)));
}
// function 62503
Value w2416(const Call& c) { (void)c;   const Value K_21709 = c.fn->held_()[0]; const Value n3_21710 = c.fn->held_()[1]; const Value z_21711 = c.fn->held_()[2]; const Value i0_21712 = c.fn->held_()[3]; const Value N8_21713 = c.fn->held_()[4]; const Value x02_21714 = c.fn->held_()[5]; const Value SP_21716 = c.fn->held_()[6]; const Value Y_21717 = c.fn->held_()[7];   
return f2410(K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, SP_21716, Y_21717);
}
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
// function 64713
Value w2539(const Call& c) { (void)c;   const double X_22526 = num(c.fn->held_()[0]); const double G16_22520 = num(c.fn->held_()[1]);  Value q2_22530 = c[0]; 
return Value((((equal(get(q2_22530, NM(56), SITE(26745)), TX(172)) && less(get(q2_22530, NM(108), SITE(26746)), Value(210.0), 0)) && ((X_22526 + G16_22520) > (num(get(q2_22530, NM(77), SITE(26747))) - 46.0))) && less(Value(X_22526), add(get(q2_22530, NM(77), SITE(26748)), Value(60.0)), 0)));
}
// ride3 68415
Value f2557(Value K_22693, Value q2_22694, double dx_22695, Value d_22696, double v_22697, Value T4_22698, double e_22699) { if (missing(e_22699)) e_22699 = 0.0; 
Value X_22700 = add(get(q2_22694, NM(77), SITE(26940)), Value(dx_22695)); const Value t42209 = listOf(({ const Value t42207 = T4_22698; ({ const Value t42208[] = {X_22700}; invoke(t42207, NM(53), SITE(26941), t42208, uint32_t(1)); }); })); Value x_22701 = element(t42209, 0.0); Value y_22702 = element(t42209, 1.0); Value P14_22703 = ({ Value t42211 = ({ Obj* t42210 = object(3); copyInto(t42210, T4_22698); t42210->put(NM(7), x_22701); t42210->put(NM(8), y_22702); Value{t42210}; }); f126(K_22693, t42211, made(SHAPE(183), {d_22696})); });
(void)({ const Value t42212 = K_22693; ({ const Value t42213[] = {TX(1942), X_22700, get(q2_22694, NM(108), SITE(26942)), made(SHAPE(428), {d_22696, Value(((num(get(K_22693, NM(123), SITE(26943))) * ((v_22697 > 3.0) ? 8.0 : 3.4)) + e_22699)), ({ Value t42214 = listed({TX(1943), TX(979), TX(1944)}); element(t42214, Jmod(double(i32(num(add(get(q2_22694, NM(110), SITE(26944)), Value(e_22699)))) & i32(3.0)), 3.0)); }), TX(1945)})}; invoke(t42212, NM(946), SITE(26945), t42213, uint32_t(4)); }); });
(void)({ const Value t42215 = P14_22703; ({ const Value t42216[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_22698, NM(235), SITE(26946))))))}; invoke(t42215, NM(246), SITE(26947), t42216, uint32_t(3)); }); });
(void)({ const Value t42217 = P14_22703; ({ const Value t42218[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22699) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_22698, NM(235), SITE(26948))))))}; invoke(t42217, NM(246), SITE(26949), t42218, uint32_t(3)); }); });
(void)({ const Value t42219 = P14_22703; ({ const Value t42220[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22699) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_22698, NM(235), SITE(26950))))))}; invoke(t42219, NM(246), SITE(26951), t42220, uint32_t(3)); }); });
(void)({ const Value t42221 = P14_22703; ({ const Value t42222[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t42221, NM(231), SITE(26952), t42222, uint32_t(5)); }); });
(void)({ const Value t42223 = P14_22703; ({ const Value t42224[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_22699) & i32(1.0)))}; invoke(t42223, NM(245), SITE(26953), t42224, uint32_t(2)); }); });
return undefined;
}
// q2 69990
Value f2596(double n3_22932, Value s2_22918) { Globals& G = *now_; 
return ({ const Value t42804[] = {s2_22918, Value(n3_22932)}; call(G.hash_226, undefined, t42804, uint32_t(2)); });
}
// function 73151
Value w2711(const Call& c) { (void)c;   const Value c2_23727 = c.fn->held_()[0];   
return ({ const Value t44516 = c2_23727; invoke(t44516, NM(161), SITE(28396), nullptr, uint32_t(0)); });
}
// function 73366
Value w2730(const Call& c) { (void)c;   const Value c2_23876 = c.fn->held_()[0]; const Value q2_23932 = c.fn->held_()[1]; const double a2_23930 = num(c.fn->held_()[2]);  Value p_23933 = c[0]; Value i_23934 = c[1]; 
return ({ const Value t44811 = c2_23876; const Value t44812 = element(t44811, (truthy(i_23934) ? TX(102) : TX(103))); ({ const Value t44813[] = {element(p_23933, 0.0), Value(({ Value t44816 = element(p_23933, 1.0); (num(t44816) - (({ double t44815 = (truthy(({ const Value t44814 = i_23934; !truthy(t44814) ? t44814 : Value(less(i_23934, Value((num(lengthOf(q2_23932, SITE(28564))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t44815 * Jmin(num(element(p_23933, 3.0)), 11.0)); }) * a2_23930)); }))}; call(t44812, t44811, t44813, uint32_t(2)); }); });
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
// function 76074
Value w2835(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24918 = c.fn->held_()[0]; const Value y_24919 = c.fn->held_()[1]; const double m3_24906 = num(c.fn->held_()[2]); const Value ink_24911 = c.fn->held_()[3];  Value K2_24924 = c[0]; 
return ({ const Value t47022[] = {K2_24924, x_24918, y_24919, Value(m3_24906), ink_24911}; call(G.pen5_2241, undefined, t47022, uint32_t(5)); });
}
// function 77662
Value w2878(const Call& c) { (void)c;   const Value r_25293 = c.fn->held_()[0];  Value a2_25303 = c[0]; 
return (equal(a2_25303, Value(1.0)) ? Value(0.5) : ({ const Value t47823[] = {a2_25303}; call(r_25293, undefined, t47823, uint32_t(1)); }));
}
// function 87336
Value w3016(const Call& c) { (void)c;   const Value q2_26504 = c.fn->held_()[0]; Box* k_26593 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26594 = c[0]; 
return Value(({ double t50825 = ({ double t50822 = ({ double t50821 = ({ Value t50820 = ({ Value t50819 = get(q2_26504, NM(1585), SITE(31946)); element(t50819, k_26593->v); }); (num(t50820) - num(get(o_26594, NM(77), SITE(31947)))); }); (t50821 * num(get(o_26594, NM(114), SITE(31948)))); }); (t50822 - (num(get(o_26594, NM(58), SITE(31949))) / 2.0)); }); (t50825 < ({ double t50824 = (14.0 + (num(get(o_26594, NM(167), SITE(31950))) * 2.0)); (t50824 + (({ Value t50823 = get(o_26594, NM(167), SITE(31951)); (num(t50823) * num(get(o_26594, NM(167), SITE(31952)))); }) / 3.0)); })); }));
}
// r 89540
Value f3118(double n4_27244, Value Q2_27230, Value key7_27235, Box* i_27239) { Globals& G = *now_; 
return ({ const Value t52159[] = {add(get(Q2_27230, NM(106), SITE(32830)), key7_27235), Value((7380.0 + n4_27244)), i_27239->v}; call(G.hash_226, undefined, t52159, uint32_t(3)); });
}
// put2 90652
Value f3247(Value E2_28020, Value key7_28021, Value x_28022, Value y_28023, double w_28024, double h4_28025, double a2_28026, Value draw4_28027) { 
if ((((((a2_28026 < 0.01) || ({ Value t54062 = add(x_28022, Value((w_28024 / 2.0))); less(t54062, get(get(E2_28020, NM(82), SITE(34005)), NM(7), SITE(34006)), 0); })) || ({ double t54063 = (num(x_28022) - (w_28024 / 2.0)); less(Value(t54063), get(E2_28020, NM(300), SITE(34007)), 1); })) || ({ double t54065 = (num(y_28023) - (h4_28025 / 2.0)); less(Value(t54065), ({ Value t54064 = get(get(E2_28020, NM(82), SITE(34008)), NM(8), SITE(34009)); add(t54064, get(get(E2_28020, NM(82), SITE(34010)), NM(182), SITE(34011))); }), 1); })) || ({ Value t54066 = add(y_28023, Value((h4_28025 / 2.0))); less(t54066, get(get(E2_28020, NM(82), SITE(34012)), NM(8), SITE(34013)), 0); }))) {
return undefined;
}
Value q2_28028 = f3246(E2_28020, key7_28021, w_28024, h4_28025, draw4_28027);
if (!truthy(q2_28028)) {
return undefined;
}
const Value t54067 = E2_28020; needObject(t54067); Value c2_28029 = get(t54067, NM(128), SITE(34014)); Value o_28030 = get(c2_28029, NM(45), SITE(34015));
(void)({ const double t54068 = (num(o_28030) * a2_28026); set(c2_28029, NM(45), Value(t54068), SITE(34016)); t54068; });
(void)({ const Value t54069 = c2_28029; ({ const Value t54070[] = {q2_28028, Value((num(x_28022) - (w_28024 / 2.0))), Value((num(y_28023) - (h4_28025 / 2.0))), Value(w_28024), Value(h4_28025)}; invoke(t54069, NM(46), SITE(34017), t54070, uint32_t(5)); }); });
(void)({ const Value t54071 = o_28030; set(c2_28029, NM(45), t54071, SITE(34018)); t54071; });
return undefined;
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
// much 92903
Value w3345(const Call& c) { Globals& G = *now_; (void)c;   const double v_28896 = num(c.fn->held_()[0]); const Value K_28891 = c.fn->held_()[1];  Value q2_28914 = c[0]; 
return Value(({ Value t55969 = ({ const Value t55967[] = {Value((v_28896 / 26.0))}; call(G.clamp4_222, undefined, t55967, uint32_t(1)); }); (num(t55969) * (0.3 + (0.7 * num(({ const Value t55968[] = {get(get(K_28891, NM(119), SITE(35162)), NM(106), SITE(35163)), Value(3600.0), Value((num(q2_28914) / 90.0))}; call(G.noise_227, undefined, t55968, uint32_t(3)); }))))); }));
}
// function 93569
Value w3369(const Call& c) { (void)c;   const double i_29060 = num(c.fn->held_()[0]); const Value K_29056 = c.fn->held_()[1];  Value e_29074 = c[0]; 
return Value(Jmod(num(add(Value(f3368(i_29060, K_29056)), e_29074)), 5.0));
}
// function 95384
Value w3472(const Call& c) { (void)c;     Value v_29888 = c[0]; 
return Value((num(v_29888) * 0.68));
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
// behindCity 95973
Value f3533(Value K_30310, Value flat10_30311) { Globals& G = *now_; if (missing(flat10_30311)) flat10_30311 = Value(false); 
Value l_30312 = ({ const Value t59190 = listed({Value((num(get(K_30310, NM(117), SITE(36877))) - 40.0)), get(K_30310, NM(77), SITE(36878)), add(get(K_30310, NM(118), SITE(36879)), Value(40.0))}); ({ const Value t59191[] = {Value(function(w3534, "", 1, {K_30310}, 2))}; invoke(t59190, NM(16), SITE(36880), t59191, uint32_t(1)); }); }); Value has9_30313 = Value(function(w3535, "has9", 0, {l_30312}, 2));
if (truthy(({ const Value t59192[] = {TX(1911)}; call(has9_30313, undefined, t59192, uint32_t(1)); }))) {
(void)({ double t59193 = G.FZ_3018; Value t59194 = listed({TX(1911)}); f3416(K_30310, t59193, 15.0, t59194, get(G.cellOf_3048, NM(577), SITE(36881)), undefined); });
}
if (truthy(({ const Value t59195[] = {TX(314)}; call(has9_30313, undefined, t59195, uint32_t(1)); }))) {
{
(void)({ double t59196 = G.FZ_3018; Value t59197 = listed({TX(314)}); f3416(K_30310, t59196, 38.0, t59197, G.plazaCell_6503, made(SHAPE(541), {Value(function(w3537, "skip", 2, {}, 2))})); });
if (truthy(flat10_30311)) {
return undefined;
}
(void)f3541(K_30310);
(void)f3494(K_30310, Value(function(w3538, "", 1, {K_30310}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t59198[] = {TX(2208)}; call(has9_30313, undefined, t59198, uint32_t(1)); }))) {
(void)({ double t59199 = G.FZ_3018; Value t59200 = listed({TX(2208)}); f3416(K_30310, t59199, 14.0, t59200, get(G.cellOf_3048, NM(1647), SITE(36882)), undefined); });
}
if (truthy(({ const Value t59201[] = {TX(2209)}; call(has9_30313, undefined, t59201, uint32_t(1)); }))) {
(void)({ double t59202 = G.FZ_3018; Value t59203 = listed({TX(2209)}); f3416(K_30310, t59202, 12.0, t59203, get(G.cellOf_3048, NM(1648), SITE(36883)), undefined); });
}
if (truthy(({ const Value t59204[] = {TX(1906)}; call(has9_30313, undefined, t59204, uint32_t(1)); }))) {
(void)({ double t59205 = G.FZ_3018; Value t59206 = listed({TX(1906)}); f3416(K_30310, t59205, 15.0, t59206, get(G.cellOf_3048, NM(1649), SITE(36884)), undefined); });
}
if (truthy(flat10_30311)) {
return undefined;
}
if (truthy(({ const Value t59207[] = {TX(2207)}; call(has9_30313, undefined, t59207, uint32_t(1)); }))) {
(void)f3508(K_30310, undefined);
}
if (truthy(({ const Value t59208[] = {TX(2209), TX(1906), TX(2208)}; call(has9_30313, undefined, t59208, uint32_t(3)); }))) {
(void)f3518(K_30310);
}
return undefined;
}
// function 96096
Value w3547(const Call& c) { (void)c;   const double x_30345 = num(c.fn->held_()[0]); const double pw_30355 = num(c.fn->held_()[1]); const double y_30356 = num(c.fn->held_()[2]);  Value d_30357 = c[0]; 
return listed({listed({Value((x_30345 + ((num(d_30357) * pw_30355) * 0.46))), Value(0.6)}), listed({Value((x_30345 + ((num(d_30357) * pw_30355) * 0.46))), Value(y_30356)})});
}
// function 96282
Value w3567(const Call& c) { (void)c;     Value K2_30493 = c[0]; Value P14_30494 = c[1]; Value r_30495 = c[2]; Value i_30496 = c[3]; Value G16_30497 = c[4]; Value X_30498 = c[5]; 
double n3_30499 = std::fabs(num(i_30496));
if (less(({ const Value t59675[] = {Value(1.0)}; call(r_30495, undefined, t59675, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3568(K2_30493, P14_30494, (num(G16_30497) / 2.0), 10.0, Value(n3_30499));
}
} else {
if (less(({ const Value t59676[] = {Value(1.0)}; call(r_30495, undefined, t59676, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3559(K2_30493, P14_30494, 0.2, (num(G16_30497) * 0.48), (n3_30499 * 2.0), X_30498);
(void)({ double t59677 = (num(G16_30497) * 0.52); f3559(K2_30493, P14_30494, t59677, (num(G16_30497) * 0.46), ((n3_30499 * 2.0) + 1.0), X_30498); });
}
} else {
(void)f3561(K2_30493, P14_30494, 0.3, (num(G16_30497) - 0.8), n3_30499, X_30498);
}
}
return undefined;
}
// function 97889
Value w3624(const Call& c) { (void)c;   const Value x_30979 = c.fn->held_()[0]; const double e_30994 = num(c.fn->held_()[1]); const double h4_30988 = num(c.fn->held_()[2]); const double R3_30989 = num(c.fn->held_()[3]);  Value __30995 = c[0]; Value q2_30996 = c[1]; 
return listed({listed({Value(({ double t61277 = (num(x_30979) - e_30994); (t61277 + ((num(add(q2_30996, Value(1.0))) * e_30994) * 0.2)); })), Value((h4_30988 + (R3_30989 * 0.1)))}), listed({Value((({ double t61278 = (num(x_30979) - e_30994); (t61278 + ((num(add(q2_30996, Value(1.0))) * e_30994) * 0.2)); }) + 0.1)), Value((h4_30988 + (R3_30989 * 0.9)))})});
}
// F6 101345
Value f3697(Value s2_31654, Value C5_31645, Value sc_31633, Value out10_31635) { 
Value p_31655 = ({ const Value t62442 = C5_31645; ({ const Value t62443[] = {s2_31654}; invoke(t62442, NM(176), SITE(38445), t62443, uint32_t(1)); }); });
if (!truthy(p_31655)) {
(void)({ const Value t62444 = C5_31645; ({ const Value t62445[] = {s2_31654, (p_31655 = ({ const Value t62446 = sc_31633; ({ const Value t62447[] = {s2_31654, out10_31635}; invoke(t62446, NM(173), SITE(38446), t62447, uint32_t(2)); }); }))}; invoke(t62444, NM(179), SITE(38447), t62445, uint32_t(2)); }); });
}
return p_31655;
}
// function 101355
Value w3704(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31673 = c[0]; 
return add(f3700(p2_31673), Value(0.4));
}
// function 104854
Value w3859(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32867 = c[0]; Value X_32868 = c[1]; Value h4_32869 = c[2]; 
if (less(({ const Value t64223[] = {Value(0.0)}; call(h4_32869, undefined, t64223, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32870 = ({ Value t64225 = add(L3_32661, Value(1.0)); add(t64225, Value((7.6 * num(({ const Value t64224[] = {Value(1.0)}; call(h4_32869, undefined, t64224, uint32_t(1)); }))))); }); double k_32871 = ((num(({ const Value t64226[] = {Value(2.0)}; call(h4_32869, undefined, t64226, uint32_t(1)); })) - 0.5) * 5.0); double g_32872 = (5.0 + (9.0 * num(({ const Value t64227[] = {Value(3.0)}; call(h4_32869, undefined, t64227, uint32_t(1)); }))));
for (Walk t64228(listed({Value(0.0), Value(1.45)})); t64228.next();) { Value e_32873 = t64228.now();
{
Value l_32874 = Value(array());
{ double j_32875 = 0.0;
for (; (j_32875 < 6.0); (j_32875 = (j_32875 + 1.0))) {
{
double u_32876 = (j_32875 / 5.0);
Value oo_32877 = add(add(o_32870, e_32873), Value(((k_32871 * u_32876) * u_32876)));
(void)({ const Value t64230 = l_32874; ({ const Value t64231[] = {listed({add(X_32868, Value((g_32872 * u_32876))), Value(Jmax(num(L3_32661), Jmin(num(R3_32662), num(oo_32877))))})}; invoke(t64230, NM(2), SITE(39269), t64231, uint32_t(1)); }); });
}
} }
(void)({ const Value t64232 = out10_32660; ({ const Value t64233[] = {made(SHAPE(584), {l_32874, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t64232, NM(2), SITE(39270), t64233, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// mine5 105197
bool f3898(Value s2_33127, Value S03_33115, Value S110_33116) { 
return (less(s2_33127, S03_33115, 3) && less(s2_33127, S110_33116, 0));
}
// function 107741
Value w4019(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_33578 = c.fn->held_()[0]; const Value s2_33588 = c.fn->held_()[1]; const Value c0_33572 = c.fn->held_()[2]; const Value c1_33573 = c.fn->held_()[3]; const Value b0_33888 = c.fn->held_()[4]; const Value b1_33889 = c.fn->held_()[5]; const Value card3_33567 = c.fn->held_()[6]; const double W8_33576 = num(c.fn->held_()[7]); const double T4_33577 = num(c.fn->held_()[8]);  Value a2_33894 = c[0]; Value y_33895 = c[1]; Value b_33896 = c[2]; 
return f3961(({ const Value t66162[] = {Value(Jmax(num(get(s2_33588, NM(222), SITE(40798))), num(c0_33572))), Value(Jmin(num(get(s2_33588, NM(223), SITE(40799))), num(c1_33573))), Value(({ double t66163 = (num(b_33896) - num(b0_33888)); (t66163 / (num(b1_33889) - num(b0_33888))); }))}; call(G.mix3_223, undefined, t66162, uint32_t(3)); }), y_33895, card3_33567, W8_33576, T4_33577);
}
// function 108003
Value w4062(const Call& c) { (void)c;     Value a2_34148 = c[0]; Value b2_34149 = c[1]; 
return Value((num(a2_34148) - num(b2_34149)));
}
// clusters 108090
Value f4066(Value f3_34164) { 
Value g_34165 = ({ const Value t66570 = get(f3_34164, NM(183), SITE(41122)); ({ const Value t66571[] = {Value(function(w4067, "", 1, {}, 2))}; invoke(t66570, NM(52), SITE(41123), t66571, uint32_t(1)); }); });
(void)({ const Value t66572 = g_34165; ({ const Value t66573[] = {Value(function(w4068, "", 2, {}, 2))}; invoke(t66572, NM(21), SITE(41124), t66573, uint32_t(1)); }); });
{ double r_34170 = 0.0;
for (; (r_34170 < 4.0); (r_34170 = (r_34170 + 1.0))) {
for (Walk t66575(g_34165); t66575.next();) { Value s2_34171 = t66575.now();
for (Walk t66576(g_34165); t66576.next();) { Value q2_34172 = t66576.now();
if (((({ Value t66577 = get(s2_34171, NM(1730), SITE(41125)); !equal(t66577, get(q2_34172, NM(1730), SITE(41126))); }) && (({ double t66580 = ({ Value t66578 = get(s2_34171, NM(223), SITE(41127)); Jmin(num(t66578), num(get(q2_34172, NM(223), SITE(41128)))); }); (t66580 - ({ Value t66579 = get(s2_34171, NM(222), SITE(41129)); Jmax(num(t66579), num(get(q2_34172, NM(222), SITE(41130)))); })); }) > (-0.6))) && (({ double t66585 = ({ Value t66583 = ({ Value t66581 = get(s2_34171, NM(96), SITE(41131)); add(t66581, get(s2_34171, NM(862), SITE(41132))); }); Jmin(num(t66583), num(({ Value t66582 = get(q2_34172, NM(96), SITE(41133)); add(t66582, get(q2_34172, NM(862), SITE(41134))); }))); }); (t66585 - ({ Value t66584 = get(s2_34171, NM(96), SITE(41135)); Jmax(num(t66584), num(get(q2_34172, NM(96), SITE(41136)))); })); }) > (-0.9)))) {
{
double n3_34173 = ({ Value t66586 = get(s2_34171, NM(1730), SITE(41137)); Jmin(num(t66586), num(get(q2_34172, NM(1730), SITE(41138)))); });
(void)({ const double t66588 = ({ const double t66587 = n3_34173; set(q2_34172, NM(1730), Value(t66587), SITE(41139)); t66587; }); set(s2_34171, NM(1730), Value(t66588), SITE(41140)); t66588; });
}
}
}
}
} }

for (Walk t66589(get(f3_34164, NM(183), SITE(41141))); t66589.next();) { Value s2_34176 = t66589.now();
(void)({ const Value t66590 = f4069(s2_34176); set(s2_34176, NM(1730), t66590, SITE(41142)); t66590; });
}
return undefined;
}
// T4 108308
double f4110(Value y_34436, Value c2_34423) { 
return ({ double t66917 = (num(get(c2_34423, NM(225), SITE(41451))) - num(y_34436)); (t66917 / ({ Value t66916 = get(c2_34423, NM(225), SITE(41452)); (num(t66916) - num(get(c2_34423, NM(224), SITE(41453)))); })); });
}
// w 109037
Value f4140(double a2_34650, double b_34651, double y02_34652, double y12_34653, Value c2_34654, double z_34655, Value K_34644, Value X_34645, Value e_34647) { if (missing(z_34655)) z_34655 = 0.0; 
return ({ const Value t67420 = K_34644; ({ const Value t67421[] = {add(X_34645, Value(a2_34650)), add(X_34645, Value(b_34651)), Value(y02_34652), Value(y12_34653), Value((num(e_34647) - z_34655)), c2_34654}; invoke(t67420, NM(341), SITE(41788), t67421, uint32_t(6)); }); });
}
// function 109254
Value w4153(const Call& c) { (void)c;   const Value c2_34693 = c.fn->held_()[0]; const Value x_34694 = c.fn->held_()[1]; const double e_34709 = num(c.fn->held_()[2]); const Value y_34695 = c.fn->held_()[3]; const Value m3_34696 = c.fn->held_()[4];  const Value t67602 = listOf(c[0]); Value a2_34715 = element(t67602, 0.0); Value b_34716 = element(t67602, 1.0); Value i_34717 = c[1]; 
return (truthy(i_34717) ? ({ const Value t67603 = c2_34693; ({ const Value t67604[] = {add(x_34694, Value((num(a2_34715) * e_34709))), Value((num(y_34695) - (num(b_34716) * num(m3_34696))))}; invoke(t67603, NM(165), SITE(41935), t67604, uint32_t(2)); }); }) : ({ const Value t67605 = c2_34693; ({ const Value t67606[] = {add(x_34694, Value((num(a2_34715) * e_34709))), Value((num(y_34695) - (num(b_34716) * num(m3_34696))))}; invoke(t67605, NM(166), SITE(41936), t67606, uint32_t(2)); }); }));
}
// B12 110048
double f4252(Value p_35348, Value F6_35336) { Globals& G = *now_; 
return ({ double t68788 = f4251(p_35348); (t68788 - G.WIDE11_3542); });
}
Value w4252(const Call& c) { (void)c; const Value F6_35336 = c.fn->held_()[0]; return Value(f4252(c[0], F6_35336)); }
// function 110199
Value w4272(const Call& c) { (void)c;     const Value t68931 = listOf(c[0]); Value s3_35476 = element(t68931, 0.0); Value z_35477 = element(t68931, 1.0); Value size2_35478 = element(t68931, 2.0); Value paint4_35479 = element(t68931, 3.0); Value H6_35480 = element(t68931, 4.0); 
return made(SHAPE(627), {s3_35476, z_35477, size2_35478, paint4_35479, H6_35480});
}
// U2 113312
Value f4424(Value p_36339, double dir_36331, double r_36330, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return ({ double t70646 = (dir_36331 * num(element(p_36339, 0.0))); f4421(Value(t70646), element(p_36339, 1.0), Value(r_36330), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// e 113777
double f4528(double v_36966) { 
return (Jsign(v_36966) * Jpow(std::fabs(v_36966), 0.62));
}
// outline2 135105
Value f4682(Value form2_37776, Value w_37777, Value h4_37778, Value turn5_37779) { Globals& G = *now_; 
Value f3_37780 = element(G.FORM3_4129, form2_37776); Value q2_37781 = Value(array()); double cs2_37782 = std::cos(num(turn5_37779)); double sn_37783 = std::sin(num(turn5_37779));
{ double i_37784 = 0.0;
for (; (i_37784 < 56.0); (i_37784 = (i_37784 + 1.0))) {
{
double a2_37785 = (((i_37784 / 56.0) * 2.0) * M_PI); double x_37786 = std::cos(a2_37785); double y_37787 = std::sin(a2_37785); Value n3_37788 = element(f3_37780, ((y_37787 >= 0.0) ? ((x_37786 >= 0.0) ? 0.0 : 1.0) : ((x_37786 < 0.0) ? 2.0 : 3.0))); double r_37789 = Jpow((Jpow(std::fabs(x_37786), num(n3_37788)) + Jpow(std::fabs(y_37787), num(n3_37788))), ((-1.0) / num(n3_37788))); double X_37790 = (((x_37786 * r_37789) * num(w_37777)) / 2.0); double Y_37791 = ((({ double t73032 = ((y_37787 * r_37789) * ({ double t73031 = (1.0 - num(element(f3_37780, 4.0))); (t73031 + ((num(element(f3_37780, 4.0)) * x_37786) * r_37789)); })); (t73032 + ((num(element(f3_37780, 5.0)) * x_37786) * r_37789)); }) * num(h4_37778)) / 2.0);
(void)({ const Value t73033 = q2_37781; ({ const Value t73034[] = {listed({Value(((X_37790 * cs2_37782) - (Y_37791 * sn_37783))), Value(((X_37790 * sn_37783) + (Y_37791 * cs2_37782)))})}; invoke(t73033, NM(2), SITE(44957), t73034, uint32_t(1)); }); });
}
} }
return q2_37781;
}
// function 136577
Value w4689(const Call& c) { (void)c;     const Value t73062 = listOf(c[0]); Value x_37818 = element(t73062, 0.0); Value y_37819 = element(t73062, 1.0); Value n3_37820 = c[1]; 
return ({ Value t73068 = add(({ Value t73065 = (truthy(n3_37820) ? TX(1894) : TX(1643)); add(t73065, ({ const Value t73063 = x_37818; ({ const Value t73064[] = {Value(2.0)}; invoke(t73063, NM(174), SITE(44974), t73064, uint32_t(1)); }); })); }), TX(1)); add(t73068, ({ const Value t73066 = y_37819; ({ const Value t73067[] = {Value(2.0)}; invoke(t73066, NM(174), SITE(44975), t73067, uint32_t(1)); }); })); });
}
// clip 136579
Value w4690(const Call& c) { (void)c;   const Value q2_37806 = c.fn->held_()[0]; const Value near13_37808 = c.fn->held_()[1]; const double s2_37807 = num(c.fn->held_()[2]); const Value far7_37809 = c.fn->held_()[3];  Value c2_37821 = c[0]; Value kind3_37822 = c[1]; 
if (!truthy(get(q2_37806, NM(371), SITE(44976)))) {
(void)({ const Value t73069 = c2_37821; ({ const Value t73070[] = {f4686(kind3_37822, near13_37808, s2_37807, far7_37809)}; invoke(t73069, NM(290), SITE(44977), t73070, uint32_t(1)); }); });
}
return undefined;
}
// function 142556
Value w4775(const Call& c) { (void)c;   const Value g_38385 = c.fn->held_()[0];  Value v_38399 = c[0]; Value i_38400 = c[1]; 
return Value((num(element(g_38385, i_38400)) - num(v_38399)));
}
// put7 151418
Value f4831(Value t2_38732, Value R3_38726, Box* he2_38593, Box* his2_38594) { 
return (truthy(R3_38726) ? ({ const Value t74843 = ({ const Value t74840 = ({ const Value t74838 = t2_38732; ({ const Value t74839[] = {TX(2808), get(R3_38726, NM(115), SITE(46269))}; invoke(t74838, NM(1537), SITE(46270), t74839, uint32_t(2)); }); }); ({ const Value t74841[] = {TX(2809), ({ const Value t74842[] = {R3_38726}; call(he2_38593->v, undefined, t74842, uint32_t(1)); })}; invoke(t74840, NM(1537), SITE(46271), t74841, uint32_t(2)); }); }); ({ const Value t74844[] = {TX(2810), ({ const Value t74845[] = {R3_38726}; call(his2_38594->v, undefined, t74845, uint32_t(1)); })}; invoke(t74843, NM(1537), SITE(46272), t74844, uint32_t(2)); }); }) : t2_38732);
}
// act2 154554
Value w5074(const Call& c) { Globals& G = *now_; (void)c;     Value s0_39506 = c[0]; Value name_39507 = c[1]; Value x_39508 = restArgs(c, 2); 
Value s2_39509 = ({ const Value t77054[] = {s0_39506}; call(global(NM(1975), SITE(48281)), undefined, t77054, uint32_t(1)); });
(void)({ Arr* t77055 = array(3); t77055->push(s2_39509); t77055->push(name_39507); spread(t77055, x_39508); const Value t77055r = call(G.run7_6796, undefined, t77055->a, uint32_t(t77055->n)); keep(t77055); t77055r; });
return s2_39509;
}
// function 154778
Value w5102(const Call& c) { (void)c;   const Value q2_39567 = c.fn->held_()[0];  Value g_39595 = c[0]; 
return Value(!equal(g_39595, get(q2_39567, NM(236), SITE(48672))));
}
// function 155610
Value w5187(const Call& c) { (void)c;     Value x_39913 = c[0]; 
return Value(!truthy(({ const Value t78984 = regex(TX(3658), ""); ({ const Value t78985[] = {x_39913}; invoke(t78984, NM(210), SITE(50255), t78985, uint32_t(1)); }); })));
}
// dim12 156461
Value f5233(Value c2_40062, Value d_40051) { Globals& G = *now_; 
return ({ const Value t79338[] = {({ const Value t79339 = c2_40062; ({ const Value t79340[] = {Value(function(w5234, "", 1, {d_40051}, 2))}; invoke(t79339, NM(16), SITE(50532), t79340, uint32_t(1)); }); })}; call(G.css9_4887, undefined, t79338, uint32_t(1)); });
}
Value w5233(const Call& c) { (void)c; const Value d_40051 = c.fn->held_()[0]; return Value(f5233(c[0], d_40051)); }
// function 156616
Value w5246(const Call& c) { (void)c;     Value p2_40162 = c[0]; 
(void)({ const Value t79565 = p2_40162; ({ const Value t79566[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3821), Value(0.05)}; invoke(t79565, NM(255), SITE(50661), t79566, uint32_t(3)); }); });
(void)({ const Value t79567 = p2_40162; ({ const Value t79568[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3822), Value(1.0), Value(0.05)}; invoke(t79567, NM(126), SITE(50662), t79568, uint32_t(7)); }); });
return undefined;
}
// function 156651
Value w5251(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40173 = c[0]; 
return ({ const Value t79581[] = {p2_40173, made(SHAPE(839), {Value(equal(get(s2_40132, NM(2172), SITE(50671)), TX(661)))})}; call(G.pegboard_1531, undefined, t79581, uint32_t(2)); });
}
// function 157252
Value w5313(const Call& c) { (void)c;   const Value s2_40335 = c.fn->held_()[0];  Value p2_40351 = c[0]; 
(void)({ const Value t79960 = p2_40351; ({ const Value t79961[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2626), Value(1.0), Value(0.02)}; invoke(t79960, NM(126), SITE(50942), t79961, uint32_t(7)); }); });
(void)({ const Value t79962 = p2_40351; ({ const Value t79963[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3909), Value(1.0), Value(0.02)}; invoke(t79962, NM(126), SITE(50943), t79963, uint32_t(7)); }); });
(void)({ const Value t79964 = p2_40351; ({ const Value t79965[] = {TX(3910), Value(0.31), Value(0.335), Value(0.066), TX(265)}; invoke(t79964, NM(122), SITE(50944), t79965, uint32_t(5)); }); });
(void)({ const Value t79966 = p2_40351; ({ const Value t79967[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2629), Value(1.0), Value(0.01)}; invoke(t79966, NM(126), SITE(50945), t79967, uint32_t(7)); }); });
(void)({ const Value t79968 = p2_40351; ({ const Value t79969[] = {Value(toStr(({ const Value t79970 = get(s2_40335, NM(2184), SITE(50946)); !t79970.none() ? t79970 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3911)}; invoke(t79968, NM(122), SITE(50947), t79969, uint32_t(5)); }); });
return undefined;
}
// function 158098
Value w5395(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40638 = c[0]; 
return ({ const Value t80625 = p2_40638; ({ const Value t80626[] = {TX(4056), G.SHEET2_4964}; invoke(t80625, NM(217), SITE(51292), t80626, uint32_t(2)); }); });
}
// plan6 158778
Value f5436(Value i_40787, Value wide4_40788, Value G16_40789, Value q2_40790) { Globals& G = *now_; if (missing(wide4_40788)) wide4_40788 = Value(0.0); if (missing(q2_40790)) q2_40790 = Value(object()); 
Value A3_40791 = element(G.ART_1315, i_40787); double c2_40792 = (num(({ Value t80931 = get(A3_40791, NM(534), SITE(51451)); add(t80931, get(A3_40791, NM(532), SITE(51452))); })) / 2.0); double h4_40793 = ({ double t80932 = G.HALF6_5022; Jmax(t80932, (num(lengthOf(A3_40791, SITE(51453))) / 2.0)); }); double l_40794 = ((c2_40792 - h4_40793) - 0.22); double r_40795 = ((c2_40792 + h4_40793) + 0.2); Value W8_40796 = Value(array()); Value D9_40798 = ({ Value t80934 = G.PLACES6_5026; element(t80934, ({ const Value t80933 = get(q2_40790, NM(929), SITE(51454)); truthy(t80933) ? t80933 : TX(3335); })); });
if (equal(get(D9_40798, NM(56), SITE(51455)), TX(660))) {
{
(void)f5437(TX(4086), (c2_40792 - 1.05), 1.42, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(1.0)})}), W8_40796);
(void)f5437(TX(4087), (c2_40792 + 0.62), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.86), Value(2.02)})}), W8_40796);
(void)f5437(TX(4088), (c2_40792 + 1.62), 1.1, TX(1078), made(SHAPE(196), {listed({Value(0.36), Value(0.46)})}), W8_40796);
(void)f5437(TX(1754), (c2_40792 + 0.34), 1.75, TX(1078), made(SHAPE(196), {listed({Value(0.2), Value(0.16)})}), W8_40796);
(void)f5437(TX(4089), (c2_40792 + 0.97), 2.2, TX(1078), made(SHAPE(196), {listed({Value(0.18), Value(0.28)})}), W8_40796);
(void)f5437(TX(930), (l_40794 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.56), Value(1.07)})}), W8_40796);
(void)f5437(TX(4090), (r_40795 + 0.02), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.24), Value(0.5)})}), W8_40796);
}
}
if (equal(get(D9_40798, NM(56), SITE(51456)), TX(4091))) {
{
(void)f5437(TX(4092), (c2_40792 - 1.5), 0.02, TX(1078), made(SHAPE(196), {listed({Value(2.7), Value(2.7)})}), W8_40796);
(void)f5437(TX(4093), (c2_40792 + 1.45), 1.9, TX(1078), made(SHAPE(196), {listed({Value(0.16), Value(0.16)})}), W8_40796);
(void)f5437(TX(1813), (r_40795 - 0.05), 0.0, TX(2409), made(SHAPE(196), {listed({Value(1.15), Value(1.35)})}), W8_40796);
(void)f5437(TX(4094), (l_40794 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.36), Value(0.72)})}), W8_40796);
}
}
if (equal(get(D9_40798, NM(56), SITE(51457)), TX(1966))) {
{
(void)f5437(TX(1754), (c2_40792 - 0.1), 2.12, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.22)})}), W8_40796);
(void)f5437(TX(2159), (l_40794 - 0.34), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.16), Value(0.95)})}), W8_40796);
(void)f5437(TX(4095), (r_40795 + 0.15), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.78), Value(1.0)})}), W8_40796);
}
}
if (equal(get(D9_40798, NM(56), SITE(51458)), TX(3316))) {
{
(void)f5437(TX(4096), (r_40795 - 0.35), 0.02, TX(2409), made(SHAPE(196), {listed({Value(2.2), Value(2.5)})}), W8_40796);
(void)f5437(TX(4097), (r_40795 + 0.1), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.52), Value(0.4)})}), W8_40796);
(void)f5437(TX(661), (l_40794 - 1.0), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.8), Value(1.3)})}), W8_40796);
}
}
return made(SHAPE(877), {W8_40796, ({ const Value t80935 = global(NM(50), SITE(51459)); ({ const Value t80936[] = {({ const Value t80937 = W8_40796; ({ const Value t80938[] = {Value(function(w5438, "", 1, {}, 2))}; invoke(t80937, NM(16), SITE(51460), t80938, uint32_t(1)); }); })}; invoke(t80935, NM(1082), SITE(51461), t80936, uint32_t(1)); }); }), Value(l_40794), Value(r_40795), Value(c2_40792), Value(1.0), ({ const Value t80939 = get(q2_40790, NM(929), SITE(51462)); truthy(t80939) ? t80939 : TX(3335); }), Value((l_40794 - 0.72)), Value((l_40794 - 0.06)), (equal(get(D9_40798, NM(56), SITE(51463)), TX(660)) ? listed({Value((c2_40792 - 2.35)), Value((c2_40792 + 2.45))}) : listed({Value((c2_40792 - 1.9)), Value((c2_40792 + 2.25))})), Value(Jmax((r_40795 + 0.5), (c2_40792 + 2.95)))});
}
Value w5436(const Call& c) { (void)c;  return Value(f5436(c[0], c[1], c[2], c[3])); }
// shedStar 160842
Value w5583(const Call& c) { Globals& G = *now_; (void)c;     const Value t82442 = c[0]; needObject(t82442); Value P14_41226 = get(t82442, NM(633), SITE(52235)); 
Value X_41227 = get(P14_41226, NM(128), SITE(52236)); double y02_41228 = 0.73; Value r_41229 = ({ const Value t82443[] = {TX(2776), add(X_41227, Value(1.3))}; construct(G.Way2_4929, t82443, uint32_t(2)); }); Value z_41230 = ({ const Value t82444[] = {TX(2795), Value((num(X_41227) - 1.2))}; construct(G.Way2_4929, t82444, uint32_t(2)); }); Value y_41231 = ({ const Value t82445[] = {TX(2880), Value((num(X_41227) - 2.7))}; construct(G.Way2_4929, t82445, uint32_t(2)); });
(void)({ const Value t82456 = ({ const Value t82454 = ({ const Value t82452 = ({ const Value t82450 = ({ const Value t82448 = ({ const Value t82446 = r_41229; ({ const Value t82447[] = {Value((-1.0))}; invoke(t82446, NM(644), SITE(52237), t82447, uint32_t(1)); }); }); ({ const Value t82449[] = {TX(762), Value(2.7)}; invoke(t82448, NM(922), SITE(52238), t82449, uint32_t(2)); }); }); ({ const Value t82451[] = {TX(3934), Value(1.2), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82450, NM(922), SITE(52239), t82451, uint32_t(3)); }); }); ({ const Value t82453[] = {TX(919), Value(9.0)}; invoke(t82452, NM(922), SITE(52240), t82453, uint32_t(2)); }); }); ({ const Value t82455[] = {TX(792), Value(9.0)}; invoke(t82454, NM(922), SITE(52241), t82455, uint32_t(2)); }); }); invoke(t82456, NM(75), SITE(52242), nullptr, uint32_t(0)); });
(void)({ const Value t82467 = ({ const Value t82465 = ({ const Value t82463 = ({ const Value t82461 = ({ const Value t82459 = ({ const Value t82457 = z_41230; ({ const Value t82458[] = {Value((-1.0))}; invoke(t82457, NM(644), SITE(52243), t82458, uint32_t(1)); }); }); ({ const Value t82460[] = {TX(58), Value(2.4)}; invoke(t82459, NM(922), SITE(52244), t82460, uint32_t(2)); }); }); ({ const Value t82462[] = {Value(1.0)}; invoke(t82461, NM(644), SITE(52245), t82462, uint32_t(1)); }); }); ({ const Value t82464[] = {TX(790), Value(2.2)}; invoke(t82463, NM(922), SITE(52246), t82464, uint32_t(2)); }); }); ({ const Value t82466[] = {TX(470), Value(40.0)}; invoke(t82465, NM(922), SITE(52247), t82466, uint32_t(2)); }); }); invoke(t82467, NM(75), SITE(52248), nullptr, uint32_t(0)); });
(void)({ const Value t82476 = ({ const Value t82474 = ({ const Value t82472 = ({ const Value t82470 = ({ const Value t82468 = y_41231; ({ const Value t82469[] = {Value((num(X_41227) - 1.95)), Value(0.9)}; invoke(t82468, NM(918), SITE(52249), t82469, uint32_t(2)); }); }); ({ const Value t82471[] = {Value(1.0)}; invoke(t82470, NM(644), SITE(52250), t82471, uint32_t(1)); }); }); ({ const Value t82473[] = {TX(762), Value(5.4)}; invoke(t82472, NM(922), SITE(52251), t82473, uint32_t(2)); }); }); ({ const Value t82475[] = {TX(4364), Value(40.0)}; invoke(t82474, NM(922), SITE(52252), t82475, uint32_t(2)); }); }); invoke(t82476, NM(75), SITE(52253), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5584, "view", 1, {X_41227, Value(y02_41228)}, 2)), listed({listed({Value(0.2), TX(2795), TX(4365)}), listed({Value(4.0), TX(2795), TX(4366)}), listed({Value(8.2), TX(2776), TX(4371)}), listed({Value(13.5), TX(2795), TX(4373)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5585, "at", 1, {z_41230, r_41229, y_41231, X_41227, Value(y02_41228)}, 0))});
}
// function 164937
Value w5978(const Call& c) { (void)c;   const Value f3_42694 = c.fn->held_()[0];  Value o_42700 = c[0]; 
return Value(({ Value t85089 = get(o_42700, NM(49), SITE(54055)); equal(t85089, get(f3_42694, NM(49), SITE(54056))); }));
}
// function 167147
Value w5983(const Call& c) { (void)c;   const Value P14_42732 = c.fn->held_()[0]; Box* t_42734 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t85197 = listOf(c[0]); Value a2_42742 = element(t85197, 0.0); Value x_42743 = element(t85197, 1.0); Value i_42744 = c[1]; 
return ({ const Value t85198 = get(P14_42732, NM(2116), SITE(54126)); ({ const Value t85199[] = {listed({add(t_42734->v, a2_42742), TX(984), Value((1.0 - (Jmod(num(i_42744), 2.0) * 2.0))), Value((0.3 + (num(x_42743) * 0.05))), Value(0.9)})}; invoke(t85198, NM(2), SITE(54127), t85199, uint32_t(1)); }); });
}
// function 172488
Value w6010(const Call& c) { (void)c;   const Value list5_42864 = c.fn->held_()[0];  Value f3_42869 = c[0]; 
return ({ const Value t85522 = list5_42864; ({ const Value t85523[] = {f3_42869}; invoke(t85522, NM(355), SITE(54361), t85523, uint32_t(1)); }); });
}
// spray 173317
Value f6052(Value v_43015) { Globals& G = *now_; 
(void)(v_43015 = ({ const Value t86066 = v_43015; !truthy(t86066) ? t86066 : call(G.nosOn_5639, undefined, nullptr, uint32_t(0)); }));
if (({ Value t86067 = v_43015; equal(t86067, G.spraying_5641); })) {
return undefined;
}
(void)(G.spraying_5641 = v_43015);
(void)({ const Value t86068 = G.host3_5565; ({ const Value t86069[] = {TX(2732), made(SHAPE(1052), {Value(11.0), Value(num(v_43015))})}; invoke(t86068, NM(2318), SITE(54995), t86069, uint32_t(2)); }); });
if (truthy(v_43015)) {
(void)({ const Value t86070[] = {Value(15.0)}; call(G.buzz_5622, undefined, t86070, uint32_t(1)); });
}
return undefined;
}
// roofed2 174030
Value f6054() { Globals& G = *now_; 
if (truthy(({ const Value t86122 = ({ const Value t86119 = get(G.flat9_5772, NM(2365), SITE(55046)); truthy(t86119) ? t86119 : Value(!truthy(({ const Value t86117 = get(G.body2_5558, NM(18), SITE(55047)); ({ const Value t86118[] = {TX(4824)}; invoke(t86117, NM(2345), SITE(55048), t86118, uint32_t(1)); }); }))); }); truthy(t86122) ? t86122 : Value(!truthy(({ const Value t86120 = get(G.body2_5558, NM(18), SITE(55049)); ({ const Value t86121[] = {TX(1743)}; invoke(t86120, NM(2345), SITE(55050), t86121, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_43023 = (equal(get(G.S36_5584, NM(322), SITE(55053)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(55051)) : get(G.tour_5829, NM(1475), SITE(55052))); Value v_43024 = (truthy(r_43023) ? ({ const Value t86123 = r_43023; ({ const Value t86124[] = {Value(0.0), global(NM(9), SITE(55054))}; invoke(t86123, NM(2287), SITE(55055), t86124, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_43024, Value(9000.0), 1)) {
return undefined;
}
Value cab3_43025 = get(r_43023, NM(1451), SITE(55056)); Value q2_43026 = ({ const Value t86132 = ({ Value t86126; t86126 = ({ const Value t86128 = ({ const Value t86127 = cab3_43025; if (t86127.none()) goto L86125; get(t86127, NM(1999), SITE(55057)); }); if (t86128.none()) goto L86125; get(t86128, NM(576), SITE(55058)); }); L86125: t86126; }); !truthy(t86132) ? t86132 : ({ Value t86130; t86130 = ({ const Value t86131 = get(cab3_43025, NM(801), SITE(55059)); if (t86131.none()) goto L86129; element(t86131, 0.0); }); L86129: t86130; }); }); Value top2_43027 = (truthy(q2_43026) ? Value(Jmin(num(v_43024), (({ Value t86133 = element(q2_43026, 1.0); (num(t86133) - num(element(q2_43026, 2.0))); }) - 23.0))) : v_43024); double y_43028 = Jround(({ double t86136 = (num(global(NM(10), SITE(55060))) - num(top2_43027)); (t86136 - num(get(({ const Value t86135 = ({ const Value t86134[] = {(equal(get(G.S36_5584, NM(322), SITE(55061)), TX(38)) ? TX(4825) : TX(4826))}; call(G.__5557, undefined, t86134, uint32_t(1)); }); invoke(t86135, NM(11), SITE(55062), nullptr, uint32_t(0)); }), NM(13), SITE(55063)))); }));
if ((std::fabs((y_43028 - G.roofAt2_5762)) > 10.0)) {
{
(void)(G.roofAt2_5762 = y_43028);
(void)({ const Value t86137 = get(G.body2_5558, NM(22), SITE(55064)); ({ const Value t86138[] = {TX(4827), add(Value(y_43028), TX(8))}; invoke(t86137, NM(23), SITE(55065), t86138, uint32_t(2)); }); });
}
}
return undefined;
}
// val 1004
Value f6246(Value d_43652, Value k_43638) { 
return (truthy(k_43638) ? get(d_43652, NM(1), SITE(57619)) : ({ const Value t88566 = get(d_43652, NM(1), SITE(57620)); ({ const Value t88567[] = {Value(function(w6247, "", 2, {d_43652}, 2))}; invoke(t88566, NM(16), SITE(57621), t88567, uint32_t(1)); }); }));
}
// drums 1085
Value f6257(Value p_43730, Value s2_43731, Value x_43732, Value y_43733, double h4_43734, double n3_43735, Value ink_43736, Value bed3_43737, Value SOFT8_43716) { if (missing(ink_43736)) ink_43736 = TX(5158); if (missing(bed3_43737)) bed3_43737 = TX(5159); 
if (truthy(get(p_43730, NM(2103), SITE(57682)))) {
return undefined;
}
if (truthy(get(p_43730, NM(517), SITE(57683)))) {
(void)({ const Value t88633 = p_43730; ({ const Value t88634[] = {s2_43731, x_43732, y_43733}; invoke(t88633, NM(1969), SITE(57684), t88634, uint32_t(3)); }); });
}
(void)(s2_43731 = ({ const Value t88635 = Value(toStr(s2_43731)); ({ const Value t88636[] = {Value(n3_43735), TX(197)}; invoke(t88635, NM(987), SITE(57685), t88636, uint32_t(2)); }); }));
double w_43738 = (h4_43734 * 0.82); double W8_43739 = (n3_43735 * w_43738);
(void)({ const Value t88637 = p_43730; ({ const Value t88638[] = {Value(((num(x_43732) - (W8_43739 / 2.0)) - 2.0)), Value((num(y_43733) - (h4_43734 * 0.68))), Value((W8_43739 + 4.0)), Value((h4_43734 * 1.36)), Value(2.0), TX(5160), TX(5161)}; invoke(t88637, NM(82), SITE(57686), t88638, uint32_t(7)); }); });
{ double i_43740 = 0.0;
for (; (i_43740 < n3_43735); (i_43740 = (i_43740 + 1.0))) {
{
double l_43741 = ({ double t88640 = (num(x_43732) - (W8_43739 / 2.0)); (t88640 + (i_43740 * w_43738)); });
(void)({ const Value t88641 = p_43730; ({ const Value t88642[] = {Value((l_43741 + 0.6)), Value((num(y_43733) - (h4_43734 * 0.62))), Value((w_43738 - 1.2)), Value((h4_43734 * 1.24)), bed3_43737}; invoke(t88641, NM(214), SITE(57687), t88642, uint32_t(5)); }); });
(void)({ const Value t88643 = p_43730; ({ const Value t88644[] = {Value((l_43741 + 0.6)), Value((num(y_43733) - (h4_43734 * 0.62))), Value((w_43738 - 1.2)), Value((h4_43734 * 0.22)), TX(1483)}; invoke(t88643, NM(214), SITE(57688), t88644, uint32_t(5)); }); });
(void)({ const Value t88645 = p_43730; ({ const Value t88646[] = {Value((l_43741 + 0.6)), add(y_43733, Value((h4_43734 * 0.4))), Value((w_43738 - 1.2)), Value((h4_43734 * 0.22)), TX(1483)}; invoke(t88645, NM(214), SITE(57689), t88646, uint32_t(5)); }); });
if (equal(({ Value t88647 = s2_43731; element(t88647, i_43740); }), TX(197))) {
(void)({ const Value t88648 = p_43730; ({ const Value t88649[] = {Value((l_43741 + 0.6)), Value((num(y_43733) - (h4_43734 * 0.62))), Value((w_43738 - 1.2)), Value((h4_43734 * 1.24)), TX(5162)}; invoke(t88648, NM(214), SITE(57690), t88649, uint32_t(5)); }); });
} else {
(void)({ const Value t88650 = p_43730; ({ const Value t88651[] = {({ Value t88652 = s2_43731; element(t88652, i_43740); }), Value((l_43741 + (w_43738 / 2.0))), y_43733, Value((h4_43734 * 0.8)), ink_43736, SOFT8_43716}; invoke(t88650, NM(2508), SITE(57691), t88651, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 1468
Value w6296(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_43935 = c[0]; Value S37_43936 = c[1]; Value D9_43937 = c[2]; 
Value W8_43938 = TX(5321);
(void)({ const Value t89189 = p_43935; ({ const Value t89190[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(245), TX(5322), Value(1.4)}; invoke(t89189, NM(278), SITE(58006), t89190, uint32_t(5)); }); });
(void)({ const Value t89191 = p_43935; ({ const Value t89192[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4138), TX(5187), Value(1.0)}; invoke(t89191, NM(278), SITE(58007), t89192, uint32_t(5)); }); });
for (Walk t89193(listed({Value((-60.0)), Value(60.0)})); t89193.next();) { Value x_43939 = t89193.now();
(void)({ const Value t89194 = p_43935; ({ const Value t89195[] = {x_43939, Value((-14.0)), Value(58.6), TX(5256), TX(5323)}; invoke(t89194, NM(683), SITE(58008), t89195, uint32_t(5)); }); });
}
for (Walk t89196(get(self, NM(83), SITE(58009))); t89196.next();) { Value x_43940 = t89196.now();
(void)({ const Value t89197 = p_43935; ({ const Value t89198[] = {x_43940, Value(26.0), Value(23.0), TX(5256), TX(5323)}; invoke(t89197, NM(683), SITE(58010), t89198, uint32_t(5)); }); });
}
(void)({ const Value t89199 = p_43935; ({ const Value t89200[] = {S37_43936, Value(56.0), made(SHAPE(1114), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_43938, W8_43938, W8_43938})})}; invoke(t89199, NM(2509), SITE(58011), t89200, uint32_t(3)); }); });
(void)({ const Value t89201 = p_43935; ({ const Value t89202[] = {S37_43936, get(S37_43936, NM(1097), SITE(58012)), get(S37_43936, NM(288), SITE(58013)), Value(53.5), Value(6.0), TX(5324)}; invoke(t89201, NM(901), SITE(58014), t89202, uint32_t(6)); }); });
(void)({ const Value t89203 = p_43935; ({ const Value t89204[] = {S37_43936, Value(39.0), Value(12.0), W8_43938, made(SHAPE(1125), {DIN3_43711})}; invoke(t89203, NM(2510), SITE(58015), t89204, uint32_t(5)); }); });
(void)({ const Value t89205 = p_43935; ({ const Value t89206[] = {add(TX(5226), get(S37_43936, NM(2511), SITE(58016))), Value(60.0), Value((-33.0)), Value(7.4), TX(5325)}; invoke(t89205, NM(596), SITE(58017), t89206, uint32_t(5)); }); });
(void)({ Value t89207 = f6258(D9_43937, TOP13_43720, bodyOf3_43710); f6269(p_43935, (-60.0), (-14.0), 61.0, t89207, made(SHAPE(1121), {Value(20.0), W8_43938, Value((-128.0)), Value(128.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89208 = p_43935; ({ const Value t89209[] = {get(U2_43709, NM(115), SITE(58018)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5325)}; invoke(t89208, NM(596), SITE(58019), t89209, uint32_t(5)); }); });
{ double i_43941 = 0.0;
for (; (i_43941 <= 10.0); (i_43941 = (i_43941 + 1.0))) {
{
Value a2_43942 = ({ const Value t89211[] = {Value((218.0 - (i_43941 * 7.6)))}; call(clk2_43698, undefined, t89211, uint32_t(1)); }); double c2_43943 = std::cos(num(a2_43942)); double s2_43944 = std::sin(num(a2_43942)); double l_43945 = (truthy(Jmod(i_43941, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t89212 = p_43935; ({ const Value t89213[] = {W8_43938, Value((truthy(Jmod(i_43941, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_43943 * 56.0))), Value(((-14.0) + (s2_43944 * 56.0))), Value((60.0 + (c2_43943 * (56.0 - l_43945)))), Value(((-14.0) + (s2_43944 * (56.0 - l_43945))))}; invoke(t89212, NM(48), SITE(58020), t89213, uint32_t(6)); }); });
}
} }
(void)({ const Value t89214 = p_43935; ({ const Value t89215[] = {TX(5129), Value(60.0), Value(25.0), Value(6.6), TX(5325), made(SHAPE(108), {Value(5.4)})}; invoke(t89214, NM(596), SITE(58021), t89215, uint32_t(6)); }); });
for (Walk t89216(({ const Value t89218 = get(self, NM(83), SITE(58022)); invoke(t89218, NM(51), SITE(58023), nullptr, uint32_t(0)); })); t89216.next();) { const Value t89217 = listOf(t89216.now()); Value i_43946 = element(t89217, 0.0); Value x_43947 = element(t89217, 1.0);
{
{ double k_43948 = 0.0;
for (; (k_43948 <= 4.0); (k_43948 = (k_43948 + 1.0))) {
{
Value w_43949 = ({ const Value t89220[] = {Value(((-56.0) + (k_43948 * 28.0)))}; call(clk2_43698, undefined, t89220, uint32_t(1)); }); double c2_43950 = std::cos(num(w_43949)); double s2_43951 = std::sin(num(w_43949)); bool hot3_43952 = (truthy(i_43946) ? (k_43948 == 4.0) : (k_43948 == 0.0));
(void)({ const Value t89221 = p_43935; ({ const Value t89222[] = {(hot3_43952 ? TX(5324) : (truthy(({ const Value t89223 = i_43946; !truthy(t89223) ? t89223 : Value((k_43948 == 0.0)); })) ? TX(5326) : W8_43938)), Value((truthy(Jmod(k_43948, 4.0)) ? 1.2 : 3.0)), add(x_43947, Value((c2_43950 * 20.0))), Value((26.0 + (s2_43951 * 20.0))), add(x_43947, Value((c2_43950 * 14.5))), Value((26.0 + (s2_43951 * 14.5)))}; invoke(t89221, NM(48), SITE(58024), t89222, uint32_t(6)); }); });
}
} }
(void)({ const Value t89224 = p_43935; ({ const Value t89225[] = {(truthy(i_43946) ? TX(5136) : TX(5133)), x_43947, Value(41.0), Value(7.0), TX(5325), made(SHAPE(108), {Value(5.4)})}; invoke(t89224, NM(596), SITE(58025), t89225, uint32_t(6)); }); });
}
}
(void)({ const Value t89226 = p_43935; ({ const Value t89227[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5327), TX(5328)}; invoke(t89226, NM(82), SITE(58026), t89227, uint32_t(7)); }); });
{ double i_43953 = 0.0;
for (; (i_43953 < 6.0); (i_43953 = (i_43953 + 1.0))) {
(void)({ const Value t89229 = p_43935; ({ const Value t89230[] = {Value((44.0 + (i_43953 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5329), TX(5330), Value(0.8)}; invoke(t89229, NM(82), SITE(58027), t89230, uint32_t(8)); }); });
} }
(void)({ const Value t89231 = p_43935; ({ const Value t89232[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5331), TX(5332)}; invoke(t89231, NM(269), SITE(58028), t89232, uint32_t(7)); }); });
return undefined;
}
// live 2438
Value w6367(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value volt2_43706 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value press3_43705 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_44491 = c[0]; Value S37_44492 = c[1]; Value D9_44493 = c[2]; Value v_44494 = c[3]; 
Value t_44495 = get(v_44494, NM(122), SITE(58832)); Value N8_44496 = TX(5597); Value hub2_44497 = TX(5211);
(void)({ const Value t90608 = listed({listed({({ const Value t90604[] = {t_44495}; call(water5_43703, undefined, t90604, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t90605[] = {t_44495, D9_44493}; call(fuel2_43704, undefined, t90605, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t90606[] = {t_44495}; call(oilP2_43701, undefined, t90606, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t90607[] = {t_44495}; call(volt2_43706, undefined, t90607, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t90609[] = {Value(function(w6368, "", 1, {clk2_43698, clamp52_43700, p_44491, N8_44496, self}, 2))}; invoke(t90608, NM(21), SITE(58833), t90609, uint32_t(1)); }); });
for (Walk t90610(get(self, NM(1154), SITE(58834))); t90610.next();) { const Value t90611 = listOf(t90610.now()); Value X_44505 = element(t90611, 0.0); Value y_44506 = element(t90611, 1.0);
{
(void)({ const Value t90612 = p_44491; ({ const Value t90613[] = {X_44505, y_44506, Value(6.0), hub2_44497}; invoke(t90612, NM(231), SITE(58835), t90613, uint32_t(4)); }); });
(void)({ const Value t90614 = p_44491; ({ const Value t90615[] = {X_44505, y_44506, Value(6.0), Value(0.7), TX(5598)}; invoke(t90614, NM(47), SITE(58836), t90615, uint32_t(5)); }); });
}
}
Value b_44498 = ({ const Value t90616[] = {({ const Value t90617[] = {t_44495, D9_44493}; call(press3_43705, undefined, t90617, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43700, undefined, t90616, uint32_t(3)); });
{ double k_44507 = 0.0;
for (; (k_44507 < 8.0); (k_44507 = (k_44507 + 1.0))) {
{
Value w_44508 = ({ const Value t90619[] = {Value((210.0 - (7.6 * k_44507)))}; call(clk2_43698, undefined, t90619, uint32_t(1)); }); double c2_44509 = std::cos(num(w_44508)); double s2_44510 = std::sin(num(w_44508));
(void)({ const Value t90620 = p_44491; ({ const Value t90621[] = {(({ double t90622 = (num(b_44498) * 8.0); (t90622 > (k_44507 + 0.5)); }) ? TX(5200) : TX(5343)), Value(3.0), Value((58.0 + (c2_44509 * 48.5))), Value((2.0 + (s2_44510 * 48.5))), Value((58.0 + (c2_44509 * 44.5))), Value((2.0 + (s2_44510 * 44.5)))}; invoke(t90620, NM(48), SITE(58837), t90621, uint32_t(6)); }); });
}
} }
(void)({ const Value t90628 = listed({listed({TX(5475), ({ const Value t90623 = get(v_44494, NM(101), SITE(58838)); !truthy(t90623) ? t90623 : Value(!truthy(get(t_44495, NM(2322), SITE(58839)))); })}), listed({TX(5475), ({ const Value t90626 = ({ const Value t90624 = get(v_44494, NM(101), SITE(58840)); !truthy(t90624) ? t90624 : get(t_44495, NM(2322), SITE(58841)); }); !truthy(t90626) ? t90626 : Value(less(({ const Value t90625 = get(t_44495, NM(2481), SITE(58842)); truthy(t90625) ? t90625 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t90627 = get(v_44494, NM(101), SITE(58843)); !truthy(t90627) ? t90627 : Value(!!truthy(get(t_44495, NM(2522), SITE(58844)))); })}), listed({TX(5475), Value(!!truthy(get(t_44495, NM(552), SITE(58845))))})}); ({ const Value t90629[] = {Value(function(w6369, "", 2, {p_44491}, 2))}; invoke(t90628, NM(21), SITE(58846), t90629, uint32_t(1)); }); });
(void)f6257(p_44491, get(v_44494, NM(899), SITE(58847)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t90630 = p_44491; ({ const Value t90631[] = {get(v_44494, NM(35), SITE(58848)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t90632 = v_44494; ({ const Value t90633[] = {TX(5590), TX(5599)}; invoke(t90632, NM(239), SITE(58849), t90633, uint32_t(2)); }); }), ({ Obj* t90634 = object(2); copyInto(t90634, SANS3_43712); t90634->put(NM(2461), Value(15.0)); Value{t90634}; })}; invoke(t90630, NM(2508), SITE(58850), t90631, uint32_t(6)); }); });
for (Walk t90635(listed({listed({Value((-58.0)), ({ const Value t90637[] = {Value(((-132.0) + (264.0 * num(f6262(v_44494, f6258(D9_44493, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90637, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90638 = p_44491; ({ const Value t90639[] = {S37_44492, get(v_44494, NM(0), SITE(58851))}; invoke(t90638, NM(1385), SITE(58852), t90639, uint32_t(2)); }); })})})); t90635.next();) { const Value t90636 = listOf(t90635.now()); Value X_44514 = element(t90636, 0.0); Value w_44515 = element(t90636, 1.0);
{
(void)({ const Value t90640 = p_44491; ({ const Value t90641[] = {X_44514, Value(2.0), w_44515, TX(5180), Value(51.0), Value(3.6), N8_44496, Value(0.0)}; invoke(t90640, NM(552), SITE(58853), t90641, uint32_t(8)); }); });
(void)({ const Value t90642 = p_44491; ({ const Value t90643[] = {X_44514, Value(2.0), Value(10.4), hub2_44497}; invoke(t90642, NM(231), SITE(58854), t90643, uint32_t(4)); }); });
(void)({ const Value t90644 = p_44491; ({ const Value t90645[] = {X_44514, Value(2.0), Value(10.4), Value(0.9), TX(5598)}; invoke(t90644, NM(47), SITE(58855), t90645, uint32_t(5)); }); });
}
}
return undefined;
}
// tape2 2473
Value f6372(Value s2_44524, Value x_44525, Value y_44526, double w_44527, Value p_44517) { if (missing(w_44527)) w_44527 = 40.0; 
if (((6.0 * num(get(p_44517, NM(135), SITE(58889)))) <= 5.0)) {
{
Value k_44528 = element(made(SHAPE(1143), {TX(5617), TX(5618), TX(204)}), s2_44524);
if (truthy(k_44528)) {
(void)({ const Value t90715 = p_44517; ({ const Value t90716[] = {k_44528, (equal(s2_44524, TX(5616)) ? x_44525 : add(x_44525, Value(10.0))), (equal(s2_44524, TX(5616)) ? add(y_44526, Value(4.0)) : Value((num(y_44526) - 15.4))), Value((8.6 / num(get(p_44517, NM(135), SITE(58890))))), TX(5619)}; invoke(t90715, NM(379), SITE(58891), t90716, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t90717 = p_44517; ({ const Value t90718[] = {Value((num(x_44525) - (w_44527 / 2.0))), Value((num(y_44526) - 4.6)), Value(w_44527), Value(9.2), Value(1.0), TX(5327), TX(5366), Value(0.5)}; invoke(t90717, NM(82), SITE(58892), t90718, uint32_t(8)); }); });
(void)({ const Value t90719 = p_44517; ({ const Value t90720[] = {s2_44524, x_44525, y_44526, Value(6.0), TX(5619), made(SHAPE(1144), {TX(5620), Value(700.0), Value((w_44527 - 5.0)), Value(5.0)})}; invoke(t90719, NM(596), SITE(58893), t90720, uint32_t(6)); }); });
return undefined;
}
// function 2636
Value w6385(const Call& c) { (void)c;   const Value p_44608 = c.fn->held_()[0];  const Value t90953 = listOf(c[0]); Value c2_44621 = element(t90953, 0.0); Value on13_44622 = element(t90953, 1.0); Value i_44623 = c[1]; 
Value X_44624 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_44623); Value y_44625 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_44623);
(void)({ const Value t90954 = p_44608; ({ const Value t90955[] = {X_44624, y_44625, Value(4.0), (truthy(on13_44622) ? c2_44621 : TX(5660))}; invoke(t90954, NM(231), SITE(59032), t90955, uint32_t(4)); }); });
(void)({ const Value t90956 = p_44608; ({ const Value t90957[] = {X_44624, y_44625, Value(4.0), Value(0.7), TX(5568)}; invoke(t90956, NM(47), SITE(59033), t90957, uint32_t(5)); }); });
return undefined;
}
// function 2821
Value w6402(const Call& c) { (void)c;   const Value p_44736 = c.fn->held_()[0];  const Value t91235 = listOf(c[0]); Value c2_44747 = element(t91235, 0.0); Value on13_44748 = element(t91235, 1.0); Value i_44749 = c[1]; 
return ({ const Value t91236 = p_44736; ({ const Value t91237[] = {Value(((-20.0) + (num(i_44749) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44748) ? c2_44747 : TX(5182))}; invoke(t91236, NM(82), SITE(59186), t91237, uint32_t(6)); }); });
}
// live 4717
Value w6559(const Call& c) { Globals& G = *now_; (void)c;     Value p_45629 = c[0]; Value S37_45630 = c[1]; Value D9_45631 = c[2]; Value v_45632 = c[3]; 
Value t_45633 = get(v_45632, NM(122), SITE(60342));
(void)({ const Value t93047 = p_45629; ({ const Value t93048[] = {get(v_45632, NM(35), SITE(60343)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t93049 = v_45632; ({ const Value t93050[] = {TX(5859), TX(5862)}; invoke(t93049, NM(239), SITE(60344), t93050, uint32_t(2)); }); }), ({ Obj* t93051 = object(2); copyInto(t93051, G.SQUARE_131); t93051->put(NM(2461), Value(29.0)); Value{t93051}; })}; invoke(t93047, NM(2508), SITE(60345), t93048, uint32_t(6)); }); });
(void)({ const Value t93052 = p_45629; ({ const Value t93053[] = {Value(0.0), Value(0.0), ({ const Value t93054 = p_45629; ({ const Value t93055[] = {S37_45630, get(v_45632, NM(0), SITE(60346))}; invoke(t93054, NM(1385), SITE(60347), t93055, uint32_t(2)); }); }), TX(5180), Value(81.0), Value(6.4), TX(265), Value(20.0)}; invoke(t93052, NM(552), SITE(60348), t93053, uint32_t(8)); }); });
(void)({ const Value t93056 = p_45629; ({ const Value t93057[] = {Value(0.0), Value(0.0), Value(13.0), TX(5170)}; invoke(t93056, NM(231), SITE(60349), t93057, uint32_t(4)); }); });
(void)({ const Value t93058 = p_45629; ({ const Value t93059[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5298)}; invoke(t93058, NM(47), SITE(60350), t93059, uint32_t(5)); }); });
(void)({ const Value t93060[] = {p_45629, get(v_45632, NM(899), SITE(60351)), Value(118.0), Value(2.0), Value(24.0), TX(5863), Value(28.0)}; call(G.num2_135, undefined, t93060, uint32_t(7)); });
(void)({ const Value t93061 = p_45629; ({ const Value t93062[] = {get(v_45632, NM(2517), SITE(60352)), Value(118.0), Value(19.0), Value(8.0), TX(5861)}; invoke(t93061, NM(37), SITE(60353), t93062, uint32_t(5)); }); });
for (Walk t93063(listed({listed({Value((-18.0)), ({ const Value t93065[] = {t_45633}; call(G.oilT_117, undefined, t93065, uint32_t(1)); }), Value(less(get(t_45633, NM(2323), SITE(60354)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t93066[] = {t_45633}; call(G.water_118, undefined, t93066, uint32_t(1)); }), Value(less(get(t_45633, NM(2515), SITE(60355)), Value(108.0), 1))})})); t93063.next();) { const Value t93064 = listOf(t93063.now()); Value y_45634 = element(t93064, 0.0); Value f3_45635 = element(t93064, 1.0); Value hot3_45636 = element(t93064, 2.0);
{ double i_45637 = 0.0;
for (; (i_45637 < 7.0); (i_45637 = (i_45637 + 1.0))) {
(void)({ const Value t93068 = p_45629; ({ const Value t93069[] = {Value(((-133.0) + (i_45637 * 4.6))), Value((num(y_45634) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_45637 / 7.0)), f3_45635, 0) ? (truthy(hot3_45636) ? TX(5139) : TX(5864)) : TX(5865))}; invoke(t93068, NM(214), SITE(60356), t93069, uint32_t(5)); }); });
} }
}
return undefined;
}
// band 5120
Value w6584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45783 = c[0]; Value f0_45784 = c[1]; Value f1_45785 = c[2]; Value c2_45786 = c[3]; 
Value x_45787 = get(p_45783, NM(7), SITE(60737));
if (less(f1_45785, f0_45784, 2)) {
return undefined;
}
(void)({ const Value t93691 = x_45787; invoke(t93691, NM(159), SITE(60738), nullptr, uint32_t(0)); });
double n3_45788 = Jmax(2.0, std::ceil(((num(f1_45785) - num(f0_45784)) * 34.0)));
{ double i_45789 = 0.0;
for (; (i_45789 <= n3_45788); (i_45789 = (i_45789 + 1.0))) {
{
Value f3_45790 = ({ const Value t93693[] = {f0_45784, f1_45785, Value((i_45789 / n3_45788))}; call(G.mix_100, undefined, t93693, uint32_t(3)); });
(void)({ const Value t93694 = x_45787; ({ const Value t93695[] = {({ const Value t93696 = self; ({ const Value t93697[] = {f3_45790}; invoke(t93696, NM(83), SITE(60739), t93697, uint32_t(1)); }); }), ({ const Value t93698 = self; ({ const Value t93699[] = {f3_45790}; invoke(t93698, NM(13), SITE(60740), t93699, uint32_t(1)); }); })}; invoke(t93694, NM(165), SITE(60741), t93695, uint32_t(2)); }); });
}
} }
{ double i_45791 = n3_45788;
for (; (i_45791 >= 0.0); (i_45791 = (i_45791 - 1.0))) {
{
Value f3_45792 = ({ const Value t93701[] = {f0_45784, f1_45785, Value((i_45791 / n3_45788))}; call(G.mix_100, undefined, t93701, uint32_t(3)); });
(void)({ const Value t93702 = x_45787; ({ const Value t93703[] = {Value((num(({ const Value t93704 = self; ({ const Value t93705[] = {f3_45792}; invoke(t93704, NM(83), SITE(60742), t93705, uint32_t(1)); }); })) - 3.0)), ({ Value t93709 = add(({ const Value t93706 = self; ({ const Value t93707[] = {f3_45792}; invoke(t93706, NM(13), SITE(60743), t93707, uint32_t(1)); }); }), Value(11.0)); add(t93709, Value((9.0 * num(({ const Value t93708[] = {Value((num(f3_45792) * 3.0))}; call(G.clamp2_98, undefined, t93708, uint32_t(1)); }))))); })}; invoke(t93702, NM(165), SITE(60744), t93703, uint32_t(2)); }); });
}
} }
(void)({ const Value t93710 = x_45787; invoke(t93710, NM(164), SITE(60745), nullptr, uint32_t(0)); });
(void)({ const Value t93711 = c2_45786; set(x_45787, NM(25), t93711, SITE(60746)); t93711; });
(void)({ const Value t93712 = x_45787; invoke(t93712, NM(161), SITE(60747), nullptr, uint32_t(0)); });
return undefined;
}
// front 5268
Value w6594(const Call& c) { Globals& G = *now_; (void)c;     Value p_45847 = c[0]; Value S37_45848 = c[1]; 
Value R3_45849 = get(S37_45848, NM(1097), SITE(60883));
(void)({ const double t93929 = 0.9; set(get(p_45847, NM(7), SITE(60884)), NM(45), Value(t93929), SITE(60885)); t93929; });
(void)({ const Value t93930 = p_45847; ({ const Value t93931[] = {S37_45848, Value((num(R3_45849) * 0.54)), Value((num(R3_45849) * 0.86)), Value(81.6), Value(4.4), TX(6034)}; invoke(t93930, NM(901), SITE(60886), t93931, uint32_t(6)); }); });
(void)({ const Value t93932 = p_45847; ({ const Value t93933[] = {S37_45848, Value((num(R3_45849) * 0.86)), R3_45849, Value(81.6), Value(4.4), TX(6035)}; invoke(t93932, NM(901), SITE(60887), t93933, uint32_t(6)); }); });
Value a2_45850 = ({ const Value t93934 = p_45847; ({ const Value t93935[] = {S37_45848, R3_45849}; invoke(t93934, NM(1385), SITE(60888), t93935, uint32_t(2)); }); }); double c2_45851 = std::cos(num(a2_45850)); double s2_45852 = std::sin(num(a2_45850));
(void)({ const Value t93936 = p_45847; ({ const Value t93937[] = {TX(6036), Value(4.4), Value((c2_45851 * 64.0)), Value((s2_45852 * 64.0)), Value((c2_45851 * 84.0)), Value((s2_45852 * 84.0))}; invoke(t93936, NM(48), SITE(60889), t93937, uint32_t(6)); }); });
Value b_45853 = ({ const Value t93938[] = {Value((-149.0))}; call(G.clk_99, undefined, t93938, uint32_t(1)); }); double d_45854 = std::cos(num(b_45853)); double e_45855 = std::sin(num(b_45853));
(void)({ const Value t93939 = p_45847; ({ const Value t93940[] = {TX(6037), Value(2.6), Value((d_45854 * 78.0)), Value((e_45855 * 78.0)), Value((d_45854 * 92.0)), Value((e_45855 * 92.0))}; invoke(t93939, NM(48), SITE(60890), t93940, uint32_t(6)); }); });
(void)({ const double t93941 = 1.0; set(get(p_45847, NM(7), SITE(60891)), NM(45), Value(t93941), SITE(60892)); t93941; });
return undefined;
}
// function 5681
Value w6626(const Call& c) { (void)c;   const Value v_46041 = c.fn->held_()[0];  Value f3_46042 = c[0]; 
return (truthy(({ const Value t94534 = v_46041; ({ const Value t94535[] = {f3_46042}; invoke(t94534, NM(204), SITE(61268), t94535, uint32_t(1)); }); })) ? TX(6133) : Value(0.0));
}
// rowOf 5693
Value w6627(const Call& c) { (void)c;     Value n3_46044 = c[0]; Value f3_46045 = c[1]; 
{ double i_46046 = 0.0;
for (; less(Value(i_46046), n3_46044, 0); (i_46046 = (i_46046 + 1.0))) {
(void)({ const Value t94537[] = {Value(i_46046), Value(((i_46046 + 0.5) / num(n3_46044)))}; call(f3_46045, undefined, t94537, uint32_t(2)); });
} }
return undefined;
}
// pos 6260
Value w6700(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46321 = c[0]; Value r_46322 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t95342[] = {Value((num(r_46322) / num(get(S37_46321, NM(288), SITE(61814)))))}; call(G.clamp2_98, undefined, t95342, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// v 6936
Value w6771(const Call& c) { Globals& G = *now_; (void)c;     Value t_46674 = c[0]; 
return Value(({ double t96235 = std::fabs(num(({ const Value t96234 = get(t_46674, NM(1830), SITE(62682)); truthy(t96234) ? t96234 : Value(0.0); }))); (t96235 * num(get(G.U_21, NM(135), SITE(62683)))); }));
}
// function 8227
Value w6927(const Call& c) { (void)c;     Value q2_47356 = c[0]; 
return ({ const Value t97884 = global(NM(2598), SITE(64267)); ({ const Value t97885[] = {q2_47356}; invoke(t97884, NM(2599), SITE(64268), t97885, uint32_t(1)); }); });
}
// span 8314
Value w6937(const Call& c) { (void)c;     Value map_47370 = c[0]; Value from3_47371 = c[1]; Value to_47372 = c[2]; Value size2_47373 = c[3]; Value f3_47374 = c[4]; 
double n3_47375 = 0.0; Value a2_47376 = Value(0.0);
{ double k_47377 = std::floor((num(from3_47371) / num(size2_47373)));
for (; ({ double t97946 = k_47377; (t97946 < std::floor((num(to_47372) / num(size2_47373)))); }); (k_47377 = (k_47377 + 1.0))) {
{
(n3_47375 = (n3_47375 + 1.0));
Value q2_47378 = ({ const Value t97947 = map_47370; ({ const Value t97948[] = {Value(k_47377)}; invoke(t97947, NM(176), SITE(64331), t97948, uint32_t(1)); }); });
if (truthy(q2_47378)) {
(void)(a2_47376 = ({ Value t97950 = a2_47376; add(t97950, (truthy(f3_47374) ? ({ const Value t97949[] = {q2_47378}; call(f3_47374, undefined, t97949, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_47375) ? ({ Value t97951 = a2_47376; (num(t97951) / n3_47375); }) : 1.0));
}
// glint 9124
Value w7015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47895 = c[0]; Value x_47896 = c[1]; Value y_47897 = c[2]; Value k_47898 = c[3]; Value len2_47899 = c[4]; Value high4_47900 = c[5]; Value s2_47901 = c[6]; 
double v_47902 = std::fabs(num(get(self, NM(167), SITE(65119))));
if (((!truthy(get(self, NM(1458), SITE(65120))) || (v_47902 < 2.0)) || !truthy(get(self, NM(988), SITE(65121))))) {
return undefined;
}
const Value t98973 = get(self, NM(988), SITE(65122)); needObject(t98973); Value css12_47903 = get(t98973, NM(233), SITE(65123)); Value WARM26_47904 = get(t98973, NM(622), SITE(65124)); double X_47905 = ((Jround((num(s2_47901) / 12.0)) * 12.0) - num(s2_47901)); double a2_47906 = ({ double t98976 = (0.5 * (1.0 - (0.55 * num(({ const Value t98974[] = {Value(v_47902), Value(10.0), Value(60.0)}; call(G.ease_225, undefined, t98974, uint32_t(3)); }))))); (t98976 * (1.0 - num(({ const Value t98975[] = {Value(std::fabs(X_47905)), Value((num(len2_47899) * 0.4)), Value(((num(len2_47899) * 0.5) + 1.4))}; call(G.ease_225, undefined, t98975, uint32_t(3)); })))); });
if ((a2_47906 < 0.02)) {
return undefined;
}
(void)({ const Value t98977 = c2_47895; invoke(t98977, NM(31), SITE(65125), nullptr, uint32_t(0)); });
(void)({ const Value t98978 = TX(296); set(c2_47895, NM(220), t98978, SITE(65126)); t98978; });
double w_47907 = ((0.8 + (v_47902 * 0.012)) * num(k_47898)); Value px3_47908 = add(x_47896, Value((num(({ const Value t98979[] = {Value(X_47905), Value(((-num(len2_47899)) * 0.46)), Value((num(len2_47899) * 0.46))}; call(G.clamp4_222, undefined, t98979, uint32_t(3)); })) * num(k_47898)))); Value g_47909 = ({ const Value t98980 = c2_47895; ({ const Value t98981[] = {Value((num(px3_47908) - w_47907)), Value(0.0), add(px3_47908, Value(w_47907)), Value(0.0)}; invoke(t98980, NM(265), SITE(65127), t98981, uint32_t(4)); }); });
(void)({ const Value t98982 = g_47909; ({ const Value t98983[] = {Value(0.0), ({ const Value t98984[] = {WARM26_47904, Value(0.0)}; call(css12_47903, undefined, t98984, uint32_t(2)); })}; invoke(t98982, NM(43), SITE(65128), t98983, uint32_t(2)); }); });
(void)({ const Value t98985 = g_47909; ({ const Value t98986[] = {Value(0.5), ({ const Value t98987[] = {WARM26_47904, Value(a2_47906)}; call(css12_47903, undefined, t98987, uint32_t(2)); })}; invoke(t98985, NM(43), SITE(65129), t98986, uint32_t(2)); }); });
(void)({ const Value t98988 = g_47909; ({ const Value t98989[] = {Value(1.0), ({ const Value t98990[] = {WARM26_47904, Value(0.0)}; call(css12_47903, undefined, t98990, uint32_t(2)); })}; invoke(t98988, NM(43), SITE(65130), t98989, uint32_t(2)); }); });
(void)({ const Value t98991 = g_47909; set(c2_47895, NM(25), t98991, SITE(65131)); t98991; });
(void)({ const Value t98992 = c2_47895; ({ const Value t98993[] = {Value((num(px3_47908) - w_47907)), Value((num(y_47897) - ({ double t98994 = (num(high4_47900) * num(k_47898)); (t98994 * ((std::fabs(X_47905) < (num(len2_47899) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_47907 * 2.0)), Value(1.4)}; invoke(t98992, NM(44), SITE(65132), t98993, uint32_t(4)); }); });
(void)({ const Value t98995 = c2_47895; invoke(t98995, NM(38), SITE(65133), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 9545
Value w7040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99082 = construct(global(NM(396), SITE(65235)), nullptr, uint32_t(0)); set(self, NM(235), t99082, SITE(65236)); t99082; });
(void)({ const double t99083 = 0.0; set(self, NM(2413), Value(t99083), SITE(65237)); t99083; });
(void)({ const double t99084 = 0.0; set(self, NM(115), Value(t99084), SITE(65238)); t99084; });
return self;
}
// quadraticCurveTo 10966
Value w7096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48197 = c[0]; Value b_48198 = c[1]; Value x_48199 = c[2]; Value y_48200 = c[3]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = true);
(void)(G.ax_423 = x_48199);
(void)(G.ay_424 = y_48200);
(void)({ const Value t99394[] = {Value((num(add(a2_48197, x_48199)) / 2.0)), Value((num(add(b_48198, y_48200)) / 2.0))}; call(G.see_419, undefined, t99394, uint32_t(2)); });
(void)({ const Value t99395[] = {x_48199, y_48200}; call(G.see_419, undefined, t99395, uint32_t(2)); });
(void)({ const Value t99396 = get(G.P2_406, NM(212), SITE(65424)); ({ const Value t99397[] = {self, a2_48197, b_48198, x_48199, y_48200}; invoke(t99396, NM(226), SITE(65425), t99397, uint32_t(5)); }); });
return undefined;
}
// list 11294
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48317 = c[0]; Value b_48318 = c[1]; 
Value out10_48319 = Value(array()); Value w_48320 = get(self, NM(4), SITE(65593));
if (((({ Value t99567 = get(self, NM(95), SITE(65594)); !equal(t99567, ({ 0.0; undefined; })); }) && less(a2_48317, get(self, NM(95), SITE(65595)), 3)) && less(b_48318, get(self, NM(96), SITE(65596)), 2))) {
{
for (Walk t99568(get(self, NM(183), SITE(65597))); t99568.next();) { Value q2_48324 = t99568.now();
if ((less(({ Value t99570 = get(q2_48324, NM(77), SITE(65598)); add(t99570, ({ const Value t99569[] = {q2_48324}; call(G.wide_448, undefined, t99569, uint32_t(1)); })); }), a2_48317, 1) && less(Value(({ Value t99572 = get(q2_48324, NM(77), SITE(65599)); (num(t99572) - num(({ const Value t99571[] = {q2_48324}; call(G.wide_448, undefined, t99571, uint32_t(1)); }))); })), b_48318, 0))) {
(void)({ const Value t99573 = out10_48319; ({ const Value t99574[] = {q2_48324}; invoke(t99573, NM(2), SITE(65600), t99574, uint32_t(1)); }); });
}
}
return out10_48319;
}
}
double a0_48321 = (num(a2_48317) - 3000.0); Value b0_48322 = add(b_48318, Value(3000.0)); Value l_48323 = Value(array());
{ double i_48325 = std::floor(((a0_48321 - 12000.0) / G.CELL3_443));
for (; ({ double t99577 = i_48325; (t99577 <= ({ Value t99576 = add(b0_48322, Value(12000.0)); (num(t99576) / G.CELL3_443); })); }); (i_48325 = (i_48325 + 1.0))) {
{
Value q2_48326 = ({ const Value t99578 = self; ({ const Value t99579[] = {Value(i_48325)}; invoke(t99578, NM(1602), SITE(65601), t99579, uint32_t(1)); }); });
if (truthy(({ const Value t99585 = ({ const Value t99582 = q2_48326; !truthy(t99582) ? t99582 : Value(less(({ Value t99581 = get(q2_48326, NM(77), SITE(65602)); add(t99581, ({ const Value t99580[] = {q2_48326}; call(G.wide_448, undefined, t99580, uint32_t(1)); })); }), Value(a0_48321), 1)); }); !truthy(t99585) ? t99585 : Value(less(Value(({ Value t99584 = get(q2_48326, NM(77), SITE(65603)); (num(t99584) - num(({ const Value t99583[] = {q2_48326}; call(G.wide_448, undefined, t99583, uint32_t(1)); }))); })), b0_48322, 0)); }))) {
(void)({ const Value t99586 = l_48323; ({ const Value t99587[] = {q2_48326}; invoke(t99586, NM(2), SITE(65604), t99587, uint32_t(1)); }); });
}
}
} }
for (Walk t99588(({ const Value t99589 = w_48320; ({ const Value t99590[] = {Value((a0_48321 - 700.0)), add(b0_48322, Value(700.0)), TX(172)}; invoke(t99589, NM(74), SITE(65605), t99590, uint32_t(3)); }); })); t99588.next();) { Value i_48327 = t99588.now();
if ((equal(get(i_48327, NM(85), SITE(65606)), TX(181)) && !truthy(get(get(w_48320, NM(78), SITE(65607)), NM(848), SITE(65608))))) {
{
Value q2_48328 = ({ const Value t99591 = self; ({ const Value t99592[] = {i_48327}; invoke(t99591, NM(2659), SITE(65609), t99592, uint32_t(1)); }); });
if (truthy(q2_48328)) {
(void)({ const Value t99593 = l_48323; ({ const Value t99594[] = {q2_48328}; invoke(t99593, NM(2), SITE(65610), t99594, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t99595 = l_48323; ({ const Value t99596[] = {Value(function(w7131, "", 2, {}, 2))}; invoke(t99595, NM(67), SITE(65611), t99596, uint32_t(1)); }); });
(void)({ const Value t99601 = ({ const Value t99599 = ({ const Value t99597 = l_48323; ({ const Value t99598[] = {Value(function(w7132, "", 2, {l_48323}, 2))}; invoke(t99597, NM(52), SITE(65612), t99598, uint32_t(1)); }); }); ({ const Value t99600[] = {Value(function(w7134, "", 2, {}, 2))}; invoke(t99599, NM(67), SITE(65613), t99600, uint32_t(1)); }); }); set(self, NM(183), t99601, SITE(65614)); t99601; });
(void)({ const double t99602 = a0_48321; set(self, NM(95), Value(t99602), SITE(65615)); t99602; });
(void)({ const Value t99603 = b0_48322; set(self, NM(96), t99603, SITE(65616)); t99603; });
return ({ const Value t99604 = self; ({ const Value t99605[] = {a2_48317, b_48318}; invoke(t99604, NM(74), SITE(65617), t99605, uint32_t(2)); }); });
}
// windowsLit 12596
Value w7238(const Call& c) { (void)c;     Value K_48969 = c[0]; 
return ({ const Value t101243 = K_48969; ({ const Value t101244[] = {({ const Value t101245 = K_48969; ({ const Value t101246[] = {({ const Value t101247 = get(K_48969, NM(171), SITE(66658)); ({ const Value t101248[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t101247, NM(267), SITE(66659), t101248, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t101249 = get(K_48969, NM(171), SITE(66660)); ({ const Value t101250[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t101249, NM(101), SITE(66661), t101250, uint32_t(4)); }); }))))}; invoke(t101245, NM(234), SITE(66662), t101246, uint32_t(3)); }); })}; invoke(t101243, NM(233), SITE(66663), t101244, uint32_t(1)); }); });
}
// regions 13150
Value w7284(const Call& c) { Globals& G = *now_; (void)c;     Value town2_49281 = c[0]; 
return made(SHAPE(1245), {made(SHAPE(1246), {TX(6499), Value(true), Value((G.LEVEL_510 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(27)}), Value(70.0), Value(18.0), TX(52), Value((G.LEVEL_510 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1067), {Value(G.LEVEL_510)}), G.bank_514, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6500), Value(3.0)}), listed({TX(6501), Value(2.0)}), listed({TX(6502), Value(1.6)}), listed({TX(6503), Value(1.4)}), listed({TX(1825), Value(1.0)})}), Value(array()), listed({listed({TX(6504), Value(242.0), Value(246.0)}), listed({TX(6505), Value(130.0), Value(165.0)}), listed({TX(6506), Value(79.0), Value(80.0)}), listed({TX(6507), Value(120.0), Value(150.0)}), listed({TX(6505), Value(140.0), Value(170.0)}), listed({TX(6504), Value(242.0), Value(246.0)}), listed({TX(6506), Value(79.0), Value(80.0)}), listed({TX(6508), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_515, Value(0.0), Value(0.0), Value(0.0), Value(function(w7285, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6509), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(1814), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(620), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(6510), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6511), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(2578), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6512), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6513), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6514), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1069), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_533}), listed({TX(6515), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_533}), listed({TX(6516), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_533})})}), ({ const Value t102027[] = {made(SHAPE(1247), {TX(6517), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(116), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6518), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6478), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6519), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6477), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6518), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1793), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6510), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6513), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6512), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6514), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2578), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6511), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6520), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6521), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6515), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6522), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6516), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1069), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2124), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(705), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_49281, undefined, t102027, uint32_t(1)); })});
}
// marshchurch 15625
Value w7429(const Call& c) { Globals& G = *now_; (void)c;     Value K_50350 = c[0]; Value i_50351 = c[1]; Value T4_50352 = c[2]; 
Value P14_50353 = f126(K_50350, T4_50352, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105195 = T4_50352; ({ const Value t105196[] = {Value(1.0)}; invoke(t105195, NM(126), SITE(69453), t105196, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_50354 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t105197 = P14_50353; ({ const Value t105198[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_398, Value(0.0)}; invoke(t105197, NM(151), SITE(69454), t105198, uint32_t(8)); }); });
(void)({ const Value t105199 = P14_50353; ({ const Value t105200[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_50351, NM(106), SITE(69455)), made(SHAPE(1271), {Value(1.0), white2_50354})}; invoke(t105199, NM(254), SITE(69456), t105200, uint32_t(10)); }); });
(void)({ const Value t105201 = P14_50353; ({ const Value t105202[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t105201, NM(82), SITE(69457), t105202, uint32_t(5)); }); });
Value l_50355 = Value(array());
{ double e_50356 = 1.0;
for (; (e_50356 < 8.0); (e_50356 = (e_50356 + 1.0))) {
(void)({ const Value t105204 = l_50355; ({ const Value t105205[] = {listed({listed({Value(((-13.0) + e_50356)), Value(0.0)}), listed({Value(((-13.0) + e_50356)), Value(11.0)})})}; invoke(t105204, NM(2), SITE(69458), t105205, uint32_t(1)); }); });
} }
(void)({ const Value t105206 = P14_50353; ({ const Value t105207[] = {l_50355, get(P14_50353, NM(239), SITE(69459)), Value(0.5)}; invoke(t105206, NM(246), SITE(69460), t105207, uint32_t(3)); }); });
(void)({ const Value t105208 = P14_50353; ({ const Value t105209[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t105210 = P14_50353; ({ const Value t105211[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t105210, NM(249), SITE(69461), t105211, uint32_t(1)); }); })}; invoke(t105208, NM(245), SITE(69462), t105209, uint32_t(2)); }); });
(void)({ const Value t105212 = P14_50353; ({ const Value t105213[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_50353, NM(239), SITE(69463)), Value(0.9)}; invoke(t105212, NM(246), SITE(69464), t105213, uint32_t(3)); }); });
(void)({ const Value t105214 = P14_50353; ({ const Value t105215[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_50354, Value(false)}; invoke(t105214, NM(231), SITE(69465), t105215, uint32_t(5)); }); });
(void)({ const Value t105216 = P14_50353; ({ const Value t105217[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t105216, NM(252), SITE(69466), t105217, uint32_t(3)); }); });
(void)({ const Value t105218 = P14_50353; ({ const Value t105219[] = {Value(30.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t105218, NM(261), SITE(69467), t105219, uint32_t(5)); }); });
(void)({ const Value t105220 = P14_50353; ({ const Value t105221[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t105220, NM(261), SITE(69468), t105221, uint32_t(5)); }); });
return undefined;
}
// oldskyline 15730
Value w7437(const Call& c) { Globals& G = *now_; (void)c;     Value K_50395 = c[0]; Value i_50396 = c[1]; Value T4_50397 = c[2]; 
Value g_50398 = ({ const Value t105376 = K_50395; ({ const Value t105377[] = {Value(0.5), get(T4_50397, NM(235), SITE(69567))}; invoke(t105376, NM(30), SITE(69568), t105377, uint32_t(2)); }); }); Value P14_50399 = f126(K_50395, T4_50397, made(SHAPE(807), {g_50398})); Value sand3_50400 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_50401 = (less(get(K_50395, NM(332), SITE(69569)), Value(0.4), 1) ? null : G.TILE_398);
for (Walk t105378(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t105378.next();) { const Value t105379 = listOf(t105378.now()); Value h0_50402 = element(t105379, 0.0); Value k_50403 = element(t105379, 1.0);
{ double e_50404 = 0.0;
for (; (e_50404 < 26.0); (e_50404 = (e_50404 + 1.0))) {
{
double a2_50405 = ({ double t105383 = ((e_50404 - 13.0) * 13.0); (t105383 + (6.0 * num(({ const Value t105381 = T4_50397; ({ const Value t105382[] = {add(Value(1.0), k_50403), Value(e_50404)}; invoke(t105381, NM(126), SITE(69570), t105382, uint32_t(2)); }); })))); }); double w_50406 = (9.0 + (5.0 * num(({ const Value t105384 = T4_50397; ({ const Value t105385[] = {add(Value(2.0), k_50403), Value(e_50404)}; invoke(t105384, NM(126), SITE(69571), t105385, uint32_t(2)); }); })))); double h4_50407 = (8.0 + (5.0 * num(({ const Value t105386 = T4_50397; ({ const Value t105387[] = {add(Value(3.0), k_50403), Value(e_50404)}; invoke(t105386, NM(126), SITE(69572), t105387, uint32_t(2)); }); }))));
(void)({ const Value t105388 = P14_50399; ({ const Value t105389[] = {Value(a2_50405), Value((-2.0)), Value(w_50406), add(Value(h4_50407), h0_50402), ({ Value t105392 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t105392, double(i32((num(({ const Value t105390 = T4_50397; ({ const Value t105391[] = {add(Value(4.0), k_50403), Value(e_50404)}; invoke(t105390, NM(126), SITE(69573), t105391, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t105388, NM(82), SITE(69574), t105389, uint32_t(5)); }); });
(void)({ const Value t105393 = P14_50399; ({ const Value t105394[] = {listed({listed({Value((a2_50405 - 0.5)), Value((num(add(Value(h4_50407), h0_50402)) - 2.0))}), listed({Value((a2_50405 + (w_50406 / 2.0))), add(add(Value(h4_50407), h0_50402), Value(6.0))}), listed({Value(((a2_50405 + w_50406) + 0.5)), Value((num(add(Value(h4_50407), h0_50402)) - 2.0))})}), ({ const Value t105395 = P14_50399; ({ const Value t105396[] = {({ const Value t105397 = q2_50401; truthy(t105397) ? t105397 : G.TILE_398; })}; invoke(t105395, NM(249), SITE(69575), t105396, uint32_t(1)); }); })}; invoke(t105393, NM(245), SITE(69576), t105394, uint32_t(2)); }); });
if (((num(get(T4_50397, NM(235), SITE(69577))) * num(g_50398)) > 0.4)) {
(void)({ const Value t105398 = P14_50399; ({ const Value t105399[] = {Value((a2_50405 + 1.6)), add(h0_50402, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t105400 = get(i_50396, NM(106), SITE(69578)); add(t105400, Value(e_50404)); }), k_50403), made(SHAPE(1237), {Value(0.8)})}; invoke(t105398, NM(254), SITE(69579), t105399, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t105401 = P14_50399; ({ const Value t105402[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_50395, NM(332), SITE(69581)), Value(0.4), 1) ? get(T4_50397, NM(1288), SITE(69580)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t105401, NM(245), SITE(69582), t105402, uint32_t(2)); }); });
(void)({ const Value t105403 = P14_50399; ({ const Value t105404[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_50400}; invoke(t105403, NM(82), SITE(69583), t105404, uint32_t(5)); }); });
(void)({ const Value t105405 = P14_50399; ({ const Value t105406[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t105407 = P14_50399; ({ const Value t105408[] = {G.TILE_398}; invoke(t105407, NM(249), SITE(69584), t105408, uint32_t(1)); }); })}; invoke(t105405, NM(245), SITE(69585), t105406, uint32_t(2)); }); });
(void)({ const Value t105409 = P14_50399; ({ const Value t105410[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_50400}; invoke(t105409, NM(255), SITE(69586), t105410, uint32_t(5)); }); });
(void)({ const Value t105411 = P14_50399; ({ const Value t105412[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t105413 = P14_50399; ({ const Value t105414[] = {G.TILE_398}; invoke(t105413, NM(249), SITE(69587), t105414, uint32_t(1)); }); })}; invoke(t105411, NM(245), SITE(69588), t105412, uint32_t(2)); }); });
(void)({ const Value t105415 = P14_50399; ({ const Value t105416[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_50396, NM(106), SITE(69589)), Value(7.0))}; invoke(t105415, NM(254), SITE(69590), t105416, uint32_t(9)); }); });
for (Walk t105417(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t105417.next();) { const Value t105418 = listOf(t105417.now()); Value a2_50408 = element(t105418, 0.0); Value h4_50409 = element(t105418, 1.0);
{
(void)({ const Value t105419 = P14_50399; ({ const Value t105420[] = {add(a2_50408, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_50400}; invoke(t105419, NM(82), SITE(69591), t105420, uint32_t(5)); }); });
(void)({ const Value t105421 = P14_50399; ({ const Value t105422[] = {listed({listed({add(a2_50408, Value(12.0)), Value(23.0)}), listed({add(a2_50408, Value(15.0)), Value(40.0)}), listed({add(a2_50408, Value(46.0)), Value(40.0)}), listed({add(a2_50408, Value(47.0)), Value(23.0)})}), ({ const Value t105423 = P14_50399; ({ const Value t105424[] = {G.TILE_398}; invoke(t105423, NM(249), SITE(69592), t105424, uint32_t(1)); }); })}; invoke(t105421, NM(245), SITE(69593), t105422, uint32_t(2)); }); });
for (Walk t105425((less(a2_50408, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t105425.next();) { Value d_50410 = t105425.now();
{
(void)({ const Value t105426 = P14_50399; ({ const Value t105427[] = {add(a2_50408, d_50410), Value(0.0), Value(8.4), Value((num(h4_50409) * 0.62)), sand3_50400}; invoke(t105426, NM(82), SITE(69594), t105427, uint32_t(5)); }); });
(void)({ const Value t105428 = P14_50399; ({ const Value t105429[] = {listed({listed({Value((num(add(a2_50408, d_50410)) - 0.4)), Value((num(h4_50409) * 0.62))}), listed({add(add(a2_50408, d_50410), Value(4.2)), h4_50409}), listed({add(add(a2_50408, d_50410), Value(8.8)), Value((num(h4_50409) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t105428, NM(245), SITE(69595), t105429, uint32_t(2)); }); });
}
}
(void)({ const Value t105430 = P14_50399; ({ const Value t105431[] = {listed({listed({a2_50408, Value(0.0)}), listed({a2_50408, Value((num(h4_50409) * 0.62))}), listed({add(a2_50408, Value((less(a2_50408, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_50409) * 0.62))}), listed({add(a2_50408, Value((less(a2_50408, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t105430, NM(252), SITE(69596), t105431, uint32_t(3)); }); });
}
}
(void)({ const Value t105432 = P14_50399; ({ const Value t105433[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t105432, NM(252), SITE(69597), t105433, uint32_t(3)); }); });
(void)({ const Value t105434 = P14_50399; ({ const Value t105435[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t105434, NM(82), SITE(69598), t105435, uint32_t(5)); }); });
{ double e_50411 = 0.0;
for (; (e_50411 < 5.0); (e_50411 = (e_50411 + 1.0))) {
{
double a2_50412 = ((-160.0) + (e_50411 * 78.0));
(void)({ const Value t105437 = P14_50399; ({ const Value t105438[] = {Value(a2_50412), Value((-4.0)), Value(11.0), Value(22.0), sand3_50400}; invoke(t105437, NM(255), SITE(69599), t105438, uint32_t(5)); }); });
(void)({ const Value t105439 = P14_50399; ({ const Value t105440[] = {listed({listed({Value((a2_50412 - 1.0)), Value(18.0)}), listed({Value((a2_50412 + 5.5)), Value(28.0)}), listed({Value((a2_50412 + 12.0)), Value(18.0)})}), ({ const Value t105441 = P14_50399; ({ const Value t105442[] = {G.TILE_398}; invoke(t105441, NM(249), SITE(69600), t105442, uint32_t(1)); }); })}; invoke(t105439, NM(245), SITE(69601), t105440, uint32_t(2)); }); });
}
} }
return undefined;
}
// behind 16794
Value w7523(const Call& c) { (void)c;     Value name_51085 = c[0]; 
return Value(function(w7524, "", 3, {name_51085}, 2));
}
// mat5 16808
Value f7526(Value q2_51103, Value a2_51104, Value css12_51098, Value mixc16_51099, Value K_51096, Value z_51097, Value L3_51100, double dark5_51101) { if (missing(a2_51104)) a2_51104 = Value(1.0); 
return ({ const Value t107367[] = {({ const Value t107368[] = {({ const Value t107369 = K_51096; ({ const Value t107370[] = {z_51097, ({ const Value t107371 = L3_51100; ({ const Value t107372[] = {q2_51103}; invoke(t107371, NM(267), SITE(70738), t107372, uint32_t(1)); }); })}; invoke(t107369, NM(284), SITE(70739), t107370, uint32_t(2)); }); }), get(L3_51100, NM(78), SITE(70740)), Value(dark5_51101)}; call(mixc16_51099, undefined, t107368, uint32_t(3)); }), a2_51104}; call(css12_51098, undefined, t107367, uint32_t(2)); });
}
Value w7526(const Call& c) { (void)c; const Value css12_51098 = c.fn->held_()[0]; const Value mixc16_51099 = c.fn->held_()[1]; const Value K_51096 = c.fn->held_()[2]; const Value z_51097 = c.fn->held_()[3]; const Value L3_51100 = c.fn->held_()[4]; const double dark5_51101 = num(c.fn->held_()[5]); return Value(f7526(c[0], c[1], css12_51098, mixc16_51099, K_51096, z_51097, L3_51100, dark5_51101)); }
// carriage 18315
Value w7642(const Call& c) { Globals& G = *now_; (void)c;     Value K_51634 = c[0]; Value q2_51635 = c[1]; Value T4_51636 = c[2]; 
if (!truthy(({ const Value t108565[] = {K_51634}; call(G.out_642, undefined, t108565, uint32_t(1)); }))) {
return undefined;
}
Value g_51637 = ({ const Value t108566[] = {K_51634, Value(90.0), Value(1.7), Value((num(({ const Value t108567 = T4_51636; ({ const Value t108568[] = {Value(1.0)}; invoke(t108567, NM(126), SITE(71519), t108568, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108566, uint32_t(4)); }); Value X_51638 = ({ Value t108569 = get(q2_51635, NM(77), SITE(71520)); add(t108569, get(g_51637, NM(7), SITE(71521))); }); Value d_51639 = get(g_51637, NM(114), SITE(71522)); const Value t108572 = listOf(({ const Value t108570 = T4_51636; ({ const Value t108571[] = {Value((num(X_51638) - (num(d_51639) * 3.8)))}; invoke(t108570, NM(53), SITE(71523), t108571, uint32_t(1)); }); })); Value x_51640 = element(t108572, 0.0); Value y_51641 = element(t108572, 1.0); Value P14_51642 = ({ Value t108574 = ({ Obj* t108573 = object(3); copyInto(t108573, T4_51636); t108573->put(NM(7), x_51640); t108573->put(NM(8), y_51641); Value{t108573}; }); f126(K_51634, t108574, made(SHAPE(183), {d_51639})); });
(void)({ const Value t108575 = K_51634; ({ const Value t108576[] = {TX(977), add(X_51638, Value((num(d_51639) * 0.4))), get(q2_51635, NM(108), SITE(71524)), made(SHAPE(399), {d_51639, Value(((num(get(g_51637, NM(80), SITE(71525))) * 1.8) + 1.0)), TX(6623), get(K_51634, NM(123), SITE(71526))})}; invoke(t108575, NM(946), SITE(71527), t108576, uint32_t(4)); }); });
(void)({ const Value t108577 = K_51634; ({ const Value t108578[] = {TX(977), X_51638, get(q2_51635, NM(108), SITE(71528)), made(SHAPE(399), {d_51639, Value((num(get(g_51637, NM(80), SITE(71529))) * 1.8)), TX(725), get(K_51634, NM(123), SITE(71530))})}; invoke(t108577, NM(946), SITE(71531), t108578, uint32_t(4)); }); });
for (Walk t108579(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t108579.next();) { const Value t108580 = listOf(t108579.now()); Value a2_51644 = element(t108580, 0.0); Value r_51645 = element(t108580, 1.0);
{
(void)({ const Value t108581 = P14_51642; ({ const Value t108582[] = {a2_51644, r_51645, r_51645, null}; invoke(t108581, NM(231), SITE(71532), t108582, uint32_t(4)); }); });
(void)({ const Value t108583 = P14_51642; ({ const Value t108584[] = {({ const Value t108585 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t108586[] = {Value(function(w7643, "", 1, {g_51637, r_51645, a2_51644}, 2))}; invoke(t108585, NM(16), SITE(71533), t108586, uint32_t(1)); }); }), get(P14_51642, NM(239), SITE(71534)), Value(0.7)}; invoke(t108583, NM(246), SITE(71535), t108584, uint32_t(3)); }); });
}
}
(void)({ const Value t108587 = P14_51642; ({ const Value t108588[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t108587, NM(245), SITE(71536), t108588, uint32_t(2)); }); });
(void)({ const Value t108589 = P14_51642; ({ const Value t108590[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_51642, NM(239), SITE(71537)), Value(1.1)}; invoke(t108589, NM(246), SITE(71538), t108590, uint32_t(3)); }); });
(void)({ const Value t108591 = P14_51642; ({ const Value t108592[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_51642, NM(239), SITE(71539)), Value(1.0)}; invoke(t108591, NM(246), SITE(71540), t108592, uint32_t(3)); }); });

(void)f7644((-1.5), made(SHAPE(570), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_51636, X_51638, d_51639, K_51634, P14_51642);
(void)f7644((-0.8), made(SHAPE(570), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_51636, X_51638, d_51639, K_51634, P14_51642);
(void)f7644(1.0, made(SHAPE(1300), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_51636, X_51638, d_51639, K_51634, P14_51642);
return undefined;
}
// wolves 18532
Value w7660(const Call& c) { Globals& G = *now_; (void)c;     Value K_51761 = c[0]; Value q2_51762 = c[1]; Value T4_51763 = c[2]; 
Value up6_51764 = ({ const Value t108999 = get(K_51761, NM(171), SITE(71803)); ({ const Value t109000[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t108999, NM(101), SITE(71804), t109000, uint32_t(4)); }); });
if (less(up6_51764, Value(0.02), 0)) {
return undefined;
}
Value g_51765 = ({ const Value t109001[] = {K_51761, Value(90.0), Value(1.7), Value((num(({ const Value t109002 = T4_51763; ({ const Value t109003[] = {Value(1.0)}; invoke(t109002, NM(126), SITE(71805), t109003, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t109001, uint32_t(4)); });
(void)({ const Value t109004 = g_51765; const Value t109006 = get(t109004, NM(7), SITE(71806)); const Value t109007 = add(t109006, Value(((1.0 - num(up6_51764)) * 260.0))); set(t109004, NM(7), t109007, SITE(71807)); t109007; });
{ double e_51766 = 0.0;
for (; (e_51766 < 3.0); (e_51766 = (e_51766 + 1.0))) {
(void)({ const Value t109009 = K_51761; ({ const Value t109010[] = {TX(513), Value(({ Value t109013 = ({ Value t109011 = get(q2_51762, NM(77), SITE(71808)); add(t109011, get(g_51765, NM(7), SITE(71809))); }); (num(t109013) - (({ Value t109012 = get(g_51765, NM(114), SITE(71810)); (num(t109012) * e_51766); }) * 3.4)); })), get(q2_51762, NM(108), SITE(71811)), made(SHAPE(1308), {get(g_51765, NM(114), SITE(71812)), Value(({ double t109014 = (num(get(g_51765, NM(80), SITE(71813))) * 3.0); (t109014 + e_51766); })), ({ Value t109015 = listed({TX(6637), TX(6638), TX(6639)}); element(t109015, e_51766); }), Value(1.35), Value(0.0)})}; invoke(t109009, NM(946), SITE(71814), t109010, uint32_t(4)); }); });
} }
return undefined;
}
// hashOf 20118
Value w7709(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51911 = c[0]; Value b_51912 = c[1]; 
return ({ const Value t109218[] = {Value(double(i32(num(a2_51911)) | i32(0.0))), Value(47.0), b_51912}; call(G.hash_226, undefined, t109218, uint32_t(3)); });
}
// function 20964
Value w7755(const Call& c) { (void)c;   const Value s2_52058 = c.fn->held_()[0]; const Value T4_52057 = c.fn->held_()[1]; const Value me_52059 = c.fn->held_()[2];  Value o2_52062 = c[0]; 
return Value(((((((less(get(o2_52062, NM(114), SITE(72243)), Value(0.0), 1) && !truthy(get(o2_52062, NM(523), SITE(72244)))) && !truthy(get(o2_52062, NM(578), SITE(72245)))) && !truthy(get(o2_52062, NM(2699), SITE(72246)))) && ({ Value t109642 = get(o2_52062, NM(77), SITE(72247)); less(t109642, add(s2_52058, Value(3.0)), 1); })) && ({ double t109643 = (num(get(o2_52062, NM(77), SITE(72248))) - num(s2_52058)); (t109643 < (70.0 + (Jmax(0.0, num(get(T4_52057, NM(167), SITE(72249)))) * 1.6))); })) && (std::fabs((num(get(o2_52062, NM(53), SITE(72250))) - num(me_52059))) < 0.6)));
}
// other 21798
Value w7836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52413 = c[0]; 
return ({ const Value t110579 = get(get(self, NM(830), SITE(73278)), NM(183), SITE(73279)); ({ const Value t110580[] = {Value(function(w7837, "", 1, {s2_52413}, 2))}; invoke(t110579, NM(55), SITE(73280), t110580, uint32_t(1)); }); });
}
// constructor 22037
Value w7859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52533 = c[0]; 
(void)({ const Value t110894 = T4_52533; set(self, NM(830), t110894, SITE(73613)); t110894; });
(void)({ const Value t110895 = Value(array()); set(self, NM(183), t110895, SITE(73614)); t110895; });
(void)({ const Value t110896 = listed({Value(0.0), Value(0.0)}); set(self, NM(2746), t110896, SITE(73615)); t110896; });
(void)({ const double t110897 = 0.0; set(self, NM(533), Value(t110897), SITE(73616)); t110897; });
return self;
}
// turn 22198
Value w7871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52570 = c[0]; 
Value T4_52571 = get(self, NM(830), SITE(73739));
for (Walk t111022(get(T4_52571, NM(183), SITE(73740))); t111022.next();) { Value o_52572 = t111022.now();
if ((!truthy(get(o_52572, NM(523), SITE(73741))) && (std::fabs(({ Value t111023 = get(o_52572, NM(77), SITE(73742)); (num(t111023) - num(get(T4_52571, NM(77), SITE(73743)))); })) < 190.0))) {
{
(void)f502(T4_52571, o_52572, dt_52570);
(void)({ Value t111025 = get(o_52572, NM(608), SITE(73745)); ({ const Value t111024 = get(T4_52571, NM(123), SITE(73744)); set(t111025, NM(53), t111024, SITE(73746)); t111024; }); });
}
}
}
(void)({ Value t111029 = ({ const Value t111027 = T4_52571; Value t111026 = get(t111027, NM(608), SITE(73747)); if (!truthy(t111026)) { t111026 = Value(object()); set(t111027, NM(608), t111026, SITE(73748)); } t111026; }); Value t111030 = get(T4_52571, NM(77), SITE(73749)); Value t111031 = get(({ const Value t111028[] = {T4_52571}; call(G.mine_790, undefined, t111028, uint32_t(1)); }), NM(8), SITE(73750)); f501(t111029, t111030, t111031, Value(1.0), (0.28 * num(get(T4_52571, NM(58), SITE(73751)))), dt_52570, MISSING, undefined, undefined, undefined); });
return undefined;
}
// alone 22544
Value w7909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52818 = c[0]; Value f3_52819 = c[1]; 
Value was_52820 = get(self, NM(295), SITE(74182));
(void)({ const Value t111494 = (less(get(q2_52818, NM(114), SITE(74183)), Value(0.0), 1) ? q2_52818 : was_52820); set(self, NM(295), t111494, SITE(74184)); t111494; });
Value r_52821 = call(f3_52819, undefined, nullptr, uint32_t(0));
(void)({ const Value t111495 = was_52820; set(self, NM(295), t111495, SITE(74185)); t111495; });
return r_52821;
}
// function 23685
Value w8010(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53387 = c[0]; 
return Value((((less(get(q2_53387, NM(114), SITE(75978)), Value(0.0), 1) && !truthy(get(q2_53387, NM(523), SITE(75979)))) && less(get(q2_53387, NM(53), SITE(75980)), Value(0.6), 0)) && (std::fabs(({ Value t113216 = get(q2_53387, NM(77), SITE(75981)); (num(t113216) - num(get(self, NM(77), SITE(75982)))); })) < 45.0)));
}
// wave 24861
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value t_53747 = c[0]; 
return made(SHAPE(85), {listed({Value((0.2 + (0.1 * num(({ const Value t114577[] = {Value((num(t_53747) * 9.0))}; call(G.sin2_846, undefined, t114577, uint32_t(1)); }))))), Value(0.46)}), G.E_860});
}
// lotus 24928
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value t_53788 = c[0]; 
return made(SHAPE(1374), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t114638[] = {t_53788}; call(G.sin2_846, undefined, t114638, uint32_t(1)); }))))});
}
// cuffing 24980
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value t_53824 = c[0]; 
return made(SHAPE(608), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t114711[] = {Value((num(t_53824) * 6.0))}; call(G.sin2_846, undefined, t114711, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// veil 28742
Value w8224(const Call& c) { (void)c;     Value c2_54149 = c[0]; Value q2_54150 = c[1]; 
if (!truthy(get(q2_54150, NM(836), SITE(77903)))) {
{
Value H6_54151 = get(q2_54150, NM(428), SITE(77904)); Value g_54152 = ({ const Value t115246 = ({ const Value t115244 = c2_54149; ({ const Value t115245[] = {Value(0.0), Value(0.0), Value(0.0), H6_54151}; invoke(t115244, NM(265), SITE(77905), t115245, uint32_t(4)); }); }); set(q2_54150, NM(836), t115246, SITE(77906)); t115246; });
(void)({ const Value t115247 = g_54152; ({ const Value t115248[] = {Value(0.0), TX(6705)}; invoke(t115247, NM(43), SITE(77907), t115248, uint32_t(2)); }); });
(void)({ const Value t115249 = g_54152; ({ const Value t115250[] = {Value(0.42), TX(6706)}; invoke(t115249, NM(43), SITE(77908), t115250, uint32_t(2)); }); });
(void)({ const Value t115251 = g_54152; ({ const Value t115252[] = {Value(0.62), TX(6707)}; invoke(t115251, NM(43), SITE(77909), t115252, uint32_t(2)); }); });
(void)({ const Value t115253 = g_54152; ({ const Value t115254[] = {Value(1.0), TX(6708)}; invoke(t115253, NM(43), SITE(77910), t115254, uint32_t(2)); }); });
}
}
return get(q2_54150, NM(836), SITE(77911));
}
// postOff 29083
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54180 = c[0]; Value side7_54181 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t115293[] = {q2_54180, side7_54181}; call(G.paved_982, undefined, t115293, uint32_t(2)); })))));
}
// grow3 29179
Value f8248(Value v2_54246, double r_54247, bool on13_54248) { 
return ({ const Value t115409 = v2_54246; ({ const Value t115410[] = {Value(function(w8249, "", 2, {Value(r_54247), v2_54246, Value(on13_54248)}, 2))}; invoke(t115409, NM(16), SITE(78039), t115410, uint32_t(1)); }); });
}
// function 29185
Value w8250(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54236 = c.fn->held_()[0]; const Value n3_54235 = c.fn->held_()[1]; const double m3_54237 = num(c.fn->held_()[2]);  Value q2_54252 = c[0]; Value i_54253 = c[1]; 
return ({ const Value t115415 = q2_54252; !truthy(t115415) ? t115415 : Value(!truthy(({ const Value t115413 = self; ({ const Value t115414[] = {Value(f8246(i_54253, n3_54235, m3_54237)), side7_54236}; invoke(t115413, NM(382), SITE(78040), t115414, uint32_t(2)); }); }))); });
}
// function 29634
Value w8318(const Call& c) { (void)c;     Value a2_54496 = c[0]; 
return get(a2_54496, NM(977), SITE(78409));
}
// function 30831
Value w8410(const Call& c) { (void)c;   const Value K_54835 = c.fn->held_()[0]; const Value g_54837 = c.fn->held_()[1]; const Value z_54838 = c.fn->held_()[2];   
return ({ const Value t117338 = K_54835; ({ const Value t117339[] = {g_54837, z_54838}; invoke(t117338, NM(1475), SITE(79718), t117339, uint32_t(2)); }); });
}
// function 32603
static Sleeper g8461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_54998 = c.fn->held_()[0]; const Value S37_54996 = c.fn->held_()[1]; const Value p_55000 = c.fn->held_()[2]; const Value o_54999 = c.fn->held_()[3];  
while (truthy(({ const Value t117973 = ({ const bool t117972 = less(get(car3_54998, NM(7), SITE(80173)), Value(85.0), 0); !t117972 ? Value(t117972) : ({ const Value t117970 = get(get(get(S37_54996, NM(873), SITE(80174)), NM(1399), SITE(80175)), NM(183), SITE(80176)); ({ const Value t117971[] = {get(car3_54998, NM(236), SITE(80177))}; invoke(t117970, NM(277), SITE(80178), t117971, uint32_t(1)); }); }); }); !truthy(t117973) ? t117973 : Value(!truthy(get(p_55000, NM(928), SITE(80179)))); }))) {
{
(void)({ const Value t117976 = ({ Value t117975 = get(car3_54998, NM(7), SITE(80180)); add(t117975, ({ const Value t117974 = get(o_54999, NM(237), SITE(80181)); truthy(t117974) ? t117974 : Value(0.0); })); }); set(p_55000, NM(7), t117976, SITE(80182)); t117976; });
(void)({ const double t117977 = (num(get(car3_54998, NM(108), SITE(80183))) - 0.1); set(p_55000, NM(108), Value(t117977), SITE(80184)); t117977; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t117978 = true; set(p_55000, NM(928), Value(t117978), SITE(80185)); t117978; });
co_return undefined;
}
Value w8461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37145
Value w8595(const Call& c) { (void)c;   const Value R3_55401 = c.fn->held_()[0];   
return Value(less(get(R3_55401, NM(371), SITE(81936)), Value(0.05), 0));
}
// constructor 37301
Value w8606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_55465 = c[0]; Value play_55466 = c[1]; Value spot6_55467 = c[2]; 
(void)({ const Value t120570 = life_55465; set(self, NM(873), t120570, SITE(82094)); t120570; });
(void)({ const Value t120571 = play_55466; set(self, NM(890), t120571, SITE(82095)); t120571; });
(void)({ const Value t120572 = spot6_55467; set(self, NM(826), t120572, SITE(82096)); t120572; });
(void)({ const Value t120577 = ({ const Value t120576 = ({ Value t120574; t120574 = ({ const Value t120575 = spot6_55467; if (t120575.none()) goto L120573; get(t120575, NM(7), SITE(82097)); }); L120573: t120574; }); !t120576.none() ? t120576 : Value(0.0); }); set(self, NM(7), t120577, SITE(82098)); t120577; });
(void)({ const Value t120582 = ({ const Value t120581 = ({ Value t120579; t120579 = ({ const Value t120580 = spot6_55467; if (t120580.none()) goto L120578; get(t120580, NM(108), SITE(82099)); }); L120578: t120579; }); !t120581.none() ? t120581 : get(G.Z2_1170, NM(111), SITE(82100)); }); set(self, NM(108), t120582, SITE(82101)); t120582; });
(void)({ const Value t120583 = Value(array()); set(self, NM(183), t120583, SITE(82102)); t120583; });
(void)({ const Value t120584 = Value(array()); set(self, NM(1495), t120584, SITE(82103)); t120584; });
(void)({ const double t120585 = 0.0; set(self, NM(122), Value(t120585), SITE(82104)); t120585; });
(void)({ const Value t120586 = Value(array()); set(self, NM(1391), t120586, SITE(82105)); t120586; });
return self;
}
// leave 37426
Value w8624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55513 = c[0]; Value x_55514 = c[1]; Value z_55515 = c[2]; Value t120784 = c[3]; if (t120784.undef()) t120784 = Value(60.0); Value secs_55516 = t120784; Value t120785 = c[4]; if (t120785.undef()) t120785 = Value(object()); Value o_55517 = t120785; 
Value a2_55518 = ({ const Value t120786[] = {self, ({ Obj* t120787 = object(3); t120787->put(NM(936), kind3_55513); t120787->put(NM(935), add(get(get(self, NM(873), SITE(82258)), NM(122), SITE(82259)), secs_55516)); copyInto(t120787, o_55517); Value{t120787}; }), x_55514, z_55515}; construct(G.Actor_1177, t120786, uint32_t(4)); });
(void)({ const Value t120788 = get(get(self, NM(873), SITE(82260)), NM(12), SITE(82261)); ({ const Value t120789[] = {a2_55518}; invoke(t120788, NM(2), SITE(82262), t120789, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(873), SITE(82263)), NM(12), SITE(82264)), SITE(82265)), Value(14.0), 1)) {
(void)({ const Value t120790 = get(get(self, NM(873), SITE(82266)), NM(12), SITE(82267)); invoke(t120790, NM(242), SITE(82268), nullptr, uint32_t(0)); });
}
if ((equal(kind3_55513, TX(28)) && !equal(({ Value t120792; t120792 = ({ const Value t120793 = get(get(self, NM(873), SITE(82269)), NM(929), SITE(82270)); if (t120793.none()) goto L120791; get(t120793, NM(78), SITE(82271)); }); L120791: t120792; }), TX(55)))) {
(void)({ const Value t120794 = self; ({ const Value t120795[] = {TX(6775), Value((-30.0)), a2_55518, ({ const Value t120796 = self; ({ const Value t120797[] = {Value(4.0), Value(9.0)}; invoke(t120796, NM(115), SITE(82272), t120797, uint32_t(2)); }); })}; invoke(t120794, NM(902), SITE(82273), t120795, uint32_t(4)); }); });
}
return a2_55518;
}
// home 37735
Value w8666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1735), SITE(82723)))) {
(void)({ const bool t121267 = true; set(get(self, NM(1735), SITE(82724)), NM(533), Value(t121267), SITE(82725)); t121267; });
}
return undefined;
}
// function 38059
Value w8742(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_55875 = c.fn->held_()[0]; const Value a2_55879 = c.fn->held_()[1]; const Value x_55882 = c.fn->held_()[2]; const Value y_55883 = c.fn->held_()[3]; const double m3_55881 = num(c.fn->held_()[4]);   
return f1487(({ Obj* t121888 = object(2); copyInto(t121888, K_55875); t121888->put(NM(873), self); Value{t121888}; }), a2_55879, x_55882, y_55883, m3_55881);
}
// function 38067
Value w8746(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55887 = c.fn->held_()[0]; const Value k_55888 = c.fn->held_()[1];  Value q2_55890 = c[0]; 
Value o_55891 = ({ const Value t121895[] = {q2_55890}; call(G.hx4_1169, undefined, t121895, uint32_t(1)); }); Value d_55892 = ({ const Value t121896 = K_55887; ({ const Value t121897[] = {({ const Value t121898 = get(K_55887, NM(171), SITE(83307)); ({ const Value t121899[] = {o_55891}; invoke(t121898, NM(267), SITE(83308), t121899, uint32_t(1)); }); }), get(get(K_55887, NM(171), SITE(83309)), NM(78), SITE(83310)), Value((0.25 * num(get(get(K_55887, NM(171), SITE(83311)), NM(203), SITE(83312)))))}; invoke(t121896, NM(234), SITE(83313), t121897, uint32_t(3)); }); });
return ({ const Value t121900 = K_55887; ({ const Value t121901[] = {(truthy(k_55888) ? ({ const Value t121902 = K_55887; ({ const Value t121903[] = {d_55892, listed({Value((num(element(o_55891, 0.0)) * 0.7)), Value((num(element(o_55891, 1.0)) * 0.63)), Value((num(element(o_55891, 2.0)) * 0.52))}), Value(({ double t121904 = (0.8 * num(k_55888)); (t121904 * num(get(get(K_55887, NM(171), SITE(83314)), NM(203), SITE(83315)))); }))}; invoke(t121902, NM(234), SITE(83316), t121903, uint32_t(3)); }); }) : d_55892)}; invoke(t121900, NM(233), SITE(83317), t121901, uint32_t(1)); }); });
}
// foot2 39353
Value w8850(const Call& c) { (void)c;     Value u_56600 = c[0]; Value duty_56601 = c[1]; Value reach7_56602 = c[2]; Value up6_56603 = c[3]; 
(void)(u_56600 = Value(({ Value t123343 = u_56600; (num(t123343) - std::floor(num(u_56600))); })));
if (less(u_56600, duty_56601, 0)) {
return listed({Value((num(reach7_56602) * (1.0 - ((2.0 * num(u_56600)) / num(duty_56601))))), Value(0.0)});
}
double t_56604 = ({ double t123344 = (num(u_56600) - num(duty_56601)); (t123344 / (1.0 - num(duty_56601))); }); double e_56605 = ((t_56604 * t_56604) * (3.0 - (2.0 * t_56604)));
return listed({Value((num(reach7_56602) * ((2.0 * e_56605) - 1.0))), Value((num(up6_56603) * std::sin((M_PI * t_56604))))});
}
// function 46469
Value w9153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value area5_57405 = c.fn->held_()[3]; const Value w_57397 = c.fn->held_()[4]; const Value free4_57407 = c.fn->held_()[5]; const Value N8_57400 = c.fn->held_()[6]; const bool fresh4_57417 = truthy(c.fn->held_()[7]); const Value D9_57419 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57496 = c[0]; 
bool wide5_57497 = ({ Value t125082 = ({ const Value t125081[] = {Value(0.0)}; call(h4_57496, undefined, t125081, uint32_t(1)); }); less(t125082, Value((equal(get(self, NM(49), SITE(85338)), TX(653)) ? 0.5 : 0.32)), 0); }); double l_57498 = (wide5_57497 ? (4.0 + (16.0 * Jpow(num(({ const Value t125083[] = {Value(1.0)}; call(h4_57496, undefined, t125083, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t125084[] = {Value(1.0)}; call(h4_57496, undefined, t125084, uint32_t(1)); })), 1.5)))); double X_57499 = (S03_57399 + ({ Value t125086 = ({ const Value t125085[] = {Value(2.0)}; call(h4_57496, undefined, t125085, uint32_t(1)); }); (num(t125086) * G.CELL7_1340); })); double c2_57500 = f9148(Value(X_57499), ({ const Value t125087[] = {Value(3.0)}; call(h4_57496, undefined, t125087, uint32_t(1)); }), w_57397);
if (!truthy(f9150(Value((X_57499 - 3.0)), Value(((X_57499 + l_57498) + 3.0)), free4_57407, N8_57400))) {
return undefined;
}
double u_57501 = (wide5_57497 ? 1.72 : (0.45 + (0.5 * num(({ const Value t125088[] = {Value(4.0)}; call(h4_57496, undefined, t125088, uint32_t(1)); }))))); double o_57502 = (wide5_57497 ? c2_57500 : (c2_57500 + ({ double t125092 = ({ double t125090 = (less(({ const Value t125089[] = {Value(5.0)}; call(h4_57496, undefined, t125089, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125090 * G.TRACK_257); }); (t125092 * (0.7 + (0.5 * num(({ const Value t125091[] = {Value(6.0)}; call(h4_57496, undefined, t125091, uint32_t(1)); }))))); }))); Value f3_57503 = f9149(({ const Value t125093[] = {Value(7.0)}; call(h4_57496, undefined, t125093, uint32_t(1)); }), fresh4_57417, D9_57419); double k_57504 = ({ double t125095 = (num(({ const Value t125094[] = {Value(8.0)}; call(h4_57496, undefined, t125094, uint32_t(1)); })) - 0.5); (t125095 * ((equal(get(self, NM(49), SITE(85339)), TX(653)) || equal(get(self, NM(49), SITE(85340)), TX(35))) ? 0.06 : 0.3)); });
(void)({ Value t125099 = listed({listed({Value(X_57499), Value((o_57502 - u_57501))}), listed({Value((X_57499 + l_57498)), Value(((o_57502 - u_57501) + (k_57504 * 0.2)))}), listed({Value(((X_57499 + l_57498) + k_57504)), Value((o_57502 + u_57501))}), listed({Value((X_57499 + k_57504)), Value(((o_57502 + u_57501) - (k_57504 * 0.3)))})}); f9138(t125099, f3_57503, made(SHAPE(1515), {Value(((less(f3_57503, Value(0.8), 0) && less(({ const Value t125096[] = {Value(11.0)}; call(h4_57496, undefined, t125096, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t125097[] = {Value(9.0)}; call(h4_57496, undefined, t125097, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_57500 == 0.0) && less(f3_57503, Value(1.0), 0)) && (l_57498 > 2.0)) && less(({ const Value t125098[] = {Value(10.0)}; call(h4_57496, undefined, t125098, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_57396); });
return undefined;
}
// skin 46896
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     const Value t125570 = c[0]; needObject(t125570); Value S37_57783 = get(t125570, NM(601), SITE(85456)); Value Z6_57784 = get(t125570, NM(623), SITE(85457)); Value C5_57785 = get(t125570, NM(771), SITE(85458)); Value seed2_57786 = c[1]; Value ph_57787 = c[2]; const Value t125571 = c[3]; needObject(t125571); Value t125572 = get(t125571, NM(188), SITE(85459)); if (t125572.undef()) t125572 = Value(0.06); Value foot8_57788 = t125572; Value t125573 = get(t125571, NM(1281), SITE(85460)); if (t125573.undef()) t125573 = Value(1.0); Value crisp_57789 = t125573; Value t125574 = get(t125571, NM(2089), SITE(85461)); if (t125574.undef()) t125574 = Value(0.0); Value torn_57790 = t125574; Value t125575 = get(t125571, NM(203), SITE(85462)); if (t125575.undef()) t125575 = Value(0.5); Value dark5_57791 = t125575; Value t125576 = get(t125571, NM(428), SITE(85463)); if (t125576.undef()) t125576 = Value(0.5); Value high4_57792 = t125576; Value t125577 = get(t125571, NM(88), SITE(85464)); if (t125577.undef()) t125577 = Value(0.024); Value base10_57793 = t125577; Value t125578 = get(t125571, NM(489), SITE(85465)); if (t125578.undef()) t125578 = Value(0.0); Value hazy2_57794 = t125578; 
Value ox_57795 = ({ const Value t125579[] = {seed2_57786, Value(1.0)}; call(G.hash_226, undefined, t125579, uint32_t(2)); }); Value oy_57796 = ({ Value t125581 = ({ const Value t125580[] = {seed2_57786, Value(2.0)}; call(G.hash_226, undefined, t125580, uint32_t(2)); }); add(t125581, Value((num(ph_57787) * 0.012))); });
return Value(function(w9209, "", 3, {S37_57783, ox_57795, oy_57796, foot8_57788, torn_57790, crisp_57789, base10_57793, hazy2_57794, Z6_57784, dark5_57791, high4_57792, C5_57785}, 2));
}
// tow 46995
Value w9215(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57868 = c[0]; Value seed2_57869 = c[1]; Value r_57870 = c[2]; 
Value l_57871 = Value(array()); double foot8_57872 = 0.06; Value look7_57873 = call(r_57870, undefined, nullptr, uint32_t(0)); bool slim4_57874 = less(look7_57873, Value(0.3), 0); bool fat_57875 = less(look7_57873, Value(0.68), 1); Value big3_57876 = ({ const Value t125718[] = {Value(0.68), Value(0.88)}; call(r_57870, undefined, t125718, uint32_t(2)); }); double x_57877 = (num(W8_57868) * num(({ const Value t125719[] = {Value(0.42), Value(0.58)}; call(r_57870, undefined, t125719, uint32_t(2)); })));
(void)({ const Value t125720[] = {l_57871, r_57870, Value((num(W8_57868) * num(({ const Value t125721[] = {Value(0.05), Value(0.14)}; call(r_57870, undefined, t125721, uint32_t(2)); })))), Value((num(W8_57868) * num(({ const Value t125722[] = {Value(0.84), Value(0.95)}; call(r_57870, undefined, t125722, uint32_t(2)); })))), Value(foot8_57872), ({ const Value t125723[] = {Value(0.07), Value(0.13)}; call(r_57870, undefined, t125723, uint32_t(2)); }), Value(std::ceil((num(W8_57868) * 10.0)))}; call(G.bank2_1388, undefined, t125720, uint32_t(7)); });
(void)({ double t125728 = (num(W8_57868) * num((slim4_57874 ? ({ const Value t125724[] = {Value(0.15), Value(0.19)}; call(r_57870, undefined, t125724, uint32_t(2)); }) : (fat_57875 ? ({ const Value t125725[] = {Value(0.27), Value(0.33)}; call(r_57870, undefined, t125725, uint32_t(2)); }) : ({ const Value t125726[] = {Value(0.2), Value(0.26)}; call(r_57870, undefined, t125726, uint32_t(2)); }))))); double t125729 = (slim4_57874 ? 2.0 : (fat_57875 ? (4.0 + double(i32((num(call(r_57870, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1706(l_57871, r_57870, x_57877, foot8_57872, big3_57876, t125728, t125729, ({ const Value t125727[] = {Value((-0.22)), Value(0.03)}; call(r_57870, undefined, t125727, uint32_t(2)); }), W8_57868, MISSING); });
return listed({l_57871, made(SHAPE(1525), {Value(3.0), Value(7.0), Value(foot8_57872), Value(1.0)}), made(SHAPE(1526), {Value(foot8_57872), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// h 49546
Value w9372(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_58876 = c.fn->held_()[0]; const Value i_58873 = c.fn->held_()[1];  Value n3_58882 = c[0]; 
return ({ const Value t128287[] = {S37_58876, add(Value(1310.0), n3_58882), i_58873}; call(G.hash_226, undefined, t128287, uint32_t(3)); });
}
// function 49876
Value w9397(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58981 = c.fn->held_()[0]; const Value e_58987 = c.fn->held_()[1];   
return ({ const Value t128782 = self; ({ const Value t128783[] = {K_58981, e_58987}; invoke(t128782, NM(940), SITE(87699), t128783, uint32_t(2)); }); });
}
// function 51758
Value w9569(const Call& c) { (void)c;     Value p2_60345 = c[0]; 
(void)({ const Value t131546 = p2_60345; ({ const Value t131547[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7032), Value(1.0)}; invoke(t131546, NM(126), SITE(89826), t131547, uint32_t(6)); }); });
(void)({ const Value t131548 = p2_60345; ({ const Value t131549[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4674), TX(4000), Value(0.01), Value(0.012)}; invoke(t131548, NM(126), SITE(89827), t131549, uint32_t(8)); }); });
(void)({ const Value t131550 = p2_60345; ({ const Value t131551[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7093), Value(0.0)}; invoke(t131550, NM(216), SITE(89828), t131551, uint32_t(6)); }); });
return undefined;
}
// function 51890
Value w9598(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60403 = c.fn->held_()[0]; const Value r_60402 = c.fn->held_()[1];  Value __60404 = c[0]; Value i_60405 = c[1]; 
return listed({Value((std::cos(((num(i_60405) * num(G.TAU29_1560)) / num(n3_60403))) * num(r_60402))), Value((std::sin(((num(i_60405) * num(G.TAU29_1560)) / num(n3_60403))) * num(r_60402)))});
}
// function 52055
Value w9610(const Call& c) { (void)c;   const Value G16_60428 = c.fn->held_()[0]; const Value p_60427 = c.fn->held_()[1]; const Value hx7_60432 = c.fn->held_()[2]; const Value hy2_60433 = c.fn->held_()[3]; const double a2_60434 = num(c.fn->held_()[4]);  Value p2_60438 = c[0]; 
return ({ const Value t131778 = p2_60438; ({ const Value t131779[] = {Value(0.0), Value(0.0), Value(function(w9611, "", 1, {G16_60428, p_60427, hx7_60432, hy2_60433, Value(a2_60434)}, 2))}; invoke(t131778, NM(431), SITE(89954), t131779, uint32_t(3)); }); });
}
// put6 52789
Value w9666(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_60609 = c.fn->held_()[0]; const Value dir_60615 = c.fn->held_()[1]; const Value rnd5_60618 = c.fn->held_()[2]; const Value ds_60612 = c.fn->held_()[3]; const Value col_60614 = c.fn->held_()[4];  Value o_60626 = c[0]; 
if (({ Value t132158 = lengthOf(get(self, NM(183), SITE(90157)), SITE(90158)); less(t132158, Value((G.MOST7_1604 + 190.0)), 0); })) {
(void)({ const Value t132159 = get(self, NM(183), SITE(90159)); ({ const Value t132160[] = {({ Obj* t132161 = object(10); t132161->put(NM(83), Value((num(X_60609) - ((num(dir_60615) * num(call(rnd5_60618, undefined, nullptr, uint32_t(0)))) * num(ds_60612))))); t132161->put(NM(182), Value((0.06 + (0.1 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))); t132161->put(NM(122), Value(0.0)); t132161->put(NM(1307), Value(false)); t132161->put(NM(56), TX(7230)); t132161->put(NM(173), col_60614); t132161->put(NM(236), call(rnd5_60618, undefined, nullptr, uint32_t(0))); t132161->put(NM(115), Value(Jmod(({ const Value t132162 = self; const double t132164 = num(get(t132162, NM(115), SITE(90160))); const double t132165 = (t132164 + 1.0); set(t132162, NM(115), Value(t132165), SITE(90161)); t132164; }), 3.0))); t132161->put(NM(77), Value(1.0)); copyInto(t132161, o_60626); Value{t132161}; })}; invoke(t132159, NM(2), SITE(90162), t132160, uint32_t(1)); }); });
}
return undefined;
}
// un 53481
Value w9687(const Call& c) { (void)c;     Value s2_60801 = c[0]; Value r_60802 = c[1]; 
Value b_60803 = ({ const Value t132467[] = {s2_60801}; call(global(NM(2953), SITE(90452)), undefined, t132467, uint32_t(1)); }); Value n3_60804 = lengthOf(r_60802, SITE(90453)); Value f3_60805 = ({ const Value t132468[] = {lengthOf(b_60803, SITE(90454))}; construct(global(NM(510), SITE(90455)), t132468, uint32_t(1)); });
{ double i_60806 = 0.0;
for (; ({ double t132470 = i_60806; less(Value(t132470), lengthOf(b_60803, SITE(90456)), 0); }); (i_60806 = (i_60806 + 1.0))) {
{
const Value t132471 = listOf(element(r_60802, Jmod(i_60806, num(n3_60804)))); Value lo_60807 = element(t132471, 0.0); Value hi_60808 = element(t132471, 1.0);
(void)({ double t132476 = i_60806; ({ const Value t132475 = add(lo_60807, Value((({ double t132474 = (num(hi_60808) - num(lo_60807)); (t132474 * num(({ const Value t132472 = b_60803; ({ const Value t132473[] = {Value(i_60806)}; invoke(t132472, NM(150), SITE(90457), t132473, uint32_t(1)); }); }))); }) / 255.0))); put(f3_60805, Value(t132476), t132475); t132475; }); });
}
} }
return f3_60805;
}
// kept4 54107
Value w9730(const Call& c) { (void)c;     Value K_60957 = c[0]; Value key7_60958 = c[1]; Value x_60959 = c[2]; Value y_60960 = c[3]; Value m3_60961 = c[4]; Value box10_60962 = c[5]; Value paint4_60963 = c[6]; Value mk_60964 = c[7]; 
return (truthy(get(K_60957, NM(638), SITE(90554))) ? ({ const Value t132765 = K_60957; ({ const Value t132766[] = {key7_60958, x_60959, y_60960, m3_60961, box10_60962, paint4_60963, mk_60964}; invoke(t132765, NM(638), SITE(90553), t132766, uint32_t(7)); }); }) : ({ const Value t132767[] = {K_60957, ({ const Value t132768[] = {K_60957}; call(mk_60964, undefined, t132768, uint32_t(1)); })}; call(paint4_60963, undefined, t132767, uint32_t(2)); }));
}
// constructor 54111
Value w9731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132769 = construct(global(NM(396), SITE(90555)), nullptr, uint32_t(0)); set(self, NM(235), t132769, SITE(90556)); t132769; });
(void)({ const Value t132770 = construct(global(NM(454), SITE(90557)), nullptr, uint32_t(0)); set(self, NM(2047), t132770, SITE(90558)); t132770; });
(void)({ const double t132771 = 0.0; set(self, NM(2955), Value(t132771), SITE(90559)); t132771; });
(void)({ const double t132772 = 0.0; set(self, NM(115), Value(t132772), SITE(90560)); t132772; });
(void)({ const Value t132773 = Value(array()); set(self, NM(2956), t132773, SITE(90561)); t132773; });
(void)({ const double t132774 = 0.0; set(self, NM(217), Value(t132774), SITE(90562)); t132774; });
(void)({ const double t132776 = ({ const double t132775 = 0.0; set(self, NM(329), Value(t132775), SITE(90563)); t132775; }); set(self, NM(66), Value(t132776), SITE(90564)); t132776; });
return self;
}
// cactus 54772
Value w9773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61244 = c[0]; 
double a2_61245 = (0.3 + (0.2 * num(({ const Value t133371[] = {s2_61244, Value(1.0)}; call(G.hash_226, undefined, t133371, uint32_t(2)); })))); double b_61246 = (0.4 + (0.2 * num(({ const Value t133372[] = {s2_61244, Value(2.0)}; call(G.hash_226, undefined, t133372, uint32_t(2)); })))); double w_61247 = 0.045;
return listed({listed({Value((-w_61247)), Value(0.0)}), listed({Value((-w_61247)), Value(a2_61245)}), listed({Value((-0.2)), Value(a2_61245)}), listed({Value((-0.2)), Value((a2_61245 + 0.3))}), listed({Value((-0.13)), Value((a2_61245 + 0.3))}), listed({Value((-0.13)), Value((a2_61245 + 0.08))}), listed({Value((-w_61247)), Value((a2_61245 + 0.08))}), listed({Value((-w_61247)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_61247), Value(0.97)}), listed({Value(w_61247), Value((b_61246 + 0.08))}), listed({Value(0.14), Value((b_61246 + 0.08))}), listed({Value(0.14), Value((b_61246 + 0.24))}), listed({Value(0.21), Value((b_61246 + 0.24))}), listed({Value(0.21), Value(b_61246)}), listed({Value(w_61247), Value(b_61246)}), listed({Value(w_61247), Value(0.0)})});
}
// function 59612
Value w9835(const Call& c) { (void)c;   const Value x_61638 = c.fn->held_()[0];  Value q2_61640 = c[0]; 
return Value(equal(element(q2_61640, 0.0), x_61638));
}
// observatory 60083
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value K_61941 = c[0]; Value i_61942 = c[1]; Value T4_61943 = c[2]; 
Value P14_61944 = f126(K_61941, T4_61943, made(SHAPE(807), {({ const Value t135198 = K_61941; ({ const Value t135199[] = {Value(0.8), get(T4_61943, NM(235), SITE(92078))}; invoke(t135198, NM(30), SITE(92079), t135199, uint32_t(2)); }); })}));
(void)({ const Value t135200 = P14_61944; ({ const Value t135201[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1768}; invoke(t135200, NM(245), SITE(92080), t135201, uint32_t(2)); }); });
(void)({ const Value t135202 = P14_61944; ({ const Value t135203[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t135202, NM(82), SITE(92081), t135203, uint32_t(5)); }); });
(void)({ const Value t135204 = P14_61944; ({ const Value t135205[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t135206 = P14_61944; ({ const Value t135207[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t135206, NM(249), SITE(92082), t135207, uint32_t(1)); }); })}; invoke(t135204, NM(245), SITE(92083), t135205, uint32_t(2)); }); });
(void)({ const Value t135208 = P14_61944; ({ const Value t135209[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_61942, NM(106), SITE(92084))}; invoke(t135208, NM(254), SITE(92085), t135209, uint32_t(9)); }); });
(void)({ const Value t135210 = P14_61944; ({ const Value t135211[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t135210, NM(255), SITE(92086), t135211, uint32_t(5)); }); });
Value l_61945 = Value(array());
{ double e_61946 = 0.0;
for (; (e_61946 <= 12.0); (e_61946 = (e_61946 + 1.0))) {
{
double u_61947 = ((M_PI * e_61946) / 12.0);
(void)({ const Value t135213 = l_61945; ({ const Value t135214[] = {listed({Value((12.0 + (std::cos(u_61947) * 6.6))), Value((10.0 + (std::sin(u_61947) * 6.4)))})}; invoke(t135213, NM(2), SITE(92087), t135214, uint32_t(1)); }); });
}
} }
(void)({ const Value t135215 = P14_61944; ({ const Value t135216[] = {l_61945, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t135215, NM(245), SITE(92088), t135216, uint32_t(2)); }); });
(void)({ const Value t135217 = P14_61944; ({ const Value t135218[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_61944, NM(239), SITE(92089)), Value(0.8)}; invoke(t135217, NM(246), SITE(92090), t135218, uint32_t(3)); }); });
return undefined;
}
// function 61630
Value w10063(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_62774 = c.fn->held_()[0]; const Value down5_62775 = c.fn->held_()[1]; const Value flat10_62776 = c.fn->held_()[2]; const Value tall2_62777 = c.fn->held_()[3];  Value X_62778 = c[0]; Value z_62779 = c[1]; Value base10_62780 = c[2]; Value k_62781 = c[3]; Value sd_62782 = c[4]; 
double off3_62783 = Jmax(0.0, (num(z_62779) - 36.0)); double n3_62784 = ({ double t136981 = ({ double t136979 = (num(({ const Value t136977[] = {sd_62782, k_62781, Value((num(X_62778) / ((num(z_62779) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t136977, uint32_t(3)); })) * 0.6); (t136979 + (num(({ const Value t136978[] = {sd_62782, add(k_62781, Value(40.0)), Value((num(X_62778) / ((num(z_62779) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t136978, uint32_t(3)); })) * 0.28)); }); (t136981 + (num(({ const Value t136980[] = {sd_62782, add(k_62781, Value(80.0)), Value((num(X_62778) / ((num(z_62779) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t136980, uint32_t(3)); })) * 0.12)); }); Value side7_62785 = ({ const Value t136982[] = {Value(((num(({ const Value t136983[] = {sd_62782, Value(610.0), Value((num(X_62778) / 2600.0))}; call(G.noise_227, undefined, t136983, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t136982, uint32_t(3)); }); Value near13_62786 = add(add(base10_62780, Value(({ double t136985 = ((Jmin(off3_62783, 620.0) * num((less(side7_62785, Value(0.0), 1) ? up6_62774 : down5_62775))) * num(side7_62785)); (t136985 * num(({ const Value t136984[] = {Value(off3_62783), Value(0.0), flat10_62776}; call(G.ease_225, undefined, t136984, uint32_t(3)); }))); }))), Value(((off3_62783 * 0.035) * n3_62784)));
if (less(z_62779, Value(500.0), 0)) {
return near13_62786;
}
Value open11_62787 = ({ const Value t136986[] = {({ const Value t136987[] = {sd_62782, add(Value(614.0), k_62781), Value((num(X_62778) / (num(z_62779) * 1.5)))}; call(G.noise_227, undefined, t136987, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_225, undefined, t136986, uint32_t(3)); }); double r_62788 = (1.0 - std::fabs(num(({ const Value t136988[] = {sd_62782, k_62781, Value((num(X_62778) / ((num(z_62779) * 0.55) + 300.0)))}; call(G.noise_227, undefined, t136988, uint32_t(3)); })))); double far7_62789 = ({ Value t136991 = add(base10_62780, Value((({ double t136989 = (num(z_62779) * num(tall2_62777)); (t136989 * (0.28 + (0.72 * num(open11_62787)))); }) * ((0.45 + ((0.55 * r_62788) * r_62788)) + (0.22 * n3_62784))))); (num(t136991) - (less(side7_62785, Value(0.0), 0) ? ({ double t136990 = (num(down5_62775) * 260.0); (t136990 * (-num(side7_62785))); }) : 0.0)); });
return ({ const Value t136992[] = {near13_62786, Value(far7_62789), ({ const Value t136993[] = {Value(std::log(num(z_62779))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_225, undefined, t136993, uint32_t(3)); })}; call(G.mix3_223, undefined, t136992, uint32_t(3)); });
}
// sage 62263
Value w10124(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137465[] = {Value(6.0), G.sagebush_1908}; call(G.set3_1897, undefined, t137465, uint32_t(2)); });
}
// sleeper 63274
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K_63444 = c[0]; Value P14_63445 = c[1]; Value a2_63446 = c[2]; Value seed2_63447 = c[3]; 
Value o_63448 = ({ const Value t138920 = K_63444; ({ const Value t138921[] = {seed2_63447}; invoke(t138920, NM(353), SITE(94380), t138921, uint32_t(1)); }); }); const Value t138922 = K_63444; needObject(t138922); Value c2_63449 = get(t138922, NM(128), SITE(94381)); Value L3_63450 = get(t138922, NM(171), SITE(94382)); Value w_63452 = get(P14_63445, NM(235), SITE(94383)); double breath_63453 = (0.012 * std::sin(num(add(Value((num(get(K_63444, NM(123), SITE(94384))) * 1.5)), seed2_63447)))); Value wood4_63455 = ({ const Value t138923 = K_63444; ({ const Value t138924[] = {({ const Value t138925 = K_63444; ({ const Value t138926[] = {({ const Value t138927 = L3_63450; ({ const Value t138928[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t138927, NM(267), SITE(94385), t138928, uint32_t(1)); }); }), get(L3_63450, NM(78), SITE(94386)), Value(0.1)}; invoke(t138925, NM(234), SITE(94387), t138926, uint32_t(3)); }); })}; invoke(t138923, NM(233), SITE(94388), t138924, uint32_t(1)); }); });
(void)({ const Value t138929 = P14_63445; ({ const Value t138930[] = {listed({listed({listed({f10191((-0.42), a2_63446), Value(0.0)}), listed({f10191((-0.2), a2_63446), Value(0.46)}), listed({f10191((-0.52), a2_63446), Value(1.12)})}), listed({listed({f10191((-0.2), a2_63446), Value(0.46)}), listed({f10191(0.2, a2_63446), Value(0.52)}), listed({f10191(0.02, a2_63446), Value(0.0)})})}), wood4_63455, Value(Jmax(1.3, (0.06 * num(w_63452))))}; invoke(t138929, NM(246), SITE(94389), t138930, uint32_t(3)); }); });
(void)({ const Value t138931 = P14_63445; ({ const Value t138932[] = {listed({listed({listed({f10191(0.78, a2_63446), Value(0.0)}), listed({f10191(0.78, a2_63446), Value(0.62)})}), listed({listed({f10191(0.5, a2_63446), Value(0.6)}), listed({f10191(1.5, a2_63446), Value(0.6)})}), listed({listed({f10191(1.4, a2_63446), Value(0.0)}), listed({f10191(1.4, a2_63446), Value(0.62)})})}), wood4_63455, Value(Jmax(1.2, (0.05 * num(w_63452))))}; invoke(t138931, NM(246), SITE(94390), t138932, uint32_t(3)); }); });
(void)({ Value t138933 = listed({listed({f10191((-0.12), a2_63446), Value(0.58)}), listed({f10191(0.34, a2_63446), Value(0.74)}), listed({f10191(0.86, a2_63446), Value(0.7)}), listed({f10191(0.98, a2_63446), Value(0.86)})}); f10192(t138933, f10190(get(o_63448, NM(131), SITE(94391)), K_63444, L3_63450), 0.13, c2_63449, P14_63445, w_63452); });
(void)({ Value t138934 = listed({listed({f10191((-0.14), a2_63446), Value(0.6)}), listed({f10191((-0.34), a2_63446), Value((1.06 + breath_63453))})}); f10192(t138934, f10190(get(o_63448, NM(130), SITE(94392)), K_63444, L3_63450), 0.24, c2_63449, P14_63445, w_63452); });
(void)({ Value t138935 = listed({listed({f10191((-0.32), a2_63446), Value((1.0 + breath_63453))}), listed({f10191((-0.08), a2_63446), Value((0.8 + breath_63453))}), listed({f10191(0.06, a2_63446), Value((0.82 + breath_63453))})}); f10192(t138935, f10190(get(o_63448, NM(130), SITE(94393)), K_63444, L3_63450), 0.08, c2_63449, P14_63445, w_63452); });
(void)({ const Value t138936 = P14_63445; ({ const Value t138937[] = {f10191((-0.4), a2_63446), Value((1.27 + breath_63453)), Value(0.115), f10190(get(o_63448, NM(133), SITE(94394)), K_63444, L3_63450), Value(true)}; invoke(t138936, NM(231), SITE(94395), t138937, uint32_t(5)); }); });
(void)({ const Value t138938 = P14_63445; ({ const Value t138939[] = {({ const Value t138940 = listed({listed({f10191((-0.56), a2_63446), Value(1.42)}), listed({f10191((-0.5), a2_63446), Value(1.5)}), listed({f10191((-0.3), a2_63446), Value(1.44)}), listed({f10191((-0.24), a2_63446), Value(1.3)}), listed({f10191((-0.14), a2_63446), Value(1.22)}), listed({f10191((-0.2), a2_63446), Value(1.17)}), listed({f10191((-0.36), a2_63446), Value(1.32)})}); ({ const Value t138941[] = {Value(function(w10193, "", 1, {Value(breath_63453)}, 2))}; invoke(t138940, NM(16), SITE(94396), t138941, uint32_t(1)); }); }), f10190(({ Value t138942 = G.HATS2_1930; element(t138942, Jmod(num(seed2_63447), 4.0)); }), K_63444, L3_63450)}; invoke(t138938, NM(245), SITE(94397), t138939, uint32_t(2)); }); });
(void)({ const Value t138943 = TX(666); set(c2_63449, NM(157), t138943, SITE(94398)); t138943; });
(void)({ const Value t138944 = TX(1342); set(c2_63449, NM(156), t138944, SITE(94399)); t138944; });
return undefined;
}
// summer2 64737
Value w10331(const Call& c) { Globals& G = *now_; (void)c;     Value e_64077 = c[0]; 
return ({ const bool t140250 = (less(get(e_64077, NM(333), SITE(95218)), Value(130.0), 1) && less(get(e_64077, NM(333), SITE(95219)), Value(270.0), 0)); !t140250 ? Value(t140250) : ({ const Value t140249[] = {e_64077}; call(G.dry_2003, undefined, t140249, uint32_t(1)); }); });
}
// people3 65705
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value K_64212 = c[0]; Value i_64213 = c[1]; Value z_64214 = c[2]; Value l_64215 = c[3]; 
if (!truthy(({ const Value t140393[] = {K_64212}; call(G.day6_2043, undefined, t140393, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t140394 = l_64215; ({ const Value t140395[] = {Value(function(w10381, "", 2, {K_64212, i_64213, z_64214}, 2))}; invoke(t140394, NM(21), SITE(95289), t140395, uint32_t(1)); }); });
return undefined;
}
// hidden 65715
Value w10384(const Call& c) { (void)c;     Value K_64229 = c[0]; Value X_64230 = c[1]; Value z_64231 = c[2]; Value H6_64232 = c[3]; 
Value eye4_64233 = (truthy(({ Value t140431 = ({ const Value t140427 = K_64229; ({ const Value t140428[] = {Value(0.0), Value(100.0)}; invoke(t140427, NM(297), SITE(95311), t140428, uint32_t(2)); }); }); (num(t140431) - num(({ const Value t140429 = K_64229; ({ const Value t140430[] = {Value(1.0), Value(100.0)}; invoke(t140429, NM(297), SITE(95312), t140430, uint32_t(2)); }); }))); })) ? ({ Value t140426 = ({ const Value t140413 = get(K_64229, NM(119), SITE(95302)); ({ const Value t140414[] = {X_64230}; invoke(t140413, NM(40), SITE(95303), t140414, uint32_t(1)); }); }); add(t140426, Value(({ double t140425 = ({ Value t140419 = get(K_64229, NM(612), SITE(95304)); (num(t140419) - num(({ const Value t140415 = K_64229; ({ const Value t140416[] = {({ const Value t140417 = get(K_64229, NM(119), SITE(95305)); ({ const Value t140418[] = {get(K_64229, NM(77), SITE(95306))}; invoke(t140417, NM(40), SITE(95307), t140418, uint32_t(1)); }); }), Value(100.0)}; invoke(t140415, NM(297), SITE(95308), t140416, uint32_t(2)); }); }))); }); (t140425 / ({ Value t140424 = ({ const Value t140420 = K_64229; ({ const Value t140421[] = {Value(1.0), Value(100.0)}; invoke(t140420, NM(297), SITE(95309), t140421, uint32_t(2)); }); }); (num(t140424) - num(({ const Value t140422 = K_64229; ({ const Value t140423[] = {Value(0.0), Value(100.0)}; invoke(t140422, NM(297), SITE(95310), t140423, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_64234 = 0.0;
{ double e_64235 = 56.0;
for (; ({ double t140433 = e_64235; (t140433 < (num(z_64231) - 20.0)); }); (void)(e_64235 = (e_64235 * 1.12))) {
{
double r_64236 = ({ Value t140435 = ({ double t140434 = e_64235; add(Value(t140434), get(K_64229, NM(285), SITE(95313))); }); (num(t140435) / num(add(z_64231, get(K_64229, NM(285), SITE(95314))))); });
(void)(up6_64234 = ({ double t140438 = up6_64234; Jmax(t140438, (num(add(Value(((num(({ const Value t140436 = get(K_64229, NM(78), SITE(95315)); ({ const Value t140437[] = {X_64230, Value(e_64235)}; invoke(t140436, NM(53), SITE(95316), t140437, uint32_t(2)); }); })) - num(eye4_64233)) / r_64236)), eye4_64233)) - num(H6_64232))); }));
}
} }
return Value(up6_64234);
}
// function 65844
Value w10401(const Call& c) { (void)c;   const double x_64339 = num(c.fn->held_()[0]); const double d_64338 = num(c.fn->held_()[1]);  const Value t140696 = listOf(c[0]); Value a2_64345 = element(t140696, 0.0); Value b_64346 = element(t140696, 1.0); 
return listed({Value((x_64339 + (num(a2_64345) * d_64338))), Value((num(b_64346) - 0.4))});
}
// function 65899
Value w10408(const Call& c) { (void)c;     Value p_64382 = c[0]; Value q2_64383 = c[1]; 
return Value(({ Value t140781 = element(q2_64383, 1.0); (num(t140781) - num(element(p_64382, 1.0))); }));
}
// function 65955
Value w10414(const Call& c) { (void)c;   const double a2_64423 = num(c.fn->held_()[0]); const double b_64424 = num(c.fn->held_()[1]);  Value __64425 = c[0]; Value q2_64426 = c[1]; 
return listed({listed({Value(((a2_64423 + 1.0) + (num(q2_64426) * 1.4))), Value((b_64424 - 1.0))}), listed({Value(((a2_64423 + 1.0) + (num(q2_64426) * 1.4))), Value(((b_64424 + 5.4) + (num(q2_64426) * 0.34)))})});
}
// castlepark 66199
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value K_64578 = c[0]; Value i_64579 = c[1]; Value T4_64580 = c[2]; 
Value P14_64581 = ({ const Value t141343[] = {K_64578, T4_64580}; call(G.kit3_2042, undefined, t141343, uint32_t(2)); }); Value W8_64582 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t141344 = P14_64581; ({ const Value t141345[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W8_64582}; invoke(t141344, NM(82), SITE(95837), t141345, uint32_t(5)); }); });
(void)({ const Value t141346 = P14_64581; ({ const Value t141347[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_64579, NM(106), SITE(95838))}; invoke(t141346, NM(254), SITE(95839), t141347, uint32_t(9)); }); });
for (Walk t141348(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t141348.next();) { const Value t141349 = listOf(t141348.now()); Value a2_64587 = element(t141349, 0.0); Value w_64588 = element(t141349, 1.0); Value h4_64589 = element(t141349, 2.0); Value q2_64590 = element(t141349, 3.0);
{
(void)({ const Value t141350 = P14_64581; ({ const Value t141351[] = {a2_64587, Value((-20.0)), w_64588, add(h4_64589, Value(20.0)), W8_64582}; invoke(t141350, NM(82), SITE(95840), t141351, uint32_t(5)); }); });
(void)({ const Value t141352 = P14_64581; ({ const Value t141353[] = {add(a2_64587, Value((num(w_64588) * 0.66))), Value(0.0), Value((num(w_64588) * 0.34)), h4_64589, Value(0.14)}; invoke(t141352, NM(251), SITE(95841), t141353, uint32_t(5)); }); });
(void)({ const Value t141354 = P14_64581; ({ const Value t141355[] = {add(a2_64587, Value((num(w_64588) * 0.3))), Value((num(h4_64589) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_64588) * 0.4)), Value(4.0), add(get(i_64579, NM(106), SITE(95842)), a2_64587), made(SHAPE(427), {Value(1.0)})}; invoke(t141354, NM(254), SITE(95843), t141355, uint32_t(10)); }); });
(void)({ const Value t141356 = P14_64581; ({ const Value t141357[] = {Value((num(a2_64587) - 0.7)), Value((num(h4_64589) - 1.4)), add(w_64588, Value(1.4)), Value(1.6), W8_64582}; invoke(t141356, NM(82), SITE(95844), t141357, uint32_t(5)); }); });
(void)({ const Value t141358 = P14_64581; ({ const Value t141359[] = {listed({listed({Value((num(a2_64587) - 1.0)), h4_64589}), listed({add(a2_64587, Value((num(w_64588) / 2.0))), add(h4_64589, Value(17.0))}), listed({add(add(a2_64587, w_64588), Value(1.0)), h4_64589})}), q2_64590}; invoke(t141358, NM(245), SITE(95845), t141359, uint32_t(2)); }); });
(void)({ const Value t141360 = P14_64581; ({ const Value t141361[] = {listed({listed({a2_64587, Value(0.0)}), listed({a2_64587, h4_64589}), listed({add(a2_64587, w_64588), h4_64589}), listed({add(a2_64587, w_64588), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t141360, NM(252), SITE(95846), t141361, uint32_t(3)); }); });
}
}
Value l_64584 = Value(array()); Value s2_64585 = Value(array());
{ double a2_64592 = (-64.0);
for (; (a2_64592 <= 64.0); (void)(a2_64592 = (a2_64592 + 2.0))) {
(void)({ const Value t141363 = l_64584; ({ const Value t141364[] = {listed({Value(a2_64592), Value(f10436(a2_64592))})}; invoke(t141363, NM(2), SITE(95847), t141364, uint32_t(1)); }); });
} }
{ double a2_64593 = (-64.0);
for (; (a2_64593 <= 64.0); (void)(a2_64593 = (a2_64593 + 6.0))) {
(void)({ const Value t141366 = s2_64585; ({ const Value t141367[] = {listed({listed({Value(a2_64593), Value((-10.0))}), listed({Value(a2_64593), Value(f10436(a2_64593))})})}; invoke(t141366, NM(2), SITE(95848), t141367, uint32_t(1)); }); });
} }
(void)({ const Value t141368 = P14_64581; ({ const Value t141369[] = {s2_64585, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t141368, NM(246), SITE(95849), t141369, uint32_t(3)); }); });
(void)({ const Value t141370 = P14_64581; ({ const Value t141371[] = {listed({l_64584}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_64581, NM(235), SITE(95850))))))}; invoke(t141370, NM(246), SITE(95851), t141371, uint32_t(3)); }); });
Value X_64586 = ({ const Value t141372[] = {K_64578, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_400, undefined, t141372, uint32_t(5)); });
{ double e_64594 = 0.0;
for (; (e_64594 < 5.0); (e_64594 = (e_64594 + 1.0))) {
{
double a2_64595 = (num(X_64586) - (e_64594 * 2.6));
if ((std::fabs(a2_64595) < 63.0)) {
(void)({ const Value t141374 = P14_64581; ({ const Value t141375[] = {Value(a2_64595), Value((f10436(a2_64595) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t141374, NM(82), SITE(95852), t141375, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 66971
Value w10503(const Call& c) { (void)c;   const Value K_65013 = c.fn->held_()[0]; const Value i_65014 = c.fn->held_()[1];  Value X_65021 = c[0]; 
return ({ const Value t142679 = get(K_65013, NM(78), SITE(96640)); ({ const Value t142680[] = {X_65021, Value((num(get(i_65014, NM(108), SITE(96641))) - 1.0))}; invoke(t142679, NM(53), SITE(96642), t142680, uint32_t(2)); }); });
}
// balewagon 68209
Value w10651(const Call& c) { Globals& G = *now_; (void)c;     Value K_65820 = c[0]; Value q2_65821 = c[1]; Value T4_65822 = c[2]; 
Value g_65823 = ({ const Value t144621[] = {K_65820, Value(120.0), Value(2.4), Value((num(({ const Value t144622 = T4_65822; ({ const Value t144623[] = {Value(1.0)}; invoke(t144622, NM(126), SITE(97883), t144623, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144621, uint32_t(4)); }); Value d_65824 = ({ const Value t144624 = get(g_65823, NM(114), SITE(97884)); truthy(t144624) ? t144624 : Value(1.0); }); Value X_65825 = ({ Value t144625 = get(q2_65821, NM(77), SITE(97885)); add(t144625, get(g_65823, NM(7), SITE(97886))); }); const Value t144628 = listOf(({ const Value t144626 = T4_65822; ({ const Value t144627[] = {Value((num(X_65825) - (6.6 * num(d_65824))))}; invoke(t144626, NM(53), SITE(97887), t144627, uint32_t(1)); }); })); Value x_65826 = element(t144628, 0.0); Value y_65827 = element(t144628, 1.0); Value P14_65828 = ({ Value t144630 = ({ Obj* t144629 = object(3); copyInto(t144629, T4_65822); t144629->put(NM(7), x_65826); t144629->put(NM(8), y_65827); Value{t144629}; }); f126(K_65820, t144630, made(SHAPE(183), {d_65824})); });
(void)({ const Value t144631 = K_65820; ({ const Value t144632[] = {made(SHAPE(394), {TX(1798), X_65825, d_65824, Value(2.4), Value(5.0), TX(1802), get(g_65823, NM(7), SITE(97888))}), get(q2_65821, NM(108), SITE(97889)), Value(function(w10652, "", 1, {K_65820, q2_65821}, 2))}; invoke(t144631, NM(1476), SITE(97890), t144632, uint32_t(3)); }); });
(void)({ const Value t144633 = P14_65828; ({ const Value t144634[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t144633, NM(82), SITE(97891), t144634, uint32_t(5)); }); });
(void)({ const Value t144635 = P14_65828; ({ const Value t144636[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_65828, NM(239), SITE(97892)), Value(1.4)}; invoke(t144635, NM(246), SITE(97893), t144636, uint32_t(3)); }); });
for (Walk t144637(listed({Value((-2.2)), Value(1.8)})); t144637.next();) { Value a2_65830 = t144637.now();
(void)({ const Value t144638 = P14_65828; ({ const Value t144639[] = {a2_65830, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t144638, NM(231), SITE(97894), t144639, uint32_t(4)); }); });
}
{ double r_65831 = 0.0;
for (; (r_65831 < 3.0); (r_65831 = (r_65831 + 1.0))) {
{ double e_65832 = 0.0;
for (; (e_65832 < 5.0); (e_65832 = (e_65832 + 1.0))) {
(void)({ const Value t144642 = P14_65828; ({ const Value t144643[] = {Value(((-3.2) + (e_65832 * 1.28))), Value((1.0 + (r_65831 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t144644 = r_65831; (t144644 + e_65832); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t144642, NM(82), SITE(97895), t144643, uint32_t(5)); }); });
} }
} }
return undefined;
}
// all2 69988
Value w10826(const Call& c) { (void)c;     Value P14_66720 = c[0]; 
return Value(less(get(P14_66720, NM(235), SITE(98981)), Value(4.2), 1));
}
// hens 70554
Value w10909(const Call& c) { (void)c;     Value K_67087 = c[0]; Value q2_67088 = c[1]; Value T4_67089 = c[2]; 
{ double j_67090 = 0.0;
for (; (j_67090 < 5.0); (j_67090 = (j_67090 + 1.0))) {
{
double t_67091 = ({ double t147331 = (num(get(K_67087, NM(123), SITE(99418))) * 0.35); (t147331 + (j_67090 * 1.7)); });
(void)({ const Value t147332 = K_67087; ({ const Value t147333[] = {TX(1028), add(({ Value t147334 = get(q2_67088, NM(77), SITE(99419)); add(t147334, Value((j_67090 * 0.9))); }), Value((std::sin(t_67091) * 0.7))), Value((num(({ Value t147335 = get(q2_67088, NM(108), SITE(99420)); add(t147335, Value((0.5 * Jmod(j_67090, 3.0)))); })) - 0.5)), made(SHAPE(1742), {Value(((std::cos(t_67091) > 0.0) ? 1.0 : (-1.0))), Value((t_67091 * 7.0)), Value(((std::sin(({ double t147336 = (num(get(K_67087, NM(123), SITE(99421))) * 2.0); (t147336 + (j_67090 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t147337 = listed({TX(7971), TX(7972), TX(7973)}); element(t147337, Jmod(j_67090, 3.0)); })})}; invoke(t147332, NM(946), SITE(99422), t147333, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 71493
Value w11011(const Call& c) { (void)c;   const double x_67691 = num(c.fn->held_()[0]); const double w_67693 = num(c.fn->held_()[1]); const double h4_67692 = num(c.fn->held_()[2]);  Value u_67694 = c[0]; 
return listed({listed({Value((x_67691 - (w_67693 * 0.84))), Value((h4_67692 * num(u_67694)))}), listed({Value((x_67691 + (w_67693 * 0.74))), Value((h4_67692 * (num(u_67694) - 0.02)))})});
}
// function 71517
Value w11014(const Call& c) { (void)c;   const Value K_67695 = c.fn->held_()[0]; const Value i_67696 = c.fn->held_()[1];   
{ double j_67715 = 0.0;
for (; (j_67715 < 3.0); (j_67715 = (j_67715 + 1.0))) {
(void)({ const Value t149348 = K_67695; ({ const Value t149349[] = {({ Value t149350 = add(get(i_67696, NM(77), SITE(100792)), Value(6.0)); add(t149350, Value((j_67715 * 1.6))); }), Value((num(get(i_67696, NM(108), SITE(100793))) - 1.0)), ({ Obj* t149351 = object(4); copyInto(t149351, ({ const Value t149352 = K_67695; ({ const Value t149353[] = {Value(Jmod(num(({ Value t149354 = get(i_67696, NM(106), SITE(100794)); add(t149354, Value(j_67715)); })), 41.0))}; invoke(t149352, NM(353), SITE(100795), t149353, uint32_t(1)); }); })); t149351->put(NM(57), (truthy(j_67715) ? ({ 0.0; undefined; }) : TX(624))); t149351->put(NM(143), Value(2.0)); t149351->put(NM(144), TX(8010)); Value{t149351}; })}; invoke(t149348, NM(125), SITE(100796), t149349, uint32_t(3)); }); });
} }
return undefined;
}
// onStreet 72112
Value w11042(const Call& c) { (void)c;     Value g_67866 = c[0]; Value t149837 = c[1]; if (t149837.undef()) t149837 = Value(12.0); Value w_67867 = t149837; Value t149838 = c[2]; if (t149838.undef()) t149838 = Value(false); Value always_67868 = t149838; Value t149839 = c[3]; if (t149839.undef()) t149839 = null; Value heap5_67869 = t149839; 
return Value(function(w11043, "", 3, {heap5_67869, w_67867, g_67866, always_67868}, 2));
}
// function 72146
Value w11063(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_67922 = c.fn->held_()[0];  Value k_67924 = c[0]; Value P14_67925 = c[1]; 
return ({ const Value t149923[] = {({ const Value t149924[] = {k_67924}; call(G.onPavement_2207, undefined, t149924, uint32_t(1)); }), P14_67925}; call(paint4_67922, undefined, t149923, uint32_t(2)); });
}
// S_wood 72727
Value w11130(const Call& c) { (void)c;     Value mat5_68128 = c[0]; 
return ({ const Value t150604[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_68128, undefined, t150604, uint32_t(1)); });
}
// add3 73097
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value name_68393 = c[0]; Value q2_68394 = c[1]; 
for (Walk t151108(listed({TX(572), TX(6650), TX(1356), TX(3343), TX(2212), TX(6651), TX(6652)})); t151108.next();) { Value k_68395 = t151108.now();
if (equal(Value(kindOf(element(q2_68394, k_68395))), TX(100))) {
(void)({ const Value t151110 = ({ const Value t151109[] = {element(q2_68394, k_68395)}; call(G.P26_2234, undefined, t151109, uint32_t(1)); }); put(q2_68394, k_68395, t151110); t151110; });
}
}
(void)({ const Value t151112 = G.CARS_725; const Value t151113 = name_68393; Value t151111 = element(t151112, t151113); if (!truthy(t151111)) { t151111 = q2_68394; put(t151112, t151113, t151111); } t151111; });
return undefined;
}
// mat5 75297
Value f11303(Value q2_69431, Value K_69419, Value T4_69422) { 
return ({ const Value t154198 = K_69419; ({ const Value t154199[] = {({ const Value t154200 = T4_69422; ({ const Value t154201[] = {q2_69431}; invoke(t154200, NM(633), SITE(103915), t154201, uint32_t(1)); }); })}; invoke(t154198, NM(233), SITE(103916), t154199, uint32_t(1)); }); });
}
Value w11303(const Call& c) { (void)c; const Value K_69419 = c.fn->held_()[0]; const Value T4_69422 = c.fn->held_()[1]; return Value(f11303(c[0], K_69419, T4_69422)); }
// treefern 75464
Value w11320(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154351[] = {Value(4.0), ({ const Value t154352[] = {G.treefern_2319}; call(G.mid3_2266, undefined, t154352, uint32_t(1)); })}; call(G.set6_2249, undefined, t154351, uint32_t(2)); });
}
// function 76601
Value w11380(const Call& c) { (void)c;     Value __69966 = c[0]; Value e_69967 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_69967) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_69967) * 2.2))), Value(10.8)})});
}
// teapickers 76904
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70180 = c[0]; Value q2_70181 = c[1]; Value T4_70182 = c[2]; 
double n3_70183 = (5.0 + double(i32((num(({ const Value t156365 = T4_70182; ({ const Value t156366[] = {Value(1.0)}; invoke(t156365, NM(126), SITE(105180), t156366, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_70184 = get(T4_70182, NM(161), SITE(105181)); const Value t156367 = K_70180; needObject(t156367); Value c2_70185 = get(t156367, NM(128), SITE(105182));
{ double j_70186 = 0.0;
for (; (j_70186 < n3_70183); (j_70186 = (j_70186 + 1.0))) {
{
Value X_70187 = ({ Value t156372 = ({ Value t156369 = get(q2_70181, NM(77), SITE(105183)); add(t156369, Value(((j_70186 - (n3_70183 / 2.0)) * 2.3))); }); add(t156372, Value((0.7 * num(({ const Value t156370 = T4_70182; ({ const Value t156371[] = {Value((3.0 + j_70186))}; invoke(t156370, NM(126), SITE(105184), t156371, uint32_t(1)); }); }))))); }); Value z_70188 = ({ Value t156373 = get(q2_70181, NM(108), SITE(105185)); add(t156373, Value((Jmod(j_70186, 3.0) * 0.9))); });
(void)({ const Value t156374 = K_70180; ({ const Value t156375[] = {X_70187, z_70188, ({ Obj* t156376 = object(4); copyInto(t156376, ({ const Value t156377 = K_70180; ({ const Value t156378[] = {Value(({ double t156379 = (num(get(q2_70181, NM(110), SITE(105186))) * 3.0); (t156379 + j_70186); }))}; invoke(t156377, NM(353), SITE(105187), t156378, uint32_t(1)); }); })); t156376->put(NM(113), ((std::sin(({ double t156380 = (num(get(K_70180, NM(123), SITE(105188))) * 0.3); (t156380 + (j_70186 * 2.0)); })) > 0.8) ? TX(61) : TX(625))); t156376->put(NM(114), Value((truthy(Jmod(j_70186, 4.0)) ? 1.0 : (-1.0)))); t156376->put(NM(135), Value(0.96)); Value{t156376}; })}; invoke(t156374, NM(125), SITE(105189), t156375, uint32_t(3)); }); });
const Value t156382 = listOf(({ const Value t156381[] = {K_70180, X_70187, z_70188}; call(G.foot4_2283, undefined, t156381, uint32_t(3)); })); Value x_70189 = element(t156382, 0.0); Value y_70190 = element(t156382, 1.0); Value m3_70191 = element(t156382, 2.0); Value P14_70192 = ({ const Value t156383[] = {K_70180, x_70189, y_70190, m3_70191, get(T4_70182, NM(239), SITE(105190)), Value((truthy(Jmod(j_70186, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t156383, uint32_t(6)); });
if (less(m3_70191, Value(3.0), 1)) {
{
(void)({ const Value t156384 = P14_70192; ({ const Value t156385[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t156386[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_70184, undefined, t156386, uint32_t(1)); })}; invoke(t156384, NM(245), SITE(105191), t156385, uint32_t(2)); }); });
(void)({ const Value t156387 = P14_70192; ({ const Value t156388[] = {({ const Value t156389[] = {({ Value t156390 = get(q2_70181, NM(110), SITE(105192)); add(t156390, Value(j_70186)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t156389, uint32_t(7)); }), ({ const Value t156391[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_70184, undefined, t156391, uint32_t(1)); })}; invoke(t156387, NM(245), SITE(105193), t156388, uint32_t(2)); }); });
(void)({ const Value t156392[] = {K_70180, add(x_70189, Value(({ double t156393 = (0.1 * num(m3_70191)); (t156393 * num(get(P14_70192, NM(114), SITE(105194)))); }))), y_70190, m3_70191, Value(1.7), Value(0.27), z_70188}; call(G.cone4_2282, undefined, t156392, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t156394 = c2_70185; invoke(t156394, NM(159), SITE(105195), nullptr, uint32_t(0)); });
for (Walk t156395(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t156395.next();) { const Value t156396 = listOf(t156395.now()); Value dz__70193 = element(t156396, 0.0); Value y02_70194 = element(t156396, 1.0);
{
Value z_70195 = add(get(q2_70181, NM(108), SITE(105196)), dz__70193);
{ double e_70196 = 0.0;
for (; (e_70196 < 30.0); (e_70196 = (e_70196 + 1.0))) {
{
const Value t156403 = listOf(({ const Value t156398[] = {K_70180, ({ Value t156402 = ({ Value t156399 = get(q2_70181, NM(77), SITE(105197)); add(t156399, Value(((e_70196 - 15.0) * 0.8))); }); add(t156402, Value((0.2 * num(({ const Value t156400 = T4_70182; ({ const Value t156401[] = {Value(e_70196)}; invoke(t156400, NM(126), SITE(105198), t156401, uint32_t(1)); }); }))))); }), z_70195}; call(G.foot4_2283, undefined, t156398, uint32_t(3)); })); Value px3_70197 = element(t156403, 0.0); Value y_70198 = element(t156403, 1.0); Value m3_70199 = element(t156403, 2.0); double h4_70200 = (num(add(y02_70194, Value((0.12 * num(({ const Value t156404 = T4_70182; ({ const Value t156405[] = {Value((e_70196 + 40.0))}; invoke(t156404, NM(126), SITE(105199), t156405, uint32_t(1)); }); })))))) * num(m3_70199));
(void)({ const Value t156406 = c2_70185; ({ const Value t156407[] = {add(px3_70197, Value((0.52 * num(m3_70199)))), Value((num(y_70198) - (h4_70200 * 0.6)))}; invoke(t156406, NM(166), SITE(105200), t156407, uint32_t(2)); }); });
(void)({ const Value t156408 = c2_70185; ({ const Value t156409[] = {px3_70197, Value((num(y_70198) - (h4_70200 * 0.6))), Value((0.52 * num(m3_70199))), Value((h4_70200 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t156408, NM(160), SITE(105201), t156409, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t156411 = ({ const Value t156410[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_70184, undefined, t156410, uint32_t(1)); }); set(c2_70185, NM(25), t156411, SITE(105202)); t156411; });
(void)({ const Value t156412 = c2_70185; invoke(t156412, NM(161), SITE(105203), nullptr, uint32_t(0)); });
return undefined;
}
// function 77014
Value w11410(const Call& c) { (void)c;     Value a2_70258 = c[0]; 
return listed({listed({a2_70258, Value(0.0)}), listed({a2_70258, Value(2.0)})});
}
// foodcarts 77050
Value w11414(const Call& c) { Globals& G = *now_; (void)c;     Value K_70289 = c[0]; Value q2_70290 = c[1]; Value T4_70291 = c[2]; 
Value f3_70292 = get(T4_70291, NM(161), SITE(105403)); const Value t156693 = K_70289; needObject(t156693); Value L3_70293 = get(t156693, NM(171), SITE(105404)); Value c2_70294 = get(t156693, NM(128), SITE(105405)); Value time_70295 = get(t156693, NM(123), SITE(105406));
{ double j_70296 = 0.0;
for (; (j_70296 < 2.0); (j_70296 = (j_70296 + 1.0))) {
{
Value P14_70297 = ({ const Value t156695[] = {K_70289, ({ Value t156697 = get(T4_70291, NM(7), SITE(105407)); add(t156697, Value(({ double t156696 = (truthy(j_70296) ? 2.8 : (-2.4)); (t156696 * num(get(T4_70291, NM(235), SITE(105408)))); }))); }), get(T4_70291, NM(8), SITE(105409)), get(T4_70291, NM(235), SITE(105410)), get(T4_70291, NM(239), SITE(105411))}; call(G.pen5_2241, undefined, t156695, uint32_t(5)); });
(void)({ const double t156698 = 0.9; set(c2_70294, NM(162), Value(t156698), SITE(105412)); t156698; });
(void)({ const Value t156699 = P14_70297; ({ const Value t156700[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t156701[] = {(truthy(j_70296) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_70292, undefined, t156701, uint32_t(1)); })}; invoke(t156699, NM(82), SITE(105413), t156700, uint32_t(5)); }); });
(void)({ const Value t156702 = P14_70297; ({ const Value t156703[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t156704[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70292, undefined, t156704, uint32_t(1)); })}; invoke(t156702, NM(231), SITE(105414), t156703, uint32_t(4)); }); });
(void)({ const Value t156705 = P14_70297; ({ const Value t156706[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t156707[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70292, undefined, t156707, uint32_t(1)); })}; invoke(t156705, NM(231), SITE(105415), t156706, uint32_t(4)); }); });
(void)({ const Value t156708 = P14_70297; ({ const Value t156709[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t156708, NM(246), SITE(105416), t156709, uint32_t(1)); }); });
(void)({ const Value t156710 = P14_70297; ({ const Value t156711[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t156712[] = {(truthy(j_70296) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_70292, undefined, t156712, uint32_t(1)); })}; invoke(t156710, NM(245), SITE(105417), t156711, uint32_t(2)); }); });
if (truthy(j_70296)) {
{
(void)({ const Value t156713 = P14_70297; ({ const Value t156714[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t156715[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_70292, undefined, t156715, uint32_t(1)); })}; invoke(t156713, NM(231), SITE(105418), t156714, uint32_t(4)); }); });
(void)({ const Value t156716 = P14_70297; ({ const Value t156717[] = {({ const Value t156718 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t156719[] = {Value(function(w11415, "", 1, {}, 2))}; invoke(t156718, NM(16), SITE(105419), t156719, uint32_t(1)); }); }), ({ const Value t156720[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_70292, undefined, t156720, uint32_t(1)); }), Value(1.3)}; invoke(t156716, NM(246), SITE(105420), t156717, uint32_t(3)); }); });
}
} else {
{
{ double e_70299 = 0.0;
for (; (e_70299 < 6.0); (e_70299 = (e_70299 + 1.0))) {
(void)({ const Value t156722 = P14_70297; ({ const Value t156723[] = {listed({listed({listed({Value(((-0.8) + (e_70299 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_70299 * 0.28))), Value(1.42)})})}), ({ const Value t156724[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_70292, undefined, t156724, uint32_t(1)); }), Value(1.4)}; invoke(t156722, NM(246), SITE(105421), t156723, uint32_t(3)); }); });
} }
{ double e_70300 = 0.0;
for (; (e_70300 < 4.0); (e_70300 = (e_70300 + 1.0))) {
{
Value u_70301 = f58(time_70295, 0.26, e_70300, Value(4.0), undefined);
(void)({ Value t156733 = ({ const Value t156726 = P14_70297; ({ const Value t156727[] = {Value(((-0.2) + (num(u_70301) * 0.6)))}; invoke(t156726, NM(83), SITE(105422), t156727, uint32_t(1)); }); }); Value t156734 = ({ const Value t156728 = P14_70297; ({ const Value t156729[] = {Value((1.5 + (2.4 * num(u_70301))))}; invoke(t156728, NM(241), SITE(105423), t156729, uint32_t(1)); }); }); double t156735 = ({ double t156730 = (0.14 + (0.6 * num(u_70301))); (t156730 * num(get(T4_70291, NM(235), SITE(105424)))); }); Value t156736 = ({ const Value t156731 = K_70289; ({ const Value t156732[] = {get(L3_70293, NM(274), SITE(105425)), G.WHITE13_2308, Value(0.25)}; invoke(t156731, NM(234), SITE(105426), t156732, uint32_t(3)); }); }); double t156737 = (0.36 * (1.0 - num(u_70301))); f66(c2_70294, t156733, t156734, t156735, t156736, Value(t156737), Value(e_70300)); });
}
} }
}
}
(void)({ const Value t156738 = K_70289; ({ const Value t156739[] = {add(({ Value t156740 = get(q2_70290, NM(77), SITE(105427)); add(t156740, Value((truthy(j_70296) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_70290, NM(108), SITE(105428)), Value(0.3)), ({ Obj* t156741 = object(3); copyInto(t156741, ({ const Value t156742 = K_70289; ({ const Value t156743[] = {({ Value t156744 = get(q2_70290, NM(110), SITE(105429)); add(t156744, Value(j_70296)); })}; invoke(t156742, NM(353), SITE(105430), t156743, uint32_t(1)); }); })); t156741->put(NM(114), Value((-1.0))); t156741->put(NM(113), TX(625)); Value{t156741}; })}; invoke(t156738, NM(125), SITE(105431), t156739, uint32_t(3)); }); });
if (less(get(L3_70293, NM(203), SITE(105432)), Value(0.01), 1)) {
(void)({ const Value t156745[] = {K_70289, P14_70297, listed({listed({Value(0.0), Value(2.1)})}), G.WARM13_2309, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t156745, uint32_t(6)); });
}
}
} }
{ double e_70302 = 0.0;
for (; (e_70302 < 3.0); (e_70302 = (e_70302 + 1.0))) {
(void)({ const Value t156747 = K_70289; ({ const Value t156748[] = {Value(({ double t156749 = (num(get(q2_70290, NM(77), SITE(105433))) - 5.0); (t156749 - (e_70302 * 0.8)); })), get(q2_70290, NM(108), SITE(105434)), ({ Obj* t156750 = object(3); copyInto(t156750, ({ const Value t156751 = K_70289; ({ const Value t156752[] = {({ Value t156753 = add(get(q2_70290, NM(110), SITE(105435)), Value(5.0)); add(t156753, Value(e_70302)); })}; invoke(t156751, NM(353), SITE(105436), t156752, uint32_t(1)); }); })); t156750->put(NM(114), Value(1.0)); t156750->put(NM(113), ((e_70302 == 1.0) ? TX(59) : TX(61))); Value{t156750}; })}; invoke(t156747, NM(125), SITE(105437), t156748, uint32_t(3)); }); });
} }
return undefined;
}
// boma 77927
Value w11471(const Call& c) { Globals& G = *now_; (void)c;     Value K_70660 = c[0]; Value i_70661 = c[1]; Value T4_70662 = c[2]; 
const Value t157629 = T4_70662; needObject(t157629); Value r_70663 = get(t157629, NM(126), SITE(105929)); Value P14_70664 = ({ const Value t157630[] = {K_70660, T4_70662}; call(G.P02_2350, undefined, t157630, uint32_t(2)); }); Value mud_70665 = ({ const Value t157631 = T4_70662; ({ const Value t157632[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t157631, NM(240), SITE(105930), t157632, uint32_t(1)); }); });
{ double e_70668 = 0.0;
for (; (e_70668 < 5.0); (e_70668 = (e_70668 + 1.0))) {
{
double a2_70669 = ({ double t157635 = ((-24.0) + (e_70668 * 11.0)); (t157635 + (2.0 * num(({ const Value t157634[] = {Value(e_70668)}; call(r_70663, undefined, t157634, uint32_t(1)); })))); });
(void)({ const Value t157636 = P14_70664; ({ const Value t157637[] = {listed({listed({Value(a2_70669), Value(0.0)}), listed({Value(a2_70669), Value(1.2), Value((a2_70669 + 0.8)), Value(1.5)}), listed({Value((a2_70669 + 3.0)), Value(1.9), Value((a2_70669 + 5.6)), Value(1.5)}), listed({Value((a2_70669 + 6.4)), Value(1.2), Value((a2_70669 + 6.4)), Value(0.0)})}), mud_70665}; invoke(t157636, NM(481), SITE(105931), t157637, uint32_t(2)); }); });
(void)({ const Value t157638 = P14_70664; ({ const Value t157639[] = {listed({listed({Value((a2_70669 + 2.4)), Value(0.0)}), listed({Value((a2_70669 + 2.4)), Value(1.1)}), listed({Value((a2_70669 + 3.2)), Value(1.1)}), listed({Value((a2_70669 + 3.2)), Value(0.0)})}), ({ const Value t157640[] = {K_70660, Value(0.6)}; call(G.shade6_2352, undefined, t157640, uint32_t(2)); })}; invoke(t157638, NM(245), SITE(105932), t157639, uint32_t(2)); }); });
if (less(get(T4_70662, NM(235), SITE(105933)), Value(3.0), 1)) {
(void)({ const Value t157641 = P14_70664; ({ const Value t157642[] = {listed({listed({listed({Value((a2_70669 + 0.4)), Value(0.7)}), listed({Value((a2_70669 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_70669 + 1.0)), Value(1.2)}), listed({Value((a2_70669 + 5.6)), Value(1.2)})})}), ({ const Value t157643[] = {K_70660, Value(0.12)}; call(G.shade6_2352, undefined, t157643, uint32_t(2)); }), Value(0.7)}; invoke(t157641, NM(246), SITE(105934), t157642, uint32_t(3)); }); });
}
}
} }
Value d_70666 = ({ const Value t157644[] = {K_70660, get(i_70661, NM(106), SITE(105935))}; call(G.day10_2144, undefined, t157644, uint32_t(2)); }); Value l_70667 = Value(array());
{ double e_70670 = 0.0;
for (; (e_70670 < 5.0); (e_70670 = (e_70670 + 1.0))) {
(void)({ const Value t157646 = K_70660; ({ const Value t157647[] = {((e_70670 == 3.0) ? TX(696) : TX(1156)), Value(({ double t157648 = (num(get(i_70661, NM(77), SITE(105936))) - 14.0); (t157648 + (e_70670 * 6.4)); })), Value((num(get(i_70661, NM(108), SITE(105937))) - 1.0)), made(SHAPE(1790), {Value((truthy(double(i32(e_70670) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70670) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t157649 = get(K_70660, NM(123), SITE(105938)); add(t157649, Value(e_70670)); }), TX(7429), Value(double(i32(e_70670) & i32(3.0)))})}; invoke(t157646, NM(946), SITE(105939), t157647, uint32_t(4)); }); });
} }
{ double e_70671 = 0.0;
for (; (e_70671 < 40.0); (e_70671 = (e_70671 + 1.0))) {
{
double a2_70672 = ((-31.0) + (e_70671 * 1.6));
(void)({ const Value t157651 = l_70667; ({ const Value t157652[] = {listed({listed({Value(a2_70672), Value(0.0)}), listed({Value((a2_70672 + (1.3 * (num(({ const Value t157653[] = {get(i_70661, NM(106), SITE(105940)), Value(e_70671)}; call(G.hash_226, undefined, t157653, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t157654[] = {Value(e_70671), get(i_70661, NM(106), SITE(105941))}; call(G.hash_226, undefined, t157654, uint32_t(2)); })))))})}), listed({listed({Value((a2_70672 + 0.6)), Value(0.0)}), listed({Value((a2_70672 - 0.5)), Value(0.9)})})}; invoke(t157651, NM(2), SITE(105942), t157652, uint32_t(2)); }); });
}
} }
(void)({ const Value t157655 = P14_70664; ({ const Value t157656[] = {l_70667, ({ const Value t157657 = T4_70662; ({ const Value t157658[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t157657, NM(240), SITE(105943), t157658, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70662, NM(235), SITE(105944))))))}; invoke(t157655, NM(246), SITE(105945), t157656, uint32_t(3)); }); });
(void)({ const Value t157659[] = {K_70660, d_70666, Value(function(w11472, "", 0, {K_70660, i_70661}, 2))}; call(G.show_2146, undefined, t157659, uint32_t(3)); });
if (less(get(get(K_70660, NM(171), SITE(105946)), NM(203), SITE(105947)), Value(0.01), 1)) {
(void)({ const Value t157660[] = {K_70660, Value((1.0 - num(d_70666))), Value(function(w11473, "", 0, {K_70660, P14_70664}, 2))}; call(G.show_2146, undefined, t157660, uint32_t(3)); });
}
return undefined;
}
// tentsouk 78015
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value K_70731 = c[0]; Value i_70732 = c[1]; Value T4_70733 = c[2]; 
const Value t157830 = T4_70733; needObject(t157830); Value r_70734 = get(t157830, NM(126), SITE(106027)); Value P14_70735 = ({ const Value t157831[] = {K_70731, T4_70733}; call(G.P02_2350, undefined, t157831, uint32_t(2)); });
{ double y_70736 = 1.0;
for (; (y_70736 >= 0.0); (y_70736 = (y_70736 - 1.0))) {
{ double e_70737 = 0.0;
for (; (e_70737 < 8.0); (e_70737 = (e_70737 + 1.0))) {
{
double a2_70738 = ({ double t157834 = ((-30.0) + (e_70737 * 7.6)); (t157834 + (y_70736 * 3.0)); }); double b_70739 = (y_70736 * 1.4); Value q2_70740 = ({ Value t157837 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t157837, Jmod(num(({ double t157836 = ({ double t157835 = (e_70737 * 3.0); (t157835 + y_70736); }); add(Value(t157836), get(i_70732, NM(106), SITE(106028))); })), 4.0)); });
(void)({ const Value t157838 = P14_70735; ({ const Value t157839[] = {listed({listed({Value(a2_70738), Value((b_70739 + 1.6))}), listed({Value((a2_70738 + 1.4)), Value((b_70739 + 2.0)), Value((a2_70738 + 2.8)), Value((b_70739 + 3.2))}), listed({Value((a2_70738 + 4.2)), Value((b_70739 + 2.0)), Value((a2_70738 + 5.6)), Value((b_70739 + 1.6))})}), ({ const Value t157840 = T4_70733; ({ const Value t157841[] = {q2_70740}; invoke(t157840, NM(240), SITE(106029), t157841, uint32_t(1)); }); })}; invoke(t157838, NM(481), SITE(106030), t157839, uint32_t(2)); }); });
(void)({ const Value t157842 = P14_70735; ({ const Value t157843[] = {listed({listed({listed({Value(a2_70738), Value((b_70739 + 1.6))}), listed({Value((a2_70738 - 0.5)), Value(b_70739)})}), listed({listed({Value((a2_70738 + 5.6)), Value((b_70739 + 1.6))}), listed({Value((a2_70738 + 6.1)), Value(b_70739)})}), listed({listed({Value((a2_70738 + 2.8)), Value(b_70739)}), listed({Value((a2_70738 + 2.8)), Value((b_70739 + 3.0))})})}), ({ const Value t157844 = T4_70733; ({ const Value t157845[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t157844, NM(240), SITE(106031), t157845, uint32_t(1)); }); }), Value(0.9)}; invoke(t157842, NM(246), SITE(106032), t157843, uint32_t(3)); }); });
if (!truthy(y_70736)) {
{ double k_70741 = 0.0;
for (; (k_70741 < 6.0); (k_70741 = (k_70741 + 1.0))) {
(void)({ const Value t157847 = P14_70735; ({ const Value t157848[] = {Value(((a2_70738 + 0.6) + (k_70741 * 0.8))), Value(0.26), Value(0.3), ({ const Value t157849 = T4_70733; ({ const Value t157850[] = {({ Value t157852 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t157852, Jmod(({ double t157851 = e_70737; (t157851 + double(i32(k_70741) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t157849, NM(240), SITE(106033), t157850, uint32_t(1)); }); }), Value(less(get(T4_70733, NM(235), SITE(106034)), Value(3.0), 1))}; invoke(t157847, NM(231), SITE(106035), t157848, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t157853[] = {K_70731, ({ const Value t157854[] = {K_70731, get(i_70732, NM(106), SITE(106036))}; call(G.day10_2144, undefined, t157854, uint32_t(2)); }), Value(function(w11481, "", 0, {K_70731, i_70732}, 2))}; call(G.show_2146, undefined, t157853, uint32_t(3)); });
(void)({ r_70734; undefined; });
return undefined;
}
// citygate 78031
Value w11482(const Call& c) { Globals& G = *now_; (void)c;     Value K_70743 = c[0]; Value i_70744 = c[1]; Value T4_70745 = c[2]; 
Value P14_70746 = ({ const Value t157870[] = {K_70743, i_70744, T4_70745}; call(G.PT2_2351, undefined, t157870, uint32_t(3)); }); Value q2_70747 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_70748 = ({ const Value t157871 = T4_70745; ({ const Value t157872[] = {q2_70747}; invoke(t157871, NM(240), SITE(106051), t157872, uint32_t(1)); }); }); Value pale2_70749 = ({ const Value t157873 = T4_70745; ({ const Value t157874[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t157873, NM(240), SITE(106052), t157874, uint32_t(1)); }); });
(void)({ const Value t157875 = P14_70746; ({ const Value t157876[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_70748}; invoke(t157875, NM(82), SITE(106053), t157876, uint32_t(5)); }); });
(void)({ const Value t157877 = P14_70746; ({ const Value t157878[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_70748}; invoke(t157877, NM(82), SITE(106054), t157878, uint32_t(5)); }); });

(void)f11483((-16.0), (-7.0), 7.0, P14_70746, col_70748);
(void)f11483(7.0, 16.0, 7.0, P14_70746, col_70748);
(void)f11483((-7.0), 7.0, 10.4, P14_70746, col_70748);
{ double e_70755 = 0.0;
for (; (e_70755 < 3.0); (e_70755 = (e_70755 + 1.0))) {
(void)({ const Value t157880 = P14_70746; ({ const Value t157881[] = {listed({listed({Value(((-3.4) - (e_70755 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_70755 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_70755 * 0.7))), Value((7.0 + (e_70755 * 0.6))), Value(0.0), Value((7.6 + (e_70755 * 0.6)))}), listed({Value((4.7 + (e_70755 * 0.7))), Value((7.0 + (e_70755 * 0.6))), Value((3.4 + (e_70755 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_70755 * 0.7))), Value(0.0)})}), (truthy(e_70755) ? null : ({ const Value t157882 = K_70743; ({ const Value t157883[] = {({ const Value t157884 = K_70743; ({ const Value t157885[] = {({ const Value t157886 = get(K_70743, NM(171), SITE(106055)); ({ const Value t157887[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t157886, NM(267), SITE(106056), t157887, uint32_t(1)); }); }), G.OIL_2349, Value((0.4 * num(get(get(K_70743, NM(171), SITE(106057)), NM(203), SITE(106058)))))}; invoke(t157884, NM(234), SITE(106059), t157885, uint32_t(3)); }); })}; invoke(t157882, NM(233), SITE(106060), t157883, uint32_t(1)); }); })), pale2_70749}; invoke(t157880, NM(481), SITE(106061), t157881, uint32_t(3)); }); });
} }
(void)({ const Value t157888 = P14_70746; ({ const Value t157889[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_70749, Value(1.0)}; invoke(t157888, NM(246), SITE(106062), t157889, uint32_t(3)); }); });
for (Walk t157890(listed({Value((-12.0)), Value(12.0)})); t157890.next();) { Value a2_70756 = t157890.now();
(void)({ Value t157893 = add(get(i_70744, NM(77), SITE(106063)), a2_70756); double t157894 = (num(get(i_70744, NM(108), SITE(106064))) - 0.4); double t157895 = double(i32(num(a2_70756)) & i32(7.0)); Value t157896 = get(T4_70745, NM(240), SITE(106065)); Value t157897 = ({ 0.0; undefined; }); f2608(K_70743, TX(8105), t157893, Value(t157894), Value(8.0), Value(t157895), t157896, t157897, ({ const Value t157891 = P14_70746; ({ const Value t157892[] = {Value(0.0)}; invoke(t157891, NM(241), SITE(106066), t157892, uint32_t(1)); }); })); });
}
if (less(get(get(K_70743, NM(171), SITE(106067)), NM(203), SITE(106068)), Value(0.01), 1)) {
(void)({ const Value t157898[] = {K_70743, P14_70746, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2349, Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t157898, uint32_t(6)); });
}
return undefined;
}
// r 80260
Value f11659(double n3_71502, Value K_71490, Value i_71492) { Globals& G = *now_; 
return ({ const Value t159872[] = {get(get(K_71490, NM(119), SITE(107251)), NM(106), SITE(107252)), Value((3400.0 + n3_71502)), i_71492}; call(G.hash_226, undefined, t159872, uint32_t(3)); });
}
// function 82264
Value w11808(const Call& c) { (void)c;     Value x_72225 = c[0]; 
return listed({listed({x_72225, Value(2.3)}), listed({add(x_72225, Value(0.3)), Value(3.4)}), listed({x_72225, Value(4.3)})});
}
// boards 82823
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     Value K_72576 = c[0]; Value q2_72577 = c[1]; Value T4_72578 = c[2]; 
Value P14_72579 = ({ const Value t162831[] = {K_72576, T4_72578}; call(G.small6_2480, undefined, t162831, uint32_t(2)); }); const Value t162832 = T4_72578; needObject(t162832); Value r_72580 = get(t162832, NM(126), SITE(108916));
{ double j_72581 = 0.0;
for (; (j_72581 < 7.0); (j_72581 = (j_72581 + 1.0))) {
{
double a2_72582 = ((-3.0) + (j_72581 * 0.85)); double h4_72583 = (2.0 + (0.7 * num(({ const Value t162834[] = {Value(j_72581)}; call(r_72580, undefined, t162834, uint32_t(1)); })))); double t_72584 = (0.18 * (num(({ const Value t162835[] = {Value((20.0 + j_72581))}; call(r_72580, undefined, t162835, uint32_t(1)); })) - 0.3));
(void)({ const Value t162836 = P14_72579; ({ const Value t162837[] = {listed({listed({Value((a2_72582 - 0.16)), Value(0.0)}), listed({Value(((a2_72582 - 0.34) + (t_72584 * 0.5))), Value((h4_72583 * 0.5)), Value((a2_72582 + t_72584)), Value(h4_72583)}), listed({Value(((a2_72582 + 0.34) + (t_72584 * 0.5))), Value((h4_72583 * 0.5)), Value((a2_72582 + 0.16)), Value(0.0)})}), ({ const Value t162838 = T4_72578; ({ const Value t162839[] = {({ Value t162842 = G.SHADE_2475; element(t162842, Jmod(({ double t162841 = j_72581; (t162841 + double(i32((num(({ const Value t162840[] = {Value(9.0)}; call(r_72580, undefined, t162840, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t162838, NM(161), SITE(108917), t162839, uint32_t(1)); }); })}; invoke(t162836, NM(481), SITE(108918), t162837, uint32_t(2)); }); });
(void)({ const Value t162843 = P14_72579; ({ const Value t162844[] = {listed({listed({listed({Value(a2_72582), Value(0.1)}), listed({Value((a2_72582 + t_72584)), Value((h4_72583 - 0.1))})})}), ({ const Value t162845 = K_72576; ({ const Value t162846[] = {G.WHITE15_2468, Value(0.55)}; invoke(t162845, NM(233), SITE(108919), t162846, uint32_t(2)); }); }), Value(0.8)}; invoke(t162843, NM(246), SITE(108920), t162844, uint32_t(3)); }); });
}
} }
(void)({ const Value t162847 = P14_72579; ({ const Value t162848[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t162849 = T4_72578; ({ const Value t162850[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t162849, NM(161), SITE(108921), t162850, uint32_t(1)); }); })}; invoke(t162847, NM(82), SITE(108922), t162848, uint32_t(5)); }); });
if (less(get(get(K_72576, NM(171), SITE(108923)), NM(203), SITE(108924)), Value(0.5), 0)) {
(void)({ const Value t162851[] = {K_72576, add(get(q2_72577, NM(77), SITE(108925)), Value(4.2)), get(q2_72577, NM(108), SITE(108926)), get(q2_72577, NM(110), SITE(108927)), made(SHAPE(551), {TX(61)})}; call(G.swim_2486, undefined, t162851, uint32_t(5)); });
}
return undefined;
}
// dunes2 83794
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value X_73147 = c[0]; Value z_73148 = c[1]; Value base10_73149 = c[2]; Value k_73150 = c[3]; Value sd_73151 = c[4]; Value w_73152 = c[5]; Value land_73153 = c[6]; 
(void)({ const Value t164382 = land_73153; ({ const Value t164383[] = {X_73147, Value(1000000000.0), Value(0.0)}; invoke(t164382, NM(342), SITE(109995), t164383, uint32_t(3)); }); });
Value shore5_73154 = ({ const Value t164384[] = {land_73153, X_73147, add(({ const Value t164385[] = {sd_73151, X_73147}; call(G.SHORE_2246, undefined, t164385, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2556, undefined, t164384, uint32_t(4)); }); Value n3_73155 = ({ const Value t164386[] = {sd_73151, k_73150, X_73147, z_73148}; call(G.roll3_2554, undefined, t164386, uint32_t(4)); });
if (less(z_73148, shore5_73154, 0)) {
{
double top2_73156 = ({ double t164396 = ({ double t164394 = (({ Value t164389 = ({ const Value t164387[] = {z_73148, Value(58.0), Value(68.0)}; call(G.ease_225, undefined, t164387, uint32_t(3)); }); (num(t164389) * (1.0 - num(({ const Value t164388[] = {z_73148, Value(76.0), Value(92.0)}; call(G.ease_225, undefined, t164388, uint32_t(3)); })))); }) * 3.4); (t164394 * num(({ const Value t164390[] = {({ Value t164393 = ({ const Value t164391[] = {sd_73151, Value(1625.0), Value((num(X_73147) / 95.0))}; call(G.noise_227, undefined, t164391, uint32_t(3)); }); add(t164393, Value((0.4 * num(({ const Value t164392[] = {sd_73151, Value(1626.0), Value((num(X_73147) / 31.0))}; call(G.noise_227, undefined, t164392, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_225, undefined, t164390, uint32_t(3)); }))); }); (t164396 * (1.0 - (0.97 * num(({ const Value t164395[] = {w_73152, X_73147}; call(G.low5_2560, undefined, t164395, uint32_t(2)); }))))); });
return ({ Value t164401 = add(({ const Value t164397[] = {Value((num(base10_73149) - 0.5)), ({ const Value t164398[] = {Value(Jmax(2.2, (num(base10_73149) - 3.2))), Value(0.9), ({ const Value t164399[] = {z_73148, Value(66.0), shore5_73154}; call(G.ease_225, undefined, t164399, uint32_t(3)); })}; call(G.mix3_223, undefined, t164398, uint32_t(3)); }), ({ const Value t164400[] = {z_73148, Value(40.0), Value(58.0)}; call(G.ease_225, undefined, t164400, uint32_t(3)); })}; call(G.mix3_223, undefined, t164397, uint32_t(3)); }), Value(top2_73156)); add(t164401, Value((0.2 * num(n3_73155)))); });
}
}
return Value(((less(z_73148, Value(5000.0), 1) && less(({ const Value t164402[] = {sd_73151, add(k_73150, Value(200.0)), Value((num(X_73147) / 3400.0))}; call(G.noise_227, undefined, t164402, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_73148))) : (-8.0)));
}
// function 85062
Value w12028(const Call& c) { (void)c;     const Value t166138 = listOf(c[0]); Value x_73720 = element(t166138, 0.0); Value y_73721 = element(t166138, 1.0); 
return listed({x_73720, Value((num(y_73721) - 3.0))});
}
// spongeboats 85102
Value w12033(const Call& c) { Globals& G = *now_; (void)c;     Value K_73746 = c[0]; Value i_73747 = c[1]; Value T4_73748 = c[2]; 
Value F6_73749 = ({ const Value t166191[] = {K_73746, i_73747, T4_73748}; call(G.float_2481, undefined, t166191, uint32_t(3)); }); Value P14_73750 = ({ const Value t166192[] = {K_73746, ({ const Value t166193 = F6_73749; ({ const Value t166194[] = {Value(0.0)}; invoke(t166193, NM(83), SITE(110941), t166194, uint32_t(1)); }); }), ({ const Value t166195 = F6_73749; ({ const Value t166196[] = {Value(1.0)}; invoke(t166195, NM(241), SITE(110942), t166196, uint32_t(1)); }); }), get(F6_73749, NM(235), SITE(110943)), get(T4_73748, NM(48), SITE(110944))}; call(G.pen5_2241, undefined, t166192, uint32_t(5)); }); const Value t166197 = T4_73748; needObject(t166197); Value mat5_73751 = get(t166197, NM(240), SITE(110945)); Value r_73752 = get(t166197, NM(126), SITE(110946));
(void)({ const Value t166198 = P14_73750; ({ const Value t166199[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t166200[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_73751, undefined, t166200, uint32_t(1)); })}; invoke(t166198, NM(82), SITE(110947), t166199, uint32_t(5)); }); });
(void)({ const Value t166201 = P14_73750; ({ const Value t166202[] = {({ const Value t166203[] = {P14_73750, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2583, undefined, t166203, uint32_t(6)); }), ({ const Value t166204[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73751, undefined, t166204, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_73750, NM(235), SITE(110948))))))}; invoke(t166201, NM(246), SITE(110949), t166202, uint32_t(3)); }); });
{ double e_73753 = 0.0;
for (; (e_73753 < 3.0); (e_73753 = (e_73753 + 1.0))) {
{
Value z_73754 = add(get(i_73747, NM(108), SITE(110950)), Value(5.0)); double X_73755 = ({ double t166206 = (num(get(i_73747, NM(77), SITE(110951))) - 17.0); (t166206 + (e_73753 * 16.5)); }); Value Q2_73756 = ({ const Value t166207[] = {K_73746, ({ const Value t166208 = K_73746; ({ const Value t166209[] = {Value(X_73755), z_73754}; invoke(t166208, NM(296), SITE(110952), t166209, uint32_t(2)); }); }), ({ const Value t166210 = K_73746; ({ const Value t166211[] = {Value((0.07 * std::sin(({ double t166212 = (num(get(K_73746, NM(123), SITE(110953))) * 0.9); (t166212 + e_73753); })))), z_73754}; invoke(t166210, NM(297), SITE(110954), t166211, uint32_t(2)); }); }), Value(({ Value t166213 = get(K_73746, NM(181), SITE(110955)); (num(t166213) / num(add(z_73754, get(K_73746, NM(285), SITE(110956))))); })), get(T4_73748, NM(48), SITE(110957)), Value((truthy(double(i32(e_73753) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t166207, uint32_t(6)); }); Value blue2_73757 = ({ const Value t166214[] = {({ Value t166216 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t166216, Jmod(num(({ double t166215 = e_73753; add(Value(t166215), get(i_73747, NM(106), SITE(110958))); })), 3.0)); })}; call(mat5_73751, undefined, t166214, uint32_t(1)); });
(void)({ const Value t166217 = Q2_73756; ({ const Value t166218[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t166219[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73751, undefined, t166219, uint32_t(1)); })}; invoke(t166217, NM(481), SITE(110959), t166218, uint32_t(2)); }); });
(void)({ const Value t166220 = Q2_73756; ({ const Value t166221[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_73757, Value(false)}; invoke(t166220, NM(481), SITE(110960), t166221, uint32_t(3)); }); });
(void)({ const Value t166222 = Q2_73756; ({ const Value t166223[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t166224[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73751, undefined, t166224, uint32_t(1)); })}; invoke(t166222, NM(82), SITE(110961), t166223, uint32_t(5)); }); });
(void)({ const Value t166225 = Q2_73756; ({ const Value t166226[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_73757}; invoke(t166225, NM(82), SITE(110962), t166226, uint32_t(5)); }); });
(void)({ const Value t166227 = Q2_73756; ({ const Value t166228[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t166229[] = {K_73746, Value(0.3)}; call(G.glass_2551, undefined, t166229, uint32_t(2)); })}; invoke(t166227, NM(82), SITE(110963), t166228, uint32_t(5)); }); });
(void)({ const Value t166230 = Q2_73756; ({ const Value t166231[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t166232[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_73751, undefined, t166232, uint32_t(1)); }), Value(1.7)}; invoke(t166230, NM(246), SITE(110964), t166231, uint32_t(3)); }); });
(void)({ const Value t166233 = Q2_73756; ({ const Value t166234[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t166235[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73751, undefined, t166235, uint32_t(1)); }), Value(0.9)}; invoke(t166233, NM(246), SITE(110965), t166234, uint32_t(3)); }); });
{ double k_73758 = 0.0;
for (; (k_73758 < 9.0); (k_73758 = (k_73758 + 1.0))) {
(void)({ const Value t166237 = Q2_73756; ({ const Value t166238[] = {({ const Value t166239[] = {Value(double(i32(num(({ Value t166240 = get(i_73747, NM(106), SITE(110966)); add(t166240, Value(k_73758)); }))) & i32(1023.0))), Value(((-4.2) + (k_73758 * 0.66))), Value((5.3 + (k_73758 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2255, undefined, t166239, uint32_t(7)); }), ({ const Value t166241[] = {(truthy(double(i32(k_73758) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_73751, undefined, t166241, uint32_t(1)); }), Value(false)}; invoke(t166237, NM(245), SITE(110967), t166238, uint32_t(3)); }); });
} }
}
} }
{ double e_73759 = 0.0;
for (; (e_73759 < 10.0); (e_73759 = (e_73759 + 1.0))) {
(void)({ const Value t166243 = P14_73750; ({ const Value t166244[] = {({ const Value t166245[] = {Value(e_73759), Value((18.0 + (Jmod(e_73759, 4.0) * 1.0))), Value((1.4 + (double(i32(e_73759) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t166245, uint32_t(7)); }), ({ const Value t166246[] = {(truthy(double(i32(e_73759) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_73751, undefined, t166246, uint32_t(1)); })}; invoke(t166243, NM(245), SITE(110968), t166244, uint32_t(2)); }); });
} }
if (truthy(({ const Value t166247[] = {K_73746}; call(G.day13_2548, undefined, t166247, uint32_t(1)); }))) {
{
(void)({ const Value t166248[] = {K_73746, P14_73750, Value(16.0), Value(1.1), ({ const Value t166249[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_73751, undefined, t166249, uint32_t(1)); }), ({ const Value t166250[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73751, undefined, t166250, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t166248, uint32_t(7)); });
(void)({ const Value t166251[] = {K_73746, P14_73750, Value((-22.0)), Value(1.1), ({ const Value t166252[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_73751, undefined, t166252, uint32_t(1)); }), ({ const Value t166253[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73751, undefined, t166253, uint32_t(1)); }), Value(1.0)}; call(G.body_2553, undefined, t166251, uint32_t(7)); });
}
}
(void)({ const Value t166254[] = {K_73746, P14_73750, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t166254, uint32_t(6)); });
return undefined;
}
// path 87587
Value w12256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74697 = c[0]; 
const Value t168602 = self; needObject(t168602); Value c2_74698 = get(t168602, NM(128), SITE(112361));
(void)({ const Value t168603 = c2_74698; invoke(t168603, NM(159), SITE(112362), nullptr, uint32_t(0)); });
for (Walk t168604(l_74697); t168604.next();) { Value p_74699 = t168604.now();
if (less(lengthOf(p_74699, SITE(112363)), Value(2.0), 1)) { (void)({ const Value t168605 = c2_74698; ({ const Value t168606[] = {element(p_74699, 0.0), element(p_74699, 1.0), element(p_74699, 2.0), element(p_74699, 3.0)}; invoke(t168605, NM(212), SITE(112364), t168606, uint32_t(4)); }); });
 } else { (void)({ const Value t168607 = c2_74698; ({ const Value t168608[] = {element(p_74699, 0.0), element(p_74699, 1.0)}; invoke(t168607, NM(165), SITE(112365), t168608, uint32_t(2)); }); });
 }
}
return undefined;
}
// landmark 88765
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value sq_75406 = c[0]; Value seed2_75407 = c[1]; Value i_75408 = c[2]; 
double b_75409 = std::floor((num(i_75408) / 40.0)); double k_75410 = (num(i_75408) - (b_75409 * 40.0));
return ({ const Value t170196 = G.ONCE_2732; ({ const Value t170197[] = {Value(function(w12393, "", 2, {sq_75406, Value(k_75410), seed2_75407, Value(b_75409)}, 2))}; invoke(t170196, NM(355), SITE(113180), t170197, uint32_t(1)); }); });
}
// function 89216
Value w12426(const Call& c) { Globals& G = *now_; (void)c;     Value k_75495 = c[0]; 
return element(G.BEASTS_952, k_75495);
}
// KIOSK 89308
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75504 = c[0]; Value w_75505 = c[1]; Value h4_75506 = c[2]; Value sd_75507 = c[3]; 
Value q2_75508 = ({ Value t170304 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t170304, Jmod(num(sd_75507), 3.0)); });
(void)({ const Value t170305 = B12_75504; ({ const Value t170306[] = {Value(((-num(w_75505)) / 2.0)), Value(0.0), w_75505, Value(1.1), q2_75508}; invoke(t170305, NM(82), SITE(113270), t170306, uint32_t(5)); }); });
(void)({ const Value t170307 = B12_75504; ({ const Value t170308[] = {Value((((-num(w_75505)) / 2.0) + 0.1)), Value(1.1), Value((num(w_75505) - 0.2)), Value(1.2), ({ const Value t170309 = B12_75504; ({ const Value t170310[] = {G.WARM18_2683, Value(0.95), Value(0.4)}; invoke(t170309, NM(101), SITE(113271), t170310, uint32_t(3)); }); }), Value(0.5)}; invoke(t170307, NM(82), SITE(113272), t170308, uint32_t(6)); }); });
(void)({ const Value t170311 = B12_75504; ({ const Value t170312[] = {listed({listed({Value((((-num(w_75505)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_75505)) / 2.0)), Value(2.9)}), listed({Value((num(w_75505) / 2.0)), Value(2.9)}), listed({Value(((num(w_75505) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2690, 2.0)}; invoke(t170311, NM(245), SITE(113273), t170312, uint32_t(2)); }); });
{ double i_75509 = 0.0;
for (; (i_75509 < 6.0); (i_75509 = (i_75509 + 1.0))) {
(void)({ const Value t170314 = B12_75504; ({ const Value t170315[] = {Value(({ double t170317 = (((-num(w_75505)) / 2.0) + 0.4); (t170317 + (({ double t170316 = i_75509; (t170316 * (num(w_75505) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t170318 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t170318, double(i32(num(add(Value(i_75509), sd_75507))) & i32(3.0))); })}; invoke(t170314, NM(231), SITE(113274), t170315, uint32_t(4)); }); });
} }
(void)({ const Value t170319 = B12_75504; ({ const Value t170320[] = {({ Value t170321 = listed({TX(7193), TX(8504), TX(6717)}); element(t170321, Jmod(num(sd_75507), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B12_75504, NM(115), SITE(113275))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t170319, NM(37), SITE(113276), t170320, uint32_t(5)); }); });
return undefined;
}
// set 90546
Value w12473(const Call& c) { (void)c;      
return Value(true);
}
// racks 91168
Value w12499(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75716 = c[0]; Value w_75717 = c[1]; Value h4_75718 = c[2]; Value sd_75719 = c[3]; 
(void)({ const Value t170759[] = {B12_75716, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2822, undefined, t170759, uint32_t(3)); });
(void)({ const Value t170760 = B12_75716; ({ const Value t170761[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170760, NM(82), SITE(113540), t170761, uint32_t(5)); }); });
(void)({ const Value t170762 = B12_75716; ({ const Value t170763[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170762, NM(82), SITE(113541), t170763, uint32_t(5)); }); });
(void)({ const Value t170764 = B12_75716; ({ const Value t170765[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t170764, NM(48), SITE(113542), t170765, uint32_t(3)); }); });
Value C5_75720 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_75721 = 0.0;
for (; (i_75721 < 9.0); (i_75721 = (i_75721 + 1.0))) {
{
if (less(({ const Value t170767[] = {sd_75719, Value(7.0), Value(i_75721)}; call(G.hash_226, undefined, t170767, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_75722 = ((-4.7) + (i_75721 * 1.16)); Value q2_75723 = element(C5_75720, Jmod(num(add(sd_75719, Value((i_75721 * 3.0)))), 7.0)); double k_75724 = (less(({ const Value t170768[] = {sd_75719, Value(9.0), Value(i_75721)}; call(G.hash_226, undefined, t170768, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t170769 = B12_75716; ({ const Value t170770[] = {listed({listed({Value(x_75722), Value(3.5)}), listed({Value(x_75722), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t170769, NM(48), SITE(113543), t170770, uint32_t(3)); }); });
(void)({ const Value t170771 = B12_75716; ({ const Value t170772[] = {listed({listed({Value((x_75722 - (0.3 * k_75724))), Value(3.3)}), listed({Value((x_75722 - (0.4 * k_75724))), Value((3.3 - (0.8 * k_75724)))}), listed({Value((x_75722 - (0.24 * k_75724))), Value((3.3 - (0.8 * k_75724)))}), listed({Value((x_75722 - (0.2 * k_75724))), Value((3.3 - (0.7 * k_75724)))}), listed({Value((x_75722 - (0.2 * k_75724))), Value((3.3 - (1.9 * k_75724)))}), listed({Value((x_75722 - 0.02)), Value((3.3 - (1.9 * k_75724)))}), listed({Value(x_75722), Value((3.3 - (1.1 * k_75724)))}), listed({Value((x_75722 + 0.02)), Value((3.3 - (1.9 * k_75724)))}), listed({Value((x_75722 + (0.2 * k_75724))), Value((3.3 - (1.9 * k_75724)))}), listed({Value((x_75722 + (0.2 * k_75724))), Value((3.3 - (0.7 * k_75724)))}), listed({Value((x_75722 + (0.24 * k_75724))), Value((3.3 - (0.8 * k_75724)))}), listed({Value((x_75722 + (0.4 * k_75724))), Value((3.3 - (0.8 * k_75724)))}), listed({Value((x_75722 + (0.3 * k_75724))), Value(3.3)})}), q2_75723, Value(0.3)}; invoke(t170771, NM(245), SITE(113544), t170772, uint32_t(3)); }); });
(void)({ const Value t170773 = B12_75716; ({ const Value t170774[] = {Value(x_75722), Value(1.3), Value(0.19), (truthy(get(B12_75716, NM(115), SITE(113545))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t170773, NM(231), SITE(113546), t170774, uint32_t(5)); }); });
(void)({ const Value t170775 = B12_75716; ({ const Value t170776[] = {Value((x_75722 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t170775, NM(82), SITE(113547), t170776, uint32_t(5)); }); });
(void)({ const Value t170777 = B12_75716; ({ const Value t170778[] = {Value((x_75722 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t170777, NM(82), SITE(113548), t170778, uint32_t(5)); }); });
}
} }
(void)({ const Value t170779 = B12_75716; ({ const Value t170780[] = {(less(sd_75719, Value(15.0), 1) ? TX(8519) : (less(sd_75719, Value(7.0), 1) ? TX(8520) : TX(8521))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170779, NM(37), SITE(113549), t170780, uint32_t(5)); }); });
(void)({ const Value t170781 = B12_75716; ({ const Value t170782[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_75719, Value(0.8)}; invoke(t170781, NM(71), SITE(113550), t170782, uint32_t(6)); }); });
(void)({ const Value t170783[] = {B12_75716, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2821, undefined, t170783, uint32_t(2)); });
return undefined;
}
// function 91813
Value w12539(const Call& c) { (void)c;   const Value x_75891 = c.fn->held_()[0]; const double w_75892 = num(c.fn->held_()[1]);  Value __75894 = c[0]; Value e_75895 = c[1]; 
return listed({listed({Value((num(x_75891) - w_75892)), Value((0.6 + (num(e_75895) * 0.6)))}), listed({add(x_75891, Value(w_75892)), Value((0.6 + (num(e_75895) * 0.6)))})});
}
// open 92396
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K_76157 = c[0]; Value i_76158 = c[1]; Value B12_76159 = c[2]; Value T4_76160 = c[3]; Value P14_76161 = c[4]; Value mat5_76162 = c[5]; Value F6_76163 = c[6]; 
const Value t172107 = K_76157; needObject(t172107); Value c2_76164 = get(t172107, NM(128), SITE(114297)); Value L3_76165 = get(t172107, NM(171), SITE(114298)); Value H6_76166 = Value(function(w12572, "H6", 1, {}, 2));
for (Walk t172108(listed({Value((-9.0)), Value(9.0)})); t172108.next();) { Value a2_76168 = t172108.now();
{
(void)({ const Value t172109 = P14_76161; ({ const Value t172110[] = {Value((num(a2_76168) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_76168)) / 14.0))), ({ const Value t172111[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_76162, undefined, t172111, uint32_t(1)); })}; invoke(t172109, NM(82), SITE(114299), t172110, uint32_t(5)); }); });
(void)({ const Value t172112 = P14_76161; ({ const Value t172113[] = {listed({listed({listed({a2_76168, Value(3.7)}), listed({Value((num(a2_76168) - 3.0)), Value(f12572(Value(((num(a2_76168) - 3.0) / 14.0))))})}), listed({listed({a2_76168, Value(3.7)}), listed({add(a2_76168, Value(3.0)), Value(f12572(Value((num(add(a2_76168, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t172112, NM(246), SITE(114300), t172113, uint32_t(3)); }); });
}
}
(void)({ const Value t172114 = c2_76164; invoke(t172114, NM(159), SITE(114301), nullptr, uint32_t(0)); });
(void)({ const Value t172115 = c2_76164; ({ const Value t172116[] = {({ const Value t172117 = B12_76159; ({ const Value t172118[] = {Value((-14.0))}; invoke(t172117, NM(83), SITE(114302), t172118, uint32_t(1)); }); }), ({ const Value t172119 = B12_76159; ({ const Value t172120[] = {Value(f12572(Value((-1.0))))}; invoke(t172119, NM(241), SITE(114303), t172120, uint32_t(1)); }); })}; invoke(t172115, NM(166), SITE(114304), t172116, uint32_t(2)); }); });
(void)({ const Value t172121 = c2_76164; ({ const Value t172122[] = {({ const Value t172123 = B12_76159; ({ const Value t172124[] = {Value(14.0)}; invoke(t172123, NM(83), SITE(114305), t172124, uint32_t(1)); }); }), ({ const Value t172125 = B12_76159; ({ const Value t172126[] = {Value(f12572(Value(1.0)))}; invoke(t172125, NM(241), SITE(114306), t172126, uint32_t(1)); }); })}; invoke(t172121, NM(165), SITE(114307), t172122, uint32_t(2)); }); });
(void)({ const Value t172127 = c2_76164; ({ const Value t172128[] = {({ const Value t172129 = F6_76163; ({ const Value t172130[] = {Value(14.0)}; invoke(t172129, NM(83), SITE(114308), t172130, uint32_t(1)); }); }), ({ const Value t172131 = F6_76163; ({ const Value t172132[] = {Value(f12572(Value(1.0)))}; invoke(t172131, NM(241), SITE(114309), t172132, uint32_t(1)); }); })}; invoke(t172127, NM(165), SITE(114310), t172128, uint32_t(2)); }); });
(void)({ const Value t172133 = c2_76164; ({ const Value t172134[] = {({ const Value t172135 = F6_76163; ({ const Value t172136[] = {Value((-14.0))}; invoke(t172135, NM(83), SITE(114311), t172136, uint32_t(1)); }); }), ({ const Value t172137 = F6_76163; ({ const Value t172138[] = {Value(f12572(Value((-1.0))))}; invoke(t172137, NM(241), SITE(114312), t172138, uint32_t(1)); }); })}; invoke(t172133, NM(165), SITE(114313), t172134, uint32_t(2)); }); });
(void)({ const Value t172139 = c2_76164; invoke(t172139, NM(164), SITE(114314), nullptr, uint32_t(0)); });
(void)({ const Value t172146 = ({ const Value t172140 = K_76157; ({ const Value t172141[] = {({ const Value t172142 = K_76157; ({ const Value t172143[] = {({ const Value t172144 = T4_76160; ({ const Value t172145[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t172144, NM(633), SITE(114315), t172145, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_76165, NM(203), SITE(114316)))))}; invoke(t172142, NM(234), SITE(114317), t172143, uint32_t(3)); }); })}; invoke(t172140, NM(233), SITE(114318), t172141, uint32_t(1)); }); }); set(c2_76164, NM(25), t172146, SITE(114319)); t172146; });
(void)({ const Value t172147 = c2_76164; invoke(t172147, NM(161), SITE(114320), nullptr, uint32_t(0)); });
(void)({ const Value t172148 = P14_76161; ({ const Value t172149[] = {listed({listed({Value((-14.4)), Value((f12572(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f12572(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f12572(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f12572(Value((-1.0))) + 0.62))})}), ({ const Value t172150[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_76162, undefined, t172150, uint32_t(1)); })}; invoke(t172148, NM(245), SITE(114321), t172149, uint32_t(2)); }); });
(void)({ const Value t172151 = P14_76161; ({ const Value t172152[] = {listed({listed({Value((-14.4)), Value((f12572(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f12572(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f12572(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f12572(Value((-1.0))) + 0.38))})}), ({ const Value t172153[] = {get(T4_76160, NM(867), SITE(114322))}; call(mat5_76162, undefined, t172153, uint32_t(1)); })}; invoke(t172151, NM(245), SITE(114323), t172152, uint32_t(2)); }); });
{ double e_76169 = (-7.0);
for (; (e_76169 < 7.0); (e_76169 = (e_76169 + 1.0))) {
(void)({ const Value t172155 = P14_76161; ({ const Value t172156[] = {listed({listed({Value(((e_76169 * 2.0) + 0.1)), Value((f12572(Value((e_76169 / 7.0))) + 0.66))}), listed({Value(((e_76169 * 2.0) + 1.9)), Value((f12572(Value(((e_76169 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_76169 * 2.0) + 2.2)), Value((f12572(Value(((e_76169 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_76169 * 2.0) + 0.4)), Value((f12572(Value((e_76169 / 7.0))) + 1.15))})}), ({ const Value t172157[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76162, undefined, t172157, uint32_t(1)); })}; invoke(t172155, NM(245), SITE(114324), t172156, uint32_t(2)); }); });
} }
(void)({ const Value t172158[] = {K_76157, B12_76159, H6_76166, Value(14.0)}; call(G.lampsUnder_2874, undefined, t172158, uint32_t(4)); });
return undefined;
}
// function 93700
Value w12676(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_76743 = c.fn->held_()[0];  Value X_76744 = c[0]; Value z_76745 = c[1]; Value base10_76746 = c[2]; Value k_76747 = c[3]; Value sd_76748 = c[4]; Value w_76749 = c[5]; 
Value h4_76750 = ({ const Value t173542[] = {X_76744, z_76745, base10_76746, k_76747, sd_76748}; call(f3_76743, undefined, t173542, uint32_t(5)); });
if (!truthy(w_76749)) {
return h4_76750;
}
Value q2_76751 = (less(z_76745, Value(2400.0), 0) ? ({ const Value t173543[] = {w_76749, X_76744, ((equal(k_76747, Value(706.0)) || equal(k_76747, Value(711.0))) ? Value((63.7 - num(z_76745))) : z_76745)}; call(G.levelled_2677, undefined, t173543, uint32_t(3)); }) : Value(0.0));
if (less(q2_76751, Value(0.0), 1)) {
(void)(h4_76750 = ({ const Value t173544[] = {h4_76750, Value((num(base10_76746) - 0.35)), q2_76751}; call(G.mix3_223, undefined, t173544, uint32_t(3)); }));
}
Value m3_76752 = ({ const Value t173545[] = {w_76749, X_76744}; call(G.massifAt_2678, undefined, t173545, uint32_t(2)); });
if (less(m3_76752, Value(0.0), 1)) {
{
Value t_76753 = ({ const Value t173546[] = {w_76749, X_76744}; call(G.underAt_2665, undefined, t173546, uint32_t(2)); }); double d_76754 = (truthy(t_76753) ? ({ double t173547 = (num(X_76744) - num(get(t_76753, NM(77), SITE(115176)))); Jmin(t173547, (num(get(t_76753, NM(75), SITE(115177))) - num(X_76744))); }) : ((-1400.0) * (1.0 - num(m3_76752)))); double u_76755 = ((d_76754 + ({ double t173549 = (num(z_76745) - 34.0); (t173549 * (0.7 + (0.5 * num(({ const Value t173548[] = {sd_76748, Value(1810.0), add(Value((num(X_76744) / 700.0)), z_76745)}; call(G.noise_227, undefined, t173548, uint32_t(3)); }))))); })) - 14.0);
if ((u_76755 > 0.0)) {
(void)(h4_76750 = Value(({ Value t173555 = h4_76750; Jmax(num(t173555), num(add(base10_76746, Value(({ double t173554 = (num(({ const Value t173550[] = {m3_76752, Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t173550, uint32_t(3)); })) * Jmin((u_76755 * 0.82), (240.0 + (Jmin(num(z_76745), 1800.0) * 0.42)))); (t173554 * ({ double t173553 = (0.8 + (0.3 * num(({ const Value t173551[] = {sd_76748, add(k_76747, Value(1820.0)), Value((num(X_76744) / ((num(z_76745) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t173551, uint32_t(3)); })))); (t173553 + (0.08 * num(({ const Value t173552[] = {sd_76748, add(k_76747, Value(1821.0)), Value((num(X_76744) / ((num(z_76745) * 0.05) + 14.0)))}; call(G.noise_227, undefined, t173552, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_76750;
}
// function 94059
Value w12718(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76863 = c.fn->held_()[0]; const Value a2_76864 = c.fn->held_()[1]; const Value b_76865 = c.fn->held_()[2]; const Value w_76866 = c.fn->held_()[3]; const Value h4_76867 = c.fn->held_()[4]; const Value K_76862 = c.fn->held_()[5]; const Value q2_76869 = c.fn->held_()[6]; const Value on13_76872 = c.fn->held_()[7]; const Value o_76870 = c.fn->held_()[8];   
return ({ const Value t173750 = P14_76863; ({ const Value t173751[] = {a2_76864, b_76865, w_76866, h4_76867, ({ const Value t173752[] = {K_76862, q2_76869, on13_76872}; call(G.lit5_2967, undefined, t173752, uint32_t(3)); }), ({ const Value t173753 = get(o_76870, NM(48), SITE(115284)); !t173753.none() ? t173753 : Value(less(get(P14_76863, NM(235), SITE(115285)), Value(6.0), 1)); })}; invoke(t173750, NM(82), SITE(115286), t173751, uint32_t(6)); }); });
}
// side3 94840
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K_77256 = c[0]; Value P14_77257 = c[1]; Value X_77258 = c[2]; Value a2_77259 = c[3]; Value w_77260 = c[4]; Value top2_77261 = c[5]; Value Z6_77262 = c[6]; Value D9_77263 = c[7]; Value col_77264 = c[8]; Value t174425 = c[9]; if (t174425.undef()) t174425 = Value(0.0); Value y02_77265 = t174425; 
if (!equal(get(G.NOTE_3025, NM(988), SITE(115572)), K_77256)) {
(void)(G.NOTE_3025 = made(SHAPE(1899), {K_77256, get(K_77256, NM(119), SITE(115573)), Value(array())}));
}
if ((!truthy(y02_77265) && less(top2_77261, Value(6.0), 1))) {
(void)({ const Value t174426 = get(G.NOTE_3025, NM(183), SITE(115574)); ({ const Value t174427[] = {listed({add(X_77258, a2_77259), w_77260, top2_77261, Z6_77262})}; invoke(t174426, NM(2), SITE(115575), t174427, uint32_t(1)); }); });
}
if (truthy(get(get(K_77256, NM(121), SITE(115576)), NM(1342), SITE(115577)))) {
return undefined;
}
const Value t174428 = K_77256; needObject(t174428); Value c2_77266 = get(t174428, NM(128), SITE(115578)); Value mid5_77267 = get(K_77256, NM(77), SITE(115579)); Value l_77268 = (less(add(add(X_77258, a2_77259), w_77260), mid5_77267, 0) ? add(a2_77259, w_77260) : (less(add(X_77258, a2_77259), mid5_77267, 1) ? a2_77259 : null));
if (equal(l_77268, null)) {
return undefined;
}
Value x12_77269 = ({ const Value t174429 = P14_77257; ({ const Value t174430[] = {l_77268}; invoke(t174429, NM(83), SITE(115580), t174430, uint32_t(1)); }); }); Value x2_77270 = ({ const Value t174431 = K_77256; ({ const Value t174432[] = {add(X_77258, l_77268), add(Z6_77262, D9_77263)}; invoke(t174431, NM(296), SITE(115581), t174432, uint32_t(2)); }); }); double k_77271 = ({ Value t174434 = add(Z6_77262, get(K_77256, NM(285), SITE(115582))); (num(t174434) / num(({ Value t174433 = add(Z6_77262, D9_77263); add(t174433, get(K_77256, NM(285), SITE(115583))); }))); }); Value hz_77272 = get(K_77256, NM(612), SITE(115584)); const Value t174435 = listOf(f12782(top2_77261, P14_77257, hz_77272, k_77271)); Value t1_77274 = element(t174435, 0.0); Value t2_77275 = element(t174435, 1.0); const Value t174436 = listOf(f12782(y02_77265, P14_77257, hz_77272, k_77271)); Value b1_77276 = element(t174436, 0.0); Value b2_77277 = element(t174436, 1.0);
if ((std::fabs((num(x2_77270) - num(x12_77269))) < 0.8)) {
return undefined;
}
(void)({ const Value t174437 = c2_77266; invoke(t174437, NM(159), SITE(115585), nullptr, uint32_t(0)); });
(void)({ const Value t174438 = c2_77266; ({ const Value t174439[] = {x12_77269, t1_77274}; invoke(t174438, NM(166), SITE(115586), t174439, uint32_t(2)); }); });
(void)({ const Value t174440 = c2_77266; ({ const Value t174441[] = {x2_77270, t2_77275}; invoke(t174440, NM(165), SITE(115587), t174441, uint32_t(2)); }); });
(void)({ const Value t174442 = c2_77266; ({ const Value t174443[] = {x2_77270, b2_77277}; invoke(t174442, NM(165), SITE(115588), t174443, uint32_t(2)); }); });
(void)({ const Value t174444 = c2_77266; ({ const Value t174445[] = {x12_77269, b1_77276}; invoke(t174444, NM(165), SITE(115589), t174445, uint32_t(2)); }); });
(void)({ const Value t174446 = c2_77266; invoke(t174446, NM(164), SITE(115590), nullptr, uint32_t(0)); });
(void)({ const Value t174447 = col_77264; set(c2_77266, NM(25), t174447, SITE(115591)); t174447; });
(void)({ const Value t174448 = c2_77266; invoke(t174448, NM(161), SITE(115592), nullptr, uint32_t(0)); });
return undefined;
}
// flats2 95354
Value w12796(const Call& c) { Globals& G = *now_; (void)c;     Value l_77374 = restArgs(c, 0); 
return ({ Arr* t174595 = array(3); t174595->push(TX(2213)); t174595->push(G.flats__6491); spread(t174595, l_77374); const Value t174595r = call(G.whole_3023, undefined, t174595->a, uint32_t(t174595->n)); keep(t174595); t174595r; });
}
// grove 97092
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value K_77682 = c[0]; Value i_77683 = c[1]; Value T4_77684 = c[2]; 
Value P14_77685 = ({ const Value t175142[] = {K_77682, T4_77684}; call(G.at6_3072, undefined, t175142, uint32_t(2)); }); Value s2_77686 = get(i_77683, NM(106), SITE(115919));
(void)({ const Value t175143[] = {K_77682, P14_77685, listed({listed({Value((-13.0)), Value(14.0), TX(2261)}), listed({Value((-7.0)), Value(20.0), TX(2330)}), listed({Value((-2.0)), Value(23.0), TX(2330)}), listed({Value(3.0), Value(21.0), TX(2330)}), listed({Value(8.0), Value(18.0), TX(2261)}), listed({Value(13.0), Value(15.0), TX(2330)}), listed({Value(17.0), Value(9.0), TX(8547)}), listed({Value((-18.0)), Value(9.0), TX(8547)})}), s2_77686}; call(G.trees_3077, undefined, t175143, uint32_t(4)); });
(void)f3554(K_77682, P14_77685, 2.0, 6.0, made(SHAPE(1905), {s2_77686, Value(false)}));
(void)({ const Value t175144[] = {K_77682, P14_77685, Value((-4.4)), Value(4.2), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t175144, uint32_t(6)); });
(void)({ const Value t175145[] = {K_77682, P14_77685, Value(7.0), Value(1.8)}; call(G.lantern_3066, undefined, t175145, uint32_t(4)); });
return undefined;
}
// yy 97216
double f12866(double u_77777, Box* q2_77775) { 
return ((16.6 - (num(q2_77775->v) * 3.4)) - (5.0 * std::sin((u_77777 * M_PI))));
}
// kiln 97373
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K_77899 = c[0]; Value i_77900 = c[1]; Value T4_77901 = c[2]; 
Value P14_77902 = ({ const Value t175757[] = {K_77899, T4_77901}; call(G.at6_3072, undefined, t175757, uint32_t(2)); }); Value f3_77903 = ({ const Value t175758[] = {K_77899}; call(G.near6_2238, undefined, t175758, uint32_t(1)); }); Value s2_77904 = get(i_77900, NM(106), SITE(116252)); double n3_77905 = 6.0;
(void)({ const Value t175759 = P14_77902; ({ const Value t175760[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t175761[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_77903, undefined, t175761, uint32_t(1)); })}; invoke(t175759, NM(481), SITE(116253), t175760, uint32_t(2)); }); });
(void)({ const Value t175762 = P14_77902; ({ const Value t175763[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t175764[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77903, undefined, t175764, uint32_t(1)); }), Value(1.2)}; invoke(t175762, NM(246), SITE(116254), t175763, uint32_t(3)); }); });
{ double e_77906 = (n3_77905 - 1.0);
for (; (e_77906 >= 0.0); (e_77906 = (e_77906 - 1.0))) {
{
double a2_77907 = ((-9.0) + (e_77906 * 3.6)); double y_77908 = (e_77906 * 1.1);
(void)({ const Value t175766 = P14_77902; ({ const Value t175767[] = {listed({listed({Value((a2_77907 - 2.0)), Value((y_77908 - 1.0))}), listed({Value((a2_77907 - 2.0)), Value((y_77908 + 1.6)), Value((a2_77907 - 1.0)), Value((y_77908 + 2.4))}), listed({Value((a2_77907 + 0.4)), Value((y_77908 + 3.2)), Value((a2_77907 + 1.7)), Value((y_77908 + 2.2))}), listed({Value((a2_77907 + 2.6)), Value((y_77908 + 1.2)), Value((a2_77907 + 2.6)), Value((y_77908 - 1.0))})}), ({ const Value t175768[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_77903, undefined, t175768, uint32_t(1)); })}; invoke(t175766, NM(481), SITE(116255), t175767, uint32_t(2)); }); });
(void)({ const Value t175769 = P14_77902; ({ const Value t175770[] = {listed({listed({Value((a2_77907 - 0.5)), Value((y_77908 - 0.4))}), listed({Value((a2_77907 - 0.5)), Value((y_77908 + 0.8)), Value((a2_77907 + 0.2)), Value((y_77908 + 0.9))}), listed({Value((a2_77907 + 0.9)), Value((y_77908 + 0.8)), Value((a2_77907 + 0.9)), Value((y_77908 - 0.4))})}), ({ const Value t175771 = K_77899; ({ const Value t175772[] = {({ const Value t175773 = K_77899; ({ const Value t175774[] = {({ const Value t175775 = get(K_77899, NM(171), SITE(116256)); ({ const Value t175776[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t175775, NM(267), SITE(116257), t175776, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t175777 = T4_77901; ({ const Value t175778[] = {Value(1.0)}; invoke(t175777, NM(126), SITE(116258), t175778, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t175773, NM(234), SITE(116259), t175774, uint32_t(3)); }); })}; invoke(t175771, NM(233), SITE(116260), t175772, uint32_t(1)); }); })}; invoke(t175769, NM(481), SITE(116261), t175770, uint32_t(2)); }); });
}
} }
(void)({ const Value t175779 = P14_77902; ({ const Value t175780[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t175781[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_77903, undefined, t175781, uint32_t(1)); })}; invoke(t175779, NM(245), SITE(116262), t175780, uint32_t(2)); }); });
(void)({ const Value t175782 = P14_77902; ({ const Value t175783[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t175784[] = {element(G.WOOD4_3061, 0.0)}; call(f3_77903, undefined, t175784, uint32_t(1)); }), Value(1.4)}; invoke(t175782, NM(246), SITE(116263), t175783, uint32_t(3)); }); });
(void)({ const Value t175785 = P14_77902; ({ const Value t175786[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t175787[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_77903, undefined, t175787, uint32_t(1)); })}; invoke(t175785, NM(82), SITE(116264), t175786, uint32_t(5)); }); });
(void)({ const Value t175788[] = {K_77899, P14_77902, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_77904, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3014, undefined, t175788, uint32_t(9)); });
{ double y_77909 = 0.0;
for (; (y_77909 < 3.0); (y_77909 = (y_77909 + 1.0))) {
{
(void)({ const Value t175790 = P14_77902; ({ const Value t175791[] = {Value((-24.0)), Value((0.5 + (y_77909 * 0.9))), Value(9.0), Value(0.1), ({ const Value t175792[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_77903, undefined, t175792, uint32_t(1)); }), Value(false)}; invoke(t175790, NM(82), SITE(116265), t175791, uint32_t(6)); }); });
{ double e_77910 = 0.0;
for (; (e_77910 < 10.0); (e_77910 = (e_77910 + 1.0))) {
(void)({ const Value t175794 = P14_77902; ({ const Value t175795[] = {listed({listed({Value(((-23.7) + (e_77910 * 0.9))), Value((0.6 + (y_77909 * 0.9)))}), listed({Value(((-23.9) + (e_77910 * 0.9))), Value((1.0 + (y_77909 * 0.9))), Value(((-23.5) + (e_77910 * 0.9))), Value((1.15 + (y_77909 * 0.9)))}), listed({Value(((-23.2) + (e_77910 * 0.9))), Value((1.15 + (y_77909 * 0.9)))}), listed({Value(((-22.9) + (e_77910 * 0.9))), Value((1.0 + (y_77909 * 0.9))), Value(((-23.1) + (e_77910 * 0.9))), Value((0.6 + (y_77909 * 0.9)))})}), ({ const Value t175796[] = {({ Value t175799 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t175799, ({ const Value t175797[] = {add(Value(({ double t175798 = (e_77910 * 3.0); (t175798 + y_77909); })), s2_77904), Value(4.0)}; call(G.mod2_3019, undefined, t175797, uint32_t(2)); })); })}; call(f3_77903, undefined, t175796, uint32_t(1)); }), Value(false)}; invoke(t175794, NM(481), SITE(116266), t175795, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// onFloor 98139
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value K_78369 = c[0]; Value X_78370 = c[1]; Value z_78371 = c[2]; Value o_78372 = c[3]; 
Value x_78373 = ({ const Value t177161 = K_78369; ({ const Value t177162[] = {X_78370, z_78371}; invoke(t177161, NM(296), SITE(116971), t177162, uint32_t(2)); }); }); double m3_78374 = ({ Value t177163 = get(K_78369, NM(181), SITE(116972)); (num(t177163) / num(add(z_78371, get(K_78369, NM(285), SITE(116973))))); }); Value y_78375 = ({ const Value t177164 = K_78369; ({ const Value t177165[] = {(less(z_78371, Value(52.0), 0) ? ({ const Value t177166 = get(K_78369, NM(119), SITE(116974)); ({ const Value t177167[] = {X_78370}; invoke(t177166, NM(40), SITE(116975), t177167, uint32_t(1)); }); }) : ({ const Value t177168 = get(K_78369, NM(78), SITE(116976)); ({ const Value t177169[] = {X_78370, z_78371}; invoke(t177168, NM(53), SITE(116977), t177169, uint32_t(2)); }); })), z_78371}; invoke(t177164, NM(297), SITE(116978), t177165, uint32_t(2)); }); }); Value f3_78376 = ({ const Value t177170[] = {K_78369}; call(G.near6_2238, undefined, t177170, uint32_t(1)); });
if ((less(x_78373, Value((num(get(get(K_78369, NM(82), SITE(116979)), NM(7), SITE(116980))) - 30.0)), 0) || less(x_78373, add(get(K_78369, NM(300), SITE(116981)), Value(30.0)), 1))) {
return undefined;
}
const Value t177171 = K_78369; needObject(t177171); Value c2_78378 = get(t177171, NM(128), SITE(116982));
(void)({ const Value t177172 = c2_78378; invoke(t177172, NM(31), SITE(116983), nullptr, uint32_t(0)); });
(void)f523(c2_78378, x_78373, y_78375, Value(m3_78374), ({ Obj* t177173 = object(4); copyInto(t177173, o_78372); t177173->put(NM(123), get(K_78369, NM(123), SITE(116984))); t177173->put(NM(291), Value(function(w12947, "tint", 1, {f3_78376}, 2))); t177173->put(NM(48), ({ const Value t177174 = K_78369; ({ const Value t177175[] = {get(K_78369, NM(48), SITE(116985)), Value(0.7)}; invoke(t177174, NM(233), SITE(116986), t177175, uint32_t(2)); }); })); Value{t177173}; }));
(void)({ const Value t177176 = c2_78378; invoke(t177176, NM(38), SITE(116987), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 99377
Value f13084(Value q2_79240, Value K_79228, Value T4_79231) { 
return ({ const Value t179704 = K_79228; ({ const Value t179705[] = {({ const Value t179706 = T4_79231; ({ const Value t179707[] = {q2_79240}; invoke(t179706, NM(633), SITE(118414), t179707, uint32_t(1)); }); })}; invoke(t179704, NM(233), SITE(118415), t179705, uint32_t(1)); }); });
}
// function 100889
Value w13203(const Call& c) { (void)c;   const Value a2_79698 = c.fn->held_()[0]; const Value b_79699 = c.fn->held_()[1]; const Value out10_79700 = c.fn->held_()[2];  Value K_79701 = c[0]; 
for (Walk t180408(get(K_79701, NM(1133), SITE(118919))); t180408.next();) { Value q2_79702 = t180408.now();
if ((less(get(q2_79702, NM(77), SITE(118920)), a2_79698, 3) && less(get(q2_79702, NM(77), SITE(118921)), b_79699, 0))) {
(void)({ const Value t180409 = out10_79700; ({ const Value t180410[] = {q2_79702}; invoke(t180409, NM(2), SITE(118922), t180410, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// mixc5 100907
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79709 = c[0]; Value b_79710 = c[1]; Value t_79711 = c[2]; 
return listed({({ const Value t180417[] = {element(a2_79709, 0.0), element(b_79710, 0.0), t_79711}; call(G.mix3_223, undefined, t180417, uint32_t(3)); }), ({ const Value t180418[] = {element(a2_79709, 1.0), element(b_79710, 1.0), t_79711}; call(G.mix3_223, undefined, t180418, uint32_t(3)); }), ({ const Value t180419[] = {element(a2_79709, 2.0), element(b_79710, 2.0), t_79711}; call(G.mix3_223, undefined, t180419, uint32_t(3)); })});
}
// function 101253
Value w13214(const Call& c) { (void)c;     Value p_79727 = c[0]; Value q2_79728 = c[1]; 
return Value(({ double t180445 = ({ Value t180443 = element(q2_79728, 5.0); (num(t180443) * num(element(q2_79728, 7.0))); }); (t180445 - ({ Value t180444 = element(p_79727, 5.0); (num(t180444) * num(element(p_79727, 7.0))); })); }));
}
// flag 103018
Value w13321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80350 = c[0]; Value d_80351 = c[1]; Value h4_80352 = c[2]; Value c2_80353 = c[3]; Value t181369 = c[4]; if (t181369.undef()) t181369 = c2_80353; Value c22_80354 = t181369; 
(void)({ const Value t181370 = self; ({ const Value t181371[] = {X_80350, d_80351}; invoke(t181370, NM(53), SITE(119526), t181371, uint32_t(2)); }); });
(void)({ const Value t181372 = self; ({ const Value t181373[] = {X_80350, d_80351, Value(0.0), h4_80352, Value(0.07), get(G.C2_3308, NM(1699), SITE(119527))}; invoke(t181372, NM(460), SITE(119528), t181373, uint32_t(6)); }); });
{ double i_80355 = 0.0;
for (; (i_80355 < 3.0); (i_80355 = (i_80355 + 1.0))) {
(void)({ const Value t181375 = self; ({ const Value t181376[] = {listed({listed({add(X_80350, Value((i_80355 * 0.55))), Value(({ double t181377 = (num(h4_80352) - 1.0); (t181377 + (0.06 * double(i32(i_80355) & i32(1.0)))); })), d_80351}), listed({add(X_80350, Value(((i_80355 + 1.0) * 0.55))), Value(({ double t181378 = (num(h4_80352) - 1.0); (t181378 + (0.06 * double(i32((i_80355 + 1.0)) & i32(1.0)))); })), d_80351}), listed({add(X_80350, Value(((i_80355 + 1.0) * 0.55))), Value(({ double t181379 = (num(h4_80352) - 0.05); (t181379 + (0.06 * double(i32((i_80355 + 1.0)) & i32(1.0)))); })), d_80351}), listed({add(X_80350, Value((i_80355 * 0.55))), Value(({ double t181380 = (num(h4_80352) - 0.05); (t181380 + (0.06 * double(i32(i_80355) & i32(1.0)))); })), d_80351})}), ({ const Value t181381[] = {((i_80355 == 1.0) ? c22_80354 : c2_80353), Value((1.0 - (0.06 * i_80355)))}; call(G.dim6_3307, undefined, t181381, uint32_t(2)); })}; invoke(t181375, NM(644), SITE(119529), t181376, uint32_t(2)); }); });
} }
return undefined;
}
// shrine 103219
Value w13344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80536 = c[0]; Value d_80537 = c[1]; Value t181676 = c[2]; if (t181676.undef()) t181676 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_80538 = t181676; 
(void)({ const Value t181677 = self; ({ const Value t181678[] = {X_80536, d_80537}; invoke(t181677, NM(53), SITE(119657), t181678, uint32_t(2)); }); });
double w_80539 = 2.2; Value t_80540 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t181679 = self; ({ const Value t181680[] = {Value(((num(X_80536) - w_80539) - 0.5)), add(add(X_80536, Value(w_80539)), Value(0.5)), Value(((num(d_80537) - w_80539) - 0.5)), add(add(d_80537, Value(w_80539)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t181681[] = {get(G.C2_3308, NM(3103), SITE(119658)), Value(0.92)}; call(G.dim6_3307, undefined, t181681, uint32_t(2)); })}; invoke(t181679, NM(82), SITE(119659), t181680, uint32_t(7)); }); });
(void)({ const Value t181682 = self; ({ const Value t181683[] = {Value((num(X_80536) - w_80539)), add(X_80536, Value(w_80539)), Value((num(d_80537) - w_80539)), add(d_80537, Value(w_80539)), Value(0.5), Value(3.0), c2_80538}; invoke(t181682, NM(82), SITE(119660), t181683, uint32_t(7)); }); });
(void)({ const Value t181684 = self; ({ const Value t181685[] = {Value((num(X_80536) - 0.6)), add(X_80536, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_80537) - w_80539) - 0.02)), t_80540}; invoke(t181684, NM(341), SITE(119661), t181685, uint32_t(6)); }); });
(void)({ const Value t181686 = self; ({ const Value t181687[] = {Value((num(X_80536) - 0.45)), add(X_80536, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_80537) - w_80539) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t181686, NM(341), SITE(119662), t181687, uint32_t(6)); }); });
(void)({ const Value t181688 = self; ({ const Value t181689[] = {Value(((num(X_80536) - w_80539) - 0.02)), Value((num(d_80537) - 0.6)), add(d_80537, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t181690[] = {t_80540, Value(0.85)}; call(G.dim6_3307, undefined, t181690, uint32_t(2)); })}; invoke(t181688, NM(84), SITE(119663), t181689, uint32_t(6)); }); });
(void)({ const Value t181691 = self; ({ const Value t181692[] = {Value(((num(X_80536) - w_80539) - 0.25)), add(add(X_80536, Value(w_80539)), Value(0.25)), Value(((num(d_80537) - w_80539) - 0.25)), add(add(d_80537, Value(w_80539)), Value(0.25)), Value(3.0), Value(3.25), t_80540}; invoke(t181691, NM(82), SITE(119664), t181692, uint32_t(7)); }); });
{ double i_80541 = 0.0;
for (; (i_80541 < 7.0); (i_80541 = (i_80541 + 1.0))) {
{
double u_80542 = (i_80541 / 7.0); double q2_80543 = ((w_80539 * 0.82) * (1.0 - Jpow(u_80542, 1.7))); double y_80544 = (3.25 + (i_80541 * 0.62));
(void)({ const Value t181694 = self; ({ const Value t181695[] = {Value((num(X_80536) - q2_80543)), add(X_80536, Value(q2_80543)), Value((num(d_80537) - q2_80543)), add(d_80537, Value(q2_80543)), Value(y_80544), Value((y_80544 + 0.54)), ({ const Value t181696[] = {c2_80538, Value((truthy(double(i32(i_80541) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim6_3307, undefined, t181696, uint32_t(2)); })}; invoke(t181694, NM(82), SITE(119665), t181695, uint32_t(7)); }); });
(void)({ const Value t181697 = self; ({ const Value t181698[] = {Value(((num(X_80536) - q2_80543) - 0.08)), add(add(X_80536, Value(q2_80543)), Value(0.08)), Value(((num(d_80537) - q2_80543) - 0.08)), add(add(d_80537, Value(q2_80543)), Value(0.08)), Value((y_80544 + 0.54)), Value((y_80544 + 0.62)), ({ const Value t181699[] = {t_80540, Value(0.96)}; call(G.dim6_3307, undefined, t181699, uint32_t(2)); })}; invoke(t181697, NM(82), SITE(119666), t181698, uint32_t(7)); }); });
}
} }
(void)({ const Value t181700 = self; ({ const Value t181701[] = {X_80536, Value(7.9), d_80537, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t181700, NM(709), SITE(119667), t181701, uint32_t(6)); }); });
(void)({ const Value t181702 = self; ({ const Value t181703[] = {X_80536, d_80537, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3308, NM(621), SITE(119668))}; invoke(t181702, NM(460), SITE(119669), t181703, uint32_t(6)); }); });
(void)({ const Value t181704 = self; ({ const Value t181705[] = {listed({listed({X_80536, Value(9.2), d_80537}), listed({add(X_80536, Value(1.1)), Value(9.5), d_80537}), listed({add(X_80536, Value(1.1)), Value(9.5), d_80537}), listed({X_80536, Value(9.95), d_80537})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t181704, NM(644), SITE(119670), t181705, uint32_t(2)); }); });
for (Walk t181706(listed({Value((-1.0)), Value(1.0)})); t181706.next();) { Value e_80545 = t181706.now();
(void)({ const Value t181707 = self; ({ const Value t181708[] = {Value((num(add(X_80536, Value((num(e_80545) * 1.5)))) - 0.16)), add(add(X_80536, Value((num(e_80545) * 1.5))), Value(0.16)), Value(((num(d_80537) - w_80539) - 1.9)), Value(((num(d_80537) - w_80539) - 1.6)), Value(0.0), Value(2.4), ({ const Value t181709[] = {c2_80538, Value(0.95)}; call(G.dim6_3307, undefined, t181709, uint32_t(2)); })}; invoke(t181707, NM(82), SITE(119671), t181708, uint32_t(7)); }); });
}
(void)({ const Value t181710 = self; ({ const Value t181711[] = {Value((num(X_80536) - 1.8)), add(X_80536, Value(1.8)), Value(((num(d_80537) - w_80539) - 1.95)), Value(((num(d_80537) - w_80539) - 1.55)), Value(2.4), Value(2.7), t_80540}; invoke(t181710, NM(82), SITE(119672), t181711, uint32_t(7)); }); });
return undefined;
}
// sheet 105875
Value w13541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81624 = c[0]; 
Value id_81625 = (truthy(get(q2_81624, NM(1585), SITE(121217))) ? add(TX(1894), get(q2_81624, NM(49), SITE(121213))) : ({ double t184441 = Jround(num(({ const Value t184439 = get(q2_81624, NM(95), SITE(121214)); !t184439.none() ? t184439 : get(q2_81624, NM(77), SITE(121215)); }))); add(Value(t184441), (({ Value t184440 = get(q2_81624, NM(95), SITE(121216)); !equal(t184440, ({ 0.0; undefined; })); }) ? TX(522) : TX(5767))); }));
Value A3_81626 = ({ const Value t184442 = get(self, NM(2576), SITE(121218)); ({ const Value t184443[] = {id_81625}; invoke(t184442, NM(176), SITE(121219), t184443, uint32_t(1)); }); });
if (!truthy(A3_81626)) {
(void)({ const Value t184444 = get(self, NM(2576), SITE(121220)); ({ const Value t184445[] = {id_81625, (A3_81626 = (truthy(get(q2_81624, NM(1585), SITE(121221))) ? ({ const Value t184446[] = {self, id_81625, q2_81624}; construct(G.LockSheet_3403, t184446, uint32_t(3)); }) : ({ const Value t184447[] = {self, id_81625, q2_81624}; construct(G.Sheet_3402, t184447, uint32_t(3)); })))}; invoke(t184444, NM(179), SITE(121222), t184445, uint32_t(2)); }); });
}
return A3_81626;
}
// work 106588
Value w13738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82651 = c[0]; Value s2_82652 = c[1]; Value budget_82653 = c[2]; 
Value t0_82654 = ({ const Value t185814 = global(NM(1028), SITE(121998)); invoke(t185814, NM(939), SITE(121999), nullptr, uint32_t(0)); });
double n3_82656 = 0.0;
if ((({ Value t185815 = get(self, NM(102), SITE(122000)); equal(t185815, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t185817 = get(self, NM(102), SITE(122001)); (num(t185817) - num(({ const Value t185816 = get(get(self, NM(121), SITE(122002)), NM(102), SITE(122003)); !t185816.none() ? t185816 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t185819 = ({ const Value t185818 = get(get(self, NM(121), SITE(122004)), NM(102), SITE(122005)); !t185818.none() ? t185818 : Value(13.0); }); set(self, NM(102), t185819, SITE(122006)); t185819; });
for (Walk t185820(({ const Value t185821 = get(self, NM(2576), SITE(122007)); invoke(t185821, NM(1296), SITE(122008), nullptr, uint32_t(0)); })); t185820.next();) { Value A3_82658 = t185820.now();
(void)({ const Value t185822 = A3_82658; invoke(t185822, NM(91), SITE(122009), nullptr, uint32_t(0)); });
}
}
}
Value l_82657 = ({ const Value t185825 = ({ Arr* t185823 = array(1); spread(t185823, ({ const Value t185824 = get(self, NM(2576), SITE(122010)); invoke(t185824, NM(1296), SITE(122011), nullptr, uint32_t(0)); })); Value{t185823}; }); ({ const Value t185826[] = {Value(function(w13740, "", 2, {s2_82652}, 2))}; invoke(t185825, NM(67), SITE(122012), t185826, uint32_t(1)); }); });
for (Walk t185827(l_82657); t185827.next();) { Value A3_82661 = t185827.now();
while ((!truthy(get(A3_82661, NM(1879), SITE(122013))) && f13739(t0_82654, budget_82653))) {
{
(void)({ const Value t185828 = A3_82661; invoke(t185828, NM(397), SITE(122014), nullptr, uint32_t(0)); });
(n3_82656 = (n3_82656 + 1.0));
}
}
}
for (Walk t185829(listed({get(sc_82651, NM(197), SITE(122015)), get(sc_82651, NM(299), SITE(122016))})); t185829.next();) { Value map_82662 = t185829.now();
for (Walk t185830(({ const Value t185831 = map_82662; invoke(t185831, NM(1296), SITE(122017), nullptr, uint32_t(0)); })); t185830.next();) { Value q2_82663 = t185830.now();
for (Walk t185832(get(q2_82663, NM(440), SITE(122018))); t185832.next();) { Value i_82664 = t185832.now();
if ((!truthy(get(i_82664, NM(860), SITE(122019))) && f13739(t0_82654, budget_82653))) {
{
if (truthy(({ const bool t185833 = equal(get(i_82664, NM(56), SITE(122020)), TX(2681)); !t185833 ? Value(t185833) : get(get(i_82664, NM(1385), SITE(122021)), NM(1879), SITE(122022)); }))) {
{
(void)({ const bool t185834 = true; set(i_82664, NM(860), Value(t185834), SITE(122023)); t185834; });
Value v_82665 = ({ const Value t185835 = get(i_82664, NM(1385), SITE(122024)); ({ const Value t185836[] = {sc_82651, q2_82663, i_82664}; invoke(t185835, NM(1733), SITE(122025), t185836, uint32_t(3)); }); });
if (truthy(lengthOf(v_82665, SITE(122026)))) {
{
(void)({ const Value t185837 = made(SHAPE(1981), {get(get(i_82664, NM(1385), SITE(122027)), NM(122), SITE(122028)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w13741, "free", 0, {}, 0))}); set(i_82664, NM(1729), t185837, SITE(122029)); t185837; });
(void)({ const Value t185841 = ({ const Value t185838 = get(self, NM(312), SITE(122030)); ({ const Value t185839[] = {TX(8503), ({ const Value t185840[] = {v_82665}; construct(global(NM(510), SITE(122031)), t185840, uint32_t(1)); })}; invoke(t185838, NM(1733), SITE(122032), t185839, uint32_t(2)); }); }); set(i_82664, NM(235), t185841, SITE(122033)); t185841; });
}
}
(n3_82656 = (n3_82656 + 1.0));
}
} else {
if ((equal(get(i_82664, NM(56), SITE(122034)), TX(2729)) && equal(map_82662, get(sc_82651, NM(197), SITE(122035))))) {
{
(void)({ const Value t185842 = self; ({ const Value t185843[] = {sc_82651, q2_82663, i_82664}; invoke(t185842, NM(1501), SITE(122036), t185843, uint32_t(3)); }); });
(n3_82656 = (n3_82656 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t185844(l_82657); t185844.next();) { Value A3_82666 = t185844.now();
while (truthy(({ const Value t185849 = ({ const Value t185848 = get(A3_82666, NM(1879), SITE(122037)); !truthy(t185848) ? t185848 : ({ Value t185846; t185846 = ({ const Value t185847 = get(A3_82666, NM(1637), SITE(122038)); if (t185847.none()) goto L185845; lengthOf(t185847, SITE(122039)); }); L185845: t185846; }); }); !truthy(t185849) ? t185849 : Value(f13739(t0_82654, budget_82653)); }))) {
{
(void)({ const Value t185850 = A3_82666; invoke(t185850, NM(3145), SITE(122040), nullptr, uint32_t(0)); });
(n3_82656 = (n3_82656 + 1.0));
}
}
}
return Value(n3_82656);
}
// water 110663
Value w13976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83577 = c[0]; Value z_83578 = c[1]; Value h4_83579 = c[2]; Value t187721 = c[3]; if (t187721.undef()) t187721 = Value(false); Value true__83580 = t187721; 
Value w_83581 = get(self, NM(4), SITE(123585)); Value l_83582 = get(self, NM(78), SITE(123586)); const Value t187724 = listOf(({ const Value t187722 = w_83581; ({ const Value t187723[] = {X_83577}; invoke(t187722, NM(400), SITE(123587), t187723, uint32_t(1)); }); })); Value a2_83583 = element(t187724, 0.0); Value b_83584 = element(t187724, 1.0); Value t_83585 = element(t187724, 2.0); Value A3_83586 = element(get(l_83582, NM(372), SITE(123588)), a2_83583); Value B12_83587 = element(get(l_83582, NM(372), SITE(123589)), b_83584); Value rv_83588 = ({ const Value t187725 = get(A3_83586, NM(421), SITE(123590)); truthy(t187725) ? t187725 : get(B12_83587, NM(421), SITE(123591)); });
if (truthy(({ const Value t187726 = rv_83588; !truthy(t187726) ? t187726 : Value(less(h4_83579, get(rv_83588, NM(422), SITE(123592)), 0)); }))) {
return get(rv_83588, NM(422), SITE(123593));
}
if ((less(({ double t187727 = (truthy(get(A3_83586, NM(459), SITE(123594))) ? (1.0 - num(t_83585)) : 0.0); add(Value(t187727), (truthy(get(B12_83587, NM(459), SITE(123595))) ? t_83585 : Value(0.0))); }), Value(0.4), 1) && less(h4_83579, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t187733 = less(z_83578, Value(45.0), 1); !t187733 ? Value(t187733) : ({ Value t187729; t187729 = ({ const Value t187730 = get(l_83582, NM(334), SITE(123596)); const Value t187731 = get(t187730, NM(488), SITE(123597)); if (t187731.none()) goto L187728; ({ const Value t187732[] = {X_83577, z_83578}; call(t187731, t187730, t187732, uint32_t(2)); }); }); L187728: t187729; }); }))) {
return (truthy(true__83580) ? ({ const Value t187734 = get(l_83582, NM(334), SITE(123598)); ({ const Value t187735[] = {X_83577, z_83578}; invoke(t187734, NM(53), SITE(123599), t187735, uint32_t(2)); }); }) : h4_83579);
}
return null;
}
// function 110730
Value w13999(const Call& c) { (void)c;     Value a2_83708 = c[0]; Value b_83709 = c[1]; 
return Value(({ Value t188250 = get(a2_83708, NM(77), SITE(124079)); (num(t188250) - num(get(b_83709, NM(77), SITE(124080)))); }));
}
// function 110940
Value w14036(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X2_83875 = c[0]; 
return ({ const Value t188381 = self; ({ const Value t188382[] = {({ const Value t188383[] = {get(({ const Value t188384 = self; ({ const Value t188385[] = {X2_83875, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188384, NM(1706), SITE(124242), t188385, uint32_t(4)); }); }), NM(128), SITE(124243)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc10_3575, undefined, t188383, uint32_t(3)); }), Value(0.9)}; invoke(t188381, NM(281), SITE(124244), t188382, uint32_t(2)); }); });
}
// P14 111305
Value f14118(Value X_84254, double k_84255, Value C5_84144, Value at14_84136, Value side7_84156, Value q2_84237) { 
Value p_84256 = ({ const Value t189059[] = {X_84254}; call(C5_84144, undefined, t189059, uint32_t(1)); });
return ({ const Value t189060[] = {p_84256, Value((num(side7_84156) * ({ double t189061 = (num(f14116(p_84256, side7_84156)) - 0.05); (t189061 + ((f14115(X_84254, q2_84237) + 0.05) * k_84255)); }))), add(get(p_84256, NM(200), SITE(124793)), Value(0.015))}; call(at14_84136, undefined, t189060, uint32_t(3)); });
}
// function 111334
Value w14124(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0];  Value q3_84322 = c[0]; 
return Value((less(X_84298, Value((num(get(q3_84322, NM(77), SITE(124901))) - 14.0)), 1) && less(X_84298, add(get(q3_84322, NM(75), SITE(124902)), Value(14.0)), 0)));
}
// sg 111401
Value w14142(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_84431 = c.fn->held_()[0]; const Value b_84432 = c.fn->held_()[1]; const Value i_84445 = c.fn->held_()[2]; const Value out10_84422 = c.fn->held_()[3];  Value X_84447 = c[0]; 
if (((less(X_84447, a2_84431, 3) && less(X_84447, b_84432, 0)) && !truthy(({ const Value t189475 = get(self, NM(325), SITE(125178)); !truthy(t189475) ? t189475 : ({ const Value t189473 = get(self, NM(325), SITE(125179)); ({ const Value t189474[] = {X_84447}; invoke(t189473, NM(3193), SITE(125180), t189474, uint32_t(1)); }); }); })))) {
(void)f14138(made(SHAPE(594), {TX(1229), i_84445, X_84447, Value(1.0)}), out10_84422);
}
return undefined;
}
// legs 111830
Value w14185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_84714 = c[0]; Value ax2_84715 = c[1]; Value az_84716 = c[2]; Value ua_84717 = c[3]; Value bx2_84718 = c[4]; Value bz_84719 = c[5]; Value ub_84720 = c[6]; Value y_84721 = c[7]; Value y02_84722 = c[8]; Value down5_84723 = c[9]; Value c2_84724 = c[10]; 
double h4_84725 = ({ Value t190124 = get(c2_84724, NM(225), SITE(126070)); (num(t190124) - num(get(c2_84724, NM(224), SITE(126071)))); }); double v_84726 = Jmin(0.995, (({ Value t190125 = get(c2_84724, NM(225), SITE(126072)); (num(t190125) - num((less(get(c2_84724, NM(224), SITE(126075)), Value(0.04), 1) ? add(get(c2_84724, NM(224), SITE(126073)), Value(0.16)) : Value((Jmax(num(get(c2_84724, NM(224), SITE(126074))), 0.0) + 0.06))))); }) / h4_84725)); double k_84727 = Jmax(num(y02_84722), num(y_84721)); Value g_84728 = add(y_84721, down5_84723);
(void)({ const Value t190126 = V3_84714; ({ const Value t190127[] = {ax2_84715, g_84728, az_84716, ua_84717, Value(v_84726), bx2_84718, g_84728, bz_84719, ub_84720, Value(v_84726), bx2_84718, Value(k_84727), bz_84719, ub_84720, Value((v_84726 - 0.002)), ax2_84715, g_84728, az_84716, ua_84717, Value(v_84726), bx2_84718, Value(k_84727), bz_84719, ub_84720, Value((v_84726 - 0.002)), ax2_84715, Value(k_84727), az_84716, ua_84717, Value((v_84726 - 0.002))}; invoke(t190126, NM(2), SITE(126076), t190127, uint32_t(30)); }); });
return undefined;
}
// foot8 111869
Value f14196(Value X_84813, Value o_84814, double dx_84815, Value dy_84816, Value F6_84782, Value land_84788) { 
double r_84817 = 0.0; Value h4_84818 = F6_84782;
{ double e_84819 = 0.0;
for (; (e_84819 < 3.0); (e_84819 = (e_84819 + 1.0))) {
{
(void)(h4_84818 = Value(({ double t190256 = (num(F6_84782) - 0.05); Jmin(t190256, num(({ const Value t190255[] = {add(X_84813, Value((dx_84815 * r_84817))), add(o_84814, Value((num(dy_84816) * r_84817)))}; call(land_84788, undefined, t190255, uint32_t(2)); }))); })));
(void)(r_84817 = f14190(Jmax(0.0, (num(F6_84782) - num(h4_84818)))));
}
} }
return listed({add(X_84813, Value((dx_84815 * r_84817))), add(o_84814, Value((num(dy_84816) * r_84817))), Value((num(h4_84818) - 0.15))});
}
// rise 111892
Value w14198(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_84837 = c.fn->held_()[0]; const Value out10_84829 = c.fn->held_()[1]; const double lat2_84836 = num(c.fn->held_()[2]); const Value sg_84835 = c.fn->held_()[3]; const Value i_84828 = c.fn->held_()[4];  Value X_84848 = c[0]; 
(void)(X_84848 = Value(Jround(num(X_84848))));
Value v_84849 = ({ const Value t190303 = hs_84837; ({ const Value t190304[] = {X_84848}; invoke(t190303, NM(176), SITE(126237), t190304, uint32_t(1)); }); });
if (({ Value t190305 = v_84849; equal(t190305, ({ 0.0; undefined; })); })) {
{
Value p_84850 = ({ const Value t190306 = self; ({ const Value t190307[] = {X_84848, out10_84829}; invoke(t190306, NM(173), SITE(126238), t190307, uint32_t(2)); }); }); double o_84851 = std::fabs(lat2_84836);
(void)(v_84849 = Value(({ Value t190319 = ({ const Value t190308 = self; ({ const Value t190309[] = {({ Obj* t190310 = object(2); copyInto(t190310, p_84850); t190310->put(NM(77), X_84848); Value{t190310}; }), sg_84835, Value(o_84851), ({ const Value t190311 = self; ({ const Value t190312[] = {p_84850, Value(lat2_84836)}; invoke(t190311, NM(3098), SITE(126239), t190312, uint32_t(2)); }); })}; invoke(t190308, NM(760), SITE(126240), t190309, uint32_t(4)); }); }); (num(t190319) - num(({ const Value t190313 = get(self, NM(3095), SITE(126241)); ({ const Value t190314[] = {({ Value t190318 = get(i_84828, NM(1777), SITE(126242)); add(t190318, Value(({ double t190317 = ({ double t190316 = ({ Value t190315 = X_84848; (num(t190315) - num(get(i_84828, NM(83), SITE(126243)))); }); (t190316 - (num(get(i_84828, NM(770), SITE(126244))) / 2.0)); }); (t190317 * (-num(sg_84835))); }))); }), get(i_84828, NM(108), SITE(126245))}; invoke(t190313, NM(53), SITE(126246), t190314, uint32_t(2)); }); }))); })));
(void)({ const Value t190320 = hs_84837; ({ const Value t190321[] = {X_84848, v_84849}; invoke(t190320, NM(179), SITE(126247), t190321, uint32_t(2)); }); });
}
}
return v_84849;
}
// u 111901
double f14200(Value m3_84852, Value c2_84832) { 
return ({ double t190323 = (num(m3_84852) - num(get(c2_84832, NM(222), SITE(126248)))); (t190323 / ({ Value t190322 = get(c2_84832, NM(223), SITE(126249)); (num(t190322) - num(get(c2_84832, NM(222), SITE(126250)))); })); });
}
Value w14200(const Call& c) { (void)c; const Value c2_84832 = c.fn->held_()[0]; return Value(f14200(c[0], c2_84832)); }
// function 111923
Value w14203(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_84846 = c.fn->held_()[0]; const Value i_84828 = c.fn->held_()[1]; const Value sg_84835 = c.fn->held_()[2]; const double lat2_84836 = num(c.fn->held_()[3]);  Value m3_84874 = c[0]; Value b_84875 = c[1]; 
Value q2_84876 = ({ const Value t190336[] = {({ const Value t190337[] = {Value(({ Value t190339 = ({ Value t190338 = get(i_84828, NM(83), SITE(126263)); add(t190338, Value((num(get(i_84828, NM(770), SITE(126264))) / 2.0))); }); (num(t190339) - (num(sg_84835) * num(m3_84874))); })), get(i_84828, NM(83), SITE(126265)), ({ Value t190340 = get(i_84828, NM(83), SITE(126266)); add(t190340, get(i_84828, NM(770), SITE(126267))); })}; call(G.clamp4_222, undefined, t190337, uint32_t(3)); }), Value((lat2_84836 + (num(sg_84835) * num(b_84875))))}; call(at14_84846, undefined, t190336, uint32_t(2)); });
return listed({element(q2_84876, 0.0), element(q2_84876, 2.0), element(q2_84876, 1.0)});
}
// function 113869
Value w14305(const Call& c) { (void)c;   const double g_85407 = num(c.fn->held_()[0]);  Value t_85408 = c[0]; 
return Value((num(t_85408) / g_85407));
}
// back 115228
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85742 = c[0]; 
(void)({ const Value t192952 = P14_85742; ({ const Value t192953[] = {({ const Value t192954[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3628, undefined, t192954, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.4)}; invoke(t192952, NM(183), SITE(127872), t192953, uint32_t(4)); }); });
(void)({ const Value t192955[] = {P14_85742, Value((-30.0)), Value(176.0), Value(40.0), TX(2532)}; call(G.spare_3674, undefined, t192955, uint32_t(5)); });
(void)({ const Value t192956[] = {P14_85742, ({ const Value t192957[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3628, undefined, t192957, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_3671, undefined, t192956, uint32_t(5)); });
(void)({ const Value t192958 = P14_85742; ({ const Value t192959[] = {({ const Value t192960[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3628, undefined, t192960, uint32_t(4)); }), TX(2562), Value(0.55)}; invoke(t192958, NM(181), SITE(127873), t192959, uint32_t(3)); }); });
(void)({ const Value t192961[] = {P14_85742, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3672, undefined, t192961, uint32_t(6)); });
(void)({ const Value t192962 = P14_85742; ({ const Value t192963[] = {({ const Value t192964[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3628, undefined, t192964, uint32_t(5)); }), TX(2510)}; invoke(t192962, NM(181), SITE(127874), t192963, uint32_t(2)); }); });
(void)({ const Value t192965 = P14_85742; ({ const Value t192966[] = {({ const Value t192967[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3628, undefined, t192967, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192965, NM(236), SITE(127875), t192966, uint32_t(4)); }); });
(void)({ const Value t192968[] = {P14_85742, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8917), Value(false), Value(1.2), TX(2510)}; call(G.lam_6673, undefined, t192968, uint32_t(6)); });
(void)({ const Value t192969 = P14_85742; ({ const Value t192970[] = {({ const Value t192971[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3628, undefined, t192971, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192969, NM(96), SITE(127876), t192970, uint32_t(2)); }); });
(void)({ const Value t192972[] = {P14_85742, Value(73.0), TX(1830)}; call(G.plate4_6677, undefined, t192972, uint32_t(3)); });
(void)({ const Value t192973 = P14_85742; ({ const Value t192974[] = {({ const Value t192975[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3628, undefined, t192975, uint32_t(5)); }), TX(45)}; invoke(t192973, NM(96), SITE(127877), t192974, uint32_t(2)); }); });
(void)({ const Value t192976[] = {P14_85742, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3643, undefined, t192976, uint32_t(4)); });
return undefined;
}
// function 117154
Value w14568(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86081 = c.fn->held_()[0];   
(void)({ const Value t194923 = P14_86081; ({ const Value t194924[] = {({ const Value t194925[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3627, undefined, t194925, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t194923, NM(96), SITE(128443), t194924, uint32_t(3)); }); });
return undefined;
}
// back 117230
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86101 = c[0]; 
(void)({ const Value t195001[] = {P14_86101, TX(9029)}; call(G.line5_3651, undefined, t195001, uint32_t(2)); });
(void)({ const Value t195002 = P14_86101; ({ const Value t195003[] = {({ const Value t195004[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3630, undefined, t195004, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t195002, NM(181), SITE(128467), t195003, uint32_t(3)); }); });
(void)({ const Value t195005[] = {P14_86101, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8842), Value(true), Value(2.4)}; call(G.lam_6673, undefined, t195005, uint32_t(5)); });
(void)({ const Value t195006 = P14_86101; ({ const Value t195007[] = {TX(1421), ({ const Value t195008[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3628, undefined, t195008, uint32_t(5)); })}; invoke(t195006, NM(257), SITE(128468), t195007, uint32_t(2)); }); });
(void)({ const Value t195009 = P14_86101; ({ const Value t195010[] = {({ const Value t195011[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3628, undefined, t195011, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t195009, NM(181), SITE(128469), t195010, uint32_t(3)); }); });
return undefined;
}
// first 117261
Value w14576(const Call& c) { (void)c;     Value P14_86104 = c[0]; 
(void)f4611(P14_86104);
return undefined;
}
// nose 118758
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86392 = c[0]; 
(void)({ const Value t196880[] = {P14_86392, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3750, undefined, t196880, uint32_t(5)); });
(void)({ const Value t196881[] = {P14_86392, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3747, undefined, t196881, uint32_t(5)); });
return undefined;
}
// bonnet 123439
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87521 = c[0]; 
Value f3_87522 = ({ const Value t206248[] = {TX(10935)}; call(G.half2_3782, undefined, t206248, uint32_t(1)); });
(void)({ const Value t206249 = P14_87521; ({ const Value t206250[] = {f3_87522, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206249, NM(181), SITE(132247), t206250, uint32_t(2)); }); });
(void)({ const Value t206251 = P14_87521; ({ const Value t206252[] = {f3_87522, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206251, NM(236), SITE(132248), t206252, uint32_t(4)); }); });
(void)({ const Value t206253 = P14_87521; ({ const Value t206254[] = {({ const Value t206255[] = {TX(10936)}; call(G.arch2_3783, undefined, t206255, uint32_t(1)); }), Value(1.0), TX(1446), Value(1.0)}; invoke(t206253, NM(183), SITE(132249), t206254, uint32_t(4)); }); });
(void)({ const Value t206256 = P14_87521; ({ const Value t206257[] = {({ const Value t206258[] = {TX(10937)}; call(G.arch2_3783, undefined, t206258, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t206256, NM(183), SITE(132250), t206257, uint32_t(4)); }); });
return undefined;
}
// rear 125930
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88176 = c[0]; 
(void)({ const Value t210486 = P14_88176; ({ const Value t210487[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t210486, NM(539), SITE(133911), t210487, uint32_t(3)); }); });
(void)({ const Value t210488 = P14_88176; ({ const Value t210489[] = {TX(11807), TX(1424)}; invoke(t210488, NM(181), SITE(133912), t210489, uint32_t(2)); }); });
(void)({ const Value t210490 = P14_88176; ({ const Value t210491[] = {TX(11808), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210490, NM(183), SITE(133913), t210491, uint32_t(4)); }); });
(void)({ const Value t210492 = P14_88176; ({ const Value t210493[] = {TX(11809), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t210492, NM(183), SITE(133914), t210493, uint32_t(4)); }); });
(void)({ const Value t210494[] = {P14_88176, ({ const Value t210495[] = {G.S29_3888}; call(G.hull5_3865, undefined, t210495, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2081), {Value(0.3), Value(0.45)})}; call(G.shell3_3869, undefined, t210494, uint32_t(5)); });
Value W8_88177 = ({ const Value t210496[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3865, undefined, t210496, uint32_t(1)); });
(void)({ const Value t210497 = P14_88176; ({ const Value t210498[] = {W8_88177, TX(1424)}; invoke(t210497, NM(181), SITE(133915), t210498, uint32_t(2)); }); });
(void)({ const Value t210499 = P14_88176; ({ const Value t210500[] = {W8_88177, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t210499, NM(236), SITE(133916), t210500, uint32_t(4)); }); });
for (Walk t210501(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t210501.next();) { const Value t210502 = listOf(t210501.now()); Value y_88179 = element(t210502, 0.0); Value a2_88180 = element(t210502, 1.0); Value b_88181 = element(t210502, 2.0);
{
Value d_88182 = glue({TX(1643), Value((-num(a2_88180))), TX(1), y_88179, TX(2502), a2_88180, TX(1), y_88179, TX(2502), b_88181, TX(1), add(y_88179, Value(2.9)), TX(2502), Value((-num(b_88181))), TX(1), add(y_88179, Value(2.9)), TX(2503)});
(void)({ const Value t210503 = P14_88176; ({ const Value t210504[] = {d_88182, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t210503, NM(181), SITE(133917), t210504, uint32_t(2)); }); });
(void)({ const Value t210505 = P14_88176; ({ const Value t210506[] = {d_88182, y_88179, add(y_88179, Value(2.9)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t210505, NM(236), SITE(133918), t210506, uint32_t(4)); }); });
}
}
(void)({ const Value t210507 = P14_88176; ({ const Value t210508[] = {TX(11810), Value(0.5), TX(1424), Value(0.7)}; invoke(t210507, NM(1805), SITE(133919), t210508, uint32_t(4)); }); });
(void)({ const Value t210509 = P14_88176; ({ const Value t210510[] = {W8_88177, Value(0.5), TX(2505), Value(0.7)}; invoke(t210509, NM(183), SITE(133920), t210510, uint32_t(4)); }); });
(void)({ const Value t210511 = P14_88176; ({ const Value t210512[] = {TX(11811), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210511, NM(1806), SITE(133921), t210512, uint32_t(4)); }); });
(void)({ const Value t210513 = P14_88176; ({ const Value t210514[] = {({ const Value t210515[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3865, undefined, t210515, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t210513, NM(236), SITE(133922), t210514, uint32_t(4)); }); });
(void)({ const Value t210516 = P14_88176; ({ const Value t210517[] = {TX(11812), TX(1416), Value(0.8)}; invoke(t210516, NM(181), SITE(133923), t210517, uint32_t(3)); }); });
(void)({ const Value t210518 = P14_88176; ({ const Value t210519[] = {TX(11812), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210518, NM(236), SITE(133924), t210519, uint32_t(4)); }); });
(void)({ const Value t210520 = P14_88176; ({ const Value t210521[] = {TX(11813), Value(0.4), TX(2505), Value(0.6)}; invoke(t210520, NM(183), SITE(133925), t210521, uint32_t(4)); }); });
(void)({ const Value t210522 = P14_88176; ({ const Value t210523[] = {({ const Value t210524[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3865, undefined, t210524, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.25)})})}; invoke(t210522, NM(236), SITE(133926), t210523, uint32_t(4)); }); });
(void)({ const Value t210525 = P14_88176; ({ const Value t210526[] = {TX(11814), Value(0.4), TX(2505), Value(0.5)}; invoke(t210525, NM(1805), SITE(133927), t210526, uint32_t(4)); }); });
(void)({ const Value t210527 = P14_88176; ({ const Value t210528[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t210527, NM(573), SITE(133928), t210528, uint32_t(4)); }); });
(void)({ const Value t210529 = P14_88176; ({ const Value t210530[] = {({ const Value t210531[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3867, undefined, t210531, uint32_t(5)); }), TX(1424)}; invoke(t210529, NM(181), SITE(133929), t210530, uint32_t(2)); }); });
(void)({ const Value t210532 = P14_88176; ({ const Value t210533[] = {({ const Value t210534[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3867, undefined, t210534, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(2532), Value(0.6)})})}; invoke(t210532, NM(236), SITE(133930), t210533, uint32_t(4)); }); });
Value lip_88178 = TX(11815);
(void)({ const Value t210535 = P14_88176; ({ const Value t210536[] = {lip_88178, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210535, NM(181), SITE(133931), t210536, uint32_t(2)); }); });
(void)({ const Value t210537 = P14_88176; ({ const Value t210538[] = {lip_88178, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t210537, NM(236), SITE(133932), t210538, uint32_t(4)); }); });
(void)({ const Value t210539 = P14_88176; ({ const Value t210540[] = {lip_88178, Value(0.4), TX(1424), Value(0.8)}; invoke(t210539, NM(183), SITE(133933), t210540, uint32_t(4)); }); });
(void)({ const Value t210541 = P14_88176; ({ const Value t210542[] = {({ const Value t210543[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3868, undefined, t210543, uint32_t(3)); }), TX(1424)}; invoke(t210541, NM(96), SITE(133934), t210542, uint32_t(2)); }); });
(void)({ const Value t210544 = P14_88176; ({ const Value t210545[] = {({ const Value t210546[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3868, undefined, t210546, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t210544, NM(1806), SITE(133935), t210545, uint32_t(4)); }); });
(void)({ const Value t210547 = P14_88176; ({ const Value t210548[] = {({ const Value t210549[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3868, undefined, t210549, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t210547, NM(1805), SITE(133936), t210548, uint32_t(4)); }); });
(void)({ const Value t210550 = P14_88176; ({ const Value t210551[] = {({ const Value t210552[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3868, undefined, t210552, uint32_t(3)); }), TX(1424)}; invoke(t210550, NM(96), SITE(133937), t210551, uint32_t(2)); }); });
(void)({ const Value t210553 = P14_88176; ({ const Value t210554[] = {TX(1857), TX(11816)}; invoke(t210553, NM(257), SITE(133938), t210554, uint32_t(2)); }); });
(void)({ const Value t210555 = P14_88176; ({ const Value t210556[] = {TX(46), TX(11817)}; invoke(t210555, NM(257), SITE(133939), t210556, uint32_t(2)); }); });
if (!truthy(({ const Value t210557[] = {P14_88176, TX(160)}; call(G.on2_3871, undefined, t210557, uint32_t(2)); }))) {
{
(void)({ const Value t210558 = P14_88176; ({ const Value t210559[] = {({ const Value t210560[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3867, undefined, t210560, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t210558, NM(96), SITE(133940), t210559, uint32_t(2)); }); });
(void)({ const Value t210561 = P14_88176; ({ const Value t210562[] = {({ const Value t210563[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3867, undefined, t210563, uint32_t(5)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t210561, NM(1805), SITE(133941), t210562, uint32_t(4)); }); });
}
}
(void)({ const Value t210564 = P14_88176; ({ const Value t210565[] = {TX(11818), TX(1575), Value(0.4)}; invoke(t210564, NM(96), SITE(133942), t210565, uint32_t(3)); }); });
(void)({ const Value t210566 = P14_88176; ({ const Value t210567[] = {({ const Value t210568[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3867, undefined, t210568, uint32_t(5)); }), TX(1424)}; invoke(t210566, NM(96), SITE(133943), t210567, uint32_t(2)); }); });
(void)({ const Value t210569 = P14_88176; ({ const Value t210570[] = {TX(2524), ({ const Value t210571[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3867, undefined, t210571, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t210569, NM(257), SITE(133944), t210570, uint32_t(3)); }); });
{ double i_88183 = 0.0;
for (; (i_88183 < 6.0); (i_88183 = (i_88183 + 1.0))) {
(void)({ const Value t210573 = P14_88176; ({ const Value t210574[] = {glue({TX(1643), Value((39.6 + (i_88183 * 1.8))), TX(11819), Value((39.6 + (i_88183 * 1.8))), TX(11820)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210573, NM(1805), SITE(133945), t210574, uint32_t(4)); }); });
} }
for (Walk t210575(listed({Value(64.0), Value(65.6), Value(67.2)})); t210575.next();) { Value y_88184 = t210575.now();
(void)({ const Value t210576 = P14_88176; ({ const Value t210577[] = {glue({TX(11821), y_88184, TX(11822), y_88184}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210576, NM(1805), SITE(133946), t210577, uint32_t(4)); }); });
}
(void)({ const Value t210578 = P14_88176; ({ const Value t210579[] = {TX(11823), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t210578, NM(181), SITE(133947), t210579, uint32_t(2)); }); });
(void)({ const Value t210580 = P14_88176; ({ const Value t210581[] = {TX(11823), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210580, NM(236), SITE(133948), t210581, uint32_t(4)); }); });
(void)({ const Value t210582 = P14_88176; ({ const Value t210583[] = {TX(11824), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t210582, NM(181), SITE(133949), t210583, uint32_t(2)); }); });
(void)({ const Value t210584 = P14_88176; ({ const Value t210585[] = {TX(11824), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210584, NM(236), SITE(133950), t210585, uint32_t(4)); }); });
(void)({ const Value t210586 = P14_88176; ({ const Value t210587[] = {TX(11825), Value(0.5), TX(1424), Value(0.8)}; invoke(t210586, NM(183), SITE(133951), t210587, uint32_t(4)); }); });
(void)({ const Value t210588 = P14_88176; ({ const Value t210589[] = {TX(11826), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t210588, NM(1805), SITE(133952), t210589, uint32_t(4)); }); });
(void)({ const Value t210590 = P14_88176; ({ const Value t210591[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t210590, NM(743), SITE(133953), t210591, uint32_t(3)); }); });
return undefined;
}
// rear 127372
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88577 = c[0]; 
Value D9_88578 = ({ const Value t212880[] = {G.B38_3912}; call(G.sym_3833, undefined, t212880, uint32_t(1)); });
(void)({ const Value t212881 = P14_88577; ({ const Value t212882[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212881, NM(539), SITE(134854), t212882, uint32_t(3)); }); });
(void)({ const Value t212883[] = {P14_88577, Value(106.0), Value(14.0), Value(40.0)}; call(G.under7_3839, undefined, t212883, uint32_t(4)); });
for (Walk t212884(listed({Value((-11.0)), Value(11.0)})); t212884.next();) { Value x_88585 = t212884.now();
{
(void)({ const Value t212885 = P14_88577; ({ const Value t212886[] = {({ const Value t212887[] = {x_88585, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_3836, undefined, t212887, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t212885, NM(236), SITE(134855), t212886, uint32_t(4)); }); });
}
}
(void)({ const Value t212888 = P14_88577; ({ const Value t212889[] = {D9_88578}; invoke(t212888, NM(181), SITE(134856), t212889, uint32_t(1)); }); });
(void)({ const Value t212890[] = {P14_88577, D9_88578, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3837, undefined, t212890, uint32_t(5)); });
(void)({ const Value t212891[] = {P14_88577, D9_88578, Value(62.0), Value(74.0), Value(84.0), TX(1355), Value(0.34)}; call(G.band4_3838, undefined, t212891, uint32_t(7)); });
(void)({ const Value t212892 = P14_88577; ({ const Value t212893[] = {TX(12291), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212892, NM(1806), SITE(134857), t212893, uint32_t(4)); }); });
(void)({ const Value t212894 = P14_88577; ({ const Value t212895[] = {TX(12292), Value(0.5), TX(1416), Value(0.5)}; invoke(t212894, NM(1805), SITE(134858), t212895, uint32_t(4)); }); });
(void)({ const Value t212896 = P14_88577; ({ const Value t212897[] = {TX(12293), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t212896, NM(96), SITE(134859), t212897, uint32_t(2)); }); });
(void)({ const Value t212898 = P14_88577; ({ const Value t212899[] = {TX(12294), Value(0.7), TX(1423), Value(0.95)}; invoke(t212898, NM(1805), SITE(134860), t212899, uint32_t(4)); }); });
Value K_88579 = TX(12295);
(void)({ const Value t212900 = P14_88577; ({ const Value t212901[] = {({ const Value t212902[] = {K_88579}; call(G.sym_3833, undefined, t212902, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212900, NM(236), SITE(134861), t212901, uint32_t(4)); }); });
(void)({ const Value t212903 = P14_88577; ({ const Value t212904[] = {({ const Value t212905[] = {K_88579}; call(G.sym_3833, undefined, t212905, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t212903, NM(183), SITE(134862), t212904, uint32_t(4)); }); });
Value W8_88580 = ({ const Value t212906[] = {TX(12296)}; call(G.sym_3833, undefined, t212906, uint32_t(1)); }); Value V3_88581 = ({ const Value t212907[] = {TX(12297)}; call(G.sym_3833, undefined, t212907, uint32_t(1)); });
(void)({ const Value t212908[] = {P14_88577, W8_88580, V3_88581, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3840, undefined, t212908, uint32_t(6)); });
(void)({ const Value t212909 = P14_88577; ({ const Value t212910[] = {W8_88580, Value(0.9), TX(1423), Value(0.95)}; invoke(t212909, NM(183), SITE(134863), t212910, uint32_t(4)); }); });
(void)({ const Value t212911 = P14_88577; ({ const Value t212912[] = {W8_88580, Value(0.25), TX(2505), Value(0.5)}; invoke(t212911, NM(183), SITE(134864), t212912, uint32_t(4)); }); });
for (Walk t212913(listed({Value((-10.0)), Value(10.0)})); t212913.next();) { Value x_88586 = t212913.now();
(void)({ const Value t212914 = P14_88577; ({ const Value t212915[] = {({ const Value t212916[] = {x_88586, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_3836, undefined, t212916, uint32_t(5)); }), TX(1423), Value((less(x_88586, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t212914, NM(181), SITE(134865), t212915, uint32_t(3)); }); });
}
Value R3_88582 = TX(12298);
(void)({ const Value t212917 = P14_88577; ({ const Value t212918[] = {R3_88582, TX(1424)}; invoke(t212917, NM(181), SITE(134866), t212918, uint32_t(2)); }); });
(void)({ const Value t212919 = P14_88577; ({ const Value t212920[] = {R3_88582, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1446), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t212919, NM(236), SITE(134867), t212920, uint32_t(4)); }); });
(void)({ const Value t212921 = P14_88577; ({ const Value t212922[] = {R3_88582, Value(0.4), TX(2505), Value(0.7)}; invoke(t212921, NM(183), SITE(134868), t212922, uint32_t(4)); }); });
(void)({ const Value t212923 = P14_88577; ({ const Value t212924[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t212923, NM(573), SITE(134869), t212924, uint32_t(4)); }); });
(void)({ const Value t212925 = P14_88577; ({ const Value t212926[] = {({ const Value t212927[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_3836, undefined, t212927, uint32_t(5)); }), TX(1423)}; invoke(t212925, NM(181), SITE(134870), t212926, uint32_t(2)); }); });
(void)({ const Value t212928 = P14_88577; ({ const Value t212929[] = {TX(2524), ({ const Value t212930[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_3836, undefined, t212930, uint32_t(5)); })}; invoke(t212928, NM(257), SITE(134871), t212929, uint32_t(2)); }); });
Value L3_88583 = TX(12299);
(void)({ const Value t212931 = P14_88577; ({ const Value t212932[] = {L3_88583, TX(1423)}; invoke(t212931, NM(96), SITE(134872), t212932, uint32_t(2)); }); });
(void)({ const Value t212933 = P14_88577; ({ const Value t212934[] = {L3_88583, Value(0.4), TX(2505), Value(0.75)}; invoke(t212933, NM(1805), SITE(134873), t212934, uint32_t(4)); }); });
(void)({ const Value t212935 = P14_88577; ({ const Value t212936[] = {TX(46), TX(12300), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t212935, NM(257), SITE(134874), t212936, uint32_t(3)); }); });
(void)({ const Value t212937 = P14_88577; ({ const Value t212938[] = {TX(1857), TX(12301), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t212937, NM(257), SITE(134875), t212938, uint32_t(3)); }); });
(void)({ const Value t212939 = P14_88577; ({ const Value t212940[] = {({ const Value t212941[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3835, undefined, t212941, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t212939, NM(96), SITE(134876), t212940, uint32_t(2)); }); });
(void)({ const Value t212942 = P14_88577; ({ const Value t212943[] = {({ const Value t212944[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3835, undefined, t212944, uint32_t(3)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t212942, NM(1805), SITE(134877), t212943, uint32_t(4)); }); });
(void)({ const Value t212945 = P14_88577; ({ const Value t212946[] = {({ const Value t212947[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3835, undefined, t212947, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t212945, NM(96), SITE(134878), t212946, uint32_t(3)); }); });
{ double x_88587 = 44.0;
for (; (x_88587 < 63.0); (void)(x_88587 = (x_88587 + 1.5))) {
(void)({ const Value t212949 = P14_88577; ({ const Value t212950[] = {glue({TX(1643), Value(x_88587), TX(12302), Value(x_88587), TX(12064)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t212949, NM(1805), SITE(134879), t212950, uint32_t(4)); }); });
} }
Value U2_88584 = TX(12303);
(void)({ const Value t212951 = P14_88577; ({ const Value t212952[] = {U2_88584, TX(1423)}; invoke(t212951, NM(96), SITE(134880), t212952, uint32_t(2)); }); });
(void)({ const Value t212953 = P14_88577; ({ const Value t212954[] = {U2_88584, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.3), TX(2532), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t212953, NM(1806), SITE(134881), t212954, uint32_t(4)); }); });
(void)({ const Value t212955 = P14_88577; ({ const Value t212956[] = {U2_88584, Value(0.4), TX(2505), Value(0.7)}; invoke(t212955, NM(1805), SITE(134882), t212956, uint32_t(4)); }); });
(void)({ const Value t212957[] = {P14_88577, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3914, undefined, t212957, uint32_t(4)); });
(void)({ const Value t212958 = P14_88577; ({ const Value t212959[] = {TX(12304), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212958, NM(1806), SITE(134883), t212959, uint32_t(4)); }); });
for (Walk t212960(listed({Value((-11.0)), Value(11.0)})); t212960.next();) { Value x_88588 = t212960.now();
(void)({ const Value t212961 = P14_88577; ({ const Value t212962[] = {x_88588, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t212961, NM(743), SITE(134884), t212962, uint32_t(5)); }); });
}
return undefined;
}
// dash 127492
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88608 = c[0]; 
Value T4_88609 = TX(12339);
(void)({ const Value t213090 = P14_88608; ({ const Value t213091[] = {T4_88609, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t213090, NM(181), SITE(134938), t213091, uint32_t(2)); }); });
(void)({ const Value t213092 = P14_88608; ({ const Value t213093[] = {TX(12340), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t213092, NM(236), SITE(134939), t213093, uint32_t(4)); }); });
(void)({ const Value t213094 = P14_88608; ({ const Value t213095[] = {TX(12341), Value(0.35), TX(1424), Value(0.8)}; invoke(t213094, NM(183), SITE(134940), t213095, uint32_t(4)); }); });
(void)({ const Value t213096 = P14_88608; ({ const Value t213097[] = {TX(12342), TX(2549)}; invoke(t213096, NM(181), SITE(134941), t213097, uint32_t(2)); }); });
for (Walk t213098(listed({Value((-1.0)), Value(1.0)})); t213098.next();) { Value s2_88612 = t213098.now();
(void)({ const Value t213099 = P14_88608; ({ const Value t213100[] = {glue({TX(1643), Value((num(s2_88612) * 2.2)), TX(12343), Value((num(s2_88612) * 5.4)), TX(12344), Value((num(s2_88612) * 2.2)), TX(12345)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t213099, NM(181), SITE(134942), t213100, uint32_t(2)); }); });
}
for (Walk t213101(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t213101.next();) { const Value t213102 = listOf(t213101.now()); Value x_88613 = element(t213102, 0.0); Value y_88614 = element(t213102, 1.0); Value c2_88615 = element(t213102, 2.0);
{
(void)({ const Value t213103 = P14_88608; ({ const Value t213104[] = {({ const Value t213105[] = {x_88613, y_88614, Value(1.9)}; call(G.ell_3835, undefined, t213105, uint32_t(3)); }), TX(1424)}; invoke(t213103, NM(181), SITE(134943), t213104, uint32_t(2)); }); });
(void)({ const Value t213106 = P14_88608; ({ const Value t213107[] = {({ const Value t213108[] = {x_88613, y_88614, Value(1.6)}; call(G.ell_3835, undefined, t213108, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t213106, NM(183), SITE(134944), t213107, uint32_t(4)); }); });
(void)({ const Value t213109 = P14_88608; ({ const Value t213110[] = {({ const Value t213111[] = {x_88613, y_88614, Value(1.0)}; call(G.ell_3835, undefined, t213111, uint32_t(3)); }), c2_88615}; invoke(t213109, NM(181), SITE(134945), t213110, uint32_t(2)); }); });
}
}
Value A3_88610 = TX(12346);
(void)({ const Value t213112 = P14_88608; ({ const Value t213113[] = {A3_88610, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t213112, NM(236), SITE(134946), t213113, uint32_t(4)); }); });
{
Value c2_88616 = get(P14_88608, NM(128), SITE(134947));
(void)({ const Value t213114 = c2_88616; invoke(t213114, NM(31), SITE(134948), nullptr, uint32_t(0)); });
(void)({ const Value t213115 = c2_88616; ({ const Value t213116[] = {({ const Value t213117[] = {A3_88610}; construct(global(NM(369), SITE(134949)), t213117, uint32_t(1)); })}; invoke(t213115, NM(290), SITE(134950), t213116, uint32_t(1)); }); });
{ double y_88617 = (-36.6); double i_88618 = 0.0;
for (; (y_88617 < (-21.0)); (void)(y_88617 = (y_88617 + 0.8)), (i_88618 = (i_88618 + 1.0))) {
(void)({ const Value t213119 = P14_88608; ({ const Value t213120[] = {glue({TX(12347), Value(y_88617), TX(12348), Value(y_88617)}), Value(0.22), (truthy(Jmod(i_88618, 2.0)) ? TX(1575) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t213119, NM(183), SITE(134951), t213120, uint32_t(4)); }); });
} }
{ double x_88619 = 18.6;
for (; (x_88619 < 53.0); (void)(x_88619 = (x_88619 + 0.8))) {
(void)({ const Value t213122 = P14_88608; ({ const Value t213123[] = {glue({TX(1643), Value(x_88619), TX(12349), Value(x_88619), TX(12350)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t213122, NM(183), SITE(134952), t213123, uint32_t(4)); }); });
} }
(void)({ const Value t213124 = c2_88616; invoke(t213124, NM(38), SITE(134953), nullptr, uint32_t(0)); });
}
(void)({ const Value t213125 = P14_88608; ({ const Value t213126[] = {A3_88610, Value(0.4), TX(1424), Value(0.8)}; invoke(t213125, NM(183), SITE(134954), t213126, uint32_t(4)); }); });
(void)({ const Value t213127 = P14_88608; ({ const Value t213128[] = {({ const Value t213129[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3835, undefined, t213129, uint32_t(3)); }), TX(1424)}; invoke(t213127, NM(181), SITE(134955), t213128, uint32_t(2)); }); });
(void)({ const Value t213130 = P14_88608; ({ const Value t213131[] = {({ const Value t213132[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3835, undefined, t213132, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t213130, NM(183), SITE(134956), t213131, uint32_t(4)); }); });
(void)({ const Value t213133 = P14_88608; ({ const Value t213134[] = {({ const Value t213135[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3835, undefined, t213135, uint32_t(3)); }), TX(2549)}; invoke(t213133, NM(181), SITE(134957), t213134, uint32_t(2)); }); });
(void)({ const Value t213136 = P14_88608; ({ const Value t213137[] = {TX(12351), Value(0.9), TX(2549), Value(1.0)}; invoke(t213136, NM(183), SITE(134958), t213137, uint32_t(4)); }); });
(void)({ const Value t213138 = P14_88608; ({ const Value t213139[] = {TX(12352), Value(0.25), TX(1575), Value(0.8)}; invoke(t213138, NM(183), SITE(134959), t213139, uint32_t(4)); }); });
for (Walk t213140(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t213140.next();) { Value x_88620 = t213140.now();
{
(void)({ const Value t213141 = P14_88608; ({ const Value t213142[] = {({ const Value t213143[] = {x_88620, Value((-32.2)), Value(1.05)}; call(G.ell_3835, undefined, t213143, uint32_t(3)); }), TX(2549)}; invoke(t213141, NM(181), SITE(134960), t213142, uint32_t(2)); }); });
(void)({ const Value t213144 = P14_88608; ({ const Value t213145[] = {({ const Value t213146[] = {x_88620, Value((-32.2)), Value(1.05)}; call(G.ell_3835, undefined, t213146, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.8)}; invoke(t213144, NM(183), SITE(134961), t213145, uint32_t(4)); }); });
(void)({ const Value t213147 = P14_88608; ({ const Value t213148[] = {glue({TX(1643), Value((num(x_88620) - 0.5)), TX(12353), add(x_88620, Value(0.5)), TX(12353), add(x_88620, Value(0.9)), TX(12354), Value((num(x_88620) - 0.9)), TX(12355)}), TX(1424)}; invoke(t213147, NM(181), SITE(134962), t213148, uint32_t(2)); }); });
(void)({ const Value t213149 = P14_88608; ({ const Value t213150[] = {glue({TX(1643), Value((num(x_88620) - 0.3)), TX(12356), Value((num(x_88620) - 0.5)), TX(12357)}), Value(0.2), TX(2532), Value(0.8)}; invoke(t213149, NM(183), SITE(134963), t213150, uint32_t(4)); }); });
}
}
(void)({ const Value t213151 = P14_88608; ({ const Value t213152[] = {({ const Value t213153[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3835, undefined, t213153, uint32_t(3)); }), TX(1424)}; invoke(t213151, NM(181), SITE(134964), t213152, uint32_t(2)); }); });
(void)({ const Value t213154 = P14_88608; ({ const Value t213155[] = {({ const Value t213156[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3835, undefined, t213156, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.9)}; invoke(t213154, NM(183), SITE(134965), t213155, uint32_t(4)); }); });
(void)({ const Value t213157 = P14_88608; ({ const Value t213158[] = {({ const Value t213159[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3835, undefined, t213159, uint32_t(3)); }), TX(1424)}; invoke(t213157, NM(181), SITE(134966), t213158, uint32_t(2)); }); });
(void)({ const Value t213160 = P14_88608; ({ const Value t213161[] = {({ const Value t213162[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3835, undefined, t213162, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.9)}; invoke(t213160, NM(183), SITE(134967), t213161, uint32_t(4)); }); });
(void)({ const Value t213163 = P14_88608; ({ const Value t213164[] = {({ const Value t213165[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3835, undefined, t213165, uint32_t(3)); }), TX(2549)}; invoke(t213163, NM(181), SITE(134968), t213164, uint32_t(2)); }); });
(void)({ const Value t213166 = P14_88608; ({ const Value t213167[] = {({ const Value t213168[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3835, undefined, t213168, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.8)}; invoke(t213166, NM(183), SITE(134969), t213167, uint32_t(4)); }); });
(void)({ const Value t213169 = P14_88608; ({ const Value t213170[] = {TX(12358), Value(0.35), TX(1424), Value(0.9)}; invoke(t213169, NM(183), SITE(134970), t213170, uint32_t(4)); }); });
(void)({ const Value t213171 = P14_88608; ({ const Value t213172[] = {TX(12359), TX(1424)}; invoke(t213171, NM(181), SITE(134971), t213172, uint32_t(2)); }); });
(void)({ const Value t213173 = P14_88608; ({ const Value t213174[] = {({ const Value t213175[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3836, undefined, t213175, uint32_t(5)); }), TX(2549)}; invoke(t213173, NM(181), SITE(134972), t213174, uint32_t(2)); }); });
(void)({ const Value t213176 = P14_88608; ({ const Value t213177[] = {({ const Value t213178[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3836, undefined, t213178, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.8)}; invoke(t213176, NM(183), SITE(134973), t213177, uint32_t(4)); }); });
(void)({ const Value t213179 = P14_88608; ({ const Value t213180[] = {({ const Value t213181[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_3836, undefined, t213181, uint32_t(5)); }), TX(1424)}; invoke(t213179, NM(181), SITE(134974), t213180, uint32_t(2)); }); });
(void)({ const Value t213182 = P14_88608; ({ const Value t213183[] = {({ const Value t213184[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_3836, undefined, t213184, uint32_t(5)); }), TX(1423)}; invoke(t213182, NM(181), SITE(134975), t213183, uint32_t(2)); }); });
(void)({ const Value t213185 = P14_88608; ({ const Value t213186[] = {({ const Value t213187[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3835, undefined, t213187, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t213185, NM(181), SITE(134976), t213186, uint32_t(2)); }); });
Value G16_88611 = TX(12360);
(void)({ const Value t213188 = P14_88608; ({ const Value t213189[] = {G16_88611, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t213188, NM(236), SITE(134977), t213189, uint32_t(4)); }); });
(void)({ const Value t213190 = P14_88608; ({ const Value t213191[] = {G16_88611, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t213190, NM(183), SITE(134978), t213191, uint32_t(4)); }); });
(void)({ const Value t213192 = P14_88608; ({ const Value t213193[] = {TX(12361), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t213192, NM(181), SITE(134979), t213193, uint32_t(2)); }); });
(void)({ const Value t213194 = P14_88608; ({ const Value t213195[] = {TX(12361), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t213194, NM(236), SITE(134980), t213195, uint32_t(4)); }); });
(void)({ const Value t213196 = P14_88608; ({ const Value t213197[] = {({ const Value t213198[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3836, undefined, t213198, uint32_t(5)); }), TX(1423)}; invoke(t213196, NM(181), SITE(134981), t213197, uint32_t(2)); }); });
(void)({ const Value t213199 = P14_88608; ({ const Value t213200[] = {({ const Value t213201[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3836, undefined, t213201, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.8)}; invoke(t213199, NM(183), SITE(134982), t213200, uint32_t(4)); }); });
(void)({ const Value t213202 = P14_88608; ({ const Value t213203[] = {({ const Value t213204[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3836, undefined, t213204, uint32_t(5)); }), TX(1424)}; invoke(t213202, NM(181), SITE(134983), t213203, uint32_t(2)); }); });
(void)({ const Value t213205 = P14_88608; ({ const Value t213206[] = {({ const Value t213207[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3836, undefined, t213207, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.9)}; invoke(t213205, NM(183), SITE(134984), t213206, uint32_t(4)); }); });
(void)({ const Value t213208 = P14_88608; ({ const Value t213209[] = {({ const Value t213210[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_3836, undefined, t213210, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t213208, NM(181), SITE(134985), t213209, uint32_t(2)); }); });
for (Walk t213211(listed({Value(28.6), Value(42.2)})); t213211.next();) { Value x_88621 = t213211.now();
(void)({ const Value t213212 = P14_88608; ({ const Value t213213[] = {({ const Value t213214[] = {x_88621, Value((-48.8)), Value(1.3)}; call(G.ell_3835, undefined, t213214, uint32_t(3)); }), TX(2549)}; invoke(t213212, NM(181), SITE(134986), t213213, uint32_t(2)); }); });
}
(void)({ const Value t213215[] = {P14_88608, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3841, undefined, t213215, uint32_t(5)); });
return undefined;
}
// dash 129944
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89198 = c[0]; 
(void)({ const Value t217740 = P14_89198; ({ const Value t217741[] = {TX(13225), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t217740, NM(181), SITE(136628), t217741, uint32_t(2)); }); });
Value A3_89199 = ({ const Value t217742[] = {TX(13226)}; call(G.shut_3784, undefined, t217742, uint32_t(1)); });
(void)({ const Value t217743 = P14_89198; ({ const Value t217744[] = {A3_89199, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t217743, NM(181), SITE(136629), t217744, uint32_t(2)); }); });
(void)({ const Value t217745 = P14_89198; ({ const Value t217746[] = {A3_89199, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217745, NM(236), SITE(136630), t217746, uint32_t(4)); }); });
{ double x_89203 = (-108.0);
for (; (x_89203 < (-72.0)); (void)(x_89203 = (x_89203 + 5.0))) {
(void)({ const Value t217748 = P14_89198; ({ const Value t217749[] = {({ const Value t217750[] = {Value(x_89203), Value(((-42.6) + ((x_89203 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3786, undefined, t217750, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t217748, NM(181), SITE(136631), t217749, uint32_t(2)); }); });
} }
Value Z6_89200 = ({ const Value t217751[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_3787, undefined, t217751, uint32_t(5)); });
(void)({ const Value t217752 = P14_89198; ({ const Value t217753[] = {Z6_89200, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t217752, NM(181), SITE(136632), t217753, uint32_t(2)); }); });
(void)({ const Value t217754 = P14_89198; ({ const Value t217755[] = {Z6_89200, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t217754, NM(236), SITE(136633), t217755, uint32_t(4)); }); });
(void)({ const Value t217756 = P14_89198; ({ const Value t217757[] = {({ const Value t217758[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_3787, undefined, t217758, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217756, NM(181), SITE(136634), t217757, uint32_t(2)); }); });
for (Walk t217759(listed({Value((-90.0)), Value((-68.0))})); t217759.next();) { Value x_89204 = t217759.now();
(void)({ const Value t217760 = P14_89198; ({ const Value t217761[] = {({ const Value t217762[] = {x_89204, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_3787, undefined, t217762, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217760, NM(181), SITE(136635), t217761, uint32_t(2)); }); });
}
(void)({ const Value t217763 = P14_89198; ({ const Value t217764[] = {TX(13227), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t217763, NM(181), SITE(136636), t217764, uint32_t(2)); }); });
Value H6_89201 = ({ const Value t217765[] = {TX(13228)}; call(G.shut_3784, undefined, t217765, uint32_t(1)); });
(void)({ const Value t217766 = P14_89198; ({ const Value t217767[] = {H6_89201, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217766, NM(181), SITE(136637), t217767, uint32_t(2)); }); });
(void)({ const Value t217768 = P14_89198; ({ const Value t217769[] = {H6_89201, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t217768, NM(236), SITE(136638), t217769, uint32_t(4)); }); });
(void)({ const Value t217770 = P14_89198; ({ const Value t217771[] = {({ const Value t217772[] = {TX(13229)}; call(G.run4_3785, undefined, t217772, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217770, NM(183), SITE(136639), t217771, uint32_t(4)); }); });
Value R3_89202 = ({ const Value t217773[] = {TX(13230)}; call(G.shut_3784, undefined, t217773, uint32_t(1)); });
(void)({ const Value t217774 = P14_89198; ({ const Value t217775[] = {R3_89202, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t217774, NM(181), SITE(136640), t217775, uint32_t(2)); }); });
(void)({ const Value t217776 = P14_89198; ({ const Value t217777[] = {R3_89202, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t217776, NM(236), SITE(136641), t217777, uint32_t(4)); }); });
(void)({ const Value t217778[] = {P14_89198, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3941, undefined, t217778, uint32_t(5)); });
(void)({ const Value t217779[] = {P14_89198, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3941, undefined, t217779, uint32_t(5)); });
(void)({ const Value t217780[] = {P14_89198, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3941, undefined, t217780, uint32_t(5)); });
(void)({ const Value t217781[] = {P14_89198, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t217781, uint32_t(5)); });
(void)({ const Value t217782[] = {P14_89198, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t217782, uint32_t(5)); });
(void)({ const Value t217783[] = {P14_89198, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3941, undefined, t217783, uint32_t(5)); });
(void)({ const Value t217784 = P14_89198; ({ const Value t217785[] = {({ const Value t217786[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3786, undefined, t217786, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t217784, NM(181), SITE(136642), t217785, uint32_t(2)); }); });
(void)({ const Value t217787 = P14_89198; ({ const Value t217788[] = {({ const Value t217789[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3786, undefined, t217789, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217787, NM(236), SITE(136643), t217788, uint32_t(4)); }); });
(void)({ const Value t217790 = P14_89198; ({ const Value t217791[] = {({ const Value t217792[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3786, undefined, t217792, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217790, NM(181), SITE(136644), t217791, uint32_t(2)); }); });
(void)({ const Value t217793 = P14_89198; ({ const Value t217794[] = {({ const Value t217795[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3786, undefined, t217795, uint32_t(3)); }), TX(1424)}; invoke(t217793, NM(181), SITE(136645), t217794, uint32_t(2)); }); });
(void)({ const Value t217796 = P14_89198; ({ const Value t217797[] = {({ const Value t217798[] = {TX(13231)}; call(G.shut_3784, undefined, t217798, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t217796, NM(181), SITE(136646), t217797, uint32_t(2)); }); });
for (Walk t217799(listed({Value((-60.0)), Value((-56.4))})); t217799.next();) { Value x_89205 = t217799.now();
(void)({ const Value t217800[] = {P14_89198, x_89205, Value((-33.6))}; call(G.flick2_3942, undefined, t217800, uint32_t(3)); });
}
(void)({ const Value t217801[] = {P14_89198, Value((-24.6)), Value((-36.6))}; call(G.flick2_3942, undefined, t217801, uint32_t(3)); });
(void)({ const Value t217802[] = {P14_89198, Value((-20.6)), Value((-36.8))}; call(G.flick2_3942, undefined, t217802, uint32_t(3)); });
for (Walk t217803(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t217803.next();) { const Value t217804 = listOf(t217803.now()); Value x_89206 = element(t217804, 0.0); Value y_89207 = element(t217804, 1.0); Value w_89208 = element(t217804, 2.0);
{
(void)({ const Value t217805 = P14_89198; ({ const Value t217806[] = {({ const Value t217807[] = {Value((num(x_89206) - (num(w_89208) / 2.0))), Value((num(y_89207) - 0.6)), w_89208, Value(1.2), Value(0.2)}; call(G.box6_3787, undefined, t217807, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217805, NM(181), SITE(136647), t217806, uint32_t(2)); }); });
(void)({ const Value t217808 = P14_89198; ({ const Value t217809[] = {glue({TX(1643), Value(((num(x_89206) - (num(w_89208) / 2.0)) + 0.8)), TX(1), y_89207, TX(9244), Value((num(add(x_89206, Value((num(w_89208) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t217808, NM(183), SITE(136648), t217809, uint32_t(4)); }); });
}
}
(void)({ const Value t217810[] = {P14_89198, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3940, undefined, t217810, uint32_t(2)); });
(void)({ const Value t217811 = P14_89198; ({ const Value t217812[] = {({ const Value t217813[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3786, undefined, t217813, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t217811, NM(181), SITE(136649), t217812, uint32_t(2)); }); });
(void)({ const Value t217814 = P14_89198; ({ const Value t217815[] = {({ const Value t217816[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3786, undefined, t217816, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217814, NM(236), SITE(136650), t217815, uint32_t(4)); }); });
(void)({ const Value t217817 = P14_89198; ({ const Value t217818[] = {({ const Value t217819[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3786, undefined, t217819, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217817, NM(181), SITE(136651), t217818, uint32_t(2)); }); });
(void)({ const Value t217820 = P14_89198; ({ const Value t217821[] = {TX(13232), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t217820, NM(183), SITE(136652), t217821, uint32_t(3)); }); });
(void)({ const Value t217822 = P14_89198; ({ const Value t217823[] = {TX(13233), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t217822, NM(183), SITE(136653), t217823, uint32_t(4)); }); });
(void)({ const Value t217824 = P14_89198; ({ const Value t217825[] = {TX(13234), Value(0.5), TX(1575), Value(0.3)}; invoke(t217824, NM(183), SITE(136654), t217825, uint32_t(4)); }); });
(void)({ const Value t217826 = P14_89198; ({ const Value t217827[] = {({ const Value t217828[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3786, undefined, t217828, uint32_t(3)); }), TX(1424)}; invoke(t217826, NM(181), SITE(136655), t217827, uint32_t(2)); }); });
(void)({ const Value t217829 = P14_89198; ({ const Value t217830[] = {({ const Value t217831[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3786, undefined, t217831, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t217829, NM(236), SITE(136656), t217830, uint32_t(4)); }); });
(void)({ const Value t217832 = P14_89198; ({ const Value t217833[] = {TX(13235), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217832, NM(183), SITE(136657), t217833, uint32_t(3)); }); });
return undefined;
}
// draw 130190
Value w15167(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89263 = c[0]; 
Value c2_89264 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t218175[] = {P14_89263, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_89264}; call(G.spoke2_3794, undefined, t218175, uint32_t(5)); });
(void)({ const Value t218176[] = {P14_89263, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_89264}; call(G.spoke2_3794, undefined, t218176, uint32_t(5)); });
(void)({ const Value t218177[] = {P14_89263, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_89264}; call(G.spoke2_3794, undefined, t218177, uint32_t(5)); });
for (Walk t218178(listed({TX(13304), TX(13305), TX(13238)})); t218178.next();) { Value s2_89265 = t218178.now();
(void)({ const Value t218179 = P14_89263; ({ const Value t218180[] = {s2_89265, Value(0.5), TX(1575), Value(0.1)}; invoke(t218179, NM(183), SITE(136781), t218180, uint32_t(4)); }); });
}
(void)({ const Value t218181[] = {P14_89263, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3793, undefined, t218181, uint32_t(4)); });
for (Walk t218182(listed({Value(1.0), Value((-1.0))})); t218182.next();) { Value s2_89266 = t218182.now();
{
Value q2_89267 = glue({TX(1643), Value((num(s2_89266) * 8.2)), TX(13306), Value((num(s2_89266) * 12.8)), TX(13307), Value((num(s2_89266) * 13.0)), TX(13308), Value((num(s2_89266) * 8.4)), TX(12666)});
(void)({ const Value t218183 = P14_89263; ({ const Value t218184[] = {q2_89267, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t218183, NM(181), SITE(136782), t218184, uint32_t(2)); }); });
(void)({ const Value t218185 = P14_89263; ({ const Value t218186[] = {glue({TX(1643), Value((num(s2_89266) * 9.2)), TX(13309), Value((num(s2_89266) * 12.0)), TX(11383)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t218185, NM(183), SITE(136783), t218186, uint32_t(4)); }); });
}
}
(void)({ const Value t218187 = P14_89263; ({ const Value t218188[] = {({ const Value t218189[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3786, undefined, t218189, uint32_t(3)); }), c2_89264}; invoke(t218187, NM(181), SITE(136784), t218188, uint32_t(2)); }); });
(void)({ const Value t218190 = P14_89263; ({ const Value t218191[] = {({ const Value t218192[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3786, undefined, t218192, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t218190, NM(183), SITE(136785), t218191, uint32_t(4)); }); });
{ double i_89268 = 0.0;
for (; (i_89268 < 6.0); (i_89268 = (i_89268 + 1.0))) {
{
double t_89269 = (((i_89268 * M_PI) / 3.0) + 0.52);
(void)({ const Value t218194 = P14_89263; ({ const Value t218195[] = {({ const Value t218196[] = {Value((std::cos(t_89269) * 4.2)), Value((std::sin(t_89269) * 4.2)), Value(0.5)}; call(G.ov2_3786, undefined, t218196, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t218194, NM(181), SITE(136786), t218195, uint32_t(2)); }); });
}
} }
(void)({ const Value t218197 = P14_89263; ({ const Value t218198[] = {({ const Value t218199[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3786, undefined, t218199, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t218197, NM(236), SITE(136787), t218198, uint32_t(4)); }); });
(void)({ const Value t218200 = P14_89263; ({ const Value t218201[] = {({ const Value t218202[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3786, undefined, t218202, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t218200, NM(183), SITE(136788), t218201, uint32_t(4)); }); });
(void)({ const Value t218203 = P14_89263; ({ const Value t218204[] = {({ const Value t218205[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3786, undefined, t218205, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t218203, NM(181), SITE(136789), t218204, uint32_t(2)); }); });
(void)({ const Value t218206 = P14_89263; ({ const Value t218207[] = {({ const Value t218208[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3786, undefined, t218208, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t218206, NM(181), SITE(136790), t218207, uint32_t(2)); }); });
return undefined;
}
// draw 130507
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89448 = c[0]; Value L3_89449 = c[1]; Value X_89450 = c[2]; 
const Value t218789 = listOf(({ const Value t218788[] = {P14_89448, L3_89449, X_89450, made(SHAPE(2085), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3956, undefined, t218788, uint32_t(4)); })); Value x_89451 = element(t218789, 0.0); Value y_89452 = element(t218789, 1.0);
(void)({ const Value t218790[] = {P14_89448, ({ const Value t218791[] = {Value((num(x_89451) * 0.52)), Value(0.0), Value((num(x_89451) * 0.36)), Value((num(y_89452) - 1.0))}; call(G.between4_3967, undefined, t218791, uint32_t(4)); }), Value(0.0), y_89452, Value(0.15)}; call(G.raise_3959, undefined, t218790, uint32_t(5)); });
(void)({ const Value t218792[] = {P14_89448, Value((num(x_89451) * 0.52)), Value((num(x_89451) * 0.36)), Value(0.0), Value((num(y_89452) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3953, undefined, t218792, uint32_t(7)); });
(void)({ const Value t218793[] = {P14_89448, ({ const Value t218794[] = {Value((num(x_89451) * 0.52)), Value(0.0), Value((num(x_89451) * 0.36)), Value((num(y_89452) - 1.0))}; call(G.two5_3965, undefined, t218794, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t218793, uint32_t(4)); });
(void)({ const Value t218795[] = {P14_89448, ({ const Value t218796[] = {Value((num(x_89451) * 0.58)), Value(0.0), Value((num(x_89451) * 0.42)), Value((num(y_89452) - 1.0))}; call(G.two5_3965, undefined, t218796, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim10_3955, undefined, t218795, uint32_t(4)); });
(void)({ const Value t218797[] = {P14_89448, ({ const Value t218798[] = {Value((num(x_89451) * 0.86)), Value(0.0), Value((num(x_89451) * 0.8)), Value((num(y_89452) - 10.0)), Value(2.0)}; call(G.two5_3965, undefined, t218798, uint32_t(5)); }), Value(0.22)}; call(G.fold_3958, undefined, t218797, uint32_t(3)); });
return undefined;
}
// draw 130534
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89463 = c[0]; Value L3_89464 = c[1]; Value X_89465 = c[2]; 
const Value t218831 = listOf(({ const Value t218830[] = {P14_89463, L3_89464, X_89465, made(SHAPE(2086), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3956, undefined, t218830, uint32_t(4)); })); Value x_89466 = element(t218831, 0.0); Value y_89467 = element(t218831, 1.0);
(void)({ const Value t218832[] = {P14_89463, ({ const Value t218833[] = {Value((num(x_89466) * 0.72)), Value(0.0), Value((num(x_89466) * 0.22)), y_89467}; call(G.between4_3967, undefined, t218833, uint32_t(4)); }), Value(0.0), y_89467, Value(0.04)}; call(G.raise_3959, undefined, t218832, uint32_t(5)); });
(void)({ const Value t218834[] = {P14_89463, glue({TX(1643), ({ const Value t218835[] = {Value((num(x_89466) * 0.72))}; call(G.N5_3952, undefined, t218835, uint32_t(1)); }), TX(8821), ({ const Value t218836[] = {Value((num(x_89466) * 0.52))}; call(G.N5_3952, undefined, t218836, uint32_t(1)); }), TX(1), ({ const Value t218837[] = {Value((num(y_89467) * 0.4))}; call(G.N5_3952, undefined, t218837, uint32_t(1)); }), TX(2502), ({ const Value t218838[] = {Value((num(x_89466) * 0.22))}; call(G.N5_3952, undefined, t218838, uint32_t(1)); }), TX(1), ({ const Value t218839[] = {y_89467}; call(G.N5_3952, undefined, t218839, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3958, undefined, t218834, uint32_t(4)); });
(void)({ const Value t218840[] = {P14_89463, Value((num(x_89466) * 1.95)), Value((num(x_89466) * 1.8)), Value(0.0), add(L3_89464, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218840, uint32_t(8)); });
(void)({ const Value t218841[] = {P14_89463, glue({TX(1643), ({ const Value t218842[] = {Value((num(x_89466) * 1.62))}; call(G.N5_3952, undefined, t218842, uint32_t(1)); }), TX(8821), ({ const Value t218843[] = {Value((num(x_89466) * 1.32))}; call(G.N5_3952, undefined, t218843, uint32_t(1)); }), TX(1), ({ const Value t218844[] = {y_89467}; call(G.N5_3952, undefined, t218844, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3958, undefined, t218841, uint32_t(4)); });
return undefined;
}
// warm 131879
Value w15384(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm13_4295;
}
// function 132182
Value w15423(const Call& c) { (void)c;   Box* L3_90424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_90425 = c.fn->held_()[1]; const Value m3_90426 = c.fn->held_()[2];  Value e_90429 = c[0]; Value i_90430 = c[1]; 
Value q2_90431 = ({ const Value t220949 = L3_90424->v; ({ const Value t220950[] = {e_90429}; invoke(t220949, NM(267), SITE(138349), t220950, uint32_t(1)); }); });
{ double k_90432 = 0.0;
for (; (k_90432 < 3.0); (k_90432 = (k_90432 + 1.0))) {
(void)({ double t220955 = ({ double t220953 = (num(i_90430) * 4.0); (t220953 + k_90432); }); ({ const double t220954 = (({ Value t220952 = element(q2_90431, k_90432); (num(t220952) - num(element(z_90425, k_90432))); }) / 255.0); put(m3_90426, Value(t220955), Value(t220954)); t220954; }); });
} }
return undefined;
}
// function 132229
Value w15429(const Call& c) { (void)c;     Value v_90458 = c[0]; 
return Value((num(v_90458) / 255.0));
}
// lift 132702
Value w15468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90777 = c[0]; Value o_90778 = c[1]; 
Value i_90779 = get(self, NM(53), SITE(139015)); Value e_90780 = ({ const Value t221805[] = {i_90779, add(get(i_90779, NM(77), SITE(139016)), x_90777)}; call(G.tar4_3361, undefined, t221805, uint32_t(2)); });
if (equal(get(i_90779, NM(56), SITE(139017)), TX(41))) {
return Value((less(o_90778, add(e_90780, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t221806[] = {Value((num(o_90778) - 11.8))}; call(G.abs11_4038, undefined, t221806, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t221807[] = {x_90777}; call(G.abs11_4038, undefined, t221807, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_90778, e_90780, 1) && less(o_90778, add(e_90780, Value(1.9)), 0)) && less(({ const Value t221808[] = {e_90780, ({ const Value t221809[] = {i_90779, add(add(get(i_90779, NM(77), SITE(139018)), x_90777), Value(3.0))}; call(G.tar4_3361, undefined, t221809, uint32_t(2)); }), ({ const Value t221810[] = {i_90779, Value((num(add(get(i_90779, NM(77), SITE(139019)), x_90777)) - 3.0))}; call(G.tar4_3361, undefined, t221810, uint32_t(2)); })}; call(G.min11_4040, undefined, t221808, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R3_90781 = ({ Value t221812; t221812 = ({ const Value t221813 = get(self, NM(826), SITE(139020)); if (t221813.none()) goto L221811; get(t221813, NM(419), SITE(139021)); }); L221811: t221812; });
return Value((less(o_90778, e_90780, 1) ? (((less(o_90778, Value((G.SHOP2_3359 + 0.1)), 0) && less(x_90777, Value(((-num((truthy(R3_90781) ? get(R3_90781, NM(96), SITE(139022)) : Value(7.0)))) - 3.1)), 1)) && less(x_90777, Value((3.1 - num((truthy(R3_90781) ? get(R3_90781, NM(95), SITE(139023)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// begin 133485
Value w15526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91201 = c[0]; 
(void)({ const double t222971 = 0.0; set(self, NM(115), Value(t222971), SITE(140140)); t222971; });
(void)({ const Value t222972 = A3_91201; set(self, NM(1385), t222972, SITE(140141)); t222972; });
return undefined;
}
// lay2 133650
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value R3_91290 = c[0]; Value a2_91291 = c[1]; Value d_91292 = c[2]; 
double i_91293 = 0.0;
while ((({ double t223131 = i_91293; (t223131 < (num(lengthOf(G.AT2_4084, SITE(140242))) - 2.0)); }) && less(({ Value t223132 = G.AT2_4084; element(t223132, (i_91293 + 1.0)); }), d_91292, 0))) {
(i_91293 = (i_91293 + 1.0));
}
Value u_91294 = ({ const Value t223133[] = {Value(({ double t223138 = (num(d_91292) - num(({ Value t223134 = G.AT2_4084; element(t223134, i_91293); }))); (t223138 / ({ Value t223137 = ({ Value t223135 = G.AT2_4084; element(t223135, (i_91293 + 1.0)); }); (num(t223137) - num(({ Value t223136 = G.AT2_4084; element(t223136, i_91293); }))); })); }))}; call(G.clamp4_222, undefined, t223133, uint32_t(1)); });
return ({ const Value t223139[] = {element(a2_91291, i_91293), element(a2_91291, (i_91293 + 1.0)), u_91294}; call(G.mix3_223, undefined, t223139, uint32_t(3)); });
}
// function 134977
Value w15678(const Call& c) { (void)c;   const Value uf_92056 = c.fn->held_()[0];  const Value t225253 = listOf(c[0]); Value u_92064 = element(t225253, 0.0); 
return Value(less(u_92064, uf_92056, 1));
}
// sh3 135019
Value w15691(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92125 = c[0]; Value b_92126 = c[1]; 
return ({ const Value t225397[] = {({ Arr* t225398 = array(2); spread(t225398, ({ const Value t225399 = a2_92125; ({ const Value t225400[] = {Value(function(w15692, "", 2, {a2_92125, self}, 2))}; invoke(t225399, NM(16), SITE(142103), t225400, uint32_t(1)); }); })); spread(t225398, ({ const Value t225403 = ({ const Value t225402 = ({ Arr* t225401 = array(1); spread(t225401, b_92126); Value{t225401}; }); invoke(t225402, NM(201), SITE(142104), nullptr, uint32_t(0)); }); ({ const Value t225404[] = {Value(function(w15693, "", 2, {b_92126, self}, 2))}; invoke(t225403, NM(16), SITE(142105), t225404, uint32_t(1)); }); })); Value{t225398}; }), Value(true)}; call(G.curve3_4127, undefined, t225397, uint32_t(2)); });
}
// function 135069
Value w15703(const Call& c) { (void)c;     Value p_92200 = c[0]; 
return element(p_92200, 0.0);
}
// door 136433
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92452 = c[0]; 
Value I2_92453 = TX(13694);
(void)({ const Value t227161 = D9_92452; ({ const Value t227162[] = {I2_92453, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227161, NM(181), SITE(142974), t227162, uint32_t(2)); }); });
(void)({ const Value t227163 = D9_92452; ({ const Value t227164[] = {I2_92453, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t227163, NM(47), SITE(142975), t227164, uint32_t(4)); }); });
(void)({ const Value t227165 = D9_92452; ({ const Value t227166[] = {({ const Value t227167 = D9_92452; ({ const Value t227168[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t227167, NM(82), SITE(142976), t227168, uint32_t(5)); }); }), TX(1424)}; invoke(t227165, NM(181), SITE(142977), t227166, uint32_t(2)); }); });
(void)({ const Value t227169 = D9_92452; ({ const Value t227170[] = {({ const Value t227171 = D9_92452; ({ const Value t227172[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t227171, NM(82), SITE(142978), t227172, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227169, NM(181), SITE(142979), t227170, uint32_t(4)); }); });
(void)({ const Value t227173 = D9_92452; ({ const Value t227174[] = {TX(13695), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t227173, NM(181), SITE(142980), t227174, uint32_t(4)); }); });
for (Walk t227175(listed({Value(34.0), Value(40.0), Value(46.0)})); t227175.next();) { Value b_92454 = t227175.now();
(void)({ const Value t227176 = D9_92452; ({ const Value t227177[] = {({ const Value t227178 = D9_92452; ({ const Value t227179[] = {b_92454, Value(31.4), add(b_92454, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t227178, NM(82), SITE(142981), t227179, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t227176, NM(181), SITE(142982), t227177, uint32_t(4)); }); });
}
(void)({ const Value t227180 = D9_92452; ({ const Value t227181[] = {TX(13696), Value(0.4), TX(1424), Value(0.7)}; invoke(t227180, NM(183), SITE(142983), t227181, uint32_t(4)); }); });
(void)({ const Value t227182[] = {D9_92452, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4146, undefined, t227182, uint32_t(4)); });
return undefined;
}
// body 138947
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93396 = c[0]; Value dt_93397 = c[1]; Value v_93398 = c[2]; Value w_93399 = c[3]; 
Value p_93400 = get(self, NM(2408), SITE(145143)); Value c2_93401 = get(self, NM(128), SITE(145144)); Value q2_93402 = (truthy(get(self, NM(1982), SITE(145146))) ? Value(0.0) : ({ const Value t229998[] = {({ const Value t229999 = get(t_93396, NM(236), SITE(145145)); truthy(t229999) ? t229999 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_4206, undefined, t229998, uint32_t(3)); })); double W8_93403 = ({ double t230000 = G.TAU62_4201; (t230000 * num(get(c2_93401, NM(2466), SITE(145147)))); }); double n3_93404 = Jmax(1.0, std::ceil((num(dt_93397) / 0.008))); double h4_93405 = (num(dt_93397) / n3_93404); double want_93406 = ({ double t230002 = ({ double t230001 = (num(q2_93402) * num(get(c2_93401, NM(3410), SITE(145148)))); (t230001 * G.D5_4202); }); (t230002 * ((equal(get(self, NM(56), SITE(145149)), TX(1226)) && less(q2_93402, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_93407 = ({ const Value t230003 = get(c2_93401, NM(96), SITE(145150)); truthy(t230003) ? t230003 : Value((equal(get(self, NM(56), SITE(145152)), TX(8799)) ? (num(get(self, NM(1118), SITE(145151))) * 0.36) : 0.0)); }); Value hc_93408 = ({ const Value t230004 = get(c2_93401, NM(3473), SITE(145153)); truthy(t230004) ? t230004 : Value(0.62); });
{ double i_93412 = 0.0;
for (; (i_93412 < n3_93404); (i_93412 = (i_93412 + 1.0))) {
{
(void)({ const Value t230006 = p_93400; const Value t230008 = get(t230006, NM(3442), SITE(145154)); const Value t230009 = add(t230008, Value((({ double t230010 = (((want_93406 - num(get(p_93400, NM(169), SITE(145155)))) * W8_93403) * W8_93403); (t230010 - (((2.0 * 0.3) * W8_93403) * num(get(p_93400, NM(3442), SITE(145156))))); }) * h4_93405))); set(t230006, NM(3442), t230009, SITE(145157)); t230009; });
(void)({ const Value t230011 = p_93400; const Value t230013 = get(t230011, NM(169), SITE(145158)); const Value t230014 = add(t230013, Value((num(get(p_93400, NM(3442), SITE(145159))) * h4_93405))); set(t230011, NM(169), t230014, SITE(145160)); t230014; });
(void)({ const Value t230015 = p_93400; const Value t230017 = get(t230015, NM(3441), SITE(145161)); const Value t230018 = add(t230017, Value((({ double t230019 = ((((-num(get(p_93400, NM(3416), SITE(145162)))) * W8_93403) * W8_93403) * 1.2); (t230019 - (((2.0 * 0.3) * W8_93403) * num(get(p_93400, NM(3441), SITE(145163))))); }) * h4_93405))); set(t230015, NM(3441), t230018, SITE(145164)); t230018; });
(void)({ const Value t230022 = ({ const Value t230020[] = {({ Value t230021 = get(p_93400, NM(3416), SITE(145165)); add(t230021, Value((num(get(p_93400, NM(3441), SITE(145166))) * h4_93405))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_4206, undefined, t230020, uint32_t(3)); }); set(p_93400, NM(3416), t230022, SITE(145167)); t230022; });
if (truthy(({ const Value t230023 = b_93407; !truthy(t230023) ? t230023 : Value(!truthy(get(self, NM(1982), SITE(145168)))); }))) {
{
Value a2_93413 = get(p_93400, NM(1087), SITE(145169)); double r22_93414 = (({ double t230024 = (num(b_93407) * num(b_93407)); (t230024 + (num(hc_93408) * num(hc_93408))); }) + 0.2); double up6_93415 = ({ double t230027 = (num(q2_93402) * ({ double t230025 = (num(hc_93408) * std::cos(num(a2_93413))); (t230025 + (num(b_93407) * std::sin(num(a2_93413)))); })); (t230027 - ({ double t230026 = (num(b_93407) * std::cos(num(a2_93413))); (t230026 - (num(hc_93408) * std::sin(num(a2_93413)))); })); });
(void)({ const Value t230028 = p_93400; const Value t230030 = get(t230028, NM(3440), SITE(145170)); const Value t230031 = add(t230030, Value((({ double t230033 = ({ double t230032 = ((G.G13_4203 * up6_93415) / r22_93414); (t230032 - (less(a2_93413, Value(0.1), 1) ? ((num(a2_93413) - 0.1) * 55.0) : 0.0)); }); (t230033 - (num(get(p_93400, NM(3440), SITE(145171))) * 5.0)); }) * h4_93405))); set(t230028, NM(3440), t230031, SITE(145172)); t230031; });
(void)({ const Value t230034 = add(a2_93413, Value((num(get(p_93400, NM(3440), SITE(145173))) * h4_93405))); set(p_93400, NM(1087), t230034, SITE(145174)); t230034; });
if (less(get(p_93400, NM(1087), SITE(145175)), Value(0.0), 0)) {
{
if (less(get(p_93400, NM(3440), SITE(145176)), Value((-0.3)), 0)) {
(void)({ const Value t230035 = p_93400; const Value t230037 = get(t230035, NM(3441), SITE(145177)); const double t230038 = (num(t230037) - 0.1); set(t230035, NM(3441), Value(t230038), SITE(145178)); t230038; });
}
(void)({ const double t230039 = 0.0; set(p_93400, NM(1087), Value(t230039), SITE(145179)); t230039; });
(void)({ const double t230040 = 0.0; set(p_93400, NM(3440), Value(t230040), SITE(145180)); t230040; });
}
}
}
} else {
(void)({ const double t230042 = ({ const double t230041 = 0.0; set(p_93400, NM(3440), Value(t230041), SITE(145181)); t230041; }); set(p_93400, NM(1087), Value(t230042), SITE(145182)); t230042; });
}
}
} }
bool run9_93409 = (less(get(t_93396, NM(2322), SITE(145183)), Value(0.0), 1) && less(get(t_93396, NM(1840), SITE(145184)), Value(0.0), 1)); bool crank7_93410 = (!run9_93409 && less(get(t_93396, NM(2391), SITE(145185)), Value(0.0), 1));
(void)({ const double t230049 = (equal(get(self, NM(56), SITE(145188)), TX(1226)) ? 0.0 : (({ double t230048 = ({ double t230046 = ({ Value t230045 = ({ const Value t230043[] = {Value((((num(w_93399) - num(v_93398)) / 9.0) - 0.15))}; call(G.clamp18_4206, undefined, t230043, uint32_t(1)); }); (num(t230045) * num(({ const Value t230044[] = {Value((1.0 - (num(v_93398) / 25.0)))}; call(G.clamp18_4206, undefined, t230044, uint32_t(1)); }))); }); (t230046 * (less(get(t_93396, NM(35), SITE(145186)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t230048 * std::sin((({ Value t230047 = get(self, NM(123), SITE(145187)); (num(t230047) * G.TAU62_4201); }) * 11.5))); }) * 0.022)); set(p_93400, NM(819), Value(t230049), SITE(145189)); t230049; });
Value idle5_93411 = (run9_93409 ? ({ const Value t230050[] = {Value((1.35 - ({ Value t230053 = ({ const Value t230051 = get(t_93396, NM(0), SITE(145190)); truthy(t230051) ? t230051 : Value(0.0); }); (num(t230053) / (num(({ const Value t230052 = get(get(self, NM(3420), SITE(145191)), NM(1864), SITE(145192)); truthy(t230052) ? t230052 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_4206, undefined, t230050, uint32_t(1)); }) : Value((crank7_93410 ? 0.8 : 0.0)));
(void)({ const double t230059 = ({ double t230058 = ((num(idle5_93411) * num(get(c2_93401, NM(2217), SITE(145193)))) * 0.01); (t230058 * std::sin(({ double t230057 = ({ Value t230054 = get(self, NM(123), SITE(145194)); (num(t230054) * G.TAU62_4201); }); (t230057 * Jmin(13.0, ({ double t230056 = (crank7_93410 ? 4.0 : (num(({ const Value t230055 = get(t_93396, NM(0), SITE(145195)); truthy(t230055) ? t230055 : Value(0.0); })) / 60.0)); (t230056 * num(get(c2_93401, NM(3411), SITE(145196)))); }))); }))); }); set(p_93400, NM(2217), Value(t230059), SITE(145197)); t230059; });
(void)({ const Value t230060 = p_93400; const Value t230062 = get(t230060, NM(3417), SITE(145198)); const Value t230063 = add(t230062, Value(({ double t230066 = ({ Value t230065 = (truthy(get(self, NM(2071), SITE(145202))) ? ({ const Value t230064[] = {get(self, NM(110), SITE(145199)), get(get(self, NM(2071), SITE(145200)), NM(53), SITE(145201))}; call(G.flatDrop_4272, undefined, t230064, uint32_t(2)); }) : Value(0.0)); (num(t230065) - num(get(p_93400, NM(3417), SITE(145203)))); }); (t230066 * Jmin(1.0, (num(dt_93397) * 14.0))); }))); set(t230060, NM(3417), t230063, SITE(145204)); t230063; });
return undefined;
}
// keys3 141958
Value w16222(const Call& c) { (void)c;     Value id_94942 = c[0]; 
return ({ const Value t234443 = ({ const Value t234441 = global(NM(50), SITE(149314)); ({ const Value t234442[] = {global(NM(3538), SITE(149315))}; invoke(t234441, NM(442), SITE(149316), t234442, uint32_t(1)); }); }); ({ const Value t234444[] = {Value(function(w16223, "", 1, {id_94942}, 2))}; invoke(t234443, NM(52), SITE(149317), t234444, uint32_t(1)); }); });
}
// again 142374
Value w16288(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t235006 = self; invoke(t235006, NM(84), SITE(149892), nullptr, uint32_t(0)); });
}
// function 143757
Value w16455(const Call& c) { (void)c;     Value e_95537 = c[0]; 
return Value((({ double t236951 = ({ Value t236948 = ({ const Value t236944 = e_95537; ({ const Value t236945[] = {TX(57)}; invoke(t236944, NM(53), SITE(151644), t236945, uint32_t(1)); }); }); (num(t236948) * num(({ const Value t236946 = e_95537; ({ const Value t236947[] = {Value((-2.0)), Value(4.0)}; invoke(t236946, NM(377), SITE(151645), t236947, uint32_t(2)); }); }))); }); (t236951 * num(add(Value(0.4), ({ const Value t236949 = e_95537; ({ const Value t236950[] = {Value(330.0), Value(170.0)}; invoke(t236949, NM(395), SITE(151646), t236950, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143901
Value w16588(const Call& c) { Globals& G = *now_; (void)c;     Value e_95670 = c[0]; 
return Value(({ double t237925 = ({ double t237922 = ({ double t237921 = ({ Value t237919 = (equal(get(e_95670, NM(78), SITE(152087)), TX(42)) ? Value(1.0) : ({ const Value t237916[] = {e_95670, TX(14008), TX(14063), TX(175), TX(6575)}; call(G.at12_4391, undefined, t237916, uint32_t(5)); })); (num(t237919) * num(({ const Value t237917 = e_95670; ({ const Value t237918[] = {Value(2000.0)}; invoke(t237917, NM(197), SITE(152088), t237918, uint32_t(1)); }); }))); }); (t237921 * num(({ const Value t237920[] = {e_95670, Value(19.4), Value(21.6)}; call(G.hours_4392, undefined, t237920, uint32_t(3)); }))); }); (t237922 * (((equal(get(e_95670, NM(1901), SITE(152089)), Value(2.0)) || equal(get(e_95670, NM(1901), SITE(152090)), Value(5.0))) || equal(get(e_95670, NM(1901), SITE(152091)), Value(6.0))) ? 1.0 : 0.0)); }); (t237925 * num(({ const Value t237923 = e_95670; ({ const Value t237924[] = {Value(60.0), Value(330.0)}; invoke(t237923, NM(395), SITE(152092), t237924, uint32_t(2)); }); }))); }));
}
// function 144125
Value w16747(const Call& c) { (void)c;     Value e_95837 = c[0]; 
return Value((({ double t238844 = ({ Value t238842 = ({ const Value t238840 = e_95837; ({ const Value t238841[] = {TX(52)}; invoke(t238840, NM(53), SITE(152581), t238841, uint32_t(1)); }); }); (num(t238842) * double(!equal(get(e_95837, NM(376), SITE(152582)), TX(14043)))); }); (t238844 * num(({ Value t238843 = get(e_95837, NM(263), SITE(152583)); add(t238843, get(e_95837, NM(3664), SITE(152584))); }))); }) * 0.8));
}
// function 144129
Value w16750(const Call& c) { (void)c;     Value e_95840 = c[0]; 
return Value((({ Value t238864 = ({ const Value t238860 = e_95840; ({ const Value t238861[] = {TX(199)}; invoke(t238860, NM(53), SITE(152595), t238861, uint32_t(1)); }); }); (num(t238864) * num(({ const Value t238862 = e_95840; ({ const Value t238863[] = {Value((-3.0)), Value(1.0)}; invoke(t238862, NM(377), SITE(152596), t238863, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144135
Value w16756(const Call& c) { (void)c;     Value e_95846 = c[0]; 
return Value(({ double t238904 = ({ Value t238901 = ({ const Value t238897 = e_95846; ({ const Value t238898[] = {TX(2047), TX(52), TX(14020)}; invoke(t238897, NM(53), SITE(152610), t238898, uint32_t(3)); }); }); (num(t238901) * num(({ const Value t238899 = e_95846; ({ const Value t238900[] = {Value((-3.0)), Value(2.0)}; invoke(t238899, NM(377), SITE(152611), t238900, uint32_t(2)); }); }))); }); (t238904 * num(add(Value(0.3), ({ const Value t238902 = e_95846; ({ const Value t238903[] = {Value(35.0), Value(230.0)}; invoke(t238902, NM(395), SITE(152612), t238903, uint32_t(2)); }); })))); }));
}
// function 144137
Value w16758(const Call& c) { (void)c;     Value e_95848 = c[0]; 
return Value((({ Value t238915 = ({ Value t238912 = get(e_95848, NM(326), SITE(152617)); add(t238912, Value((0.3 * num(get(e_95848, NM(3664), SITE(152618)))))); }); (num(t238915) * num(({ const Value t238913 = e_95848; ({ const Value t238914[] = {TX(14020), TX(2047)}; invoke(t238913, NM(53), SITE(152619), t238914, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144148
Value w16779(const Call& c) { (void)c;     Value e_95869 = c[0]; 
return ({ const Value t239076 = e_95869; ({ const Value t239077[] = {TX(199)}; invoke(t239076, NM(53), SITE(152709), t239077, uint32_t(1)); }); });
}
// cue 145305
Value w16925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96395 = c[0]; Value wait_96396 = c[1]; Value dB_96397 = c[2]; Value t241119 = c[3]; if (t241119.undef()) t241119 = Value(object()); const Value t241120 = t241119; needObject(t241120); Value t241121 = get(t241120, NM(741), SITE(154600)); if (t241121.undef()) t241121 = Value(0.0); Value pan3_96398 = t241121; Value t241122 = get(t241120, NM(337), SITE(154601)); if (t241122.undef()) t241122 = Value(0.0); Value far7_96399 = t241122; Value t241123 = get(t241120, NM(1590), SITE(154602)); if (t241123.undef()) t241123 = null; Value rate_96400 = t241123; Value t241124 = get(t241120, NM(2093), SITE(154603)); if (t241124.undef()) t241124 = TX(2); Value group6_96401 = t241124; Value t241125 = get(t241120, NM(3609), SITE(154604)); if (t241125.undef()) t241125 = Value(1.0); Value pri_96402 = t241125; Value t241126 = get(t241120, NM(217), SITE(154605)); if (t241126.undef()) t241126 = Value(0.0); Value d_96403 = t241126; Value t241127 = get(t241120, NM(438), SITE(154606)); if (t241127.undef()) t241127 = Value(0.0); Value bend3_96404 = t241127; Value t241128 = get(t241120, NM(2332), SITE(154607)); if (t241128.undef()) t241128 = Value(false); Value radio3_96405 = t241128; 
if ((!truthy(element(get(self, NM(3577), SITE(154608)), k_96395)) || less(get(self, NM(119), SITE(154609)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t241129 = get(self, NM(445), SITE(154610)); ({ const Value t241130[] = {made(SHAPE(2336), {k_96395, add(get(self, NM(122), SITE(154611)), wait_96396), dB_96397, ({ const Value t241131[] = {pan3_96398, Value((-1.0)), Value(1.0)}; call(G.lim5_4423, undefined, t241131, uint32_t(3)); }), far7_96399, ({ const Value t241133 = rate_96400; !t241133.none() ? t241133 : Value((0.985 + (0.03 * num(({ const Value t241132 = self; invoke(t241132, NM(1269), SITE(154612), nullptr, uint32_t(0)); }))))); }), group6_96401, pri_96402, d_96403, bend3_96404, radio3_96405})}; invoke(t241129, NM(2), SITE(154613), t241130, uint32_t(1)); }); });
if (truthy(({ const Value t241135 = ({ const Value t241134 = self; invoke(t241134, NM(3629), SITE(154614), nullptr, uint32_t(0)); }); !truthy(t241135) ? t241135 : Value(equal(get(get(get(self, NM(182), SITE(154615)), NM(1992), SITE(154616)), NM(520), SITE(154617)), TX(14001))); }))) {
(void)({ const Value t241136 = self; ({ const Value t241137[] = {k_96395}; invoke(t241136, NM(1208), SITE(154618), t241137, uint32_t(1)); }); });
}
return undefined;
}
// breeze 145791
Value w16969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96592 = c[0]; 
Value e_96593 = get(get(self, NM(3711), SITE(155332)), NM(216), SITE(155333)); Value c2_96594 = get(self, NM(1992), SITE(155334));
if (!truthy(e_96593)) {
return undefined;
}
Value q2_96595 = get(self, NM(3750), SITE(155335));
if ((!truthy(q2_96595) || !equal(get(q2_96595, NM(302), SITE(155336)), c2_96594))) {
(void)(q2_96595 = ({ const Value t241846 = ({ const Value t241844 = self; ({ const Value t241845[] = {c2_96594}; invoke(t241844, NM(3751), SITE(155337), t241845, uint32_t(1)); }); }); set(self, NM(3750), t241846, SITE(155338)); t241846; }));
}

double leaf4_96597 = ({ Value t241852 = ({ const Value t241847 = e_96593; ({ const Value t241848[] = {TX(1854), TX(8156), TX(2047)}; invoke(t241847, NM(53), SITE(155339), t241848, uint32_t(3)); }); }); (num(t241852) * (truthy(({ const Value t241851 = ({ const Value t241849 = e_96593; ({ const Value t241850[] = {Value(118.0), Value(300.0)}; invoke(t241849, NM(395), SITE(155340), t241850, uint32_t(2)); }); }); truthy(t241851) ? t241851 : Value(!equal(get(e_96593, NM(78), SITE(155341)), TX(35))); })) ? 1.0 : 0.35)); }); Value w_96598 = get(e_96593, NM(273), SITE(155342)); Value t_96599 = ({ Value t241856 = get(self, NM(122), SITE(155343)); add(t241856, ({ const Value t241854 = self; Value t241853 = get(t241854, NM(1256), SITE(155344)); if (t241853.none()) { t241853 = Value((5000.0 * num(({ const Value t241855 = self; invoke(t241855, NM(1269), SITE(155346), nullptr, uint32_t(0)); })))); set(t241854, NM(1256), t241853, SITE(155345)); } t241853; })); }); double hand7_96602 = (truthy(get(self, NM(1736), SITE(155347))) ? (1.0 - num(({ const Value t241857[] = {Value(((num(w_96598) - 4.0) / 3.0))}; call(G.lim5_4423, undefined, t241857, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t241858[] = {Value(((num(w_96598) - 8.0) / 6.0))}; call(G.lim5_4423, undefined, t241858, uint32_t(1)); }))))); bool moon3_96603 = equal(get(self, NM(78), SITE(155348)), TX(1577)); double all6_96604 = (truthy(get(self, NM(917), SITE(155356))) ? 0.0 : (moon3_96603 ? ({ Value t241860 = ({ const Value t241859[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3711), SITE(155349)), NM(797), SITE(155350))))))}; call(G.db2_4424, undefined, t241859, uint32_t(1)); }); (num(t241860) * num(get(self, NM(847), SITE(155351)))); }) : ({ double t241865 = (num(({ const Value t241861[] = {Value(({ double t241864 = ({ double t241863 = ((-41.0) + (9.0 * num(({ const Value t241862[] = {Value((num(w_96598) / 6.0))}; call(G.lim5_4423, undefined, t241862, uint32_t(1)); })))); (t241863 - (4.0 * num(get(e_96593, NM(326), SITE(155352))))); }); (t241864 + (8.0 * num(get(get(self, NM(3711), SITE(155353)), NM(797), SITE(155354))))); }))}; call(G.db2_4424, undefined, t241861, uint32_t(1)); })) * hand7_96602); (t241865 * num(get(self, NM(847), SITE(155355)))); })));
(void)({ const Value t241866 = get(get(q2_96595, NM(624), SITE(155357)), NM(3645), SITE(155358)); ({ const Value t241867[] = {Value((moon3_96603 ? 90.0 : (truthy(leaf4_96597) ? 520.0 : 230.0))), a2_96592, Value(2.0)}; invoke(t241866, NM(3627), SITE(155359), t241867, uint32_t(3)); }); });
(void)({ const Value t241868 = get(get(q2_96595, NM(1054), SITE(155360)), NM(3645), SITE(155361)); ({ const Value t241869[] = {Value(((moon3_96603 ? 420.0 : (truthy(leaf4_96597) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f16971(1.0, 3.1, t_96599)))))), a2_96592, Value(0.6)}; invoke(t241868, NM(3627), SITE(155362), t241869, uint32_t(3)); }); });
(void)({ Value t241872 = get(q2_96595, NM(450), SITE(155363)); f16970(t241872, ((all6_96604 * 0.55) * num(({ const Value t241870[] = {Value(({ double t241871 = ((-4.0) + (12.0 * f16972(2.0, 6.1, t_96599))); (t241871 + (4.0 * num(f16971(3.0, 1.7, t_96599)))); }))}; call(G.db2_4424, undefined, t241870, uint32_t(1)); }))), 0.2, a2_96592); });
(void)({ Value t241875 = get(q2_96595, NM(183), SITE(155364)); f16970(t241875, ((all6_96604 * 0.75) * num(({ const Value t241873[] = {Value(({ double t241874 = ((-3.0) + (11.0 * f16972(4.0, 7.3, t_96599))); (t241874 + (3.0 * num(f16971(5.0, 0.9, t_96599)))); }))}; call(G.db2_4424, undefined, t241873, uint32_t(1)); }))), 0.18, a2_96592); });
(void)({ Value t241878 = get(q2_96595, NM(126), SITE(155365)); f16970(t241878, ((all6_96604 * 0.75) * num(({ const Value t241876[] = {Value(({ double t241877 = ((-3.0) + (11.0 * f16972(6.0, 8.7, t_96599))); (t241877 + (3.0 * num(f16971(7.0, 1.1, t_96599)))); }))}; call(G.db2_4424, undefined, t241876, uint32_t(1)); }))), 0.18, a2_96592); });
(void)({ Value t241885 = get(q2_96595, NM(350), SITE(155366)); f16970(t241885, ({ double t241884 = ({ double t241881 = (all6_96604 * (moon3_96603 ? 0.06 : (truthy(leaf4_96597) ? 1.5 : (truthy(({ const Value t241879 = e_96593; ({ const Value t241880[] = {TX(1746), TX(191), TX(1743), TX(199)}; invoke(t241879, NM(53), SITE(155367), t241880, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t241881 * (truthy(get(e_96593, NM(3677), SITE(155368))) ? 0.1 : 1.0)); }); (t241884 * num(({ const Value t241882[] = {Value(({ double t241883 = ((-8.0) + (15.0 * f16972(4.0, 7.3, t_96599))); (t241883 + (6.0 * num(f16971(9.0, 0.7, t_96599)))); }))}; call(G.db2_4424, undefined, t241882, uint32_t(1)); }))); }), 0.15, a2_96592); });
return undefined;
}
// id 147887
Value w17203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244908 = ({ const Value t244907 = get(self, NM(3775), SITE(157899)); truthy(t244907) ? t244907 : ({ Value t244906 = G.LANDS2_3323; element(t244906, ({ const Value t244905 = get(get(self, NM(3519), SITE(157900)), NM(49), SITE(157901)); !t244905.none() ? t244905 : ({ Value t244902; t244902 = ({ const Value t244904 = ({ const Value t244903 = get(get(self, NM(3519), SITE(157902)), NM(119), SITE(157903)); if (t244903.none()) goto L244901; get(t244903, NM(78), SITE(157904)); }); if (t244904.none()) goto L244901; get(t244904, NM(49), SITE(157905)); }); L244901: t244902; }); })); }); }); truthy(t244908) ? t244908 : TX(3335); });
}
// heading 147942
Value w17218(const Call& c) { (void)c;   const Value a2_97603 = c.fn->held_()[0];   
return a2_97603;
}
// step 149187
Value w17353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98418 = c[0]; Value q2_98419 = c[1]; 
(void)({ const Value t246914 = ({ const Value t246913[] = {Value((num(add(get(self, NM(542), SITE(159720)), q2_98419)) - num(dt_98418))), Value((-0.1)), Value(3.0)}; call(G.clamp24_4511, undefined, t246913, uint32_t(3)); }); set(self, NM(542), t246914, SITE(159721)); t246914; });
Value pay2_98420 = (((less(dt_98418, Value(0.099), 1) && less(get(self, NM(542), SITE(159724)), Value(0.0), 1)) || less(get(self, NM(542), SITE(159725)), Value(0.1), 1)) ? Value(({ Value t246915 = get(self, NM(542), SITE(159722)); Jmin(num(t246915), (1.8 - num(dt_98418))); })) : ({ const Value t246916[] = {get(self, NM(542), SITE(159723)), Value(((-0.05) * num(dt_98418))), Value((0.05 * num(dt_98418)))}; call(G.clamp24_4511, undefined, t246916, uint32_t(3)); }));
(void)({ const Value t246917 = self; const Value t246919 = get(t246917, NM(542), SITE(159726)); const double t246920 = (num(t246919) - num(pay2_98420)); set(t246917, NM(542), Value(t246920), SITE(159727)); t246920; });
return add(dt_98418, pay2_98420);
}
// only 151932
Value w17676(const Call& c) { Globals& G = *now_; (void)c;     Value x_99230 = c[0]; 
return ({ const Value t249435 = ({ const Value t249434[] = {x_99230}; call(G.know_4582, undefined, t249434, uint32_t(1)); }); !truthy(t249435) ? t249435 : Value(equal(get(get(x_99230, NM(217), SITE(162558)), NM(3866), SITE(162559)), TX(3166))); });
}
// only 151977
Value w17692(const Call& c) { Globals& G = *now_; (void)c;     Value x_99244 = c[0]; 
return Value(!truthy(({ const Value t249446[] = {x_99244}; call(G.know_4582, undefined, t249446, uint32_t(1)); })));
}
// lines 152077
Value w17725(const Call& c) { Globals& G = *now_; (void)c;     Value x_99274 = c[0]; 
return ({ Arr* t249467 = array(14); t249467->push(listed({TX(2), TX(15005)})); t249467->push(listed({TX(2885), TX(15006), TX(2382)})); t249467->push(listed({TX(14553), TX(15007), TX(14556)})); t249467->push(listed({TX(2451), TX(15008), TX(4985)})); t249467->push(listed({TX(14553), TX(15009), TX(14973)})); spread(t249467, (truthy(({ const Value t249468[] = {x_99274}; call(G.told2_4579, undefined, t249468, uint32_t(1)); })) ? listed({listed({TX(2), TX(15010), TX(15011)}), listed({TX(2960), TX(15012), TX(15013)})}) : Value(array()))); t249467->push(listed({TX(2), TX(15014), TX(14600)})); t249467->push(listed({TX(2776), TX(15015), TX(14597)})); t249467->push(listed({TX(2), TX(15016)})); t249467->push(listed({TX(1392), TX(2777)})); t249467->push(listed({TX(2), TX(15017)})); t249467->push(listed({TX(14553), TX(15018), TX(15019)})); t249467->push(listed({TX(2451), TX(15020), TX(14562)})); t249467->push(listed({TX(14553), TX(15021), TX(14556)})); Value{t249467}; });
}
// open8 152426
Value w17821(const Call& c) { (void)c;     Value x_99373 = c[0]; 
return ({ const Value t249548 = listed({TX(2963), TX(2397)}); ({ const Value t249549[] = {({ Value t249551; t249551 = ({ const Value t249552 = get(get(x_99373, NM(77), SITE(162805)), NM(1984), SITE(162806)); if (t249552.none()) goto L249550; get(t249552, NM(75), SITE(162807)); }); L249550: t249551; })}; invoke(t249548, NM(277), SITE(162808), t249549, uint32_t(1)); }); });
}
// function 152439
Value w17836(const Call& c) { Globals& G = *now_; (void)c;     Value x_99388 = c[0]; 
return Value(!truthy(({ const Value t249571[] = {x_99388}; call(G.open8_4593, undefined, t249571, uint32_t(1)); })));
}
// quick 153538
Value w18012(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99714 = c[0]; 
Value c2_99715 = element(get(s2_99714, NM(1391), SITE(163200)), 0.0);
if (!truthy(c2_99715)) {
return ({ const Value t250131 = G.GOALS_4779; ({ const Value t250132[] = {s2_99714}; invoke(t250131, NM(1034), SITE(163201), t250132, uint32_t(1)); }); });
}
Value t_99716 = ({ const Value t250133[] = {Value((({ Value t250135 = ({ const Value t250134[] = {c2_99715}; call(G.expected_4712, undefined, t250134, uint32_t(1)); }); Jmin(num(t250135), f4986(c2_99715, undefined, undefined)); }) * 0.985))}; call(G.r2_4601, undefined, t250133, uint32_t(1)); });
return made(SHAPE(2471), {TX(3177), get(c2_99715, NM(110), SITE(163202)), t_99716, Value(1.0), glue({TX(15381), ({ const Value t250136[] = {t_99716}; call(G.sec5_4606, undefined, t250136, uint32_t(1)); }), TX(15382), ({ const Value t250137[] = {get(c2_99715, NM(110), SITE(163203))}; call(G.ours2_4624, undefined, t250137, uint32_t(1)); })})});
}
// bottle 154062
Value w18148(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99929 = c[0]; Value id_99930 = c[1]; 
(void)({ const Value t250804[] = {s2_99929}; call(G.free2_4792, undefined, t250804, uint32_t(1)); });
Value c2_99931 = ({ const Value t250805[] = {s2_99929, id_99930}; call(G.own7_4719, undefined, t250805, uint32_t(2)); });
(void)({ const Value t250806[] = {({ const Value t250810 = ({ Value t250808; t250808 = get(({ const Value t250809 = c2_99931; if (t250809.none()) goto L250807; get(t250809, NM(531), SITE(163707)); }), NM(2051), SITE(163708)); L250807: t250808; }); !truthy(t250810) ? t250810 : Value(less(get(c2_99931, NM(676), SITE(163709)), Value(5.0), 0)); }), TX(15513)}; call(G.need2_4791, undefined, t250806, uint32_t(2)); });
(void)({ const Value t250811[] = {s2_99929, Value(90.0)}; call(G.cash_4794, undefined, t250811, uint32_t(2)); });
(void)f4981(s2_99929, Value((-90.0)), TX(2919));
(void)({ const double t250812 = 5.0; set(c2_99931, NM(676), Value(t250812), SITE(163710)); t250812; });
return undefined;
}
// function 155697
Value w18299(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100264 = c[0]; 
return ({ const Value t251921[] = {get(c2_100264, NM(110), SITE(164703))}; call(G.roadable_4691, undefined, t251921, uint32_t(1)); });
}
// slip 155772
Value w18327(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100340 = c[0]; 
Value p_100341 = get(s2_100340, NM(1994), SITE(165130));
if (truthy(get(p_100341, NM(412), SITE(165131)))) {
return made(SHAPE(2519), {TX(2748), get(p_100341, NM(64), SITE(165132)), ({ const Value t252359 = ({ const Value t252357 = ({ Arr* t252353 = array(2); t252353->push(({ Value t252355; t252355 = ({ const Value t252356 = get(p_100341, NM(2079), SITE(165133)); if (t252356.none()) goto L252354; get(t252356, NM(122), SITE(165134)); }); L252354: t252355; })); spread(t252353, get(p_100341, NM(246), SITE(165135))); Value{t252353}; }); ({ const Value t252358[] = {global(NM(501), SITE(165136))}; invoke(t252357, NM(52), SITE(165137), t252358, uint32_t(1)); }); }); ({ const Value t252360[] = {TX(197)}; invoke(t252359, NM(17), SITE(165138), t252360, uint32_t(1)); }); }), (looseEqual(get(p_100341, NM(1973), SITE(165141)), null) ? null : made(SHAPE(2520), {get(p_100341, NM(1973), SITE(165139)), get(p_100341, NM(2078), SITE(165140))})), ({ Arr* t252361 = array(4); t252361->push(listed({TX(15922), ({ const Value t252362[] = {get(p_100341, NM(337), SITE(165142))}; call(G.kms_4859, undefined, t252362, uint32_t(1)); })})); spread(t252361, (truthy(get(p_100341, NM(302), SITE(165147))) ? listed({listed({TX(15923), ({ const Value t252363[] = {get(p_100341, NM(302), SITE(165143))}; call(G.kms_4859, undefined, t252363, uint32_t(1)); })})}) : (({ Value t252365 = get(p_100341, NM(80), SITE(165145)); less(t252365, add(get(p_100341, NM(337), SITE(165146)), Value(0.5)), 1); }) ? listed({listed({TX(15924), ({ const Value t252364[] = {get(p_100341, NM(80), SITE(165144))}; call(G.kms_4859, undefined, t252364, uint32_t(1)); })})}) : Value(array())))); spread(t252361, ({ const Value t252367 = ({ const Value t252366 = get(p_100341, NM(2047), SITE(165148)); truthy(t252366) ? t252366 : Value(array()); }); ({ const Value t252368[] = {Value(function(w18328, "", 1, {}, 2))}; invoke(t252367, NM(16), SITE(165149), t252368, uint32_t(1)); }); })); spread(t252361, (truthy(({ const Value t252371 = get(p_100341, NM(1933), SITE(165153)); !truthy(t252371) ? t252371 : Value(!looseEqual(get(p_100341, NM(1973), SITE(165154)), null)); })) ? listed({listed({TX(15917), ({ const Value t252369[] = {get(p_100341, NM(1933), SITE(165150))}; call(G.kms_4859, undefined, t252369, uint32_t(1)); })}), listed({TX(15925), (truthy(get(p_100341, NM(1122), SITE(165152))) ? add(TX(4796), ({ const Value t252370[] = {get(p_100341, NM(1122), SITE(165151))}; call(G.money_4604, undefined, t252370, uint32_t(1)); })) : TX(15926))})}) : Value(array()))); Value{t252361}; }), get(p_100341, NM(1218), SITE(165155)), ({ const Value t252372 = G.ROADDO_4745; ({ const Value t252373[] = {Value(function(w18329, "", 1, {p_100341}, 2))}; invoke(t252372, NM(16), SITE(165156), t252373, uint32_t(1)); }); }), listed({made(SHAPE(708), {TX(2), TX(2), listed({({ const Value t252374[] = {(truthy(get(p_100341, NM(1998), SITE(165157))) ? TX(15927) : TX(15928)), listed({TX(2415)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4861, undefined, t252374, uint32_t(3)); })})})})});
}
return made(SHAPE(2521), {TX(2748), (truthy(get(p_100341, NM(2123), SITE(165159))) ? TX(15929) : get(p_100341, NM(64), SITE(165158))), ({ const Value t252378 = ({ const Value t252376 = ({ Arr* t252375 = array(2); t252375->push(get(p_100341, NM(2133), SITE(165160))); spread(t252375, get(p_100341, NM(1727), SITE(165161))); Value{t252375}; }); ({ const Value t252377[] = {global(NM(501), SITE(165162))}; invoke(t252376, NM(52), SITE(165163), t252377, uint32_t(1)); }); }); ({ const Value t252379[] = {TX(197)}; invoke(t252378, NM(17), SITE(165164), t252379, uint32_t(1)); }); }), ({ Arr* t252380 = array(2); spread(t252380, ({ const Value t252382 = ({ const Value t252381 = get(p_100341, NM(2047), SITE(165165)); truthy(t252381) ? t252381 : Value(array()); }); ({ const Value t252383[] = {Value(function(w18330, "", 1, {}, 2))}; invoke(t252382, NM(16), SITE(165166), t252383, uint32_t(1)); }); })); spread(t252380, (less(({ Value t252389; t252389 = ({ const Value t252390 = get(p_100341, NM(2047), SITE(165169)); if (t252390.none()) goto L252388; lengthOf(t252390, SITE(165170)); }); L252388: t252389; }), Value(1.0), 1) ? listed({listed({TX(15930), ({ const Value t252384[] = {({ const Value t252385[] = {({ const Value t252386 = get(p_100341, NM(2047), SITE(165167)); ({ const Value t252387[] = {Value(function(w18331, "", 1, {}, 2))}; invoke(t252386, NM(16), SITE(165168), t252387, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t252385, uint32_t(1)); })}; call(G.plus_4683, undefined, t252384, uint32_t(1)); })})}) : Value(array()))); Value{t252380}; }), get(p_100341, NM(1913), SITE(165171)), listed({made(SHAPE(708), {TX(2), ({ const Value t252396 = ({ Value t252392; t252392 = ({ const Value t252395 = ({ const Value t252393 = get(s2_100340, NM(2036), SITE(165172)); ({ const Value t252394[] = {Value((-1.0))}; invoke(t252393, NM(53), SITE(165173), t252394, uint32_t(1)); }); }); if (t252395.none()) goto L252391; get(t252395, NM(122), SITE(165174)); }); L252391: t252392; }); truthy(t252396) ? t252396 : TX(2); }), listed({({ const Value t252397[] = {TX(15928), listed({TX(2415)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4861, undefined, t252397, uint32_t(3)); })})})})});
}
// function 155779
Value w18341(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100364 = c[0]; 
return ({ const Value t252451[] = {c3_100364}; call(G.winterCar_4843, undefined, t252451, uint32_t(1)); });
}
// function 155801
Value w18359(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value t_100398 = c[0]; 
return ({ const Value t252755[] = {({ const Value t252756[] = {get(c2_100369, NM(110), SITE(165511)), t_100398}; call(G.tyreName_4635, undefined, t252756, uint32_t(2)); }), listed({TX(3094), get(c2_100369, NM(49), SITE(165512)), t_100398}), made(SHAPE(2533), {({ const Value t252757[] = {get(c2_100369, NM(110), SITE(165513)), t_100398, get(get(c2_100369, NM(531), SITE(165514)), NM(299), SITE(165515))}; call(G.tyrePrice_4797, undefined, t252757, uint32_t(3)); }), glue({get(element(G.TYRES2_4634, t_100398), NM(476), SITE(165516)), TX(16026), get(element(G.TYRES2_4634, t_100398), NM(873), SITE(165517)), TX(16027)})})}; call(G.ch_4861, undefined, t252755, uint32_t(3)); });
}
// title 156201
Value w18478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100660 = get(get(get(self, NM(3526), SITE(166463)), NM(601), SITE(166464)), NM(1784), SITE(166465));
return (truthy(get(r_100660, NM(412), SITE(166486))) ? (truthy(({ Value t253562; t253562 = ({ const Value t253563 = get(r_100660, NM(1615), SITE(166468)); if (t253563.none()) goto L253561; get(t253563, NM(1939), SITE(166469)); }); L253561: t253562; })) ? get(get(r_100660, NM(1615), SITE(166466)), NM(1939), SITE(166467)) : TX(16179)) : (truthy(get(get(r_100660, NM(336), SITE(166484)), NM(1983), SITE(166485))) ? glue({TX(16180), get(get(get(r_100660, NM(336), SITE(166470)), NM(1983), SITE(166471)), NM(64), SITE(166472)), (truthy(get(get(r_100660, NM(336), SITE(166480)), NM(857), SITE(166481))) ? ({ const Value t253564 = self; ({ const Value t253565[] = {get(r_100660, NM(336), SITE(166473))}; invoke(t253564, NM(457), SITE(166474), t253565, uint32_t(1)); }); }) : (truthy(get(get(r_100660, NM(336), SITE(166478)), NM(2054), SITE(166479))) ? glue({TX(16181), ({ const Value t253566 = get(get(r_100660, NM(336), SITE(166475)), NM(2054), SITE(166476)); ({ const Value t253567[] = {Value(2.0)}; invoke(t253566, NM(174), SITE(166477), t253567, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_100660, NM(336), SITE(166482)), NM(263), SITE(166483)), TX(16182))));
}
// function 157346
Value w18590(const Call& c) { (void)c;     Value c2_100943 = c[0]; 
if (truthy(get(get(c2_100943, NM(77), SITE(167293)), NM(3925), SITE(167294)))) {
return undefined;
}
(void)({ const Value t254336 = c2_100943; ({ const Value t254337[] = {TX(910), Value(function(w18591, "", 1, {c2_100943}, 2))}; invoke(t254336, NM(2212), SITE(167295), t254337, uint32_t(2)); }); });
return undefined;
}
// end 157478
Value w18620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_101013 = c[0]; 
(void)({ const Value t254456 = get(self, NM(135), SITE(167418)); ({ const Value t254457[] = {listed({get(self, NM(122), SITE(167419)), get(self, NM(7), SITE(167420)), TX(61), made(SHAPE(2574), {get(self, NM(114), SITE(167421)), gone2_101013})})}; invoke(t254456, NM(2), SITE(167422), t254457, uint32_t(1)); }); });
return self;
}
// function 157577
Value w18668(const Call& c) { (void)c;     Value p2_101050 = c[0]; 
(void)({ const Value t254493 = p2_101050; ({ const Value t254494[] = {TX(16250), TX(16251)}; invoke(t254493, NM(217), SITE(167447), t254494, uint32_t(2)); }); });
{ double n3_101051 = 0.0;
for (; (n3_101051 < 7.0); (n3_101051 = (n3_101051 + 1.0))) {
(void)({ const Value t254496 = p2_101050; ({ const Value t254497[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_101051 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_101051 * 0.034)))})}), TX(16252), Value(0.008)}; invoke(t254496, NM(183), SITE(167448), t254497, uint32_t(3)); }); });
} }
return undefined;
}
// function 158106
Value w18695(const Call& c) { (void)c;   const Value id_101135 = c.fn->held_()[0];  Value z_101140 = c[0]; 
return Value(equal(element(z_101140, 0.0), id_101135));
}
// function 158330
Value w18741(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101254 = c.fn->held_()[0];  Value p_101255 = c[0]; 
Value d_101256 = ({ const Value t255085 = get(get(c2_101254, NM(77), SITE(167827)), NM(2225), SITE(167828)); truthy(t255085) ? t255085 : construct(global(NM(511), SITE(167829)), nullptr, uint32_t(0)); }); Value lit6_101257 = ({ const Value t255090 = ({ const Value t255089 = ({ const Value t255087 = get(get(c2_101254, NM(77), SITE(167830)), NM(3932), SITE(167831)); truthy(t255087) ? t255087 : Value(less(({ const Value t255086 = d_101256; invoke(t255086, NM(1267), SITE(167832), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t255089) ? t255089 : Value(less(({ const Value t255088 = d_101256; invoke(t255088, NM(1267), SITE(167833), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t255090) ? t255090 : Value((Jmod(num(get(c2_101254, NM(122), SITE(167834))), 40.0) < 26.0)); });
if (truthy(lit6_101257)) {
(void)({ const Value t255091 = p_101255; ({ const Value t255092[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t255091, NM(314), SITE(167835), t255092, uint32_t(6)); }); });
}
(void)({ const Value t255093 = p_101255; ({ const Value t255094[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2445), Value(0.0)}; invoke(t255093, NM(126), SITE(167836), t255094, uint32_t(6)); }); });
if (truthy(lit6_101257)) {
(void)({ const Value t255095 = p_101255; ({ const Value t255096[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_101254, NM(122), SITE(167837))) * 14.0))))), TX(16355), Value(0.0)}; invoke(t255095, NM(216), SITE(167838), t255096, uint32_t(6)); }); });
}
(void)({ const Value t255097 = p_101255; ({ const Value t255098[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4962}; invoke(t255097, NM(112), SITE(167839), t255098, uint32_t(4)); }); });
(void)({ const Value t255099 = p_101255; ({ const Value t255100[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4263), Value(0.0)}; invoke(t255099, NM(112), SITE(167840), t255100, uint32_t(5)); }); });
double h4_101258 = ({ double t255103 = Jmod(num(({ const Value t255101 = d_101256; invoke(t255101, NM(1267), SITE(167841), nullptr, uint32_t(0)); })), 12.0); (t255103 + (num(({ const Value t255102 = d_101256; invoke(t255102, NM(1268), SITE(167842), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_101259 = (num(({ const Value t255104 = d_101256; invoke(t255104, NM(1268), SITE(167843), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t255105 = p_101255; ({ const Value t255106[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_101258 / 12.0) * num(G.TAU71_4945))) * 0.018))), Value((0.2 + (std::cos(((h4_101258 / 12.0) * num(G.TAU71_4945))) * 0.018)))})}), G.INK10_4949, Value(0.006)}; invoke(t255105, NM(183), SITE(167844), t255106, uint32_t(3)); }); });
(void)({ const Value t255107 = p_101255; ({ const Value t255108[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_101259 * num(G.TAU71_4945))) * 0.029))), Value((0.2 + (std::cos((m3_101259 * num(G.TAU71_4945))) * 0.029)))})}), G.INK10_4949, Value(0.004)}; invoke(t255107, NM(183), SITE(167845), t255108, uint32_t(3)); }); });
if (truthy(get(get(c2_101254, NM(77), SITE(167846)), NM(3933), SITE(167847)))) {
return undefined;
}
if (truthy(lit6_101257)) {
(void)({ const Value t255109 = p_101255; ({ const Value t255110[] = {Value(0.04), Value(0.0), Value(function(w18742, "", 1, {c2_101254}, 2))}; invoke(t255109, NM(431), SITE(167848), t255110, uint32_t(3)); }); });
} else {
{
(void)({ const Value t255111 = p_101255; ({ const Value t255112[] = {TX(16356), TX(7121), Value(0.0)}; invoke(t255111, NM(217), SITE(167849), t255112, uint32_t(3)); }); });
(void)({ const Value t255113 = p_101255; ({ const Value t255114[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16357), Value(0.0)}; invoke(t255113, NM(126), SITE(167850), t255114, uint32_t(6)); }); });
}
}
return undefined;
}
// function 158578
Value w18775(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101372 = c.fn->held_()[0];  Value p2_101374 = c[0]; 
return ({ const Value t255312[] = {p2_101374, t_101372}; call(G.kettle_4972, undefined, t255312, uint32_t(2)); });
}
// at 158616
Value w18788(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101399 = c.fn->held_()[0]; const Value w_101398 = c.fn->held_()[1]; const Value P14_101396 = c.fn->held_()[2];  Value t_101400 = c[0]; 
double u_101401 = ({ Value t255409 = ({ const Value t255407[] = {t_101400, add(t0_101399, Value(0.2)), add(t0_101399, Value(0.9))}; call(G.S17_4951, undefined, t255407, uint32_t(3)); }); (num(t255409) * (1.0 - num(({ const Value t255408[] = {t_101400, add(t0_101399, Value(2.4)), add(t0_101399, Value(3.0))}; call(G.S17_4951, undefined, t255408, uint32_t(3)); })))); });
return made(SHAPE(2583), {({ const Value t255410 = w_101398; ({ const Value t255411[] = {t_101400}; invoke(t255410, NM(53), SITE(168079), t255411, uint32_t(1)); }); }), ((u_101401 > 0.02) ? listed({Value(function(w18789, "", 1, {P14_101396, Value(u_101401)}, 2))}) : Value(array()))});
}
// at 158658
Value w18803(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101430 = c.fn->held_()[0]; const Value P14_101429 = c.fn->held_()[1];  Value t_101432 = c[0]; 
return made(SHAPE(2589), {({ const Value t255500[] = {({ const Value t255501 = w_101430; ({ const Value t255502[] = {t_101432}; invoke(t255501, NM(53), SITE(168145), t255502, uint32_t(1)); }); }), t_101432}; call(G.rings2_5008, undefined, t255500, uint32_t(2)); }), (less(t_101432, Value(5.8), 0) ? listed({Value(function(w18804, "", 1, {P14_101429, t_101432}, 2))}) : Value(array()))});
}
// function 158702
Value w18817(const Call& c) { (void)c;      
return Value(1.0);
}
// plan 158756
Value w18860(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6866;
}
// function 159911
Value w18960(const Call& c) { (void)c;   const Value t_101725 = c.fn->held_()[0];  Value p_101729 = c[0]; 
double f3_101730 = (0.5 + (0.5 * std::sin((num(t_101725) * 40.0))));
(void)({ const Value t256389 = p_101729; ({ const Value t256390[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_101730) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16512), Value(0.0)}; invoke(t256389, NM(221), SITE(168784), t256390, uint32_t(3)); }); });
(void)({ const Value t256391 = p_101729; ({ const Value t256392[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_101730) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16512), Value(0.0)}; invoke(t256391, NM(221), SITE(168785), t256392, uint32_t(3)); }); });
return undefined;
}
// function 160142
Value w19003(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101827 = c[0]; 
const Value t256655 = c2_101827; needObject(t256655); Value P14_101828 = get(t256655, NM(633), SITE(169016)); Value w_101829 = ({ const Value t256656[] = {TX(2880), get(P14_101828, NM(447), SITE(169017)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256656, uint32_t(3)); }); double x_101830 = (num(get(P14_101828, NM(1592), SITE(169018))) - 0.62);
(void)({ const Value t256661 = ({ const Value t256659 = ({ const Value t256657 = w_101829; ({ const Value t256658[] = {TX(61), Value(3.0)}; invoke(t256657, NM(922), SITE(169019), t256658, uint32_t(2)); }); }); ({ const Value t256660[] = {Value(x_101830), Value(1.3)}; invoke(t256659, NM(918), SITE(169020), t256660, uint32_t(2)); }); }); ({ const Value t256662[] = {Value(1.0)}; invoke(t256661, NM(644), SITE(169021), t256662, uint32_t(1)); }); });
Value t0_101831 = get(w_101829, NM(122), SITE(169022));
(void)({ const Value t256671 = ({ const Value t256669 = ({ const Value t256667 = ({ const Value t256665 = ({ const Value t256663 = w_101829; ({ const Value t256664[] = {TX(1147), Value(2.4)}; invoke(t256663, NM(922), SITE(169023), t256664, uint32_t(2)); }); }); ({ const Value t256666[] = {TX(762), Value(1.8)}; invoke(t256665, NM(922), SITE(169024), t256666, uint32_t(2)); }); }); ({ const Value t256668[] = {TX(470), Value(1.2)}; invoke(t256667, NM(922), SITE(169025), t256668, uint32_t(2)); }); }); ({ const Value t256670[] = {get(P14_101828, NM(447), SITE(169026)), Value(1.1)}; invoke(t256669, NM(918), SITE(169027), t256670, uint32_t(2)); }); }); invoke(t256671, NM(75), SITE(169028), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101829, NM(122), SITE(169029)), Value(array()), listed({listed({Value(0.0), TX(4185), Value(0.0), Value(0.85), add(t0_101831, Value(0.4))}), listed({add(t0_101831, Value(0.4)), TX(984), Value((-3.0)), Value(0.85)})}), Value(function(w19004, "at", 1, {w_101829, t0_101831}, 2))});
}
// key 160536
Value w19075(const Call& c) { (void)c;     Value s2_101995 = c[0]; 
return ({ const Value t257229 = listed({TX(4456), Value(Jround(num(get(s2_101995, NM(102), SITE(169353)))))}); invoke(t257229, NM(17), SITE(169354), nullptr, uint32_t(0)); });
}
// brought 160794
Value w19132(const Call& c) { (void)c;     Value d_102177 = c[0]; 
return made(SHAPE(2611), {TX(14982), listed({({ Obj* t257674 = object(6); copyInto(t257674, d_102177); t257674->put(NM(419), TX(2201)); t257674->put(NM(929), TX(3335)); t257674->put(NM(102), Value(3.4)); t257674->put(NM(488), Value(0.0)); t257674->put(NM(890), Value(function(w19133, "play", 1, {d_102177}, 2))); Value{t257674}; }), ({ Obj* t257675 = object(6); copyInto(t257675, d_102177); t257675->put(NM(419), TX(2201)); t257675->put(NM(929), TX(3335)); t257675->put(NM(102), Value(7.6)); t257675->put(NM(488), Value(0.0)); t257675->put(NM(890), Value(function(w19134, "play", 1, {d_102177}, 2))); Value{t257675}; })})});
}
// on8 161569
Value w19183(const Call& c) { (void)c;     Value t_102309 = c[0]; Value a2_102310 = c[1]; Value b_102311 = c[2]; 
return Value((less(t_102309, a2_102310, 3) && less(t_102309, b_102311, 0)));
}
// function 161948
Value w19195(const Call& c) { Globals& G = *now_; (void)c;     Value t_102354 = c[0]; 
return Value(less(t_102354, Value(G.HALF8_5161), 1));
}
// function 162588
Value w19307(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102650 = c[0]; 
const Value t258654 = c2_102650; needObject(t258654); Value P14_102651 = get(t258654, NM(633), SITE(170364)); Value x_102652 = add(get(get(get(P14_102651, NM(53), SITE(170365)), NM(3129), SITE(170366)), NM(7), SITE(170367)), Value(0.62)); Value w_102653 = ({ const Value t258655[] = {TX(2886), get(P14_102651, NM(447), SITE(170368)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258655, uint32_t(3)); });
(void)({ const Value t258658 = ({ const Value t258656 = w_102653; ({ const Value t258657[] = {x_102652, Value(1.1)}; invoke(t258656, NM(918), SITE(170369), t258657, uint32_t(2)); }); }); ({ const Value t258659[] = {Value((-1.0))}; invoke(t258658, NM(644), SITE(170370), t258659, uint32_t(1)); }); });
Value t0_102654 = get(w_102653, NM(122), SITE(170371));
(void)({ const Value t258664 = ({ const Value t258662 = ({ const Value t258660 = w_102653; ({ const Value t258661[] = {TX(657), Value(3.2), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t258660, NM(922), SITE(170372), t258661, uint32_t(3)); }); }); ({ const Value t258663[] = {get(P14_102651, NM(447), SITE(170373)), Value(1.1)}; invoke(t258662, NM(918), SITE(170374), t258663, uint32_t(2)); }); }); invoke(t258664, NM(75), SITE(170375), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102653, NM(122), SITE(170376)), listed({listed({add(t0_102654, Value(1.4)), TX(2886), TX(16712)})}), listed({listed({t0_102654, TX(1204), Value(0.0), Value(0.75), add(t0_102654, Value(3.2))})}), Value(function(w19308, "at", 1, {w_102653, t0_102654, x_102652}, 2))});
}
// function 162635
Value w19321(const Call& c) { Globals& G = *now_; (void)c;     Value k_102691 = c[0]; 
return Value(equal(element(element(G.STORIES3_5177, k_102691), 0.0), TX(2884)));
}
// function 162671
Value w19344(const Call& c) { (void)c;   Box* s2_102707 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_102707->v = Value(Jmod((num(s2_102707->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hush 162933
Value w19367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102790 = c[0]; 
Value q2_102791 = ({ const Value t259037 = get(self, NM(101), SITE(170701)); ({ const Value t259038[] = {who4_102790}; invoke(t259037, NM(176), SITE(170702), t259038, uint32_t(1)); }); });
if (!truthy(q2_102791)) {
return undefined;
}
(void)({ const Value t259039 = get(self, NM(101), SITE(170703)); ({ const Value t259040[] = {who4_102790}; invoke(t259039, NM(496), SITE(170704), t259040, uint32_t(1)); }); });
{ try {
Value t_102792 = get(get(self, NM(1992), SITE(170705)), NM(3625), SITE(170706));
(void)({ const Value t259042 = get(get(q2_102791, NM(167), SITE(170707)), NM(627), SITE(170708)); ({ const Value t259043[] = {Value(0.0), t_102792, Value(0.02)}; invoke(t259042, NM(3627), SITE(170709), t259043, uint32_t(3)); }); });
(void)({ const Value t259044 = get(q2_102791, NM(77), SITE(170710)); ({ const Value t259045[] = {add(t_102792, Value(0.12))}; invoke(t259044, NM(944), SITE(170711), t259045, uint32_t(1)); }); });
}
 catch (Thrown& t259041) { (void)t259041; 
} }
return undefined;
}
// takes 163066
Value w19373(const Call& c) { Globals& G = *now_; (void)c;     Value I2_102798 = c[0]; Value k_102799 = c[1]; 
return (truthy(element(G.NAMES12_5206, k_102799)) ? ({ const Value t259057 = element(G.NAMES12_5206, k_102799); ({ const Value t259058[] = {Value(function(w19374, "", 1, {I2_102798}, 2))}; invoke(t259057, NM(52), SITE(170720), t259058, uint32_t(1)); }); }) : ({ const Value t259061 = ({ const Value t259059 = global(NM(50), SITE(170721)); ({ const Value t259060[] = {I2_102798}; invoke(t259059, NM(442), SITE(170722), t259060, uint32_t(1)); }); }); ({ const Value t259062[] = {Value(function(w19375, "", 1, {k_102799}, 2))}; invoke(t259061, NM(52), SITE(170723), t259062, uint32_t(1)); }); }));
}
// h 163626
Value w19454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259960 = ({ const Value t259959 = ({ Value t259954; t259954 = ({ const Value t259955 = get(self, NM(77), SITE(171604)); if (t259955.none()) goto L259953; get(t259955, NM(182), SITE(171605)); }); L259953: t259954; }); truthy(t259959) ? t259959 : ({ Value t259957; t259957 = ({ const Value t259958 = get(self, NM(177), SITE(171606)); if (t259958.none()) goto L259956; element(t259958, 1.0); }); L259956: t259957; }); }); truthy(t259960) ? t259960 : Value(0.0); });
}
// sat 163738
Value w19478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_102940 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_103077 = c[0]; 
if ((!truthy(get(get(self, NM(554), SITE(171900)), NM(1929), SITE(171901))) || !truthy(get(_Shop_102940->v, NM(1991), SITE(171902))))) {
return a2_103077;
}
Value q2_103078 = ({ const Value t260225 = _Shop_102940->v; ({ const Value t260226[] = {get(get(self, NM(554), SITE(171903)), NM(1929), SITE(171904)), get(self, NM(425), SITE(171905)), get(get(self, NM(554), SITE(171906)), NM(2132), SITE(171907))}; invoke(t260225, NM(1991), SITE(171908), t260226, uint32_t(3)); }); });
return ({ Obj* t260227 = object(3); copyInto(t260227, a2_103077); t260227->put(NM(450), ({ Arr* t260228 = array(2); spread(t260228, get(q2_103078, NM(450), SITE(171909))); spread(t260228, ({ const Value t260229 = get(a2_103077, NM(450), SITE(171910)); truthy(t260229) ? t260229 : Value(array()); })); Value{t260228}; })); t260227->put(NM(930), ({ Obj* t260230 = object(2); copyInto(t260230, get(q2_103078, NM(930), SITE(171911))); copyInto(t260230, get(a2_103077, NM(930), SITE(171912))); Value{t260230}; })); Value{t260227}; });
}
// function 163829
Value w19493(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103101 = num(c.fn->held_()[0]); const Value G16_103093 = c.fn->held_()[1];  Value p3_103149 = c[0]; 
return ({ const Value t260532[] = {p3_103149, add(Value(up6_103101), get(G16_103093, NM(528), SITE(172160)))}; call(G.boxstand_1507, undefined, t260532, uint32_t(2)); });
}
// function 163982
Value w19517(const Call& c) { (void)c;   const Value t_103238 = c.fn->held_()[0];  Value p2_103253 = c[0]; 
(void)({ const Value t260731 = p2_103253; ({ const Value t260732[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16757), Value(0.0)}; invoke(t260731, NM(216), SITE(172400), t260732, uint32_t(6)); }); });
(void)({ const Value t260733 = p2_103253; ({ const Value t260734[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t260733, NM(314), SITE(172401), t260734, uint32_t(5)); }); });
(void)({ const Value t260735 = p2_103253; ({ const Value t260736[] = {TX(16758), TX(16759)}; invoke(t260735, NM(217), SITE(172402), t260736, uint32_t(2)); }); });
(void)({ const Value t260737 = p2_103253; ({ const Value t260738[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16760), Value(0.0)}; invoke(t260737, NM(216), SITE(172403), t260738, uint32_t(6)); }); });
(void)({ const Value t260739 = p2_103253; ({ const Value t260740[] = {Value(0.055), Value(0.055), Value(0.018), TX(3774)}; invoke(t260739, NM(112), SITE(172404), t260740, uint32_t(4)); }); });
double f3_103254 = (std::sin((num(t_103238) * 13.0)) * 0.02);
(void)({ const Value t260741 = p2_103253; ({ const Value t260742[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_103254))})}), TX(16760), Value(0.02)}; invoke(t260741, NM(183), SITE(172405), t260742, uint32_t(3)); }); });
return undefined;
}
// back 164301
Value w19583(const Call& c) { Globals& G = *now_; (void)c;     Value p_103401 = c[0]; Value P14_103402 = c[1]; Value t_103403 = c[2]; 
(void)({ const Value t261177[] = {p_103401, Value((num(get(P14_103402, NM(128), SITE(172818))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4564), TX(4565)}), Value(0.03)}; call(G.card_5238, undefined, t261177, uint32_t(6)); });
(void)({ const Value t261178[] = {p_103401, Value((num(get(P14_103402, NM(128), SITE(172819))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4564), TX(4565)}), Value((-0.02))}; call(G.card_5238, undefined, t261178, uint32_t(6)); });
return undefined;
}
// function 164363
Value w19600(const Call& c) { (void)c;   const Value c2_103426 = c.fn->held_()[0]; const Value t_103427 = c.fn->held_()[1]; const Value kick_103428 = c.fn->held_()[2];  Value p_103446 = c[0]; 
return ({ const Value t261256 = p_103446; ({ const Value t261257[] = {Value((num(get(get(c2_103426, NM(633), SITE(172876)), NM(300), SITE(172877))) - 0.62)), Value(0.02), Value(function(w19601, "", 1, {t_103427, kick_103428}, 2))}; invoke(t261256, NM(431), SITE(172878), t261257, uint32_t(3)); }); });
}
// go 164787
Value w19659(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t261510 = null; set(self, NM(336), t261510, SITE(173080)); t261510; });
(void)({ const double t261511 = 1.0; set(self, NM(860), Value(t261511), SITE(173081)); t261511; });
(void)({ Value t261513; t261513 = ({ const Value t261514 = get(self, NM(3622), SITE(173082)); const Value t261515 = get(t261514, NM(860), SITE(173083)); if (t261515.none()) goto L261512; call(t261515, t261514, nullptr, uint32_t(0)); }); L261512: t261513; });
return undefined;
}
// cloth3 165086
Value w19712(const Call& c) { Globals& G = *now_; (void)c;     Value p_103741 = c[0]; Value u_103742 = c[1]; Value T4_103743 = c[2]; 
Value C5_103744 = TX(16890); Value xe_103745 = ({ const Value t261939[] = {Value(3.46), Value((-0.86)), u_103742}; call(G.mix34_5286, undefined, t261939, uint32_t(3)); }); double n3_103746 = 22.0; Value L3_103747 = Value(array());
if (less(u_103742, Value(0.985), 0)) {
{
double a0_103750 = (-0.8);
{ double i_103753 = 0.0;
for (; (i_103753 <= n3_103746); (i_103753 = (i_103753 + 1.0))) {
{
Value a2_103754 = ({ const Value t261941[] = {Value(a0_103750), xe_103745, Value((i_103753 / n3_103746))}; call(G.mix34_5286, undefined, t261941, uint32_t(3)); });
(void)({ const Value t261942 = L3_103747; ({ const Value t261943[] = {listed({a2_103754, ({ Value t261946 = add(({ const Value t261944[] = {({ const Value t261945[] = {a2_103754, Value((-0.72)), Value(3.36)}; call(G.clamp46_5285, undefined, t261945, uint32_t(3)); })}; call(G.topAt_5307, undefined, t261944, uint32_t(1)); }), Value(0.045)); add(t261946, Value(((i_103753 == n3_103746) ? (-0.03) : (0.012 * std::sin((num(a2_103754) * 7.0)))))); })})}; invoke(t261942, NM(2), SITE(173357), t261943, uint32_t(1)); }); });
}
} }
Value hand7_103751 = (less(u_103742, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_103742)))), Value(1.02)}) : null); Value low9_103752 = Value(array());
{ double i_103755 = n3_103746;
for (; (i_103755 >= 0.0); (i_103755 = (i_103755 - 1.0))) {
{
Value a2_103756 = ({ const Value t261948[] = {Value((a0_103750 - 0.04)), add(xe_103745, Value((0.07 * (1.0 - num(u_103742))))), Value((i_103755 / n3_103746))}; call(G.mix34_5286, undefined, t261948, uint32_t(3)); });
(void)({ const Value t261949 = low9_103752; ({ const Value t261950[] = {listed({a2_103756, Value(({ double t261951 = f19713(a2_103756, u_103742); (t261951 + ((less(u_103742, Value(0.0), 1) && (i_103755 > (n3_103746 - 3.0))) ? ((0.1 * ((i_103755 - n3_103746) + 3.0)) * num(u_103742)) : 0.0)); }))})}; invoke(t261949, NM(2), SITE(173358), t261950, uint32_t(1)); }); });
}
} }
(void)({ const Value t261952 = p_103741; ({ const Value t261953[] = {({ Arr* t261954 = array(3); spread(t261954, L3_103747); spread(t261954, low9_103752); spread(t261954, (truthy(hand7_103751) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_103751, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t261954}; }), ({ const Value t261955 = p_103741; ({ const Value t261956[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(16891)}), listed({Value(0.45), C5_103744}), listed({Value(1.0), TX(16892)})}; invoke(t261955, NM(236), SITE(173359), t261956, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t261952, NM(221), SITE(173360), t261953, uint32_t(4)); }); });
{ double i_103757 = 1.0;
for (; (i_103757 < 13.0); (i_103757 = (i_103757 + 1.0))) {
{
Value a2_103758 = ({ const Value t261958[] = {Value(a0_103750), xe_103745, Value((i_103757 / 13.0))}; call(G.mix34_5286, undefined, t261958, uint32_t(3)); }); Value y_103759 = ({ const Value t261959[] = {({ const Value t261960[] = {a2_103758, Value((-0.72)), Value(3.36)}; call(G.clamp46_5285, undefined, t261960, uint32_t(3)); })}; call(G.topAt_5307, undefined, t261959, uint32_t(1)); }); double w_103760 = (0.05 * std::sin((i_103757 * 2.7))); double e_103761 = (0.5 + (0.5 * std::sin((i_103757 * 4.1))));
(void)({ const Value t261961 = p_103741; ({ const Value t261962[] = {listed({listed({a2_103758, add(y_103759, Value(0.02))}), listed({add(a2_103758, Value(w_103760)), ({ const Value t261963[] = {y_103759, Value(0.2), Value(0.5)}; call(G.mix34_5286, undefined, t261963, uint32_t(3)); })}), listed({add(a2_103758, Value((w_103760 * 1.7))), Value((f19713(a2_103758, u_103742) + 0.02))})}), glue({TX(16893), Value((0.16 + (0.16 * e_103761))), TX(21)}), Value((0.018 + (0.014 * e_103761)))}; invoke(t261961, NM(183), SITE(173361), t261962, uint32_t(3)); }); });
(void)({ const Value t261964 = p_103741; ({ const Value t261965[] = {listed({listed({add(a2_103758, Value(0.05)), Value((num(y_103759) - 0.02))}), listed({add(add(a2_103758, Value(0.05)), Value(w_103760)), ({ const Value t261966[] = {y_103759, Value(0.2), Value(0.45)}; call(G.mix34_5286, undefined, t261966, uint32_t(3)); })})}), TX(16894), Value(0.02)}; invoke(t261964, NM(183), SITE(173362), t261965, uint32_t(3)); }); });
}
} }
(void)({ const Value t261967 = p_103741; ({ const Value t261968[] = {({ const Value t261969[] = {Value(a0_103750), xe_103745, Value(0.42)}; call(G.mix34_5286, undefined, t261969, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_103745) - a0_103750)) * 0.2))), Value(0.3), TX(16895), TX(16896), Value(0.0), Value(0.008)}; invoke(t261967, NM(126), SITE(173363), t261968, uint32_t(8)); }); });
if (truthy(hand7_103751)) {
for (Walk t261970(listed({Value(0.3), Value(0.6)})); t261970.next();) { Value q2_103762 = t261970.now();
(void)({ const Value t261971 = p_103741; ({ const Value t261972[] = {listed({listed({({ const Value t261973[] = {Value((-0.8)), element(hand7_103751, 0.0), q2_103762}; call(G.mix34_5286, undefined, t261973, uint32_t(3)); }), ({ const Value t261974[] = {Value(1.05), element(hand7_103751, 1.0), q2_103762}; call(G.mix34_5286, undefined, t261974, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_103762)))), Value(0.3)})}), TX(16897), Value(0.014)}; invoke(t261971, NM(183), SITE(173364), t261972, uint32_t(3)); }); });
}
}
}
}
if (less(u_103742, Value(0.03), 1)) {
{
double w_103763 = (0.16 + (0.36 * num(u_103742))); double h4_103764 = (0.1 + (0.3 * num(u_103742))); double x_103765 = (-0.93);
(void)({ const Value t261975 = get(p_103741, NM(7), SITE(173365)); invoke(t261975, NM(159), SITE(173366), nullptr, uint32_t(0)); });
(void)({ const Value t261976 = get(p_103741, NM(7), SITE(173367)); ({ const Value t261977[] = {Value((x_103765 - w_103763)), Value((-0.05))}; invoke(t261976, NM(166), SITE(173368), t261977, uint32_t(2)); }); });
{ double i_103766 = 0.0;
for (; (i_103766 <= 12.0); (i_103766 = (i_103766 + 1.0))) {
{
double e_103767 = (i_103766 / 12.0);
(void)({ const Value t261979 = get(p_103741, NM(7), SITE(173369)); ({ const Value t261980[] = {Value(((x_103765 - w_103763) + ((2.0 * w_103763) * e_103767))), Value(((-0.05) + ((Jpow(std::sin((e_103767 * M_PI)), 0.7) * h4_103764) * (1.0 + (0.16 * std::sin(((i_103766 * 2.3) + 1.0)))))))}; invoke(t261979, NM(165), SITE(173370), t261980, uint32_t(2)); }); });
}
} }
(void)({ const Value t261981 = get(p_103741, NM(7), SITE(173371)); invoke(t261981, NM(164), SITE(173372), nullptr, uint32_t(0)); });
(void)({ Value t261985 = get(p_103741, NM(7), SITE(173374)); ({ const Value t261984 = ({ const Value t261982 = p_103741; ({ const Value t261983[] = {Value(0.0), Value(h4_103764), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(16891)}), listed({Value(1.0), TX(16898)})}; invoke(t261982, NM(236), SITE(173373), t261983, uint32_t(6)); }); }); set(t261985, NM(25), t261984, SITE(173375)); t261984; }); });
(void)({ const Value t261986 = get(p_103741, NM(7), SITE(173376)); invoke(t261986, NM(161), SITE(173377), nullptr, uint32_t(0)); });
(void)({ const Value t261987 = p_103741; ({ const Value t261988[] = {Value(1.0), Value(0.012)}; invoke(t261987, NM(239), SITE(173378), t261988, uint32_t(2)); }); });
{ double i_103768 = 0.0;
for (; (i_103768 < 6.0); (i_103768 = (i_103768 + 1.0))) {
(void)({ const Value t261990 = p_103741; ({ const Value t261991[] = {listed({listed({Value(((x_103765 - (w_103763 * 0.8)) + ((i_103768 * w_103763) * 0.3))), Value(0.0)}), listed({Value(((x_103765 - (w_103763 * 0.6)) + ((i_103768 * w_103763) * 0.26))), Value((h4_103764 * (0.35 + (0.35 * Jpow(std::sin((i_103768 * 1.9)), 2.0)))))}), listed({Value(((x_103765 - (w_103763 * 0.3)) + ((i_103768 * w_103763) * 0.2))), Value((h4_103764 * 0.3))})}), TX(16899), Value(0.014)}; invoke(t261990, NM(183), SITE(173379), t261991, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// bale 165217
Value f19722(double a2_103822, double y_103823, Value p_103800, Value R3_103802) { 
(void)({ const Value t262160 = p_103800; ({ const Value t262161[] = {Value(a2_103822), Value(y_103823), Value(0.92), Value(0.46), ({ const Value t262162 = p_103800; ({ const Value t262163[] = {Value(0.0), Value((y_103823 + 0.46)), Value(0.0), Value(y_103823), listed({Value(0.0), TX(16933)}), listed({Value(1.0), TX(16934)})}; invoke(t262162, NM(236), SITE(173448), t262163, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t262160, NM(126), SITE(173449), t262161, uint32_t(7)); }); });
{ double i_103824 = 0.0;
for (; (i_103824 < 26.0); (i_103824 = (i_103824 + 1.0))) {
{
double u_103825 = ((a2_103822 + 0.05) + (num(call(R3_103802, undefined, nullptr, uint32_t(0))) * 0.74)); double v_103826 = ((y_103823 + 0.05) + (num(call(R3_103802, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t262165 = p_103800; ({ const Value t262166[] = {listed({listed({Value(u_103825), Value(v_103826)}), listed({Value((u_103825 + 0.1)), Value((v_103826 + (0.03 * (num(call(R3_103802, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(16935), Value(0.008)}; invoke(t262165, NM(183), SITE(173450), t262166, uint32_t(3)); }); });
}
} }
for (Walk t262167(listed({Value(0.26), Value(0.66)})); t262167.next();) { Value q2_103827 = t262167.now();
(void)({ const Value t262168 = p_103800; ({ const Value t262169[] = {listed({listed({add(Value(a2_103822), q2_103827), Value(y_103823)}), listed({add(Value(a2_103822), q2_103827), Value((y_103823 + 0.46))})}), TX(4068), Value(0.012)}; invoke(t262168, NM(183), SITE(173451), t262169, uint32_t(3)); }); });
}
return undefined;
}
// function 165260
Value w19728(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_103853 = num(c.fn->held_()[0]); const Value car3_103849 = c.fn->held_()[1]; const double door4_103855 = num(c.fn->held_()[2]); const bool sat_103856 = truthy(c.fn->held_()[3]); const Value c2_103845 = c.fn->held_()[4];  Value x_103857 = c[0]; Value k_103858 = c[1]; 
double f3_103859 = Jmax(1.0, (52.0 / num(k_103858))); double K_103860 = (num(k_103858) * f3_103859);
(void)({ const Value t262218 = x_103857; ({ const Value t262219[] = {Value(0.0), Value(((-jolt_103853) * num(k_103858)))}; invoke(t262218, NM(180), SITE(173482), t262219, uint32_t(2)); }); });
(void)({ const Value t262220 = x_103857; ({ const Value t262221[] = {Value((1.0 / f3_103859)), Value((1.0 / f3_103859))}; invoke(t262220, NM(155), SITE(173483), t262221, uint32_t(2)); }); });
(void)({ const Value t262222 = car3_103849; ({ const Value t262223[] = {x_103857, made(SHAPE(2233), {Value(function(w19729, "X", 1, {Value(K_103860)}, 2)), Value(0.0), Value(K_103860), Value((60.0 * K_103860)), Value((12.0 * K_103860))}), made(SHAPE(2703), {({ const Value t262224[] = {Value(door4_103855)}; call(G.clamp46_5285, undefined, t262224, uint32_t(1)); }), Value(sat_103856), get(c2_103845, NM(101), SITE(173484))})}; invoke(t262222, NM(307), SITE(173485), t262223, uint32_t(3)); }); });
return undefined;
}
// function 165404
Value w19749(const Call& c) { (void)c;     Value q2_103961 = c[0]; 
return ({ Value t262428 = get(q2_103961, NM(235), SITE(173599)); add(t262428, Value((num(lengthOf(get(q2_103961, NM(1385), SITE(173600)), SITE(173601))) * 0.28))); });
}
// function 166633
Value w19912(const Call& c) { (void)c;     Value a2_104654 = c[0]; Value q2_104655 = c[1]; 
return add(a2_104654, element(q2_104655, 1.0));
}
// function 167507
Value w20021(const Call& c) { (void)c;   const Value n3_105103 = c.fn->held_()[0]; const Value t_105100 = c.fn->held_()[1]; const Value rate_105104 = c.fn->held_()[2]; const Value seed2_105110 = c.fn->held_()[3]; const Value way3_105108 = c.fn->held_()[4]; const Value up6_105109 = c.fn->held_()[5]; const Value size2_105105 = c.fn->held_()[6]; const Value col_105106 = c.fn->held_()[7]; const Value al_105107 = c.fn->held_()[8];  Value x_105111 = c[0]; Value k_105112 = c[1]; 
{ double i_105113 = 0.0;
for (; less(Value(i_105113), n3_105103, 0); (i_105113 = (i_105113 + 1.0))) {
{
const Value t265441 = listOf(f59(t_105100, rate_105104, Value(i_105113), seed2_105110)); Value u_105114 = element(t265441, 0.0); Value r_105115 = element(t265441, 1.0);
(void)({ double t265445 = (({ double t265443 = (num(way3_105108) * num(u_105114)); (t265443 + (0.12 * (num(({ const Value t265442[] = {Value(1.0)}; call(r_105115, undefined, t265442, uint32_t(1)); })) - 0.5))); }) * num(k_105112)); double t265446 = ((-(num(up6_105109) * num(u_105114))) * num(k_105112)); double t265447 = ((num(size2_105105) * num(add(Value(0.35), u_105114))) * num(k_105112)); double t265448 = ({ double t265444 = (num(al_105107) * Jmin(1.0, (num(u_105114) * 6.0))); (t265444 * (1.0 - num(u_105114))); }); f66(x_105111, Value(t265445), Value(t265446), t265447, col_105106, Value(t265448), Value(i_105113)); });
}
} }
return undefined;
}
// back 167762
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value p_105269 = c[0]; 
(void)({ const Value t265853 = p_105269; ({ const Value t265854[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4138), Value(0.0)}; invoke(t265853, NM(126), SITE(176082), t265854, uint32_t(6)); }); });
{ double i_105270 = 0.0;
for (; (i_105270 < 40.0); (i_105270 = (i_105270 + 1.0))) {
(void)({ const Value t265856 = p_105269; ({ const Value t265857[] = {Value((num(({ const Value t265858[] = {Value(1.0), Value(i_105270)}; call(G.hash_226, undefined, t265858, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t265859[] = {Value(2.0), Value(i_105270)}; call(G.hash_226, undefined, t265859, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t265860[] = {Value(3.0), Value(i_105270)}; call(G.hash_226, undefined, t265860, uint32_t(2)); })), Value(0.012), TX(17340), Value(0.0)}; invoke(t265856, NM(126), SITE(176083), t265857, uint32_t(6)); }); });
} }
(void)({ const Value t265861 = p_105269; ({ const Value t265862[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4163)}; invoke(t265861, NM(126), SITE(176084), t265862, uint32_t(5)); }); });
for (Walk t265863(listed({listed({Value(0.9), TX(17341)}), listed({Value(0.76), TX(17341)}), listed({Value(0.62), TX(17341)}), listed({Value(0.48), TX(17342)}), listed({Value(0.34), TX(17343)})})); t265863.next();) { const Value t265864 = listOf(t265863.now()); Value y_105271 = element(t265864, 0.0); Value c2_105272 = element(t265864, 1.0);
{
(void)({ const Value t265865 = p_105269; ({ const Value t265866[] = {Value(9.6), Value((num(y_105271) - 0.06)), Value(0.27), Value(0.12), TX(17344), G.INK20_5413, Value(0.02)}; invoke(t265865, NM(126), SITE(176085), t265866, uint32_t(7)); }); });
(void)({ const Value t265867 = p_105269; ({ const Value t265868[] = {Value(9.67), y_105271, Value(0.04), c2_105272, Value(0.0)}; invoke(t265867, NM(112), SITE(176086), t265868, uint32_t(5)); }); });
(void)({ const Value t265869 = p_105269; ({ const Value t265870[] = {Value(9.8), y_105271, Value(0.04), c2_105272, Value(0.0)}; invoke(t265869, NM(112), SITE(176087), t265870, uint32_t(5)); }); });
}
}
return undefined;
}
// function 168260
Value w20138(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105469 = c.fn->held_()[0];  Value p3_105476 = c[0]; 
return ({ const Value t266395[] = {p3_105476, made(SHAPE(2752), {t_105469, TX(866), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1546, undefined, t266395, uint32_t(2)); });
}
// function 168337
Value w20148(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105511 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105512 = c[0]; 
return ({ const Value t266494[] = {p3_105512, Value((0.2 + (0.035 * num(i_105511->v))))}; call(G.spanner_1530, undefined, t266494, uint32_t(2)); });
}
// function 168643
Value w20201(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105628 = c.fn->held_()[0]; const bool T4_105629 = truthy(c.fn->held_()[1]); const Value y02_105631 = c.fn->held_()[2]; const Value draw4_105630 = c.fn->held_()[3]; const Value big3_105632 = c.fn->held_()[4]; const Value t_105646 = c.fn->held_()[5]; const double foot8_105635 = num(c.fn->held_()[6]); const Value bw_105633 = c.fn->held_()[7]; const Value bh_105634 = c.fn->held_()[8];  Value p2_105647 = c[0]; 
(void)({ const Value t266945 = p2_105647; ({ const Value t266946[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t266945, NM(315), SITE(176492), t266946, uint32_t(3)); }); });
if (equal(get(q2_105628, NM(1929), SITE(176493)), TX(2585))) {
{
(void)({ const Value t266947 = p2_105647; ({ const Value t266948[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17463)}; invoke(t266947, NM(221), SITE(176494), t266948, uint32_t(2)); }); });
(void)({ const Value t266949 = p2_105647; ({ const Value t266950[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17463)}; invoke(t266949, NM(221), SITE(176495), t266950, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_105628, NM(1929), SITE(176496)), TX(4394))) {
for (Walk t266951(listed({Value((-0.42)), Value(0.42)})); t266951.next();) { Value a2_105648 = t266951.now();
{
(void)({ const Value t266952 = p2_105647; ({ const Value t266953[] = {Value((num(a2_105648) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4509), G.INK20_5413, Value(0.06)}; invoke(t266952, NM(126), SITE(176497), t266953, uint32_t(7)); }); });
{ double i_105649 = 0.0;
for (; (i_105649 < 9.0); (i_105649 = (i_105649 + 1.0))) {
(void)({ const Value t266955 = p2_105647; ({ const Value t266956[] = {Value(({ double t266957 = (num(a2_105648) - 0.28); (t266957 + (i_105649 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17487), Value(0.0)}; invoke(t266955, NM(126), SITE(176498), t266956, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t266958(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t266958.next();) { Value a2_105650 = t266958.now();
(void)({ const Value t266959 = p2_105647; ({ const Value t266960[] = {a2_105650, Value(0.0), Value(0.14), Value(0.09), TX(17463)}; invoke(t266959, NM(126), SITE(176499), t266960, uint32_t(5)); }); });
}
(void)({ const Value t266961 = p2_105647; ({ const Value t266962[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16601)}; invoke(t266961, NM(126), SITE(176500), t266962, uint32_t(5)); }); });
}
}
}
if (T4_105629) {
(void)({ const Value t266963 = p2_105647; ({ const Value t266964[] = {Value(0.0), Value(0.13), Value(function(w20202, "", 1, {}, 2))}; invoke(t266963, NM(431), SITE(176501), t266964, uint32_t(3)); }); });
} else {
{
(void)({ const Value t266965 = p2_105647; ({ const Value t266966[] = {Value(0.0), y02_105631, Value(function(w20203, "", 1, {draw4_105630}, 2)), Value(0.0), big3_105632}; invoke(t266965, NM(431), SITE(176502), t266966, uint32_t(5)); }); });
Value u_105652 = ({ const Value t266967[] = {Value(((num(t_105646) - 2.4) / 2.0))}; call(G.clamp50_5414, undefined, t266967, uint32_t(1)); });
if (less(u_105652, Value(1.0), 0)) {
(void)({ const Value t266968 = p2_105647; ({ const Value t266969[] = {Value(0.0), Value(foot8_105635), Value(function(w20204, "", 1, {bw_105633, bh_105634, u_105652, big3_105632, t_105646}, 2)), Value(0.0), big3_105632}; invoke(t266968, NM(431), SITE(176503), t266969, uint32_t(5)); }); });
} else {
(void)({ const Value t266970 = p2_105647; ({ const Value t266971[] = {Value(1.35), Value(0.0), Value(function(w20205, "", 1, {}, 2))}; invoke(t266970, NM(431), SITE(176504), t266971, uint32_t(3)); }); });
}
}
}
return undefined;
}
// live 169775
Value w20364(const Call& c) { (void)c;     Value p_106158 = c[0]; Value t_106159 = c[1]; Value q2_106160 = c[2]; 
(void)({ const Value t268225 = q2_106160; ({ const Value t268226[] = {p_106158, t_106159, TX(2451), Value(2.35), made(SHAPE(551), {TX(60)})}; invoke(t268225, NM(1977), SITE(177172), t268226, uint32_t(5)); }); });
(void)({ const Value t268227 = q2_106160; ({ const Value t268228[] = {p_106158, t_106159, TX(2960), Value(3.05), (equal(get(q2_106160, NM(919), SITE(177173)), TX(2783)) ? made(SHAPE(2788), {Value((-1.0)), TX(60), Value(1.0), TX(693)}) : made(SHAPE(2789), {Value((-1.0)), TX(791), TX(693), TX(791), Value(1.0)}))}; invoke(t268227, NM(1977), SITE(177174), t268228, uint32_t(5)); }); });
(void)({ const Value t268229 = q2_106160; ({ const Value t268230[] = {p_106158, t_106159, TX(14387), Value(4.9), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268229, NM(1977), SITE(177175), t268230, uint32_t(5)); }); });
return undefined;
}
// back 169981
Value w20401(const Call& c) { Globals& G = *now_; (void)c;     Value p_106237 = c[0]; Value w_106238 = c[1]; Value h4_106239 = c[2]; 
(void)({ const Value t268509[] = {p_106237, w_106238, h4_106239, ({ Obj* t268510 = object(5); copyInto(t268510, G.NIGHTFIELD_5510); t268510->put(NM(2299), Value(1.0)); t268510->put(NM(2300), Value(5.2)); t268510->put(NM(2301), Value(0.42)); t268510->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268510}; })}; call(G.strip3_5505, undefined, t268509, uint32_t(4)); });
(void)({ const Value t268511 = p_106237; ({ const Value t268512[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17670), Value(0.0)}; invoke(t268511, NM(126), SITE(177286), t268512, uint32_t(6)); }); });
(void)({ const Value t268513 = p_106237; ({ const Value t268514[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5574), Value(0.05)}; invoke(t268513, NM(255), SITE(177287), t268514, uint32_t(3)); }); });
(void)({ const Value t268515 = p_106237; ({ const Value t268516[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(234), G.INK21_5468, Value(0.03)}; invoke(t268515, NM(126), SITE(177288), t268516, uint32_t(7)); }); });
{ double i_106240 = 0.0;
for (; (i_106240 < 4.0); (i_106240 = (i_106240 + 1.0))) {
(void)({ const Value t268518 = p_106237; ({ const Value t268519[] = {Value(4.42), Value((1.44 - (i_106240 * 0.15))), Value(0.045), ((i_106240 == 3.0) ? TX(17763) : TX(17764)), Value(0.0)}; invoke(t268518, NM(112), SITE(177289), t268519, uint32_t(5)); }); });
} }
return undefined;
}
// launch 170177
Value w20435(const Call& c) { (void)c;      
return f6005(1.0);
}
// function 170678
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value p_106594 = c[0]; Value w_106595 = c[1]; Value h4_106596 = c[2]; Value q3_106597 = c[3]; 
(void)({ const Value t269467[] = {p_106594, Value((-0.1)), add(w_106595, Value(0.2)), add(h4_106596, Value(0.2)), TX(17923), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5435, undefined, t269467, uint32_t(8)); });
if (equal(get(q3_106597, NM(919), SITE(177717)), TX(14536))) {
{
(void)({ const Value t269468 = p_106594; ({ const Value t269469[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_106596) * 0.24))}), listed({Value(1.12), Value((num(h4_106596) * 0.4))}), listed({Value(1.3), Value((num(h4_106596) * 0.62))}), listed({Value(1.46), Value((num(h4_106596) * 0.66))}), listed({Value(2.0), Value((num(h4_106596) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t269470 = p_106594; ({ const Value t269471[] = {Value(1.0), Value((num(h4_106596) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(17924)}), listed({Value(1.0), TX(17925)})}; invoke(t269470, NM(236), SITE(177718), t269471, uint32_t(6)); }); }), G.INK21_5468, Value(0.012)}; invoke(t269468, NM(221), SITE(177719), t269469, uint32_t(4)); }); });
for (Walk t269472(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t269472.next();) { const Value t269473 = listOf(t269472.now()); Value x_106598 = element(t269473, 0.0); Value y_106599 = element(t269473, 1.0); Value u_106600 = element(t269473, 2.0); Value v_106601 = element(t269473, 3.0);
{
(void)({ const Value t269474 = p_106594; ({ const Value t269475[] = {listed({listed({x_106598, Value((num(h4_106596) * num(y_106599)))}), listed({add(x_106598, Value(0.035)), Value((num(h4_106596) * num(y_106599)))}), listed({add(u_106600, Value(0.1)), Value((num(h4_106596) * num(v_106601)))}), listed({u_106600, Value((num(h4_106596) * num(v_106601)))})}), TX(17926), Value(0.0)}; invoke(t269474, NM(221), SITE(177720), t269475, uint32_t(3)); }); });
(void)({ const Value t269476 = p_106594; ({ const Value t269477[] = {listed({x_106598, Value((num(h4_106596) * num(y_106599))), u_106600, Value((num(h4_106596) * num(v_106601)))}), TX(17927), Value(0.006)}; invoke(t269476, NM(183), SITE(177721), t269477, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t269478 = p_106594; ({ const Value t269479[] = {listed({listed({Value(1.08), Value((num(h4_106596) * 0.1))}), listed({Value(2.0), Value((num(h4_106596) * 0.1))}), listed({Value(2.0), Value((num(h4_106596) * 0.62))}), listed({Value(1.3), Value((num(h4_106596) * 0.62))})}), ({ const Value t269480 = p_106594; ({ const Value t269481[] = {Value(1.0), Value(0.0), Value(2.0), h4_106596, listed({Value(0.0), TX(17928)}), listed({Value(1.0), TX(17918)})}; invoke(t269480, NM(236), SITE(177722), t269481, uint32_t(6)); }); }), G.INK21_5468, Value(0.008)}; invoke(t269478, NM(221), SITE(177723), t269479, uint32_t(4)); }); });
(void)({ const Value t269482 = p_106594; ({ const Value t269483[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_106596) * 0.2)), TX(17913), G.INK21_5468, Value(0.02)}; invoke(t269482, NM(126), SITE(177724), t269483, uint32_t(7)); }); });
(void)({ const Value t269484 = p_106594; ({ const Value t269485[] = {TX(17621), Value(1.58), Value((num(h4_106596) * 0.3)), Value(0.17), TX(17929), TX(11), Value(500.0)}; invoke(t269484, NM(122), SITE(177725), t269485, uint32_t(7)); }); });
}
}
return undefined;
}
// function 171126
Value w20618(const Call& c) { Globals& G = *now_; (void)c;     Value p_106895 = c[0]; Value w_106896 = c[1]; Value h4_106897 = c[2]; 
(void)({ const Value t270191[] = {p_106895, w_106896, h4_106897, TX(18035)}; call(G.boards10_5523, undefined, t270191, uint32_t(4)); });
return undefined;
}
// frame 171435
Value w20677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107077 = c[0]; 
if (truthy(({ const Value t270644 = ({ const Value t270643 = ({ const bool t270638 = !truthy(get(get(self, NM(82), SITE(178380)), NM(1856), SITE(178381))); t270638 ? Value(t270638) : get(global(NM(5), SITE(178382)), NM(952), SITE(178383)); }); truthy(t270643) ? t270643 : ({ Value t270640; t270640 = ({ const Value t270641 = get(self, NM(3526), SITE(178384)); const Value t270642 = get(t270641, NM(2855), SITE(178385)); if (t270642.none()) goto L270639; call(t270642, t270641, nullptr, uint32_t(0)); }); L270639: t270640; }); }); truthy(t270644) ? t270644 : Value(!truthy(get(self, NM(217), SITE(178386)))); }))) {
return undefined;
}
Value w_107078 = get(get(self, NM(128), SITE(178387)), NM(3515), SITE(178388));
if (!truthy(w_107078)) {
return undefined;
}
if ((!equal(w_107078, get(self, NM(4), SITE(178389))) || ({ Value t270645 = get(self, NM(2591), SITE(178390)); !equal(t270645, global(NM(1112), SITE(178391))); }))) {
{
(void)({ const Value t270646 = w_107078; set(self, NM(4), t270646, SITE(178392)); t270646; });
(void)({ const Value t270647 = global(NM(1112), SITE(178393)); set(self, NM(2591), t270647, SITE(178394)); t270647; });
(void)({ const Value t270648 = null; set(self, NM(88), t270648, SITE(178395)); t270648; });
(void)({ const bool t270649 = true; set(self, NM(1273), Value(t270649), SITE(178396)); t270649; });
}
}
if (!truthy(get(self, NM(923), SITE(178397)))) {
{
if (truthy(get(self, NM(1273), SITE(178398)))) {
{
(void)({ const bool t270650 = false; set(self, NM(1273), Value(t270650), SITE(178399)); t270650; });
(void)({ const Value t270651 = self; invoke(t270651, NM(307), SITE(178400), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_107079 = ({ const Value t270653 = add(({ const Value t270652 = get(self, NM(856), SITE(178401)); truthy(t270652) ? t270652 : Value(0.0); }), dt_107077); set(self, NM(856), t270653, SITE(178402)); t270653; });
if (less(s2_107079, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t270654 = 0.0; set(self, NM(856), Value(t270654), SITE(178403)); t270654; });
(void)({ const Value t270655 = self; const Value t270657 = get(t270655, NM(122), SITE(178404)); const Value t270658 = add(t270657, Value(Jmin(num(s2_107079), 0.1))); set(t270655, NM(122), t270658, SITE(178405)); t270658; });
(void)({ const Value t270659 = self; const Value t270661 = get(t270659, NM(1864), SITE(178406)); const Value t270662 = add(t270661, Value(Jmin(num(s2_107079), 0.1))); set(t270659, NM(1864), t270662, SITE(178407)); t270662; });
Value snd_107080 = get(get(self, NM(3526), SITE(178408)), NM(902), SITE(178409));
(void)({ Value t270664; t270664 = ({ const Value t270665 = snd_107080; if (t270665.none()) goto L270663; ({ const Value t270666[] = {TX(4086), get(self, NM(1896), SITE(178410))}; invoke(t270665, NM(371), SITE(178411), t270666, uint32_t(2)); }); }); L270663: t270664; });
while ((({ Value t270667 = get(self, NM(3622), SITE(178412)); less(t270667, lengthOf(get(get(self, NM(633), SITE(178413)), NM(2116), SITE(178414)), SITE(178415)), 0); }) && ({ Value t270669 = element(({ Value t270668 = get(get(self, NM(633), SITE(178416)), NM(2116), SITE(178417)); element(t270668, get(self, NM(3622), SITE(178418))); }), 0.0); less(t270669, get(self, NM(122), SITE(178419)), 2); }))) {
{
const Value t270675 = listOf(({ Value t270674 = get(get(self, NM(633), SITE(178420)), NM(2116), SITE(178421)); element(t270674, ({ const Value t270670 = self; const double t270672 = num(get(t270670, NM(3622), SITE(178422))); const double t270673 = (t270672 + 1.0); set(t270670, NM(3622), Value(t270673), SITE(178423)); t270672; })); })); Value k_107081 = element(t270675, 1.0); Value dB_107082 = element(t270675, 2.0); Value t270676 = element(t270675, 3.0); if (t270676.undef()) t270676 = Value(0.5); Value side7_107083 = t270676; Value t270677 = element(t270675, 4.0); if (t270677.undef()) t270677 = Value(0.0); Value behind6_107084 = t270677;
if (truthy(snd_107080)) {
{
(void)({ const Value t270678 = (truthy(behind6_107084) ? TX(2848) : TX(4086)); set(snd_107080, NM(419), t270678, SITE(178424)); t270678; });
(void)({ const Value t270679 = snd_107080; ({ const Value t270680[] = {k_107081, Value((num(dB_107082) - 3.0)), side7_107083, Value(function(w20678, "", 0, {}, 2)), null, made(SHAPE(2710), {behind6_107084})}; invoke(t270679, NM(890), SITE(178425), t270680, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t270682; t270682 = ({ const Value t270683 = snd_107080; if (t270683.none()) goto L270681; ({ const Value t270684[] = {Value(array())}; invoke(t270683, NM(2410), SITE(178426), t270684, uint32_t(1)); }); }); L270681: t270682; });
(void)({ const Value t270685 = self; invoke(t270685, NM(307), SITE(178427), nullptr, uint32_t(0)); });
return undefined;
}
// save 171827
Value w20740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271159 = get(get(self, NM(3526), SITE(178933)), NM(1519), SITE(178934)); ({ const Value t271160[] = {TX(4802), get(self, NM(77), SITE(178935))}; invoke(t271159, NM(179), SITE(178936), t271160, uint32_t(2)); }); });
return undefined;
}
// function 172212
Value w20812(const Call& c) { (void)c;     Value g_107337 = c[0]; 
return Value(equal(get(g_107337, NM(56), SITE(179822)), TX(866)));
}
// function 172226
Value w20821(const Call& c) { Globals& G = *now_; (void)c;     const Value t271959 = listOf(c[0]); Value to_107350 = element(t271959, 0.0); Value a2_107351 = element(t271959, 1.0); Value b_107352 = element(t271959, 2.0); 
return glue({TX(18225), to_107350, TX(18226), ({ const Value t271960[] = {b_107352}; call(G.h3_5544, undefined, t271960, uint32_t(1)); }), TX(16195), ({ const Value t271961[] = {a2_107351}; call(G.h3_5544, undefined, t271961, uint32_t(1)); }), TX(4841)});
}
// function 172257
Value w20838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107387 = c[0]; 
return glue({TX(18219), Value((num(({ const Value t272118 = get(self, NM(74), SITE(179974)); ({ const Value t272119[] = {c2_107387}; invoke(t272118, NM(2), SITE(179975), t272119, uint32_t(1)); }); })) - 1.0)), TX(13926), (truthy(get(c2_107387, NM(854), SITE(179976))) ? TX(13927) : TX(2)), TX(13933), ({ const Value t272120[] = {get(c2_107387, NM(1954), SITE(179977))}; call(G.h3_5544, undefined, t272120, uint32_t(1)); }), (truthy(({ const Value t272122[] = {c2_107387}; call(G.sum4_5547, undefined, t272122, uint32_t(1)); })) ? glue({TX(18094), ({ const Value t272121[] = {c2_107387}; call(G.sum4_5547, undefined, t272121, uint32_t(1)); }), TX(18080)}) : TX(2)), TX(4841)});
}
// function 172299
Value w20855(const Call& c) { (void)c;      
return TX(2);
}
// season 172344
Value w20876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107486 = c[0]; 
Value g_107487 = element(get(v_107486, NM(1956), SITE(180208)), 0.0); Value main_107488 = ({ const Value t272321 = get(g_107487, NM(1953), SITE(180209)); ({ const Value t272322[] = {Value(function(w20877, "", 1, {}, 2))}; invoke(t272321, NM(355), SITE(180210), t272322, uint32_t(1)); }); });
return made(SHAPE(2882), {get(v_107486, NM(1939), SITE(180211)), TX(18343), glue({({ const Value t272323 = self; invoke(t272323, NM(341), SITE(180212), nullptr, uint32_t(0)); }), TX(18215), ({ const Value t272324[] = {get(v_107486, NM(37), SITE(180213))}; call(G.h3_5544, undefined, t272324, uint32_t(1)); }), TX(18321), ({ const Value t272325 = self; ({ const Value t272326[] = {g_107487, ({ const Value t272327 = get(g_107487, NM(1953), SITE(180214)); ({ const Value t272328[] = {Value(function(w20878, "", 1, {main_107488}, 2))}; invoke(t272327, NM(52), SITE(180215), t272328, uint32_t(1)); }); })}; invoke(t272325, NM(82), SITE(180216), t272326, uint32_t(2)); }); }), TX(18331), ({ const Value t272331 = ({ const Value t272329 = get(v_107486, NM(1836), SITE(180217)); ({ const Value t272330[] = {Value(function(w20879, "", 1, {}, 2))}; invoke(t272329, NM(16), SITE(180218), t272330, uint32_t(1)); }); }); ({ const Value t272332[] = {TX(2)}; invoke(t272331, NM(17), SITE(180219), t272332, uint32_t(1)); }); }), TX(2705)}), (truthy(main_107488) ? ({ const Value t272333 = self; ({ const Value t272334[] = {main_107488, get(main_107488, NM(476), SITE(180220))}; invoke(t272333, NM(1962), SITE(180221), t272334, uint32_t(2)); }); }) : TX(2))});
}
// function 172623
Value w20949(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107613 = c[0]; 
return Value(({ Value t272803 = get(c2_107613, NM(110), SITE(180660)); equal(t272803, get(G.S36_5584, NM(110), SITE(180661))); }));
}
// function 173893
Value w21089(const Call& c) { Globals& G = *now_; (void)c;      
return f6061(({ const Value t273687 = G.sheet9_5780; truthy(t273687) ? t273687 : G.last5_5781; }), undefined);
}
// function 174223
Value w21145(const Call& c) { (void)c;     Value l_107825 = c[0]; 
return get(l_107825, NM(64), SITE(181772));
}
// function 174623
Value w21245(const Call& c) { (void)c;      
return f6061(TX(4414), undefined);
}
// changed 174809
Value w21267(const Call& c) { (void)c;      
(void)f6017(Value(false));
return undefined;
}
// paint 174813
Value w21269(const Call& c) { Globals& G = *now_; (void)c;     Value i_107973 = c[0]; Value v_107974 = c[1]; 
Value p_107975 = ({ const Value t274700 = G.store4_4339; ({ const Value t274701[] = {TX(4183), Value(object())}; invoke(t274700, NM(176), SITE(182459), t274701, uint32_t(2)); }); });
(void)({ const Value t274702 = v_107974; put(p_107975, i_107973, t274702); t274702; });
(void)({ const Value t274703 = G.store4_4339; ({ const Value t274704[] = {TX(4183), p_107975}; invoke(t274703, NM(179), SITE(182460), t274704, uint32_t(2)); }); });
(void)call(G.dress7_5600, undefined, nullptr, uint32_t(0));
return undefined;
}
// keep3 174940
Value w21310(const Call& c) { Globals& G = *now_; (void)c;     Value f3_108002 = c[0]; 
Value o_108003 = G.focusOn_5844; Value d_108004 = ({ const Value t274846 = o_108003; !truthy(t274846) ? t274846 : ({ Obj* t274845 = object(1); copyInto(t274845, get(o_108003, NM(2362), SITE(182578))); Value{t274845}; }); }); Value n3_108005 = ({ const Value t274847 = call(G.things19_5843, undefined, nullptr, uint32_t(0)); ({ const Value t274848[] = {o_108003}; invoke(t274847, NM(357), SITE(182579), t274848, uint32_t(1)); }); });
(void)call(f3_108002, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5841, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t274849[] = {null}; call(G.point_5845, undefined, t274849, uint32_t(1)); });
}
Value l_108006 = call(G.things19_5843, undefined, nullptr, uint32_t(0));
(void)({ const Value t274850[] = {(truthy(({ const Value t274855 = l_108006; ({ const Value t274856[] = {o_108003}; invoke(t274855, NM(277), SITE(182582), t274856, uint32_t(1)); }); })) ? o_108003 : ({ const Value t274854 = ({ const Value t274853 = ({ const Value t274851 = l_108006; ({ const Value t274852[] = {Value(function(w21311, "", 1, {d_108004}, 2))}; invoke(t274851, NM(355), SITE(182580), t274852, uint32_t(1)); }); }); truthy(t274853) ? t274853 : element(l_108006, Jmin(Jmax(0.0, num(n3_108005)), (num(lengthOf(l_108006, SITE(182581))) - 1.0))); }); truthy(t274854) ? t274854 : call(G.first2_5847, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5845, undefined, t274850, uint32_t(1)); });
return undefined;
}
// function 175807
Value w21386(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t275096 = get(G.S36_5584, NM(2337), SITE(182860)); !truthy(t275096) ? t275096 : ({ const Value t275095 = G.host3_5565; invoke(t275095, NM(1461), SITE(182861), nullptr, uint32_t(0)); }); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f49, "townfolk.js:57 of3"},
{(const void*)f76, "shadows.js:27 out10"},
{(const void*)w123, "mould.js:32 function"},
{(const void*)w161, "germanykit.js:64 function"},
{(const void*)w256, "window.js:7 goods"},
{(const void*)w298, "germanyland.js:151 function"},
{(const void*)f480, "roadcars.js:94 ink"},
{(const void*)f489, "roadcars.js:131 r"},
{(const void*)w648, "figure.js:215 tyre"},
{(const void*)w877, "restplace.js:54 function"},
{(const void*)g958, "stationlocal.js:84 function"}, {(const void*)w958, "stationlocal.js:84 function"},
{(const void*)w967, "stationlocal.js:92 function"},
{(const void*)w1140, "stationwild.js:30 function"},
{(const void*)g1198, "stationwild.js:56 function"}, {(const void*)w1198, "stationwild.js:56 function"},
{(const void*)w1240, "stationwild.js:65 function"},
{(const void*)w1460, "stationmoon.js:35 function"},
{(const void*)f1467, "stationway.js:27 round2"},
{(const void*)w1525, "carlines.js:81 function"},
{(const void*)f1552, "carvents.js:44 vent2"},
{(const void*)f1555, "carpipes.js:20 pipesOf"},
{(const void*)f1659, "carart.js:1393 pane9"},
{(const void*)f1717, "skylight.js:15 rays"},
{(const void*)f1766, "weatherview.js:24 weatherOn"},
{(const void*)f1820, "groundwork.js:8 groundwork"},
{(const void*)f1847, "roadpaint.js:22 wash4"},
{(const void*)f1851, "roadpaint.js:30 trace3"},
{(const void*)f1871, "roadpaint.js:57 light4"},
{(const void*)f1926, "roadpaint.js:97 one8"},
{(const void*)f1970, "roadview.js:135 hornOn"},
{(const void*)f1994, "roadview.js:325 across2"}, {(const void*)w1994, "roadview.js:325 across2"},
{(const void*)f2045, "roadview.js:422 inner2"},
{(const void*)f2153, "roadview.js:614 base10"},
{(const void*)w2167, "roadview.js:646 function"},
{(const void*)w2416, "nevadaview.js:110 function"},
{(const void*)f2493, "nevadaland.js:107 hotel"},
{(const void*)w2539, "nevadaland.js:181 function"},
{(const void*)f2557, "nevadalittles.js:192 ride3"},
{(const void*)f2596, "africahouses.js:16 q2"},
{(const void*)w2711, "asiaview.js:86 function"},
{(const void*)w2730, "asiaview.js:119 function"},
{(const void*)f2750, "asiaview.js:153 sand"},
{(const void*)w2835, "asiaplaces.js:139 function"},
{(const void*)w2878, "africaplaces.js:113 function"},
{(const void*)w3016, "moonlock.js:62 function"},
{(const void*)f3118, "mooncity.js:115 r"},
{(const void*)f3247, "moonsky.js:33 put2"},
{(const void*)f3286, "moonlockview.js:95 kerb"},
{(const void*)w3345, "dreamview.js:58 much"},
{(const void*)w3369, "dreamview.js:174 function"},
{(const void*)w3472, "japantokyo.js:138 function"},
{(const void*)f3508, "japantokyo.js:191 rails2"},
{(const void*)f3533, "japantokyo.js:230 behindCity"},
{(const void*)w3547, "japantowns.js:17 function"},
{(const void*)w3567, "japantowns.js:41 function"},
{(const void*)w3624, "japanplaces.js:91 function"},
{(const void*)f3697, "gallery.js:15 F6"},
{(const void*)w3704, "gallery.js:17 function"},
{(const void*)w3859, "sites.js:341 function"},
{(const void*)f3898, "stop.js:16 mine5"},
{(const void*)w4019, "form3.js:127 function"},
{(const void*)w4062, "form3.js:196 function"},
{(const void*)f4066, "houses.js:13 clusters"},
{(const void*)f4110, "houses.js:52 T4"},
{(const void*)f4140, "storypeople.js:29 w"},
{(const void*)w4153, "cast.js:51 function"},
{(const void*)f4252, "tokyo.js:15 B12"}, {(const void*)w4252, "tokyo.js:15 B12"},
{(const void*)w4272, "skyline.js:14 function"},
{(const void*)f4424, "solid.js:59 U2"},
{(const void*)f4528, "solid.js:136 e"},
{(const void*)f4682, "room.js:79 outline2"},
{(const void*)w4689, "sides.js:10 function"},
{(const void*)w4690, "sides.js:11 clip"},
{(const void*)w4775, "rival.js:13 function"},
{(const void*)f4831, "builder.js:90 put7"},
{(const void*)w5074, "career.js:650 act2"},
{(const void*)w5102, "career.js:719 function"},
{(const void*)w5187, "career.js:923 function"},
{(const void*)f5233, "shopyard.js:7 dim12"}, {(const void*)w5233, "shopyard.js:7 dim12"},
{(const void*)w5246, "shoprudy.js:25 function"},
{(const void*)w5251, "shoprudy.js:31 function"},
{(const void*)w5313, "shopmarta.js:20 function"},
{(const void*)w5395, "shopollie.js:73 function"},
{(const void*)f5436, "shopdrive.js:17 plan6"}, {(const void*)w5436, "shopdrive.js:17 plan6"},
{(const void*)w5583, "shopshed.js:134 shedStar"},
{(const void*)w5978, "shopfilm.js:58 function"},
{(const void*)w5983, "lastweek.js:19 function"},
{(const void*)w6010, "main.js:19 function"},
{(const void*)f6052, "main.js:218 spray"},
{(const void*)f6054, "main.js:319 roofed2"},
{(const void*)f6246, "draw.js:260 val"},
{(const void*)f6257, "dials2.js:6 drums"},
{(const void*)w6296, "dials2.js:82 back"},
{(const void*)w6367, "dials2.js:287 live"},
{(const void*)f6372, "dials2.js:295 tape2"},
{(const void*)w6385, "dials2.js:329 function"},
{(const void*)w6402, "dials2.js:365 function"},
{(const void*)w6559, "dials.js:201 live"},
{(const void*)w6584, "dials.js:277 band"},
{(const void*)w6594, "dials.js:304 front"},
{(const void*)w6626, "dials.js:370 function"},
{(const void*)w6627, "dials.js:375 rowOf"},
{(const void*)w6700, "dials.js:451 pos"},
{(const void*)w6771, "clocks.js:23 v"},
{(const void*)w6927, "report.js:46 function"},
{(const void*)w6937, "ready.js:8 span"},
{(const void*)w7015, "motion.js:142 glint"},
{(const void*)w7040, "flow.js:20 constructor"},
{(const void*)w7096, "form.js:39 quadraticCurveTo"},
{(const void*)w7130, "water.js:60 list"},
{(const void*)w7238, "germanydom.js:12 windowsLit"},
{(const void*)w7284, "germanydom.js:102 regions"},
{(const void*)w7429, "germanysights.js:73 marshchurch"},
{(const void*)w7437, "germanysights.js:86 oldskyline"},
{(const void*)w7523, "germanyland.js:56 behind"},
{(const void*)f7526, "germanyland.js:57 mat5"}, {(const void*)w7526, "germanyland.js:57 mat5"},
{(const void*)w7642, "germanylittles.js:91 carriage"},
{(const void*)w7660, "germanylittles.js:113 wolves"},
{(const void*)w7709, "roadcars.js:5 hashOf"},
{(const void*)w7755, "roadhorn.js:56 function"},
{(const void*)w7836, "roadclose.js:46 other"},
{(const void*)w7859, "roadknown.js:6 constructor"},
{(const void*)w7871, "roadsolid.js:37 turn"},
{(const void*)w7909, "roadroom.js:64 alone"},
{(const void*)w8010, "traffic.js:73 function"},
{(const void*)w8052, "figure.js:21 wave"},
{(const void*)w8079, "figure.js:49 lotus"},
{(const void*)w8107, "figure.js:77 cuffing"},
{(const void*)w8224, "roadbeasts.js:40 veil"},
{(const void*)w8234, "roadside.js:14 postOff"},
{(const void*)f8248, "roadside.js:48 grow3"},
{(const void*)w8250, "roadside.js:49 function"},
{(const void*)w8318, "stationroom.js:23 function"},
{(const void*)w8410, "roadstop.js:184 function"},
{(const void*)g8461, "stationwild.js:7 function"}, {(const void*)w8461, "stationwild.js:7 function"},
{(const void*)w8595, "stationlife.js:45 function"},
{(const void*)w8606, "stationlife.js:71 constructor"},
{(const void*)w8624, "stationlife.js:94 leave"},
{(const void*)w8666, "stationlife.js:142 home"},
{(const void*)w8742, "stationlife.js:223 function"},
{(const void*)w8746, "stationlife.js:228 function"},
{(const void*)w8850, "africabeasts.js:81 foot2"},
{(const void*)w9153, "roadage.js:107 function"},
{(const void*)w9208, "cloudpaint.js:63 skin"},
{(const void*)w9215, "cloudpaint.js:90 tow"},
{(const void*)w9372, "wild.js:77 h"},
{(const void*)w9397, "wild.js:119 function"},
{(const void*)w9569, "shopthings.js:121 function"},
{(const void*)w9598, "shopwrecks.js:6 function"},
{(const void*)w9610, "shopwrecks.js:67 function"},
{(const void*)w9666, "roaddust.js:28 put6"},
{(const void*)w9687, "skytable.js:5 un"},
{(const void*)w9730, "stills.js:12 kept4"},
{(const void*)w9731, "stills.js:15 constructor"},
{(const void*)w9773, "roadview.js:112 cactus"},
{(const void*)w9835, "alpssights.js:46 function"},
{(const void*)w9868, "alpssights.js:104 observatory"},
{(const void*)w10063, "alps.js:9 function"},
{(const void*)w10124, "nevadaview.js:41 sage"},
{(const void*)w10189, "nevadaview.js:254 sleeper"},
{(const void*)w10331, "nevadaregions.js:6 summer2"},
{(const void*)w10380, "nevadasights.js:7 people3"},
{(const void*)w10384, "nevadasights.js:10 hidden"},
{(const void*)w10401, "nevadasights.js:29 function"},
{(const void*)w10408, "nevadasights.js:36 function"},
{(const void*)w10414, "nevadasights.js:42 function"},
{(const void*)w10435, "nevadasights.js:68 castlepark"},
{(const void*)w10503, "nevadasights.js:146 function"},
{(const void*)w10651, "nevadalittles.js:161 balewagon"},
{(const void*)w10826, "africahouses.js:12 all2"},
{(const void*)w10909, "africalittles.js:69 hens"},
{(const void*)w11011, "africaview.js:68 function"},
{(const void*)w11014, "africaview.js:70 function"},
{(const void*)w11042, "stalls.js:14 onStreet"},
{(const void*)w11063, "stalls.js:23 function"},
{(const void*)w11130, "africamarket.js:71 S_wood"},
{(const void*)w11188, "asiaview.js:67 add3"},
{(const void*)f11303, "asiaview.js:420 mat5"}, {(const void*)w11303, "asiaview.js:420 mat5"},
{(const void*)w11320, "asiaplaces.js:18 treefern"},
{(const void*)w11380, "asiaplaces.js:201 function"},
{(const void*)w11402, "asiaplaces.js:231 teapickers"},
{(const void*)w11410, "asiaplaces.js:241 function"},
{(const void*)w11414, "asiaplaces.js:247 foodcarts"},
{(const void*)w11471, "africaplaces.js:146 boma"},
{(const void*)w11480, "africaplaces.js:156 tentsouk"},
{(const void*)w11482, "africaplaces.js:158 citygate"},
{(const void*)f11659, "asiabazaar.js:52 r"},
{(const void*)w11808, "floridaview.js:176 function"},
{(const void*)w11852, "floridaview.js:230 boards"},
{(const void*)w11946, "floridaplaces.js:30 dunes2"},
{(const void*)w12028, "floridaplaces.js:209 function"},
{(const void*)w12033, "floridaplaces.js:213 spongeboats"},
{(const void*)w12256, "moonstamp.js:14 path"},
{(const void*)w12392, "moontown.js:133 landmark"},
{(const void*)w12426, "mooncity.js:65 function"},
{(const void*)w12430, "mooncity.js:86 KIOSK"},
{(const void*)w12473, "mooncity.js:244 set"},
{(const void*)w12499, "moonlockview.js:27 racks"},
{(const void*)w12539, "moonsights.js:15 function"},
{(const void*)w12571, "moonstation.js:62 open"},
{(const void*)w12676, "dream.js:17 function"},
{(const void*)w12718, "japankit.js:50 function"},
{(const void*)w12781, "japantokyo.js:22 side3"},
{(const void*)w12796, "japantokyo.js:134 flats2"},
{(const void*)w12854, "japanplaces.js:18 grove"},
{(const void*)f12866, "japanplaces.js:33 yy"},
{(const void*)w12884, "japanplaces.js:45 kiln"},
{(const void*)w12944, "japanlittles.js:18 onFloor"},
{(const void*)f13084, "japancars.js:39 mat5"},
{(const void*)w13203, "stamps.js:76 function"},
{(const void*)w13207, "coarse.js:6 mixc5"},
{(const void*)w13214, "steam.js:4 function"},
{(const void*)w13321, "sites.js:59 flag"},
{(const void*)w13344, "sites.js:90 shrine"},
{(const void*)w13541, "moon.js:41 sheet"},
{(const void*)w13738, "moon.js:172 work"},
{(const void*)w13976, "scene.js:81 water"},
{(const void*)w13999, "scene.js:103 function"},
{(const void*)w14036, "scene.js:122 function"},
{(const void*)f14118, "scene.js:190 P14"},
{(const void*)w14124, "scene.js:197 function"},
{(const void*)w14142, "scene.js:222 sg"},
{(const void*)w14185, "scene.js:281 legs"},
{(const void*)f14196, "scene.js:296 foot8"},
{(const void*)w14198, "scene.js:303 rise"},
{(const void*)f14200, "scene.js:303 u"}, {(const void*)w14200, "scene.js:303 u"},
{(const void*)w14203, "scene.js:307 function"},
{(const void*)w14305, "solid.js:154 function"},
{(const void*)w14413, "traffic.js:231 back"},
{(const void*)w14568, "traffic.js:484 function"},
{(const void*)w14574, "traffic.js:496 back"},
{(const void*)w14576, "traffic.js:500 first"},
{(const void*)w14685, "traffic.js:667 nose"},
{(const void*)w14887, "young.js:754 bonnet"},
{(const void*)w15010, "icons.js:381 rear"},
{(const void*)w15070, "cars3.js:168 rear"},
{(const void*)w15073, "cars3.js:200 dash"},
{(const void*)w15161, "groupc.js:60 dash"},
{(const void*)w15167, "groupc.js:140 draw"},
{(const void*)w15194, "hoods.js:34 draw"},
{(const void*)w15197, "hoods.js:39 draw"},
{(const void*)w15384, "ride.js:1 warm"},
{(const void*)w15423, "moonview.js:48 function"},
{(const void*)w15429, "moonview.js:56 function"},
{(const void*)w15468, "yard.js:27 lift"},
{(const void*)w15526, "fall.js:32 begin"},
{(const void*)w15541, "rear.js:33 lay2"},
{(const void*)w15678, "room.js:36 function"},
{(const void*)w15691, "room.js:52 sh3"},
{(const void*)w15703, "room.js:68 function"},
{(const void*)w15782, "cars2.js:33 door"},
{(const void*)w15999, "scene.js:430 body"},
{(const void*)w16222, "profile.js:5 keys3"},
{(const void*)w16288, "garage.js:75 again"},
{(const void*)w16455, "surroundlife.js:43 function"},
{(const void*)w16588, "surroundlife.js:184 function"},
{(const void*)w16747, "surround.js:140 function"},
{(const void*)w16750, "surround.js:144 function"},
{(const void*)w16756, "surround.js:150 function"},
{(const void*)w16758, "surround.js:152 function"},
{(const void*)w16779, "surround.js:164 function"},
{(const void*)w16925, "station.js:138 cue"},
{(const void*)w16969, "station.js:216 breeze"},
{(const void*)w17203, "venue.js:34 id"},
{(const void*)w17218, "venue.js:54 heading"},
{(const void*)w17353, "roadaid.js:82 step"},
{(const void*)w17676, "story.js:252 only"},
{(const void*)w17692, "story.js:275 only"},
{(const void*)w17725, "story.js:327 lines"},
{(const void*)w17821, "story.js:505 open8"},
{(const void*)w17836, "story.js:517 function"},
{(const void*)w18012, "career.js:462 quick"},
{(const void*)w18148, "career.js:580 bottle"},
{(const void*)w18299, "career.js:967 function"},
{(const void*)w18327, "career.js:1006 slip"},
{(const void*)w18341, "career.js:1007 function"},
{(const void*)w18359, "career.js:1017 function"},
{(const void*)w18478, "careerrun.js:96 title"},
{(const void*)w18590, "shopmarta.js:39 function"},
{(const void*)w18620, "shopway.js:25 end"},
{(const void*)w18668, "shopunder.js:23 function"},
{(const void*)w18695, "shopollie.js:77 function"},
{(const void*)w18741, "shopollie.js:110 function"},
{(const void*)w18775, "shopollie.js:177 function"},
{(const void*)w18788, "shopollie.js:181 at"},
{(const void*)w18803, "shopollie.js:184 at"},
{(const void*)w18817, "shopollie.js:191 function"},
{(const void*)w18860, "shopdrive.js:1 plan"},
{(const void*)w18960, "shophome.js:90 function"},
{(const void*)w19003, "shophome.js:132 function"},
{(const void*)w19075, "shopshed.js:55 key"},
{(const void*)w19132, "shopshed.js:113 brought"},
{(const void*)w19183, "shopacts.js:8 on8"},
{(const void*)w19195, "shopacts.js:169 function"},
{(const void*)w19307, "shoplife.js:46 function"},
{(const void*)w19321, "shoplife.js:52 function"},
{(const void*)w19344, "shoplife.js:70 function"},
{(const void*)w19367, "shopvoice.js:70 hush"},
{(const void*)w19373, "shopsound.js:18 takes"},
{(const void*)w19454, "shop.js:56 h"},
{(const void*)w19478, "shop.js:78 sat"},
{(const void*)w19493, "shop.js:92 function"},
{(const void*)w19517, "shop.js:113 function"},
{(const void*)w19583, "shopdeal.js:41 back"},
{(const void*)w19600, "shopdeal.js:55 function"},
{(const void*)w19659, "shopfilm.js:26 go"},
{(const void*)w19712, "firstplaces.js:47 cloth3"},
{(const void*)f19722, "firstplaces.js:69 bale"},
{(const void*)w19728, "firstplaces.js:80 function"},
{(const void*)w19749, "firstplaces.js:117 function"},
{(const void*)w19912, "tin.js:16 function"},
{(const void*)w20021, "weekcard.js:30 function"},
{(const void*)w20052, "weekcard.js:77 back"},
{(const void*)w20138, "weekcard.js:138 function"},
{(const void*)w20148, "weekcard.js:146 function"},
{(const void*)w20201, "weekcard.js:182 function"},
{(const void*)w20364, "storyart.js:104 live"},
{(const void*)w20401, "storyart.js:122 back"},
{(const void*)w20435, "storyart.js:137 launch"},
{(const void*)w20522, "storyart.js:188 function"},
{(const void*)w20618, "storyart.js:219 function"},
{(const void*)w20677, "storyart.js:270 frame"},
{(const void*)w20740, "careerview.js:78 save"},
{(const void*)w20812, "careerview.js:178 function"},
{(const void*)w20821, "careerview.js:186 function"},
{(const void*)w20838, "careerview.js:198 function"},
{(const void*)w20855, "careerview.js:217 function"},
{(const void*)w20876, "careerview.js:250 season"},
{(const void*)w20949, "main.js:57 function"},
{(const void*)w21089, "main.js:300 function"},
{(const void*)w21145, "main.js:360 function"},
{(const void*)w21245, "main.js:445 function"},
{(const void*)w21267, "main.js:474 changed"},
{(const void*)w21269, "main.js:474 paint"},
{(const void*)w21310, "main.js:496 keep3"},
{(const void*)w21386, "main.js:660 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
