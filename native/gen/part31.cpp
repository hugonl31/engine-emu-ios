#include "game.hpp"
// function 9634
Value w67(const Call& c) { (void)c;   const Value col_7450 = c.fn->held_()[0];  Value i_7460 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_7450, i_7460)) / 8.0)) * 8.0))));
}
// truss 10536
Value w147(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8043 = c[0]; Value q2_8044 = c[1]; Value n3_8045 = c[2]; Value colour2_8046 = c[3]; Value t1356 = c[4]; if (t1356.undef()) t1356 = Value(0.8); Value w_8047 = t1356; 
Value l_8048 = listed({p_8043, q2_8044});
{ double e_8054 = 0.0;
for (; less(Value(e_8054), n3_8045, 0); (e_8054 = (e_8054 + 1.0))) {
(void)({ const Value t1358 = l_8048; ({ const Value t1359[] = {listed({f148(p_8043, (e_8054 / num(n3_8045))), f148(q2_8044, ((e_8054 + 1.0) / num(n3_8045)))}), listed({f148(q2_8044, (e_8054 / num(n3_8045))), f148(p_8043, ((e_8054 + 1.0) / num(n3_8045)))})}; invoke(t1358, NM(2), SITE(881), t1359, uint32_t(2)); }); });
} }
(void)({ const Value t1360 = P14_7933->v; ({ const Value t1361[] = {l_8048, colour2_8046, w_8047}; invoke(t1360, NM(246), SITE(882), t1361, uint32_t(3)); }); });
return undefined;
}
// goods 15042
Value w256(const Call& c) { Globals& G = *now_; (void)c;     Value K_9089 = c[0]; Value P14_9090 = c[1]; Value a2_9091 = c[2]; Value b_9092 = c[3]; Value w_9093 = c[4]; Value h4_9094 = c[5]; Value t3555 = c[6]; if (t3555.undef()) t3555 = Value(object()); const Value t3556 = t3555; needObject(t3556); Value t3557 = get(t3556, NM(85), SITE(2293)); if (t3557.undef()) t3557 = TX(2); Value what_9095 = t3557; Value t3558 = get(t3556, NM(106), SITE(2294)); if (t3558.undef()) t3558 = Value(1.0); Value seed2_9096 = t3558; Value t3559 = get(t3556, NM(371), SITE(2295)); if (t3559.undef()) t3559 = Value(1.0); Value open11_9097 = t3559; 
if (((less(get(P14_9090, NM(235), SITE(2296)), Value(4.0), 0) || less(w_9093, Value(1.0), 0)) || less(h4_9094, Value(1.0), 0))) {
return undefined;
}
const Value t3560 = K_9089; needObject(t3560); Value L3_9098 = get(t3560, NM(171), SITE(2297)); double on13_9100 = (num(open11_9097) * num(get(L3_9098, NM(203), SITE(2298)))); Value kind3_9101 = ({ const Value t3561[] = {what_9095, seed2_9096}; call(G.kindOf_568, undefined, t3561, uint32_t(2)); });

const Value t3562 = K_9089; needObject(t3562); Value c2_9104 = get(t3562, NM(128), SITE(2299)); Value x02_9105 = ({ const Value t3563 = P14_9090; ({ const Value t3564[] = {a2_9091}; invoke(t3563, NM(83), SITE(2300), t3564, uint32_t(1)); }); }); Value x12_9106 = ({ const Value t3565 = P14_9090; ({ const Value t3566[] = {add(a2_9091, w_9093)}; invoke(t3565, NM(83), SITE(2301), t3566, uint32_t(1)); }); }); Value y02_9107 = ({ const Value t3567 = P14_9090; ({ const Value t3568[] = {add(b_9092, h4_9094)}; invoke(t3567, NM(241), SITE(2302), t3568, uint32_t(1)); }); }); Value y12_9108 = ({ const Value t3569 = P14_9090; ({ const Value t3570[] = {b_9092}; invoke(t3569, NM(241), SITE(2303), t3570, uint32_t(1)); }); }); Value G16_9109 = ({ const Value t3571 = c2_9104; ({ const Value t3572[] = {Value(0.0), y02_9107, Value(0.0), y12_9108}; invoke(t3571, NM(265), SITE(2304), t3572, uint32_t(4)); }); });
(void)({ const Value t3573 = G16_9109; ({ const Value t3574[] = {Value(0.0), ({ const Value t3575 = K_9089; ({ const Value t3576[] = {G.LAMP_558, Value((0.34 * on13_9100))}; invoke(t3575, NM(233), SITE(2305), t3576, uint32_t(2)); }); })}; invoke(t3573, NM(43), SITE(2306), t3574, uint32_t(2)); }); });
(void)({ const Value t3577 = G16_9109; ({ const Value t3578[] = {Value(0.3), ({ const Value t3579 = K_9089; ({ const Value t3580[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_9100))}; invoke(t3579, NM(233), SITE(2307), t3580, uint32_t(2)); }); })}; invoke(t3577, NM(43), SITE(2308), t3578, uint32_t(2)); }); });
(void)({ const Value t3581 = G16_9109; ({ const Value t3582[] = {Value(1.0), ({ const Value t3583 = K_9089; ({ const Value t3584[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_9100) + 0.08))}; invoke(t3583, NM(233), SITE(2309), t3584, uint32_t(2)); }); })}; invoke(t3581, NM(43), SITE(2310), t3582, uint32_t(2)); }); });
(void)({ const Value t3585 = G16_9109; set(c2_9104, NM(25), t3585, SITE(2311)); t3585; });
(void)({ const Value t3586 = c2_9104; invoke(t3586, NM(159), SITE(2312), nullptr, uint32_t(0)); });
(void)({ const Value t3587 = c2_9104; ({ const Value t3588[] = {x02_9105, y02_9107}; invoke(t3587, NM(166), SITE(2313), t3588, uint32_t(2)); }); });
(void)({ const Value t3589 = c2_9104; ({ const Value t3590[] = {x12_9106, y02_9107}; invoke(t3589, NM(165), SITE(2314), t3590, uint32_t(2)); }); });
(void)({ const Value t3591 = c2_9104; ({ const Value t3592[] = {x12_9106, y12_9108}; invoke(t3591, NM(165), SITE(2315), t3592, uint32_t(2)); }); });
(void)({ const Value t3593 = c2_9104; ({ const Value t3594[] = {x02_9105, y12_9108}; invoke(t3593, NM(165), SITE(2316), t3594, uint32_t(2)); }); });
(void)({ const Value t3595 = c2_9104; invoke(t3595, NM(164), SITE(2317), nullptr, uint32_t(0)); });
(void)({ const Value t3596 = c2_9104; invoke(t3596, NM(161), SITE(2318), nullptr, uint32_t(0)); });

if (equal(kind3_9101, TX(150))) {
{
double n3_9130 = Jmax(2.0, Jround((num(h4_9094) / 0.55))); double d_9131 = ((num(h4_9094) * 0.86) / n3_9130);
{ double j_9132 = 0.0;
for (; (j_9132 < n3_9130); (j_9132 = (j_9132 + 1.0))) {
{
double y_9133 = (0.08 + (j_9132 * d_9131));
(void)({ double t3598 = (num(w_9093) - 0.24); f261(0.12, y_9133, Value(t3598), 0.05, G.WOOD2_563, 0.75, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
{ double x_9134 = 0.2; double e_9135 = 0.0;
for (; ({ double t3600 = x_9134; (t3600 < (num(w_9093) - 0.4)); }); (e_9135 = (e_9135 + 1.0))) {
{
double u_9136 = (0.1 + (0.16 * num(({ double t3601 = e_9135; f257(t3601, j_9132, seed2_9096); })))); double v_9137 = (d_9131 * (0.42 + (0.38 * num(({ double t3602 = e_9135; f257(t3602, (j_9132 + 9.0), seed2_9096); })))));
if (less(({ double t3603 = e_9135; f257(t3603, (j_9132 + 20.0), seed2_9096); }), Value(0.86), 0)) {
(void)({ double t3606 = x_9134; f261(t3606, (y_9133 + 0.05), Value(u_9136), v_9137, ({ Value t3605 = G.BOOKS_560; element(t3605, double(i32((num(({ double t3604 = e_9135; f257(t3604, (j_9132 + 30.0), seed2_9096); })) * 6.0)) | i32(0.0))); }), 0.82, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
(void)(x_9134 = (x_9134 + (u_9136 + 0.035)));
}
} }
}
} }
if ((less(w_9093, Value(2.4), 1) && less(f257(5.0, MISSING, seed2_9096), Value(0.7), 0))) {
(void)f262((num(w_9093) * (0.25 + (0.5 * num(f257(6.0, MISSING, seed2_9096))))), 7.0, MISSING, P14_9090, a2_9091, b_9092, seed2_9096, K_9089, L3_9098, on13_9100);
}
}
} else {
if (equal(kind3_9101, TX(151))) {
{
{ double j_9138 = 0.0;
for (; (j_9138 < 3.0); (j_9138 = (j_9138 + 1.0))) {
{
double y_9139 = (0.3 + ((j_9138 * num(h4_9094)) * 0.27));
(void)({ double t3608 = (num(w_9093) - 0.3); f261(0.15, y_9139, Value(t3608), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
{ double x_9140 = 0.3; double e_9141 = 0.0;
for (; ({ double t3610 = x_9140; (t3610 < (num(w_9093) - 0.35)); }); (e_9141 = (e_9141 + 1.0)), (void)(x_9140 = (x_9140 + 0.34))) {
if (less(({ double t3611 = e_9141; f257(t3611, j_9138, seed2_9096); }), Value(0.74), 0)) {
{
(void)({ double t3615 = x_9140; double t3616 = (0.1 + (0.1 * num(({ double t3612 = e_9141; f257(t3612, (j_9138 + 4.0), seed2_9096); })))); f261(t3615, (y_9139 + 0.045), Value(0.2), t3616, ({ Value t3614 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3614, double(i32((num(({ double t3613 = double(i32(e_9141) >> (u32(2.0) & 31)); f257(t3613, (j_9138 + 8.0), seed2_9096); })) * 3.0)) | i32(0.0))); }), 0.8, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
(void)({ double t3618 = (x_9140 + 0.06); double t3619 = ((y_9139 + 0.13) + (0.1 * num(({ double t3617 = e_9141; f257(t3617, (j_9138 + 4.0), seed2_9096); })))); f261(t3618, t3619, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
}
} }
}
} }
if (less(w_9093, Value(2.2), 1)) {
(void)f262((num(w_9093) * (0.3 + (0.5 * num(f257(6.0, MISSING, seed2_9096))))), 7.0, MISSING, P14_9090, a2_9091, b_9092, seed2_9096, K_9089, L3_9098, on13_9100);
}
}
} else {
if (equal(kind3_9101, TX(152))) {
{
double n3_9142 = Jmax(1.0, Jround((num(w_9093) / 1.25)));
(void)f261(0.0, 0.0, w_9093, 0.16, G.WOOD2_563, 0.7, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
{ double e_9143 = 0.0;
for (; (e_9143 < n3_9142); (e_9143 = (e_9143 + 1.0))) {
{
double x_9144 = ((num(w_9093) * (e_9143 + 0.5)) / n3_9142); Value q2_9145 = ({ Value t3621 = G.CLOTH_561; element(t3621, double(i32((num(f257(e_9143, 1.0, seed2_9096)) * 6.0)) | i32(0.0))); }); double t_9146 = Jmin((num(h4_9094) - 0.1), 1.62);
if (less(f257(e_9143, 2.0, seed2_9096), Value(0.78), 0)) {
{
(void)({ const Value t3622 = P14_9090; ({ const Value t3623[] = {listed({listed({Value((num(add(a2_9091, Value(x_9144))) - 0.24)), add(b_9092, Value((t_9146 * 0.84)))}), listed({add(add(a2_9091, Value(x_9144)), Value(0.24)), add(b_9092, Value((t_9146 * 0.84)))}), listed({add(add(a2_9091, Value(x_9144)), Value(0.17)), add(b_9092, Value((t_9146 * 0.58)))}), listed({add(add(a2_9091, Value(x_9144)), Value(0.26)), add(b_9092, Value((t_9146 * 0.34)))}), listed({Value((num(add(a2_9091, Value(x_9144))) - 0.26)), add(b_9092, Value((t_9146 * 0.34)))}), listed({Value((num(add(a2_9091, Value(x_9144))) - 0.17)), add(b_9092, Value((t_9146 * 0.58)))})}), f258(q2_9145, 0.85, K_9089, L3_9098, on13_9100), Value(false)}; invoke(t3622, NM(245), SITE(2319), t3623, uint32_t(3)); }); });
(void)f261((x_9144 - 0.07), (t_9146 * 0.84), Value(0.14), (t_9146 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
(void)f261((x_9144 - 0.03), 0.16, Value(0.06), ((t_9146 * 0.34) - 0.16), G.DARK3_564, 0.6, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
}
} else {
{
(void)f261((x_9144 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_563, 0.8, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
{ double i_9147 = 0.0;
for (; (i_9147 < 3.0); (i_9147 = (i_9147 + 1.0))) {
(void)({ double t3628 = ((x_9144 - 0.34) + (i_9147 * 0.24)); double t3629 = (0.12 + (0.2 * num(({ double t3625 = e_9143; f257(t3625, (i_9147 + 5.0), seed2_9096); })))); f261(t3628, 0.66, Value(0.18), t3629, ({ Value t3627 = G.CLOTH_561; element(t3627, double(i32((num(({ double t3626 = e_9143; f257(t3626, (i_9147 + 11.0), seed2_9096); })) * 6.0)) | i32(0.0))); }), 0.9, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_9101, TX(153))) {
{
{ double x_9148 = 0.25; double e_9149 = 0.0;
for (; ({ double t3631 = x_9148; (t3631 < (num(w_9093) - 0.3)); }); (e_9149 = (e_9149 + 1.0)), (void)(x_9148 = (x_9148 + 0.42))) {
{
double v_9150 = ({ double t3632 = (0.28 + (0.5 * double(i32(e_9149) & i32(1.0)))); (t3632 + (0.2 * num(f257(e_9149, 1.0, seed2_9096)))); }); Value q2_9151 = ({ Value t3633 = G.BLOOM_562; element(t3633, double(i32((num(f257(e_9149, 2.0, seed2_9096)) * 4.0)) | i32(0.0))); });
(void)({ double t3634 = (x_9148 - 0.13); f261(t3634, 0.0, Value(0.26), v_9150, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
(void)({ const Value t3635 = P14_9090; ({ const Value t3636[] = {listed({listed({Value((num(add(a2_9091, Value(x_9148))) - 0.1)), add(b_9092, Value(v_9150))}), listed({add(add(a2_9091, Value(x_9148)), Value(0.1)), add(b_9092, Value(v_9150))}), listed({add(add(a2_9091, Value(x_9148)), Value(0.27)), add(add(b_9092, Value(v_9150)), Value(0.36))}), listed({Value((num(add(a2_9091, Value(x_9148))) - 0.27)), add(add(b_9092, Value(v_9150)), Value(0.36))})}), f258(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_9089, L3_9098, on13_9100), Value(false)}; invoke(t3635, NM(245), SITE(2320), t3636, uint32_t(3)); }); });
for (Walk t3637(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3637.next();) { Value d_9152 = t3637.now();
(void)({ double t3639 = (num(add(Value(x_9148), d_9152)) - 0.08); f261(t3639, ((v_9150 + 0.3) + (0.1 * num(({ double t3638 = e_9149; f257(t3638, ((num(d_9152) * 9.0) + 4.0), seed2_9096); })))), Value(0.16), 0.15, q2_9151, 0.95, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
}
} }
if (less(w_9093, Value(2.2), 1)) {
(void)f262((num(w_9093) * 0.7), 5.0, MISSING, P14_9090, a2_9091, b_9092, seed2_9096, K_9089, L3_9098, on13_9100);
}
}
} else {
if (equal(kind3_9101, TX(154))) {
{
{ double x_9153 = 0.8; double e_9154 = 0.0;
for (; ({ double t3641 = x_9153; (t3641 < (num(w_9093) - 0.4)); }); (e_9154 = (e_9154 + 1.0)), (void)(x_9153 = (x_9153 + 1.75))) {
{
(void)({ double t3642 = (x_9153 - 0.4); f261(t3642, 0.42, Value(0.8), 0.06, G.WOOD2_563, 0.8, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
(void)({ double t3643 = (x_9153 - 0.03); f261(t3643, 0.0, Value(0.06), 0.42, G.DARK3_564, 0.7, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
for (Walk t3644(listed({Value((-0.56)), Value(0.56)})); t3644.next();) { Value d_9155 = t3644.now();
if (((less(({ double t3645 = e_9154; f257(t3645, ((num(d_9155) * 9.0) + 9.0), seed2_9096); }), Value(0.66), 0) && less(add(Value(x_9153), d_9155), Value(0.2), 1)) && ({ Value t3646 = add(Value(x_9153), d_9155); less(t3646, Value((num(w_9093) - 0.2)), 0); }))) {
{
(void)({ Value t3648; t3648 = ({ const Value t3649 = P14_9090; const Value t3650 = get(t3649, NM(231), SITE(2321)); if (t3650.none()) goto L3647; ({ const Value t3651[] = {add(add(a2_9091, Value(x_9153)), d_9155), add(b_9092, Value(0.94)), Value(0.12), f258(G.SKIN2_565, 0.7, K_9089, L3_9098, on13_9100), Value(false)}; call(t3650, t3649, t3651, uint32_t(5)); }); }); L3647: t3648; });
(void)({ double t3654 = (num(add(Value(x_9153), d_9155)) - 0.19); f261(t3654, 0.1, Value(0.38), 0.72, ({ Value t3653 = G.CLOTH_561; element(t3653, double(i32((num(({ double t3652 = e_9154; f257(t3652, ((num(d_9155) * 9.0) + 20.0), seed2_9096); })) * 6.0)) | i32(0.0))); }), 0.6, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
}
}
(void)({ const Value t3655 = P14_9090; ({ const Value t3656[] = {listed({listed({listed({add(a2_9091, Value(x_9153)), add(b_9092, h4_9094)}), listed({add(a2_9091, Value(x_9153)), Value((num(add(b_9092, h4_9094)) - 0.36))})})}), f258(G.DARK3_564, 0.6, K_9089, L3_9098, on13_9100), Value(0.7)}; invoke(t3655, NM(246), SITE(2322), t3656, uint32_t(3)); }); });
(void)({ double t3657 = (x_9153 - 0.16); double t3658 = (num(h4_9094) - 0.5); f261(t3657, t3658, Value(0.32), 0.16, G.LAMP_558, 1.05, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
} }
}
} else {
{
(void)f261(0.0, 0.0, w_9093, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
(void)f261(0.0, 0.78, w_9093, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
{ double x_9156 = 0.14; double e_9157 = 0.0;
for (; ({ double t3660 = x_9156; (t3660 < (num(w_9093) - 0.3)); }); (e_9157 = (e_9157 + 1.0)), (void)(x_9156 = (x_9156 + 0.36))) {
if (less(f257(e_9157, 1.0, seed2_9096), Value(0.85), 0)) {
(void)({ double t3662 = x_9156; double t3663 = (0.1 + (0.14 * num(f257(e_9157, 2.0, seed2_9096)))); f261(t3662, 0.84, Value(0.28), t3663, ({ Value t3661 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3661, double(i32((num(f257(e_9157, 3.0, seed2_9096)) * 4.0)) | i32(0.0))); }), 0.9, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
} }
(void)({ double t3664 = (num(w_9093) * 0.08); double t3665 = (num(h4_9094) * 0.78); double t3666 = (num(w_9093) * 0.84); f261(t3664, t3665, Value(t3666), 0.05, G.WOOD2_563, 0.7, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
{ double x_9158 = (num(w_9093) * 0.1); double e_9159 = 0.0;
for (; ({ double t3668 = x_9158; (t3668 < (num(w_9093) * 0.88)); }); (e_9159 = (e_9159 + 1.0)), (void)(x_9158 = (x_9158 + 0.24))) {
(void)({ double t3670 = x_9158; double t3671 = ((num(h4_9094) * 0.78) + 0.05); double t3672 = (0.14 + (0.12 * num(f257(e_9159, 6.0, seed2_9096)))); f261(t3670, t3671, Value(0.16), t3672, ({ Value t3669 = G.BOOKS_560; element(t3669, double(i32((num(f257(e_9159, 7.0, seed2_9096)) * 6.0)) | i32(0.0))); }), 0.8, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
} }
if (less(w_9093, Value(1.8), 1)) {
(void)f262((num(w_9093) * num(({ const Value t3673[] = {Value(0.25), Value(0.7), f257(8.0, MISSING, seed2_9096)}; call(G.mix3_221, undefined, t3673, uint32_t(3)); }))), 9.0, 0.62, P14_9090, a2_9091, b_9092, seed2_9096, K_9089, L3_9098, on13_9100);
}
}
}
}
}
}
}
return undefined;
}
// area5 16859
Value f277(Value l_9224, Value q2_9225, Value c2_9198, Value X_9208, Value Yb_9209, Value x_9194, Value m3_9196, Value y_9195) { 
(void)({ const Value t3867 = c2_9198; invoke(t3867, NM(159), SITE(2444), nullptr, uint32_t(0)); });
{ double i_9226 = 0.0;
for (; ({ double t3869 = i_9226; less(Value(t3869), lengthOf(l_9224, SITE(2445)), 0); }); (i_9226 = (i_9226 + 1.0))) {
(void)({ const Value t3870 = c2_9198; const Value t3871 = element(t3870, (truthy(i_9226) ? TX(102) : TX(103))); ({ const Value t3872[] = {f275(element(element(l_9224, i_9226), 0.0), x_9194, m3_9196), Value(f276(element(element(l_9224, i_9226), 1.0), y_9195, m3_9196))}; call(t3871, t3870, t3872, uint32_t(2)); }); });
} }
(void)({ const Value t3873 = c2_9198; invoke(t3873, NM(164), SITE(2446), nullptr, uint32_t(0)); });
(void)({ const Value t3874 = q2_9225; set(c2_9198, NM(25), t3874, SITE(2447)); t3874; });
(void)({ const Value t3875 = c2_9198; invoke(t3875, NM(161), SITE(2448), nullptr, uint32_t(0)); });
(void)({ const Value t3876 = c2_9198; invoke(t3876, NM(163), SITE(2449), nullptr, uint32_t(0)); });
return undefined;
}
// function 17080
Value w289(const Call& c) { (void)c;     Value v_9341 = c[0]; 
return Value((num(v_9341) * 0.85));
}
// function 19006
Value w370(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9820 = c.fn->held_()[1];  const Value t5046 = listOf(c[0]); Value km_9826 = element(t5046, 1.0); Value i_9827 = c[1]; 
return Value((num(km_9826) * num(({ const Value t5047[] = {Value(0.78), Value(1.28), ({ const Value t5048[] = {seed2_9420->v, Value(21.0), j_9820, i_9827}; call(G.hash_224, undefined, t5048, uint32_t(4)); })}; call(G.mix3_221, undefined, t5047, uint32_t(3)); }))));
}
// blend4 19430
Value f408(Value s2_9907, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value c2_9908 = f405(s2_9907, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double a2_9909 = (num(s2_9907) - num(get(c2_9908, NM(98), SITE(3260)))); double b_9910 = (num(get(c2_9908, NM(75), SITE(3261))) - num(s2_9907)); double E2_9911 = Jmin(num(EDGE6_9463->v), ((a2_9909 + b_9910) / 2.0));
if ((a2_9909 < E2_9911)) {
return listed({get(c2_9908, NM(89), SITE(3262)), get(f376(c2_9908, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(89), SITE(3263)), Value((0.5 - (0.5 * num(({ const Value t5154[] = {Value((a2_9909 / E2_9911))}; call(G.S2_222, undefined, t5154, uint32_t(1)); })))))});
}
if ((b_9910 < E2_9911)) {
return listed({get(c2_9908, NM(89), SITE(3264)), get(f375(c2_9908, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(89), SITE(3265)), Value((0.5 - (0.5 * num(({ const Value t5155[] = {Value((b_9910 / E2_9911))}; call(G.S2_222, undefined, t5155, uint32_t(1)); })))))});
}
return listed({get(c2_9908, NM(89), SITE(3266)), get(c2_9908, NM(89), SITE(3267)), Value(0.0)});
}
Value w408(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f408(c[0], find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// driver 21170
Value f500(Value o_10525, Value k_10526, Value T4_10527, Value rnd5_10528) { Globals& G = *now_; 
Value c2_10529 = ({ const Value t6479 = ({ const Value t6478 = element(G.CAN_755, k_10526); truthy(t6478) ? t6478 : ({ Value t6477 = G.CAN_755; element(t6477, get(o_10525, NM(135), SITE(4337))); }); }); truthy(t6479) ? t6479 : get(G.CAN_755, NM(592), SITE(4338)); }); Value heavy_10530 = ({ const Value t6480 = G.HEAVY_756; ({ const Value t6481[] = {k_10526}; invoke(t6480, NM(57), SITE(4339), t6481, uint32_t(1)); }); }); Value O2_10531 = (truthy(heavy_10530) ? get(T4_10527, NM(593), SITE(4340)) : get(T4_10527, NM(479), SITE(4341))); double q2_10532 = Jmax((-2.2), num(({ const Value t6482[] = {rnd5_10528}; call(G.bell_764, undefined, t6482, uint32_t(1)); })));
(void)({ const Value t6483 = element(c2_10529, 0.0); set(o_10525, NM(594), t6483, SITE(4342)); t6483; });
(void)({ const double t6484 = (num(element(c2_10529, 1.0)) / 3.6); set(o_10525, NM(13), Value(t6484), SITE(4343)); t6484; });
(void)({ const double t6490 = (num(({ const Value t6489 = ({ const Value t6488 = ({ Value t6486; t6486 = ({ const Value t6487 = get(T4_10527, NM(595), SITE(4344)); if (t6487.none()) goto L6485; element(t6487, k_10526); }); L6485: t6486; }); truthy(t6488) ? t6488 : element(G.CAP_757, k_10526); }); truthy(t6489) ? t6489 : Value((num(element(c2_10529, 1.0)) * 0.97)); })) / 3.6); set(o_10525, NM(596), Value(t6490), SITE(4345)); t6490; });
(void)({ const Value t6491 = heavy_10530; set(o_10525, NM(593), t6491, SITE(4346)); t6491; });
(void)({ const double t6494 = ({ Value t6493 = get(o_10525, NM(596), SITE(4347)); Jmin(num(t6493), (num(({ Value t6492 = element(c2_10529, 2.0); add(t6492, Value(((num(element(c2_10529, 3.0)) * ((q2_10532 > 0.0) ? 1.12 : 0.9)) * q2_10532))); })) / 3.6)); }); set(o_10525, NM(470), Value(t6494), SITE(4348)); t6494; });
if (truthy(({ const Value t6495 = get(T4_10527, NM(597), SITE(4349)); !truthy(t6495) ? t6495 : Value(!truthy(heavy_10530)); }))) {
(void)({ const double t6498 = ({ Value t6497 = get(o_10525, NM(470), SITE(4350)); Jmax(num(t6497), ({ Value t6496 = get(o_10525, NM(596), SITE(4351)); Jmin(num(t6496), (num(get(T4_10527, NM(597), SITE(4352))) / 3.6)); })); }); set(o_10525, NM(470), Value(t6498), SITE(4353)); t6498; });
}
(void)({ const Value t6503 = ({ const Value t6499[] = {({ Value t6502 = element(O2_10531, 0.0); add(t6502, Value(({ Value t6501 = element(O2_10531, 1.0); (num(t6501) * num(({ const Value t6500[] = {rnd5_10528}; call(G.bell_764, undefined, t6500, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_10531, 2.0)}; call(G.clamp4_220, undefined, t6499, uint32_t(3)); }); set(o_10525, NM(479), t6503, SITE(4354)); t6503; });
(void)({ const double t6505 = (truthy(heavy_10530) ? 1.0 : ({ double t6504 = (1.1 + Jmin(1.2, (num(get(o_10525, NM(594), SITE(4355))) / 220.0))); (t6504 + (0.3 * num(call(rnd5_10528, undefined, nullptr, uint32_t(0))))); })); set(o_10525, NM(598), Value(t6505), SITE(4356)); t6505; });
(void)({ const double t6506 = (truthy(heavy_10530) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_10528, undefined, nullptr, uint32_t(0)))))); set(o_10525, NM(599), Value(t6506), SITE(4357)); t6506; });
(void)({ const double t6507 = (truthy(heavy_10530) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_10528, undefined, nullptr, uint32_t(0)))))); set(o_10525, NM(600), Value(t6507), SITE(4358)); t6507; });
(void)({ const double t6508 = (truthy(heavy_10530) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_10528, undefined, nullptr, uint32_t(0)))))); set(o_10525, NM(303), Value(t6508), SITE(4359)); t6508; });
(void)({ const double t6509 = 4.6; set(o_10525, NM(84), Value(t6509), SITE(4360)); t6509; });
return o_10525;
}
// massif 24548
Value f511(Value K_10609, double n3_10610, Value z_10611, Value row7_10612, double i0_10613, double N8_10614, Value x02_10615, double SP_10616, Value Y_10617, Value bot_10618) { Globals& G = *now_; 
const Value t6668 = K_10609; needObject(t6668); Value c2_10619 = get(t6668, NM(128), SITE(4515)); Value css12_10620 = get(t6668, NM(233), SITE(4516)); Value mixc16_10621 = get(t6668, NM(234), SITE(4517)); Value L3_10622 = get(t6668, NM(171), SITE(4518)); Value world_10623 = get(t6668, NM(119), SITE(4519)); Value M7_10624 = get(get(world_10623, NM(78), SITE(4520)), NM(610), SITE(4521)); Value R3_10625 = get(row7_10612, NM(90), SITE(4522)); double g_10626 = ({ double t6670 = ({ Value t6669 = get(R3_10625, NM(236), SITE(4523)); (num(t6669) * num(get(K_10609, NM(181), SITE(4524)))); }); (t6670 / num(add(z_10611, get(K_10609, NM(285), SITE(4525))))); }); Value sd_10627 = get(world_10623, NM(106), SITE(4526)); Value air_10630 = ({ const Value t6671[] = {Value(({ double t6679 = (num(({ const Value t6672 = K_10609; ({ const Value t6673[] = {Value(({ double t6676 = (num(z_10611) * num(({ const Value t6674 = get(M7_10624, NM(178), SITE(4527)); truthy(t6674) ? t6674 : Value(0.5); }))); (t6676 * (1.0 - (0.55 * num(({ const Value t6675[] = {get(get(K_10609, NM(120), SITE(4528)), NM(40), SITE(4529)), Value(1100.0), Value(2100.0)}; call(G.ease_223, undefined, t6675, uint32_t(3)); }))))); }))}; invoke(t6672, NM(292), SITE(4530), t6673, uint32_t(1)); }); })) * 0.9); (t6679 + ({ double t6678 = (0.08 + (0.1 * num(get(L3_10622, NM(263), SITE(4531))))); (t6678 * num(({ const Value t6677[] = {z_10611, Value(1000.0), Value(20000.0)}; call(G.ease_223, undefined, t6677, uint32_t(3)); }))); })); }))}; call(G.clamp4_220, undefined, t6671, uint32_t(1)); });
Value snow2_10633 = get(K_10609, NM(243), SITE(4532)); double cap4_10634 = Jmin(num(snow2_10633), num(({ const Value t6680 = get(get(world_10623, NM(78), SITE(4533)), NM(614), SITE(4534)); truthy(t6680) ? t6680 : Value(9000000000.0); }))); Value rockc_10635 = (truthy(get(M7_10624, NM(339), SITE(4537))) ? ({ const Value t6681 = M7_10624; ({ const Value t6682[] = {({ const Value t6683[] = {sd_10627, Value(1300.0), Value(std::floor((num(get(K_10609, NM(77), SITE(4535))) / 30000.0)))}; call(G.hash_224, undefined, t6683, uint32_t(3)); })}; invoke(t6681, NM(339), SITE(4536), t6682, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_10636 = ({ const Value t6684[] = {({ const Value t6685[] = {get(L3_10622, NM(78), SITE(4538)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t6686 = (0.22 + (0.16 * num(get(L3_10622, NM(325), SITE(4539))))); (t6686 + (0.62 * num(get(L3_10622, NM(263), SITE(4540))))); }))}; call(mixc16_10621, undefined, t6685, uint32_t(3)); }), get(L3_10622, NM(337), SITE(4541)), Value((num(air_10630) * 0.8))}; call(mixc16_10621, undefined, t6684, uint32_t(3)); }); double low9_10637 = (num(get(get(get(K_10609, NM(321), SITE(4542)), NM(262), SITE(4543)), NM(324), SITE(4544))) / 0.01745); double glow3_10638 = ({ Value t6696 = get(L3_10622, NM(615), SITE(4545)); (num(t6696) * num(({ const Value t6687[] = {Value(0.64), Value(1.0), ({ const Value t6688[] = {Value(std::fabs(({ double t6695 = std::sin((({ Value t6691 = get(get(get(K_10609, NM(321), SITE(4546)), NM(262), SITE(4547)), NM(327), SITE(4548)); (num(t6691) - num(({ const Value t6689 = world_10623; ({ const Value t6690[] = {get(K_10609, NM(77), SITE(4549))}; invoke(t6689, NM(411), SITE(4550), t6690, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t6695, std::cos((({ Value t6694 = get(get(get(K_10609, NM(321), SITE(4551)), NM(262), SITE(4552)), NM(327), SITE(4553)); (num(t6694) - num(({ const Value t6692 = world_10623; ({ const Value t6693[] = {get(K_10609, NM(77), SITE(4554))}; invoke(t6692, NM(411), SITE(4555), t6693, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_223, undefined, t6688, uint32_t(3)); })}; call(G.mix3_221, undefined, t6687, uint32_t(3)); }))); }); double rimG_10639 = (num(get(L3_10622, NM(615), SITE(4556))) - glow3_10638); Value fire4_10640 = get(L3_10622, NM(616), SITE(4557)); Value line8_10641 = ({ const Value t6697[] = {Value((num(get(M7_10624, NM(261), SITE(4558))) - 900.0)), add(get(R3_10625, NM(428), SITE(4559)), Value(250.0)), ({ const Value t6698[] = {Value((-low9_10637)), Value((-4.5)), Value(4.4)}; call(G.ease_223, undefined, t6698, uint32_t(3)); })}; call(G.mix3_221, undefined, t6697, uint32_t(3)); });
(void)f515(c2_10619, Y_10617, N8_10614, bot_10618, x02_10615, SP_10616);
(void)({ const Value t6700 = ({ const Value t6699[] = {f514(rockc_10635, mixc16_10621, L3_10622, air_10630)}; call(css12_10620, undefined, t6699, uint32_t(1)); }); set(c2_10619, NM(25), t6700, SITE(4560)); t6700; });
(void)({ const Value t6701 = c2_10619; invoke(t6701, NM(161), SITE(4561), nullptr, uint32_t(0)); });

if (less(snow2_10633, Value(900.0), 1)) {
{
if (!equal(get(M7_10624, NM(617), SITE(4562)), Value(false))) {
(void)({ Value t6702 = add(get(M7_10624, NM(261), SITE(4563)), Value(420.0)); f517(t6702, 190.0, 1320.0, f514(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc16_10621, L3_10622, air_10630), MISSING, bot_10618, K_10609, c2_10619, N8_10614, i0_10613, sd_10627, n3_10610, Y_10617, SP_10616, css12_10620, g_10626, x02_10615); });
}
(void)({ Value t6704 = add(get(M7_10624, NM(261), SITE(4564)), Value(190.0)); f517(t6704, 170.0, 1350.0, f514(({ const Value t6703 = get(M7_10624, NM(618), SITE(4565)); truthy(t6703) ? t6703 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc16_10621, L3_10622, air_10630), MISSING, bot_10618, K_10609, c2_10619, N8_10614, i0_10613, sd_10627, n3_10610, Y_10617, SP_10616, css12_10620, g_10626, x02_10615); });
}
}
if (less(get(R3_10625, NM(428), SITE(4566)), Value((cap4_10634 - 200.0)), 1)) {
{
(void)({ const Value t6705 = c2_10619; invoke(t6705, NM(159), SITE(4567), nullptr, uint32_t(0)); });
(void)({ const Value t6706 = c2_10619; ({ const Value t6707[] = {f513(0.0, x02_10615, SP_10616), element(Y_10617, 0.0)}; invoke(t6706, NM(166), SITE(4568), t6707, uint32_t(2)); }); });
{ double i_10679 = 1.0;
for (; (i_10679 < N8_10614); (i_10679 = (i_10679 + 1.0))) {
(void)({ const Value t6709 = c2_10619; ({ const Value t6710[] = {f513(i_10679, x02_10615, SP_10616), element(Y_10617, i_10679)}; invoke(t6709, NM(165), SITE(4569), t6710, uint32_t(2)); }); });
} }
bool deep4_10678 = less(snow2_10633, Value(1700.0), 0);
{ double i_10680 = (N8_10614 - 1.0);
for (; (i_10680 >= 0.0); (i_10680 = (i_10680 - 1.0))) {
{
double j_10681 = (i0_10613 + i_10680); double l_10682 = f512(Value(({ double t6714 = (cap4_10634 + (170.0 * num(({ const Value t6712[] = {sd_10627, Value((1380.0 + n3_10610)), Value((j_10681 / 5.1))}; call(G.noise_225, undefined, t6712, uint32_t(3)); })))); (t6714 + ((num(({ const Value t6713[] = {sd_10627, Value((1400.0 + n3_10610)), Value(j_10681)}; call(G.hash_224, undefined, t6713, uint32_t(3)); })) - 0.55) * (deep4_10678 ? 160.0 : 420.0))); })), K_10609, g_10626);
(void)({ const Value t6715 = c2_10619; ({ const Value t6716[] = {f513(i_10680, x02_10615, SP_10616), Value(({ Value t6717 = element(Y_10617, i_10680); Jmax(num(t6717), (deep4_10678 ? l_10682 : Jmin(l_10682, num(add(element(Y_10617, i_10680), Value(30.0)))))); }))}; invoke(t6715, NM(165), SITE(4570), t6716, uint32_t(2)); }); });
}
} }
(void)({ const Value t6718 = c2_10619; invoke(t6718, NM(164), SITE(4571), nullptr, uint32_t(0)); });
(void)({ const Value t6725 = ({ const Value t6719[] = {({ const Value t6720[] = {({ const Value t6721[] = {white2_10636, ({ const Value t6722[] = {({ const Value t6723 = L3_10622; ({ const Value t6724[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t6723, NM(315), SITE(4572), t6724, uint32_t(1)); }); }), get(L3_10622, NM(337), SITE(4573)), air_10630}; call(mixc16_10621, undefined, t6722, uint32_t(3)); }), Value((0.5 * num(get(L3_10622, NM(619), SITE(4574)))))}; call(mixc16_10621, undefined, t6721, uint32_t(3)); }), get(L3_10622, NM(274), SITE(4575)), Value((0.2 * num(get(L3_10622, NM(619), SITE(4576)))))}; call(mixc16_10621, undefined, t6720, uint32_t(3)); }), Value(0.96)}; call(css12_10620, undefined, t6719, uint32_t(2)); }); set(c2_10619, NM(25), t6725, SITE(4577)); t6725; });
(void)({ const Value t6726 = c2_10619; invoke(t6726, NM(161), SITE(4578), nullptr, uint32_t(0)); });
if ((glow3_10638 > 0.002)) {
{
(void)({ const Value t6727 = f516(((0.8 * glow3_10638) * (1.0 - (0.45 * num(air_10630)))), undefined, fire4_10640, line8_10641, c2_10619, css12_10620, K_10609, g_10626); set(c2_10619, NM(25), t6727, SITE(4579)); t6727; });
(void)({ const Value t6728 = c2_10619; invoke(t6728, NM(161), SITE(4580), nullptr, uint32_t(0)); });
}
}
if ((rimG_10639 > 0.01)) {
{
Value q2_10683 = ({ const Value t6729 = c2_10619; ({ const Value t6730[] = {get(get(K_10609, NM(82), SITE(4581)), NM(7), SITE(4582)), Value(0.0), get(K_10609, NM(300), SITE(4583)), Value(0.0)}; invoke(t6729, NM(265), SITE(4584), t6730, uint32_t(4)); }); }); Value col_10684 = ({ const Value t6731[] = {({ const Value t6732 = L3_10622; ({ const Value t6733[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t6732, NM(315), SITE(4585), t6733, uint32_t(1)); }); }), get(L3_10622, NM(337), SITE(4586)), Value((0.25 + (0.5 * num(air_10630))))}; call(mixc16_10621, undefined, t6731, uint32_t(3)); });
{ double i_10685 = 0.0;
for (; (i_10685 <= 8.0); (i_10685 = (i_10685 + 1.0))) {
{
double d2_10686 = (({ double t6738 = ({ Value t6736 = ({ const Value t6735[] = {get(get(K_10609, NM(82), SITE(4587)), NM(7), SITE(4588)), get(K_10609, NM(300), SITE(4589)), Value((i_10685 / 8.0))}; call(G.mix3_221, undefined, t6735, uint32_t(3)); }); (num(t6736) - num(get(K_10609, NM(620), SITE(4590)))); }); (t6738 / ({ Value t6737 = get(K_10609, NM(300), SITE(4591)); (num(t6737) - num(get(get(K_10609, NM(82), SITE(4592)), NM(7), SITE(4593)))); })); }) / 0.26);
(void)({ const Value t6739 = q2_10683; ({ const Value t6740[] = {Value((i_10685 / 8.0)), ({ const Value t6741[] = {col_10684, Value((Jmin(0.62, (1.9 * rimG_10639)) * std::exp(((-d2_10686) * d2_10686))))}; call(css12_10620, undefined, t6741, uint32_t(2)); })}; invoke(t6739, NM(43), SITE(4594), t6740, uint32_t(2)); }); });
}
} }
(void)({ const Value t6742 = q2_10683; set(c2_10619, NM(25), t6742, SITE(4595)); t6742; });
(void)({ const Value t6743 = c2_10619; invoke(t6743, NM(161), SITE(4596), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_10638 > 0.002)) {
{
(void)f515(c2_10619, Y_10617, N8_10614, bot_10618, x02_10615, SP_10616);
(void)({ const Value t6744 = f516(((glow3_10638 * 0.27) * (1.0 - (0.5 * num(air_10630)))), undefined, fire4_10640, line8_10641, c2_10619, css12_10620, K_10609, g_10626); set(c2_10619, NM(25), t6744, SITE(4597)); t6744; });
(void)({ const Value t6745 = c2_10619; invoke(t6745, NM(161), SITE(4598), nullptr, uint32_t(0)); });
}
}
double d_10644 = ({ Value t6748 = get(get(get(K_10609, NM(321), SITE(4599)), NM(262), SITE(4600)), NM(327), SITE(4601)); (num(t6748) - (num(({ const Value t6746 = world_10623; ({ const Value t6747[] = {get(K_10609, NM(77), SITE(4602))}; invoke(t6746, NM(411), SITE(4603), t6747, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_10645 = ((std::sin(d_10644) >= 0.0) ? (-1.0) : 1.0); double hard_10646 = ({ double t6750 = ({ double t6749 = (0.22 + ((0.78 * num(get(L3_10622, NM(262), SITE(4604)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_10644)))))); (t6749 * (0.25 + (0.75 * num(get(L3_10622, NM(263), SITE(4605)))))); }); Jmax(t6750, (0.95 * num(get(L3_10622, NM(615), SITE(4606))))); }); Value dark5_10647 = ({ const Value t6751[] = {({ const Value t6752[] = {get(L3_10622, NM(78), SITE(4607)), get(L3_10622, NM(13), SITE(4608)), Value(0.35)}; call(mixc16_10621, undefined, t6752, uint32_t(3)); }), get(L3_10622, NM(337), SITE(4609)), air_10630}; call(mixc16_10621, undefined, t6751, uint32_t(3)); }); Value S110_10648 = Value(array()); Value G16_10649 = get(R3_10625, NM(303), SITE(4610)); double a2_10650 = (std::floor(((i0_10613 * num(get(row7_10612, NM(237), SITE(4611)))) / num(G16_10649))) - 1.0); double b_10651 = (std::ceil((((i0_10613 + N8_10614) * num(get(row7_10612, NM(237), SITE(4612)))) / num(G16_10649))) + 1.0);
(void)({ const Value t6753 = c2_10619; invoke(t6753, NM(159), SITE(4613), nullptr, uint32_t(0)); });
{ double e_10687 = a2_10650;
for (; (e_10687 <= b_10651); (e_10687 = (e_10687 + 1.0))) {
{
Value p_10688 = ({ const Value t6755 = row7_10612; ({ const Value t6756[] = {Value(e_10687)}; invoke(t6755, NM(420), SITE(4614), t6756, uint32_t(1)); }); }); double j_10689 = (Jround(({ Value t6757 = get(p_10688, NM(83), SITE(4615)); (num(t6757) / num(get(row7_10612, NM(237), SITE(4616)))); })) - i0_10613);
if (((j_10689 < 1.0) || (j_10689 > (N8_10614 - 2.0)))) {
{
if (((j_10689 < (-14.0)) || (j_10689 > (N8_10614 + 14.0)))) {
continue;
}
}
}
Value px3_10690 = f513(j_10689, x02_10615, SP_10616); double py2_10691 = ({ Value t6761 = get(K_10609, NM(612), SITE(4617)); (num(t6761) - (({ Value t6760 = ({ const Value t6758 = row7_10612; ({ const Value t6759[] = {Value((i0_10613 + j_10689))}; invoke(t6758, NM(53), SITE(4618), t6759, uint32_t(1)); }); }); (num(t6760) - num(get(K_10609, NM(613), SITE(4619)))); }) * g_10626)); }); double len2_10692 = Jmax(9.0, ({ double t6763 = ((({ Value t6762 = get(p_10688, NM(182), SITE(4620)); (num(t6762) - num(get(R3_10625, NM(188), SITE(4621)))); }) * g_10626) * 0.8); Jmin(t6763, (num(bot_10618) - py2_10691)); })); double w_10693 = (({ Value t6764 = ((side7_10645 < 0.0) ? get(p_10688, NM(183), SITE(4622)) : get(p_10688, NM(126), SITE(4623))); (num(t6764) / num(get(row7_10612, NM(237), SITE(4624)))); }) * SP_10616);
double end_10694 = 1.0;
double reach7_10695 = Jmax(2.0, Jround(((w_10693 * 0.62) / SP_10616)));
(void)({ const Value t6765 = c2_10619; ({ const Value t6766[] = {px3_10690, Value(py2_10691)}; invoke(t6765, NM(166), SITE(4625), t6766, uint32_t(2)); }); });
while (((end_10694 < reach7_10695) && ({ double t6767 = f518((end_10694 + 1.0), K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626); (t6767 >= (f518(end_10694, K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626) - 1.2)); }))) {
{
(void)({ const Value t6768 = c2_10619; ({ const Value t6769[] = {add(px3_10690, Value(((side7_10645 * end_10694) * SP_10616))), Value(f518(end_10694, K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626))}; invoke(t6768, NM(165), SITE(4626), t6769, uint32_t(2)); }); });
(end_10694 = (end_10694 + 1.0));
}
}
(void)({ const Value t6770 = c2_10619; ({ const Value t6771[] = {add(px3_10690, Value(((side7_10645 * end_10694) * SP_10616))), Value(f518(end_10694, K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626))}; invoke(t6770, NM(165), SITE(4627), t6771, uint32_t(2)); }); });
(void)({ const Value t6772 = c2_10619; ({ const Value t6773[] = {add(px3_10690, Value((((side7_10645 * end_10694) * SP_10616) * 0.86))), Value((f518(end_10694, K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626) + (len2_10692 * 0.34)))}; invoke(t6772, NM(165), SITE(4628), t6773, uint32_t(2)); }); });
double lean5_10697 = (((num(({ const Value t6774[] = {sd_10627, Value((1420.0 + n3_10610)), Value(e_10687)}; call(G.hash_224, undefined, t6774, uint32_t(3)); })) - 0.5) * w_10693) * 0.34);
{ double q2_10699 = 5.0;
for (; (q2_10699 >= 1.0); (q2_10699 = (q2_10699 - 1.0))) {
{
double u_10700 = (q2_10699 / 5.0);
(void)({ const Value t6776 = c2_10619; ({ const Value t6777[] = {add(({ Value t6778 = add(px3_10690, Value((lean5_10697 * u_10700))); add(t6778, Value((((side7_10645 * (truthy(double(i32(q2_10699) & i32(1.0))) ? 0.05 : (-0.03))) * w_10693) * (1.2 - u_10700)))); }), Value((((side7_10645 * w_10693) * 0.1) * u_10700))), Value((py2_10691 + ((len2_10692 * u_10700) * (0.93 + (0.1 * num(({ const Value t6779[] = {sd_10627, Value((1430.0 + q2_10699)), Value(e_10687)}; call(G.hash_224, undefined, t6779, uint32_t(3)); })))))))}; invoke(t6776, NM(165), SITE(4629), t6777, uint32_t(2)); }); });
}
} }
(void)({ const Value t6780 = c2_10619; invoke(t6780, NM(164), SITE(4630), nullptr, uint32_t(0)); });
(void)({ const Value t6781 = S110_10648; ({ const Value t6782[] = {px3_10690, Value(py2_10691), Value(len2_10692), Value(w_10693), Value(lean5_10697), Value(e_10687), Value(f518(2.0, K_10609, row7_10612, i0_10613, j_10689, side7_10645, g_10626))}; invoke(t6781, NM(2), SITE(4631), t6782, uint32_t(7)); }); });
}
} }
(void)({ const Value t6784 = ({ const Value t6783[] = {dark5_10647, Value((0.62 * hard_10646))}; call(css12_10620, undefined, t6783, uint32_t(2)); }); set(c2_10619, NM(25), t6784, SITE(4632)); t6784; });
(void)({ const Value t6785 = c2_10619; invoke(t6785, NM(161), SITE(4633), nullptr, uint32_t(0)); });
if (less(z_10611, Value(20000.0), 0)) {
{
(void)({ const Value t6786 = c2_10619; invoke(t6786, NM(159), SITE(4634), nullptr, uint32_t(0)); });
{ double i_10701 = 0.0;
for (; ({ double t6788 = i_10701; less(Value(t6788), lengthOf(S110_10648, SITE(4635)), 0); }); (void)(i_10701 = (i_10701 + 7.0))) {
{
const Value t6791 = listOf(({ const Value t6789 = S110_10648; ({ const Value t6790[] = {Value(i_10701), Value((i_10701 + 7.0))}; invoke(t6789, NM(211), SITE(4636), t6790, uint32_t(2)); }); })); Value px3_10702 = element(t6791, 0.0); Value py2_10703 = element(t6791, 1.0); Value len2_10704 = element(t6791, 2.0); Value w_10705 = element(t6791, 3.0); Value lean5_10706 = element(t6791, 4.0); Value e_10707 = element(t6791, 5.0);
{ double q2_10708 = 0.0;
for (; (q2_10708 < 5.0); (q2_10708 = (q2_10708 + 1.0))) {
{
Value r_10709 = ({ const Value t6793[] = {sd_10627, Value((1440.0 + q2_10708)), e_10707, Value(n3_10610)}; call(G.hash_224, undefined, t6793, uint32_t(4)); }); double o_10710 = ({ double t6794 = (((q2_10708 - 2.0) * num(w_10705)) * 0.17); (t6794 + (((num(r_10709) - 0.5) * num(w_10705)) * 0.08)); }); double k_10711 = Jround(((num(add(px3_10702, Value(o_10710))) - num(x02_10615)) / SP_10616));
if ((((k_10711 < 1.0) || (k_10711 > (N8_10614 - 2.0))) || !truthy(q2_10708))) {
continue;
}
double Y02_10712 = ({ double t6795 = (Jmax(num(element(Y_10617, k_10711)), num(py2_10703)) + 1.0); (t6795 + (3.0 * num(r_10709))); }); double l_10713 = (num(len2_10704) * (0.22 + (0.3 * num(r_10709)))); double s1_10714 = ((Jsign((o_10710 + 0.01)) * 0.16) * l_10713);
(void)({ const Value t6796 = c2_10619; ({ const Value t6797[] = {add(px3_10702, Value(o_10710)), Value(Y02_10712)}; invoke(t6796, NM(166), SITE(4637), t6797, uint32_t(2)); }); });
(void)({ const Value t6798 = c2_10619; ({ const Value t6799[] = {add(add(add(px3_10702, Value(o_10710)), Value(s1_10714)), Value(((l_10713 * 0.1) * side7_10645))), Value((Y02_10712 + (l_10713 * 0.55)))}; invoke(t6798, NM(165), SITE(4638), t6799, uint32_t(2)); }); });
(void)({ const Value t6800 = c2_10619; ({ const Value t6801[] = {add(add(px3_10702, Value(o_10710)), Value((s1_10714 * 1.6))), Value((Y02_10712 + l_10713))}; invoke(t6800, NM(165), SITE(4639), t6801, uint32_t(2)); }); });
(void)({ const Value t6802 = c2_10619; ({ const Value t6803[] = {add(add(add(px3_10702, Value(o_10710)), Value((s1_10714 * 1.1))), Value(((side7_10645 * l_10713) * 0.3))), Value((Y02_10712 + (l_10713 * 0.62)))}; invoke(t6802, NM(165), SITE(4640), t6803, uint32_t(2)); }); });
(void)({ const Value t6804 = c2_10619; invoke(t6804, NM(164), SITE(4641), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6806 = ({ const Value t6805[] = {dark5_10647, Value((0.42 * hard_10646))}; call(css12_10620, undefined, t6805, uint32_t(2)); }); set(c2_10619, NM(25), t6806, SITE(4642)); t6806; });
(void)({ const Value t6807 = c2_10619; invoke(t6807, NM(161), SITE(4643), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_10633, Value(2400.0), 0) && less(z_10611, Value(20000.0), 0))) {
{
(void)({ const Value t6808 = c2_10619; invoke(t6808, NM(159), SITE(4644), nullptr, uint32_t(0)); });
{ double i_10715 = 0.0;
for (; ({ double t6810 = i_10715; less(Value(t6810), lengthOf(S110_10648, SITE(4645)), 0); }); (void)(i_10715 = (i_10715 + 7.0))) {
{
const Value t6813 = listOf(({ const Value t6811 = S110_10648; ({ const Value t6812[] = {Value(i_10715), Value((i_10715 + 7.0))}; invoke(t6811, NM(211), SITE(4646), t6812, uint32_t(2)); }); })); Value px3_10716 = element(t6813, 0.0); Value py2_10717 = element(t6813, 1.0); Value len2_10718 = element(t6813, 2.0); Value w_10719 = element(t6813, 3.0); Value e_10720 = element(t6813, 5.0);
{ double q2_10721 = 0.0;
for (; (q2_10721 < 7.0); (q2_10721 = (q2_10721 + 1.0))) {
{
Value r_10722 = ({ const Value t6815[] = {sd_10627, Value((1460.0 + q2_10721)), e_10720, Value(n3_10610)}; call(G.hash_224, undefined, t6815, uint32_t(4)); }); double o_10723 = ({ double t6816 = ((((num(r_10722) - 0.42) * num(w_10719)) * 0.5) * side7_10645); (t6816 + (((q2_10721 - 3.0) * num(w_10719)) * 0.1)); }); double k_10724 = Jround(((num(add(px3_10716, Value(o_10723))) - num(x02_10615)) / SP_10616));
if (((k_10724 < 1.0) || (k_10724 > (N8_10614 - 2.0)))) {
continue;
}
Value h22_10725 = ({ const Value t6817[] = {sd_10627, Value((1470.0 + q2_10721)), e_10720, Value(n3_10610)}; call(G.hash_224, undefined, t6817, uint32_t(4)); }); double Y02_10726 = ({ double t6818 = Jmax(num(element(Y_10617, k_10724)), num(py2_10717)); (t6818 + (num(len2_10718) * (0.05 + (0.3 * num(h22_10725))))); }); double l_10727 = (num(len2_10718) * (0.16 + (0.26 * num(r_10722)))); double a3_10728 = (Jsign((o_10723 + 0.01)) * (0.25 + (0.5 * num(h22_10725)))); double b2_10729 = (0.8 + (1.5 * num(({ const Value t6819[] = {sd_10627, Value((1475.0 + q2_10721)), e_10720, Value(n3_10610)}; call(G.hash_224, undefined, t6819, uint32_t(4)); })))); Value x_10730 = add(px3_10716, Value(o_10723));
(void)({ const Value t6820 = c2_10619; ({ const Value t6821[] = {x_10730, Value(Y02_10726)}; invoke(t6820, NM(166), SITE(4647), t6821, uint32_t(2)); }); });
(void)({ const Value t6822 = c2_10619; ({ const Value t6823[] = {add(add(x_10730, Value(((a3_10728 * l_10727) * 0.45))), Value(b2_10729)), Value((Y02_10726 + (l_10727 * 0.4)))}; invoke(t6822, NM(165), SITE(4648), t6823, uint32_t(2)); }); });
(void)({ const Value t6824 = c2_10619; ({ const Value t6825[] = {add(add(x_10730, Value(((a3_10728 * l_10727) * 0.5))), Value((b2_10729 * 0.3))), Value((Y02_10726 + (l_10727 * 0.62)))}; invoke(t6824, NM(165), SITE(4649), t6825, uint32_t(2)); }); });
(void)({ const Value t6826 = c2_10619; ({ const Value t6827[] = {add(add(x_10730, Value(((a3_10728 * l_10727) * 0.95))), Value((b2_10729 * 0.6))), Value((Y02_10726 + l_10727))}; invoke(t6826, NM(165), SITE(4650), t6827, uint32_t(2)); }); });
(void)({ const Value t6828 = c2_10619; ({ const Value t6829[] = {Value((num(add(x_10730, Value(((a3_10728 * l_10727) * 0.42)))) - (b2_10729 * 0.5))), Value((Y02_10726 + (l_10727 * 0.72)))}; invoke(t6828, NM(165), SITE(4651), t6829, uint32_t(2)); }); });
(void)({ const Value t6830 = c2_10619; ({ const Value t6831[] = {Value((num(add(x_10730, Value(((a3_10728 * l_10727) * 0.2)))) - (b2_10729 * 0.4))), Value((Y02_10726 + (l_10727 * 0.35)))}; invoke(t6830, NM(165), SITE(4652), t6831, uint32_t(2)); }); });
(void)({ const Value t6832 = c2_10619; invoke(t6832, NM(164), SITE(4653), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6834 = ({ const Value t6833[] = {f514(rockc_10635, mixc16_10621, L3_10622, air_10630), Value(0.8)}; call(css12_10620, undefined, t6833, uint32_t(2)); }); set(c2_10619, NM(25), t6834, SITE(4654)); t6834; });
(void)({ const Value t6835 = c2_10619; invoke(t6835, NM(161), SITE(4655), nullptr, uint32_t(0)); });
}
}
if (less(z_10611, Value(12000.0), 0)) {
{
Value w_10731 = ({ const Value t6836 = get(M7_10624, NM(621), SITE(4656)); truthy(t6836) ? t6836 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t6838 = get(M7_10624, NM(261), SITE(4657)); f517(t6838, 150.0, 1500.0, f514((less(snow2_10633, Value(1500.0), 0) ? ({ const Value t6837[] = {w_10731, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc16_10621, undefined, t6837, uint32_t(3)); }) : w_10731), mixc16_10621, L3_10622, air_10630), 0.42, bot_10618, K_10609, c2_10619, N8_10614, i0_10613, sd_10627, n3_10610, Y_10617, SP_10616, css12_10620, g_10626, x02_10615); });
}
}
(void)({ const Value t6839 = c2_10619; invoke(t6839, NM(159), SITE(4658), nullptr, uint32_t(0)); });
(void)({ const Value t6840 = c2_10619; ({ const Value t6841[] = {f513(0.0, x02_10615, SP_10616), element(Y_10617, 0.0)}; invoke(t6840, NM(166), SITE(4659), t6841, uint32_t(2)); }); });
{ double i_10732 = 1.0;
for (; (i_10732 < N8_10614); (i_10732 = (i_10732 + 1.0))) {
(void)({ const Value t6843 = c2_10619; ({ const Value t6844[] = {f513(i_10732, x02_10615, SP_10616), element(Y_10617, i_10732)}; invoke(t6843, NM(165), SITE(4660), t6844, uint32_t(2)); }); });
} }
(void)({ const Value t6847 = ({ const Value t6845[] = {({ const Value t6846[] = {get(K_10609, NM(48), SITE(4661)), get(L3_10622, NM(337), SITE(4662)), Value(Jmin(0.9, num(add(air_10630, Value(0.08)))))}; call(mixc16_10621, undefined, t6846, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L3_10622, NM(203), SITE(4663))))))}; call(css12_10620, undefined, t6845, uint32_t(2)); }); set(c2_10619, NM(158), t6847, SITE(4664)); t6847; });
(void)({ const double t6848 = 0.8; set(c2_10619, NM(162), Value(t6848), SITE(4665)); t6848; });
(void)({ const Value t6849 = c2_10619; invoke(t6849, NM(163), SITE(4666), nullptr, uint32_t(0)); });
if (((rimG_10639 > 0.01) && less(get(R3_10625, NM(428), SITE(4667)), Value((cap4_10634 - 200.0)), 1))) {
{
Value q2_10733 = ({ const Value t6850 = c2_10619; ({ const Value t6851[] = {get(get(K_10609, NM(82), SITE(4668)), NM(7), SITE(4669)), Value(0.0), get(K_10609, NM(300), SITE(4670)), Value(0.0)}; invoke(t6850, NM(265), SITE(4671), t6851, uint32_t(4)); }); });
{ double i_10734 = 0.0;
for (; (i_10734 <= 6.0); (i_10734 = (i_10734 + 1.0))) {
{
double d2_10735 = (({ double t6856 = ({ Value t6854 = ({ const Value t6853[] = {get(get(K_10609, NM(82), SITE(4672)), NM(7), SITE(4673)), get(K_10609, NM(300), SITE(4674)), Value((i_10734 / 6.0))}; call(G.mix3_221, undefined, t6853, uint32_t(3)); }); (num(t6854) - num(get(K_10609, NM(620), SITE(4675)))); }); (t6856 / ({ Value t6855 = get(K_10609, NM(300), SITE(4676)); (num(t6855) - num(get(get(K_10609, NM(82), SITE(4677)), NM(7), SITE(4678)))); })); }) / 0.38);
(void)({ const Value t6857 = q2_10733; ({ const Value t6858[] = {Value((i_10734 / 6.0)), ({ const Value t6859[] = {({ const Value t6860[] = {fire4_10640, get(L3_10622, NM(231), SITE(4679)), Value(0.6)}; call(mixc16_10621, undefined, t6860, uint32_t(3)); }), Value((((2.0 * rimG_10639) * (1.0 - (0.4 * num(air_10630)))) * (0.12 + (0.88 * std::exp(((-d2_10735) * d2_10735))))))}; call(css12_10620, undefined, t6859, uint32_t(2)); })}; invoke(t6857, NM(43), SITE(4680), t6858, uint32_t(2)); }); });
}
} }
(void)({ const Value t6861 = q2_10733; set(c2_10619, NM(158), t6861, SITE(4681)); t6861; });
(void)({ const double t6862 = 1.2; set(c2_10619, NM(162), Value(t6862), SITE(4682)); t6862; });
(void)({ const Value t6863 = c2_10619; invoke(t6863, NM(163), SITE(4683), nullptr, uint32_t(0)); });
}
}
{
double y02_10736 = Jmin(num(bot_10618), ({ double t6864 = f512(Value((num(get(M7_10624, NM(261), SITE(4684))) - 300.0)), K_10609, g_10626); Jmax(t6864, (num(get(K_10609, NM(612), SITE(4685))) - 14.0)); })); double y12_10737 = Jmax((y02_10736 + 10.0), num(add(get(K_10609, NM(612), SITE(4686)), Value(6.0)))); Value q2_10738 = ({ const Value t6865 = c2_10619; ({ const Value t6866[] = {Value(0.0), Value(y02_10736), Value(0.0), Value(y12_10737)}; invoke(t6865, NM(265), SITE(4687), t6866, uint32_t(4)); }); }); double a3_10739 = ({ Value t6869 = ({ const Value t6867[] = {Value(({ double t6868 = (0.1 + (0.5 * num(air_10630))); (t6868 + (0.4 * num(get(get(K_10609, NM(120), SITE(4688)), NM(365), SITE(4689))))); }))}; call(G.clamp4_220, undefined, t6867, uint32_t(1)); }); (num(t6869) * (less(z_10611, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t6870 = q2_10738; ({ const Value t6871[] = {Value(0.0), ({ const Value t6872[] = {get(L3_10622, NM(337), SITE(4690)), Value(0.0)}; call(css12_10620, undefined, t6872, uint32_t(2)); })}; invoke(t6870, NM(43), SITE(4691), t6871, uint32_t(2)); }); });
(void)({ const Value t6873 = q2_10738; ({ const Value t6874[] = {Value(1.0), ({ const Value t6875[] = {get(L3_10622, NM(337), SITE(4692)), Value(a3_10739)}; call(css12_10620, undefined, t6875, uint32_t(2)); })}; invoke(t6873, NM(43), SITE(4693), t6874, uint32_t(2)); }); });
(void)f515(c2_10619, Y_10617, N8_10614, bot_10618, x02_10615, SP_10616);
(void)({ const Value t6876 = q2_10738; set(c2_10619, NM(25), t6876, SITE(4694)); t6876; });
(void)({ const Value t6877 = c2_10619; invoke(t6877, NM(161), SITE(4695), nullptr, uint32_t(0)); });
}
double day17_10652 = std::floor(num(({ Value t6878 = get(world_10623, NM(351), SITE(4696)); add(t6878, Value((num(get(get(K_10609, NM(121), SITE(4697)), NM(122), SITE(4698))) / 24.0))); }))); bool calm2_10653 = (({ Value t6880 = ({ const Value t6879[] = {sd_10627, Value(1520.0), Value(day17_10652)}; call(G.hash_224, undefined, t6879, uint32_t(3)); }); less(t6880, Value((less(snow2_10633, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_10609, NM(120), SITE(4699)), NM(186), SITE(4700)), Value(0.55), 0));
if (((calm2_10653 && less(get(get(K_10609, NM(120), SITE(4701)), NM(40), SITE(4702)), Value(1500.0), 1)) && less(z_10611, Value(20000.0), 0))) {
{
double l_10740 = f512(Value(1180.0), K_10609, g_10626); Value f3_10741 = ({ const Value t6881[] = {get(get(K_10609, NM(120), SITE(4703)), NM(40), SITE(4704)), Value(1500.0), Value(1720.0)}; call(G.ease_223, undefined, t6881, uint32_t(3)); });
if (less(Value(l_10740), bot_10618, 0)) {
{
(void)({ const Value t6882 = c2_10619; invoke(t6882, NM(159), SITE(4705), nullptr, uint32_t(0)); });
(void)({ const Value t6883 = c2_10619; ({ const Value t6884[] = {f513(0.0, x02_10615, SP_10616), bot_10618}; invoke(t6883, NM(166), SITE(4706), t6884, uint32_t(2)); }); });
{ double i_10742 = 0.0;
for (; (i_10742 < N8_10614); (i_10742 = (i_10742 + 1.0))) {
{
double j_10743 = (i0_10613 + i_10742);
(void)({ const Value t6886 = c2_10619; ({ const Value t6887[] = {f513(i_10742, x02_10615, SP_10616), Value(({ double t6890 = (l_10740 - (1.6 * num(({ const Value t6888[] = {sd_10627, Value((1530.0 + n3_10610)), Value((j_10743 / 3.7))}; call(G.noise_225, undefined, t6888, uint32_t(3)); })))); (t6890 - (2.4 * num(({ const Value t6889[] = {sd_10627, Value((1534.0 + n3_10610)), Value((j_10743 / 13.0))}; call(G.noise_225, undefined, t6889, uint32_t(3)); })))); }))}; invoke(t6886, NM(165), SITE(4707), t6887, uint32_t(2)); }); });
}
} }
(void)({ const Value t6891 = c2_10619; ({ const Value t6892[] = {f513((N8_10614 - 1.0), x02_10615, SP_10616), bot_10618}; invoke(t6891, NM(165), SITE(4708), t6892, uint32_t(2)); }); });
(void)({ const Value t6893 = c2_10619; invoke(t6893, NM(164), SITE(4709), nullptr, uint32_t(0)); });
(void)({ const Value t6897 = ({ const Value t6894[] = {({ const Value t6895[] = {get(L3_10622, NM(337), SITE(4710)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t6896 = (0.18 + (0.5 * num(get(L3_10622, NM(263), SITE(4711))))); (t6896 + (0.1 * num(get(L3_10622, NM(325), SITE(4712))))); }))}; call(mixc16_10621, undefined, t6895, uint32_t(3)); }), Value((0.8 * num(f3_10741)))}; call(css12_10620, undefined, t6894, uint32_t(2)); }); set(c2_10619, NM(25), t6897, SITE(4713)); t6897; });
(void)({ const Value t6898 = c2_10619; invoke(t6898, NM(161), SITE(4714), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L3_10622, NM(352), SITE(4715)), Value(1.0), 0) && less(z_10611, Value(12000.0), 0))) {
{
{ double e_10744 = a2_10650;
for (; (e_10744 <= b_10651); (e_10744 = (e_10744 + 1.0))) {
if (less(({ const Value t6900[] = {sd_10627, Value((1540.0 + n3_10610)), Value(e_10744)}; call(G.hash_224, undefined, t6900, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_10745 = (std::floor(({ double t6904 = ({ double t6902 = (num(({ const Value t6901[] = {sd_10627, Value((1541.0 + n3_10610)), Value(e_10744)}; call(G.hash_224, undefined, t6901, uint32_t(3)); })) * num(G16_10649)); (t6902 / num(get(row7_10612, NM(237), SITE(4716)))); }); (t6904 + ({ double t6903 = (e_10744 * num(G16_10649)); (t6903 / num(get(row7_10612, NM(237), SITE(4717)))); })); })) - i0_10613);
if (((j_10745 < 1.0) || (j_10745 > (N8_10614 - 2.0)))) {
continue;
}
Value q2_10746 = ({ Value t6906 = add(element(Y_10617, j_10745), Value(4.0)); add(t6906, Value((9.0 * num(({ const Value t6905[] = {sd_10627, Value((1542.0 + n3_10610)), Value(e_10744)}; call(G.hash_224, undefined, t6905, uint32_t(3)); }))))); });
if (less(q2_10746, add(get(K_10609, NM(612), SITE(4718)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t6911 = ({ const Value t6907[] = {get(K_10609, NM(622), SITE(4719)), Value((0.8 * num(({ const Value t6908 = L3_10622; ({ const Value t6909[] = {({ const Value t6910[] = {sd_10627, Value((1545.0 + n3_10610)), Value(e_10744)}; call(G.hash_224, undefined, t6910, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t6908, NM(101), SITE(4720), t6909, uint32_t(4)); }); }))))}; call(css12_10620, undefined, t6907, uint32_t(2)); }); set(c2_10619, NM(25), t6911, SITE(4721)); t6911; });
(void)({ const Value t6912 = c2_10619; ({ const Value t6913[] = {f513(j_10745, x02_10615, SP_10616), q2_10746, Value(1.3), Value(1.3)}; invoke(t6912, NM(44), SITE(4722), t6913, uint32_t(4)); }); });
if ((less(snow2_10633, Value(1500.0), 0) && less(({ const Value t6914[] = {sd_10627, Value(1543.0), Value(e_10744), Value(n3_10610)}; call(G.hash_224, undefined, t6914, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_10747 = Jmod(num(({ double t6916 = (num(get(K_10609, NM(123), SITE(4723))) * 0.012); add(Value(t6916), ({ const Value t6915[] = {sd_10627, Value(1544.0), Value(e_10744)}; call(G.hash_224, undefined, t6915, uint32_t(3)); })); })), 1.0); double v_10748 = ((u_10747 < 0.5) ? (u_10747 * 2.0) : (2.0 - (u_10747 * 2.0)));
(void)({ const Value t6918 = ({ const Value t6917[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L3_10622, NM(326), SITE(4724)))))}; call(css12_10620, undefined, t6917, uint32_t(2)); }); set(c2_10619, NM(25), t6918, SITE(4725)); t6918; });
(void)({ const Value t6919 = c2_10619; ({ const Value t6920[] = {add(add(f513(j_10745, x02_10615, SP_10616), Value(12.0)), Value((16.0 * v_10748))), Value((num(add(q2_10746, Value(8.0))) - (9.0 * v_10748))), Value(1.8), Value(1.3)}; invoke(t6919, NM(44), SITE(4726), t6920, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// gun 25859
Value w629(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value it_10987 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6]; const Value area5_10980 = c.fn->held_()[7];   
(void)({ Value t8084 = listed({listed({Value((num(x_10985) - 0.01)), Value((num(y_10986) - 0.1))}), listed({add(x_10985, Value(0.02)), add(y_10986, Value(0.01))})}); f556(t8084, 0.045, ({ const Value t8083[] = {TX(75)}; call(tint4_10977, undefined, t8083, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)f555(Value((num(x_10985) - 0.04)), y_10986, 0.17, 0.085, it_10987, undefined, area5_10980);
(void)({ Value t8086 = listed({listed({add(x_10985, Value(0.13)), add(y_10986, Value(0.042))}), listed({add(x_10985, Value(0.2)), add(y_10986, Value(0.042))})}); f556(t8086, 0.03, ({ const Value t8085[] = {TX(394)}; call(tint4_10977, undefined, t8085, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// plug 25885
Value w635(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t8115 = listed({listed({x_10985, Value((num(y_10986) - 0.02))}), listed({add(x_10985, Value(0.03)), add(y_10986, Value(0.07))})}); f556(t8115, 0.03, ({ const Value t8114[] = {TX(422)}; call(tint4_10977, undefined, t8114, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8117 = listed({listed({add(x_10985, Value(0.03)), add(y_10986, Value(0.07))}), listed({add(x_10985, Value(0.04)), add(y_10986, Value(0.1))})}); f556(t8117, 0.02, ({ const Value t8116[] = {TX(81)}; call(tint4_10977, undefined, t8116, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// lower2 26527
Value f665(Value L3_11275, Value col_11276, Box* c2_11066) { Globals& G = *now_; 
(void)({ const Value t8933 = c2_11066->v; invoke(t8933, NM(159), SITE(5788), nullptr, uint32_t(0)); });
for (Walk t8934(L3_11275); t8934.next();) { Value l_11277 = t8934.now();
(void)({ Value t8937 = c2_11066->v; Value t8938 = listed({listed({({ const Value t8935[] = {element(element(get(l_11277, NM(221), SITE(5789)), 1.0), 0.0), element(element(get(l_11277, NM(221), SITE(5790)), 2.0), 0.0), Value(0.6)}; call(G.mix3_221, undefined, t8935, uint32_t(3)); }), ({ const Value t8936[] = {element(element(get(l_11277, NM(221), SITE(5791)), 1.0), 1.0), element(element(get(l_11277, NM(221), SITE(5792)), 2.0), 1.0), Value(0.6)}; call(G.mix3_221, undefined, t8936, uint32_t(3)); })}), element(get(l_11277, NM(221), SITE(5793)), 2.0), element(get(l_11277, NM(221), SITE(5794)), 3.0), element(get(l_11277, NM(221), SITE(5795)), 4.0)}); f652(t8937, t8938, listed({Value((num(element(get(l_11277, NM(4), SITE(5796)), 2.0)) * 0.96)), Value((num(element(get(l_11277, NM(4), SITE(5797)), 2.0)) * 1.02)), Value((num(element(get(l_11277, NM(4), SITE(5798)), 3.0)) * 1.03)), Value((num(element(get(l_11277, NM(4), SITE(5799)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8939 = col_11276; set(c2_11066->v, NM(25), t8939, SITE(5800)); t8939; });
(void)({ const Value t8940 = c2_11066->v; invoke(t8940, NM(161), SITE(5801), nullptr, uint32_t(0)); });
return undefined;
}
// on 27890
Value w707(const Call& c) { (void)c;   Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_11623 = c[0]; 
(void)(c2_11605->v = x2_11623);
return undefined;
}
// natural 28997
Value f742(Value o_11970, Value dry6_11971) { Globals& G = *now_; 
Value r_11972 = ({ const Value t11769[] = {element(o_11970, 0.0)}; call(G.lin_964, undefined, t11769, uint32_t(1)); }); Value g_11973 = ({ const Value t11770[] = {element(o_11970, 1.0)}; call(G.lin_964, undefined, t11770, uint32_t(1)); }); Value b_11974 = ({ const Value t11771[] = {element(o_11970, 2.0)}; call(G.lin_964, undefined, t11771, uint32_t(1)); }); double l_11975 = Jcbrt(({ double t11773 = ({ double t11772 = (0.4122214708 * num(r_11972)); (t11772 + (0.5363325363 * num(g_11973))); }); (t11773 + (0.0514459929 * num(b_11974))); })); double m3_11976 = Jcbrt(({ double t11775 = ({ double t11774 = (0.2119034982 * num(r_11972)); (t11774 + (0.6806995451 * num(g_11973))); }); (t11775 + (0.1073969566 * num(b_11974))); })); double s2_11977 = Jcbrt(({ double t11777 = ({ double t11776 = (0.0883024619 * num(r_11972)); (t11776 + (0.2817188376 * num(g_11973))); }); (t11777 + (0.6299787005 * num(b_11974))); }));
double L3_11978 = (((0.2104542553 * l_11975) + (0.793617785 * m3_11976)) - (0.0040720468 * s2_11977)); double A3_11979 = (((1.9779984951 * l_11975) - (2.428592205 * m3_11976)) + (0.4505937099 * s2_11977)); double B12_11980 = (((0.0259040371 * l_11975) + (0.7827717662 * m3_11976)) - (0.808675766 * s2_11977)); double C5_11981 = Jhypot(A3_11979, B12_11980);
if (((L3_11978 < 0.05) || (C5_11981 < 0.004))) {
return o_11970;
}
double h4_11982 = (std::atan2(B12_11980, A3_11979) / G.DEG_968);
if ((h4_11982 < 0.0)) {
(void)(h4_11982 = (h4_11982 + 360.0));
}
double green4_11983 = ({ Value t11780 = ({ const Value t11778[] = {Value(h4_11982), Value(102.0), Value(112.0)}; call(G.step_966, undefined, t11778, uint32_t(3)); }); (num(t11780) * (1.0 - num(({ const Value t11779[] = {Value(h4_11982), Value(152.0), Value(170.0)}; call(G.step_966, undefined, t11779, uint32_t(3)); })))); }); double wan_11984 = (truthy(dry6_11971) ? ({ Value t11783 = ({ const Value t11781[] = {Value(h4_11982), Value(66.0), Value(78.0)}; call(G.step_966, undefined, t11781, uint32_t(3)); }); (num(t11783) * (1.0 - num(({ const Value t11782[] = {Value(h4_11982), Value(102.0), Value(112.0)}; call(G.step_966, undefined, t11782, uint32_t(3)); })))); }) : 0.0);
if (((green4_11983 + wan_11984) < 0.002)) {
return o_11970;
}
double q2_11985 = (C5_11981 / L3_11978); double q22_11986 = ({ double t11786 = (q2_11985 + ((num(({ const Value t11784[] = {Value(q2_11985), Value(0.095), Value(0.42)}; call(G.knee_967, undefined, t11784, uint32_t(3)); })) - q2_11985) * green4_11983)); (t11786 + ((num(({ const Value t11785[] = {Value(q2_11985), Value(0.075), Value(0.45)}; call(G.knee_967, undefined, t11785, uint32_t(3)); })) - q2_11985) * wan_11984)); }); double h22_11987 = ((h4_11982 > 124.0) ? ({ double t11788 = h4_11982; (t11788 + (({ double t11787 = (124.0 + ((h4_11982 - 124.0) * 0.35)); (t11787 - h4_11982); }) * green4_11983)); }) : h4_11982); double a2_11988 = ((q22_11986 * L3_11978) * std::cos((h22_11987 * G.DEG_968))); double e_11989 = ((q22_11986 * L3_11978) * std::sin((h22_11987 * G.DEG_968)));
double l1_11990 = Jpow(((L3_11978 + (0.3963377774 * a2_11988)) + (0.2158037573 * e_11989)), 3.0); double m1_11991 = Jpow(((L3_11978 - (0.1055613458 * a2_11988)) - (0.0638541728 * e_11989)), 3.0); double s1_11992 = Jpow(((L3_11978 - (0.0894841775 * a2_11988)) - (1.291485548 * e_11989)), 3.0);
return listed({({ const Value t11789[] = {Value((((4.0767416621 * l1_11990) - (3.3077115913 * m1_11991)) + (0.2309699292 * s1_11992)))}; call(G.out2_965, undefined, t11789, uint32_t(1)); }), ({ const Value t11790[] = {Value(((((-1.2684380046) * l1_11990) + (2.6097574011 * m1_11991)) - (0.3413193965 * s1_11992)))}; call(G.out2_965, undefined, t11790, uint32_t(1)); }), ({ const Value t11791[] = {Value(((((-0.0041960863) * l1_11990) - (0.7034186147 * m1_11991)) + (1.707614701 * s1_11992)))}; call(G.out2_965, undefined, t11791, uint32_t(1)); })});
}
// mirrorRow 29059
double f750(Value w_12008, Value l_12009, Value X_12010, Value z_12011, Value moon3_12012) { Globals& G = *now_; 
Value B12_12013 = ({ const Value t11816 = w_12008; ({ const Value t11817[] = {X_12010}; invoke(t11816, NM(400), SITE(7582), t11817, uint32_t(1)); }); }); double z1_12014 = Jmax(53.0, num(z_12011)); double r_12015 = Jmin((z1_12014 * 0.5), 2600.0); Value base10_12016 = ((z1_12014 < 100.0) ? ({ const Value t11818 = w_12008; ({ const Value t11819[] = {X_12010}; invoke(t11818, NM(40), SITE(7583), t11819, uint32_t(1)); }); }) : Value((num(({ Value t11827 = ({ Value t11824 = ({ const Value t11820 = w_12008; ({ const Value t11821[] = {Value((num(X_12010) - r_12015))}; invoke(t11820, NM(40), SITE(7584), t11821, uint32_t(1)); }); }); add(t11824, ({ const Value t11822 = w_12008; ({ const Value t11823[] = {add(X_12010, Value(r_12015))}; invoke(t11822, NM(40), SITE(7585), t11823, uint32_t(1)); }); })); }); add(t11827, Value((2.0 * num(({ const Value t11825 = w_12008; ({ const Value t11826[] = {X_12010}; invoke(t11825, NM(40), SITE(7586), t11826, uint32_t(1)); }); }))))); })) / 4.0))); double k_12017 = ((z1_12014 > 100.0) ? 706.0 : 711.0); Value X2_12018 = (truthy(moon3_12012) ? X_12010 : add(X_12010, Value(40000.0)));
Value h4_12019 = ({ const Value t11828 = l_12009; ({ const Value t11829[] = {element(B12_12013, 0.0), X2_12018, Value(z1_12014), base10_12016, Value(k_12017)}; invoke(t11828, NM(852), SITE(7587), t11829, uint32_t(5)); }); });
if (less(element(B12_12013, 2.0), Value(0.002), 1)) {
(void)(h4_12019 = ({ const Value t11830[] = {h4_12019, ({ const Value t11831 = l_12009; ({ const Value t11832[] = {element(B12_12013, 1.0), X2_12018, Value(z1_12014), base10_12016, Value(k_12017)}; invoke(t11831, NM(852), SITE(7588), t11832, uint32_t(5)); }); }), element(B12_12013, 2.0)}; call(G.mix3_221, undefined, t11830, uint32_t(3)); }));
}
Value R3_12020 = ({ Value t11833 = get(l_12009, NM(372), SITE(7589)); element(t11833, element(B12_12013, 0.0)); }); Value Q2_12021 = ({ Value t11834 = get(l_12009, NM(372), SITE(7590)); element(t11834, element(B12_12013, 1.0)); });
if (truthy(({ const Value t11835 = get(R3_12020, NM(459), SITE(7591)); truthy(t11835) ? t11835 : get(Q2_12021, NM(459), SITE(7592)); }))) {
(void)(h4_12019 = Value(Jmax(num(h4_12019), (1.5 + (z1_12014 * 0.012)))));
}
return ({ double t11841 = ({ Value t11838 = h4_12019; Jmin(num(t11838), num(add(add(({ const Value t11836 = w_12008; ({ const Value t11837[] = {X_12010}; invoke(t11836, NM(40), SITE(7593), t11837, uint32_t(1)); }); }), Value(5.0)), Value(((z1_12014 - 45.0) * 0.85))))); }); (t11841 - num(({ const Value t11839 = l_12009; ({ const Value t11840[] = {X_12010, Value(z1_12014), Value(1.0)}; invoke(t11839, NM(306), SITE(7594), t11840, uint32_t(3)); }); }))); });
}
// F6 29835
Value f772(Value v_12183, Value a2_12184, Value css12_12158, Value I2_12173, Value T4_12151, Value n3_12163) { 
return ({ const Value t12560[] = {f770(v_12183, T4_12151, n3_12163), a2_12184}; call(css12_12158, undefined, t12560, uint32_t(2)); });
}
// function 30978
Value w866(const Call& c) { (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value r_12634 = c.fn->held_()[2];  Value K2_12681 = c[0]; Value B12_12682 = c[1]; 
return f890(K2_12681, B12_12682, look7_12632, P14_12633, r_12634);
}
// function 31550
static Sleeper g914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12894 = c[0]; 
Value a2_12895 = ({ const Value t14215 = S37_12894; ({ const Value t14216[] = {TX(672)}; invoke(t14215, NM(920), SITE(9022), t14216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14217 = a2_12895; ({ const Value t14218[] = {get(S37_12894, NM(7), SITE(9023)), get(S37_12894, NM(108), SITE(9024))}; invoke(t14217, NM(918), SITE(9025), t14218, uint32_t(2)); }); })});
Value l_12896 = ({ const Value t14219 = S37_12894; ({ const Value t14220[] = {TX(937), get(S37_12894, NM(7), SITE(9026)), Value((num(get(S37_12894, NM(108), SITE(9027))) - 0.02)), made(SHAPE(189), {TX(938)})}; invoke(t14219, NM(927), SITE(9028), t14220, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14221 = a2_12895; ({ const Value t14222[] = {TX(766), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14221, NM(922), SITE(9029), t14222, uint32_t(3)); }); })});
Value t_12897 = ({ const Value t14223 = S37_12894; ({ const Value t14224[] = {TX(939), add(get(S37_12894, NM(7), SITE(9030)), Value(0.3)), Value((num(get(S37_12894, NM(108), SITE(9031))) - 0.06)), made(SHAPE(190), {TX(940), Value(0.8), Value(0.28)})}; invoke(t14223, NM(927), SITE(9032), t14224, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14225 = a2_12895; ({ const Value t14226[] = {TX(816), Value(1.6)}; invoke(t14225, NM(922), SITE(9033), t14226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14227 = a2_12895; ({ const Value t14228[] = {Value((num(element(get(S37_12894, NM(322), SITE(9034)), 0.0)) - 1.0)), get(S37_12894, NM(108), SITE(9035))}; invoke(t14227, NM(918), SITE(9036), t14228, uint32_t(2)); }); })});
Value b_12898 = ({ const Value t14229 = S37_12894; ({ const Value t14230[] = {TX(671), TX(9)}; invoke(t14229, NM(920), SITE(9037), t14230, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14231 = b_12898; ({ const Value t14232[] = {add(get(S37_12894, NM(7), SITE(9038)), Value(1.0)), get(S37_12894, NM(108), SITE(9039))}; invoke(t14231, NM(918), SITE(9040), t14232, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14233 = b_12898; ({ const Value t14234[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14233, NM(922), SITE(9041), t14234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14235 = b_12898; ({ const Value t14236[] = {TX(941), Value(3.0)}; invoke(t14235, NM(922), SITE(9042), t14236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14237 = a2_12895; ({ const Value t14238[] = {Value((num(get(S37_12894, NM(7), SITE(9043))) - 1.2)), get(S37_12894, NM(108), SITE(9044))}; invoke(t14237, NM(918), SITE(9045), t14238, uint32_t(2)); }); })});
(void)({ const double t14239 = 1.0; set(a2_12895, NM(114), Value(t14239), SITE(9046)); t14239; });
(void)(co_await Each{({ const Value t14240 = S37_12894; ({ const Value t14241[] = {({ const Value t14242 = a2_12895; ({ const Value t14243[] = {TX(923), Value(3.0)}; invoke(t14242, NM(922), SITE(9047), t14243, uint32_t(2)); }); }), ({ const Value t14244 = b_12898; ({ const Value t14245[] = {TX(923), Value(3.0)}; invoke(t14244, NM(922), SITE(9048), t14245, uint32_t(2)); }); })}; invoke(t14240, NM(270), SITE(9049), t14241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14246 = a2_12895; ({ const Value t14247[] = {TX(470), Value(2.0)}; invoke(t14246, NM(922), SITE(9050), t14247, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14248 = S37_12894; ({ const Value t14249[] = {({ const Value t14250 = b_12898; ({ const Value t14251[] = {Value(1.0)}; invoke(t14250, NM(924), SITE(9051), t14251, uint32_t(1)); }); }), ({ const Value t14252 = a2_12895; ({ const Value t14253[] = {TX(942), Value(12.0)}; invoke(t14252, NM(922), SITE(9052), t14253, uint32_t(2)); }); })}; invoke(t14248, NM(270), SITE(9053), t14249, uint32_t(2)); }); })});
(void)({ const bool t14255 = ({ const bool t14254 = true; set(t_12897, NM(928), Value(t14254), SITE(9054)); t14254; }); set(l_12896, NM(928), Value(t14255), SITE(9055)); t14255; });
(void)(co_await Each{({ const Value t14256 = a2_12895; ({ const Value t14257[] = {Value((-1.0))}; invoke(t14256, NM(924), SITE(9056), t14257, uint32_t(1)); }); })});
co_return undefined;
}
Value w914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31570
static Sleeper g915(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12899 = c[0]; 
Value l_12900 = ({ const Value t14258[] = {S37_12899, TX(943), ({ const Value t14259 = S37_12899; ({ const Value t14260[] = {Value(3.0), Value(4.0)}; invoke(t14259, NM(919), SITE(9057), t14260, uint32_t(2)); }); })}; call(G.group_1107, undefined, t14258, uint32_t(3)); });
(void)(co_await Each{({ const Value t14261 = S37_12899; ({ Arr* t14262 = array(1); spread(t14262, ({ const Value t14263 = l_12900; ({ const Value t14264[] = {Value(function(w916, "", 2, {S37_12899}, 2))}; invoke(t14263, NM(16), SITE(9058), t14264, uint32_t(1)); }); })); const Value t14262r = invoke(t14261, NM(270), SITE(9059), t14262->a, uint32_t(t14262->n)); keep(t14262); t14262r; }); })});
(void)({ const Value t14265 = l_12900; ({ const Value t14266[] = {Value(function(w917, "", 2, {l_12900}, 2))}; invoke(t14265, NM(21), SITE(9060), t14266, uint32_t(1)); }); });
{ double r_12905 = 0.0;
for (; (r_12905 < 4.0); (r_12905 = (r_12905 + 1.0))) {
{
(void)(co_await Each{({ const Value t14268 = S37_12899; ({ Arr* t14269 = array(1); spread(t14269, ({ const Value t14270 = l_12900; ({ const Value t14271[] = {Value(function(w918, "", 1, {S37_12899}, 2))}; invoke(t14270, NM(16), SITE(9061), t14271, uint32_t(1)); }); })); const Value t14269r = invoke(t14268, NM(270), SITE(9062), t14269->a, uint32_t(t14269->n)); keep(t14269); t14269r; }); })});
if (truthy(({ const Value t14272 = S37_12899; ({ const Value t14273[] = {Value(0.5)}; invoke(t14272, NM(221), SITE(9063), t14273, uint32_t(1)); }); }))) {
(void)({ const Value t14274 = S37_12899; ({ const Value t14275[] = {TX(732), Value((-18.0)), element(l_12900, 0.0)}; invoke(t14274, NM(902), SITE(9064), t14275, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t14278 = get(S37_12899, NM(846), SITE(9065)); !truthy(t14278) ? t14278 : ({ const Value t14276 = S37_12899; ({ const Value t14277[] = {Value(0.6)}; invoke(t14276, NM(221), SITE(9066), t14277, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t14279 = element(l_12900, 0.0); ({ const Value t14280[] = {TX(816), Value(2.0), made(SHAPE(183), {Value((({ Value t14281 = get(get(S37_12899, NM(846), SITE(9067)), NM(7), SITE(9068)); less(t14281, get(element(l_12900, 0.0), NM(7), SITE(9069)), 0); }) ? (-1.0) : 1.0))})}; invoke(t14279, NM(922), SITE(9070), t14280, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t14282 = S37_12899; ({ Arr* t14283 = array(1); spread(t14283, ({ const Value t14284 = l_12900; ({ const Value t14285[] = {Value(function(w919, "", 1, {}, 2))}; invoke(t14284, NM(16), SITE(9071), t14285, uint32_t(1)); }); })); const Value t14283r = invoke(t14282, NM(270), SITE(9072), t14283->a, uint32_t(t14283->n)); keep(t14283); t14283r; }); })});
co_return undefined;
}
Value w915(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g915(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31621
Value w926(const Call& c) { (void)c;     Value a2_12928 = c[0]; 
return Value(({ const double t14384 = (-1.0); set(a2_12928, NM(114), Value(t14384), SITE(9143)); t14384; }));
}
// function 31664
Value w940(const Call& c) { (void)c;     Value a2_12947 = c[0]; 
return ({ const Value t14480 = a2_12947; ({ const Value t14481[] = {TX(730), Value(3.3)}; invoke(t14480, NM(922), SITE(9200), t14481, uint32_t(2)); }); });
}
// function 32044
static Sleeper g998(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_13068 = c.fn->held_()[0]; const Value a2_13070 = c.fn->held_()[1];  
while (less(get(t_13068, NM(635), SITE(9760)), Value(0.0), 1)) {
{
(void)({ const Value t15277 = ({ Value t15276 = get(a2_13070, NM(7), SITE(9761)); add(t15276, Value((num(get(a2_13070, NM(114), SITE(9762))) * 0.42))); }); set(t_13068, NM(7), t15277, SITE(9763)); t15277; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33592
static Sleeper g1209(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13521 = c[0]; 
Value a2_13522 = ({ const Value t18653 = S37_13521; ({ const Value t18654[] = {({ Obj* t18655 = object(5); copyInto(t18655, ({ const Value t18656 = S37_13521; ({ const Value t18657[] = {TX(672)}; invoke(t18656, NM(909), SITE(12058), t18657, uint32_t(1)); }); })); t18655->put(NM(141), Value(1.0)); t18655->put(NM(276), Value(1.0)); t18655->put(NM(139), Value(1.0)); t18655->put(NM(667), Value(1.0)); Value{t18655}; }), TX(12)}; invoke(t18653, NM(920), SITE(12059), t18654, uint32_t(2)); }); }); Value g_13523 = ({ const Value t18658 = S37_13521; ({ const Value t18659[] = {TX(996), a2_13522, made(SHAPE(149), {Value(0.55)})}; invoke(t18658, NM(921), SITE(12060), t18659, uint32_t(3)); }); });
(void)({ const Value t18660 = TX(694); set(a2_13522, NM(57), t18660, SITE(12061)); t18660; });
(void)(co_await Each{({ const Value t18661 = a2_13522; ({ const Value t18662[] = {get(S37_13521, NM(7), SITE(12062)), get(S37_13521, NM(108), SITE(12063)), made(SHAPE(181), {Value(0.9)})}; invoke(t18661, NM(918), SITE(12064), t18662, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18663 = a2_13522; ({ const Value t18664[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(694)})}; invoke(t18663, NM(922), SITE(12065), t18664, uint32_t(3)); }); })});
(void)({ const Value t18665 = S37_13521; ({ const Value t18666[] = {TX(936), Value((-10.0)), a2_13522}; invoke(t18665, NM(902), SITE(12066), t18666, uint32_t(3)); }); });
Value b_13524 = ({ const Value t18667 = S37_13521; ({ const Value t18668[] = {TX(684), TX(9)}; invoke(t18667, NM(920), SITE(12067), t18668, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18669 = b_13524; ({ const Value t18670[] = {add(get(S37_13521, NM(7), SITE(12068)), Value(2.4)), get(S37_13521, NM(108), SITE(12069))}; invoke(t18669, NM(918), SITE(12070), t18670, uint32_t(2)); }); })});
(void)({ const Value t18671 = S37_13521; ({ const Value t18672[] = {TX(986), Value((-12.0)), b_13524}; invoke(t18671, NM(902), SITE(12071), t18672, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18673 = S37_13521; ({ const Value t18674[] = {({ const Value t18675 = b_13524; ({ const Value t18676[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18675, NM(922), SITE(12072), t18676, uint32_t(3)); }); }), ({ const Value t18677 = a2_13522; ({ const Value t18678[] = {TX(959), Value(2.0)}; invoke(t18677, NM(922), SITE(12073), t18678, uint32_t(2)); }); })}; invoke(t18673, NM(270), SITE(12074), t18674, uint32_t(2)); }); })});
(void)({ const bool t18679 = true; set(g_13523, NM(923), Value(t18679), SITE(12075)); t18679; });
(void)(co_await Each{({ const Value t18680 = g_13523; ({ const Value t18681[] = {add(get(S37_13521, NM(7), SITE(12076)), Value(1.5)), Value((num(get(S37_13521, NM(108), SITE(12077))) - 0.1)), made(SHAPE(181), {Value(1.6)})}; invoke(t18680, NM(918), SITE(12078), t18681, uint32_t(3)); }); })});
(void)({ const Value t18682 = S37_13521; ({ const Value t18683[] = {({ const Value t18684 = b_13524; ({ const Value t18685[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18684, NM(924), SITE(12079), t18685, uint32_t(2)); }); })}; invoke(t18682, NM(317), SITE(12080), t18683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18686 = a2_13522; ({ const Value t18687[] = {TX(731), Value(2.4)}; invoke(t18686, NM(922), SITE(12081), t18687, uint32_t(2)); }); })});
(void)({ const Value t18688 = S37_13521; ({ const Value t18689[] = {TX(732), Value((-12.0)), a2_13522}; invoke(t18688, NM(902), SITE(12082), t18689, uint32_t(3)); }); });
(void)({ const bool t18690 = false; set(g_13523, NM(923), Value(t18690), SITE(12083)); t18690; });
if (({ Value t18691 = get(get(S37_13521, NM(929), SITE(12084)), NM(861), SITE(12085)); !equal(t18691, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t18692 = S37_13521; ({ const Value t18693[] = {({ const Value t18694 = Value(function(w1210, "", 0, {S37_13521}, 0)); call(t18694, undefined, nullptr, uint32_t(0)); })}; invoke(t18692, NM(317), SITE(12086), t18693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18695 = a2_13522; ({ const Value t18696[] = {Value(14.0), made(SHAPE(240), {Value(false)})}; invoke(t18695, NM(360), SITE(12087), t18696, uint32_t(2)); }); })});
(void)({ const Value t18697 = TX(694); set(a2_13522, NM(57), t18697, SITE(12088)); t18697; });
}
}
(void)(co_await Each{({ const Value t18698 = a2_13522; ({ const Value t18699[] = {Value(1.0), made(SHAPE(181), {Value(1.0)})}; invoke(t18698, NM(924), SITE(12089), t18699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18700 = S37_13521; ({ const Value t18701[] = {Value(12.0)}; invoke(t18700, NM(856), SITE(12090), t18701, uint32_t(1)); }); })});
co_return undefined;
}
Value w1209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33847
Value w1245(const Call& c) { (void)c;   const Value S37_13588 = c.fn->held_()[0]; const Value t0_13603 = c.fn->held_()[1]; const Value secs_13601 = c.fn->held_()[2];   
return ({ const Value t19207 = get(S37_13588, NM(533), SITE(12459)); truthy(t19207) ? t19207 : Value(less(Value((num(get(S37_13588, NM(122), SITE(12460))) - num(t0_13603))), secs_13601, 1)); });
}
// function 33963
Value w1250(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13617 = c.fn->held_()[0]; const Value k_13620 = c.fn->held_()[1]; const Value T4_13619 = c.fn->held_()[2];  Value i_13622 = c[0]; 
return ({ const Value t19321 = S37_13617; ({ const Value t19322[] = {k_13620, null, made(SHAPE(185), {({ Value t19323 = add(get(T4_13619, NM(7), SITE(12490)), Value(2.4)); add(t19323, Value((num(i_13622) * 0.5))); }), Value(({ double t19324 = (G.TZ_1082 - 0.5); (t19324 + (num(i_13622) * 0.12)); })), Value((equal(k_13620, TX(997)) ? 0.8 : 0.85))})}; invoke(t19321, NM(921), SITE(12491), t19322, uint32_t(3)); }); });
}
// function 34104
Value w1267(const Call& c) { (void)c;   const Value S37_13666 = c.fn->held_()[0];  Value __13668 = c[0]; Value i_13669 = c[1]; 
return ({ const Value t19608 = S37_13666; ({ const Value t19609[] = {({ const Value t19610 = S37_13666; ({ const Value t19611[] = {TX(672), TX(886), TX(39), TX(718)}; invoke(t19610, NM(919), SITE(12671), t19611, uint32_t(4)); }); }), TX(12)}; invoke(t19608, NM(920), SITE(12672), t19609, uint32_t(2)); }); });
}
// function 36475
Value w1415(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14146 = c[0]; 
return ({ const Value t22552 = a2_14146; ({ const Value t22553[] = {Value(0.0), G.slow3_1135}; invoke(t22552, NM(924), SITE(14561), t22553, uint32_t(2)); }); });
}
// function 36623
Value w1433(const Call& c) { (void)c;   const Value S37_14190 = c.fn->held_()[0];  Value a2_14194 = c[0]; Value i_14195 = c[1]; 
return ({ const Value t22918 = a2_14194; ({ const Value t22919[] = {add(Value((num(get(S37_14190, NM(7), SITE(14820))) - 2.2)), i_14195), get(S37_14190, NM(108), SITE(14821))}; invoke(t22918, NM(918), SITE(14822), t22919, uint32_t(2)); }); });
}
// function 36685
Value w1449(const Call& c) { (void)c;   const Value S37_14224 = c.fn->held_()[0];  Value a2_14231 = c[0]; 
return ({ const Value t23065 = a2_14231; ({ const Value t23066[] = {({ const Value t23067 = S37_14224; ({ const Value t23068[] = {TX(1115), TX(789), TX(1331)}; invoke(t23067, NM(919), SITE(14914), t23068, uint32_t(3)); }); }), Value(7.0)}; invoke(t23065, NM(922), SITE(14915), t23066, uint32_t(2)); }); });
}
// function 38050
Value w1488(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14418 = c.fn->held_()[0];  Value x2_14425 = c[0]; 
return ({ const Value t23558[] = {Value((1.5 - (num(({ const Value t23559[] = {Value((num(get(a2_14418, NM(7), SITE(15303))) - num(x2_14425)))}; call(G.abs7_1162, undefined, t23559, uint32_t(1)); })) / 6.0)))}; call(G.clamp6_1166, undefined, t23558, uint32_t(1)); });
}
// function 40783
Value w1527(const Call& c) { (void)c;     Value l_14714 = c[0]; 
return Value(less(lengthOf(l_14714, SITE(16059)), Value(2.0), 1));
}
// star 51902
Value f1769(Value p_17035, Value s2_17036) { Globals& G = *now_; if (missing(s2_17036)) s2_17036 = Value(object()); 
Value R3_17037 = ({ const Value t29331[] = {Value(17.0)}; call(G.rng_1559, undefined, t29331, uint32_t(1)); }); Value steel_17038 = ({ const Value t29332 = p_17035; ({ const Value t29333[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1656)}), listed({Value(0.4), TX(1657)}), listed({Value(1.0), TX(1658)})}; invoke(t29332, NM(236), SITE(19165), t29333, uint32_t(7)); }); });
{ Box* q2_17039 = box(Value(0.0));
for (bool t29334 = false;; t29334 = true) { if (t29334) { q2_17039 = box(q2_17039->v); (q2_17039->v = Value((num(q2_17039->v) + 1.0)));
 } if (!less(q2_17039->v, Value(9.0), 0)) break;
(void)({ const Value t29335 = p_17035; ({ const Value t29336[] = {Value(0.0), Value(0.0), Value(function(w1770, "", 1, {Value(reinterpret_cast<uint64_t>(q2_17039), 0), steel_17038, s2_17036, R3_17037}, 2)), Value((({ Value t29337 = q2_17039->v; (num(t29337) * num(G.TAU29_1557)); }) / 9.0))}; invoke(t29335, NM(431), SITE(19166), t29336, uint32_t(4)); }); });
} }
(void)({ const Value t29338 = p_17035; ({ const Value t29339[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t29340 = p_17035; ({ const Value t29341[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1659)}), listed({Value(1.0), TX(1656)})}; invoke(t29340, NM(236), SITE(19167), t29341, uint32_t(6)); }); })}; invoke(t29338, NM(112), SITE(19168), t29339, uint32_t(4)); }); });
(void)({ const Value t29342 = p_17035; ({ const Value t29343[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1660), Value(0.013)}; invoke(t29342, NM(112), SITE(19169), t29343, uint32_t(6)); }); });
{ Box* n3_17048 = box(Value(0.0));
for (bool t29344 = false;; t29344 = true) { if (t29344) { n3_17048 = box(n3_17048->v); (n3_17048->v = Value((num(n3_17048->v) + 1.0)));
 } if (!less(n3_17048->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_17048->v), 9.0) > 3.0) || less(n3_17048->v, Value(9.0), 1))) {
(void)({ const Value t29345 = p_17035; ({ const Value t29346[] = {({ const Value t29348 = ({ const Value t29347[] = {Value(0.011)}; call(G.hex2_1565, undefined, t29347, uint32_t(1)); }); ({ const Value t29349[] = {Value(function(w1771, "", 1, {Value(reinterpret_cast<uint64_t>(n3_17048), 0)}, 2))}; invoke(t29348, NM(16), SITE(19170), t29349, uint32_t(1)); }); }), TX(1661), G.INK4_1558, Value(0.002)}; invoke(t29345, NM(221), SITE(19171), t29346, uint32_t(4)); }); });
}
} }
(void)({ const Value t29350[] = {p_17035, ({ const Value t29351 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t29352[] = {Value(function(w1772, "", 1, {}, 2))}; invoke(t29351, NM(16), SITE(19172), t29352, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1566, undefined, t29350, uint32_t(3)); });
(void)({ const Value t29353 = p_17035; ({ const Value t29354[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t29355 = p_17035; ({ const Value t29356[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1662)}), listed({Value(1.0), TX(1663)})}; invoke(t29355, NM(236), SITE(19173), t29356, uint32_t(6)); }); })}; invoke(t29353, NM(112), SITE(19174), t29354, uint32_t(4)); }); });
{ double n3_17053 = 0.0;
for (; (n3_17053 < 12.0); (n3_17053 = (n3_17053 + 1.0))) {
{
double a2_17054 = ({ Value t29358 = call(R3_17037, undefined, nullptr, uint32_t(0)); (num(t29358) * num(G.TAU29_1557)); });
(void)({ const Value t29359 = p_17035; ({ const Value t29360[] = {listed({listed({Value((std::cos(a2_17054) * 0.165)), Value((std::sin(a2_17054) * 0.165))}), listed({Value((std::cos((a2_17054 + 0.1)) * (0.18 + (num(call(R3_17037, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_17054 + 0.1)) * (0.18 + (num(call(R3_17037, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1664), Value(0.003)}; invoke(t29359, NM(183), SITE(19175), t29360, uint32_t(3)); }); });
}
} }
(void)({ const Value t29361 = p_17035; ({ const Value t29362[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1665), Value(0.0), Value(0.01)}; invoke(t29361, NM(126), SITE(19176), t29362, uint32_t(7)); }); });
(void)({ const Value t29363 = p_17035; ({ const Value t29364[] = {TX(1666), Value(0.0), TX(1665), Value(0.009)}; invoke(t29363, NM(217), SITE(19177), t29364, uint32_t(4)); }); });
if ((({ Value t29365 = get(p_17035, NM(135), SITE(19178)); (num(t29365) * num(get(G.Pen2_1493, NM(108), SITE(19179)))); }) > 190.0)) {
(void)({ const Value t29366 = p_17035; ({ const Value t29367[] = {TX(1667), Value(0.0), Value((-0.124)), Value(0.04), TX(1668), TX(11), Value(600.0)}; invoke(t29366, NM(122), SITE(19180), t29367, uint32_t(7)); }); });
}
(void)({ const Value t29368 = p_17035; ({ const Value t29369[] = {Value(0.0), Value(0.0), Value(function(w1773, "", 1, {}, 2)), Value((-0.3))}; invoke(t29368, NM(431), SITE(19181), t29369, uint32_t(4)); }); });
if (!equal(get(s2_17036, NM(1274), SITE(19182)), Value(0.0))) {
{
(void)({ const Value t29370 = p_17035; ({ const Value t29371[] = {Value(0.3), Value((-0.42)), Value(function(w1774, "", 1, {}, 2)), Value((-0.35))}; invoke(t29370, NM(431), SITE(19183), t29371, uint32_t(4)); }); });
(void)({ const Value t29372 = p_17035; ({ const Value t29373[] = {Value((-0.235)), Value((-0.5)), Value(function(w1775, "", 1, {}, 2)), Value(0.5)}; invoke(t29372, NM(431), SITE(19184), t29373, uint32_t(4)); }); });
(void)({ const Value t29374 = p_17035; ({ const Value t29375[] = {Value(0.13), Value((-0.6)), Value(function(w1776, "", 1, {}, 2)), Value((-0.3))}; invoke(t29374, NM(431), SITE(19185), t29375, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1769(const Call& c) { (void)c;  return Value(f1769(c[0], c[1])); }
// function 51956
Value w1779(const Call& c) { (void)c;   const double lo_17070 = num(c.fn->held_()[0]); const double hi_17071 = num(c.fn->held_()[1]);  Value p2_17074 = c[0]; 
return ({ const Value t29473 = p2_17074; ({ const Value t29474[] = {Value((-0.13)), Value(lo_17070), Value(0.26), Value((hi_17071 - lo_17070)), TX(1682), Value(0.0), Value(0.02)}; invoke(t29473, NM(126), SITE(19229), t29474, uint32_t(7)); }); });
}
// function 53375
Value w1930(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_17959 = c.fn->held_()[0]; const Value z_17974 = c.fn->held_()[1]; const Value dz_17960 = c.fn->held_()[2]; const Value PX_17952 = c.fn->held_()[3]; const Value X_17975 = c.fn->held_()[4]; const Value PY_17953 = c.fn->held_()[5]; const Value world_17954 = c.fn->held_()[6]; const Value mixc16_17956 = c.fn->held_()[7]; const Value L3_17957 = c.fn->held_()[8]; const Value kind3_17965 = c.fn->held_()[9]; const Value smear_17964 = c.fn->held_()[10]; const Value css12_17955 = c.fn->held_()[11]; const Value c2_17951 = c.fn->held_()[12]; const double high4_17976 = num(c.fn->held_()[13]); const double arm3_17977 = num(c.fn->held_()[14]); const Value BLACK22_17961 = c.fn->held_()[15]; const Value now4_17970 = c.fn->held_()[16];   
double m3_17978 = (num(f3_17959) / num(add(z_17974, dz_17960))); Value x_17979 = ({ const Value t30958[] = {X_17975, z_17974}; call(PX_17952, undefined, t30958, uint32_t(2)); }); Value y_17980 = ({ const Value t30959[] = {({ const Value t30960 = world_17954; ({ const Value t30961[] = {X_17975}; invoke(t30960, NM(40), SITE(20168), t30961, uint32_t(1)); }); }), z_17974}; call(PY_17953, undefined, t30959, uint32_t(2)); }); Value steel_17981 = ({ const Value t30962[] = {({ const Value t30963 = L3_17957; ({ const Value t30964[] = {(equal(kind3_17965, TX(1333)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t30963, NM(267), SITE(20169), t30964, uint32_t(1)); }); }), get(L3_17957, NM(78), SITE(20170)), Value(0.25)}; call(mixc16_17956, undefined, t30962, uint32_t(3)); }); double soft9_17982 = ((num(smear_17964) * m3_17978) * 0.25); double S37_17983 = 1.35; double w_17984 = ((0.3 * m3_17978) * S37_17983); double h4_17985 = ((0.86 * m3_17978) * S37_17983);
(void)({ const Value t30966 = ({ const Value t30965[] = {steel_17981, Value(0.95)}; call(css12_17955, undefined, t30965, uint32_t(2)); }); set(c2_17951, NM(158), t30966, SITE(20171)); t30966; });
(void)({ const double t30967 = Jmax(1.4, (0.13 * m3_17978)); set(c2_17951, NM(162), Value(t30967), SITE(20172)); t30967; });
(void)({ const Value t30968 = c2_17951; invoke(t30968, NM(159), SITE(20173), nullptr, uint32_t(0)); });
(void)({ const Value t30969 = c2_17951; ({ const Value t30970[] = {x_17979, y_17980}; invoke(t30969, NM(166), SITE(20174), t30970, uint32_t(2)); }); });
(void)({ const Value t30971 = c2_17951; ({ const Value t30972[] = {x_17979, Value((num(y_17980) - (high4_17976 * m3_17978)))}; invoke(t30971, NM(165), SITE(20175), t30972, uint32_t(2)); }); });
if (truthy(arm3_17977)) {
{
(void)({ const Value t30973 = c2_17951; ({ const Value t30974[] = {add(x_17979, Value((arm3_17977 * m3_17978))), Value((num(y_17980) - ((high4_17976 + 0.15) * m3_17978)))}; invoke(t30973, NM(165), SITE(20176), t30974, uint32_t(2)); }); });
}
}
(void)({ const Value t30975 = c2_17951; invoke(t30975, NM(163), SITE(20177), nullptr, uint32_t(0)); });
bool flat10_17986 = equal(kind3_17965, TX(162)); Value hx7_17987 = add(x_17979, Value((({ const double t30976 = arm3_17977; truthy(t30976) ? t30976 : 0.0; }) * m3_17978))); double hy2_17988 = (num(y_17980) - (high4_17976 * m3_17978)); double W8_17989 = (flat10_17986 ? h4_17985 : w_17984); double Hh_17990 = (flat10_17986 ? w_17984 : h4_17985);
(void)({ const double t30978 = (1.0 - (0.5 * num(({ const Value t30977[] = {Value((soft9_17982 / 20.0))}; call(G.clamp11_1606, undefined, t30977, uint32_t(1)); })))); set(c2_17951, NM(45), Value(t30978), SITE(20178)); t30978; });
(void)({ const Value t30983 = ({ const Value t30979[] = {({ const Value t30980[] = {({ const Value t30981 = L3_17957; ({ const Value t30982[] = {((equal(get(get(world_17954, NM(78), SITE(20179)), NM(49), SITE(20180)), TX(34)) || equal(get(get(world_17954, NM(78), SITE(20181)), NM(49), SITE(20182)), TX(33))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t30981, NM(267), SITE(20183), t30982, uint32_t(1)); }); }), BLACK22_17961, Value((0.1 + (0.3 * num(get(L3_17957, NM(203), SITE(20184))))))}; call(mixc16_17956, undefined, t30980, uint32_t(3)); })}; call(css12_17955, undefined, t30979, uint32_t(1)); }); set(c2_17951, NM(25), t30983, SITE(20185)); t30983; });
double X02_17991 = ((num(hx7_17987) - (W8_17989 / 2.0)) - (soft9_17982 / 2.0)); double Y02_17992 = (hy2_17988 - ((truthy(arm3_17977) ? 0.1 : 1.0) * Hh_17990));
(void)({ const Value t30984 = c2_17951; ({ const Value t30985[] = {Value(X02_17991), Value(Y02_17992), Value((W8_17989 + soft9_17982)), Value(Hh_17990)}; invoke(t30984, NM(44), SITE(20186), t30985, uint32_t(4)); }); });
double r_17993 = Jmax(1.3, (w_17984 * 0.34));
(void)({ const Value t30986 = (flat10_17986 ? listed({TX(43), TX(44), TX(45)}) : listed({TX(45), TX(44), TX(43)})); ({ const Value t30987[] = {Value(function(w1931, "", 2, {Value(flat10_17986), Value(X02_17991), Value(soft9_17982), Value(W8_17989), hx7_17987, Value(Y02_17992), Value(Hh_17990), css12_17955, mixc16_17956, BLACK22_17961, c2_17951, Value(r_17993), L3_17957, now4_17970}, 2))}; invoke(t30986, NM(21), SITE(20187), t30987, uint32_t(1)); }); });
(void)({ const double t30988 = 1.0; set(c2_17951, NM(45), Value(t30988), SITE(20188)); t30988; });
return undefined;
}
// r 53681
Value f1937(double q3_18190, Value LT_18081, double j0_18183, double i0_18182, Value n3_18181) { Globals& G = *now_; 
return ({ const Value t31610[] = {element(LT_18081, (j0_18183 + q3_18190)), element(LT_18081, (i0_18182 + q3_18190)), n3_18181}; call(G.mix3_221, undefined, t31610, uint32_t(3)); });
}
// col 53779
Value f1938(Value x_18217, Value out10_18218, double o_18219, Value SL__18220, Value az_18041, Value angle_18035, double D9_18034) { Globals& G = *now_; if (missing(SL__18220)) SL__18220 = G.SL_1658; 
double da_18221 = ({ double t31612 = std::fabs((num(az_18041) - num(({ const Value t31611[] = {x_18217}; call(angle_18035, undefined, t31611, uint32_t(1)); })))); Jmod(t31612, G.TAU31_1627); });
if ((da_18221 > M_PI)) {
(void)(da_18221 = ({ double t31613 = G.TAU31_1627; (t31613 - da_18221); }));
}
Value i_18222 = ({ const Value t31614[] = {G.VA_1619, Value((da_18221 / D9_18034)), G.W4_1640}; call(G.near4_1639, undefined, t31614, uint32_t(3)); });
{ double v_18223 = 0.0;
for (; ({ double t31616 = v_18223; less(Value(t31616), G.NV_1630, 0); }); (v_18223 = (v_18223 + 1.0))) {
{
double l_18224 = 0.0; double a2_18225 = 0.0; double b_18226 = 0.0;
{ double k_18227 = 0.0;
for (; (k_18227 < 4.0); (k_18227 = (k_18227 + 1.0))) {
{
Value w_18228 = ({ Value t31618 = G.W4_1640; element(t31618, k_18227); });
if (!truthy(w_18228)) {
continue;
}
double j_18229 = (({ double t31620 = (num(add(Value(({ double t31619 = v_18223; (t31619 * num(G.NA_1631)); })), i_18222)) - 1.0); (t31620 + k_18227); }) * 3.0);
(void)(l_18224 = ({ double t31621 = l_18224; (t31621 + (num(w_18228) * num(element(SL__18220, j_18229)))); }));
(void)(a2_18225 = ({ double t31622 = a2_18225; (t31622 + (num(w_18228) * num(element(SL__18220, (j_18229 + 1.0))))); }));
(void)(b_18226 = ({ double t31623 = b_18226; (t31623 + (num(w_18228) * num(element(SL__18220, (j_18229 + 2.0))))); }));
}
} }
(void)({ double t31625 = (o_18219 + (v_18223 * 3.0)); ({ const double t31624 = l_18224; put(out10_18218, Value(t31625), Value(t31624)); t31624; }); });
(void)({ double t31627 = ((o_18219 + (v_18223 * 3.0)) + 1.0); ({ const double t31626 = a2_18225; put(out10_18218, Value(t31627), Value(t31626)); t31626; }); });
(void)({ double t31629 = ((o_18219 + (v_18223 * 3.0)) + 2.0); ({ const double t31628 = b_18226; put(out10_18218, Value(t31629), Value(t31628)); t31628; }); });
}
} }
return undefined;
}
// at14 55385
Value f1986(double i_18939, double N8_18937, Value band5_18936) { Globals& G = *now_; 
double u_18940 = ((i_18939 / N8_18937) * 5.0); double k2_18941 = Jmin(4.0, double(i32(u_18940) | i32(0.0))); Value p_18942 = element(band5_18936, k2_18941); Value n3_18943 = element(band5_18936, (k2_18941 + 1.0));
return listed({({ Value t33690 = element(p_18942, 0.0); add(t33690, Value((({ Value t33689 = element(n3_18943, 0.0); (num(t33689) - num(element(p_18942, 0.0))); }) * (u_18940 - k2_18941)))); }), ({ const Value t33691[] = {({ const Value t33692[] = {element(p_18942, 1.0)}; call(G.hex3_1624, undefined, t33692, uint32_t(1)); }), ({ const Value t33693[] = {element(n3_18943, 1.0)}; call(G.hex3_1624, undefined, t33693, uint32_t(1)); }), Value((u_18940 - k2_18941))}; call(G.mixc2_1626, undefined, t33691, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_18939 + 0.5)) / (N8_18937 + 1.0))), 0.6))});
}
// yard3 56217
Value f2025(Box* near13_18709, Box* X12_18702, Box* X02_18701, Box* FARS2_18696, Value world_18569, Box* along3_18778, Box* frost_18656, Box* L3_18624, Box* c2_18567, Box* PX_18603, Box* PY_18604, Box* smear_18667, Box* line8_18662, Value box10_18568, Box* right_18602, Box* tone3_18666, Box* airy2_18664, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* snowy7_18655, Box* white2_18618, Box* ground5_18659, Value st4_18570, Box* here3_18595) { 
for (Walk t34453(near13_18709->v); t34453.next();) { Value t_19262 = t34453.now();
if ((((equal(get(t_19262, NM(56), SITE(22190)), TX(52)) && !truthy(get(t_19262, NM(94), SITE(22191)))) && ({ Value t34454 = add(get(t_19262, NM(77), SITE(22192)), Value(60.0)); less(t34454, add(X12_18702->v, Value(12.0)), 0); })) && ({ double t34455 = (num(get(t_19262, NM(75), SITE(22193))) - 80.0); (t34455 > (num(X02_18701->v) - 12.0)); }))) {
(void)f2026(t_19262, X02_18701, X12_18702, along3_18778, world_18569, frost_18656, L3_18624, FARS2_18696, c2_18567, PX_18603, PY_18604, smear_18667, line8_18662, snowy7_18655, white2_18618, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
}
(void)({ Value t34456 = add(FARS2_18696->v, Value(0.3)); Value t34457 = get(world_18569, NM(40), SITE(22194)); f2001(Value(60.5), t34456, t34457, get(world_18569, NM(40), SITE(22195)), near13_18709, box10_18568, right_18602, c2_18567, tone3_18666, line8_18662, L3_18624, airy2_18664, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, frost_18656, snowy7_18655, white2_18618, ground5_18659, st4_18570, here3_18595); });
return undefined;
}
// function 57773
Value w2120(const Call& c) { (void)c;   const double X_20013 = num(c.fn->held_()[0]);  Value b_20015 = c[0]; 
return Value(((X_20013 > (num(get(b_20015, NM(77), SITE(23503))) - 2.0)) && less(Value(X_20013), add(get(b_20015, NM(75), SITE(23504)), Value(2.0)), 0)));
}
// beamOf 55006
Value f2227(Value o_20728, Box* L3_18624, Value world_18569, Box* need3_18632) { Globals& G = *now_; 
return (f2226(o_20728) ? Value(0.0) : ({ const Value t38532[] = {L3_18624->v, ({ const Value t38533[] = {get(world_18569, NM(106), SITE(24580)), Value(991.0), Value(double(i32(num(get(o_20728, NM(49), SITE(24581)))) | i32(0.0)))}; call(G.hash_224, undefined, t38533, uint32_t(3)); }), need3_18632->v}; call(G.driver2_1665, undefined, t38532, uint32_t(3)); }));
}
// keep 55034
Value w2242(const Call& c) { (void)c;   Box* K_20753 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_20756 = c[0]; Value x_20757 = c[1]; Value y_20758 = c[2]; Value m3_20759 = c[3]; Value b_20760 = c[4]; Value f4_20761 = c[5]; Value mk_20762 = c[6]; 
return ({ const Value t38566[] = {K_20753->v, ({ Value t38568; t38568 = ({ const Value t38569 = mk_20762; if (t38569.none()) goto L38567; ({ const Value t38570[] = {K_20753->v}; call(t38569, undefined, t38570, uint32_t(1)); }); }); L38567: t38568; })}; call(f4_20761, undefined, t38566, uint32_t(2)); });
}
// function 55542
Value w2275(const Call& c) { (void)c;     Value i_20898 = c[0]; 
return Value(less(get(i_20898, NM(108), SITE(24763)), Value(45.0), 1));
}
// RZ 57571
Value f2298(double i_21026, Value z_21027) { 
return (equal(Value(kindOf(z_21027)), TX(1754)) ? z_21027 : element(z_21027, i_21026));
}
// function 59043
Value w2332(const Call& c) { (void)c;   Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_18823 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_18822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_18811 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_18810 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_18812 = c.fn->held_()[6]; Box* T4_18808 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_18635 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18570 = c.fn->held_()[10]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_18568 = c.fn->held_()[19]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_18569 = c.fn->held_()[21]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t39075 = WX_18625->v; ({ const Value t39076[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), made(SHAPE(412), {myX_18823->v, carY_18822->v, me_18811->v, zMe_18810->v, len2_18586->v, laneZ3_18812, get(T4_18808->v, NM(183), SITE(24950)), Value(Jmax(num(lampK_18634->v), num(highK_18635->v)))})}; invoke(t39075, NM(359), SITE(24951), t39076, uint32_t(2)); }); });
}
// near13 59117
bool f2346(Value p_21304, Value q2_21305, double own8_21261, double past_21262, double per_21250) { 
return ({ double t39339 = ({ Value t39336 = get(q2_21305, NM(77), SITE(25182)); (num(t39336) - num(get(p_21304, NM(77), SITE(25183)))); }); (t39339 < (num(({ Value t39338 = add(({ Value t39337 = get(p_21304, NM(770), SITE(25184)); add(t39337, get(q2_21305, NM(770), SITE(25185))); }), Value(9.0)); add(t39338, Value(Jmax(0.0, ((num(get(p_21304, NM(770), SITE(25186))) - own8_21261) + (past_21262 / per_21250))))); })) * per_21250)); });
}
// e 60242
Value f2360(double d_21371, Value zs_21362, Value K_21354, Value R3_21360) { 
return ({ const Value t39542 = zs_21362; ({ const Value t39543[] = {Value(function(w2361, "", 1, {K_21354, R3_21360, Value(d_21371)}, 2))}; invoke(t39542, NM(16), SITE(25320), t39543, uint32_t(1)); }); });
}
// hotel 64327
Value f2491(Value K_22277, Value P14_22278, Value W8_22279, Value H6_22280, Value k_22281, double s2_22282, Value name_22283) { Globals& G = *now_; if (missing(name_22283)) name_22283 = TX(2); 
Value q2_22285 = ({ Value t41272 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t41272, double(i32((num(f2492(1.0, s2_22282)) * 7.0)) | i32(0.0))); }); Value q22_22286 = ({ const Value t41273 = q2_22285; ({ const Value t41274[] = {Value(function(w2493, "", 1, {}, 2))}; invoke(t41273, NM(16), SITE(26401), t41274, uint32_t(1)); }); }); double C5_22287 = Jmod(s2_22282, 17.0); double low9_22288 = (-30.0);
if (equal(k_22281, Value(0.0))) {
{
(void)({ const Value t41275 = P14_22278; ({ const Value t41276[] = {listed({listed({Value(0.0), Value(low9_22288)}), listed({Value(0.0), Value((num(H6_22280) * 0.94))}), listed({Value((num(W8_22279) * 0.5)), H6_22280}), listed({W8_22279, Value((num(H6_22280) * 0.94))}), listed({W8_22279, Value(low9_22288)})}), q2_22285}; invoke(t41275, NM(245), SITE(26402), t41276, uint32_t(2)); }); });
(void)({ const Value t41277 = P14_22278; ({ const Value t41278[] = {listed({listed({Value((num(W8_22279) * 0.5)), H6_22280}), listed({W8_22279, Value((num(H6_22280) * 0.94))}), listed({W8_22279, Value(low9_22288)}), listed({Value((num(W8_22279) * 0.5)), Value(low9_22288)})}), Value(0.16)}; invoke(t41277, NM(250), SITE(26403), t41278, uint32_t(2)); }); });
(void)({ const Value t41279[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.93))}; call(G.floors_1975, undefined, t41279, uint32_t(6)); });
(void)({ const Value t41280[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.9)), Value(s2_22282)}; call(G.rooms_1976, undefined, t41280, uint32_t(7)); });
(void)({ const Value t41281[] = {K_22277, P14_22278, listed({listed({listed({Value(0.0), Value((num(H6_22280) * 0.94))}), listed({Value((num(W8_22279) * 0.5)), H6_22280}), listed({W8_22279, Value((num(H6_22280) * 0.94))})})}), Value(C5_22287)}; call(G.lightLine_1974, undefined, t41281, uint32_t(4)); });
if (truthy(name_22283)) {
(void)({ const Value t41282 = P14_22278; ({ const Value t41283[] = {name_22283, Value((num(W8_22279) * 0.5)), Value((num(H6_22280) * 0.86)), Value((num(W8_22279) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_22277, NM(171), SITE(26404)), NM(203), SITE(26405))))))}; invoke(t41282, NM(37), SITE(26406), t41283, uint32_t(7)); }); });
}
}
} else {
if (equal(k_22281, Value(1.0))) {
{
double n3_22294 = 3.0;
{ double e_22295 = 0.0;
for (; (e_22295 < n3_22294); (e_22295 = (e_22295 + 1.0))) {
{
double a2_22296 = ((num(W8_22279) * e_22295) / n3_22294); double h4_22297 = (num(H6_22280) * (0.8 + (0.1 * e_22295)));
(void)({ const Value t41285 = P14_22278; ({ const Value t41286[] = {Value(a2_22296), Value(low9_22288), Value(((num(W8_22279) / n3_22294) + 0.4)), Value((h4_22297 - low9_22288)), (truthy(double(i32(e_22295) & i32(1.0))) ? q22_22286 : q2_22285)}; invoke(t41285, NM(82), SITE(26407), t41286, uint32_t(5)); }); });
(void)({ const Value t41287[] = {K_22277, P14_22278, Value(a2_22296), Value(0.0), Value((num(W8_22279) / n3_22294)), Value(h4_22297)}; call(G.floors_1975, undefined, t41287, uint32_t(6)); });
(void)({ const Value t41288[] = {K_22277, P14_22278, Value(a2_22296), Value(0.0), Value((num(W8_22279) / n3_22294)), Value((h4_22297 - 4.0)), Value((s2_22282 + e_22295))}; call(G.rooms_1976, undefined, t41288, uint32_t(7)); });
(void)({ const Value t41289[] = {K_22277, P14_22278, listed({listed({listed({Value(a2_22296), Value(h4_22297)}), listed({Value((a2_22296 + (num(W8_22279) / n3_22294))), Value(h4_22297)})})}), Value(double(i32((s2_22282 + e_22295)) & i32(15.0)))}; call(G.lightLine_1974, undefined, t41289, uint32_t(4)); });
}
} }
(void)({ const Value t41290 = P14_22278; ({ const Value t41291[] = {Value((num(W8_22279) * 0.92)), Value(0.0), Value((num(W8_22279) * 0.08)), H6_22280, Value(0.2)}; invoke(t41290, NM(251), SITE(26408), t41291, uint32_t(5)); }); });
}
} else {
if (equal(k_22281, Value(2.0))) {
{
Value g_22298 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_22299 = listed({listed({Value(0.0), Value(low9_22288)}), listed({Value(0.0), Value((num(H6_22280) * 0.9))})});
{ double e_22300 = 0.0;
for (; (e_22300 <= 10.0); (e_22300 = (e_22300 + 1.0))) {
(void)({ const Value t41293 = l_22299; ({ const Value t41294[] = {listed({Value(((num(W8_22279) * e_22300) / 10.0)), Value((num(H6_22280) * (0.9 + (0.1 * std::sin(((M_PI * e_22300) / 10.0))))))})}; invoke(t41293, NM(2), SITE(26409), t41294, uint32_t(1)); }); });
} }
(void)({ const Value t41295 = l_22299; ({ const Value t41296[] = {listed({W8_22279, Value(low9_22288)})}; invoke(t41295, NM(2), SITE(26410), t41296, uint32_t(1)); }); });
(void)({ const Value t41297 = P14_22278; ({ const Value t41298[] = {l_22299, (less(f2492(2.0, s2_22282), Value(0.5), 0) ? g_22298 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t41297, NM(245), SITE(26411), t41298, uint32_t(2)); }); });
(void)({ const Value t41299 = P14_22278; ({ const Value t41300[] = {listed({listed({Value((num(W8_22279) * 0.7)), Value((num(H6_22280) * 0.98))}), listed({W8_22279, Value((num(H6_22280) * 0.9))}), listed({W8_22279, Value(low9_22288)}), listed({Value((num(W8_22279) * 0.7)), Value(low9_22288)})}), Value(0.2)}; invoke(t41299, NM(250), SITE(26412), t41300, uint32_t(2)); }); });
(void)({ const Value t41301[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.9))}; call(G.floors_1975, undefined, t41301, uint32_t(6)); });
(void)({ const Value t41302 = P14_22278; ({ const Value t41303[] = {({ const Value t41304 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t41305[] = {Value(function(w2494, "", 1, {W8_22279, H6_22280}, 2))}; invoke(t41304, NM(16), SITE(26413), t41305, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t41302, NM(246), SITE(26414), t41303, uint32_t(3)); }); });
(void)({ const Value t41306[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.88)), Value(s2_22282)}; call(G.rooms_1976, undefined, t41306, uint32_t(7)); });
(void)({ const Value t41307[] = {K_22277, P14_22278, listed({({ const Value t41308 = l_22299; ({ const Value t41309[] = {Value(1.0), Value((-1.0))}; invoke(t41308, NM(211), SITE(26415), t41309, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1974, undefined, t41307, uint32_t(4)); });
}
} else {
if (equal(k_22281, Value(3.0))) {
{
(void)({ const Value t41310 = P14_22278; ({ const Value t41311[] = {Value(0.0), Value(low9_22288), W8_22279, Value(((num(H6_22280) * 0.7) - low9_22288)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t41310, NM(82), SITE(26416), t41311, uint32_t(5)); }); });
(void)({ const Value t41312[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.7))}; call(G.floors_1975, undefined, t41312, uint32_t(6)); });
(void)({ const Value t41313[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) * 0.66)), Value(s2_22282)}; call(G.rooms_1976, undefined, t41313, uint32_t(7)); });
for (Walk t41314(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t41314.next();) { const Value t41315 = listOf(t41314.now()); Value u_22302 = element(t41315, 0.0); Value h4_22303 = element(t41315, 1.0); Value w_22304 = element(t41315, 2.0);
{
double a2_22305 = (num(W8_22279) * num(u_22302)); double w__22306 = (num(W8_22279) * num(w_22304)); Value t_22307 = ({ Value t41316 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t41316, Jmod(double(i32((s2_22282 + (num(u_22302) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t41317 = P14_22278; ({ const Value t41318[] = {Value(a2_22305), Value((num(H6_22280) * 0.6)), Value(w__22306), Value((num(H6_22280) * (num(h4_22303) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t41317, NM(82), SITE(26417), t41318, uint32_t(5)); }); });
(void)({ const Value t41319 = P14_22278; ({ const Value t41320[] = {Value((a2_22305 + (w__22306 * 0.3))), Value((num(H6_22280) * (num(h4_22303) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__22306 * 0.4)), Value((num(H6_22280) * 0.04)), Value((s2_22282 + (num(u_22302) * 30.0))), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41319, NM(254), SITE(26418), t41320, uint32_t(10)); }); });
(void)({ const Value t41321 = P14_22278; ({ const Value t41322[] = {listed({listed({Value((a2_22305 - (w__22306 * 0.1))), Value((num(H6_22280) * (num(h4_22303) - 0.14)))}), listed({Value((a2_22305 + (w__22306 / 2.0))), Value((num(H6_22280) * num(h4_22303)))}), listed({Value((a2_22305 + (w__22306 * 1.1))), Value((num(H6_22280) * (num(h4_22303) - 0.14)))})}), t_22307}; invoke(t41321, NM(245), SITE(26419), t41322, uint32_t(2)); }); });
}
}
(void)({ const Value t41323 = P14_22278; ({ const Value t41324[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_22280) * 0.7))}), listed({W8_22279, Value((num(H6_22280) * 0.7))}), listed({W8_22279, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t41323, NM(252), SITE(26420), t41324, uint32_t(3)); }); });
}
} else {
if (equal(k_22281, Value(4.0))) {
{
double n3_22308 = 6.0; double st4_22309 = (num(H6_22280) / n3_22308);
{ double e_22310 = 0.0;
for (; (e_22310 < n3_22308); (e_22310 = (e_22310 + 1.0))) {
{
double u_22311 = ((e_22310 / n3_22308) * 0.44);
(void)({ const Value t41326 = P14_22278; ({ const Value t41327[] = {Value((num(W8_22279) * u_22311)), Value(({ double t41328 = (e_22310 * st4_22309); (t41328 + (truthy(e_22310) ? 0.0 : low9_22288)); })), Value((num(W8_22279) * (1.0 - (2.0 * u_22311)))), Value(((st4_22309 + 1.0) - (truthy(e_22310) ? 0.0 : low9_22288))), listed({Value((74.0 - (e_22310 * 3.0))), Value((82.0 - (e_22310 * 3.0))), Value((92.0 - (e_22310 * 3.0)))})}; invoke(t41326, NM(82), SITE(26421), t41327, uint32_t(5)); }); });
(void)({ const Value t41329[] = {K_22277, P14_22278, listed({listed({listed({Value((num(W8_22279) * u_22311)), Value(((e_22310 + 1.0) * st4_22309))}), listed({Value((num(W8_22279) * (1.0 - u_22311))), Value(((e_22310 + 1.0) * st4_22309))})})}), Value(Jmod((s2_22282 + e_22310), 13.0))}; call(G.lightLine_1974, undefined, t41329, uint32_t(4)); });
(void)({ const Value t41330[] = {K_22277, P14_22278, Value((num(W8_22279) * u_22311)), Value((e_22310 * st4_22309)), Value((num(W8_22279) * (1.0 - (2.0 * u_22311)))), Value(st4_22309), Value((s2_22282 + e_22310))}; call(G.rooms_1976, undefined, t41330, uint32_t(7)); });
}
} }
(void)({ const Value t41331 = P14_22278; ({ const Value t41332[] = {listed({listed({Value((num(W8_22279) * 0.5)), H6_22280}), listed({W8_22279, Value(0.0)}), listed({Value((num(W8_22279) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t41331, NM(250), SITE(26422), t41332, uint32_t(2)); }); });
}
} else {
if (equal(k_22281, Value(5.0))) {
{
(void)({ const Value t41333 = P14_22278; ({ const Value t41334[] = {Value(0.0), Value(low9_22288), W8_22279, Value((num(H6_22280) - low9_22288)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t41333, NM(82), SITE(26423), t41334, uint32_t(5)); }); });
(void)({ const Value t41335[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, H6_22280}; call(G.floors_1975, undefined, t41335, uint32_t(6)); });
(void)({ const Value t41336[] = {K_22277, P14_22278, Value(0.0), Value(0.0), W8_22279, Value((num(H6_22280) - 6.0)), Value(s2_22282)}; call(G.rooms_1976, undefined, t41336, uint32_t(7)); });
(void)({ const Value t41337 = P14_22278; ({ const Value t41338[] = {Value((-1.0)), Value((num(H6_22280) - 5.0)), add(W8_22279, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t41337, NM(82), SITE(26424), t41338, uint32_t(5)); }); });
(void)({ const Value t41339 = P14_22278; ({ const Value t41340[] = {Value((num(W8_22279) * 0.82)), Value(0.0), Value((num(W8_22279) * 0.18)), H6_22280, Value(0.2)}; invoke(t41339, NM(251), SITE(26425), t41340, uint32_t(5)); }); });
Value c1_22312 = ({ Value t41341 = G.NEON2_1886; element(t41341, element(G.COLS2_1919, Jmod(s2_22282, 6.0))); });
{ double e_22313 = 0.0;
for (; (e_22313 < 5.0); (e_22313 = (e_22313 + 1.0))) {
(void)({ const Value t41343[] = {K_22277, P14_22278, listed({listed({listed({Value((num(W8_22279) * (0.14 + (0.18 * e_22313)))), Value(8.0)}), listed({Value((num(W8_22279) * (0.14 + (0.18 * e_22313)))), Value((num(H6_22280) - 8.0))})})}), c1_22312, Value(1.2)}; call(G.lightLine_1974, undefined, t41343, uint32_t(5)); });
} }
}
} else {
{
Value t_22314 = listed({listed({Value(0.0), Value((num(H6_22280) * 0.82))}), listed({Value((num(W8_22279) * 0.36)), H6_22280}), listed({Value((num(W8_22279) * 0.7)), Value((num(H6_22280) * 0.9))})});
for (Walk t41344(t_22314); t41344.next();) { const Value t41345 = listOf(t41344.now()); Value a2_22315 = element(t41345, 0.0); Value h4_22316 = element(t41345, 1.0);
{
double w_22317 = (num(W8_22279) * 0.32);
(void)({ const Value t41346 = P14_22278; ({ const Value t41347[] = {listed({listed({a2_22315, Value(low9_22288)}), listed({a2_22315, Value((num(h4_22316) - (w_22317 * 0.3)))}), listed({add(a2_22315, Value((w_22317 * 0.2))), h4_22316}), listed({add(a2_22315, Value((w_22317 * 0.8))), h4_22316}), listed({add(a2_22315, Value(w_22317)), Value((num(h4_22316) - (w_22317 * 0.3)))}), listed({add(a2_22315, Value(w_22317)), Value(low9_22288)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t41346, NM(245), SITE(26426), t41347, uint32_t(2)); }); });
(void)({ const Value t41348 = P14_22278; ({ const Value t41349[] = {listed({listed({add(a2_22315, Value((w_22317 * 0.6))), Value(0.0)}), listed({add(a2_22315, Value((w_22317 * 0.6))), h4_22316}), listed({add(a2_22315, Value((w_22317 * 0.8))), h4_22316}), listed({add(a2_22315, Value(w_22317)), Value((num(h4_22316) - (w_22317 * 0.3)))}), listed({add(a2_22315, Value(w_22317)), Value(0.0)})}), Value(0.18)}; invoke(t41348, NM(250), SITE(26427), t41349, uint32_t(2)); }); });
(void)({ const Value t41350[] = {K_22277, P14_22278, a2_22315, Value(0.0), Value(w_22317), Value((num(h4_22316) - (w_22317 * 0.3)))}; call(G.floors_1975, undefined, t41350, uint32_t(6)); });
(void)({ const Value t41351[] = {K_22277, P14_22278, a2_22315, Value(0.0), Value(w_22317), Value((num(h4_22316) - (w_22317 * 0.4))), add(Value(s2_22282), a2_22315)}; call(G.rooms_1976, undefined, t41351, uint32_t(7)); });
(void)({ const Value t41352[] = {K_22277, P14_22278, listed({listed({listed({add(a2_22315, Value((w_22317 * 0.2))), h4_22316}), listed({add(a2_22315, Value((w_22317 * 0.8))), h4_22316})})}), Value(Jmod(double(i32(num(add(Value(s2_22282), a2_22315))) | i32(0.0)), 11.0))}; call(G.lightLine_1974, undefined, t41352, uint32_t(4)); });
}
}
for (Walk t41353(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t41353.next();) { const Value t41354 = listOf(t41353.now()); Value a2_22318 = element(t41354, 0.0); Value w_22319 = element(t41354, 1.0);
(void)({ const Value t41355 = P14_22278; ({ const Value t41356[] = {Value((num(W8_22279) * num(a2_22318))), Value((num(H6_22280) * 0.5)), Value((num(W8_22279) * num(w_22319))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t41355, NM(82), SITE(26428), t41356, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_22289 = ({ const Value t41357 = element(made(SHAPE(425), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_22281); truthy(t41357) ? t41357 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__22290 = (less(f2492(8.0, s2_22282), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__22290)) {
(void)f2495(K_22277, P14_22278, glow__22290, k_22281, W8_22279, H6_22280, tops2_22289);
} else {
(void)({ const Value t41358[] = {K_22277, P14_22278, Value(function(w2497, "", 2, {Value(C5_22287), k_22281, W8_22279, H6_22280, tops2_22289}, 2))}; call(G.alive_1679, undefined, t41358, uint32_t(3)); });
}
if (less(H6_22280, Value(60.0), 1)) {
{
(void)({ const Value t41359 = P14_22278; ({ const Value t41360[] = {Value((num(W8_22279) * 0.3)), add(H6_22280, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t41359, NM(257), SITE(26429), t41360, uint32_t(6)); }); });
(void)({ const Value t41361 = P14_22278; ({ const Value t41362[] = {Value((num(W8_22279) * 0.7)), add(H6_22280, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t41361, NM(257), SITE(26430), t41362, uint32_t(6)); }); });
}
}
return undefined;
}
// function 64489
Value w2512(const Call& c) { (void)c;   const double a2_22388 = num(c.fn->held_()[0]); const double w_22389 = num(c.fn->held_()[1]);  Value K2_22408 = c[0]; Value P15_22409 = c[1]; 
(void)({ const Value t41533 = P15_22409; ({ const Value t41534[] = {Value(14.0), Value(function(w2513, "", 1, {Value(a2_22388), Value(w_22389), K2_22408}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41533, NM(258), SITE(26559), t41534, uint32_t(4)); }); });
(void)({ const Value t41535 = P15_22409; ({ const Value t41536[] = {Value((a2_22388 + (w_22389 / 2.0))), Value(3.0), Value((w_22389 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t41535, NM(259), SITE(26560), t41536, uint32_t(5)); }); });
return undefined;
}
// mk 69252
Value f2574(Value K2_22831, Value x_22827, Value y_22828, double m3_22810, Value z_22805, Value L3_22803, Value zr_22799, Value r_22822) { Globals& G = *now_; 
return f126(K2_22831, made(SHAPE(33), {x_22827, y_22828, Value(m3_22810), ({ const Value t42588[] = {K2_22831, z_22805}; call(G.near23_1820, undefined, t42588, uint32_t(2)); }), ({ const Value t42589 = K2_22831; ({ const Value t42590[] = {({ const Value t42591 = K2_22831; ({ const Value t42592[] = {get(K2_22831, NM(48), SITE(27191)), get(L3_22803, NM(274), SITE(27192)), ({ const Value t42593 = K2_22831; ({ const Value t42594[] = {z_22805}; invoke(t42593, NM(292), SITE(27193), t42594, uint32_t(1)); }); })}; invoke(t42591, NM(234), SITE(27194), t42592, uint32_t(3)); }); }), Value((less(zr_22799, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t42589, NM(233), SITE(27195), t42590, uint32_t(2)); }); }), r_22822}), undefined);
}
Value w2574(const Call& c) { (void)c; const Value x_22827 = c.fn->held_()[0]; const Value y_22828 = c.fn->held_()[1]; const double m3_22810 = num(c.fn->held_()[2]); const Value z_22805 = c.fn->held_()[3]; const Value L3_22803 = c.fn->held_()[4]; const Value zr_22799 = c.fn->held_()[5]; const Value r_22822 = c.fn->held_()[6]; return Value(f2574(c[0], x_22827, y_22828, m3_22810, z_22805, L3_22803, zr_22799, r_22822)); }
// dark5 71603
bool f2625(Value c2_23140) { 
return less(({ Value t43315 = ({ Value t43314 = element(c2_23140, 0.0); add(t43314, element(c2_23140, 1.0)); }); add(t43315, element(c2_23140, 2.0)); }), Value(470.0), 0);
}
// paddies 73111
Value f2701(Value K_23709, Value n3_23710, Value z_23711, Value i0_23712, Value N8_23713, Value x02_23714, Value dx_23715, Value SP_23716, Value Y_23717) { Globals& G = *now_; 
const Value t44387 = K_23709; needObject(t44387); Value c2_23718 = get(t44387, NM(128), SITE(28321)); Value L3_23719 = get(t44387, NM(171), SITE(28322)); Value css12_23720 = get(t44387, NM(233), SITE(28323)); Value mixc16_23721 = get(t44387, NM(234), SITE(28324)); Value world_23722 = get(t44387, NM(119), SITE(28325)); Value land_23723 = get(t44387, NM(78), SITE(28326)); Value PX_23724 = get(t44387, NM(296), SITE(28327)); Value PY_23725 = get(t44387, NM(297), SITE(28328)); Value tone3_23726 = get(t44387, NM(284), SITE(28329)); Value W8_23727 = element(G.PLOT_2268, z_23711); Value z2_23728 = ({ Value t44388 = G.ROWS4_2232; element(t44388, add(n3_23710, Value(1.0))); }); Value sd_23729 = get(world_23722, NM(106), SITE(28330)); Value d0_23730 = ({ const Value t44389[] = {K_23709}; call(G.dayOf_2236, undefined, t44389, uint32_t(1)); }); double dx2_23731 = ({ double t44390 = (num(get(K_23709, NM(1468), SITE(28331))) * num(z2_23728)); (t44390 / num(get(K_23709, NM(181), SITE(28332)))); }); Value bunds_23734 = Value(array()); Value row7_23735 = Value(object()); double m3_23736 = ({ Value t44391 = get(K_23709, NM(181), SITE(28333)); (num(t44391) / num(add(z2_23728, get(K_23709, NM(285), SITE(28334))))); });
{ Box* i_23742 = box(Value((std::floor(((num(i0_23712) * num(dx_23715)) / num(W8_23727))) - 1.0))); double b_23743 = (std::ceil(((num(add(i0_23712, N8_23713)) * num(dx_23715)) / num(W8_23727))) + 1.0);
for (bool t44392 = false;; t44392 = true) { if (t44392) { i_23742 = box(i_23742->v); (i_23742->v = Value((num(i_23742->v) + 1.0)));
 } if (!less(i_23742->v, Value(b_23743), 2)) break;
{
double X_23745 = (num(({ Value t44393 = i_23742->v; add(t44393, Value((0.22 * num(f2704(9.0, sd_23729, i_23742, n3_23710))))); })) * num(W8_23727)); double xb_23746 = (num(({ Value t44395 = add(i_23742->v, Value(1.0)); add(t44395, Value((0.22 * num(({ const Value t44394[] = {sd_23729, Value(1409.0), add(i_23742->v, Value(1.0)), n3_23710}; call(G.hash_224, undefined, t44394, uint32_t(4)); }))))); })) * num(W8_23727));
if (((less(({ const Value t44396 = world_23722; ({ const Value t44397[] = {Value(((X_23745 + xb_23746) / 2.0)), Value(function(w2705, "", 1, {}, 2))}; invoke(t44396, NM(302), SITE(28335), t44397, uint32_t(2)); }); }), Value(0.75), 0) || less(f2704(0.0, sd_23729, i_23742, n3_23710), Value(0.93), 1)) || less(({ const Value t44398 = land_23723; ({ const Value t44399[] = {Value(X_23745), z_23711}; invoke(t44398, NM(306), SITE(28336), t44399, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_23747 = ({ const Value t44400[] = {Value(X_23745), z_23711}; call(PX_23724, undefined, t44400, uint32_t(2)); }); Value r12_23748 = ({ const Value t44401[] = {Value(xb_23746), z_23711}; call(PX_23724, undefined, t44401, uint32_t(2)); }); Value l2_23749 = ({ const Value t44402[] = {Value(X_23745), z2_23728}; call(PX_23724, undefined, t44402, uint32_t(2)); }); Value r22_23750 = ({ const Value t44403[] = {Value(xb_23746), z2_23728}; call(PX_23724, undefined, t44403, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_23748), num(r22_23750))), get(get(K_23709, NM(82), SITE(28337)), NM(7), SITE(28338)), 0) || less(Value(Jmin(num(l1_23747), num(l2_23749))), get(K_23709, NM(300), SITE(28339)), 1))) {
continue;
}
Value ya_23751 = f2702(X_23745, dx_23715, i0_23712, N8_23713, Y_23717); Value yb_23752 = f2702(xb_23746, dx_23715, i0_23712, N8_23713, Y_23717); Value yc_23753 = f2703(X_23745, PY_23725, land_23723, n3_23710, K_23709, dx2_23731, z2_23728); Value yd_23754 = f2703(xb_23746, PY_23725, land_23723, n3_23710, K_23709, dx2_23731, z2_23728);
if ((less(yc_23753, add(ya_23751, Value(0.8)), 0) && less(yd_23754, add(yb_23752, Value(0.8)), 0))) {
continue;
}
const Value t44404 = listOf(f2700(add(d0_23730, Value(((num(f2704(1.0, sd_23729, i_23742, n3_23710)) - 0.5) * 34.0))), undefined)); Value k_23755 = element(t44404, 0.0); Value u_23756 = element(t44404, 1.0);
bool wet7_23759 = ((equal(k_23755, TX(57)) || equal(k_23755, TX(36))) || ((equal(k_23755, TX(1984)) && less(get(get(K_23709, NM(120), SITE(28340)), NM(488), SITE(28341)), Value(0.4), 1)) && less(f2704(2.0, sd_23729, i_23742, n3_23710), Value(0.6), 0)));
(void)f2707(0.0, 1.0, 0.0, 1.0, c2_23718, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754);
if (wet7_23759) {
{
(void)({ const Value t44406 = ({ const Value t44405[] = {K_23709}; call(G.sheen_2267, undefined, t44405, uint32_t(1)); }); set(c2_23718, NM(25), t44406, SITE(28342)); t44406; });
(void)({ const Value t44407[] = {Value(function(w2708, "", 0, {c2_23718}, 2))}; call(G.plain_438, undefined, t44407, uint32_t(1)); });
if (equal(k_23755, TX(36))) {
{
(void)({ const Value t44412 = ({ const Value t44408[] = {({ const Value t44409[] = {z_23711, ({ const Value t44410 = L3_23719; ({ const Value t44411[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t44410, NM(267), SITE(28343), t44411, uint32_t(1)); }); })}; call(tone3_23726, undefined, t44409, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_23756))))}; call(css12_23720, undefined, t44408, uint32_t(2)); }); set(c2_23718, NM(25), t44412, SITE(28344)); t44412; });
(void)({ const Value t44413[] = {Value(function(w2709, "", 0, {c2_23718}, 2))}; call(G.plain_438, undefined, t44413, uint32_t(1)); });
}
}
}
} else {
{
Value q2_23768 = (equal(k_23755, TX(43)) ? ({ const Value t44414[] = {({ const Value t44415[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_23756}; call(mixc16_23721, undefined, t44415, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2704(3.0, sd_23729, i_23742, n3_23710)) * 0.5))}; call(mixc16_23721, undefined, t44414, uint32_t(3)); }) : (equal(k_23755, TX(1983)) ? ({ const Value t44416[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t44417[] = {add(u_23756, Value((0.3 * (num(f2704(3.0, sd_23729, i_23742, n3_23710)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t44417, uint32_t(3)); })}; call(mixc16_23721, undefined, t44416, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t44424 = ({ const Value t44418[] = {({ const Value t44419[] = {z_23711, ({ const Value t44420 = L3_23719; ({ const Value t44421[] = {({ const Value t44422 = K_23709; ({ const Value t44423[] = {q2_23768}; invoke(t44422, NM(350), SITE(28345), t44423, uint32_t(1)); }); })}; invoke(t44420, NM(267), SITE(28346), t44421, uint32_t(1)); }); })}; call(tone3_23726, undefined, t44419, uint32_t(2)); })}; call(css12_23720, undefined, t44418, uint32_t(1)); }); set(c2_23718, NM(25), t44424, SITE(28347)); t44424; });
(void)({ const Value t44425[] = {Value(function(w2710, "", 0, {c2_23718}, 2))}; call(G.plain_438, undefined, t44425, uint32_t(1)); });
}
}
if ((less(z_23711, Value(260.0), 2) && less(get(L3_23719, NM(263), SITE(28348)), Value(0.05), 1))) {
{
Value e1_23769 = ({ const Value t44426[] = {Value(Jround(({ double t44427 = (num(r22_23750) - num(l2_23749)); (t44427 / (equal(k_23755, TX(43)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_220, undefined, t44426, uint32_t(3)); }); Value col_23770 = (equal(k_23755, TX(36)) ? ({ const Value t44428 = L3_23719; ({ const Value t44429[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t44428, NM(267), SITE(28349), t44429, uint32_t(1)); }); }) : (equal(k_23755, TX(57)) ? ({ const Value t44430 = L3_23719; ({ const Value t44431[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t44430, NM(267), SITE(28350), t44431, uint32_t(1)); }); }) : (equal(k_23755, TX(1984)) ? ({ const Value t44432 = L3_23719; ({ const Value t44433[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t44432, NM(267), SITE(28351), t44433, uint32_t(1)); }); }) : (equal(k_23755, TX(1983)) ? ({ const Value t44434 = L3_23719; ({ const Value t44435[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t44434, NM(267), SITE(28352), t44435, uint32_t(1)); }); }) : ({ const Value t44436 = L3_23719; ({ const Value t44437[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t44436, NM(267), SITE(28353), t44437, uint32_t(1)); }); }))))); Value key7_23771 = k_23755;
Value G16_23772 = ({ const Value t44439 = row7_23735; const Value t44440 = key7_23771; Value t44438 = element(t44439, t44440); if (!truthy(t44438)) { t44438 = made(SHAPE(442), {col_23770, Value(array())}); put(t44439, t44440, t44438); } t44438; });
{ double e_23773 = 1.0;
for (; less(Value(e_23773), e1_23769, 0); (e_23773 = (e_23773 + 1.0))) {
if ((!equal(k_23755, TX(57)) || (Jmod(e_23773, 4.0) == 0.0))) {
(void)({ const Value t44442 = get(G16_23772, NM(183), SITE(28354)); ({ const Value t44443[] = {listed({f2706((e_23773 / num(e1_23769)), 0.04, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754), f2706(({ double t44444 = (e_23773 / num(e1_23769)); (t44444 + (0.012 * (num(f2704(4.0, sd_23729, i_23742, n3_23710)) - 0.5))); }), 0.97, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)})}; invoke(t44442, NM(2), SITE(28355), t44443, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t44445 = bunds_23734; ({ const Value t44446[] = {listed({f2706(0.0, 0.0, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754), f2706(0.0, 1.0, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)}), listed({f2706(0.0, 1.0, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754), f2706(1.0, 1.0, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)})}; invoke(t44445, NM(2), SITE(28356), t44446, uint32_t(2)); }); });
if ((less(f2704(5.0, sd_23729, i_23742, n3_23710), Value(0.5), 0) && less(z_23711, Value(400.0), 0))) {
(void)({ const Value t44447 = bunds_23734; ({ const Value t44448[] = {listed({f2706(0.0, 0.5, l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754), f2706(1.0, (0.46 + (0.1 * num(f2704(6.0, sd_23729, i_23742, n3_23710)))), l1_23747, r12_23748, l2_23749, r22_23750, ya_23751, yb_23752, yc_23753, yd_23754)})}; invoke(t44447, NM(2), SITE(28357), t44448, uint32_t(1)); }); });
}
}
} }
for (Keys t44449(row7_23735); t44449.next();) { Value k_23774 = t44449.now();
{
Value q2_23775 = element(row7_23735, k_23774);
(void)({ const Value t44450 = c2_23718; invoke(t44450, NM(159), SITE(28358), nullptr, uint32_t(0)); });
for (Walk t44451(get(q2_23775, NM(183), SITE(28359))); t44451.next();) { const Value t44452 = listOf(t44451.now()); Value a2_23776 = element(t44452, 0.0); Value b_23777 = element(t44452, 1.0);
{
(void)({ const Value t44453 = c2_23718; ({ const Value t44454[] = {element(a2_23776, 0.0), element(a2_23776, 1.0)}; invoke(t44453, NM(166), SITE(28360), t44454, uint32_t(2)); }); });
(void)({ const Value t44455 = c2_23718; ({ const Value t44456[] = {element(b_23777, 0.0), element(b_23777, 1.0)}; invoke(t44455, NM(165), SITE(28361), t44456, uint32_t(2)); }); });
}
}
if (equal(k_23774, TX(36))) {
(void)({ const Value t44457 = c2_23718; ({ const Value t44458[] = {listed({Value(1.4), Value(2.6)})}; invoke(t44457, NM(1124), SITE(28362), t44458, uint32_t(1)); }); });
}
(void)({ const Value t44460 = ({ const Value t44459[] = {get(q2_23775, NM(173), SITE(28363)), Value((equal(k_23774, TX(36)) ? 0.8 : 0.3))}; call(css12_23720, undefined, t44459, uint32_t(2)); }); set(c2_23718, NM(158), t44460, SITE(28364)); t44460; });
(void)({ const double t44461 = (equal(k_23774, TX(36)) ? 1.1 : 0.7); set(c2_23718, NM(162), Value(t44461), SITE(28365)); t44461; });
(void)({ const Value t44462 = c2_23718; invoke(t44462, NM(163), SITE(28366), nullptr, uint32_t(0)); });
(void)({ const Value t44463 = c2_23718; ({ const Value t44464[] = {Value(array())}; invoke(t44463, NM(1124), SITE(28367), t44464, uint32_t(1)); }); });
}
}
(void)({ const Value t44465 = c2_23718; invoke(t44465, NM(159), SITE(28368), nullptr, uint32_t(0)); });
for (Walk t44466(bunds_23734); t44466.next();) { const Value t44467 = listOf(t44466.now()); Value a2_23778 = element(t44467, 0.0); Value b_23779 = element(t44467, 1.0);
{
(void)({ const Value t44468 = c2_23718; ({ const Value t44469[] = {element(a2_23778, 0.0), element(a2_23778, 1.0)}; invoke(t44468, NM(166), SITE(28369), t44469, uint32_t(2)); }); });
(void)({ const Value t44470 = c2_23718; ({ const Value t44471[] = {element(b_23779, 0.0), element(b_23779, 1.0)}; invoke(t44470, NM(165), SITE(28370), t44471, uint32_t(2)); }); });
}
}
Value w_23737 = ({ const Value t44472[] = {Value((0.34 * m3_23736)), Value(0.8), Value(2.6)}; call(G.clamp4_220, undefined, t44472, uint32_t(3)); });
(void)({ const Value t44478 = ({ const Value t44473[] = {({ const Value t44474[] = {({ const Value t44475[] = {z_23711, ({ const Value t44476 = L3_23719; ({ const Value t44477[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t44476, NM(267), SITE(28371), t44477, uint32_t(1)); }); })}; call(tone3_23726, undefined, t44475, uint32_t(2)); }), get(L3_23719, NM(78), SITE(28372)), Value(0.25)}; call(mixc16_23721, undefined, t44474, uint32_t(3)); }), Value(0.95)}; call(css12_23720, undefined, t44473, uint32_t(2)); }); set(c2_23718, NM(158), t44478, SITE(28373)); t44478; });
(void)({ const Value t44479 = w_23737; set(c2_23718, NM(162), t44479, SITE(28374)); t44479; });
(void)({ const Value t44480 = c2_23718; invoke(t44480, NM(163), SITE(28375), nullptr, uint32_t(0)); });
if (less(z_23711, Value(200.0), 0)) {
{
(void)({ const Value t44482 = ({ const Value t44481[] = {get(K_23709, NM(48), SITE(28376)), Value(0.22)}; call(css12_23720, undefined, t44481, uint32_t(2)); }); set(c2_23718, NM(158), t44482, SITE(28377)); t44482; });
(void)({ const double t44483 = 0.7; set(c2_23718, NM(162), Value(t44483), SITE(28378)); t44483; });
(void)({ const Value t44484 = c2_23718; invoke(t44484, NM(163), SITE(28379), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 75554
Value w2789(const Call& c) { (void)c;     Value q2_24502 = c[0]; 
return ({ const Value t46088 = get(q2_24502, NM(1565), SITE(29317)); truthy(t46088) ? t46088 : Value(0.0); });
}
// open11 75569
Value f2794(double X_24529, Value world_24517, Value sd_24520, Value K_24504, Value z_24505) { Globals& G = *now_; 
return ({ const Value t46258 = ({ const Value t46255 = ({ const Value t46252 = ({ const bool t46249 = (less(({ const Value t46244 = world_24517; ({ const Value t46245[] = {Value(X_24529), Value(function(w2795, "", 1, {}, 2))}; invoke(t46244, NM(302), SITE(29412), t46245, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t46246[] = {sd_24520, Value(2321.0), Value((X_24529 / 700.0))}; call(G.noise_225, undefined, t46246, uint32_t(3)); }), Value((-0.42)), 1)); !t46249 ? Value(t46249) : ({ const Value t46247 = K_24504; ({ const Value t46248[] = {Value(X_24529), Value(26.0)}; invoke(t46247, NM(305), SITE(29413), t46248, uint32_t(2)); }); }); }); !truthy(t46252) ? t46252 : Value(!truthy(({ const Value t46250 = get(K_24504, NM(197), SITE(29414)); ({ const Value t46251[] = {Value(function(w2796, "", 1, {Value(X_24529)}, 2))}; invoke(t46250, NM(55), SITE(29415), t46251, uint32_t(1)); }); }))); }); !truthy(t46255) ? t46255 : Value(less(({ const Value t46253 = get(K_24504, NM(78), SITE(29416)); ({ const Value t46254[] = {Value(X_24529), z_24505}; invoke(t46253, NM(371), SITE(29417), t46254, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t46258) ? t46258 : Value(less(({ const Value t46256 = get(K_24504, NM(78), SITE(29418)); ({ const Value t46257[] = {Value(X_24529), z_24505}; invoke(t46256, NM(306), SITE(29419), t46257, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// function 76038
Value w2827(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24875 = num(c.fn->held_()[0]); const double D9_24877 = num(c.fn->held_()[1]);  Value __24878 = c[0]; Value e_24879 = c[1]; 
return listed({listed({Value((((-h4_24875) + 2.0) + ((num(e_24879) * (G.STOPS_2332 - 4.0)) / 8.0))), Value((D9_24877 + 1.2))}), listed({Value((((-h4_24875) + 2.0) + ((num(e_24879) * (G.STOPS_2332 - 4.0)) / 8.0))), Value(((D9_24877 + 5.9) + (std::sin(((num(e_24879) / 8.0) * M_PI)) * 1.0)))})});
}
// over12 77421
Value f2850(Value K_25081, Value n3_25082, Value z_25083, Value i0_25084, Value N8_25085, Value x02_25086, Value dx_25087, Value SP_25088, Value Y_25089) { Globals& G = *now_; 
(void)({ const Value t47289 = G.view4_2195; ({ const Value t47290[] = {K_25081, n3_25082, z_25083, i0_25084, N8_25085, x02_25086, dx_25087, SP_25088, Y_25089}; invoke(t47289, NM(479), SITE(29968), t47290, uint32_t(9)); }); });
(void)f2695(K_25081, z_25083, i0_25084, N8_25085, dx_25087, G.backhouse_2378);
Value A3_25090 = ({ Value t47291 = get(K_25081, NM(372), SITE(29969)); element(t47291, get(K_25081, NM(373), SITE(29970))); }); Value B12_25091 = ({ Value t47292 = get(K_25081, NM(372), SITE(29971)); element(t47292, get(K_25081, NM(375), SITE(29972))); });
if (truthy(({ const bool t47293 = less(z_25083, Value(7000.0), 3); !t47293 ? Value(t47293) : f2851(TX(2021), A3_25090, B12_25091); }))) {
(void)f2839(K_25081, n3_25082, z_25083, i0_25084, N8_25085, x02_25086, dx_25087, SP_25088, Y_25089);
}
if (truthy(({ const bool t47294 = equal(z_25083, Value(1800.0)); !t47294 ? Value(t47294) : f2851(TX(2022), A3_25090, B12_25091); }))) {
(void)f2835(K_25081);
}
if (truthy(({ const bool t47295 = less(z_25083, Value(260.0), 2); !t47295 ? Value(t47295) : f2851(TX(2023), A3_25090, B12_25091); }))) {
(void)f2846(K_25081, z_25083, i0_25084, N8_25085, x02_25086, dx_25087, SP_25088, Y_25089);
}
if (truthy(({ const bool t47296 = (equal(z_25083, Value(95.0)) || equal(z_25083, Value(68.0))); !t47296 ? Value(t47296) : f2851(TX(2024), A3_25090, B12_25091); }))) {
(void)f2748(K_25081, z_25083, i0_25084, N8_25085, x02_25086, dx_25087, SP_25088, Y_25089, undefined);
}
if (truthy(({ const bool t47297 = (((equal(z_25083, Value(1800.0)) || equal(z_25083, Value(900.0))) || equal(z_25083, Value(480.0))) || equal(z_25083, Value(260.0))); !t47297 ? Value(t47297) : f2851(TX(1783), A3_25090, B12_25091); }))) {
(void)({ const Value t47298[] = {K_25081, z_25083, i0_25084, N8_25085, x02_25086, dx_25087, SP_25088, Y_25089}; call(G.skyline3_6287, undefined, t47298, uint32_t(8)); });
}
return undefined;
}
Value w2850(const Call& c) { (void)c;  return Value(f2850(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 83514
Value w2939(const Call& c) { (void)c;   const double a2_25884 = num(c.fn->held_()[0]); const double w_25885 = num(c.fn->held_()[1]);  Value __25901 = c[0]; Value e_25902 = c[1]; 
return Value(((a2_25884 - 0.5) + ((num(e_25902) * (w_25885 + 1.0)) / 4.0)));
}
// mover 84271
Value f2978(Value K_26288, Value t_26289) { Globals& G = *now_; 
const Value t49924 = K_26288; needObject(t49924); Value PX_26290 = get(t49924, NM(296), SITE(31338)); Value PY_26291 = get(t49924, NM(297), SITE(31339)); Value f3_26292 = get(t49924, NM(181), SITE(31340)); Value dz_26293 = get(t49924, NM(285), SITE(31341)); Value s2_26294 = get(t49924, NM(77), SITE(31342)); Value box10_26295 = get(t49924, NM(82), SITE(31343)); Value right_26296 = get(t49924, NM(300), SITE(31344)); Value world_26297 = get(t49924, NM(119), SITE(31345)); double z_26298 = 58.0; double m3_26299 = (num(f3_26292) / num(add(Value(z_26298), dz_26293))); Value a2_26300 = add(get(t_26289, NM(77), SITE(31346)), Value(160.0)); double b_26301 = (num(get(t_26289, NM(75), SITE(31347))) - 180.0);
if (((b_26301 - num(a2_26300)) < 200.0)) {
return undefined;
}
Value mat5_26302 = ({ const Value t49925[] = {K_26288}; call(G.near6_2235, undefined, t49925, uint32_t(1)); }); Value con_26304 = ({ const Value t49926[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_26302, undefined, t49926, uint32_t(1)); }); double x02_26305 = Jmax(num(a2_26300), (num(add(s2_26294, Value((({ Value t49928 = get(box10_26295, NM(7), SITE(31348)); (num(t49928) - num(({ const Value t49927[] = {s2_26294, Value(z_26298)}; call(PX_26290, undefined, t49927, uint32_t(2)); }))); }) / m3_26299)))) - 10.0)); double x12_26306 = Jmin(b_26301, num(add(add(s2_26294, Value(((num(right_26296) - num(({ const Value t49929[] = {s2_26294, Value(z_26298)}; call(PX_26290, undefined, t49929, uint32_t(2)); }))) / m3_26299))), Value(10.0))));
if ((x12_26306 <= x02_26305)) {
return undefined;
}
(void)({ const double t49930 = 0.9; set(get(K_26288, NM(128), SITE(31349)), NM(162), Value(t49930), SITE(31350)); t49930; });
{ double i_26311 = std::ceil(((x02_26305 - 4.0) / 27.0));
for (; ((i_26311 * 27.0) < (x12_26306 + 4.0)); (i_26311 = (i_26311 + 1.0))) {
{
double X_26312 = (i_26311 * 27.0);
if (((less(Value(X_26312), a2_26300, 0) || (X_26312 > b_26301)) || !truthy(({ const Value t49932 = K_26288; ({ const Value t49933[] = {Value(X_26312), Value(6.0)}; invoke(t49932, NM(305), SITE(31351), t49933, uint32_t(2)); }); })))) {
continue;
}
Value P14_26313 = ({ const Value t49934[] = {K_26288, ({ const Value t49935[] = {Value(X_26312), Value(z_26298)}; call(PX_26290, undefined, t49935, uint32_t(2)); }), f2979(Value(X_26312), PY_26291, world_26297, z_26298), Value(m3_26299), ({ const Value t49936 = K_26288; ({ const Value t49937[] = {get(K_26288, NM(48), SITE(31352)), Value(0.7)}; invoke(t49936, NM(233), SITE(31353), t49937, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t49934, uint32_t(5)); });
(void)({ const Value t49938 = P14_26313; ({ const Value t49939[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2576 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2576 - 0.2))}), listed({Value(1.3), Value((G.LINE_2576 - 0.2))}), listed({Value(0.45), Value((G.LINE_2576 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_26304}; invoke(t49938, NM(245), SITE(31354), t49939, uint32_t(2)); }); });
(void)({ const Value t49940 = P14_26313; ({ const Value t49941[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2576 - 1.2))}), listed({Value(0.45), Value((G.LINE_2576 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t49942[] = {K_26288, Value(0.13)}; call(G.dark2_2542, undefined, t49942, uint32_t(2)); }), Value(false)}; invoke(t49940, NM(245), SITE(31355), t49941, uint32_t(3)); }); });
}
} }
Value go4_26307 = ({ const Value t49943 = K_26288; ({ const Value t49944[] = {Value(x02_26305), Value(x12_26306), Value(12.0)}; invoke(t49943, NM(366), SITE(31356), t49944, uint32_t(3)); }); }); const Value t49945 = K_26288; needObject(t49945); Value c2_26308 = get(t49945, NM(128), SITE(31357));
for (Walk t49946(listed({Value(0.0), Value(1.0)})); t49946.next();) { Value k_26321 = t49946.now();
{
double L__26322 = ((b_26301 - num(a2_26300)) - 60.0); double u_26323 = Jmod(({ double t49948 = ({ double t49947 = (num(get(K_26288, NM(123), SITE(31358))) * 9.0); (t49947 + (Jmod(num(get(t_26289, NM(77), SITE(31359))), 97.0) * 7.0)); }); (t49948 + (num(k_26321) * L__26322)); }), (2.0 * L__26322)); Value on13_26324 = ({ const Value t49949[] = {Value(((Jmin(u_26323, ((2.0 * L__26322) - u_26323)) > L__26322) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t49949, uint32_t(3)); }); Value X_26325 = add(add(a2_26300, Value(30.0)), Value(((u_26323 < L__26322) ? u_26323 : (-1000000.0)))); Value ends4_26326 = ({ const Value t49950[] = {Value(({ double t49951 = ((num(X_26325) - num(a2_26300)) - 30.0); Jmin(t49951, ((b_26301 - 30.0) - num(X_26325))); })), Value(0.0), Value(60.0)}; call(G.ease_223, undefined, t49950, uint32_t(3)); });
if (((u_26323 > L__26322) || less(ends4_26326, Value(0.0), 2))) {
continue;
}
Value g_26327 = get(c2_26308, NM(45), SITE(31360));
(void)({ const double t49952 = ((num(g_26327) * num(ends4_26326)) * num(on13_26324)); set(c2_26308, NM(45), Value(t49952), SITE(31361)); t49952; });
for (Walk t49953(listed({Value((-6.1)), Value(6.1)})); t49953.next();) { Value d_26328 = t49953.now();
{
Value P14_26329 = ({ const Value t49954[] = {K_26288, ({ const Value t49955[] = {add(X_26325, d_26328), Value(z_26298)}; call(PX_26290, undefined, t49955, uint32_t(2)); }), f2979(add(X_26325, d_26328), PY_26291, world_26297, z_26298), Value(m3_26299), ({ const Value t49956 = K_26288; ({ const Value t49957[] = {get(K_26288, NM(48), SITE(31362)), Value(0.7)}; invoke(t49956, NM(233), SITE(31363), t49957, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t49954, uint32_t(5)); });
(void)({ const Value t49958 = P14_26329; ({ const Value t49959[] = {listed({listed({Value((-5.8)), Value((G.LINE_2576 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2576 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2576 + 3.5)), Value((-5.0)), Value((G.LINE_2576 + 3.5))}), listed({Value(5.0), Value((G.LINE_2576 + 3.5))}), listed({Value(5.6), Value((G.LINE_2576 + 3.5)), Value(5.8), Value((G.LINE_2576 + 2.9))}), listed({Value(5.8), Value((G.LINE_2576 + 0.3))})}), ({ const Value t49960[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_26302, undefined, t49960, uint32_t(1)); })}; invoke(t49958, NM(481), SITE(31364), t49959, uint32_t(2)); }); });
(void)({ const Value t49961 = P14_26329; ({ const Value t49962[] = {Value((-5.4)), Value((G.LINE_2576 + 1.4)), Value(10.8), Value(1.4), ({ const Value t49963 = K_26288; ({ const Value t49964[] = {({ const Value t49965 = K_26288; ({ const Value t49966[] = {({ const Value t49967 = get(K_26288, NM(171), SITE(31365)); ({ const Value t49968[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t49967, NM(267), SITE(31366), t49968, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_26288, NM(171), SITE(31367)), NM(203), SITE(31368)))))}; invoke(t49965, NM(234), SITE(31369), t49966, uint32_t(3)); }); })}; invoke(t49963, NM(233), SITE(31370), t49964, uint32_t(1)); }); })}; invoke(t49961, NM(82), SITE(31371), t49962, uint32_t(5)); }); });
(void)({ const Value t49969 = P14_26329; ({ const Value t49970[] = {Value((-5.8)), Value((G.LINE_2576 + 0.6)), Value(11.6), Value(0.35), ({ const Value t49971[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_26321)}; call(mat5_26302, undefined, t49971, uint32_t(1)); }), Value(false)}; invoke(t49969, NM(82), SITE(31372), t49970, uint32_t(6)); }); });
{ double e_26330 = 0.0;
for (; (e_26330 < 4.0); (e_26330 = (e_26330 + 1.0))) {
if (less(({ const Value t49973[] = {Value(double(i32(num(get(t_26289, NM(77), SITE(31373)))) | i32(0.0))), k_26321, add(Value(e_26330), d_26328)}; call(G.hash_224, undefined, t49973, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t49974[] = {K_26288, P14_26329, Value(((-4.0) + (e_26330 * 2.5))), Value((G.LINE_2576 + 1.3)), ({ const Value t49975[] = {({ Value t49977 = G.SHADE_2472; element(t49977, Jmod(({ double t49976 = e_26330; (t49976 + (num(k_26321) * 2.0)); }), 6.0)); })}; call(mat5_26302, undefined, t49975, uint32_t(1)); }), ({ const Value t49978[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_26302, undefined, t49978, uint32_t(1)); }), Value(true)}; call(G.body_2550, undefined, t49974, uint32_t(7)); });
}
} }
(void)({ const Value t49979 = P14_26329; ({ const Value t49980[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2576 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2576 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2576 + 0.5))}), listed({Value(1.8), Value((G.LINE_2576 + 3.3))})})}), ({ const Value t49981[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_26302, undefined, t49981, uint32_t(1)); }), Value(1.4)}; invoke(t49979, NM(246), SITE(31374), t49980, uint32_t(3)); }); });
}
}
(void)({ const Value t49982 = g_26327; set(c2_26308, NM(45), t49982, SITE(31375)); t49982; });
}
}
(void)({ double t49983 = (G.LINE_2576 - 0.3); f2980(t49983, (G.LINE_2576 + 0.5), con_26304, Value(1.0), c2_26308, go4_26307, PX_26290, z_26298, m3_26299, K_26288, PY_26291, world_26297); });
(void)({ double t49985 = (G.LINE_2576 - 0.3); double t49986 = (G.LINE_2576 - 0.05); f2980(t49985, t49986, ({ const Value t49984[] = {K_26288, Value(0.16)}; call(G.dark2_2542, undefined, t49984, uint32_t(2)); }), undefined, c2_26308, go4_26307, PX_26290, z_26298, m3_26299, K_26288, PY_26291, world_26297); });
return undefined;
}
// dog2 89204
Value f3070(Value K_27025, double X_27026, double z_27027, double dir_27028, double walk5_27029, Value r_27030) { Globals& G = *now_; 
Value k_27031 = ({ Value t51659 = G.dogs_2757; element(t51659, double(i32((num(r_27030) * num(lengthOf(G.dogs_2757, SITE(32539))))) | i32(0.0))); });
if (!truthy(k_27031)) {
return undefined;
}
Value x_27032 = ({ const Value t51660 = K_27025; ({ const Value t51661[] = {Value(X_27026), Value(z_27027)}; invoke(t51660, NM(296), SITE(32540), t51661, uint32_t(2)); }); }); double m3_27033 = ({ Value t51662 = get(K_27025, NM(181), SITE(32541)); (num(t51662) / num(add(Value(z_27027), get(K_27025, NM(285), SITE(32542))))); }); Value B12_27035 = element(G.BEASTS_950, k_27031); Value o_27036 = made(SHAPE(471), {Value(dir_27028), Value((walk5_27029 * 1.8)), Value((num(get(K_27025, NM(123), SITE(32543))) * 6.0)), Value(0.75), ({ const Value t51663 = K_27025; ({ const Value t51664[] = {get(K_27025, NM(48), SITE(32544)), Value(0.6)}; invoke(t51663, NM(233), SITE(32545), t51664, uint32_t(2)); }); }), get(K_27025, NM(123), SITE(32546))});
if (truthy(get(B12_27035, NM(307), SITE(32547)))) {
(void)({ const Value t51665 = B12_27035; ({ const Value t51666[] = {get(K_27025, NM(128), SITE(32548)), x_27032, ({ const Value t51667 = K_27025; ({ const Value t51668[] = {({ const Value t51669 = get(K_27025, NM(119), SITE(32549)); ({ const Value t51670[] = {Value(X_27026)}; invoke(t51669, NM(40), SITE(32550), t51670, uint32_t(1)); }); }), Value(z_27027)}; invoke(t51667, NM(297), SITE(32551), t51668, uint32_t(2)); }); }), Value(m3_27033), ({ Obj* t51671 = object(2); copyInto(t51671, o_27036); t51671->put(NM(284), Value(function(w3072, "tone", 1, {K_27025}, 2))); Value{t51671}; })}; invoke(t51665, NM(307), SITE(32552), t51666, uint32_t(5)); }); });
} else {
(void)({ Value t51677 = get(K_27025, NM(128), SITE(32553)); Value t51678 = ({ const Value t51672 = K_27025; ({ const Value t51673[] = {({ const Value t51674 = get(K_27025, NM(119), SITE(32554)); ({ const Value t51675[] = {Value(X_27026)}; invoke(t51674, NM(40), SITE(32555), t51675, uint32_t(1)); }); }), Value(z_27027)}; invoke(t51672, NM(297), SITE(32556), t51673, uint32_t(2)); }); }); f737(t51677, k_27031, x_27032, t51678, Value(m3_27033), ({ Obj* t51676 = object(4); copyInto(t51676, o_27036); t51676->put(NM(161), f3071(listed({Value(138.0), Value(106.0), Value(72.0)}), K_27025)); t51676->put(NM(315), f3071(listed({Value(90.0), Value(70.0), Value(50.0)}), K_27025)); t51676->put(NM(787), f3071(listed({Value(200.0), Value(188.0), Value(164.0)}), K_27025)); Value{t51676}; })); });
}
return undefined;
}
// function 89471
Value w3098(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27106 = c.fn->held_()[0]; const Value thing2_27116 = c.fn->held_()[1]; const double X_27192 = num(c.fn->held_()[2]); const double z_27194 = num(c.fn->held_()[3]); const double sd_27195 = num(c.fn->held_()[4]); const Value seen2_27114 = c.fn->held_()[5]; const Value K_27104 = c.fn->held_()[6]; const Value Q2_27105 = c.fn->held_()[7];   
const Value t52078 = listOf(({ const Value t52077 = get(st4_27106, NM(261), SITE(32795)); truthy(t52077) ? t52077 : listed({Value(4.0), Value(7.0)}); })); Value a2_27200 = element(t52078, 0.0); Value b_27201 = element(t52078, 1.0);
(void)({ Value t52079 = add(a2_27200, Value(Jmod(sd_27195, ((num(b_27201) - num(a2_27200)) + 1.0)))); Value t52080 = add(add(a2_27200, Value(2.0)), Value(Jmod(sd_27195, 5.0))); f3086(TX(256), Value(X_27192), Value(z_27194), t52079, t52080, Value(sd_27195), get(G.TOWER2_2697, NM(261), SITE(32796)), seen2_27114, K_27104, Q2_27105); });
return undefined;
}
// r 90609
Value f3242(Value i_27997, Value seed2_27988, Value k_27992, double n3_27993) { Globals& G = *now_; 
return ({ const Value t54023[] = {seed2_27988, add(Value((7900.0 + (num(k_27992) * 20.0))), i_27997), Value(n3_27993)}; call(G.hash_224, undefined, t54023, uint32_t(3)); });
}
Value w3242(const Call& c) { (void)c; const Value seed2_27988 = c.fn->held_()[0]; const Value k_27992 = c.fn->held_()[1]; const double n3_27993 = num(c.fn->held_()[2]); return Value(f3242(c[0], seed2_27988, k_27992, n3_27993)); }
// strip5 91509
Value f3283(Value a2_28440, Value b_28441, double d0_28442, double d1_28443, Value col_28444, Value c2_28437, Value p_28438) { 
(void)({ const Value t54939 = c2_28437; invoke(t54939, NM(159), SITE(34504), nullptr, uint32_t(0)); });
(void)({ const Value t54940 = c2_28437; ({ Arr* t54941 = array(1); spread(t54941, ({ const Value t54942[] = {a2_28440, Value(0.02), Value(d0_28442)}; call(p_28438, undefined, t54942, uint32_t(3)); })); const Value t54941r = invoke(t54940, NM(166), SITE(34505), t54941->a, uint32_t(t54941->n)); keep(t54941); t54941r; }); });
(void)({ const Value t54943 = c2_28437; ({ Arr* t54944 = array(1); spread(t54944, ({ const Value t54945[] = {b_28441, Value(0.02), Value(d0_28442)}; call(p_28438, undefined, t54945, uint32_t(3)); })); const Value t54944r = invoke(t54943, NM(165), SITE(34506), t54944->a, uint32_t(t54944->n)); keep(t54944); t54944r; }); });
(void)({ const Value t54946 = c2_28437; ({ Arr* t54947 = array(1); spread(t54947, ({ const Value t54948[] = {b_28441, Value(0.02), Value(d1_28443)}; call(p_28438, undefined, t54948, uint32_t(3)); })); const Value t54947r = invoke(t54946, NM(165), SITE(34507), t54947->a, uint32_t(t54947->n)); keep(t54947); t54947r; }); });
(void)({ const Value t54949 = c2_28437; ({ Arr* t54950 = array(1); spread(t54950, ({ const Value t54951[] = {a2_28440, Value(0.02), Value(d1_28443)}; call(p_28438, undefined, t54951, uint32_t(3)); })); const Value t54950r = invoke(t54949, NM(165), SITE(34508), t54950->a, uint32_t(t54950->n)); keep(t54950); t54950r; }); });
(void)({ const Value t54952 = c2_28437; invoke(t54952, NM(164), SITE(34509), nullptr, uint32_t(0)); });
(void)({ const Value t54953 = col_28444; set(c2_28437, NM(25), t54953, SITE(34510)); t54953; });
(void)({ const Value t54954 = c2_28437; invoke(t54954, NM(161), SITE(34511), nullptr, uint32_t(0)); });
return undefined;
}
// Hs 92970
double f3348(double u_28943, Value R3_28931, Value h4_28937) { 
return (((num(R3_28931) * num(h4_28937)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_28943 * u_28943)))));
}
// function 93580
Value w3372(const Call& c) { (void)c;   const Value u_29078 = c.fn->held_()[0];  Value __29079 = c[0]; Value e_29080 = c[1]; 
double a2_29081 = ((M_PI * num(e_29080)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_29081) * 9.0) * num(u_29078)))), Value(((std::sin(a2_29081) * 9.2) * num(u_29078)))});
}
// overCity 95989
Value f3540(Value K_30316, Value n3_30317, Value z_30318, Value i0_30319, Value N8_30320, Value x02_30321, Value dx_30322, Value SP_30323, Value Y_30324) { 
Value A3_30325 = ({ Value t59225 = get(K_30316, NM(372), SITE(36897)); element(t59225, get(K_30316, NM(373), SITE(36898))); }); Value B12_30326 = ({ Value t59226 = get(K_30316, NM(372), SITE(36899)); element(t59226, get(K_30316, NM(375), SITE(36900))); });
if (truthy(({ const bool t59230 = !truthy(get(K_30316, NM(388), SITE(36901))); !t59230 ? Value(t59230) : ({ const Value t59229 = ({ const bool t59227 = equal(z_30318, Value(900.0)); !t59227 ? Value(t59227) : f3541(TX(2268), A3_30325, B12_30326); }); truthy(t59229) ? t59229 : ({ const bool t59228 = equal(z_30318, Value(1800.0)); !t59228 ? Value(t59228) : f3541(TX(2269), A3_30325, B12_30326); }); }); }))) {
for (Walk t59231(listed({Value((num(get(K_30316, NM(77), SITE(36902))) - 2000.0)), get(K_30316, NM(77), SITE(36903)), add(get(K_30316, NM(77), SITE(36904)), Value(2000.0))})); t59231.next();) { Value X_30329 = t59231.now();
{
Value q2_30330 = ({ const Value t59232 = get(K_30316, NM(119), SITE(36905)); ({ const Value t59233[] = {X_30329}; invoke(t59232, NM(87), SITE(36906), t59233, uint32_t(1)); }); });
if ((!equal(X_30329, get(K_30316, NM(77), SITE(36907))) && equal(q2_30330, ({ const Value t59234 = get(K_30316, NM(119), SITE(36908)); ({ const Value t59235[] = {get(K_30316, NM(77), SITE(36909))}; invoke(t59234, NM(87), SITE(36910), t59235, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t59236 = get(get(q2_30330, NM(90), SITE(36911)), NM(1639), SITE(36912)); !truthy(t59236) ? t59236 : Value(equal(z_30318, Value(900.0))); }))) {
(void)f3436(K_30316, (num(({ Value t59237 = get(q2_30330, NM(98), SITE(36913)); add(t59237, get(q2_30330, NM(75), SITE(36914))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t59238 = get(get(q2_30330, NM(90), SITE(36915)), NM(1649), SITE(36916)); !truthy(t59238) ? t59238 : Value(equal(z_30318, Value(1800.0))); }))) {
(void)f3439(K_30316, (num(({ Value t59239 = get(q2_30330, NM(98), SITE(36917)); add(t59239, get(q2_30330, NM(75), SITE(36918))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t59241 = (!truthy(get(K_30316, NM(388), SITE(36919))) && equal(z_30318, Value(1800.0))); !t59241 ? Value(t59241) : ({ const Value t59240 = f3541(TX(1783), A3_30325, B12_30326); truthy(t59240) ? t59240 : f3541(TX(2206), A3_30325, B12_30326); }); }))) {
(void)f3526(K_30316, ({ const Value t59242 = get(K_30316, NM(119), SITE(36920)); ({ const Value t59243[] = {get(K_30316, NM(77), SITE(36921)), Value(function(w3542, "", 1, {}, 2))}; invoke(t59242, NM(302), SITE(36922), t59243, uint32_t(2)); }); }));
}
if (truthy(({ const Value t59245 = ({ const Value t59244 = f3541(TX(1783), A3_30325, B12_30326); !truthy(t59244) ? t59244 : Value(less(z_30318, Value(900.0), 2)); }); !truthy(t59245) ? t59245 : Value(less(z_30318, Value(150.0), 3)); }))) {
(void)f3428(K_30316, z_30318, i0_30319, N8_30320, x02_30321, dx_30322, SP_30323, Y_30324, undefined);
}
if (truthy(({ const Value t59247 = ({ const Value t59246 = f3541(TX(2206), A3_30325, B12_30326); !truthy(t59246) ? t59246 : Value(less(z_30318, Value(900.0), 3)); }); !truthy(t59247) ? t59247 : Value(less(z_30318, Value(3600.0), 2)); }))) {
{
(void)f3428(K_30316, z_30318, i0_30319, N8_30320, x02_30321, dx_30322, SP_30323, Y_30324, TX(2206));
if ((equal(z_30318, Value(900.0)) && !truthy(get(K_30316, NM(388), SITE(36923))))) {
for (Walk t59248(listed({Value((num(get(K_30316, NM(77), SITE(36924))) - 1200.0)), get(K_30316, NM(77), SITE(36925)), add(get(K_30316, NM(77), SITE(36926)), Value(1200.0))})); t59248.next();) { Value X_30332 = t59248.now();
{
Value q2_30333 = ({ const Value t59249 = get(K_30316, NM(119), SITE(36927)); ({ const Value t59250[] = {X_30332}; invoke(t59249, NM(87), SITE(36928), t59250, uint32_t(1)); }); });
if ((!equal(X_30332, get(K_30316, NM(77), SITE(36929))) && equal(q2_30333, ({ const Value t59251 = get(K_30316, NM(119), SITE(36930)); ({ const Value t59252[] = {get(K_30316, NM(77), SITE(36931))}; invoke(t59251, NM(87), SITE(36932), t59252, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_30333, NM(90), SITE(36933)), NM(1650), SITE(36934)))) {
(void)f3441(K_30316, ({ Value t59254 = get(q2_30333, NM(98), SITE(36935)); add(t59254, Value((({ Value t59253 = get(q2_30333, NM(75), SITE(36936)); (num(t59253) - num(get(q2_30333, NM(98), SITE(36937)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3540(const Call& c) { (void)c;  return Value(f3540(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// either3 95990
Value f3541(Value k_30328, Value A3_30325, Value B12_30326) { 
return ({ const Value t59255 = element(A3_30325, k_30328); truthy(t59255) ? t59255 : element(B12_30326, k_30328); });
}
// stationfront 96557
Value f3580(Value K_30611, Value i_30612, Value T4_30613) { Globals& G = *now_; 
Value P14_30614 = ({ const Value t60122[] = {K_30611, T4_30613}; call(G.at6_3069, undefined, t60122, uint32_t(2)); }); Value f3_30615 = ({ const Value t60123[] = {K_30611}; call(G.near6_2235, undefined, t60123, uint32_t(1)); }); const Value t60124 = K_30611; needObject(t60124); Value L3_30616 = get(t60124, NM(171), SITE(37301)); Value s2_30617 = get(i_30612, NM(106), SITE(37302)); Value wall4_30618 = ({ const Value t60125[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_30615, undefined, t60125, uint32_t(1)); }); Value band5_30619 = ({ const Value t60126[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30615, undefined, t60126, uint32_t(1)); }); Value slate_30620 = ({ const Value t60127[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_30615, undefined, t60127, uint32_t(1)); });
(void)({ const Value t60128 = P14_30614; ({ const Value t60129[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_30618}; invoke(t60128, NM(82), SITE(37303), t60129, uint32_t(5)); }); });
for (Walk t60130(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t60130.next();) { Value y_30622 = t60130.now();
(void)({ const Value t60131 = P14_30614; ({ const Value t60132[] = {Value((-26.0)), y_30622, Value(52.0), Value(0.4), band5_30619, Value(false)}; invoke(t60131, NM(82), SITE(37304), t60132, uint32_t(6)); }); });
}
(void)({ const Value t60133[] = {K_30611, P14_30614, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_30617, made(SHAPE(534), {Value(0.4), Value(0.7)})}; call(G.panes4_2969, undefined, t60133, uint32_t(10)); });
(void)({ const Value t60134 = P14_30614; ({ const Value t60135[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_30620}; invoke(t60134, NM(245), SITE(37305), t60135, uint32_t(2)); }); });
for (Walk t60136(listed({Value((-19.0)), Value(19.0)})); t60136.next();) { Value x_30623 = t60136.now();
{
(void)({ const Value t60137 = P14_30614; ({ const Value t60138[] = {Value((num(x_30623) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_30618}; invoke(t60137, NM(82), SITE(37306), t60138, uint32_t(5)); }); });
for (Walk t60139(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t60139.next();) { Value y_30624 = t60139.now();
(void)({ const Value t60140 = P14_30614; ({ const Value t60141[] = {Value((num(x_30623) - 5.6)), y_30624, Value(11.2), Value(0.4), band5_30619, Value(false)}; invoke(t60140, NM(82), SITE(37307), t60141, uint32_t(6)); }); });
}
(void)({ const Value t60142[] = {K_30611, P14_30614, Value((num(x_30623) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_30617, x_30623), made(SHAPE(534), {Value(0.5), Value(0.66)})}; call(G.panes4_2969, undefined, t60142, uint32_t(10)); });
(void)({ const Value t60143 = P14_30614; ({ const Value t60144[] = {listed({listed({Value((num(x_30623) - 5.8)), Value(15.0)}), listed({Value((num(x_30623) - 5.4)), Value(19.0), Value((num(x_30623) - 1.6)), Value(20.6)}), listed({add(x_30623, Value(1.6)), Value(20.6)}), listed({add(x_30623, Value(5.4)), Value(19.0), add(x_30623, Value(5.8)), Value(15.0)})}), slate_30620}; invoke(t60143, NM(481), SITE(37308), t60144, uint32_t(2)); }); });
(void)({ const Value t60145 = P14_30614; ({ const Value t60146[] = {Value((num(x_30623) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_30619}; invoke(t60145, NM(82), SITE(37309), t60146, uint32_t(5)); }); });
(void)({ const Value t60147 = P14_30614; ({ const Value t60148[] = {listed({listed({Value((num(x_30623) - 1.6)), Value(22.0)}), listed({x_30623, Value(24.4)}), listed({add(x_30623, Value(1.6)), Value(22.0)})}), slate_30620}; invoke(t60147, NM(245), SITE(37310), t60148, uint32_t(2)); }); });
}
}
(void)({ const Value t60149 = P14_30614; ({ const Value t60150[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_30618}; invoke(t60149, NM(82), SITE(37311), t60150, uint32_t(5)); }); });
(void)({ const Value t60151 = P14_30614; ({ const Value t60152[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_30620}; invoke(t60151, NM(245), SITE(37312), t60152, uint32_t(2)); }); });
(void)({ const Value t60153 = P14_30614; ({ const Value t60154[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t60155 = K_30611; ({ const Value t60156[] = {({ const Value t60157 = K_30611; ({ const Value t60158[] = {({ const Value t60159 = L3_30616; ({ const Value t60160[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t60159, NM(267), SITE(37313), t60160, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t60161[] = {K_30611}; call(G.eve3_2962, undefined, t60161, uint32_t(1)); })}; invoke(t60157, NM(234), SITE(37314), t60158, uint32_t(3)); }); })}; invoke(t60155, NM(233), SITE(37315), t60156, uint32_t(1)); }); })}; invoke(t60153, NM(231), SITE(37316), t60154, uint32_t(4)); }); });
Value h4_30621 = ({ const Value t60162[] = {K_30611}; call(G.hourOf_2951, undefined, t60162, uint32_t(1)); });
(void)({ const Value t60163 = P14_30614; ({ const Value t60164[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60165 = (num(h4_30621) / 12.0); (t60165 * G.TAU53_2941); })) * 0.6)), Value((11.0 + (std::cos(({ double t60166 = (num(h4_30621) / 12.0); (t60166 * G.TAU53_2941); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60167 = Jmod(num(h4_30621), 1.0); (t60167 * G.TAU53_2941); })) * 0.95)), Value((11.0 + (std::cos(({ double t60168 = Jmod(num(h4_30621), 1.0); (t60168 * G.TAU53_2941); })) * 0.95)))})})}), ({ const Value t60169[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_30615, undefined, t60169, uint32_t(1)); }), Value(1.4)}; invoke(t60163, NM(246), SITE(37317), t60164, uint32_t(3)); }); });
(void)({ const Value t60170 = P14_30614; ({ const Value t60171[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t60172[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_30615, undefined, t60172, uint32_t(1)); })}; invoke(t60170, NM(82), SITE(37318), t60171, uint32_t(5)); }); });
(void)({ const Value t60173 = P14_30614; ({ const Value t60174[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t60175 = K_30611; ({ const Value t60176[] = {({ const Value t60177 = K_30611; ({ const Value t60178[] = {({ const Value t60179 = L3_30616; ({ const Value t60180[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t60179, NM(267), SITE(37319), t60180, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t60181[] = {K_30611}; call(G.eve3_2962, undefined, t60181, uint32_t(1)); })))))}; invoke(t60177, NM(234), SITE(37320), t60178, uint32_t(3)); }); })}; invoke(t60175, NM(233), SITE(37321), t60176, uint32_t(1)); }); })}; invoke(t60173, NM(82), SITE(37322), t60174, uint32_t(5)); }); });
(void)({ const Value t60182[] = {K_30611, P14_30614, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t60184 = listed({TX(2306), TX(2307), TX(2308)}); element(t60184, ({ const Value t60183[] = {s2_30617, Value(3.0)}; call(G.mod2_3016, undefined, t60183, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(528), {Value(0.9)})}; call(G.plate3_2968, undefined, t60182, uint32_t(9)); });
if (less(({ const Value t60185[] = {K_30611}; call(G.eve3_2962, undefined, t60185, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t60186(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t60186.next();) { Value x_30625 = t60186.now();
(void)({ const Value t60187[] = {K_30611, P14_30614, Value((num(x_30625) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2967, undefined, t60187, uint32_t(8)); });
}
}
{ double e_30626 = 0.0;
for (; (e_30626 < 3.0); (e_30626 = (e_30626 + 1.0))) {
(void)({ const Value t60189[] = {K_30611, Value(({ double t60190 = (num(get(i_30612, NM(77), SITE(37323))) - 14.0); (t60190 - (e_30626 * 5.4)); })), Value((num(get(i_30612, NM(108), SITE(37324))) - 3.4)), TX(2309), Value(1.0), add(s2_30617, Value(e_30626))}; call(G.park3_3072, undefined, t60189, uint32_t(6)); });
} }
if ((less(h4_30621, Value(5.0), 1) || less(h4_30621, Value(1.0), 0))) {
{ double e_30627 = 0.0;
for (; (e_30627 < 5.0); (e_30627 = (e_30627 + 1.0))) {
(void)({ const Value t60192[] = {K_30611, add(get(i_30612, NM(77), SITE(37325)), Value(6.0)), Value((num(get(i_30612, NM(108), SITE(37326))) - 0.8)), Value(({ double t60193 = (num(s2_30617) * 7.0); (t60193 + e_30627); })), Value(40.0), Value((1.1 + (0.08 * e_30627))), made(SHAPE(104), {(truthy(double(i32(e_30627) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))})}; call(G.goes_3073, undefined, t60192, uint32_t(7)); });
} }
}
return undefined;
}
Value w3580(const Call& c) { (void)c;  return Value(f3580(c[0], c[1], c[2])); }
// banks 101012
Value f3677(Value sc_31431, Value L3_31432, Value out10_31433, double S03_31434, Value len2_31435, Value free4_31436) { Globals& G = *now_; 
if (!truthy(({ Value t62059 = G.PLOTS_3202; element(t62059, get(get(get(sc_31431, NM(4), SITE(38249)), NM(78), SITE(38250)), NM(49), SITE(38251))); }))) {
return undefined;
}
Value col_31437 = ({ const Value t62060 = sc_31431; ({ const Value t62061[] = {f742(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t62060, NM(281), SITE(38252), t62061, uint32_t(1)); }); }); Value low9_31438 = f742(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t62062(listed({Value((-1.0)), Value(1.0)})); t62062.next();) { Value side7_31439 = t62062.now();
{

{ double n3_31451 = 8.0;
for (; (n3_31451 <= 10.0); (n3_31451 = (n3_31451 + 1.0))) {
{
Value z0_31452 = ({ Value t62065 = ({ Value t62064 = G.Z4_3199; element(t62064, (n3_31451 + 1.0)); }); add(t62065, Value(((n3_31451 == 10.0) ? 4.0 : 0.0))); }); Value z1_31453 = ({ Value t62066 = G.Z4_3199; element(t62066, n3_31451); });
Value last4_31454 = null;
{ double X_31455 = (S03_31434 + 5.0);
for (; ({ double t62068 = X_31455; less(Value(t62068), add(Value(S03_31434), len2_31435), 0); }); (void)(X_31455 = (X_31455 + 10.0))) {
{
Value r_31456 = ({ double t62069 = X_31455; f3651(sc_31431, Value(t62069), Value(n3_31451), side7_31439); });
if ((!truthy(r_31456) || !truthy(({ const Value t62070[] = {Value(X_31455), Value(4.0)}; call(free4_31436, undefined, t62070, uint32_t(2)); })))) {
{
(void)(last4_31454 = null);
continue;
}
}
{
Value a2_31457 = f3678(Value((X_31455 - 5.0)), z1_31453, sc_31431, out10_31433, side7_31439); Value b_31458 = f3678(Value((X_31455 + 5.0)), z1_31453, sc_31431, out10_31433, side7_31439);
if (truthy(({ const Value t62073 = ({ const Value t62071 = a2_31457; !truthy(t62071) ? t62071 : b_31458; }); !truthy(t62073) ? t62073 : Value((std::fabs(({ Value t62072 = get(a2_31457, NM(182), SITE(38253)); (num(t62072) - num(get(b_31458, NM(182), SITE(38254)))); })) < 3.0)); }))) {
{
(void)({ const Value t62074 = L3_31432; ({ const Value t62075[] = {({ const Value t62076 = a2_31457; ({ const Value t62077[] = {Value((num(get(a2_31457, NM(182), SITE(38255))) - 0.1)), Value((-0.5))}; invoke(t62076, NM(216), SITE(38256), t62077, uint32_t(2)); }); }), ({ const Value t62078 = b_31458; ({ const Value t62079[] = {Value((num(get(b_31458, NM(182), SITE(38257))) - 0.1)), Value((-0.5))}; invoke(t62078, NM(216), SITE(38258), t62079, uint32_t(2)); }); }), ({ const Value t62080 = b_31458; ({ const Value t62081[] = {add(get(b_31458, NM(182), SITE(38259)), Value(0.34)), Value(0.0)}; invoke(t62080, NM(216), SITE(38260), t62081, uint32_t(2)); }); }), ({ const Value t62082 = a2_31457; ({ const Value t62083[] = {add(get(a2_31457, NM(182), SITE(38261)), Value(0.34)), Value(0.0)}; invoke(t62082, NM(216), SITE(38262), t62083, uint32_t(2)); }); }), col_31437, Value(0.0)}; invoke(t62074, NM(1625), SITE(38263), t62075, uint32_t(6)); }); });
(void)({ const Value t62084 = L3_31432; ({ const Value t62085[] = {({ const Value t62086 = a2_31457; ({ const Value t62087[] = {add(get(a2_31457, NM(182), SITE(38264)), Value(0.34)), Value(0.0)}; invoke(t62086, NM(216), SITE(38265), t62087, uint32_t(2)); }); }), ({ const Value t62088 = b_31458; ({ const Value t62089[] = {add(get(b_31458, NM(182), SITE(38266)), Value(0.34)), Value(0.0)}; invoke(t62088, NM(216), SITE(38267), t62089, uint32_t(2)); }); }), ({ const Value t62090 = b_31458; ({ const Value t62091[] = {Value((num(get(b_31458, NM(182), SITE(38268))) - 0.1)), Value(0.5)}; invoke(t62090, NM(216), SITE(38269), t62091, uint32_t(2)); }); }), ({ const Value t62092 = a2_31457; ({ const Value t62093[] = {Value((num(get(a2_31457, NM(182), SITE(38270))) - 0.1)), Value(0.5)}; invoke(t62092, NM(216), SITE(38271), t62093, uint32_t(2)); }); }), low9_31438, Value(0.0)}; invoke(t62084, NM(1625), SITE(38272), t62085, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_31454, null) && ({ Value t62094 = last4_31454; !equal(t62094, element(r_31456, 2.0)); }))) {
{
Value G16_31459 = element(r_31456, 2.0); double M7_31460 = 3.0;
{ double j_31461 = 0.0;
for (; (j_31461 < M7_31460); (j_31461 = (j_31461 + 1.0))) {
{
Value za_31462 = ({ const Value t62096[] = {z0_31452, z1_31453, Value((j_31461 / M7_31460))}; call(G.mix3_221, undefined, t62096, uint32_t(3)); }); Value zb_31463 = ({ const Value t62097[] = {z0_31452, z1_31453, Value(((j_31461 + 1.0) / M7_31460))}; call(G.mix3_221, undefined, t62097, uint32_t(3)); }); Value a2_31464 = f3678(Value((num(G16_31459) - 0.5)), za_31462, sc_31431, out10_31433, side7_31439); Value a22_31465 = f3678(add(G16_31459, Value(0.5)), za_31462, sc_31431, out10_31433, side7_31439); Value b_31466 = f3678(Value((num(G16_31459) - 0.5)), zb_31463, sc_31431, out10_31433, side7_31439); Value b2_31467 = f3678(add(G16_31459, Value(0.5)), zb_31463, sc_31431, out10_31433, side7_31439);
if (((((!truthy(a2_31464) || !truthy(b_31466)) || !truthy(a22_31465)) || !truthy(b2_31467)) || (std::fabs(({ Value t62098 = get(a2_31464, NM(182), SITE(38273)); (num(t62098) - num(get(b_31466, NM(182), SITE(38274)))); })) > 4.0))) {
continue;
}
(void)({ const Value t62099 = L3_31432; ({ const Value t62100[] = {({ const Value t62101 = a2_31464; ({ const Value t62102[] = {add(get(a2_31464, NM(182), SITE(38275)), Value(0.3)), Value(0.0)}; invoke(t62101, NM(216), SITE(38276), t62102, uint32_t(2)); }); }), ({ const Value t62103 = a22_31465; ({ const Value t62104[] = {add(get(a2_31464, NM(182), SITE(38277)), Value(0.3)), Value(0.0)}; invoke(t62103, NM(216), SITE(38278), t62104, uint32_t(2)); }); }), ({ const Value t62105 = b2_31467; ({ const Value t62106[] = {add(get(b_31466, NM(182), SITE(38279)), Value(0.3)), Value(0.0)}; invoke(t62105, NM(216), SITE(38280), t62106, uint32_t(2)); }); }), ({ const Value t62107 = b_31466; ({ const Value t62108[] = {add(get(b_31466, NM(182), SITE(38281)), Value(0.3)), Value(0.0)}; invoke(t62107, NM(216), SITE(38282), t62108, uint32_t(2)); }); }), col_31437, Value(0.0)}; invoke(t62099, NM(1625), SITE(38283), t62100, uint32_t(6)); }); });
Value u_31468 = f3678(Value((num(G16_31459) - 0.5)), za_31462, sc_31431, out10_31433, side7_31439); Value v_31469 = f3678(Value((num(G16_31459) - 0.5)), zb_31463, sc_31431, out10_31433, side7_31439);
(void)({ const Value t62109 = L3_31432; ({ const Value t62110[] = {({ const Value t62111 = u_31468; ({ const Value t62112[] = {Value((num(get(a2_31464, NM(182), SITE(38284))) - 0.1)), Value(0.0)}; invoke(t62111, NM(216), SITE(38285), t62112, uint32_t(2)); }); }), ({ const Value t62113 = u_31468; ({ const Value t62114[] = {add(get(a2_31464, NM(182), SITE(38286)), Value(0.3)), Value(0.0)}; invoke(t62113, NM(216), SITE(38287), t62114, uint32_t(2)); }); }), ({ const Value t62115 = v_31469; ({ const Value t62116[] = {add(get(b_31466, NM(182), SITE(38288)), Value(0.3)), Value(0.0)}; invoke(t62115, NM(216), SITE(38289), t62116, uint32_t(2)); }); }), ({ const Value t62117 = v_31469; ({ const Value t62118[] = {Value((num(get(b_31466, NM(182), SITE(38290))) - 0.1)), Value(0.0)}; invoke(t62117, NM(216), SITE(38291), t62118, uint32_t(2)); }); }), low9_31438, Value(0.0)}; invoke(t62109, NM(1625), SITE(38292), t62110, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_31454 = element(r_31456, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// frost 101336
Value f3699(Value c2_31652, Value sc_31624) { 
return ({ const Value t62445 = sc_31624; ({ const Value t62446[] = {c2_31652, Value(0.9)}; invoke(t62445, NM(281), SITE(38452), t62446, uint32_t(2)); }); });
}
// function 101344
Value w3704(const Call& c) { (void)c;   const Value ro_31640 = c.fn->held_()[0];  Value p2_31666 = c[0]; 
return add(f3698(p2_31666), Value(0.4));
}
// tone3 101837
Value f3717(Value c2_31772, Value i_31773, double j_31774, double y_31775, Value B12_31737, double sd_31741) { Globals& G = *now_; 
return ({ const Value t62674[] = {c2_31772, Value(({ double t62678 = ({ double t62677 = (1.0 - (num(get(B12_31737, NM(1680), SITE(38561))) / 2.0)); (t62677 + ({ Value t62676 = get(B12_31737, NM(1680), SITE(38562)); (num(t62676) * num(({ const Value t62675[] = {Value(sd_31741), add(Value(1211.0), i_31773), Value(j_31774)}; call(G.hash_224, undefined, t62675, uint32_t(3)); }))); })); }); (t62678 * f3716(y_31775, B12_31737)); }))}; call(G.dim3_3253, undefined, t62674, uint32_t(2)); });
}
// function 101984
Value w3742(const Call& c) { Globals& G = *now_; (void)c;   const Value e_31968 = c.fn->held_()[0]; const double m3_31963 = num(c.fn->held_()[1]);  Value h4_31971 = c[0]; 
return Value((equal(get(h4_31971, NM(84), SITE(38846)), e_31968) && ({ double t63290 = std::fabs((num(get(h4_31971, NM(83), SITE(38847))) - m3_31963)); less(Value(t63290), get(({ const Value t63289[] = {h4_31971}; call(G.niche_298, undefined, t63289, uint32_t(1)); }), NM(345), SITE(38848)), 0); })));
}
// function 102177
Value w3760(const Call& c) { (void)c;     Value v_32152 = c[0]; 
return Value((num(v_32152) / 255.0));
}
// function 102381
Value w3783(const Call& c) { (void)c;     Value v_32383 = c[0]; Value i_32384 = c[1]; 
return Value((num(v_32383) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_32384))));
}
// along3 104679
Value f3828(Value o_32673, double f3_32674, double w_32675, Value out10_32651, Value a2_32648, Value b_32649) { if (missing(f3_32674)) f3_32674 = 0.66; if (missing(w_32675)) w_32675 = 0.05; 
return ({ const Value t64021 = out10_32651; ({ const Value t64022[] = {made(SHAPE(584), {listed({listed({Value((std::floor((num(a2_32648) / 50.0)) * 50.0)), o_32673}), listed({Value((std::ceil((num(b_32649) / 50.0)) * 50.0)), o_32673})}), Value(w_32675), listed({Value(f3_32674), Value(f3_32674), Value(f3_32674)})})}; invoke(t64021, NM(2), SITE(39240), t64022, uint32_t(1)); }); });
}
// function 104890
Value w3861(const Call& c) { (void)c;   const Value out10_32651 = c.fn->held_()[0]; const Value L3_32652 = c.fn->held_()[1]; const Value R3_32653 = c.fn->held_()[2];  Value i_32894 = c[0]; Value X_32895 = c[1]; Value h4_32896 = c[2]; 
if (less(({ const Value t64257[] = {Value(0.0)}; call(h4_32896, undefined, t64257, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64258 = out10_32651; ({ const Value t64259[] = {made(SHAPE(584), {listed({listed({X_32895, add(L3_32652, Value(0.5))}), listed({add(X_32895, Value(1.0)), Value((-2.0))}), listed({add(X_32895, Value(0.4)), R3_32653})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t64258, NM(2), SITE(39271), t64259, uint32_t(1)); }); });
}
return undefined;
}
// hold2 107811
Value f4029(Value f3_33958, Value lumps_33959, double near13_33960, double near24_33961) { Globals& G = *now_; 

Value all6_33965 = ({ Arr* t66195 = array(2); spread(t66195, ({ const Value t66196 = get(f3_33958, NM(183), SITE(40805)); ({ const Value t66197[] = {Value(function(w4034, "", 1, {}, 2))}; invoke(t66196, NM(16), SITE(40806), t66197, uint32_t(1)); }); })); spread(t66195, ({ const Value t66198 = lumps_33959; ({ const Value t66199[] = {Value(function(w4035, "", 1, {}, 2))}; invoke(t66198, NM(16), SITE(40807), t66199, uint32_t(1)); }); })); Value{t66195}; });



Value free4_33973 = ({ const Value t66200 = all6_33965; ({ const Value t66201[] = {Value(function(w4043, "", 1, {}, 2))}; invoke(t66200, NM(52), SITE(40808), t66201, uint32_t(1)); }); }); Value T4_33974 = construct(global(NM(396), SITE(40809)), nullptr, uint32_t(0));
for (Walk t66202(free4_33973); t66202.next();) { Value p_34001 = t66202.now();
(void)({ const Value t66203 = T4_33974; ({ const Value t66204[] = {p_34001, Value(array())}; invoke(t66203, NM(179), SITE(40810), t66204, uint32_t(2)); }); });
}
for (Walk t66205(free4_33973); t66205.next();) { Value p_34002 = t66205.now();
for (Walk t66206(all6_33965); t66206.next();) { Value q2_34003 = t66206.now();
if ((!equal(p_34002, q2_34003) && !truthy(({ const Value t66213 = ({ const Value t66207 = T4_33974; ({ const Value t66208[] = {q2_34003}; invoke(t66207, NM(57), SITE(40811), t66208, uint32_t(1)); }); }); !truthy(t66213) ? t66213 : ({ const Value t66211 = ({ const Value t66209 = T4_33974; ({ const Value t66210[] = {q2_34003}; invoke(t66209, NM(176), SITE(40812), t66210, uint32_t(1)); }); }); ({ const Value t66212[] = {Value(function(w4044, "", 1, {p_34002}, 2))}; invoke(t66211, NM(55), SITE(40813), t66212, uint32_t(1)); }); }); })))) {
{
double g_34005 = f4039(p_34002, q2_34003, near24_33961, near13_33960);
if ((g_34005 < 1000000000.0)) {
{
(void)({ const Value t66216 = ({ const Value t66214 = T4_33974; ({ const Value t66215[] = {p_34002}; invoke(t66214, NM(176), SITE(40814), t66215, uint32_t(1)); }); }); ({ const Value t66217[] = {listed({q2_34003, Value(g_34005)})}; invoke(t66216, NM(2), SITE(40815), t66217, uint32_t(1)); }); });
(void)({ Value t66219; t66219 = ({ const Value t66222 = ({ const Value t66220 = T4_33974; ({ const Value t66221[] = {q2_34003}; invoke(t66220, NM(176), SITE(40816), t66221, uint32_t(1)); }); }); if (t66222.none()) goto L66218; ({ const Value t66223[] = {listed({p_34002, Value(g_34005)})}; invoke(t66222, NM(2), SITE(40817), t66223, uint32_t(1)); }); }); L66218: t66219; });
}
}
}
}
}
}
for (Walk t66224(({ const Value t66225 = T4_33974; invoke(t66225, NM(1296), SITE(40818), nullptr, uint32_t(0)); })); t66224.next();) { Value l_34006 = t66224.now();
{
double g_34007 = num(add(({ const Value t66226 = global(NM(14), SITE(40819)); ({ Arr* t66227 = array(1); spread(t66227, ({ const Value t66228 = l_34006; ({ const Value t66229[] = {Value(function(w4045, "", 1, {}, 2))}; invoke(t66228, NM(16), SITE(40820), t66229, uint32_t(1)); }); })); const Value t66227r = invoke(t66226, NM(287), SITE(40821), t66227->a, uint32_t(t66227->n)); keep(t66227); t66227r; }); }), Value(0.8)));
for (Walk t66230(l_34006); t66230.next();) { Value e_34009 = t66230.now();
(void)({ const bool t66231 = less(element(e_34009, 1.0), Value(g_34007), 2); put(e_34009, Value(2.0), Value(t66231)); t66231; });
}
}
}

{ (void)f4046(free4_33973, T4_33974);
for (; ; ) {
{
Value best2_34014 = null;
for (Walk t66233(free4_33973); t66233.next();) { Value p2_34023 = t66233.now();
if (!truthy(get(p2_34023, NM(1215), SITE(40822)))) {
{
for (Walk t66234(({ const Value t66236 = T4_33974; ({ const Value t66237[] = {p2_34023}; invoke(t66236, NM(176), SITE(40823), t66237, uint32_t(1)); }); })); t66234.next();) { const Value t66235 = listOf(t66234.now()); Value q3_34024 = element(t66235, 0.0); Value g_34025 = element(t66235, 1.0);
if (truthy(get(q3_34024, NM(1215), SITE(40824)))) {
{
double k_34026 = ({ Value t66239 = add(g_34025, Value((f4042(p2_34023, q3_34024) * 0.002))); (num(t66239) - Jmin(0.05, (({ Value t66238 = element(get(q3_34024, NM(7), SITE(40825)), 2.0); (num(t66238) - num(element(get(q3_34024, NM(7), SITE(40826)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_34014) || less(Value(k_34026), element(best2_34014, 0.0), 0))) {
(void)(best2_34014 = listed({Value(k_34026), p2_34023, q3_34024}));
}
}
}
}
}
}
}
if (!truthy(best2_34014)) {
break;
}
const Value t66240 = listOf(best2_34014); Value p_34015 = element(t66240, 1.0); Value q2_34016 = element(t66240, 2.0); Value D9_34017 = (truthy(get(p_34015, NM(77), SITE(40829))) ? get(get(p_34015, NM(77), SITE(40827)), NM(862), SITE(40828)) : Value(0.0)); double y_34018 = (num(({ Value t66241 = element(get(p_34015, NM(7), SITE(40830)), 1.0); add(t66241, element(get(p_34015, NM(7), SITE(40831)), 3.0)); })) / 2.0); Value s2_34019 = get(q2_34016, NM(77), SITE(40832));
Value to_34020 = undefined;
if (!truthy(s2_34019)) {
(void)(to_34020 = Value(({ Value t66242 = get(get(q2_34016, NM(235), SITE(40833)), NM(96), SITE(40834)); (num(t66242) - (num(D9_34017) / 2.0)); })));
} else {
if (((equal(get(s2_34019, NM(56), SITE(40835)), TX(1857)) || equal(get(s2_34019, NM(56), SITE(40836)), TX(2417))) || ({ Value t66243 = element(get(p_34015, NM(7), SITE(40837)), 1.0); less(t66243, Value((num(element(get(q2_34016, NM(7), SITE(40838)), 3.0)) - near13_33960)), 1); }))) {
(void)(to_34020 = ({ Value t66244 = get(s2_34019, NM(96), SITE(40839)); add(t66244, Value(((num(get(s2_34019, NM(862), SITE(40840))) - num(D9_34017)) / 2.0))); }));
} else {
{
Value face4_34027 = ({ const Value t66245[] = {s2_34019, ({ const Value t66246[] = {Value(y_34018), element(get(q2_34016, NM(7), SITE(40841)), 1.0), element(get(q2_34016, NM(7), SITE(40842)), 3.0)}; call(G.clamp4_220, undefined, t66246, uint32_t(3)); })}; call(G.lean2_3416, undefined, t66245, uint32_t(2)); });
(void)(to_34020 = (truthy(({ const Value t66250 = D9_34017; !truthy(t66250) ? t66250 : Value(({ Value t66249 = ({ const Value t66247[] = {element(get(p_34015, NM(7), SITE(40843)), 0.0), element(get(p_34015, NM(7), SITE(40844)), 2.0), get(s2_34019, NM(222), SITE(40845)), get(s2_34019, NM(223), SITE(40846))}; call(G.cross3_3410, undefined, t66247, uint32_t(4)); }); less(t66249, Value((0.5 * ({ Value t66248 = element(get(p_34015, NM(7), SITE(40847)), 2.0); (num(t66248) - num(element(get(p_34015, NM(7), SITE(40848)), 0.0))); }))), 0); })); })) ? add(face4_34027, Value(0.07)) : Value((num(face4_34027) - (truthy(D9_34017) ? (num(D9_34017) - 0.02) : 0.1)))));
}
}
}
double by3_34021 = ({ Value t66251 = to_34020; (num(t66251) - num(f4037(p_34015))); }); Value group6_34022 = ({ const Value t66252[] = {listed({p_34015})}; construct(global(NM(454), SITE(40849)), t66252, uint32_t(1)); });
for (Walk t66253(group6_34022); t66253.next();) { Value e_34028 = t66253.now();
for (Walk t66254(({ const Value t66256 = T4_33974; ({ const Value t66257[] = {e_34028}; invoke(t66256, NM(176), SITE(40850), t66257, uint32_t(1)); }); })); t66254.next();) { const Value t66255 = listOf(t66254.now()); Value o_34029 = element(t66255, 0.0);
if ((!truthy(get(o_34029, NM(1215), SITE(40851))) && (f4042(e_34028, o_34029) < 0.7))) {
(void)({ const Value t66258 = group6_34022; ({ const Value t66259[] = {o_34029}; invoke(t66258, NM(232), SITE(40852), t66259, uint32_t(1)); }); });
}
}
}
for (Walk t66260(group6_34022); t66260.next();) { Value e_34030 = t66260.now();
{
(void)({ const bool t66261 = true; set(e_34030, NM(1215), Value(t66261), SITE(40853)); t66261; });
if (truthy(get(e_34030, NM(77), SITE(40854)))) {
{
(void)({ const Value t66262 = get(e_34030, NM(77), SITE(40855)); const Value t66264 = get(t66262, NM(96), SITE(40856)); const Value t66265 = add(t66264, Value(by3_34021)); set(t66262, NM(96), t66265, SITE(40857)); t66265; });
}
} else {
{
(void)({ const Value t66266 = get(e_34030, NM(235), SITE(40858)); const Value t66268 = get(t66266, NM(96), SITE(40859)); const Value t66269 = add(t66268, Value(by3_34021)); set(t66266, NM(96), t66269, SITE(40860)); t66269; });
for (Walk t66270(get(get(e_34030, NM(235), SITE(40861)), NM(183), SITE(40862))); t66270.next();) { Value l_34031 = t66270.now();
(void)({ const Value t66271 = l_34031; const Value t66272 = Value(4.0); const Value t66273 = element(t66271, t66272); const Value t66274 = add(t66273, Value(by3_34021)); put(t66271, t66272, t66274); t66274; });
}
}
}
}
}
(void)f4046(free4_33973, T4_33974);
}
} }
for (Walk t66275(free4_33973); t66275.next();) { Value p_34032 = t66275.now();
if (truthy(({ const Value t66277 = ({ const bool t66276 = !truthy(get(p_34032, NM(1215), SITE(40863))); !t66276 ? Value(t66276) : get(p_34032, NM(77), SITE(40864)); }); !truthy(t66277) ? t66277 : Value(less(get(get(p_34032, NM(77), SITE(40865)), NM(224), SITE(40866)), Value(4.0), 1)); }))) {
(void)({ const bool t66278 = true; set(get(p_34032, NM(77), SITE(40867)), NM(1725), Value(t66278), SITE(40868)); t66278; });
}
}
for (Walk t66279(all6_33965); t66279.next();) { Value p_34033 = t66279.now();
if (truthy(get(p_34033, NM(235), SITE(40869)))) {
{
for (Walk t66280(all6_33965); t66280.next();) { Value q2_34034 = t66280.now();
if (truthy(({ const Value t66283 = ({ const Value t66282 = get(q2_34034, NM(77), SITE(40870)); !truthy(t66282) ? t66282 : Value(less(({ const Value t66281[] = {get(p_34033, NM(7), SITE(40871)), get(q2_34034, NM(7), SITE(40872))}; call(G.apartX_3433, undefined, t66281, uint32_t(2)); }), Value(near13_33960), 0)); }); !truthy(t66283) ? t66283 : Value((f4042(p_34033, q2_34034) < 1.0)); }))) {
for (Walk t66284(get(get(p_34033, NM(235), SITE(40873)), NM(183), SITE(40874))); t66284.next();) { Value l_34035 = t66284.now();
for (Walk t66285(listed({get(get(q2_34034, NM(77), SITE(40875)), NM(221), SITE(40876)), ({ Value t66287; t66287 = ({ const Value t66288 = get(get(q2_34034, NM(77), SITE(40877)), NM(249), SITE(40878)); if (t66288.none()) goto L66286; get(t66288, NM(221), SITE(40879)); }); L66286: t66287; })})); t66285.next();) { Value e_34036 = t66285.now();
{
if (!truthy(e_34036)) {
continue;
}
Value g_34037 = ({ const bool t66291 = equal(element(l_34035, 5.0), null); !t66291 ? Value(t66291) : ({ const Value t66289[] = {e_34036, Value((num(({ Value t66290 = element(l_34035, 1.0); add(t66290, element(l_34035, 3.0)); })) / 2.0))}; call(G.span5_3403, undefined, t66289, uint32_t(2)); }); });
if (truthy(g_34037)) {
{
if ((({ Value t66292 = element(l_34035, 0.0); less(t66292, element(g_34037, 1.0), 3); }) && (({ Value t66293 = element(l_34035, 0.0); (num(t66293) - num(element(g_34037, 1.0))); }) < near13_33960))) {
(void)({ const double t66294 = (num(element(g_34037, 1.0)) - 0.03); put(l_34035, Value(0.0), Value(t66294)); t66294; });
} else {
if ((({ Value t66295 = element(l_34035, 2.0); less(t66295, element(g_34037, 0.0), 2); }) && (({ Value t66296 = element(g_34037, 0.0); (num(t66296) - num(element(l_34035, 2.0))); }) < near13_33960))) {
(void)({ const Value t66297 = add(element(g_34037, 0.0), Value(0.03)); put(l_34035, Value(2.0), t66297); t66297; });
}
}
}
}
Value h4_34038 = ({ const Value t66298[] = {e_34036, ({ const Value t66299[] = {Value((num(({ Value t66300 = element(l_34035, 0.0); add(t66300, element(l_34035, 2.0)); })) / 2.0)), add(element(get(q2_34034, NM(7), SITE(40880)), 0.0), Value(0.02)), Value((num(element(get(q2_34034, NM(7), SITE(40881)), 2.0)) - 0.02))}; call(G.clamp4_220, undefined, t66299, uint32_t(3)); })}; call(G.span22_3404, undefined, t66298, uint32_t(2)); });
if (truthy(h4_34038)) {
{
if ((({ Value t66301 = element(l_34035, 1.0); less(t66301, element(h4_34038, 1.0), 3); }) && (({ Value t66302 = element(l_34035, 1.0); (num(t66302) - num(element(h4_34038, 1.0))); }) < near13_33960))) {
(void)({ const double t66303 = (num(element(h4_34038, 1.0)) - 0.05); put(l_34035, Value(1.0), Value(t66303)); t66303; });
} else {
if ((({ Value t66304 = element(l_34035, 3.0); less(t66304, element(h4_34038, 0.0), 2); }) && (({ Value t66305 = element(h4_34038, 0.0); (num(t66305) - num(element(l_34035, 3.0))); }) < near13_33960))) {
(void)({ const Value t66306 = add(element(h4_34038, 0.0), Value(0.05)); put(l_34035, Value(3.0), t66306); t66306; });
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t66311 = ({ const Value t66307 = global(NM(14), SITE(40882)); ({ Arr* t66308 = array(2); t66308->push(Value(0.0)); spread(t66308, ({ const Value t66309 = get(f3_33958, NM(183), SITE(40883)); ({ const Value t66310[] = {Value(function(w4048, "", 1, {}, 2))}; invoke(t66309, NM(16), SITE(40884), t66310, uint32_t(1)); }); })); const Value t66308r = invoke(t66307, NM(287), SITE(40885), t66308->a, uint32_t(t66308->n)); keep(t66308); t66308r; }); }); set(f3_33958, NM(1715), t66311, SITE(40886)); t66311; });
(void)({ const Value t66316 = ({ const Value t66312 = global(NM(14), SITE(40887)); ({ Arr* t66313 = array(2); t66313->push(Value(0.0)); spread(t66313, ({ const Value t66314 = get(f3_33958, NM(183), SITE(40888)); ({ const Value t66315[] = {Value(function(w4049, "", 1, {}, 2))}; invoke(t66314, NM(16), SITE(40889), t66315, uint32_t(1)); }); })); const Value t66313r = invoke(t66312, NM(288), SITE(40890), t66313->a, uint32_t(t66313->n)); keep(t66313); t66313r; }); }); set(f3_33958, NM(1716), t66316, SITE(40891)); t66316; });
return undefined;
}
// function 107968
Value w4059(const Call& c) { (void)c;   const double nx_34055 = num(c.fn->held_()[0]); Box* y12_34089 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_34088 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_34085 = c.fn->held_()[3];   
double a2_34125 = nx_34055; double b2_34126 = 0.0; double u_34127 = nx_34055; double v_34128 = 0.0;
double h5_34129 = ({ Value t66537 = y12_34089->v; (num(t66537) - num(y02_34088->v)); });
for (Walk t66538(l_34085); t66538.next();) { Value e_34130 = t66538.now();
{
double x_34131 = Jmod(num(e_34130), nx_34055); double y_34132 = double(i32((num(e_34130) / nx_34055)) | i32(0.0));
if (less(Value(y_34132), add(y02_34088->v, Value((h5_34129 * 0.68))), 1)) {
{
(void)(a2_34125 = Jmin(a2_34125, x_34131));
(void)(b2_34126 = Jmax(b2_34126, (x_34131 + 1.0)));
}
}
if (less(Value(y_34132), add(y02_34088->v, Value((h5_34129 * 0.4))), 0)) {
{
(void)(u_34127 = Jmin(u_34127, x_34131));
(void)(v_34128 = Jmax(v_34128, (x_34131 + 1.0)));
}
}
}
}
return Value(({ double t66541 = ({ double t66539 = b2_34126; (t66539 - a2_34125); }); (t66541 < (0.42 * ({ double t66540 = v_34128; (t66540 - u_34127); }))); }));
}
// U2 113294
Value f4422(Value p_36330, double dir_36322, double r_36321, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099) { 
return ({ double t70640 = (dir_36322 * num(element(p_36330, 0.0))); f4419(Value(t70640), element(p_36330, 1.0), Value(r_36321), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// function 113556
Value w4490(const Call& c) { (void)c;   const Value a2_36636 = c.fn->held_()[0]; const double near13_36641 = num(c.fn->held_()[1]);  Value q2_36645 = c[0]; 
return Value((std::fabs(({ Value t70990 = element(q2_36645, 1.0); (num(t70990) - num(get(a2_36636, NM(126), SITE(43858)))); })) < (near13_36641 + 1.5)));
}
// P14 113616
Value f4503(double e_36752, double g_36753, Value R3_36749, Value x02_36747, Value H6_36746, Value z0_36748) { 
double v_36754 = ((e_36752 / 8.0) * M_PI); double h5_36755 = (((g_36753 / 14.0) * 2.0) * M_PI); Value n4_36756 = listed({Value((std::sin(v_36754) * std::sin(h5_36755))), Value((-std::cos(v_36754))), Value((std::sin(v_36754) * std::cos(h5_36755)))});
return listed({listed({add(Value(({ Value t71030 = element(n4_36756, 0.0); (num(t71030) * num(element(R3_36749, 0.0))); })), x02_36747), ({ Value t71032 = get(H6_36746, NM(8), SITE(43875)); add(t71032, Value(({ Value t71031 = element(n4_36756, 1.0); (num(t71031) * num(element(R3_36749, 1.0))); }))); }), add(z0_36748, Value(({ Value t71033 = element(n4_36756, 2.0); (num(t71033) * num(element(R3_36749, 2.0))); })))}), n4_36756});
}
// e 113759
double f4526(double v_36957) { 
return (Jsign(v_36957) * Jpow(std::fabs(v_36957), 0.62));
}
// function 113949
Value w4554(const Call& c) { (void)c;   const Value r_37084 = c.fn->held_()[0];  Value q2_37090 = c[0]; 
return ({ Arr* t71215 = array(2); spread(t71215, q2_37090); t71215->push(add(r_37084, Value(1.5))); Value{t71215}; });
}
// hays 117513
Value f4609(Value P14_37340) { Globals& G = *now_; 
for (Walk t72099(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t72099.next();) { const Value t72100 = listOf(t72099.now()); Value y_37341 = element(t72100, 0.0); Value xs_37342 = element(t72100, 1.0);
for (Walk t72101(xs_37342); t72101.next();) { Value x_37343 = t72101.now();
for (Walk t72102(listed({Value((-1.0)), Value(1.0)})); t72102.next();) { Value s2_37344 = t72102.now();
{
double r_37345 = (less(y_37341, Value(200.0), 1) ? 46.0 : 58.0); double X_37346 = (num(s2_37344) * num(x_37343)); Value e_37347 = ({ const Value t72103[] = {Value(X_37346), Value((less(y_37341, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_37345), Value((less(y_37341, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3626, undefined, t72103, uint32_t(4)); }); double Y_37348 = (less(y_37341, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t72104 = P14_37340; ({ const Value t72105[] = {e_37347, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t72104, NM(181), SITE(44336), t72105, uint32_t(2)); }); });
{ double i_37349 = 1.0;
for (; (i_37349 < 8.0); (i_37349 = (i_37349 + 1.0))) {
(void)({ const Value t72107 = P14_37340; ({ const Value t72108[] = {({ const Value t72109[] = {Value((X_37346 + (1.4 * std::sin((i_37349 * 2.0))))), Value((Y_37348 + (1.2 * std::cos((i_37349 * 3.0))))), Value(((r_37345 * i_37349) / 8.0))}; call(G.ov_3626, undefined, t72109, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_37349) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t72107, NM(183), SITE(44337), t72108, uint32_t(4)); }); });
} }
{ double i_37350 = 0.0;
for (; (i_37350 < 34.0); (i_37350 = (i_37350 + 1.0))) {
{
Value a2_37351 = add(Value((i_37350 * 2.4)), y_37341); double q2_37352 = ((r_37345 * std::sqrt(((i_37350 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t72111 = P14_37340; ({ const Value t72112[] = {glue({TX(1643), ({ const Value t72113[] = {Value((X_37346 + (q2_37352 * std::cos(num(a2_37351)))))}; call(G.N4_3622, undefined, t72113, uint32_t(1)); }), TX(1), ({ const Value t72114[] = {Value((Y_37348 + (q2_37352 * std::sin(num(a2_37351)))))}; call(G.N4_3622, undefined, t72114, uint32_t(1)); }), TX(2552), ({ const Value t72115[] = {Value((5.0 * std::sin((num(a2_37351) * 3.0))))}; call(G.N4_3622, undefined, t72115, uint32_t(1)); }), TX(1), ({ const Value t72116[] = {Value((4.0 * std::cos((num(a2_37351) * 5.0))))}; call(G.N4_3622, undefined, t72116, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_37350, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t72111, NM(183), SITE(44338), t72112, uint32_t(4)); }); });
}
} }
(void)({ const Value t72117 = P14_37340; ({ const Value t72118[] = {e_37347, Value((Y_37348 - r_37345)), Value((Y_37348 + r_37345)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t72117, NM(236), SITE(44339), t72118, uint32_t(4)); }); });
(void)({ const Value t72119 = P14_37340; ({ const Value t72120[] = {e_37347, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t72119, NM(183), SITE(44340), t72120, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t72121 = P14_37340; ({ const Value t72122[] = {TX(2553), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t72121, NM(1804), SITE(44341), t72122, uint32_t(4)); }); });
return undefined;
}
// brush 118868
Value f4617(Value P14_37385) { Globals& G = *now_; 
double x_37386 = 82.0;
{ double i_37387 = 0.0;
for (; (i_37387 < 15.0); (i_37387 = (i_37387 + 1.0))) {
{
double a2_37388 = (((i_37387 / 14.0) - 0.5) * 2.0);
(void)({ const Value t72272 = P14_37385; ({ const Value t72273[] = {glue({TX(1643), ({ const Value t72274[] = {Value((x_37386 + (a2_37388 * 9.0)))}; call(G.N4_3622, undefined, t72274, uint32_t(1)); }), TX(2571), ({ const Value t72275[] = {Value((x_37386 + (a2_37388 * 22.0)))}; call(G.N4_3622, undefined, t72275, uint32_t(1)); }), TX(1), ({ const Value t72276[] = {Value((2.0 + ((2.0 * a2_37388) * a2_37388)))}; call(G.N4_3622, undefined, t72276, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_37387) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t72272, NM(1804), SITE(44401), t72273, uint32_t(4)); }); });
}
} }
(void)({ const Value t72277 = P14_37385; ({ const Value t72278[] = {({ const Value t72279[] = {Value(x_37386), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3626, undefined, t72279, uint32_t(4)); }), TX(2532)}; invoke(t72277, NM(96), SITE(44402), t72278, uint32_t(2)); }); });
(void)({ const Value t72280 = P14_37385; ({ const Value t72281[] = {({ const Value t72282[] = {Value(x_37386), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3626, undefined, t72282, uint32_t(4)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t72280, NM(1804), SITE(44403), t72281, uint32_t(4)); }); });
return undefined;
}
// function 131797
Value w4641(const Call& c) { (void)c;      
return Value(1.0);
}
// function 131799
Value w4643(const Call& c) { Globals& G = *now_; (void)c;     Value e_37535 = c[0]; 
return Value(!truthy(({ const Value t72523 = G.SPECIAL_3998; ({ const Value t72524[] = {element(e_37535, 1.0)}; invoke(t72523, NM(57), SITE(44562), t72524, uint32_t(1)); }); })));
}
// function 140751
Value w4719(const Call& c) { (void)c;   const double v_38126 = num(c.fn->held_()[0]);  Value n3_38127 = c[0]; 
return Value((num(n3_38127) * v_38126));
}
// function 140756
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38111 = c.fn->held_()[0]; const Value s2_38114 = c.fn->held_()[1]; const double y02_38116 = num(c.fn->held_()[2]);  const Value t73727 = listOf(c[0]); Value X_38130 = element(t73727, 0.0); Value Y_38131 = element(t73727, 1.0); Value i_38132 = c[1]; 
return listed({Value(({ double t73731 = ({ double t73728 = (num(X_38130) * 0.98); (t73728 + (num(mid5_38111) * 0.02)); }); (t73731 + ((num(({ const Value t73729[] = {Value(({ double t73730 = (num(i_38132) * 3.0); (t73730 + (num(element(s2_38114, 4.0)) * 40.0)); }))}; call(G.rand_4285, undefined, t73729, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t73732[] = {Value(y02_38116), Y_38131, Value((0.45 + (0.22 * num(({ const Value t73733[] = {Value(({ double t73734 = (num(i_38132) * 5.0); (t73734 + (num(element(s2_38114, 3.0)) * 30.0)); }))}; call(G.rand_4285, undefined, t73733, uint32_t(1)); })))))}; call(G.mix14_4280, undefined, t73732, uint32_t(3)); })});
}
// function 142532
Value w4777(const Call& c) { (void)c;   const Value finish2_38407 = c.fn->held_()[0];  Value p2_38414 = c[0]; 
return Value(less(p2_38414, finish2_38407, 3));
}
// over21 151222
Value f4818(Value s2_38681, Value k_38682) { 
(void)({ const Value t74686 = ({ const Value t74685 = get(s2_38681, NM(1925), SITE(46097)); Value t74684 = get(t74685, NM(1931), SITE(46095)); if (!truthy(t74684)) { t74684 = Value(array()); set(t74685, NM(1931), t74684, SITE(46096)); } t74684; }); ({ const Value t74687[] = {k_38682}; invoke(t74686, NM(2), SITE(46098), t74687, uint32_t(1)); }); });
(void)({ const Value t74688 = null; set(get(s2_38681, NM(1925), SITE(46099)), NM(1928), t74688, SITE(46100)); t74688; });
return undefined;
}
// function 151380
Value w4847(const Call& c) { (void)c;   const Value b_38772 = c.fn->held_()[0];  Value x2_38779 = c[0]; 
return Value(!truthy(({ const Value t75035 = get(b_38772, NM(860), SITE(46479)); ({ const Value t75036[] = {get(x2_38779, NM(49), SITE(46480))}; invoke(t75035, NM(277), SITE(46481), t75036, uint32_t(1)); }); })));
}
// act2 154455
Value w5072(const Call& c) { Globals& G = *now_; (void)c;     Value s0_39497 = c[0]; Value name_39498 = c[1]; Value x_39499 = restArgs(c, 2); 
Value s2_39500 = ({ const Value t77048[] = {s0_39497}; call(global(NM(1974), SITE(48277)), undefined, t77048, uint32_t(1)); });
(void)({ Arr* t77049 = array(3); t77049->push(s2_39500); t77049->push(name_39498); spread(t77049, x_39499); const Value t77049r = call(G.run7_6790, undefined, t77049->a, uint32_t(t77049->n)); keep(t77049); t77049r; });
return s2_39500;
}
// function 154666
Value w5098(const Call& c) { (void)c;     Value x_39583 = c[0]; 
return get(x_39583, NM(115), SITE(48666));
}
// wearRun 154933
Value f5124(Value s2_39678, Value e_39679, Value car3_39680, Value res_39681, Value start3_39682, Value notes_39683) { Globals& G = *now_; 
Value c2_39684 = ({ const Value t77877 = ({ Value t77876 = G.CARS4_4610; element(t77876, get(car3_39680, NM(110), SITE(49170))); }); truthy(t77877) ? t77877 : made(SHAPE(811), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_39685 = ({ double t77886 = ({ double t77885 = ({ double t77883 = Jpow(({ Value t77881 = ({ Value t77879 = get(({ Value t77878 = G.T3_4615; element(t77878, get(car3_39680, NM(110), SITE(49171))); }), NM(1860), SITE(49172)); element(t77879, get(e_39679, NM(1337), SITE(49173))); }); (num(t77881) / num(element(get(({ Value t77880 = G.T3_4615; element(t77880, get(car3_39680, NM(110), SITE(49174))); }), NM(1860), SITE(49175)), 2.0))); }), 0.7); (t77883 * num(({ Value t77882 = G.LEVELWEAR_4650; element(t77882, get(s2_39678, NM(422), SITE(49176))); }))); }); (t77885 * num(({ const Value t77884[] = {car3_39680}; call(G.spare3_4735, undefined, t77884, uint32_t(1)); }))); }); (t77886 * (truthy(get(e_39679, NM(2047), SITE(49177))) ? 0.8 : 1.0)); }); Value ty_39686 = ({ Value t77887 = G.TYRES2_4629; element(t77887, get(get(car3_39680, NM(1695), SITE(49178)), NM(56), SITE(49179))); }); Value out10_39688 = made(SHAPE(812), {Value(false), TX(2)}); double newEng_39689 = (less(get(car3_39680, NM(1500), SITE(49180)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_39690 = f5125(TX(1110), get(res_39681, NM(1839), SITE(49181)), start3_39682); double dB_39691 = f5125(TX(2727), get(res_39681, NM(1846), SITE(49182)), start3_39682); double dT_39692 = f5125(TX(3094), get(res_39681, NM(1695), SITE(49183)), start3_39682);
(void)({ const double t77897 = Jmax(0.0, ({ double t77896 = (num(get(car3_39680, NM(1839), SITE(49184))) - dE_39690); (t77896 - ({ double t77895 = (({ double t77893 = ({ double t77891 = ({ double t77889 = (num(get(c2_39684, NM(543), SITE(49185))) * k_39685); (t77889 * num(({ const Value t77888[] = {car3_39680, TX(2751)}; call(G.wearOf_4682, undefined, t77888, uint32_t(2)); }))); }); (t77891 * num(({ const Value t77890[] = {car3_39680}; call(G.mixWear_4695, undefined, t77890, uint32_t(1)); }))); }); (t77893 * num(({ const Value t77892 = get(car3_39680, NM(1919), SITE(49186)); truthy(t77892) ? t77892 : Value(1.0); }))); }) * newEng_39689); (t77895 * (truthy(({ const Value t77894 = get(e_39679, NM(1324), SITE(49187)); !truthy(t77894) ? t77894 : Value(!truthy(get(e_39679, NM(2110), SITE(49188)))); })) ? 1.5 : 1.0)); })); })); set(car3_39680, NM(1839), Value(t77897), SITE(49189)); t77897; });
(void)({ const double t77901 = Jmax(0.0, ({ double t77900 = (num(get(car3_39680, NM(1846), SITE(49190))) - dB_39691); (t77900 - ({ double t77899 = ((0.38 * k_39685) * num(get(ty_39686, NM(2137), SITE(49191)))); (t77899 * num(({ const Value t77898[] = {car3_39680, TX(51)}; call(G.wearOf_4682, undefined, t77898, uint32_t(2)); }))); })); })); set(car3_39680, NM(1846), Value(t77901), SITE(49192)); t77901; });
(void)({ const double t77903 = Jmax(0.0, ({ Value t77902 = get(car3_39680, NM(1918), SITE(49193)); (num(t77902) - ((0.85 * k_39685) * num(get(ty_39686, NM(2137), SITE(49194))))); })); set(car3_39680, NM(1918), Value(t77903), SITE(49195)); t77903; });
if (truthy(get(c2_39684, NM(1917), SITE(49196)))) {
(void)({ const double t77904 = Jmax(0.0, (num(get(car3_39680, NM(1920), SITE(49197))) - (0.35 * k_39685))); set(car3_39680, NM(1920), Value(t77904), SITE(49198)); t77904; });
}
if (truthy(get(res_39681, NM(1920), SITE(49199)))) {
(void)({ const double t77905 = 0.0; set(car3_39680, NM(1920), Value(t77905), SITE(49200)); t77905; });
}
(void)({ Value t77908 = get(car3_39680, NM(1695), SITE(49205)); ({ const double t77907 = (truthy(get(res_39681, NM(2070), SITE(49204))) ? 0.0 : Jmax(0.0, ({ Value t77906 = get(get(car3_39680, NM(1695), SITE(49201)), NM(12), SITE(49202)); (num(t77906) - Jmax((dT_39692 * 0.5), (100.0 / num(get(ty_39686, NM(873), SITE(49203)))))); }))); set(t77908, NM(12), Value(t77907), SITE(49206)); t77907; }); });
if (less(get(res_39681, NM(2050), SITE(49207)), Value(0.0), 1)) {
{
(void)({ const double t77912 = Jmax(0.0, num(({ const Value t77909[] = {Value(({ Value t77911 = ({ const Value t77910 = get(car3_39680, NM(676), SITE(49208)); truthy(t77910) ? t77910 : Value(0.0); }); (num(t77911) - (num(get(res_39681, NM(2050), SITE(49209))) / 0.3)); }))}; call(G.r2_4596, undefined, t77909, uint32_t(1)); }))); set(car3_39680, NM(676), Value(t77912), SITE(49210)); t77912; });
(void)({ const bool t77913 = true; set(e_39679, NM(2138), Value(t77913), SITE(49211)); t77913; });
}
}
if (less(get(car3_39680, NM(1500), SITE(49212)), Value(800.0), 0)) {
(void)({ const bool t77914 = true; set(car3_39680, NM(2139), Value(t77914), SITE(49213)); t77914; });
}
if (((dE_39690 > 4.0) && !truthy(get(car3_39680, NM(1928), SITE(49214))))) {
{
(void)({ const Value t77915 = notes_39683; ({ const Value t77916[] = {TX(3346)}; invoke(t77915, NM(2), SITE(49215), t77916, uint32_t(1)); }); });
}
}
if (((dB_39691 > 4.0) && !truthy(get(car3_39680, NM(1928), SITE(49216))))) {
(void)({ const Value t77917 = notes_39683; ({ const Value t77918[] = {TX(3347)}; invoke(t77917, NM(2), SITE(49217), t77918, uint32_t(1)); }); });
}
if (truthy(({ const bool t77920 = (less(get(car3_39680, NM(1839), SITE(49218)), Value(0.0), 1) && less(get(car3_39680, NM(1839), SITE(49219)), Value(22.0), 0)); !t77920 ? Value(t77920) : ({ const Value t77919[] = {s2_39678, Value(((22.0 - num(get(car3_39680, NM(1839), SITE(49220)))) / 130.0))}; call(G.hit_4606, undefined, t77919, uint32_t(2)); }); }))) {
(void)({ const double t77921 = 0.0; set(car3_39680, NM(1839), Value(t77921), SITE(49221)); t77921; });
}
if (truthy(get(car3_39680, NM(1928), SITE(49222)))) {
{
Value t_39695 = ({ const Value t77922 = G.W7_4865; ({ const Value t77923[] = {s2_39678, car3_39680, TX(38)}; invoke(t77922, NM(1903), SITE(49223), t77923, uint32_t(3)); }); });
(void)({ const Value t77927 = glue({TX(3320), ({ const Value t77926 = get(({ Value t77924 = G.DOOMED_91; element(t77924, get(car3_39680, NM(1928), SITE(49224))); }), NM(1785), SITE(49225)); truthy(t77926) ? t77926 : get(({ Value t77925 = G.DOOMED_91; element(t77925, get(car3_39680, NM(1928), SITE(49226))); }), NM(503), SITE(49227)); }), TX(3348)}); set(out10_39688, NM(2131), t77927, SITE(49228)); t77927; });
(void)({ const bool t77928 = true; set(out10_39688, NM(904), Value(t77928), SITE(49229)); t77928; });
(void)({ const Value t77929 = notes_39683; ({ const Value t77930[] = {t_39695}; invoke(t77929, NM(2), SITE(49230), t77930, uint32_t(1)); }); });
return out10_39688;
}
}
{
Value t_39696 = ({ const Value t77931 = G.W7_4865; ({ const Value t77932[] = {s2_39678, car3_39680}; invoke(t77931, NM(1125), SITE(49231), t77932, uint32_t(2)); }); });
if (truthy(t_39696)) {
(void)({ const Value t77933 = notes_39683; ({ const Value t77934[] = {t_39696}; invoke(t77933, NM(2), SITE(49232), t77934, uint32_t(1)); }); });
}
}
for (Walk t77935(listed({listed({TX(1110), TX(1110), listed({TX(3349), TX(3350), TX(3351)})}), listed({TX(2727), TX(2727), listed({TX(3352), TX(3353)})}), listed({TX(2728), TX(2728), listed({TX(3354), TX(3355)})})})); t77935.next();) { const Value t77936 = listOf(t77935.now()); Value f3_39697 = element(t77936, 0.0); Value name_39698 = element(t77936, 1.0); Value what_39699 = element(t77936, 2.0);
if ((less(element(car3_39680, f3_39697), Value(0.0), 2) && !truthy(get(out10_39688, NM(2131), SITE(49233))))) {
{
(void)({ const Value t77937 = glue({TX(3320), name_39698, TX(3348)}); set(out10_39688, NM(2131), t77937, SITE(49234)); t77937; });
(void)({ const bool t77938 = true; set(out10_39688, NM(904), Value(t77938), SITE(49235)); t77938; });
(void)({ const Value t77939 = notes_39683; ({ const Value t77940[] = {({ const Value t77941[] = {s2_39678, add(TX(3356), f3_39697), what_39699}; call(G.say2_4608, undefined, t77941, uint32_t(3)); })}; invoke(t77939, NM(2), SITE(49236), t77940, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_39680, NM(1839), SITE(49237)), Value(0.0), 1) && less(get(car3_39680, NM(1839), SITE(49238)), Value(15.0), 0)) && !truthy(get(car3_39680, NM(1403), SITE(49239))))) {
{
(void)({ const bool t77942 = true; set(car3_39680, NM(1403), Value(t77942), SITE(49240)); t77942; });
(void)({ const Value t77943 = notes_39683; ({ const Value t77944[] = {TX(3357)}; invoke(t77943, NM(2), SITE(49241), t77944, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77946 = ({ const bool t77945 = less(get(car3_39680, NM(1920), SITE(49242)), Value(0.0), 2); !t77945 ? Value(t77945) : get(c2_39684, NM(1917), SITE(49243)); }); !truthy(t77946) ? t77946 : Value(!truthy(get(car3_39680, NM(2140), SITE(49244)))); }))) {
{
(void)({ const bool t77947 = true; set(car3_39680, NM(2140), Value(t77947), SITE(49245)); t77947; });
(void)({ const Value t77948 = notes_39683; ({ const Value t77949[] = {TX(3358)}; invoke(t77948, NM(2), SITE(49246), t77949, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77950 = get(c2_39684, NM(1917), SITE(49247)); !truthy(t77950) ? t77950 : Value(less(get(car3_39680, NM(1920), SITE(49248)), Value(0.0), 1)); }))) {
(void)({ const bool t77951 = false; set(car3_39680, NM(2140), Value(t77951), SITE(49249)); t77951; });
}
if (less(get(car3_39680, NM(1839), SITE(49250)), Value(30.0), 1)) {
(void)({ const bool t77952 = false; set(car3_39680, NM(1403), Value(t77952), SITE(49251)); t77952; });
}
if (less(get(res_39681, NM(1981), SITE(49252)), Value(0.0), 1)) {
{
(void)({ const bool t77953 = true; set(out10_39688, NM(904), Value(t77953), SITE(49253)); t77953; });
Value l_39700 = Value(array());
(void)f5127(s2_39678, e_39679, car3_39680, num(get(res_39681, NM(1981), SITE(49254))), l_39700, out10_39688);
if (truthy(get(out10_39688, NM(2130), SITE(49255)))) {
(void)({ const double t77954 = 0.0; set(notes_39683, NM(54), Value(t77954), SITE(49256)); t77954; });
}
(void)({ const Value t77955 = l_39700; ({ const Value t77956[] = {glue({TX(3359), Value(Jround(num(get(res_39681, NM(1981), SITE(49257))))), TX(3360)})}; invoke(t77955, NM(974), SITE(49258), t77956, uint32_t(1)); }); });
(void)({ const Value t77959 = made(SHAPE(813), {Value(Jround(num(get(res_39681, NM(1981), SITE(49259))))), Value(!!truthy(get(out10_39688, NM(2131), SITE(49260)))), ({ const Value t77957 = l_39700; ({ const Value t77958[] = {TX(197)}; invoke(t77957, NM(17), SITE(49261), t77958, uint32_t(1)); }); })}); set(e_39679, NM(1981), t77959, SITE(49262)); t77959; });
(void)({ const Value t77960 = notes_39683; ({ Arr* t77961 = array(1); spread(t77961, l_39700); const Value t77961r = invoke(t77960, NM(974), SITE(49263), t77961->a, uint32_t(t77961->n)); keep(t77961); t77961r; }); });
}
}
return out10_39688;
}
// row7 155514
Value f5190(Value r_39915, Value s2_39873) { Globals& G = *now_; 
return ({ const Value t78989[] = {get(get(r_39915, NM(554), SITE(50260)), NM(64), SITE(50261)), listed({TX(3621), get(get(r_39915, NM(554), SITE(50262)), NM(193), SITE(50263))}), made(SHAPE(827), {({ const Value t78990[] = {get(r_39915, NM(554), SITE(50264)), s2_39873}; call(G.shortly_4847, undefined, t78990, uint32_t(2)); }), get(r_39915, NM(2095), SITE(50265)), get(r_39915, NM(854), SITE(50266))})}; call(G.go_4857, undefined, t78989, uint32_t(3)); });
}
Value w5190(const Call& c) { (void)c; const Value s2_39873 = c.fn->held_()[0]; return Value(f5190(c[0], s2_39873)); }
// car3 156202
Value f5222(Value more7_39992, Value p2_39979, Value i_39966, double at14_39981, double g_39982, double S37_39970, Value coat3_39967, Value A3_39969) { if (missing(more7_39992)) more7_39992 = Value(object()); 
return ({ const Value t79283 = p2_39979; ({ const Value t79284[] = {i_39966, Value(at14_39981), Value(g_39982), Value(S37_39970), ({ Obj* t79285 = object(3); t79285->put(NM(1021), coat3_39967); t79285->put(NM(1085), Value((((({ Value t79286 = get(p2_39979, NM(135), SITE(50501)); (num(t79286) * num(lengthOf(A3_39969, SITE(50502)))); }) * S37_39970) > 90.0) ? 2.0 : 1.0))); copyInto(t79285, more7_39992); Value{t79285}; })}; invoke(t79283, NM(930), SITE(50503), t79284, uint32_t(5)); }); });
}
// function 157166
Value w5314(const Call& c) { (void)c;   const Value s2_40326 = c.fn->held_()[0];  Value p2_40345 = c[0]; 
return f5317(p2_40345, ({ const Value t79974 = get(s2_40326, NM(1837), SITE(50949)); !t79974.none() ? t79974 : Value(0.4); }));
}
// function 157514
Value w5339(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_40432 = c.fn->held_()[0]; const Value t_40439 = c.fn->held_()[1]; const double run9_40440 = num(c.fn->held_()[2]); const Value y02_40435 = c.fn->held_()[3];  Value p_40444 = c[0]; 
(void)({ const Value t80149 = p_40444; ({ const Value t80150[] = {Value((num(ex_40432) - 0.23)), Value(0.0), Value(function(w5340, "", 1, {t_40439}, 2))}; invoke(t80149, NM(431), SITE(51055), t80150, uint32_t(3)); }); });
if ((run9_40440 > 0.03)) {
(void)({ const Value t80151 = p_40444; ({ const Value t80152[] = {listed({listed({ex_40432, y02_40435}), listed({add(ex_40432, Value((0.005 * std::sin((num(t_40439) * 23.0))))), ({ const Value t80153[] = {y02_40435, Value(0.1), ({ const Value t80154[] = {t_40439, Value(0.6), Value(0.8)}; call(G.S16_4930, undefined, t80154, uint32_t(3)); })}; call(G.mix21_4927, undefined, t80153, uint32_t(3)); })})}), TX(3935), Value((0.008 + (0.016 * run9_40440)))}; invoke(t80151, NM(183), SITE(51056), t80152, uint32_t(3)); }); });
}
return undefined;
}
// function 157811
Value w5363(const Call& c) { (void)c;     Value p2_40549 = c[0]; 
(void)({ const Value t80381 = p2_40549; ({ const Value t80382[] = {TX(3971), TX(3972)}; invoke(t80381, NM(217), SITE(51178), t80382, uint32_t(2)); }); });
{ double n3_40550 = 0.0;
for (; (n3_40550 < 11.0); (n3_40550 = (n3_40550 + 1.0))) {
(void)({ const Value t80384 = p2_40549; ({ const Value t80385[] = {listed({listed({Value((0.15 + (n3_40550 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_40550 * 0.3))), Value(0.33)})}), TX(3973), Value(0.01)}; invoke(t80384, NM(183), SITE(51179), t80385, uint32_t(3)); }); });
} }
(void)({ const Value t80386 = p2_40549; ({ const Value t80387[] = {Value(2.7), Value(0.18), Value(0.1), TX(3974), Value(0.0)}; invoke(t80386, NM(112), SITE(51180), t80387, uint32_t(5)); }); });
(void)({ const Value t80388 = p2_40549; ({ const Value t80389[] = {Value(2.7), Value(0.18), Value(0.06), TX(2445), Value(0.0)}; invoke(t80388, NM(112), SITE(51181), t80389, uint32_t(5)); }); });
(void)({ const Value t80390 = p2_40549; ({ const Value t80391[] = {Value(2.7), Value(0.18), Value(0.025), TX(3975), Value(0.0)}; invoke(t80390, NM(112), SITE(51182), t80391, uint32_t(5)); }); });
return undefined;
}
// function 158743
Value w5442(const Call& c) { (void)c;   const Value R3_40807 = c.fn->held_()[0];  Value q2_40838 = c[0]; 
return Value((num(q2_40838) * (0.68 + (0.4 * num(call(R3_40807, undefined, nullptr, uint32_t(0)))))));
}
// inG 158752
bool f5447(Value a2_40849, Value y_40850, double E2_40846, double W8_40822) { 
return (less(y_40850, Value(E2_40846), 0) || less(y_40850, Value(((E2_40846 + (((W8_40822 / 2.0) - std::fabs((num(a2_40849) - (W8_40822 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 159212
Value w5480(const Call& c) { (void)c;   const double c2_40937 = num(c.fn->held_()[0]); const Value W8_40941 = c.fn->held_()[1];  Value n3_40952 = c[0]; Value k_40953 = c[1]; 
return ({ Value t81569 = add(TX(4192), k_40953); double t81570 = ((c2_40937 - 0.3) + (num(k_40953) * 0.38)); f5479(t81569, t81570, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.34), Value(0.2)})}), W8_40941); });
}
// function 159664
Value w5522(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_41053 = c.fn->held_()[0];  Value p3_41054 = c[0]; 
return ({ const Value t81972[] = {p3_41054, L3_41053}; call(G.spanner_1527, undefined, t81972, uint32_t(2)); });
}
// view 161027
Value w5653(const Call& c) { (void)c;   const double mid5_41439 = num(c.fn->held_()[0]); const Value G16_41433 = c.fn->held_()[1];  Value t_41440 = c[0]; 
return ((less(t_41440, Value(4.2), 0) || less(t_41440, Value(8.4), 1)) ? listed({Value(mid5_41439), Value(1.2), Value(1.0)}) : listed({Value((num(get(G16_41433, NM(534), SITE(52503))) - 0.1)), Value(0.8), Value(2.6)}));
}
// slide4 161043
Value f5660(Value t_41466, double x02_41461, Value G16_41458, double t0_41460) { Globals& G = *now_; 
return ({ const Value t82876[] = {Value(x02_41461), Value((num(get(G16_41458, NM(534), SITE(52519))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_41466) - t0_41460))) * 1.8))))}; call(G.mix25_5078, undefined, t82876, uint32_t(3)); });
}
// at 161521
Value w5769(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_41866 = c.fn->held_()[0]; const Value cy_41867 = c.fn->held_()[1]; const Value c2_41864 = c.fn->held_()[2]; const Value mx_41868 = c.fn->held_()[3];  Value t_41869 = c[0]; 
double u_41870 = ({ Value t83649 = ({ const Value t83647[] = {t_41869, Value(0.7), Value(1.2)}; call(G.S21_5141, undefined, t83647, uint32_t(3)); }); (num(t83649) * (1.0 - num(({ const Value t83648[] = {t_41869, Value(2.6), Value(3.1)}; call(G.S21_5141, undefined, t83648, uint32_t(3)); })))); }); Value x_41871 = add(cx_41866, Value((0.13 * u_41870))); Value y_41872 = add(cy_41867, Value((0.05 * u_41870))); Value f3_41873 = ({ const Value t83650[] = {Value(((num(t_41869) - 1.4) / 0.32))}; call(G.clamp40_5138, undefined, t83650, uint32_t(1)); }); Value m3_41874 = ({ Value t83651 = get(c2_41864, NM(909), SITE(53052)); Value t83652 = listed({listed({Value(0.0), mx_41868, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(0.7), mx_41868, TX(3934)}), listed({Value(3.1), mx_41868, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(3.9), mx_41868, TX(3934)})}); f5320(t_41869, t83651, t83652, made(SHAPE(183), {Value((-1.0))})); });
(void)({ Value t83656 = add(x_41871, Value(0.05)); Value t83657 = add(y_41872, Value((less(t_41869, Value(0.7), 0) ? (0.03 * num(({ const Value t83653[] = {t_41869, Value(0.02)}; call(G.swing2_4918, undefined, t83653, uint32_t(2)); }))) : (truthy(({ const Value t83655[] = {t_41869, Value(3.1), Value(3.9)}; call(G.on8_5142, undefined, t83655, uint32_t(3)); })) ? (0.03 * num(({ const Value t83654[] = {t_41869, Value(3.12)}; call(G.swing2_4918, undefined, t83654, uint32_t(2)); }))) : 0.0)))); f5321(m3_41874, t83656, t83657, made(SHAPE(856), {Value(1.0)})); });
return made(SHAPE(857), {listed({m3_41874}), listed({Value(function(w5770, "", 1, {x_41871, y_41872, Value(u_41870), t_41869, f3_41873}, 2))})});
}
// round12 164285
Value f5890(Value c2_42363, Value d_42364) { Globals& G = *now_; 
const Value t84495 = c2_42363; needObject(t84495); Value P14_42365 = get(t84495, NM(633), SITE(53568)); Value G16_42366 = get(t84495, NM(425), SITE(53569)); Value q2_42367 = ({ Value t84496 = G.SELLERS_5235; element(t84496, get(d_42364, NM(100), SITE(53570))); }); Value a2_42368 = ({ const Value t84497[] = {P14_42365}; call(G.spot4_5237, undefined, t84497, uint32_t(1)); }); Value f3_42369 = get(G16_42366, NM(359), SITE(53571)); Value e_42370 = ({ const Value t84498[] = {G16_42366}; call(G.pipe5_5230, undefined, t84498, uint32_t(1)); }); Value y_42371 = ({ const Value t84499[] = {TX(2880), add(a2_42368, Value(0.1))}; construct(G.Way2_4924, t84499, uint32_t(2)); }); Value X_42372 = add(({ Value t84500 = get(f3_42369, NM(7), SITE(53572)); add(t84500, get(f3_42369, NM(126), SITE(53573))); }), Value(0.2));
(void)({ const Value t84507 = ({ const Value t84505 = ({ const Value t84503 = ({ const Value t84501 = y_42371; ({ const Value t84502[] = {Value((-1.0))}; invoke(t84501, NM(644), SITE(53574), t84502, uint32_t(1)); }); }); ({ const Value t84504[] = {TX(762), Value(0.7)}; invoke(t84503, NM(922), SITE(53575), t84504, uint32_t(2)); }); }); ({ const Value t84506[] = {X_42372, Value(1.1)}; invoke(t84505, NM(918), SITE(53576), t84506, uint32_t(2)); }); }); ({ const Value t84508[] = {Value((-1.0))}; invoke(t84507, NM(644), SITE(53577), t84508, uint32_t(1)); }); });
Value kick_42373 = add(get(y_42371, NM(122), SITE(53578)), Value(0.45));
(void)({ const Value t84525 = ({ const Value t84523 = ({ const Value t84521 = ({ const Value t84519 = ({ const Value t84517 = ({ const Value t84515 = ({ const Value t84513 = ({ const Value t84511 = ({ const Value t84509 = y_42371; ({ const Value t84510[] = {TX(765), Value(1.2)}; invoke(t84509, NM(922), SITE(53579), t84510, uint32_t(2)); }); }); ({ const Value t84512[] = {TX(61), Value(0.5)}; invoke(t84511, NM(922), SITE(53580), t84512, uint32_t(2)); }); }); ({ const Value t84514[] = {TX(789), Value(2.2)}; invoke(t84513, NM(922), SITE(53581), t84514, uint32_t(2)); }); }); ({ const Value t84516[] = {get(G16_42366, NM(128), SITE(53582)), Value(1.2)}; invoke(t84515, NM(918), SITE(53583), t84516, uint32_t(2)); }); }); ({ const Value t84518[] = {Value((-1.0))}; invoke(t84517, NM(644), SITE(53584), t84518, uint32_t(1)); }); }); ({ const Value t84520[] = {TX(788), Value(1.7)}; invoke(t84519, NM(922), SITE(53585), t84520, uint32_t(2)); }); }); ({ const Value t84522[] = {add(get(e_42370, NM(7), SITE(53586)), Value(0.35)), Value(1.3)}; invoke(t84521, NM(918), SITE(53587), t84522, uint32_t(2)); }); }); ({ const Value t84524[] = {Value((-1.0))}; invoke(t84523, NM(644), SITE(53588), t84524, uint32_t(1)); }); }); ({ const Value t84526[] = {TX(789), Value(2.3)}; invoke(t84525, NM(922), SITE(53589), t84526, uint32_t(2)); }); });
Value back5_42374 = get(y_42371, NM(122), SITE(53590));
(void)({ const Value t84535 = ({ const Value t84533 = ({ const Value t84531 = ({ const Value t84529 = ({ const Value t84527 = y_42371; ({ const Value t84528[] = {TX(61), Value(0.6)}; invoke(t84527, NM(922), SITE(53591), t84528, uint32_t(2)); }); }); ({ const Value t84530[] = {a2_42368, Value(1.6)}; invoke(t84529, NM(918), SITE(53592), t84530, uint32_t(2)); }); }); ({ const Value t84532[] = {Value(1.0)}; invoke(t84531, NM(644), SITE(53593), t84532, uint32_t(1)); }); }); ({ const Value t84534[] = {TX(941), Value(3.4)}; invoke(t84533, NM(922), SITE(53594), t84534, uint32_t(2)); }); }); invoke(t84535, NM(75), SITE(53595), nullptr, uint32_t(0)); });
Value A3_42375 = add(kick_42373, Value(1.6)); Value B12_42376 = add(A3_42375, Value(3.0)); Value C5_42377 = add(B12_42376, Value(2.7)); Value D9_42378 = add(C5_42377, Value(2.7)); Value len2_42379 = add(D9_42378, Value(3.2)); double sill3_42380 = Jmax(0.5, num(add(get(G16_42366, NM(528), SITE(53596)), Value(0.28))));
return made(SHAPE(885), {len2_42379, listed({A3_42375, B12_42376, C5_42377, D9_42378}), Value(function(w5891, "view", 1, {A3_42375, B12_42376, f3_42369, G16_42366, C5_42377, Value(sill3_42380), D9_42378, e_42370, P14_42365}, 2)), listed({listed({add(kick_42373, Value(0.5)), get(q2_42367, NM(909), SITE(53597)), get(q2_42367, NM(49), SITE(53598))})}), ({ Arr* t84536 = array(4); t84536->push(listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), len2_42379})); t84536->push(listed({kick_42373, TX(4417), Value(0.0), Value(0.6)})); spread(t84536, (truthy(get(q2_42367, NM(2269), SITE(53599))) ? listed({listed({kick_42373, TX(1222), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t84536, (truthy(get(q2_42367, NM(524), SITE(53600))) ? listed({listed({kick_42373, TX(967), Value(0.0), Value(0.5), add(kick_42373, Value(1.2))})}) : Value(array()))); Value{t84536}; }), Value(function(w5892, "at", 1, {D9_42378, y_42371, back5_42374, a2_42368, q2_42367, kick_42373, c2_42363, G16_42366, d_42364, A3_42375, B12_42376, f3_42369}, 0))});
}
// function 173984
Value w6054(const Call& c) { Globals& G = *now_; (void)c;     Value k_43021 = c[0]; 
return listed({k_43021, element(get(G.S36_5579, NM(2327), SITE(55106)), k_43021)});
}
// draw 551
Value w6176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43349 = c[0]; Value dt_43350 = c[1]; 
Value x_43351 = ({ const Value t87901 = get(self, NM(77), SITE(57008)); invoke(t87901, NM(1188), SITE(57009), nullptr, uint32_t(0)); });
if ((!truthy(x_43351) || !truthy(get(self, NM(236), SITE(57010))))) {
return undefined;
}
if (truthy(({ const Value t87902 = get(get(self, NM(77), SITE(57011)), NM(2362), SITE(57012)); truthy(t87902) ? t87902 : Value(!truthy(get(self, NM(221), SITE(57013)))); }))) {
(void)({ const Value t87904 = ({ const Value t87903 = self; invoke(t87903, NM(445), SITE(57014), nullptr, uint32_t(0)); }); set(self, NM(221), t87904, SITE(57015)); t87904; });
}
const Value t87905 = get(self, NM(221), SITE(57016)); needObject(t87905); Value cw_43352 = get(t87905, NM(619), SITE(57017)); Value row7_43353 = get(t87905, NM(1380), SITE(57018)); Value out10_43354 = get(t87905, NM(924), SITE(57019)); double pad3_43355 = 8.0; bool tight2_43356 = less(row7_43353, Value(27.0), 0); Value big3_43357 = (tight2_43356 ? ({ const Value t87906[] = {Value((num(row7_43353) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t87906, uint32_t(3)); }) : Value(17.0)); Value small11_43358 = (tight2_43356 ? ({ const Value t87907[] = {Value((num(row7_43353) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t87907, uint32_t(3)); }) : Value(12.5)); double foot8_43359 = (tight2_43356 ? 4.0 : 6.0); double base10_43360 = (foot8_43359 + (tight2_43356 ? 3.5 : 5.0));
(void)({ const Value t87908 = get(self, NM(77), SITE(57020)); ({ const Value t87909[] = {Value(function(w6177, "", 1, {out10_43354, cw_43352, Value(pad3_43355), row7_43353, Value(base10_43360), small11_43358, Value(foot8_43359)}, 2))}; invoke(t87908, NM(2470), SITE(57021), t87909, uint32_t(1)); }); });
for (Walk t87910(out10_43354); t87910.next();) { Value i_43367 = t87910.now();
if (truthy(get(i_43367, NM(128), SITE(57022)))) {
{
const Value t87911 = listOf(get(i_43367, NM(128), SITE(57023))); Value k_43368 = element(t87911, 0.0); Value unit3_43369 = element(t87911, 2.0); Value dec_43370 = element(t87911, 3.0); Value top2_43371 = element(t87911, 4.0); Value warn_43372 = element(t87911, 5.0); Value alarm_43373 = element(t87911, 6.0); Value t87912 = element(t87911, 7.0); if (t87912.undef()) t87912 = Value(0.0); Value low9_43374 = t87912; Value t87913 = element(t87911, 8.0); if (t87913.undef()) t87913 = Value(1.0); Value mul_43375 = t87913; Value t87914 = element(t87911, 9.0); if (t87914.undef()) t87914 = Value(0.0); Value plus2_43376 = t87914; Value v_43377 = add(Value((num(({ const Value t87915 = element(t_43349, k_43368); !t87915.none() ? t87915 : Value(0.0); })) * num(mul_43375))), plus2_43376); double px3_43378 = ((num(get(i_43367, NM(173), SITE(57024))) * num(cw_43352)) + pad3_43355); double W8_43379 = (num(cw_43352) - (pad3_43355 * 2.0)); double y_43380 = (num(add(get(i_43367, NM(8), SITE(57025)), row7_43353)) - foot8_43359); double p_43382 = f6178(v_43377, low9_43374, top2_43371, W8_43379); double z_43383 = f6178((less(Value(0.0), low9_43374, 1) ? Value(0.0) : low9_43374), low9_43374, top2_43371, W8_43379);
Value c2_43384 = ({ const Value t87916[] = {k_43368, v_43377, warn_43372, alarm_43373}; call(G.worry_79, undefined, t87916, uint32_t(4)); });
Value pk_43385 = ({ const Value t87917 = element(get(self, NM(2469), SITE(57026)), k_43368); !t87917.none() ? t87917 : Value(p_43382); });
(void)(pk_43385 = (less(Value(p_43382), pk_43385, 1) ? Value(p_43382) : ({ Value t87919 = pk_43385; add(t87919, Value(({ double t87918 = (p_43382 - num(pk_43385)); (t87918 * Jmin(1.0, (num(dt_43350) * 0.7))); }))); })));
(void)({ Value t87921 = get(self, NM(2469), SITE(57027)); ({ const Value t87920 = pk_43385; put(t87921, k_43368, t87920); t87920; }); });
(void)({ const Value t87922 = c2_43384; set(x_43351, NM(25), t87922, SITE(57028)); t87922; });
(void)({ const Value t87923 = x_43351; ({ const Value t87924[] = {Value((px3_43378 + Jmin(p_43382, z_43383))), Value(y_43380), Value(std::fabs((p_43382 - z_43383))), Value(2.0)}; invoke(t87923, NM(44), SITE(57029), t87924, uint32_t(4)); }); });
(void)({ const Value t87925 = get(G.C_30, NM(250), SITE(57030)); set(x_43351, NM(25), t87925, SITE(57031)); t87925; });
(void)({ const Value t87926 = x_43351; ({ const Value t87927[] = {Value((num(add(Value(px3_43378), pk_43385)) - 0.5)), Value((y_43380 - (tight2_43356 ? 1.0 : 2.0))), Value(1.0), Value((tight2_43356 ? 4.0 : 5.0))}; invoke(t87926, NM(44), SITE(57032), t87927, uint32_t(4)); }); });
(void)({ const Value t87928 = get(G.C_30, NM(37), SITE(57033)); set(x_43351, NM(25), t87928, SITE(57034)); t87928; });
(void)({ const Value t87929 = x_43351; ({ const Value t87930[] = {Value(((px3_43378 + p_43382) - 1.0)), Value((y_43380 - (tight2_43356 ? 2.0 : 3.0))), Value(2.0), Value((tight2_43356 ? 5.0 : 7.0))}; invoke(t87929, NM(44), SITE(57035), t87930, uint32_t(4)); }); });
(void)({ const Value t87932 = ({ const Value t87931[] = {Value(Jmin(11.0, num(small11_43358)))}; call(G.F_31, undefined, t87931, uint32_t(1)); }); set(x_43351, NM(24), t87932, SITE(57036)); t87932; });
Value uw_43386 = get(({ const Value t87933 = x_43351; ({ const Value t87934[] = {unit3_43369}; invoke(t87933, NM(26), SITE(57037), t87934, uint32_t(1)); }); }), NM(27), SITE(57038));
(void)({ Value t87939 = ({ const Value t87935[] = {({ const Value t87936 = get(self, NM(760), SITE(57039)); ({ const Value t87937[] = {k_43368, v_43377, Value((num(top2_43371) - num(low9_43374))), dec_43370}; invoke(t87936, NM(53), SITE(57040), t87937, uint32_t(4)); }); }), dec_43370}; call(G.fix_32, undefined, t87935, uint32_t(2)); }); double t87940 = (((px3_43378 + W8_43379) - num(uw_43386)) - 4.0); Value t87941 = ({ const Value t87938[] = {big3_43357, Value(600.0)}; call(G.F_31, undefined, t87938, uint32_t(2)); }); f4(x_43351, t87939, Value(t87940), Value((y_43380 - (tight2_43356 ? 3.5 : 5.0))), t87941, (equal(c2_43384, get(G.C_30, NM(857), SITE(57042))) ? get(G.C_30, NM(37), SITE(57041)) : c2_43384), undefined); });
}
}
}
return undefined;
}
// set 947
Value w6232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43598 = c[0]; Value stock_43599 = c[1]; Value tuned_43600 = c[2]; 
(void)({ const Value t88436 = car3_43598; set(self, NM(930), t88436, SITE(57485)); t88436; });
(void)({ const Value t88437 = stock_43599; set(self, NM(2477), t88437, SITE(57486)); t88437; });
(void)({ const Value t88438 = tuned_43600; set(self, NM(2311), t88438, SITE(57487)); t88438; });
Value k_43601 = Value(function(w6233, "k", 1, {}, 2)); Value all6_43602 = ({ const Value t88439 = listed({stock_43599, tuned_43600}); ({ const Value t88440[] = {global(NM(501), SITE(57488))}; invoke(t88439, NM(52), SITE(57489), t88440, uint32_t(1)); }); });
(void)({ const Value t88443 = ({ const Value t88441 = all6_43602; ({ const Value t88442[] = {k_43601}; invoke(t88441, NM(16), SITE(57490), t88442, uint32_t(1)); }); }); set(self, NM(1841), t88443, SITE(57491)); t88443; });
(void)({ const Value t88451 = listed({Value((num(({ const Value t88444 = global(NM(14), SITE(57492)); ({ Arr* t88445 = array(1); spread(t88445, ({ const Value t88446 = get(self, NM(1841), SITE(57493)); invoke(t88446, NM(637), SITE(57494), nullptr, uint32_t(0)); })); const Value t88445r = invoke(t88444, NM(288), SITE(57495), t88445->a, uint32_t(t88445->n)); keep(t88445); t88445r; }); })) * 1.15)), Value((num(({ const Value t88447 = global(NM(14), SITE(57496)); ({ Arr* t88448 = array(1); spread(t88448, ({ const Value t88449 = all6_43602; ({ const Value t88450[] = {Value(function(w6235, "", 1, {}, 2))}; invoke(t88449, NM(472), SITE(57497), t88450, uint32_t(1)); }); })); const Value t88448r = invoke(t88447, NM(288), SITE(57498), t88448->a, uint32_t(t88448->n)); keep(t88448); t88448r; }); })) * 1.15))}); set(self, NM(13), t88451, SITE(57499)); t88451; });
(void)({ const Value t88454 = ({ const Value t88452 = global(NM(14), SITE(57500)); ({ Arr* t88453 = array(2); t88453->push(Value((num(get(car3_43598, NM(1844), SITE(57501))) * 1.06))); spread(t88453, (truthy(tuned_43600) ? get(tuned_43600, NM(0), SITE(57502)) : listed({Value(0.0)}))); const Value t88453r = invoke(t88452, NM(288), SITE(57503), t88453->a, uint32_t(t88453->n)); keep(t88453); t88453r; }); }); set(self, NM(2478), t88454, SITE(57504)); t88454; });
(void)({ const bool t88455 = true; set(get(self, NM(77), SITE(57505)), NM(2362), Value(t88455), SITE(57506)); t88455; });
return undefined;
}
// live 1311
Value w6281(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43688 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value oilP2_43687 = c.fn->held_()[3]; const Value volt2_43692 = c.fn->held_()[4]; const Value ITAL_43701 = c.fn->held_()[5];  Value p_43868 = c[0]; Value S37_43869 = c[1]; Value D9_43870 = c[2]; Value v_43871 = c[3]; 
Value t_43872 = get(v_43871, NM(122), SITE(57847));
(void)({ const Value t88945 = listed({({ const Value t88940[] = {t_43872}; call(oilT2_43688, undefined, t88940, uint32_t(1)); }), ({ const Value t88941[] = {t_43872}; call(water5_43689, undefined, t88941, uint32_t(1)); }), ({ const Value t88942[] = {t_43872, D9_43870}; call(fuel2_43690, undefined, t88942, uint32_t(2)); }), ({ const Value t88943[] = {t_43872}; call(oilP2_43687, undefined, t88943, uint32_t(1)); }), ({ const Value t88944[] = {t_43872}; call(volt2_43692, undefined, t88944, uint32_t(1)); })}); ({ const Value t88946[] = {Value(function(w6282, "", 2, {p_43868, self}, 2))}; invoke(t88945, NM(21), SITE(57848), t88946, uint32_t(1)); }); });
(void)({ const Value t88947 = p_43868; ({ const Value t88948[] = {get(v_43871, NM(35), SITE(57849)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t88949 = v_43871; ({ const Value t88950[] = {TX(5239), TX(5252)}; invoke(t88949, NM(239), SITE(57850), t88950, uint32_t(2)); }); }), ({ Obj* t88951 = object(2); copyInto(t88951, ITAL_43701); t88951->put(NM(2462), Value(17.0)); Value{t88951}; })}; invoke(t88947, NM(2507), SITE(57851), t88948, uint32_t(6)); }); });
(void)({ const Value t88952 = p_43868; ({ const Value t88953[] = {get(v_43871, NM(899), SITE(57852)), Value((-28.0)), Value(54.0), Value(14.5), TX(5239), ({ Obj* t88954 = object(2); copyInto(t88954, ITAL_43701); t88954->put(NM(2462), Value(36.0)); Value{t88954}; })}; invoke(t88952, NM(2507), SITE(57853), t88953, uint32_t(6)); }); });
(void)({ const Value t88955 = p_43868; ({ const Value t88956[] = {get(v_43871, NM(2516), SITE(57854)), Value((-28.0)), Value(66.6), Value(6.8), TX(5240), made(SHAPE(1117), {Value(1.0), Value(36.0)})}; invoke(t88955, NM(37), SITE(57855), t88956, uint32_t(6)); }); });
(void)({ const Value t88957 = p_43868; ({ const Value t88958[] = {Value((-40.0)), Value(0.0), ({ const Value t88959 = p_43868; ({ const Value t88960[] = {S37_43869, get(v_43871, NM(0), SITE(57856))}; invoke(t88959, NM(1385), SITE(57857), t88960, uint32_t(2)); }); }), TX(5253), Value(82.0), Value(5.4), TX(5239), Value(18.0)}; invoke(t88957, NM(552), SITE(57858), t88958, uint32_t(8)); }); });
(void)({ const Value t88961 = p_43868; ({ const Value t88962[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5254)}; invoke(t88961, NM(231), SITE(57859), t88962, uint32_t(4)); }); });
(void)({ const Value t88963 = p_43868; ({ const Value t88964[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5255)}; invoke(t88963, NM(47), SITE(57860), t88964, uint32_t(5)); }); });
return undefined;
}
// live 1597
Value w6301(const Call& c) { (void)c;   const Value U2_43695 = c.fn->held_()[0]; const Value oilT2_43688 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value clamp52_43686 = c.fn->held_()[4]; const Value num22_43693 = c.fn->held_()[5];  Value p_43995 = c[0]; Value S37_43996 = c[1]; Value D9_43997 = c[2]; Value v_43998 = c[3]; 
Value t_43999 = get(v_43998, NM(122), SITE(58083)); Value W8_44000 = TX(2626); Value dim12_44001 = TX(5371);
if (truthy(get(v_43998, NM(101), SITE(58084)))) {
{
(void)({ const Value t89365 = listed({listed({TX(5127), glue({Value(Jround(num(({ const Value t89355 = U2_43695; ({ const Value t89356[] = {TX(4965), ({ const Value t89357 = get(t_43999, NM(2322), SITE(58085)); !t89357.none() ? t89357 : Value(20.0); })}; invoke(t89355, NM(302), SITE(58086), t89356, uint32_t(2)); }); })))), TX(5052)}), ({ const Value t89358[] = {t_43999}; call(oilT2_43688, undefined, t89358, uint32_t(1)); })}), listed({TX(5135), glue({Value(Jround(num(({ const Value t89359 = U2_43695; ({ const Value t89360[] = {TX(4965), ({ const Value t89361 = get(t_43999, NM(2514), SITE(58087)); !t89361.none() ? t89361 : Value(20.0); })}; invoke(t89359, NM(302), SITE(58088), t89360, uint32_t(2)); }); })))), TX(5052)}), ({ const Value t89362[] = {t_43999}; call(water5_43689, undefined, t89362, uint32_t(1)); })}), listed({TX(5131), glue({Value(Jround((100.0 * num(({ const Value t89363[] = {t_43999, D9_43997}; call(fuel2_43690, undefined, t89363, uint32_t(2)); }))))), TX(4815)}), ({ const Value t89364[] = {t_43999, D9_43997}; call(fuel2_43690, undefined, t89364, uint32_t(2)); })})}); ({ const Value t89366[] = {Value(function(w6302, "", 2, {p_43995, dim12_44001, W8_44000, clamp52_43686}, 2))}; invoke(t89365, NM(21), SITE(58089), t89366, uint32_t(1)); }); });
(void)({ const Value t89367 = p_43995; ({ const Value t89368[] = {TX(5372), Value(115.5), Value((-32.0)), Value(7.0), dim12_44001, made(SHAPE(1128), {Value(32.0), Value(9.0)})}; invoke(t89367, NM(596), SITE(58090), t89368, uint32_t(6)); }); });
}
}
(void)({ const Value t89369 = p_43995; ({ const Value t89370[] = {get(v_43998, NM(35), SITE(58091)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t89371 = v_43998; ({ const Value t89372[] = {W8_44000, TX(5373)}; invoke(t89371, NM(239), SITE(58092), t89372, uint32_t(2)); }); }), made(SHAPE(1129), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t89369, NM(2507), SITE(58093), t89370, uint32_t(6)); }); });
(void)({ const Value t89373[] = {p_43995, get(v_43998, NM(899), SITE(58094)), Value(115.5), Value(27.0), Value(17.0), W8_44000, Value(32.0)}; call(num22_43693, undefined, t89373, uint32_t(7)); });
(void)({ const Value t89374 = p_43995; ({ const Value t89375[] = {get(v_43998, NM(2516), SITE(58095)), Value(115.5), Value(42.0), Value(7.0), dim12_44001, made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t89374, NM(37), SITE(58096), t89375, uint32_t(6)); }); });
(void)({ const Value t89376 = p_43995; ({ const Value t89377[] = {Value(0.0), Value((-2.0)), ({ const Value t89378 = p_43995; ({ const Value t89379[] = {S37_43996, get(v_43998, NM(0), SITE(58097))}; invoke(t89378, NM(1385), SITE(58098), t89379, uint32_t(2)); }); }), TX(5178), Value(77.0), Value(5.0), ({ const Value t89380 = p_43995; ({ const Value t89381[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(265), TX(5374)}; invoke(t89380, NM(1062), SITE(58099), t89381, uint32_t(6)); }); }), Value(13.0)}; invoke(t89376, NM(552), SITE(58100), t89377, uint32_t(8)); }); });
(void)({ const Value t89382 = p_43995; ({ const Value t89383[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5375)}; invoke(t89382, NM(231), SITE(58101), t89383, uint32_t(4)); }); });
(void)({ const Value t89384 = p_43995; ({ const Value t89385[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5376)}; invoke(t89384, NM(47), SITE(58102), t89385, uint32_t(5)); }); });
return undefined;
}
// function 2970
Value w6416(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44831 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44836 = c.fn->held_()[3]; const Value hub2_44837 = c.fn->held_()[4];  Value f3_44838 = c[0]; Value i_44839 = c[1]; 
const Value t91455 = listOf(element(get(self, NM(1154), SITE(59299)), i_44839)); Value X_44840 = element(t91455, 0.0); Value y_44841 = element(t91455, 1.0);
(void)({ const Value t91456 = p_44831; ({ const Value t91457[] = {X_44840, add(y_44841, Value(5.0)), ({ const Value t91458[] = {Value(((-52.0) + (104.0 * num(({ const Value t91459[] = {f3_44838, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91459, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91458, uint32_t(1)); }), TX(5207), Value(20.0), Value(2.4), N8_44836, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91456, NM(552), SITE(59300), t91457, uint32_t(9)); }); });
(void)({ const Value t91460 = p_44831; ({ const Value t91461[] = {X_44840, add(y_44841, Value(5.0)), Value(4.0), hub2_44837}; invoke(t91460, NM(231), SITE(59301), t91461, uint32_t(4)); }); });
return undefined;
}
// function 4070
Value w6471(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45203 = c.fn->held_()[1]; const Value py2_45204 = c.fn->held_()[2]; const Value h4_45205 = c.fn->held_()[3]; const Value on13_45206 = c.fn->held_()[4]; const Value o_45208 = c.fn->held_()[5];   
return ({ const Value t92145 = self; ({ const Value t92146[] = {s2_45202->v, px3_45203, py2_45204, h4_45205, on13_45206, null, o_45208}; invoke(t92145, NM(823), SITE(59725), t92146, uint32_t(7)); }); });
}
// volt 4488
Value w6536(const Call& c) { (void)c;     Value t_45538 = c[0]; 
return Value((truthy(get(t_45538, NM(2321), SITE(60114))) ? 0.72 : (truthy(get(t_45538, NM(1394), SITE(60113))) ? 0.52 : 0.0)));
}
// live 5181
Value w6587(const Call& c) { (void)c; Value self = c.self;    Value p_45809 = c[0]; Value S37_45810 = c[1]; Value D9_45811 = c[2]; Value v_45812 = c[3]; 
(void)({ const Value t93788 = TX(6008); set(get(p_45809, NM(7), SITE(60784)), NM(25), t93788, SITE(60785)); t93788; });
{ double i_45813 = 0.0;
for (; (i_45813 < 40.0); (i_45813 = (i_45813 + 1.0))) {
if (truthy(({ const Value t93790 = v_45812; ({ const Value t93791[] = {Value(({ double t93792 = ((i_45813 + 0.5) / 40.0); (t93792 * num(get(S37_45810, NM(288), SITE(60786)))); }))}; invoke(t93790, NM(204), SITE(60787), t93791, uint32_t(1)); }); }))) {
{
Value u_45814 = ({ const Value t93793 = self; ({ const Value t93794[] = {Value((i_45813 / 40.0))}; invoke(t93793, NM(635), SITE(60788), t93794, uint32_t(1)); }); });
(void)({ const Value t93795 = get(p_45809, NM(7), SITE(60789)); ({ const Value t93796[] = {({ const Value t93797 = self; ({ const Value t93798[] = {Value((i_45813 / 40.0))}; invoke(t93797, NM(83), SITE(60790), t93798, uint32_t(1)); }); }), add(Value(10.0), u_45814), Value(3.4), Value((36.0 - num(u_45814)))}; invoke(t93795, NM(44), SITE(60791), t93796, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93799 = p_45809; ({ const Value t93800[] = {get(v_45812, NM(35), SITE(60792)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t93801 = v_45812; ({ const Value t93802[] = {TX(6008), TX(6009)}; invoke(t93801, NM(239), SITE(60793), t93802, uint32_t(2)); }); }), TX(6010), made(SHAPE(1115), {Value(20.0)})}; invoke(t93799, NM(2515), SITE(60794), t93800, uint32_t(7)); }); });
(void)({ const Value t93803 = p_45809; ({ const Value t93804[] = {get(v_45812, NM(899), SITE(60795)), Value(4.0), Value((-32.0)), Value(24.0), TX(6008), TX(6010), made(SHAPE(1116), {Value(3.0), Value(50.0)})}; invoke(t93803, NM(2515), SITE(60796), t93804, uint32_t(7)); }); });
return undefined;
}
// back 5618
Value w6618(const Call& c) { (void)c; Value self = c.self;    Value p_46007 = c[0]; Value S37_46008 = c[1]; 
Value x_46009 = get(p_46007, NM(7), SITE(61167));
(void)({ const Value t94410 = p_46007; ({ const Value t94411[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t94410, NM(82), SITE(61168), t94411, uint32_t(6)); }); });
(void)({ const Value t94412 = p_46007; ({ const Value t94413[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t94412, NM(2538), SITE(61169), t94413, uint32_t(5)); }); });
(void)({ const Value t94414 = p_46007; ({ const Value t94415[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5914), Value(1.4)}; invoke(t94414, NM(82), SITE(61170), t94415, uint32_t(8)); }); });
for (Walk t94416(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t94416.next();) { const Value t94417 = listOf(t94416.now()); Value a2_46011 = element(t94417, 0.0); Value b_46012 = element(t94417, 1.0);
(void)({ const Value t94418 = p_46007; ({ const Value t94419[] = {a2_46011, b_46012, Value(4.4), Value((num(a2_46011) * num(b_46012)))}; invoke(t94418, NM(2523), SITE(61171), t94419, uint32_t(4)); }); });
}

(void)f6619(113.0, TX(5185), TX(6128), x_46009);
(void)({ const Value t94420 = x_46009; invoke(t94420, NM(31), SITE(61172), nullptr, uint32_t(0)); });
(void)({ const Value t94421 = x_46009; ({ const Value t94422[] = {Value(0.0), Value(2.0)}; invoke(t94421, NM(180), SITE(61173), t94422, uint32_t(2)); }); });
(void)({ const Value t94423 = x_46009; ({ const Value t94424[] = {Value(0.94), Value(0.94)}; invoke(t94423, NM(155), SITE(61174), t94424, uint32_t(2)); }); });
(void)f6619(113.0, ({ const Value t94425 = p_46007; ({ const Value t94426[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6129), TX(6130)}; invoke(t94425, NM(1062), SITE(61175), t94426, uint32_t(6)); }); }), undefined, x_46009);
(void)({ const Value t94427 = x_46009; invoke(t94427, NM(38), SITE(61176), nullptr, uint32_t(0)); });
(void)({ const Value t94428 = self; ({ const Value t94429[] = {p_46007, S37_46008, Value(function(w6620, "", 0, {}, 2))}; invoke(t94428, NM(175), SITE(61177), t94429, uint32_t(3)); }); });
(void)({ const Value t94430 = p_46007; ({ const Value t94431[] = {S37_46008, get(S37_46008, NM(1097), SITE(61178)), get(S37_46008, NM(288), SITE(61179)), Value(98.6), Value(2.0), TX(6131)}; invoke(t94430, NM(901), SITE(61180), t94431, uint32_t(6)); }); });
(void)({ const Value t94432 = p_46007; ({ const Value t94433[] = {S37_46008, Value(67.0), Value(14.0), TX(6131), made(SHAPE(1179), {made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t94434 = get(S37_46008, NM(288), SITE(61181)); (num(t94434) / num(get(S37_46008, NM(2534), SITE(61182)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t94432, NM(2509), SITE(61183), t94433, uint32_t(5)); }); });
for (Walk t94435(listed({Value((-1.0)), Value(1.0)})); t94435.next();) { Value m3_46016 = t94435.now();
(void)({ const Value t94436 = p_46007; ({ const Value t94437[] = {TX(6131), Value(1.2), Value((num(m3_46016) * 25.0)), Value(12.0), Value((num(m3_46016) * 25.0)), Value(47.0)}; invoke(t94436, NM(48), SITE(61184), t94437, uint32_t(6)); }); });
}
(void)({ const Value t94438 = p_46007; ({ const Value t94439[] = {TX(6131), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t94438, NM(48), SITE(61185), t94439, uint32_t(6)); }); });
(void)({ const Value t94440 = p_46007; ({ const Value t94441[] = {TX(6132), Value((-86.0)), Value(60.5), Value(8.0), TX(6131), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t94440, NM(596), SITE(61186), t94441, uint32_t(6)); }); });
(void)({ const Value t94442 = p_46007; ({ const Value t94443[] = {TX(6133), Value(20.0), Value(60.5), Value(8.0), TX(6131), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t94442, NM(596), SITE(61187), t94443, uint32_t(6)); }); });
for (Walk t94444(listed({listed({Value((-93.0)), TX(6134)}), listed({Value((-31.0)), TX(6135)}), listed({Value(31.0), TX(6136)}), listed({Value(93.0), TX(6137)})})); t94444.next();) { const Value t94445 = listOf(t94444.now()); Value px3_46017 = element(t94445, 0.0); Value s2_46018 = element(t94445, 1.0);
{
(void)({ const Value t94446 = p_46007; ({ const Value t94447[] = {Value((num(px3_46017) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6138)}; invoke(t94446, NM(82), SITE(61188), t94447, uint32_t(6)); }); });
(void)({ const double t94448 = 0.9; set(get(p_46007, NM(7), SITE(61189)), NM(45), Value(t94448), SITE(61190)); t94448; });
(void)({ const Value t94449 = p_46007; ({ const Value t94450[] = {s2_46018, px3_46017, Value(87.8), Value(8.0), TX(6139), made(SHAPE(1144), {TX(5618), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t94449, NM(596), SITE(61191), t94450, uint32_t(6)); }); });
(void)({ const double t94451 = 1.0; set(get(p_46007, NM(7), SITE(61192)), NM(45), Value(t94451), SITE(61193)); t94451; });
}
}
return undefined;
}
// cell 5896
Value w6650(const Call& c) { (void)c; Value self = c.self;    Value p_46129 = c[0]; Value f3_46130 = c[1]; Value c2_46131 = c[2]; 
(void)({ const Value t94809 = p_46129; ({ const Value t94810[] = {Value((num(({ const Value t94811 = self; ({ const Value t94812[] = {f3_46130}; invoke(t94811, NM(83), SITE(61430), t94812, uint32_t(1)); }); })) - 2.3)), ({ const Value t94813 = self; ({ const Value t94814[] = {f3_46130}; invoke(t94813, NM(830), SITE(61431), t94814, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t94815 = self; ({ const Value t94816[] = {f3_46130}; invoke(t94815, NM(830), SITE(61432), t94816, uint32_t(1)); }); })))), c2_46131}; invoke(t94809, NM(214), SITE(61433), t94810, uint32_t(5)); }); });
return undefined;
}
// function 5967
Value w6662(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46174 = c.fn->held_()[0]; const Value S37_46172 = c.fn->held_()[1]; const Value p_46171 = c.fn->held_()[2];  Value i_46182 = c[0]; Value f3_46183 = c[1]; 
if (truthy(({ const Value t94930 = v_46174; ({ const Value t94931[] = {Value((num(f3_46183) * num(get(S37_46172, NM(288), SITE(61513)))))}; invoke(t94930, NM(204), SITE(61514), t94931, uint32_t(1)); }); }))) {
(void)({ const Value t94932 = self; ({ const Value t94933[] = {p_46171, Value((-1.0)), f3_46183, (({ double t94934 = (num(f3_46183) * num(get(S37_46172, NM(288), SITE(61515)))); less(Value(t94934), get(S37_46172, NM(1097), SITE(61516)), 3); }) ? TX(5208) : TX(6211))}; invoke(t94932, NM(1601), SITE(61517), t94933, uint32_t(4)); }); });
}
return undefined;
}
// T 6006
Value w6667(const Call& c) { (void)c;     Value f3_46196 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_46196))));
}
// function 7645
Value w6852(const Call& c) { (void)c;     Value c2_47007 = c[0]; 
return listed({get(c2_47007, NM(7), SITE(63304)), get(c2_47007, NM(241), SITE(63305)), get(c2_47007, NM(126), SITE(63306)), ({ const Value t96913 = ({ const Value t96912 = get(c2_47007, NM(115), SITE(63307)); truthy(t96912) ? t96912 : ({ Value t96910; t96910 = ({ const Value t96911 = get(c2_47007, NM(2557), SITE(63308)); if (t96911.none()) goto L96909; element(t96911, 0.0); }); L96909: t96910; }); }); truthy(t96913) ? t96913 : get(c2_47007, NM(239), SITE(63309)); })});
}
// clear 8000
Value w6889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97491 = Value(array()); set(self, NM(1306), t97491, SITE(63881)); t97491; });
(void)({ const Value t97492 = Value(array()); set(self, NM(94), t97492, SITE(63882)); t97492; });
(void)({ const Value t97493 = Value(object()); set(self, NM(531), t97493, SITE(63883)); t97493; });
(void)({ const Value t97494 = Value(array()); set(self, NM(948), t97494, SITE(63884)); t97494; });
(void)({ const Value t97495 = Value(array()); set(self, NM(2575), t97495, SITE(63885)); t97495; });
(void)({ const double t97496 = 0.0; set(self, NM(542), Value(t97496), SITE(63886)); t97496; });
(void)({ const double t97497 = 0.0; set(self, NM(1443), Value(t97497), SITE(63887)); t97497; });
(void)({ const double t97498 = 0.0; set(self, NM(635), Value(t97498), SITE(63888)); t97498; });
(void)({ const double t97499 = 0.0; set(self, NM(2576), Value(t97499), SITE(63889)); t97499; });
(void)({ const Value t97500 = call(G.now_198, undefined, nullptr, uint32_t(0)); set(self, NM(100), t97500, SITE(63890)); t97500; });
(void)({ const Value t97501 = null; set(self, NM(2577), t97501, SITE(63891)); t97501; });
return undefined;
}
// function 8251
Value w6932(const Call& c) { (void)c;     Value a2_47346 = c[0]; Value b_47347 = c[1]; 
return Value((num(a2_47346) - num(b_47347)));
}
// function 8318
Value w6938(const Call& c) { (void)c;   const Value v_47373 = c.fn->held_()[0];  const Value t97936 = listOf(c[0]); Value w_47377 = element(t97936, 0.0); Value g_47378 = element(t97936, 1.0); Value i_47379 = c[1]; 
return listed({w_47377, element(v_47373, i_47379), g_47378});
}
// ellipse 10962
Value w7094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48179 = c[0]; Value y_48180 = c[1]; Value r_48181 = c[2]; Value s2_48182 = c[3]; Value t_48183 = c[4]; Value a2_48184 = c[5]; Value b_48185 = c[6]; Value q2_48186 = c[7]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99338[] = {Value((num(x_48179) - num(r_48181))), Value((num(y_48180) - num(s2_48182)))}; call(G.see_417, undefined, t99338, uint32_t(2)); });
(void)({ const Value t99339[] = {add(x_48179, r_48181), add(y_48180, s2_48182)}; call(G.see_417, undefined, t99339, uint32_t(2)); });
(void)({ const Value t99340 = get(G.P2_404, NM(160), SITE(65378)); ({ const Value t99341[] = {self, x_48179, y_48180, r_48181, s2_48182, t_48183, a2_48184, b_48185, q2_48186}; invoke(t99340, NM(226), SITE(65379), t99341, uint32_t(9)); }); });
return undefined;
}
// function 12502
Value w7225(const Call& c) { (void)c;   const Value used_48882 = c.fn->held_()[0];  Value a2_48896 = c[0]; Value b_48897 = c[1]; 
return (({ Value t101050 = f7224(b_48897, used_48882); less(t101050, f7224(a2_48896, used_48882), 0); }) ? b_48897 : a2_48896);
}
// promenade 12766
Value w7244(const Call& c) { Globals& G = *now_; (void)c;     Value K_48985 = c[0]; Value l_48986 = c[1]; Value T4_48987 = c[2]; 
Value P14_48988 = f126(K_48985, made(SHAPE(33), {get(element(l_48986, 0.0), NM(7), SITE(66679)), get(element(l_48986, 0.0), NM(8), SITE(66680)), get(T4_48987, NM(235), SITE(66681)), ({ const Value t101268[] = {K_48985, get(T4_48987, NM(108), SITE(66682))}; call(G.matAt_511, undefined, t101268, uint32_t(2)); }), get(T4_48987, NM(239), SITE(66683)), get(T4_48987, NM(126), SITE(66684))}), undefined); double w_48989 = ({ double t101272 = ({ Value t101271 = get(({ const Value t101269 = l_48986; ({ const Value t101270[] = {Value((-1.0))}; invoke(t101269, NM(53), SITE(66685), t101270, uint32_t(1)); }); }), NM(7), SITE(66686)); (num(t101271) - num(get(element(l_48986, 0.0), NM(7), SITE(66687)))); }); (t101272 / num(get(T4_48987, NM(235), SITE(66688)))); });
(void)({ const Value t101273 = P14_48988; ({ const Value t101274[] = {({ Arr* t101275 = array(3); t101275->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_48989), Value(1.05)})})); t101275->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_48989), Value(0.6)})})); spread(t101275, ({ const Value t101276 = l_48986; ({ const Value t101277[] = {Value(function(w7246, "", 1, {l_48986, T4_48987}, 2))}; invoke(t101276, NM(16), SITE(66689), t101277, uint32_t(1)); }); })); Value{t101275}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t101273, NM(246), SITE(66690), t101274, uint32_t(3)); }); });
for (Walk t101278(l_48986); t101278.next();) { Value p_48993 = t101278.now();
{
if ((Jmod(num(get(p_48993, NM(110), SITE(66691))), 7.0) == 3.0)) {
{
double u_48994 = f7245(p_48993, l_48986, T4_48987);
(void)({ const Value t101279 = P14_48988; ({ const Value t101280[] = {listed({listed({listed({Value(u_48994), Value(0.0)}), listed({Value(u_48994), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101279, NM(246), SITE(66692), t101280, uint32_t(3)); }); });
(void)({ const Value t101281 = P14_48988; ({ const Value t101282[] = {Value((u_48994 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101281, NM(82), SITE(66693), t101282, uint32_t(5)); }); });
(void)({ const Value t101283 = P14_48988; ({ const Value t101284[] = {Value(u_48994), Value(4.8), Value(3.0), G.WARM4_392, Value(1.0), Value(0.4)}; invoke(t101283, NM(257), SITE(66694), t101284, uint32_t(6)); }); });
(void)({ const Value t101285 = P14_48988; ({ const Value t101286[] = {Value(u_48994), Value(4.7), Value(3.6), G.WARM4_392, Value(0.2), Value(0.4)}; invoke(t101285, NM(259), SITE(66695), t101286, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t101287 = (Jmod(num(get(p_48993, NM(110), SITE(66696))), 7.0) == 6.0); !t101287 ? Value(t101287) : Value(double(i32(num(get(T4_48987, NM(236), SITE(66697)))) & i32(1.0))); }))) {
(void)({ const Value t101288 = P14_48988; ({ const Value t101289[] = {Value(f7245(p_48993, l_48986, T4_48987)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_48993, NM(182), SITE(66698)))))), TX(82), Value(double(i32(num(({ Value t101290 = get(p_48993, NM(110), SITE(66699)); add(t101290, get(T4_48987, NM(236), SITE(66700))); }))) & i32(7.0)))}; invoke(t101288, NM(261), SITE(66701), t101289, uint32_t(5)); }); });
}
}
}
return undefined;
}
// H6 13575
Value f7306(Value Q2_49378, Value K_49351, Value i_49352) { 
return ({ const Value t102252 = get(K_49351, NM(78), SITE(67350)); ({ const Value t102253[] = {Q2_49378, Value((num(get(i_49352, NM(108), SITE(67351))) - 3.0))}; invoke(t102252, NM(53), SITE(67352), t102253, uint32_t(2)); }); });
}
Value w7306(const Call& c) { (void)c; const Value K_49351 = c.fn->held_()[0]; const Value i_49352 = c.fn->held_()[1]; return Value(f7306(c[0], K_49351, i_49352)); }
// function 15177
Value w7399(const Call& c) { (void)c;   const Value a2_50039 = c.fn->held_()[0];  const Value t104428 = listOf(c[0]); Value x_50053 = element(t104428, 0.0); Value b_50054 = element(t104428, 1.0); 
return listed({add(a2_50039, Value(((num(x_50053) - num(a2_50039)) * 0.35))), b_50054});
}
// glass 16734
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51030 = c[0]; Value r_51031 = c[1]; Value s2_51032 = c[2]; 
{ double e_51033 = 0.0;
for (; (e_51033 < 3.0); (e_51033 = (e_51033 + 1.0))) {
{
double a2_51034 = ((-34.0) + (e_51033 * 24.0)); double f3_51035 = (5.0 + double(i32((num(({ const Value t107229[] = {s2_51032, Value(e_51033)}; call(G.hash_224, undefined, t107229, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_51036 = (17.0 + (4.0 * num(({ const Value t107230[] = {s2_51032, Value(e_51033), Value(2.0)}; call(G.hash_224, undefined, t107230, uint32_t(3)); })))); Value q2_51037 = ({ Value t107231 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t107231, Jmod(num(add(Value(e_51033), s2_51032)), 3.0)); });
(void)({ const Value t107232 = P14_51030; ({ const Value t107233[] = {Value(a2_51034), Value((-1.0)), Value(w_51036), Value(((f3_51035 * 3.6) + 1.0)), q2_51037}; invoke(t107232, NM(82), SITE(70628), t107233, uint32_t(5)); }); });
(void)({ const Value t107234 = P14_51030; ({ const Value t107235[] = {Value((a2_51034 + 0.8)), Value(1.0), Value(5.0), Value(f3_51035), Value((w_51036 / 5.0)), Value(3.6), Value(((w_51036 / 5.0) - 0.9)), Value(2.5), add(s2_51032, Value(e_51033)), made(SHAPE(432), {Value(0.8)})}; invoke(t107234, NM(254), SITE(70629), t107235, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 17770
Value w7591(const Call& c) { (void)c;   const Value K_51283 = c.fn->held_()[0]; const Value q2_51284 = c.fn->held_()[1];  Value X2_51290 = c[0]; 
return ({ const Value t107681 = get(K_51283, NM(78), SITE(70967)); ({ const Value t107682[] = {X2_51290, get(q2_51284, NM(108), SITE(70968))}; invoke(t107681, NM(53), SITE(70969), t107682, uint32_t(2)); }); });
}
// storknest 18120
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_51508 = c[0]; Value q2_51509 = c[1]; Value T4_51510 = c[2]; 
Value P14_51511 = f126(K_51508, T4_51510, undefined); Value doy_51512 = ({ const Value t108233[] = {K_51508}; call(G.doyOf_400, undefined, t108233, uint32_t(1)); }); bool here3_51513 = (less(doy_51512, Value(84.0), 1) && less(doy_51512, Value(238.0), 0));
(void)({ const Value t108234 = P14_51511; ({ const Value t108235[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_51510, NM(235), SITE(71293))))))}; invoke(t108234, NM(246), SITE(71294), t108235, uint32_t(3)); }); });
(void)({ const Value t108236 = P14_51511; ({ const Value t108237[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t108236, NM(245), SITE(71295), t108237, uint32_t(2)); }); });
(void)({ const Value t108238 = P14_51511; ({ const Value t108239[] = {({ const Value t108240 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t108241[] = {Value(function(w7625, "", 1, {}, 2))}; invoke(t108240, NM(16), SITE(71296), t108241, uint32_t(1)); }); }), get(P14_51511, NM(239), SITE(71297)), Value(0.7)}; invoke(t108238, NM(246), SITE(71298), t108239, uint32_t(3)); }); });
if (!here3_51513) {
return undefined;
}
for (Walk t108242(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t108242.next();) { const Value t108243 = listOf(t108242.now()); Value a2_51515 = element(t108243, 0.0); Value d_51516 = element(t108243, 1.0);
{
(void)({ const Value t108244 = P14_51511; ({ const Value t108245[] = {listed({listed({listed({a2_51515, Value(9.4)}), listed({a2_51515, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t108244, NM(246), SITE(71299), t108245, uint32_t(3)); }); });
(void)({ const Value t108246 = P14_51511; ({ const Value t108247[] = {a2_51515, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t108246, NM(248), SITE(71300), t108247, uint32_t(5)); }); });
(void)({ const Value t108248 = P14_51511; ({ const Value t108249[] = {listed({listed({Value((num(a2_51515) - (0.42 * num(d_51516)))), Value(10.2)}), listed({Value((num(a2_51515) - (0.72 * num(d_51516)))), Value(10.0)}), listed({Value((num(a2_51515) - (0.2 * num(d_51516)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t108248, NM(245), SITE(71301), t108249, uint32_t(3)); }); });
(void)({ const Value t108250 = P14_51511; ({ const Value t108251[] = {listed({listed({listed({add(a2_51515, Value((0.3 * num(d_51516)))), Value(10.3)}), listed({add(a2_51515, Value((0.36 * num(d_51516)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t108250, NM(246), SITE(71302), t108251, uint32_t(3)); }); });
(void)({ const Value t108252 = P14_51511; ({ const Value t108253[] = {listed({listed({listed({add(a2_51515, Value((0.38 * num(d_51516)))), Value(10.78)}), listed({add(a2_51515, Value((0.85 * num(d_51516)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t108252, NM(246), SITE(71303), t108253, uint32_t(3)); }); });
}
}
return undefined;
}
// want 22753
Value w7931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52885 = c[0]; Value s2_52886 = c[1]; Value v_52887 = c[2]; Value N8_52888 = c[3]; 
Value T4_52889 = get(self, NM(830), SITE(74410));
(void)({ const Value t111706 = self; ({ const Value t111707[] = {s2_52886, v_52887, N8_52888}; invoke(t111706, NM(412), SITE(74411), t111707, uint32_t(3)); }); });
(void)({ const Value t111708 = self; invoke(t111708, NM(445), SITE(74412), nullptr, uint32_t(0)); });
(void)({ const Value t111709 = self; ({ const Value t111710[] = {dt_52885, s2_52886, v_52887, N8_52888}; invoke(t111709, NM(2767), SITE(74413), t111710, uint32_t(4)); }); });
Value q2_52890 = get(T4_52889, NM(467), SITE(74414)); Value me_52891 = ({ const Value t111711 = self; ({ const Value t111712[] = {get(T4_52889, NM(924), SITE(74415))}; invoke(t111711, NM(8), SITE(74416), t111712, uint32_t(1)); }); }); Value goal_52892 = ({ const Value t111713 = self; ({ const Value t111714[] = {get(self, NM(519), SITE(74417))}; invoke(t111713, NM(8), SITE(74418), t111714, uint32_t(1)); }); });
Value to_52893 = goal_52892;
Value G16_52894 = get(self, NM(303), SITE(74419));
if (truthy(({ const Value t111721 = G16_52894; !truthy(t111721) ? t111721 : Value((((({ Value t111715 = get(T4_52889, NM(123), SITE(74420)); less(t111715, get(G16_52894, NM(871), SITE(74421)), 1); }) || !truthy(({ const Value t111716 = get(T4_52889, NM(183), SITE(74422)); ({ const Value t111717[] = {get(G16_52894, NM(112), SITE(74423))}; invoke(t111716, NM(277), SITE(74424), t111717, uint32_t(1)); }); }))) || ({ Value t111719 = get(get(G16_52894, NM(112), SITE(74425)), NM(77), SITE(74426)); less(t111719, Value(((num(s2_52886) - (num(({ Value t111718 = get(get(G16_52894, NM(112), SITE(74427)), NM(58), SITE(74428)); add(t111718, get(T4_52889, NM(58), SITE(74429))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t111720 = get(self, NM(519), SITE(74430)); !equal(t111720, get(G16_52894, NM(519), SITE(74431))); }))); }))) {
(void)({ const Value t111722 = null; set(self, NM(303), t111722, SITE(74432)); t111722; });
}
if (truthy(get(self, NM(303), SITE(74433)))) {
{
(void)(to_52893 = Value(({ Value t111723 = to_52893; Jmax(num(t111723), num(get(G16_52894, NM(53), SITE(74434)))); })));
(void)({ const bool t111724 = true; set(T4_52889, NM(949), Value(t111724), SITE(74435)); t111724; });
(void)({ const double t111725 = 0.0; set(self, NM(2766), Value(t111725), SITE(74436)); t111725; });
}
}
if (less(get(self, NM(2766), SITE(74437)), Value(0.0), 1)) {
{
(void)({ const Value t111726 = self; const Value t111728 = get(t111726, NM(2766), SITE(74438)); const double t111729 = (num(t111728) - num(dt_52885)); set(t111726, NM(2766), Value(t111729), SITE(74439)); t111729; });
if (!truthy(get(self, NM(135), SITE(74440)))) {
(void)(to_52893 = Value(({ Value t111730 = to_52893; Jmin(num(t111730), (num(get(q2_52890, NM(115), SITE(74441))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(576), SITE(74442)), null) && equal(get(self, NM(135), SITE(74443)), null)) && ({ Value t111731 = get(T4_52889, NM(924), SITE(74444)); less(t111731, Value((num(get(q2_52890, NM(115), SITE(74445))) - 0.5)), 1); }))) {
(void)({ const bool t111732 = true; set(T4_52889, NM(949), Value(t111732), SITE(74446)); t111732; });
}
for (Walk t111733(get(T4_52889, NM(183), SITE(74447))); t111733.next();) { Value o_52897 = t111733.now();
if (((less(get(o_52897, NM(114), SITE(74448)), Value(0.0), 1) && !truthy(get(o_52897, NM(523), SITE(74449)))) && (std::fabs((num(to_52893) - num(me_52891))) > 0.05))) {
{
Value NEAR5_52898 = ({ const Value t111734 = self; ({ const Value t111735[] = {o_52897}; invoke(t111734, NM(197), SITE(74450), t111735, uint32_t(1)); }); }); double d_52899 = (num(get(o_52897, NM(77), SITE(74451))) - num(s2_52886)); double half5_52900 = (num(({ Value t111736 = get(o_52897, NM(58), SITE(74452)); add(t111736, get(T4_52889, NM(58), SITE(74453))); })) / 2.0); double g_52901 = (d_52899 - half5_52900); double rel_52902 = (num(v_52887) - num(get(o_52897, NM(167), SITE(74454)))); double lat2_52903 = std::fabs((num(get(o_52897, NM(53), SITE(74455))) - num(me_52891)));
if (((((d_52899 < 0.0) || (rel_52902 < 4.0)) || (less(Value(std::fabs(({ Value t111738 = ({ const Value t111737 = get(o_52897, NM(2730), SITE(74456)); !t111737.none() ? t111737 : get(o_52897, NM(53), SITE(74457)); }); (num(t111738) - num(to_52893)); }))), NEAR5_52898, 1) && ((({ Value t111739 = get(o_52897, NM(2730), SITE(74458)); equal(t111739, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t111740 = get(o_52897, NM(53), SITE(74459)); (num(t111740) - num(to_52893)); }))), NEAR5_52898, 3)) || less(({ const Value t111741 = get(self, NM(601), SITE(74460)); ({ const Value t111742[] = {o_52897, Value(({ double t111744 = (num(NEAR5_52898) - std::fabs(({ Value t111743 = get(o_52897, NM(53), SITE(74461)); (num(t111743) - num(to_52893)); }))); (t111744 * G.LANE_227); }))}; invoke(t111741, NM(2520), SITE(74462), t111742, uint32_t(2)); }); }), Value((Jmax(0.0, g_52901) / rel_52902)), 0)))) || ((lat2_52903 < (num(NEAR5_52898) - 0.1)) && ({ Value t111745 = get(o_52897, NM(2730), SITE(74463)); equal(t111745, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_52904 = (((Jmax(0.0, g_52901) + (2.0 * half5_52900)) + 1.0) / rel_52902);
if ((((pass2_52904 > 3.0) || ((g_52901 / rel_52902) > 1.2)) || (({ Value t111746 = get(o_52897, NM(2730), SITE(74464)); equal(t111746, ({ 0.0; undefined; })); }) && (((lat2_52903 - num(NEAR5_52898)) / 1.2) > pass2_52904)))) {
continue;
}
(void)(to_52893 = Value((less(to_52893, me_52891, 1) ? ({ Value t111747 = to_52893; Jmin(num(t111747), Jmax(num(me_52891), ((num(get(o_52897, NM(53), SITE(74465))) - num(NEAR5_52898)) - 0.04))); }) : ({ Value t111748 = to_52893; Jmax(num(t111748), Jmin(num(me_52891), num(add(add(get(o_52897, NM(53), SITE(74466)), NEAR5_52898), Value(0.04))))); }))));
if (less(Value(lat2_52903), NEAR5_52898, 0)) {
(void)(to_52893 = me_52891);
}
}
}
}
bool gives_52895 = false;
for (Walk t111749(get(T4_52889, NM(183), SITE(74467))); t111749.next();) { Value o_52905 = t111749.now();
if ((less(get(o_52905, NM(114), SITE(74468)), Value(0.0), 0) && ({ Value t111750 = get(o_52905, NM(2768), SITE(74469)); !equal(t111750, ({ 0.0; undefined; })); }))) {
{
if (({ Value t111752 = get(o_52905, NM(77), SITE(74470)); less(t111752, Value((num(s2_52886) - (num(({ Value t111751 = get(o_52905, NM(58), SITE(74471)); add(t111751, get(T4_52889, NM(58), SITE(74472))); })) / 2.0))), 0); })) {
(void)({ const Value t111753 = ({ 0.0; undefined; }); set(o_52905, NM(2768), t111753, SITE(74473)); t111753; });
} else {
if (({ double t111756 = (num(get(o_52905, NM(77), SITE(74474))) - num(s2_52886)); (t111756 < ({ double t111755 = (num(({ Value t111754 = get(o_52905, NM(58), SITE(74475)); add(t111754, get(T4_52889, NM(58), SITE(74476))); })) / 2.0); (t111755 + (num(add(v_52887, get(o_52905, NM(167), SITE(74477)))) * 2.2)); })); })) {
(void)(gives_52895 = true);
}
}
}
}
}
{ double pass2_52906 = 0.0; bool found2_52907 = false;
for (; ((gives_52895 && !found2_52907) && (pass2_52906 < 3.0)); (pass2_52906 = (pass2_52906 + 1.0))) {
{
Value no_52908 = Value(array());
for (Walk t111758(get(T4_52889, NM(183), SITE(74478))); t111758.next();) { Value o_52912 = t111758.now();
{
if (truthy(({ const Value t111761 = ({ const Value t111760 = get(o_52912, NM(523), SITE(74479)); truthy(t111760) ? t111760 : Value((((pass2_52906 > 0.0) && less(get(o_52912, NM(114), SITE(74480)), Value(0.0), 0)) && ({ Value t111759 = get(o_52912, NM(2768), SITE(74481)); equal(t111759, ({ 0.0; undefined; })); }))); }); truthy(t111761) ? t111761 : Value(((pass2_52906 > 1.0) && less(get(o_52912, NM(114), SITE(74482)), Value(0.0), 1))); }))) {
continue;
}
double d_52913 = (num(get(o_52912, NM(77), SITE(74483))) - num(s2_52886)); double half5_52914 = (num(({ Value t111762 = get(o_52912, NM(58), SITE(74484)); add(t111762, get(T4_52889, NM(58), SITE(74485))); })) / 2.0); double u_52915 = (num(v_52887) - ({ Value t111763 = get(o_52912, NM(167), SITE(74486)); (num(t111763) * num(get(o_52912, NM(114), SITE(74487)))); }));
if (((d_52913 < ((-half5_52914) - 0.5)) || (d_52913 > (half5_52914 + (less(get(o_52912, NM(114), SITE(74488)), Value(0.0), 0) ? (u_52915 * 2.2) : Jmax(1.0, (u_52915 * 1.4))))))) {
continue;
}
double n3_52916 = (num(({ const Value t111764 = self; ({ const Value t111765[] = {o_52912}; invoke(t111764, NM(197), SITE(74489), t111765, uint32_t(1)); }); })) - 0.03); Value y_52917 = ({ const Value t111766 = self; ({ const Value t111767[] = {o_52912}; invoke(t111766, NM(929), SITE(74490), t111767, uint32_t(1)); }); }); Value w_52918 = (less(get(o_52912, NM(114), SITE(74504)), Value(0.0), 1) ? ({ const Value t111768 = get(o_52912, NM(2730), SITE(74491)); !t111768.none() ? t111768 : y_52917; }) : Value(({ double t111777 = ({ Value t111776 = ({ const Value t111775 = get(o_52912, NM(2768), SITE(74492)); !t111775.none() ? t111775 : (({ Value t111774 = get(o_52912, NM(2730), SITE(74503)); equal(t111774, ({ 0.0; undefined; })); }) ? ({ const Value t111769 = get(T4_52889, NM(4), SITE(74493)); ({ const Value t111770[] = {get(o_52912, NM(77), SITE(74494)), get(o_52912, NM(53), SITE(74495)), Value((-1.0))}; invoke(t111769, NM(108), SITE(74496), t111770, uint32_t(3)); }); }) : ({ const Value t111771 = get(T4_52889, NM(4), SITE(74497)); ({ const Value t111772[] = {get(o_52912, NM(77), SITE(74498)), Value(({ Value t111773 = get(o_52912, NM(2730), SITE(74499)); (num(t111773) - num(get(get(o_52912, NM(554), SITE(74500)), NM(235), SITE(74501)))); })), Value((-1.0))}; invoke(t111771, NM(108), SITE(74502), t111772, uint32_t(3)); }); })); }); (num(t111776) - G.OURS_228); }); (t111777 / G.LANE_227); })));
(void)({ const Value t111778 = no_52908; ({ const Value t111779[] = {Value((Jmin(num(y_52917), num(w_52918)) - n3_52916)), Value((Jmax(num(y_52917), num(w_52918)) + n3_52916)), Value((Jmax(0.0, (d_52913 - half5_52914)) / Jmax(1.0, u_52915)))}; invoke(t111778, NM(2), SITE(74505), t111779, uint32_t(3)); }); });
}
}
double top2_52909 = (equal(get(self, NM(576), SITE(74507)), null) ? ({ double t111784 = ({ double t111783 = (({ Value t111782 = ({ const Value t111780[] = {q2_52890}; call(G.farOf_238, undefined, t111780, uint32_t(1)); }); (num(t111782) - num(({ const Value t111781[] = {T4_52889}; call(G.halfOf_798, undefined, t111781, uint32_t(1)); }))); }) - 0.1); (t111783 - G.OURS_228); }); (t111784 / G.LANE_227); }) : Jmax(0.0, (num(get(q2_52890, NM(115), SITE(74506))) - 1.0)));
Value c2_52911 = null;
for (Walk t111785(({ Arr* t111786 = array(4); t111786->push(to_52893); t111786->push(me_52891); t111786->push(Value(0.0)); spread(t111786, ({ const Value t111787 = no_52908; ({ const Value t111788[] = {Value(function(w7933, "", 2, {}, 2))}; invoke(t111787, NM(52), SITE(74508), t111788, uint32_t(1)); }); })); Value{t111786}; })); t111785.next();) { Value x2_52923 = t111785.now();
if ((f7932(x2_52923, top2_52909, no_52908, me_52891) && (equal(c2_52911, null) || ({ double t111791 = std::fabs((num(x2_52923) - num(me_52891))); (t111791 < ({ double t111790 = std::fabs((num(c2_52911) - num(me_52891))); (t111790 - (({ Value t111789 = c2_52911; equal(t111789, to_52893); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_52911 = x2_52923);
}
}
if (!equal(c2_52911, null)) {
{
(void)(to_52893 = c2_52911);
(void)({ const bool t111792 = (found2_52907 = true); set(T4_52889, NM(949), Value(t111792), SITE(74509)); t111792; });
}
} else {
if ((pass2_52906 == 2.0)) {
(void)(gives_52895 = false);
}
}
}
} }
if (!gives_52895) {
{
for (Walk t111793(get(T4_52889, NM(183), SITE(74510))); t111793.next();) { Value o_52924 = t111793.now();
if (((less(get(o_52924, NM(114), SITE(74511)), Value(0.0), 0) && !truthy(get(o_52924, NM(523), SITE(74512)))) && (std::fabs((num(to_52893) - num(me_52891))) > 0.05))) {
{
double d_52925 = (num(get(o_52924, NM(77), SITE(74513))) - num(s2_52886)); double half5_52926 = (num(({ Value t111794 = get(o_52924, NM(58), SITE(74514)); add(t111794, get(T4_52889, NM(58), SITE(74515))); })) / 2.0);
if (((d_52925 < ((-half5_52926) - 0.5)) || (d_52925 > (half5_52926 + (num(add(v_52887, get(o_52924, NM(167), SITE(74516)))) * 2.6))))) {
continue;
}
double t_52927 = (Jmax(0.0, (d_52925 - half5_52926)) / Jmax(2.0, num(add(v_52887, get(o_52924, NM(167), SITE(74517)))))); Value NEAR5_52928 = add(({ const Value t111795 = self; ({ const Value t111796[] = {o_52924}; invoke(t111795, NM(197), SITE(74518), t111796, uint32_t(1)); }); }), Value(0.03)); Value y_52929 = ({ const Value t111797 = self; ({ const Value t111798[] = {o_52924}; invoke(t111797, NM(929), SITE(74519), t111798, uint32_t(1)); }); }); Value f3_52930 = (({ Value t111803 = get(o_52924, NM(2730), SITE(74524)); equal(t111803, ({ 0.0; undefined; })); }) ? y_52929 : Value(({ double t111802 = ({ Value t111801 = ({ const Value t111799 = get(T4_52889, NM(4), SITE(74520)); ({ const Value t111800[] = {get(o_52924, NM(77), SITE(74521)), get(o_52924, NM(504), SITE(74522)), Value((-1.0))}; invoke(t111799, NM(108), SITE(74523), t111800, uint32_t(3)); }); }); (num(t111801) - G.OURS_228); }); (t111802 / G.LANE_227); }))); double lo_52931 = (Jmin(num(y_52929), num(f3_52930)) - num(NEAR5_52928)); Value hi_52932 = add(Value(Jmax(num(y_52929), num(f3_52930))), NEAR5_52928);
if ((less(me_52891, Value(lo_52931), 1) && less(me_52891, hi_52932, 0))) {
{
if ((((({ Value t111804 = get(o_52924, NM(2730), SITE(74525)); !equal(t111804, ({ 0.0; undefined; })); }) && (({ double t111805 = (num(f3_52930) - num(me_52891)); (t111805 * (num(to_52893) - num(me_52891))); }) > 0.0)) && ({ double t111806 = std::fabs((num(f3_52930) - num(me_52891))); less(Value(t111806), add(Value(std::fabs((num(to_52893) - num(me_52891)))), NEAR5_52928), 0); })) && (t_52927 < 1.5))) {
(void)(to_52893 = me_52891);
}
continue;
}
}
if ((less(to_52893, me_52891, 1) ? (less(to_52893, Value(lo_52931), 2) || less(me_52891, hi_52932, 3)) : (less(to_52893, hi_52932, 3) || less(me_52891, Value(lo_52931), 2)))) {
continue;
}
if ((({ Value t111807 = get(o_52924, NM(2730), SITE(74526)); equal(t111807, ({ 0.0; undefined; })); }) || (t_52927 > 1.4))) {
{
Value h4_52933 = ({ const Value t111808[] = {T4_52889}; call(G.halfOf_798, undefined, t111808, uint32_t(1)); }); Value B12_52934 = made(SHAPE(1343), {Value((({ double t111810 = G.OURS_228; (t111810 + ({ double t111809 = G.LANE_227; (t111809 * Jmin(num(to_52893), num(me_52891))); })); }) - num(h4_52933))), add(Value(({ double t111812 = G.OURS_228; (t111812 + ({ double t111811 = G.LANE_227; (t111811 * Jmax(num(to_52893), num(me_52891))); })); })), h4_52933)}); Value r_52935 = ({ const Value t111813 = self; ({ const Value t111814[] = {o_52924, Value(t_52927), B12_52934, Value((t_52927 + 1.8)), Value(true)}; invoke(t111813, NM(80), SITE(74527), t111814, uint32_t(5)); }); });
if (truthy(({ const Value t111815 = r_52935; !truthy(t111815) ? t111815 : Value(less(get(r_52935, NM(2759), SITE(74528)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_52893 = Value((less(to_52893, me_52891, 1) ? Jmax(num(me_52891), lo_52931) : Jmin(num(me_52891), num(hi_52932)))));
}
}
}
}
}
for (Walk t111816(get(T4_52889, NM(183), SITE(74529))); t111816.next();) { Value o_52936 = t111816.now();
if (((less(get(o_52936, NM(114), SITE(74530)), Value(0.0), 0) && !truthy(get(o_52936, NM(523), SITE(74531)))) && (std::fabs((num(to_52893) - num(me_52891))) > 0.05))) {
{
double d_52937 = (num(get(o_52936, NM(77), SITE(74532))) - num(s2_52886)); double half5_52938 = (num(({ Value t111817 = get(o_52936, NM(58), SITE(74533)); add(t111817, get(T4_52889, NM(58), SITE(74534))); })) / 2.0); double t_52939 = (Jmax(0.0, (d_52937 - half5_52938)) / Jmax(2.0, num(add(v_52887, get(o_52936, NM(167), SITE(74535))))));
if (((d_52937 < ((-half5_52938) - 0.5)) || (t_52939 > 1.5))) {
continue;
}
Value NEAR5_52940 = add(({ const Value t111818 = self; ({ const Value t111819[] = {o_52936}; invoke(t111818, NM(197), SITE(74536), t111819, uint32_t(1)); }); }), Value(0.03)); Value y_52941 = ({ const Value t111820 = self; ({ const Value t111821[] = {o_52936}; invoke(t111820, NM(929), SITE(74537), t111821, uint32_t(1)); }); }); Value f3_52942 = (({ Value t111826 = get(o_52936, NM(2730), SITE(74542)); equal(t111826, ({ 0.0; undefined; })); }) ? y_52941 : Value(({ double t111825 = ({ Value t111824 = ({ const Value t111822 = get(T4_52889, NM(4), SITE(74538)); ({ const Value t111823[] = {get(o_52936, NM(77), SITE(74539)), get(o_52936, NM(504), SITE(74540)), Value((-1.0))}; invoke(t111822, NM(108), SITE(74541), t111823, uint32_t(3)); }); }); (num(t111824) - G.OURS_228); }); (t111825 / G.LANE_227); }))); Value y12_52943 = ({ const Value t111827[] = {y_52941, Value((-num(({ const Value t111828 = get(o_52936, NM(2751), SITE(74543)); truthy(t111828) ? t111828 : Value(0.0); })))), f3_52942, ({ const Value t111829 = get(self, NM(601), SITE(74544)); ({ const Value t111830[] = {o_52936}; invoke(t111829, NM(1589), SITE(74545), t111830, uint32_t(1)); }); }), Value(t_52939)}; call(G.soonAt_811, undefined, t111827, uint32_t(5)); }); double go4_52944 = std::fabs((num(y12_52943) - num(({ const Value t111831[] = {me_52891, get(T4_52889, NM(1461), SITE(74546)), to_52893, Value(1.5), Value(t_52939)}; call(G.soonAt_811, undefined, t111831, uint32_t(5)); })))); double stay_52945 = std::fabs((num(y12_52943) - num(({ const Value t111832[] = {me_52891, get(T4_52889, NM(1461), SITE(74547)), me_52891, Value(1.5), Value(t_52939)}; call(G.soonAt_811, undefined, t111832, uint32_t(5)); }))));
if ((less(Value(go4_52944), NEAR5_52940, 0) && (stay_52945 > (go4_52944 + 0.05)))) {
(void)(to_52893 = me_52891);
}
}
}
}
for (Walk t111833(get(T4_52889, NM(183), SITE(74548))); t111833.next();) { Value o_52946 = t111833.now();
if (((less(get(o_52946, NM(114), SITE(74549)), Value(0.0), 1) && !truthy(get(o_52946, NM(523), SITE(74550)))) && ({ double t111836 = std::fabs((num(get(o_52946, NM(77), SITE(74551))) - num(s2_52886))); (t111836 < ({ double t111835 = (num(({ Value t111834 = get(o_52946, NM(58), SITE(74552)); add(t111834, get(T4_52889, NM(58), SITE(74553))); })) / 2.0); (t111835 + (less(get(o_52946, NM(77), SITE(74555)), s2_52886, 0) ? (1.4 + (Jmax(0.0, (num(get(o_52946, NM(167), SITE(74554))) - num(v_52887))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR5_52947 = ({ const Value t111837 = self; ({ const Value t111838[] = {o_52946}; invoke(t111837, NM(197), SITE(74556), t111838, uint32_t(1)); }); }); double d_52948 = (num(get(o_52946, NM(53), SITE(74557))) - num(me_52891));
if ((std::fabs(d_52948) < 0.02)) {
continue;
}
if (((d_52948 > 0.0) && ({ Value t111839 = to_52893; less(t111839, Value((num(get(o_52946, NM(53), SITE(74558))) - num(NEAR5_52947))), 1); }))) {
(void)(to_52893 = Value(({ Value t111841 = to_52893; Jmin(num(t111841), ({ double t111840 = (num(me_52891) - 0.1); Jmax(t111840, (num(get(o_52946, NM(53), SITE(74559))) - num(NEAR5_52947))); })); })));
} else {
if (((d_52948 < 0.0) && ({ Value t111842 = to_52893; less(t111842, add(get(o_52946, NM(53), SITE(74560)), NEAR5_52947), 0); }))) {
(void)(to_52893 = Value(({ Value t111844 = to_52893; Jmax(num(t111844), ({ Value t111843 = add(me_52891, Value(0.1)); Jmin(num(t111843), num(add(get(o_52946, NM(53), SITE(74561)), NEAR5_52947))); })); })));
}
}
}
}
}
Value x_52896 = Value(({ Value t111847 = ({ const Value t111845 = self; ({ const Value t111846[] = {to_52893, q2_52890}; invoke(t111845, NM(924), SITE(74562), t111846, uint32_t(2)); }); }); Jmax(num(t111847), Jmin(num(get(self, NM(519), SITE(74563))), (-0.15))); }));
{
Value e_52949 = ({ const Value t111848 = self; ({ const Value t111849[] = {Value(({ double t111854 = ({ double t111853 = (({ Value t111852 = ({ const Value t111850[] = {q2_52890}; call(G.farOf_238, undefined, t111850, uint32_t(1)); }); (num(t111852) - num(({ const Value t111851[] = {T4_52889}; call(G.halfOf_798, undefined, t111851, uint32_t(1)); }))); }) - 0.1); (t111853 - G.OURS_228); }); (t111854 / G.LANE_227); })), q2_52890}; invoke(t111848, NM(924), SITE(74564), t111849, uint32_t(2)); }); });
if ((less(x_52896, e_52949, 1) && less(x_52896, Value(0.3), 1))) {
(void)(x_52896 = e_52949);
}
}
if (!equal(({ const Value t111855 = self; ({ const Value t111856[] = {s2_52886, Value(Jmax(4.0, (num(v_52887) * 0.35)))}; invoke(t111855, NM(505), SITE(74565), t111856, uint32_t(2)); }); }), null)) {
(void)(x_52896 = Value((({ Value t111859 = get(T4_52889, NM(924), SITE(74568)); less(t111859, Value((num(get(q2_52890, NM(115), SITE(74569))) - 0.5)), 1); }) ? ({ Value t111857 = x_52896; Jmax(num(t111857), num(get(q2_52890, NM(115), SITE(74566)))); }) : ({ Value t111858 = x_52896; Jmin(num(t111858), Jmax(0.0, (num(get(q2_52890, NM(115), SITE(74567))) - 1.0))); }))));
}
{
Value r_52950 = ({ const Value t111860 = get(T4_52889, NM(15), SITE(74570)); ({ const Value t111861[] = {s2_52886, v_52887, ((((less(get(q2_52890, NM(115), SITE(74572)), Value(1.5), 0) && equal(get(self, NM(135), SITE(74573)), null)) && equal(get(self, NM(183), SITE(74574)), Value(0.0))) && !truthy(get(T4_52889, NM(933), SITE(74575)))) ? get(T4_52889, NM(2769), SITE(74571)) : Value(0.0))}; invoke(t111860, NM(105), SITE(74576), t111861, uint32_t(3)); }); });
if (!equal(r_52950, null)) {
(void)(x_52896 = Value(({ Value t111864 = x_52896; Jmax(num(t111864), num(({ const Value t111862 = self; ({ const Value t111863[] = {r_52950, q2_52890}; invoke(t111862, NM(924), SITE(74577), t111863, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t111865 = x_52896; set(self, NM(2736), t111865, SITE(74578)); t111865; });
}
// slow 23245
Value w7958(const Call& c) { (void)c;     Value q2_53134 = c[0]; 
return Value(equal(get(q2_53134, NM(135), SITE(75272)), TX(1969)));
}
// pace 23448
Value w7977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53216 = c[0]; 
return (truthy(get(p_53216, NM(99), SITE(75581))) ? get(get(get(self, NM(830), SITE(75569)), NM(899), SITE(75570)), NM(99), SITE(75571)) : ({ const Value t112785 = ({ const Value t112784 = ({ const bool t112782 = !equal(get(p_53216, NM(412), SITE(75572)), TX(174)); !t112782 ? Value(t112782) : get(({ Value t112781 = get(get(get(self, NM(4), SITE(75573)), NM(78), SITE(75574)), NM(392), SITE(75575)); element(t112781, get(p_53216, NM(376), SITE(75576))); }), NM(480), SITE(75577)); }); truthy(t112784) ? t112784 : ({ Value t112783 = get(get(self, NM(830), SITE(75578)), NM(899), SITE(75579)); element(t112783, get(p_53216, NM(412), SITE(75580))); }); }); truthy(t112785) ? t112785 : Value(25.0); }));
}
// free 24286
Value w8017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53573 = c[0]; 
Value r_53574 = ({ const Value t114116 = self; ({ const Value t114117[] = {o_53573, Value(1.0), G.F2_827}; invoke(t114116, NM(91), SITE(77209), t114117, uint32_t(3)); }); });
return Value((less(get(r_53574, NM(359), SITE(77210)), Value(4.0), 1) && ({ Value t114119 = get(r_53574, NM(533), SITE(77211)); less(t114119, Value((6.0 + (Jmax(0.0, ({ Value t114118 = get(r_53574, NM(2794), SITE(77212)); (num(t114118) - num(get(o_53573, NM(167), SITE(77213)))); })) * 3.0))), 1); })));
}
// tog 24815
Value w8034(const Call& c) { Globals& G = *now_; (void)c;     Value t_53691 = c[0]; Value T4_53692 = c[1]; Value up6_53693 = c[2]; Value t114479 = c[3]; if (t114479.undef()) t114479 = Value(0.5); Value r_53694 = t114479; 
return Value(({ Value t114482 = ({ const Value t114480[] = {Value(Jmod(num(t_53691), num(T4_53692))), r_53694, add(r_53694, Value(0.6))}; call(G.ease2_854, undefined, t114480, uint32_t(3)); }); (num(t114482) * (1.0 - num(({ const Value t114481[] = {Value(Jmod(num(t_53691), num(T4_53692))), add(add(r_53694, Value(0.6)), up6_53693), add(add(r_53694, Value(1.2)), up6_53693)}; call(G.ease2_854, undefined, t114481, uint32_t(3)); })))); }));
}
// phone 24829
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value t_53704 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t114499[] = {Value((num(t_53704) * 7.0))}; call(G.sin2_844, undefined, t114499, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// ready 27972
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54035 = c[0]; 
if (!truthy(get(q2_54035, NM(1215), SITE(77775)))) {
{
(void)({ const double t115034 = 1.0; set(q2_54035, NM(1215), Value(t115034), SITE(77776)); t115034; });
(void)({ const Value t115038 = ({ const Value t115035[] = {(truthy(get(q2_54035, NM(781), SITE(77779))) ? ({ const Value t115036[] = {get(q2_54035, NM(769), SITE(77777)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_929, undefined, t115036, uint32_t(5)); }) : ({ const Value t115037[] = {get(q2_54035, NM(769), SITE(77778)), Value(0.55)}; call(G.smooth_881, undefined, t115037, uint32_t(2)); }))}; call(G.P6_926, undefined, t115035, uint32_t(1)); }); set(q2_54035, NM(601), t115038, SITE(77780)); t115038; });
(void)({ const Value t115042 = ({ const Value t115039[] = {(truthy(get(q2_54035, NM(781), SITE(77783))) ? ({ const Value t115040[] = {get(q2_54035, NM(111), SITE(77781)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_929, undefined, t115040, uint32_t(5)); }) : ({ const Value t115041[] = {get(q2_54035, NM(111), SITE(77782)), Value(0.55)}; call(G.smooth_881, undefined, t115041, uint32_t(2)); }))}; call(G.P6_926, undefined, t115039, uint32_t(1)); }); set(q2_54035, NM(770), t115042, SITE(77784)); t115042; });
(void)({ const Value t115045 = ({ const Value t115043[] = {({ const Value t115044[] = {get(q2_54035, NM(2810), SITE(77785)), Value(0.55)}; call(G.smooth_881, undefined, t115044, uint32_t(2)); })}; call(G.P6_926, undefined, t115043, uint32_t(1)); }); set(q2_54035, NM(200), t115045, SITE(77786)); t115045; });
(void)({ const Value t115047 = ({ const Value t115046[] = {get(q2_54035, NM(644), SITE(77787))}; call(G.P6_926, undefined, t115046, uint32_t(1)); }); set(q2_54035, NM(283), t115047, SITE(77788)); t115047; });
(void)({ const Value t115050 = ({ const Value t115049 = get(q2_54035, NM(781), SITE(77789)); !truthy(t115049) ? t115049 : ({ const Value t115048[] = {G.RUFF_935}; call(G.P6_926, undefined, t115048, uint32_t(1)); }); }); set(q2_54035, NM(90), t115050, SITE(77790)); t115050; });
}
}
return q2_54035;
}
// hand 29765
static Sleeper g8336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54519 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116143 = S37_54519; ({ const Value t116144[] = {({ const Value t116145 = S37_54519; ({ const Value t116146[] = {Value(12.0), Value(70.0)}; invoke(t116145, NM(115), SITE(78637), t116146, uint32_t(2)); }); })}; invoke(t116143, NM(856), SITE(78638), t116144, uint32_t(1)); }); })});
if (truthy(get(self, NM(2818), SITE(78639)))) {
continue;
}
Value a2_54520 = ({ const Value t116147 = S37_54519; ({ const Value t116148[] = {({ Obj* t116149 = object(5); copyInto(t116149, ({ const Value t116150 = S37_54519; ({ const Value t116151[] = {({ const Value t116152 = S37_54519; ({ const Value t116153[] = {TX(718), TX(886), TX(672)}; invoke(t116152, NM(919), SITE(78640), t116153, uint32_t(3)); }); })}; invoke(t116150, NM(909), SITE(78641), t116151, uint32_t(1)); }); })); t116149->put(NM(57), ({ 0.0; undefined; })); t116149->put(NM(143), Value(0.0)); t116149->put(NM(667), Value(0.0)); t116149->put(NM(654), TX(1327)); Value{t116149}; }), get(get(self, NM(221), SITE(78642)), NM(79), SITE(78643)), add(get(G.IN_1049, NM(533), SITE(78644)), Value(0.1))}; invoke(t116147, NM(448), SITE(78645), t116148, uint32_t(3)); }); });
(void)({ const bool t116154 = true; set(a2_54520, NM(431), Value(t116154), SITE(78646)); t116154; });
if (truthy(({ const Value t116155 = S37_54519; ({ const Value t116156[] = {Value(0.65)}; invoke(t116155, NM(221), SITE(78647), t116156, uint32_t(1)); }); }))) {
{
(void)({ const Value t116157 = TX(51); set(a2_54520, NM(57), t116157, SITE(78648)); t116157; });
(void)({ const Value t116158 = TX(929); set(a2_54520, NM(458), t116158, SITE(78649)); t116158; });
(void)({ const Value t116159 = TX(428); set(a2_54520, NM(149), t116159, SITE(78650)); t116159; });
{ Value i_54521 = ({ const Value t116161 = S37_54519; ({ const Value t116162[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t116161, NM(919), SITE(78651), t116162, uint32_t(3)); }); });
for (; truthy(({ const double t116163 = num(i_54521); i_54521 = Value((t116163 - 1.0)); t116163; })); ) {
{
Value q2_54522 = ({ const Value t116164 = self; ({ const Value t116165[] = {S37_54519}; invoke(t116164, NM(826), SITE(78652), t116165, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116166 = a2_54520; ({ const Value t116167[] = {get(q2_54522, NM(7), SITE(78653)), get(q2_54522, NM(108), SITE(78654)), made(SHAPE(1421), {Value(true), Value(true)})}; invoke(t116166, NM(918), SITE(78655), t116167, uint32_t(3)); }); })});
(void)({ const Value t116168 = ({ 0.0; undefined; }); set(a2_54520, NM(57), t116168, SITE(78656)); t116168; });
(void)({ const double t116169 = 0.0; set(a2_54520, NM(458), Value(t116169), SITE(78657)); t116169; });
{ Value n3_54523 = ({ const Value t116171 = S37_54519; ({ const Value t116172[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t116171, NM(919), SITE(78658), t116172, uint32_t(3)); }); });
for (; truthy(({ const double t116173 = num(n3_54523); n3_54523 = Value((t116173 - 1.0)); t116173; })); ) {
{
(void)(co_await Each{({ const Value t116174 = a2_54520; ({ const Value t116175[] = {TX(180), ({ const Value t116176 = S37_54519; ({ const Value t116177[] = {Value(1.0), Value(2.0)}; invoke(t116176, NM(115), SITE(78659), t116177, uint32_t(2)); }); })}; invoke(t116174, NM(922), SITE(78660), t116175, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116178 = a2_54520; ({ const Value t116179[] = {TX(470), ({ const Value t116180 = S37_54519; ({ const Value t116181[] = {Value(0.8), Value(1.6)}; invoke(t116180, NM(115), SITE(78661), t116181, uint32_t(2)); }); })}; invoke(t116178, NM(922), SITE(78662), t116179, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t116182 = TX(626); set(a2_54520, NM(57), t116182, SITE(78663)); t116182; });
{ Value i_54524 = ({ const Value t116184 = S37_54519; ({ const Value t116185[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t116184, NM(919), SITE(78664), t116185, uint32_t(3)); }); });
for (; truthy(({ const double t116186 = num(i_54524); i_54524 = Value((t116186 - 1.0)); t116186; })); ) {
{
Value q2_54525 = ({ const Value t116187 = self; ({ const Value t116188[] = {S37_54519}; invoke(t116187, NM(826), SITE(78665), t116188, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116189 = a2_54520; ({ const Value t116190[] = {get(q2_54525, NM(7), SITE(78666)), get(q2_54525, NM(108), SITE(78667)), made(SHAPE(1422), {Value(true), Value(0.8)})}; invoke(t116189, NM(918), SITE(78668), t116190, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t116191 = a2_54520; ({ const Value t116192[] = {TX(627), ({ const Value t116193 = S37_54519; ({ const Value t116194[] = {Value(4.0), Value(9.0)}; invoke(t116193, NM(115), SITE(78669), t116194, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t116191, NM(922), SITE(78670), t116192, uint32_t(3)); }); })});
}
} }
(void)({ const Value t116195 = ({ 0.0; undefined; }); set(a2_54520, NM(57), t116195, SITE(78671)); t116195; });
}
}
(void)(co_await Each{({ const Value t116196 = a2_54520; ({ const Value t116197[] = {get(get(self, NM(221), SITE(78672)), NM(79), SITE(78673)), add(get(G.IN_1049, NM(533), SITE(78674)), Value(0.1)), made(SHAPE(1420), {Value(true)})}; invoke(t116196, NM(918), SITE(78675), t116197, uint32_t(3)); }); })});
(void)({ const bool t116198 = true; set(a2_54520, NM(928), Value(t116198), SITE(78676)); t116198; });
}
} }
co_return undefined;
}
Value w8336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31204
Value w8420(const Call& c) { (void)c;   const Value S37_54857 = c.fn->held_()[0]; const Value s2_54859 = c.fn->held_()[1]; const double gap3_54864 = num(c.fn->held_()[2]); const Value v_54863 = c.fn->held_()[3];  Value c2_54870 = c[0]; Value i_54871 = c[1]; 
return ({ const Value t117456 = c2_54870; ({ const Value t117457[] = {Value(({ Value t117458 = get(S37_54857, NM(7), SITE(79810)); (num(t117458) - ((num(s2_54859) * num(i_54871)) * gap3_54864)); })), get(c2_54870, NM(108), SITE(79811)), made(SHAPE(181), {v_54863})}; invoke(t117456, NM(918), SITE(79812), t117457, uint32_t(3)); }); });
}
// function 33891
static Sleeper g8461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_54977 = c.fn->held_()[0]; const Value Q2_54969 = c.fn->held_()[1]; const Value i_54978 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t118024 = a2_54977; ({ const Value t118025[] = {element(element(Q2_54969, i_54978), 0.0), element(element(Q2_54969, i_54978), 1.0)}; invoke(t118024, NM(918), SITE(80215), t118025, uint32_t(2)); }); })});
(void)({ const Value t118026 = element(element(Q2_54969, i_54978), 2.0); set(a2_54977, NM(114), t118026, SITE(80216)); t118026; });
(void)({ const Value t118028 = ({ const Value t118027 = TX(866); set(a2_54977, NM(113), t118027, SITE(80217)); t118027; }); set(a2_54977, NM(458), t118028, SITE(80218)); t118028; });
co_return undefined;
}
Value w8461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35712
static Sleeper g8507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55111 = c[0]; 
Value a2_55112 = ({ const Value t118843 = S37_55111; ({ const Value t118844[] = {TX(944), TX(12)}; invoke(t118843, NM(920), SITE(80826), t118844, uint32_t(2)); }); }); Value b_55113 = ({ const Value t118845 = S37_55111; ({ const Value t118846[] = {TX(721), TX(12)}; invoke(t118845, NM(920), SITE(80827), t118846, uint32_t(2)); }); });
(void)({ const Value t118847 = b_55113; const Value t118849 = get(t118847, NM(7), SITE(80828)); const double t118850 = (num(t118849) - 1.0); set(t118847, NM(7), Value(t118850), SITE(80829)); t118850; });
Value m3_55114 = ({ const Value t118851 = S37_55111; ({ const Value t118852[] = {({ const Value t118853 = S37_55111; ({ const Value t118854[] = {TX(886), TX(672), TX(671)}; invoke(t118853, NM(919), SITE(80830), t118854, uint32_t(3)); }); }), TX(12)}; invoke(t118851, NM(920), SITE(80831), t118852, uint32_t(2)); }); });
(void)({ const Value t118855 = m3_55114; const Value t118857 = get(t118855, NM(7), SITE(80832)); const double t118858 = (num(t118857) - 2.4); set(t118855, NM(7), Value(t118858), SITE(80833)); t118858; });
(void)({ const Value t118859 = S37_55111; ({ const Value t118860[] = {({ const Value t118861 = m3_55114; ({ const Value t118862[] = {Value((num(get(S37_55111, NM(7), SITE(80834))) - 2.0)), get(S37_55111, NM(108), SITE(80835))}; invoke(t118861, NM(918), SITE(80836), t118862, uint32_t(2)); }); })}; invoke(t118859, NM(317), SITE(80837), t118860, uint32_t(1)); }); });
{ double i_55115 = 0.0;
for (; (i_55115 < 6.0); (i_55115 = (i_55115 + 1.0))) {
{
Value x_55116 = ({ Value t118866 = get(S37_55111, NM(7), SITE(80838)); add(t118866, ({ const Value t118864 = S37_55111; ({ const Value t118865[] = {Value((-3.0)), Value(3.0)}; invoke(t118864, NM(115), SITE(80839), t118865, uint32_t(2)); }); })); });
if (truthy(({ const Value t118867 = S37_55111; ({ const Value t118868[] = {Value(0.35)}; invoke(t118867, NM(221), SITE(80840), t118868, uint32_t(1)); }); }))) {
(void)({ const Value t118869 = S37_55111; ({ const Value t118870[] = {TX(958), Value((-18.0)), a2_55112}; invoke(t118869, NM(902), SITE(80841), t118870, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118871 = S37_55111; ({ const Value t118872[] = {({ const Value t118873 = a2_55112; ({ const Value t118874[] = {x_55116, get(S37_55111, NM(108), SITE(80842)), made(SHAPE(191), {Value(true)})}; invoke(t118873, NM(918), SITE(80843), t118874, uint32_t(3)); }); }), ({ const Value t118875 = b_55113; ({ const Value t118876[] = {add(x_55116, Value((truthy(double(i32(i_55115) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_55111, NM(108), SITE(80844)), made(SHAPE(191), {Value(true)})}; invoke(t118875, NM(918), SITE(80845), t118876, uint32_t(3)); }); })}; invoke(t118871, NM(270), SITE(80846), t118872, uint32_t(2)); }); })});
if (truthy(({ const Value t118877 = S37_55111; ({ const Value t118878[] = {Value(0.12)}; invoke(t118877, NM(221), SITE(80847), t118878, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118879 = a2_55112; ({ const Value t118880[] = {TX(1005), Value(1.6)}; invoke(t118879, NM(922), SITE(80848), t118880, uint32_t(2)); }); })});
(void)({ const Value t118881 = S37_55111; ({ const Value t118882[] = {TX(1222), Value((-18.0)), a2_55112}; invoke(t118881, NM(902), SITE(80849), t118882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118883 = S37_55111; ({ const Value t118884[] = {({ const Value t118885 = m3_55114; ({ const Value t118886[] = {Value((num(get(a2_55112, NM(7), SITE(80850))) - 0.5)), get(S37_55111, NM(108), SITE(80851)), made(SHAPE(191), {Value(true)})}; invoke(t118885, NM(918), SITE(80852), t118886, uint32_t(3)); }); }), ({ const Value t118887 = a2_55112; ({ const Value t118888[] = {TX(1117), Value(2.0)}; invoke(t118887, NM(922), SITE(80853), t118888, uint32_t(2)); }); })}; invoke(t118883, NM(270), SITE(80854), t118884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118889 = S37_55111; ({ const Value t118890[] = {({ const Value t118891 = m3_55114; ({ const Value t118892[] = {TX(1116), Value(4.0)}; invoke(t118891, NM(922), SITE(80855), t118892, uint32_t(2)); }); }), ({ const Value t118893 = a2_55112; ({ const Value t118894[] = {TX(1117), Value(3.5)}; invoke(t118893, NM(922), SITE(80856), t118894, uint32_t(2)); }); })}; invoke(t118889, NM(270), SITE(80857), t118890, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t118895 = m3_55114; ({ const Value t118896[] = {a2_55112}; invoke(t118895, NM(91), SITE(80858), t118896, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118897 = m3_55114; ({ const Value t118898[] = {TX(959), Value(2.0)}; invoke(t118897, NM(922), SITE(80859), t118898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118899 = S37_55111; ({ const Value t118900[] = {({ const Value t118901 = m3_55114; ({ const Value t118902[] = {Value(1.0)}; invoke(t118901, NM(924), SITE(80860), t118902, uint32_t(1)); }); }), ({ const Value t118903 = a2_55112; ({ const Value t118904[] = {Value(1.0)}; invoke(t118903, NM(924), SITE(80861), t118904, uint32_t(1)); }); }), ({ const Value t118905 = b_55113; ({ const Value t118906[] = {Value(1.0)}; invoke(t118905, NM(924), SITE(80862), t118906, uint32_t(1)); }); })}; invoke(t118899, NM(270), SITE(80863), t118900, uint32_t(3)); }); })});
co_return undefined;
}
Value w8507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35733
static Sleeper g8508(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55117 = c[0]; 
Value m3_55118 = ({ const Value t118907 = S37_55117; ({ const Value t118908[] = {({ const Value t118909 = S37_55117; ({ const Value t118910[] = {TX(886), TX(672), TX(39), TX(671)}; invoke(t118909, NM(919), SITE(80864), t118910, uint32_t(4)); }); }), TX(687)}; invoke(t118907, NM(920), SITE(80865), t118908, uint32_t(2)); }); }); Value a2_55119 = ({ const Value t118911 = S37_55117; ({ const Value t118912[] = {({ const Value t118913 = S37_55117; ({ const Value t118914[] = {TX(944), TX(721)}; invoke(t118913, NM(919), SITE(80866), t118914, uint32_t(2)); }); }), TX(687)}; invoke(t118911, NM(920), SITE(80867), t118912, uint32_t(2)); }); });
(void)({ const Value t118915 = TX(546); set(a2_55119, NM(57), t118915, SITE(80868)); t118915; });
(void)({ const Value t118918 = ({ const Value t118916 = S37_55117; ({ const Value t118917[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t118916, NM(919), SITE(80869), t118917, uint32_t(4)); }); }); set(a2_55119, NM(149), t118918, SITE(80870)); t118918; });
(void)(co_await Each{({ const Value t118919 = S37_55117; ({ const Value t118920[] = {({ const Value t118921 = m3_55118; ({ const Value t118922[] = {add(get(S37_55117, NM(7), SITE(80871)), Value(0.8)), get(S37_55117, NM(108), SITE(80872))}; invoke(t118921, NM(918), SITE(80873), t118922, uint32_t(2)); }); }), ({ const Value t118923 = a2_55119; ({ const Value t118924[] = {get(S37_55117, NM(7), SITE(80874)), get(S37_55117, NM(108), SITE(80875))}; invoke(t118923, NM(918), SITE(80876), t118924, uint32_t(2)); }); })}; invoke(t118919, NM(270), SITE(80877), t118920, uint32_t(2)); }); })});
(void)({ const Value t118925 = TX(59); set(m3_55118, NM(113), t118925, SITE(80878)); t118925; });
(void)({ const Value t118926 = TX(59); set(m3_55118, NM(57), t118926, SITE(80879)); t118926; });
(void)(co_await Each{({ const Value t118927 = a2_55119; ({ const Value t118928[] = {TX(955), ({ const Value t118929 = S37_55117; ({ const Value t118930[] = {Value(8.0), Value(16.0)}; invoke(t118929, NM(115), SITE(80880), t118930, uint32_t(2)); }); })}; invoke(t118927, NM(922), SITE(80881), t118928, uint32_t(2)); }); })});
if (truthy(({ const Value t118931 = S37_55117; ({ const Value t118932[] = {Value(0.4)}; invoke(t118931, NM(221), SITE(80882), t118932, uint32_t(1)); }); }))) {
{
(void)({ const Value t118933 = ({ 0.0; undefined; }); set(a2_55119, NM(57), t118933, SITE(80883)); t118933; });
Value b_55120 = ({ const Value t118934 = S37_55117; ({ const Value t118935[] = {TX(995), add(get(a2_55119, NM(7), SITE(80884)), Value(0.3)), get(S37_55117, NM(108), SITE(80885)), Value(100.0), made(SHAPE(196), {Value(0.12)})}; invoke(t118934, NM(933), SITE(80886), t118935, uint32_t(5)); }); });
(void)({ b_55120; undefined; });
(void)({ const Value t118936 = S37_55117; ({ const Value t118937[] = {TX(1222), Value((-18.0)), a2_55119}; invoke(t118936, NM(902), SITE(80887), t118937, uint32_t(3)); }); });
(void)({ const Value t118938 = TX(1117); set(a2_55119, NM(113), t118938, SITE(80888)); t118938; });
(void)({ const Value t118939 = TX(61); set(m3_55118, NM(113), t118939, SITE(80889)); t118939; });
(void)({ const Value t118940 = ({ 0.0; undefined; }); set(m3_55118, NM(57), t118940, SITE(80890)); t118940; });
(void)({ const Value t118941 = m3_55118; ({ const Value t118942[] = {a2_55119}; invoke(t118941, NM(91), SITE(80891), t118942, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118943 = m3_55118; ({ const Value t118944[] = {TX(792), Value(3.0)}; invoke(t118943, NM(922), SITE(80892), t118944, uint32_t(2)); }); })});
Value d_55121 = ({ const Value t118950 = ({ const Value t118945 = S37_55117; ({ const Value t118946[] = {Value(0.4)}; invoke(t118945, NM(221), SITE(80893), t118946, uint32_t(1)); }); }); !truthy(t118950) ? t118950 : ({ const Value t118947 = S37_55117; ({ const Value t118948[] = {({ const Value t118949[] = {S37_55117}; call(G.breed_1128, undefined, t118949, uint32_t(1)); }), null, made(SHAPE(197), {Value((num(element(get(S37_55117, NM(322), SITE(80894)), 0.0)) - 1.0)), get(S37_55117, NM(108), SITE(80895))})}; invoke(t118947, NM(921), SITE(80896), t118948, uint32_t(3)); }); }); });
if (truthy(d_55121)) {
{
(void)(co_await Each{({ const Value t118951 = d_55121; ({ const Value t118952[] = {add(get(S37_55117, NM(7), SITE(80897)), Value(0.1)), get(S37_55117, NM(108), SITE(80898)), made(SHAPE(181), {Value(2.0)})}; invoke(t118951, NM(918), SITE(80899), t118952, uint32_t(3)); }); })});
(void)({ const double t118953 = 1.0; set(d_55121, NM(761), Value(t118953), SITE(80900)); t118953; });
(void)(co_await Each{({ const Value t118954 = S37_55117; ({ const Value t118955[] = {Value(3.0)}; invoke(t118954, NM(856), SITE(80901), t118955, uint32_t(1)); }); })});
(void)({ const double t118956 = 0.0; set(d_55121, NM(761), Value(t118956), SITE(80902)); t118956; });
(void)({ const Value t118957 = S37_55117; ({ const Value t118958[] = {({ const Value t118959 = Value(function(w8509, "", 0, {d_55121, S37_55117}, 0)); call(t118959, undefined, nullptr, uint32_t(0)); })}; invoke(t118957, NM(317), SITE(80903), t118958, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118960 = m3_55118; ({ const Value t118961[] = {TX(1116), Value(2.5)}; invoke(t118960, NM(922), SITE(80904), t118961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118962 = m3_55118; ({ const Value t118963[] = {Value(9.0)}; invoke(t118962, NM(360), SITE(80905), t118963, uint32_t(1)); }); })});
(void)({ const Value t118964 = TX(791); set(a2_55119, NM(113), t118964, SITE(80906)); t118964; });
(void)({ const Value t118965 = TX(546); set(m3_55118, NM(57), t118965, SITE(80907)); t118965; });
(void)(co_await Each{({ const Value t118966 = m3_55118; ({ const Value t118967[] = {add(get(a2_55119, NM(7), SITE(80908)), Value(0.8)), get(S37_55117, NM(108), SITE(80909))}; invoke(t118966, NM(918), SITE(80910), t118967, uint32_t(2)); }); })});
(void)({ const Value t118968 = ({ 0.0; undefined; }); set(m3_55118, NM(57), t118968, SITE(80911)); t118968; });
(void)({ const Value t118969 = TX(546); set(a2_55119, NM(57), t118969, SITE(80912)); t118969; });
(void)(co_await Each{({ const Value t118970 = a2_55119; ({ const Value t118971[] = {TX(955), Value(6.0)}; invoke(t118970, NM(922), SITE(80913), t118971, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t118972 = S37_55117; ({ const Value t118973[] = {({ const Value t118974 = m3_55118; invoke(t118974, NM(924), SITE(80914), nullptr, uint32_t(0)); }), ({ const Value t118975 = a2_55119; invoke(t118975, NM(924), SITE(80915), nullptr, uint32_t(0)); })}; invoke(t118972, NM(270), SITE(80916), t118973, uint32_t(2)); }); })});
co_return undefined;
}
Value w8508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35801
Value w8513(const Call& c) { (void)c;   const Value p_55129 = c.fn->held_()[0];  Value a2_55130 = c[0]; 
return ({ const Value t119050 = a2_55130; ({ const Value t119051[] = {p_55129, Value(3.3), made(SHAPE(183), {Value(1.0)})}; invoke(t119050, NM(922), SITE(80964), t119051, uint32_t(3)); }); });
}
// through 37094
static Sleeper g8586(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_55358 = c[0]; 
const Value t120297 = self; needObject(t120297); Value S37_55359 = get(t120297, NM(601), SITE(81860)); Value D9_55360 = get(get(get(self, NM(873), SITE(81861)), NM(929), SITE(81862)), NM(861), SITE(81863)); Value X_55361 = add(D9_55360, Value(((Jmod(num(get(self, NM(49), SITE(81864))), 3.0) - 1.0) * 0.22))); Value step4_55362 = Value(function(w8587, "step4", 2, {}, 0)); Value R3_55363 = get(get(self, NM(873), SITE(81865)), NM(419), SITE(81866));
if (!truthy(into2_55358)) {
{
(void)({ const bool t120298 = false; set(self, NM(431), Value(t120298), SITE(81867)); t120298; });
(void)({ const double t120299 = 1.0; set(self, NM(977), Value(t120299), SITE(81868)); t120299; });
(void)({ const Value t120300 = X_55361; set(self, NM(7), t120300, SITE(81869)); t120300; });
(void)({ const double t120301 = 25.5; set(self, NM(108), Value(t120301), SITE(81870)); t120301; });
(void)({ const Value t120302 = self; invoke(t120302, NM(523), SITE(81871), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t120303 = S37_55359; ({ const Value t120304[] = {Value(2.6)}; invoke(t120303, NM(856), SITE(81872), t120304, uint32_t(1)); }); })});
}
}
(void)({ const double t120305 = 2.0; set(self, NM(977), Value(t120305), SITE(81873)); t120305; });
(void)(co_await Each{({ const Value t120306 = S37_55359; ({ const Value t120307[] = {Value(function(w8588, "", 0, {R3_55363}, 2)), Value(4.0)}; invoke(t120306, NM(935), SITE(81874), t120307, uint32_t(2)); }); })});
if (truthy(into2_55358)) {
{
(void)(co_await Each{({ const Value t120308[] = {self, Value(25.5)}; call(step4_55362, undefined, t120308, uint32_t(2)); })});
(void)({ const double t120309 = 1.0; set(self, NM(977), Value(t120309), SITE(81875)); t120309; });
(void)({ const Value t120310 = X_55361; set(self, NM(7), t120310, SITE(81876)); t120310; });
(void)({ const double t120311 = 1.0; set(self, NM(114), Value(t120311), SITE(81877)); t120311; });
(void)(co_await Each{({ const Value t120312 = S37_55359; ({ const Value t120313[] = {Value(function(w8589, "", 0, {R3_55363}, 2)), Value(6.0)}; invoke(t120312, NM(935), SITE(81878), t120313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120314 = S37_55359; ({ const Value t120315[] = {Value(2.6)}; invoke(t120314, NM(856), SITE(81879), t120315, uint32_t(1)); }); })});
(void)({ const bool t120316 = true; set(self, NM(431), Value(t120316), SITE(81880)); t120316; });
(void)({ const Value t120317 = D9_55360; set(self, NM(7), t120317, SITE(81881)); t120317; });
(void)({ const Value t120318 = get(G.IN_1049, NM(359), SITE(81882)); set(self, NM(108), t120318, SITE(81883)); t120318; });
}
} else {
(void)(co_await Each{({ const Value t120319[] = {self, Value(24.35)}; call(step4_55362, undefined, t120319, uint32_t(2)); })});
}
(void)({ const double t120320 = 0.0; set(self, NM(977), Value(t120320), SITE(81884)); t120320; });
co_return undefined;
}
Value w8586(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8586(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 38584
Value w8821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56425 = c[0]; 
double dt_56426 = (({ Value t122638 = get(self, NM(123), SITE(83679)); equal(t122638, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t122637 = get(st4_56425, NM(123), SITE(83677)); (num(t122637) - num(get(self, NM(123), SITE(83678)))); })); bool jump_56427 = (((({ Value t122639 = get(self, NM(123), SITE(83680)); equal(t122639, ({ 0.0; undefined; })); }) || (dt_56426 < 0.0)) || (dt_56426 > 2.0)) || ({ double t122642 = std::fabs(({ double t122641 = ({ Value t122640 = get(st4_56425, NM(77), SITE(83681)); (num(t122640) - num(get(self, NM(77), SITE(83682)))); }); (t122641 - (num(get(st4_56425, NM(167), SITE(83683))) * dt_56426)); })); (t122642 > (60.0 + std::fabs(num(get(st4_56425, NM(167), SITE(83684)))))); }));
(void)({ const Value t122643 = get(st4_56425, NM(123), SITE(83685)); set(self, NM(123), t122643, SITE(83686)); t122643; });
(void)({ const Value t122644 = get(st4_56425, NM(77), SITE(83687)); set(self, NM(77), t122644, SITE(83688)); t122644; });
if (jump_56427) {
{
(void)({ const double t122645 = 0.0; set(get(self, NM(183), SITE(83689)), NM(54), Value(t122645), SITE(83690)); t122645; });
(void)({ const double t122647 = Jmod(std::fabs(({ double t122646 = (Jround(num(get(st4_56425, NM(77), SITE(83691)))) * 13.0); (t122646 + Jround(num(get(st4_56425, NM(123), SITE(83692))))); })), 1000000.0); set(self, NM(115), Value(t122647), SITE(83693)); t122647; });
(void)({ const double t122649 = (4.0 * num(({ const Value t122648 = self; invoke(t122648, NM(1269), SITE(83694), nullptr, uint32_t(0)); }))); set(self, NM(856), Value(t122649), SITE(83695)); t122649; });
if (less(({ const Value t122650 = self; invoke(t122650, NM(1269), SITE(83696), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t122651 = self; ({ const Value t122652[] = {st4_56425, Value(true)}; invoke(t122651, NM(2822), SITE(83697), t122652, uint32_t(2)); }); });
}
}
}
(void)({ const Value t122653 = self; const Value t122655 = get(t122653, NM(856), SITE(83698)); const double t122656 = (num(t122655) - num(({ const Value t122657[] = {Value(dt_56426), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t122657, uint32_t(3)); }))); set(t122653, NM(856), Value(t122656), SITE(83699)); t122656; });
if (less(get(self, NM(856), SITE(83700)), Value(0.0), 0)) {
{
(void)({ const Value t122660 = ({ const Value t122658[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t122659 = self; invoke(t122659, NM(1269), SITE(83701), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_221, undefined, t122658, uint32_t(3)); }); set(self, NM(856), t122660, SITE(83702)); t122660; });
(void)({ const Value t122661 = self; ({ const Value t122662[] = {st4_56425, Value(false)}; invoke(t122661, NM(2822), SITE(83703), t122662, uint32_t(2)); }); });
}
}
{ double i_56428 = (num(lengthOf(get(self, NM(183), SITE(83704)), SITE(83705))) - 1.0);
for (; (i_56428 >= 0.0); (i_56428 = (i_56428 - 1.0))) {
{
Value g_56429 = ({ Value t122664 = get(self, NM(183), SITE(83706)); element(t122664, i_56428); });
(void)({ const Value t122665 = g_56429; const Value t122667 = get(t122665, NM(122), SITE(83707)); const Value t122668 = add(t122667, ({ const Value t122669[] = {Value(dt_56426), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t122669, uint32_t(3)); })); set(t122665, NM(122), t122668, SITE(83708)); t122668; });
double blow3_56430 = (equal(get(get(g_56429, NM(988), SITE(83710)), NM(989), SITE(83711)), TX(6821)) ? 0.0 : ((-num(({ const Value t122670 = get(st4_56425, NM(273), SITE(83709)); truthy(t122670) ? t122670 : Value(0.0); }))) / 0.72));
if (less(get(g_56429, NM(122), SITE(83712)), Value(150.0), 1)) {
(void)({ const Value t122671 = g_56429; const Value t122673 = get(t122671, NM(167), SITE(83713)); const double t122674 = (num(t122673) * (1.0 + (0.02 * num(({ const Value t122675[] = {Value(dt_56426), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t122675, uint32_t(3)); }))))); set(t122671, NM(167), Value(t122674), SITE(83714)); t122674; });
}
if (truthy(get(get(g_56429, NM(988), SITE(83715)), NM(991), SITE(83716)))) {
{
double c2_56432 = ((({ Value t122676 = get(g_56429, NM(122), SITE(83717)); less(t122676, get(g_56429, NM(431), SITE(83718)), 1); }) && ({ Value t122677 = get(g_56429, NM(122), SITE(83719)); less(t122677, get(g_56429, NM(924), SITE(83720)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t122678 = g_56429; const Value t122680 = get(t122678, NM(128), SITE(83721)); const Value t122681 = add(t122680, ({ const Value t122682[] = {Value((c2_56432 - num(get(g_56429, NM(128), SITE(83722))))), Value(((-dt_56426) * 0.5)), Value((dt_56426 * 0.5))}; call(G.clamp4_220, undefined, t122682, uint32_t(3)); })); set(t122678, NM(128), t122681, SITE(83723)); t122681; });
(void)({ const Value t122683 = g_56429; const Value t122685 = get(t122683, NM(83), SITE(83724)); const Value t122686 = add(t122685, Value(((({ double t122688 = ({ Value t122687 = get(g_56429, NM(167), SITE(83725)); (num(t122687) * num(get(g_56429, NM(114), SITE(83726)))); }); (t122688 * (1.0 - num(get(g_56429, NM(128), SITE(83727))))); }) + blow3_56430) * dt_56426))); set(t122683, NM(83), t122686, SITE(83728)); t122686; });
(void)({ const Value t122689 = g_56429; const Value t122691 = get(t122689, NM(95), SITE(83729)); const Value t122692 = add(t122691, Value(({ double t122695 = ({ double t122694 = ({ double t122693 = (num(get(g_56429, NM(128), SITE(83730))) * dt_56426); (t122693 * num(get(g_56429, NM(167), SITE(83731)))); }); (t122694 / num(get(g_56429, NM(90), SITE(83732)))); }); (t122695 * num(get(g_56429, NM(530), SITE(83733)))); }))); set(t122689, NM(95), t122692, SITE(83734)); t122692; });
}
} else {
(void)({ const Value t122696 = g_56429; const Value t122698 = get(t122696, NM(83), SITE(83735)); const Value t122699 = add(t122698, Value((({ double t122703 = (({ Value t122700 = get(g_56429, NM(167), SITE(83736)); (num(t122700) * num(get(g_56429, NM(114), SITE(83737)))); }) + blow3_56430); (t122703 + (truthy(get(get(g_56429, NM(988), SITE(83742)), NM(363), SITE(83743))) ? (4.0 * std::sin(num(({ double t122702 = ({ Value t122701 = get(g_56429, NM(122), SITE(83738)); (num(t122701) * num(get(get(g_56429, NM(988), SITE(83739)), NM(363), SITE(83740)))); }); add(Value(t122702), get(g_56429, NM(2645), SITE(83741))); })))) : 0.0)); }) * dt_56426))); set(t122696, NM(83), t122699, SITE(83744)); t122699; });
}
double x_56431 = ({ double t122705 = ({ Value t122704 = get(g_56429, NM(83), SITE(83745)); (num(t122704) - num(get(st4_56425, NM(77), SITE(83746)))); }); (t122705 / num(get(g_56429, NM(108), SITE(83747)))); });
(void)({ const Value t122706 = g_56429; const Value t122708 = get(t122706, NM(200), SITE(83748)); const Value t122709 = add(t122708, Value((num(get(g_56429, NM(645), SITE(83749))) * dt_56426))); set(t122706, NM(200), t122709, SITE(83750)); t122709; });
if (less(get(g_56429, NM(645), SITE(83751)), Value(0.4), 1)) {
(void)({ const Value t122710 = g_56429; const Value t122712 = get(t122710, NM(645), SITE(83752)); const double t122713 = (num(t122712) - (dt_56426 * 0.25)); set(t122710, NM(645), Value(t122713), SITE(83753)); t122713; });
}
if ((less(Value(x_56431), add(({ Value t122715 = get(st4_56425, NM(300), SITE(83754)); add(t122715, Value(({ Value t122714 = get(g_56429, NM(739), SITE(83755)); (num(t122714) / num(get(g_56429, NM(108), SITE(83756)))); }))); }), Value(1.2)), 1) || (x_56431 < (({ double t122717 = (-num(get(st4_56425, NM(12), SITE(83757)))); (t122717 - ({ Value t122716 = get(g_56429, NM(739), SITE(83758)); (num(t122716) / num(get(g_56429, NM(108), SITE(83759)))); })); }) - 1.2)))) {
(void)({ const Value t122718 = get(self, NM(183), SITE(83760)); ({ const Value t122719[] = {Value(i_56428), Value(1.0)}; invoke(t122718, NM(318), SITE(83761), t122719, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 44748
Value w8986(const Call& c) { (void)c;     Value t_57150 = c[0]; 
return ({ const Value t124440[] = {element(({ const Value t124441 = t_57150; ({ const Value t124442[] = {TX(1)}; invoke(t124441, NM(20), SITE(84968), t124442, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(84967)), undefined, t124440, uint32_t(1)); });
}
// boxstand 46133
Value w9038(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1504;
}
// jack 46156
Value w9061(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1507;
}
// make6 47924
Value w9274(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_58362 = c.fn->held_()[0]; const Value cw_58363 = c.fn->held_()[1]; const Value ch2_58364 = c.fn->held_()[2]; const Value seed2_58365 = c.fn->held_()[3]; const Value p_58366 = c.fn->held_()[4];  Value key8_58373 = c[0]; Value ph_58374 = c[1]; 
Value q3_58375 = made(SHAPE(1539), {key8_58373, kind3_58362, cw_58363, ch2_58364, seed2_58365, p_58366, null, null, ph_58374, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t126443 = G.LOOK5_1427; element(t126443, element(G.KIN2_1428, kind3_58362)); })});
(void)({ const Value t126444 = get(self, NM(440), SITE(85658)); ({ const Value t126445[] = {key8_58373, q3_58375}; invoke(t126444, NM(179), SITE(85659), t126445, uint32_t(2)); }); });
return q3_58375;
}
// tick 49923
Value w9396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58993 = c[0]; Value here3_58994 = c[1]; 
(void)({ const Value t128811 = ({ Value t128810 = ({ const Value t128807 = get(self, NM(1755), SITE(87741)); truthy(t128807) ? t128807 : Value(0.0); }); add(t128810, Value((num(dt_58993) * num(({ const Value t128808[] = {Value(0.45), Value(1.35), ({ const Value t128809[] = {get(here3_58994, NM(103), SITE(87742)), Value(0.1), Value(0.85)}; call(G.ease_223, undefined, t128809, uint32_t(3)); })}; call(G.mix3_221, undefined, t128808, uint32_t(3)); }))))); }); set(self, NM(1755), t128811, SITE(87743)); t128811; });
return undefined;
}
// things 50288
Value w9428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59219 = c[0]; 
if (truthy(get(self, NM(1273), SITE(88187)))) {
{
(void)({ const bool t129310 = false; set(self, NM(1273), Value(t129310), SITE(88188)); t129310; });
Value W8_59220 = get(self, NM(1041), SITE(88189));
(void)({ const Value t129311 = W8_59220; ({ const Value t129312[] = {K_59219, get(self, NM(2414), SITE(88190))}; invoke(t129311, NM(397), SITE(88191), t129312, uint32_t(2)); }); });
if (truthy(lengthOf(get(W8_59220, NM(1336), SITE(88192)), SITE(88193)))) {
(void)({ const Value t129315 = ({ const Value t129314 = get(K_59219, NM(78), SITE(88196)); Value t129313 = get(t129314, NM(1336), SITE(88194)); if (!truthy(t129313)) { t129313 = Value(array()); set(t129314, NM(1336), t129313, SITE(88195)); } t129313; }); ({ Arr* t129316 = array(1); spread(t129316, ({ const Value t129317 = get(W8_59220, NM(1336), SITE(88197)); ({ const Value t129318[] = {Value(0.0)}; invoke(t129317, NM(318), SITE(88198), t129318, uint32_t(1)); }); })); const Value t129316r = invoke(t129315, NM(2), SITE(88199), t129316->a, uint32_t(t129316->n)); keep(t129316); t129316r; }); });
}
}
}
return ({ const Value t129319 = get(self, NM(1041), SITE(88200)); ({ const Value t129320[] = {K_59219}; invoke(t129319, NM(1361), SITE(88201), t129320, uint32_t(1)); }); });
}
// w 51093
Value w9488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_59998 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t130657 = c[0]; if (t130657.undef()) t130657 = Value(0.0); Value m3_60015 = t130657; 
return Value(Jmax(num(m3_60015), ({ double t130658 = (0.9 / num(get(self, NM(135), SITE(89318)))); (t130658 / std::sqrt(num(get(_Pen_59998->v, NM(108), SITE(89319))))); })));
}
// vice 51522
Value w9534(const Call& c) { Globals& G = *now_; (void)c;     Value p_60211 = c[0]; 
(void)({ const Value t131095 = p_60211; ({ const Value t131096[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5572)}; invoke(t131095, NM(126), SITE(89578), t131096, uint32_t(5)); }); });
(void)({ const Value t131097 = p_60211; ({ const Value t131098[] = {TX(7012), TX(1630)}; invoke(t131097, NM(217), SITE(89579), t131098, uint32_t(2)); }); });
(void)({ const Value t131099 = p_60211; ({ const Value t131100[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1630)}; invoke(t131099, NM(126), SITE(89580), t131100, uint32_t(5)); }); });
(void)({ const Value t131101 = p_60211; ({ const Value t131102[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1494, Value(0.02)}; invoke(t131101, NM(255), SITE(89581), t131102, uint32_t(3)); }); });
(void)({ const Value t131103 = p_60211; ({ const Value t131104[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1494, Value(0.012)}; invoke(t131103, NM(183), SITE(89582), t131104, uint32_t(3)); }); });
(void)({ const Value t131105 = p_60211; ({ const Value t131106[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1494}; invoke(t131105, NM(126), SITE(89583), t131106, uint32_t(5)); }); });
(void)({ const Value t131107 = p_60211; ({ const Value t131108[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1494}; invoke(t131107, NM(126), SITE(89584), t131108, uint32_t(5)); }); });
return undefined;
}
// function 51878
Value w9592(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60375 = c.fn->held_()[0]; const Value r_60374 = c.fn->held_()[1];  Value __60376 = c[0]; Value i_60377 = c[1]; 
return listed({Value((std::cos(((num(i_60377) * num(G.TAU29_1557)) / num(n3_60375))) * num(r_60374))), Value((std::sin(((num(i_60377) * num(G.TAU29_1557)) / num(n3_60375))) * num(r_60374)))});
}
// plume 52764
Value w9658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60580 = c[0]; Value X_60581 = c[1]; Value z_60582 = c[2]; Value v_60583 = c[3]; Value ds_60584 = c[4]; Value much2_60585 = c[5]; Value col_60586 = c[6]; Value dir_60587 = c[7]; Value wide4_60588 = c[8]; Value first3_60589 = c[9]; 
Value rnd5_60590 = get(self, NM(1269), SITE(90116)); double a2_60591 = std::fabs(num(v_60583)); double q2_60592 = (num(({ const Value t132075[] = {Value(((a2_60591 - 2.0) / 13.0))}; call(G.clamp10_1598, undefined, t132075, uint32_t(1)); })) * num(much2_60585)); Value e_60593 = ({ const Value t132078 = ({ const Value t132076 = get(self, NM(2746), SITE(90117)); ({ const Value t132077[] = {add(TX(2396), who4_60580)}; invoke(t132076, NM(176), SITE(90118), t132077, uint32_t(1)); }); }); truthy(t132078) ? t132078 : listed({call(rnd5_60590, undefined, nullptr, uint32_t(0)), call(rnd5_60590, undefined, nullptr, uint32_t(0))}); });
if ((q2_60592 <= 0.0)) {
return undefined;
}
(void)({ const Value t132079 = e_60593; const Value t132080 = Value(0.0); const Value t132081 = element(t132079, t132080); const Value t132082 = add(t132081, Value(((3.2 * num(ds_60584)) * q2_60592))); put(t132079, t132080, t132082); t132082; });
(void)({ const Value t132083 = e_60593; const Value t132084 = Value(1.0); const Value t132085 = element(t132083, t132084); const Value t132086 = add(t132085, Value((((0.42 + (6.0 / Jmax(12.0, a2_60591))) * num(ds_60584)) * q2_60592))); put(t132083, t132084, t132086); t132086; });
(void)({ const Value t132087 = get(self, NM(2746), SITE(90119)); ({ const Value t132088[] = {add(TX(2396), who4_60580), e_60593}; invoke(t132087, NM(179), SITE(90120), t132088, uint32_t(2)); }); });
Value put6_60595 = Value(function(w9660, "put6", 1, {X_60581, dir_60587, rnd5_60590, ds_60584, col_60586, self}, 2));
{ double n3_60599 = f9659(0.0, e_60593, rnd5_60590);
for (; (({ const double t132090 = n3_60599; n3_60599 = (t132090 - 1.0); t132090; }) > 0.0); ) {
(void)({ const Value t132091[] = {made(SHAPE(1572), {add(z_60582, Value(({ double t132092 = ((less(call(rnd5_60590, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_60588)); (t132092 * (0.8 + (0.5 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_60583) * (0.1 + (0.25 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))), Value(({ double t132094 = (0.5 + (0.9 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))); (t132094 * num(({ const Value t132093[] = {Value((a2_60591 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1598, undefined, t132093, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_60591)) * (0.7 + (0.5 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_60591)), Value(1.6)})}; call(put6_60595, undefined, t132091, uint32_t(1)); });
} }
if (!truthy(first3_60589)) {
{ double n3_60600 = f9659(1.0, e_60593, rnd5_60590);
for (; (({ const double t132096 = n3_60600; n3_60600 = (t132096 - 1.0); t132096; }) > 0.0); ) {
(void)({ const Value t132097[] = {made(SHAPE(1572), {add(z_60582, Value((((num(call(rnd5_60590, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_60588)) * 2.4))), Value((num(v_60583) * (0.12 + (0.2 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_60591)), Value((2.0 + (1.2 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))})}; call(put6_60595, undefined, t132097, uint32_t(1)); });
} }
}
return undefined;
}
// clear 54120
Value w9727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t132739(get(self, NM(235), SITE(90548))); t132739.next();) { const Value t132740 = listOf(t132739.now()); Value k_60941 = element(t132740, 0.0); Value e_60942 = element(t132740, 1.0);
(void)({ const Value t132741 = self; ({ const Value t132742[] = {k_60941, e_60942}; invoke(t132741, NM(913), SITE(90549), t132742, uint32_t(2)); }); });
}
return undefined;
}
// bell3 59330
Value w9810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61449 = c[0]; Value a2_61450 = c[1]; Value b_61451 = c[2]; Value h4_61452 = c[3]; Value w_61453 = c[4]; Value s2_61454 = c[5]; Value t133739 = c[6]; if (t133739.undef()) t133739 = Value(0.0); Value kind3_61455 = t133739; Value t133740 = c[7]; if (t133740.undef()) t133740 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_61456 = t133740; 
(void)({ const Value t133741 = P14_61449; ({ const Value t133742[] = {a2_61450, b_61451, w_61453, h4_61452, q2_61456}; invoke(t133741, NM(82), SITE(91200), t133742, uint32_t(5)); }); });
(void)({ const Value t133743 = P14_61449; ({ const Value t133744[] = {listed({listed({listed({a2_61450, add(b_61451, Value((num(h4_61452) * 0.4)))}), listed({add(a2_61450, w_61453), add(b_61451, Value((num(h4_61452) * 0.4)))})}), listed({listed({a2_61450, add(b_61451, Value((num(h4_61452) * 0.7)))}), listed({add(a2_61450, w_61453), add(b_61451, Value((num(h4_61452) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t133743, NM(246), SITE(91201), t133744, uint32_t(3)); }); });
(void)({ const Value t133745 = P14_61449; ({ const Value t133746[] = {add(a2_61450, Value((num(w_61453) * 0.28))), add(b_61451, Value((num(h4_61452) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61453) * 0.44)), Value((num(h4_61452) * 0.13)), s2_61454, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t133745, NM(254), SITE(91202), t133746, uint32_t(10)); }); });
(void)({ const Value t133747 = P14_61449; ({ const Value t133748[] = {add(a2_61450, Value((num(w_61453) * 0.36))), add(b_61451, Value((num(h4_61452) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61453) * 0.28)), Value((num(h4_61452) * 0.09)), add(s2_61454, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.0)})}; invoke(t133747, NM(254), SITE(91203), t133748, uint32_t(10)); }); });
if (equal(kind3_61455, Value(0.0))) {
(void)({ const Value t133749 = P14_61449; ({ const Value t133750[] = {listed({listed({Value((num(a2_61450) - 0.5)), add(b_61451, h4_61452)}), listed({add(a2_61450, Value((num(w_61453) / 2.0))), ({ Value t133751 = add(b_61451, h4_61452); add(t133751, Value((num(w_61453) * 0.55))); })}), listed({add(add(a2_61450, w_61453), Value(0.5)), add(b_61451, h4_61452)})}), ({ const Value t133752 = P14_61449; ({ const Value t133753[] = {G.TERRA_1762}; invoke(t133752, NM(249), SITE(91204), t133753, uint32_t(1)); }); })}; invoke(t133749, NM(245), SITE(91205), t133750, uint32_t(2)); }); });
} else {
if (equal(kind3_61455, Value(1.0))) {
{
(void)({ const Value t133754 = P14_61449; ({ const Value t133755[] = {add(a2_61450, Value((num(w_61453) * 0.12))), add(b_61451, h4_61452), Value((num(w_61453) * 0.76)), Value((num(w_61453) * 0.5)), q2_61456}; invoke(t133754, NM(82), SITE(91206), t133755, uint32_t(5)); }); });
(void)({ const Value t133756 = P14_61449; ({ const Value t133757[] = {listed({listed({a2_61450, ({ Value t133758 = add(b_61451, h4_61452); add(t133758, Value((num(w_61453) * 0.5))); })}), listed({add(a2_61450, Value((num(w_61453) * 0.1))), ({ Value t133759 = add(b_61451, h4_61452); add(t133759, Value((num(w_61453) * 0.95))); })}), listed({add(a2_61450, Value((num(w_61453) / 2.0))), ({ Value t133760 = add(b_61451, h4_61452); add(t133760, Value((num(w_61453) * 1.3))); })}), listed({add(a2_61450, Value((num(w_61453) * 0.9))), ({ Value t133761 = add(b_61451, h4_61452); add(t133761, Value((num(w_61453) * 0.95))); })}), listed({add(a2_61450, w_61453), ({ Value t133762 = add(b_61451, h4_61452); add(t133762, Value((num(w_61453) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t133756, NM(245), SITE(91207), t133757, uint32_t(2)); }); });
}
} else {
(void)({ const Value t133763 = P14_61449; ({ const Value t133764[] = {listed({listed({Value((num(a2_61450) - 0.3)), add(b_61451, h4_61452)}), listed({add(a2_61450, Value((num(w_61453) / 2.0))), ({ Value t133765 = add(b_61451, h4_61452); add(t133765, Value((num(h4_61452) * 0.55))); })}), listed({add(add(a2_61450, w_61453), Value(0.3)), add(b_61451, h4_61452)})}), ({ const Value t133766 = P14_61449; ({ const Value t133767[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t133766, NM(249), SITE(91208), t133767, uint32_t(1)); }); })}; invoke(t133763, NM(245), SITE(91209), t133764, uint32_t(2)); }); });
}
}
return undefined;
}
// species 61096
Value w9990(const Call& c) { (void)c;     Value r_62436 = c[0]; Value d_62437 = c[1]; Value H6_62438 = c[2]; 
return (less(H6_62438, Value(1650.0), 1) ? (less(r_62436, Value(0.2), 0) ? listed({TX(1774), Value(6.0), Value(13.0)}) : (less(r_62436, Value(0.4), 0) ? listed({TX(7355), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(3.2)}))) : (less(r_62436, Value(0.5), 0) ? listed({TX(105), Value(10.0), Value(22.0)}) : (less(r_62436, Value(0.7), 0) ? listed({TX(1774), Value(10.0), Value(20.0)}) : listed({TX(110), Value(0.8), Value(3.0)}))));
}
// board3 61155
Value w10007(const Call& c) { (void)c;     Value P14_62478 = c[0]; Value t_62479 = c[1]; Value a2_62480 = c[2]; Value b_62481 = c[3]; Value size2_62482 = c[4]; Value q2_62483 = c[5]; Value post2_62484 = c[6]; 
double w_62485 = (((num(lengthOf(t_62479, SITE(92806))) * num(size2_62482)) * 0.62) + 0.5);
if (!equal(post2_62484, ({ 0.0; undefined; }))) {
(void)({ const Value t136295 = P14_62478; ({ const Value t136296[] = {listed({listed({listed({Value((num(a2_62480) - (w_62485 * 0.4))), post2_62484}), listed({Value((num(a2_62480) - (w_62485 * 0.4))), b_62481})}), listed({listed({add(a2_62480, Value((w_62485 * 0.4))), post2_62484}), listed({add(a2_62480, Value((w_62485 * 0.4))), b_62481})})}), get(P14_62478, NM(239), SITE(92807)), Value(Jmax(1.0, (0.07 * num(get(P14_62478, NM(235), SITE(92808))))))}; invoke(t136295, NM(246), SITE(92809), t136296, uint32_t(3)); }); });
}
(void)({ const Value t136297 = P14_62478; ({ const Value t136298[] = {Value((num(a2_62480) - (w_62485 / 2.0))), b_62481, Value(w_62485), Value((num(size2_62482) * 1.3)), q2_62483}; invoke(t136297, NM(82), SITE(92810), t136298, uint32_t(5)); }); });
(void)({ const Value t136299 = P14_62478; ({ const Value t136300[] = {t_62479, a2_62480, add(b_62481, Value((num(size2_62482) * 0.32))), size2_62482, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t136299, NM(37), SITE(92811), t136300, uint32_t(5)); }); });
return undefined;
}
// Y 62052
double f10092(Value b_62856, Value y_62848, Value m3_62849) { 
return (num(y_62848) - (num(b_62856) * num(m3_62849)));
}
Value w10092(const Call& c) { (void)c; const Value y_62848 = c.fn->held_()[0]; const Value m3_62849 = c.fn->held_()[1]; return Value(f10092(c[0], y_62848, m3_62849)); }
// jeffrey 63905
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63866 = c[0]; 
double lean5_63867 = ((num(({ const Value t139878[] = {s2_63866, Value(1.0)}; call(G.hash_224, undefined, t139878, uint32_t(2)); })) - 0.5) * 0.03); Value m3_63868 = listed({({ const Value t139879[] = {Value(0.0), Value(0.0), Value(lean5_63867), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1956, undefined, t139879, uint32_t(6)); })});
{ double e_63870 = 0.0;
for (; (e_63870 < 9.0); (e_63870 = (e_63870 + 1.0))) {
{
double u_63871 = (e_63870 / 8.0); double w_63872 = ((0.155 - (0.115 * u_63871)) * (0.75 + (0.5 * num(({ const Value t139881[] = {s2_63866, Value(e_63870), Value(3.0)}; call(G.hash_224, undefined, t139881, uint32_t(3)); }))))); double d_63873 = (truthy(double(i32(e_63870) & i32(1.0))) ? 1.0 : (-1.0)); double y_63874 = (0.36 + (0.6 * u_63871));
(void)({ const Value t139882 = m3_63868; ({ const Value t139883[] = {({ const Value t139884 = listed({listed({Value(((d_63873 * w_63872) * 0.06)), Value((y_63874 + 0.045))}), listed({Value(((d_63873 * w_63872) * 0.6)), Value((y_63874 + 0.05))}), listed({Value(((d_63873 * w_63872) * 1.02)), Value((y_63874 + 0.012))}), listed({Value(((d_63873 * w_63872) * 0.84)), Value((y_63874 - 0.028))}), listed({Value(((d_63873 * w_63872) * 0.3)), Value((y_63874 - 0.034))}), listed({Value((((-d_63873) * w_63872) * 0.5)), Value((y_63874 - 0.02))}), listed({Value((((-d_63873) * w_63872) * 0.62)), Value((y_63874 + 0.014))}), listed({Value((((-d_63873) * w_63872) * 0.3)), Value((y_63874 + 0.04))})}); ({ const Value t139885[] = {Value(function(w10272, "", 1, {Value(lean5_63867), Value(y_63874)}, 2))}; invoke(t139884, NM(16), SITE(94989), t139885, uint32_t(1)); }); })}; invoke(t139882, NM(2), SITE(94990), t139883, uint32_t(1)); }); });
}
} }
(void)({ const Value t139886 = m3_63868; ({ const Value t139887[] = {listed({listed({Value(((-0.03) + lean5_63867)), Value(0.93)}), listed({Value(lean5_63867), Value(1.0)}), listed({Value((0.03 + lean5_63867)), Value(0.93)})})}; invoke(t139886, NM(2), SITE(94991), t139887, uint32_t(1)); }); });
Value g_63869 = ({ const Value t139888[] = {m3_63868}; call(G.group5_1957, undefined, t139888, uint32_t(1)); });
(void)({ const Value t139891 = listed({({ const Value t139889[] = {Value(0.0), Value(0.0), Value((lean5_63867 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1956, undefined, t139889, uint32_t(6)); }), ({ const Value t139890[] = {Value((lean5_63867 * 0.5)), Value(0.51), Value(lean5_63867), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1956, undefined, t139890, uint32_t(6)); })}); set(g_63869, NM(621), t139891, SITE(94992)); t139891; });
return g_63869;
}
// species 65108
Value w10342(const Call& c) { (void)c;     Value r_64077 = c[0]; 
return (less(r_64077, Value(0.5), 0) ? listed({TX(7717), Value(2.0), Value(4.6)}) : (less(r_64077, Value(0.74), 0) ? listed({TX(7538), Value(0.8), Value(1.8)}) : (less(r_64077, Value(0.88), 0) ? listed({TX(7539), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.4)}))));
}
// block3 65727
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value K_64216 = c[0]; Value P14_64217 = c[1]; Value a2_64218 = c[2]; Value b_64219 = c[3]; Value w_64220 = c[4]; Value h4_64221 = c[5]; Value s2_64222 = c[6]; Value t140407 = c[7]; if (t140407.undef()) t140407 = G.GRANITE2_2042; Value q2_64223 = t140407; 
double n3_64224 = 26.0; Value l_64225 = Value(array()); double sun_64226 = ({ Value t140409 = ({ const Value t140408[] = {K_64216}; call(G.sunSide_1915, undefined, t140408, uint32_t(1)); }); (num(t140409) * num(get(P14_64217, NM(114), SITE(95309)))); });
{ double e_64227 = 0.0;
for (; (e_64227 < n3_64224); (e_64227 = (e_64227 + 1.0))) {
{
double t_64228 = ({ double t140411 = (e_64227 / n3_64224); (t140411 * G.TAU7_390); }); double u_64229 = std::cos(t_64228); double v_64230 = std::sin(t_64228); double k_64231 = (({ double t140413 = ({ double t140412 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_64228)), s2_64222))))); (t140412 + (0.04 * std::sin(((3.0 * t_64228) + (num(s2_64222) * 1.7))))); }); (t140413 + (0.02 * std::sin(((5.0 * t_64228) + (num(s2_64222) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_64229), 1.35) + Jpow(std::fabs(v_64230), 1.35)), 0.01), 0.5));
(void)({ const Value t140414 = l_64225; ({ const Value t140415[] = {listed({add(a2_64218, Value((((u_64229 * num(w_64220)) / 2.0) * k_64231))), Value(({ Value t140417 = add(b_64219, Value((num(h4_64221) * 0.05))); Jmax(num(t140417), num(({ Value t140416 = add(b_64219, Value((num(h4_64221) / 2.0))); add(t140416, Value((((v_64230 * num(h4_64221)) / 2.0) * k_64231))); }))); }))})}; invoke(t140414, NM(2), SITE(95310), t140415, uint32_t(1)); }); });
}
} }
(void)({ const Value t140418 = P14_64217; ({ const Value t140419[] = {l_64225, ({ const Value t140420 = K_64216; ({ const Value t140421[] = {q2_64223, Value(0.25)}; invoke(t140420, NM(281), SITE(95311), t140421, uint32_t(2)); }); })}; invoke(t140418, NM(245), SITE(95312), t140419, uint32_t(2)); }); });
(void)({ const Value t140422[] = {K_64216, P14_64217, l_64225, listed({listed({Value((num(a2_64218) - ((sun_64226 * num(w_64220)) * 0.06))), add(b_64219, Value((num(h4_64221) * 1.04)))}), listed({Value((num(a2_64218) - ((sun_64226 * num(w_64220)) * 0.7))), add(b_64219, Value((num(h4_64221) * 1.04)))}), listed({Value((num(a2_64218) - ((sun_64226 * num(w_64220)) * 0.7))), b_64219}), listed({add(a2_64218, Value(((sun_64226 * num(w_64220)) * 0.3))), b_64219}), listed({Value((num(a2_64218) - ((sun_64226 * num(w_64220)) * 0.1))), add(b_64219, Value((num(h4_64221) * 0.3)))})}), Value(0.2)}; call(G.shade3_2052, undefined, t140422, uint32_t(5)); });
if (((num(get(P14_64217, NM(235), SITE(95313))) * num(w_64220)) > 26.0)) {
(void)({ const Value t140423 = P14_64217; ({ const Value t140424[] = {listed({listed({listed({add(a2_64218, Value((num(w_64220) * ((0.3 * num(({ const Value t140425[] = {s2_64222, Value(30.0)}; call(G.hash_224, undefined, t140425, uint32_t(2)); }))) - 0.2)))), add(b_64219, Value((num(h4_64221) * 0.95)))}), listed({add(a2_64218, Value((num(w_64220) * ((0.2 * num(({ const Value t140426[] = {s2_64222, Value(31.0)}; call(G.hash_224, undefined, t140426, uint32_t(2)); }))) - 0.1)))), add(b_64219, Value((num(h4_64221) * 0.55)))}), listed({add(a2_64218, Value((num(w_64220) * ((0.3 * num(({ const Value t140427[] = {s2_64222, Value(32.0)}; call(G.hash_224, undefined, t140427, uint32_t(2)); }))) - 0.1)))), add(b_64219, Value((num(h4_64221) * 0.2)))})})}), ({ const Value t140428 = K_64216; ({ const Value t140429[] = {get(get(K_64216, NM(171), SITE(95314)), NM(78), SITE(95315)), Value(0.4)}; invoke(t140428, NM(233), SITE(95316), t140429, uint32_t(2)); }); }), Value(0.8)}; invoke(t140423, NM(246), SITE(95317), t140424, uint32_t(3)); }); });
}
return undefined;
}
// flock 67237
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value K_65202 = c[0]; Value q2_65203 = c[1]; Value k_65204 = c[2]; Value n3_65205 = c[3]; Value wide4_65206 = c[4]; Value t143127 = c[5]; if (t143127.undef()) t143127 = Value(object()); Value o_65207 = t143127; 
{ Box* e_65208 = box(Value(0.0));
for (bool t143128 = false;; t143128 = true) { if (t143128) { e_65208 = box(e_65208->v); (e_65208->v = Value((num(e_65208->v) + 1.0)));
 } if (!less(e_65208->v, n3_65205, 0)) break;
{
double t_65210 = ({ double t143130 = ({ Value t143129 = get(K_65202, NM(123), SITE(96951)); (num(t143129) * (0.1 + (0.06 * num(f10538(1.0, q2_65203, e_65208))))); }); (t143130 + (num(f10538(2.0, q2_65203, e_65208)) * 9.0)); });
(void)({ const Value t143131 = K_65202; ({ const Value t143132[] = {(truthy(({ const Value t143133 = get(o_65207, NM(457), SITE(96953)); !truthy(t143133) ? t143133 : e_65208->v; })) ? get(o_65207, NM(457), SITE(96952)) : k_65204), ({ Value t143135 = get(q2_65203, NM(77), SITE(96954)); add(t143135, Value(((((num(({ Value t143134 = add(e_65208->v, Value(0.5)); add(t143134, Value((0.6 * (num(f10538(3.0, q2_65203, e_65208)) - 0.5)))); })) / num(n3_65205)) - 0.5) * 2.0) * num(wide4_65206)))); }), get(q2_65203, NM(108), SITE(96955)), made(SHAPE(1654), {Value((less(f10538(4.0, q2_65203, e_65208), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_65207, NM(523), SITE(96956))) ? Value(0.0) : ({ const Value t143136[] = {Value(std::sin(t_65210)), Value((-0.3)), Value(0.1)}; call(G.ease_223, undefined, t143136, uint32_t(3)); })), ({ double t143138 = ({ Value t143137 = get(K_65202, NM(123), SITE(96957)); (num(t143137) * num(add(Value(1.0), f10538(5.0, q2_65203, e_65208)))); }); add(Value(t143138), e_65208->v); }), ({ Value t143142 = ({ const Value t143139 = get(o_65207, NM(813), SITE(96958)); truthy(t143139) ? t143139 : listed({TX(382)}); }); element(t143142, double(i32(({ Value t143141 = f10538(6.0, q2_65203, e_65208); (num(t143141) * num(lengthOf(({ const Value t143140 = get(o_65207, NM(813), SITE(96959)); truthy(t143140) ? t143140 : listed({Value(1.0)}); }), SITE(96960)))); })) | i32(0.0))); }), get(o_65207, NM(757), SITE(96961)), Value(({ Value t143144 = ({ const Value t143143 = get(o_65207, NM(135), SITE(96962)); truthy(t143143) ? t143143 : Value(1.0); }); (num(t143144) * (0.88 + (0.2 * num(f10538(7.0, q2_65203, e_65208))))); })), TX(7788), get(o_65207, NM(840), SITE(96963))})}; invoke(t143131, NM(946), SITE(96964), t143132, uint32_t(4)); }); });
}
} }
return undefined;
}
// stargazers 67344
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_65274 = c[0]; Value q2_65275 = c[1]; Value T4_65276 = c[2]; 
Value P14_65277 = f126(K_65274, T4_65276, undefined);
if ((less(get(get(K_65274, NM(120), SITE(97083)), NM(103), SITE(97084)), Value(0.1), 1) || less(get(get(K_65274, NM(171), SITE(97085)), NM(352), SITE(97086)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t143307(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t143307.next();) { const Value t143308 = listOf(t143307.now()); Value a2_65278 = element(t143308, 0.0); Value d_65279 = element(t143308, 1.0);
{
(void)({ const Value t143309 = P14_65277; ({ const Value t143310[] = {listed({listed({listed({Value((num(a2_65278) - 0.5)), Value(0.0)}), listed({a2_65278, Value(1.1)}), listed({add(a2_65278, Value(0.5)), Value(0.0)})}), listed({listed({a2_65278, Value(1.1)}), listed({a2_65278, Value(0.1)})})}), get(P14_65277, NM(239), SITE(97087)), Value(1.0)}; invoke(t143309, NM(246), SITE(97088), t143310, uint32_t(3)); }); });
(void)({ const Value t143311 = P14_65277; ({ const Value t143312[] = {Value((num(a2_65278) - (0.5 * num(d_65279)))), Value(0.95), add(a2_65278, Value((0.7 * num(d_65279)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t143311, NM(247), SITE(97089), t143312, uint32_t(6)); }); });
(void)({ const Value t143313[] = {K_65274, q2_65275, Value((num(a2_65278) - (1.1 * num(d_65279)))), made(SHAPE(1656), {d_65279, TX(625), Value(3.0)}), Value((less(a2_65278, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2065, undefined, t143313, uint32_t(5)); });
}
}
(void)({ const Value t143314 = P14_65277; ({ const Value t143315[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t143314, NM(257), SITE(97090), t143315, uint32_t(5)); }); });
(void)({ const Value t143316[] = {K_65274, q2_65275, Value(0.4), made(SHAPE(1641), {TX(866), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2065, undefined, t143316, uint32_t(5)); });
(void)({ const Value t143317[] = {K_65274, q2_65275, Value(7.6), TX(2058), Value(4.8), ({ Value t143318 = G.PAINT2_2069; element(t143318, Jmod(std::fabs(num(get(q2_65275, NM(110), SITE(97091)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143317, uint32_t(7)); });
return undefined;
}
// haultruck 68060
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65707 = c[0]; Value q2_65708 = c[1]; Value T4_65709 = c[2]; 
Value P14_65710 = f126(K_65707, T4_65709, made(SHAPE(183), {Value((less(({ const Value t144359 = T4_65709; ({ const Value t144360[] = {Value(1.0)}; invoke(t144359, NM(126), SITE(97717), t144360, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144361 = T4_65709; ({ const Value t144362[] = {get(T4_65709, NM(7), SITE(97718)), get(T4_65709, NM(8), SITE(97719)), Value(7.0)}; invoke(t144361, NM(315), SITE(97720), t144362, uint32_t(3)); }); });
(void)f2552(P14_65710, Value(0.0), 0.0, 1.0, less(({ const Value t144363 = T4_65709; ({ const Value t144364[] = {Value(2.0)}; invoke(t144363, NM(126), SITE(97721), t144364, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t144365[] = {K_65707}; call(G.out5_2062, undefined, t144365, uint32_t(1)); }))) {
{
(void)({ const Value t144366[] = {K_65707, q2_65708, Value((8.4 * num(get(P14_65710, NM(114), SITE(97722))))), made(SHAPE(1692), {Value((-num(get(P14_65710, NM(114), SITE(97723))))), Value(4.0), TX(7858), TX(7859)})}; call(G.one4_2065, undefined, t144366, uint32_t(4)); });
if (less(({ const Value t144367 = T4_65709; ({ const Value t144368[] = {Value(3.0)}; invoke(t144367, NM(126), SITE(97724), t144368, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t144369[] = {K_65707, q2_65708, Value((9.4 * num(get(P14_65710, NM(114), SITE(97725))))), made(SHAPE(1694), {Value((-num(get(P14_65710, NM(114), SITE(97726))))), Value(4.0), TX(7770), TX(7860), TX(59)}), Value(1.0)}; call(G.one4_2065, undefined, t144369, uint32_t(5)); });
}
}
}
return undefined;
}
// function 70617
Value w10911(const Call& c) { (void)c;   const Value K_67106 = c.fn->held_()[0]; const Value q2_67107 = c.fn->held_()[1];   
(void)({ const Value t147468 = K_67106; ({ const Value t147469[] = {add(get(q2_67107, NM(77), SITE(99497)), Value(2.8)), get(q2_67107, NM(108), SITE(99498)), ({ Obj* t147470 = object(4); copyInto(t147470, ({ const Value t147471 = K_67106; ({ const Value t147472[] = {get(q2_67107, NM(110), SITE(99499))}; invoke(t147471, NM(353), SITE(99500), t147472, uint32_t(1)); }); })); t147470->put(NM(113), TX(866)); t147470->put(NM(538), TX(928)); t147470->put(NM(114), Value((-1.0))); Value{t147470}; })}; invoke(t147468, NM(125), SITE(99501), t147469, uint32_t(3)); }); });
return undefined;
}
// function 71234
Value w10985(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2187 + 0.95));
}
// curve 72819
Value w11142(const Call& c) { (void)c;   const Value c2_68146 = c.fn->held_()[0]; const Value X_68147 = c.fn->held_()[1]; const Value Y_68148 = c.fn->held_()[2]; const Value ink_68144 = c.fn->held_()[3]; const Value x_68141 = c.fn->held_()[4]; const Value m3_68143 = c.fn->held_()[5]; const Value dir_68145 = c.fn->held_()[6]; const Value y_68142 = c.fn->held_()[7];  Value l_68161 = c[0]; Value f3_68162 = c[1]; Value t150705 = c[2]; if (t150705.undef()) t150705 = Value(true); Value s2_68163 = t150705; 
(void)({ const Value t150706 = c2_68146; invoke(t150706, NM(159), SITE(101625), nullptr, uint32_t(0)); });
(void)({ const Value t150707 = c2_68146; ({ const Value t150708[] = {f11138(element(element(l_68161, 0.0), 0.0), x_68141, m3_68143, dir_68145), Value(f11139(element(element(l_68161, 0.0), 1.0), y_68142, m3_68143))}; invoke(t150707, NM(166), SITE(101626), t150708, uint32_t(2)); }); });
{ double i_68164 = 1.0;
for (; ({ double t150710 = i_68164; less(Value(t150710), lengthOf(l_68161, SITE(101627)), 0); }); (i_68164 = (i_68164 + 1.0))) {
{
Value q2_68165 = element(l_68161, i_68164);
if (less(lengthOf(q2_68165, SITE(101628)), Value(2.0), 1)) { (void)({ const Value t150711 = c2_68146; ({ const Value t150712[] = {f11138(element(q2_68165, 0.0), x_68141, m3_68143, dir_68145), Value(f11139(element(q2_68165, 1.0), y_68142, m3_68143)), f11138(element(q2_68165, 2.0), x_68141, m3_68143, dir_68145), Value(f11139(element(q2_68165, 3.0), y_68142, m3_68143))}; invoke(t150711, NM(212), SITE(101629), t150712, uint32_t(4)); }); });
 } else { (void)({ const Value t150713 = c2_68146; ({ const Value t150714[] = {f11138(element(q2_68165, 0.0), x_68141, m3_68143, dir_68145), Value(f11139(element(q2_68165, 1.0), y_68142, m3_68143))}; invoke(t150713, NM(165), SITE(101630), t150714, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_68162)) {
{
(void)({ const Value t150715 = c2_68146; invoke(t150715, NM(164), SITE(101631), nullptr, uint32_t(0)); });
(void)({ const Value t150716 = f3_68162; set(c2_68146, NM(25), t150716, SITE(101632)); t150716; });
(void)({ const Value t150717 = c2_68146; invoke(t150717, NM(161), SITE(101633), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68163)) {
{
(void)({ const Value t150718 = (equal(s2_68163, Value(true)) ? ink_68144 : s2_68163); set(c2_68146, NM(158), t150718, SITE(101634)); t150718; });
(void)({ const Value t150719 = c2_68146; invoke(t150719, NM(163), SITE(101635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// level 73802
Value w11198(const Call& c) { (void)c;     Value K_68457 = c[0]; 
return ({ const Value t151241 = ({ Value t151233; t151233 = ({ const Value t151240 = get((less(({ Value t151237; t151237 = ({ const Value t151239 = get(({ Value t151238 = get(K_68457, NM(372), SITE(101912)); element(t151238, get(K_68457, NM(373), SITE(101913))); }), NM(421), SITE(101914)); if (t151239.none()) goto L151236; get(t151239, NM(422), SITE(101915)); }); L151236: t151237; }), Value(1.0), 1) ? ({ Value t151234 = get(K_68457, NM(372), SITE(101908)); element(t151234, get(K_68457, NM(373), SITE(101909))); }) : ({ Value t151235 = get(K_68457, NM(372), SITE(101910)); element(t151235, get(K_68457, NM(375), SITE(101911))); })), NM(421), SITE(101916)); if (t151240.none()) goto L151232; get(t151240, NM(422), SITE(101917)); }); L151232: t151233; }); truthy(t151241) ? t151241 : Value(3.0); });
}
// roof 75302
Value w11300(const Call& c) { Globals& G = *now_; (void)c;     Value K_69411 = c[0]; Value i_69412 = c[1]; Value B12_69413 = c[2]; Value T4_69414 = c[3]; Value box10_69415 = c[4]; 
Value P14_69416 = ({ const Value t154148[] = {K_69411, ({ const Value t154149 = B12_69413; ({ const Value t154150[] = {Value(0.0)}; invoke(t154149, NM(83), SITE(103881), t154150, uint32_t(1)); }); }), ({ const Value t154151 = B12_69413; ({ const Value t154152[] = {Value(0.0)}; invoke(t154151, NM(241), SITE(103882), t154152, uint32_t(1)); }); }), get(B12_69413, NM(235), SITE(103883)), get(T4_69414, NM(239), SITE(103884))}; call(G.pen5_2238, undefined, t154148, uint32_t(5)); }); Value F6_69417 = ({ const Value t154153[] = {Value(22.0)}; call(box10_69415, undefined, t154153, uint32_t(1)); }); double y_69418 = 4.9; const Value t154154 = K_69411; needObject(t154154); Value c2_69420 = get(t154154, NM(128), SITE(103885)); Value L3_69421 = get(t154154, NM(171), SITE(103886)); Value acc_69422 = ({ const Value t154155 = K_69411; ({ const Value t154156[] = {({ const Value t154157 = T4_69414; ({ const Value t154158[] = {get(T4_69414, NM(867), SITE(103887))}; invoke(t154157, NM(633), SITE(103888), t154158, uint32_t(1)); }); })}; invoke(t154155, NM(233), SITE(103889), t154156, uint32_t(1)); }); });
for (Walk t154159(listed({Value((-11.5)), Value(11.5)})); t154159.next();) { Value a2_69424 = t154159.now();
(void)({ const Value t154160 = P14_69416; ({ const Value t154161[] = {Value((num(a2_69424) - 0.3)), Value(0.0), Value(0.6), Value(y_69418), f11301(listed({Value(206.0), Value(202.0), Value(190.0)}), K_69411, T4_69414)}; invoke(t154160, NM(82), SITE(103890), t154161, uint32_t(5)); }); });
}
(void)({ const Value t154162 = c2_69420; invoke(t154162, NM(159), SITE(103891), nullptr, uint32_t(0)); });
(void)({ const Value t154163 = c2_69420; ({ const Value t154164[] = {({ const Value t154165 = B12_69413; ({ const Value t154166[] = {Value((-13.0))}; invoke(t154165, NM(83), SITE(103892), t154166, uint32_t(1)); }); }), ({ const Value t154167 = B12_69413; ({ const Value t154168[] = {Value(y_69418)}; invoke(t154167, NM(241), SITE(103893), t154168, uint32_t(1)); }); })}; invoke(t154163, NM(166), SITE(103894), t154164, uint32_t(2)); }); });
(void)({ const Value t154169 = c2_69420; ({ const Value t154170[] = {({ const Value t154171 = B12_69413; ({ const Value t154172[] = {Value(13.0)}; invoke(t154171, NM(83), SITE(103895), t154172, uint32_t(1)); }); }), ({ const Value t154173 = B12_69413; ({ const Value t154174[] = {Value(y_69418)}; invoke(t154173, NM(241), SITE(103896), t154174, uint32_t(1)); }); })}; invoke(t154169, NM(165), SITE(103897), t154170, uint32_t(2)); }); });
(void)({ const Value t154175 = c2_69420; ({ const Value t154176[] = {({ const Value t154177 = F6_69417; ({ const Value t154178[] = {Value(13.0)}; invoke(t154177, NM(83), SITE(103898), t154178, uint32_t(1)); }); }), ({ const Value t154179 = F6_69417; ({ const Value t154180[] = {Value(y_69418)}; invoke(t154179, NM(241), SITE(103899), t154180, uint32_t(1)); }); })}; invoke(t154175, NM(165), SITE(103900), t154176, uint32_t(2)); }); });
(void)({ const Value t154181 = c2_69420; ({ const Value t154182[] = {({ const Value t154183 = F6_69417; ({ const Value t154184[] = {Value((-13.0))}; invoke(t154183, NM(83), SITE(103901), t154184, uint32_t(1)); }); }), ({ const Value t154185 = F6_69417; ({ const Value t154186[] = {Value(y_69418)}; invoke(t154185, NM(241), SITE(103902), t154186, uint32_t(1)); }); })}; invoke(t154181, NM(165), SITE(103903), t154182, uint32_t(2)); }); });
(void)({ const Value t154187 = c2_69420; invoke(t154187, NM(164), SITE(103904), nullptr, uint32_t(0)); });
(void)({ const Value t154194 = ({ const Value t154188 = K_69411; ({ const Value t154189[] = {({ const Value t154190 = K_69411; ({ const Value t154191[] = {({ const Value t154192 = T4_69414; ({ const Value t154193[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t154192, NM(633), SITE(103905), t154193, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_69421, NM(203), SITE(103906)))))}; invoke(t154190, NM(234), SITE(103907), t154191, uint32_t(3)); }); })}; invoke(t154188, NM(233), SITE(103908), t154189, uint32_t(1)); }); }); set(c2_69420, NM(25), t154194, SITE(103909)); t154194; });
(void)({ const Value t154195 = c2_69420; invoke(t154195, NM(161), SITE(103910), nullptr, uint32_t(0)); });
(void)({ const Value t154196 = P14_69416; ({ const Value t154197[] = {Value((-13.6)), Value((y_69418 - 0.1)), Value(27.2), Value(1.3), f11301(listed({Value(226.0), Value(222.0), Value(208.0)}), K_69411, T4_69414)}; invoke(t154196, NM(82), SITE(103911), t154197, uint32_t(5)); }); });
(void)({ const Value t154198 = P14_69416; ({ const Value t154199[] = {Value((-13.6)), Value((y_69418 + 0.1)), Value(27.2), Value(0.5), acc_69422, Value(false)}; invoke(t154198, NM(82), SITE(103912), t154199, uint32_t(6)); }); });
(void)({ const Value t154200 = P14_69416; ({ const Value t154201[] = {({ const Value t154207 = ({ Value t154203; t154203 = ({ const Value t154204 = get(get(get(K_69411, NM(119), SITE(103913)), NM(78), SITE(103914)), NM(3024), SITE(103915)); if (t154204.none()) goto L154202; element(t154204, get(({ const Value t154205 = get(K_69411, NM(119), SITE(103916)); ({ const Value t154206[] = {get(i_69412, NM(77), SITE(103917))}; invoke(t154205, NM(87), SITE(103918), t154206, uint32_t(1)); }); }), NM(89), SITE(103919))); }); L154202: t154203; }); truthy(t154207) ? t154207 : TX(8081); }), Value(0.0), Value((y_69418 + (truthy(({ Value t154209; t154209 = ({ const Value t154210 = get(get(get(K_69411, NM(119), SITE(103920)), NM(78), SITE(103921)), NM(3024), SITE(103922)); if (t154210.none()) goto L154208; element(t154210, get(({ const Value t154211 = get(K_69411, NM(119), SITE(103923)); ({ const Value t154212[] = {get(i_69412, NM(77), SITE(103924))}; invoke(t154211, NM(87), SITE(103925), t154212, uint32_t(1)); }); }), NM(89), SITE(103926))); }); L154208: t154209; })) ? 0.22 : 0.16))), Value((truthy(({ Value t154214; t154214 = ({ const Value t154215 = get(get(get(K_69411, NM(119), SITE(103927)), NM(78), SITE(103928)), NM(3024), SITE(103929)); if (t154215.none()) goto L154213; element(t154215, get(({ const Value t154216 = get(K_69411, NM(119), SITE(103930)); ({ const Value t154217[] = {get(i_69412, NM(77), SITE(103931))}; invoke(t154216, NM(87), SITE(103932), t154217, uint32_t(1)); }); }), NM(89), SITE(103933))); }); L154213: t154214; })) ? 0.4 : 0.62)), ({ const Value t154218 = K_69411; ({ const Value t154219[] = {G.WHITE12_2228, Value(0.96)}; invoke(t154218, NM(233), SITE(103934), t154219, uint32_t(2)); }); })}; invoke(t154200, NM(37), SITE(103935), t154201, uint32_t(5)); }); });
(void)({ const Value t154220[] = {K_69411, P14_69416, listed({listed({listed({Value((-13.6)), Value((y_69418 + 1.22))}), listed({Value(13.6), Value((y_69418 + 1.22))})})}), ({ Value t154222 = G.NEON3_2233; element(t154222, ({ Value t154221 = listed({TX(43), TX(45), TX(2066)}); element(t154221, Jmod(num(get(i_69412, NM(106), SITE(103936))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2240, undefined, t154220, uint32_t(5)); });
if (less(get(L3_69421, NM(203), SITE(103937)), Value(0.01), 1)) {
{
(void)({ const Value t154226 = ({ const Value t154223 = K_69411; ({ const Value t154224[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t154225[] = {get(L3_69421, NM(203), SITE(103938)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t154225, uint32_t(3)); }))))}; invoke(t154223, NM(233), SITE(103939), t154224, uint32_t(2)); }); }); set(c2_69420, NM(25), t154226, SITE(103940)); t154226; });
{ double e_69425 = (-10.0);
for (; (e_69425 <= 10.0); (void)(e_69425 = (e_69425 + 4.0))) {
(void)({ const Value t154228 = c2_69420; ({ const Value t154229[] = {({ const Value t154230 = B12_69413; ({ const Value t154231[] = {Value(e_69425)}; invoke(t154230, NM(83), SITE(103941), t154231, uint32_t(1)); }); }), ({ const Value t154232 = B12_69413; ({ const Value t154233[] = {Value((y_69418 - 0.16))}; invoke(t154232, NM(241), SITE(103942), t154233, uint32_t(1)); }); }), Value((1.8 * num(get(B12_69413, NM(235), SITE(103943))))), Value(1.7)}; invoke(t154228, NM(44), SITE(103944), t154229, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// knolls 75468
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value X_69491 = c[0]; Value z_69492 = c[1]; Value base10_69493 = c[2]; Value k_69494 = c[3]; Value sd_69495 = c[4]; 
double G16_69496 = ((num(z_69492) * 0.34) + 150.0); Value a2_69497 = ({ const Value t154319[] = {sd_69495, k_69494, Value((num(X_69491) / G16_69496))}; call(G.noise_225, undefined, t154319, uint32_t(3)); }); Value b_69498 = ({ const Value t154320[] = {sd_69495, add(k_69494, Value(40.0)), Value((num(X_69491) / (G16_69496 * 0.37)))}; call(G.noise_225, undefined, t154320, uint32_t(3)); }); double off3_69499 = Jmax(0.0, (num(z_69492) - 40.0)); double s2_69500 = std::tanh(((num(({ const Value t154321[] = {sd_69495, Value(610.0), Value((num(X_69491) / 2300.0))}; call(G.noise_225, undefined, t154321, uint32_t(3)); })) * 2.0) + 0.5)); double d_69501 = (1.1 - Jhypot((num(a2_69497) * 1.5), 0.3));
if (less(z_69492, Value(60.0), 0)) {
return add(base10_69493, Value(((off3_69499 * 0.09) * s2_69500)));
}
Value hill2_69502 = ({ Value t154323 = add(add(base10_69493, Value((((s2_69500 > 0.0) ? ((Jmin(off3_69499, 900.0) * 0.2) * s2_69500) : ((((-Jmin(off3_69499, 260.0)) * 0.24) * (-s2_69500)) + ((Jmax(0.0, (off3_69499 - 420.0)) * 0.16) * num(({ const Value t154322[] = {Value((-s2_69500)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t154322, uint32_t(3)); }))))) * (0.55 + (0.7 * d_69501))))), Value(((Jmin(off3_69499, 1400.0) * 0.05) * d_69501))); add(t154323, Value(((off3_69499 * 0.006) * num(b_69498)))); });
return ({ const Value t154324[] = {hill2_69502, ({ Value t154326 = ({ Value t154325 = add(add(base10_69493, Value(190.0)), Value(((560.0 * d_69501) * d_69501))); add(t154325, Value((130.0 * num(b_69498)))); }); add(t154326, Value((less(z_69492, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t154327[] = {Value(std::log(num(z_69492))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_223, undefined, t154327, uint32_t(3)); })}; call(G.mix3_221, undefined, t154324, uint32_t(3)); });
}
// silk 75729
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_69526 = c[0]; Value P14_69527 = c[1]; Value a2_69528 = c[2]; Value b_69529 = c[3]; Value q2_69530 = c[4]; Value t154345 = c[5]; if (t154345.undef()) t154345 = Value(0.3); Value s2_69531 = t154345; 
const Value t154346 = K_69526; needObject(t154346); Value c2_69532 = get(t154346, NM(128), SITE(103979)); Value x_69533 = ({ const Value t154347 = P14_69527; ({ const Value t154348[] = {a2_69528}; invoke(t154347, NM(83), SITE(103980), t154348, uint32_t(1)); }); }); Value y_69534 = ({ Value t154352 = ({ const Value t154349 = P14_69527; ({ const Value t154350[] = {b_69529}; invoke(t154349, NM(241), SITE(103981), t154350, uint32_t(1)); }); }); add(t154352, Value((0.5 * std::sin(({ double t154351 = (num(get(K_69526, NM(123), SITE(103982))) * 1.3); (t154351 + (num(a2_69528) * 2.0)); }))))); }); Value n3_69535 = get(get(K_69526, NM(171), SITE(103983)), NM(203), SITE(103984));
if (less(n3_69535, Value(0.02), 1)) {
(void)({ const Value t154353[] = {K_69526, x_69533, y_69534, Value((1.3 * num(get(P14_69527, NM(235), SITE(103985))))), q2_69530, Value((0.4 * num(n3_69535)))}; call(G.glow2_2239, undefined, t154353, uint32_t(6)); });
}
(void)({ const Value t154354 = c2_69532; invoke(t154354, NM(159), SITE(103986), nullptr, uint32_t(0)); });
(void)({ const Value t154355 = c2_69532; ({ const Value t154356[] = {x_69533, y_69534, Value(({ double t154357 = (num(s2_69531) * 0.82); (t154357 * num(get(P14_69527, NM(235), SITE(103987)))); })), Value((num(s2_69531) * num(get(P14_69527, NM(235), SITE(103988))))), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t154355, NM(160), SITE(103989), t154356, uint32_t(7)); }); });
(void)({ const Value t154366 = ({ const Value t154358 = K_69526; ({ const Value t154359[] = {({ const Value t154360 = K_69526; ({ const Value t154361[] = {({ const Value t154362 = get(K_69526, NM(171), SITE(103990)); ({ const Value t154363[] = {q2_69530}; invoke(t154362, NM(267), SITE(103991), t154363, uint32_t(1)); }); }), ({ const Value t154364 = K_69526; ({ const Value t154365[] = {q2_69530, G.WHITE13_2305, Value(0.25)}; invoke(t154364, NM(234), SITE(103992), t154365, uint32_t(3)); }); }), n3_69535}; invoke(t154360, NM(234), SITE(103993), t154361, uint32_t(3)); }); }), Value(0.96)}; invoke(t154358, NM(233), SITE(103994), t154359, uint32_t(2)); }); }); set(c2_69532, NM(25), t154366, SITE(103995)); t154366; });
(void)({ const Value t154367 = c2_69532; invoke(t154367, NM(161), SITE(103996), nullptr, uint32_t(0)); });
if (less(get(P14_69527, NM(235), SITE(103997)), Value(5.0), 1)) {
{
(void)({ const Value t154368 = get(P14_69527, NM(239), SITE(103998)); set(c2_69532, NM(158), t154368, SITE(103999)); t154368; });
(void)({ const Value t154369 = c2_69532; invoke(t154369, NM(163), SITE(104000), nullptr, uint32_t(0)); });
(void)({ const Value t154370 = P14_69527; ({ const Value t154371[] = {listed({listed({listed({a2_69528, Value((num(b_69529) - num(s2_69531)))}), listed({a2_69528, Value(((num(b_69529) - num(s2_69531)) - 0.28))})})}), ({ const Value t154372 = K_69526; ({ const Value t154373[] = {({ const Value t154374 = get(K_69526, NM(171), SITE(104001)); ({ const Value t154375[] = {q2_69530}; invoke(t154374, NM(267), SITE(104002), t154375, uint32_t(1)); }); })}; invoke(t154372, NM(233), SITE(104003), t154373, uint32_t(1)); }); }), Value(0.8)}; invoke(t154370, NM(246), SITE(104004), t154371, uint32_t(3)); }); });
}
}
return undefined;
}
// function 76578
Value w11372(const Call& c) { (void)c;     Value e_69926 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_69926) * 0.64))), Value((num(e_69926) * 0.48))}), listed({Value((-19.6)), Value((num(e_69926) * 0.48))})});
}
// function 77888
Value w11462(const Call& c) { (void)c;     Value __70618 = c[0]; Value e_70619 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_70619) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_70619) * 8.0))), Value(2.6)})});
}
// function 78116
Value w11485(const Call& c) { (void)c;   const Value K_70781 = c.fn->held_()[0]; const Value i_70782 = c.fn->held_()[1];   
{ double e_70794 = 0.0;
for (; (e_70794 < 3.0); (e_70794 = (e_70794 + 1.0))) {
(void)({ const Value t158070 = K_70781; ({ const Value t158071[] = {Value(({ double t158072 = (num(get(i_70782, NM(77), SITE(106140))) - 8.0); (t158072 + (e_70794 * 1.6)); })), Value((num(get(i_70782, NM(108), SITE(106141))) - 1.6)), ({ Obj* t158073 = object(3); copyInto(t158073, ({ const Value t158074 = K_70781; ({ const Value t158075[] = {({ Value t158076 = get(i_70782, NM(106), SITE(106142)); add(t158076, Value(e_70794)); })}; invoke(t158074, NM(353), SITE(106143), t158075, uint32_t(1)); }); })); t158073->put(NM(113), ((e_70794 == 1.0) ? TX(625) : TX(61))); t158073->put(NM(114), Value((truthy(double(i32(e_70794) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t158073}; })}; invoke(t158070, NM(125), SITE(106144), t158071, uint32_t(3)); }); });
} }
return undefined;
}
// seaweed 78168
Value w11491(const Call& c) { Globals& G = *now_; (void)c;     Value K_70827 = c[0]; Value i_70828 = c[1]; Value T4_70829 = c[2]; 
const Value t158203 = K_70827; needObject(t158203); Value c2_70830 = get(t158203, NM(128), SITE(106252));
{ double j_70831 = 0.0;
for (; (j_70831 < 4.0); (j_70831 = (j_70831 + 1.0))) {
{
Value z_70832 = ({ Value t158205 = get(i_70828, NM(108), SITE(106253)); add(t158205, Value((j_70831 * 9.0))); }); double m3_70833 = ({ Value t158206 = get(K_70827, NM(181), SITE(106254)); (num(t158206) / num(add(z_70832, get(K_70827, NM(285), SITE(106255))))); }); Value y_70834 = ({ const Value t158207 = K_70827; ({ const Value t158208[] = {Value(0.0), z_70832}; invoke(t158207, NM(297), SITE(106256), t158208, uint32_t(2)); }); });
(void)({ const Value t158209 = c2_70830; invoke(t158209, NM(159), SITE(106257), nullptr, uint32_t(0)); });
{ double e_70835 = (-14.0);
for (; (e_70835 <= 14.0); (e_70835 = (e_70835 + 1.0))) {
{
Value x_70836 = ({ const Value t158211 = K_70827; ({ const Value t158212[] = {({ Value t158214 = ({ Value t158213 = get(i_70828, NM(77), SITE(106258)); add(t158213, Value((e_70835 * 3.0))); }); add(t158214, Value((double(i32(j_70831) & i32(1.0)) * 1.5))); }), z_70832}; invoke(t158211, NM(296), SITE(106259), t158212, uint32_t(2)); }); });
(void)({ const Value t158215 = c2_70830; ({ const Value t158216[] = {x_70836, y_70834}; invoke(t158215, NM(166), SITE(106260), t158216, uint32_t(2)); }); });
(void)({ const Value t158217 = c2_70830; ({ const Value t158218[] = {x_70836, Value((num(y_70834) - (0.7 * m3_70833)))}; invoke(t158217, NM(165), SITE(106261), t158218, uint32_t(2)); }); });
}
} }
(void)({ const Value t158221 = ({ const Value t158219 = T4_70829; ({ const Value t158220[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t158219, NM(240), SITE(106262), t158220, uint32_t(1)); }); }); set(c2_70830, NM(158), t158221, SITE(106263)); t158221; });
(void)({ const double t158222 = Jmax(0.8, (0.08 * m3_70833)); set(c2_70830, NM(162), Value(t158222), SITE(106264)); t158222; });
(void)({ const Value t158223 = c2_70830; invoke(t158223, NM(163), SITE(106265), nullptr, uint32_t(0)); });
(void)({ const Value t158224 = c2_70830; invoke(t158224, NM(159), SITE(106266), nullptr, uint32_t(0)); });
(void)({ const Value t158225 = c2_70830; ({ const Value t158226[] = {({ const Value t158227 = K_70827; ({ const Value t158228[] = {Value((num(get(i_70828, NM(77), SITE(106267))) - 42.0)), z_70832}; invoke(t158227, NM(296), SITE(106268), t158228, uint32_t(2)); }); }), Value((num(y_70834) - (0.3 * m3_70833)))}; invoke(t158225, NM(166), SITE(106269), t158226, uint32_t(2)); }); });
(void)({ const Value t158229 = c2_70830; ({ const Value t158230[] = {({ const Value t158231 = K_70827; ({ const Value t158232[] = {add(get(i_70828, NM(77), SITE(106270)), Value(42.0)), z_70832}; invoke(t158231, NM(296), SITE(106271), t158232, uint32_t(2)); }); }), Value((num(y_70834) - (0.3 * m3_70833)))}; invoke(t158229, NM(165), SITE(106272), t158230, uint32_t(2)); }); });
(void)({ const Value t158235 = ({ const Value t158233 = T4_70829; ({ const Value t158234[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t158233, NM(240), SITE(106273), t158234, uint32_t(1)); }); }); set(c2_70830, NM(158), t158235, SITE(106274)); t158235; });
(void)({ const double t158236 = Jmax(1.0, (0.24 * m3_70833)); set(c2_70830, NM(162), Value(t158236), SITE(106275)); t158236; });
(void)({ const Value t158237 = c2_70830; invoke(t158237, NM(163), SITE(106276), nullptr, uint32_t(0)); });
if ((less(({ const Value t158238[] = {K_70827, ({ Value t158239 = get(i_70828, NM(106), SITE(106277)); add(t158239, Value(j_70831)); })}; call(G.day10_2141, undefined, t158238, uint32_t(2)); }), Value(0.4), 1) && (m3_70833 > 2.0))) {
{
double X_70837 = ({ double t158240 = (num(get(i_70828, NM(77), SITE(106278))) - 24.0); (t158240 + (j_70831 * 15.0)); }); Value q2_70838 = ({ const Value t158241 = T4_70829; ({ const Value t158242[] = {({ Value t158244 = G.STRONG_2149; element(t158244, Jmod(num(({ double t158243 = (j_70831 * 2.0); add(Value(t158243), get(i_70828, NM(106), SITE(106279))); })), 7.0)); })}; invoke(t158241, NM(240), SITE(106280), t158242, uint32_t(1)); }); }); Value P14_70839 = ({ const Value t158245[] = {K_70827, ({ const Value t158246 = K_70827; ({ const Value t158247[] = {Value(X_70837), z_70832}; invoke(t158246, NM(296), SITE(106281), t158247, uint32_t(2)); }); }), y_70834, Value(m3_70833), get(T4_70829, NM(48), SITE(106282)), Value((truthy(double(i32(j_70831) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t158245, uint32_t(6)); });
(void)({ const Value t158248 = P14_70839; ({ const Value t158249[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_70838}; invoke(t158248, NM(245), SITE(106283), t158249, uint32_t(2)); }); });
(void)({ const Value t158250 = P14_70839; ({ const Value t158251[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t158252 = T4_70829; ({ const Value t158253[] = {({ Value t158255 = G.STRONG_2149; element(t158255, Jmod(num(({ double t158254 = ((j_70831 * 2.0) + 3.0); add(Value(t158254), get(i_70828, NM(106), SITE(106284))); })), 7.0)); })}; invoke(t158252, NM(240), SITE(106285), t158253, uint32_t(1)); }); })}; invoke(t158250, NM(245), SITE(106286), t158251, uint32_t(2)); }); });
(void)({ const Value t158256 = P14_70839; ({ const Value t158257[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t158258 = T4_70829; ({ const Value t158259[] = {({ Value t158260 = G.STRONG_2149; element(t158260, Jmod((j_70831 + 5.0), 7.0)); })}; invoke(t158258, NM(240), SITE(106287), t158259, uint32_t(1)); }); })}; invoke(t158256, NM(231), SITE(106288), t158257, uint32_t(4)); }); });
(void)({ const Value t158261 = P14_70839; ({ const Value t158262[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t158263 = T4_70829; ({ const Value t158264[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t158263, NM(240), SITE(106289), t158264, uint32_t(1)); }); }), Value(1.2)}; invoke(t158261, NM(246), SITE(106290), t158262, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// each2 80180
Value w11650(const Call& c) { (void)c;     Value K_71453 = c[0]; Value z_71454 = c[1]; Value G16_71455 = c[2]; Value f3_71456 = c[3]; 
double m3_71457 = ({ Value t159762 = get(K_71453, NM(181), SITE(107184)); (num(t159762) / num(add(z_71454, get(K_71453, NM(285), SITE(107185))))); }); Value x02_71458 = ({ const Value t159763 = K_71453; ({ const Value t159764[] = {get(K_71453, NM(77), SITE(107186)), z_71454}; invoke(t159763, NM(296), SITE(107187), t159764, uint32_t(2)); }); }); double a2_71459 = (std::floor((({ Value t159765 = get(K_71453, NM(77), SITE(107188)); (num(t159765) - (((num(x02_71458) - num(get(get(K_71453, NM(82), SITE(107189)), NM(7), SITE(107190)))) + 60.0) / m3_71457)); }) / num(G16_71455))) - 1.0); double b_71460 = std::ceil((num(({ Value t159766 = get(K_71453, NM(77), SITE(107191)); add(t159766, Value((((num(get(K_71453, NM(300), SITE(107192))) - num(x02_71458)) + 60.0) / m3_71457))); })) / num(G16_71455)));
(void)({ const double t159767 = 0.9; set(get(K_71453, NM(128), SITE(107193)), NM(162), Value(t159767), SITE(107194)); t159767; });
{ double i_71461 = a2_71459;
for (; (i_71461 <= b_71460); (i_71461 = (i_71461 + 1.0))) {
(void)({ const Value t159769[] = {Value(i_71461), Value((i_71461 * num(G16_71455))), Value(m3_71457)}; call(f3_71456, undefined, t159769, uint32_t(3)); });
} }
return undefined;
}
// function 80256
Value w11654(const Call& c) { (void)c;   const double w_71471 = num(c.fn->held_()[0]);  Value __71479 = c[0]; Value f3_71480 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_71480) * 3.1) + 9.3))}), listed({Value(w_71471), Value(((num(f3_71480) * 3.1) + 9.3))})});
}
// wat 80344
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K_71536 = c[0]; Value i_71537 = c[1]; Value T4_71538 = c[2]; 
Value P14_71539 = ({ const Value t159977[] = {K_71536, T4_71538, i_71537}; call(G.P03_2433, undefined, t159977, uint32_t(3)); }); Value mat5_71540 = ({ const Value t159978[] = {K_71536}; call(G.near6_2235, undefined, t159978, uint32_t(1)); }); const Value t159979 = K_71536; needObject(t159979); Value L3_71541 = get(t159979, NM(171), SITE(107303)); Value gold_71542 = ({ const Value t159980[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_71540, undefined, t159980, uint32_t(1)); }); Value red_71543 = ({ const Value t159981[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_71540, undefined, t159981, uint32_t(1)); }); Value rim4_71544 = ({ const Value t159982[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_71540, undefined, t159982, uint32_t(1)); }); Value w_71545 = ({ const Value t159983[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_71540, undefined, t159983, uint32_t(1)); });
(void)({ const Value t159984 = P14_71539; ({ const Value t159985[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t159986[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_71540, undefined, t159986, uint32_t(1)); })}; invoke(t159984, NM(82), SITE(107304), t159985, uint32_t(5)); }); });
(void)({ const Value t159987 = P14_71539; ({ const Value t159988[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_71545}; invoke(t159987, NM(82), SITE(107305), t159988, uint32_t(5)); }); });
(void)({ const Value t159989 = P14_71539; ({ const Value t159990[] = {({ const Value t159993 = ({ const Value t159991 = global(NM(154), SITE(107306)); ({ const Value t159992[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11670, "", 2, {}, 2))}; invoke(t159991, NM(100), SITE(107307), t159992, uint32_t(2)); }); }); ({ const Value t159994[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t159993, NM(386), SITE(107308), t159994, uint32_t(1)); }); }), gold_71542, Value(1.4)}; invoke(t159989, NM(246), SITE(107309), t159990, uint32_t(3)); }); });
(void)({ const Value t159995 = P14_71539; ({ const Value t159996[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_71545}; invoke(t159995, NM(82), SITE(107310), t159996, uint32_t(5)); }); });
{ double e_71549 = 0.0;
for (; (e_71549 < 8.0); (e_71549 = (e_71549 + 1.0))) {
{
double x_71550 = ((-13.8) + (e_71549 * 3.94));
(void)({ const Value t159998 = P14_71539; ({ const Value t159999[] = {Value((x_71550 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_71542}; invoke(t159998, NM(82), SITE(107311), t159999, uint32_t(5)); }); });
(void)({ const Value t160000 = P14_71539; ({ const Value t160001[] = {listed({listed({Value((x_71550 - 0.7)), Value(8.9)}), listed({Value(x_71550), Value(7.7)}), listed({Value((x_71550 + 0.7)), Value(8.9)})}), gold_71542, Value(false)}; invoke(t160000, NM(245), SITE(107312), t160001, uint32_t(3)); }); });
}
} }
for (Walk t160002(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t160002.next();) { Value x_71551 = t160002.now();
{
(void)({ const Value t160003 = P14_71539; ({ const Value t160004[] = {Value((num(x_71551) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t160005[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_71540, undefined, t160005, uint32_t(1)); })}; invoke(t160003, NM(82), SITE(107313), t160004, uint32_t(5)); }); });
(void)({ const Value t160006 = P14_71539; ({ const Value t160007[] = {listed({listed({Value((num(x_71551) - 0.95)), Value(6.6)}), listed({x_71551, Value(8.2)}), listed({add(x_71551, Value(0.95)), Value(6.6)})}), gold_71542}; invoke(t160006, NM(245), SITE(107314), t160007, uint32_t(2)); }); });
}
}
(void)({ const Value t160008 = P14_71539; ({ const Value t160009[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t160010 = K_71536; ({ const Value t160011[] = {({ const Value t160012 = K_71536; ({ const Value t160013[] = {({ const Value t160014 = L3_71541; ({ const Value t160015[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t160014, NM(267), SITE(107315), t160015, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_71541, NM(203), SITE(107316)))))}; invoke(t160012, NM(234), SITE(107317), t160013, uint32_t(3)); }); })}; invoke(t160010, NM(233), SITE(107318), t160011, uint32_t(1)); }); })}; invoke(t160008, NM(82), SITE(107319), t160009, uint32_t(5)); }); });
(void)({ const Value t160016 = P14_71539; ({ const Value t160017[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_71542}; invoke(t160016, NM(245), SITE(107320), t160017, uint32_t(2)); }); });

(void)f11671(17.6, 8.6, 3.0, 0.55, P14_71539, red_71543, rim4_71544, T4_71538, gold_71542);
(void)f11671(14.0, 11.0, 3.2, 0.5, P14_71539, red_71543, rim4_71544, T4_71538, gold_71542);
(void)({ const Value t160018 = P14_71539; ({ const Value t160019[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_71542}; invoke(t160018, NM(245), SITE(107321), t160019, uint32_t(2)); }); });
(void)({ const Value t160020 = P14_71539; ({ const Value t160021[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_71543}; invoke(t160020, NM(245), SITE(107322), t160021, uint32_t(2)); }); });
(void)({ const Value t160022 = P14_71539; ({ const Value t160023[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_71542, Value(false)}; invoke(t160022, NM(245), SITE(107323), t160023, uint32_t(3)); }); });
for (Walk t160024(listed({Value((-1.0)), Value(1.0)})); t160024.next();) { Value d_71557 = t160024.now();
(void)({ const Value t160025 = P14_71539; ({ const Value t160026[] = {listed({listed({Value((num(d_71557) * 7.4)), Value(11.4)}), listed({Value((num(d_71557) * 8.8)), Value(11.6), Value((num(d_71557) * 9.1)), Value(13.6)})}), null, gold_71542, Value(Jmax(1.4, (0.24 * num(get(T4_71538, NM(235), SITE(107324))))))}; invoke(t160025, NM(481), SITE(107325), t160026, uint32_t(4)); }); });
}
(void)({ const Value t160027 = P14_71539; ({ const Value t160028[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_71542}; invoke(t160027, NM(245), SITE(107326), t160028, uint32_t(2)); }); });
if (less(get(L3_71541, NM(203), SITE(107327)), Value(0.02), 1)) {
{
(void)({ const Value t160029[] = {K_71536, ({ const Value t160030 = P14_71539; ({ const Value t160031[] = {Value(0.0)}; invoke(t160030, NM(83), SITE(107328), t160031, uint32_t(1)); }); }), ({ const Value t160032 = P14_71539; ({ const Value t160033[] = {Value(9.0)}; invoke(t160032, NM(241), SITE(107329), t160033, uint32_t(1)); }); }), Value((24.0 * num(get(T4_71538, NM(235), SITE(107330))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_71541, NM(203), SITE(107331)))))}; call(G.glow2_2239, undefined, t160029, uint32_t(6)); });
(void)({ const Value t160034[] = {K_71536, P14_71539, ({ const Value t160035 = global(NM(154), SITE(107332)); ({ const Value t160036[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11672, "", 2, {}, 2))}; invoke(t160035, NM(100), SITE(107333), t160036, uint32_t(2)); }); }), G.WARM11_2197, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t160034, uint32_t(6)); });
}
}
for (Walk t160037(listed({Value((-1.0)), Value(1.0)})); t160037.next();) { Value d_71560 = t160037.now();
{
(void)({ const Value t160038 = P14_71539; ({ const Value t160039[] = {listed({listed({listed({Value((num(d_71560) * 19.0)), Value(0.0)}), listed({Value((num(d_71560) * 19.0)), Value(8.0)})})}), gold_71542, Value(1.6)}; invoke(t160038, NM(246), SITE(107334), t160039, uint32_t(3)); }); });
(void)({ const Value t160040 = P14_71539; ({ const Value t160041[] = {listed({listed({Value((num(d_71560) * 19.0)), Value(8.0)}), listed({Value(((num(d_71560) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_71536, NM(123), SITE(107335))) * 2.6)))))}), listed({Value(((num(d_71560) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_71560) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_71560) * 19.0)), Value(5.6)})}), ({ const Value t160042[] = {(less(d_71560, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_71540, undefined, t160042, uint32_t(1)); })}; invoke(t160040, NM(245), SITE(107336), t160041, uint32_t(2)); }); });
}
}
if ((less(get(K_71536, NM(102), SITE(107337)), Value(5.5), 1) && less(get(K_71536, NM(102), SITE(107338)), Value(18.5), 0))) {
{ double e_71561 = 0.0;
for (; (e_71561 < 4.0); (e_71561 = (e_71561 + 1.0))) {
(void)({ const Value t160044 = K_71536; ({ const Value t160045[] = {Value(({ double t160046 = (num(get(i_71537, NM(77), SITE(107339))) - 6.0); (t160046 + (e_71561 * 3.4)); })), Value((num(get(i_71537, NM(108), SITE(107340))) - 1.2)), ({ Obj* t160047 = object(3); copyInto(t160047, ({ const Value t160048 = K_71536; ({ const Value t160049[] = {Value(double(i32(num(({ Value t160050 = get(i_71537, NM(106), SITE(107341)); add(t160050, Value(e_71561)); }))) & i32(4095.0)))}; invoke(t160048, NM(353), SITE(107342), t160049, uint32_t(1)); }); })); copyInto(t160047, ((e_71561 < 3.0) ? made(SHAPE(1806), {TX(8054), TX(8054), TX(7798)}) : Value(object()))); t160047->put(NM(114), Value((truthy(double(i32(e_71561) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t160047}; })}; invoke(t160044, NM(125), SITE(107343), t160045, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 81275
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K_71706 = c[0]; 
Value t_71707 = ({ const Value t160242 = get(K_71706, NM(197), SITE(107413)); ({ const Value t160243[] = {Value(function(w11725, "", 1, {K_71706}, 2))}; invoke(t160242, NM(355), SITE(107414), t160243, uint32_t(1)); }); }); Value look7_71708 = ({ const Value t160248 = t_71707; !truthy(t160248) ? t160248 : get(({ Value t160247 = get(K_71706, NM(372), SITE(107415)); element(t160247, get(({ const Value t160244 = get(K_71706, NM(119), SITE(107416)); ({ const Value t160245[] = {Value((num(({ Value t160246 = get(t_71707, NM(77), SITE(107417)); add(t160246, get(t_71707, NM(75), SITE(107418))); })) / 2.0))}; invoke(t160244, NM(87), SITE(107419), t160245, uint32_t(1)); }); }), NM(89), SITE(107420))); }), NM(91), SITE(107421)); });
if (truthy(({ const Value t160249 = t_71707; !truthy(t160249) ? t160249 : Value(!equal(look7_71708, TX(39))); }))) {
(void)({ const Value t160250[] = {K_71706, Value((equal(look7_71708, TX(156)) ? 0.34 : (truthy(look7_71708) ? 0.92 : 0.6)))}; call(G.stalls_2429, undefined, t160250, uint32_t(2)); });
}
return undefined;
}
// park 81328
Value w11735(const Call& c) { (void)c;     Value K_71743 = c[0]; Value o_71744 = c[1]; Value z_71745 = c[2]; Value H6_71746 = c[3]; 
return ({ const Value t160305 = K_71743; ({ const Value t160306[] = {({ Obj* t160307 = object(2); copyInto(t160307, o_71744); t160307->put(NM(1393), Value(equal(Value(kindOf(get(o_71744, NM(135), SITE(107486)))), TX(1754)))); Value{t160307}; }), z_71745, H6_71746}; invoke(t160305, NM(1475), SITE(107487), t160306, uint32_t(3)); }); });
}
// sabal 81357
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71774 = c[0]; 
double lean5_71775 = ((num(({ const Value t160348[] = {s2_71774, Value(1.0)}; call(G.hash_224, undefined, t160348, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_71776 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_71775 + 0.02)), Value(0.8)}), listed({Value((lean5_71775 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_71777 = listed({bark2_71776});
{ double i_71779 = 0.0;
for (; (i_71779 < 13.0); (i_71779 = (i_71779 + 1.0))) {
{
Value a2_71780 = ({ Value t160352 = ({ const Value t160350[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_71779 / 12.0))}; call(G.mix3_221, undefined, t160350, uint32_t(3)); }); add(t160352, Value((0.12 * (num(({ const Value t160351[] = {s2_71774, Value(i_71779)}; call(G.hash_224, undefined, t160351, uint32_t(2)); })) - 0.5)))); }); double L3_71781 = (0.17 + (0.05 * num(({ const Value t160353[] = {s2_71774, Value(i_71779), Value(3.0)}; call(G.hash_224, undefined, t160353, uint32_t(3)); })))); double x_71782 = (lean5_71775 + ((std::cos(num(a2_71780)) * L3_71781) * 0.55)); double y_71783 = (0.8 + ((std::sin(num(a2_71780)) * L3_71781) * 0.55)); Value fan3_71784 = listed({listed({Value(lean5_71775), Value(0.8)})});
{ double e_71785 = 0.0;
for (; (e_71785 <= 6.0); (e_71785 = (e_71785 + 1.0))) {
{
Value b_71786 = add(a2_71780, Value(((e_71785 - 3.0) * 0.2))); double r_71787 = (L3_71781 * (truthy(double(i32(e_71785) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t160355 = fan3_71784; ({ const Value t160356[] = {listed({Value((x_71782 + ((std::cos(num(b_71786)) * r_71787) * 0.6))), Value(((y_71783 + ((std::sin(num(b_71786)) * r_71787) * 0.6)) - ((0.02 * std::fabs((e_71785 - 3.0))) * 0.3)))})}; invoke(t160355, NM(2), SITE(107518), t160356, uint32_t(1)); }); });
}
} }
(void)({ const Value t160357 = m3_71777; ({ const Value t160358[] = {fan3_71784}; invoke(t160357, NM(2), SITE(107519), t160358, uint32_t(1)); }); });
}
} }
Value g_71778 = ({ const Value t160359[] = {m3_71777}; call(G.many3_2248, undefined, t160359, uint32_t(1)); });
(void)({ const Value t160360 = bark2_71776; set(g_71778, NM(209), t160360, SITE(107520)); t160360; });
(void)({ const double t160361 = 14.0; set(g_71778, NM(1419), Value(t160361), SITE(107521)); t160361; });
(void)({ const Value t160362 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_71775 - 0.02)), Value(0.66)}), listed({Value((lean5_71775 - 0.16)), Value(0.7)}), listed({Value((lean5_71775 - 0.18)), Value(0.86)}), listed({Value(lean5_71775), Value(1.0)}), listed({Value((lean5_71775 + 0.18)), Value(0.87)}), listed({Value((lean5_71775 + 0.16)), Value(0.7)}), listed({Value((lean5_71775 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_71778, NM(337), t160362, SITE(107522)); t160362; });
return g_71778;
}
// w 81973
Value f11780(double y_71978, double H6_71973) { Globals& G = *now_; 
return ({ const Value t160871[] = {Value(3.4), Value(2.1), Value((y_71978 / H6_71973))}; call(G.mix3_221, undefined, t160871, uint32_t(3)); });
}
// conchbar 82674
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value K_72468 = c[0]; Value i_72469 = c[1]; Value T4_72470 = c[2]; 
Value P14_72471 = ({ const Value t162542[] = {K_72468, i_72469, T4_72470}; call(G.begin_2476, undefined, t162542, uint32_t(3)); }); Value mat5_72472 = ({ const Value t162543[] = {K_72468}; call(G.near6_2235, undefined, t162543, uint32_t(1)); }); const Value t162544 = T4_72470; needObject(t162544); Value r_72473 = get(t162544, NM(126), SITE(108749)); const Value t162545 = K_72468; needObject(t162545); Value L3_72474 = get(t162545, NM(171), SITE(108750)); Value col_72475 = ({ Value t162547 = G.NEON3_2233; element(t162547, ({ Value t162546 = G.TUBES_2471; element(t162546, Jmod(num(get(i_72469, NM(106), SITE(108751))), 7.0)); })); });
(void)({ const Value t162548 = P14_72471; ({ const Value t162549[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t162550[] = {({ Value t162551 = G.CONCH_2475; element(t162551, Jmod(num(get(i_72469, NM(106), SITE(108752))), 6.0)); })}; call(mat5_72472, undefined, t162550, uint32_t(1)); })}; invoke(t162548, NM(82), SITE(108753), t162549, uint32_t(5)); }); });
(void)({ const Value t162552 = P14_72471; ({ const Value t162553[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t162554[] = {element(G.TIN3_2474, 0.0)}; call(mat5_72472, undefined, t162554, uint32_t(1)); })}; invoke(t162552, NM(245), SITE(108754), t162553, uint32_t(2)); }); });
(void)({ const Value t162555 = P14_72471; ({ const Value t162556[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t162557 = K_72468; ({ const Value t162558[] = {({ const Value t162559 = K_72468; ({ const Value t162560[] = {({ const Value t162561 = L3_72474; ({ const Value t162562[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t162561, NM(267), SITE(108755), t162562, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_72474, NM(203), SITE(108756)))))}; invoke(t162559, NM(234), SITE(108757), t162560, uint32_t(3)); }); })}; invoke(t162557, NM(233), SITE(108758), t162558, uint32_t(1)); }); })}; invoke(t162555, NM(82), SITE(108759), t162556, uint32_t(5)); }); });
(void)({ const Value t162563 = P14_72471; ({ const Value t162564[] = {({ const Value t162565 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t162566[] = {Value(function(w11834, "", 1, {}, 2))}; invoke(t162565, NM(16), SITE(108760), t162566, uint32_t(1)); }); }), ({ const Value t162567[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72472, undefined, t162567, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_72471, NM(235), SITE(108761))))))}; invoke(t162563, NM(246), SITE(108762), t162564, uint32_t(3)); }); });
(void)({ const Value t162568 = P14_72471; ({ const Value t162569[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t162570[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72472, undefined, t162570, uint32_t(1)); })}; invoke(t162568, NM(82), SITE(108763), t162569, uint32_t(5)); }); });
(void)({ const Value t162571 = P14_72471; ({ const Value t162572[] = {({ Arr* t162573 = array(2); t162573->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t162573, ({ const Value t162574 = global(NM(154), SITE(108764)); ({ const Value t162575[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11835, "", 2, {}, 2))}; invoke(t162574, NM(100), SITE(108765), t162575, uint32_t(2)); }); })); Value{t162573}; }), ({ const Value t162576[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72472, undefined, t162576, uint32_t(1)); }), Value(0.9)}; invoke(t162571, NM(246), SITE(108766), t162572, uint32_t(3)); }); });
{ double e_72479 = 0.0;
for (; (e_72479 < 4.0); (e_72479 = (e_72479 + 1.0))) {
(void)({ const Value t162578 = P14_72471; ({ const Value t162579[] = {Value(((-8.0) + (e_72479 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t162580[] = {K_72468, ({ const Value t162581[] = {Value(e_72479)}; call(r_72473, undefined, t162581, uint32_t(1)); })}; call(G.pane3_2237, undefined, t162580, uint32_t(2)); })}; invoke(t162578, NM(82), SITE(108767), t162579, uint32_t(5)); }); });
} }
(void)({ const Value t162582 = P14_72471; ({ const Value t162583[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t162584[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_72472, undefined, t162584, uint32_t(1)); })}; invoke(t162582, NM(82), SITE(108768), t162583, uint32_t(5)); }); });
(void)({ const Value t162585[] = {K_72468, P14_72471, ({ Value t162586 = listed({TX(8277), TX(8278), TX(8279)}); element(t162586, Jmod(num(get(i_72469, NM(106), SITE(108769))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_72475}; call(G.neonText2_2241, undefined, t162585, uint32_t(7)); });
(void)({ const Value t162587[] = {K_72468, P14_72471, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2233, NM(896), SITE(108770)), Value(1.2)}; call(G.tube4_2240, undefined, t162587, uint32_t(5)); });
{ double e_72480 = 0.0;
for (; (e_72480 < 5.0); (e_72480 = (e_72480 + 1.0))) {
if (less(({ const Value t162589[] = {Value((20.0 + e_72480))}; call(r_72473, undefined, t162589, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t162590 = K_72468; ({ const Value t162591[] = {Value(({ double t162592 = (num(get(i_72469, NM(77), SITE(108771))) - 7.0); (t162592 + (e_72480 * 3.2)); })), Value((num(get(i_72469, NM(108), SITE(108772))) - 1.4)), ({ Obj* t162593 = object(4); copyInto(t162593, ({ const Value t162594 = K_72468; ({ const Value t162595[] = {Value(({ double t162596 = Jmod(num(get(i_72469, NM(106), SITE(108773))), 90.0); (t162596 + e_72480); }))}; invoke(t162594, NM(353), SITE(108774), t162595, uint32_t(1)); }); })); t162593->put(NM(113), (truthy(double(i32(e_72480) & i32(1.0))) ? TX(866) : TX(61))); t162593->put(NM(57), TX(623)); t162593->put(NM(114), Value((less(({ const Value t162597[] = {Value((30.0 + e_72480))}; call(r_72473, undefined, t162597, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t162593}; })}; invoke(t162590, NM(125), SITE(108775), t162591, uint32_t(3)); }); });
}
} }
(void)({ const Value t162598[] = {K_72468, P14_72471, ({ const Value t162599 = global(NM(154), SITE(108776)); ({ const Value t162600[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11836, "", 2, {}, 2))}; invoke(t162599, NM(100), SITE(108777), t162600, uint32_t(2)); }); }), G.WARM15_2466, Value(1.0), Value(0.6)}; call(G.lampRow_2289, undefined, t162598, uint32_t(6)); });
{ double e_72483 = 0.0;
for (; (e_72483 < 3.0); (e_72483 = (e_72483 + 1.0))) {
(void)({ const Value t162602[] = {K_72468, made(SHAPE(434), {TX(1288), ({ Value t162603 = add(get(i_72469, NM(77), SITE(108778)), Value(12.4)); add(t162603, Value((e_72483 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t162605 = G.COATS4_2481; element(t162605, Jmod(num(({ Value t162604 = get(i_72469, NM(106), SITE(108779)); add(t162604, Value(e_72483)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72469, NM(108), SITE(108780))) - 3.0)), Value(function(w11837, "", 1, {K_72468, i_72469}, 2))}; call(G.park_2480, undefined, t162602, uint32_t(4)); });
} }
return undefined;
}
// body 83742
Value w11933(const Call& c) { (void)c;     Value K_73081 = c[0]; Value P14_73082 = c[1]; Value a2_73083 = c[2]; Value b_73084 = c[3]; Value c1_73085 = c[4]; Value c2_73086 = c[5]; Value t164271 = c[6]; if (t164271.undef()) t164271 = Value(1.0); Value seated_73087 = t164271; 
(void)({ const Value t164272 = P14_73082; ({ const Value t164273[] = {Value((num(a2_73083) - 0.2)), b_73084, Value(0.4), Value((truthy(seated_73087) ? 0.58 : 0.8)), c1_73085, Value(false)}; invoke(t164272, NM(82), SITE(109935), t164273, uint32_t(6)); }); });
(void)({ const Value t164274 = P14_73082; ({ const Value t164275[] = {a2_73083, add(b_73084, Value((truthy(seated_73087) ? 0.74 : 0.98))), Value(0.15), c2_73086, Value(false)}; invoke(t164274, NM(231), SITE(109936), t164275, uint32_t(5)); }); });
return undefined;
}
// function 85047
Value w12018(const Call& c) { (void)c;   const double x12_73678 = num(c.fn->held_()[0]);  Value x_73686 = c[0]; 
return Value(((std::fabs(num(x_73686)) > 190.0) && less(x_73686, Value(x12_73678), 2)));
}
// spongeboats 85089
Value w12027(const Call& c) { Globals& G = *now_; (void)c;     Value K_73718 = c[0]; Value i_73719 = c[1]; Value T4_73720 = c[2]; 
Value F6_73721 = ({ const Value t166135[] = {K_73718, i_73719, T4_73720}; call(G.float_2478, undefined, t166135, uint32_t(3)); }); Value P14_73722 = ({ const Value t166136[] = {K_73718, ({ const Value t166137 = F6_73721; ({ const Value t166138[] = {Value(0.0)}; invoke(t166137, NM(83), SITE(110905), t166138, uint32_t(1)); }); }), ({ const Value t166139 = F6_73721; ({ const Value t166140[] = {Value(1.0)}; invoke(t166139, NM(241), SITE(110906), t166140, uint32_t(1)); }); }), get(F6_73721, NM(235), SITE(110907)), get(T4_73720, NM(48), SITE(110908))}; call(G.pen5_2238, undefined, t166136, uint32_t(5)); }); const Value t166141 = T4_73720; needObject(t166141); Value mat5_73723 = get(t166141, NM(240), SITE(110909)); Value r_73724 = get(t166141, NM(126), SITE(110910));
(void)({ const Value t166142 = P14_73722; ({ const Value t166143[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t166144[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_73723, undefined, t166144, uint32_t(1)); })}; invoke(t166142, NM(82), SITE(110911), t166143, uint32_t(5)); }); });
(void)({ const Value t166145 = P14_73722; ({ const Value t166146[] = {({ const Value t166147[] = {P14_73722, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2580, undefined, t166147, uint32_t(6)); }), ({ const Value t166148[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73723, undefined, t166148, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_73722, NM(235), SITE(110912))))))}; invoke(t166145, NM(246), SITE(110913), t166146, uint32_t(3)); }); });
{ double e_73725 = 0.0;
for (; (e_73725 < 3.0); (e_73725 = (e_73725 + 1.0))) {
{
Value z_73726 = add(get(i_73719, NM(108), SITE(110914)), Value(5.0)); double X_73727 = ({ double t166150 = (num(get(i_73719, NM(77), SITE(110915))) - 17.0); (t166150 + (e_73725 * 16.5)); }); Value Q2_73728 = ({ const Value t166151[] = {K_73718, ({ const Value t166152 = K_73718; ({ const Value t166153[] = {Value(X_73727), z_73726}; invoke(t166152, NM(296), SITE(110916), t166153, uint32_t(2)); }); }), ({ const Value t166154 = K_73718; ({ const Value t166155[] = {Value((0.07 * std::sin(({ double t166156 = (num(get(K_73718, NM(123), SITE(110917))) * 0.9); (t166156 + e_73725); })))), z_73726}; invoke(t166154, NM(297), SITE(110918), t166155, uint32_t(2)); }); }), Value(({ Value t166157 = get(K_73718, NM(181), SITE(110919)); (num(t166157) / num(add(z_73726, get(K_73718, NM(285), SITE(110920))))); })), get(T4_73720, NM(48), SITE(110921)), Value((truthy(double(i32(e_73725) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t166151, uint32_t(6)); }); Value blue2_73729 = ({ const Value t166158[] = {({ Value t166160 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t166160, Jmod(num(({ double t166159 = e_73725; add(Value(t166159), get(i_73719, NM(106), SITE(110922))); })), 3.0)); })}; call(mat5_73723, undefined, t166158, uint32_t(1)); });
(void)({ const Value t166161 = Q2_73728; ({ const Value t166162[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t166163[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73723, undefined, t166163, uint32_t(1)); })}; invoke(t166161, NM(481), SITE(110923), t166162, uint32_t(2)); }); });
(void)({ const Value t166164 = Q2_73728; ({ const Value t166165[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_73729, Value(false)}; invoke(t166164, NM(481), SITE(110924), t166165, uint32_t(3)); }); });
(void)({ const Value t166166 = Q2_73728; ({ const Value t166167[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t166168[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73723, undefined, t166168, uint32_t(1)); })}; invoke(t166166, NM(82), SITE(110925), t166167, uint32_t(5)); }); });
(void)({ const Value t166169 = Q2_73728; ({ const Value t166170[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_73729}; invoke(t166169, NM(82), SITE(110926), t166170, uint32_t(5)); }); });
(void)({ const Value t166171 = Q2_73728; ({ const Value t166172[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t166173[] = {K_73718, Value(0.3)}; call(G.glass_2548, undefined, t166173, uint32_t(2)); })}; invoke(t166171, NM(82), SITE(110927), t166172, uint32_t(5)); }); });
(void)({ const Value t166174 = Q2_73728; ({ const Value t166175[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t166176[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_73723, undefined, t166176, uint32_t(1)); }), Value(1.7)}; invoke(t166174, NM(246), SITE(110928), t166175, uint32_t(3)); }); });
(void)({ const Value t166177 = Q2_73728; ({ const Value t166178[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t166179[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73723, undefined, t166179, uint32_t(1)); }), Value(0.9)}; invoke(t166177, NM(246), SITE(110929), t166178, uint32_t(3)); }); });
{ double k_73730 = 0.0;
for (; (k_73730 < 9.0); (k_73730 = (k_73730 + 1.0))) {
(void)({ const Value t166181 = Q2_73728; ({ const Value t166182[] = {({ const Value t166183[] = {Value(double(i32(num(({ Value t166184 = get(i_73719, NM(106), SITE(110930)); add(t166184, Value(k_73730)); }))) & i32(1023.0))), Value(((-4.2) + (k_73730 * 0.66))), Value((5.3 + (k_73730 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2252, undefined, t166183, uint32_t(7)); }), ({ const Value t166185[] = {(truthy(double(i32(k_73730) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_73723, undefined, t166185, uint32_t(1)); }), Value(false)}; invoke(t166181, NM(245), SITE(110931), t166182, uint32_t(3)); }); });
} }
}
} }
{ double e_73731 = 0.0;
for (; (e_73731 < 10.0); (e_73731 = (e_73731 + 1.0))) {
(void)({ const Value t166187 = P14_73722; ({ const Value t166188[] = {({ const Value t166189[] = {Value(e_73731), Value((18.0 + (Jmod(e_73731, 4.0) * 1.0))), Value((1.4 + (double(i32(e_73731) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t166189, uint32_t(7)); }), ({ const Value t166190[] = {(truthy(double(i32(e_73731) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_73723, undefined, t166190, uint32_t(1)); })}; invoke(t166187, NM(245), SITE(110932), t166188, uint32_t(2)); }); });
} }
if (truthy(({ const Value t166191[] = {K_73718}; call(G.day13_2545, undefined, t166191, uint32_t(1)); }))) {
{
(void)({ const Value t166192[] = {K_73718, P14_73722, Value(16.0), Value(1.1), ({ const Value t166193[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_73723, undefined, t166193, uint32_t(1)); }), ({ const Value t166194[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73723, undefined, t166194, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t166192, uint32_t(7)); });
(void)({ const Value t166195[] = {K_73718, P14_73722, Value((-22.0)), Value(1.1), ({ const Value t166196[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_73723, undefined, t166196, uint32_t(1)); }), ({ const Value t166197[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73723, undefined, t166197, uint32_t(1)); }), Value(1.0)}; call(G.body_2550, undefined, t166195, uint32_t(7)); });
}
}
(void)({ const Value t166198[] = {K_73718, P14_73722, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t166198, uint32_t(6)); });
return undefined;
}
// function 85697
Value w12087(const Call& c) { (void)c;     Value __74159 = c[0]; Value e_74160 = c[1]; 
return listed({Value(((-2.2) + (num(e_74160) * 0.2))), Value((truthy(double(i32(num(e_74160)) & i32(1.0))) ? 2.26 : 2.42))});
}
// r 85995
Value f12115(double n3_74304, Value K_74295, Value i_74297) { Globals& G = *now_; 
return ({ const Value t167952[] = {get(get(K_74295, NM(119), SITE(111884)), NM(106), SITE(111885)), Value((2720.0 + n3_74304)), i_74297}; call(G.hash_224, undefined, t167952, uint32_t(3)); });
}
// terrace3 86064
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value K_74319 = c[0]; Value i_74320 = c[1]; Value X_74321 = c[2]; Value m3_74322 = c[3]; 

if ((less(f12124(Value(1.0), K_74319, i_74320), Value(0.62), 1) || less(get(get(K_74319, NM(120), SITE(111910)), NM(103), SITE(111911)), Value(0.4), 1))) {
return undefined;
}
Value mat5_74324 = ({ const Value t167980[] = {K_74319}; call(G.near6_2235, undefined, t167980, uint32_t(1)); }); Value P14_74325 = ({ const Value t167981[] = {K_74319, ({ const Value t167982 = K_74319; ({ const Value t167983[] = {X_74321, Value(56.6)}; invoke(t167982, NM(296), SITE(111912), t167983, uint32_t(2)); }); }), add(({ const Value t167984 = K_74319; ({ const Value t167985[] = {({ const Value t167986 = get(K_74319, NM(119), SITE(111913)); ({ const Value t167987[] = {add(X_74321, Value(9.0))}; invoke(t167986, NM(40), SITE(111914), t167987, uint32_t(1)); }); }), Value(56.6)}; invoke(t167984, NM(297), SITE(111915), t167985, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t167988 = get(K_74319, NM(181), SITE(111916)); (num(t167988) / num(add(Value(56.6), get(K_74319, NM(285), SITE(111917))))); })), ({ const Value t167989 = K_74319; ({ const Value t167990[] = {get(K_74319, NM(48), SITE(111918)), Value(0.7)}; invoke(t167989, NM(233), SITE(111919), t167990, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t167981, uint32_t(5)); }); Value q2_74326 = ({ const Value t167991[] = {({ Value t167992 = G.SHADE_2472; element(t167992, double(i32((num(f12124(Value(2.0), K_74319, i_74320)) * 6.0)) | i32(0.0))); })}; call(mat5_74324, undefined, t167991, uint32_t(1)); });
(void)({ const double t167993 = 0.9; set(get(K_74319, NM(128), SITE(111920)), NM(162), Value(t167993), SITE(111921)); t167993; });
{ double e_74328 = 0.0;
for (; (e_74328 < 4.0); (e_74328 = (e_74328 + 1.0))) {
{
double a2_74329 = (2.4 + (e_74328 * 4.0));
(void)({ const Value t167995[] = {K_74319, P14_74325, Value(a2_74329), Value(2.5), q2_74326, Value(0.0)}; call(G.parasol2_2513, undefined, t167995, uint32_t(6)); });
(void)({ const Value t167996 = P14_74325; ({ const Value t167997[] = {Value((a2_74329 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t167998[] = {G.CREAM4_2593}; call(mat5_74324, undefined, t167998, uint32_t(1)); })}; invoke(t167996, NM(82), SITE(111922), t167997, uint32_t(5)); }); });
(void)({ const Value t167999 = P14_74325; ({ const Value t168000[] = {listed({listed({listed({Value(a2_74329), Value(0.0)}), listed({Value(a2_74329), Value(0.7)})})}), get(P14_74325, NM(239), SITE(111923)), Value(1.0)}; invoke(t167999, NM(246), SITE(111924), t168000, uint32_t(3)); }); });
if ((less(get(get(K_74319, NM(171), SITE(111925)), NM(352), SITE(111926)), Value((-22.0)), 1) && less(get(K_74319, NM(102), SITE(111927)), Value(8.0), 1))) {
{
for (Walk t168001(listed({Value((-1.0)), Value(1.0)})); t168001.next();) { Value d_74330 = t168001.now();
if (less(f12124(add(Value((10.0 + (e_74328 * 2.0))), d_74330), K_74319, i_74320), Value(0.72), 0)) {
(void)({ const Value t168002 = K_74319; ({ const Value t168003[] = {({ Value t168004 = add(X_74321, Value(a2_74329)); add(t168004, Value((num(d_74330) * 0.85))); }), Value(56.4), ({ Obj* t168005 = object(5); copyInto(t168005, ({ const Value t168006 = K_74319; ({ const Value t168007[] = {Value(double(i32(num(add(Value(({ double t168008 = (num(i_74320) * 11.0); (t168008 + (e_74328 * 2.0)); })), d_74330))) & i32(4095.0)))}; invoke(t168006, NM(353), SITE(111928), t168007, uint32_t(1)); }); })); t168005->put(NM(113), TX(866)); t168005->put(NM(538), TX(1006)); t168005->put(NM(114), Value((-num(d_74330)))); t168005->put(NM(57), (less(d_74330, Value(0.0), 1) ? TX(623) : ({ 0.0; undefined; }))); Value{t168005}; })}; invoke(t168002, NM(125), SITE(111929), t168003, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t168009 = P14_74325; ({ const Value t168010[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t168011[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_74324, undefined, t168011, uint32_t(1)); })}; invoke(t168009, NM(245), SITE(111930), t168010, uint32_t(2)); }); });
(void)({ m3_74322; undefined; });
return undefined;
}
// function 86577
Value w12168(const Call& c) { (void)c;     Value e_74448 = c[0]; 
return Value(less(get(get(e_74448, NM(120), SITE(112055)), NM(103), SITE(112056)), Value(0.3), 0));
}
// garden 88266
Value w12321(const Call& c) { (void)c;     Value r_75135 = c[0]; 
return Value((less(r_75135, Value(0.45), 0) ? 8.0 : 5.2));
}
// function 91757
Value w12530(const Call& c) { Globals& G = *now_; (void)c;   const Value k_75835 = c.fn->held_()[0]; const double wm_75837 = num(c.fn->held_()[1]); const double hm_75836 = num(c.fn->held_()[2]); Box* e_75830 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_75838 = c[0]; 
return ({ const Value t171029 = G.TOWER2_2697; const Value t171030 = element(t171029, k_75835); ({ const Value t171031[] = {B12_75838, Value(wm_75837), Value(hm_75836), Value((11.0 + Jmod(num(e_75830->v), 5.0)))}; call(t171030, t171029, t171031, uint32_t(4)); }); });
}
// dish 93457
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K_76608 = c[0]; Value q2_76609 = c[1]; Value T4_76610 = c[2]; 
Value P14_76611 = ({ const Value t173239[] = {K_76608, T4_76610}; call(G.small8_2898, undefined, t173239, uint32_t(2)); }); Value mat5_76612 = get(T4_76610, NM(161), SITE(115005));
(void)({ const Value t173240 = T4_76610; ({ const Value t173241[] = {get(T4_76610, NM(7), SITE(115006)), get(T4_76610, NM(8), SITE(115007)), Value(2.4)}; invoke(t173240, NM(315), SITE(115008), t173241, uint32_t(3)); }); });
(void)({ double t173246 = (0.5 + (0.5 * num(({ const Value t173242 = q2_76609; ({ const Value t173243[] = {Value(1.0)}; invoke(t173242, NM(126), SITE(115009), t173243, uint32_t(1)); }); })))); Value t173247 = ({ const Value t173244[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76612, undefined, t173244, uint32_t(1)); }); f3351(K_76608, P14_76611, 0.0, Value(3.6), Value(2.5), Value(t173246), t173247, ({ const Value t173245[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_76612, undefined, t173245, uint32_t(1)); })); });
(void)({ const Value t173248 = P14_76611; ({ const Value t173249[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t173250[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_76612, undefined, t173250, uint32_t(1)); })}; invoke(t173248, NM(82), SITE(115010), t173249, uint32_t(5)); }); });
(void)({ const Value t173251[] = {K_76608, P14_76611, Value((-2.6)), Value(1.4), G.MINT2_2893, Value(((Jmod(num(({ Value t173252 = get(K_76608, NM(123), SITE(115011)); add(t173252, get(q2_76609, NM(110), SITE(115012))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2916, undefined, t173251, uint32_t(6)); });
return undefined;
}
// cornershrineOr 95520
Value w12808(const Call& c) { (void)c;     Value K_77396 = c[0]; Value P14_77397 = c[1]; Value r_77398 = c[2]; Value i_77399 = c[3]; Value G16_77400 = c[4]; Value X_77401 = c[5]; 
return (less(({ const Value t174586[] = {Value(9.0)}; call(r_77398, undefined, t174586, uint32_t(1)); }), Value(0.7), 0) ? f3477(K_77396, P14_77397, 0.4, (num(G16_77400) - 0.8), std::fabs(num(i_77399))) : f3490(K_77396, P14_77397, 0.3, (num(G16_77400) - 0.6), std::fabs(num(i_77399)), X_77401));
}
// koiriver 97192
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K_77736 = c[0]; Value i_77737 = c[1]; Value T4_77738 = c[2]; 
Value P14_77739 = ({ const Value t175358[] = {K_77736, T4_77738}; call(G.at6_3069, undefined, t175358, uint32_t(2)); }); Value f3_77740 = ({ const Value t175359[] = {K_77736}; call(G.near6_2235, undefined, t175359, uint32_t(1)); }); Value s2_77741 = get(i_77737, NM(106), SITE(116038));
(void)({ const Value t175360 = P14_77739; ({ const Value t175361[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t175362[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_77740, undefined, t175362, uint32_t(1)); })}; invoke(t175360, NM(245), SITE(116039), t175361, uint32_t(2)); }); });
(void)({ const Value t175363 = P14_77739; ({ const Value t175364[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t175365[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_77740, undefined, t175365, uint32_t(1)); }), Value(false)}; invoke(t175363, NM(82), SITE(116040), t175364, uint32_t(6)); }); });
{ double e_77743 = 0.0;
for (; (e_77743 < 13.0); (e_77743 = (e_77743 + 1.0))) {
(void)({ const Value t175367[] = {K_77736, P14_77739, Value(({ double t175370 = ((-64.0) + (e_77743 * 10.6)); (t175370 + (2.0 * num(({ const Value t175368 = T4_77738; ({ const Value t175369[] = {Value(e_77743)}; invoke(t175368, NM(126), SITE(116041), t175369, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t175371 = T4_77738; ({ const Value t175372[] = {Value((20.0 + e_77743))}; invoke(t175371, NM(126), SITE(116042), t175372, uint32_t(1)); }); }))))), TX(2313), ({ const Value t175373[] = {add(s2_77741, Value(e_77743)), Value(6.0)}; call(G.mod2_3016, undefined, t175373, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3003, undefined, t175367, uint32_t(8)); });
} }
Value d_77742 = ({ const Value t175374[] = {K_77736}; call(G.dayOf2_2950, undefined, t175374, uint32_t(1)); });
if (truthy(({ const Value t175375 = G.WHEN_2955; ({ const Value t175376[] = {d_77742}; invoke(t175375, NM(1656), SITE(116043), t175376, uint32_t(1)); }); }))) {
{
Value w_77744 = ({ const Value t175377[] = {Value((num(({ const Value t175378 = get(get(K_77736, NM(120), SITE(116044)), NM(273), SITE(116045)); truthy(t175378) ? t175378 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_220, undefined, t175377, uint32_t(3)); });
(void)({ const Value t175379 = P14_77739; ({ const Value t175380[] = {({ const Value t175381 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t175382[] = {Value(function(w12859, "", 1, {}, 2))}; invoke(t175381, NM(16), SITE(116046), t175382, uint32_t(1)); }); }), ({ const Value t175383[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_77740, undefined, t175383, uint32_t(1)); }), Value(1.6)}; invoke(t175379, NM(246), SITE(116047), t175380, uint32_t(3)); }); });
Value l_77745 = Value(array());
{ Box* q2_77747 = box(Value(0.0));
for (bool t175384 = false;; t175384 = true) { if (t175384) { q2_77747 = box(q2_77747->v); (q2_77747->v = Value((num(q2_77747->v) + 1.0)));
 } if (!less(q2_77747->v, Value(2.0), 0)) break;
{

(void)({ const Value t175385 = l_77745; ({ const Value t175386[] = {({ const Value t175387 = global(NM(154), SITE(116048)); ({ const Value t175388[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12861, "", 2, {Value(reinterpret_cast<uint64_t>(q2_77747), 0)}, 2))}; invoke(t175387, NM(100), SITE(116049), t175388, uint32_t(2)); }); })}; invoke(t175385, NM(2), SITE(116050), t175386, uint32_t(1)); }); });
{ double e_77752 = 0.0;
for (; (e_77752 < 17.0); (e_77752 = (e_77752 + 1.0))) {
{
double u_77753 = ((e_77752 + 0.5) / 17.0); double x_77754 = ((-66.0) + (132.0 * u_77753)); double y_77755 = f12860(u_77753, q2_77747); double Ln_77756 = 3.2; double a2_77757 = ({ double t175392 = ((-(1.0 - num(w_77744))) * 1.1); (t175392 + (0.16 * std::sin(num(({ double t175391 = ({ double t175390 = (num(get(K_77736, NM(123), SITE(116051))) * 2.0); (t175390 + (e_77752 * 1.7)); }); add(Value(t175391), q2_77747->v); }))))); });
double ex_77758 = (x_77754 + (std::cos(a2_77757) * Ln_77756)); double ey_77759 = ((y_77755 - 0.3) + (std::sin(a2_77757) * Ln_77756));
(void)({ const Value t175393 = P14_77739; ({ const Value t175394[] = {listed({listed({Value(x_77754), Value(y_77755)}), listed({({ const Value t175395[] = {Value(x_77754), Value(ex_77758), Value(0.6)}; call(G.mix3_221, undefined, t175395, uint32_t(3)); }), add(({ const Value t175396[] = {Value(y_77755), Value(ey_77759), Value(0.6)}; call(G.mix3_221, undefined, t175396, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_77758), Value((ey_77759 + 0.4))}), listed({({ const Value t175397[] = {Value(x_77754), Value(ex_77758), Value(0.94)}; call(G.mix3_221, undefined, t175397, uint32_t(3)); }), Value(ey_77759)}), listed({Value(ex_77758), Value((ey_77759 - 0.4))}), listed({({ const Value t175398[] = {Value(x_77754), Value(ex_77758), Value(0.6)}; call(G.mix3_221, undefined, t175398, uint32_t(3)); }), Value((num(({ const Value t175399[] = {Value(y_77755), Value(ey_77759), Value(0.6)}; call(G.mix3_221, undefined, t175399, uint32_t(3)); })) - 0.45))}), listed({Value(x_77754), Value((y_77755 - 0.7))})}), ({ const Value t175400[] = {({ Value t175402 = G.BAND_2949; element(t175402, Jmod(({ double t175401 = (e_77752 * 3.0); (t175401 + (num(q2_77747->v) * 2.0)); }), 8.0)); })}; call(f3_77740, undefined, t175400, uint32_t(1)); }), Value(less(get(P14_77739, NM(235), SITE(116052)), Value(4.0), 1))}; invoke(t175393, NM(245), SITE(116053), t175394, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t175403 = P14_77739; ({ const Value t175404[] = {l_77745, get(T4_77738, NM(48), SITE(116054)), Value(0.8)}; invoke(t175403, NM(246), SITE(116055), t175404, uint32_t(3)); }); });
}
}
if ((less(({ const Value t175405 = G.WHEN_2955; ({ const Value t175406[] = {d_77742}; invoke(t175405, NM(3057), SITE(116056), t175406, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_77736, NM(171), SITE(116057)), NM(263), SITE(116058)), Value(0.4), 1))) {
(void)({ const Value t175407[] = {K_77736, get(i_77737, NM(77), SITE(116059)), get(i_77737, NM(108), SITE(116060)), Value(6.0), s2_77741, Value(70.0), made(SHAPE(1908), {Value(1.0)})}; call(G.crowd_3071, undefined, t175407, uint32_t(7)); });
}
return undefined;
}
// fishharbour 97538
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value K_77997 = c[0]; Value i_77998 = c[1]; Value T4_77999 = c[2]; 
Value y02_78000 = ({ const Value t176117 = K_77997; ({ const Value t176118[] = {Value(0.0), get(i_77998, NM(108), SITE(116420))}; invoke(t176117, NM(297), SITE(116421), t176118, uint32_t(2)); }); }); Value P14_78001 = ({ const Value t176119[] = {K_77997, get(T4_77999, NM(83), SITE(116422)), y02_78000, get(T4_77999, NM(235), SITE(116423)), get(T4_77999, NM(48), SITE(116424))}; call(G.pen6_2953, undefined, t176119, uint32_t(5)); }); Value f3_78002 = ({ const Value t176120[] = {K_77997}; call(G.near6_2235, undefined, t176120, uint32_t(1)); }); Value s2_78003 = get(i_77998, NM(106), SITE(116425));
(void)({ const Value t176121 = P14_78001; ({ const Value t176122[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t176123[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_78002, undefined, t176123, uint32_t(1)); })}; invoke(t176121, NM(82), SITE(116426), t176122, uint32_t(5)); }); });
{ double e_78004 = 0.0;
for (; (e_78004 < 24.0); (e_78004 = (e_78004 + 1.0))) {
(void)({ const Value t176125[] = {P14_78001, Value((((-60.0) + (e_78004 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_78004) & i32(1.0))))), ({ const Value t176126[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_78002, undefined, t176126, uint32_t(1)); })}; call(G.tetra_3090, undefined, t176125, uint32_t(4)); });
} }
(void)({ const Value t176127 = P14_78001; ({ const Value t176128[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t176129[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_78002, undefined, t176129, uint32_t(1)); })}; invoke(t176127, NM(82), SITE(116427), t176128, uint32_t(5)); }); });
(void)({ const Value t176130 = P14_78001; ({ const Value t176131[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t176132 = K_77997; ({ const Value t176133[] = {({ const Value t176134 = K_77997; ({ const Value t176135[] = {({ const Value t176136 = get(K_77997, NM(171), SITE(116428)); ({ const Value t176137[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t176136, NM(267), SITE(116429), t176137, uint32_t(1)); }); }), G.RED15_2946, Value(({ Value t176139 = ({ const Value t176138[] = {K_77997}; call(G.eve3_2962, undefined, t176138, uint32_t(1)); }); (num(t176139) * ((std::sin((num(get(K_77997, NM(123), SITE(116430))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t176134, NM(234), SITE(116431), t176135, uint32_t(3)); }); })}; invoke(t176132, NM(233), SITE(116432), t176133, uint32_t(1)); }); })}; invoke(t176130, NM(231), SITE(116433), t176131, uint32_t(4)); }); });
if ((less(({ const Value t176140[] = {K_77997}; call(G.eve3_2962, undefined, t176140, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_77997, NM(123), SITE(116434))) * 1.4)) > 0.2))) {
(void)({ const Value t176141[] = {K_77997, ({ const Value t176142 = P14_78001; ({ const Value t176143[] = {Value(49.0)}; invoke(t176142, NM(83), SITE(116435), t176143, uint32_t(1)); }); }), ({ const Value t176144 = P14_78001; ({ const Value t176145[] = {Value(8.6)}; invoke(t176144, NM(241), SITE(116436), t176145, uint32_t(1)); }); }), Value((8.0 * num(get(P14_78001, NM(235), SITE(116437))))), G.RED15_2946, Value(0.5)}; call(G.glow2_2239, undefined, t176141, uint32_t(6)); });
}
{ double e_78005 = 0.0;
for (; (e_78005 < 6.0); (e_78005 = (e_78005 + 1.0))) {
{
double z_78006 = ({ double t176147 = (num(get(i_77998, NM(108), SITE(116438))) - 7.0); (t176147 - (2.0 * double(i32(e_78005) & i32(1.0)))); }); double m3_78007 = ({ Value t176148 = get(K_77997, NM(181), SITE(116439)); (num(t176148) / num(add(Value(z_78006), get(K_77997, NM(285), SITE(116440))))); }); Value Q2_78008 = ({ const Value t176149[] = {K_77997, ({ const Value t176150 = K_77997; ({ const Value t176151[] = {Value(({ double t176155 = ({ double t176152 = (num(get(i_77998, NM(77), SITE(116441))) - 36.0); (t176152 + (e_78005 * 13.0)); }); (t176155 + (3.0 * num(({ const Value t176153 = T4_77999; ({ const Value t176154[] = {Value(e_78005)}; invoke(t176153, NM(126), SITE(116442), t176154, uint32_t(1)); }); })))); })), Value(z_78006)}; invoke(t176150, NM(296), SITE(116443), t176151, uint32_t(2)); }); }), Value(({ Value t176159 = ({ const Value t176156 = K_77997; ({ const Value t176157[] = {Value(0.0), Value(z_78006)}; invoke(t176156, NM(297), SITE(116444), t176157, uint32_t(2)); }); }); (num(t176159) - ((0.1 * std::sin(({ double t176158 = (num(get(K_77997, NM(123), SITE(116445))) * 0.8); (t176158 + e_78005); }))) * m3_78007)); })), Value(m3_78007), get(T4_77999, NM(48), SITE(116446)), Value((truthy(double(i32(e_78005) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_2953, undefined, t176149, uint32_t(6)); });
(void)({ const Value t176160[] = {K_77997, Q2_78008, add(Value(e_78005), s2_78003), f3_78002}; call(G.boat3_3089, undefined, t176160, uint32_t(4)); });
}
} }
(void)({ const Value t176161 = P14_78001; ({ const Value t176162[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t176163[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_78002, undefined, t176163, uint32_t(1)); }), Value(1.8)}; invoke(t176161, NM(246), SITE(116447), t176162, uint32_t(3)); }); });
return undefined;
}
// mirror 98278
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value K_78449 = c[0]; Value q2_78450 = c[1]; Value T4_78451 = c[2]; 
Value P14_78452 = ({ const Value t177364[] = {K_78449, T4_78451}; call(G.at7_3108, undefined, t177364, uint32_t(2)); }); Value f3_78453 = ({ const Value t177365[] = {K_78449}; call(G.near6_2235, undefined, t177365, uint32_t(1)); }); Value o_78454 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two7_78455 = (less(({ const Value t177366 = T4_78451; ({ const Value t177367[] = {Value(1.0)}; invoke(t177366, NM(126), SITE(117067), t177367, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t177368 = P14_78452; ({ const Value t177369[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t177370[] = {o_78454}; call(f3_78453, undefined, t177370, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_78452, NM(235), SITE(117068))))))}; invoke(t177368, NM(246), SITE(117069), t177369, uint32_t(3)); }); });
{ double e_78456 = 0.0;
for (; (e_78456 < two7_78455); (e_78456 = (e_78456 + 1.0))) {
{
double a2_78457 = ((two7_78455 == 1.0) ? 0.0 : (truthy(e_78456) ? 0.42 : (-0.42)));
(void)({ const Value t177372 = P14_78452; ({ const Value t177373[] = {Value(a2_78457), Value(2.9), Value(0.42), ({ const Value t177374[] = {o_78454}; call(f3_78453, undefined, t177374, uint32_t(1)); })}; invoke(t177372, NM(231), SITE(117070), t177373, uint32_t(4)); }); });
(void)({ const Value t177375 = P14_78452; ({ const Value t177376[] = {Value(a2_78457), Value(2.9), Value(0.35), ({ const Value t177377 = K_78449; ({ const Value t177378[] = {({ const Value t177379 = K_78449; ({ const Value t177380[] = {get(get(K_78449, NM(171), SITE(117071)), NM(274), SITE(117072)), ({ const Value t177381 = get(K_78449, NM(171), SITE(117073)); ({ const Value t177382[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t177381, NM(267), SITE(117074), t177382, uint32_t(1)); }); }), Value(0.4)}; invoke(t177379, NM(234), SITE(117075), t177380, uint32_t(3)); }); })}; invoke(t177377, NM(233), SITE(117076), t177378, uint32_t(1)); }); }), Value(false)}; invoke(t177375, NM(231), SITE(117077), t177376, uint32_t(5)); }); });
(void)({ const Value t177383 = P14_78452; ({ const Value t177384[] = {listed({listed({Value((a2_78457 - 0.33)), Value(2.8)}), listed({Value((a2_78457 + 0.33)), Value(2.86)}), listed({Value((a2_78457 + 0.2)), Value(2.62)}), listed({Value((a2_78457 - 0.2)), Value(2.6)})}), ({ const Value t177385 = K_78449; ({ const Value t177386[] = {({ const Value t177387 = K_78449; ({ const Value t177388[] = {get(get(K_78449, NM(171), SITE(117078)), NM(78), SITE(117079)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t177387, NM(234), SITE(117080), t177388, uint32_t(3)); }); })}; invoke(t177385, NM(233), SITE(117081), t177386, uint32_t(1)); }); }), Value(false)}; invoke(t177383, NM(245), SITE(117082), t177384, uint32_t(3)); }); });
}
} }
(void)({ const Value t177389 = P14_78452; ({ const Value t177390[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t177391[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_78453, undefined, t177391, uint32_t(1)); })}; invoke(t177389, NM(82), SITE(117083), t177390, uint32_t(5)); }); });
return undefined;
}
// function 98410
Value w12978(const Call& c) { (void)c;     Value p_78553 = c[0]; 
return (equal(lengthOf(p_78553, SITE(117267)), Value(4.0)) ? p_78553 : p_78553);
}
// egrets 98443
Value w12980(const Call& c) { (void)c;     Value K_78566 = c[0]; Value q2_78567 = c[1]; Value T4_78568 = c[2]; 
double n3_78569 = (2.0 + double(i32((num(({ const Value t177775 = T4_78568; ({ const Value t177776[] = {Value(1.0)}; invoke(t177775, NM(126), SITE(117317), t177776, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_78570 = 0.0;
for (; (j_78570 < n3_78569); (j_78570 = (j_78570 + 1.0))) {
(void)({ const Value t177778 = K_78566; ({ const Value t177779[] = {TX(8057), ({ Value t177782 = get(q2_78567, NM(77), SITE(117318)); add(t177782, Value(((num(({ const Value t177780 = T4_78568; ({ const Value t177781[] = {Value((3.0 + j_78570))}; invoke(t177780, NM(126), SITE(117319), t177781, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t177785 = get(q2_78567, NM(108), SITE(117320)); (num(t177785) - (2.0 * num(({ const Value t177783 = T4_78568; ({ const Value t177784[] = {Value((14.0 + j_78570))}; invoke(t177783, NM(126), SITE(117321), t177784, uint32_t(1)); }); })))); })), made(SHAPE(1254), {Value((less(({ const Value t177786 = T4_78568; ({ const Value t177787[] = {Value((20.0 + j_78570))}; invoke(t177786, NM(126), SITE(117322), t177787, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8639), ((std::sin(({ double t177788 = (num(get(K_78566, NM(123), SITE(117324))) * 0.23); (t177788 + (j_78570 * 2.1)); })) > 0.7) ? Value((num(get(K_78566, NM(123), SITE(117323))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t177778, NM(946), SITE(117325), t177779, uint32_t(4)); }); });
} }
return undefined;
}
// scarecrow 98447
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value K_78571 = c[0]; Value q2_78572 = c[1]; Value T4_78573 = c[2]; 
Value P14_78574 = ({ const Value t177789[] = {K_78571, T4_78573}; call(G.at7_3108, undefined, t177789, uint32_t(2)); }); Value f3_78575 = ({ const Value t177790[] = {K_78571}; call(G.near6_2235, undefined, t177790, uint32_t(1)); });
(void)({ const Value t177791 = P14_78574; ({ const Value t177792[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t177793[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78575, undefined, t177793, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78574, NM(235), SITE(117326))))))}; invoke(t177791, NM(246), SITE(117327), t177792, uint32_t(3)); }); });
(void)({ const Value t177794 = P14_78574; ({ const Value t177795[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t177796[] = {({ Value t177797 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t177797, double(i32(Jmod(num(get(q2_78572, NM(110), SITE(117328))), 3.0)) | i32(0.0))); })}; call(f3_78575, undefined, t177796, uint32_t(1)); })}; invoke(t177794, NM(245), SITE(117329), t177795, uint32_t(2)); }); });
(void)({ const Value t177798 = P14_78574; ({ const Value t177799[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t177800[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_78575, undefined, t177800, uint32_t(1)); })}; invoke(t177798, NM(231), SITE(117330), t177799, uint32_t(4)); }); });
(void)({ const Value t177801 = P14_78574; ({ const Value t177802[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t177803[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_78575, undefined, t177803, uint32_t(1)); })}; invoke(t177801, NM(245), SITE(117331), t177802, uint32_t(2)); }); });
if (less(get(P14_78574, NM(235), SITE(117332)), Value(9.0), 1)) {
(void)({ const Value t177804 = P14_78574; ({ const Value t177805[] = {TX(8640), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t177804, NM(37), SITE(117333), t177805, uint32_t(5)); }); });
}
{ double e_78576 = 0.0;
for (; (e_78576 < 5.0); (e_78576 = (e_78576 + 1.0))) {
{
double a2_78577 = (3.0 + (e_78576 * 1.2));
(void)({ const Value t177807 = P14_78574; ({ const Value t177808[] = {listed({listed({listed({Value(a2_78577), Value(0.0)}), listed({Value(a2_78577), Value(0.9)})})}), ({ const Value t177809[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78575, undefined, t177809, uint32_t(1)); }), Value(1.0)}; invoke(t177807, NM(246), SITE(117334), t177808, uint32_t(3)); }); });
double s2_78578 = std::sin(({ double t177810 = (num(get(K_78571, NM(123), SITE(117335))) * 6.0); (t177810 + e_78576); }));
(void)({ const Value t177811 = P14_78574; ({ const Value t177812[] = {listed({listed({listed({Value(a2_78577), Value(0.9)}), listed({Value((a2_78577 + 0.5)), Value((0.8 + (0.06 * s2_78578)))})})}), ({ const Value t177813 = K_78571; ({ const Value t177814[] = {({ const Value t177815 = K_78571; ({ const Value t177816[] = {({ const Value t177817 = get(K_78571, NM(171), SITE(117336)); ({ const Value t177818[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t177817, NM(267), SITE(117337), t177818, uint32_t(1)); }); }), G.WHITE23_2942, Value((0.3 + ((0.3 * s2_78578) * s2_78578)))}; invoke(t177815, NM(234), SITE(117338), t177816, uint32_t(3)); }); })}; invoke(t177813, NM(233), SITE(117339), t177814, uint32_t(1)); }); }), Value(1.2)}; invoke(t177811, NM(246), SITE(117340), t177812, uint32_t(3)); }); });
}
} }
return undefined;
}
// squiddry 98931
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value K_78937 = c[0]; Value q2_78938 = c[1]; Value T4_78939 = c[2]; 
Value P14_78940 = ({ const Value t178883[] = {K_78937, T4_78939}; call(G.at7_3108, undefined, t178883, uint32_t(2)); }); Value f3_78941 = ({ const Value t178884[] = {K_78937}; call(G.near6_2235, undefined, t178884, uint32_t(1)); });
for (Walk t178885(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t178885.next();) { Value a2_78942 = t178885.now();
(void)({ const Value t178886 = P14_78940; ({ const Value t178887[] = {listed({listed({listed({a2_78942, Value(0.0)}), listed({a2_78942, Value(1.9)})})}), ({ const Value t178888[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78941, undefined, t178888, uint32_t(1)); }), Value(1.4)}; invoke(t178886, NM(246), SITE(117993), t178887, uint32_t(3)); }); });
}
(void)({ const Value t178889 = P14_78940; ({ const Value t178890[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_78939, NM(239), SITE(117994)), Value(0.8)}; invoke(t178889, NM(246), SITE(117995), t178890, uint32_t(3)); }); });
{ double e_78943 = 0.0;
for (; (e_78943 < 26.0); (e_78943 = (e_78943 + 1.0))) {
{
double a2_78944 = ((-2.9) + (Jmod(e_78943, 13.0) * 0.47)); double y_78945 = ((e_78943 < 13.0) ? 1.8 : 1.1); double sw_78946 = (0.05 * std::sin(({ double t178892 = (num(get(K_78937, NM(123), SITE(117996))) * 2.2); (t178892 + e_78943); })));
(void)({ const Value t178893 = P14_78940; ({ const Value t178894[] = {listed({listed({Value((a2_78944 - 0.1)), Value(y_78945)}), listed({Value((a2_78944 + 0.1)), Value(y_78945)}), listed({Value(((a2_78944 + 0.16) + sw_78946)), Value((y_78945 - 0.14))}), listed({Value(((a2_78944 + 0.07) + sw_78946)), Value((y_78945 - 0.42))}), listed({Value(((a2_78944 - 0.05) + sw_78946)), Value((y_78945 - 0.42))}), listed({Value(((a2_78944 - 0.14) + sw_78946)), Value((y_78945 - 0.14))})}), ({ const Value t178895[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_78941, undefined, t178895, uint32_t(1)); }), Value(false)}; invoke(t178893, NM(245), SITE(117997), t178894, uint32_t(3)); }); });
}
} }
return undefined;
}
// with 100507
Value w13158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79481 = c[0]; Value w_79482 = c[1]; Value h4_79483 = c[2]; Value st4_79484 = c[3]; Value f3_79485 = c[4]; 
return ({ Value t180038 = made(SHAPE(1927), {Value(0.0), Value(0.0), w_79482, h4_79483}); Value t180039 = get(self, NM(4), SITE(118605)); f1974(c2_79481, t180038, t180039, ({ Obj* t180036 = object(9); t180036->put(NM(53), Value(0.5)); t180036->put(NM(167), Value(0.0)); t180036->put(NM(586), Value(0.0)); t180036->put(NM(72), Value(0.0)); t180036->put(NM(123), get(self, NM(123), SITE(118606))); t180036->put(NM(122), ({ const Value t180037 = get(self, NM(102), SITE(118607)); !t180037.none() ? t180037 : Value(13.0); })); t180036->put(NM(450), Value(0.8)); copyInto(t180036, st4_79484); t180036->put(NM(1342), f3_79485); Value{t180036}; })); });
}
// function 101535
Value w13242(const Call& c) { Globals& G = *now_; (void)c;   const Value b_79885 = c.fn->held_()[0]; const Value t_79886 = c.fn->held_()[1];  Value v_79887 = c[0]; Value i_79888 = c[1]; 
return ({ const Value t180681[] = {v_79887, element(b_79885, i_79888), t_79886}; call(G.mix3_221, undefined, t180681, uint32_t(3)); });
}
// flag 103005
Value w13315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80322 = c[0]; Value d_80323 = c[1]; Value h4_80324 = c[2]; Value c2_80325 = c[3]; Value t181313 = c[4]; if (t181313.undef()) t181313 = c2_80325; Value c22_80326 = t181313; 
(void)({ const Value t181314 = self; ({ const Value t181315[] = {X_80322, d_80323}; invoke(t181314, NM(53), SITE(119490), t181315, uint32_t(2)); }); });
(void)({ const Value t181316 = self; ({ const Value t181317[] = {X_80322, d_80323, Value(0.0), h4_80324, Value(0.07), get(G.C2_3305, NM(1698), SITE(119491))}; invoke(t181316, NM(460), SITE(119492), t181317, uint32_t(6)); }); });
{ double i_80327 = 0.0;
for (; (i_80327 < 3.0); (i_80327 = (i_80327 + 1.0))) {
(void)({ const Value t181319 = self; ({ const Value t181320[] = {listed({listed({add(X_80322, Value((i_80327 * 0.55))), Value(({ double t181321 = (num(h4_80324) - 1.0); (t181321 + (0.06 * double(i32(i_80327) & i32(1.0)))); })), d_80323}), listed({add(X_80322, Value(((i_80327 + 1.0) * 0.55))), Value(({ double t181322 = (num(h4_80324) - 1.0); (t181322 + (0.06 * double(i32((i_80327 + 1.0)) & i32(1.0)))); })), d_80323}), listed({add(X_80322, Value(((i_80327 + 1.0) * 0.55))), Value(({ double t181323 = (num(h4_80324) - 0.05); (t181323 + (0.06 * double(i32((i_80327 + 1.0)) & i32(1.0)))); })), d_80323}), listed({add(X_80322, Value((i_80327 * 0.55))), Value(({ double t181324 = (num(h4_80324) - 0.05); (t181324 + (0.06 * double(i32(i_80327) & i32(1.0)))); })), d_80323})}), ({ const Value t181325[] = {((i_80327 == 1.0) ? c22_80326 : c2_80325), Value((1.0 - (0.06 * i_80327)))}; call(G.dim6_3304, undefined, t181325, uint32_t(2)); })}; invoke(t181319, NM(644), SITE(119493), t181320, uint32_t(2)); }); });
} }
return undefined;
}
// plastic 103518
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value K_80723 = c[0]; Value a2_80724 = c[1]; Value b_80725 = c[2]; 
{ double X_80726 = (std::ceil((num(a2_80724) / 2.0)) * 2.0);
for (; less(Value(X_80726), b_80725, 0); (void)(X_80726 = (X_80726 + 2.0))) {
{
Value c2_80727 = (truthy(double(i32(Jround((X_80726 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t182117 = K_80723; ({ const Value t182118[] = {listed({listed({Value((X_80726 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_80726 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_80726 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_80726 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t182119[] = {c2_80727, Value(0.92)}; call(G.dim6_3304, undefined, t182119, uint32_t(2)); })}; invoke(t182117, NM(644), SITE(119840), t182118, uint32_t(2)); }); });
(void)({ const Value t182120 = K_80723; ({ const Value t182121[] = {Value((X_80726 + 0.35)), Value((X_80726 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t182122[] = {c2_80727, Value(0.78)}; call(G.dim6_3304, undefined, t182122, uint32_t(2)); })}; invoke(t182120, NM(341), SITE(119841), t182121, uint32_t(6)); }); });
(void)({ const Value t182123 = K_80723; ({ const Value t182124[] = {Value((X_80726 + 0.1)), Value((X_80726 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t182125[] = {c2_80727, Value(1.06)}; call(G.dim6_3304, undefined, t182125, uint32_t(2)); })}; invoke(t182123, NM(418), SITE(119842), t182124, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 104217
Value w13423(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value SHEET3_81049 = c.fn->held_()[1];  Value q2_81088 = c[0]; 
return ({ const Value t183309 = K_81041; ({ const Value t183310[] = {q2_81088, Value(3.1), element(SHEET3_81049, 3.0)}; invoke(t183309, NM(1554), SITE(120419), t183310, uint32_t(3)); }); });
}
// add10 105928
Value w13550(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_81612 = c.fn->held_()[0]; const Value S03_81608 = c.fn->held_()[1]; const Value S110_81609 = c.fn->held_()[2]; const Value out10_81603 = c.fn->held_()[3];  Value q2_81682 = c[0]; Value a2_81683 = c[1]; Value b_81684 = c[2]; 
Value A3_81685 = ({ const Value t184489 = self; ({ const Value t184490[] = {q2_81682}; invoke(t184489, NM(1166), SITE(121281), t184490, uint32_t(1)); }); });
if (!truthy(({ const Value t184491 = sheets2_81612; ({ const Value t184492[] = {A3_81685}; invoke(t184491, NM(57), SITE(121282), t184492, uint32_t(1)); }); }))) {
{
(void)({ const Value t184493 = sheets2_81612; ({ const Value t184494[] = {A3_81685}; invoke(t184493, NM(232), SITE(121283), t184494, uint32_t(1)); }); });
({ const Value t184495 = A3_81685; const Value t184497 = get(t184495, NM(3136), SITE(121284)); const double t184498 = (num(t184497) + 1.0); set(t184495, NM(3136), Value(t184498), SITE(121285)); t184498; });
}
}
{ double k_81686 = std::floor((Jmax(num(a2_81683), num(S03_81608)) / G.CHUNK_3378));
for (; (({ double t184500 = k_81686; (t184500 * G.CHUNK_3378); }) < Jmin(num(b_81684), num(S110_81609))); (k_81686 = (k_81686 + 1.0))) {
(void)({ const Value t184501 = get(out10_81603, NM(440), SITE(121286)); ({ const Value t184502[] = {made(SHAPE(1974), {TX(2681), Value(true), A3_81685, Value(k_81686), Value((({ double t184503 = k_81686; (t184503 * G.CHUNK_3378); }) + 50.0)), ({ const Value t184504 = get(out10_81603, NM(74), SITE(121287)); ({ const Value t184505[] = {Value(function(w13551, "", 1, {}, 2))}; invoke(t184504, NM(52), SITE(121288), t184505, uint32_t(1)); }); })})}; invoke(t184501, NM(2), SITE(121289), t184502, uint32_t(1)); }); });
} }
return undefined;
}
// y 106096
Value f13593(Value r_81894, double u_81895) { Globals& G = *now_; 
return ({ const Value t184948[] = {Value((-4.0)), r_81894, Value(u_81895)}; call(G.mix3_221, undefined, t184948, uint32_t(3)); });
}
// function 106457
Value w13699(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0]; const Value e_82425 = c.fn->held_()[1];  Value f3_82429 = c[0]; 
return ({ Value t185573 = ({ const Value t185572[] = {f3_82429}; call(o_82417, undefined, t185572, uint32_t(1)); }); add(t185573, Value((num(e_82425) * 0.84))); });
}
// function 106498
Value w13716(const Call& c) { (void)c;   const Value k_82477 = c.fn->held_()[0];  Value p_82491 = c[0]; Value o2_82492 = c[1]; Value y_82493 = c[2]; 
return ({ const Value t185627 = k_82477; ({ const Value t185628[] = {p_82491, o2_82492, Value((num(y_82493) - num(get(p_82491, NM(200), SITE(121872)))))}; invoke(t185627, NM(3137), SITE(121873), t185628, uint32_t(3)); }); });
}
// free 106592
Value w13735(const Call& c) { (void)c;      
return undefined;
}
// quad2 106885
Value f13769(Value p_82804, Value q2_82805, Value r_82806, Value w_82807, Value F6_82789) { 
for (Walk t186143(listed({p_82804, q2_82805, r_82806, p_82804, r_82806, w_82807})); t186143.next();) { Value e2_82808 = t186143.now();
(void)({ Arr* t186144 = array(1); spread(t186144, e2_82808); const Value t186144r = call(F6_82789, undefined, t186144->a, uint32_t(t186144->n)); keep(t186144); t186144r; });
}
return undefined;
}
// dark3 107516
Value w13819(const Call& c) { (void)c;     Value c2_83035 = c[0]; Value k_83036 = c[1]; 
return ({ const Value t186465 = c2_83035; ({ const Value t186466[] = {Value(function(w13820, "", 1, {k_83036}, 2))}; invoke(t186465, NM(16), SITE(122644), t186466, uint32_t(1)); }); });
}
// function 108042
Value w13830(const Call& c) { (void)c;     Value s2_83069 = c[0]; 
return get(s2_83069, NM(1725), SITE(122701));
}
// function 108495
Value w13868(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83106 = c.fn->held_()[0]; const Value Q2_83105 = c.fn->held_()[1]; const Value dt_83100 = c.fn->held_()[2];  Value i_83114 = c[0]; 
return ({ const Value t186600[] = {element(get(P14_83106, NM(182), SITE(122748)), i_83114), element(get(Q2_83105, NM(182), SITE(122749)), i_83114), Value(f13866(11.0, dt_83100))}; call(G.mix8_3442, undefined, t186600, uint32_t(3)); });
}
// yard 111044
Value w14063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83945 = c[0]; Value s2_83946 = c[1]; Value e_83947 = c[2]; 
return Value(({ double t188473 = Jmax(0.0, (num(({ const Value t188471[] = {i_83945, s2_83946}; call(G.tar4_3358, undefined, t188471, uint32_t(2)); })) - num(e_83947))); (t188473 * (1.0 - num(({ const Value t188472[] = {Value(std::fabs((num(s2_83946) - num(get(i_83945, NM(77), SITE(124383)))))), add(get(G.STOP_672, NM(100), SITE(124384)), Value(26.0)), add(get(G.STOP_672, NM(100), SITE(124385)), Value(38.0))}; call(G.ease_223, undefined, t188472, uint32_t(3)); })))); }));
}
// reset 112266
Value w14233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t190846 = 0.0; set(self, NM(2637), Value(t190846), SITE(126835)); t190846; });
(void)({ const Value t190847 = null; set(self, NM(1630), t190847, SITE(126836)); t190847; });
(void)({ const Value t190848 = null; set(self, NM(3215), t190848, SITE(126837)); t190848; });
(void)({ const Value t190849 = listed({null, null}); set(self, NM(135), t190849, SITE(126838)); t190849; });
(void)({ const double t190850 = 1.0; set(self, NM(122), Value(t190850), SITE(126839)); t190850; });
(void)({ const double t190851 = 0.0; set(self, NM(1136), Value(t190851), SITE(126840)); t190851; });
(void)({ const bool t190852 = true; set(self, NM(1273), Value(t190852), SITE(126841)); t190852; });
(void)({ const double t190853 = 0.0; set(self, NM(2710), Value(t190853), SITE(126842)); t190853; });
return undefined;
}
// soft8 112684
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value t_85349 = c[0]; 
(void)(t_85349 = ({ const Value t191522[] = {t_85349}; call(G.clamp4_220, undefined, t191522, uint32_t(1)); }));
return Value((1.0 - ({ double t191524 = ({ Value t191523 = t_85349; (num(t191523) * num(t_85349)); }); (t191524 * (3.0 - (2.0 * num(t_85349)))); })));
}
// nose 114534
Value w14361(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85579 = c[0]; 
(void)({ Value t192131 = ({ const Value t192130[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3624, undefined, t192130, uint32_t(4)); }); f4563(P14_85579, t192131, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192132 = P14_85579; ({ const Value t192133[] = {({ const Value t192134[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3626, undefined, t192134, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t192132, NM(1804), SITE(127619), t192133, uint32_t(4)); }); });
(void)({ const Value t192135 = P14_85579; ({ const Value t192136[] = {TX(1857), ({ const Value t192137[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3624, undefined, t192137, uint32_t(4)); })}; invoke(t192135, NM(257), SITE(127620), t192136, uint32_t(2)); }); });
Value d_85580 = ({ const Value t192138[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192138, uint32_t(7)); });
(void)({ const Value t192139[] = {P14_85579, d_85580, Value(56.0), Value(69.0)}; call(G.hole2_3650, undefined, t192139, uint32_t(4)); });
(void)({ const Value t192140[] = {P14_85579, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2532), Value(0.8)}; call(G.slats_3649, undefined, t192140, uint32_t(8)); });
(void)({ const Value t192141 = P14_85579; ({ const Value t192142[] = {d_85580, Value(1.1), TX(2549), Value(0.8)}; invoke(t192141, NM(183), SITE(127621), t192142, uint32_t(4)); }); });
(void)({ const Value t192143[] = {P14_85579, ({ const Value t192144[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t192144, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3650, undefined, t192143, uint32_t(4)); });
(void)({ const Value t192145 = P14_85579; ({ const Value t192146[] = {({ const Value t192147[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3626, undefined, t192147, uint32_t(4)); }), TX(1424)}; invoke(t192145, NM(96), SITE(127622), t192146, uint32_t(2)); }); });
(void)f4575(P14_85579, 70.0, 32.0, 3.5);
return undefined;
}
// back 114840
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85642 = c[0]; 
(void)({ const Value t192400[] = {P14_85642, TX(8889)}; call(G.line5_3648, undefined, t192400, uint32_t(2)); });
(void)({ const Value t192401 = P14_85642; ({ const Value t192402[] = {({ const Value t192403[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3627, undefined, t192403, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192401, NM(181), SITE(127697), t192402, uint32_t(3)); }); });
(void)({ const Value t192404[] = {P14_85642, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8890), Value(true), Value(1.4)}; call(G.lam_6667, undefined, t192404, uint32_t(5)); });
(void)({ const Value t192405 = P14_85642; ({ const Value t192406[] = {({ const Value t192407[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3625, undefined, t192407, uint32_t(5)); }), TX(2510)}; invoke(t192405, NM(181), SITE(127698), t192406, uint32_t(2)); }); });
(void)({ const Value t192408 = P14_85642; ({ const Value t192409[] = {TX(1421), ({ const Value t192410[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3625, undefined, t192410, uint32_t(5)); })}; invoke(t192408, NM(257), SITE(127699), t192409, uint32_t(2)); }); });
(void)({ const Value t192411 = P14_85642; ({ const Value t192412[] = {TX(8891), Value(0.8), TX(2505), Value(0.5)}; invoke(t192411, NM(1804), SITE(127700), t192412, uint32_t(4)); }); });
return undefined;
}
// first 115508
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85748 = c[0]; Value back5_85749 = c[1]; 
Value t_85750 = TX(8938);
if (truthy(back5_85749)) {
(void)({ const Value t193204[] = {P14_85748, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2510), Value(true)}; call(G.ears2_3641, undefined, t193204, uint32_t(7)); });
}
(void)({ const Value t193205 = P14_85748; ({ const Value t193206[] = {TX(8939), Value(2.6), TX(2510), Value(1.0)}; invoke(t193205, NM(1804), SITE(127912), t193206, uint32_t(4)); }); });
Value men_85751 = (truthy(back5_85749) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_85752 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t193207 = men_85751; ({ const Value t193208[] = {Value(function(w14432, "", 2, {P14_85748, back5_85749, hats_85752}, 2))}; invoke(t193207, NM(21), SITE(127913), t193208, uint32_t(1)); }); });
if (truthy(back5_85749)) {
for (Walk t193209(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t193209.next();) { Value x_85758 = t193209.now();
{
(void)({ const Value t193210 = P14_85748; ({ const Value t193211[] = {({ const Value t193212[] = {Value((num(x_85758) - 22.0)), Value(136.0), add(x_85758, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3625, undefined, t193212, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t193210, NM(181), SITE(127914), t193211, uint32_t(2)); }); });
(void)({ const Value t193213 = P14_85748; ({ const Value t193214[] = {({ const Value t193215[] = {Value((num(x_85758) - 22.0)), Value(136.0), add(x_85758, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3625, undefined, t193215, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t193213, NM(236), SITE(127915), t193214, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193216 = P14_85748; ({ const Value t193217[] = {t_85750, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t193216, NM(181), SITE(127916), t193217, uint32_t(2)); }); });
(void)({ const Value t193218 = P14_85748; ({ const Value t193219[] = {t_85750, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193218, NM(236), SITE(127917), t193219, uint32_t(4)); }); });
(void)({ const Value t193220 = P14_85748; ({ const Value t193221[] = {t_85750, Value(0.5), TX(1424), Value(0.5)}; invoke(t193220, NM(183), SITE(127918), t193221, uint32_t(4)); }); });
return undefined;
}
// lid 115698
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85788 = c[0]; 
(void)({ const Value t193473 = P14_85788; ({ const Value t193474[] = {({ const Value t193475[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3625, undefined, t193475, uint32_t(4)); }), TX(2562)}; invoke(t193473, NM(181), SITE(127991), t193474, uint32_t(2)); }); });
(void)({ const Value t193476 = P14_85788; ({ const Value t193477[] = {({ const Value t193478[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3625, undefined, t193478, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193476, NM(181), SITE(127992), t193477, uint32_t(3)); }); });
return undefined;
}
// lid 115756
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85795 = c[0]; 
(void)({ const Value t193557 = P14_85795; ({ const Value t193558[] = {({ const Value t193559[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3625, undefined, t193559, uint32_t(4)); }), TX(2562), Value(0.85)}; invoke(t193557, NM(181), SITE(128015), t193558, uint32_t(3)); }); });
return undefined;
}
// first 117050
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86024 = c[0]; 
(void)({ const Value t194742[] = {P14_86024, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3716, undefined, t194742, uint32_t(4)); });
return undefined;
}
// nose 117392
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86092 = c[0]; 
(void)({ Value t195165 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4583(P14_86092, t195165, TX(12), made(SHAPE(665), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t195166 = P14_86092; ({ const Value t195167[] = {TX(9042), Value(2.4), TX(1424), Value(1.0)}; invoke(t195166, NM(183), SITE(128496), t195167, uint32_t(4)); }); });
(void)({ const Value t195168 = P14_86092; ({ const Value t195169[] = {TX(9043), Value(1.6), TX(1424), Value(1.0)}; invoke(t195168, NM(1804), SITE(128497), t195169, uint32_t(4)); }); });
for (Walk t195170(listed({Value(0.0)})); t195170.next();) { Value x_86094 = t195170.now();
(void)({ const Value t195171 = P14_86092; ({ const Value t195172[] = {({ const Value t195173[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3625, undefined, t195173, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t195171, NM(181), SITE(128498), t195172, uint32_t(3)); }); });
}
for (Walk t195174(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t195174.next();) { Value x_86095 = t195174.now();
(void)({ const Value t195175 = P14_86092; ({ const Value t195176[] = {({ const Value t195177[] = {Value((num(x_86095) - 5.0)), Value(346.0), add(x_86095, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3625, undefined, t195177, uint32_t(5)); }), TX(1426)}; invoke(t195175, NM(181), SITE(128499), t195176, uint32_t(2)); }); });
}
(void)({ Value t195179 = ({ const Value t195178[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3624, undefined, t195178, uint32_t(4)); }); f4563(P14_86092, t195179, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t195180 = P14_86092; ({ const Value t195181[] = {({ const Value t195182[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3626, undefined, t195182, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.7)}; invoke(t195180, NM(1804), SITE(128500), t195181, uint32_t(4)); }); });
(void)({ const Value t195183 = P14_86092; ({ const Value t195184[] = {TX(1857), ({ const Value t195185[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3624, undefined, t195185, uint32_t(4)); })}; invoke(t195183, NM(257), SITE(128501), t195184, uint32_t(2)); }); });
Value g_86093 = ({ const Value t195186[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t195186, uint32_t(7)); });
(void)({ const Value t195187[] = {P14_86092, g_86093, Value(74.0), Value(105.0)}; call(G.hole2_3650, undefined, t195187, uint32_t(4)); });
(void)({ const Value t195188[] = {P14_86092, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2549), Value(0.7), Value(2.0)}; call(G.slats_3649, undefined, t195188, uint32_t(9)); });
(void)({ const Value t195189 = P14_86092; ({ const Value t195190[] = {g_86093, Value(1.2), TX(2549), Value(0.9)}; invoke(t195189, NM(183), SITE(128502), t195190, uint32_t(4)); }); });
(void)({ const Value t195191[] = {P14_86092, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6670, undefined, t195191, uint32_t(6)); });
(void)({ const Value t195192 = P14_86092; ({ const Value t195193[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t195192, NM(573), SITE(128503), t195193, uint32_t(4)); }); });
(void)({ const Value t195194 = P14_86092; ({ const Value t195195[] = {({ const Value t195196[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3626, undefined, t195196, uint32_t(4)); }), TX(1424)}; invoke(t195194, NM(96), SITE(128504), t195195, uint32_t(2)); }); });
(void)f4575(P14_86092, 94.0, 50.0, 4.4);
return undefined;
}
// first 117882
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86197 = c[0]; Value back5_86198 = c[1]; 
Value r_86199 = ({ const Value t195853[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3624, undefined, t195853, uint32_t(6)); });
(void)({ const Value t195854 = P14_86197; ({ const Value t195855[] = {({ const Value t195856[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3624, undefined, t195856, uint32_t(4)); }), (truthy(back5_86198) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t195854, NM(181), SITE(128738), t195855, uint32_t(3)); }); });
if (truthy(back5_86198)) {
{
(void)({ const Value t195857 = P14_86197; ({ const Value t195858[] = {({ const Value t195859[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3625, undefined, t195859, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t195857, NM(181), SITE(128739), t195858, uint32_t(2)); }); });
(void)({ const Value t195860 = P14_86197; ({ const Value t195861[] = {({ const Value t195862[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3625, undefined, t195862, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t195860, NM(236), SITE(128740), t195861, uint32_t(4)); }); });
(void)({ const Value t195863[] = {P14_86197, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3738, undefined, t195863, uint32_t(2)); });
(void)({ const Value t195864 = P14_86197; ({ const Value t195865[] = {({ const Value t195866[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3624, undefined, t195866, uint32_t(4)); }), TX(2562)}; invoke(t195864, NM(181), SITE(128741), t195865, uint32_t(2)); }); });
(void)({ const Value t195867 = P14_86197; ({ const Value t195868[] = {({ const Value t195869[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3624, undefined, t195869, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t195867, NM(236), SITE(128742), t195868, uint32_t(4)); }); });
{ double x_86200 = 0.0;
for (; (x_86200 < 60.0); (void)(x_86200 = (x_86200 + 12.0))) {
(void)({ const Value t195871 = P14_86197; ({ const Value t195872[] = {glue({TX(1643), Value(x_86200), TX(9094), Value(x_86200), TX(9095)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t195871, NM(1804), SITE(128743), t195872, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t195873 = P14_86197; ({ const Value t195874[] = {({ const Value t195875[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3625, undefined, t195875, uint32_t(5)); }), TX(1423)}; invoke(t195873, NM(96), SITE(128744), t195874, uint32_t(2)); }); });
(void)({ const Value t195876 = P14_86197; ({ const Value t195877[] = {TX(9096), Value(0.9), TX(1424), Value(0.45)}; invoke(t195876, NM(1804), SITE(128745), t195877, uint32_t(4)); }); });
(void)({ const Value t195878 = P14_86197; ({ const Value t195879[] = {r_86199, TX(1446)}; invoke(t195878, NM(181), SITE(128746), t195879, uint32_t(2)); }); });
(void)({ const Value t195880 = P14_86197; ({ const Value t195881[] = {r_86199, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195880, NM(236), SITE(128747), t195881, uint32_t(4)); }); });
(void)({ const Value t195882 = P14_86197; ({ const Value t195883[] = {r_86199, Value(0.6), TX(2505), Value(0.7)}; invoke(t195882, NM(183), SITE(128748), t195883, uint32_t(4)); }); });
{ double x_86201 = 0.0;
for (; (x_86201 < 62.0); (void)(x_86201 = (x_86201 + 9.0))) {
(void)({ const Value t195885 = P14_86197; ({ const Value t195886[] = {glue({TX(1643), Value(x_86201), TX(9097), Value((x_86201 + 4.5)), TX(9098), Value((((x_86201 + 9.0) > 63.0) ? 63.0 : (x_86201 + 9.0))), TX(9099)}), Value(1.2), TX(2562), Value(1.0)}; invoke(t195885, NM(1804), SITE(128749), t195886, uint32_t(4)); }); });
} }
(void)({ const Value t195887 = P14_86197; ({ const Value t195888[] = {({ const Value t195889[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3625, undefined, t195889, uint32_t(5)); }), TX(2562)}; invoke(t195887, NM(181), SITE(128750), t195888, uint32_t(2)); }); });
(void)({ const Value t195890 = P14_86197; ({ const Value t195891[] = {({ const Value t195892[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3625, undefined, t195892, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t195890, NM(181), SITE(128751), t195891, uint32_t(2)); }); });
(void)({ const Value t195893 = P14_86197; ({ const Value t195894[] = {({ const Value t195895[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3625, undefined, t195895, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t195893, NM(181), SITE(128752), t195894, uint32_t(3)); }); });
if (!truthy(back5_86198)) {
(void)({ const Value t195896[] = {P14_86197, Value(24.0), Value(12.0)}; call(G.tyre_3726, undefined, t195896, uint32_t(3)); });
}
return undefined;
}
// sec2 123492
Value w14886(const Call& c) { Globals& G = *now_; (void)c;     Value d_87507 = c[0]; Value n3_87508 = c[1]; 
Value s2_87509 = ({ const Value t206284[] = {d_87507}; call(G.cut2_3829, undefined, t206284, uint32_t(1)); }); Value out10_87510 = Value(array());
{ Value i_87511 = n3_87508;
for (; ({ Value t206286 = i_87511; less(t206286, lengthOf(s2_87509, SITE(132242)), 0); }); (i_87511 = Value((num(i_87511) + 1.0)))) {
{
Value p_87512 = ({ Arr* t206287 = array(2); spread(t206287, ({ const Value t206288 = element(element(s2_87509, (num(i_87511) - 1.0)), 1.0); ({ const Value t206289[] = {Value((-2.0))}; invoke(t206288, NM(211), SITE(132243), t206289, uint32_t(1)); }); })); spread(t206287, element(element(s2_87509, i_87511), 1.0)); Value{t206287}; }); Value c2_87513 = element(element(s2_87509, i_87511), 0.0); double N8_87514 = (equal(c2_87513, TX(1894)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_87510, SITE(132244)))) {
(void)({ const Value t206290 = out10_87510; ({ const Value t206291[] = {listed({element(p_87512, 0.0), element(p_87512, 1.0)})}; invoke(t206290, NM(2), SITE(132245), t206291, uint32_t(1)); }); });
}
{ double k_87515 = 1.0;
for (; (k_87515 <= N8_87514); (k_87515 = (k_87515 + 1.0))) {
{
double t_87516 = (k_87515 / N8_87514); double u_87517 = (1.0 - t_87516); Value w_87518 = (equal(c2_87513, TX(1894)) ? listed({Value(u_87517), Value(t_87516)}) : (equal(c2_87513, TX(1525)) ? listed({Value((u_87517 * u_87517)), Value(((2.0 * u_87517) * t_87516)), Value((t_87516 * t_87516))}) : listed({Value(((u_87517 * u_87517) * u_87517)), Value((((3.0 * u_87517) * u_87517) * t_87516)), Value((((3.0 * u_87517) * t_87516) * t_87516)), Value(((t_87516 * t_87516) * t_87516))})));
(void)({ const Value t206293 = out10_87510; ({ const Value t206294[] = {({ const Value t206295 = listed({Value(0.0), Value(1.0)}); ({ const Value t206296[] = {Value(function(w14887, "", 1, {w_87518, p_87512}, 2))}; invoke(t206295, NM(16), SITE(132246), t206296, uint32_t(1)); }); })}; invoke(t206293, NM(2), SITE(132247), t206294, uint32_t(1)); }); });
}
} }
}
} }
return out10_87510;
}
// wheelM 125129
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88006 = c[0]; 
(void)({ const Value t209030[] = {P14_88006, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3875, undefined, t209030, uint32_t(4)); });
(void)({ const Value t209031 = P14_88006; ({ const Value t209032[] = {TX(11518), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209031, NM(96), SITE(133342), t209032, uint32_t(2)); }); });
(void)({ const Value t209033 = P14_88006; ({ const Value t209034[] = {TX(11519), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209033, NM(181), SITE(133343), t209034, uint32_t(2)); }); });
(void)({ const Value t209035 = P14_88006; ({ const Value t209036[] = {TX(11520), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t209035, NM(181), SITE(133344), t209036, uint32_t(2)); }); });
(void)({ const Value t209037 = P14_88006; ({ const Value t209038[] = {TX(11521), TX(45)}; invoke(t209037, NM(181), SITE(133345), t209038, uint32_t(2)); }); });
(void)({ const Value t209039 = P14_88006; ({ const Value t209040[] = {TX(11522), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t209039, NM(181), SITE(133346), t209040, uint32_t(2)); }); });
(void)({ const Value t209041 = P14_88006; ({ const Value t209042[] = {TX(11522), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(2532), Value(0.3)})})}; invoke(t209041, NM(236), SITE(133347), t209042, uint32_t(4)); }); });
(void)({ const Value t209043 = P14_88006; ({ const Value t209044[] = {({ const Value t209045[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3865, undefined, t209045, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t209043, NM(183), SITE(133348), t209044, uint32_t(4)); }); });
(void)({ const Value t209046 = P14_88006; ({ const Value t209047[] = {({ const Value t209048[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3864, undefined, t209048, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209046, NM(96), SITE(133349), t209047, uint32_t(2)); }); });
return undefined;
}
// draw 126242
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88225 = c[0]; 
Value d_88226 = TX(11916);
(void)({ const Value t210992 = P14_88225; ({ const Value t210993[] = {d_88226, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t210992, NM(181), SITE(134096), t210993, uint32_t(2)); }); });
(void)({ const Value t210994 = P14_88225; ({ const Value t210995[] = {d_88226, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t210994, NM(236), SITE(134097), t210995, uint32_t(4)); }); });
(void)({ const Value t210996 = P14_88225; ({ const Value t210997[] = {d_88226, Value(0.45), TX(1424), Value(0.8)}; invoke(t210996, NM(183), SITE(134098), t210997, uint32_t(4)); }); });
(void)({ const Value t210998[] = {P14_88225, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3875, undefined, t210998, uint32_t(5)); });
Value p_88227 = TX(11917);
(void)({ const Value t210999 = P14_88225; ({ const Value t211000[] = {p_88227, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t210999, NM(181), SITE(134099), t211000, uint32_t(2)); }); });
(void)({ const Value t211001 = P14_88225; ({ const Value t211002[] = {p_88227, Value(0.35), TX(1424), Value(0.8)}; invoke(t211001, NM(183), SITE(134100), t211002, uint32_t(4)); }); });
{ double i_88228 = (-3.0);
for (; (i_88228 < 4.0); (i_88228 = (i_88228 + 1.0))) {
(void)({ const Value t211004 = P14_88225; ({ const Value t211005[] = {glue({TX(1643), Value(((-2.6) + (i_88228 * 0.3))), TX(1), Value((i_88228 * 0.9)), TX(2502), Value((4.0 - (std::fabs(i_88228) * 0.4))), TX(1), Value(((i_88228 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t211004, NM(183), SITE(134101), t211005, uint32_t(4)); }); });
} }
return undefined;
}
// strip5 127840
Value f15077(double y02_88674, double y12_88675) { 
Value d_88676 = glue({TX(1643), ({ const Value t213726 = f15076(y02_88674, 0.0); ({ const Value t213727[] = {Value(1.0)}; invoke(t213726, NM(174), SITE(135177), t213727, uint32_t(1)); }); }), TX(1), Value(y02_88674)});
{ double y_88677 = y02_88674;
for (; (y_88677 <= (y12_88675 + 0.01)); (void)(y_88677 = (y_88677 + ((y12_88675 - y02_88674) / 4.0)))) {
(void)(d_88676 = ({ Value t213733 = d_88676; add(t213733, glue({TX(2502), ({ const Value t213729 = f15076(y_88677, 1.0); ({ const Value t213730[] = {Value(1.0)}; invoke(t213729, NM(174), SITE(135178), t213730, uint32_t(1)); }); }), TX(1), ({ const Value t213731 = Value(y_88677); ({ const Value t213732[] = {Value(1.0)}; invoke(t213731, NM(174), SITE(135179), t213732, uint32_t(1)); }); })})); }));
} }
{ double y_88678 = y12_88675;
for (; (y_88678 >= (y02_88674 - 0.01)); (void)(y_88678 = (y_88678 - ((y12_88675 - y02_88674) / 4.0)))) {
(void)(d_88676 = ({ Value t213739 = d_88676; add(t213739, glue({TX(2502), ({ const Value t213735 = f15076(y_88678, 0.0); ({ const Value t213736[] = {Value(1.0)}; invoke(t213735, NM(174), SITE(135180), t213736, uint32_t(1)); }); }), TX(1), ({ const Value t213737 = Value(y_88678); ({ const Value t213738[] = {Value(1.0)}; invoke(t213737, NM(174), SITE(135181), t213738, uint32_t(1)); }); })})); }));
} }
return add(d_88676, TX(2503));
}
// dash 128382
Value w15093(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88826 = c[0]; 
Value T4_88827 = TX(12643);
(void)({ const Value t214626 = P14_88826; ({ const Value t214627[] = {T4_88827, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t214626, NM(181), SITE(135531), t214627, uint32_t(2)); }); });
(void)({ const Value t214628 = P14_88826; ({ const Value t214629[] = {TX(12644), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t214628, NM(236), SITE(135532), t214629, uint32_t(4)); }); });
Value B12_88828 = TX(12645);
(void)({ const Value t214630 = P14_88826; ({ const Value t214631[] = {B12_88828, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t214630, NM(236), SITE(135533), t214631, uint32_t(4)); }); });
(void)({ const Value t214632 = P14_88826; ({ const Value t214633[] = {B12_88828, Value(0.4), TX(1424), Value(0.9)}; invoke(t214632, NM(183), SITE(135534), t214633, uint32_t(4)); }); });
for (Walk t214634(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t214634.next();) { const Value t214635 = listOf(t214634.now()); Value x_88831 = element(t214635, 0.0); Value w_88832 = element(t214635, 1.0);
{
(void)({ const Value t214636 = P14_88826; ({ const Value t214637[] = {({ const Value t214638[] = {x_88831, Value((-28.0)), w_88832, Value(3.8), Value(0.8)}; call(G.box7_3833, undefined, t214638, uint32_t(5)); }), TX(1424)}; invoke(t214636, NM(181), SITE(135535), t214637, uint32_t(2)); }); });
{ double i_88833 = 1.0;
for (; (i_88833 < 6.0); (i_88833 = (i_88833 + 1.0))) {
(void)({ const Value t214640 = P14_88826; ({ const Value t214641[] = {glue({TX(1643), Value(({ double t214642 = (num(x_88831) - (num(w_88832) / 2.0)); (t214642 + ((num(w_88832) * i_88833) / 6.0)); })), TX(12646), Value(({ double t214643 = (num(x_88831) - (num(w_88832) / 2.0)); (t214643 + ((num(w_88832) * i_88833) / 6.0)); })), TX(12647)}), Value(0.3), TX(2532), Value(0.6)}; invoke(t214640, NM(183), SITE(135536), t214641, uint32_t(4)); }); });
} }
(void)({ const Value t214644 = P14_88826; ({ const Value t214645[] = {glue({TX(1643), Value(((num(x_88831) - (num(w_88832) / 2.0)) + 0.6)), TX(12648), Value((num(add(x_88831, Value((num(w_88832) / 2.0)))) - 0.6)), TX(12649)}), Value(0.35), TX(2549), Value(0.5)}; invoke(t214644, NM(183), SITE(135537), t214645, uint32_t(4)); }); });
}
}
(void)({ const Value t214646 = P14_88826; ({ const Value t214647[] = {({ const Value t214648[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3832, undefined, t214648, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t214646, NM(181), SITE(135538), t214647, uint32_t(2)); }); });
(void)({ const Value t214649 = P14_88826; ({ const Value t214650[] = {({ const Value t214651[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3832, undefined, t214651, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t214649, NM(183), SITE(135539), t214650, uint32_t(4)); }); });
(void)({ const Value t214652 = P14_88826; ({ const Value t214653[] = {({ const Value t214654[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_3833, undefined, t214654, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t214652, NM(181), SITE(135540), t214653, uint32_t(2)); }); });
(void)({ const Value t214655 = P14_88826; ({ const Value t214656[] = {({ const Value t214657[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_3833, undefined, t214657, uint32_t(5)); }), TX(1424)}; invoke(t214655, NM(181), SITE(135541), t214656, uint32_t(2)); }); });
{ double k_88834 = (-1.0);
for (; (k_88834 < 2.0); (k_88834 = (k_88834 + 1.0))) {
(void)({ const Value t214659 = P14_88826; ({ const Value t214660[] = {glue({TX(12650), Value(((-30.4) + (k_88834 * 1.7))), TX(12651), Value(((-30.4) + (k_88834 * 1.7)))}), Value(0.4), TX(2532), Value(0.7)}; invoke(t214659, NM(183), SITE(135542), t214660, uint32_t(4)); }); });
} }
(void)({ const Value t214661 = P14_88826; ({ const Value t214662[] = {TX(12652), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t214661, NM(181), SITE(135543), t214662, uint32_t(2)); }); });
(void)({ const Value t214663 = P14_88826; ({ const Value t214664[] = {TX(12652), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t214663, NM(236), SITE(135544), t214664, uint32_t(4)); }); });
(void)({ const Value t214665 = P14_88826; ({ const Value t214666[] = {TX(12653), Value(0.5), TX(1424), Value(0.8)}; invoke(t214665, NM(183), SITE(135545), t214666, uint32_t(4)); }); });
Value C5_88829 = TX(12654);
(void)({ const Value t214667 = P14_88826; ({ const Value t214668[] = {C5_88829, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t214667, NM(181), SITE(135546), t214668, uint32_t(2)); }); });
(void)({ const Value t214669 = P14_88826; ({ const Value t214670[] = {C5_88829, Value(0.4), TX(1424), Value(0.8)}; invoke(t214669, NM(183), SITE(135547), t214670, uint32_t(4)); }); });
for (Walk t214671(listed({TX(12655), TX(12656)})); t214671.next();) { Value d_88835 = t214671.now();
{
(void)({ const Value t214672 = P14_88826; ({ const Value t214673[] = {d_88835, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t214672, NM(236), SITE(135548), t214673, uint32_t(4)); }); });
(void)({ const Value t214674 = P14_88826; ({ const Value t214675[] = {d_88835, Value(0.3), TX(1424), Value(0.8)}; invoke(t214674, NM(183), SITE(135549), t214675, uint32_t(4)); }); });
}
}
for (Walk t214676(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t214676.next();) { const Value t214677 = listOf(t214676.now()); Value x_88836 = element(t214677, 0.0); Value y_88837 = element(t214677, 1.0);
{
(void)({ const Value t214678 = P14_88826; ({ const Value t214679[] = {({ const Value t214680[] = {x_88836, y_88837, Value(1.2), Value(0.95)}; call(G.ell_3832, undefined, t214680, uint32_t(4)); }), TX(1424)}; invoke(t214678, NM(181), SITE(135550), t214679, uint32_t(2)); }); });
(void)({ const Value t214681 = P14_88826; ({ const Value t214682[] = {({ const Value t214683[] = {x_88836, add(y_88837, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3832, undefined, t214683, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t214681, NM(181), SITE(135551), t214682, uint32_t(3)); }); });
}
}
(void)({ const Value t214684 = P14_88826; ({ const Value t214685[] = {({ const Value t214686[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_3833, undefined, t214686, uint32_t(5)); }), TX(1424)}; invoke(t214684, NM(181), SITE(135552), t214685, uint32_t(2)); }); });
(void)({ const Value t214687 = P14_88826; ({ const Value t214688[] = {({ const Value t214689[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_3833, undefined, t214689, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t214687, NM(181), SITE(135553), t214688, uint32_t(2)); }); });
(void)({ const Value t214690 = P14_88826; ({ const Value t214691[] = {({ const Value t214692[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t214692, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214690, NM(181), SITE(135554), t214691, uint32_t(2)); }); });
(void)({ const Value t214693 = P14_88826; ({ const Value t214694[] = {({ const Value t214695[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t214695, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214693, NM(181), SITE(135555), t214694, uint32_t(2)); }); });
(void)({ const Value t214696 = P14_88826; ({ const Value t214697[] = {({ const Value t214698[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3832, undefined, t214698, uint32_t(4)); }), TX(2549)}; invoke(t214696, NM(181), SITE(135556), t214697, uint32_t(2)); }); });
(void)({ const Value t214699 = P14_88826; ({ const Value t214700[] = {({ const Value t214701[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3832, undefined, t214701, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214699, NM(181), SITE(135557), t214700, uint32_t(2)); }); });
(void)({ const Value t214702[] = {P14_88826, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3859, undefined, t214702, uint32_t(6)); });
Value H6_88830 = TX(12657);
(void)({ const Value t214703 = P14_88826; ({ const Value t214704[] = {H6_88830, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t214703, NM(181), SITE(135558), t214704, uint32_t(2)); }); });
(void)({ const Value t214705 = P14_88826; ({ const Value t214706[] = {H6_88830, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t214705, NM(236), SITE(135559), t214706, uint32_t(4)); }); });
(void)({ const Value t214707 = P14_88826; ({ const Value t214708[] = {TX(12658), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t214707, NM(181), SITE(135560), t214708, uint32_t(2)); }); });
(void)({ const Value t214709[] = {P14_88826, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3838, undefined, t214709, uint32_t(5)); });
(void)({ const Value t214710 = P14_88826; ({ const Value t214711[] = {({ const Value t214712[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3833, undefined, t214712, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t214710, NM(181), SITE(135561), t214711, uint32_t(2)); }); });
(void)({ const Value t214713 = P14_88826; ({ const Value t214714[] = {({ const Value t214715[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3833, undefined, t214715, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t214713, NM(183), SITE(135562), t214714, uint32_t(4)); }); });
{ double i_88838 = (-1.0);
for (; (i_88838 < 2.0); (i_88838 = (i_88838 + 1.0))) {
(void)({ const Value t214717 = P14_88826; ({ const Value t214718[] = {glue({TX(1643), Value((23.6 + i_88838)), TX(12659), Value((23.6 + i_88838)), TX(12444)}), Value(0.25), TX(1424), Value(0.6)}; invoke(t214717, NM(183), SITE(135563), t214718, uint32_t(4)); }); });
} }
return undefined;
}
// dash 129926
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89164 = c[0]; 
(void)({ const Value t217679 = P14_89164; ({ const Value t217680[] = {TX(13222), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t217679, NM(181), SITE(136587), t217680, uint32_t(2)); }); });
Value A3_89165 = ({ const Value t217681[] = {TX(13223)}; call(G.shut_3781, undefined, t217681, uint32_t(1)); });
(void)({ const Value t217682 = P14_89164; ({ const Value t217683[] = {A3_89165, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t217682, NM(181), SITE(136588), t217683, uint32_t(2)); }); });
(void)({ const Value t217684 = P14_89164; ({ const Value t217685[] = {A3_89165, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217684, NM(236), SITE(136589), t217685, uint32_t(4)); }); });
{ double x_89169 = (-108.0);
for (; (x_89169 < (-72.0)); (void)(x_89169 = (x_89169 + 5.0))) {
(void)({ const Value t217687 = P14_89164; ({ const Value t217688[] = {({ const Value t217689[] = {Value(x_89169), Value(((-42.6) + ((x_89169 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3783, undefined, t217689, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t217687, NM(181), SITE(136590), t217688, uint32_t(2)); }); });
} }
Value Z6_89166 = ({ const Value t217690[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_3784, undefined, t217690, uint32_t(5)); });
(void)({ const Value t217691 = P14_89164; ({ const Value t217692[] = {Z6_89166, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t217691, NM(181), SITE(136591), t217692, uint32_t(2)); }); });
(void)({ const Value t217693 = P14_89164; ({ const Value t217694[] = {Z6_89166, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t217693, NM(236), SITE(136592), t217694, uint32_t(4)); }); });
(void)({ const Value t217695 = P14_89164; ({ const Value t217696[] = {({ const Value t217697[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_3784, undefined, t217697, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217695, NM(181), SITE(136593), t217696, uint32_t(2)); }); });
for (Walk t217698(listed({Value((-90.0)), Value((-68.0))})); t217698.next();) { Value x_89170 = t217698.now();
(void)({ const Value t217699 = P14_89164; ({ const Value t217700[] = {({ const Value t217701[] = {x_89170, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_3784, undefined, t217701, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217699, NM(181), SITE(136594), t217700, uint32_t(2)); }); });
}
(void)({ const Value t217702 = P14_89164; ({ const Value t217703[] = {TX(13224), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t217702, NM(181), SITE(136595), t217703, uint32_t(2)); }); });
Value H6_89167 = ({ const Value t217704[] = {TX(13225)}; call(G.shut_3781, undefined, t217704, uint32_t(1)); });
(void)({ const Value t217705 = P14_89164; ({ const Value t217706[] = {H6_89167, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217705, NM(181), SITE(136596), t217706, uint32_t(2)); }); });
(void)({ const Value t217707 = P14_89164; ({ const Value t217708[] = {H6_89167, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t217707, NM(236), SITE(136597), t217708, uint32_t(4)); }); });
(void)({ const Value t217709 = P14_89164; ({ const Value t217710[] = {({ const Value t217711[] = {TX(13226)}; call(G.run4_3782, undefined, t217711, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217709, NM(183), SITE(136598), t217710, uint32_t(4)); }); });
Value R3_89168 = ({ const Value t217712[] = {TX(13227)}; call(G.shut_3781, undefined, t217712, uint32_t(1)); });
(void)({ const Value t217713 = P14_89164; ({ const Value t217714[] = {R3_89168, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t217713, NM(181), SITE(136599), t217714, uint32_t(2)); }); });
(void)({ const Value t217715 = P14_89164; ({ const Value t217716[] = {R3_89168, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t217715, NM(236), SITE(136600), t217716, uint32_t(4)); }); });
(void)({ const Value t217717[] = {P14_89164, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3938, undefined, t217717, uint32_t(5)); });
(void)({ const Value t217718[] = {P14_89164, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3938, undefined, t217718, uint32_t(5)); });
(void)({ const Value t217719[] = {P14_89164, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3938, undefined, t217719, uint32_t(5)); });
(void)({ const Value t217720[] = {P14_89164, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t217720, uint32_t(5)); });
(void)({ const Value t217721[] = {P14_89164, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t217721, uint32_t(5)); });
(void)({ const Value t217722[] = {P14_89164, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3938, undefined, t217722, uint32_t(5)); });
(void)({ const Value t217723 = P14_89164; ({ const Value t217724[] = {({ const Value t217725[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3783, undefined, t217725, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t217723, NM(181), SITE(136601), t217724, uint32_t(2)); }); });
(void)({ const Value t217726 = P14_89164; ({ const Value t217727[] = {({ const Value t217728[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3783, undefined, t217728, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217726, NM(236), SITE(136602), t217727, uint32_t(4)); }); });
(void)({ const Value t217729 = P14_89164; ({ const Value t217730[] = {({ const Value t217731[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3783, undefined, t217731, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217729, NM(181), SITE(136603), t217730, uint32_t(2)); }); });
(void)({ const Value t217732 = P14_89164; ({ const Value t217733[] = {({ const Value t217734[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3783, undefined, t217734, uint32_t(3)); }), TX(1424)}; invoke(t217732, NM(181), SITE(136604), t217733, uint32_t(2)); }); });
(void)({ const Value t217735 = P14_89164; ({ const Value t217736[] = {({ const Value t217737[] = {TX(13228)}; call(G.shut_3781, undefined, t217737, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t217735, NM(181), SITE(136605), t217736, uint32_t(2)); }); });
for (Walk t217738(listed({Value((-60.0)), Value((-56.4))})); t217738.next();) { Value x_89171 = t217738.now();
(void)({ const Value t217739[] = {P14_89164, x_89171, Value((-33.6))}; call(G.flick2_3939, undefined, t217739, uint32_t(3)); });
}
(void)({ const Value t217740[] = {P14_89164, Value((-24.6)), Value((-36.6))}; call(G.flick2_3939, undefined, t217740, uint32_t(3)); });
(void)({ const Value t217741[] = {P14_89164, Value((-20.6)), Value((-36.8))}; call(G.flick2_3939, undefined, t217741, uint32_t(3)); });
for (Walk t217742(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t217742.next();) { const Value t217743 = listOf(t217742.now()); Value x_89172 = element(t217743, 0.0); Value y_89173 = element(t217743, 1.0); Value w_89174 = element(t217743, 2.0);
{
(void)({ const Value t217744 = P14_89164; ({ const Value t217745[] = {({ const Value t217746[] = {Value((num(x_89172) - (num(w_89174) / 2.0))), Value((num(y_89173) - 0.6)), w_89174, Value(1.2), Value(0.2)}; call(G.box6_3784, undefined, t217746, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217744, NM(181), SITE(136606), t217745, uint32_t(2)); }); });
(void)({ const Value t217747 = P14_89164; ({ const Value t217748[] = {glue({TX(1643), Value(((num(x_89172) - (num(w_89174) / 2.0)) + 0.8)), TX(1), y_89173, TX(9241), Value((num(add(x_89172, Value((num(w_89174) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t217747, NM(183), SITE(136607), t217748, uint32_t(4)); }); });
}
}
(void)({ const Value t217749[] = {P14_89164, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3937, undefined, t217749, uint32_t(2)); });
(void)({ const Value t217750 = P14_89164; ({ const Value t217751[] = {({ const Value t217752[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3783, undefined, t217752, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t217750, NM(181), SITE(136608), t217751, uint32_t(2)); }); });
(void)({ const Value t217753 = P14_89164; ({ const Value t217754[] = {({ const Value t217755[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3783, undefined, t217755, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217753, NM(236), SITE(136609), t217754, uint32_t(4)); }); });
(void)({ const Value t217756 = P14_89164; ({ const Value t217757[] = {({ const Value t217758[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3783, undefined, t217758, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217756, NM(181), SITE(136610), t217757, uint32_t(2)); }); });
(void)({ const Value t217759 = P14_89164; ({ const Value t217760[] = {TX(13229), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t217759, NM(183), SITE(136611), t217760, uint32_t(3)); }); });
(void)({ const Value t217761 = P14_89164; ({ const Value t217762[] = {TX(13230), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t217761, NM(183), SITE(136612), t217762, uint32_t(4)); }); });
(void)({ const Value t217763 = P14_89164; ({ const Value t217764[] = {TX(13231), Value(0.5), TX(1575), Value(0.3)}; invoke(t217763, NM(183), SITE(136613), t217764, uint32_t(4)); }); });
(void)({ const Value t217765 = P14_89164; ({ const Value t217766[] = {({ const Value t217767[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3783, undefined, t217767, uint32_t(3)); }), TX(1424)}; invoke(t217765, NM(181), SITE(136614), t217766, uint32_t(2)); }); });
(void)({ const Value t217768 = P14_89164; ({ const Value t217769[] = {({ const Value t217770[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3783, undefined, t217770, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t217768, NM(236), SITE(136615), t217769, uint32_t(4)); }); });
(void)({ const Value t217771 = P14_89164; ({ const Value t217772[] = {TX(13232), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217771, NM(183), SITE(136616), t217772, uint32_t(3)); }); });
return undefined;
}
// box8 130474
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89382 = c[0]; Value y02_89383 = c[1]; Value x12_89384 = c[2]; Value y12_89385 = c[3]; Value t218663 = c[4]; if (t218663.undef()) t218663 = Value(2.0); Value r_89386 = t218663; 
return glue({TX(1643), ({ const Value t218664[] = {add(x02_89382, r_89386)}; call(G.N5_3949, undefined, t218664, uint32_t(1)); }), TX(1), ({ const Value t218665[] = {y02_89383}; call(G.N5_3949, undefined, t218665, uint32_t(1)); }), TX(2502), ({ const Value t218666[] = {Value((num(x12_89384) - num(r_89386)))}; call(G.N5_3949, undefined, t218666, uint32_t(1)); }), TX(1), ({ const Value t218667[] = {y02_89383}; call(G.N5_3949, undefined, t218667, uint32_t(1)); }), TX(8817), ({ const Value t218668[] = {x12_89384}; call(G.N5_3949, undefined, t218668, uint32_t(1)); }), TX(1), ({ const Value t218669[] = {y02_89383}; call(G.N5_3949, undefined, t218669, uint32_t(1)); }), TX(197), ({ const Value t218670[] = {x12_89384}; call(G.N5_3949, undefined, t218670, uint32_t(1)); }), TX(1), ({ const Value t218671[] = {add(y02_89383, r_89386)}; call(G.N5_3949, undefined, t218671, uint32_t(1)); }), TX(2502), ({ const Value t218672[] = {x12_89384}; call(G.N5_3949, undefined, t218672, uint32_t(1)); }), TX(1), ({ const Value t218673[] = {Value((num(y12_89385) - num(r_89386)))}; call(G.N5_3949, undefined, t218673, uint32_t(1)); }), TX(8817), ({ const Value t218674[] = {x12_89384}; call(G.N5_3949, undefined, t218674, uint32_t(1)); }), TX(1), ({ const Value t218675[] = {y12_89385}; call(G.N5_3949, undefined, t218675, uint32_t(1)); }), TX(197), ({ const Value t218676[] = {Value((num(x12_89384) - num(r_89386)))}; call(G.N5_3949, undefined, t218676, uint32_t(1)); }), TX(1), ({ const Value t218677[] = {y12_89385}; call(G.N5_3949, undefined, t218677, uint32_t(1)); }), TX(2502), ({ const Value t218678[] = {add(x02_89382, r_89386)}; call(G.N5_3949, undefined, t218678, uint32_t(1)); }), TX(1), ({ const Value t218679[] = {y12_89385}; call(G.N5_3949, undefined, t218679, uint32_t(1)); }), TX(8817), ({ const Value t218680[] = {x02_89382}; call(G.N5_3949, undefined, t218680, uint32_t(1)); }), TX(1), ({ const Value t218681[] = {y12_89385}; call(G.N5_3949, undefined, t218681, uint32_t(1)); }), TX(197), ({ const Value t218682[] = {x02_89382}; call(G.N5_3949, undefined, t218682, uint32_t(1)); }), TX(1), ({ const Value t218683[] = {Value((num(y12_89385) - num(r_89386)))}; call(G.N5_3949, undefined, t218683, uint32_t(1)); }), TX(2502), ({ const Value t218684[] = {x02_89382}; call(G.N5_3949, undefined, t218684, uint32_t(1)); }), TX(1), ({ const Value t218685[] = {add(y02_89383, r_89386)}; call(G.N5_3949, undefined, t218685, uint32_t(1)); }), TX(8817), ({ const Value t218686[] = {x02_89382}; call(G.N5_3949, undefined, t218686, uint32_t(1)); }), TX(1), ({ const Value t218687[] = {y02_89383}; call(G.N5_3949, undefined, t218687, uint32_t(1)); }), TX(197), ({ const Value t218688[] = {add(x02_89382, r_89386)}; call(G.N5_3949, undefined, t218688, uint32_t(1)); }), TX(1), ({ const Value t218689[] = {y02_89383}; call(G.N5_3949, undefined, t218689, uint32_t(1)); }), TX(2503)});
}
// draw 130516
Value w15191(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89429 = c[0]; Value L3_89430 = c[1]; Value X_89431 = c[2]; 
const Value t218770 = listOf(({ const Value t218769[] = {P14_89429, L3_89430, X_89431, made(SHAPE(2086), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3953, undefined, t218769, uint32_t(4)); })); Value x_89432 = element(t218770, 0.0); Value y_89433 = element(t218770, 1.0);
(void)({ const Value t218771[] = {P14_89429, ({ const Value t218772[] = {Value((num(x_89432) * 0.72)), Value(0.0), Value((num(x_89432) * 0.22)), y_89433}; call(G.between4_3964, undefined, t218772, uint32_t(4)); }), Value(0.0), y_89433, Value(0.04)}; call(G.raise_3956, undefined, t218771, uint32_t(5)); });
(void)({ const Value t218773[] = {P14_89429, glue({TX(1643), ({ const Value t218774[] = {Value((num(x_89432) * 0.72))}; call(G.N5_3949, undefined, t218774, uint32_t(1)); }), TX(8818), ({ const Value t218775[] = {Value((num(x_89432) * 0.52))}; call(G.N5_3949, undefined, t218775, uint32_t(1)); }), TX(1), ({ const Value t218776[] = {Value((num(y_89433) * 0.4))}; call(G.N5_3949, undefined, t218776, uint32_t(1)); }), TX(2502), ({ const Value t218777[] = {Value((num(x_89432) * 0.22))}; call(G.N5_3949, undefined, t218777, uint32_t(1)); }), TX(1), ({ const Value t218778[] = {y_89433}; call(G.N5_3949, undefined, t218778, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3955, undefined, t218773, uint32_t(4)); });
(void)({ const Value t218779[] = {P14_89429, Value((num(x_89432) * 1.95)), Value((num(x_89432) * 1.8)), Value(0.0), add(L3_89430, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t218779, uint32_t(8)); });
(void)({ const Value t218780[] = {P14_89429, glue({TX(1643), ({ const Value t218781[] = {Value((num(x_89432) * 1.62))}; call(G.N5_3949, undefined, t218781, uint32_t(1)); }), TX(8818), ({ const Value t218782[] = {Value((num(x_89432) * 1.32))}; call(G.N5_3949, undefined, t218782, uint32_t(1)); }), TX(1), ({ const Value t218783[] = {y_89433}; call(G.N5_3949, undefined, t218783, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3955, undefined, t218780, uint32_t(4)); });
return undefined;
}
// draw 130903
Value w15243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89704 = c[0]; Value L3_89705 = c[1]; Value X_89706 = c[2]; 
const Value t219420 = listOf(({ const Value t219419[] = {P14_89704, L3_89705, X_89706, made(SHAPE(2099), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3965, undefined, t219419, uint32_t(4)); })); Value x_89707 = element(t219420, 0.0); Value y_89708 = element(t219420, 1.0);
(void)({ const Value t219421[] = {P14_89704, Value((num(x_89707) * 0.52)), Value(6.0), Value(13.0), Value((num(x_89707) * 0.26)), Value(3.0)}; call(G.slits_3958, undefined, t219421, uint32_t(6)); });
(void)({ y_89708; undefined; });
return undefined;
}
// cross4 131003
Value w15255(const Call& c) { (void)c;     Value a2_89742 = c[0]; Value b_89743 = c[1]; 
return listed({Value(({ double t219468 = ({ Value t219466 = element(a2_89742, 1.0); (num(t219466) * num(element(b_89743, 2.0))); }); (t219468 - ({ Value t219467 = element(a2_89742, 2.0); (num(t219467) * num(element(b_89743, 1.0))); })); })), Value(({ double t219471 = ({ Value t219469 = element(a2_89742, 2.0); (num(t219469) * num(element(b_89743, 0.0))); }); (t219471 - ({ Value t219470 = element(a2_89742, 0.0); (num(t219470) * num(element(b_89743, 2.0))); })); })), Value(({ double t219474 = ({ Value t219472 = element(a2_89742, 0.0); (num(t219472) * num(element(b_89743, 1.0))); }); (t219474 - ({ Value t219473 = element(a2_89742, 1.0); (num(t219473) * num(element(b_89743, 0.0))); })); }))});
}
// function 131058
Value w15271(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_89791 = c.fn->held_()[0];  Value a2_89794 = c[0]; Value p_89795 = c[1]; 
return ({ const Value t219592[] = {a2_89794, p_89795, Value((1.0 / num(m3_89791)))}; call(G.add9_3972, undefined, t219592, uint32_t(3)); });
}
// ask 133195
Value w15488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90943 = c[0]; Value s2_90944 = c[1]; 
bool all6_90945 = true;
for (Walk t222357(({ const Value t222361 = ({ Value t222359; t222359 = ({ const Value t222360 = get(self, NM(830), SITE(139560)); if (t222360.none()) goto L222358; get(t222360, NM(183), SITE(139561)); }); L222358: t222359; }); truthy(t222361) ? t222361 : Value(array()); })); t222357.next();) { Value o_90946 = t222357.now();
{
double d_90947 = (num(get(o_90946, NM(77), SITE(139562))) - num(s2_90944));
if (((d_90947 < (-14.0)) || (d_90947 > 350.0))) {
continue;
}
const Value t222363 = listOf(({ const Value t222362[] = {o_90946, get(get(get(A3_90943, NM(4), SITE(139563)), NM(78), SITE(139564)), NM(49), SITE(139565))}; call(G.keyOf_4070, undefined, t222362, uint32_t(2)); })); Value key7_90948 = element(t222363, 0.0); Value spec_90949 = element(t222363, 1.0);
if (!truthy(({ const Value t222364 = get(A3_90943, NM(1667), SITE(139566)); ({ const Value t222365[] = {key7_90948, spec_90949}; invoke(t222364, NM(930), SITE(139567), t222365, uint32_t(2)); }); }))) {
(void)(all6_90945 = false);
}
}
}
return Value(all6_90945);
}
// p 134891
Value w15656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91947 = c[0]; Value t225066 = c[1]; if (t225066.undef()) t225066 = Value(true); Value shut3_91948 = t225066; 
return ({ const Value t225067[] = {({ const Value t225069 = (equal(Value(kindOf(t_91947)), TX(100)) ? ({ const Value t225068[] = {t_91947}; call(G.list3_4123, undefined, t225068, uint32_t(1)); }) : t_91947); ({ const Value t225070[] = {Value(function(w15657, "", 1, {self}, 2))}; invoke(t225069, NM(16), SITE(141920), t225070, uint32_t(1)); }); }), shut3_91948}; call(G.curve3_4124, undefined, t225067, uint32_t(2)); });
}
// function 134982
Value w15685(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_92082 = c.fn->held_()[0];  Value p_92084 = c[0]; Value i_92085 = c[1]; 
return listed({Value(({ Value t225318 = element(p_92084, 0.0); (num(t225318) * num(get(self, NM(77), SITE(142041)))); })), element(p_92084, 1.0), Value((equal(i_92085, Value(0.0)) || equal(i_92085, Value((num(lengthOf(a2_92082, SITE(142042))) - 1.0)))))});
}
// door 135158
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92182 = c[0]; 
(void)({ const Value t225559 = D9_92182; ({ const Value t225560[] = {TX(13461), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t225559, NM(183), SITE(142195), t225560, uint32_t(4)); }); });
(void)({ const Value t225561 = D9_92182; ({ const Value t225562[] = {({ const Value t225563 = D9_92182; ({ const Value t225564[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225563, NM(82), SITE(142196), t225564, uint32_t(5)); }); }), TX(1424)}; invoke(t225561, NM(181), SITE(142197), t225562, uint32_t(2)); }); });
(void)({ const Value t225565 = D9_92182; ({ const Value t225566[] = {({ const Value t225567 = D9_92182; ({ const Value t225568[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225567, NM(82), SITE(142198), t225568, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t225565, NM(47), SITE(142199), t225566, uint32_t(4)); }); });
(void)({ const Value t225569 = D9_92182; ({ const Value t225570[] = {({ const Value t225571 = D9_92182; ({ const Value t225572[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t225571, NM(82), SITE(142200), t225572, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t225569, NM(181), SITE(142201), t225570, uint32_t(4)); }); });
{ double h4_92185 = 8.6;
for (; (h4_92185 < 17.0); (void)(h4_92185 = (h4_92185 + 1.5))) {
(void)({ const Value t225574 = D9_92182; ({ const Value t225575[] = {listed({listed({Value(2.0), Value(h4_92185)}), listed({Value(11.4), Value(h4_92185)})}), Value(0.45), TX(1424), Value(0.8)}; invoke(t225574, NM(183), SITE(142202), t225575, uint32_t(4)); }); });
} }
Value I2_92183 = TX(13465);
(void)({ const Value t225576 = D9_92182; ({ const Value t225577[] = {I2_92183, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t225576, NM(181), SITE(142203), t225577, uint32_t(2)); }); });
(void)({ const Value t225578 = D9_92182; ({ const Value t225579[] = {I2_92183, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225578, NM(236), SITE(142204), t225579, uint32_t(2)); }); });
(void)({ const Value t225580 = D9_92182; ({ const Value t225581[] = {I2_92183, Value(0.35), TX(1424), Value(0.7)}; invoke(t225580, NM(47), SITE(142205), t225581, uint32_t(4)); }); });
(void)({ const Value t225582 = D9_92182; ({ const Value t225583[] = {TX(13466), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t225582, NM(181), SITE(142206), t225583, uint32_t(4)); }); });
(void)({ const Value t225584 = D9_92182; ({ const Value t225585[] = {TX(13467), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t225584, NM(183), SITE(142207), t225585, uint32_t(5)); }); });
Value C5_92184 = TX(13468);
(void)({ const Value t225586 = D9_92182; ({ const Value t225587[] = {C5_92184, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t225586, NM(181), SITE(142208), t225587, uint32_t(2)); }); });
(void)({ const Value t225588 = D9_92182; ({ const Value t225589[] = {C5_92184, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t225588, NM(236), SITE(142209), t225589, uint32_t(2)); }); });
(void)({ const Value t225590 = D9_92182; ({ const Value t225591[] = {TX(13469), Value(0.4), TX(1424), Value(0.8)}; invoke(t225590, NM(183), SITE(142210), t225591, uint32_t(4)); }); });
(void)({ const Value t225592[] = {D9_92182, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4127, undefined, t225592, uint32_t(4)); });
return undefined;
}
// door 135509
Value w15720(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92232 = c[0]; 
Value I2_92233 = TX(13530); Value M7_92234 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t225970 = D9_92232; ({ const Value t225971[] = {I2_92233, M7_92234}; invoke(t225970, NM(236), SITE(142389), t225971, uint32_t(2)); }); });
(void)({ const Value t225972 = D9_92232; ({ const Value t225973[] = {I2_92233, Value(0.6), TX(2549), Value(0.85)}; invoke(t225972, NM(47), SITE(142390), t225973, uint32_t(4)); }); });
(void)({ const Value t225974 = D9_92232; ({ const Value t225975[] = {({ const Value t225976 = D9_92232; ({ const Value t225977[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t225976, NM(15), SITE(142391), t225977, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t225974, NM(181), SITE(142392), t225975, uint32_t(4)); }); });
(void)({ const Value t225978 = D9_92232; ({ const Value t225979[] = {TX(13531), Value(1.7), TX(1423), Value(1.0), Value(3.0)}; invoke(t225978, NM(183), SITE(142393), t225979, uint32_t(5)); }); });
(void)({ const Value t225980 = D9_92232; ({ const Value t225981[] = {TX(13532), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t225980, NM(183), SITE(142394), t225981, uint32_t(5)); }); });
(void)({ const Value t225982[] = {D9_92232, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4130, undefined, t225982, uint32_t(5)); });
(void)({ const Value t225983 = D9_92232; ({ const Value t225984[] = {TX(13533), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t225983, NM(181), SITE(142395), t225984, uint32_t(4)); }); });
(void)({ const Value t225985 = D9_92232; ({ const Value t225986[] = {TX(13534), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t225985, NM(183), SITE(142396), t225986, uint32_t(5)); }); });
{ double i_92235 = 0.0;
for (; (i_92235 < 6.0); (i_92235 = (i_92235 + 1.0))) {
(void)({ const Value t225988 = D9_92232; ({ const Value t225989[] = {listed({listed({Value(4.0), Value((30.0 + (i_92235 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_92235 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t225988, NM(183), SITE(142397), t225989, uint32_t(4)); }); });
} }
(void)({ const Value t225990 = D9_92232; ({ const Value t225991[] = {TX(13535), Value(0.4), TX(2549), Value(0.5)}; invoke(t225990, NM(47), SITE(142398), t225991, uint32_t(4)); }); });
return undefined;
}
// door 136254
Value w15768(const Call& c) { (void)c;     Value D9_92381 = c[0]; 
(void)({ const Value t226911 = D9_92381; ({ const Value t226912[] = {TX(13652), Value(0.4), TX(1424), Value(0.6)}; invoke(t226911, NM(183), SITE(142834), t226912, uint32_t(4)); }); });
Value I2_92382 = TX(13667);
(void)({ const Value t226913 = D9_92381; ({ const Value t226914[] = {I2_92382, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t226913, NM(181), SITE(142835), t226914, uint32_t(2)); }); });
(void)({ const Value t226915 = D9_92381; ({ const Value t226916[] = {I2_92382, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.07)})})}; invoke(t226915, NM(236), SITE(142836), t226916, uint32_t(2)); }); });
(void)({ const Value t226917 = D9_92381; ({ const Value t226918[] = {I2_92382, Value(0.4), TX(1424), Value(0.7)}; invoke(t226917, NM(47), SITE(142837), t226918, uint32_t(4)); }); });
(void)({ const Value t226919 = D9_92381; ({ const Value t226920[] = {TX(13668), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226919, NM(181), SITE(142838), t226920, uint32_t(4)); }); });
(void)({ const Value t226921 = D9_92381; ({ const Value t226922[] = {TX(13669), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t226921, NM(183), SITE(142839), t226922, uint32_t(5)); }); });
(void)({ const Value t226923 = D9_92381; ({ const Value t226924[] = {TX(13670), TX(1424), Value(1.0), Value(1.4)}; invoke(t226923, NM(181), SITE(142840), t226924, uint32_t(4)); }); });
(void)({ const Value t226925 = D9_92381; ({ const Value t226926[] = {TX(13671), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t226925, NM(183), SITE(142841), t226926, uint32_t(5)); }); });
for (Walk t226927(listed({Value(16.0), Value(22.0), Value(28.0)})); t226927.next();) { Value x_92383 = t226927.now();
(void)({ const Value t226928 = D9_92381; ({ const Value t226929[] = {({ const Value t226930 = D9_92381; ({ const Value t226931[] = {x_92383, Value(23.4), add(x_92383, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t226930, NM(82), SITE(142842), t226931, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t226928, NM(181), SITE(142843), t226929, uint32_t(4)); }); });
}
(void)({ const Value t226932 = D9_92381; ({ const Value t226933[] = {({ const Value t226934 = D9_92381; ({ const Value t226935[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t226934, NM(15), SITE(142844), t226935, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t226932, NM(181), SITE(142845), t226933, uint32_t(4)); }); });
(void)({ const Value t226936 = D9_92381; ({ const Value t226937[] = {({ const Value t226938 = D9_92381; ({ const Value t226939[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t226938, NM(15), SITE(142846), t226939, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t226936, NM(47), SITE(142847), t226937, uint32_t(5)); }); });
return undefined;
}
// function 136710
Value w15813(const Call& c) { (void)c;   const Value L3_92516 = c.fn->held_()[0];  Value v_92517 = c[0]; 
Value q2_92518 = ({ const Value t227394 = L3_92516; ({ const Value t227395[] = {v_92517}; invoke(t227394, NM(267), SITE(143108), t227395, uint32_t(1)); }); });
return ({ const Value t227396 = q2_92518; ({ const Value t227397[] = {Value(function(w15814, "", 2, {v_92517, L3_92516}, 2))}; invoke(t227396, NM(16), SITE(143109), t227397, uint32_t(1)); }); });
}
// X 137101
Value f15850(Value d_92752, Value cx_92716, Value fx2_92742, double w_92749, Value dir_92746, Value k_92715) { 
return add(cx_92716, Value((num(add(fx2_92742, Value(((std::cos(w_92749) * num(d_92752)) * num(dir_92746))))) * num(k_92715))));
}
// clamp17 137342
Value w15858(const Call& c) { (void)c;     Value x_92758 = c[0]; Value t228108 = c[1]; if (t228108.undef()) t228108 = Value(0.0); Value a2_92759 = t228108; Value t228109 = c[2]; if (t228109.undef()) t228109 = Value(1.0); Value b_92760 = t228109; 
return (less(x_92758, a2_92759, 0) ? a2_92759 : (less(x_92758, b_92760, 1) ? b_92760 : x_92758));
}
// grain 137347
Value w15860(const Call& c) { (void)c;     Value n3_92764 = c[0]; 
(void)(n3_92764 = Value(Jimul(({ Value t228114 = n3_92764; double(i32(num(t228114)) ^ i32(double(u32(num(n3_92764)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_92764 = Value(Jimul(({ Value t228115 = n3_92764; double(i32(num(t228115)) ^ i32(double(u32(num(n3_92764)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t228116 = n3_92764; double(i32(num(t228116)) ^ i32(double(u32(num(n3_92764)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// frame 142374
Value w16289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t234965; t234965 = ({ const Value t234966 = get(self, NM(481), SITE(149916)); if (t234966.none()) goto L234964; ({ const Value t234967[] = {null}; invoke(t234966, NM(307), SITE(149917), t234967, uint32_t(1)); }); }); L234964: t234965; });
return undefined;
}
// function 142719
Value w16317(const Call& c) { (void)c;     Value p2_95134 = c[0]; 
return get(get(p2_95134, NM(128), SITE(150172)), NM(909), SITE(150173));
}
// doused 142997
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95161 = get(self, NM(939), SITE(150326));
if (truthy(({ const Value t235437 = get(n3_95161, NM(2403), SITE(150327)); truthy(t235437) ? t235437 : Value((!truthy(get(n3_95161, NM(1206), SITE(150328))) && !truthy(get(get(n3_95161, NM(2341), SITE(150329)), NM(1206), SITE(150330))))); }))) {
return undefined;
}
(void)({ const bool t235438 = true; set(n3_95161, NM(2403), Value(t235438), SITE(150331)); t235438; });
(void)({ const bool t235439 = false; set(n3_95161, NM(1206), Value(t235439), SITE(150332)); t235439; });
(void)({ const Value t235440 = null; set(n3_95161, NM(3610), t235440, SITE(150333)); t235440; });
if ((less(get(self, NM(2137), SITE(150334)), Value(0.0), 1) && !truthy(get(n3_95161, NM(2047), SITE(150335))))) {
{
(void)({ const double t235441 = Jmin(num(get(self, NM(2137), SITE(150336))), 0.5); set(self, NM(2137), Value(t235441), SITE(150337)); t235441; });
(void)({ const double t235442 = Jmin(num(get(self, NM(1443), SITE(150338))), 3.0); set(self, NM(1443), Value(t235442), SITE(150339)); t235442; });
return ({ const Value t235443 = self; ({ const Value t235444[] = {Value(0.8), Value(3.0), listed({TX(13979), TX(13974)}), made(SHAPE(2269), {Value(0.15), Value(0.8)})}; invoke(t235443, NM(3594), SITE(150340), t235444, uint32_t(4)); }); });
}
}
double w_95162 = (truthy(({ const Value t235449 = ({ const Value t235445 = get(self, NM(1358), SITE(150341)); ({ const Value t235446[] = {Value(function(w16329, "", 1, {self}, 2))}; invoke(t235445, NM(55), SITE(150342), t235446, uint32_t(1)); }); }); truthy(t235449) ? t235449 : ({ const Value t235447 = get(self, NM(445), SITE(150343)); ({ const Value t235448[] = {Value(function(w16330, "", 1, {}, 2))}; invoke(t235447, NM(55), SITE(150344), t235448, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t235450 = self; ({ const Value t235451[] = {Value(0.2)}; invoke(t235450, NM(3347), SITE(150345), t235451, uint32_t(1)); }); });
(void)({ const Value t235454 = ({ const Value t235452 = get(self, NM(445), SITE(150346)); ({ const Value t235453[] = {Value(function(w16331, "", 1, {}, 2))}; invoke(t235452, NM(52), SITE(150347), t235453, uint32_t(1)); }); }); set(self, NM(445), t235454, SITE(150348)); t235454; });
(void)({ const Value t235455 = self; ({ const Value t235456[] = {Value(3.0), listed({TX(974), TX(974), TX(13987)}), made(SHAPE(2269), {Value(0.6), Value(w_95162)})}; invoke(t235455, NM(2767), SITE(150349), t235456, uint32_t(3)); }); });
(void)({ const Value t235457 = self; ({ const Value t235458[] = {Value((num(get(self, NM(1041), SITE(150350))) * 0.5)), Value(2.0), listed({TX(1220), TX(13973)}), made(SHAPE(2266), {Value((w_95162 + 2.0))})}; invoke(t235457, NM(3594), SITE(150351), t235458, uint32_t(4)); }); });
return undefined;
}
// function 143008
Value w16329(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_95163 = c[0]; 
return ({ const Value t235460 = get(v_95163, NM(208), SITE(150352)); !truthy(t235460) ? t235460 : Value((({ Value t235459 = get(self, NM(122), SITE(150353)); (num(t235459) - num(get(v_95163, NM(100), SITE(150354)))); }) < 1.6)); });
}
// function 143660
Value w16416(const Call& c) { (void)c;     Value e_95446 = c[0]; 
return Value(({ double t236562 = ({ double t236561 = ({ Value t236558 = ({ const Value t236554 = e_95446; ({ const Value t236555[] = {TX(1854), TX(1799), TX(52), TX(14000)}; invoke(t236554, NM(53), SITE(151422), t236555, uint32_t(4)); }); }); (num(t236558) * ({ double t236557 = ({ double t236556 = (num(get(e_95446, NM(3661), SITE(151423))) * 1.5); (t236556 + (num(get(e_95446, NM(3662), SITE(151424))) * 2.0)); }); (t236557 + (0.22 * num(get(e_95446, NM(263), SITE(151425))))); })); }); (t236561 * (0.25 + (0.75 * num(({ const Value t236559 = e_95446; ({ const Value t236560[] = {Value(248.0), Value(180.0)}; invoke(t236559, NM(395), SITE(151426), t236560, uint32_t(2)); }); }))))); }); (t236562 * double(less(get(e_95446, NM(182), SITE(151427)), Value(1900.0), 0))); }));
}
// function 143694
Value w16449(const Call& c) { Globals& G = *now_; (void)c;     Value e_95479 = c[0]; 
return Value(({ double t236852 = ({ Value t236849 = ({ const Value t236847[] = {e_95479, TX(7904)}; call(G.at12_4388, undefined, t236847, uint32_t(2)); }); (num(t236849) * num(({ Value t236848 = get(e_95479, NM(326), SITE(151570)); add(t236848, Value((0.5 * num(get(e_95479, NM(3662), SITE(151571)))))); }))); }); (t236852 * num(({ const Value t236850 = e_95479; ({ const Value t236851[] = {Value(95.0), Value(215.0)}; invoke(t236850, NM(395), SITE(151572), t236851, uint32_t(2)); }); }))); }));
}
// function 143747
Value w16499(const Call& c) { Globals& G = *now_; (void)c;     Value e_95529 = c[0]; 
return Value((({ Value t237184 = ({ const Value t237181[] = {e_95529, TX(14022), TX(14023), TX(14026)}; call(G.at12_4388, undefined, t237181, uint32_t(4)); }); (num(t237184) * num(({ Value t237183 = ({ double t237182 = (0.5 * num(get(e_95529, NM(263), SITE(151726)))); add(Value(t237182), get(e_95529, NM(3662), SITE(151727))); }); add(t237183, Value((0.6 * num(get(e_95529, NM(326), SITE(151728)))))); }))); }) * 0.7));
}
// function 143812
Value w16558(const Call& c) { Globals& G = *now_; (void)c;     Value e_95588 = c[0]; 
return Value(({ double t237646 = ({ double t237644 = ({ Value t237641 = ({ const Value t237638 = e_95588; ({ const Value t237639[] = {TX(3334)}; invoke(t237638, NM(53), SITE(151933), t237639, uint32_t(1)); }); }); (num(t237641) * num(({ Value t237640 = get(e_95588, NM(3661), SITE(151934)); add(t237640, get(e_95588, NM(263), SITE(151935))); }))); }); (t237644 * (equal(get(e_95588, NM(78), SITE(151937)), TX(653)) ? (0.4 * num(({ const Value t237642 = e_95588; ({ const Value t237643[] = {Value(95.0), Value(300.0)}; invoke(t237642, NM(395), SITE(151936), t237643, uint32_t(2)); }); }))) : 0.8)); }); (t237646 * num(({ const Value t237645[] = {e_95588, Value(5.8), Value(17.8)}; call(G.hours_4389, undefined, t237645, uint32_t(3)); }))); }));
}
// function 143843
Value w16587(const Call& c) { (void)c;     Value e_95617 = c[0]; 
return Value((equal(get(e_95617, NM(419), SITE(152037)), TX(1784)) ? 0.8 : (equal(get(e_95617, NM(419), SITE(152036)), TX(2107)) ? 0.2 : 0.0)));
}
// function 143895
Value w16629(const Call& c) { (void)c;     Value e_95662 = c[0]; 
return Value(1.0);
}
// function 144039
Value w16721(const Call& c) { (void)c;     Value e_95759 = c[0]; 
return Value(({ double t238596 = ({ double t238593 = (truthy(get(e_95759, NM(1328), SITE(152424))) ? 1.6 : 0.15); (t238593 * num(({ Value t238592 = ({ Value t238591 = get(e_95759, NM(326), SITE(152425)); add(t238591, get(e_95759, NM(3662), SITE(152426))); }); add(t238592, Value((0.3 * num(get(e_95759, NM(263), SITE(152427)))))); }))); }); (t238596 * num(({ const Value t238594 = e_95759; ({ const Value t238595[] = {TX(3334), TX(182), TX(52), TX(57)}; invoke(t238594, NM(53), SITE(152428), t238595, uint32_t(4)); }); }))); }));
}
// function 144073
Value w16752(const Call& c) { (void)c;     Value e_95790 = c[0]; 
return Value((({ double t238813 = ({ Value t238810 = ({ const Value t238807 = e_95790; ({ const Value t238808[] = {TX(14017)}; invoke(t238807, NM(53), SITE(152543), t238808, uint32_t(1)); }); }); (num(t238810) * num(({ Value t238809 = get(e_95790, NM(3661), SITE(152544)); add(t238809, Value((0.3 * num(get(e_95790, NM(326), SITE(152545)))))); }))); }); (t238813 * num(({ const Value t238811 = e_95790; ({ const Value t238812[] = {Value(90.0), Value(170.0)}; invoke(t238811, NM(395), SITE(152546), t238812, uint32_t(2)); }); }))); }) * 0.6));
}
// function 144078
Value w16757(const Call& c) { Globals& G = *now_; (void)c;     Value e_95795 = c[0]; 
return Value(({ double t238867 = ({ double t238865 = ({ double t238862 = ({ Value t238860 = ({ const Value t238856 = e_95795; ({ const Value t238857[] = {Value(196.0), Value(280.0)}; invoke(t238856, NM(395), SITE(152571), t238857, uint32_t(2)); }); }); (num(t238860) * (0.5 + (0.5 * num(({ const Value t238858 = e_95795; ({ const Value t238859[] = {Value(51.0)}; invoke(t238858, NM(70), SITE(152572), t238859, uint32_t(1)); }); }))))); }); (t238862 * num(({ Value t238861 = get(e_95795, NM(3662), SITE(152573)); add(t238861, get(e_95795, NM(326), SITE(152574))); }))); }); (t238865 * num(({ const Value t238863 = e_95795; ({ const Value t238864[] = {TX(205), TX(1799), TX(14000), TX(14004), TX(52)}; invoke(t238863, NM(53), SITE(152575), t238864, uint32_t(5)); }); }))); }); (t238867 * num(({ const Value t238866[] = {get(e_95795, NM(104), SITE(152576)), Value(9.0), Value(14.0)}; call(G.up4_4408, undefined, t238866, uint32_t(3)); }))); }));
}
// function 144083
Value w16772(const Call& c) { (void)c;     Value e_95810 = c[0]; 
return Value(({ Value t238966 = ({ const Value t238964 = e_95810; ({ const Value t238965[] = {TX(199)}; invoke(t238964, NM(53), SITE(152629), t238965, uint32_t(1)); }); }); (num(t238966) * (equal(get(e_95810, NM(376), SITE(152630)), TX(2085)) ? 0.35 : 1.0)); }));
}
// dogs 144459
Value w16829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_95994 = c[0]; Value chance_95995 = c[1]; Value t239748 = c[2]; if (t239748.undef()) t239748 = Value(1.0); Value most_95996 = t239748; 
if (truthy(({ const Value t239750 = get(get(self, NM(216), SITE(153334)), NM(453), SITE(153335)); truthy(t239750) ? t239750 : Value(less(({ const Value t239749 = self; invoke(t239749, NM(1269), SITE(153336), nullptr, uint32_t(0)); }), chance_95995, 1)); }))) {
return undefined;
}
Value v_95997 = ({ const Value t239751 = listed({TX(513), TX(14065), TX(14066), TX(14067)}); ({ const Value t239752[] = {Value(function(w16830, "", 1, {self}, 2))}; invoke(t239751, NM(355), SITE(153337), t239752, uint32_t(1)); }); });
if (((!truthy(v_95997) || !truthy(lengthOf(({ const Value t239753 = self; ({ const Value t239754[] = {v_95997}; invoke(t239753, NM(2808), SITE(153338), t239754, uint32_t(1)); }); }), SITE(153339)))) || !truthy(({ const Value t239759 = ({ const Value t239755 = self; ({ const Value t239756[] = {Value(1500.0)}; invoke(t239755, NM(447), SITE(153340), t239756, uint32_t(1)); }); }); truthy(t239759) ? t239759 : ({ const Value t239757 = get(self, NM(790), SITE(153341)); ({ const Value t239758[] = {Value(function(w16831, "", 1, {v_95997}, 2))}; invoke(t239757, NM(55), SITE(153342), t239758, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_95998 = ({ const Value t239760 = get(self, NM(790), SITE(153343)); ({ const Value t239761[] = {Value(function(w16832, "", 1, {v_95997}, 2))}; invoke(t239760, NM(52), SITE(153344), t239761, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95998, SITE(153345)))) {
(void)(L3_95998 = listed({({ const Value t239762 = self; ({ const Value t239763[] = {v_95997}; invoke(t239762, NM(17), SITE(153346), t239763, uint32_t(1)); }); })}));
}
for (Walk t239764(({ const Value t239765 = L3_95998; ({ const Value t239766[] = {Value(0.0), most_95996}; invoke(t239765, NM(211), SITE(153347), t239766, uint32_t(2)); }); })); t239764.next();) { Value r_96002 = t239764.now();
{
(void)({ const double t239768 = (2.0 + double(i32((3.0 * num(({ const Value t239767 = self; invoke(t239767, NM(1269), SITE(153348), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_96002, NM(115), Value(t239768), SITE(153349)); t239768; });
(void)({ const Value t239771 = ({ Value t239770 = get(self, NM(122), SITE(153350)); add(t239770, Value((num(wait_95994) * (0.7 + (0.8 * num(({ const Value t239769 = self; invoke(t239769, NM(1269), SITE(153351), nullptr, uint32_t(0)); }))))))); }); set(r_96002, NM(494), t239771, SITE(153352)); t239771; });
}
}
(void)({ const Value t239772 = null; put(get(self, NM(3669), SITE(153353)), v_95997, t239772); t239772; });
return undefined;
}
// gain 145936
Value w16982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(101), SITE(155520))) ? ({ double t242027 = ({ double t242025 = Jpow(num(get(self, NM(422), SITE(155517))), 1.5); (t242025 * num(get(self, NM(2329), SITE(155518)))); }); (t242027 * num(element(({ Value t242026 = G.PLACE3_4439; element(t242026, get(self, NM(726), SITE(155519))); }), 0.0))); }) : 0.0));
}
// names 146144
Value w17010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(179), SITE(155784)), NM(909), SITE(155785)), Value(1.0)) || !truthy(lengthOf(get(self, NM(979), SITE(155786)), SITE(155787))))) {
return listed({TX(1766)});
}
if (!truthy(get(self, NM(3757), SITE(155788)))) {
{
double n3_96732 = ({ Value t242297 = ({ const Value t242294 = self; invoke(t242294, NM(1269), SITE(155789), nullptr, uint32_t(0)); }); (num(t242297) * num(({ const Value t242295 = get(self, NM(979), SITE(155790)); ({ const Value t242296[] = {Value(function(w17011, "", 2, {}, 2)), Value(0.0)}; invoke(t242295, NM(498), SITE(155791), t242296, uint32_t(2)); }); }))); }); double k_96733 = 0.0;
while ((({ double t242298 = k_96733; (t242298 < (num(lengthOf(get(self, NM(979), SITE(155792)), SITE(155793))) - 1.0)); }) && ((n3_96732 = ({ double t242300 = n3_96732; (t242300 - num(element(({ Value t242299 = get(self, NM(979), SITE(155794)); element(t242299, k_96733); }), 1.0))); })) > 0.0))) {
(k_96733 = (k_96733 + 1.0));
}
(void)({ const Value t242302 = element(({ Value t242301 = get(self, NM(979), SITE(155795)); element(t242301, k_96733); }), 0.0); set(self, NM(3757), t242302, SITE(155796)); t242302; });
}
}
return listed({TX(1766), get(self, NM(3757), SITE(155797))});
}
// function 146279
Value w17039(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_96821 = c.fn->held_()[0];   
return ({ const Value t242598 = self; ({ Arr* t242599 = array(2); t242599->push(element(L3_96821, 1.0)); spread(t242599, element(L3_96821, 2.0)); const Value t242599r = invoke(t242598, NM(967), SITE(156008), t242599->a, uint32_t(t242599->n)); keep(t242599); t242599r; }); });
}
// function 146350
Value w17065(const Call& c) { (void)c;   const Value g_96886 = c.fn->held_()[0];  Value v_96887 = c[0]; 
return element(v_96887, g_96886);
}
// function 146417
Value w17088(const Call& c) { (void)c;     Value c2_96940 = c[0]; 
return ({ const Value t242902 = get(c2_96940, NM(2330), SITE(156228)); !t242902.none() ? t242902 : Value(1.0); });
}
// function 147172
Value w17159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_97279 = c[0]; Value i_97280 = c[1]; 
return listed({r_97279, element(get(self, NM(1841), SITE(157103)), i_97280)});
}
// rings 147818
Value w17194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t244786 = !equal(get(self, NM(1169), SITE(157816)), Value(false)); !t244786 ? Value(t244786) : get(self, NM(3772), SITE(157817)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// hz 148198
Value f17258(Value d_97851, Value here3_97814) { Globals& G = *now_; 
return ({ const Value t245635[] = {Value((1.0 - std::exp(({ double t245636 = ((-3.912) * num(add(Value(G.Z02_4485), d_97851))); (t245636 / num(get(here3_97814, NM(184), SITE(158551)))); }))))}; call(G.clamp4_220, undefined, t245635, uint32_t(1)); });
}
Value w17258(const Call& c) { (void)c; const Value here3_97814 = c.fn->held_()[0]; return Value(f17258(c[0], here3_97814)); }
// peak3 150037
Value f17440(Value X_98746, Value y2_98747, Value x_98630, Value soft9_98653) { 
(void)f17438(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_98746, y2_98747, x_98630, soft9_98653);
(void)f17438(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_98746, y2_98747, x_98630, soft9_98653);
return undefined;
}
Value w17440(const Call& c) { (void)c; const Value x_98630 = c.fn->held_()[0]; const Value soft9_98653 = c.fn->held_()[1]; return Value(f17440(c[0], c[1], x_98630, soft9_98653)); }
// function 150090
Value w17452(const Call& c) { (void)c;   const Value x_98630 = c.fn->held_()[0];  Value s2_98782 = c[0]; Value q3_98783 = c[1]; 
return add(s2_98782, f17446(q3_98783, x_98630));
}
// lines 151508
Value w17560(const Call& c) { Globals& G = *now_; (void)c;     Value x_99054 = c[0]; 
return ({ Arr* t249178 = array(6); t249178->push(listed({TX(2), TX(14412)})); t249178->push(listed({TX(2), TX(14413)})); t249178->push(listed({TX(1392), TX(14414)})); t249178->push(listed({TX(2453), TX(14415), TX(162)})); spread(t249178, (truthy(get(x_99054, NM(2006), SITE(162297))) ? listed({listed({TX(2), glue({TX(14416), ({ const Value t249179[] = {get(x_99054, NM(2006), SITE(162295))}; call(G.sec4_4572, undefined, t249179, uint32_t(1)); }), TX(2801)})}), listed({TX(2453), TX(14417), TX(162)}), listed({TX(2), glue({({ const Value t249180[] = {add(get(x_99054, NM(2006), SITE(162296)), Value(0.04))}; call(G.sec4_4572, undefined, t249180, uint32_t(1)); }), TX(14418)})})}) : listed({listed({TX(2), TX(14419)}), listed({TX(2453), TX(14420), TX(162)}), listed({TX(2), TX(14421)})}))); t249178->push(listed({TX(2453), TX(14422), TX(162)})); Value{t249178}; });
}
// tease 151648
Value w17604(const Call& c) { (void)c;      
return TX(14579);
}
// log 152006
Value w17714(const Call& c) { (void)c;      
return TX(15028);
}
// log 152149
Value w17747(const Call& c) { (void)c;     Value x_99231 = c[0]; Value k_99232 = c[1]; Value was_99233 = c[2]; 
return (truthy(was_99233) ? TX(15171) : TX(15172));
}
// function 152339
Value w17820(const Call& c) { (void)c;     Value x_99299 = c[0]; 
return ({ const Value t249360 = ({ Value t249358; t249358 = ({ const Value t249359 = get(x_99299, NM(181), SITE(162646)); if (t249359.none()) goto L249357; get(t249359, NM(2001), SITE(162647)); }); L249357: t249358; }); !truthy(t249360) ? t249360 : Value(less(get(x_99299, NM(115), SITE(162648)), Value(13.0), 1)); });
}
// shuffle 152578
Value w17837(const Call& c) { (void)c;     Value s2_99328 = c[0]; Value a2_99329 = c[1]; 
Value o_99330 = ({ Arr* t249391 = array(1); spread(t249391, a2_99329); Value{t249391}; });
{ double i_99331 = (num(lengthOf(o_99330, SITE(162660))) - 1.0);
for (; (i_99331 > 0.0); (i_99331 = (i_99331 - 1.0))) {
{
double j_99332 = std::floor(({ double t249393 = f4967(s2_99328); (t249393 * (i_99331 + 1.0)); }));
(void)({ const Value t249394 = listed({element(o_99330, j_99332), element(o_99330, i_99331)}); const Value t249395 = listOf(t249394); ({ const Value t249396 = element(t249395, 0.0); put(o_99330, Value(i_99331), t249396); t249396; }); ({ const Value t249397 = element(t249395, 1.0); put(o_99330, Value(j_99332), t249397); t249397; }); t249394; });
}
} }
return o_99330;
}
// faultOf 152730
Value w17861(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99381 = c[0]; Value i_99382 = c[1]; 
return ({ const Value t249476[] = {element(G.FAULTS_4632, f3_99381), i_99382}; call(G.worded_4641, undefined, t249476, uint32_t(2)); });
}
// odoCurve 152873
Value w17884(const Call& c) { Globals& G = *now_; (void)c;     Value i_99419 = c[0]; Value km_99420 = c[1]; 
Value c2_99421 = element(G.CARS4_4610, i_99419); double f3_99422 = (less(get(c2_99421, NM(395), SITE(162738)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_99422 + ((1.0 - f3_99422) * std::exp(({ double t249529 = (-num(km_99420)); (t249529 / num(({ const Value t249528 = ({ Value t249527 = made(SHAPE(2459), {Value(900000.0), Value(40000.0)}); element(t249527, get(c2_99421, NM(56), SITE(162739))); }); truthy(t249528) ? t249528 : Value(100000.0); }))); })))));
}
// groundOf 152927
Value w17898(const Call& c) { (void)c;     Value e_99453 = c[0]; 
return (truthy(({ Value t249592; t249592 = ({ const Value t249593 = e_99453; if (t249593.none()) goto L249591; get(t249593, NM(488), SITE(162786)); }); L249591: t249592; })) ? TX(14198) : ({ const Value t249590 = ({ Value t249585; t249585 = ({ const Value t249586 = e_99453; if (t249586.none()) goto L249584; get(t249586, NM(364), SITE(162784)); }); L249584: t249585; }); truthy(t249590) ? t249590 : (truthy(({ Value t249588; t249588 = ({ const Value t249589 = e_99453; if (t249589.none()) goto L249587; get(t249589, NM(337), SITE(162785)); }); L249587: t249588; })) ? TX(3680) : TX(2)); }));
}
// function 152949
Value w17910(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99480 = c.fn->held_()[0];  Value d_99484 = c[0]; 
return Value(less(lengthOf(({ const Value t249650[] = {car3_99480, d_99484}; call(G.lastRuns_4706, undefined, t249650, uint32_t(2)); }), SITE(162822)), Value(1.0), 1));
}
// function 153330
Value w17982(const Call& c) { (void)c;     Value q2_99597 = c[0]; 
return Value(equal(get(q2_99597, NM(135), SITE(162979)), TX(1285)));
}
// unhorn 153923
Value w18129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99823 = c[0]; Value id_99824 = c[1]; 
(void)({ const Value t250539[] = {s2_99823}; call(G.free2_4787, undefined, t250539, uint32_t(1)); });
Value c2_99825 = ({ const Value t250540[] = {s2_99823, id_99824}; call(G.own7_4714, undefined, t250540, uint32_t(2)); });
(void)({ const Value t250541[] = {({ const Value t250547 = ({ const Value t250544 = ({ const Value t250543 = c2_99825; !truthy(t250543) ? t250543 : ({ const Value t250542[] = {c2_99825}; call(G.hornOf_4727, undefined, t250542, uint32_t(1)); }); }); !truthy(t250544) ? t250544 : Value(!truthy(get(c2_99825, NM(1914), SITE(163499)))); }); !truthy(t250547) ? t250547 : Value(({ Value t250546 = get(c2_99825, NM(924), SITE(163500)); less(t250546, ({ const Value t250545[] = {s2_99823}; call(G.stamp2_4713, undefined, t250545, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4786, undefined, t250541, uint32_t(2)); });
(void)({ const Value t250550 = ({ const Value t250549 = s2_99823; Value t250548 = get(t250549, NM(3115), SITE(163501)); if (!truthy(t250548)) { t250548 = Value(array()); set(t250549, NM(3115), t250548, SITE(163502)); } t250548; }); ({ const Value t250551[] = {get(c2_99825, NM(787), SITE(163503))}; invoke(t250550, NM(2), SITE(163504), t250551, uint32_t(1)); }); });
(void)({ const double t250552 = 0.0; set(c2_99825, NM(787), Value(t250552), SITE(163505)); t250552; });
return undefined;
}
// loan 154023
Value w18139(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99869 = c[0]; Value v_99870 = c[1]; 
(void)({ const Value t250702[] = {s2_99869}; call(G.free2_4787, undefined, t250702, uint32_t(1)); });
(void)(v_99870 = Value(num(v_99870)));
(void)({ const Value t250703[] = {Value(!truthy(get(s2_99869, NM(1959), SITE(163574)))), TX(15519)}; call(G.need2_4786, undefined, t250703, uint32_t(2)); });
(void)({ const Value t250704[] = {Value((!truthy(get(get(s2_99869, NM(1925), SITE(163575)), NM(3890), SITE(163576))) || ({ Value t250706 = get(get(s2_99869, NM(1925), SITE(163577)), NM(3890), SITE(163578)); less(t250706, ({ const Value t250705[] = {s2_99869}; call(G.stamp2_4713, undefined, t250705, uint32_t(1)); }), 2); }))), TX(15520)}; call(G.need2_4786, undefined, t250704, uint32_t(2)); });
(void)({ const Value t250707[] = {({ const Value t250709 = ({ const Value t250708[] = {s2_99869}; call(G.loanSizes_4802, undefined, t250708, uint32_t(1)); }); ({ const Value t250710[] = {v_99870}; invoke(t250709, NM(277), SITE(163579), t250710, uint32_t(1)); }); }), TX(15521)}; call(G.need2_4786, undefined, t250707, uint32_t(2)); });
(void)({ const Value t250711 = made(SHAPE(754), {Value(Jround((num(v_99870) * 1.12))), v_99870}); set(s2_99869, NM(1959), t250711, SITE(163580)); t250711; });
(void)f4979(s2_99869, v_99870, TX(3023));
(void)({ const Value t250712[] = {s2_99869, glue({TX(15522), ({ const Value t250713[] = {v_99870}; call(G.money_4599, undefined, t250713, uint32_t(1)); }), TX(15523)})}; call(G.note_4676, undefined, t250712, uint32_t(2)); });
return undefined;
}
// enter 154314
Value w18167(const Call& c) { (void)c;     Value s2_99935 = c[0]; Value key7_99936 = c[1]; Value ref_99937 = c[2]; Value t251093 = c[3]; if (t251093.undef()) t251093 = Value(0.0); Value cover3_99938 = t251093; 
(void)f5089(s2_99935, key7_99936, ref_99937, num(cover3_99938));
return undefined;
}
// premiumOf 154502
Value w18209(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100025 = c[0]; Value car3_100026 = c[1]; 
return ({ const Value t251319[] = {Value(Jmax(35.0, ({ double t251320 = (f4983(car3_100026) * 0.006); (t251320 * Jpow(1.45, num(get(s2_100025, NM(2027), SITE(164101))))); })))}; call(G.round52_4600, undefined, t251319, uint32_t(1)); });
}
// briefing 155556
Value w18255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100125 = c[0]; Value r_100126 = c[1]; 
return (equal(get(r_100126, NM(1019), SITE(164300)), TX(3338)) ? TX(15700) : (equal(get(r_100126, NM(56), SITE(164299)), TX(3226)) ? glue({TX(15694), ({ const Value t251517[] = {get(get(s2_100125, NM(2034), SITE(164286)), NM(757), SITE(164287)), Value(3.0)}; call(G.sec5_4601, undefined, t251517, uint32_t(2)); }), TX(2801)}) : (equal(get(r_100126, NM(56), SITE(164298)), TX(3172)) ? TX(15701) : (truthy(get(r_100126, NM(857), SITE(164297))) ? TX(15702) : (truthy(get(r_100126, NM(2052), SITE(164296))) ? glue({TX(15703), ({ const Value t251518[] = {get(r_100126, NM(2053), SITE(164288))}; call(G.sec5_4601, undefined, t251518, uint32_t(1)); }), TX(2801)}) : (equal(get(r_100126, NM(56), SITE(164295)), TX(3229)) ? (truthy(get(get(get(s2_100125, NM(2034), SITE(164292)), NM(236), SITE(164293)), NM(808), SITE(164294))) ? TX(15704) : glue({({ const Value t251519[] = {get(get(get(s2_100125, NM(2034), SITE(164289)), NM(236), SITE(164290)), NM(2066), SITE(164291))}; call(G.money_4599, undefined, t251519, uint32_t(1)); }), TX(15705)})) : TX(15702)))))));
}
// function 155660
Value w18298(const Call& c) { (void)c;   const Value id_100224 = c.fn->held_()[0];  Value c3_100234 = c[0]; 
return Value(({ Value t252123 = get(c3_100234, NM(49), SITE(164933)); equal(t252123, Value(num(id_100224))); }));
}
// function 155680
Value w18322(const Call& c) { (void)c;     Value x_100271 = c[0]; 
return element(x_100271, 1.0);
}
// open 155840
Value w18427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100447 = c[0]; 
const Value t252944 = get(self, NM(3524), SITE(165757)); needObject(t252944); Value S37_100448 = get(t252944, NM(601), SITE(165758)); Value keepWear2_100449 = get(t252944, NM(3899), SITE(165759)); Value host4_100450 = get(t252944, NM(2191), SITE(165760));
(void)call(keepWear2_100449, undefined, nullptr, uint32_t(0));
(void)({ const Value t252945 = self; invoke(t252945, NM(2102), SITE(165761), nullptr, uint32_t(0)); });
(void)({ const Value t252946 = made(SHAPE(2553), {get(S37_100448, NM(110), SITE(165762)), get(S37_100448, NM(1019), SITE(165763)), get(S37_100448, NM(1337), SITE(165764)), get(S37_100448, NM(2327), SITE(165765)), get(S37_100448, NM(422), SITE(165766)), get(S37_100448, NM(1737), SITE(165767))}); set(self, NM(1379), t252946, SITE(165768)); t252946; });
(void)({ const Value t252948 = ({ Obj* t252947 = object(6); t252947->put(NM(3900), Value(0.0)); t252947->put(NM(2069), Value(0.0)); t252947->put(NM(2068), Value(0.0)); t252947->put(NM(1307), Value(0.0)); t252947->put(NM(115), Value(0.0)); copyInto(t252947, o_100447); Value{t252947}; }); set(S37_100448, NM(1783), t252948, SITE(165769)); t252948; });
(void)({ const Value t252949 = get(get(o_100447, NM(930), SITE(165770)), NM(110), SITE(165771)); set(S37_100448, NM(110), t252949, SITE(165772)); t252949; });
(void)({ const Value t252950 = ({ 0.0; undefined; }); set(S37_100448, NM(2320), t252950, SITE(165773)); t252950; });
(void)({ const Value t252951 = host4_100450; ({ const Value t252952[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t252951, NM(2317), SITE(165774), t252952, uint32_t(2)); }); });
return undefined;
}
// function 155888
Value w18434(const Call& c) { (void)c;     Value l_100470 = c[0]; 
return get(l_100470, NM(49), SITE(165860));
}
// first 156081
Value w18459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100544 = c[0]; 
Value d_100545 = ({ const Value t253315 = self; ({ const Value t253316[] = {run9_100544}; invoke(t253315, NM(856), SITE(166230), t253316, uint32_t(1)); }); });
return ((std::fabs(num(d_100545)) < 0.05) ? TX(2) : (less(d_100545, Value(0.0), 1) ? glue({TX(16171), ({ const Value t253317 = d_100545; ({ const Value t253318[] = {Value(2.0)}; invoke(t253317, NM(174), SITE(166231), t253318, uint32_t(1)); }); }), TX(16172)}) : glue({TX(16173), ({ const Value t253319 = Value((-num(d_100545))); ({ const Value t253320[] = {Value(2.0)}; invoke(t253319, NM(174), SITE(166232), t253320, uint32_t(1)); }); }), TX(16172)})));
}
// function 157346
Value w18597(const Call& c) { (void)c;   const Value t_100905 = c.fn->held_()[0];  Value q2_100908 = c[0]; 
return Value((less(t_100905, q2_100908, 0) ? ((num(q2_100908) - num(t_100905)) / 0.09) : ((num(t_100905) - num(q2_100908)) / 0.2)));
}
// HIGH 157400
Value w18614(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4949);
}
// function 158194
Value w18709(const Call& c) { (void)c;     Value c2_101136 = c[0]; 
return ({ const Value t254821 = c2_101136; ({ const Value t254822[] = {TX(3947), Value(function(w18710, "", 1, {c2_101136}, 2))}; invoke(t254821, NM(2211), SITE(167580), t254822, uint32_t(2)); }); });
}
// plan 158635
Value w18828(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6862;
}
// function 159313
Value w18910(const Call& c) { (void)c;   const Value p_101537 = c.fn->held_()[0];  const Value t255861 = listOf(c[0]); Value a2_101539 = element(t255861, 0.0); Value c2_101540 = element(t255861, 1.0); Value q2_101541 = element(t255861, 2.0); Value n3_101542 = c[1]; 
(void)({ const Value t255862 = p_101537; ({ const Value t255863[] = {a2_101539, Value(0.0), Value(0.18), Value(0.19), TX(5531), Value(1.0), Value(0.01)}; invoke(t255862, NM(126), SITE(168420), t255863, uint32_t(7)); }); });
(void)({ const Value t255864 = p_101537; ({ const Value t255865[] = {a2_101539, Value(0.05), Value(0.18), Value(0.09), c2_101540, Value(0.0)}; invoke(t255864, NM(126), SITE(168421), t255865, uint32_t(6)); }); });
(void)({ const Value t255866 = p_101537; ({ const Value t255867[] = {q2_101541, add(a2_101539, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_101542, Value(1.0)) ? TX(4132) : TX(4177))}; invoke(t255866, NM(122), SITE(168422), t255867, uint32_t(5)); }); });
(void)({ const Value t255868 = p_101537; ({ const Value t255869[] = {listed({listed({add(a2_101539, Value(0.02)), Value(0.19)}), listed({add(a2_101539, Value(0.03)), Value(0.15)})}), c2_101540, Value(0.012)}; invoke(t255868, NM(183), SITE(168423), t255869, uint32_t(3)); }); });
return undefined;
}
// function 160016
Value w18982(const Call& c) { (void)c;   const Value a2_101721 = c.fn->held_()[0]; const Value t_101718 = c.fn->held_()[1]; const Value run9_101720 = c.fn->held_()[2]; const Value t1_101717 = c.fn->held_()[3];  Value p_101722 = c[0]; 
return ({ const Value t256397 = p_101722; ({ const Value t256398[] = {a2_101721, Value(0.0), Value(function(w18983, "", 1, {t_101718, run9_101720}, 2)), Value(0.0), Value((less(t_101718, t1_101717, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t256397, NM(431), SITE(168811), t256398, uint32_t(6)); }); });
}
// function 160525
Value w19077(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101957 = c[0]; 
return ({ const Value t257156[] = {p2_101957, Value(0.8)}; call(G.shadesOn_5090, undefined, t257156, uint32_t(2)); });
}
// standing3 160789
Value w19136(const Call& c) { Globals& G = *now_; (void)c;     Value k_102113 = c[0]; Value G16_102114 = c[1]; Value dead2_102115 = c[2]; 
Value d_102116 = made(SHAPE(149), {k_102113}); Value at14_102117 = (truthy(dead2_102115) ? ({ const Value t257503[] = {d_102116, G16_102114}; call(G.wrecked_5118, undefined, t257503, uint32_t(2)); }) : ({ const Value t257504[] = {d_102116}; call(G.low7_5105, undefined, t257504, uint32_t(1)); })); const Value t257505 = at14_102117; needObject(t257505); Value hood_102118 = get(t257505, NM(1279), SITE(169478)); Value car3_102119 = restOf(t257505, {NM(1279)});
return made(SHAPE(2614), {car3_102119, listed({({ const Value t257506[] = {d_102116, G16_102114, ({ const Value t257507 = get(at14_102117, NM(169), SITE(169479)); truthy(t257507) ? t257507 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2615), {dead2_102115, Value((truthy(dead2_102115) ? 0.25 : 0.0))})}; call(G.ghost_5108, undefined, t257506, uint32_t(6)); })})});
}
// function 162223
Value w19209(const Call& c) { (void)c;   const Value P14_102313 = c.fn->held_()[0]; const Value c2_102312 = c.fn->held_()[1];  Value p_102320 = c[0]; 
return ({ const Value t257828 = p_102320; ({ const Value t257829[] = {Value((num(get(P14_102313, NM(128), SITE(169682))) - 0.02)), add(({ Value t257831 = get(get(c2_102312, NM(425), SITE(169683)), NM(428), SITE(169684)); add(t257831, ({ const Value t257830 = get(c2_102312, NM(635), SITE(169685)); truthy(t257830) ? t257830 : Value(0.0); })); }), Value(0.008)), Value(function(w19210, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t257828, NM(431), SITE(169686), t257829, uint32_t(4)); }); });
}
// function 162572
Value w19329(const Call& c) { (void)c;   Box* s2_102619 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_102619->v = Value(Jmod((num(s2_102619->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// story2 162595
Value w19330(const Call& c) { Globals& G = *now_; (void)c;     Value id_102621 = c[0]; Value c2_102622 = c[1]; 
return ({ Obj* t258539 = object(2); t258539->put(NM(49), id_102621); copyInto(t258539, ({ const Value t258540 = element(G.STORIES3_5172, id_102621); const Value t258541 = element(t258540, Value(1.0)); ({ const Value t258542[] = {c2_102622}; call(t258541, t258540, t258542, uint32_t(1)); }); })); Value{t258539}; });
}
// function 163553
Value w19446(const Call& c) { (void)c;   Box* X_102936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_102937 = c.fn->held_()[1];  Value q2_102940 = c[0]; 
double dx_102941 = ({ double t259826 = ({ Value t259823 = get(q2_102940, NM(7), SITE(171509)); (num(t259823) - num(X_102936->v)); }); Jmax(Jmax(t259826, 0.0), ({ double t259825 = ({ Value t259824 = X_102936->v; (num(t259824) - num(get(q2_102940, NM(7), SITE(171510)))); }); (t259825 - num(get(q2_102940, NM(4), SITE(171511)))); })); }); double dy_102942 = ({ double t259828 = (num(get(q2_102940, NM(8), SITE(171512))) - num(Y_102937)); Jmax(Jmax(t259828, 0.0), ({ double t259827 = (num(Y_102937) - num(get(q2_102940, NM(8), SITE(171513)))); (t259827 - num(get(q2_102940, NM(182), SITE(171514)))); })); });
return listed({Value(((Jhypot(dx_102941, dy_102942) * 40.0) + std::sqrt(({ Value t259829 = get(q2_102940, NM(4), SITE(171515)); (num(t259829) * num(get(q2_102940, NM(182), SITE(171516)))); })))), q2_102940, Value(Jhypot(dx_102941, dy_102942))});
}
// play 164016
Value w19541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_103229 = c[0]; Value id_103230 = c[1]; Value room8_103231 = c[2]; Value act5_103232 = c[3]; Value o_103233 = c[4]; 
return ({ const Value t260756 = global(NM(50), SITE(172434)); ({ const Value t260757[] = {Value(function(w19542, "", 0, {room8_103231, next3_103229, id_103230, act5_103232, o_103233, self}, 2)), made(SHAPE(2680), {Value(num(id_103230)), room8_103231, act5_103232, o_103233})}; invoke(t260756, NM(427), SITE(172435), t260757, uint32_t(2)); }); });
}
// step 164708
Value w19646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_103504 = c[0]; 
if (!truthy(({ const Value t261324 = self; invoke(t261324, NM(1188), SITE(172916), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_103505 = get(self, NM(336), SITE(172917)); Value a2_103506 = get(r_103505, NM(853), SITE(172918));
(void)({ const Value t261325[] = {dt_103504}; call(superGet(HOMECLASS, NM(397), false, self), self, t261325, uint32_t(1)); });
if (truthy(({ const Value t261328 = ({ const Value t261326 = get(r_103505, NM(944), SITE(172919)); !truthy(t261326) ? t261326 : Value(less(a2_103506, get(r_103505, NM(944), SITE(172920)), 0)); }); !truthy(t261328) ? t261328 : Value(({ Value t261327 = get(r_103505, NM(853), SITE(172921)); less(t261327, get(r_103505, NM(944), SITE(172922)), 3); })); }))) {
(void)({ Value t261330; t261330 = ({ const Value t261331 = get(self, NM(3620), SITE(172923)); const Value t261332 = get(t261331, NM(1839), SITE(172924)); if (t261332.none()) goto L261329; ({ const Value t261333[] = {Value(false)}; call(t261332, t261331, t261333, uint32_t(1)); }); }); L261329: t261330; });
}
return undefined;
}
// make6 166694
Value f19912(Value w_104595, double d_104594, double h4_104596) { 
Value c2_104598 = ({ const Value t264200 = global(NM(5), SITE(175050)); ({ const Value t264201[] = {TX(18)}; invoke(t264200, NM(39), SITE(175051), t264201, uint32_t(1)); }); });
(void)({ const double t264202 = Jround((num(w_104595) * d_104594)); set(c2_104598, NM(27), Value(t264202), SITE(175052)); t264202; });
(void)({ const double t264203 = Jround((h4_104596 * d_104594)); set(c2_104598, NM(40), Value(t264203), SITE(175053)); t264203; });
return c2_104598;
}
// slips 166881
Value w19933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104676 = c[0]; 
Value l_104677 = (truthy(lengthOf(get(get(self, NM(633), SITE(175269)), NM(1993), SITE(175270)), SITE(175271))) ? get(get(self, NM(633), SITE(175263)), NM(1993), SITE(175264)) : (truthy(get(get(self, NM(217), SITE(175267)), NM(3816), SITE(175268))) ? listed({listed({Value((-9.0)), TX(17199), Value((-num(get(get(self, NM(217), SITE(175265)), NM(3816), SITE(175266)))))})}) : Value(array()))); Value n3_104678 = lengthOf(l_104677, SITE(175272)); double gap3_104679 = Jmin(0.185, ((G.WIDE13_5367 - 0.03) / Jmax(1.0, num(n3_104678)))); Value size2_104680 = ({ const Value t264477[] = {Value(({ double t264479 = (14.0 * Jmin(2.0, num(({ const Value t264478 = get(self, NM(2591), SITE(175273)); truthy(t264478) ? t264478 : Value(1.0); })))); (t264479 / num(get(self, NM(135), SITE(175274)))); })), Value(0.03), Value(0.042)}; call(G.clamp48_5362, undefined, t264477, uint32_t(3)); });
(void)({ const Value t264480 = l_104677; ({ const Value t264481[] = {Value(function(w19934, "", 2, {n3_104678, Value(gap3_104679), p_104676, size2_104680, self}, 2))}; invoke(t264480, NM(21), SITE(175275), t264481, uint32_t(1)); }); });
return undefined;
}
// pack 166897
Value w19938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104697 = c[0]; Value a2_104698 = c[1]; Value b_104699 = c[2]; Value n3_104700 = c[3]; Value held5_104701 = c[4]; 
(void)({ const Value t264519 = p_104697; ({ const Value t264520[] = {Value((num(a2_104698) - 0.078)), b_104699, Value(0.156), Value(0.021), ({ const Value t264521 = p_104697; ({ const Value t264522[] = {Value(0.0), b_104699, Value(0.0), add(b_104699, Value(0.021)), listed({Value(0.0), TX(17210)}), listed({Value(1.0), TX(17211)})}; invoke(t264521, NM(236), SITE(175293), t264522, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t264519, NM(126), SITE(175294), t264520, uint32_t(8)); }); });
{ double i_104702 = 1.0;
for (; (i_104702 < 5.0); (i_104702 = (i_104702 + 1.0))) {
(void)({ const Value t264524 = p_104697; ({ const Value t264525[] = {listed({listed({Value((num(a2_104698) - 0.075)), add(b_104699, Value((i_104702 * 0.0042)))}), listed({add(a2_104698, Value(0.075)), add(b_104699, Value((i_104702 * 0.0042)))})}), TX(17212), Value(0.0008)}; invoke(t264524, NM(183), SITE(175295), t264525, uint32_t(3)); }); });
} }
(void)({ const Value t264526 = p_104697; ({ const Value t264527[] = {Value(({ double t264529 = (num(a2_104698) - 0.012); (t264529 + (truthy(held5_104701) ? 0.0 : ((num(({ const Value t264528[] = {Value(9.0), n3_104700}; call(G.hash_224, undefined, t264528, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_104699) - 0.001)), Value(0.02), Value(0.023), TX(17213), TX(17214), Value(0.002), Value(0.001)}; invoke(t264526, NM(126), SITE(175296), t264527, uint32_t(8)); }); });
return undefined;
}
// make6 167139
Value f19969(double w_104806, double h4_104807) { 
Value c2_104815 = ({ const Value t264866 = global(NM(5), SITE(175509)); ({ const Value t264867[] = {TX(18)}; invoke(t264866, NM(39), SITE(175510), t264867, uint32_t(1)); }); });
(void)({ const double t264868 = w_104806; set(c2_104815, NM(27), Value(t264868), SITE(175511)); t264868; });
(void)({ const double t264869 = h4_104807; set(c2_104815, NM(40), Value(t264869), SITE(175512)); t264869; });
return c2_104815;
}
// board8 167520
Value w20023(const Call& c) { Globals& G = *now_; (void)c;     Value p_105108 = c[0]; Value w_105109 = c[1]; Value h4_105110 = c[2]; Value t265434 = c[3]; if (t265434.undef()) t265434 = Value(0.0); Value y_105111 = t265434; 
(void)({ const Value t265435 = p_105108; ({ const Value t265436[] = {Value((-0.05)), Value((num(y_105111) - 0.05)), add(w_105109, Value(0.1)), add(h4_105110, Value(0.1)), TX(17300), Value(0.0)}; invoke(t265435, NM(126), SITE(175813), t265436, uint32_t(6)); }); });
{ double i_105112 = 0.0;
for (; ({ double t265438 = (i_105112 * 0.19); less(Value(t265438), add(h4_105110, Value(0.1)), 0); }); (i_105112 = (i_105112 + 1.0))) {
{
(void)({ const Value t265439 = p_105108; ({ const Value t265440[] = {listed({listed({Value(0.0), add(y_105111, Value((i_105112 * 0.19)))}), listed({w_105109, add(y_105111, Value((i_105112 * 0.19)))})}), TX(17301), Value(0.004)}; invoke(t265439, NM(183), SITE(175814), t265440, uint32_t(3)); }); });
{ double n3_105113 = 0.0;
for (; (n3_105113 < 9.0); (n3_105113 = (n3_105113 + 1.0))) {
{
double a2_105114 = (num(({ const Value t265442[] = {Value(i_105112), Value(n3_105113)}; call(G.hash_224, undefined, t265442, uint32_t(2)); })) * num(w_105109)); Value b_105115 = ({ Value t265444 = add(add(y_105111, Value((i_105112 * 0.19))), Value(0.02)); add(t265444, Value((0.15 * num(({ const Value t265443[] = {Value(i_105112), Value(n3_105113), Value(2.0)}; call(G.hash_224, undefined, t265443, uint32_t(3)); }))))); });
(void)({ const Value t265445 = p_105108; ({ const Value t265446[] = {listed({listed({Value(a2_105114), b_105115}), listed({Value(((a2_105114 + 0.1) + (0.2 * num(({ const Value t265447[] = {Value(i_105112), Value(n3_105113), Value(3.0)}; call(G.hash_224, undefined, t265447, uint32_t(3)); }))))), add(b_105115, Value(0.004))})}), TX(17302), Value(0.0025)}; invoke(t265445, NM(183), SITE(175815), t265446, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 167788
Value w20059(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105228 = c[0]; 
return ({ const Value t265788 = p3_105228; ({ const Value t265789[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3994), G.INK20_5408, Value(0.0), Value(0.004)}; invoke(t265788, NM(126), SITE(175957), t265789, uint32_t(8)); }); });
}
// back 168042
Value w20100(const Call& c) { Globals& G = *now_; (void)c;     Value p_105335 = c[0]; Value w_105336 = c[1]; Value h4_105337 = c[2]; 
return ({ const Value t266051[] = {p_105335, w_105336, h4_105337, made(SHAPE(2740), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5434, undefined, t266051, uint32_t(4)); });
}
// function 168067
Value w20105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105349 = c[0]; 
(void)({ const Value t266073 = p2_105349; ({ const Value t266074[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17277), G.INK20_5408, Value(0.01)}; invoke(t266073, NM(126), SITE(176094), t266074, uint32_t(7)); }); });
{ double i_105350 = 0.0;
for (; (i_105350 < 5.0); (i_105350 = (i_105350 + 1.0))) {
{
(void)({ const Value t266076 = p2_105349; ({ const Value t266077[] = {listed({listed({Value(((-0.07) + (i_105350 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_105350 * 0.04))), Value(0.27)})}), TX(17270), Value(0.008)}; invoke(t266076, NM(183), SITE(176095), t266077, uint32_t(3)); }); });
(void)({ const Value t266078 = p2_105349; ({ const Value t266079[] = {Value(((-0.08) + (i_105350 * 0.04))), Value(0.28), Value(0.022), ({ Value t266080 = listed({TX(16541), TX(16854), TX(17279), TX(17386), TX(17278)}); element(t266080, i_105350); }), G.INK20_5408, Value(0.003)}; invoke(t266078, NM(112), SITE(176096), t266079, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 168275
Value w20142(const Call& c) { (void)c;   const Value t_105437 = c.fn->held_()[0];  Value a2_105440 = c[0]; 
return Value(((less(t_105437, Value((num(a2_105440) - 0.25)), 1) && less(t_105437, add(a2_105440, Value(0.5)), 0)) ? (1.0 - ({ double t266350 = std::fabs((num(t_105437) - num(a2_105440))); (t266350 * (less(t_105437, a2_105440, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 168654
Value w20207(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105584 = num(c.fn->held_()[0]); const double H6_105585 = num(c.fn->held_()[1]);  Value p3_105602 = c[0]; 
(void)({ const Value t266879 = p3_105602; ({ const Value t266880[] = {TX(17510), Value((W8_105584 / 2.0)), Value((H6_105585 - 0.064)), Value(0.044), TX(17492)}; invoke(t266879, NM(122), SITE(176372), t266880, uint32_t(5)); }); });
(void)({ const Value t266881 = p3_105602; ({ const Value t266882[] = {Value(0.02), Value((H6_105585 - 0.078)), Value((W8_105584 - 0.04)), Value(0.002), TX(17304), Value(0.0)}; invoke(t266881, NM(126), SITE(176373), t266882, uint32_t(6)); }); });
(void)({ const Value t266883 = p3_105602; ({ const Value t266884[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17511), TX(17304), Value(0.0), Value(0.002)}; invoke(t266883, NM(126), SITE(176374), t266884, uint32_t(8)); }); });
(void)({ const Value t266885 = p3_105602; ({ const Value t266886[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17512), Value(0.0)}; invoke(t266885, NM(221), SITE(176375), t266886, uint32_t(3)); }); });
(void)({ const Value t266887 = p3_105602; ({ const Value t266888[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17513), G.INK20_5408, Value(0.0), Value(0.002)}; invoke(t266887, NM(126), SITE(176376), t266888, uint32_t(8)); }); });
(void)({ const Value t266889 = p3_105602; ({ const Value t266890[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17275), G.INK20_5408, Value(0.002)}; invoke(t266889, NM(221), SITE(176377), t266890, uint32_t(4)); }); });
(void)({ const Value t266891 = p3_105602; ({ const Value t266892[] = {TX(17514), Value(0.165), Value(0.1), Value(0.026), TX(17492)}; invoke(t266891, NM(122), SITE(176378), t266892, uint32_t(5)); }); });
(void)({ const Value t266893[] = {p3_105602, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines3_5442, undefined, t266893, uint32_t(5)); });
(void)({ const Value t266894[] = {p3_105602, Value(0.335), Value((H6_105585 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines3_5442, undefined, t266894, uint32_t(5)); });
return undefined;
}
// put 168697
Value w20213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105613 = c[0]; 
(void)({ const Value t266907 = get(self, NM(82), SITE(176388)); ({ const Value t266908[] = {TX(4822), get(d_105613, NM(37), SITE(176389))}; invoke(t266907, NM(2357), SITE(176390), t266908, uint32_t(2)); }); });
if (({ Value t266912 = ({ Value t266910; t266910 = ({ const Value t266911 = get(self, NM(217), SITE(176391)); if (t266911.none()) goto L266909; get(t266911, NM(193), SITE(176392)); }); L266909: t266910; }); equal(t266912, get(d_105613, NM(193), SITE(176393))); })) {
return undefined;
}
Value E2_105614 = ({ const Value t266917 = ({ const Value t266913 = G.SHOW2_5444; const Value t266914 = element(t266913, ({ const Value t266915[] = {d_105613}; call(G.pick5_5445, undefined, t266915, uint32_t(1)); })); ({ const Value t266916[] = {d_105613}; call(t266914, t266913, t266916, uint32_t(1)); }); }); set(self, NM(426), t266917, SITE(176394)); t266917; }); Value P14_105615 = made(SHAPE(2763), {add(get(E2_105614, NM(75), SITE(176395)), Value(0.5)), ({ const Value t266919 = ({ const Value t266918 = get(E2_105614, NM(2115), SITE(176396)); truthy(t266918) ? t266918 : Value(array()); }); ({ const Value t266920[] = {Value(function(w20214, "", 1, {}, 2))}; invoke(t266919, NM(16), SITE(176397), t266920, uint32_t(1)); }); }), ({ const Value t266921 = get(E2_105614, NM(552), SITE(176398)); truthy(t266921) ? t266921 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t266922 = get(E2_105614, NM(909), SITE(176399)); truthy(t266922) ? t266922 : TX(2880); })})})});
(void)({ const Value t266927 = ({ Arr* t266923 = array(1); spread(t266923, ({ const Value t266924[] = {({ const Value t266925 = get(P14_105615, NM(2115), SITE(176400)); ({ const Value t266926[] = {Value(function(w20215, "", 1, {}, 2))}; invoke(t266925, NM(16), SITE(176401), t266926, uint32_t(1)); }); })}; construct(global(NM(454), SITE(176402)), t266924, uint32_t(1)); })); Value{t266923}; }); set(self, NM(1895), t266927, SITE(176403)); t266927; });
(void)({ const Value t266928 = self; ({ const Value t266929[] = {d_105613, P14_105615, Value(true)}; invoke(t266928, NM(1188), SITE(176404), t266929, uint32_t(3)); }); });
return undefined;
}
// function 168700
Value w20214(const Call& c) { (void)c;     const Value t266930 = listOf(c[0]); Value t_105616 = element(t266930, 0.0); Value n3_105617 = element(t266930, 1.0); Value v_105618 = element(t266930, 2.0); Value s2_105619 = element(t266930, 3.0); Value b_105620 = element(t266930, 4.0); Value till2_105621 = element(t266930, 5.0); 
return listed({t_105616, n3_105617, Value((num(v_105618) - 3.0)), s2_105619, b_105620, till2_105621});
}
// page 169465
Value w20311(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267692[] = {Value(0.62), Value(0.04), Value(function(w20312, "", 3, {}, 2)), made(SHAPE(2777), {Value(function(w20316, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(693), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT2_5506, undefined, t267692, uint32_t(4)); });
}
// back 170179
Value w20435(const Call& c) { Globals& G = *now_; (void)c;     Value p_106270 = c[0]; Value w_106271 = c[1]; Value h4_106272 = c[2]; 
(void)({ const Value t268686[] = {p_106270, w_106271, h4_106272, TX(17821), TX(17822)}; call(G.night10_5427, undefined, t268686, uint32_t(5)); });
(void)({ const Value t268687[] = {p_106270, w_106271, h4_106272, Value(2.0), Value(30.0)}; call(G.stars_5475, undefined, t268687, uint32_t(5)); });
(void)({ const Value t268688 = p_106270; ({ const Value t268689[] = {Value((-0.1)), Value(0.3), add(w_106271, Value(0.2)), Value(0.5), TX(17823), Value(0.0)}; invoke(t268688, NM(126), SITE(177271), t268689, uint32_t(6)); }); });
{ double i_106273 = 0.0;
for (; (i_106273 < 26.0); (i_106273 = (i_106273 + 1.0))) {
(void)({ const Value t268691 = p_106270; ({ const Value t268692[] = {Value((num(({ const Value t268693[] = {Value(i_106273), Value(1.0)}; call(G.hash_224, undefined, t268693, uint32_t(2)); })) * num(w_106271))), Value((0.34 + (0.4 * num(({ const Value t268694[] = {Value(i_106273), Value(2.0)}; call(G.hash_224, undefined, t268694, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(17824), Value(0.0)}; invoke(t268691, NM(126), SITE(177272), t268692, uint32_t(6)); }); });
} }
(void)({ const Value t268695 = p_106270; ({ const Value t268696[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17628)}; invoke(t268695, NM(221), SITE(177273), t268696, uint32_t(2)); }); });
{ double i_106274 = 0.0;
for (; (i_106274 < 9.0); (i_106274 = (i_106274 + 1.0))) {
(void)({ const Value t268698 = p_106270; ({ const Value t268699[] = {Value((5.7 + (Jmod(i_106274, 5.0) * 0.5))), Value((1.5 + (double(i32((i_106274 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t268700 = listed({TX(17275), TX(4162), TX(17595), TX(17825)}); element(t268700, Jmod(i_106274, 4.0)); })}; invoke(t268698, NM(126), SITE(177274), t268699, uint32_t(5)); }); });
} }
(void)({ const Value t268701 = p_106270; ({ const Value t268702[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4072), Value(0.12)}; invoke(t268701, NM(255), SITE(177275), t268702, uint32_t(3)); }); });
(void)({ const Value t268703 = p_106270; ({ const Value t268704[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4072), Value(0.12)}; invoke(t268703, NM(255), SITE(177276), t268704, uint32_t(3)); }); });
(void)({ const Value t268705 = p_106270; ({ const Value t268706[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4072), Value(0.14)}; invoke(t268705, NM(255), SITE(177277), t268706, uint32_t(3)); }); });
(void)({ const Value t268707 = p_106270; ({ const Value t268708[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(17826), Value(0.05)}; invoke(t268707, NM(255), SITE(177278), t268708, uint32_t(3)); }); });
(void)({ const Value t268709 = p_106270; ({ const Value t268710[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17486), G.INK21_5463, Value(0.02)}; invoke(t268709, NM(126), SITE(177279), t268710, uint32_t(7)); }); });
(void)({ const Value t268711[] = {p_106270, w_106271, TX(17827), Value(0.36)}; call(G.tarmac2_5429, undefined, t268711, uint32_t(4)); });
(void)({ const Value t268712 = p_106270; ({ const Value t268713[] = {Value((-0.1)), Value(0.36), add(w_106271, Value(0.2)), Value(0.1), TX(4236)}; invoke(t268712, NM(126), SITE(177280), t268713, uint32_t(5)); }); });
{ double a2_106275 = 0.0;
for (; less(Value(a2_106275), w_106271, 0); (void)(a2_106275 = (a2_106275 + 0.5))) {
(void)({ const Value t268715 = p_106270; ({ const Value t268716[] = {Value(a2_106275), Value(0.36), Value(0.25), Value(0.1), TX(4480), Value(0.0)}; invoke(t268715, NM(126), SITE(177281), t268716, uint32_t(6)); }); });
} }
(void)({ const Value t268717[] = {p_106270, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5478, undefined, t268717, uint32_t(4)); });
for (Walk t268718(listed({Value(0.6), Value(7.2)})); t268718.next();) { Value a2_106276 = t268718.now();
{
(void)({ const Value t268719 = p_106270; ({ const Value t268720[] = {Value((num(a2_106276) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5572)}; invoke(t268719, NM(126), SITE(177282), t268720, uint32_t(5)); }); });
(void)({ const Value t268721 = p_106270; ({ const Value t268722[] = {Value((num(a2_106276) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5572)}; invoke(t268721, NM(126), SITE(177283), t268722, uint32_t(5)); }); });
}
}
return undefined;
}
// function 170342
Value w20453(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106321 = c.fn->held_()[0]; const Value k_106325 = c.fn->held_()[1]; const Value o_106323 = c.fn->held_()[2];  Value p2_106326 = c[0]; 
(void)({ Arr* t268840 = array(4); t268840->push(p2_106326); t268840->push(Value((num(w_106321) / num(k_106325)))); t268840->push(Value(0.12)); spread(t268840, ({ const Value t268841 = get(o_106323, NM(2301), SITE(177348)); truthy(t268841) ? t268841 : Value(array()); })); const Value t268840r = call(G.hills4_5472, undefined, t268840->a, uint32_t(t268840->n)); keep(t268840); t268840r; });
(void)({ const Value t268842[] = {p2_106326, Value((num(w_106321) / num(k_106325))), Value(0.08), get(o_106323, NM(219), SITE(177349))}; call(G.trees2_5473, undefined, t268842, uint32_t(4)); });
return undefined;
}
// glass 170554
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106490 = c[0]; 
return ({ const Value t269196[] = {Value(0.98), Value(0.0), Value(function(w20503, "", 4, {}, 2)), made(SHAPE(2823), {(less(({ Value t269198; t269198 = ({ const Value t269199 = get(q2_106490, NM(302), SITE(177511)); if (t269199.none()) goto L269197; get(t269199, NM(115), SITE(177512)); }); L269197: t269198; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t269201; t269201 = ({ const Value t269202 = get(q2_106490, NM(302), SITE(177513)); if (t269202.none()) goto L269200; get(t269202, NM(115), SITE(177514)); }); L269200: t269201; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4408), Value((-18.0)), Value(0.5)})}), Value(function(w20504, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269196, uint32_t(4)); });
}
// function 170801
Value w20557(const Call& c) { (void)c;     Value p2_106664 = c[0]; Value h4_106665 = c[1]; 
return ({ const Value t269634 = p2_106664; ({ const Value t269635[] = {add(element(h4_106665, 0.0), Value(0.09)), Value((num(element(h4_106665, 1.0)) - 0.06)), Value(function(w20558, "", 1, {}, 2))}; invoke(t269634, NM(431), SITE(177718), t269635, uint32_t(3)); }); });
}
// what 171127
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106877 = c[0]; Value h4_106878 = c[1]; 
return ({ const Value t270132 = p2_106877; ({ const Value t270133[] = {add(element(h4_106878, 0.0), Value(0.06)), Value((num(element(h4_106878, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1661), G.INK21_5463, Value(0.008), Value(0.003)}; invoke(t270132, NM(126), SITE(177954), t270133, uint32_t(8)); }); });
}
// function 172310
Value w20895(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107459 = c[0]; 
return ({ const Value t272399 = self; ({ const Value t272400[] = {c2_107459}; invoke(t272399, NM(1380), SITE(180298), t272400, uint32_t(1)); }); });
}
// pedals 173130
Value w20970(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5624 = ({ const Value t272929 = global(NM(1028), SITE(180777)); invoke(t272929, NM(939), SITE(180778), nullptr, uint32_t(0)); }));
(void)({ const Value t272930 = G.host3_5560; ({ const Value t272931[] = {TX(4748), made(SHAPE(1058), {(truthy(G.reined_5625) ? Value(0.0) : (truthy(({ Value t272933; t272933 = ({ const Value t272934 = G.aided_5623; if (t272934.none()) goto L272932; get(t272934, NM(97), SITE(180781)); }); L272932: t272933; })) ? get(G.aided_5623, NM(1865), SITE(180779)) : get(G.S36_5579, NM(1865), SITE(180780)))), Value(({ Value t272939 = get(G.S36_5579, NM(535), SITE(180782)); Value t272940 = ({ const Value t272938 = ({ Value t272936; t272936 = ({ const Value t272937 = G.aided_5623; if (t272937.none()) goto L272935; get(t272937, NM(535), SITE(180783)); }); L272935: t272936; }); truthy(t272938) ? t272938 : Value(0.0); }); Jmax(Jmax(num(t272939), num(t272940)), num(G.reined_5625)); })), get(G.S36_5579, NM(1918), SITE(180784))})}; invoke(t272930, NM(2317), SITE(180785), t272931, uint32_t(2)); }); });
return undefined;
}
// function 173316
Value w20991(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107617 = c.fn->held_()[0];  Value e_107618 = c[0]; 
if (G.passing_5639) {
return undefined;
}
if (truthy(({ const Value t273097 = G.eaten_5642; ({ const Value t273098[] = {get(e_107618, NM(2359), SITE(180942))}; invoke(t273097, NM(57), SITE(180943), t273098, uint32_t(1)); }); }))) {
(void)(G.upAt_5648 = ({ const Value t273099 = global(NM(1028), SITE(180944)); invoke(t273099, NM(939), SITE(180945), nullptr, uint32_t(0)); }));
}
Value l_107619 = G.late2_5644;
(void)(G.late2_5644 = null);
if (truthy(({ const Value t273107 = ({ const Value t273103 = ({ const Value t273101 = ({ const Value t273100 = l_107619; !truthy(t273100) ? t273100 : Value(!truthy(G.maybe_5643)); }); !truthy(t273101) ? t273101 : Value(equal(n3_107617, TX(4812))); }); !truthy(t273103) ? t273103 : Value(({ Value t273102 = get(e_107618, NM(2359), SITE(180946)); equal(t273102, get(get(l_107619, NM(216), SITE(180947)), NM(2359), SITE(180948))); })); }); !truthy(t273107) ? t273107 : Value(({ double t273106 = ({ Value t273105 = ({ const Value t273104[] = {e_107618}; call(G.fingerTime_46, undefined, t273104, uint32_t(1)); }); (num(t273105) - num(get(l_107619, NM(53), SITE(180949)))); }); (t273106 <= G.HELD2_5641); })); }))) {
{
(void)({ const Value t273108 = G.eaten_5642; ({ const Value t273109[] = {get(e_107618, NM(2359), SITE(180950))}; invoke(t273108, NM(496), SITE(180951), t273109, uint32_t(1)); }); });
(void)(G.passing_5639 = true);
(void)({ const Value t273110 = get(l_107619, NM(504), SITE(180952)); ({ const Value t273111[] = {({ const Value t273112[] = {TX(4812), made(SHAPE(2897), {get(e_107618, NM(2359), SITE(180953))})}; construct(global(NM(2455), SITE(180954)), t273112, uint32_t(2)); })}; invoke(t273110, NM(2457), SITE(180955), t273111, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
(void)(G.upAt_5648 = Value((-9000000000.0)));
if (equal(get(get(l_107619, NM(96), SITE(180956)), NM(49), SITE(180957)), TX(657))) {
{
(void)({ const Value t273113[] = {get(l_107619, NM(96), SITE(180958)), get(l_107619, NM(216), SITE(180959))}; call(G.handTo_5640, undefined, t273113, uint32_t(2)); });
(void)(G.passing_5639 = true);
(void)({ const Value t273114 = get(l_107619, NM(96), SITE(180960)); ({ const Value t273115[] = {({ const Value t273116[] = {TX(4812), made(SHAPE(2897), {get(e_107618, NM(2359), SITE(180961))})}; construct(global(NM(2455), SITE(180962)), t273116, uint32_t(2)); })}; invoke(t273114, NM(2457), SITE(180963), t273115, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
}
} else {
(void)({ const Value t273117[] = {get(l_107619, NM(96), SITE(180964))}; call(G.owe_5649, undefined, t273117, uint32_t(1)); });
}
return undefined;
}
}
Value m3_107620 = G.maybe_5643;
if ((!truthy(m3_107620) || ({ Value t273118 = get(e_107618, NM(2359), SITE(180965)); !equal(t273118, get(get(m3_107620, NM(216), SITE(180966)), NM(2359), SITE(180967))); }))) {
return undefined;
}
(void)(G.maybe_5643 = null);
(void)({ const Value t273119[] = {get(m3_107620, NM(122), SITE(180969))}; call(global(NM(1214), SITE(180968)), undefined, t273119, uint32_t(1)); });
(void)({ const Value t273120 = get(get(m3_107620, NM(96), SITE(180970)), NM(18), SITE(180971)); ({ const Value t273121[] = {TX(2958)}; invoke(t273120, NM(2376), SITE(180972), t273121, uint32_t(1)); }); });
if (equal(n3_107617, TX(4813))) {
return undefined;
}
if (({ double t273124 = ({ Value t273123 = ({ const Value t273122[] = {e_107618}; call(G.fingerTime_46, undefined, t273122, uint32_t(1)); }); (num(t273123) - num(get(m3_107620, NM(53), SITE(180973)))); }); (t273124 > G.HELD2_5641); })) {
{
(void)({ const Value t273125 = G.eaten_5642; ({ const Value t273126[] = {get(e_107618, NM(2359), SITE(180974))}; invoke(t273125, NM(232), SITE(180975), t273126, uint32_t(1)); }); });
(void)(G.upAt_5648 = ({ const Value t273127 = global(NM(1028), SITE(180976)); invoke(t273127, NM(939), SITE(180977), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_107620, NM(96), SITE(180978)), NM(49), SITE(180979)), TX(657))) {
{
(void)({ const Value t273128[] = {get(m3_107620, NM(96), SITE(180980)), get(m3_107620, NM(216), SITE(180981))}; call(G.handTo_5640, undefined, t273128, uint32_t(2)); });
(void)(G.passing_5639 = true);
(void)({ const Value t273129 = get(m3_107620, NM(96), SITE(180982)); ({ const Value t273130[] = {({ const Value t273131[] = {TX(4812), made(SHAPE(2897), {get(e_107618, NM(2359), SITE(180983))})}; construct(global(NM(2455), SITE(180984)), t273131, uint32_t(2)); })}; invoke(t273129, NM(2457), SITE(180985), t273130, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
}
} else {
(void)({ const Value t273132[] = {get(m3_107620, NM(96), SITE(180986))}; call(G.owe_5649, undefined, t273132, uint32_t(1)); });
}
return undefined;
}
// open9 174801
Value w21284(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274583 = get(G.S36_5579, NM(2337), SITE(182360)); !truthy(t274583) ? t274583 : Value(!truthy(get(({ const Value t274582[] = {TX(4762)}; call(G.__5552, undefined, t274582, uint32_t(1)); }), NM(952), SITE(182361)))); });
}
// function 174846
Value w21303(const Call& c) { (void)c;   const Value l_107923 = c.fn->held_()[0];  Value b_107924 = c[0]; 
return ({ const Value t274652 = get(b_107924, NM(18), SITE(182404)); ({ const Value t274653[] = {TX(4948), ({ const Value t274654 = l_107923; ({ const Value t274655[] = {({ const Value t274656 = get(get(b_107924, NM(2363), SITE(182405)), NM(167), SITE(182406)); ({ const Value t274657[] = {Value(1.0)}; invoke(t274656, NM(211), SITE(182407), t274657, uint32_t(1)); }); })}; invoke(t274654, NM(277), SITE(182408), t274655, uint32_t(1)); }); })}; invoke(t274652, NM(19), SITE(182409), t274653, uint32_t(2)); }); });
}
// function 174875
Value w21323(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5762, undefined, nullptr, uint32_t(0));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w67, "puff.js:18 function"},
{(const void*)w147, "germanykit.js:28 truss"},
{(const void*)w256, "window.js:7 goods"},
{(const void*)f277, "germanyland.js:84 area5"},
{(const void*)w289, "germanyland.js:130 function"},
{(const void*)w370, "road.js:27 function"},
{(const void*)f408, "road.js:170 blend4"}, {(const void*)w408, "road.js:170 blend4"},
{(const void*)f500, "roaddrivers.js:72 driver"},
{(const void*)f511, "massif.js:21 massif"},
{(const void*)w629, "figure.js:214 gun"},
{(const void*)w635, "figure.js:214 plug"},
{(const void*)f665, "fauna.js:180 lower2"},
{(const void*)w707, "wildkin.js:16 on"},
{(const void*)f742, "nature.js:8 natural"},
{(const void*)f750, "roadside.js:18 mirrorRow"},
{(const void*)f772, "stationroom.js:73 F6"},
{(const void*)w866, "restplace.js:44 function"},
{(const void*)g914, "stationlocal.js:59 function"}, {(const void*)w914, "stationlocal.js:59 function"},
{(const void*)g915, "stationlocal.js:60 function"}, {(const void*)w915, "stationlocal.js:60 function"},
{(const void*)w926, "stationlocal.js:64 function"},
{(const void*)w940, "stationlocal.js:70 function"},
{(const void*)g998, "stationlocal.js:113 function"}, {(const void*)w998, "stationlocal.js:113 function"},
{(const void*)g1209, "stationwild.js:58 function"}, {(const void*)w1209, "stationwild.js:58 function"},
{(const void*)w1245, "stationrest.js:16 function"},
{(const void*)w1250, "stationrest.js:45 function"},
{(const void*)w1267, "stationrest.js:54 function"},
{(const void*)w1415, "stationmoon.js:20 function"},
{(const void*)w1433, "stationmoon.js:30 function"},
{(const void*)w1449, "stationmoon.js:33 function"},
{(const void*)w1488, "stationlife.js:235 function"},
{(const void*)w1527, "carforms.js:384 function"},
{(const void*)f1769, "shopwrecks.js:14 star"}, {(const void*)w1769, "shopwrecks.js:14 star"},
{(const void*)w1779, "shopwrecks.js:36 function"},
{(const void*)w1930, "roadpaint.js:106 function"},
{(const void*)f1937, "light.js:86 r"},
{(const void*)f1938, "light.js:105 col"},
{(const void*)f1986, "roadview.js:238 at14"},
{(const void*)f2025, "roadview.js:374 yard3"},
{(const void*)w2120, "roadview.js:580 function"},
{(const void*)f2227, "roadview.js:170 beamOf"},
{(const void*)w2242, "roadview.js:183 keep"},
{(const void*)w2275, "roadview.js:272 function"},
{(const void*)f2298, "roadview.js:545 RZ"},
{(const void*)w2332, "roadview.js:770 function"},
{(const void*)f2346, "roadview.js:797 near13"},
{(const void*)f2360, "alpsvillage.js:34 e"},
{(const void*)f2491, "nevadaland.js:107 hotel"},
{(const void*)w2512, "nevadaland.js:140 function"},
{(const void*)f2574, "nevadacity.js:154 mk"}, {(const void*)w2574, "nevadacity.js:154 mk"},
{(const void*)f2625, "africaview.js:87 dark5"},
{(const void*)f2701, "asiaview.js:80 paddies"},
{(const void*)w2789, "asiaplaces.js:52 function"},
{(const void*)f2794, "asiaplaces.js:59 open11"},
{(const void*)w2827, "asiaplaces.js:135 function"},
{(const void*)f2850, "africaplaces.js:61 over12"}, {(const void*)w2850, "africaplaces.js:61 over12"},
{(const void*)w2939, "floridaview.js:346 function"},
{(const void*)f2978, "floridaplaces.js:125 mover"},
{(const void*)f3070, "mooncity.js:66 dog2"},
{(const void*)w3098, "mooncity.js:108 function"},
{(const void*)f3242, "moonsky.js:24 r"}, {(const void*)w3242, "moonsky.js:24 r"},
{(const void*)f3283, "moonlockview.js:93 strip5"},
{(const void*)f3348, "dreamview.js:89 Hs"},
{(const void*)w3372, "dreamview.js:181 function"},
{(const void*)f3540, "japantokyo.js:235 overCity"}, {(const void*)w3540, "japantokyo.js:235 overCity"},
{(const void*)f3541, "japantokyo.js:235 either3"},
{(const void*)f3580, "japansights.js:46 stationfront"}, {(const void*)w3580, "japansights.js:46 stationfront"},
{(const void*)f3677, "coarse.js:61 banks"},
{(const void*)f3699, "gallery.js:15 frost"},
{(const void*)w3704, "gallery.js:17 function"},
{(const void*)f3717, "portal.js:33 tone3"},
{(const void*)w3742, "borewall.js:16 function"},
{(const void*)w3760, "borewall.js:52 function"},
{(const void*)w3783, "bridges.js:37 function"},
{(const void*)f3828, "sites.js:312 along3"},
{(const void*)w3861, "sites.js:348 function"},
{(const void*)f4029, "form3.js:164 hold2"},
{(const void*)w4059, "form3.js:196 function"},
{(const void*)f4422, "solid.js:59 U2"},
{(const void*)w4490, "solid.js:93 function"},
{(const void*)f4503, "solid.js:107 P14"},
{(const void*)f4526, "solid.js:136 e"},
{(const void*)w4554, "traffic.js:27 function"},
{(const void*)f4609, "traffic.js:522 hays"},
{(const void*)f4617, "traffic.js:678 brush"},
{(const void*)w4641, "rows.js:9 function"},
{(const void*)w4643, "rows.js:10 function"},
{(const void*)w4719, "crash.js:129 function"},
{(const void*)w4720, "crash.js:130 function"},
{(const void*)w4777, "rival.js:23 function"},
{(const void*)f4818, "builder.js:63 over21"},
{(const void*)w4847, "builder.js:123 function"},
{(const void*)w5072, "career.js:650 act2"},
{(const void*)w5098, "career.js:718 function"},
{(const void*)f5124, "career.js:782 wearRun"},
{(const void*)f5190, "career.js:924 row7"}, {(const void*)w5190, "career.js:924 row7"},
{(const void*)f5222, "shopcal.js:10 car3"},
{(const void*)w5314, "shopmarta.js:22 function"},
{(const void*)w5339, "shopunder.js:33 function"},
{(const void*)w5363, "shopollie.js:55 function"},
{(const void*)w5442, "shopdrive.js:33 function"},
{(const void*)f5447, "shopdrive.js:36 inG"},
{(const void*)w5480, "shophome.js:17 function"},
{(const void*)w5522, "shophome.js:64 function"},
{(const void*)w5653, "shopshed.js:231 view"},
{(const void*)f5660, "shopshed.js:237 slide4"},
{(const void*)w5769, "shopacts.js:29 at"},
{(const void*)f5890, "shopdeal.js:63 round12"},
{(const void*)w6054, "main.js:328 function"},
{(const void*)w6176, "draw.js:129 draw"},
{(const void*)w6232, "draw.js:248 set"},
{(const void*)w6281, "dials2.js:57 live"},
{(const void*)w6301, "dials2.js:110 live"},
{(const void*)w6416, "dials2.js:400 function"},
{(const void*)w6471, "dials.js:73 function"},
{(const void*)w6536, "dials.js:151 volt"},
{(const void*)w6587, "dials.js:289 live"},
{(const void*)w6618, "dials.js:363 back"},
{(const void*)w6650, "dials.js:407 cell"},
{(const void*)w6662, "dials.js:416 function"},
{(const void*)w6667, "dials.js:421 T"},
{(const void*)w6852, "clocks.js:261 function"},
{(const void*)w6889, "report.js:10 clear"},
{(const void*)w6932, "beat.js:11 function"},
{(const void*)w6938, "ready.js:11 function"},
{(const void*)w7094, "form.js:40 ellipse"},
{(const void*)w7225, "germanchurches.js:62 function"},
{(const void*)w7244, "germanydom.js:42 promenade"},
{(const void*)f7306, "alpsview.js:47 H6"}, {(const void*)w7306, "alpsview.js:47 H6"},
{(const void*)w7399, "germanysights.js:6 function"},
{(const void*)w7514, "germanyland.js:49 glass"},
{(const void*)w7591, "germanylittles.js:5 function"},
{(const void*)w7624, "germanylittles.js:67 storknest"},
{(const void*)w7931, "roadhand.js:44 want"},
{(const void*)w7958, "roadround.js:5 slow"},
{(const void*)w7977, "traffic.js:21 pace"},
{(const void*)w8017, "traffic.js:173 free"},
{(const void*)w8034, "figure.js:6 tog"},
{(const void*)w8041, "figure.js:16 phone"},
{(const void*)w8196, "wildkin.js:30 ready"},
{(const void*)g8336, "stationroom.js:58 hand"}, {(const void*)w8336, "stationroom.js:58 hand"},
{(const void*)w8420, "stationlocal.js:9 function"},
{(const void*)g8461, "stationrest.js:30 function"}, {(const void*)w8461, "stationrest.js:30 function"},
{(const void*)g8507, "stationplays.js:89 function"}, {(const void*)w8507, "stationplays.js:89 function"},
{(const void*)g8508, "stationplays.js:90 function"}, {(const void*)w8508, "stationplays.js:90 function"},
{(const void*)w8513, "stationplays.js:92 function"},
{(const void*)g8586, "stationlife.js:45 through"}, {(const void*)w8586, "stationlife.js:45 through"},
{(const void*)w8821, "roadsky.js:34 step"},
{(const void*)w8986, "carart.js:1333 function"},
{(const void*)w9038, "shopthings.js:1 boxstand"},
{(const void*)w9061, "shopthings.js:1 jack"},
{(const void*)w9274, "clouds.js:130 make6"},
{(const void*)w9396, "wild.js:131 tick"},
{(const void*)w9428, "weatherview.js:55 things"},
{(const void*)w9488, "shopthings.js:23 w"},
{(const void*)w9534, "shopthings.js:96 vice"},
{(const void*)w9592, "shopwrecks.js:6 function"},
{(const void*)w9658, "roaddust.js:26 plume"},
{(const void*)w9727, "stills.js:20 clear"},
{(const void*)w9810, "alpssights.js:22 bell3"},
{(const void*)w9990, "alpsregions.js:40 species"},
{(const void*)w10007, "alpslittles.js:11 board3"},
{(const void*)f10092, "nevadaview.js:11 Y"}, {(const void*)w10092, "nevadaview.js:11 Y"},
{(const void*)w10271, "nevadaland.js:28 jeffrey"},
{(const void*)w10342, "nevadaregions.js:55 species"},
{(const void*)w10380, "nevadasights.js:15 block3"},
{(const void*)w10537, "nevadalittles.js:23 flock"},
{(const void*)w10550, "nevadalittles.js:42 stargazers"},
{(const void*)w10631, "nevadalittles.js:141 haultruck"},
{(const void*)w10911, "africalittles.js:77 function"},
{(const void*)w10985, "africaview.js:53 function"},
{(const void*)w11142, "asiaview.js:14 curve"},
{(const void*)w11198, "asiaview.js:202 level"},
{(const void*)w11300, "asiaview.js:422 roof"},
{(const void*)w11319, "asiaplaces.js:27 knolls"},
{(const void*)w11323, "asiaplaces.js:84 silk"},
{(const void*)w11372, "asiaplaces.js:199 function"},
{(const void*)w11462, "africaplaces.js:142 function"},
{(const void*)w11485, "africaplaces.js:166 function"},
{(const void*)w11491, "africaplaces.js:174 seaweed"},
{(const void*)w11650, "asiabazaar.js:41 each2"},
{(const void*)w11654, "asiabazaar.js:52 function"},
{(const void*)w11669, "asiabazaar.js:71 wat"},
{(const void*)w11724, "asia.js:144 function"},
{(const void*)w11735, "floridaview.js:14 park"},
{(const void*)w11740, "floridaview.js:21 sabal"},
{(const void*)f11780, "floridaview.js:147 w"},
{(const void*)w11833, "floridaview.js:214 conchbar"},
{(const void*)w11933, "floridaplaces.js:17 body"},
{(const void*)w12018, "floridaplaces.js:209 function"},
{(const void*)w12027, "floridaplaces.js:213 spongeboats"},
{(const void*)w12087, "floridaplaces.js:278 function"},
{(const void*)f12115, "floridacity.js:23 r"},
{(const void*)w12123, "floridacity.js:42 terrace3"},
{(const void*)w12168, "florida.js:65 function"},
{(const void*)w12321, "moontown.js:45 garden"},
{(const void*)w12530, "moonsights.js:11 function"},
{(const void*)w12646, "dreamview.js:155 dish"},
{(const void*)w12808, "japantokyo.js:158 cornershrineOr"},
{(const void*)w12858, "japanplaces.js:33 koiriver"},
{(const void*)w12891, "japanplaces.js:62 fishharbour"},
{(const void*)w12963, "japanlittles.js:53 mirror"},
{(const void*)w12978, "japanlittles.js:65 function"},
{(const void*)w12980, "japanlittles.js:68 egrets"},
{(const void*)w12981, "japanlittles.js:69 scarecrow"},
{(const void*)w13033, "japanlittles.js:120 squiddry"},
{(const void*)w13158, "stamps.js:13 with"},
{(const void*)w13242, "rails.js:51 function"},
{(const void*)w13315, "sites.js:59 flag"},
{(const void*)w13364, "sites.js:130 plastic"},
{(const void*)w13423, "sites.js:228 function"},
{(const void*)w13550, "moon.js:56 add10"},
{(const void*)f13593, "moon.js:94 y"},
{(const void*)w13699, "moon.js:158 function"},
{(const void*)w13716, "moon.js:162 function"},
{(const void*)w13735, "moon.js:175 free"},
{(const void*)f13769, "moon.js:224 quad2"},
{(const void*)w13819, "form3.js:101 dark3"},
{(const void*)w13830, "houses.js:8 function"},
{(const void*)w13868, "lineup.js:35 function"},
{(const void*)w14063, "scene.js:148 yard"},
{(const void*)w14233, "sky.js:28 reset"},
{(const void*)w14288, "skin.js:6 soft8"},
{(const void*)w14361, "traffic.js:131 nose"},
{(const void*)w14384, "traffic.js:181 back"},
{(const void*)w14431, "traffic.js:267 first"},
{(const void*)w14445, "traffic.js:283 lid"},
{(const void*)w14451, "traffic.js:288 lid"},
{(const void*)w14549, "traffic.js:469 first"},
{(const void*)w14582, "traffic.js:511 nose"},
{(const void*)w14608, "traffic.js:571 first"},
{(const void*)w14886, "street.js:5 sec2"},
{(const void*)w14975, "icons.js:34 wheelM"},
{(const void*)w15015, "icons.js:510 draw"},
{(const void*)f15077, "cars3.js:292 strip5"},
{(const void*)w15093, "cars3.js:441 dash"},
{(const void*)w15155, "groupc.js:60 dash"},
{(const void*)w15182, "hoods.js:23 box8"},
{(const void*)w15191, "hoods.js:39 draw"},
{(const void*)w15243, "hoods.js:107 draw"},
{(const void*)w15255, "out.js:6 cross4"},
{(const void*)w15271, "out.js:21 function"},
{(const void*)w15488, "others.js:34 ask"},
{(const void*)w15656, "room.js:25 p"},
{(const void*)w15685, "room.js:52 function"},
{(const void*)w15703, "young.js:21 door"},
{(const void*)w15720, "street.js:47 door"},
{(const void*)w15768, "cars3.js:44 door"},
{(const void*)w15813, "cab.js:44 function"},
{(const void*)f15850, "glass.js:23 X"},
{(const void*)w15858, "heat.js:3 clamp17"},
{(const void*)w15860, "heat.js:4 grain"},
{(const void*)w16289, "garage.js:89 frame"},
{(const void*)w16317, "crowd.js:67 function"},
{(const void*)w16328, "crowd.js:137 doused"},
{(const void*)w16329, "crowd.js:140 function"},
{(const void*)w16416, "surroundlife.js:12 function"},
{(const void*)w16449, "surroundlife.js:46 function"},
{(const void*)w16499, "surroundlife.js:98 function"},
{(const void*)w16558, "surroundlife.js:161 function"},
{(const void*)w16587, "surroundlife.js:192 function"},
{(const void*)w16629, "surroundlife.js:211 function"},
{(const void*)w16721, "surround.js:121 function"},
{(const void*)w16752, "surround.js:154 function"},
{(const void*)w16757, "surround.js:160 function"},
{(const void*)w16772, "surround.js:165 function"},
{(const void*)w16829, "surround.js:246 dogs"},
{(const void*)w16982, "radio.js:30 gain"},
{(const void*)w17010, "announcer.js:29 names"},
{(const void*)w17039, "announcer.js:65 function"},
{(const void*)w17065, "announcer.js:85 function"},
{(const void*)w17088, "announcer.js:104 function"},
{(const void*)w17159, "stage.js:120 function"},
{(const void*)w17194, "venue.js:33 rings"},
{(const void*)f17258, "venue.js:121 hz"}, {(const void*)w17258, "venue.js:121 hz"},
{(const void*)f17440, "tour.js:198 peak3"}, {(const void*)w17440, "tour.js:198 peak3"},
{(const void*)w17452, "tour.js:220 function"},
{(const void*)w17560, "story.js:62 lines"},
{(const void*)w17604, "story.js:140 tease"},
{(const void*)w17714, "story.js:335 log"},
{(const void*)w17747, "story.js:386 log"},
{(const void*)w17820, "story.js:516 function"},
{(const void*)w17837, "career.js:22 shuffle"},
{(const void*)w17861, "career.js:119 faultOf"},
{(const void*)w17884, "career.js:206 odoCurve"},
{(const void*)w17898, "career.js:234 groundOf"},
{(const void*)w17910, "career.js:243 function"},
{(const void*)w17982, "career.js:408 function"},
{(const void*)w18129, "career.js:576 unhorn"},
{(const void*)w18139, "career.js:588 loan"},
{(const void*)w18167, "career.js:622 enter"},
{(const void*)w18209, "career.js:671 premiumOf"},
{(const void*)w18255, "career.js:944 briefing"},
{(const void*)w18298, "career.js:999 function"},
{(const void*)w18322, "career.js:1007 function"},
{(const void*)w18427, "careerrun.js:21 open"},
{(const void*)w18434, "careerrun.js:36 function"},
{(const void*)w18459, "careerrun.js:86 first"},
{(const void*)w18597, "shopway.js:17 function"},
{(const void*)w18614, "shopollie.js:1 HIGH"},
{(const void*)w18709, "shopollie.js:104 function"},
{(const void*)w18828, "shophome.js:1 plan"},
{(const void*)w18910, "shophome.js:29 function"},
{(const void*)w18982, "shophome.js:130 function"},
{(const void*)w19077, "shopshed.js:72 function"},
{(const void*)w19136, "shopshed.js:158 standing3"},
{(const void*)w19209, "shoplife.js:21 function"},
{(const void*)w19329, "shoplife.js:70 function"},
{(const void*)w19330, "shoplife.js:81 story2"},
{(const void*)w19446, "shop.js:59 function"},
{(const void*)w19541, "shopview.js:40 play"},
{(const void*)w19646, "shopfilm.js:29 step"},
{(const void*)f19912, "tin.js:54 make6"},
{(const void*)w19933, "tin.js:95 slips"},
{(const void*)w19938, "tin.js:102 pack"},
{(const void*)f19969, "lastweek.js:51 make6"},
{(const void*)w20023, "weekcard.js:54 board8"},
{(const void*)w20059, "weekcard.js:95 function"},
{(const void*)w20100, "weekcard.js:124 back"},
{(const void*)w20105, "weekcard.js:127 function"},
{(const void*)w20142, "weekcard.js:150 function"},
{(const void*)w20207, "weekcard.js:192 function"},
{(const void*)w20213, "weekcard.js:200 put"},
{(const void*)w20214, "weekcard.js:200 function"},
{(const void*)w20311, "storyart.js:90 page"},
{(const void*)w20435, "storyart.js:143 back"},
{(const void*)w20453, "storyart.js:159 function"},
{(const void*)w20502, "storyart.js:187 glass"},
{(const void*)w20557, "storyart.js:204 function"},
{(const void*)w20626, "storyart.js:228 what"},
{(const void*)w20895, "careerview.js:270 function"},
{(const void*)w20970, "main.js:199 pedals"},
{(const void*)w20991, "main.js:232 function"},
{(const void*)w21284, "main.js:489 open9"},
{(const void*)w21303, "main.js:499 function"},
{(const void*)w21323, "main.js:500 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
