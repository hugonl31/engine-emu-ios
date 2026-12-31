#include "game.hpp"
// ellipse 10520
Value w119(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8191 = c.fn->held_()[1];  Value x_8266 = c[0]; Value y_8267 = c[1]; Value r_8268 = c[2]; Value s2_8269 = c[3]; Value t_8270 = c[4]; Value a2_8271 = c[5]; Value b_8272 = c[6]; Value q2_8273 = c[7]; 
(void)({ const Value t1203 = get(get(NEW_8201->v, NM(175), SITE(822)), NM(126), SITE(823)); ({ const Value t1204[] = {self, x_8266, y_8267, r_8268, s2_8269, t_8270, a2_8271, b_8272, q2_8273}; invoke(t1203, NM(241), SITE(824), t1204, uint32_t(9)); }); });
(void)({ const Value t1205 = get(own9_8191, NM(175), SITE(825)); ({ const Value t1206[] = {self, x_8266, y_8267, r_8268, s2_8269, t_8270, a2_8271, b_8272, q2_8273}; invoke(t1205, NM(241), SITE(826), t1206, uint32_t(9)); }); });
return undefined;
}
// body3 11723
Value f189(double u_8879, Value mixc17_8807, Value L3_8808, Value own9_8838, Value see3_8841, Value far7_8833, double w_8835, Value f3_8813, double el2_8839, Value here3_8817) { 
return ({ const Value t2338[] = {({ const Value t2339[] = {f188(u_8879, w_8835, f3_8813, L3_8808, el2_8839, mixc17_8807, here3_8817), ({ const Value t2340[] = {get(L3_8808, NM(78), SITE(1577)), own9_8838, get(L3_8808, NM(278), SITE(1578))}; call(mixc17_8807, undefined, t2340, uint32_t(3)); }), see3_8841}; call(mixc17_8807, undefined, t2339, uint32_t(3)); }), ({ const Value t2341 = L3_8808; ({ const Value t2342[] = {Value(u_8879)}; invoke(t2341, NM(363), SITE(1579), t2342, uint32_t(1)); }); }), Value((num(far7_8833) * 0.75))}; call(mixc17_8807, undefined, t2338, uint32_t(3)); });
}
// x 12345
Value f211(double a2_9071, Value T5_9049, Value X_9055) { 
return element(({ const Value t2709 = T5_9049; ({ const Value t2710[] = {add(X_9055, Value(a2_9071))}; invoke(t2709, NM(53), SITE(1777), t2710, uint32_t(1)); }); }), 0.0);
}
// goods 15840
Value w264(const Call& c) { Globals& G = *now_; (void)c;     Value K_9520 = c[0]; Value P15_9521 = c[1]; Value a2_9522 = c[2]; Value b_9523 = c[3]; Value w_9524 = c[4]; Value h4_9525 = c[5]; Value t3741 = c[6]; if (t3741.undef()) t3741 = Value(object()); const Value t3742 = t3741; needObject(t3742); Value t3743 = get(t3742, NM(110), SITE(2442)); if (t3743.undef()) t3743 = TX(2); Value what_9526 = t3743; Value t3744 = get(t3742, NM(131), SITE(2443)); if (t3744.undef()) t3744 = Value(1.0); Value seed2_9527 = t3744; Value t3745 = get(t3742, NM(388), SITE(2444)); if (t3745.undef()) t3745 = Value(1.0); Value open11_9528 = t3745; 
if (((less(get(P15_9521, NM(250), SITE(2445)), Value(4.0), 0) || less(w_9524, Value(1.0), 0)) || less(h4_9525, Value(1.0), 0))) {
return undefined;
}
const Value t3746 = K_9520; needObject(t3746); Value L3_9529 = get(t3746, NM(186), SITE(2446)); double on13_9531 = (num(open11_9528) * num(get(L3_9529, NM(218), SITE(2447)))); Value kind3_9532 = ({ const Value t3747[] = {what_9526, seed2_9527}; call(G.kindOf2_668, undefined, t3747, uint32_t(2)); });

const Value t3748 = K_9520; needObject(t3748); Value c2_9535 = get(t3748, NM(154), SITE(2448)); Value x02_9536 = ({ const Value t3749 = P15_9521; ({ const Value t3750[] = {a2_9522}; invoke(t3749, NM(108), SITE(2449), t3750, uint32_t(1)); }); }); Value x12_9537 = ({ const Value t3751 = P15_9521; ({ const Value t3752[] = {add(a2_9522, w_9524)}; invoke(t3751, NM(108), SITE(2450), t3752, uint32_t(1)); }); }); Value y02_9538 = ({ const Value t3753 = P15_9521; ({ const Value t3754[] = {add(b_9523, h4_9525)}; invoke(t3753, NM(256), SITE(2451), t3754, uint32_t(1)); }); }); Value y12_9539 = ({ const Value t3755 = P15_9521; ({ const Value t3756[] = {b_9523}; invoke(t3755, NM(256), SITE(2452), t3756, uint32_t(1)); }); }); Value G17_9540 = ({ const Value t3757 = c2_9535; ({ const Value t3758[] = {Value(0.0), y02_9538, Value(0.0), y12_9539}; invoke(t3757, NM(280), SITE(2453), t3758, uint32_t(4)); }); });
(void)({ const Value t3759 = G17_9540; ({ const Value t3760[] = {Value(0.0), ({ const Value t3761 = K_9520; ({ const Value t3762[] = {G.LAMP_658, Value((0.34 * on13_9531))}; invoke(t3761, NM(248), SITE(2454), t3762, uint32_t(2)); }); })}; invoke(t3759, NM(43), SITE(2455), t3760, uint32_t(2)); }); });
(void)({ const Value t3763 = G17_9540; ({ const Value t3764[] = {Value(0.3), ({ const Value t3765 = K_9520; ({ const Value t3766[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_9531))}; invoke(t3765, NM(248), SITE(2456), t3766, uint32_t(2)); }); })}; invoke(t3763, NM(43), SITE(2457), t3764, uint32_t(2)); }); });
(void)({ const Value t3767 = G17_9540; ({ const Value t3768[] = {Value(1.0), ({ const Value t3769 = K_9520; ({ const Value t3770[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_9531) + 0.08))}; invoke(t3769, NM(248), SITE(2458), t3770, uint32_t(2)); }); })}; invoke(t3767, NM(43), SITE(2459), t3768, uint32_t(2)); }); });
(void)({ const Value t3771 = G17_9540; set(c2_9535, NM(25), t3771, SITE(2460)); t3771; });
(void)({ const Value t3772 = c2_9535; invoke(t3772, NM(174), SITE(2461), nullptr, uint32_t(0)); });
(void)({ const Value t3773 = c2_9535; ({ const Value t3774[] = {x02_9536, y02_9538}; invoke(t3773, NM(181), SITE(2462), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = c2_9535; ({ const Value t3776[] = {x12_9537, y02_9538}; invoke(t3775, NM(180), SITE(2463), t3776, uint32_t(2)); }); });
(void)({ const Value t3777 = c2_9535; ({ const Value t3778[] = {x12_9537, y12_9539}; invoke(t3777, NM(180), SITE(2464), t3778, uint32_t(2)); }); });
(void)({ const Value t3779 = c2_9535; ({ const Value t3780[] = {x02_9536, y12_9539}; invoke(t3779, NM(180), SITE(2465), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = c2_9535; invoke(t3781, NM(179), SITE(2466), nullptr, uint32_t(0)); });
(void)({ const Value t3782 = c2_9535; invoke(t3782, NM(176), SITE(2467), nullptr, uint32_t(0)); });

if (equal(kind3_9532, TX(172))) {
{
double n3_9561 = Jmax(2.0, Jround((num(h4_9525) / 0.55))); double d_9562 = ((num(h4_9525) * 0.86) / n3_9561);
{ double j_9563 = 0.0;
for (; (j_9563 < n3_9561); (j_9563 = (j_9563 + 1.0))) {
{
double y_9564 = (0.08 + (j_9563 * d_9562));
(void)({ double t3784 = (num(w_9524) - 0.24); f269(0.12, y_9564, Value(t3784), 0.05, G.WOOD2_663, 0.75, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
{ double x_9565 = 0.2; double e_9566 = 0.0;
for (; ({ double t3786 = x_9565; (t3786 < (num(w_9524) - 0.4)); }); (e_9566 = (e_9566 + 1.0))) {
{
double u_9567 = (0.1 + (0.16 * num(({ double t3787 = e_9566; f265(t3787, j_9563, seed2_9527); })))); double v_9568 = (d_9562 * (0.42 + (0.38 * num(({ double t3788 = e_9566; f265(t3788, (j_9563 + 9.0), seed2_9527); })))));
if (less(({ double t3789 = e_9566; f265(t3789, (j_9563 + 20.0), seed2_9527); }), Value(0.86), 0)) {
(void)({ double t3792 = x_9565; f269(t3792, (y_9564 + 0.05), Value(u_9567), v_9568, ({ Value t3791 = G.BOOKS_660; element(t3791, double(i32((num(({ double t3790 = e_9566; f265(t3790, (j_9563 + 30.0), seed2_9527); })) * 6.0)) | i32(0.0))); }), 0.82, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
}
(void)(x_9565 = (x_9565 + (u_9567 + 0.035)));
}
} }
}
} }
if ((less(w_9524, Value(2.4), 1) && less(f265(5.0, MISSING, seed2_9527), Value(0.7), 0))) {
(void)f270((num(w_9524) * (0.25 + (0.5 * num(f265(6.0, MISSING, seed2_9527))))), 7.0, MISSING, P15_9521, a2_9522, b_9523, seed2_9527, K_9520, L3_9529, on13_9531);
}
}
} else {
if (equal(kind3_9532, TX(173))) {
{
{ double j_9569 = 0.0;
for (; (j_9569 < 3.0); (j_9569 = (j_9569 + 1.0))) {
{
double y_9570 = (0.3 + ((j_9569 * num(h4_9525)) * 0.27));
(void)({ double t3794 = (num(w_9524) - 0.3); f269(0.15, y_9570, Value(t3794), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
{ double x_9571 = 0.3; double e_9572 = 0.0;
for (; ({ double t3796 = x_9571; (t3796 < (num(w_9524) - 0.35)); }); (e_9572 = (e_9572 + 1.0)), (void)(x_9571 = (x_9571 + 0.34))) {
if (less(({ double t3797 = e_9572; f265(t3797, j_9569, seed2_9527); }), Value(0.74), 0)) {
{
(void)({ double t3801 = x_9571; double t3802 = (0.1 + (0.1 * num(({ double t3798 = e_9572; f265(t3798, (j_9569 + 4.0), seed2_9527); })))); f269(t3801, (y_9570 + 0.045), Value(0.2), t3802, ({ Value t3800 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3800, double(i32((num(({ double t3799 = double(i32(e_9572) >> (u32(2.0) & 31)); f265(t3799, (j_9569 + 8.0), seed2_9527); })) * 3.0)) | i32(0.0))); }), 0.8, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
(void)({ double t3804 = (x_9571 + 0.06); double t3805 = ((y_9570 + 0.13) + (0.1 * num(({ double t3803 = e_9572; f265(t3803, (j_9569 + 4.0), seed2_9527); })))); f269(t3804, t3805, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
}
}
} }
}
} }
if (less(w_9524, Value(2.2), 1)) {
(void)f270((num(w_9524) * (0.3 + (0.5 * num(f265(6.0, MISSING, seed2_9527))))), 7.0, MISSING, P15_9521, a2_9522, b_9523, seed2_9527, K_9520, L3_9529, on13_9531);
}
}
} else {
if (equal(kind3_9532, TX(174))) {
{
double n3_9573 = Jmax(1.0, Jround((num(w_9524) / 1.25)));
(void)f269(0.0, 0.0, w_9524, 0.16, G.WOOD2_663, 0.7, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531);
{ double e_9574 = 0.0;
for (; (e_9574 < n3_9573); (e_9574 = (e_9574 + 1.0))) {
{
double x_9575 = ((num(w_9524) * (e_9574 + 0.5)) / n3_9573); Value q2_9576 = ({ Value t3807 = G.CLOTH_661; element(t3807, double(i32((num(f265(e_9574, 1.0, seed2_9527)) * 6.0)) | i32(0.0))); }); double t_9577 = Jmin((num(h4_9525) - 0.1), 1.62);
if (less(f265(e_9574, 2.0, seed2_9527), Value(0.78), 0)) {
{
(void)({ const Value t3808 = P15_9521; ({ const Value t3809[] = {listed({listed({Value((num(add(a2_9522, Value(x_9575))) - 0.24)), add(b_9523, Value((t_9577 * 0.84)))}), listed({add(add(a2_9522, Value(x_9575)), Value(0.24)), add(b_9523, Value((t_9577 * 0.84)))}), listed({add(add(a2_9522, Value(x_9575)), Value(0.17)), add(b_9523, Value((t_9577 * 0.58)))}), listed({add(add(a2_9522, Value(x_9575)), Value(0.26)), add(b_9523, Value((t_9577 * 0.34)))}), listed({Value((num(add(a2_9522, Value(x_9575))) - 0.26)), add(b_9523, Value((t_9577 * 0.34)))}), listed({Value((num(add(a2_9522, Value(x_9575))) - 0.17)), add(b_9523, Value((t_9577 * 0.58)))})}), f266(q2_9576, 0.85, K_9520, L3_9529, on13_9531), Value(false)}; invoke(t3808, NM(260), SITE(2468), t3809, uint32_t(3)); }); });
(void)f269((x_9575 - 0.07), (t_9577 * 0.84), Value(0.14), (t_9577 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531);
(void)f269((x_9575 - 0.03), 0.16, Value(0.06), ((t_9577 * 0.34) - 0.16), G.DARK3_664, 0.6, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531);
}
} else {
{
(void)f269((x_9575 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_663, 0.8, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531);
{ double i_9578 = 0.0;
for (; (i_9578 < 3.0); (i_9578 = (i_9578 + 1.0))) {
(void)({ double t3814 = ((x_9575 - 0.34) + (i_9578 * 0.24)); double t3815 = (0.12 + (0.2 * num(({ double t3811 = e_9574; f265(t3811, (i_9578 + 5.0), seed2_9527); })))); f269(t3814, 0.66, Value(0.18), t3815, ({ Value t3813 = G.CLOTH_661; element(t3813, double(i32((num(({ double t3812 = e_9574; f265(t3812, (i_9578 + 11.0), seed2_9527); })) * 6.0)) | i32(0.0))); }), 0.9, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_9532, TX(175))) {
{
{ double x_9579 = 0.25; double e_9580 = 0.0;
for (; ({ double t3817 = x_9579; (t3817 < (num(w_9524) - 0.3)); }); (e_9580 = (e_9580 + 1.0)), (void)(x_9579 = (x_9579 + 0.42))) {
{
double v_9581 = ({ double t3818 = (0.28 + (0.5 * double(i32(e_9580) & i32(1.0)))); (t3818 + (0.2 * num(f265(e_9580, 1.0, seed2_9527)))); }); Value q2_9582 = ({ Value t3819 = G.BLOOM_662; element(t3819, double(i32((num(f265(e_9580, 2.0, seed2_9527)) * 4.0)) | i32(0.0))); });
(void)({ double t3820 = (x_9579 - 0.13); f269(t3820, 0.0, Value(0.26), v_9581, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
(void)({ const Value t3821 = P15_9521; ({ const Value t3822[] = {listed({listed({Value((num(add(a2_9522, Value(x_9579))) - 0.1)), add(b_9523, Value(v_9581))}), listed({add(add(a2_9522, Value(x_9579)), Value(0.1)), add(b_9523, Value(v_9581))}), listed({add(add(a2_9522, Value(x_9579)), Value(0.27)), add(add(b_9523, Value(v_9581)), Value(0.36))}), listed({Value((num(add(a2_9522, Value(x_9579))) - 0.27)), add(add(b_9523, Value(v_9581)), Value(0.36))})}), f266(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_9520, L3_9529, on13_9531), Value(false)}; invoke(t3821, NM(260), SITE(2469), t3822, uint32_t(3)); }); });
for (Walk t3823(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3823.next();) { Value d_9583 = t3823.now();
(void)({ double t3825 = (num(add(Value(x_9579), d_9583)) - 0.08); f269(t3825, ((v_9581 + 0.3) + (0.1 * num(({ double t3824 = e_9580; f265(t3824, ((num(d_9583) * 9.0) + 4.0), seed2_9527); })))), Value(0.16), 0.15, q2_9582, 0.95, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
}
}
} }
if (less(w_9524, Value(2.2), 1)) {
(void)f270((num(w_9524) * 0.7), 5.0, MISSING, P15_9521, a2_9522, b_9523, seed2_9527, K_9520, L3_9529, on13_9531);
}
}
} else {
if (equal(kind3_9532, TX(176))) {
{
{ double x_9584 = 0.8; double e_9585 = 0.0;
for (; ({ double t3827 = x_9584; (t3827 < (num(w_9524) - 0.4)); }); (e_9585 = (e_9585 + 1.0)), (void)(x_9584 = (x_9584 + 1.75))) {
{
(void)({ double t3828 = (x_9584 - 0.4); f269(t3828, 0.42, Value(0.8), 0.06, G.WOOD2_663, 0.8, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
(void)({ double t3829 = (x_9584 - 0.03); f269(t3829, 0.0, Value(0.06), 0.42, G.DARK3_664, 0.7, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
for (Walk t3830(listed({Value((-0.56)), Value(0.56)})); t3830.next();) { Value d_9586 = t3830.now();
if (((less(({ double t3831 = e_9585; f265(t3831, ((num(d_9586) * 9.0) + 9.0), seed2_9527); }), Value(0.66), 0) && less(add(Value(x_9584), d_9586), Value(0.2), 1)) && ({ Value t3832 = add(Value(x_9584), d_9586); less(t3832, Value((num(w_9524) - 0.2)), 0); }))) {
{
(void)({ Value t3834; t3834 = ({ const Value t3835 = P15_9521; const Value t3836 = get(t3835, NM(246), SITE(2470)); if (t3836.none()) goto L3833; ({ const Value t3837[] = {add(add(a2_9522, Value(x_9584)), d_9586), add(b_9523, Value(0.94)), Value(0.12), f266(G.SKIN2_665, 0.7, K_9520, L3_9529, on13_9531), Value(false)}; call(t3836, t3835, t3837, uint32_t(5)); }); }); L3833: t3834; });
(void)({ double t3840 = (num(add(Value(x_9584), d_9586)) - 0.19); f269(t3840, 0.1, Value(0.38), 0.72, ({ Value t3839 = G.CLOTH_661; element(t3839, double(i32((num(({ double t3838 = e_9585; f265(t3838, ((num(d_9586) * 9.0) + 20.0), seed2_9527); })) * 6.0)) | i32(0.0))); }), 0.6, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
}
}
}
(void)({ const Value t3841 = P15_9521; ({ const Value t3842[] = {listed({listed({listed({add(a2_9522, Value(x_9584)), add(b_9523, h4_9525)}), listed({add(a2_9522, Value(x_9584)), Value((num(add(b_9523, h4_9525)) - 0.36))})})}), f266(G.DARK3_664, 0.6, K_9520, L3_9529, on13_9531), Value(0.7)}; invoke(t3841, NM(261), SITE(2471), t3842, uint32_t(3)); }); });
(void)({ double t3843 = (x_9584 - 0.16); double t3844 = (num(h4_9525) - 0.5); f269(t3843, t3844, Value(0.32), 0.16, G.LAMP_658, 1.05, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
}
} }
}
} else {
{
(void)f269(0.0, 0.0, w_9524, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531);
(void)f269(0.0, 0.78, w_9524, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531);
{ double x_9587 = 0.14; double e_9588 = 0.0;
for (; ({ double t3846 = x_9587; (t3846 < (num(w_9524) - 0.3)); }); (e_9588 = (e_9588 + 1.0)), (void)(x_9587 = (x_9587 + 0.36))) {
if (less(f265(e_9588, 1.0, seed2_9527), Value(0.85), 0)) {
(void)({ double t3848 = x_9587; double t3849 = (0.1 + (0.14 * num(f265(e_9588, 2.0, seed2_9527)))); f269(t3848, 0.84, Value(0.28), t3849, ({ Value t3847 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3847, double(i32((num(f265(e_9588, 3.0, seed2_9527)) * 4.0)) | i32(0.0))); }), 0.9, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
}
} }
(void)({ double t3850 = (num(w_9524) * 0.08); double t3851 = (num(h4_9525) * 0.78); double t3852 = (num(w_9524) * 0.84); f269(t3850, t3851, Value(t3852), 0.05, G.WOOD2_663, 0.7, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
{ double x_9589 = (num(w_9524) * 0.1); double e_9590 = 0.0;
for (; ({ double t3854 = x_9589; (t3854 < (num(w_9524) * 0.88)); }); (e_9590 = (e_9590 + 1.0)), (void)(x_9589 = (x_9589 + 0.24))) {
(void)({ double t3856 = x_9589; double t3857 = ((num(h4_9525) * 0.78) + 0.05); double t3858 = (0.14 + (0.12 * num(f265(e_9590, 6.0, seed2_9527)))); f269(t3856, t3857, Value(0.16), t3858, ({ Value t3855 = G.BOOKS_660; element(t3855, double(i32((num(f265(e_9590, 7.0, seed2_9527)) * 6.0)) | i32(0.0))); }), 0.8, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531); });
} }
if (less(w_9524, Value(1.8), 1)) {
(void)f270((num(w_9524) * num(({ const Value t3859[] = {Value(0.25), Value(0.7), f265(8.0, MISSING, seed2_9527)}; call(G.mix3_225, undefined, t3859, uint32_t(3)); }))), 9.0, 0.62, P15_9521, a2_9522, b_9523, seed2_9527, K_9520, L3_9529, on13_9531);
}
}
}
}
}
}
}
return undefined;
}
// function 19913
Value w322(const Call& c) { (void)c;   Box* top3_9934 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_9939 = c.fn->held_()[1]; Box* b_10013 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_10014 = c[0]; Value i_10015 = c[1]; 
if (({ double t4982 = std::fabs((num(x2_10014) - num(top3_9934->v))); (t4982 < std::fabs(({ Value t4981 = element(X_9939, b_10013->v); (num(t4981) - num(top3_9934->v)); }))); })) {
(void)(b_10013->v = i_10015);
}
return undefined;
}
// even 19844
Value f391(Value q2_10298, Box* REG_9856) { 
return ({ const Value t5296 = f374(q2_10298, TX(56), REG_9856); truthy(t5296) ? t5296 : f374(q2_10298, TX(221), REG_9856); });
}
// function 20349
Value w440(const Call& c) { (void)c;     Value R4_10438 = c[0]; 
return Value((truthy(get(R4_10438, NM(477), SITE(3559))) ? 1.0 : 0.0));
}
// function 22205
Value w517(const Call& c) { (void)c;     Value a2_11044 = c[0]; Value e_11045 = c[1]; 
return add(a2_11044, element(e_11045, 1.0));
}
// function 23330
Value w528(const Call& c) { (void)c;   const Value out10_11125 = c.fn->held_()[0]; const Value o_11124 = c.fn->held_()[1]; const Value mid5_11130 = c.fn->held_()[2]; const double y_11128 = num(c.fn->held_()[3]); const Value g_11126 = c.fn->held_()[4]; const Value w_11129 = c.fn->held_()[5];  Value e_11131 = c[0]; Value n3_11132 = c[1]; 
return ({ const Value t7043 = out10_11125; ({ const Value t7044[] = {made(SHAPE(93), {({ Value t7046 = get(o_11124, NM(77), SITE(4817)); add(t7046, Value(({ Value t7045 = get(o_11124, NM(139), SITE(4818)); (num(t7045) * (num(get(e_11131, NM(53), SITE(4819))) - num(mid5_11130))); }))); }), Value((y_11128 + (truthy(({ const Value t7048 = n3_11132; !truthy(t7048) ? t7048 : g_11126; })) ? ({ Value t7047 = get(g_11126, NM(563), SITE(4820)); (num(t7047) * num(get(o_11124, NM(139), SITE(4821)))); }) : 0.0))), (truthy(g_11126) ? (truthy(n3_11132) ? get(g_11126, NM(633), SITE(4822)) : get(g_11126, NM(632), SITE(4823))) : Value(0.0)), Value((num(get(e_11131, NM(58), SITE(4824))) / 2.0)), w_11129})}; invoke(t7043, NM(2), SITE(4825), t7044, uint32_t(1)); }); });
}
// pouch 26837
Value w586(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value it_11552 = c.fn->held_()[3]; const Value S37_11547 = c.fn->held_()[4]; const Value tint4_11542 = c.fn->held_()[5]; const Value c2_11539 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7]; const Value line8_11543 = c.fn->held_()[8];   
(void)({ const Value t8232[] = {listed({listed({Value((num(x_11550) - 0.05)), Value((num(y_11551) - 0.07))}), listed({add(x_11550, Value(0.07)), Value((num(y_11551) - 0.07))}), listed({add(x_11550, Value(0.055)), add(y_11551, Value(0.07))}), listed({add(x_11550, Value(0.025)), add(y_11551, Value(0.1))}), listed({Value((num(x_11550) - 0.005)), add(y_11551, Value(0.1))}), listed({Value((num(x_11550) - 0.035)), add(y_11551, Value(0.07))})}), it_11552}; call(area5_11545, undefined, t8232, uint32_t(2)); });
(void)({ Value t8233 = add(x_11550, Value(0.01)); f582(t8233, add(y_11551, Value(0.1)), S37_11547, tint4_11542, c2_11539, w_11540, line8_11543); });
return undefined;
}
// bottle 26848
Value w590(const Call& c) { Globals& G = *now_; (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value o_11548 = c.fn->held_()[3]; const Value t_11541 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6]; const Value time_11549 = c.fn->held_()[7]; const Value S37_11547 = c.fn->held_()[8]; const Value area5_11545 = c.fn->held_()[9];   
(void)({ double t8245 = (num(x_11550) - 0.03); double t8246 = (num(y_11551) - 0.04); f579(Value(t8245), Value(t8246), 0.07, 0.17, ({ const Value t8243[] = {({ const Value t8244 = get(o_11548, NM(165), SITE(5697)); truthy(t8244) ? t8244 : TX(387); })}; call(tint4_11542, undefined, t8243, uint32_t(1)); }), undefined, area5_11545); });
(void)({ double t8248 = (num(x_11550) - 0.01); Value t8249 = add(y_11551, Value(0.13)); f579(Value(t8248), t8249, 0.03, 0.05, ({ const Value t8247[] = {TX(388)}; call(tint4_11542, undefined, t8247, uint32_t(1)); }), Value(false), area5_11545); });
if ((equal(get(o_11548, NM(138), SITE(5698)), TX(389)) && less(t_11541, Value(0.6), 1))) {
{
(void)({ const Value t8251 = ({ const Value t8250[] = {TX(390)}; call(tint4_11542, undefined, t8250, uint32_t(1)); }); set(c2_11539, NM(173), t8251, SITE(5699)); t8251; });
(void)({ const Value t8253 = ({ const Value t8252[] = {Value(0.025), Value((0.9 * num(w_11540)))}; call(G.max2_1007, undefined, t8252, uint32_t(2)); }); set(c2_11539, NM(177), t8253, SITE(5700)); t8253; });
(void)({ const Value t8254 = c2_11539; invoke(t8254, NM(174), SITE(5701), nullptr, uint32_t(0)); });
{ double i_11579 = 0.0;
for (; (i_11579 < 7.0); (i_11579 = (i_11579 + 1.0))) {
{
Value u_11580 = f60(time_11549, 1.9, i_11579, Value(7.0), undefined); Value X_11581 = ({ Value t8257 = add(element(S37_11547, 0.0), Value(0.02)); add(t8257, Value((0.16 * num(({ const Value t8256[] = {Value((i_11579 * 2.4))}; call(G.sin2_1004, undefined, t8256, uint32_t(1)); }))))); }); double Y_11582 = ({ Value t8258 = add(element(S37_11547, 1.0), Value(0.34)); (num(t8258) - ((num(u_11580) * num(u_11580)) * 1.5)); });
(void)({ const Value t8259 = c2_11539; ({ const Value t8260[] = {X_11581, Value(Y_11582)}; invoke(t8259, NM(181), SITE(5702), t8260, uint32_t(2)); }); });
(void)({ const Value t8261 = c2_11539; ({ const Value t8262[] = {X_11581, Value((Y_11582 - 0.09))}; invoke(t8261, NM(180), SITE(5703), t8262, uint32_t(2)); }); });
}
} }
(void)({ const Value t8263 = c2_11539; invoke(t8263, NM(178), SITE(5704), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// legs 29548
Value f748(double f3_12334, bool go4_12318, double ph_12319, Box* c2_12304, Value fine_12314, Value K_12309, Value base10_12312) { Globals& G = *now_; 
double d_12335 = (truthy(f3_12334) ? 0.06 : 0.0); Value a2_12337 = f749((truthy(f3_12334) ? 0.5 : 0.0), 0.07, go4_12318, f3_12334, ph_12319); Value h4_12338 = f749((truthy(f3_12334) ? 0.0 : 0.5), 0.08, go4_12318, f3_12334, ph_12319); Value W9_12339 = listed({add(Value((0.17 + d_12335)), element(a2_12337, 0.0)), add(Value(0.024), element(a2_12337, 1.0))}); Value F6_12340 = listed({add(Value(((-0.235) + d_12335)), element(h4_12338, 0.0)), add(Value(0.03), element(h4_12338, 1.0))}); Value el2_12341 = listed({Value(((0.055 + d_12335) + (num(element(a2_12337, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_12337, 1.0)) * 0.5)))}); Value kn_12342 = listed({Value((((-0.125) + d_12335) + (num(element(h4_12338, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_12338, 1.0)) * 0.4)))});
(void)({ const Value t11579 = c2_12304->v; invoke(t11579, NM(174), SITE(7507), nullptr, uint32_t(0)); });
(void)({ Value t11580 = c2_12304->v; Value t11581 = listed({listed({Value((0.13 + d_12335)), Value(0.185)}), listed({Value((0.09 + d_12335)), Value(0.15)}), el2_12341}); f676(t11580, t11581, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t11584 = c2_12304->v; Value t11585 = listed({el2_12341, listed({({ const Value t11582[] = {element(el2_12341, 0.0), element(W9_12339, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11582, uint32_t(3)); }), ({ const Value t11583[] = {element(el2_12341, 1.0), element(W9_12339, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11583, uint32_t(3)); })}), W9_12339}); f676(t11584, t11585, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t11586 = c2_12304->v; Value t11587 = listed({listed({Value(((-0.27) + d_12335)), Value(0.15)}), listed({Value(((-0.2) + d_12335)), Value(0.165)}), kn_12342}); f676(t11586, t11587, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t11590 = c2_12304->v; Value t11591 = listed({kn_12342, listed({({ const Value t11588[] = {element(kn_12342, 0.0), element(F6_12340, 0.0), Value(0.45)}; call(G.mix3_225, undefined, t11588, uint32_t(3)); }), ({ const Value t11589[] = {element(kn_12342, 1.0), element(F6_12340, 1.0), Value(0.45)}; call(G.mix3_225, undefined, t11589, uint32_t(3)); })}), F6_12340}); f676(t11590, t11591, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t11592 = c2_12304->v; Value t11593 = listed({F6_12340, listed({add(element(F6_12340, 0.0), Value(0.05)), Value((num(element(F6_12340, 1.0)) - 0.012))})}); f676(t11592, t11593, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_12314)) {
{
(void)({ const Value t11594 = K_12309; invoke(t11594, NM(47), SITE(7508), nullptr, uint32_t(0)); });
Value col_12346 = (truthy(f3_12334) ? ({ const Value t11595[] = {base10_12312, TX(497), Value(0.38)}; call(G.blend3_1040, undefined, t11595, uint32_t(3)); }) : ({ const Value t11596[] = {base10_12312, TX(640), Value(0.12)}; call(G.blend3_1040, undefined, t11596, uint32_t(3)); }));
(void)({ const Value t11597 = K_12309; ({ const Value t11598[] = {col_12346}; invoke(t11597, NM(176), SITE(7509), t11598, uint32_t(1)); }); });
(void)({ const Value t11599 = c2_12304->v; invoke(t11599, NM(174), SITE(7510), nullptr, uint32_t(0)); });
for (Walk t11600(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t11600.next();) { const Value t11601 = listOf(t11600.now()); Value e_12347 = element(t11601, 0.0); Value g_12348 = element(t11601, 1.0);
{
(void)({ const Value t11602 = c2_12304->v; ({ const Value t11603[] = {Value((num(element(W9_12339, 0.0)) - 0.004)), element(W9_12339, 1.0)}; invoke(t11602, NM(181), SITE(7511), t11603, uint32_t(2)); }); });
(void)({ const Value t11604 = c2_12304->v; ({ const Value t11605[] = {({ Value t11606 = element(W9_12339, 0.0); add(t11606, Value((num(e_12347) * 0.5))); }), add(element(W9_12339, 1.0), Value(0.012)), add(element(W9_12339, 0.0), e_12347), ({ const Value t11607[] = {Value(0.005), add(Value((num(element(W9_12339, 1.0)) - 0.02)), g_12348)}; call(G.max4_1080, undefined, t11607, uint32_t(2)); })}; invoke(t11604, NM(227), SITE(7512), t11605, uint32_t(4)); }); });
}
}
for (Walk t11608(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t11608.next();) { const Value t11609 = listOf(t11608.now()); Value e_12349 = element(t11609, 0.0); Value g_12350 = element(t11609, 1.0);
{
(void)({ const Value t11610 = c2_12304->v; ({ const Value t11611[] = {add(element(F6_12340, 0.0), Value(0.04)), Value((num(element(F6_12340, 1.0)) - 0.01))}; invoke(t11610, NM(181), SITE(7513), t11611, uint32_t(2)); }); });
(void)({ const Value t11612 = c2_12304->v; ({ const Value t11613[] = {({ Value t11614 = element(F6_12340, 0.0); add(t11614, Value((num(e_12349) * 0.7))); }), add(element(F6_12340, 1.0), Value(0.012)), add(element(F6_12340, 0.0), e_12349), ({ const Value t11615[] = {Value(0.005), add(Value((num(element(F6_12340, 1.0)) - 0.024)), g_12350)}; call(G.max4_1080, undefined, t11615, uint32_t(2)); })}; invoke(t11612, NM(227), SITE(7514), t11613, uint32_t(4)); }); });
}
}
(void)({ const Value t11616 = K_12309; ({ const Value t11617[] = {col_12346, Value(0.0095)}; invoke(t11616, NM(322), SITE(7515), t11617, uint32_t(2)); }); });
}
} else {
(void)({ const Value t11618 = K_12309; ({ const Value t11619[] = {(truthy(f3_12334) ? get(K_12309, NM(352), SITE(7516)) : base10_12312)}; invoke(t11618, NM(176), SITE(7517), t11619, uint32_t(1)); }); });
}
return undefined;
}
// gravel 30562
Value f776(Value K_12594, Value i_12595, Value XS_12596) { Globals& G = *now_; 
const Value t12308 = K_12594; needObject(t12308); Value c2_12597 = get(t12308, NM(154), SITE(7984)); Value world_12598 = get(t12308, NM(144), SITE(7985)); Value css12_12599 = get(t12308, NM(248), SITE(7986)); Value mixc17_12600 = get(t12308, NM(249), SITE(7987)); Value L3_12601 = get(t12308, NM(186), SITE(7988)); Value PX_12602 = get(t12308, NM(311), SITE(7989)); Value PY_12603 = get(t12308, NM(312), SITE(7990)); Value g_12604 = ({ const Value t12312 = ({ Value t12310; t12310 = ({ const Value t12311 = get(get(world_12598, NM(78), SITE(7991)), NM(540), SITE(7992)); if (t12311.none()) goto L12309; get(t12311, NM(484), SITE(7993)); }); L12309: t12310; }); truthy(t12312) ? t12312 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_12605 = ({ const Value t12313[] = {({ const Value t12314 = L3_12601; ({ const Value t12315[] = {g_12604}; invoke(t12314, NM(282), SITE(7994), t12315, uint32_t(1)); }); }), get(L3_12601, NM(78), SITE(7995)), Value(0.35)}; call(mixc17_12600, undefined, t12313, uint32_t(3)); });
for (Walk t12316(listed({Value((-1.0)), Value(1.0)})); t12316.next();) { Value side7_12606 = t12316.now();
{
Value l_12607 = ({ const Value t12317 = XS_12596; ({ const Value t12318[] = {Value(function(w777, "", 1, {i_12595, side7_12606}, 2))}; invoke(t12317, NM(52), SITE(7996), t12318, uint32_t(1)); }); });
if (less(lengthOf(l_12607, SITE(7997)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t12319 = c2_12597; invoke(t12319, NM(174), SITE(7998), nullptr, uint32_t(0)); });
for (Walk t12320(l_12607); t12320.next();) { Value X_12609 = t12320.now();
(void)({ const Value t12321 = c2_12597; ({ const Value t12322[] = {({ const Value t12323[] = {X_12609, add(({ const Value t12324[] = {Value((num(X_12609) - num(get(i_12595, NM(77), SITE(7999)))))}; call(G.tarmac_1167, undefined, t12324, uint32_t(1)); }), Value(0.4))}; call(PX_12602, undefined, t12323, uint32_t(2)); }), ({ const Value t12325[] = {({ const Value t12326 = world_12598; ({ const Value t12327[] = {X_12609}; invoke(t12326, NM(40), SITE(8000), t12327, uint32_t(1)); }); }), add(({ const Value t12328[] = {Value((num(X_12609) - num(get(i_12595, NM(77), SITE(8001)))))}; call(G.tarmac_1167, undefined, t12328, uint32_t(1)); }), Value(0.4))}; call(PY_12603, undefined, t12325, uint32_t(2)); })}; invoke(t12321, NM(180), SITE(8002), t12322, uint32_t(2)); }); });
}
for (Walk t12329(({ const Value t12330 = l_12607; invoke(t12330, NM(216), SITE(8003), nullptr, uint32_t(0)); })); t12329.next();) { Value X_12610 = t12329.now();
(void)({ const Value t12331 = c2_12597; ({ const Value t12332[] = {({ const Value t12333[] = {X_12610, ({ const Value t12334[] = {Value((num(X_12610) - num(get(i_12595, NM(77), SITE(8004)))))}; call(G.verge_1168, undefined, t12334, uint32_t(1)); })}; call(PX_12602, undefined, t12333, uint32_t(2)); }), ({ const Value t12335[] = {({ const Value t12336 = world_12598; ({ const Value t12337[] = {X_12610}; invoke(t12336, NM(40), SITE(8005), t12337, uint32_t(1)); }); }), ({ const Value t12338[] = {Value((num(X_12610) - num(get(i_12595, NM(77), SITE(8006)))))}; call(G.verge_1168, undefined, t12338, uint32_t(1)); })}; call(PY_12603, undefined, t12335, uint32_t(2)); })}; invoke(t12331, NM(180), SITE(8007), t12332, uint32_t(2)); }); });
}
(void)({ const Value t12339 = c2_12597; invoke(t12339, NM(179), SITE(8008), nullptr, uint32_t(0)); });
(void)({ const Value t12344 = ({ const Value t12340[] = {(less(get(K_12594, NM(347), SITE(8011)), Value(0.3), 1) ? ({ const Value t12341[] = {q2_12605, ({ const Value t12342 = L3_12601; ({ const Value t12343[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t12342, NM(282), SITE(8009), t12343, uint32_t(1)); }); }), Value((0.8 * num(get(K_12594, NM(347), SITE(8010)))))}; call(mixc17_12600, undefined, t12341, uint32_t(3)); }) : q2_12605)}; call(css12_12599, undefined, t12340, uint32_t(1)); }); set(c2_12597, NM(25), t12344, SITE(8012)); t12344; });
(void)({ const Value t12345[] = {Value(function(w778, "", 0, {c2_12597}, 2))}; call(G.plain_468, undefined, t12345, uint32_t(1)); });
}
}
return undefined;
}
// function 34086
Value w1091(const Call& c) { (void)c;     Value a2_13856 = c[0]; 
return ({ const Value t16526 = a2_13856; ({ const Value t16527[] = {TX(776), Value(2.0)}; invoke(t16526, NM(949), SITE(10707), t16527, uint32_t(2)); }); });
}
// function 34508
Value w1162(const Call& c) { (void)c;     Value b_14001 = c[0]; 
return ({ const Value t17520 = b_14001; ({ const Value t17521[] = {Value(1.0)}; invoke(t17520, NM(951), SITE(11324), t17521, uint32_t(1)); }); });
}
// function 35187
static Sleeper g1226(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14169 = c[0]; 
Value v_14170 = (co_await Each{({ const Value t18932 = S37_14169; ({ const Value t18933[] = {made(SHAPE(266), {TX(988), Value((num(({ const Value t18934[] = {S37_14169}; call(G.door_1289, undefined, t18934, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t18932, NM(957), SITE(12309), t18933, uint32_t(1)); }); })});
if (!truthy(v_14170)) {
co_return undefined;
}
Value l_14171 = listed({({ const Value t18935 = v_14170; ({ const Value t18936[] = {TX(969)}; invoke(t18935, NM(951), SITE(12310), t18936, uint32_t(1)); }); }), ({ const Value t18937 = v_14170; ({ const Value t18938[] = {TX(969), Value(0.7)}; invoke(t18937, NM(951), SITE(12311), t18938, uint32_t(2)); }); })});
(void)({ const Value t18939 = l_14171; ({ const Value t18940[] = {Value(function(w1227, "", 1, {}, 2))}; invoke(t18939, NM(21), SITE(12312), t18940, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18941 = S37_14169; ({ const Value t18942[] = {({ const Value t18943 = element(l_14171, 0.0); ({ const Value t18944[] = {add(get(v_14170, NM(376), SITE(12313)), Value(1.0)), get(v_14170, NM(109), SITE(12314)), made(SHAPE(218), {Value(true)})}; invoke(t18943, NM(945), SITE(12315), t18944, uint32_t(3)); }); }), ({ const Value t18945 = element(l_14171, 1.0); ({ const Value t18946[] = {Value((num(get(v_14170, NM(562), SITE(12316))) - 1.0)), get(v_14170, NM(109), SITE(12317)), made(SHAPE(218), {Value(true)})}; invoke(t18945, NM(945), SITE(12318), t18946, uint32_t(3)); }); })}; invoke(t18941, NM(285), SITE(12319), t18942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18947 = S37_14169; ({ const Value t18948[] = {({ const Value t18949 = element(l_14171, 0.0); ({ const Value t18950[] = {TX(1016), Value(3.0), made(SHAPE(213), {Value((-1.0)), TX(1016)})}; invoke(t18949, NM(949), SITE(12320), t18950, uint32_t(3)); }); }), ({ const Value t18951 = element(l_14171, 1.0); ({ const Value t18952[] = {TX(780), Value(3.0), made(SHAPE(118), {TX(63)})}; invoke(t18951, NM(949), SITE(12321), t18952, uint32_t(3)); }); })}; invoke(t18947, NM(285), SITE(12322), t18948, uint32_t(2)); }); })});
(void)({ Value t18954 = element(l_14171, 0.0); ({ const Value t18953 = ({ 0.0; undefined; }); set(t18954, NM(57), t18953, SITE(12323)); t18953; }); });
Value s2_14172 = ({ const Value t18955 = S37_14169; ({ const Value t18956[] = {TX(969), TX(9)}; invoke(t18955, NM(947), SITE(12324), t18956, uint32_t(2)); }); });
(void)({ const Value t18957 = TX(173); set(s2_14172, NM(57), t18957, SITE(12325)); t18957; });
(void)(co_await Each{({ const Value t18958 = s2_14172; ({ const Value t18959[] = {add(get(v_14170, NM(376), SITE(12326)), Value(2.0)), get(v_14170, NM(109), SITE(12327))}; invoke(t18958, NM(945), SITE(12328), t18959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18960 = S37_14169; ({ const Value t18961[] = {({ const Value t18962 = element(l_14171, 0.0); ({ const Value t18963[] = {TX(1166), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t18962, NM(949), SITE(12329), t18963, uint32_t(3)); }); }), ({ const Value t18964 = s2_14172; ({ const Value t18965[] = {TX(1166), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t18964, NM(949), SITE(12330), t18965, uint32_t(3)); }); })}; invoke(t18960, NM(285), SITE(12331), t18961, uint32_t(2)); }); })});
(void)({ const Value t18966 = TX(173); set(s2_14172, NM(57), t18966, SITE(12332)); t18966; });
(void)({ const Value t18967 = S37_14169; ({ const Value t18968[] = {({ const Value t18969 = s2_14172; ({ const Value t18970[] = {Value(1.0), made(SHAPE(207), {Value(2.0)})}; invoke(t18969, NM(951), SITE(12333), t18970, uint32_t(2)); }); })}; invoke(t18967, NM(332), SITE(12334), t18968, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18971 = S37_14169; ({ const Value t18972[] = {({ const Value t18973 = v_14170; ({ const Value t18974[] = {element(l_14171, 0.0)}; invoke(t18973, NM(958), SITE(12335), t18974, uint32_t(1)); }); }), ({ const Value t18975 = v_14170; ({ const Value t18976[] = {element(l_14171, 1.0), Value(0.6)}; invoke(t18975, NM(958), SITE(12336), t18976, uint32_t(2)); }); })}; invoke(t18971, NM(285), SITE(12337), t18972, uint32_t(2)); }); })});
(void)({ const Value t18977 = v_14170; invoke(t18977, NM(959), SITE(12338), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18978 = S37_14169; ({ const Value t18979[] = {Value(0.8)}; invoke(t18978, NM(881), SITE(12339), t18979, uint32_t(1)); }); })});
(void)({ const Value t18980 = v_14170; invoke(t18980, NM(982), SITE(12340), nullptr, uint32_t(0)); });
Value c2_14173 = (co_await Each{({ const Value t18981[] = {S37_14169, Value((num(({ const Value t18982[] = {S37_14169}; call(G.door_1289, undefined, t18982, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6395, undefined, t18981, uint32_t(3)); })});
if (truthy(c2_14173)) {
{
Value p_14175 = ({ const Value t18983 = c2_14173; ({ const Value t18984[] = {({ const Value t18985 = S37_14169; invoke(t18985, NM(980), SITE(12341), nullptr, uint32_t(0)); })}; invoke(t18983, NM(951), SITE(12342), t18984, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18986 = p_14175; ({ const Value t18987[] = {add(get(c2_14173, NM(376), SITE(12343)), Value(1.2)), get(c2_14173, NM(109), SITE(12344))}; invoke(t18986, NM(945), SITE(12345), t18987, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18988 = p_14175; ({ const Value t18989[] = {TX(1016), Value(3.0), made(SHAPE(118), {TX(1016)})}; invoke(t18988, NM(949), SITE(12346), t18989, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18990 = p_14175; ({ const Value t18991[] = {TX(837), Value(2.0)}; invoke(t18990, NM(949), SITE(12347), t18991, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18992 = p_14175; ({ const Value t18993[] = {Value(9.0)}; invoke(t18992, NM(377), SITE(12348), t18993, uint32_t(1)); }); })});
(void)({ const Value t18994 = TX(664); set(p_14175, NM(57), t18994, SITE(12349)); t18994; });
(void)(co_await Each{({ const Value t18995 = p_14175; ({ const Value t18996[] = {TX(717), Value(7.0), made(SHAPE(118), {TX(664)})}; invoke(t18995, NM(949), SITE(12350), t18996, uint32_t(3)); }); })});
(void)({ const Value t18997 = ({ 0.0; undefined; }); set(p_14175, NM(57), t18997, SITE(12351)); t18997; });
(void)(co_await Each{({ const Value t18998 = c2_14173; ({ const Value t18999[] = {p_14175}; invoke(t18998, NM(958), SITE(12352), t18999, uint32_t(1)); }); })});
(void)({ const Value t19000 = c2_14173; invoke(t19000, NM(959), SITE(12353), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t19001 = S37_14169; ({ const Value t19002[] = {Value(1.4)}; invoke(t19001, NM(881), SITE(12354), t19002, uint32_t(1)); }); })});
(void)({ const Value t19003 = c2_14173; invoke(t19003, NM(960), SITE(12355), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36208
static Sleeper g1349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14469 = c[0]; 
Value T5_14470 = ({ const Value t21005 = get(S37_14469, NM(896), SITE(13691)); ({ const Value t21006[] = {S37_14469, get(S37_14469, NM(7), SITE(13692))}; invoke(t21005, NM(986), SITE(13693), t21006, uint32_t(2)); }); });
if (!truthy(T5_14470)) {
co_return undefined;
}
Value L3_14471 = get(get(S37_14469, NM(966), SITE(13694)), NM(78), SITE(13695)); Value k_14472 = (equal(L3_14471, TX(57)) ? TX(1204) : (equal(L3_14471, TX(74)) ? TX(1093) : (equal(L3_14471, TX(33)) ? TX(1190) : (equal(L3_14471, TX(34)) ? TX(821) : TX(500))))); const Value t21008 = listOf(({ const Value t21007[] = {T5_14470}; call(G.seats_1293, undefined, t21007, uint32_t(1)); })); Value p_14473 = element(t21008, 0.0); Value q2_14474 = element(t21008, 1.0); Value a2_14475 = ({ const Value t21009 = S37_14469; ({ const Value t21010[] = {({ const Value t21011 = S37_14469; ({ const Value t21012[] = {TX(715), TX(943)}; invoke(t21011, NM(946), SITE(13696), t21012, uint32_t(2)); }); }), TX(12)}; invoke(t21009, NM(947), SITE(13697), t21010, uint32_t(2)); }); }); Value b_14476 = ({ const Value t21013 = S37_14469; ({ const Value t21014[] = {TX(943), TX(12)}; invoke(t21013, NM(947), SITE(13698), t21014, uint32_t(2)); }); });
(void)({ const Value t21015 = b_14476; const Value t21017 = get(t21015, NM(7), SITE(13699)); const double t21018 = (num(t21017) - 0.9); set(t21015, NM(7), Value(t21018), SITE(13700)); t21018; });
(void)(co_await Each{({ const Value t21019 = S37_14469; ({ const Value t21020[] = {({ const Value t21021 = a2_14475; ({ const Value t21022[] = {element(p_14473, 0.0), element(p_14473, 1.0)}; invoke(t21021, NM(945), SITE(13701), t21022, uint32_t(2)); }); }), ({ const Value t21023 = b_14476; ({ const Value t21024[] = {element(q2_14474, 0.0), element(q2_14474, 1.0)}; invoke(t21023, NM(945), SITE(13702), t21024, uint32_t(2)); }); })}; invoke(t21019, NM(285), SITE(13703), t21020, uint32_t(2)); }); })});
(void)({ const Value t21025 = element(p_14473, 2.0); set(a2_14475, NM(139), t21025, SITE(13704)); t21025; });
(void)({ const Value t21026 = element(q2_14474, 2.0); set(b_14476, NM(139), t21026, SITE(13705)); t21026; });
(void)({ const Value t21030 = ({ const Value t21029 = ({ const Value t21028 = ({ const Value t21027 = TX(1221); set(b_14476, NM(138), t21027, SITE(13706)); t21027; }); set(b_14476, NM(476), t21028, SITE(13707)); t21028; }); set(a2_14475, NM(138), t21029, SITE(13708)); t21029; }); set(a2_14475, NM(476), t21030, SITE(13709)); t21030; });
Value f3_14477 = ({ const Value t21031 = S37_14469; ({ const Value t21032[] = {TX(364), get(T5_14470, NM(7), SITE(13710)), Value((G.TZ_1259 - 0.06)), made(SHAPE(231), {Value(0.77), TX(1222)})}; invoke(t21031, NM(954), SITE(13711), t21032, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21033 = S37_14469; ({ const Value t21034[] = {({ const Value t21035 = a2_14475; ({ const Value t21036[] = {TX(1221), Value(9.0), made(SHAPE(121), {TX(719), TX(1222)})}; invoke(t21035, NM(949), SITE(13712), t21036, uint32_t(3)); }); }), ({ const Value t21037 = b_14476; ({ const Value t21038[] = {TX(1066), Value(9.0)}; invoke(t21037, NM(949), SITE(13713), t21038, uint32_t(2)); }); })}; invoke(t21033, NM(285), SITE(13714), t21034, uint32_t(2)); }); })});
Value d_14478 = ({ const Value t21039 = S37_14469; ({ const Value t21040[] = {k_14472, null, made(SHAPE(224), {Value(Jmin(40.0, num(add(element(get(S37_14469, NM(337), SITE(13715)), 1.0), Value(2.0))))), get(G.Z_1305, NM(562), SITE(13716))})}; invoke(t21039, NM(948), SITE(13717), t21040, uint32_t(3)); }); });
(void)({ const double t21041 = (-1.0); set(d_14478, NM(139), Value(t21041), SITE(13718)); t21041; });
(void)(co_await Each{({ const Value t21042 = d_14478; ({ const Value t21043[] = {add(get(T5_14470, NM(7), SITE(13719)), Value(3.0)), get(G.Z_1305, NM(562), SITE(13720)), made(SHAPE(207), {Value(1.2)})}; invoke(t21042, NM(945), SITE(13721), t21043, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21044 = S37_14469; ({ const Value t21045[] = {Value(1.6)}; invoke(t21044, NM(881), SITE(13722), t21045, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21046 = d_14478; ({ const Value t21047[] = {add(get(T5_14470, NM(7), SITE(13723)), Value(0.5)), Value((G.TZ_1259 + 0.35)), made(SHAPE(207), {Value(3.4)})}; invoke(t21046, NM(945), SITE(13724), t21047, uint32_t(3)); }); })});
(void)({ const bool t21048 = true; set(f3_14477, NM(955), Value(t21048), SITE(13725)); t21048; });
(void)({ const double t21049 = 0.4; set(d_14478, NM(790), Value(t21049), SITE(13726)); t21049; });
(void)({ const Value t21050 = S37_14469; ({ const Value t21051[] = {TX(1042), Value((-18.0)), b_14476}; invoke(t21050, NM(930), SITE(13727), t21051, uint32_t(3)); }); });
(void)({ const double t21052 = 0.0; set(a2_14475, NM(476), Value(t21052), SITE(13728)); t21052; });
(void)({ const Value t21053 = TX(921); set(b_14476, NM(476), t21053, SITE(13729)); t21053; });
(void)({ const Value t21054 = S37_14469; ({ const Value t21055[] = {({ const Value t21056 = b_14476; ({ const Value t21057[] = {TX(1066), Value(3.0)}; invoke(t21056, NM(949), SITE(13730), t21057, uint32_t(2)); }); })}; invoke(t21054, NM(332), SITE(13731), t21055, uint32_t(1)); }); });
(void)({ const Value t21058 = S37_14469; ({ const Value t21059[] = {({ const Value t21060 = d_14478; ({ const Value t21061[] = {Value(1.0), made(SHAPE(207), {Value(5.0)})}; invoke(t21060, NM(951), SITE(13732), t21061, uint32_t(2)); }); })}; invoke(t21058, NM(332), SITE(13733), t21059, uint32_t(1)); }); });
(void)({ const Value t21062 = a2_14475; ({ const Value t21063[] = {TX(1108), Value((-16.0))}; invoke(t21062, NM(994), SITE(13734), t21063, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21064 = a2_14475; ({ const Value t21065[] = {add(get(T5_14470, NM(7), SITE(13735)), Value(4.0)), Value(24.4), made(SHAPE(218), {Value(true)})}; invoke(t21064, NM(945), SITE(13736), t21065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21066 = a2_14475; ({ const Value t21067[] = {TX(980), Value(2.0)}; invoke(t21066, NM(949), SITE(13737), t21067, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21068 = a2_14475; ({ const Value t21069[] = {TX(807), Value(2.0)}; invoke(t21068, NM(949), SITE(13738), t21069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21070 = a2_14475; ({ const Value t21071[] = {Value((num(get(T5_14470, NM(7), SITE(13739))) - 1.4)), Value(24.3)}; invoke(t21070, NM(945), SITE(13740), t21071, uint32_t(2)); }); })});
(void)({ const Value t21072 = S37_14469; ({ const Value t21073[] = {TX(1090), Value((-20.0)), b_14476}; invoke(t21072, NM(930), SITE(13741), t21073, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21074 = S37_14469; ({ const Value t21075[] = {({ const Value t21076 = b_14476; ({ const Value t21077[] = {TX(1066), Value(3.0)}; invoke(t21076, NM(949), SITE(13742), t21077, uint32_t(2)); }); }), ({ const Value t21078 = a2_14475; ({ const Value t21079[] = {TX(837), Value(3.0)}; invoke(t21078, NM(949), SITE(13743), t21079, uint32_t(2)); }); })}; invoke(t21074, NM(285), SITE(13744), t21075, uint32_t(2)); }); })});
(void)({ const double t21080 = 0.0; set(b_14476, NM(476), Value(t21080), SITE(13745)); t21080; });
(void)({ const Value t21081 = TX(65); set(b_14476, NM(138), t21081, SITE(13746)); t21081; });
(void)(co_await Each{({ const Value t21082 = S37_14469; ({ const Value t21083[] = {({ const Value t21084 = a2_14475; ({ const Value t21085[] = {Value((-1.0))}; invoke(t21084, NM(951), SITE(13747), t21085, uint32_t(1)); }); }), ({ const Value t21086 = b_14476; ({ const Value t21087[] = {Value((-1.0))}; invoke(t21086, NM(951), SITE(13748), t21087, uint32_t(1)); }); })}; invoke(t21082, NM(285), SITE(13749), t21083, uint32_t(2)); }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36591
Value w1390(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14611 = c[0]; 
return ({ const Value t21833 = a2_14611; ({ const Value t21834[] = {Value((-1.0)), G.slow2_1299}; invoke(t21833, NM(951), SITE(14216), t21834, uint32_t(2)); }); });
}
// function 38289
static Sleeper g1455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14841 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t23239 = a2_14841; ({ const Value t23240[] = {TX(1015), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23239, NM(949), SITE(15129), t23240, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23241 = a2_14841; ({ const Value t23242[] = {Value((-1.0)), G.slow3_1317}; invoke(t23241, NM(951), SITE(15130), t23242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 41173
Value f1541(Value c2_15191, Value name_15192, Value x_15193, Value y_15194, Value m0_15195, Value o_15196) { Globals& G = *now_; if (missing(o_15196)) o_15196 = Value(object()); 
Value q2_15197 = ({ const Value t24440[] = {element(G.WILD2_1384, name_15192)}; call(G.ready3_1385, undefined, t24440, uint32_t(1)); }); Value k_15198 = ({ const Value t24441 = get(o_15196, NM(158), SITE(16061)); truthy(t24441) ? t24441 : Value(1.0); }); double m3_15199 = (num(m0_15195) * num(k_15198)); Value C6_15200 = get(o_15196, NM(1022), SITE(16062)); double w_15201 = (num(({ const Value t24442 = get(o_15196, NM(4), SITE(16063)); truthy(t24442) ? t24442 : Value(0.8); })) / m3_15199); bool big3_15202 = (m3_15199 > 4.4); Value wag_15203 = ({ const Value t24443 = get(o_15196, NM(783), SITE(16064)); truthy(t24443) ? t24443 : Value(0.0); }); bool moving_15204 = (({ Value t24444 = get(o_15196, NM(136), SITE(16065)); !equal(t24444, ({ 0.0; undefined; })); }) && !truthy(get(q2_15197, NM(541), SITE(16066)))); Value run9_15205 = ({ const bool t24445 = moving_15204; !t24445 ? Value(t24445) : get(o_15196, NM(351), SITE(16067)); }); Value gait_15206 = (less(get(o_15196, NM(1024), SITE(16070)), Value(0.02), 1) ? TX(1397) : (truthy(run9_15205) ? ({ const Value t24446 = get(q2_15197, NM(351), SITE(16068)); truthy(t24446) ? t24446 : TX(495); }) : ({ const Value t24447 = get(q2_15197, NM(1023), SITE(16069)); truthy(t24447) ? t24447 : TX(66); }))); double S37_15207 = (num(({ Value t24448 = get(q2_15197, NM(1025), SITE(16071)); element(t24448, (truthy(run9_15205) ? 1.0 : 0.0)); })) * num(k_15198)); double ph_15208 = (moving_15204 ? (num(get(o_15196, NM(136), SITE(16072))) / S37_15207) : 0.0); Value duty_15209 = element(G.DUTY_1380, gait_15206); double bob_15210 = (moving_15204 ? (truthy(run9_15205) ? ({ double t24449 = (num(get(q2_15197, NM(444), SITE(16073))) * 0.035); (t24449 * std::sin(((ph_15208 * G.TAU21_1376) * 1.0))); }) : ({ double t24450 = (num(get(q2_15197, NM(444), SITE(16074))) * 0.008); (t24450 * std::sin(((ph_15208 * G.TAU21_1376) * 2.0))); })) : 0.0); Value lift6_15211 = ({ const Value t24451 = get(o_15196, NM(1024), SITE(16075)); truthy(t24451) ? t24451 : Value(0.0); });
(void)({ const Value t24452 = c2_15191; invoke(t24452, NM(31), SITE(16076), nullptr, uint32_t(0)); });
(void)({ const Value t24453 = c2_15191; ({ const Value t24454[] = {x_15193, y_15194}; invoke(t24453, NM(195), SITE(16077), t24454, uint32_t(2)); }); });
if (truthy(get(o_15196, NM(184), SITE(16078)))) {
(void)({ const Value t24455 = c2_15191; ({ const Value t24456[] = {Value((-num(get(o_15196, NM(184), SITE(16079)))))}; invoke(t24455, NM(583), SITE(16080), t24456, uint32_t(1)); }); });
}
(void)({ const Value t24457 = c2_15191; ({ const Value t24458[] = {Value((num(({ const Value t24459 = get(o_15196, NM(139), SITE(16081)); truthy(t24459) ? t24459 : Value(1.0); })) * m3_15199)), Value((-m3_15199))}; invoke(t24457, NM(170), SITE(16082), t24458, uint32_t(2)); }); });
(void)({ const Value t24461 = ({ const Value t24460 = TX(86); set(c2_15191, NM(172), t24460, SITE(16083)); t24460; }); set(c2_15191, NM(171), t24461, SITE(16084)); t24461; });
Value al_15212 = get(c2_15191, NM(45), SITE(16085));
Value legs_15213 = Value(array());
if (truthy(get(q2_15197, NM(92), SITE(16086)))) {
(void)({ const Value t24462 = get(q2_15197, NM(92), SITE(16087)); ({ const Value t24463[] = {Value(function(w1542, "", 2, {q2_15197, Value(ph_15208), Value(S37_15207), k_15198, duty_15209, Value(moving_15204), run9_15205, legs_15213, gait_15206, lift6_15211}, 2))}; invoke(t24462, NM(21), SITE(16088), t24463, uint32_t(1)); }); });
}

if (truthy(lift6_15211)) {
(void)({ const Value t24464 = c2_15191; ({ const Value t24465[] = {Value(0.0), Value((num(lift6_15211) / num(k_15198)))}; invoke(t24464, NM(195), SITE(16089), t24465, uint32_t(2)); }); });
}
if (truthy(({ const Value t24467 = ({ const Value t24466 = run9_15205; !truthy(t24466) ? t24466 : Value(!truthy(get(q2_15197, NM(1026), SITE(16090)))); }); !truthy(t24467) ? t24467 : Value(equal(gait_15206, TX(495))); }))) {
(void)({ const Value t24468 = c2_15191; ({ const Value t24469[] = {Value((0.07 * std::sin(((ph_15208 * G.TAU21_1376) + 1.0))))}; invoke(t24468, NM(583), SITE(16091), t24469, uint32_t(1)); }); });
}

double turn5_15216 = (truthy(get(q2_15197, NM(236), SITE(16095))) ? ({ double t24477 = ({ double t24475 = ({ double t24472 = (-num(({ const Value t24470 = get(o_15196, NM(790), SITE(16092)); truthy(t24470) ? t24470 : Value(0.0); }))); (t24472 * num(({ const Value t24471 = get(q2_15197, NM(790), SITE(16093)); truthy(t24471) ? t24471 : Value(0.0); }))); }); (t24475 + (moving_15204 ? ({ double t24474 = ({ double t24473 = std::sin((((ph_15208 * G.TAU21_1376) * 2.0) + 1.0)); (t24473 * (equal(name_15192, TX(1398)) ? 0.035 : 0.025)); }); (t24474 * (truthy(run9_15205) ? 2.0 : 1.0)); }) : 0.0)); }); (t24477 - (truthy(({ const Value t24476 = run9_15205; !truthy(t24476) ? t24476 : Value(!truthy(get(q2_15197, NM(1021), SITE(16094)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_15218 = (std::sin((num(wag_15203) * 1.3)) * 0.5);




if (truthy(({ const bool t24478 = big3_15202; !t24478 ? Value(t24478) : get(C6_15200, NM(48), SITE(16096)); }))) {
{
(void)({ const Value t24479 = get(C6_15200, NM(48), SITE(16097)); set(c2_15191, NM(173), t24479, SITE(16098)); t24479; });
double W9_15277 = (w_15201 * 1.5);
(void)({ const double t24480 = (num(al_15212) * 0.75); set(c2_15191, NM(45), Value(t24480), SITE(16099)); t24480; });
for (Walk t24481(legs_15213); t24481.next();) { const Value t24482 = listOf(t24481.now()); Value l_15278 = element(t24482, 1.0);
{
(void)f1543(l_15278, c2_15191);
(void)({ const double t24483 = W9_15277; set(c2_15191, NM(177), Value(t24483), SITE(16100)); t24483; });
(void)({ const Value t24484 = c2_15191; invoke(t24484, NM(178), SITE(16101), nullptr, uint32_t(0)); });
}
}
(void)f1549(W9_15277, q2_15197, c2_15191, swing3_15218, run9_15205, moving_15204, o_15196);
(void)f1544(Value(function(w1551, "", 0, {Value(W9_15277), c2_15191, q2_15197}, 2)), c2_15191, bob_15210);
if (truthy(get(q2_15197, NM(1021), SITE(16102)))) {
(void)f1545(Value(function(w1552, "", 0, {q2_15197, Value(W9_15277), o_15196, c2_15191}, 2)), c2_15191, q2_15197, turn5_15216, bob_15210);
} else {
if (truthy(get(q2_15197, NM(197), SITE(16103)))) {
(void)f1545(Value(function(w1553, "", 0, {Value(W9_15277), c2_15191, q2_15197, o_15196, wag_15203, Value(moving_15204), Value(ph_15208)}, 2)), c2_15191, q2_15197, turn5_15216, bob_15210);
}
}
(void)({ const Value t24485 = al_15212; set(c2_15191, NM(45), t24485, SITE(16104)); t24485; });
}
}

(void)({ const Value t24486 = get(C6_15200, NM(330), SITE(16105)); set(c2_15191, NM(173), t24486, SITE(16106)); t24486; });
for (Walk t24487(legs_15213); t24487.next();) { const Value t24488 = listOf(t24487.now()); Value i_15285 = element(t24488, 0.0); Value l_15286 = element(t24488, 1.0);
if (!truthy(double(i32(num(i_15285)) & i32(1.0)))) {
(void)f1554(i_15285, l_15286, true, q2_15197, C6_15200, c2_15191, big3_15202);
}
}
(void)({ const Value t24490 = (truthy(({ const Value t24489 = get(q2_15197, NM(147), SITE(16109)); !truthy(t24489) ? t24489 : Value(less(element(get(q2_15197, NM(147), SITE(16110)), 5.0), Value(0.08), 1)); })) ? get(C6_15200, NM(232), SITE(16107)) : get(C6_15200, NM(196), SITE(16108))); set(c2_15191, NM(173), t24490, SITE(16111)); t24490; });
(void)f1549(0.0, q2_15197, c2_15191, swing3_15218, run9_15205, moving_15204, o_15196);
if (truthy(({ const Value t24492 = ({ const Value t24491 = get(q2_15197, NM(147), SITE(16112)); !truthy(t24491) ? t24491 : element(get(q2_15197, NM(147), SITE(16113)), 5.0); }); !truthy(t24492) ? t24492 : Value(!truthy(run9_15205)); }))) {
{
const Value t24493 = listOf(get(q2_15197, NM(147), SITE(16114))); Value X_15287 = element(t24493, 0.0); Value Y_15288 = element(t24493, 1.0); Value dx_15289 = element(t24493, 2.0); Value dy_15290 = element(t24493, 3.0); Value T5_15291 = element(t24493, 5.0);
(void)({ const Value t24494 = get(C6_15200, NM(232), SITE(16115)); set(c2_15191, NM(173), t24494, SITE(16116)); t24494; });
(void)({ const Value t24495 = T5_15291; set(c2_15191, NM(177), t24495, SITE(16117)); t24495; });
(void)({ const Value t24496 = c2_15191; invoke(t24496, NM(174), SITE(16118), nullptr, uint32_t(0)); });
Value ex_15292 = add(add(X_15287, dx_15289), Value(((swing3_15218 * 0.16) * std::fabs(num(dy_15290))))); Value up6_15293 = ({ const Value t24497 = get(q2_15197, NM(665), SITE(16119)); !truthy(t24497) ? t24497 : Value(moving_15204); });
if (truthy(up6_15293)) {
{
(void)({ const Value t24498 = c2_15191; ({ const Value t24499[] = {add(X_15287, element(get(q2_15197, NM(665), SITE(16120)), 0.0)), add(Y_15288, element(get(q2_15197, NM(665), SITE(16121)), 1.0))}; invoke(t24498, NM(181), SITE(16122), t24499, uint32_t(2)); }); });
(void)({ const Value t24500 = c2_15191; ({ const Value t24501[] = {add(add(X_15287, element(get(q2_15197, NM(665), SITE(16123)), 0.0)), Value(0.02)), add(add(Y_15288, element(get(q2_15197, NM(665), SITE(16124)), 1.0)), Value(0.06))}; invoke(t24500, NM(180), SITE(16125), t24501, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24502 = c2_15191; ({ const Value t24503[] = {ex_15292, add(Y_15288, Value((num(dy_15290) * 0.82)))}; invoke(t24502, NM(181), SITE(16126), t24503, uint32_t(2)); }); });
(void)({ const Value t24504 = c2_15191; ({ const Value t24505[] = {ex_15292, add(Y_15288, dy_15290)}; invoke(t24504, NM(180), SITE(16127), t24505, uint32_t(2)); }); });
}
}
(void)({ const Value t24506 = c2_15191; invoke(t24506, NM(178), SITE(16128), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_15197, NM(1021), SITE(16129)))) {
(void)f1545(Value(function(w1556, "", 0, {C6_15200, c2_15191, q2_15197, o_15196}, 2)), c2_15191, q2_15197, turn5_15216, bob_15210);
}
(void)f1544(Value(function(w1557, "", 0, {C6_15200, c2_15191, q2_15197}, 2)), c2_15191, bob_15210);
for (Walk t24507(legs_15213); t24507.next();) { const Value t24508 = listOf(t24507.now()); Value i_15300 = element(t24508, 0.0); Value l_15301 = element(t24508, 1.0);
if (truthy(double(i32(num(i_15300)) & i32(1.0)))) {
(void)f1554(i_15300, l_15301, false, q2_15197, C6_15200, c2_15191, big3_15202);
}
}
(void)f1544(Value(function(w1558, "", 0, {q2_15197, C6_15200, c2_15191, o_15196, Value(big3_15202), name_15192}, 2)), c2_15191, bob_15210);
if (truthy(get(q2_15197, NM(1021), SITE(16130)))) {
(void)f1545(Value(function(w1559, "", 0, {c2_15191, C6_15200, q2_15197, o_15196}, 2)), c2_15191, q2_15197, turn5_15216, bob_15210);
} else {
if (truthy(get(q2_15197, NM(197), SITE(16131)))) {
(void)f1545(Value(function(w1560, "", 0, {q2_15197, o_15196, Value(big3_15202), c2_15191, name_15192, C6_15200, Value(m3_15199), al_15212, Value(w_15201), wag_15203, Value(turn5_15216), Value(moving_15204), Value(ph_15208)}, 2)), c2_15191, q2_15197, turn5_15216, bob_15210);
}
}
if (truthy(({ const Value t24509 = get(q2_15197, NM(1027), SITE(16132)); !truthy(t24509) ? t24509 : Value(big3_15202); }))) {
{
(void)({ const Value t24510 = get(C6_15200, NM(330), SITE(16133)); set(c2_15191, NM(173), t24510, SITE(16134)); t24510; });
(void)({ const double t24511 = (num(get(q2_15197, NM(444), SITE(16135))) * 0.1); set(c2_15191, NM(177), Value(t24511), SITE(16136)); t24511; });
(void)({ const Value t24512 = c2_15191; ({ const Value t24513[] = {get(q2_15197, NM(1027), SITE(16137))}; invoke(t24512, NM(178), SITE(16138), t24513, uint32_t(1)); }); });
}
}
(void)({ const Value t24514 = c2_15191; invoke(t24514, NM(38), SITE(16139), nullptr, uint32_t(0)); });
return undefined;
}
// board2 41778
Value f1562(Value K_15321, double X_15322, Value g_15323) { Globals& G = *now_; 
const Value t24860 = K_15321; needObject(t24860); Value c2_15324 = get(t24860, NM(154), SITE(16515)); Value css12_15325 = get(t24860, NM(248), SITE(16516)); Value mixc17_15326 = get(t24860, NM(249), SITE(16517)); Value L3_15327 = get(t24860, NM(186), SITE(16518)); Value f3_15328 = get(t24860, NM(196), SITE(16519)); Value dz_15329 = get(t24860, NM(300), SITE(16520)); Value WHITE33_15330 = get(t24860, NM(1051), SITE(16521)); Value BLACK22_15331 = get(t24860, NM(1052), SITE(16522)); Value land2_15332 = get(t24860, NM(78), SITE(16523)); Value world_15333 = get(t24860, NM(144), SITE(16524)); double z_15334 = 36.9; double m3_15335 = (num(f3_15328) / num(add(Value(z_15334), dz_15329))); Value x_15336 = ({ const Value t24861 = K_15321; ({ const Value t24862[] = {Value(X_15322), Value(z_15334)}; invoke(t24861, NM(311), SITE(16525), t24862, uint32_t(2)); }); }); Value y_15337 = ({ const Value t24863 = K_15321; ({ const Value t24864[] = {({ const Value t24865 = world_15333; ({ const Value t24866[] = {Value(X_15322)}; invoke(t24865, NM(40), SITE(16526), t24866, uint32_t(1)); }); }), Value(z_15334)}; invoke(t24863, NM(312), SITE(16527), t24864, uint32_t(2)); }); }); double up6_15338 = (2.5 * m3_15335); double R4_15339 = 12.5; double lit7_15340 = (0.5 + (0.5 * (1.0 - num(get(L3_15327, NM(341), SITE(16528)))))); bool usa_15341 = equal(({ Value t24868; t24868 = ({ const Value t24869 = get(get(world_15333, NM(78), SITE(16529)), NM(613), SITE(16530)); if (t24869.none()) goto L24867; get(t24869, NM(614), SITE(16531)); }); L24867: t24868; }), TX(1404));
if ((less(x_15336, Value((num(get(get(K_15321, NM(107), SITE(16532)), NM(7), SITE(16533))) - 30.0)), 0) || less(x_15336, add(get(K_15321, NM(315), SITE(16534)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_15332; undefined; });
(void)({ const Value t24871 = ({ const Value t24870[] = {get(L3_15327, NM(48), SITE(16535)), Value(0.9)}; call(css12_15325, undefined, t24870, uint32_t(2)); }); set(c2_15324, NM(173), t24871, SITE(16536)); t24871; });
(void)({ const double t24872 = 1.2; set(c2_15324, NM(177), Value(t24872), SITE(16537)); t24872; });
(void)({ const Value t24873 = c2_15324; invoke(t24873, NM(174), SITE(16538), nullptr, uint32_t(0)); });
(void)({ const Value t24874 = c2_15324; ({ const Value t24875[] = {x_15336, y_15337}; invoke(t24874, NM(181), SITE(16539), t24875, uint32_t(2)); }); });
(void)({ const Value t24876 = c2_15324; ({ const Value t24877[] = {x_15336, Value(((num(y_15337) - up6_15338) + (R4_15339 * 0.6)))}; invoke(t24876, NM(180), SITE(16540), t24877, uint32_t(2)); }); });
(void)({ const Value t24878 = c2_15324; invoke(t24878, NM(178), SITE(16541), nullptr, uint32_t(0)); });
(void)({ const Value t24879 = c2_15324; invoke(t24879, NM(174), SITE(16542), nullptr, uint32_t(0)); });
if (usa_15341) {
{
(void)({ const Value t24880 = c2_15324; ({ const Value t24881[] = {x_15336, Value(((num(y_15337) - up6_15338) - R4_15339))}; invoke(t24880, NM(181), SITE(16543), t24881, uint32_t(2)); }); });
(void)({ const Value t24882 = c2_15324; ({ const Value t24883[] = {add(x_15336, Value(R4_15339)), Value((num(y_15337) - up6_15338))}; invoke(t24882, NM(180), SITE(16544), t24883, uint32_t(2)); }); });
(void)({ const Value t24884 = c2_15324; ({ const Value t24885[] = {x_15336, Value(((num(y_15337) - up6_15338) + R4_15339))}; invoke(t24884, NM(180), SITE(16545), t24885, uint32_t(2)); }); });
(void)({ const Value t24886 = c2_15324; ({ const Value t24887[] = {Value((num(x_15336) - R4_15339)), Value((num(y_15337) - up6_15338))}; invoke(t24886, NM(180), SITE(16546), t24887, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24888 = c2_15324; ({ const Value t24889[] = {x_15336, Value(((num(y_15337) - up6_15338) - (R4_15339 * 1.05)))}; invoke(t24888, NM(181), SITE(16547), t24889, uint32_t(2)); }); });
(void)({ const Value t24890 = c2_15324; ({ const Value t24891[] = {add(x_15336, Value((R4_15339 * 1.1))), Value(((num(y_15337) - up6_15338) + (R4_15339 * 0.8)))}; invoke(t24890, NM(180), SITE(16548), t24891, uint32_t(2)); }); });
(void)({ const Value t24892 = c2_15324; ({ const Value t24893[] = {Value((num(x_15336) - (R4_15339 * 1.1))), Value(((num(y_15337) - up6_15338) + (R4_15339 * 0.8)))}; invoke(t24892, NM(180), SITE(16549), t24893, uint32_t(2)); }); });
}
}
(void)({ const Value t24894 = c2_15324; invoke(t24894, NM(179), SITE(16550), nullptr, uint32_t(0)); });
(void)({ const Value t24897 = ({ const Value t24895[] = {({ const Value t24896[] = {get(L3_15327, NM(78), SITE(16551)), (usa_15341 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE33_15330), Value((0.85 * lit7_15340))}; call(mixc17_15326, undefined, t24896, uint32_t(3)); })}; call(css12_15325, undefined, t24895, uint32_t(1)); }); set(c2_15324, NM(25), t24897, SITE(16552)); t24897; });
(void)({ const Value t24898 = c2_15324; invoke(t24898, NM(176), SITE(16553), nullptr, uint32_t(0)); });
(void)({ const Value t24899 = TX(86); set(c2_15324, NM(171), t24899, SITE(16554)); t24899; });
(void)({ const Value t24902 = (usa_15341 ? TX(379) : ({ const Value t24900[] = {({ const Value t24901[] = {get(L3_15327, NM(78), SITE(16555)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit7_15340)}; call(mixc17_15326, undefined, t24901, uint32_t(3)); })}; call(css12_15325, undefined, t24900, uint32_t(1)); })); set(c2_15324, NM(173), t24902, SITE(16556)); t24902; });
(void)({ const double t24903 = (usa_15341 ? 1.2 : 2.4); set(c2_15324, NM(177), Value(t24903), SITE(16557)); t24903; });
(void)({ const Value t24904 = c2_15324; invoke(t24904, NM(178), SITE(16558), nullptr, uint32_t(0)); });
Value B13_15342 = ({ const Value t24909 = ({ Value t24906; t24906 = ({ const Value t24907 = get(get(get(K_15321, NM(144), SITE(16559)), NM(78), SITE(16560)), NM(1044), SITE(16561)); if (t24907.none()) goto L24905; element(t24907, get(g_15323, NM(158), SITE(16562))); }); L24905: t24906; }); truthy(t24909) ? t24909 : ({ Value t24908 = G.BEASTS_1110; element(t24908, get(g_15323, NM(158), SITE(16563))); }); });
if (!truthy(B13_15342)) {
return undefined;
}
Value dark5_15343 = TX(379); Value tall2_15344 = ({ const Value t24910 = get(B13_15342, NM(1029), SITE(16564)); truthy(t24910) ? t24910 : get(B13_15342, NM(444), SITE(16565)); }); double k_15345 = (({ double t24911 = (10.5 / num(tall2_15344)); Jmin(t24911, (14.0 / (truthy(get(B13_15342, NM(314), SITE(16568))) ? (num(get(B13_15342, NM(314), SITE(16566))) * 2.0) : (num(get(B13_15342, NM(444), SITE(16567))) * 1.9)))); }) * (usa_15341 ? 1.05 : 0.82)); double yy_15346 = ({ double t24912 = (num(y_15337) - up6_15338); (t24912 + (usa_15341 ? ((num(tall2_15344) * k_15345) / 2.0) : (R4_15339 * 0.56))); });
(void)({ const Value t24913 = c2_15324; invoke(t24913, NM(31), SITE(16569), nullptr, uint32_t(0)); });
if (truthy(get(B13_15342, NM(322), SITE(16570)))) {
(void)({ const Value t24914 = B13_15342; ({ const Value t24915[] = {c2_15324, x_15336, Value(yy_15346), Value(k_15345), made(SHAPE(312), {Value(1.0), Value(0.0), Value(function(w1563, "tone", 0, {dark5_15343}, 2)), dark5_15343, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t24914, NM(322), SITE(16571), t24915, uint32_t(5)); }); });
} else {
(void)({ Value t24917; t24917 = ({ const Value t24918 = K_15321; const Value t24919 = get(t24918, NM(396), SITE(16572)); if (t24919.none()) goto L24916; ({ const Value t24920[] = {get(g_15323, NM(158), SITE(16573)), x_15336, Value(yy_15346), Value(k_15345), dark5_15343}; call(t24919, t24918, t24920, uint32_t(5)); }); }); L24916: t24917; });
}
(void)({ const Value t24921 = c2_15324; invoke(t24921, NM(38), SITE(16574), nullptr, uint32_t(0)); });
return undefined;
}
// heaven 50186
Value f1777(Value K_17391) { Globals& G = *now_; 
const Value t29539 = K_17391; needObject(t29539); Value c2_17392 = get(t29539, NM(154), SITE(19328)); Value L3_17393 = get(t29539, NM(186), SITE(19329)); Value box10_17394 = get(t29539, NM(107), SITE(19330)); Value right_17395 = get(t29539, NM(315), SITE(19331)); Value w_17396 = get(t29539, NM(4), SITE(19332)); Value yh_17397 = get(t29539, NM(642), SITE(19333)); Value f3_17398 = get(t29539, NM(196), SITE(19334)); Value dz_17399 = get(t29539, NM(300), SITE(19335)); Value s2_17400 = get(t29539, NM(77), SITE(19336)); Value st4_17401 = get(t29539, NM(146), SITE(19337)); Value time_17402 = get(t29539, NM(148), SITE(19338)); Value here3_17403 = get(t29539, NM(145), SITE(19339)); Value world_17404 = get(t29539, NM(144), SITE(19340)); Value carX_17405 = get(t29539, NM(1214), SITE(19341)); Value H6_17406 = ({ const Value t29540[] = {world_17404}; call(G.heavenOf_1622, undefined, t29540, uint32_t(1)); });
(void)({ const Value t29542 = K_17391; Value t29541 = get(t29542, NM(337), SITE(19342)); if (t29541.none()) { t29541 = Value((num(({ const Value t29543 = world_17404; ({ const Value t29544[] = {s2_17400}; invoke(t29543, NM(427), SITE(19344), t29544, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t29542, NM(337), t29541, SITE(19343)); } t29541; });
(void)({ const Value t29545 = H6_17406; ({ const Value t29546[] = {K_17391}; invoke(t29545, NM(1215), SITE(19345), t29546, uint32_t(1)); }); });
Value a2_17407 = get(get(H6_17406, NM(115), SITE(19346)), NM(120), SITE(19347)); Value cx_17408 = ({ Value t29547 = get(box10_17394, NM(7), SITE(19348)); add(t29547, Value((num(w_17396) / 2.0))); }); double sandy2_17409 = (1.0 - num(({ const Value t29548[] = {({ const Value t29549 = get(here3_17403, NM(204), SITE(19349)); truthy(t29549) ? t29549 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t29548, uint32_t(3)); }))); double clear2_17410 = ((1.0 - num(get(L3_17393, NM(1175), SITE(19350)))) * sandy2_17409); Value rain2_17411 = ({ const Value t29550 = get(here3_17403, NM(128), SITE(19351)); truthy(t29550) ? t29550 : Value(0.0); });
if ((clear2_17410 < 0.02)) {
{
(void)({ const Value t29551 = H6_17406; invoke(t29551, NM(1216), SITE(19352), nullptr, uint32_t(0)); });
return get(H6_17406, NM(115), SITE(19353));
}
}
if (less(get(get(H6_17406, NM(115), SITE(19354)), NM(1211), SITE(19355)), Value(0.02), 1)) {
(void)f1790(K_17391, (num(get(get(H6_17406, NM(115), SITE(19356)), NM(1211), SITE(19357))) * clear2_17410));
}
Value stay_17412 = get(st4_17401, NM(941), SITE(19358)); Value S03_17413 = (truthy(stay_17412) ? get(stay_17412, NM(77), SITE(19359)) : s2_17400); Value da_17414 = (truthy(stay_17412) ? get(stay_17412, NM(1217), SITE(19360)) : Value(0.0)); Value STILL_17415 = made(SHAPE(343), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_17417 = (num(w_17396) * 0.3); double up6_17418 = (((num(yh_17397) - num(get(box10_17394, NM(8), SITE(19361)))) / num(f3_17398)) * 1.16); double tall2_17420 = ({ const double t29555 = (({ double t29554 = f1779(up6_17418); less(Value(t29554), ({ const Value t29553 = get(H6_17406, NM(1029), SITE(19363)); !t29553.none() ? t29553 : Value((-1.0)); }), 1); }) ? f1779(up6_17418) : ({ Value t29552 = get(H6_17406, NM(1029), SITE(19362)); Jmin(num(t29552), f1779((up6_17418 * 1.15))); })); set(H6_17406, NM(1029), Value(t29555), SITE(19364)); t29555; });
Box* drawn2_17421 = box(Value(0.0));
(void)({ const Value t29556 = Value(array()); set(H6_17406, NM(1218), t29556, SITE(19365)); t29556; });
Value calm2_17422 = Value(array());
Value near13_17424 = ({ const Value t29559 = ({ const Value t29557 = G.ROWS2_1609; ({ const Value t29558[] = {Value(function(w1781, "", 1, {a2_17407}, 2))}; invoke(t29557, NM(52), SITE(19366), t29558, uint32_t(1)); }); }); ({ const Value t29560[] = {Value((-1.0))}; invoke(t29559, NM(53), SITE(19367), t29560, uint32_t(1)); }); });
(void)({ const Value t29561 = Value(array()); set(H6_17406, NM(1154), t29561, SITE(19368)); t29561; });
(void)f1768(K_17391, (num(({ const Value t29562[] = {Value(({ double t29564 = (({ Value t29563 = get(a2_17407, NM(1173), SITE(19369)); Jmax(num(t29563), num(get(a2_17407, NM(595), SITE(19370)))); }) * 1.1); (t29564 + (0.35 * num(get(a2_17407, NM(1174), SITE(19371))))); }))}; call(G.clamp4_224, undefined, t29562, uint32_t(1)); })) * clear2_17410), rain2_17411);
Box* SPOT2_17426 = box(STILL_17415);

for (Walk t29565(G.ROWS2_1609); t29565.next();) { Value r_17500 = t29565.now();
{ double gen_17501 = 0.0;
for (; ({ double t29568 = gen_17501; (t29568 < (truthy(({ const Value t29567 = stay_17412; !truthy(t29567) ? t29567 : Value(!truthy(get(r_17500, NM(1194), SITE(19372)))); })) ? 2.0 : 1.0)); }); (gen_17501 = (gen_17501 + 1.0))) {
{
Value am_17502 = element(a2_17407, get(r_17500, NM(56), SITE(19373)));
if (!less(am_17502, Value(0.015), 1)) {
continue;
}
bool plane2_17503 = !!truthy(get(r_17500, NM(1194), SITE(19374))); Value N8_17504 = (SPOT2_17426->v = f1778(r_17500, gen_17501, stay_17412, STILL_17415, da_17414, dz_17399, H6_17406));
if (truthy(({ const double t29570 = gen_17501; !truthy(t29570) ? Value(t29570) : Value((({ Value t29569 = get(N8_17504, NM(236), SITE(19375)); (num(t29569) * num(get(N8_17504, NM(183), SITE(19376)))); }) < (-1100.0))); }))) {
continue;
}
Value z_17505 = (plane2_17503 ? Value((num(get(r_17500, NM(1194), SITE(19377))) / 0.3)) : get(N8_17504, NM(653), SITE(19378))); double m3_17506 = (num(f3_17398) / num(add(z_17505, dz_17399))); Value gap3_17507 = (plane2_17503 ? Value((({ Value t29571 = get(r_17500, NM(314), SITE(19379)); (num(t29571) * num(get(r_17500, NM(413), SITE(19380)))); }) * num(z_17505))) : get(r_17500, NM(318), SITE(19381))); double t1_17508 = (plane2_17503 ? ({ Value t29572 = element(get(r_17500, NM(147), SITE(19382)), 1.0); Jmax(num(t29572), (equal(get(r_17500, NM(56), SITE(19383)), TX(1655)) ? 0.0 : tall2_17420)); }) : 0.0); double wide4_17509 = (plane2_17503 ? ((num(get(r_17500, NM(314), SITE(19384))) * 2.0) * num(f3_17398)) : (num(element(get(r_17500, NM(4), SITE(19385)), 1.0)) * m3_17506)); double dr_17510 = ({ double t29581 = ({ double t29579 = ({ Value t29575 = ({ Value t29573 = get(H6_17406, NM(1219), SITE(19386)); element(t29573, get(r_17500, NM(1220), SITE(19387))); }); (num(t29575) * num(({ const Value t29574 = get(r_17500, NM(630), SITE(19388)); truthy(t29574) ? t29574 : Value(1.0); }))); }); (t29579 + ({ double t29578 = (({ Value t29577 = get(st4_17401, NM(147), SITE(19389)); (num(t29577) * num((truthy(({ const Value t29576 = stay_17412; !truthy(t29576) ? t29576 : Value(!plane2_17503); })) ? Value((num(get(r_17500, NM(133), SITE(19390))) * 0.12)) : z_17505))); }) * 0.5); (t29578 * (truthy(get(r_17500, NM(1220), SITE(19391))) ? 1.0 : 0.8)); })); }); (t29581 + (num(gap3_17507) * num(({ const Value t29580[] = {get(H6_17406, NM(131), SITE(19392)), add(Value(3100.0), get(r_17500, NM(1213), SITE(19393)))}; call(G.hash_228, undefined, t29580, uint32_t(2)); })))); }); double more7_17511 = (1.0 + std::ceil(((((wide4_17509 * 0.5) + soon2_17417) / m3_17506) / num(gap3_17507))));
Value s1_17512 = add(S03_17413, (plane2_17503 ? Value((num(da_17414) * num(add(z_17505, dz_17399)))) : get(N8_17504, NM(137), SITE(19394)))); double i0_17513 = (std::floor((({ Value t29582 = add(s1_17512, Value(dr_17510)); (num(t29582) - ((num(carX_17405) - num(get(box10_17394, NM(7), SITE(19395)))) / m3_17506)); }) / num(gap3_17507))) - more7_17511); double i1_17514 = (std::ceil((num(({ Value t29583 = add(s1_17512, Value(dr_17510)); add(t29583, Value(((num(right_17395) - num(carX_17405)) / m3_17506))); })) / num(gap3_17507))) + more7_17511);
{ double i_17515 = i0_17513;
for (; (i_17515 <= i1_17514); (i_17515 = (i_17515 + 1.0))) {
{
double I2_17516 = ({ double t29585 = i_17515; (t29585 + (num(get(N8_17504, NM(140), SITE(19396))) * 7919.0)); }); bool heap5_17518 = (equal(get(r_17500, NM(56), SITE(19397)), TX(1654)) || equal(get(r_17500, NM(56), SITE(19398)), TX(1653))); double at15_17519 = ({ double t29588 = (i_17515 * num(gap3_17507)); (t29588 + (plane2_17503 ? 0.0 : ({ double t29587 = ((num(f1786(1.0, H6_17406, r_17500, I2_17516)) - 0.5) * num(gap3_17507)); (t29587 * num(({ const Value t29586 = get(r_17500, NM(1221), SITE(19399)); truthy(t29586) ? t29586 : Value((truthy(get(r_17500, NM(1222), SITE(19400))) ? 0.42 : 0.85)); }))); }))); }); Value thick_17520 = (heap5_17518 ? ({ const Value t29589[] = {Value(0.35), Value(1.2), ({ const Value t29590[] = {({ const Value t29591[] = {get(H6_17406, NM(131), SITE(19401)), Value(3305.0), Value(((at15_17519 / 10500.0) + (num(z_17505) / 6100.0)))}; call(G.noise_229, undefined, t29591, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_227, undefined, t29590, uint32_t(3)); })}; call(G.mix3_225, undefined, t29589, uint32_t(3)); }) : Value(1.0)); double die2_17521 = ({ Value t29593 = f1786(0.0, H6_17406, r_17500, I2_17516); (num(t29593) / (num(({ const Value t29592 = get(r_17500, NM(60), SITE(19402)); truthy(t29592) ? t29592 : Value(1.0); })) * num(thick_17520))); });
if ((die2_17521 > 1.0)) {
continue;
}
Value X_17522 = add(carX_17405, Value((((at15_17519 - dr_17510) - num(s1_17512)) * m3_17506))); double come_17523 = ({ Value t29597 = (plane2_17503 ? ({ const Value t29594[] = {am_17502, Value((die2_17521 * 0.28)), Value(((die2_17521 * 0.28) + 0.42))}; call(G.ease_227, undefined, t29594, uint32_t(3)); }) : ({ const Value t29595[] = {Value((((num(am_17502) * 1.12) - die2_17521) / 0.16))}; call(G.clamp4_224, undefined, t29595, uint32_t(1)); })); (num(t29597) * (equal(get(r_17500, NM(56), SITE(19405)), TX(1644)) ? f1782(r_17500, X_17522, f1786(2.0, H6_17406, r_17500, I2_17516), near13_17424, f3_17398, dz_17399, H6_17406, st4_17401, stay_17412, S03_17413, carX_17405, a2_17407, STILL_17415, da_17414) : (truthy(({ const bool t29596 = heap5_17518; t29596 ? Value(t29596) : get(r_17500, NM(1222), SITE(19404)); })) ? f1780(X_17522, z_17505, get(r_17500, NM(56), SITE(19403)), calm2_17422, stay_17412) : 1.0))); });
if ((come_17523 <= 0.0)) {
continue;
}
double id_17524 = ((num(get(r_17500, NM(1213), SITE(19406))) * 1000000.0) + Jmod((Jmod(I2_17516, 100000.0) + 100000.0), 100000.0)); double seed2_17525 = double(i32((num(({ const Value t29598[] = {get(H6_17406, NM(131), SITE(19407)), add(Value(3190.0), get(r_17500, NM(1213), SITE(19408))), Value(I2_17516)}; call(G.hash_228, undefined, t29598, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_17503) {
{
(void)({ Value t29601 = get(r_17500, NM(56), SITE(19409)); Value t29602 = get(r_17500, NM(1223), SITE(19410)); f1784(r_17500, t29601, id_17524, seed2_17525, z_17505, m3_17506, X_17522, Value(0.0), Value(0.0), Value(0.0), come_17523, t29602, ({ Obj* t29599 = object(6); t29599->put(NM(1166), element(get(r_17500, NM(147), SITE(19411)), 0.0)); t29599->put(NM(1167), Value(t1_17508)); t29599->put(NM(314), get(r_17500, NM(314), SITE(19412))); t29599->put(NM(192), ({ const Value t29600 = get(r_17500, NM(192), SITE(19413)); truthy(t29600) ? t29600 : Value(1.0); })); t29599->put(NM(521), Value(0.2)); copyInto(t29599, get(r_17500, NM(236), SITE(19414))); Value{t29599}; }), Value(wide4_17509), Value(t1_17508), f3_17398, yh_17397, dz_17399, box10_17394, soon2_17417, right_17395, here3_17403, clear2_17410, L3_17393, H6_17406, K_17391, cx_17408, stay_17412, rain2_17411, carX_17405, SPOT2_17426, drawn2_17421, time_17402, c2_17392); });
continue;
}
}
Value u_17526 = f1786(2.0, H6_17406, r_17500, I2_17516); Value ww_17527 = ((heap5_17518 || equal(get(r_17500, NM(56), SITE(19420)), TX(1650))) ? Value(({ Value t29604 = element(get(r_17500, NM(4), SITE(19415)), 0.0); (num(t29604) / (1.0 - (num(u_17526) * (1.0 - ({ Value t29603 = element(get(r_17500, NM(4), SITE(19416)), 0.0); (num(t29603) / num(element(get(r_17500, NM(4), SITE(19417)), 1.0))); }))))); })) : ({ const Value t29605[] = {element(get(r_17500, NM(4), SITE(19418)), 0.0), element(get(r_17500, NM(4), SITE(19419)), 1.0), Value(Jpow(num(u_17526), 1.5))}; call(G.mix3_225, undefined, t29605, uint32_t(3)); })); double hh_17528 = ({ Value t29608 = get(r_17500, NM(197), SITE(19421)); (num(t29608) * num((heap5_17518 ? ({ const Value t29606[] = {Value(0.72), Value(1.22), f1786(3.0, H6_17406, r_17500, I2_17516)}; call(G.mix3_225, undefined, t29606, uint32_t(3)); }) : (equal(get(r_17500, NM(56), SITE(19422)), TX(1650)) ? ({ const Value t29607[] = {Value(0.78), Value(1.16), f1786(3.0, H6_17406, r_17500, I2_17516)}; call(G.mix3_225, undefined, t29607, uint32_t(3)); }) : Value(1.0))))); }); Value alt_17529 = ({ const Value t29609[] = {element(get(r_17500, NM(1224), SITE(19423)), 0.0), element(get(r_17500, NM(1224), SITE(19424)), 1.0), f1786(4.0, H6_17406, r_17500, I2_17516)}; call(G.mix3_225, undefined, t29609, uint32_t(3)); });
if (!truthy(get(r_17500, NM(1222), SITE(19425)))) {
{
(void)({ Value t29610 = get(r_17500, NM(56), SITE(19426)); double t29611 = (truthy(get(r_17500, NM(1029), SITE(19428))) ? (num(get(r_17500, NM(1029), SITE(19427))) / num(ww_17527)) : hh_17528); Value t29612 = get(r_17500, NM(1223), SITE(19429)); f1784(r_17500, t29610, id_17524, seed2_17525, z_17505, m3_17506, X_17522, ww_17527, Value(t29611), alt_17529, come_17523, t29612, ((equal(get(r_17500, NM(56), SITE(19430)), TX(1654)) && less(element(get(r_17500, NM(4), SITE(19431)), 0.0), Value(4000.0), 1)) ? made(SHAPE(344), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_17398, yh_17397, dz_17399, box10_17394, soon2_17417, right_17395, here3_17403, clear2_17410, L3_17393, H6_17406, K_17391, cx_17408, stay_17412, rain2_17411, carX_17405, SPOT2_17426, drawn2_17421, time_17402, c2_17392); });
continue;
}
}
bool cb_17530 = equal(get(r_17500, NM(56), SITE(19432)), TX(1644)); double half5_17531 = ((num(ww_17527) * m3_17506) * (cb_17530 ? 0.62 : 0.9));
if ((({ Value t29613 = add(X_17522, Value((half5_17531 * 4.0))); less(t29613, Value((num(get(box10_17394, NM(7), SITE(19433))) - soon2_17417)), 0); }) || ({ double t29614 = (num(X_17522) - (half5_17531 * 4.0)); less(Value(t29614), add(right_17395, Value(soon2_17417)), 1); }))) {
continue;
}
Value l_17532 = f1774(get(H6_17406, NM(131), SITE(19434)), r_17500, I2_17516, ww_17527);
Value old3_17534 = f1786(6.0, H6_17406, r_17500, I2_17516); double hour_17535 = Jmod((Jmod(num(get(st4_17401, NM(147), SITE(19435))), 24.0) + 24.0), 24.0); Value age2_17536 = (cb_17530 ? ({ const Value t29615[] = {({ Value t29621 = ({ const Value t29616[] = {Value(0.05), Value(1.15), ({ const Value t29617[] = {old3_17534, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t29618[] = {Value(hour_17535), Value(13.0), Value(17.0)}; call(G.ease_227, undefined, t29618, uint32_t(3)); })))))}; call(G.ease_227, undefined, t29617, uint32_t(3)); })}; call(G.mix3_225, undefined, t29616, uint32_t(3)); }); add(t29621, Value((0.85 * num(({ const Value t29619[] = {old3_17534, Value((0.97 - (0.3 * num(({ const Value t29620[] = {Value(hour_17535), Value(17.0), Value(20.5)}; call(G.ease_227, undefined, t29620, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_227, undefined, t29619, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_224, undefined, t29615, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t29622 = l_17532; ({ const Value t29623[] = {Value(function(w1788, "", 2, {z_17505, f3_17398, dz_17399, r_17500, Value(id_17524), Value(seed2_17525), stay_17412, X_17522, Value(m3_17506), carX_17405, Value(at15_17519), Value(dr_17510), s2_17400, Value(come_17523), yh_17397, box10_17394, Value(soon2_17417), right_17395, here3_17403, Value(clear2_17410), L3_17393, H6_17406, K_17391, cx_17408, rain2_17411, Value(reinterpret_cast<uint64_t>(SPOT2_17426), 0), Value(reinterpret_cast<uint64_t>(drawn2_17421), 0), time_17402, c2_17392}, 2))}; invoke(t29622, NM(21), SITE(19436), t29623, uint32_t(1)); }); });
(void)({ Value t29624 = get(r_17500, NM(56), SITE(19437)); Value t29625 = get(r_17500, NM(1223), SITE(19438)); f1784(r_17500, t29624, id_17524, seed2_17525, z_17505, m3_17506, X_17522, ww_17527, Value(hh_17528), alt_17529, come_17523, t29625, (cb_17530 ? made(SHAPE(345), {Value(1.0), age2_17536}) : ({ 0.0; undefined; })), undefined, undefined, f3_17398, yh_17397, dz_17399, box10_17394, soon2_17417, right_17395, here3_17403, clear2_17410, L3_17393, H6_17406, K_17391, cx_17408, stay_17412, rain2_17411, carX_17405, SPOT2_17426, drawn2_17421, time_17402, c2_17392); });
(void)({ const Value t29626 = l_17532; ({ const Value t29627[] = {Value(function(w1789, "", 2, {z_17505, f3_17398, dz_17399, r_17500, Value(id_17524), Value(seed2_17525), stay_17412, X_17522, Value(m3_17506), carX_17405, Value(at15_17519), Value(dr_17510), s2_17400, Value(come_17523), yh_17397, box10_17394, Value(soon2_17417), right_17395, here3_17403, Value(clear2_17410), L3_17393, H6_17406, K_17391, cx_17408, rain2_17411, Value(reinterpret_cast<uint64_t>(SPOT2_17426), 0), Value(reinterpret_cast<uint64_t>(drawn2_17421), 0), time_17402, c2_17392}, 2))}; invoke(t29626, NM(21), SITE(19439), t29627, uint32_t(1)); }); });
(void)({ const Value t29628 = calm2_17422; ({ const Value t29629[] = {listed({add(X_17522, Value((cb_17530 ? ((num(ww_17527) * m3_17506) * 0.1) : 0.0))), Value((half5_17531 * (cb_17530 ? 1.25 : 1.5))), z_17505, Value((come_17523 * (cb_17530 ? 1.0 : 0.55)))})}; invoke(t29628, NM(2), SITE(19440), t29629, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t29630 = 1.0; set(c2_17392, NM(45), Value(t29630), SITE(19441)); t29630; });
(void)({ const Value t29631 = drawn2_17421->v; set(H6_17406, NM(1225), t29631, SITE(19442)); t29631; });
(void)({ const Value t29632 = H6_17406; invoke(t29632, NM(1216), SITE(19443), nullptr, uint32_t(0)); });
return get(H6_17406, NM(115), SITE(19444));
}
// function 51095
Value w1800(const Call& c) { (void)c;   const Value stop2_17704 = c.fn->held_()[0];   
return ({ const Value t29964 = stop2_17704; invoke(t29964, NM(1243), SITE(19717), nullptr, uint32_t(0)); });
}
// star 53926
Value f1822(Value p_17829, Value s2_17830) { Globals& G = *now_; if (missing(s2_17830)) s2_17830 = Value(object()); 
Value R4_17831 = ({ const Value t30241[] = {Value(17.0)}; call(G.rng_1748, undefined, t30241, uint32_t(1)); }); Value steel_17832 = ({ const Value t30242 = p_17829; ({ const Value t30243[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1707)}), listed({Value(0.4), TX(1708)}), listed({Value(1.0), TX(1709)})}; invoke(t30242, NM(251), SITE(19880), t30243, uint32_t(7)); }); });
{ Box* q2_17833 = box(Value(0.0));
for (bool t30244 = false;; t30244 = true) { if (t30244) { q2_17833 = box(q2_17833->v); (q2_17833->v = Value((num(q2_17833->v) + 1.0)));
 } if (!less(q2_17833->v, Value(9.0), 0)) break;
(void)({ const Value t30245 = p_17829; ({ const Value t30246[] = {Value(0.0), Value(0.0), Value(function(w1823, "", 1, {Value(reinterpret_cast<uint64_t>(q2_17833), 0), steel_17832, s2_17830, R4_17831}, 2)), Value((({ Value t30247 = q2_17833->v; (num(t30247) * num(G.TAU30_1746)); }) / 9.0))}; invoke(t30245, NM(447), SITE(19881), t30246, uint32_t(4)); }); });
} }
(void)({ const Value t30248 = p_17829; ({ const Value t30249[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t30250 = p_17829; ({ const Value t30251[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1710)}), listed({Value(1.0), TX(1707)})}; invoke(t30250, NM(251), SITE(19882), t30251, uint32_t(6)); }); })}; invoke(t30248, NM(137), SITE(19883), t30249, uint32_t(4)); }); });
(void)({ const Value t30252 = p_17829; ({ const Value t30253[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1711), Value(0.013)}; invoke(t30252, NM(137), SITE(19884), t30253, uint32_t(6)); }); });
{ Box* n3_17842 = box(Value(0.0));
for (bool t30254 = false;; t30254 = true) { if (t30254) { n3_17842 = box(n3_17842->v); (n3_17842->v = Value((num(n3_17842->v) + 1.0)));
 } if (!less(n3_17842->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_17842->v), 9.0) > 3.0) || less(n3_17842->v, Value(9.0), 1))) {
(void)({ const Value t30255 = p_17829; ({ const Value t30256[] = {({ const Value t30258 = ({ const Value t30257[] = {Value(0.011)}; call(G.hex2_1754, undefined, t30257, uint32_t(1)); }); ({ const Value t30259[] = {Value(function(w1824, "", 1, {Value(reinterpret_cast<uint64_t>(n3_17842), 0)}, 2))}; invoke(t30258, NM(16), SITE(19885), t30259, uint32_t(1)); }); }), TX(1712), G.INK5_1747, Value(0.002)}; invoke(t30255, NM(236), SITE(19886), t30256, uint32_t(4)); }); });
}
} }
(void)({ const Value t30260[] = {p_17829, ({ const Value t30261 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t30262[] = {Value(function(w1825, "", 1, {}, 2))}; invoke(t30261, NM(16), SITE(19887), t30262, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1755, undefined, t30260, uint32_t(3)); });
(void)({ const Value t30263 = p_17829; ({ const Value t30264[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t30265 = p_17829; ({ const Value t30266[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1713)}), listed({Value(1.0), TX(1714)})}; invoke(t30265, NM(251), SITE(19888), t30266, uint32_t(6)); }); })}; invoke(t30263, NM(137), SITE(19889), t30264, uint32_t(4)); }); });
{ double n3_17847 = 0.0;
for (; (n3_17847 < 12.0); (n3_17847 = (n3_17847 + 1.0))) {
{
double a2_17848 = ({ Value t30268 = call(R4_17831, undefined, nullptr, uint32_t(0)); (num(t30268) * num(G.TAU30_1746)); });
(void)({ const Value t30269 = p_17829; ({ const Value t30270[] = {listed({listed({Value((std::cos(a2_17848) * 0.165)), Value((std::sin(a2_17848) * 0.165))}), listed({Value((std::cos((a2_17848 + 0.1)) * (0.18 + (num(call(R4_17831, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_17848 + 0.1)) * (0.18 + (num(call(R4_17831, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1715), Value(0.003)}; invoke(t30269, NM(198), SITE(19890), t30270, uint32_t(3)); }); });
}
} }
(void)({ const Value t30271 = p_17829; ({ const Value t30272[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1716), Value(0.0), Value(0.01)}; invoke(t30271, NM(152), SITE(19891), t30272, uint32_t(7)); }); });
(void)({ const Value t30273 = p_17829; ({ const Value t30274[] = {TX(1717), Value(0.0), TX(1716), Value(0.009)}; invoke(t30273, NM(232), SITE(19892), t30274, uint32_t(4)); }); });
if ((({ Value t30275 = get(p_17829, NM(158), SITE(19893)); (num(t30275) * num(get(G.Pen2_1682, NM(133), SITE(19894)))); }) > 190.0)) {
(void)({ const Value t30276 = p_17829; ({ const Value t30277[] = {TX(1718), Value(0.0), Value((-0.124)), Value(0.04), TX(1719), TX(11), Value(600.0)}; invoke(t30276, NM(147), SITE(19895), t30277, uint32_t(7)); }); });
}
(void)({ const Value t30278 = p_17829; ({ const Value t30279[] = {Value(0.0), Value(0.0), Value(function(w1826, "", 1, {}, 2)), Value((-0.3))}; invoke(t30278, NM(447), SITE(19896), t30279, uint32_t(4)); }); });
if (!equal(get(s2_17830, NM(1300), SITE(19897)), Value(0.0))) {
{
(void)({ const Value t30280 = p_17829; ({ const Value t30281[] = {Value(0.3), Value((-0.42)), Value(function(w1827, "", 1, {}, 2)), Value((-0.35))}; invoke(t30280, NM(447), SITE(19898), t30281, uint32_t(4)); }); });
(void)({ const Value t30282 = p_17829; ({ const Value t30283[] = {Value((-0.235)), Value((-0.5)), Value(function(w1828, "", 1, {}, 2)), Value(0.5)}; invoke(t30282, NM(447), SITE(19899), t30283, uint32_t(4)); }); });
(void)({ const Value t30284 = p_17829; ({ const Value t30285[] = {Value(0.13), Value((-0.6)), Value(function(w1829, "", 1, {}, 2)), Value((-0.3))}; invoke(t30284, NM(447), SITE(19900), t30285, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1822(const Call& c) { (void)c;  return Value(f1822(c[0], c[1])); }
// function 53964
Value w1826(const Call& c) { (void)c;     Value p2_17849 = c[0]; 
(void)({ const Value t30323 = p2_17849; ({ const Value t30324[] = {Value(0.0), Value(0.0), Value(0.06), TX(1708)}; invoke(t30323, NM(137), SITE(19916), t30324, uint32_t(4)); }); });
(void)({ const Value t30325 = p2_17849; ({ const Value t30326[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1712)}; invoke(t30325, NM(236), SITE(19917), t30326, uint32_t(2)); }); });
{ double e_17850 = 0.0;
for (; (e_17850 < 4.0); (e_17850 = (e_17850 + 1.0))) {
(void)({ const Value t30328 = p2_17849; ({ const Value t30329[] = {listed({listed({Value(((-0.01) + (e_17850 * 0.014))), Value(0.02)}), listed({Value((e_17850 * 0.014)), Value(0.1)})}), TX(1729), Value(0.004)}; invoke(t30328, NM(198), SITE(19918), t30329, uint32_t(3)); }); });
} }
return undefined;
}
// function 54009
Value w1835(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17876 = c[0]; 
return ({ const Value t30388[] = {p2_17876, Value(0.3)}; call(G.leaf_1757, undefined, t30388, uint32_t(2)); });
}
// blown 54013
Value f1837(Value p_17878, Value s2_17879) { Globals& G = *now_; if (missing(s2_17879)) s2_17879 = Value(object()); 
(void)f1820(p_17878, Value(1.0), made(SHAPE(357), {Value(0.0), TX(1736)}));
double a2_17880 = (-0.36); Value t_17881 = ({ const Value t30391 = get(s2_17879, NM(147), SITE(19947)); truthy(t30391) ? t30391 : Value(0.0); }); Value on13_17882 = get(s2_17879, NM(351), SITE(19948));
{ double q2_17885 = 0.0;
for (; (q2_17885 < 4.0); (q2_17885 = (q2_17885 + 1.0))) {
{
double x_17886 = ((a2_17880 + 0.1) + (q2_17885 * 0.125));
(void)({ const Value t30393 = p_17878; ({ const Value t30394[] = {glue({TX(1694), Value((x_17886 + 0.03)), TX(1697), Value((x_17886 + 0.02)), TX(1737), Value((x_17886 - 0.05)), TX(1738), Value((x_17886 - 0.13)), TX(1739), Value((x_17886 - 0.16)), TX(1740)}), Value(0.0), G.INK5_1747, Value(0.062)}; invoke(t30393, NM(232), SITE(19949), t30394, uint32_t(4)); }); });
(void)({ const Value t30395 = p_17878; ({ const Value t30396[] = {glue({TX(1694), Value((x_17886 + 0.03)), TX(1697), Value((x_17886 + 0.02)), TX(1737), Value((x_17886 - 0.05)), TX(1738), Value((x_17886 - 0.13)), TX(1739), Value((x_17886 - 0.16)), TX(1740)}), Value(0.0), TX(1741), Value(0.046)}; invoke(t30395, NM(232), SITE(19950), t30396, uint32_t(4)); }); });
(void)({ const Value t30397 = p_17878; ({ const Value t30398[] = {Value((x_17886 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1742), G.INK5_1747, Value(0.003)}; invoke(t30397, NM(231), SITE(19951), t30398, uint32_t(7)); }); });
if (truthy(({ const Value t30400 = on13_17882; !truthy(t30400) ? t30400 : Value((std::sin(({ double t30399 = (num(t_17881) * 40.0); (t30399 + (q2_17885 * 9.0)); })) > 0.1)); }))) {
{
double h4_17887 = (0.1 + (0.09 * std::fabs(std::sin(({ double t30401 = (num(t_17881) * 53.0); (t30401 + (q2_17885 * 5.0)); })))));
(void)({ const Value t30402 = p_17878; ({ const Value t30403[] = {glue({TX(1694), Value((x_17886 - 0.185)), TX(1743), Value((x_17886 - 0.2)), TX(220), Value((0.45 + (h4_17887 * 0.6))), TX(220), Value((x_17886 - 0.19)), TX(220), Value((0.45 + h4_17887)), TX(1578), Value((x_17886 - 0.15)), TX(220), Value((0.45 + (h4_17887 * 0.6))), TX(220), Value((x_17886 - 0.14)), TX(1744)}), TX(1745), Value(0.0)}; invoke(t30402, NM(232), SITE(19952), t30403, uint32_t(3)); }); });
(void)({ const Value t30404 = p_17878; ({ const Value t30405[] = {glue({TX(1694), Value((x_17886 - 0.175)), TX(1743), Value((x_17886 - 0.18)), TX(220), Value((0.45 + (h4_17887 * 0.4))), TX(220), Value((x_17886 - 0.175)), TX(220), Value((0.45 + (h4_17887 * 0.6))), TX(1578), Value((x_17886 - 0.155)), TX(220), Value((0.45 + (h4_17887 * 0.4))), TX(220), Value((x_17886 - 0.15)), TX(1744)}), TX(1746), Value(0.0)}; invoke(t30404, NM(232), SITE(19953), t30405, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t30406 = p_17878; ({ const Value t30407[] = {Value((a2_17880 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t30408 = p_17878; ({ const Value t30409[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1677)}), listed({Value(0.6), TX(1747)}), listed({Value(1.0), TX(1748)})}; invoke(t30408, NM(251), SITE(19954), t30409, uint32_t(7)); }); }), G.INK5_1747, Value(0.025)}; invoke(t30406, NM(152), SITE(19955), t30407, uint32_t(7)); }); });
{ double e_17888 = 0.0;
for (; (e_17888 < 8.0); (e_17888 = (e_17888 + 1.0))) {
(void)({ const Value t30411 = p_17878; ({ const Value t30412[] = {listed({listed({Value(((a2_17880 + 0.1) + (e_17888 * 0.062))), Value(0.515)}), listed({Value(((a2_17880 + 0.1) + (e_17888 * 0.062))), Value(0.685)})}), TX(1749), Value(0.009)}; invoke(t30411, NM(198), SITE(19956), t30412, uint32_t(3)); }); });
} }
(void)({ const Value t30413 = p_17878; ({ const Value t30414[] = {Value((a2_17880 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1687)}; invoke(t30413, NM(152), SITE(19957), t30414, uint32_t(5)); }); });
(void)({ const Value t30415 = p_17878; ({ const Value t30416[] = {glue({TX(1694), Value((a2_17880 + 0.14)), TX(1750), Value((a2_17880 + 0.12)), TX(1751), Value((a2_17880 + 0.3)), TX(1752), Value((a2_17880 + 0.56)), TX(1753), Value((a2_17880 + 0.58)), TX(1754)}), TX(1679), G.INK5_1747, Value(0.012)}; invoke(t30415, NM(232), SITE(19958), t30416, uint32_t(4)); }); });
(void)({ const Value t30417 = p_17878; ({ const Value t30418[] = {glue({TX(1694), Value((a2_17880 + 0.16)), TX(1755), Value((a2_17880 + 0.16)), TX(1756), Value((a2_17880 + 0.3)), TX(1757)}), Value(0.0), TX(1758), Value(0.012)}; invoke(t30417, NM(232), SITE(19959), t30418, uint32_t(4)); }); });
(void)({ const Value t30419 = p_17878; ({ const Value t30420[] = {Value((a2_17880 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1686)}; invoke(t30419, NM(152), SITE(19960), t30420, uint32_t(5)); }); });
for (Walk t30421(listed({Value(0.795), Value(0.855), Value(0.915)})); t30421.next();) { Value y_17889 = t30421.now();
(void)({ const Value t30422 = p_17878; ({ const Value t30423[] = {Value((a2_17880 + 0.562)), y_17889, Value(0.021), TX(1712), G.INK5_1747, Value(0.003)}; invoke(t30422, NM(137), SITE(19961), t30423, uint32_t(6)); }); });
}
(void)({ const Value t30424 = p_17878; ({ const Value t30425[] = {listed({listed({Value((a2_17880 + 0.54)), Value(0.752)}), listed({Value((a2_17880 + 0.67)), Value(0.752)}), listed({Value((a2_17880 + 0.585)), Value(0.79)})}), TX(1759), TX(1760), Value(0.004)}; invoke(t30424, NM(236), SITE(19962), t30425, uint32_t(4)); }); });
for (Walk t30426(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t30426.next();) { const Value t30427 = listOf(t30426.now()); Value x_17890 = element(t30427, 0.0); Value y_17891 = element(t30427, 1.0);
(void)({ const Value t30428 = p_17878; ({ const Value t30429[] = {add(Value(a2_17880), x_17890), y_17891, Value(0.003), TX(1760), Value(0.0)}; invoke(t30428, NM(137), SITE(19963), t30429, uint32_t(5)); }); });
}
double b_17883 = 0.385;
(void)({ const Value t30430 = p_17878; ({ const Value t30431[] = {Value((b_17883 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1761), G.INK5_1747, Value(0.035)}; invoke(t30430, NM(152), SITE(19964), t30431, uint32_t(7)); }); });
{ double y_17892 = 0.16;
for (; (y_17892 < 0.61); (void)(y_17892 = (y_17892 + 0.03))) {
(void)({ const Value t30433 = p_17878; ({ const Value t30434[] = {listed({listed({Value((b_17883 - 0.018)), Value(({ double t30435 = y_17892; (t30435 + (truthy(on13_17882) ? Jmod((num(t_17881) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_17883 + 0.048)), Value(({ double t30436 = y_17892; (t30436 + (truthy(on13_17882) ? Jmod((num(t_17881) * 3.0), 0.03) : 0.0)); }))})}), TX(1762), Value(0.007)}; invoke(t30433, NM(198), SITE(19965), t30434, uint32_t(3)); }); });
} }
for (Walk t30437(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t30437.next();) { const Value t30438 = listOf(t30437.now()); Value y_17893 = element(t30438, 0.0); Value r_17894 = element(t30438, 1.0);
(void)({ const Value t30439 = p_17878; ({ const Value t30440[] = {Value((b_17883 - 0.03)), Value((num(y_17893) - num(r_17894))), Value(0.09), Value((num(r_17894) * 2.0)), TX(1712), G.INK5_1747, Value(0.015)}; invoke(t30439, NM(152), SITE(19966), t30440, uint32_t(7)); }); });
}
if (!equal(get(s2_17879, NM(1301), SITE(19967)), Value(0.0))) {
(void)({ const Value t30441 = p_17878; ({ const Value t30442[] = {Value((b_17883 + 0.03)), Value(0.42), Value(function(w1838, "", 1, {}, 2))}; invoke(t30441, NM(447), SITE(19968), t30442, uint32_t(3)); }); });
}
(void)({ const Value t30443 = p_17878; ({ const Value t30444[] = {Value((a2_17880 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1727), Value(0.0)}; invoke(t30443, NM(152), SITE(19969), t30444, uint32_t(6)); }); });
Value R4_17884 = ({ const Value t30445[] = {Value(8.0)}; call(G.rng_1748, undefined, t30445, uint32_t(1)); });
{ double n3_17897 = 0.0;
for (; (n3_17897 < 12.0); (n3_17897 = (n3_17897 + 1.0))) {
{
double x_17898 = ((a2_17880 + 0.06) + (num(call(R4_17884, undefined, nullptr, uint32_t(0))) * 0.5)); double y_17899 = (0.275 + (num(call(R4_17884, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t30447 = p_17878; ({ const Value t30448[] = {listed({listed({Value(x_17898), Value(y_17899)}), listed({Value(((x_17898 + 0.02) + (num(call(R4_17884, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_17899 + ((num(call(R4_17884, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1763), Value(0.0025)}; invoke(t30447, NM(198), SITE(19970), t30448, uint32_t(3)); }); });
}
} }
(void)({ const Value t30449[] = {p_17878, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1755, undefined, t30449, uint32_t(3)); });
(void)({ const Value t30450 = p_17878; ({ const Value t30451[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1716), Value(0.0), Value(0.008)}; invoke(t30450, NM(152), SITE(19971), t30451, uint32_t(7)); }); });
(void)({ const Value t30452 = p_17878; ({ const Value t30453[] = {TX(1764), Value(0.0), TX(1716), Value(0.007)}; invoke(t30452, NM(232), SITE(19972), t30453, uint32_t(4)); }); });
if ((({ Value t30454 = get(p_17878, NM(158), SITE(19973)); (num(t30454) * num(get(G.Pen2_1682, NM(133), SITE(19974)))); }) > 190.0)) {
(void)({ const Value t30455 = p_17878; ({ const Value t30456[] = {TX(1765), Value((-0.025)), Value(0.132), Value(0.034), TX(1719), TX(11), Value(600.0)}; invoke(t30455, NM(147), SITE(19975), t30456, uint32_t(7)); }); });
}
return undefined;
}
Value w1837(const Call& c) { (void)c;  return Value(f1837(c[0], c[1])); }
// function 54525
Value w1868(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17941 = c.fn->held_()[0]; const Value c2_17920 = c.fn->held_()[1]; const Value m3_17931 = c.fn->held_()[2]; const Value PX_17924 = c.fn->held_()[3]; const Value z_17930 = c.fn->held_()[4]; const Value PY_17925 = c.fn->held_()[5]; const Value world_17926 = c.fn->held_()[6];  Value X_18110 = c[0]; Value t_18111 = c[1]; Value i_18112 = c[2]; 
double l_18113 = (0.25 + (0.9 * Jpow(num(({ const Value t30923[] = {sd_17941, Value(1052.0), i_18112}; call(G.hash_228, undefined, t30923, uint32_t(3)); })), 2.0))); double g_18114 = (num(({ const Value t30924[] = {sd_17941, Value(1053.0), i_18112}; call(G.hash_228, undefined, t30924, uint32_t(3)); })) - 0.5); const Value t30925 = listOf(f1861(X_18110, Value((num(t_18111) - 0.2)), PX_17924, z_17930, m3_17931, PY_17925, world_17926)); Value x_18115 = element(t30925, 0.0); Value y_18116 = element(t30925, 1.0);
(void)({ const Value t30926 = c2_17920; ({ const Value t30927[] = {x_18115, y_18116}; invoke(t30926, NM(181), SITE(20173), t30927, uint32_t(2)); }); });
(void)({ const Value t30928 = c2_17920; ({ const Value t30929[] = {add(x_18115, Value(((g_18114 * 0.9) * num(m3_17931)))), add(y_18116, Value(((l_18113 * 0.4) * num(m3_17931)))), add(x_18115, Value((((g_18114 * 0.6) * l_18113) * num(m3_17931)))), add(y_18116, Value((l_18113 * num(m3_17931))))}; invoke(t30928, NM(227), SITE(20174), t30929, uint32_t(4)); }); });
if (truthy(double(i32(num(i_18112)) & i32(1.0)))) {
{
(void)({ const Value t30930 = c2_17920; ({ const Value t30931[] = {add(x_18115, Value(((g_18114 * 0.5) * num(m3_17931)))), add(y_18116, Value(((l_18113 * 0.35) * num(m3_17931))))}; invoke(t30930, NM(181), SITE(20175), t30931, uint32_t(2)); }); });
(void)({ const Value t30932 = c2_17920; ({ const Value t30933[] = {add(x_18115, Value((((g_18114 * 0.5) - 0.22) * num(m3_17931)))), add(y_18116, Value(((l_18113 * 0.75) * num(m3_17931))))}; invoke(t30932, NM(180), SITE(20176), t30933, uint32_t(2)); }); });
}
}
return undefined;
}
// function 58928
Value w2141(const Call& c) { Globals& G = *now_; (void)c;   const Value l_20491 = c.fn->held_()[0]; Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_20492 = c.fn->held_()[2]; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_20513 = c[0]; 
if (truthy(get(element(l_20491, i_20513), NM(258), SITE(23432)))) {
{
if (truthy(WX_19440->v)) {
(void)(G.BEND_1928 = ({ const Value t36394 = WX_19440->v; ({ const Value t36395[] = {element(l_20491, add(i_20513, Value(1.0))), element(l_20491, add(i_20513, Value(4.0))), name_20492}; invoke(t36394, NM(454), SITE(23433), t36395, uint32_t(3)); }); }));
}
for (Walk t36396(get(element(l_20491, i_20513), NM(258), SITE(23434))); t36396.next();) { Value q2_20514 = t36396.now();
(void)({ const Value t36397[] = {c2_19382->v, q2_20514, element(l_20491, add(i_20513, Value(1.0))), element(l_20491, add(i_20513, Value(2.0))), element(l_20491, add(i_20513, Value(3.0)))}; call(G.poly_1929, undefined, t36397, uint32_t(5)); });
}
}
}
return undefined;
}
// pt 59758
Value f2196(double u_20927, double w__20928, Value x_20880, double K_20923, double S37_20922, double m3_20875, Value y_20881) { 
return listed({add(x_20880, Value((((u_20927 * K_20923) - (w__20928 * S37_20922)) * m3_20875))), Value((num(y_20881) - (((4.0 + (u_20927 * S37_20922)) + (w__20928 * K_20923)) * m3_20875)))});
}
// run9 60531
Value f2257(double h0_21292, double h1_21293, Value col_21294, double al_21295, Box* c2_19382, double q2_21256, double ia_21254, double ib_21255, Box* PX_19418, double TZ2_21241, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Value world_19384, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
(void)({ const Value t38633 = c2_19382->v; invoke(t38633, NM(174), SITE(24716), nullptr, uint32_t(0)); });
{ double i_21296 = 0.0;
for (; (i_21296 <= q2_21256); (i_21296 = (i_21296 + 1.0))) {
{
double X_21297 = (ia_21254 + (((ib_21255 - ia_21254) * i_21296) / q2_21256));
(void)({ const Value t38635 = c2_19382->v; ({ const Value t38636[] = {f2318(Value(X_21297), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add(f2256(Value(X_21297), world_19384), Value(h1_21293)), Value(TZ2_21241), yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t38635, NM(180), SITE(24717), t38636, uint32_t(2)); }); });
}
} }
{ double i_21298 = q2_21256;
for (; (i_21298 >= 0.0); (i_21298 = (i_21298 - 1.0))) {
{
double X_21299 = (ia_21254 + (((ib_21255 - ia_21254) * i_21298) / q2_21256));
(void)({ const Value t38638 = c2_19382->v; ({ const Value t38639[] = {f2318(Value(X_21299), Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add(f2256(Value(X_21299), world_19384), Value(h0_21292)), Value(TZ2_21241), yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t38638, NM(180), SITE(24718), t38639, uint32_t(2)); }); });
}
} }
(void)({ const Value t38640 = c2_19382->v; invoke(t38640, NM(179), SITE(24719), nullptr, uint32_t(0)); });
(void)({ Value t38643 = c2_19382->v; ({ const Value t38642 = ({ const Value t38641[] = {col_21294, Value(al_21295)}; call(G.css2_1813, undefined, t38641, uint32_t(2)); }); set(t38643, NM(25), t38642, SITE(24720)); t38642; }); });
(void)({ const Value t38644 = c2_19382->v; invoke(t38644, NM(176), SITE(24721), nullptr, uint32_t(0)); });
return undefined;
}
// self2 61027
Value f2295(Box* lamps3_19452, Box* highK_19450, Box* here3_19410, Box* own9_19390, Box* len2_19401, Box* PX_19418, Box* zMe_19632, Value world_19384, Box* PY_19419, Box* lampK_19449, Box* thick_19458, Box* glare_19456, Box* L3_19439, Box* me_19633, Box* c2_19382, Box* myX_19645, Box* carY_19644, Box* vel_19391, Box* stopK_19451, Box* WX_19440, Box* bored_19407, Value st4_19385, Box* T5_19630, Box* v_19392, Box* pitch_19646, Box* mine5_19649, Box* out10_19631, Box* time_19397, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412, Box* bore2_19446, Box* SOFT9_19442, Box* onGround_19445, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Value box10_19383, Box* right_19417, Box* land2_19400, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* line8_19478, Box* pale2_19477, Box* white2_19433, Box* here__19437, Box* sky2_19421, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* tone3_19482, Box* across3_19558, Box* airy2_19480, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489, Box* eye4_19411) { Globals& G = *now_; 
if (truthy(lamps3_19452->v)) {
{
double reach7_21569 = ({ Value t39345 = ({ const Value t39344[] = {Value(75.0), Value(120.0), highK_19450->v}; call(G.mix3_225, undefined, t39344, uint32_t(3)); }); Jmin(num(t39345), (14.0 + (0.9 * num(get(here3_19410->v, NM(199), SITE(25195)))))); }); Value X_21570 = add(own9_19390->v, Value((num(len2_19401->v) * 0.46))); Value fx2_21571 = f2318(X_21570, zMe_19632->v, carX_19413, s2_19405, f3_19403, dz_19395); Value X3_21572 = add(X_21570, Value(20.0)); Value H02_21573 = ({ const Value t39346 = world_19384; ({ const Value t39347[] = {X_21570}; invoke(t39346, NM(40), SITE(25196), t39347, uint32_t(1)); }); });
double air__21575 = ({ double t39357 = ({ double t39350 = ({ double t39348 = (Jmax(num(lampK_19449->v), num(highK_19450->v)) * (1.0 + (0.6 * num(highK_19450->v)))); (t39348 * (0.03 + (0.42 * num(thick_19458->v)))); }); (t39350 * num(({ const Value t39349[] = {Value(0.3), Value(1.0), glare_19456->v}; call(G.mix3_225, undefined, t39349, uint32_t(3)); }))); }); (t39357 * (truthy(({ const Value t39356 = get(L3_19439->v, NM(1373), SITE(25197)); !truthy(t39356) ? t39356 : Value(!truthy(({ Value t39352; t39352 = ({ const Value t39353 = get(world_19384, NM(78), SITE(25198)); const Value t39354 = get(t39353, NM(374), SITE(25199)); if (t39354.none()) goto L39351; ({ const Value t39355[] = {world_19384, X_21570}; call(t39354, t39353, t39355, uint32_t(2)); }); }); L39351: t39352; }))); })) ? 0.0 : 1.0)); }); double hi_21576 = ((num(({ const Value t39358[] = {Value(1.7), Value(3.6), highK_19450->v}; call(G.mix3_225, undefined, t39358, uint32_t(3)); })) * reach7_21569) / 75.0); double y02_21577 = f2319(add(H02_21573, Value(0.66)), zMe_19632->v, yh_19415, H0_19412, f3_19403, dz_19395);
(void)({ double t39359 = (reach7_21569 * num(me_19633->v)); double t39360 = (hi_21576 * num(me_19633->v)); f2294(fx2_21571, y02_21577, Value(1.0), t39359, t39360, (f2296(num(zMe_19632->v), PY_19419, world_19384, X3_21572, H02_21573, PX_19418, X_21570, yh_19415, H0_19412, f3_19403, dz_19395, carX_19413, s2_19405) - std::atan(((hi_21576 - 0.9) / (reach7_21569 / 2.0)))), (air__21575 * 1.5), undefined, c2_19382); });
}
}

(void)f2273(myX_19645->v, num(carY_19644->v), (num(len2_19401->v) * num(me_19633->v)), zMe_19632->v, undefined, f3_19403, dz_19395, world_19384, L3_19439, bore2_19446, SOFT9_19442, onGround_19445, s2_19405, carX_19413, PX_19418, PY_19419, c2_19382, yh_19415, H0_19412);
(void)({ Value t39362; t39362 = ({ const Value t39363 = get(world_19384, NM(78), SITE(25200)); const Value t39364 = get(t39363, NM(1484), SITE(25201)); if (t39364.none()) goto L39361; ({ const Value t39365[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), made(SHAPE(432), {own9_19390->v, vel_19391->v, Value(1.0), len2_19401->v, Value(true)}), myX_19645->v, carY_19644->v, me_19633->v, zMe_19632->v}; call(t39364, t39363, t39365, uint32_t(6)); }); }); L39361: t39362; });
if (truthy(lamps3_19452->v)) {
(void)({ Value t39366 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t39367 = add(myX_19645->v, Value(((num(len2_19401->v) * 0.47) * num(me_19633->v)))); double t39368 = (num(carY_19644->v) - (0.66 * num(me_19633->v))); double t39369 = (4.0 * num(me_19633->v)); Value t39370 = G.LAMP4_1891; f2026(t39366, t39367, t39368, t39369, t39370, ((0.7 * Jmax(num(lampK_19449->v), num(highK_19450->v))) * (0.2 + (0.8 * num(glare_19456->v))))); });
}
if (less(stopK_19451->v, Value(0.01), 1)) {
(void)({ Value t39371 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); double t39372 = (num(myX_19645->v) - ((num(len2_19401->v) * 0.485) * num(me_19633->v))); f2029(t39371, t39372, num(carY_19644->v), num(me_19633->v), stopK_19451->v, get(here3_19410->v, NM(508), SITE(25202))); });
}
if (truthy(({ const Value t39373 = WX_19440->v; !truthy(t39373) ? t39373 : Value(((truthy(bored_19407->v) ? f25(world_19384, own9_19390->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t39374 = WX_19440->v; ({ const Value t39375[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), myX_19645->v, carY_19644->v, me_19633->v, len2_19401->v}; invoke(t39374, NM(1487), SITE(25203), t39375, uint32_t(5)); }); });
}
if (truthy(get(st4_19385, NM(957), SITE(25204)))) {
{
(void)({ const Value t39376 = c2_19382->v; invoke(t39376, NM(31), SITE(25205), nullptr, uint32_t(0)); });
(void)f2277(Value(1.0), Value((num(get(T5_19630->v, NM(1488), SITE(25206))) * 3.7)), v_19392->v, myX_19645->v, num(carY_19644->v), undefined, c2_19382, eye4_19411);
(void)({ const Value t39377[] = {Value(function(w2298, "", 0, {st4_19385, Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(myX_19645), 0), Value(reinterpret_cast<uint64_t>(carY_19644), 0), Value(reinterpret_cast<uint64_t>(me_19633), 0), Value(reinterpret_cast<uint64_t>(pitch_19646), 0), Value(reinterpret_cast<uint64_t>(mine5_19649), 0)}, 2))}; call(G.plain_468, undefined, t39377, uint32_t(1)); });
(void)({ const Value t39378 = c2_19382->v; invoke(t39378, NM(38), SITE(25207), nullptr, uint32_t(0)); });
}
}
if (less(highK_19450->v, Value(0.01), 1)) {
(void)({ Value t39379 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t39380 = add(myX_19645->v, Value(((num(len2_19401->v) * 0.475) * num(me_19633->v)))); f2028(t39379, t39380, (num(carY_19644->v) - (0.66 * num(me_19633->v))), num(me_19633->v), highK_19450->v); });
}
if (truthy(({ const Value t39384 = ({ const bool t39383 = !equal(get(st4_19385, NM(1420), SITE(25208)), Value(false)); !t39383 ? Value(t39383) : ({ const Value t39382 = ({ const Value t39381 = get(st4_19385, NM(861), SITE(25209)); truthy(t39381) ? t39381 : Value(((!truthy(get(st4_19385, NM(879), SITE(25210))) && less(out10_19631->v, Value((-0.6)), 0)) && less(v_19392->v, Value(8.0), 0))); }); truthy(t39382) ? t39382 : Value(((std::fabs((num(get(T5_19630->v, NM(552), SITE(25211))) - num(out10_19631->v))) > 0.12) && less(v_19392->v, Value(1.0), 1))); }); }); !truthy(t39384) ? t39384 : Value((Jmod(num(time_19397->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t39385 = c2_19382->v; invoke(t39385, NM(31), SITE(25212), nullptr, uint32_t(0)); });
(void)({ const Value t39386 = c2_19382->v; ({ const Value t39387[] = {myX_19645->v, carY_19644->v}; invoke(t39386, NM(195), SITE(25213), t39387, uint32_t(2)); }); });
(void)({ const Value t39388 = c2_19382->v; ({ const Value t39389[] = {Value((-num(pitch_19646->v)))}; invoke(t39388, NM(583), SITE(25214), t39389, uint32_t(1)); }); });
(void)({ Value t39392 = c2_19382->v; ({ const Value t39391 = ({ const Value t39390[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1813, undefined, t39390, uint32_t(1)); }); set(t39392, NM(25), t39391, SITE(25215)); t39391; }); });
(void)({ const Value t39393 = c2_19382->v; ({ const Value t39394[] = {Value((((-num(len2_19401->v)) * 0.485) * num(me_19633->v))), Value(((-0.72) * num(me_19633->v))), Value(2.2), Value(2.0)}; invoke(t39393, NM(44), SITE(25216), t39394, uint32_t(4)); }); });
(void)({ const Value t39395 = c2_19382->v; ({ const Value t39396[] = {Value(((num(len2_19401->v) * 0.47) * num(me_19633->v))), Value(((-0.66) * num(me_19633->v))), Value(2.2), Value(2.0)}; invoke(t39395, NM(44), SITE(25217), t39396, uint32_t(4)); }); });
(void)({ const Value t39397 = c2_19382->v; invoke(t39397, NM(38), SITE(25218), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2295(const Call& c) { (void)c; Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_19450 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_19632 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19384 = c.fn->held_()[7]; Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_19633 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_19645 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_19644 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_19451 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_19407 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19385 = c.fn->held_()[21]; Box* T5_19630 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_19646 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_19649 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_19631 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_19446 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT9_19442 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_19445 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_19383 = c.fn->held_()[44]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_19411 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2295(lamps3_19452, highK_19450, here3_19410, own9_19390, len2_19401, PX_19418, zMe_19632, world_19384, PY_19419, lampK_19449, thick_19458, glare_19456, L3_19439, me_19633, c2_19382, myX_19645, carY_19644, vel_19391, stopK_19451, WX_19440, bored_19407, st4_19385, T5_19630, v_19392, pitch_19646, mine5_19649, out10_19631, time_19397, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, bore2_19446, SOFT9_19442, onGround_19445, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, land2_19400, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, pale2_19477, white2_19433, here__19437, sky2_19421, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489, eye4_19411)); }
// function 57753
Value w2390(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_22033 = c.fn->held_()[1]; Box* Y_19542 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_22034 = num(c.fn->held_()[3]); Box* SP_19484 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t40279 = c2_19382->v; ({ const Value t40280[] = {x02_22033, element(Y_19542->v, 0.0)}; invoke(t40279, NM(181), SITE(25721), t40280, uint32_t(2)); }); });
{ double i_22036 = 1.0;
for (; (i_22036 < N8_22034); (i_22036 = (i_22036 + 1.0))) {
(void)({ const Value t40282 = c2_19382->v; ({ const Value t40283[] = {add(x02_22033, Value(({ double t40284 = i_22036; (t40284 * num(SP_19484->v)); }))), element(Y_19542->v, i_22036)}; invoke(t40282, NM(180), SITE(25722), t40283, uint32_t(2)); }); });
} }
(void)({ const Value t40285 = c2_19382->v; ({ const Value t40286[] = {add(x02_22033, Value((N8_22034 * num(SP_19484->v)))), add(bot_19416->v, Value(2.0))}; invoke(t40285, NM(180), SITE(25723), t40286, uint32_t(2)); }); });
(void)({ const Value t40287 = c2_19382->v; ({ const Value t40288[] = {x02_22033, add(bot_19416->v, Value(2.0))}; invoke(t40287, NM(180), SITE(25724), t40288, uint32_t(2)); }); });
(void)({ const Value t40289 = c2_19382->v; invoke(t40289, NM(179), SITE(25725), nullptr, uint32_t(0)); });
return undefined;
}
// inTown2 60614
Value f2418(Value X_22223, Box* near13_19526) { 
return ({ const Value t40369 = near13_19526->v; ({ const Value t40370[] = {Value(function(w2419, "", 1, {X_22223}, 2))}; invoke(t40369, NM(55), SITE(25757), t40370, uint32_t(1)); }); });
}
// X 63133
Value f2477(Value a2_22552, Value x_22527, Value m3_22529) { 
return add(x_22527, Value((num(a2_22552) * num(m3_22529))));
}
Value w2477(const Call& c) { (void)c; const Value x_22527 = c.fn->held_()[0]; const Value m3_22529 = c.fn->held_()[1]; return Value(f2477(c[0], x_22527, m3_22529)); }
// y 74250
Value f2751(double k_24384, Value V4_24381, double M7_24378) { 
return element(V4_24381, (k_24384 + (2.0 * M7_24378)));
}
// under14 77643
Value f2874(double w_25388, Value col_25389, double a2_25390, Value c2_25373, Value K_25366, double m3_25371) { Globals& G = *now_; 
(void)({ const Value t47119 = c2_25373; invoke(t47119, NM(31), SITE(30024), nullptr, uint32_t(0)); });
(void)({ const Value t47120 = c2_25373; ({ const Value t47121[] = {Value(1.0), Value(0.22)}; invoke(t47120, NM(170), SITE(30025), t47121, uint32_t(2)); }); });
(void)({ const Value t47122[] = {K_25366, Value(0.0), Value(0.0), Value((w_25388 * m3_25371)), col_25389, Value(a2_25390)}; call(G.glow3_2428, undefined, t47122, uint32_t(6)); });
(void)({ const Value t47123 = c2_25373; invoke(t47123, NM(38), SITE(30026), nullptr, uint32_t(0)); });
return undefined;
}
// either3 86666
Value f3067(Value k_27249, Value A3_27246, Value B13_27247) { 
return ({ const Value t50861 = element(A3_27246, k_27249); truthy(t50861) ? t50861 : element(B13_27247, k_27249); });
}
// seacow 86946
Value f3090(Value K_27462, Value x_27463, Value y_27464, double m3_27465, Value dir_27466, double k_27467, Value T5_27468) { Globals& G = *now_; 
Value f3_27469 = ({ const Value t51494 = get(T5_27468, NM(255), SITE(32354)); truthy(t51494) ? t51494 : get(T5_27468, NM(176), SITE(32355)); }); Value P15_27470 = ({ const Value t51495[] = {K_27462, x_27463, y_27464, Value((m3_27465 * k_27467)), TX(1496), dir_27466}; call(G.pen5_2427, undefined, t51495, uint32_t(6)); }); const Value t51496 = K_27462; needObject(t51496); Value c2_27471 = get(t51496, NM(154), SITE(32356)); double a2_27472 = (num(get(K_27462, NM(148), SITE(32357))) * 0.8); Value g0_27473 = get(c2_27471, NM(45), SITE(32358));
(void)({ const double t51497 = (num(g0_27473) * 0.85); set(c2_27471, NM(45), Value(t51497), SITE(32359)); t51497; });
(void)({ const Value t51498 = P15_27470; ({ const Value t51499[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_27472)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t51500[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_27469, undefined, t51500, uint32_t(1)); }), Value(false)}; invoke(t51498, NM(501), SITE(32360), t51499, uint32_t(3)); }); });
(void)({ const Value t51501 = P15_27470; ({ const Value t51502[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t51503[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_27469, undefined, t51503, uint32_t(1)); }), Value(false)}; invoke(t51501, NM(501), SITE(32361), t51502, uint32_t(3)); }); });
(void)({ const Value t51504 = g0_27473; set(c2_27471, NM(45), t51504, SITE(32362)); t51504; });
if ((std::sin(((num(get(K_27462, NM(148), SITE(32363))) * 0.4) + (k_27467 * 9.0))) > 0.5)) {
{
(void)({ const Value t51505 = P15_27470; ({ const Value t51506[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51507[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27469, undefined, t51507, uint32_t(1)); }), Value(false)}; invoke(t51505, NM(501), SITE(32364), t51506, uint32_t(3)); }); });
(void)({ const Value t51512 = ({ const Value t51508 = K_27462; ({ const Value t51509[] = {({ const Value t51510 = K_27462; ({ const Value t51511[] = {get(get(K_27462, NM(186), SITE(32365)), NM(289), SITE(32366)), G.WHITE17_2727, Value(0.4)}; invoke(t51510, NM(249), SITE(32367), t51511, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_27462, NM(186), SITE(32368)), NM(278), SITE(32369)))) + 0.1))}; invoke(t51508, NM(248), SITE(32370), t51509, uint32_t(2)); }); }); set(c2_27471, NM(25), t51512, SITE(32371)); t51512; });
(void)({ const Value t51513 = c2_27471; invoke(t51513, NM(174), SITE(32372), nullptr, uint32_t(0)); });
(void)({ const Value t51514 = c2_27471; ({ const Value t51515[] = {({ const Value t51516 = P15_27470; ({ const Value t51517[] = {Value(1.6)}; invoke(t51516, NM(108), SITE(32373), t51517, uint32_t(1)); }); }), ({ const Value t51518 = P15_27470; ({ const Value t51519[] = {Value(0.02)}; invoke(t51518, NM(256), SITE(32374), t51519, uint32_t(1)); }); }), Value((0.9 * m3_27465)), Value((0.14 * m3_27465)), Value(0.0), Value(0.0), Value(G.TAU44_2726)}; invoke(t51514, NM(175), SITE(32375), t51515, uint32_t(7)); }); });
(void)({ const Value t51520 = c2_27471; invoke(t51520, NM(176), SITE(32376), nullptr, uint32_t(0)); });
(void)({ const Value t51521 = P15_27470; ({ const Value t51522[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51523[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27469, undefined, t51523, uint32_t(1)); }), Value(false)}; invoke(t51521, NM(501), SITE(32377), t51522, uint32_t(3)); }); });
}
}
return undefined;
}
// locksFor 89756
Value f3101(Value t_27576, Value kind3_27577) { Globals& G = *now_; 
Value l_27578 = Value(array()); Value n3_27579 = ({ const Value t51840 = get(t_27576, NM(64), SITE(32551)); truthy(t51840) ? t51840 : TX(2); });
if (equal(kind3_27577, TX(1464))) {
{
(void)({ const Value t51841 = l_27578; ({ const Value t51842[] = {({ const Value t51843[] = {add(TX(1410), Value(Jround(num(get(t_27576, NM(77), SITE(32552)))))), ({ const Value t51844[] = {Value((({ Value t51845 = get(t_27576, NM(77), SITE(32553)); (num(t51845) - (3.0 * G.ROOM9_2831)); }) + 14.0)), Value(4.0)}; call(G.row3_2837, undefined, t51844, uint32_t(2)); }), Value(1.0), TX(1464), n3_27579}; call(G.lock_2838, undefined, t51843, uint32_t(5)); }), ({ const Value t51846[] = {add(TX(2141), Value(Jround(num(get(t_27576, NM(77), SITE(32554)))))), ({ const Value t51847[] = {Value((({ Value t51848 = get(t_27576, NM(75), SITE(32555)); (num(t51848) - G.ROOM9_2831); }) - 14.0)), Value(4.0)}; call(G.row3_2837, undefined, t51847, uint32_t(2)); }), Value((-1.0)), TX(1464), n3_27579}; call(G.lock_2838, undefined, t51846, uint32_t(5)); })}; invoke(t51841, NM(2), SITE(32556), t51842, uint32_t(2)); }); });
return l_27578;
}
}
Value H6_27580 = get(t_27576, NM(76), SITE(32557));
(void)({ const Value t51849 = l_27578; ({ const Value t51850[] = {({ const Value t51851[] = {add(TX(1444), Value(Jround(num(get(t_27576, NM(77), SITE(32558)))))), ({ const Value t51852[] = {add(get(t_27576, NM(77), SITE(32559)), Value(12.0)), Value(4.0)}; call(G.row3_2837, undefined, t51852, uint32_t(2)); }), Value(1.0), TX(1811), n3_27579, made(SHAPE(481), {element(H6_27580, 0.0)})}; call(G.lock_2838, undefined, t51851, uint32_t(6)); })}; invoke(t51849, NM(2), SITE(32560), t51850, uint32_t(1)); }); });
{ double i_27581 = 1.0;
for (; ({ double t51854 = i_27581; less(Value(t51854), lengthOf(H6_27580, SITE(32561)), 0); }); (i_27581 = (i_27581 + 1.0))) {
if (({ bool t51855 = equal(get(element(H6_27580, (i_27581 - 1.0)), NM(56), SITE(32562)), TX(1834)); !(t51855 == equal(get(element(H6_27580, i_27581), NM(56), SITE(32563)), TX(1834))); })) {
{
double m3_27582 = (num(({ Value t51856 = get(element(H6_27580, (i_27581 - 1.0)), NM(121), SITE(32564)); add(t51856, get(element(H6_27580, i_27581), NM(120), SITE(32565))); })) / 2.0);
(void)({ const Value t51857 = l_27578; ({ const Value t51858[] = {({ const Value t51859[] = {add(TX(2142), Value(Jround(m3_27582))), ({ const Value t51860[] = {Value((m3_27582 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2837, undefined, t51860, uint32_t(3)); }), Value(0.0), TX(1844), n3_27579, made(SHAPE(482), {element(H6_27580, i_27581), element(H6_27580, (i_27581 - 1.0))})}; call(G.lock_2838, undefined, t51859, uint32_t(6)); })}; invoke(t51857, NM(2), SITE(32566), t51858, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t51861 = l_27578; ({ const Value t51862[] = {({ const Value t51863[] = {add(TX(16), Value(Jround(num(get(t_27576, NM(77), SITE(32567)))))), ({ const Value t51864[] = {Value(({ double t51865 = (num(get(t_27576, NM(75), SITE(32568))) - 12.0); (t51865 - G.CHAMBER_2834); })), Value(4.0)}; call(G.row3_2837, undefined, t51864, uint32_t(2)); }), Value((-1.0)), TX(1811), n3_27579, made(SHAPE(481), {({ const Value t51866 = H6_27580; ({ const Value t51867[] = {Value((-1.0))}; invoke(t51866, NM(53), SITE(32569), t51867, uint32_t(1)); }); })})}; call(G.lock_2838, undefined, t51863, uint32_t(6)); })}; invoke(t51861, NM(2), SITE(32570), t51862, uint32_t(1)); }); });
return l_27578;
}
// r 91534
Value f3145(double i_27889, Value Q4_27881, Value z_27882, double j_27883) { Globals& G = *now_; 
return ({ const Value t52570[] = {({ const Value t52571 = get(Q4_27881, NM(1625), SITE(33103)); !t52571.none() ? t52571 : get(Q4_27881, NM(131), SITE(33104)); }), Value((7100.0 + i_27889)), Value(double(i32(num(z_27882)) | i32(0.0))), Value(j_27883)}; call(G.hash_228, undefined, t52570, uint32_t(4)); });
}
// put 91538
Value f3146(Value K_27890, Value Q4_27891, Value D10_27892, Value X_27893, Value z_27894, Value g_27895, Value o_27896) { Globals& G = *now_; if (missing(o_27896)) o_27896 = Value(object()); 
double pad3_27897 = ({ Value t52574 = get(D10_27892, NM(4), SITE(33105)); (num(t52574) * num(({ const Value t52573 = ({ Value t52572 = G.PAD2_2944; element(t52572, get(D10_27892, NM(56), SITE(33106))); }); truthy(t52573) ? t52573 : Value(1.06); }))); }); double m3_27898 = ({ Value t52575 = get(K_27890, NM(196), SITE(33107)); (num(t52575) / num(add(z_27894, get(K_27890, NM(300), SITE(33108))))); }); double hi_27899 = ({ Value t52577 = add(get(D10_27892, NM(197), SITE(33109)), Value(18.0)); Jmin(num(t52577), num(({ const Value t52576[] = {K_27890, z_27894}; call(G.up2_2945, undefined, t52576, uint32_t(2)); }))); });
(void)({ const Value t52578[] = {K_27890, glue({get(D10_27892, NM(56), SITE(33110)), TX(529), get(D10_27892, NM(4), SITE(33111)), TX(529), get(D10_27892, NM(197), SITE(33112)), TX(529), get(D10_27892, NM(1623), SITE(33113)), TX(529), Value(hi_27899)}), Value(pad3_27897), Value((-2.0)), Value(hi_27899), ({ const Value t52579 = K_27890; ({ const Value t52580[] = {X_27893, z_27894}; invoke(t52579, NM(311), SITE(33114), t52580, uint32_t(2)); }); }), ({ const Value t52581 = K_27890; ({ const Value t52582[] = {g_27895, z_27894}; invoke(t52581, NM(312), SITE(33115), t52582, uint32_t(2)); }); }), Value(m3_27898), Value(function(w3147, "", 1, {D10_27892}, 2)), ({ const Value t52583 = get(o_27896, NM(140), SITE(33116)); !t52583.none() ? t52583 : get(get(K_27890, NM(186), SITE(33117)), NM(218), SITE(33118)); }), o_27896}; call(G.lay_6701, undefined, t52578, uint32_t(11)); });
return undefined;
}
// cells3 91976
Value f3189(Value z_28237, Value G17_28238, Value f__28239, Value K_28215, Value Q4_28216) { Globals& G = *now_; 
const Value t53380 = listOf(({ const Value t53379[] = {K_28215, z_28237, G17_28238}; call(G.span3_2932, undefined, t53379, uint32_t(3)); })); Value x02_28240 = element(t53380, 0.0); Value x12_28241 = element(t53380, 1.0);
{ Box* i_28242 = box(Value(std::floor((num(x02_28240) / num(G17_28238)))));
for (bool t53381 = false;; t53381 = true) { if (t53381) { i_28242 = box(i_28242->v); (i_28242->v = Value((num(i_28242->v) + 1.0)));
 } if (!({ Value t53382 = i_28242->v; less(t53382, Value(std::ceil((num(x12_28241) / num(G17_28238)))), 2); })) break;
(void)({ const Value t53383[] = {i_28242->v, Value(function(w3190, "", 1, {Q4_28216, z_28237, Value(reinterpret_cast<uint64_t>(i_28242), 0)}, 2))}; call(f__28239, undefined, t53383, uint32_t(2)); });
} }
return undefined;
}
Value w3189(const Call& c) { (void)c; const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; return Value(f3189(c[0], c[1], c[2], K_28215, Q4_28216)); }
// function 92996
Value w3308(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28931 = c.fn->held_()[0]; const double u_28932 = num(c.fn->held_()[1]);  Value v_28934 = c[0]; Value i_28935 = c[1]; 
return ({ const Value t55245[] = {v_28934, element(q2_28931, i_28935), Value(u_28932)}; call(G.mix3_225, undefined, t55245, uint32_t(3)); });
}
// PX 93148
Value w3329(const Call& c) { (void)c;     Value X_29052 = c[0]; 
return X_29052;
}
// night7 93265
Value w3352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29144 = c[0]; Value r_29145 = c[1]; const Value t55514 = listOf(c[2]); Value a2_29146 = element(t55514, 0.0); Value k_29147 = element(t55514, 1.0); Value t55515 = c[3]; if (t55515.undef()) t55515 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_29148 = t55515; Value t55516 = c[4]; if (t55516.undef()) t55516 = Value(0.95); Value deep4_29149 = t55516; 
(void)({ const Value t55517 = c2_29144; invoke(t55517, NM(31), SITE(34960), nullptr, uint32_t(0)); });
(void)({ const Value t55518 = c2_29144; ({ const Value t55519[] = {a2_29146}; invoke(t55518, NM(583), SITE(34961), t55519, uint32_t(1)); }); });
{ double i_29150 = 0.0;
for (; (i_29150 < 6.0); (i_29150 = (i_29150 + 1.0))) {
{
Value e_29151 = ({ const Value t55521[] = {Value(({ double t55522 = (1.0 - (2.0 * num(k_29147))); (t55522 + ((i_29150 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t55521, uint32_t(3)); });
(void)({ const Value t55523 = c2_29144; invoke(t55523, NM(174), SITE(34962), nullptr, uint32_t(0)); });
(void)({ const Value t55524 = c2_29144; ({ const Value t55525[] = {Value(0.0), Value(0.0), add(r_29145, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t55524, NM(190), SITE(34963), t55525, uint32_t(5)); }); });
(void)({ const Value t55526 = c2_29144; ({ const Value t55527[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_29151)) * num(add(r_29145, Value(0.7))))), add(r_29145, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_29151, Value(0.0), 0))}; invoke(t55526, NM(175), SITE(34964), t55527, uint32_t(8)); }); });
(void)({ const Value t55529 = ({ const Value t55528[] = {dark5_29148, Value((1.0 - Jpow((1.0 - num(deep4_29149)), (1.0 / 5.0))))}; call(G.css2_1813, undefined, t55528, uint32_t(2)); }); set(c2_29144, NM(25), t55529, SITE(34965)); t55529; });
(void)({ const Value t55530 = c2_29144; invoke(t55530, NM(176), SITE(34966), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55531 = c2_29144; invoke(t55531, NM(38), SITE(34967), nullptr, uint32_t(0)); });
return undefined;
}
// function 94310
Value w3406(const Call& c) { (void)c;     Value v_29689 = c[0]; 
return Value((num(v_29689) * 0.8));
}
// trail2 95497
Value f3446(Value K_29993, Value o_29994, Value x_29995, Value y_29996, Value m3_29997) { Globals& G = *now_; 
double v_29998 = std::fabs(num(({ const Value t57369 = get(o_29994, NM(182), SITE(36059)); truthy(t57369) ? t57369 : Value(0.0); })));
if (truthy(({ const Value t57371 = ({ const bool t57370 = (v_29998 < 4.0); t57370 ? Value(t57370) : get(o_29994, NM(879), SITE(36060)); }); truthy(t57371) ? t57371 : get(K_29993, NM(149), SITE(36061)); }))) {
return undefined;
}
Value X_29999 = get(o_29994, NM(77), SITE(36062)); Value roof5_30000 = ({ const Value t57372[] = {get(K_29993, NM(144), SITE(36063)), X_29999}; call(G.roofOver_2860, undefined, t57372, uint32_t(2)); });
if (truthy(({ const Value t57382 = ({ const Value t57379 = ({ const Value t57375 = roof5_30000; truthy(t57375) ? t57375 : ({ const Value t57373 = G.FLOATS_3044; ({ const Value t57374[] = {get(o_29994, NM(158), SITE(36064))}; invoke(t57373, NM(57), SITE(36065), t57374, uint32_t(1)); }); }); }); truthy(t57379) ? t57379 : get(({ Value t57378 = get(K_29993, NM(389), SITE(36066)); element(t57378, get(({ const Value t57376 = get(K_29993, NM(144), SITE(36067)); ({ const Value t57377[] = {X_29999}; invoke(t57376, NM(112), SITE(36068), t57377, uint32_t(1)); }); }), NM(114), SITE(36069))); }), NM(124), SITE(36070)); }); truthy(t57382) ? t57382 : ({ const Value t57380 = get(K_29993, NM(212), SITE(36071)); ({ const Value t57381[] = {Value(function(w3447, "", 1, {X_29999}, 2))}; invoke(t57380, NM(55), SITE(36072), t57381, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t57383 = K_29993; needObject(t57383); Value c2_30001 = get(t57383, NM(154), SITE(36073)); Value L3_30002 = get(t57383, NM(186), SITE(36074)); Value css12_30003 = get(t57383, NM(248), SITE(36075)); Value mixc17_30004 = get(t57383, NM(249), SITE(36076)); Value time_30005 = get(t57383, NM(148), SITE(36077)); Value len2_30006 = ({ const Value t57384 = get(o_29994, NM(58), SITE(36078)); truthy(t57384) ? t57384 : Value(4.5); }); Value d_30007 = ({ const Value t57385 = get(o_29994, NM(139), SITE(36079)); truthy(t57385) ? t57385 : Value(1.0); }); double much2_30008 = ({ Value t57388 = ({ const Value t57386[] = {Value((v_29998 / 32.0))}; call(G.clamp4_224, undefined, t57386, uint32_t(1)); }); (num(t57388) * (0.55 + (0.45 * num(({ const Value t57387[] = {get(get(K_29993, NM(144), SITE(36080)), NM(131), SITE(36081)), Value(3600.0), Value((num(X_29999) / 90.0))}; call(G.noise_229, undefined, t57387, uint32_t(3)); }))))); }); Value col_30009 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_30010 = (Jsign(num(({ const Value t57389 = get(o_29994, NM(182), SITE(36082)); truthy(t57389) ? t57389 : Value(1.0); }))) * num(d_30007)); Value H6_30011 = get(get(K_29993, NM(144), SITE(36083)), NM(40), SITE(36084)); bool own9_30012 = !!truthy(get(o_29994, NM(119), SITE(36085))); Value l_30013 = ({ const Value t57390[] = {get(K_29993, NM(144), SITE(36086)), (own9_30012 ? TX(1405) : ({ const Value t57391 = get(o_29994, NM(49), SITE(36087)); !t57391.none() ? t57391 : Value(5.0); })), Value((num(X_29999) - ((dir_30010 * num(len2_30006)) * 0.36))), Value((dir_30010 * v_29998)), time_30005, made(SHAPE(542), {Value((own9_30012 ? 90.0 : 36.0)), Value((own9_30012 ? 40.0 : 22.0)), Value(function(w3448, "much", 1, {Value(v_29998), K_29993}, 2)), Value(function(w3449, "r", 2, {o_29994}, 2))})}; call(G.fly2_6693, undefined, t57390, uint32_t(6)); }); Value y02_30014 = ({ const Value t57392[] = {X_29999}; call(H6_30011, undefined, t57392, uint32_t(1)); });
(void)({ const Value t57393 = c2_30001; invoke(t57393, NM(174), SITE(36088), nullptr, uint32_t(0)); });
for (Walk t57394(l_30013); t57394.next();) { Value g_30019 = t57394.now();
{
const Value t57396 = listOf(({ const Value t57395[] = {g_30019, time_30005}; call(G.place3_2830, undefined, t57395, uint32_t(2)); })); Value gx_30020 = element(t57396, 0.0); Value gh_30021 = element(t57396, 1.0); double e_30022 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_30019, NM(231), SITE(36089))))) * num(m3_29997)));
(void)({ const Value t57397 = c2_30001; ({ const Value t57398[] = {Value((num(add(x_29995, Value(((num(gx_30020) - num(X_29999)) * num(m3_29997))))) - (e_30022 / 2.0))), Value(((num(y_29996) - ((num(add(({ const Value t57399[] = {gx_30020}; call(H6_30011, undefined, t57399, uint32_t(1)); }), gh_30021)) - num(y02_30014)) * num(m3_29997))) - (e_30022 / 2.0))), Value((e_30022 * 1.3)), Value(e_30022)}; invoke(t57397, NM(229), SITE(36090), t57398, uint32_t(4)); }); });
}
}
(void)({ const Value t57404 = ({ const Value t57400[] = {({ const Value t57401[] = {({ const Value t57402 = L3_30002; ({ const Value t57403[] = {col_30009}; invoke(t57402, NM(282), SITE(36091), t57403, uint32_t(1)); }); }), G.WHITE23_3082, Value(0.1)}; call(mixc17_30004, undefined, t57401, uint32_t(3)); }), Value(0.8)}; call(css12_30003, undefined, t57400, uint32_t(2)); }); set(c2_30001, NM(25), t57404, SITE(36092)); t57404; });
(void)({ const Value t57405 = c2_30001; invoke(t57405, NM(176), SITE(36093), nullptr, uint32_t(0)); });
return undefined;
}
Value w3446(const Call& c) { (void)c;  return Value(f3446(c[0], c[1], c[2], c[3], c[4])); }
// rubble 96229
Value f3479(Value s2_30201, double flat__30202) { Globals& G = *now_; 
Value l_30203 = Value(array());
{ double i_30204 = 0.0;
for (; (i_30204 <= 7.0); (i_30204 = (i_30204 + 1.0))) {
{
double a2_30205 = (M_PI * (1.0 - (i_30204 / 7.0))); double r_30206 = (0.74 + (0.36 * num(({ const Value t57804[] = {s2_30201, Value(i_30204), Value(3.0)}; call(G.hash_228, undefined, t57804, uint32_t(3)); }))));
(void)({ const Value t57805 = l_30203; ({ const Value t57806[] = {listed({Value(((std::cos(a2_30205) * r_30206) * (0.8 + (0.4 * num(({ const Value t57807[] = {s2_30201, Value(20.0)}; call(G.hash_228, undefined, t57807, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_30205), 0.7) * r_30206) * flat__30202)))})}; invoke(t57805, NM(2), SITE(36327), t57806, uint32_t(1)); }); });
}
} }
return l_30203;
}
// hh 98212
double f3598(Value X_31134, double H6_31099, Value a0_31122, Value b0_31123) { Globals& G = *now_; 
return (H6_31099 * num(({ const Value t60030[] = {Value(({ double t60031 = (num(X_31134) - num(a0_31122)); Jmin(t60031, (num(b0_31123) - num(X_31134))); })), Value(0.0), Value(190.0)}; call(G.ease_227, undefined, t60030, uint32_t(3)); })));
}
// function 99635
Value w3722(const Call& c) { (void)c;   const double h4_32058 = num(c.fn->held_()[0]); const Value w_32061 = c.fn->held_()[1]; const Value K_32055 = c.fn->held_()[2]; const Value s2_32059 = c.fn->held_()[3]; const double a2_32057 = num(c.fn->held_()[4]); const Value P15_32056 = c.fn->held_()[5]; const Value f3_32060 = c.fn->held_()[6];  const Value t62649 = listOf(c[0]); Value q2_32064 = element(t62649, 0.0); Value L__32065 = element(t62649, 1.0); Value e_32066 = c[1]; 
double y_32067 = ((h4_32058 - 0.9) - (num(e_32066) * 1.5)); double d_32068 = ((1.0 - num(w_32061)) * 0.9); Value up6_32071 = Value(array()); Value lo_32072 = Value(array());
{ double i_32075 = 0.0;
for (; (i_32075 <= 6.0); (i_32075 = (i_32075 + 1.0))) {
{
double u_32076 = (i_32075 / 6.0); double k_32077 = ((0.46 * (1.0 - (0.55 * u_32076))) * (0.8 + (0.2 * num(w_32061))));
(void)({ const Value t62651 = up6_32071; ({ const Value t62652[] = {listed({Value(f3724(u_32076, a2_32057, L__32065, w_32061)), Value(((y_32067 + f3723(u_32076, K_32055, e_32066, s2_32059, d_32068, L__32065)) + k_32077))})}; invoke(t62651, NM(2), SITE(38757), t62652, uint32_t(1)); }); });
(void)({ const Value t62653 = lo_32072; ({ const Value t62654[] = {listed({Value(f3724(u_32076, a2_32057, L__32065, w_32061)), Value(((y_32067 + f3723(u_32076, K_32055, e_32066, s2_32059, d_32068, L__32065)) - k_32077))})}; invoke(t62653, NM(2), SITE(38758), t62654, uint32_t(1)); }); });
}
} }
(void)({ const Value t62655 = P15_32056; ({ const Value t62656[] = {({ Arr* t62657 = array(5); spread(t62657, up6_32071); t62657->push(listed({Value(f3724(1.12, a2_32057, L__32065, w_32061)), Value(((y_32067 + f3723(1.0, K_32055, e_32066, s2_32059, d_32068, L__32065)) + 0.42))})); t62657->push(listed({Value(f3724(1.05, a2_32057, L__32065, w_32061)), Value((y_32067 + f3723(1.0, K_32055, e_32066, s2_32059, d_32068, L__32065)))})); t62657->push(listed({Value(f3724(1.12, a2_32057, L__32065, w_32061)), Value(((y_32067 + f3723(1.0, K_32055, e_32066, s2_32059, d_32068, L__32065)) - 0.42))})); spread(t62657, ({ const Value t62658 = lo_32072; invoke(t62658, NM(216), SITE(38759), nullptr, uint32_t(0)); })); Value{t62657}; }), ({ const Value t62659[] = {q2_32064}; call(f3_32060, undefined, t62659, uint32_t(1)); })}; invoke(t62655, NM(260), SITE(38760), t62656, uint32_t(2)); }); });
(void)({ const Value t62660 = P15_32056; ({ const Value t62661[] = {Value(f3724(0.12, a2_32057, L__32065, w_32061)), Value(((y_32067 + f3723(0.12, K_32055, e_32066, s2_32059, d_32068, L__32065)) + 0.08)), Value(0.15), ({ const Value t62662[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_32060, undefined, t62662, uint32_t(1)); }), Value(false)}; invoke(t62660, NM(246), SITE(38761), t62661, uint32_t(5)); }); });
if (less(get(P15_32056, NM(250), SITE(38762)), Value(4.0), 1)) {
(void)({ const Value t62663 = P15_32056; ({ const Value t62664[] = {({ const Value t62665 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t62666[] = {Value(function(w3725, "", 1, {Value(y_32067), Value(a2_32057), L__32065, w_32061, K_32055, e_32066, s2_32059, Value(d_32068)}, 2))}; invoke(t62665, NM(16), SITE(38763), t62666, uint32_t(1)); }); }), ({ const Value t62667[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_32060, undefined, t62667, uint32_t(1)); }), Value(0.8)}; invoke(t62663, NM(261), SITE(38764), t62664, uint32_t(3)); }); });
}
return undefined;
}
// prime 104321
Value f3875(Value sc_33360, Value LG_33361, Value col_33362, Value side7_33363, Value o_33364) { Globals& G = *now_; 
Value humid_33365 = ({ Value t64715 = made(SHAPE(603), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t64715, get(get(get(sc_33360, NM(4), SITE(39940)), NM(78), SITE(39941)), NM(49), SITE(39942))); }); Value w_33366 = get(sc_33360, NM(4), SITE(39943)); Value M7_33367 = ({ const Value t64716 = get(o_33364, NM(1324), SITE(39944)); truthy(t64716) ? t64716 : get(sc_33360, NM(340), SITE(39945)); }); Value dryness_33368 = (truthy(M7_33367) ? null : ({ const Value t64717[] = {get(get(w_33366, NM(78), SITE(39946)), NM(49), SITE(39947)), ({ const Value t64718 = get(sc_33360, NM(348), SITE(39948)); !t64718.none() ? t64718 : Value(200.0); })}; call(G.thirst_791, undefined, t64717, uint32_t(2)); })); Value N8_33369 = lengthOf(LG_33361, SITE(39949)); Value sd_33370 = get(w_33366, NM(131), SITE(39950)); Value span7_33371 = (truthy(({ const Value t64725 = ({ const Value t64724 = ({ const Value t64723 = humid_33365; !truthy(t64723) ? t64723 : Value(equal(get(get(w_33366, NM(78), SITE(39955)), NM(49), SITE(39956)), TX(136))); }); !truthy(t64724) ? t64724 : get(o_33364, NM(1707), SITE(39957)); }); !truthy(t64725) ? t64725 : Value(!truthy(M7_33367)); })) ? ({ const Value t64721 = ({ const Value t64719 = w_33366; ({ const Value t64720[] = {Value((num(get(element(LG_33361, 0.0), NM(77), SITE(39951))) - 150.0)), add(get(element(LG_33361, (num(N8_33369) - 1.0)), NM(77), SITE(39952)), Value(150.0)), TX(60)}; invoke(t64719, NM(74), SITE(39953), t64720, uint32_t(3)); }); }); ({ const Value t64722[] = {Value(function(w3876, "", 1, {}, 2))}; invoke(t64721, NM(370), SITE(39954), t64722, uint32_t(1)); }); }) : null); double bed3_33372 = (truthy(span7_33371) ? ({ Value t64729 = ({ const Value t64726 = w_33366; ({ const Value t64727[] = {Value((num(({ Value t64728 = get(span7_33371, NM(77), SITE(39958)); add(t64728, get(span7_33371, NM(75), SITE(39959))); })) / 2.0))}; invoke(t64726, NM(40), SITE(39960), t64727, uint32_t(1)); }); }); (num(t64729) - num(get(span7_33371, NM(469), SITE(39961)))); }) : 0.0);
{ double i_33374 = 0.0;
for (; less(Value(i_33374), N8_33369, 0); (i_33374 = (i_33374 + 1.0))) {
{
Value l_33375 = element(col_33362, i_33374); Value p_33376 = element(LG_33361, i_33374); Value X_33377 = get(p_33376, NM(77), SITE(39962)); Value bridge2_33378 = ({ const Value t64731[] = {w_33366, X_33377}; call(G.at9_3445, undefined, t64731, uint32_t(2)); }); bool seam_33379 = ((i_33374 == 0.0) || ({ double t64732 = i_33374; (t64732 == (num(N8_33369) - 1.0)); })); Value chir2_33380 = (truthy(({ const Value t64734 = humid_33365; !truthy(t64734) ? t64734 : Value(!truthy(M7_33367)); })) ? ({ const Value t64733[] = {sc_33360, X_33377}; call(G.pines_3454, undefined, t64733, uint32_t(2)); }) : Value(0.0));
double ia_33381 = (i_33374 - 1.0); double ib_33382 = (i_33374 + 1.0);
if (!truthy(i_33374)) {
while ((({ double t64735 = ib_33382; (t64735 < (num(N8_33369) - 1.0)); }) && ({ Value t64736 = get(element(LG_33361, ib_33382), NM(77), SITE(39963)); less(t64736, Value((num(add(X_33377, get(o_33364, NM(413), SITE(39964)))) - 0.01)), 0); }))) {
(ib_33382 = (ib_33382 + 1.0));
}
} else {
if (({ double t64737 = i_33374; (t64737 == (num(N8_33369) - 1.0)); })) {
while (((ia_33381 > 0.0) && ({ Value t64738 = get(element(LG_33361, ia_33381), NM(77), SITE(39965)); less(t64738, Value(((num(X_33377) - num(get(o_33364, NM(413), SITE(39966)))) + 0.01)), 1); }))) {
(ia_33381 = (ia_33381 - 1.0));
}
} else {
{
while (((ia_33381 > 0.0) && ((num(X_33377) - num(get(element(LG_33361, ia_33381), NM(77), SITE(39967)))) < 1.9))) {
(ia_33381 = (ia_33381 - 1.0));
}
while ((({ double t64739 = ib_33382; (t64739 < (num(N8_33369) - 1.0)); }) && ((num(get(element(LG_33361, ib_33382), NM(77), SITE(39968))) - num(X_33377)) < 1.9))) {
(ib_33382 = (ib_33382 + 1.0));
}
}
}
}
{ Box* j_33383 = box(Value(0.0));
for (bool t64740 = false;; t64740 = true) { if (t64740) { j_33383 = box(j_33383->v); (j_33383->v = Value((num(j_33383->v) + 1.0)));
 } if (!({ Value t64741 = j_33383->v; less(t64741, lengthOf(l_33375, SITE(39969)), 0); })) break;
{
Value e_33384 = element(l_33375, j_33383->v); Value under14_33385 = ({ const Value t64743 = ({ const bool t64742 = !truthy(M7_33367); !t64742 ? Value(t64742) : get(p_33376, NM(1699), SITE(39970)); }); !truthy(t64743) ? t64743 : Value(less(get(e_33384, NM(232), SITE(39971)), Value(17.0), 0)); }); Value z_33386 = (truthy(under14_33385) ? Value(55.0) : get(e_33384, NM(133), SITE(39972))); Value h4_33387 = get(e_33384, NM(197), SITE(39973)); double j0_33388 = (truthy(j_33383->v) ? (num(j_33383->v) - 1.0) : 0.0); double j1_33389 = ({ double t64744 = (num(lengthOf(l_33375, SITE(39974))) - 1.0); Jmin(t64744, num(add(j_33383->v, Value(1.0)))); }); double up__33390 = (({ Value t64748 = j_33383->v; less(t64748, Value((num(lengthOf(l_33375, SITE(39979))) - 3.0)), 0); }) ? ({ double t64747 = ({ Value t64745 = get(element(l_33375, j1_33389), NM(197), SITE(39975)); (num(t64745) - num(get(element(l_33375, j0_33388), NM(197), SITE(39976)))); }); (t64747 / Jmax(1.0, ({ Value t64746 = get(element(l_33375, j1_33389), NM(232), SITE(39977)); (num(t64746) - num(get(element(l_33375, j0_33388), NM(232), SITE(39978)))); }))); }) : 0.0);
Value a2_33391 = (truthy(i_33374) ? get(({ Value t64749 = element(col_33362, ia_33381); element(t64749, j_33383->v); }), NM(197), SITE(39980)) : (truthy(get(o_33364, NM(1339), SITE(39982))) ? ({ const Value t64751 = ({ Value t64750 = get(o_33364, NM(1339), SITE(39981)); element(t64750, j_33383->v); }); !t64751.none() ? t64751 : h4_33387; }) : h4_33387)); Value b_33392 = (({ double t64755 = i_33374; (t64755 < (num(N8_33369) - 1.0)); }) ? get(({ Value t64752 = element(col_33362, ib_33382); element(t64752, j_33383->v); }), NM(197), SITE(39983)) : (truthy(get(o_33364, NM(1351), SITE(39985))) ? ({ const Value t64754 = ({ Value t64753 = get(o_33364, NM(1351), SITE(39984)); element(t64753, j_33383->v); }); !t64754.none() ? t64754 : h4_33387; }) : h4_33387)); Value sa_33393 = (truthy(i_33374) ? get(element(LG_33361, ia_33381), NM(77), SITE(39986)) : (truthy(get(o_33364, NM(1339), SITE(39988))) ? Value((num(X_33377) - num(get(o_33364, NM(413), SITE(39987))))) : X_33377)); Value sb_33394 = (({ double t64756 = i_33374; (t64756 < (num(N8_33369) - 1.0)); }) ? get(element(LG_33361, ib_33382), NM(77), SITE(39989)) : (truthy(get(o_33364, NM(1351), SITE(39991))) ? add(X_33377, get(o_33364, NM(413), SITE(39990))) : X_33377));
if (truthy(get(e_33384, NM(1194), SITE(39992)))) {
(void)(a2_33391 = (b_33392 = h4_33387));
}
if ((({ Value t64757 = sb_33394; (num(t64757) - num(sa_33393)); }) < 1.0)) {
{
(void)(sa_33393 = X_33377);
(void)(sb_33394 = add(X_33377, Value(1.0)));
(void)(a2_33391 = (b_33392 = h4_33387));
}
}
double on13_33395 = ({ double t64760 = ({ Value t64758 = b_33392; (num(t64758) - num(a2_33391)); }); (t64760 / Jmax(({ Value t64759 = sb_33394; (num(t64759) - num(sa_33393)); }), 6.0)); }); double up6_33396 = up__33390; Value steep3_33397 = Value(0.0); Value bulge_33398 = Value(0.0);
double net4_33401 = ({ double t64772 = ({ double t64763 = ({ Value t64761 = a2_33391; f3877(t64761, h4_33387, (num(X_33377) - num(sa_33393))); }); double t64764 = ({ Value t64762 = b_33392; f3877(t64762, h4_33387, (num(sb_33394) - num(X_33377))); }); double t64765 = (truthy(humid_33365) ? f3878((i_33374 - 1.0), N8_33369, LG_33361, X_33377, col_33362, j_33383, h4_33387) : 0.0); Jmax(Jmax(Jmax(t64763, t64764), t64765), (truthy(humid_33365) ? f3878((i_33374 + 1.0), N8_33369, LG_33361, X_33377, col_33362, j_33383, h4_33387) : 0.0)); }); Jhypot(t64772, (({ Value t64771 = j_33383->v; less(t64771, Value((num(lengthOf(l_33375, SITE(39999))) - 3.0)), 0); }) ? ({ double t64770 = (truthy(j_33383->v) ? ({ Value t64767 = get(element(l_33375, j0_33388), NM(197), SITE(39993)); f3877(t64767, h4_33387, ({ Value t64766 = get(element(l_33375, j_33383->v), NM(232), SITE(39994)); (num(t64766) - num(get(element(l_33375, j0_33388), NM(232), SITE(39995)))); })); }) : 0.0); Jmax(t64770, ({ Value t64769 = get(element(l_33375, j1_33389), NM(197), SITE(39996)); f3877(t64769, h4_33387, ({ Value t64768 = get(element(l_33375, j1_33389), NM(232), SITE(39997)); (num(t64768) - num(get(element(l_33375, j_33383->v), NM(232), SITE(39998)))); })); })); }) : 0.0)); });
if (truthy(({ const Value t64776 = ({ const Value t64774 = ({ const Value t64773 = get(o_33364, NM(1707), SITE(40000)); !truthy(t64773) ? t64773 : Value(!truthy(get(p_33376, NM(1699), SITE(40001)))); }); !truthy(t64774) ? t64774 : Value(less(get(e_33384, NM(232), SITE(40002)), Value(420.0), 0)); }); !truthy(t64776) ? t64776 : Value((({ double t64775 = std::fabs(up6_33396); Jmax(t64775, std::fabs(on13_33395)); }) > 0.3)); }))) {
{
double s2_33422 = 3.0; double d2_33423 = (2.5 + (num(get(e_33384, NM(232), SITE(40003))) * 0.04)); double n3_33424 = Jmax(({ Value t64777 = sb_33394; (num(t64777) - num(sa_33393)); }), 6.0); double u_33425 = ({ const double t64779 = std::fabs(({ Value t64778 = get(element(l_33375, j1_33389), NM(133), SITE(40004)); (num(t64778) - num(get(element(l_33375, j0_33388), NM(133), SITE(40005)))); })); truthy(t64779) ? t64779 : 1.0; }); Value V0_33426 = get(e_33384, NM(182), SITE(40006)); Value G17_33427 = get(e_33384, NM(868), SITE(40007)); Value xa_33428 = (truthy(G17_33427) ? element(G17_33427, 1.0) : f3879(Value((num(X_33377) - s2_33422)), z_33386, sc_33360, side7_33363)); Value xb_33429 = (truthy(G17_33427) ? element(G17_33427, 2.0) : f3879(add(X_33377, Value(s2_33422)), z_33386, sc_33360, side7_33363)); Value za_33430 = (truthy(G17_33427) ? element(G17_33427, 3.0) : f3879(X_33377, Value((num(z_33386) - d2_33423)), sc_33360, side7_33363)); Value zb_33431 = (truthy(G17_33427) ? element(G17_33427, 4.0) : f3879(X_33377, add(z_33386, Value(d2_33423)), sc_33360, side7_33363));
(void)(on13_33395 = ({ double t64784 = on13_33395; (t64784 + ({ double t64783 = (({ Value t64782 = (seam_33379 ? f3879(sb_33394, z_33386, sc_33360, side7_33363) : get(({ Value t64780 = element(col_33362, ib_33382); element(t64780, j_33383->v); }), NM(182), SITE(40008))); (num(t64782) - num((seam_33379 ? f3879(sa_33393, z_33386, sc_33360, side7_33363) : get(({ Value t64781 = element(col_33362, ia_33381); element(t64781, j_33383->v); }), NM(182), SITE(40009))))); }) / n3_33424); (t64783 - ((num(xb_33429) - num(xa_33428)) / (2.0 * s2_33422))); })); }));
if ((j1_33389 < (num(lengthOf(l_33375, SITE(40010))) - 3.0))) {
(void)(up6_33396 = ({ double t64787 = up6_33396; (t64787 + ({ double t64786 = (({ Value t64785 = get(element(l_33375, j1_33389), NM(182), SITE(40011)); (num(t64785) - num(get(element(l_33375, j0_33388), NM(182), SITE(40012)))); }) / u_33425); (t64786 - ((num(zb_33431) - num(za_33430)) / (2.0 * d2_33423))); })); }));
}
(void)(bulge_33398 = ({ const Value t64788[] = {Value((7.0 * ({ double t64791 = (({ Value t64789 = add(xa_33428, xb_33429); (num(t64789) - (2.0 * num(V0_33426))); }) / (s2_33422 * s2_33422)); (t64791 + (({ Value t64790 = add(za_33430, zb_33431); (num(t64790) - (2.0 * num(V0_33426))); }) / (d2_33423 * d2_33423))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_224, undefined, t64788, uint32_t(3)); }));
(void)(steep3_33397 = Value(({ double t64792 = up6_33396; Jhypot(t64792, on13_33395); })));
(void)(steep3_33397 = ({ const Value t64793[] = {steep3_33397, Value(net4_33401), (truthy(({ const double t64795 = i_33374; !truthy(t64795) ? Value(t64795) : Value(({ double t64794 = i_33374; (t64794 < (num(N8_33369) - 1.0)); })); })) ? G.FINE3_3453 : Value(0.0))}; call(G.mix3_225, undefined, t64793, uint32_t(3)); }));
(void)(on13_33395 = ({ double t64796 = on13_33395; (t64796 / (1.0 + (0.5 * std::fabs(on13_33395)))); }));
(void)(up6_33396 = ({ double t64797 = up6_33396; (t64797 / (1.0 + (0.5 * std::fabs(up6_33396)))); }));
}
}
if (truthy(M7_33367)) {
{
Value q2_33434 = ({ const Value t64798[] = {Value(1.0), Value(0.35), ({ const Value t64799[] = {get(e_33384, NM(232), SITE(40013)), Value(60.0), Value(320.0)}; call(G.ease_227, undefined, t64799, uint32_t(3)); })}; call(G.mix3_225, undefined, t64798, uint32_t(3)); });
(void)(on13_33395 = (on13_33395 * num(q2_33434)));
(void)(steep3_33397 = Value((num(steep3_33397) * num(q2_33434))));
}
}
Value C6_33402 = ({ const Value t64800 = sc_33360; ({ const Value t64801[] = {X_33377, z_33386, h4_33387, side7_33363}; invoke(t64800, NM(1693), SITE(40014), t64801, uint32_t(4)); }); }); double deep4_33403 = (truthy(({ const Value t64803 = ({ const Value t64802 = get(p_33376, NM(1699), SITE(40016)); truthy(t64802) ? t64802 : Value(less(get(e_33384, NM(232), SITE(40017)), Value(12.0), 1)); }); truthy(t64803) ? t64803 : Value(((num(get(p_33376, NM(215), SITE(40018))) - num(h4_33387)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_33376, NM(215), SITE(40015))) - num(h4_33387)) - 1.2))); double sh3_33404 = ({ Value t64809 = ({ const Value t64804[] = {side7_33363, Value(up6_33396), Value(on13_33395), get(C6_33402, NM(499), SITE(40019))}; call(G.light3_3450, undefined, t64804, uint32_t(4)); }); (num(t64809) * (truthy(deep4_33403) ? (1.0 - ({ double t64808 = ({ double t64807 = (0.34 * num(({ const Value t64805[] = {Value(deep4_33403), Value(0.0), Value(5.0)}; call(G.ease_227, undefined, t64805, uint32_t(3)); }))); (t64807 * (1.0 - num(({ const Value t64806[] = {get(e_33384, NM(232), SITE(40020)), Value(0.0), Value(9.0)}; call(G.ease_227, undefined, t64806, uint32_t(3)); })))); }); (t64808 * (truthy(bridge2_33378) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_33405 = ({ const Value t64813 = steep3_33397; truthy(t64813) ? t64813 : (less(get(e_33384, NM(232), SITE(40021)), Value(420.0), 1) ? Value(({ double t64810 = up6_33396; Jhypot(t64810, on13_33395); })) : ({ const Value t64811[] = {Value(({ double t64812 = up6_33396; Jhypot(t64812, on13_33395); })), Value(net4_33401), G.FINE3_3453}; call(G.mix3_225, undefined, t64811, uint32_t(3)); })); }); double vale_33406 = (truthy(({ const Value t64831 = ({ const Value t64830 = ({ const Value t64829 = ({ const Value t64828 = ({ const Value t64827 = humid_33365; !truthy(t64827) ? t64827 : Value(!truthy(M7_33367)); }); !truthy(t64828) ? t64828 : Value(!truthy(get(C6_33402, NM(298), SITE(40028)))); }); !truthy(t64829) ? t64829 : Value(!truthy(get(p_33376, NM(1699), SITE(40029)))); }); !truthy(t64830) ? t64830 : Value(less(get(e_33384, NM(232), SITE(40030)), Value(3.0), 1)); }); !truthy(t64831) ? t64831 : Value(equal(get(e_33384, NM(508), SITE(40031)), null)); })) ? ({ double t64824 = (truthy(({ const Value t64817 = get(o_33364, NM(1707), SITE(40023)); !truthy(t64817) ? t64817 : Value(less(get(e_33384, NM(182), SITE(40024)), Value(2.0), 1)); })) ? ({ Value t64816 = ({ const Value t64814[] = {get(e_33384, NM(182), SITE(40022)), Value(2.0), Value(7.0)}; call(G.ease_227, undefined, t64814, uint32_t(3)); }); (num(t64816) * num(({ const Value t64815[] = {slope2_33405, Value(0.16), Value(0.36)}; call(G.ease_227, undefined, t64815, uint32_t(3)); }))); }) : 0.0); double t64825 = ({ Value t64820 = ({ const Value t64818[] = {get(e_33384, NM(232), SITE(40025)), Value(30.0), Value(70.0)}; call(G.ease_227, undefined, t64818, uint32_t(3)); }); (num(t64820) * num(({ const Value t64819[] = {slope2_33405, Value(0.5), Value(0.85)}; call(G.ease_227, undefined, t64819, uint32_t(3)); }))); }); double t64826 = ({ Value t64823 = ({ const Value t64821[] = {get(e_33384, NM(232), SITE(40026)), Value(8.0), Value(26.0)}; call(G.ease_227, undefined, t64821, uint32_t(3)); }); (num(t64823) * num(({ const Value t64822[] = {slope2_33405, Value(0.7), Value(1.0)}; call(G.ease_227, undefined, t64822, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t64824, t64825), t64826), f3765(sc_33360, X_33377, z_33386, get(e_33384, NM(232), SITE(40027)), slope2_33405)); }) : 0.0); double wo2_33407 = ({ double t64846 = ({ double t64838 = ({ double t64835 = Jmax(num(({ const Value t64832 = get(e_33384, NM(1091), SITE(40032)); truthy(t64832) ? t64832 : Value(0.0); })), (vale_33406 * 0.96)); (t64835 * (1.0 - num((truthy(humid_33365) ? ({ const Value t64833[] = {slope2_33405, element(humid_33365, 0.0), element(humid_33365, 1.0)}; call(G.ease_227, undefined, t64833, uint32_t(3)); }) : ({ const Value t64834[] = {slope2_33405, Value(0.72), Value(0.95)}; call(G.ease_227, undefined, t64834, uint32_t(3)); }))))); }); (t64838 * (1.0 - (num(chir2_33380) * (1.0 - num(({ const Value t64836[] = {Value(0.62), Value(0.12), ({ const Value t64837[] = {slope2_33405, Value(0.6), Value(1.25)}; call(G.ease_227, undefined, t64837, uint32_t(3)); })}; call(G.mix3_225, undefined, t64836, uint32_t(3)); })))))); }); (t64846 * (1.0 - ({ const double t64845 = (truthy(({ const Value t64844 = span7_33371; !truthy(t64844) ? t64844 : Value(less(get(e_33384, NM(182), SITE(40033)), Value(2.0), 1)); })) ? ({ Value t64843 = ({ const Value t64839[] = {slope2_33405, Value(0.42), Value(0.7)}; call(G.ease_227, undefined, t64839, uint32_t(3)); }); (num(t64843) * (1.0 - num(({ const Value t64840[] = {Value(({ double t64842 = (num(h4_33387) - bed3_33372); (t64842 + (2.4 * num(({ const Value t64841[] = {sd_33370, Value(80.0), Value((num(X_33377) / 11.0)), Value((num(z_33386) / 13.0))}; call(G.noise2_230, undefined, t64841, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_227, undefined, t64840, uint32_t(3)); })))); }) : 0.0); set(e_33384, NM(1708), Value(t64845), SITE(40034)); t64845; }))); });
Value dry6_33408 = ({ const Value t64847 = get(get(C6_33402, NM(115), SITE(40035)), NM(1560), SITE(40036)); truthy(t64847) ? t64847 : get(get(C6_33402, NM(115), SITE(40037)), NM(497), SITE(40038)); }); Value tilt2_33409 = ({ const Value t64848[] = {Value((truthy(humid_33365) ? ({ double t64850 = (num(slope2_33405) - (num(element(humid_33365, 0.0)) * 0.85)); (t64850 / ({ Value t64849 = element(humid_33365, 1.0); (num(t64849) - num(element(humid_33365, 0.0))); })); }) : (truthy(dry6_33408) ? ((num(slope2_33405) - 0.47) / 0.26) : ((num(slope2_33405) - 0.577) / 0.323))))}; call(G.clamp4_224, undefined, t64848, uint32_t(1)); });
double r_33410 = ({ double t64859 = (num(((less(get(e_33384, NM(232), SITE(40039)), Value(420.0), 1) && !truthy(humid_33365)) ? ({ const Value t64851[] = {slope2_33405, Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t64851, uint32_t(3)); }) : ({ const Value t64852[] = {add(tilt2_33409, Value(({ Value t64853 = bulge_33398; (num(t64853) * (1.0 - std::fabs(((2.0 * num(tilt2_33409)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_227, undefined, t64852, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_33407))); (t64859 * (truthy(({ const Value t64858 = ({ const Value t64857 = get(o_33364, NM(1707), SITE(40040)); !truthy(t64857) ? t64857 : Value(!truthy(M7_33367)); }); !truthy(t64858) ? t64858 : Value(!truthy(dry6_33408)); })) ? (1.0 - ({ double t64856 = (0.62 * num(({ const Value t64854[] = {Value((-num(bulge_33398))), Value(0.12), Value(0.42)}; call(G.ease_227, undefined, t64854, uint32_t(3)); }))); (t64856 * (1.0 - num(({ const Value t64855[] = {slope2_33405, Value(1.15), Value(1.7)}; call(G.ease_227, undefined, t64855, uint32_t(3)); })))); })) : 1.0)); }); double fan3_33411 = 0.0;
Value foot8_33412 = (truthy(({ const Value t64863 = ({ const Value t64862 = ({ const Value t64861 = get(o_33364, NM(1707), SITE(40042)); !truthy(t64861) ? t64861 : Value(!truthy(M7_33367)); }); !truthy(t64862) ? t64862 : Value(less(get(e_33384, NM(182), SITE(40043)), Value(9.0), 1)); }); !truthy(t64863) ? t64863 : Value(less(slope2_33405, Value(0.95), 0)); })) ? ({ const Value t64860 = get(e_33384, NM(1709), SITE(40041)); truthy(t64860) ? t64860 : Value(0.0); }) : Value(0.0));
if (less(foot8_33412, Value(0.02), 1)) {
{
(void)(fan3_33411 = (num(foot8_33412) * num(({ const Value t64864[] = {slope2_33405, Value(0.36), Value(0.54)}; call(G.ease_227, undefined, t64864, uint32_t(3)); }))));
(void)(r_33410 = ({ double t64865 = r_33410; Jmax(t64865, fan3_33411); }));
}
}
if (truthy(({ const Value t64869 = ({ const Value t64868 = ({ const Value t64867 = ({ const Value t64866 = humid_33365; !truthy(t64866) ? t64866 : Value(!truthy(M7_33367)); }); !truthy(t64867) ? t64867 : Value(!truthy(get(C6_33402, NM(298), SITE(40044)))); }); !truthy(t64868) ? t64868 : Value(!truthy(get(p_33376, NM(1699), SITE(40045)))); }); !truthy(t64869) ? t64869 : Value(equal(get(e_33384, NM(508), SITE(40046)), null)); }))) {
{
Value crop3_33435 = ({ const Value t64870[] = {({ Value t64872 = ({ const Value t64871[] = {sd_33370, Value(81.0), Value((num(X_33377) / 17.0)), Value((num(z_33386) / 13.0))}; call(G.noise2_230, undefined, t64871, uint32_t(4)); }); add(t64872, Value((1.1 * num(bulge_33398)))); }), Value(0.16), Value(0.42)}; call(G.ease_227, undefined, t64870, uint32_t(3)); });
(void)(r_33410 = ({ Value t64878 = ({ const Value t64873 = get(e_33384, NM(1708), SITE(40047)); truthy(t64873) ? t64873 : Value(0.0); }); Jmax(num(t64878), (num(crop3_33435) * ({ double t64877 = r_33410; Jmax(t64877, ({ Value t64876 = ({ const Value t64874[] = {slope2_33405, Value(1.0), Value(1.4)}; call(G.ease_227, undefined, t64874, uint32_t(3)); }); (num(t64876) * (1.0 - num(({ const Value t64875[] = {Value(wo2_33407), Value(0.3), Value(0.9)}; call(G.ease_227, undefined, t64875, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t64881 = ({ const Value t64880 = ({ const Value t64879 = get(o_33364, NM(1707), SITE(40048)); !truthy(t64879) ? t64879 : Value(less(get(e_33384, NM(182), SITE(40049)), Value(1.0), 1)); }); !truthy(t64880) ? t64880 : Value(less(get(e_33384, NM(232), SITE(40050)), Value(420.0), 0)); }); !truthy(t64881) ? t64881 : Value(equal(get(get(get(sc_33360, NM(4), SITE(40051)), NM(78), SITE(40052)), NM(49), SITE(40053)), TX(34))); }))) {
{
(void)(fan3_33411 = ({ Value t64884 = ({ const Value t64882[] = {slope2_33405, Value(0.44), Value(0.64)}; call(G.ease_227, undefined, t64882, uint32_t(3)); }); (num(t64884) * (1.0 - num(({ const Value t64883[] = {slope2_33405, Value(0.92), Value(1.2)}; call(G.ease_227, undefined, t64883, uint32_t(3)); })))); }));
(void)(r_33410 = ({ double t64885 = r_33410; Jmax(t64885, fan3_33411); }));
}
}
double wild3_33413 = (truthy(({ const Value t64891 = ({ const Value t64890 = ({ const Value t64889 = get(o_33364, NM(1707), SITE(40055)); !truthy(t64889) ? t64889 : Value(!truthy(M7_33367)); }); !truthy(t64890) ? t64890 : Value(less(get(e_33384, NM(182), SITE(40056)), Value(14.0), 1)); }); !truthy(t64891) ? t64891 : Value(equal(get(get(get(sc_33360, NM(4), SITE(40057)), NM(78), SITE(40058)), NM(49), SITE(40059)), TX(42))); })) ? ({ Value t64888 = ({ const Value t64886[] = {get(e_33384, NM(182), SITE(40054)), Value(14.0), Value(30.0)}; call(G.ease_227, undefined, t64886, uint32_t(3)); }); (num(t64888) * (1.0 - num(({ const Value t64887[] = {slope2_33405, Value(0.74), Value(0.95)}; call(G.ease_227, undefined, t64887, uint32_t(3)); })))); }) : 0.0);
Value RK_33414 = ({ const Value t64892[] = {sc_33360, C6_33402}; call(G.bedOf_3452, undefined, t64892, uint32_t(2)); }); double sand3_33415 = (truthy(({ const Value t64897 = ({ const Value t64896 = get(o_33364, NM(1707), SITE(40061)); !truthy(t64896) ? t64896 : Value(!truthy(M7_33367)); }); !truthy(t64897) ? t64897 : Value(equal(get(get(get(sc_33360, NM(4), SITE(40062)), NM(78), SITE(40063)), NM(49), SITE(40064)), TX(34))); })) ? ({ Value t64895 = ({ const Value t64893[] = {get(e_33384, NM(182), SITE(40060)), Value(4.0), Value(8.0)}; call(G.ease_227, undefined, t64893, uint32_t(3)); }); (num(t64895) * (1.0 - num(({ const Value t64894[] = {slope2_33405, Value(0.12), Value(0.34)}; call(G.ease_227, undefined, t64894, uint32_t(3)); })))); }) : 0.0);
Value K_33416 = ({ const Value t64937 = made(SHAPE(604), {({ const Value t64898 = get(e_33384, NM(182), SITE(40065)); truthy(t64898) ? t64898 : Value(0.0); }), ((sand3_33415 > 0.0) ? ({ const Value t64899[] = {get(C6_33402, NM(154), SITE(40066)), (less(({ const Value t64900[] = {Value(({ Value t64901 = element(get(C6_33402, NM(154), SITE(40067)), 0.0); (num(t64901) / Jmax(1.0, num(element(get(C6_33402, NM(154), SITE(40068)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_227, undefined, t64900, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_33415 * (0.86 + (0.14 * num(({ const Value t64902[] = {sd_33370, Value(78.0), Value((num(X_33377) / 19.0)), Value((num(z_33386) / 23.0))}; call(G.noise2_230, undefined, t64902, uint32_t(4)); }))))))}; call(G.mixc6_3447, undefined, t64899, uint32_t(3)); }) : ((wild3_33413 > 0.0) ? ({ const Value t64903[] = {get(C6_33402, NM(154), SITE(40069)), ({ const Value t64904 = sc_33360; ({ const Value t64905[] = {({ const Value t64906[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t64907[] = {add(({ const Value t64908[] = {sd_33370, Value(77.0), Value((num(X_33377) / 33.0)), Value((num(z_33386) / 41.0))}; call(G.noise2_230, undefined, t64908, uint32_t(4)); }), slope2_33405), Value((-0.3)), Value(0.5)}; call(G.ease_227, undefined, t64907, uint32_t(3)); })}; call(G.mixc6_3447, undefined, t64906, uint32_t(3)); })}; invoke(t64904, NM(296), SITE(40070), t64905, uint32_t(1)); }); }), Value((wild3_33413 * (0.93 + (0.07 * num(({ const Value t64909[] = {sd_33370, Value(78.0), Value((num(X_33377) / 19.0)), Value((num(z_33386) / 23.0))}; call(G.noise2_230, undefined, t64909, uint32_t(4)); }))))))}; call(G.mixc6_3447, undefined, t64903, uint32_t(3)); }) : get(C6_33402, NM(154), SITE(40071)))), Value((truthy(({ const Value t64916 = ({ const Value t64915 = ({ const Value t64914 = ({ const Value t64913 = ({ const Value t64912 = humid_33365; !truthy(t64912) ? t64912 : Value(!truthy(M7_33367)); }); !truthy(t64913) ? t64913 : Value(!truthy(get(C6_33402, NM(298), SITE(40072)))); }); !truthy(t64914) ? t64914 : Value(!truthy(get(p_33376, NM(1699), SITE(40073)))); }); !truthy(t64915) ? t64915 : Value(equal(get(e_33384, NM(508), SITE(40074)), null)); }); !truthy(t64916) ? t64916 : Value(less(get(e_33384, NM(232), SITE(40075)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t64910[] = {add(slope2_33405, Value((0.3 * num(({ const Value t64911[] = {sd_33370, Value(82.0), Value((num(X_33377) / 9.0)), Value((num(z_33386) / 11.0))}; call(G.noise2_230, undefined, t64911, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_227, undefined, t64910, uint32_t(3)); }))) : 0.0)), Value(sh3_33404), slope2_33405, Value(((deep4_33403 > 0.0) && less(get(e_33384, NM(232), SITE(40076)), Value(1.1), 0))), Value((num(side7_33363) * num(({ Value t64917 = (less(side7_33363, Value(0.0), 0) ? get(p_33376, NM(1688), SITE(40077)) : get(p_33376, NM(1689), SITE(40078))); add(t64917, get(e_33384, NM(232), SITE(40079))); })))), (truthy(({ const Value t64936 = humid_33365; !truthy(t64936) ? t64936 : Value(!truthy(M7_33367)); })) ? ({ const Value t64918[] = {({ const Value t64919[] = {({ const Value t64920 = get(C6_33402, NM(354), SITE(40080)); truthy(t64920) ? t64920 : G.STONE5_3449; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc6_3447, undefined, t64919, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t64921 = get(e_33384, NM(1708), SITE(40081)); truthy(t64921) ? t64921 : Value(0.0); })))))}; call(G.dim3_3448, undefined, t64918, uint32_t(2)); }) : (truthy(M7_33367) ? ({ const Value t64922 = get(C6_33402, NM(354), SITE(40082)); truthy(t64922) ? t64922 : G.STONE5_3449; }) : ((fan3_33411 > 0.02) ? ({ const Value t64923[] = {({ const Value t64924[] = {RK_33414}; call(G.warm12_3451, undefined, t64924, uint32_t(1)); }), (equal(get(get(get(sc_33360, NM(4), SITE(40090)), NM(78), SITE(40091)), NM(49), SITE(40092)), TX(34)) ? ({ const Value t64925[] = {({ const Value t64926[] = {RK_33414, get(C6_33402, NM(154), SITE(40083)), Value(0.35)}; call(G.mixc6_3447, undefined, t64926, uint32_t(3)); }), Value(1.02)}; call(G.dim3_3448, undefined, t64925, uint32_t(2)); }) : (equal(get(get(get(sc_33360, NM(4), SITE(40087)), NM(78), SITE(40088)), NM(49), SITE(40089)), TX(42)) ? ({ const Value t64927[] = {({ const Value t64928[] = {({ const Value t64929 = get(C6_33402, NM(354), SITE(40084)); truthy(t64929) ? t64929 : G.STONE5_3449; })}; call(G.warm12_3451, undefined, t64928, uint32_t(1)); }), ({ const Value t64930 = sc_33360; ({ const Value t64931[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t64930, NM(966), SITE(40085), t64931, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc6_3447, undefined, t64927, uint32_t(3)); }) : ({ const Value t64932[] = {({ const Value t64933[] = {({ const Value t64934 = get(C6_33402, NM(354), SITE(40086)); truthy(t64934) ? t64934 : G.STONE5_3449; })}; call(G.warm12_3451, undefined, t64933, uint32_t(1)); }), Value(1.12)}; call(G.dim3_3448, undefined, t64932, uint32_t(2)); }))), Value(fan3_33411)}; call(G.mixc6_3447, undefined, t64923, uint32_t(3)); }) : ({ const Value t64935[] = {RK_33414}; call(G.warm12_3451, undefined, t64935, uint32_t(1)); })))), Value(r_33410), Value(fan3_33411), Value(wo2_33407), null, get(C6_33402, NM(298), SITE(40093)), (truthy(get(C6_33402, NM(298), SITE(40096))) ? get(get(C6_33402, NM(298), SITE(40094)), NM(49), SITE(40095)) : Value(0.0)), C6_33402, Value(0.0)}); set(e_33384, NM(1016), t64937, SITE(40097)); t64937; });
if (truthy(({ const bool t64939 = (wo2_33407 > 0.01); t64939 ? Value(t64939) : ({ const Value t64938 = humid_33365; !truthy(t64938) ? t64938 : get(o_33364, NM(1707), SITE(40098)); }); }))) {
(void)({ const Value t64954 = ({ const Value t64940[] = {((vale_33406 > 0.01) ? ({ const Value t64941[] = {({ const Value t64942 = sc_33360; ({ const Value t64943[] = {X_33377, z_33386, side7_33363}; invoke(t64942, NM(1437), SITE(40099), t64943, uint32_t(3)); }); }), ({ const Value t64944 = sc_33360; ({ const Value t64945[] = {element(humid_33365, 2.0)}; invoke(t64944, NM(966), SITE(40100), t64945, uint32_t(1)); }); }), Value((0.6 * vale_33406))}; call(G.mixc6_3447, undefined, t64941, uint32_t(3)); }) : ({ const Value t64946 = sc_33360; ({ const Value t64947[] = {X_33377, z_33386, side7_33363}; invoke(t64946, NM(1437), SITE(40101), t64947, uint32_t(3)); }); })), Value(({ double t64953 = ({ double t64951 = (0.92 + (0.16 * num(({ const Value t64948[] = {sd_33370, Value(79.0), Value((num(X_33377) / 37.0)), Value((num(z_33386) / 41.0))}; call(G.noise2_230, undefined, t64948, uint32_t(4)); })))); (t64951 * (1.0 - ((0.15 * vale_33406) * num(({ const Value t64949[] = {({ const Value t64950 = get(e_33384, NM(182), SITE(40102)); truthy(t64950) ? t64950 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_227, undefined, t64949, uint32_t(3)); }))))); }); (t64953 * (1.0 - ((0.24 * vale_33406) * (1.0 - num(({ const Value t64952[] = {get(e_33384, NM(232), SITE(40103)), Value(45.0), Value(90.0)}; call(G.ease_227, undefined, t64952, uint32_t(3)); })))))); }))}; call(G.dim3_3448, undefined, t64940, uint32_t(2)); }); set(K_33416, NM(877), t64954, SITE(40104)); t64954; });
}
if (truthy(({ const Value t64960 = ({ const Value t64959 = ({ const Value t64956 = ({ const Value t64955 = dryness_33368; !truthy(t64955) ? t64955 : Value(equal(get(e_33384, NM(508), SITE(40105)), null)); }); !truthy(t64956) ? t64956 : Value(!truthy(under14_33385)); }); !truthy(t64959) ? t64959 : Value(!truthy(({ const Value t64958 = get(C6_33402, NM(298), SITE(40106)); !truthy(t64958) ? t64958 : ({ const Value t64957 = get(get(C6_33402, NM(298), SITE(40107)), NM(641), SITE(40108)); truthy(t64957) ? t64957 : get(get(C6_33402, NM(298), SITE(40109)), NM(508), SITE(40110)); }); }))); }); !truthy(t64960) ? t64960 : Value(!truthy(get(C6_33402, NM(499), SITE(40111)))); }))) {
{
Value green4_33436 = ({ const Value t64961[] = {Value(({ Value t64963 = element(get(K_33416, NM(154), SITE(40112)), 1.0); (num(t64963) - ({ Value t64962 = element(get(K_33416, NM(154), SITE(40113)), 0.0); Jmax(num(t64962), num(element(get(K_33416, NM(154), SITE(40114)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_227, undefined, t64961, uint32_t(3)); });
if (less(green4_33436, Value(0.0), 1)) {
(void)({ const Value t64967 = ({ const Value t64964[] = {get(K_33416, NM(154), SITE(40115)), Value(({ double t64966 = (num(green4_33436) * (truthy(get(C6_33402, NM(298), SITE(40116))) ? 0.55 : 1.0)); (t64966 * ({ Value t64965 = j_33383->v; f3874(sc_33360, dryness_33368, l_33375, num(t64965), p_33376, side7_33363, up__33390, on13_33395); })); }))}; call(G.tinged_795, undefined, t64964, uint32_t(2)); }); set(K_33416, NM(154), t64967, SITE(40117)); t64967; });
}
}
}
if (((less(chir2_33380, Value(0.0), 1) && !truthy(get(C6_33402, NM(298), SITE(40118)))) && equal(get(e_33384, NM(508), SITE(40119)), null))) {
(void)({ const Value t64968[] = {sc_33360, K_33416, chir2_33380}; call(G.needles_3458, undefined, t64968, uint32_t(3)); });
}
if (truthy(get(e_33384, NM(468), SITE(40120)))) {
(void)({ const Value t64969 = K_33416; set(get(e_33384, NM(468), SITE(40121)), NM(1016), t64969, SITE(40122)); t64969; });
}
if (truthy(get(o_33364, NM(1711), SITE(40123)))) {
(void)({ const double t64972 = (truthy(({ const Value t64970 = o_33364; ({ const Value t64971[] = {X_33377, z_33386, get(e_33384, NM(232), SITE(40124))}; invoke(t64970, NM(1711), SITE(40125), t64971, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K_33416, NM(1633), Value(t64972), SITE(40126)); t64972; });
}
}
} }
}
} }
if (truthy(get(o_33364, NM(1707), SITE(40127)))) {
{
Value now4_33437 = Value(array()); Value lit7_33438 = Value(array());
{ double i_33444 = 0.0;
for (; less(Value(i_33444), N8_33369, 0); (i_33444 = (i_33444 + 1.0))) {
{
(void)({ const Value t64974 = now4_33437; ({ const Value t64975[] = {({ const Value t64976 = element(col_33362, i_33444); ({ const Value t64977[] = {Value(function(w3880, "", 1, {}, 2))}; invoke(t64976, NM(16), SITE(40128), t64977, uint32_t(1)); }); })}; invoke(t64974, NM(2), SITE(40129), t64975, uint32_t(1)); }); });
(void)({ const Value t64978 = lit7_33438; ({ const Value t64979[] = {({ const Value t64980 = element(col_33362, i_33444); ({ const Value t64981[] = {Value(function(w3881, "", 1, {}, 2))}; invoke(t64980, NM(16), SITE(40130), t64981, uint32_t(1)); }); })}; invoke(t64978, NM(2), SITE(40131), t64979, uint32_t(1)); }); });
}
} }

Value trees3_33441 = (truthy(humid_33365) ? f3883(({ const Value t64982 = col_33362; ({ const Value t64983[] = {Value(function(w3886, "", 1, {}, 2))}; invoke(t64982, NM(16), SITE(40132), t64983, uint32_t(1)); }); }), N8_33369) : null); Value bare6_33442 = (truthy(humid_33365) ? f3883(({ const Value t64984 = col_33362; ({ const Value t64985[] = {Value(function(w3888, "", 1, {}, 2))}; invoke(t64984, NM(16), SITE(40133), t64985, uint32_t(1)); }); }), N8_33369) : null); Value twice_33443 = (truthy(humid_33365) ? f3883(f3883(now4_33437, N8_33369), N8_33369) : null);
{ double i_33463 = (truthy(element(get(o_33364, NM(132), SITE(40134)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t64987 = i_33463; less(Value(t64987), (truthy(element(get(o_33364, NM(132), SITE(40135)), 1.0)) ? Value((num(N8_33369) - 1.0)) : N8_33369), 0); }); (i_33463 = (i_33463 + 1.0))) {
{ double j_33464 = 4.0;
for (; ({ double t64989 = j_33464; (t64989 < (num(lengthOf(element(col_33362, i_33463), SITE(40136))) - 4.0)); }); (j_33464 = (j_33464 + 1.0))) {
{
Value q2_33465 = element(now4_33437, i_33463); double v_33466 = ({ double t64990 = i_33463; f3882(now4_33437, Value(t64990), Value(j_33464), N8_33369); }); Value K_33467 = get(({ Value t64991 = element(col_33362, i_33463); element(t64991, j_33464); }), NM(1016), SITE(40137));
if (less(get(K_33467, NM(434), SITE(40138)), Value(0.3), 1)) {
(void)({ const Value t64996 = ({ const Value t64992[] = {get(K_33467, NM(576), SITE(40139)), Value((1.0 + ({ double t64994 = (({ double t64993 = i_33463; f3882(lit7_33438, Value(t64993), Value(j_33464), N8_33369); }) - 1.0); (t64994 * (truthy(M7_33367) ? 1.0 : 0.65)); }))), ({ const Value t64995[] = {get(K_33467, NM(434), SITE(40140)), Value(0.3), Value(0.6)}; call(G.ease_227, undefined, t64995, uint32_t(3)); })}; call(G.mix3_225, undefined, t64992, uint32_t(3)); }); set(K_33467, NM(576), t64996, SITE(40141)); t64996; });
}
(void)({ const Value t65000 = (truthy(humid_33365) ? ({ Value t64997 = element(twice_33443, i_33463); element(t64997, j_33464); }) : Value(Jmax(v_33466, ({ double t64999 = (0.8 * num(element(q2_33465, j_33464))); (t64999 * num(({ const Value t64998[] = {get(K_33467, NM(434), SITE(40142)), Value(0.85), Value(1.1)}; call(G.ease_227, undefined, t64998, uint32_t(3)); }))); })))); set(K_33467, NM(152), t65000, SITE(40143)); t65000; });
if (truthy(humid_33365)) {
{
(void)({ const double t65003 = Jmin(1.0, ({ double t65002 = ({ double t65001 = i_33463; f3882(trees3_33441, Value(t65001), Value(j_33464), N8_33369); }); (t65002 * (1.0 - (0.8 * num(get(K_33467, NM(152), SITE(40144)))))); })); set(K_33467, NM(1091), Value(t65003), SITE(40145)); t65003; });
(void)({ const Value t65006 = ({ const Value t65004[] = {get(K_33467, NM(1313), SITE(40146)), Value(({ double t65005 = i_33463; f3882(bare6_33442, Value(t65005), Value(j_33464), N8_33369); })), Value(0.85)}; call(G.mix3_225, undefined, t65004, uint32_t(3)); }); set(K_33467, NM(1313), t65006, SITE(40147)); t65006; });
}
}
}
} }
} }
}
}
{ double i_33468 = 1.0;
for (; ({ double t65008 = i_33468; (t65008 < (num(N8_33369) - 2.0)); }); (i_33468 = (i_33468 + 1.0))) {
if ((({ Value t65009 = get(element(LG_33361, (i_33468 + 1.0)), NM(77), SITE(40148)); (num(t65009) - num(get(element(LG_33361, i_33468), NM(77), SITE(40149)))); }) < 0.1)) {
{ double j_33469 = 0.0;
for (; ({ double t65011 = j_33469; less(Value(t65011), lengthOf(element(col_33362, i_33468), SITE(40150)), 0); }); (j_33469 = (j_33469 + 1.0))) {
{
Value a2_33470 = ({ Value t65012 = element(col_33362, i_33468); element(t65012, j_33469); }); Value b_33471 = ({ Value t65013 = element(col_33362, (i_33468 + 1.0)); element(t65013, j_33469); });
if ((std::fabs(({ Value t65014 = get(a2_33470, NM(197), SITE(40151)); (num(t65014) - num(get(b_33471, NM(197), SITE(40152)))); })) < 1.6)) {
(void)({ Value t65019 = get(a2_33470, NM(1016), SITE(40159)); ({ const double t65018 = ({ Value t65017 = get(b_33471, NM(1016), SITE(40157)); ({ const double t65016 = (0.5 * num(({ Value t65015 = get(get(a2_33470, NM(1016), SITE(40153)), NM(576), SITE(40154)); add(t65015, get(get(b_33471, NM(1016), SITE(40155)), NM(576), SITE(40156))); }))); set(t65017, NM(576), Value(t65016), SITE(40158)); t65016; }); }); set(t65019, NM(576), Value(t65018), SITE(40160)); t65018; }); });
}
}
} }
}
} }
return undefined;
}
// function 104538
Value w3922(const Call& c) { (void)c;   const Value o_33517 = c.fn->held_()[0]; const Value F6_33526 = c.fn->held_()[1];  Value e_33580 = c[0]; 
return listed({get(e_33580, NM(133), SITE(40408)), Value(({ Value t65231 = ({ const Value t65229 = o_33517; ({ const Value t65230[] = {e_33580}; invoke(t65229, NM(7), SITE(40409), t65230, uint32_t(1)); }); }); (num(t65231) / num(get(F6_33526, NM(641), SITE(40410)))); }))});
}
// wall2 105091
Value w3982(const Call& c) { (void)c;     Value T5_33949 = c[0]; Value L3_33950 = c[1]; Value i_33951 = c[2]; Value tar5_33952 = c[3]; const Value t65753 = listOf(c[4]); Value b0_33953 = element(t65753, 0.0); Value b1_33954 = element(t65753, 1.0); 
const Value t65754 = T5_33949; needObject(t65754); Value a2_33955 = get(t65754, NM(120), SITE(40806)); Value up6_33956 = get(t65754, NM(665), SITE(40807)); Value m3_33957 = get(i_33951, NM(77), SITE(40808)); double H6_33958 = 2.15; Value c2_33959 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f3983((-60.0), ((-num(b1_33954)) - 0.3), m3_33957, tar5_33952, i_33951, up6_33956, L3_33950, a2_33955, H6_33958, c2_33959);
(void)f3983(((-num(b0_33953)) + 0.3), 60.0, m3_33957, tar5_33952, i_33951, up6_33956, L3_33950, a2_33955, H6_33958, c2_33959);
return undefined;
}
// function 105317
Value w3996(const Call& c) { (void)c;   const Value ro_34053 = c.fn->held_()[0];  Value p2_34077 = c[0]; 
return add(f3992(p2_34077), Value(0.4));
}
// function 111456
Value w4251(const Call& c) { (void)c;   const Value q2_35987 = c.fn->held_()[0]; const double nl_35992 = num(c.fn->held_()[1]);  Value __36002 = c[0]; Value i_36003 = c[1]; 
return ({ Value t69460 = get(q2_35987, NM(239), SITE(43078)); add(t69460, Value(({ Value t69459 = get(q2_35987, NM(197), SITE(43079)); (num(t69459) * (truthy(({ const Value t69458 = get(q2_35987, NM(15), SITE(43080)); !truthy(t69458) ? t69458 : Value(less(get(q2_35987, NM(4), SITE(43081)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_36003)) / nl_35992)))) : (num(i_36003) / nl_35992))); }))); });
}
// function 111456
Value w4254(const Call& c) { (void)c;   const Value q2_35987 = c.fn->held_()[0];  Value y2_36007 = c[0]; Value i_36008 = c[1]; Value l_36009 = c[2]; 
return Value((!truthy(i_36008) || ({ double t69461 = (num(y2_36007) - num(element(l_36009, (num(i_36008) - 1.0)))); (t69461 > ((num(get(q2_35987, NM(197), SITE(43082))) * 0.012) + 0.02)); })));
}
// function 113349
Value w4445(const Call& c) { (void)c;   const Value y_37101 = c.fn->held_()[0]; const Value s2_37086 = c.fn->held_()[1]; const Value out10_37044 = c.fn->held_()[2]; const Value cache2_37049 = c.fn->held_()[3]; const Value sc_37042 = c.fn->held_()[4]; const Value S03_37046 = c.fn->held_()[5];  Value v_37103 = c[0]; 
return ({ Value t71411 = element(v_37103, 0.0); Value t71412 = f4443(element(v_37103, 2.0), s2_37086); f4457(t71411, t71412, add(element(v_37103, 1.0), y_37101), out10_37044, cache2_37049, sc_37042, S03_37046); });
}
// function 113352
Value w4447(const Call& c) { (void)c;   const Value seats2_37062 = c.fn->held_()[0]; const double a2_37047 = num(c.fn->held_()[1]); const Value b_37048 = c.fn->held_()[2]; const Value s2_37086 = c.fn->held_()[3]; const Value S37_37060 = c.fn->held_()[4]; const Value low9_37090 = c.fn->held_()[5]; const Value sc_37042 = c.fn->held_()[6]; const Value S03_37046 = c.fn->held_()[7]; const Value cache2_37049 = c.fn->held_()[8]; const Value out10_37044 = c.fn->held_()[9];  const Value t71413 = listOf(c[0]); Value X_37105 = element(t71413, 0.0); Value d_37106 = element(t71413, 1.0); Value y_37107 = element(t71413, 2.0); Value who4_37108 = element(t71413, 3.0); Value die2_37109 = element(t71413, 4.0); Value h4_37110 = element(t71413, 5.0); Value sit2_37111 = element(t71413, 6.0); 
if (f4459(X_37105, a2_37047, b_37048)) {
(void)({ const Value t71414 = seats2_37062; ({ const Value t71415[] = {listed({({ Value t71417 = f4443(d_37106, s2_37086); f4457(X_37105, t71417, ({ Value t71416 = (truthy(sit2_37111) ? Value((num(y_37107) - 0.46)) : y_37107); add(t71416, f4444((less(d_37106, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_37105) / 8.0)) * 8.0)), Value((Jround((num(d_37106) / 4.0)) * 4.0))})), S37_37060, low9_37090, a2_37047, b_37048, sc_37042, s2_37086, S03_37046, cache2_37049, out10_37044)); }), out10_37044, cache2_37049, sc_37042, S03_37046); }), who4_37108, die2_37109, h4_37110})}; invoke(t71414, NM(2), SITE(44435), t71415, uint32_t(1)); }); });
}
return undefined;
}
// at15 113252
Value f4457(Value X_37164, Value o_37165, Value h4_37166, Value out10_37044, Value cache2_37049, Value sc_37042, Value S03_37046) { 
Value p_37167 = f4456(X_37164, cache2_37049, sc_37042, S03_37046, out10_37044);
return listed({({ Value t71479 = get(p_37167, NM(7), SITE(44463)); add(t71479, Value((num(get(p_37167, NM(154), SITE(44464))) * num(o_37165)))); }), add(Value(({ Value t71480 = get(p_37167, NM(215), SITE(44465)); (num(t71480) - num(get(out10_37044, NM(8), SITE(44466)))); })), h4_37166), ({ Value t71481 = get(p_37167, NM(133), SITE(44467)); add(t71481, Value((num(get(p_37167, NM(140), SITE(44468))) * num(o_37165)))); })});
}
// paint4 113617
Value f4483(Value c2_37395, Value L3_37388) { 
return ({ const Value t71761 = (truthy(L3_37388) ? ({ const Value t71759 = L3_37388; ({ const Value t71760[] = {c2_37395}; invoke(t71759, NM(282), SITE(44672), t71760, uint32_t(1)); }); }) : c2_37395); ({ const Value t71762[] = {Value(function(w4484, "", 1, {}, 2))}; invoke(t71761, NM(16), SITE(44673), t71762, uint32_t(1)); }); });
}
// at15 113697
Value f4493(Value u_37467, Value v_37468, Value p_37458, Value e_37459, Value X_37460, double w_37461, double m3_37457) { Globals& G = *now_; 
return listed({Value(({ double t71921 = ({ Value t71920 = element(p_37458, 0.0); (num(t71920) - num(element(e_37459, 0.0))); }); (t71921 + ((num(element(X_37460, 0.0)) * num(u_37467)) * w_37461)); })), Value((({ double t71923 = ({ Value t71922 = element(p_37458, 1.0); (num(t71922) - num(element(e_37459, 1.0))); }); (t71923 + (num(v_37468) * G.TALL7_3797)); }) - (6.0 / m3_37457))), Value(({ double t71925 = ({ Value t71924 = element(p_37458, 2.0); (num(t71924) - num(element(e_37459, 2.0))); }); (t71925 + ((num(element(X_37460, 2.0)) * num(u_37467)) * w_37461)); })), Value((0.5 + (num(u_37467) * 0.5))), Value((1.0 - num(v_37468)))});
}
// bare6 116910
double f4604(Value i_38105, Value p_38106, Value least_38107, Value D10_38084) { if (missing(least_38107)) least_38107 = Value(0.16); 
if (less(element(D10_38084, add(i_38105, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_38108 = element(D10_38084, i_38105); Value v_38109 = element(D10_38084, add(i_38105, Value(1.0))); Value w_38110 = element(D10_38084, add(i_38105, Value(2.0))); double k_38111 = ({ double t72867 = ({ double t72866 = ({ double t72865 = (num(u_38108) * num(element(p_38106, 0.0))); (t72865 + (num(v_38109) * num(element(p_38106, 1.0)))); }); (t72866 + (num(w_38110) * num(element(p_38106, 2.0)))); }); (t72867 / num(element(p_38106, 3.0))); });
if (less(Value(k_38111), least_38107, 2)) {
return 0.0;
}
double a2_38112 = (num(u_38108) - (k_38111 * num(element(p_38106, 0.0)))); double b_38113 = (num(v_38109) - (k_38111 * num(element(p_38106, 1.0)))); double g_38114 = (num(w_38110) - (k_38111 * num(element(p_38106, 2.0)))); double r_38115 = (((a2_38112 * a2_38112) + (b_38113 * b_38113)) + (g_38114 * g_38114)); double far7_38116 = (less(least_38107, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_38106, 4.0)) * 0.2))); double near13_38117 = (far7_38116 * 0.52);
return ((r_38115 >= (far7_38116 * far7_38116)) ? 0.0 : ((less(Value(k_38111), add(least_38107, Value(0.16)), 3) ? 1.0 : ((k_38111 - num(least_38107)) / 0.16)) * ((r_38115 <= (near13_38117 * near13_38117)) ? 1.0 : ((far7_38116 - std::sqrt(r_38115)) / (far7_38116 - near13_38117)))));
}
// function 117072
Value w4626(const Call& c) { (void)c;   const Value q2_38274 = c.fn->held_()[0];  Value x_38277 = c[0]; 
return Value((Jround((num(x_38277) - num(element(get(q2_38274, NM(7), SITE(45382)), 0.0)))) * 4.0));
}
// function 117079
Value w4627(const Call& c) { (void)c;   const Value p_38280 = c.fn->held_()[0];  Value v_38287 = c[0]; Value e_38288 = c[1]; 
return Value((num(element(p_38280, e_38288)) - num(v_38287)));
}
// sideOf 117105
Value f4629(Value o_38293) { Globals& G = *now_; 
if (({ Value t72924 = get(o_38293, NM(1419), SITE(45383)); !equal(t72924, ({ 0.0; undefined; })); })) {
{
Value A3_38301 = ({ Value t72925 = G.ART_1497; element(t72925, get(o_38293, NM(1419), SITE(45384))); });
return made(SHAPE(666), {Value(true), Value((({ Value t72926 = get(A3_38301, NM(561), SITE(45385)); (num(t72926) - num(get(A3_38301, NM(563), SITE(45386)))); }) * 100.0)), ({ const Value t72927 = get(A3_38301, NM(610), SITE(45387)); ({ const Value t72928[] = {Value(function(w4630, "", 1, {A3_38301}, 2))}; invoke(t72927, NM(16), SITE(45388), t72928, uint32_t(1)); }); }), get(A3_38301, NM(388), SITE(45389)), (truthy(({ const Value t72934 = ({ const Value t72933 = get(A3_38301, NM(577), SITE(45406)); !truthy(t72933) ? t72933 : Value(!truthy(get(A3_38301, NM(1827), SITE(45407)))); }); !truthy(t72934) ? t72934 : Value(!truthy(get(o_38293, NM(569), SITE(45408)))); })) ? made(SHAPE(667), {Value((({ Value t72929 = element(get(A3_38301, NM(577), SITE(45390)), 0.0); (num(t72929) - num(get(A3_38301, NM(563), SITE(45391)))); }) * 100.0)), Value((num(element(get(A3_38301, NM(577), SITE(45392)), 1.0)) * 100.0)), get(A3_38301, NM(436), SITE(45393))}) : (truthy(({ const Value t72932 = get(A3_38301, NM(1121), SITE(45404)); !truthy(t72932) ? t72932 : Value(!truthy(get(o_38293, NM(569), SITE(45405)))); })) ? made(SHAPE(668), {Value(({ double t72930 = (num(element(get(A3_38301, NM(1682), SITE(45394)), 0.0)) * 100.0); (t72930 - (num(get(A3_38301, NM(563), SITE(45395))) * 100.0)); })), (truthy(get(o_38293, NM(1826), SITE(45401))) ? get(({ const Value t72931[] = {get(o_38293, NM(1419), SITE(45396)), get(get(o_38293, NM(282), SITE(45397)), NM(154), SITE(45398))}; call(G.racer_1518, undefined, t72931, uint32_t(2)); }), NM(176), SITE(45399)) : get(G.DRIVES_1519, NM(176), SITE(45400))), Value((num(element(get(A3_38301, NM(1682), SITE(45402)), 1.0)) * 100.0)), Value(!truthy(get(o_38293, NM(1826), SITE(45403)))), Value(true)}) : null)), Value(function(w4631, "wing", 1, {A3_38301}, 2)), Value(function(w4632, "draw", 3, {o_38293, A3_38301}, 2))});
}
}
if (({ Value t72935 = get(o_38293, NM(1828), SITE(45409)); !equal(t72935, ({ 0.0; undefined; })); })) {
{
Value K2_38308 = ({ Value t72936 = get(o_38293, NM(56), SITE(45410)); f488(t72936, get(o_38293, NM(582), SITE(45411))); }); Value p2_38309 = ({ Value t72937 = get(K2_38308, NM(560), SITE(45412)); element(t72937, get(o_38293, NM(1828), SITE(45413))); }); double tail3_38310 = (truthy(get(o_38293, NM(1828), SITE(45417))) ? 0.0 : ({ Value t72939 = get(p2_38309, NM(562), SITE(45414)); (num(t72939) - ({ Value t72938 = get(K2_38308, NM(580), SITE(45415)); (num(t72938) - (num(get(K2_38308, NM(58), SITE(45416))) / 2.0)); })); })); Value all6_38311 = f4629(({ Obj* t72940 = object(3); copyInto(t72940, o_38293); t72940->put(NM(1828), ({ 0.0; undefined; })); t72940->put(NM(137), ({ Obj* t72941 = object(2); copyInto(t72941, get(o_38293, NM(137), SITE(45418))); t72941->put(NM(310), get(o_38293, NM(1828), SITE(45419))); Value{t72941}; })); Value{t72940}; }));
return made(SHAPE(669), {Value((({ Value t72942 = get(p2_38309, NM(561), SITE(45420)); (num(t72942) - num(get(p2_38309, NM(562), SITE(45421)))); }) * 100.0)), Value((num(get(p2_38309, NM(444), SITE(45422))) * 100.0)), Value(true), ({ const Value t72943 = get(p2_38309, NM(4), SITE(45423)); ({ const Value t72944[] = {Value(function(w4634, "", 1, {p2_38309}, 2))}; invoke(t72943, NM(16), SITE(45424), t72944, uint32_t(1)); }); }), Value(function(w4635, "draw", 2, {Value(tail3_38310), all6_38311}, 2))});
}
}
Value K_38294 = ({ Value t72945 = get(o_38293, NM(56), SITE(45425)); f488(t72945, get(o_38293, NM(582), SITE(45426))); }); double len2_38295 = (num(get(K_38294, NM(58), SITE(45427))) * 100.0); double back5_38296 = ((num(get(K_38294, NM(580), SITE(45428))) * 100.0) - (len2_38295 / 2.0)); Value axles_38297 = ({ const Value t72946 = get(K_38294, NM(560), SITE(45429)); ({ const Value t72947[] = {Value(function(w4636, "", 2, {K_38294, Value(back5_38296)}, 2))}; invoke(t72946, NM(490), SITE(45430), t72947, uint32_t(1)); }); });
Value p_38299 = ({ const Value t72948 = get(o_38293, NM(1115), SITE(45431)); truthy(t72948) ? t72948 : TX(1896); });
Value wear5_38300 = ({ Value t72950 = made(SHAPE(670), {made(SHAPE(671), {p_38299, TX(2538), TX(2539)}), made(SHAPE(672), {TX(2540), TX(2540), p_38299}), made(SHAPE(672), {TX(2540), TX(2540), TX(2541)}), made(SHAPE(673), {({ const Value t72949 = get(o_38293, NM(1832), SITE(45432)); truthy(t72949) ? t72949 : p_38299; }), TX(2542), TX(2543), TX(2544)})}); element(t72950, get(o_38293, NM(56), SITE(45433))); });
return made(SHAPE(674), {Value(len2_38295), axles_38297, Value((num(get(K_38294, NM(444), SITE(45434))) * 100.0)), get(element(get(K_38294, NM(560), SITE(45435)), 0.0), NM(359), SITE(45436)), Value(function(w4640, "draw", 2, {o_38293, wear5_38300, p_38299, K_38294}, 2))});
}
// stripes2 121051
Value f4873(Value P15_39598, double y02_39599, double y12_39600, double w_39601) { Globals& G = *now_; if (missing(w_39601)) w_39601 = 114.0; 
(void)({ const Value t75337[] = {P15_39598, ({ const Value t75338[] = {Value((-w_39601)), Value(y02_39599), Value(w_39601), Value(y12_39600)}; call(G.bx_3900, undefined, t75338, uint32_t(4)); }), Value(function(w4874, "", 0, {P15_39598, Value(w_39601), Value(y02_39599), Value(y12_39600)}, 2))}; call(G.inside10_3907, undefined, t75337, uint32_t(3)); });
return undefined;
}
// ustail 121057
Value f4875(Value P15_39603, Value top3_39604, double w_39605) { Globals& G = *now_; if (missing(w_39605)) w_39605 = 124.0; 
(void)({ const Value t75346 = P15_39603; ({ const Value t75347[] = {({ const Value t75348[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_39604) - 12.0)), Value(1.0)}; call(G.bx_3900, undefined, t75348, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75346, NM(121), SITE(46641), t75347, uint32_t(2)); }); });
(void)({ const Value t75349 = P15_39603; ({ const Value t75350[] = {({ const Value t75351[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_39604) - 12.0)), Value(1.0)}; call(G.bx_3900, undefined, t75351, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t75349, NM(1847), SITE(46642), t75350, uint32_t(4)); }); });
(void)({ const Value t75352 = P15_39603; ({ const Value t75353[] = {({ const Value t75354[] = {Value(50.0), Value(50.0), Value(57.0), top3_39604}; call(G.bx_3900, undefined, t75354, uint32_t(4)); }), TX(2577)}; invoke(t75352, NM(121), SITE(46643), t75353, uint32_t(2)); }); });
(void)({ const Value t75355[] = {P15_39603, Value((num(top3_39604) - 14.0)), Value(w_39605), TX(2577)}; call(G.deck3_3984, undefined, t75355, uint32_t(4)); });
Value d_39606 = ({ const Value t75356[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3900, undefined, t75356, uint32_t(5)); });
(void)({ const Value t75357 = P15_39603; ({ const Value t75358[] = {d_39606, TX(2576)}; invoke(t75357, NM(196), SITE(46644), t75358, uint32_t(2)); }); });
(void)({ const Value t75359 = P15_39603; ({ const Value t75360[] = {d_39606, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t75359, NM(251), SITE(46645), t75360, uint32_t(4)); }); });
{ double x_39607 = 0.0;
for (; (x_39607 < 108.0); (void)(x_39607 = (x_39607 + 30.0))) {
{
(void)({ const Value t75362 = P15_39603; ({ const Value t75363[] = {({ const Value t75364[] = {Value(({ double t75365 = x_39607; (t75365 + (truthy(x_39607) ? 0.0 : 1.0)); })), Value(48.4), Value((x_39607 + 15.0)), Value(54.6)}; call(G.bx_3900, undefined, t75364, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t75362, NM(121), SITE(46646), t75363, uint32_t(2)); }); });
(void)({ const Value t75366 = P15_39603; ({ const Value t75367[] = {({ const Value t75368[] = {Value((x_39607 + 15.0)), Value(48.4), Value(Jmin((x_39607 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3900, undefined, t75368, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t75366, NM(121), SITE(46647), t75367, uint32_t(2)); }); });
}
} }
(void)({ const Value t75369 = P15_39603; ({ const Value t75370[] = {({ const Value t75371[] = {Value(62.0), Value((num(top3_39604) - 28.0)), Value(122.0), Value((num(top3_39604) - 12.0)), Value(2.0)}; call(G.bx_3900, undefined, t75371, uint32_t(5)); }), TX(2555)}; invoke(t75369, NM(121), SITE(46648), t75370, uint32_t(2)); }); });
for (Walk t75372(listed({listed({TX(46), Value(112.0)}), listed({TX(1905), Value(94.0)}), listed({TX(2569), Value(76.0)})})); t75372.next();) { const Value t75373 = listOf(t75372.now()); Value k_39608 = element(t75373, 0.0); Value x_39609 = element(t75373, 1.0);
{
(void)({ const Value t75374 = P15_39603; ({ const Value t75375[] = {k_39608, ({ const Value t75376[] = {x_39609, Value((num(top3_39604) - 20.0)), Value(6.0)}; call(G.ov_3901, undefined, t75376, uint32_t(3)); })}; invoke(t75374, NM(272), SITE(46649), t75375, uint32_t(2)); }); });
(void)({ const Value t75377 = P15_39603; ({ const Value t75378[] = {({ const Value t75379[] = {x_39609, Value((num(top3_39604) - 20.0)), Value(6.4)}; call(G.ov_3901, undefined, t75379, uint32_t(3)); }), Value(0.9), TX(1477), Value(0.8)}; invoke(t75377, NM(1847), SITE(46650), t75378, uint32_t(4)); }); });
}
}
for (Walk t75380(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t75380.next();) { Value x_39610 = t75380.now();
(void)({ const Value t75381 = P15_39603; ({ const Value t75382[] = {({ const Value t75383[] = {Value((num(x_39610) - 4.0)), Value((num(top3_39604) - 9.0)), add(x_39610, Value(4.0)), Value((num(top3_39604) - 5.0)), Value(1.0)}; call(G.bx_3900, undefined, t75383, uint32_t(5)); }), TX(45)}; invoke(t75381, NM(196), SITE(46651), t75382, uint32_t(2)); }); });
}
(void)({ const Value t75384 = P15_39603; ({ const Value t75385[] = {Value((-34.0)), Value((num(top3_39604) - 22.0)), Value(30.5), Value(14.0)}; invoke(t75384, NM(600), SITE(46652), t75385, uint32_t(4)); }); });
return undefined;
}
// pools3 137529
Value f4936(Value A3_39989, Value s2_39990, double from3_39991, double rain2_39992, Value L3_39993) { Globals& G = *now_; 
Value X_39994 = get(get(A3_39989, NM(4), SITE(47043)), NM(426), SITE(47044));
if (truthy(({ const Value t76153 = ({ const bool t76152 = !truthy(({ Value t76150; t76150 = ({ const Value t76151 = X_39994; if (t76151.none()) goto L76149; get(t76151, NM(1869), SITE(47045)); }); L76149: t76150; })); t76152 ? Value(t76152) : get(get(A3_39989, NM(4), SITE(47046)), NM(117), SITE(47047)); }); truthy(t76153) ? t76153 : get(A3_39989, NM(340), SITE(47048)); }))) {
return undefined;
}
Value l_39995 = ({ const Value t76154 = X_39994; ({ const Value t76155[] = {Value(from3_39991), add(s2_39990, Value(G.SEEN3_4351))}; invoke(t76154, NM(1869), SITE(47049), t76155, uint32_t(2)); }); }); Value f3_39996 = ({ const Value t76156 = X_39994; ({ const Value t76157[] = {Value(from3_39991), add(s2_39990, Value(G.SEEN3_4351))}; invoke(t76156, NM(1870), SITE(47050), t76157, uint32_t(2)); }); }); Value gl_39997 = get(A3_39989, NM(327), SITE(47051)); Value g_39998 = get(gl_39997, NM(251), SITE(47052)); Value T5_39999 = get(A3_39989, NM(1459), SITE(47053)); Value E2_40000 = get(A3_39989, NM(832), SITE(47054));
(void)({ const Value t76158 = l_39995; set(A3_39989, NM(1871), t76158, SITE(47055)); t76158; });
if ((!truthy(lengthOf(l_39995, SITE(47056))) && !truthy(lengthOf(f3_39996, SITE(47057))))) {
return undefined;
}
Box* n3_40001 = box(Value(0.0));


for (Walk t76159(l_39995); t76159.next();) { Value p_40031 = t76159.now();
{
Value L5_40032 = ({ Value t76160 = get(p_40031, NM(58), SITE(47058)); add(t76160, Value(G.MORE2_4355)); }); double m3_40033 = Jmax(1.0, std::ceil(({ double t76161 = (2.0 * num(L5_40032)); (t76161 / G.STEP11_4352); })));
if (({ Value t76163 = ({ Value t76162 = n3_40001->v; add(t76162, Value(((m3_40033 * 6.0) * G.V2_4354))); }); less(t76163, lengthOf(G.B12_4357, SITE(47059)), 1); })) {
break;
}
{ double i_40034 = 0.0;
for (; (i_40034 < m3_40033); (i_40034 = (i_40034 + 1.0))) {
{
double a2_40035 = ({ double t76166 = (num(get(p_40031, NM(77), SITE(47060))) - num(L5_40032)); (t76166 + (({ double t76165 = (2.0 * num(L5_40032)); (t76165 * i_40034); }) / m3_40033)); }); double b_40036 = ({ double t76168 = (num(get(p_40031, NM(77), SITE(47061))) - num(L5_40032)); (t76168 + (({ double t76167 = (2.0 * num(L5_40032)); (t76167 * (i_40034 + 1.0)); }) / m3_40033)); });
(void)({ Value t76174 = get(p_40031, NM(7), SITE(47062)); Value t76175 = ({ Value t76169 = get(p_40031, NM(4), SITE(47063)); add(t76169, Value(G.MORE2_4355)); }); Value t76176 = ({ const Value t76170 = get(A3_39989, NM(4), SITE(47064)); ({ const Value t76171[] = {Value(a2_40035)}; invoke(t76170, NM(40), SITE(47065), t76171, uint32_t(1)); }); }); Value t76177 = ({ const Value t76172 = get(A3_39989, NM(4), SITE(47066)); ({ const Value t76173[] = {Value(b_40036)}; invoke(t76172, NM(40), SITE(47067), t76173, uint32_t(1)); }); }); Value t76178 = get(p_40031, NM(122), SITE(47068)); Value t76179 = get(p_40031, NM(58), SITE(47069)); Value t76180 = get(p_40031, NM(131), SITE(47070)); Value t76181 = get(p_40031, NM(542), SITE(47071)); Value t76182 = get(p_40031, NM(542), SITE(47072)); Value t76183 = get(p_40031, NM(77), SITE(47073)); f4938(Value(a2_40035), Value(b_40036), t76174, t76175, t76176, t76177, t76178, t76179, t76180, t76181, t76182, t76183, get(p_40031, NM(121), SITE(47074)), T5_39999, E2_40000, n3_40001); });
}
} }
}
}
double low9_40004 = ((1.05 + ({ double t76184 = (1.1 * num(get(L3_39993, NM(278), SITE(47075)))); (t76184 * (1.0 - num(get(L3_39993, NM(278), SITE(47076))))); })) / 255.0);
(void)({ const Value t76185 = g_39998; ({ const Value t76186[] = {get(g_39998, NM(1872), SITE(47077))}; invoke(t76185, NM(1724), SITE(47078), t76186, uint32_t(1)); }); });
(void)({ const Value t76187 = g_39998; ({ const Value t76188[] = {Value((-1.0)), Value((-3.0))}; invoke(t76187, NM(1873), SITE(47079), t76188, uint32_t(2)); }); });
(void)({ const Value t76189 = g_39998; ({ const Value t76190[] = {Value(false)}; invoke(t76189, NM(1725), SITE(47080), t76190, uint32_t(1)); }); });
(void)({ const Value t76191 = gl_39997; ({ const Value t76192[] = {TX(2646), made(SHAPE(707), {({ const Value t76193[] = {Value((rain2_39992 * 1.6))}; call(G.clamp4_224, undefined, t76193, uint32_t(1)); }), Value((0.26 * num(get(L3_39993, NM(278), SITE(47081))))), listed({Value((num(element(get(L3_39993, NM(289), SITE(47082)), 0.0)) * low9_40004)), Value((num(element(get(L3_39993, NM(289), SITE(47083)), 1.0)) * low9_40004)), Value((num(element(get(L3_39993, NM(289), SITE(47084)), 2.0)) * low9_40004))})})}; invoke(t76191, NM(625), SITE(47085), t76192, uint32_t(2)); }); });
(void)({ const Value t76194 = gl_39997; ({ const Value t76195[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76194, NM(194), SITE(47086), t76195, uint32_t(2)); }); });
if (truthy(n3_40001->v)) {
(void)({ const Value t76196 = gl_39997; ({ const Value t76197[] = {TX(2646), G.B12_4357, n3_40001->v}; invoke(t76196, NM(818), SITE(47087), t76197, uint32_t(3)); }); });
}
(void)(n3_40001->v = Value(0.0));
for (Walk t76198(f3_39996); t76198.next();) { Value q2_40037 = t76198.now();
{
Value w_40038 = ({ const Value t76199 = get(A3_39989, NM(4), SITE(47088)); ({ const Value t76200[] = {get(q2_40037, NM(77), SITE(47089))}; invoke(t76199, NM(141), SITE(47090), t76200, uint32_t(1)); }); }); double r_40039 = ({ double t76202 = G.OURS_233; (t76202 - num(({ const Value t76201[] = {w_40038}; call(G.nearOf_242, undefined, t76201, uint32_t(1)); }))); }); double left_40040 = ({ double t76204 = G.OURS_233; (t76204 - num(({ const Value t76203[] = {w_40038}; call(G.farOf_243, undefined, t76203, uint32_t(1)); }))); }); double mid5_40041 = ((r_40039 + left_40040) / 2.0); double half5_40042 = (((r_40039 - left_40040) / 2.0) + 12.0); double a0_40043 = Jmax(num(get(q2_40037, NM(125), SITE(47091))), from3_39991); double b0_40044 = ({ Value t76205 = get(q2_40037, NM(522), SITE(47092)); Jmin(num(t76205), num(add(s2_39990, Value(G.SEEN3_4351)))); }); double m3_40045 = Jmax(1.0, std::ceil(((b0_40044 - a0_40043) / 8.0)));
if (((b0_40044 <= a0_40043) || ({ Value t76207 = ({ Value t76206 = n3_40001->v; add(t76206, Value(((m3_40045 * 6.0) * G.V2_4354))); }); less(t76207, lengthOf(G.B12_4357, SITE(47093)), 1); }))) {
continue;
}
{ double i_40046 = 0.0;
for (; (i_40046 < m3_40045); (i_40046 = (i_40046 + 1.0))) {
{
Value a2_40047 = ({ const Value t76209[] = {Value(a0_40043), Value(b0_40044), Value((i_40046 / m3_40045))}; call(G.mix3_225, undefined, t76209, uint32_t(3)); }); Value b_40048 = ({ const Value t76210[] = {Value(a0_40043), Value(b0_40044), Value(((i_40046 + 1.0) / m3_40045))}; call(G.mix3_225, undefined, t76210, uint32_t(3)); });
(void)({ Value t76217 = get(q2_40037, NM(13), SITE(47094)); Value t76218 = get(q2_40037, NM(13), SITE(47095)); double t76219 = ({ Value t76213 = get(q2_40037, NM(13), SITE(47096)); (num(t76213) - num(({ const Value t76211 = get(A3_39989, NM(4), SITE(47097)); ({ const Value t76212[] = {a2_40047}; invoke(t76211, NM(40), SITE(47098), t76212, uint32_t(1)); }); }))); }); double t76220 = ({ Value t76216 = get(q2_40037, NM(13), SITE(47099)); (num(t76216) - num(({ const Value t76214 = get(A3_39989, NM(4), SITE(47100)); ({ const Value t76215[] = {b_40048}; invoke(t76214, NM(40), SITE(47101), t76215, uint32_t(1)); }); }))); }); double t76221 = (std::floor((num(get(q2_40037, NM(77), SITE(47102))) / 1000.0)) * 1000.0); f4938(a2_40047, b_40048, Value(mid5_40041), Value(half5_40042), t76217, t76218, Value(half5_40042), Value(1.0), Value((-1.0)), Value(t76219), Value(t76220), Value(t76221), G.NONE7_4356, T5_39999, E2_40000, n3_40001); });
}
} }
}
}
if (truthy(n3_40001->v)) {
{
(void)({ const Value t76222 = g_39998; ({ const Value t76223[] = {Value(true)}; invoke(t76222, NM(1725), SITE(47103), t76223, uint32_t(1)); }); });
(void)({ const Value t76224 = gl_39997; ({ const Value t76225[] = {TX(2646), G.B12_4357, n3_40001->v}; invoke(t76224, NM(818), SITE(47104), t76225, uint32_t(3)); }); });
}
}
(void)({ const Value t76226 = g_39998; ({ const Value t76227[] = {get(g_39998, NM(1872), SITE(47105))}; invoke(t76226, NM(1875), SITE(47106), t76227, uint32_t(1)); }); });
(void)({ const Value t76228 = g_39998; ({ const Value t76229[] = {Value(true)}; invoke(t76228, NM(1725), SITE(47107), t76229, uint32_t(1)); }); });
return undefined;
}
// leg2 142654
Value f4989(Value c2_40481, Value a2_40482, double i_40483, Value tint4_40484) { Globals& G = *now_; 
Value cloth4_40485 = (({ Value t77125 = tint4_40484; equal(t77125, get(get(a2_40482, NM(116), SITE(47726)), NM(48), SITE(47727))); }) ? get(get(a2_40482, NM(116), SITE(47722)), NM(176), SITE(47723)) : get(get(a2_40482, NM(116), SITE(47724)), NM(352), SITE(47725)));
(void)(tint4_40484 = get(get(a2_40482, NM(116), SITE(47728)), NM(48), SITE(47729)));
Value s2_40486 = get(a2_40482, NM(77), SITE(47730)); double r_40487 = (truthy(i_40483) ? 1.0 : (-1.0)); double b_40488 = (3.0 + (i_40483 * 3.0)); Value f3_40489 = element(s2_40486, (b_40488 + 2.0)); double C1_40490 = std::cos(num(f3_40489)); double S110_40491 = std::sin(num(f3_40489)); double sp_40492 = (r_40487 * 0.1);
(void)({ Value t77126 = element(s2_40486, 0.0); Value t77127 = element(s2_40486, b_40488); Value t77128 = element(s2_40486, (b_40488 + 1.0)); double t77129 = G.TH_4521; f4986(Value(0.0), t77126, t77127, t77128, Value(t77129), Value(G.SH2_4522), Value(1.0)); });
(void)({ Value t77136 = ({ const Value t77130[] = {Value(0.0), Value((r_40487 * 0.08))}; call(G.fx_4556, undefined, t77130, uint32_t(2)); }); Value t77137 = ({ const Value t77131[] = {Value((num(element(s2_40486, 0.0)) - 0.02))}; call(G.fy_4557, undefined, t77131, uint32_t(1)); }); Value t77138 = ({ const Value t77132[] = {element(G.J3_4550, 0.0), Value(sp_40492)}; call(G.fx_4556, undefined, t77132, uint32_t(2)); }); Value t77139 = ({ const Value t77133[] = {element(G.J3_4550, 1.0)}; call(G.fy_4557, undefined, t77133, uint32_t(1)); }); Value t77140 = ({ const Value t77134[] = {element(G.J3_4550, 2.0), Value(sp_40492)}; call(G.fx_4556, undefined, t77134, uint32_t(2)); }); Value t77141 = ({ const Value t77135[] = {element(G.J3_4550, 3.0)}; call(G.fy_4557, undefined, t77135, uint32_t(1)); }); f4987(c2_40481, 0.125, t77136, t77137, t77138, t77139, t77140, t77141, tint4_40484, cloth4_40485); });
double q2_40493 = (G.AN_4523 * 0.55); Value bx2_40494 = add(({ Value t77142 = element(G.J3_4550, 2.0); add(t77142, Value((G.BALL_4532 * C1_40490))); }), Value((q2_40493 * S110_40491))); double by3_40495 = (num(({ Value t77143 = element(G.J3_4550, 3.0); add(t77143, Value((G.BALL_4532 * S110_40491))); })) - (q2_40493 * C1_40490)); Value bend3_40496 = ((less(f3_40489, Value((-0.05)), 0) && (by3_40495 < 0.07)) ? Value(0.0) : f3_40489);
(void)({ const Value t77144 = c2_40481; invoke(t77144, NM(174), SITE(47731), nullptr, uint32_t(0)); });
(void)({ const Value t77145 = c2_40481; ({ const Value t77146[] = {({ const Value t77147[] = {add(({ Value t77148 = element(G.J3_4550, 2.0); add(t77148, Value((G.HEEL_4528 * C1_40490))); }), Value((q2_40493 * S110_40491))), Value(sp_40492)}; call(G.fx_4556, undefined, t77147, uint32_t(2)); }), ({ const Value t77149[] = {Value((num(({ Value t77150 = element(G.J3_4550, 3.0); add(t77150, Value((G.HEEL_4528 * S110_40491))); })) - (q2_40493 * C1_40490)))}; call(G.fy_4557, undefined, t77149, uint32_t(1)); })}; invoke(t77145, NM(181), SITE(47732), t77146, uint32_t(2)); }); });
(void)({ const Value t77151 = c2_40481; ({ const Value t77152[] = {({ const Value t77153[] = {bx2_40494, Value((sp_40492 + (r_40487 * 0.02)))}; call(G.fx_4556, undefined, t77153, uint32_t(2)); }), ({ const Value t77154[] = {Value(by3_40495)}; call(G.fy_4557, undefined, t77154, uint32_t(1)); })}; invoke(t77151, NM(180), SITE(47733), t77152, uint32_t(2)); }); });
(void)({ const Value t77155 = c2_40481; ({ const Value t77156[] = {({ const Value t77157[] = {add(bx2_40494, Value((({ double t77158 = G.TOE_4529; (t77158 - G.BALL_4532); }) * std::cos(num(bend3_40496))))), Value((sp_40492 + (r_40487 * 0.03)))}; call(G.fx_4556, undefined, t77157, uint32_t(2)); }), ({ const Value t77159[] = {Value((by3_40495 + (({ double t77160 = G.TOE_4529; (t77160 - G.BALL_4532); }) * std::sin(num(bend3_40496)))))}; call(G.fy_4557, undefined, t77159, uint32_t(1)); })}; invoke(t77155, NM(180), SITE(47734), t77156, uint32_t(2)); }); });
(void)({ const double t77163 = ({ double t77162 = ({ double t77161 = (less(G.Fk_4553, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t77161, (0.075 * num(G.Fk_4553))); }); (t77162 + (less(G.Fk_4553, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_40481, NM(177), Value(t77163), SITE(47735)); t77163; });
(void)({ const Value t77164 = (less(G.Fk_4553, Value(14.0), 0) ? get(get(a2_40482, NM(116), SITE(47736)), NM(1784), SITE(47737)) : tint4_40484); set(c2_40481, NM(173), t77164, SITE(47738)); t77164; });
(void)({ const Value t77165 = c2_40481; invoke(t77165, NM(178), SITE(47739), nullptr, uint32_t(0)); });
if (less(G.Fk_4553, Value(14.0), 3)) {
{
(void)({ const double t77166 = (0.075 * num(G.Fk_4553)); set(c2_40481, NM(177), Value(t77166), SITE(47740)); t77166; });
(void)({ const Value t77167 = get(get(a2_40482, NM(116), SITE(47741)), NM(1784), SITE(47742)); set(c2_40481, NM(173), t77167, SITE(47743)); t77167; });
(void)({ const Value t77168 = c2_40481; invoke(t77168, NM(178), SITE(47744), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 147051
Value w5043(const Call& c) { (void)c;   const double top3_40803 = num(c.fn->held_()[0]);  Value own9_40816 = c[0]; 
return Value(function(w5044, "", 2, {own9_40816, Value(top3_40803)}, 2));
}
// voice 147175
Value f5058(Value car3_40884, Value opt_40885, Value launch_40886, Value pos_40887, Value finish2_40888) { Globals& G = *now_; 
double n3_40889 = ((num(lengthOf(pos_40887, SITE(48315))) - 1.0) * 2.0); Value rpm_40890 = Value(array()); Value gas_40891 = Value(array()); double K_40892 = (30.0 / M_PI); Value start3_40893 = ({ Value t78057 = get(car3_40884, NM(1917), SITE(48316)); add(t78057, Value((num(launch_40886) * ({ Value t78056 = get(car3_40884, NM(1898), SITE(48317)); (num(t78056) - num(get(car3_40884, NM(1917), SITE(48318)))); })))); });
double g_40894 = 0.0; double swap3_40895 = 0.0; double from3_40896 = 0.0;

{ double k_40899 = 0.0;
for (; (k_40899 <= n3_40889); (k_40899 = (k_40899 + 1.0))) {
{
double v_40900 = Jmax(0.0, f5059(k_40899, pos_40887)); Value gone2_40901 = ({ const Value t78059[] = {pos_40887, Value((k_40899 / 2.0))}; call(G.at12_4662, undefined, t78059, uint32_t(2)); }); bool past_40902 = less(gone2_40901, finish2_40888, 3);
double r_40903 = ((v_40900 * num(({ Value t78060 = get(car3_40884, NM(1918), SITE(48319)); element(t78060, g_40894); }))) * K_40892);
if ((((!past_40902 && ({ double t78061 = g_40894; (t78061 < (num(lengthOf(get(car3_40884, NM(1918), SITE(48320)), SITE(48321))) - 1.0)); })) && ({ double t78063 = r_40903; less(Value(t78063), ({ const Value t78062 = element(opt_40885, g_40894); truthy(t78062) ? t78062 : Value((num(get(car3_40884, NM(1898), SITE(48322))) * 0.97)); }), 1); })) && !truthy(swap3_40895))) {
{
(void)(from3_40896 = r_40903);
(g_40894 = (g_40894 + 1.0));
(void)(swap3_40895 = Jmax(2.0, Jround((num(add(get(car3_40884, NM(257), SITE(48323)), Value(0.1))) * 20.0))));
(void)(r_40903 = ((v_40900 * num(({ Value t78064 = get(car3_40884, NM(1918), SITE(48324)); element(t78064, g_40894); }))) * K_40892));
}
}
if (((past_40902 && (g_40894 > 0.0)) && ({ double t78065 = r_40903; (t78065 < (num(get(car3_40884, NM(1898), SITE(48325))) * 0.35)); }))) {
{
(g_40894 = (g_40894 - 1.0));
(void)(r_40903 = ((v_40900 * num(({ Value t78066 = get(car3_40884, NM(1918), SITE(48326)); element(t78066, g_40894); }))) * K_40892));
}
}
if (truthy(swap3_40895)) {
{
double left_40904 = ({ double t78067 = swap3_40895; (t78067 / Jmax(2.0, Jround((num(add(get(car3_40884, NM(257), SITE(48327)), Value(0.1))) * 20.0)))); });
(void)(r_40903 = ({ double t78069 = r_40903; (t78069 + ((({ double t78068 = from3_40896; (t78068 - r_40903); }) * left_40904) * 0.8)); }));
(swap3_40895 = (swap3_40895 - 1.0));
(void)({ const Value t78070 = gas_40891; ({ const Value t78071[] = {Value(0.05)}; invoke(t78070, NM(2), SITE(48328), t78071, uint32_t(1)); }); });
}
} else {
(void)({ const Value t78072 = gas_40891; ({ const Value t78073[] = {Value((past_40902 ? 0.0 : 1.0))}; invoke(t78072, NM(2), SITE(48329), t78073, uint32_t(1)); }); });
}
if (((g_40894 == 0.0) && !past_40902)) {
(void)(r_40903 = ({ double t78074 = r_40903; Jmax(t78074, (num(start3_40893) * Jmax(0.8, (1.0 - (k_40899 * 0.01))))); }));
}
(void)({ const Value t78075 = rpm_40890; ({ const Value t78076[] = {Value(({ Value t78077 = get(car3_40884, NM(1917), SITE(48330)); Jmax(num(t78077), r_40903); }))}; invoke(t78075, NM(2), SITE(48331), t78076, uint32_t(1)); }); });
}
} }
return made(SHAPE(720), {rpm_40890, gas_40891});
}
// put7 156257
Value f5136(Value s2_41294, Value k_41295, Value x_41296) { 
(void)({ Value t78849 = ({ const Value t78847 = s2_41294; Value t78846 = get(t78847, NM(1112), SITE(49121)); if (!truthy(t78846)) { t78846 = Value(object()); set(t78847, NM(1112), t78846, SITE(49122)); } t78846; }); ({ const Value t78848 = ({ Arr* t78844 = array(2); spread(t78844, ({ const Value t78845 = element(get(s2_41294, NM(1112), SITE(49120)), k_41295); truthy(t78845) ? t78845 : Value(array()); })); t78844->push(x_41296); Value{t78844}; }); put(t78849, k_41295, t78848); t78848; }); });
return undefined;
}
// function 156703
Value w5204(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41068 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41082 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_41452 = c[0]; 
return ({ const Value t79289[] = {glue({TX(2998), get(({ Value t79290 = G.KITS_94; element(t79290, get(e2_41452, NM(158), SITE(49510))); }), NM(95), SITE(49511))}), listed({TX(2999), get(e2_41452, NM(49), SITE(49512))}), made(SHAPE(771), {f5153(e2_41452, round53_41082), glue({(truthy(get(e2_41452, NM(419), SITE(49514))) ? TX(3000) : ({ const Value t79291[] = {({ const Value t79292[] = {get(e2_41452, NM(1973), SITE(49513))}; call(cond2_41070->v, undefined, t79292, uint32_t(1)); })}; call(cap4_41079->v, undefined, t79291, uint32_t(1)); })), TX(3001)})})}; call(ch2_41068->v, undefined, t79289, uint32_t(3)); });
}
// function 157807
Value w5225(const Call& c) { (void)c;   const Value q2_41541 = c.fn->held_()[0];  Value k2_41549 = c[0]; 
return Value(!truthy(({ const Value t79478 = q2_41541; ({ const Value t79479[] = {k2_41549}; invoke(t79478, NM(292), SITE(49694), t79479, uint32_t(1)); }); })));
}
// you 158269
Value f5268(Value k_41695, Value s2_41683, Value out10_41691) { 
if (!truthy(element(get(s2_41683, NM(35), SITE(50059)), k_41695))) {
(void)({ const Value t79876 = out10_41691; ({ const Value t79877[] = {k_41695}; invoke(t79876, NM(2), SITE(50060), t79877, uint32_t(1)); }); });
}
return undefined;
}
// roadJob 158429
Value f5284(Value s2_41756, Value kind3_41757) { Globals& G = *now_; 
Value wheels2_41758 = ({ const Value t80018 = get(s2_41756, NM(1417), SITE(50152)); ({ const Value t80019[] = {Value(function(w5285, "", 1, {s2_41756}, 2))}; invoke(t80018, NM(52), SITE(50153), t80019, uint32_t(1)); }); });
(void)({ Value t80020 = kind3_41757; if (!truthy(t80020)) { t80020 = (truthy(({ const bool t80022 = less(get(s2_41756, NM(64), SITE(50154)), Value(12.0), 3); !t80022 ? Value(t80022) : ({ const Value t80021[] = {s2_41756, Value(0.4)}; call(G.hit_4924, undefined, t80021, uint32_t(2)); }); })) ? TX(2570) : TX(2536)); kind3_41757 = t80020; } t80020; });
double total2_41759 = (Jround((num(({ const Value t80023[] = {s2_41756, Value(180.0), Value(380.0)}; call(G.between5_4923, undefined, t80023, uint32_t(3)); })) / 10.0)) * 10.0); double km_41760 = Jround((total2_41759 / 32.0)); double k_41761 = ({ double t80025 = (1.0 + (num(get(s2_41756, NM(64), SITE(50155))) / 250.0)); (t80025 * num(({ const Value t80024[] = {s2_41756}; call(G.asked4_5075, undefined, t80024, uint32_t(1)); }))); });
if (equal(kind3_41757, TX(2570))) {
{
Value i_41764 = ({ const Value t80026[] = {s2_41756, ({ const Value t80031 = ({ const Value t80029 = ({ const Value t80027 = global(NM(50), SITE(50156)); ({ const Value t80028[] = {G.CARS4_4928}; invoke(t80027, NM(458), SITE(50157), t80028, uint32_t(1)); }); }); ({ const Value t80030[] = {global(NM(1073), SITE(50158))}; invoke(t80029, NM(16), SITE(50159), t80030, uint32_t(1)); }); }); ({ const Value t80032[] = {Value(function(w5286, "", 1, {s2_41756}, 2))}; invoke(t80031, NM(52), SITE(50160), t80032, uint32_t(1)); }); })}; call(G.pick4_4922, undefined, t80026, uint32_t(2)); });
return made(SHAPE(799), {Value(({ const Value t80033 = s2_41756; const double t80035 = num(get(t80033, NM(49), SITE(50161))); const double t80036 = (t80035 + 1.0); set(t80033, NM(49), Value(t80036), SITE(50162)); t80035; })), TX(2570), i_41764, ({ const Value t80037[] = {s2_41756, made(SHAPE(800), {i_41764, ({ const Value t80038[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4928, i_41764), NM(2071), SITE(50163))) * 0.02)))}; call(G.round52_4918, undefined, t80038, uint32_t(1)); })})}; call(G.lent_5139, undefined, t80037, uint32_t(2)); }), Value(km_41760), Value(total2_41759), ({ const Value t80039[] = {Value(((55.0 + (0.25 * total2_41759)) * k_41761))}; call(G.round52_4918, undefined, t80039, uint32_t(1)); }), ({ const Value t80040[] = {s2_41756, G.OWNERS_5074}; call(G.pick4_4922, undefined, t80040, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_41758, SITE(50164)))) {
return null;
}
Value id_41762 = ({ const Value t80041[] = {s2_41756, ({ const Value t80044 = ({ const Value t80042 = global(NM(50), SITE(50165)); ({ const Value t80043[] = {G.RIVALS_4981}; invoke(t80042, NM(458), SITE(50166), t80043, uint32_t(1)); }); }); ({ const Value t80045[] = {Value(function(w5288, "", 1, {s2_41756}, 2))}; invoke(t80044, NM(52), SITE(50167), t80045, uint32_t(1)); }); })}; call(G.pick4_4922, undefined, t80041, uint32_t(2)); });
return made(SHAPE(801), {Value(({ const Value t80046 = s2_41756; const double t80048 = num(get(t80046, NM(49), SITE(50168))); const double t80049 = (t80048 + 1.0); set(t80046, NM(49), Value(t80049), SITE(50169)); t80048; })), TX(2536), id_41762, ({ const Value t80050[] = {s2_41756, (truthy(({ const Value t80051 = wheels2_41758; ({ const Value t80052[] = {Value(function(w5289, "", 1, {}, 2))}; invoke(t80051, NM(319), SITE(50170), t80052, uint32_t(1)); }); })) ? G.SMALL7_5073 : G.LOADS2_5072)}; call(G.pick4_4922, undefined, t80050, uint32_t(2)); }), Value(km_41760), Value(total2_41759), ({ const Value t80053[] = {Value(((105.0 + (0.24 * total2_41759)) * k_41761))}; call(G.round52_4918, undefined, t80053, uint32_t(1)); })});
}
// u 159771
Value f5357(double n3_42008, Value s2_41997, Value q2_41998) { Globals& G = *now_; 
return ({ const Value t80855[] = {({ const Value t80856 = get(s2_41997, NM(131), SITE(50891)); truthy(t80856) ? t80856 : Value(1.0); }), ({ const Value t80857[] = {s2_41997}; call(G.stamp2_5031, undefined, t80857, uint32_t(1)); }), lengthOf(get(q2_41998, NM(208), SITE(50892)), SITE(50893)), Value(n3_42008)}; call(G.hash_228, undefined, t80855, uint32_t(4)); });
}
// function 159964
Value w5378(const Call& c) { (void)c;     Value x_42072 = c[0]; 
return get(x_42072, NM(140), SITE(51257));
}
// function 160065
Value w5395(const Call& c) { (void)c;   const Value car3_42123 = c.fn->held_()[0];  Value q2_42128 = c[0]; 
return Value(({ Value t81401 = get(q2_42128, NM(49), SITE(51446)); equal(t81401, get(car3_42123, NM(49), SITE(51447))); }));
}
// function 161948
Value w5570(const Call& c) { (void)c;     Value p2_42725 = c[0]; 
(void)({ const Value t83512 = p2_42725; ({ const Value t83513[] = {TX(3914), TX(3915)}; invoke(t83512, NM(232), SITE(53351), t83513, uint32_t(2)); }); });
return undefined;
}
// onStand 162472
Value f5599(Value p_42841, Value u_42842) { 
(void)({ const Value t83752 = p_42841; ({ const Value t83753[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t83752, NM(330), SITE(53549), t83753, uint32_t(3)); }); });
(void)({ const Value t83754 = p_42841; ({ const Value t83755[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1687), Value(0.05)}; invoke(t83754, NM(270), SITE(53550), t83755, uint32_t(3)); }); });
(void)({ const Value t83756 = p_42841; ({ const Value t83757[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1687), Value(0.055)}; invoke(t83756, NM(270), SITE(53551), t83757, uint32_t(3)); }); });
for (Walk t83758(listed({Value(0.02), Value(0.94)})); t83758.next();) { Value q2_42843 = t83758.now();
(void)({ const Value t83759 = p_42841; ({ const Value t83760[] = {q2_42843, Value(0.035), Value(0.035), TX(255)}; invoke(t83759, NM(137), SITE(53552), t83760, uint32_t(4)); }); });
}
(void)({ const Value t83761 = p_42841; ({ const Value t83762[] = {Value(0.42), Value(0.62), Value(function(w5600, "", 1, {u_42842}, 2))}; invoke(t83761, NM(447), SITE(53553), t83762, uint32_t(3)); }); });
return undefined;
}
// function 164167
Value w5743(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p2_43386 = c[0]; 
(void)({ const Value t85083 = p2_43386; ({ const Value t85084[] = {TX(4178), Value(0.17), Value(0.06), Value(0.2), ({ const Value t85085[] = {TX(4174)}; call(dim15_43303, undefined, t85085, uint32_t(1)); })}; invoke(t85083, NM(147), SITE(54259), t85084, uint32_t(5)); }); });
return undefined;
}
// function 164886
Value w5787(const Call& c) { (void)c;     Value p2_43519 = c[0]; 
return ({ const Value t85625 = listed({listed({TX(4294), TX(1748)}), listed({TX(4295), TX(3881)}), listed({TX(4296), TX(1676)})}); ({ const Value t85626[] = {Value(function(w5788, "", 2, {p2_43519}, 2))}; invoke(t85625, NM(21), SITE(54533), t85626, uint32_t(1)); }); });
}
// function 166438
Value w5979(const Call& c) { (void)c;   const Value P15_44043 = c.fn->held_()[0];  Value m3_44060 = c[0]; 
return ({ const Value t86846 = ({ const Value t86844 = m3_44060; !truthy(t86844) ? t86844 : Value(({ Value t86843 = get(m3_44060, NM(7), SITE(55274)); less(t86843, Value((num(get(P15_44043, NM(12), SITE(55275))) - 0.5)), 1); })); }); !truthy(t86846) ? t86846 : Value(({ Value t86845 = get(m3_44060, NM(7), SITE(55276)); less(t86845, add(get(P15_44043, NM(315), SITE(55277)), Value(0.4)), 0); })); });
}
// function 166474
Value w5990(const Call& c) { Globals& G = *now_; (void)c;   const bool second3_44083 = truthy(c.fn->held_()[0]); const double s2_44084 = num(c.fn->held_()[1]); const Value t_44082 = c.fn->held_()[2];  Value p2_44096 = c[0]; 
return ({ const Value t86894[] = {p2_44096, Value((second3_44083 && (s2_44084 > 3.7))), t_44082}; call(G.wreck2_5414, undefined, t86894, uint32_t(3)); });
}
// function 169400
Value w6160(const Call& c) { (void)c;   const Value cx_44793 = c.fn->held_()[0]; const Value cy_44794 = c.fn->held_()[1];  Value a2_44800 = c[0]; Value r_44801 = c[1]; 
return listed({add(cx_44793, Value((std::cos(num(a2_44800)) * num(r_44801)))), add(cy_44794, Value((std::sin(num(a2_44800)) * num(r_44801))))});
}
// party 169837
Value f6235(Value c2_45103, Value d_45104) { Globals& G = *now_; 
const Value t88688 = c2_45103; needObject(t88688); Value P15_45105 = get(t88688, NM(663), SITE(56490)); Value G17_45106 = get(t88688, NM(441), SITE(56491)); Value a2_45107 = ({ const Value t88689[] = {P15_45105, Value(2.2)}; call(G.spot5_5577, undefined, t88689, uint32_t(2)); }); double tall2_45108 = (((less(get(G17_45106, NM(2235), SITE(56492)), Value(1.3), 1) || less(get(G17_45106, NM(444), SITE(56493)), Value(1.6), 1)) || equal(get(G17_45106, NM(444), SITE(56494)), Value(true))) ? 0.0 : 1.0); double len2_45109 = 13.8; double A3_45110 = 5.3; double B13_45111 = 8.3; Value table10_45112 = add(a2_45107, Value(0.98)); Value view10_45113 = listed({Value((num(add(add(get(G17_45106, NM(563), SITE(56495)), a2_45107), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(923), {Value(len2_45109), listed({Value(A3_45110), Value(B13_45111)}), Value(function(w6236, "view", 1, {Value(A3_45110), Value(B13_45111), P15_45105, view10_45113}, 2)), listed({listed({Value(0.6), TX(2929), TX(4639)}), listed({Value(2.2), TX(2931), TX(4646)}), listed({Value((B13_45111 + 0.8)), TX(2930), TX(4647)})}), listed({listed({Value(0.2), TX(4634), Value((-2.0))}), listed({Value((B13_45111 + 0.9)), TX(1259), Value(3.0), Value(0.7), Value((B13_45111 + 3.0))}), listed({Value(11.8), TX(777), Value(0.0), Value(0.6)})}), Value(function(w6237, "at", 1, {Value(B13_45111), G17_45106, Value(tall2_45108), a2_45107, Value(A3_45110), table10_45112, P15_45105, d_45104}, 0))});
}
// planOf2 172325
Value f6262(Value raced2_45214, Value cups2_45215) { Globals& G = *now_; 
Value P15_45216 = made(SHAPE(1071), {Value(array()), listed({listed({Value(0.0), TX(2925)})}), Value(array()), listed({listed({Value(2.4), TX(4670), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_45217 = get(P15_45216, NM(579), SITE(56693));
Box* t_45218 = box(Value(0.55));
(void)({ const Value t88926 = H6_45217; ({ const Value t88927[] = {({ Arr* t88928 = array(3); t88928->push(Value(0.1)); spread(t88928, G.OFF4_5714); t88928->push(TX(4671)); Value{t88928}; })}; invoke(t88926, NM(2), SITE(56694), t88927, uint32_t(1)); }); });
{ double n3_45219 = ({ double t88930 = G.WEEKS2_5716; (t88930 - G.LEFT3_5717); });
for (; ({ double t88931 = n3_45219; (t88931 < G.WEEKS2_5716); }); (n3_45219 = (n3_45219 + 1.0))) {
{
const Value t88933 = listOf(({ const Value t88932[] = {Value(n3_45219)}; call(G.cell2_5720, undefined, t88932, uint32_t(1)); })); Value x_45220 = element(t88933, 0.0); Value y_45221 = element(t88933, 1.0); Value W9_45222 = element(t88933, 2.0); Value h4_45223 = element(t88933, 3.0); double a2_45224 = (num(W9_45222) * 0.3); double b_45225 = (num(h4_45223) * 0.28);
(void)({ const Value t88934 = H6_45217; ({ const Value t88935[] = {listed({t_45218->v, Value((num(x_45220) - a2_45224)), add(y_45221, Value(b_45225)), TX(4671)}), listed({add(t_45218->v, Value(0.15)), add(x_45220, Value(a2_45224)), Value((num(y_45221) - b_45225)), TX(4671)}), listed({add(t_45218->v, Value(0.24)), add(x_45220, Value(a2_45224)), add(y_45221, Value(b_45225)), TX(4671)}), listed({add(t_45218->v, Value(0.39)), Value((num(x_45220) - a2_45224)), Value((num(y_45221) - b_45225)), TX(4671)})}; invoke(t88934, NM(2), SITE(56695), t88935, uint32_t(4)); }); });
(void)({ const Value t88936 = get(P15_45216, NM(485), SITE(56696)); ({ const Value t88937[] = {listed({t_45218->v, Value(n3_45219)})}; invoke(t88936, NM(2), SITE(56697), t88937, uint32_t(1)); }); });
(void)({ const Value t88938 = get(P15_45216, NM(2171), SITE(56698)); ({ const Value t88939[] = {listed({t_45218->v, TX(4561), Value(4.0), Value(0.75), Value(0.0), add(t_45218->v, Value(0.16))}), listed({add(t_45218->v, Value(0.24)), TX(4561), Value(3.0), Value(0.75), Value(0.0), add(t_45218->v, Value(0.4))})}; invoke(t88938, NM(2), SITE(56699), t88939, uint32_t(2)); }); });
(void)(t_45218->v = ({ Value t88940 = t_45218->v; add(t88940, Value(G.STEP13_5718)); }));
}
} }
(void)(t_45218->v = add(t_45218->v, Value(0.05)));
(void)({ const Value t88941 = H6_45217; ({ const Value t88942[] = {({ Arr* t88943 = array(3); t88943->push(t_45218->v); spread(t88943, G.OFF4_5714); t88943->push(Value(0.0)); Value{t88943}; })}; invoke(t88941, NM(2), SITE(56700), t88942, uint32_t(1)); }); });
if (truthy(raced2_45214)) {
{
(void)({ const Value t88944 = H6_45217; ({ const Value t88945[] = {({ Arr* t88946 = array(3); t88946->push(add(t_45218->v, Value(0.05))); spread(t88946, G.OFF4_5714); t88946->push(TX(4672)); Value{t88946}; }), listed({add(t_45218->v, Value(0.7)), add(element(G.NAIL_5713, 0.0), Value(0.004)), add(element(G.NAIL_5713, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_45218->v, Value(1.0)), add(element(G.NAIL_5713, 0.0), Value(0.05)), add(element(G.NAIL_5713, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t88947 = array(3); t88947->push(add(t_45218->v, Value(1.4))); spread(t88947, G.OFF4_5714); t88947->push(Value(0.0)); Value{t88947}; })}; invoke(t88944, NM(2), SITE(56701), t88945, uint32_t(4)); }); });
(void)({ const Value t88948 = add(t_45218->v, Value(0.7)); set(P15_45216, NM(2334), t88948, SITE(56702)); t88948; });
(void)({ const Value t88949 = get(P15_45216, NM(2171), SITE(56703)); ({ const Value t88950[] = {listed({get(P15_45216, NM(2334), SITE(56704)), TX(736), Value(2.0), Value(0.9)}), listed({add(get(P15_45216, NM(2334), SITE(56705)), Value(0.05)), TX(4449), Value((-5.0)), Value(0.9)})}; invoke(t88949, NM(2), SITE(56706), t88950, uint32_t(2)); }); });
(void)(t_45218->v = add(t_45218->v, Value(1.4)));
}
}
if (truthy(cups2_45215)) {
{
(void)({ const Value t88951 = H6_45217; ({ const Value t88952[] = {({ Arr* t88953 = array(3); t88953->push(add(t_45218->v, Value(0.1))); spread(t88953, G.OFF4_5714); t88953->push(TX(664)); Value{t88953}; }), listed({add(t_45218->v, Value(1.1)), add(element(G.CUP_5715, 0.0), Value(0.04)), add(element(G.CUP_5715, 1.0), Value(0.012)), TX(664)}), listed({add(t_45218->v, Value(1.3)), add(element(G.CUP_5715, 0.0), Value(0.04)), element(G.CUP_5715, 1.0), Value(0.0)}), listed({add(t_45218->v, Value(1.55)), add(element(G.CUP_5715, 0.0), Value(0.1)), add(element(G.CUP_5715, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t88954 = array(3); t88954->push(add(t_45218->v, Value(2.1))); spread(t88954, G.OFF4_5714); t88954->push(Value(0.0)); Value{t88954}; })}; invoke(t88951, NM(2), SITE(56707), t88952, uint32_t(5)); }); });
(void)({ const Value t88955 = add(t_45218->v, Value(1.3)); set(P15_45216, NM(194), t88955, SITE(56708)); t88955; });
(void)({ const Value t88956 = get(P15_45216, NM(2171), SITE(56709)); ({ const Value t88957[] = {listed({get(P15_45216, NM(194), SITE(56710)), TX(4444), Value((-2.0)), Value(0.4)})}; invoke(t88956, NM(2), SITE(56711), t88957, uint32_t(1)); }); });
(void)(t_45218->v = add(t_45218->v, Value(2.1)));
(void)({ const Value t88958 = t_45218->v; set(P15_45216, NM(1232), t88958, SITE(56712)); t88958; });
(void)({ const Value t88959 = G.FIRE_5722; ({ const Value t88960[] = {Value(function(w6263, "", 2, {P15_45216, Value(reinterpret_cast<uint64_t>(t_45218), 0)}, 2))}; invoke(t88959, NM(21), SITE(56713), t88960, uint32_t(1)); }); });
(void)({ const Value t88961 = get(P15_45216, NM(2171), SITE(56714)); ({ const Value t88962[] = {listed({add(t_45218->v, Value(0.7)), TX(836), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t88961, NM(2), SITE(56715), t88962, uint32_t(1)); }); });
(void)(t_45218->v = add(t_45218->v, Value(5.6)));
}
} else {
{
(void)({ const Value t88963 = get(P15_45216, NM(2171), SITE(56716)); ({ const Value t88964[] = {listed({add(t_45218->v, Value(0.9)), TX(4420), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t88963, NM(2), SITE(56717), t88964, uint32_t(1)); }); });
(void)(t_45218->v = add(t_45218->v, Value(2.2)));
}
}
(void)({ const double t88965 = Jmax(num(t_45218->v), 8.4); set(P15_45216, NM(75), Value(t88965), SITE(56718)); t88965; });
return P15_45216;
}
// live 175604
Value w6287(const Call& c) { Globals& G = *now_; (void)c;   const double go4_45336 = num(c.fn->held_()[0]);  Value p_45340 = c[0]; Value t_45341 = c[1]; Value q2_45342 = c[2]; 
if ((go4_45336 > 1.0)) {
{
Value away3_45346 = ({ const Value t89244 = q2_45342; ({ const Value t89245[] = {TX(2570)}; invoke(t89244, NM(2351), SITE(56932), t89245, uint32_t(1)); }); }); double x_45347 = (4.6 + (less(away3_45346, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t89246[] = {away3_45346, Value(0.0), Value(7.0)}; call(G.st3_5683, undefined, t89246, uint32_t(3)); })))));
if (less(away3_45346, Value(0.0), 0)) {
(void)({ const Value t89247[] = {p_45340, made(SHAPE(1081), {Value(59.0), Value(0.0)}), Value(x_45347), Value(1.0), listed({listed({Value(1.17), TX(2499), made(SHAPE(1082), {t_45341, TX(2243)})})}), made(SHAPE(578), {Value(1.0)})}; call(G.inside12_5809, undefined, t89247, uint32_t(6)); });
} else {
{
(void)({ const Value t89248[] = {p_45340, made(SHAPE(1081), {Value(59.0), Value(0.0)}), Value(x_45347), Value(1.0), made(SHAPE(1083), {Value((x_45347 * 3.0)), Value(1.0)})}; call(G.auto_5740, undefined, t89248, uint32_t(5)); });
(void)({ const Value t89249 = q2_45342; ({ const Value t89250[] = {p_45340, t_45341, TX(2499), Value(3.35), made(SHAPE(1076), {TX(4734), Value(1.0)})}; invoke(t89249, NM(2032), SITE(56933), t89250, uint32_t(5)); }); });
}
}
(void)({ const Value t89251[] = {p_45340, Value(x_45347), t_45341}; call(G.chalk_5817, undefined, t89251, uint32_t(3)); });
(void)({ const Value t89252 = q2_45342; ({ const Value t89253[] = {p_45340, t_45341, TX(3210), Value(1.0), made(SHAPE(1076), {TX(982), Value(1.0)})}; invoke(t89252, NM(2032), SITE(56934), t89253, uint32_t(5)); }); });
(void)({ const Value t89254 = q2_45342; ({ const Value t89255[] = {p_45340, t_45341, TX(2821), Value(2.0), made(SHAPE(1076), {TX(997), Value(1.0)})}; invoke(t89254, NM(2032), SITE(56935), t89255, uint32_t(5)); }); });
if (equal(get(q2_45342, NM(946), SITE(56936)), TX(4778))) {
(void)({ const Value t89256[] = {p_45340, t_45341, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5743, undefined, t89256, uint32_t(11)); });
}
return undefined;
}
}
double u_45343 = (truthy(go4_45336) ? Jmin(1.0, (Jmax(0.0, (num(t_45341) - 1.0)) / 2.6)) : 0.0); double a2_45344 = (3.6 + ((9.0 * u_45343) * u_45343)); double z_45345 = (truthy(({ const double t89257 = go4_45336; !truthy(t89257) ? Value(t89257) : Value(less(t_45341, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t89258 = z_45345; !truthy(t89258) ? Value(t89258) : Value((u_45343 < 1.0)); }))) {
(void)({ const Value t89259[] = {p_45340, t_45341, Value((Jmin(a2_45344, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_45343))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5743, undefined, t89259, uint32_t(11)); });
}
if ((a2_45344 < 11.0)) {
{
(void)({ const Value t89260[] = {p_45340, made(SHAPE(1081), {Value(59.0), Value(0.0)}), Value(a2_45344), Value(1.0), (truthy(({ const double t89263 = go4_45336; truthy(t89263) ? Value(t89263) : ({ const Value t89261 = get(q2_45342, NM(145), SITE(56937)); ({ const Value t89262[] = {TX(3154)}; invoke(t89261, NM(57), SITE(56938), t89262, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2499), made(SHAPE(1084), {t_45341, TX(2243), Value(1.0)})})}) : Value(array())), made(SHAPE(1085), {Value((a2_45344 * 3.0)), Value(1.0), Value((truthy(go4_45336) ? (0.03 * num(({ const Value t89264[] = {t_45341, Value(0.9), Value(1.2)}; call(G.st3_5683, undefined, t89264, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_5809, undefined, t89260, uint32_t(6)); });
if ((!truthy(go4_45336) || less(t_45341, Value(1.0), 0))) {
(void)({ const Value t89265[] = {p_45340, Value(a2_45344), t_45341}; call(G.chalk_5817, undefined, t89265, uint32_t(3)); });
}
if (truthy(({ const Value t89266 = get(q2_45342, NM(145), SITE(56939)); ({ const Value t89267[] = {TX(3154)}; invoke(t89266, NM(57), SITE(56940), t89267, uint32_t(1)); }); }))) {
{
(void)({ const Value t89268[] = {p_45340, t_45341, Value((a2_45344 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5743, undefined, t89268, uint32_t(11)); });
(void)({ const Value t89269 = p_45340; ({ const Value t89270[] = {Value((a2_45344 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t89269, NM(329), SITE(56941), t89270, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t89271 = go4_45336; !truthy(t89271) ? Value(t89271) : Value((u_45343 >= 1.0)); }))) {
(void)({ const Value t89272 = p_45340; ({ const Value t89273[] = {Value(7.1), Value(0.72), Value(0.02), TX(4779), Value(0.0)}; invoke(t89272, NM(137), SITE(56942), t89273, uint32_t(5)); }); });
}
(void)({ const Value t89274 = q2_45342; ({ const Value t89275[] = {p_45340, t_45341, TX(2821), Value(1.35), made(SHAPE(1076), {(truthy(go4_45336) ? TX(997) : TX(976)), Value(1.0)})}; invoke(t89274, NM(2032), SITE(56943), t89275, uint32_t(5)); }); });
(void)({ const Value t89276 = q2_45342; ({ const Value t89277[] = {p_45340, t_45341, TX(3210), Value((truthy(go4_45336) ? 2.1 : 0.6)), made(SHAPE(1076), {(truthy(go4_45336) ? TX(982) : TX(64)), Value(1.0)})}; invoke(t89276, NM(2032), SITE(56944), t89277, uint32_t(5)); }); });
if ((!truthy(go4_45336) && !truthy(({ const Value t89278 = get(q2_45342, NM(145), SITE(56945)); ({ const Value t89279[] = {TX(3154)}; invoke(t89278, NM(57), SITE(56946), t89279, uint32_t(1)); }); })))) {
(void)({ const Value t89280 = q2_45342; ({ const Value t89281[] = {p_45340, t_45341, TX(2499), Value(6.3), made(SHAPE(1086), {Value((-1.0)), TX(64), Value(1.0)})}; invoke(t89280, NM(2032), SITE(56947), t89281, uint32_t(5)); }); });
}
return undefined;
}
// buttons 179857
Value f6344() { Globals& G = *now_; 
(void)({ const Value t90039 = get(G.body2_5871, NM(18), SITE(57815)); ({ const Value t90040[] = {TX(2494), call(G.away2_6142, undefined, nullptr, uint32_t(0))}; invoke(t90039, NM(19), SITE(57816), t90040, uint32_t(2)); }); });
(void)({ Value t90042 = get(G.body2_5871, NM(2410), SITE(57819)); ({ const Value t90041 = (truthy(call(G.away2_6142, undefined, nullptr, uint32_t(0))) ? get(G.S36_5897, NM(1047), SITE(57817)) : get(G.S36_5897, NM(337), SITE(57818))); set(t90042, NM(337), t90041, SITE(57820)); t90041; }); });
(void)({ Value t90044 = get(G.body2_5871, NM(2410), SITE(57822)); ({ const Value t90043 = get(G.S36_5897, NM(2419), SITE(57821)); set(t90044, NM(2419), t90043, SITE(57823)); t90043; }); });
(void)({ const Value t90047 = ({ const Value t90045 = global(NM(5), SITE(57824)); ({ const Value t90046[] = {TX(4884)}; invoke(t90045, NM(2420), SITE(57825), t90046, uint32_t(1)); }); }); ({ const Value t90048[] = {Value(function(w6345, "", 1, {}, 2))}; invoke(t90047, NM(21), SITE(57826), t90048, uint32_t(1)); }); });
(void)({ const Value t90051 = ({ const Value t90049 = global(NM(5), SITE(57827)); ({ const Value t90050[] = {TX(4885)}; invoke(t90049, NM(2420), SITE(57828), t90050, uint32_t(1)); }); }); ({ const Value t90052[] = {Value(function(w6346, "", 1, {}, 2))}; invoke(t90051, NM(21), SITE(57829), t90052, uint32_t(1)); }); });
Value R4_45528 = call(G.ruled2_5971, undefined, nullptr, uint32_t(0));
(void)({ Value t90057 = ({ const Value t90055[] = {TX(4892)}; call(G.__5870, undefined, t90055, uint32_t(1)); }); ({ const Value t90056 = glue({TX(4886), (truthy(get(R4_45528, NM(107), SITE(57832))) ? ({ Value t90053 = listed({TX(2), TX(4887), TX(4888)}); element(t90053, get(R4_45528, NM(107), SITE(57830))); }) : ({ Value t90054 = listed({TX(4889), TX(4890), TX(4891)}); element(t90054, get(R4_45528, NM(1396), SITE(57831))); }))}); set(t90057, NM(2399), t90056, SITE(57833)); t90056; }); });
for (Walk t90058(listed({TX(4893), TX(4894)})); t90058.next();) { Value k_45531 = t90058.now();
{
(void)({ const Value t90060 = get(({ const Value t90059[] = {add(TX(1395), k_45531)}; call(G.__5870, undefined, t90059, uint32_t(1)); }), NM(18), SITE(57834)); ({ const Value t90061[] = {TX(2461), Value(!!truthy(element(R4_45528, k_45531)))}; invoke(t90060, NM(19), SITE(57835), t90061, uint32_t(2)); }); });
(void)({ const Value t90063 = ({ const Value t90062[] = {add(TX(1395), k_45531)}; call(G.__5870, undefined, t90062, uint32_t(1)); }); ({ const Value t90064[] = {TX(4895), Value(!!truthy(element(R4_45528, k_45531)))}; invoke(t90063, NM(2404), SITE(57836), t90064, uint32_t(2)); }); });
}
}
(void)({ Value t90071 = ({ const Value t90069[] = {TX(4897)}; call(G.__5870, undefined, t90069, uint32_t(1)); }); ({ const Value t90070 = ({ Value t90068 = ({ const Value t90066[] = {TX(4896)}; call(G.__5870, undefined, t90066, uint32_t(1)); }); ({ const Value t90067 = ({ Value t90065 = call(G.ears3_6064, undefined, nullptr, uint32_t(0)); element(t90065, get(G.S36_5897, NM(755), SITE(57837))); }); set(t90068, NM(2365), t90067, SITE(57838)); t90067; }); }); set(t90071, NM(2365), t90070, SITE(57839)); t90070; }); });
for (Walk t90072(listed({TX(4898), TX(4899)})); t90072.next();) { Value q2_45532 = t90072.now();
(void)({ Value t90077 = get(({ const Value t90075[] = {q2_45532}; call(G.__5870, undefined, t90075, uint32_t(1)); }), NM(2410), SITE(57844)); ({ const Value t90076 = ((equal(get(G.S36_5897, NM(755), SITE(57841)), Value(1.0)) && !truthy(({ const Value t90073 = G.BIKE_5983; ({ const Value t90074[] = {get(G.S36_5897, NM(135), SITE(57842))}; invoke(t90073, NM(292), SITE(57843), t90074, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_5897, NM(755), SITE(57840))); set(t90077, NM(1366), t90076, SITE(57845)); t90076; }); });
}
{
Value on13_45533 = ({ const bool t90078 = (equal(get(G.S36_5897, NM(337), SITE(57846)), TX(2832)) || equal(get(G.S36_5897, NM(337), SITE(57847)), TX(38))); !t90078 ? Value(t90078) : get(G.tour_6143, NM(1747), SITE(57848)); });
(void)({ const Value t90079 = get(G.body2_5871, NM(18), SITE(57849)); ({ const Value t90080[] = {TX(4900), on13_45533}; invoke(t90079, NM(19), SITE(57850), t90080, uint32_t(2)); }); });
(void)({ const Value t90081 = get(G.body2_5871, NM(18), SITE(57851)); ({ const Value t90082[] = {TX(4901), ({ const Value t90083 = on13_45533; !truthy(t90083) ? t90083 : Value(equal(get(G.S36_5897, NM(755), SITE(57852)), Value(2.0))); })}; invoke(t90081, NM(19), SITE(57853), t90082, uint32_t(2)); }); });
(void)({ Value t90086 = ({ const Value t90084[] = {TX(4902)}; call(G.__5870, undefined, t90084, uint32_t(1)); }); ({ const bool t90085 = (!truthy(on13_45533) || !equal(get(G.S36_5897, NM(337), SITE(57854)), TX(2832))); set(t90086, NM(979), Value(t90085), SITE(57855)); t90085; }); });
if (!equal(get(G.S36_5897, NM(337), SITE(57856)), TX(38))) {
(void)({ const Value t90087 = G.strip4_5889; invoke(t90087, NM(2421), SITE(57857), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_5897, NM(337), SITE(57858)), TX(2832))) {
(void)({ const Value t90088 = G.tour_6143; invoke(t90088, NM(2422), SITE(57859), nullptr, uint32_t(0)); });
}
for (Walk t90089(listed({TX(4903), TX(4904)})); t90089.next();) { Value q2_45534 = t90089.now();
(void)({ Value t90092 = get(({ const Value t90090[] = {q2_45534}; call(G.__5870, undefined, t90090, uint32_t(1)); }), NM(2410), SITE(57860)); ({ const double t90091 = (truthy(on13_45533) ? 1.0 : 0.0); set(t90092, NM(126), Value(t90091), SITE(57861)); t90091; }); });
}
}
(void)({ const Value t90093 = get(G.body2_5871, NM(18), SITE(57862)); ({ const Value t90094[] = {TX(4871), Value(!!truthy(get(R4_45528, NM(818), SITE(57863))))}; invoke(t90093, NM(19), SITE(57864), t90094, uint32_t(2)); }); });
{
Value i_45535 = ({ const Value t90095[] = {TX(4905)}; call(G.__5870, undefined, t90095, uint32_t(1)); });
if (({ Value t90096 = get(get(i_45535, NM(2410), SITE(57865)), NM(140), SITE(57866)); !equal(t90096, Value(toStr(get(G.S36_5897, NM(438), SITE(57867))))); })) {
{
(void)({ Value t90098 = get(i_45535, NM(2410), SITE(57869)); ({ const Value t90097 = get(G.S36_5897, NM(438), SITE(57868)); set(t90098, NM(140), t90097, SITE(57870)); t90097; }); });
(void)({ const Value t90103 = glue({TX(4906), ({ const Value t90101 = ({ const Value t90099 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t90100[] = {Value(function(w6347, "", 1, {}, 2))}; invoke(t90099, NM(16), SITE(57871), t90100, uint32_t(1)); }); }); ({ const Value t90102[] = {TX(2)}; invoke(t90101, NM(17), SITE(57872), t90102, uint32_t(1)); }); }), TX(4907)}); set(i_45535, NM(2399), t90103, SITE(57873)); t90103; });
}
}
}
(void)({ Value t90107 = ({ const Value t90105[] = {TX(4908)}; call(G.__5870, undefined, t90105, uint32_t(1)); }); ({ const Value t90106 = get(({ Value t90104 = G.LEVELS3_4281; element(t90104, get(G.S36_5897, NM(438), SITE(57874))); }), NM(64), SITE(57875)); set(t90107, NM(2365), t90106, SITE(57876)); t90106; }); });
(void)({ const Value t90109 = get(({ const Value t90108[] = {TX(4909)}; call(G.__5870, undefined, t90108, uint32_t(1)); }), NM(18), SITE(57877)); ({ const Value t90110[] = {TX(4910), Value(less(lengthOf(({ const Value t90111[] = {get(G.S36_5897, NM(438), SITE(57878)), R4_45528}; call(G.changed_4282, undefined, t90111, uint32_t(2)); }), SITE(57879)), Value(0.0), 1))}; invoke(t90109, NM(19), SITE(57880), t90110, uint32_t(2)); }); });
(void)({ Value t90115 = ({ const Value t90113[] = {TX(4909)}; call(G.__5870, undefined, t90113, uint32_t(1)); }); ({ const Value t90114 = add(TX(4911), ({ const Value t90112[] = {get(G.S36_5897, NM(438), SITE(57881)), R4_45528}; call(G.levelName_4283, undefined, t90112, uint32_t(2)); })); set(t90115, NM(1994), t90114, SITE(57882)); t90114; }); });
(void)({ const Value t90116 = get(G.body2_5871, NM(18), SITE(57883)); ({ const Value t90117[] = {TX(4912), Value(!truthy(get(R4_45528, NM(1078), SITE(57884))))}; invoke(t90116, NM(19), SITE(57885), t90117, uint32_t(2)); }); });
(void)({ const Value t90119 = get(({ const Value t90118[] = {TX(4913)}; call(G.__5870, undefined, t90118, uint32_t(1)); }), NM(18), SITE(57886)); ({ const Value t90120[] = {TX(2461), get(G.S36_5897, NM(2372), SITE(57887))}; invoke(t90119, NM(19), SITE(57888), t90120, uint32_t(2)); }); });
if ((!equal(get(G.S36_5897, NM(1047), SITE(57889)), TX(2832)) || !truthy(({ Value t90122; t90122 = ({ const Value t90124 = get(get(({ const Value t90123[] = {TX(4913)}; call(G.__5870, undefined, t90123, uint32_t(1)); }), NM(2410), SITE(57890)), NM(77), SITE(57891)); if (t90124.none()) goto L90121; ({ const Value t90125[] = {TX(4914)}; invoke(t90124, NM(369), SITE(57892), t90125, uint32_t(1)); }); }); L90121: t90122; })))) {
(void)({ Value t90127 = ({ const Value t90126[] = {TX(4913)}; call(G.__5870, undefined, t90126, uint32_t(1)); }); f6363(t90127, (equal(get(G.S36_5897, NM(1047), SITE(57893)), TX(2832)) ? TX(4914) : TX(4915))); });
}
(void)({ Value t90131 = ({ const Value t90129[] = {TX(4916)}; call(G.__5870, undefined, t90129, uint32_t(1)); }); ({ const Value t90130 = get(({ Value t90128 = G.DIST2_24; element(t90128, get(G.S36_5897, NM(1360), SITE(57894))); }), NM(64), SITE(57895)); set(t90131, NM(2365), t90130, SITE(57896)); t90130; }); });
(void)f6357();
return undefined;
}
// label 470
Value w6449(const Call& c) { Globals& G = *now_; (void)c;     Value x_45794 = c[0]; Value t_45795 = c[1]; Value px3_45796 = c[2]; Value py2_45797 = c[3]; Value t91618 = c[4]; if (t91618.undef()) t91618 = Value(11.0); Value size2_45798 = t91618; Value t91619 = c[5]; if (t91619.undef()) t91619 = get(G.C_30, NM(265), SITE(59568)); Value color_45799 = t91619; Value t91620 = c[6]; if (t91620.undef()) t91620 = TX(12); Value align_45800 = t91620; Value t91621 = c[7]; if (t91621.undef()) t91621 = Value(500.0); Value w_45801 = t91621; 
(void)({ const Value t91623 = ({ const Value t91622[] = {size2_45798, w_45801}; call(G.F_31, undefined, t91622, uint32_t(2)); }); set(x_45794, NM(24), t91623, SITE(59569)); t91623; });
(void)({ const Value t91624 = color_45799; set(x_45794, NM(25), t91624, SITE(59570)); t91624; });
(void)({ const Value t91625 = align_45800; set(x_45794, NM(28), t91625, SITE(59571)); t91625; });
(void)({ const Value t91626 = x_45794; ({ const Value t91627[] = {t_45795, px3_45796, py2_45797}; invoke(t91626, NM(29), SITE(59572), t91627, uint32_t(3)); }); });
(void)({ const Value t91628 = TX(12); set(x_45794, NM(28), t91628, SITE(59573)); t91628; });
return undefined;
}
// draw 551
Value w6466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_45847 = c[0]; Value dt_45848 = c[1]; 
Value x_45849 = ({ const Value t91717 = get(self, NM(77), SITE(59645)); invoke(t91717, NM(1215), SITE(59646), nullptr, uint32_t(0)); });
if ((!truthy(x_45849) || !truthy(get(self, NM(251), SITE(59647))))) {
return undefined;
}
if (truthy(({ const Value t91718 = get(get(self, NM(77), SITE(59648)), NM(2409), SITE(59649)); truthy(t91718) ? t91718 : Value(!truthy(get(self, NM(236), SITE(59650)))); }))) {
(void)({ const Value t91720 = ({ const Value t91719 = self; invoke(t91719, NM(463), SITE(59651), nullptr, uint32_t(0)); }); set(self, NM(236), t91720, SITE(59652)); t91720; });
}
const Value t91721 = get(self, NM(236), SITE(59653)); needObject(t91721); Value cw_45850 = get(t91721, NM(649), SITE(59654)); Value row7_45851 = get(t91721, NM(1404), SITE(59655)); Value out10_45852 = get(t91721, NM(951), SITE(59656)); double pad3_45853 = 8.0; bool tight2_45854 = less(row7_45851, Value(27.0), 0); Value big3_45855 = (tight2_45854 ? ({ const Value t91722[] = {Value((num(row7_45851) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t91722, uint32_t(3)); }) : Value(17.0)); Value small11_45856 = (tight2_45854 ? ({ const Value t91723[] = {Value((num(row7_45851) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t91723, uint32_t(3)); }) : Value(12.5)); double foot8_45857 = (tight2_45854 ? 4.0 : 6.0); double base10_45858 = (foot8_45857 + (tight2_45854 ? 3.5 : 5.0));
(void)({ const Value t91724 = get(self, NM(77), SITE(59657)); ({ const Value t91725[] = {Value(function(w6467, "", 1, {out10_45852, cw_45850, Value(pad3_45853), row7_45851, Value(base10_45858), small11_45856, Value(foot8_45857)}, 2))}; invoke(t91724, NM(2518), SITE(59658), t91725, uint32_t(1)); }); });
for (Walk t91726(out10_45852); t91726.next();) { Value i_45865 = t91726.now();
if (truthy(get(i_45865, NM(154), SITE(59659)))) {
{
const Value t91727 = listOf(get(i_45865, NM(154), SITE(59660))); Value k_45866 = element(t91727, 0.0); Value unit3_45867 = element(t91727, 2.0); Value dec_45868 = element(t91727, 3.0); Value top3_45869 = element(t91727, 4.0); Value warn_45870 = element(t91727, 5.0); Value alarm_45871 = element(t91727, 6.0); Value t91728 = element(t91727, 7.0); if (t91728.undef()) t91728 = Value(0.0); Value low9_45872 = t91728; Value t91729 = element(t91727, 8.0); if (t91729.undef()) t91729 = Value(1.0); Value mul_45873 = t91729; Value t91730 = element(t91727, 9.0); if (t91730.undef()) t91730 = Value(0.0); Value plus2_45874 = t91730; Value v_45875 = add(Value((num(({ const Value t91731 = element(t_45847, k_45866); !t91731.none() ? t91731 : Value(0.0); })) * num(mul_45873))), plus2_45874); double px3_45876 = ((num(get(i_45865, NM(188), SITE(59661))) * num(cw_45850)) + pad3_45853); double W9_45877 = (num(cw_45850) - (pad3_45853 * 2.0)); double y_45878 = (num(add(get(i_45865, NM(8), SITE(59662)), row7_45851)) - foot8_45857); double p_45880 = f6468(v_45875, low9_45872, top3_45869, W9_45877); double z_45881 = f6468((less(Value(0.0), low9_45872, 1) ? Value(0.0) : low9_45872), low9_45872, top3_45869, W9_45877);
Value c2_45882 = ({ const Value t91732[] = {k_45866, v_45875, warn_45870, alarm_45871}; call(G.worry_83, undefined, t91732, uint32_t(4)); });
Value pk_45883 = ({ const Value t91733 = element(get(self, NM(2517), SITE(59663)), k_45866); !t91733.none() ? t91733 : Value(p_45880); });
(void)(pk_45883 = (less(Value(p_45880), pk_45883, 1) ? Value(p_45880) : ({ Value t91735 = pk_45883; add(t91735, Value(({ double t91734 = (p_45880 - num(pk_45883)); (t91734 * Jmin(1.0, (num(dt_45848) * 0.7))); }))); })));
(void)({ Value t91737 = get(self, NM(2517), SITE(59664)); ({ const Value t91736 = pk_45883; put(t91737, k_45866, t91736); t91736; }); });
(void)({ const Value t91738 = c2_45882; set(x_45849, NM(25), t91738, SITE(59665)); t91738; });
(void)({ const Value t91739 = x_45849; ({ const Value t91740[] = {Value((px3_45876 + Jmin(p_45880, z_45881))), Value(y_45878), Value(std::fabs((p_45880 - z_45881))), Value(2.0)}; invoke(t91739, NM(44), SITE(59666), t91740, uint32_t(4)); }); });
(void)({ const Value t91741 = get(G.C_30, NM(265), SITE(59667)); set(x_45849, NM(25), t91741, SITE(59668)); t91741; });
(void)({ const Value t91742 = x_45849; ({ const Value t91743[] = {Value((num(add(Value(px3_45876), pk_45883)) - 0.5)), Value((y_45878 - (tight2_45854 ? 1.0 : 2.0))), Value(1.0), Value((tight2_45854 ? 4.0 : 5.0))}; invoke(t91742, NM(44), SITE(59669), t91743, uint32_t(4)); }); });
(void)({ const Value t91744 = get(G.C_30, NM(37), SITE(59670)); set(x_45849, NM(25), t91744, SITE(59671)); t91744; });
(void)({ const Value t91745 = x_45849; ({ const Value t91746[] = {Value(((px3_45876 + p_45880) - 1.0)), Value((y_45878 - (tight2_45854 ? 2.0 : 3.0))), Value(2.0), Value((tight2_45854 ? 5.0 : 7.0))}; invoke(t91745, NM(44), SITE(59672), t91746, uint32_t(4)); }); });
(void)({ const Value t91748 = ({ const Value t91747[] = {Value(Jmin(11.0, num(small11_45856)))}; call(G.F_31, undefined, t91747, uint32_t(1)); }); set(x_45849, NM(24), t91748, SITE(59673)); t91748; });
Value uw_45884 = get(({ const Value t91749 = x_45849; ({ const Value t91750[] = {unit3_45867}; invoke(t91749, NM(26), SITE(59674), t91750, uint32_t(1)); }); }), NM(27), SITE(59675));
(void)({ Value t91755 = ({ const Value t91751[] = {({ const Value t91752 = get(self, NM(789), SITE(59676)); ({ const Value t91753[] = {k_45866, v_45875, Value((num(top3_45869) - num(low9_45872))), dec_45868}; invoke(t91752, NM(53), SITE(59677), t91753, uint32_t(4)); }); }), dec_45868}; call(G.fix_32, undefined, t91751, uint32_t(2)); }); double t91756 = (((px3_45876 + W9_45877) - num(uw_45884)) - 4.0); Value t91757 = ({ const Value t91754[] = {big3_45855, Value(600.0)}; call(G.F_31, undefined, t91754, uint32_t(2)); }); f4(x_45849, t91755, Value(t91756), Value((y_45878 - (tight2_45854 ? 3.5 : 5.0))), t91757, (equal(c2_45882, get(G.C_30, NM(882), SITE(59679))) ? get(G.C_30, NM(37), SITE(59678)) : c2_45882), undefined); });
}
}
}
return undefined;
}
// function 940
Value w6520(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46100 = c.fn->held_()[0]; const Value w_46087 = c.fn->held_()[1]; const Value h4_46088 = c.fn->held_()[2];  Value n4_46102 = c[0]; Value i_46103 = c[1]; 
return ({ const Value t92294[] = {q2_46100, n4_46102, Value(((num(add(i_46103, Value(0.5))) / 4.0) * num(w_46087))), Value((num(h4_46088) - 5.0)), Value(11.0), get(G.C_30, NM(265), SITE(60176)), TX(11)}; call(G.label_52, undefined, t92294, uint32_t(7)); });
}
// live 1418
Value w6581(const Call& c) { (void)c; Value self = c.self;  const Value water5_46202 = c.fn->held_()[0]; const Value oilP2_46200 = c.fn->held_()[1]; const Value fuel2_46203 = c.fn->held_()[2]; const Value oilT2_46201 = c.fn->held_()[3]; const Value volt2_46205 = c.fn->held_()[4]; const Value num22_46206 = c.fn->held_()[5]; const Value ITAL_46214 = c.fn->held_()[6];  Value p_46415 = c[0]; Value S37_46416 = c[1]; Value D10_46417 = c[2]; Value v_46418 = c[3]; 
Value t_46419 = get(v_46418, NM(147), SITE(60612));
(void)({ const Value t92932 = listed({({ const Value t92926[] = {t_46419}; call(water5_46202, undefined, t92926, uint32_t(1)); }), ({ const Value t92927[] = {t_46419}; call(oilP2_46200, undefined, t92927, uint32_t(1)); }), ({ const Value t92928[] = {t_46419, D10_46417}; call(fuel2_46203, undefined, t92928, uint32_t(2)); }), ({ const Value t92929[] = {t_46419}; call(oilT2_46201, undefined, t92929, uint32_t(1)); }), ({ const Value t92930[] = {t_46419}; call(volt2_46205, undefined, t92930, uint32_t(1)); }), Value((num(({ const Value t92931[] = {t_46419}; call(volt2_46205, undefined, t92931, uint32_t(1)); })) * 0.8))}); ({ const Value t92933[] = {Value(function(w6582, "", 2, {p_46415, self}, 2))}; invoke(t92932, NM(21), SITE(60613), t92933, uint32_t(1)); }); });
(void)({ const Value t92934[] = {p_46415, get(v_46418, NM(927), SITE(60614)), Value(122.0), Value(9.0), Value(24.0), TX(5332), Value(60.0)}; call(num22_46206, undefined, t92934, uint32_t(7)); });
(void)({ const Value t92935 = p_46415; ({ const Value t92936[] = {get(v_46418, NM(2566), SITE(60615)), Value(122.0), Value(26.0), Value(7.8), TX(5336), made(SHAPE(1156), {Value(60.0)})}; invoke(t92935, NM(37), SITE(60616), t92936, uint32_t(6)); }); });
(void)({ const Value t92937 = p_46415; ({ const Value t92938[] = {get(v_46418, NM(35), SITE(60617)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t92939 = v_46418; ({ const Value t92940[] = {TX(5332), TX(5339)}; invoke(t92939, NM(254), SITE(60618), t92940, uint32_t(2)); }); }), ({ Obj* t92941 = object(2); copyInto(t92941, ITAL_46214); t92941->put(NM(2510), Value(24.0)); Value{t92941}; })}; invoke(t92937, NM(2557), SITE(60619), t92938, uint32_t(6)); }); });
(void)({ const Value t92942 = p_46415; ({ const Value t92943[] = {Value(0.0), Value((-8.0)), ({ const Value t92944 = p_46415; ({ const Value t92945[] = {S37_46416, get(v_46418, NM(0), SITE(60620))}; invoke(t92944, NM(1411), SITE(60621), t92945, uint32_t(2)); }); }), TX(5223), Value(69.0), Value(5.0), TX(5340), Value(14.0)}; invoke(t92942, NM(579), SITE(60622), t92943, uint32_t(8)); }); });
(void)({ const Value t92946 = p_46415; ({ const Value t92947[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1761)}; invoke(t92946, NM(246), SITE(60623), t92947, uint32_t(4)); }); });
(void)({ const Value t92948 = p_46415; ({ const Value t92949[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5341)}; invoke(t92948, NM(47), SITE(60624), t92949, uint32_t(5)); }); });
return undefined;
}
// live 1622
Value w6593(const Call& c) { (void)c;   const Value U2_46208 = c.fn->held_()[0]; const Value oilT2_46201 = c.fn->held_()[1]; const Value water5_46202 = c.fn->held_()[2]; const Value fuel2_46203 = c.fn->held_()[3]; const Value clamp54_46199 = c.fn->held_()[4]; const Value num22_46206 = c.fn->held_()[5];  Value p_46508 = c[0]; Value S37_46509 = c[1]; Value D10_46510 = c[2]; Value v_46511 = c[3]; 
Value t_46512 = get(v_46511, NM(147), SITE(60777)); Value W9_46513 = TX(2672); Value dim15_46514 = TX(5416);
if (truthy(get(v_46511, NM(126), SITE(60778)))) {
{
(void)({ const Value t93227 = listed({listed({TX(5172), glue({Value(Jround(num(({ const Value t93217 = U2_46208; ({ const Value t93218[] = {TX(5006), ({ const Value t93219 = get(t_46512, NM(2371), SITE(60779)); !t93219.none() ? t93219 : Value(20.0); })}; invoke(t93217, NM(317), SITE(60780), t93218, uint32_t(2)); }); })))), TX(5097)}), ({ const Value t93220[] = {t_46512}; call(oilT2_46201, undefined, t93220, uint32_t(1)); })}), listed({TX(5180), glue({Value(Jround(num(({ const Value t93221 = U2_46208; ({ const Value t93222[] = {TX(5006), ({ const Value t93223 = get(t_46512, NM(2564), SITE(60781)); !t93223.none() ? t93223 : Value(20.0); })}; invoke(t93221, NM(317), SITE(60782), t93222, uint32_t(2)); }); })))), TX(5097)}), ({ const Value t93224[] = {t_46512}; call(water5_46202, undefined, t93224, uint32_t(1)); })}), listed({TX(5176), glue({Value(Jround((100.0 * num(({ const Value t93225[] = {t_46512, D10_46510}; call(fuel2_46203, undefined, t93225, uint32_t(2)); }))))), TX(4856)}), ({ const Value t93226[] = {t_46512, D10_46510}; call(fuel2_46203, undefined, t93226, uint32_t(2)); })})}); ({ const Value t93228[] = {Value(function(w6594, "", 2, {p_46508, dim15_46514, W9_46513, clamp54_46199}, 2))}; invoke(t93227, NM(21), SITE(60783), t93228, uint32_t(1)); }); });
(void)({ const Value t93229 = p_46508; ({ const Value t93230[] = {TX(5417), Value(115.5), Value((-32.0)), Value(7.0), dim15_46514, made(SHAPE(1169), {Value(32.0), Value(9.0)})}; invoke(t93229, NM(103), SITE(60784), t93230, uint32_t(6)); }); });
}
}
(void)({ const Value t93231 = p_46508; ({ const Value t93232[] = {get(v_46511, NM(35), SITE(60785)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t93233 = v_46511; ({ const Value t93234[] = {W9_46513, TX(5418)}; invoke(t93233, NM(254), SITE(60786), t93234, uint32_t(2)); }); }), made(SHAPE(1170), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t93231, NM(2557), SITE(60787), t93232, uint32_t(6)); }); });
(void)({ const Value t93235[] = {p_46508, get(v_46511, NM(927), SITE(60788)), Value(115.5), Value(27.0), Value(17.0), W9_46513, Value(32.0)}; call(num22_46206, undefined, t93235, uint32_t(7)); });
(void)({ const Value t93236 = p_46508; ({ const Value t93237[] = {get(v_46511, NM(2566), SITE(60789)), Value(115.5), Value(42.0), Value(7.0), dim15_46514, made(SHAPE(1158), {Value(1.0), Value(32.0)})}; invoke(t93236, NM(37), SITE(60790), t93237, uint32_t(6)); }); });
(void)({ const Value t93238 = p_46508; ({ const Value t93239[] = {Value(0.0), Value((-2.0)), ({ const Value t93240 = p_46508; ({ const Value t93241[] = {S37_46509, get(v_46511, NM(0), SITE(60791))}; invoke(t93240, NM(1411), SITE(60792), t93241, uint32_t(2)); }); }), TX(5223), Value(77.0), Value(5.0), ({ const Value t93242 = p_46508; ({ const Value t93243[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(288), TX(5419)}; invoke(t93242, NM(1092), SITE(60793), t93243, uint32_t(6)); }); }), Value(13.0)}; invoke(t93238, NM(579), SITE(60794), t93239, uint32_t(8)); }); });
(void)({ const Value t93244 = p_46508; ({ const Value t93245[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5420)}; invoke(t93244, NM(246), SITE(60795), t93245, uint32_t(4)); }); });
(void)({ const Value t93246 = p_46508; ({ const Value t93247[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5421)}; invoke(t93246, NM(47), SITE(60796), t93247, uint32_t(5)); }); });
return undefined;
}
// live 1970
Value w6616(const Call& c) { (void)c; Value self = c.self;  const Value water5_46202 = c.fn->held_()[0]; const Value fuel2_46203 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value clamp54_46199 = c.fn->held_()[3]; const Value SANS3_46211 = c.fn->held_()[4]; const Value SOFT9_46215 = c.fn->held_()[5]; const Value TOP13_46219 = c.fn->held_()[6]; const Value bodyOf3_46209 = c.fn->held_()[7]; const Value U2_46208 = c.fn->held_()[8];  Value p_46686 = c[0]; Value S37_46687 = c[1]; Value D10_46688 = c[2]; Value v_46689 = c[3]; 
Value t_46690 = get(v_46689, NM(147), SITE(61062)); Value N8_46691 = TX(5516); Value hub2_46692 = TX(5517);
(void)({ const Value t93706 = listed({({ const Value t93704[] = {t_46690}; call(water5_46202, undefined, t93704, uint32_t(1)); }), ({ const Value t93705[] = {t_46690, D10_46688}; call(fuel2_46203, undefined, t93705, uint32_t(2)); })}); ({ const Value t93707[] = {Value(function(w6617, "", 2, {p_46686, clk2_46197, clamp54_46199, N8_46691, hub2_46692, self}, 2))}; invoke(t93706, NM(21), SITE(61063), t93707, uint32_t(1)); }); });
(void)({ const Value t93713 = listed({listed({TX(5518), ({ const Value t93708 = get(v_46689, NM(126), SITE(61064)); !truthy(t93708) ? t93708 : Value(!truthy(get(t_46690, NM(2370), SITE(61065)))); })}), listed({TX(5518), ({ const Value t93711 = ({ const Value t93709 = get(v_46689, NM(126), SITE(61066)); !truthy(t93709) ? t93709 : get(t_46690, NM(2370), SITE(61067)); }); !truthy(t93711) ? t93711 : Value(less(({ const Value t93710 = get(t_46690, NM(2530), SITE(61068)); truthy(t93710) ? t93710 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t93712 = get(v_46689, NM(126), SITE(61069)); !truthy(t93712) ? t93712 : Value(!!truthy(get(t_46690, NM(2571), SITE(61070)))); })}), listed({TX(5518), Value(!!truthy(get(t_46690, NM(579), SITE(61071))))})}); ({ const Value t93714[] = {Value(function(w6618, "", 2, {p_46686}, 2))}; invoke(t93713, NM(21), SITE(61072), t93714, uint32_t(1)); }); });
(void)f6546(p_46686, get(v_46689, NM(927), SITE(61073)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ const Value t93715 = p_46686; ({ const Value t93716[] = {get(v_46689, NM(35), SITE(61074)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t93717 = v_46689; ({ const Value t93718[] = {TX(5507), TX(5519)}; invoke(t93717, NM(254), SITE(61075), t93718, uint32_t(2)); }); }), ({ Obj* t93719 = object(2); copyInto(t93719, SANS3_46211); t93719->put(NM(2510), Value(14.0)); Value{t93719}; })}; invoke(t93715, NM(2557), SITE(61076), t93716, uint32_t(6)); }); });
for (Walk t93720(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t93722 = p_46686; ({ const Value t93723[] = {S37_46687, get(v_46689, NM(0), SITE(61077))}; invoke(t93722, NM(1411), SITE(61078), t93723, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t93724[] = {Value(((-126.0) + (252.0 * num(f6551(v_46689, f6547(D10_46688, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t93724, uint32_t(1)); })})})); t93720.next();) { const Value t93721 = listOf(t93720.now()); Value X_46700 = element(t93721, 0.0); Value y_46701 = element(t93721, 1.0); Value L3_46702 = element(t93721, 2.0); Value w_46703 = element(t93721, 3.0);
{
(void)({ const Value t93725 = p_46686; ({ const Value t93726[] = {X_46700, y_46701, w_46703, TX(5223), L3_46702, Value(4.0), N8_46691, Value(6.0)}; invoke(t93725, NM(579), SITE(61079), t93726, uint32_t(8)); }); });
(void)({ const Value t93727 = p_46686; ({ const Value t93728[] = {X_46700, y_46701, Value(11.0), hub2_46692}; invoke(t93727, NM(246), SITE(61080), t93728, uint32_t(4)); }); });
(void)({ const Value t93729 = p_46686; ({ const Value t93730[] = {X_46700, y_46701, Value(11.0), Value(0.9), TX(4570)}; invoke(t93729, NM(47), SITE(61081), t93730, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2638
Value w6672(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_46201 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value oilP2_46200 = c.fn->held_()[2]; const Value clamp54_46199 = c.fn->held_()[3]; const Value press3_46204 = c.fn->held_()[4]; const Value fuel2_46203 = c.fn->held_()[5]; const Value clk2_46197 = c.fn->held_()[6]; const Value SANS3_46211 = c.fn->held_()[7]; const Value SOFT9_46215 = c.fn->held_()[8]; const Value TOP13_46219 = c.fn->held_()[9]; const Value bodyOf3_46209 = c.fn->held_()[10]; const Value U2_46208 = c.fn->held_()[11];  Value p_47107 = c[0]; Value S37_47108 = c[1]; Value D10_47109 = c[2]; Value v_47110 = c[3]; 
Value t_47111 = get(v_47110, NM(147), SITE(61668)); Value N8_47112 = TX(5701); Value hub2_47113 = TX(268);
(void)({ const Value t94750 = listed({({ const Value t94744[] = {t_47111}; call(oilT2_46201, undefined, t94744, uint32_t(1)); }), ({ const Value t94745[] = {t_47111}; call(water5_46202, undefined, t94745, uint32_t(1)); }), ({ const Value t94746[] = {t_47111}; call(oilP2_46200, undefined, t94746, uint32_t(1)); }), ({ const Value t94747[] = {({ const Value t94748[] = {t_47111, D10_47109}; call(press3_46204, undefined, t94748, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_46199, undefined, t94747, uint32_t(3)); }), ({ const Value t94749[] = {t_47111, D10_47109}; call(fuel2_46203, undefined, t94749, uint32_t(2)); })}); ({ const Value t94751[] = {Value(function(w6673, "", 2, {p_47107, clk2_46197, clamp54_46199, N8_47112, hub2_47113, self}, 2))}; invoke(t94750, NM(21), SITE(61669), t94751, uint32_t(1)); }); });
(void)({ const Value t94757 = listed({listed({TX(5518), ({ const Value t94752 = get(v_47110, NM(126), SITE(61670)); !truthy(t94752) ? t94752 : Value(!truthy(get(t_47111, NM(2370), SITE(61671)))); })}), listed({TX(5518), ({ const Value t94755 = ({ const Value t94753 = get(v_47110, NM(126), SITE(61672)); !truthy(t94753) ? t94753 : get(t_47111, NM(2370), SITE(61673)); }); !truthy(t94755) ? t94755 : Value(less(({ const Value t94754 = get(t_47111, NM(2530), SITE(61674)); truthy(t94754) ? t94754 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t94756 = get(v_47110, NM(126), SITE(61675)); !truthy(t94756) ? t94756 : Value(!!truthy(get(t_47111, NM(2571), SITE(61676)))); })}), listed({TX(5518), Value(!!truthy(get(t_47111, NM(579), SITE(61677))))})}); ({ const Value t94758[] = {Value(function(w6674, "", 2, {p_47107}, 2))}; invoke(t94757, NM(21), SITE(61678), t94758, uint32_t(1)); }); });
(void)f6546(p_47107, get(v_47110, NM(927), SITE(61679)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT9_46215);
(void)({ const Value t94759 = p_47107; ({ const Value t94760[] = {get(v_47110, NM(35), SITE(61680)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t94761 = v_47110; ({ const Value t94762[] = {TX(5457), TX(5642)}; invoke(t94761, NM(254), SITE(61681), t94762, uint32_t(2)); }); }), ({ Obj* t94763 = object(2); copyInto(t94763, SANS3_46211); t94763->put(NM(2510), Value(15.0)); Value{t94763}; })}; invoke(t94759, NM(2557), SITE(61682), t94760, uint32_t(6)); }); });
for (Walk t94764(listed({listed({Value((-58.0)), ({ const Value t94766[] = {Value(((-125.0) + (250.0 * num(f6551(v_47110, f6547(D10_47109, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t94766, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t94767 = p_47107; ({ const Value t94768[] = {S37_47108, get(v_47110, NM(0), SITE(61683))}; invoke(t94767, NM(1411), SITE(61684), t94768, uint32_t(2)); }); })})})); t94764.next();) { const Value t94765 = listOf(t94764.now()); Value X_47125 = element(t94765, 0.0); Value w_47126 = element(t94765, 1.0);
{
(void)({ const Value t94769 = p_47107; ({ const Value t94770[] = {X_47125, Value(4.0), w_47126, TX(5223), Value(51.0), Value(2.8), N8_47112, Value(0.0)}; invoke(t94769, NM(579), SITE(61685), t94770, uint32_t(8)); }); });
(void)({ const Value t94771 = p_47107; ({ const Value t94772[] = {X_47125, Value(4.0), Value(9.6), hub2_47113}; invoke(t94771, NM(246), SITE(61686), t94772, uint32_t(4)); }); });
(void)({ const Value t94773 = p_47107; ({ const Value t94774[] = {X_47125, Value(4.0), Value(9.6), Value(0.9), TX(5702)}; invoke(t94773, NM(47), SITE(61687), t94774, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3144
Value w6723(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value p_47441 = c.fn->held_()[1]; const Value W9_47444 = c.fn->held_()[2]; const Value st4_47445 = c.fn->held_()[3];  const Value t95519 = listOf(c[0]); Value X_47456 = element(t95519, 0.0); Value y_47457 = element(t95519, 1.0); Value d_47458 = element(t95519, 2.0); Value a2_47459 = element(t95519, 3.0); Value b_47460 = element(t95519, 4.0); Value n3_47461 = element(t95519, 5.0); Value i_47462 = c[1]; 
{ double k_47463 = 0.0;
for (; (k_47463 <= 8.0); (k_47463 = (k_47463 + 1.0))) {
{
Value w_47464 = ({ const Value t95521[] = {Value((num(d_47458) * ((-6.0) + (12.0 * k_47463))))}; call(clk2_46197, undefined, t95521, uint32_t(1)); }); double c2_47465 = std::cos(num(w_47464)); double s2_47466 = std::sin(num(w_47464)); bool e_47467 = ((k_47463 == 0.0) || (k_47463 == 8.0));
(void)({ const Value t95522 = p_47441; ({ const Value t95523[] = {((truthy(i_47462) ? (k_47463 == 0.0) : (k_47463 == 8.0)) ? TX(5789) : W9_47444), Value((e_47467 ? 2.0 : (truthy(Jmod(k_47463, 4.0)) ? 0.8 : 1.6))), add(X_47456, Value((c2_47465 * 30.0))), add(y_47457, Value((s2_47466 * 30.0))), add(X_47456, Value((c2_47465 * ((e_47467 || (k_47463 == 4.0)) ? 24.0 : 27.0)))), add(y_47457, Value((s2_47466 * ((e_47467 || (k_47463 == 4.0)) ? 24.0 : 27.0))))}; invoke(t95522, NM(48), SITE(62111), t95523, uint32_t(6)); }); });
}
} }
(void)({ const Value t95524 = p_47441; ({ const Value t95525[] = {b_47460, add(X_47456, Value((num(d_47458) * (-1.0)))), Value((num(y_47457) - 36.0)), Value(6.4), W9_47444, st4_47445}; invoke(t95524, NM(2557), SITE(62112), t95525, uint32_t(6)); }); });
(void)({ const Value t95526 = p_47441; ({ const Value t95527[] = {a2_47459, add(X_47456, Value((num(d_47458) * 36.0))), add(y_47457, Value(1.0)), Value(6.4), W9_47444, st4_47445}; invoke(t95526, NM(2557), SITE(62113), t95527, uint32_t(6)); }); });
(void)({ const Value t95528 = p_47441; ({ const Value t95529[] = {n3_47461, X_47456, add(y_47457, Value(16.0)), Value(5.8), TX(5751), made(SHAPE(1156), {Value(28.0)})}; invoke(t95528, NM(103), SITE(62114), t95529, uint32_t(6)); }); });
return undefined;
}
// oil 3865
Value w6741(const Call& c) { (void)c;     Value p_47533 = c[0]; Value x_47534 = c[1]; Value y_47535 = c[2]; Value h4_47536 = c[3]; Value c2_47537 = c[4]; Value w_47538 = c[5]; 
double q2_47539 = (num(h4_47536) / 2.0);
(void)({ const Value t95697 = p_47533; ({ const Value t95698[] = {c2_47537, w_47538, Value((num(x_47534) - q2_47539)), Value((num(y_47535) - (q2_47539 * 0.3))), Value((num(x_47534) - (q2_47539 * 0.6))), Value((num(y_47535) - (q2_47539 * 0.1))), Value((num(x_47534) - (q2_47539 * 0.6))), add(y_47535, Value((q2_47539 * 0.55))), add(x_47534, Value((q2_47539 * 0.35))), add(y_47535, Value((q2_47539 * 0.55))), add(x_47534, Value(q2_47539)), Value((num(y_47535) - (q2_47539 * 0.35))), add(x_47534, Value((q2_47539 * 0.45))), Value((num(y_47535) - (q2_47539 * 0.1))), Value((num(x_47534) - (q2_47539 * 0.6))), Value((num(y_47535) - (q2_47539 * 0.1)))}; invoke(t95697, NM(48), SITE(62213), t95698, uint32_t(16)); }); });
(void)({ const Value t95699 = p_47533; ({ const Value t95700[] = {c2_47537, w_47538, Value((num(x_47534) - (q2_47539 * 0.1))), Value((num(y_47535) - (q2_47539 * 0.1))), Value((num(x_47534) - (q2_47539 * 0.1))), Value((num(y_47535) - (q2_47539 * 0.45)))}; invoke(t95699, NM(48), SITE(62214), t95700, uint32_t(6)); }); });
(void)({ const Value t95701 = p_47533; ({ const Value t95702[] = {c2_47537, w_47538, Value((num(x_47534) - (q2_47539 * 0.35))), Value((num(y_47535) - (q2_47539 * 0.45))), add(x_47534, Value((q2_47539 * 0.15))), Value((num(y_47535) - (q2_47539 * 0.45)))}; invoke(t95701, NM(48), SITE(62215), t95702, uint32_t(6)); }); });
(void)({ const Value t95703 = p_47533; ({ const Value t95704[] = {add(x_47534, Value(q2_47539)), add(y_47535, Value((q2_47539 * 0.15))), Value((q2_47539 * 0.14)), c2_47537}; invoke(t95703, NM(246), SITE(62216), t95704, uint32_t(4)); }); });
return undefined;
}
// pos 5126
Value w6872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48279 = c[0]; Value r_48280 = c[1]; 
Value f3_48281 = ({ const Value t97515[] = {Value((num(r_48280) / num(get(S37_48279, NM(303), SITE(63394)))))}; call(G.clamp2_100, undefined, t97515, uint32_t(1)); });
return listed({({ const Value t97516 = self; ({ const Value t97517[] = {f3_48281}; invoke(t97516, NM(108), SITE(63395), t97517, uint32_t(1)); }); }), ({ Value t97521 = add(({ const Value t97518 = self; ({ const Value t97519[] = {f3_48281}; invoke(t97518, NM(13), SITE(63396), t97519, uint32_t(1)); }); }), Value(12.0)); add(t97521, Value((9.0 * num(({ const Value t97520[] = {Value((num(f3_48281) * 3.0))}; call(G.clamp2_100, undefined, t97520, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// T 6082
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48733 = c[0]; 
double q2_48734 = Jmin(1.0, num(f3_48733));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_98 * Jpow(((q2_48734 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_48734 - 0.8)))));
}
// live 6229
Value w6985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48802 = c[0]; Value S37_48803 = c[1]; Value D10_48804 = c[2]; Value v_48805 = c[3]; 
(void)({ const Value t99119[] = {Value(38.0), Value(function(w6986, "", 2, {v_48805, S37_48803, p_48802, self}, 2))}; call(G.rowOf_139, undefined, t99119, uint32_t(2)); });
(void)({ const Value t99120 = p_48802; ({ const Value t99121[] = {get(v_48805, NM(927), SITE(64426)), Value((-2.0)), Value(5.0), Value(38.0), TX(6316), TX(6317), made(SHAPE(1157), {Value(3.0), Value(78.0)})}; invoke(t99120, NM(1097), SITE(64427), t99121, uint32_t(7)); }); });
(void)({ const Value t99122 = p_48802; ({ const Value t99123[] = {get(v_48805, NM(2566), SITE(64428)), Value(54.0), Value(18.0), Value(9.0), TX(6318), made(SHAPE(1156), {Value(24.0)})}; invoke(t99122, NM(37), SITE(64429), t99123, uint32_t(6)); }); });
(void)({ const Value t99124 = p_48802; ({ const Value t99125[] = {get(v_48805, NM(35), SITE(64430)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t99126 = v_48805; ({ const Value t99127[] = {TX(6316), TX(6319)}; invoke(t99126, NM(254), SITE(64431), t99127, uint32_t(2)); }); }), TX(6317)}; invoke(t99124, NM(1097), SITE(64432), t99125, uint32_t(6)); }); });
Value f3_48806 = (truthy(get(v_48805, NM(225), SITE(64435))) ? Value(1.0) : (truthy(get(v_48805, NM(126), SITE(64434))) ? ({ const Value t99128[] = {get(v_48805, NM(147), SITE(64433)), D10_48804}; call(G.fuel_121, undefined, t99128, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t99129 = p_48802; ({ const Value t99130[] = {TX(5176), Value(108.0), Value((-8.0)), Value(8.4), TX(6318)}; invoke(t99129, NM(37), SITE(64436), t99130, uint32_t(5)); }); });
(void)({ const Value t99131[] = {Value(8.0), Value(function(w6987, "", 2, {p_48802, f3_48806}, 2))}; call(G.rowOf_139, undefined, t99131, uint32_t(2)); });
return undefined;
}
// v 6942
Value w7056(const Call& c) { (void)c;     Value t_49169 = c[0]; 
return ({ const Value t100063 = get(t_49169, NM(1970), SITE(65339)); truthy(t100063) ? t100063 : Value(0.0); });
}
// function 7421
Value w7097(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_49362 = c.fn->held_()[0];  Value c2_49363 = c[0]; 
return ({ Obj* t100371 = object(5); copyInto(t100371, ({ Value t100372 = G.KIND_169; element(t100372, get(c2_49363, NM(158), SITE(65591))); })); copyInto(t100371, look7_49362); copyInto(t100371, c2_49363); t100371->put(NM(256), Value((-num(get(c2_49363, NM(8), SITE(65592)))))); t100371->put(NM(879), ({ const Value t100373 = get(c2_49363, NM(879), SITE(65593)); truthy(t100373) ? t100373 : listed({Value(0.0), Value(0.0)}); })); Value{t100371}; });
}
// function 7922
Value w7170(const Call& c) { (void)c;     Value d_49734 = c[0]; 
return ({ Value t101290 = ({ const Value t101288 = d_49734; invoke(t101288, NM(1293), SITE(66504), nullptr, uint32_t(0)); }); add(t101290, Value((num(({ const Value t101289 = d_49734; invoke(t101289, NM(1294), SITE(66505), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 8061
Value w7187(const Call& c) { (void)c;     Value q2_49784 = c[0]; 
return ({ const Value t101442 = ({ const Value t101439 = ({ Value t101434; t101434 = ({ const Value t101435 = q2_49784; if (t101435.none()) goto L101433; get(t101435, NM(1517), SITE(66654)); }); L101433: t101434; }); truthy(t101439) ? t101439 : ({ Value t101437; t101437 = ({ const Value t101438 = q2_49784; if (t101438.none()) goto L101436; get(t101438, NM(2644), SITE(66655)); }); L101436: t101437; }); }); truthy(t101442) ? t101442 : (equal(Value(kindOf(q2_49784)), TX(102)) ? ({ const Value t101440 = global(NM(2645), SITE(66656)); ({ const Value t101441[] = {q2_49784}; invoke(t101440, NM(2646), SITE(66657), t101441, uint32_t(1)); }); }) : Value(toStr(q2_49784))); });
}
// constructor 8701
Value w7277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102121 = null; set(self, NM(158), t102121, SITE(67198)); t102121; });
(void)({ const Value t102122 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(663), t102122, SITE(67199)); t102122; });
(void)({ const Value t102123 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(826), t102123, SITE(67200)); t102123; });
(void)({ const Value t102124 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(186), t102124, SITE(67201)); t102124; });
(void)({ const Value t102125 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(187), t102125, SITE(67202)); t102125; });
(void)({ const Value t102126 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(631), t102126, SITE(67203)); t102126; });
(void)({ const Value t102127 = Value(array()); set(self, NM(198), t102127, SITE(67204)); t102127; });
(void)({ const Value t102128 = self; invoke(t102128, NM(2688), SITE(67205), nullptr, uint32_t(0)); });
return self;
}
// line 8936
Value w7292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50202 = c[0]; Value css12_50203 = c[1]; Value x_50204 = c[2]; Value y_50205 = c[3]; Value l_50206 = c[4]; Value col_50207 = c[5]; Value a2_50208 = c[6]; Value w_50209 = c[7]; 
Value g_50210 = ({ const Value t102480 = c2_50202; ({ const Value t102481[] = {x_50204, Value(0.0), add(x_50204, l_50206), Value(0.0)}; invoke(t102480, NM(280), SITE(67523), t102481, uint32_t(4)); }); });
(void)({ const Value t102482 = g_50210; ({ const Value t102483[] = {Value(0.0), ({ const Value t102484[] = {col_50207, a2_50208}; call(css12_50203, undefined, t102484, uint32_t(2)); })}; invoke(t102482, NM(43), SITE(67524), t102483, uint32_t(2)); }); });
(void)({ const Value t102485 = g_50210; ({ const Value t102486[] = {Value(0.35), ({ const Value t102487[] = {col_50207, Value((num(a2_50208) * 0.42))}; call(css12_50203, undefined, t102487, uint32_t(2)); })}; invoke(t102485, NM(43), SITE(67525), t102486, uint32_t(2)); }); });
(void)({ const Value t102488 = g_50210; ({ const Value t102489[] = {Value(1.0), ({ const Value t102490[] = {col_50207, Value(0.0)}; call(css12_50203, undefined, t102490, uint32_t(2)); })}; invoke(t102488, NM(43), SITE(67526), t102489, uint32_t(2)); }); });
(void)({ const Value t102491 = g_50210; set(c2_50202, NM(25), t102491, SITE(67527)); t102491; });
(void)({ const Value t102492 = c2_50202; invoke(t102492, NM(174), SITE(67528), nullptr, uint32_t(0)); });
(void)({ const Value t102493 = c2_50202; ({ const Value t102494[] = {x_50204, Value((num(y_50205) - (num(w_50209) / 2.0)))}; invoke(t102493, NM(181), SITE(67529), t102494, uint32_t(2)); }); });
(void)({ const Value t102495 = c2_50202; ({ const Value t102496[] = {add(x_50204, l_50206), Value((num(y_50205) - (num(w_50209) * 0.2)))}; invoke(t102495, NM(180), SITE(67530), t102496, uint32_t(2)); }); });
(void)({ const Value t102497 = c2_50202; ({ const Value t102498[] = {add(x_50204, l_50206), add(y_50205, Value((num(w_50209) * 0.2)))}; invoke(t102497, NM(180), SITE(67531), t102498, uint32_t(2)); }); });
(void)({ const Value t102499 = c2_50202; ({ const Value t102500[] = {x_50204, add(y_50205, Value((num(w_50209) / 2.0)))}; invoke(t102499, NM(180), SITE(67532), t102500, uint32_t(2)); }); });
(void)({ const Value t102501 = c2_50202; invoke(t102501, NM(176), SITE(67533), nullptr, uint32_t(0)); });
return undefined;
}
// moneyAt 9207
Value w7330(const Call& c) { Globals& G = *now_; (void)c;     Value w_50459 = c[0]; Value X_50460 = c[1]; Value p_50461 = c[2]; 
Value f3_50462 = ({ Value t102883 = G.MONEY_304; element(t102883, ({ const Value t102882[] = {w_50459, X_50460}; call(G.peopleAt_302, undefined, t102882, uint32_t(2)); })); });
return (truthy(f3_50462) ? ({ const Value t102884[] = {p_50461}; call(f3_50462, undefined, t102884, uint32_t(1)); }) : null);
}
// VINES 12137
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value doy_51189 = c[0]; 
Value go4_51190 = ({ const Value t104311[] = {doy_51189, Value(268.0), Value(292.0)}; call(G.ease_227, undefined, t104311, uint32_t(3)); }); Value off3_51191 = ({ const Value t104312[] = {doy_51189, Value(312.0), Value(326.0)}; call(G.ease_227, undefined, t104312, uint32_t(3)); }); double up6_51192 = ({ Value t104314 = ({ const Value t104313[] = {doy_51189, Value(112.0), Value(150.0)}; call(G.ease_227, undefined, t104313, uint32_t(3)); }); (num(t104314) * (1.0 - num(off3_51191))); }); Value l_51193 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_51194 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7492, "", 1, {l_51193, g_51194, go4_51190, Value(up6_51192)}, 2));
}
// at15 12181
Value f7508(Value u_51289, Value v_51290, Value L1_51274, Value R1_51275, Value l2_51276, Value r22_51277, Value ya_51278, Value yb_51279, Value yc_51280, Value yd_51281) { Globals& G = *now_; 
return listed({({ const Value t104523[] = {({ const Value t104524[] = {L1_51274, R1_51275, u_51289}; call(G.mix3_225, undefined, t104524, uint32_t(3)); }), ({ const Value t104525[] = {l2_51276, r22_51277, u_51289}; call(G.mix3_225, undefined, t104525, uint32_t(3)); }), v_51290}; call(G.mix3_225, undefined, t104523, uint32_t(3)); }), ({ const Value t104526[] = {({ const Value t104527[] = {ya_51278, yb_51279, u_51289}; call(G.mix3_225, undefined, t104527, uint32_t(3)); }), ({ const Value t104528[] = {yc_51280, yd_51281, u_51289}; call(G.mix3_225, undefined, t104528, uint32_t(3)); }), v_51290}; call(G.mix3_225, undefined, t104526, uint32_t(3)); })});
}
// apse 12456
Value w7523(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51374 = c[0]; Value a2_51375 = c[1]; Value w_51376 = c[2]; Value h4_51377 = c[3]; Value q2_51378 = c[4]; Value roof5_51379 = c[5]; Value s2_51380 = c[6]; 
(void)({ const Value t104626 = P15_51374; ({ const Value t104627[] = {a2_51375, Value((-2.0)), w_51376, add(h4_51377, Value(2.0)), q2_51378}; invoke(t104626, NM(270), SITE(69098), t104627, uint32_t(5)); }); });
(void)({ const Value t104628 = P15_51374; ({ const Value t104629[] = {listed({listed({Value((num(a2_51375) - 0.4)), Value((num(h4_51377) - 0.2))}), listed({add(a2_51375, Value((num(w_51376) * 0.2))), add(h4_51377, Value((num(w_51376) * 0.26)))}), listed({add(a2_51375, Value((num(w_51376) / 2.0))), add(h4_51377, Value((num(w_51376) * 0.36)))}), listed({add(a2_51375, Value((num(w_51376) * 0.8))), add(h4_51377, Value((num(w_51376) * 0.26)))}), listed({add(add(a2_51375, w_51376), Value(0.4)), Value((num(h4_51377) - 0.2))})}), ({ const Value t104630 = P15_51374; ({ const Value t104631[] = {roof5_51379}; invoke(t104630, NM(264), SITE(69099), t104631, uint32_t(1)); }); })}; invoke(t104628, NM(260), SITE(69100), t104629, uint32_t(2)); }); });
(void)({ const Value t104632[] = {P15_51374, add(a2_51375, Value((num(w_51376) * 0.2))), Value((num(h4_51377) * 0.42)), Value(2.0), Value((num(w_51376) * 0.36)), Value((num(w_51376) * 0.18)), Value((num(h4_51377) * 0.36)), s2_51380}; call(G.win_519, undefined, t104632, uint32_t(8)); });
return undefined;
}
// paintChurch 12693
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51464 = c[0]; Value kind3_51465 = c[1]; Value G17_51466 = c[2]; Value r_51467 = c[3]; Value seed2_51468 = c[4]; 
return ({ const Value t104987 = P15_51464; ({ const Value t104988[] = {Value(Jmax(0.0, ((num(G17_51466) - num(get(element(G.CHURCH_526, kind3_51465), NM(4), SITE(69246)))) / 2.0))), Value(function(w7542, "", 0, {kind3_51465, P15_51464, r_51467, seed2_51468}, 2))}; invoke(t104987, NM(257), SITE(69247), t104988, uint32_t(2)); }); });
}
// spikes 12755
Value w7554(const Call& c) { (void)c;     Value P15_51526 = c[0]; Value l_51527 = c[1]; Value q2_51528 = c[2]; 
const Value t105099 = P15_51526; needObject(t105099); Value c2_51529 = get(t105099, NM(154), SITE(69313));
(void)({ const Value t105100 = c2_51529; invoke(t105100, NM(174), SITE(69314), nullptr, uint32_t(0)); });
for (Walk t105101(l_51527); t105101.next();) { const Value t105102 = listOf(t105101.now()); Value a2_51530 = element(t105102, 0.0); Value b_51531 = element(t105102, 1.0); Value w_51532 = element(t105102, 2.0); Value h4_51533 = element(t105102, 3.0);
{
(void)({ const Value t105103 = c2_51529; ({ const Value t105104[] = {({ const Value t105105 = P15_51526; ({ const Value t105106[] = {Value((num(a2_51530) - (num(w_51532) / 2.0)))}; invoke(t105105, NM(108), SITE(69315), t105106, uint32_t(1)); }); }), ({ const Value t105107 = P15_51526; ({ const Value t105108[] = {b_51531}; invoke(t105107, NM(256), SITE(69316), t105108, uint32_t(1)); }); })}; invoke(t105103, NM(181), SITE(69317), t105104, uint32_t(2)); }); });
(void)({ const Value t105109 = c2_51529; ({ const Value t105110[] = {({ const Value t105111 = P15_51526; ({ const Value t105112[] = {Value((num(a2_51530) - (num(w_51532) * 0.4)))}; invoke(t105111, NM(108), SITE(69318), t105112, uint32_t(1)); }); }), ({ const Value t105113 = P15_51526; ({ const Value t105114[] = {add(b_51531, Value((num(h4_51533) * 0.34)))}; invoke(t105113, NM(256), SITE(69319), t105114, uint32_t(1)); }); })}; invoke(t105109, NM(180), SITE(69320), t105110, uint32_t(2)); }); });
(void)({ const Value t105115 = c2_51529; ({ const Value t105116[] = {({ const Value t105117 = P15_51526; ({ const Value t105118[] = {Value((num(a2_51530) - (num(w_51532) * 0.62)))}; invoke(t105117, NM(108), SITE(69321), t105118, uint32_t(1)); }); }), ({ const Value t105119 = P15_51526; ({ const Value t105120[] = {add(b_51531, Value((num(h4_51533) * 0.36)))}; invoke(t105119, NM(256), SITE(69322), t105120, uint32_t(1)); }); })}; invoke(t105115, NM(180), SITE(69323), t105116, uint32_t(2)); }); });
(void)({ const Value t105121 = c2_51529; ({ const Value t105122[] = {({ const Value t105123 = P15_51526; ({ const Value t105124[] = {a2_51530}; invoke(t105123, NM(108), SITE(69324), t105124, uint32_t(1)); }); }), ({ const Value t105125 = P15_51526; ({ const Value t105126[] = {add(b_51531, h4_51533)}; invoke(t105125, NM(256), SITE(69325), t105126, uint32_t(1)); }); })}; invoke(t105121, NM(180), SITE(69326), t105122, uint32_t(2)); }); });
(void)({ const Value t105127 = c2_51529; ({ const Value t105128[] = {({ const Value t105129 = P15_51526; ({ const Value t105130[] = {add(a2_51530, Value((num(w_51532) * 0.62)))}; invoke(t105129, NM(108), SITE(69327), t105130, uint32_t(1)); }); }), ({ const Value t105131 = P15_51526; ({ const Value t105132[] = {add(b_51531, Value((num(h4_51533) * 0.36)))}; invoke(t105131, NM(256), SITE(69328), t105132, uint32_t(1)); }); })}; invoke(t105127, NM(180), SITE(69329), t105128, uint32_t(2)); }); });
(void)({ const Value t105133 = c2_51529; ({ const Value t105134[] = {({ const Value t105135 = P15_51526; ({ const Value t105136[] = {add(a2_51530, Value((num(w_51532) * 0.4)))}; invoke(t105135, NM(108), SITE(69330), t105136, uint32_t(1)); }); }), ({ const Value t105137 = P15_51526; ({ const Value t105138[] = {add(b_51531, Value((num(h4_51533) * 0.34)))}; invoke(t105137, NM(256), SITE(69331), t105138, uint32_t(1)); }); })}; invoke(t105133, NM(180), SITE(69332), t105134, uint32_t(2)); }); });
(void)({ const Value t105139 = c2_51529; ({ const Value t105140[] = {({ const Value t105141 = P15_51526; ({ const Value t105142[] = {add(a2_51530, Value((num(w_51532) / 2.0)))}; invoke(t105141, NM(108), SITE(69333), t105142, uint32_t(1)); }); }), ({ const Value t105143 = P15_51526; ({ const Value t105144[] = {b_51531}; invoke(t105143, NM(256), SITE(69334), t105144, uint32_t(1)); }); })}; invoke(t105139, NM(180), SITE(69335), t105140, uint32_t(2)); }); });
(void)({ const Value t105145 = c2_51529; invoke(t105145, NM(179), SITE(69336), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105148 = ({ const Value t105146 = P15_51526; ({ const Value t105147[] = {q2_51528}; invoke(t105146, NM(188), SITE(69337), t105147, uint32_t(1)); }); }); set(c2_51529, NM(25), t105148, SITE(69338)); t105148; });
(void)({ const Value t105149 = c2_51529; invoke(t105149, NM(176), SITE(69339), nullptr, uint32_t(0)); });
if (less(get(P15_51526, NM(250), SITE(69340)), Value(1.2), 1)) {
{
(void)({ const Value t105150 = get(P15_51526, NM(373), SITE(69341)); set(c2_51529, NM(173), t105150, SITE(69342)); t105150; });
(void)({ const double t105151 = 0.7; set(c2_51529, NM(177), Value(t105151), SITE(69343)); t105151; });
(void)({ const Value t105152 = c2_51529; invoke(t105152, NM(178), SITE(69344), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// q2 12993
Value f7571(Value R4_51607) { 
return get(R4_51607, NM(2705), SITE(69456));
}
Value w7571(const Call& c) { (void)c;  return Value(f7571(c[0])); }
// domview 13049
Value w7585(const Call& c) { (void)c;     Value K_51649 = c[0]; Value i_51650 = c[1]; Value T5_51651 = c[2]; 
Value P15_51652 = f128(K_51649, T5_51651, made(SHAPE(965), {Value((-72.0))}));
(void)({ const Value t105394 = P15_51652; ({ const Value t105395[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t105394, NM(107), SITE(69531), t105395, uint32_t(5)); }); });
(void)({ Value t105399 = ({ Obj* t105396 = object(3); copyInto(t105396, T5_51651); t105396->put(NM(108), Value(({ Value t105397 = get(T5_51651, NM(108), SITE(69532)); (num(t105397) - (72.0 * num(get(T5_51651, NM(250), SITE(69533))))); }))); t105396->put(NM(8), Value(({ Value t105398 = get(T5_51651, NM(8), SITE(69534)); (num(t105398) - (6.0 * num(get(T5_51651, NM(250), SITE(69535))))); }))); Value{t105396}; }); f222(K_51649, t105399, get(i_51650, NM(131), SITE(69536))); });
return undefined;
}
// function 13513
Value w7641(const Call& c) { (void)c;      
return Value(4.97);
}
// rect 13604
Value w7661(const Call& c) { (void)c;   const Value B13_51925 = c.fn->held_()[0]; const Value y_51942 = c.fn->held_()[1];  Value x_51973 = c[0]; Value u_51974 = c[1]; Value w_51975 = c[2]; Value h4_51976 = c[3]; Value f3_51977 = c[4]; Value s2_51978 = c[5]; 
return ({ const Value t106231 = B13_51925; ({ const Value t106232[] = {Value((3.0 + (num(x_51973) * 1.5))), ({ Value t106233 = add(y_51942, Value(0.2)); add(t106233, Value((num(u_51974) * 1.5))); }), Value((num(w_51975) * 1.5)), Value((num(h4_51976) * 1.5)), f3_51977, s2_51978}; invoke(t106231, NM(229), SITE(70074), t106232, uint32_t(6)); }); });
}
// chimney 15979
Value w7829(const Call& c) { (void)c;     Value P15_53044 = c[0]; Value a2_53045 = c[1]; Value h4_53046 = c[2]; Value w_53047 = c[3]; Value t109510 = c[4]; if (t109510.undef()) t109510 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_53048 = t109510; 
(void)({ const Value t109511 = P15_53044; ({ const Value t109512[] = {Value((num(a2_53045) - (num(w_53047) / 2.0))), Value(0.0), w_53047, h4_53046, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_53047) * 0.62))}; invoke(t109511, NM(270), SITE(72417), t109512, uint32_t(6)); }); });
{ double e_53049 = 0.0;
for (; (e_53049 < 3.0); (e_53049 = (e_53049 + 1.0))) {
{
double u_53050 = (0.8 + (e_53049 * 0.072)); double q2_53051 = ((num(w_53047) * (1.0 - (0.38 * u_53050))) / 2.0);
(void)({ const Value t109514 = P15_53044; ({ const Value t109515[] = {Value((num(a2_53045) - q2_53051)), Value((num(h4_53046) * u_53050)), Value((q2_53051 * 2.0)), Value((num(h4_53046) * 0.036)), bands_53048, Value(false)}; invoke(t109514, NM(107), SITE(72418), t109515, uint32_t(6)); }); });
}
} }
(void)({ const Value t109516 = P15_53044; ({ const Value t109517[] = {a2_53045, add(h4_53046, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t109516, NM(272), SITE(72419), t109517, uint32_t(6)); }); });
return undefined;
}
// stacks 17496
Value w7939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_53993 = c[0]; Value r_53994 = c[1]; Value s2_53995 = c[2]; 
{ double e_53998 = 0.0;
for (; (e_53998 < 7.0); (e_53998 = (e_53998 + 1.0))) {
{
double a3_53999 = ((-46.0) + (e_53998 * 13.0)); double n3_54000 = (1.0 + double(i32((num(({ const Value t112252[] = {s2_53995, Value(e_53998)}; call(G.hash_228, undefined, t112252, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_54001 = 0.0;
for (; (u_54001 < n3_54000); (u_54001 = (u_54001 + 1.0))) {
(void)({ const Value t112254 = P15_53993; ({ const Value t112255[] = {Value(a3_53999), Value(((u_54001 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t112257 = G.BOXES_695; element(t112257, double(i32((num(({ const Value t112256[] = {s2_53995, Value(e_53998), Value((u_54001 + 1.0))}; call(G.hash_228, undefined, t112256, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t112254, NM(107), SITE(74037), t112255, uint32_t(5)); }); });
} }
}
} }
Value q2_53996 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_53997 = ((-20.0) + (40.0 * num(({ const Value t112258[] = {Value(2.0)}; call(r_53994, undefined, t112258, uint32_t(1)); }))));
(void)({ const Value t112259 = P15_53993; ({ const Value t112260[] = {listed({listed({listed({Value(a2_53997), Value(0.0)}), listed({Value(a2_53997), Value(21.0)})}), listed({listed({Value((a2_53997 + 27.0)), Value(0.0)}), listed({Value((a2_53997 + 27.0)), Value(21.0)})})}), q2_53996, Value(Jmax(1.2, (1.4 * num(get(P15_53993, NM(250), SITE(74038))))))}; invoke(t112259, NM(261), SITE(74039), t112260, uint32_t(3)); }); });
(void)({ Value t112262; t112262 = ({ const Value t112263 = P15_53993; const Value t112264 = get(t112263, NM(262), SITE(74040)); if (t112264.none()) goto L112261; ({ const Value t112265[] = {Value((a2_53997 - 3.0)), Value(22.0), Value((a2_53997 + 30.0)), Value(22.0), Value(2.4), q2_53996}; call(t112264, t112263, t112265, uint32_t(6)); }); }); L112261: t112262; });
(void)({ const Value t112266 = P15_53993; ({ const Value t112267[] = {Value((a2_53997 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t112266, NM(107), SITE(74041), t112267, uint32_t(5)); }); });
(void)({ const Value t112268 = P15_53993; ({ const Value t112269[] = {Value((a2_53997 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t112268, NM(272), SITE(74042), t112269, uint32_t(4)); }); });
return undefined;
}
// species 18367
Value w8014(const Call& c) { (void)c;     Value r_54268 = c[0]; 
return (less(r_54268, Value(0.62), 0) ? listed({TX(109), Value(11.0), Value(21.0)}) : (less(r_54268, Value(0.82), 0) ? listed({TX(111), Value(10.0), Value(17.0)}) : (less(r_54268, Value(0.94), 0) ? listed({TX(86), Value(8.0), Value(14.0)}) : listed({TX(92), Value(1.5), Value(3.0)}))));
}
// flowerfield 19207
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value K_54666 = c[0]; Value q2_54667 = c[1]; Value T5_54668 = c[2]; 
Value doy_54669 = ({ const Value t113797[] = {K_54666}; call(G.doyOf_430, undefined, t113797, uint32_t(1)); }); Value P15_54670 = f128(K_54666, T5_54668, undefined);
if ((less(doy_54669, Value(334.0), 1) && less(doy_54669, Value(359.0), 0))) {
{
(void)({ const Value t113798 = P15_54670; ({ const Value t113799[] = {({ Arr* t113800 = array(2); t113800->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t113800, ({ const Value t113801 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t113802[] = {Value(function(w8081, "", 1, {}, 2))}; invoke(t113801, NM(16), SITE(75059), t113802, uint32_t(1)); }); })); Value{t113800}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t113798, NM(261), SITE(75060), t113799, uint32_t(3)); }); });
{ double e_54673 = 0.0;
for (; (e_54673 < 11.0); (e_54673 = (e_54673 + 1.0))) {
(void)({ const Value t113804 = P15_54670; ({ const Value t113805[] = {Value(((-6.4) + (e_54673 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t113806 = T5_54668; ({ const Value t113807[] = {Value(e_54673)}; invoke(t113806, NM(152), SITE(75061), t113807, uint32_t(1)); }); }))))), TX(109), Value(e_54673)}; invoke(t113804, NM(276), SITE(75062), t113805, uint32_t(5)); }); });
} }
(void)({ const Value t113808 = P15_54670; ({ const Value t113809[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t113808, NM(107), SITE(75063), t113809, uint32_t(5)); }); });
(void)({ const Value t113810 = P15_54670; ({ const Value t113811[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t113812 = global(NM(169), SITE(75064)); ({ const Value t113813[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w8082, "", 2, {}, 2))}; invoke(t113812, NM(125), SITE(75065), t113813, uint32_t(2)); }); })}), get(P15_54670, NM(254), SITE(75066)), Value(0.9)}; invoke(t113810, NM(261), SITE(75067), t113811, uint32_t(3)); }); });
(void)({ const Value t113814 = P15_54670; ({ const Value t113815[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t113814, NM(107), SITE(75068), t113815, uint32_t(5)); }); });
(void)({ const Value t113816 = P15_54670; ({ const Value t113817[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_54670, NM(254), SITE(75069)), Value(1.0)}; invoke(t113816, NM(261), SITE(75070), t113817, uint32_t(3)); }); });
(void)({ const Value t113818 = P15_54670; ({ const Value t113819[] = {TX(6691), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t113818, NM(37), SITE(75071), t113819, uint32_t(5)); }); });
{ double e_54676 = 0.0;
for (; (e_54676 <= 12.0); (e_54676 = (e_54676 + 1.0))) {
(void)({ const Value t113821 = P15_54670; ({ const Value t113822[] = {Value(((-7.0) + ((e_54676 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_54676 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t113821, NM(272), SITE(75072), t113822, uint32_t(6)); }); });
} }
(void)({ const Value t113823[] = {K_54666, q2_54667, Value(1.0), made(SHAPE(1344), {Value(3.0), TX(261), Value((-1.0))})}; call(G.one2_744, undefined, t113823, uint32_t(4)); });
(void)({ const Value t113824[] = {K_54666, q2_54667, Value(3.4), made(SHAPE(1345), {Value(3.0), TX(6664), TX(666), Value(1.0)}), Value(1.0)}; call(G.one2_744, undefined, t113824, uint32_t(5)); });
(void)({ const Value t113825 = K_54666; ({ const Value t113826[] = {Value((num(get(q2_54667, NM(77), SITE(75073))) - 1.0)), get(q2_54667, NM(133), SITE(75074)), ({ const Value t113827[] = {K_54666, add(get(q2_54667, NM(135), SITE(75075)), Value(2.0)), made(SHAPE(1346), {TX(1015), Value(3.0), TX(6665)})}; call(G.kids_431, undefined, t113827, uint32_t(3)); })}; invoke(t113825, NM(151), SITE(75076), t113826, uint32_t(3)); }); });
return undefined;
}
}
double on13_54671 = ({ Value t113830 = ({ const Value t113828[] = {doy_54669, Value(176.0), Value(200.0)}; call(G.ease_227, undefined, t113828, uint32_t(3)); }); (num(t113830) * (1.0 - num(({ const Value t113829[] = {doy_54669, Value(276.0), Value(296.0)}; call(G.ease_227, undefined, t113829, uint32_t(3)); })))); });
(void)({ const Value t113831 = P15_54670; ({ const Value t113832[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t113831, NM(107), SITE(75077), t113832, uint32_t(5)); }); });
(void)({ const Value t113833 = P15_54670; ({ const Value t113834[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_54670, NM(254), SITE(75078)), Value(1.1)}; invoke(t113833, NM(261), SITE(75079), t113834, uint32_t(3)); }); });
(void)({ const Value t113835 = P15_54670; ({ const Value t113836[] = {TX(169), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t113835, NM(37), SITE(75080), t113836, uint32_t(5)); }); });
if ((on13_54671 > 0.1)) {
{ double e_54677 = 0.0;
for (; (e_54677 < 26.0); (e_54677 = (e_54677 + 1.0))) {
{
double a2_54678 = ((-2.4) + (e_54677 * 0.42)); double h4_54679 = ((1.1 + (0.7 * num(({ const Value t113838 = T5_54668; ({ const Value t113839[] = {Value(e_54677)}; invoke(t113838, NM(152), SITE(75081), t113839, uint32_t(1)); }); })))) * on13_54671);
(void)({ const Value t113840 = P15_54670; ({ const Value t113841[] = {listed({listed({listed({Value(a2_54678), Value(0.0)}), listed({Value(a2_54678), Value(h4_54679)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t113840, NM(261), SITE(75082), t113841, uint32_t(3)); }); });
(void)({ const Value t113842 = P15_54670; ({ const Value t113843[] = {Value(a2_54678), Value(h4_54679), Value(0.24), ({ Value t113844 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t113844, double(i32(e_54677) & i32(3.0))); }), Value(false)}; invoke(t113842, NM(246), SITE(75083), t113843, uint32_t(5)); }); });
if (!truthy(double(i32(e_54677) & i32(2.0)))) {
(void)({ const Value t113845 = P15_54670; ({ const Value t113846[] = {Value(a2_54678), Value(h4_54679), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t113845, NM(246), SITE(75084), t113846, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t113848 = (on13_54671 > 0.5); !t113848 ? Value(t113848) : ({ const Value t113847[] = {K_54666}; call(G.out_742, undefined, t113847, uint32_t(1)); }); }))) {
(void)({ const Value t113849[] = {K_54666, q2_54667, Value(3.0), made(SHAPE(1346), {TX(666), Value(2.0), TX(6692)})}; call(G.one2_744, undefined, t113849, uint32_t(4)); });
}
return undefined;
}
// step 21900
Value w8193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55054 = c[0]; Value s2_55055 = c[1]; Value v_55056 = c[2]; Value here3_55057 = c[3]; const Value t114597 = c[4]; needObject(t114597); Value off3_55058 = get(t114597, NM(879), SITE(75479)); Value special_55059 = get(t114597, NM(1421), SITE(75480)); Value odd3_55060 = get(t114597, NM(2736), SITE(75481)); Value idler_55061 = get(t114597, NM(2737), SITE(75482)); 
const Value t114598 = self; needObject(t114598); Value Q4_55062 = get(t114598, NM(1182), SITE(75483)); Value T5_55063 = get(t114598, NM(550), SITE(75484)); Value t_55064 = get(T5_55063, NM(148), SITE(75485)); double kmh_55065 = (num(v_55056) * 3.6); double me_55066 = (num(get(T5_55063, NM(58), SITE(75486))) / 2.0);
(void)({ const double t114600 = Jmax(0.0, ({ Value t114599 = get(self, NM(2067), SITE(75487)); (num(t114599) - (num(dt_55054) / 13.0)); })); set(self, NM(2067), Value(t114600), SITE(75488)); t114600; });
(void)({ const double t114602 = Jmax(0.0, ({ Value t114601 = get(self, NM(2244), SITE(75489)); (num(t114601) - (num(dt_55054) / 9.0)); })); set(self, NM(2244), Value(t114602), SITE(75490)); t114602; });
{ double i_55071 = (num(lengthOf(get(self, NM(2002), SITE(75491)), SITE(75492))) - 1.0);
for (; (i_55071 >= 0.0); (i_55071 = (i_55071 - 1.0))) {
{
Value q2_55072 = ({ Value t114604 = get(self, NM(2002), SITE(75493)); element(t114604, i_55071); });
if ((({ const Value t114605 = q2_55072; const Value t114607 = get(t114605, NM(147), SITE(75494)); const double t114608 = (num(t114607) - num(dt_55054)); set(t114605, NM(147), Value(t114608), SITE(75495)); t114608; }) <= 0.0)) {
{
(void)({ const Value t114609 = get(self, NM(2002), SITE(75496)); ({ const Value t114610[] = {Value(i_55071), Value(1.0)}; invoke(t114609, NM(333), SITE(75497), t114610, uint32_t(2)); }); });
if (truthy(({ const Value t114611 = get(T5_55063, NM(198), SITE(75498)); ({ const Value t114612[] = {get(q2_55072, NM(137), SITE(75499))}; invoke(t114611, NM(292), SITE(75500), t114612, uint32_t(1)); }); }))) {
(void)({ const Value t114613 = q2_55072; ({ const Value t114614[] = {get(q2_55072, NM(137), SITE(75501))}; invoke(t114613, NM(949), SITE(75502), t114614, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t114616 = self; Value t114615 = get(t114616, NM(2734), SITE(75503)); if (t114615.none()) { t114615 = Value(({ Value t114620 = ({ const Value t114617 = self; invoke(t114617, NM(1295), SITE(75505), nullptr, uint32_t(0)); }); (num(t114620) * num(({ const Value t114618 = self; ({ const Value t114619[] = {get(Q4_55062, NM(927), SITE(75506))}; invoke(t114618, NM(881), SITE(75507), t114619, uint32_t(1)); }); }))); })); set(t114616, NM(2734), t114615, SITE(75504)); } t114615; });
(void)({ const Value t114622 = self; Value t114621 = get(t114622, NM(2733), SITE(75508)); if (t114621.none()) { t114621 = Value(({ Value t114626 = ({ const Value t114623 = self; invoke(t114623, NM(1295), SITE(75510), nullptr, uint32_t(0)); }); (num(t114626) * num(({ const Value t114624 = self; ({ const Value t114625[] = {get(Q4_55062, NM(1788), SITE(75511))}; invoke(t114624, NM(881), SITE(75512), t114625, uint32_t(1)); }); }))); })); set(t114622, NM(2733), t114621, SITE(75509)); } t114621; });
(void)({ const Value t114628 = self; Value t114627 = get(t114628, NM(2732), SITE(75513)); if (t114627.none()) { t114627 = Value(0.0); set(t114628, NM(2732), t114627, SITE(75514)); } t114627; });
(void)({ const Value t114629 = self; const Value t114631 = get(t114629, NM(2732), SITE(75515)); const double t114632 = (num(t114631) - num(dt_55054)); set(t114629, NM(2732), Value(t114632), SITE(75516)); t114632; });
bool fast_55067 = ((less(Value(kmh_55065), get(get(Q4_55062, NM(927), SITE(75517)), NM(2738), SITE(75518)), 1) && !truthy(off3_55058)) && !equal(get(here3_55057, NM(486), SITE(75519)), Value(0.0)));
if (fast_55067) {
(void)({ const Value t114633 = self; const Value t114635 = get(t114633, NM(2734), SITE(75520)); const double t114636 = (num(t114635) - num(dt_55054)); set(t114633, NM(2734), Value(t114636), SITE(75521)); t114636; });
}
Value known4_55068 = ({ const Value t114639 = ({ const Value t114638 = ({ const Value t114637 = special_55059; !truthy(t114637) ? t114637 : Value((kmh_55065 > 25.0)); }); !truthy(t114638) ? t114638 : Value((kmh_55065 < 190.0)); }); !truthy(t114639) ? t114639 : Value(!truthy(off3_55058)); });
if (truthy(known4_55068)) {
(void)({ const Value t114640 = self; const Value t114642 = get(t114640, NM(2733), SITE(75522)); const double t114643 = (num(t114642) - num(dt_55054)); set(t114640, NM(2733), Value(t114643), SITE(75523)); t114643; });
}
Value tear_55069 = ({ const Value t114646 = ({ const Value t114645 = ({ const Value t114644 = get(here3_55057, NM(124), SITE(75524)); !truthy(t114644) ? t114644 : Value(!truthy(off3_55058)); }); !truthy(t114645) ? t114645 : Value(less(get(here3_55057, NM(486), SITE(75525)), Value(0.0), 1)); }); !truthy(t114646) ? t114646 : Value((kmh_55065 > Jmax(75.0, (1.5 * num(get(here3_55057, NM(486), SITE(75526))))))); });
(void)({ const Value t114648 = self; Value t114647 = get(t114648, NM(2739), SITE(75527)); if (t114647.none()) { t114647 = Value((2.0 + (3.0 * num(({ const Value t114649 = self; invoke(t114649, NM(1295), SITE(75529), nullptr, uint32_t(0)); }))))); set(t114648, NM(2739), t114647, SITE(75528)); } t114647; });
if (truthy(tear_55069)) {
(void)({ const Value t114650 = self; const Value t114652 = get(t114650, NM(2739), SITE(75530)); const double t114653 = (num(t114652) - num(dt_55054)); set(t114650, NM(2739), Value(t114653), SITE(75531)); t114653; });
}
Value way3_55070 = ({ const Value t114655 = self; Value t114654 = get(t114655, NM(105), SITE(75532)); if (t114654.none()) { t114654 = ({ const Value t114656[] = {get(get(Q4_55062, NM(927), SITE(75534)), NM(2735), SITE(75535)), ({ const Value t114657 = self; invoke(t114657, NM(1295), SITE(75536), nullptr, uint32_t(0)); })}; call(G.pickWay_885, undefined, t114656, uint32_t(2)); }); set(t114655, NM(105), t114654, SITE(75533)); } t114654; });
for (Walk t114658(get(T5_55063, NM(198), SITE(75537))); t114658.next();) { Value o_55073 = t114658.now();
{
if (truthy(({ const Value t114659 = get(o_55073, NM(541), SITE(75538)); truthy(t114659) ? t114659 : get(o_55073, NM(605), SITE(75539)); }))) {
continue;
}
double d_55074 = (num(get(o_55073, NM(77), SITE(75540))) - num(s2_55055)); double rel_55075 = (({ Value t114660 = get(o_55073, NM(182), SITE(75541)); (num(t114660) * num(get(o_55073, NM(139), SITE(75542)))); }) - num(v_55056)); double ttc_55076 = (((rel_55075 * d_55074) < 0.0) ? ((-d_55074) / rel_55075) : 99.0); Value was_55077 = ({ const Value t114661 = get(o_55073, NM(2740), SITE(75543)); !t114661.none() ? t114661 : Value(99.0); });
(void)({ const double t114662 = ttc_55076; set(o_55073, NM(2740), Value(t114662), SITE(75544)); t114662; });
if (truthy(({ const Value t114666 = ({ const Value t114663 = get(T5_55063, NM(2741), SITE(75545)); !truthy(t114663) ? t114663 : Value(less(v_55056, Value(3.0), 1)); }); !truthy(t114666) ? t114666 : Value(!truthy(({ const Value t114664 = G.SILENT_876; ({ const Value t114665[] = {get(o_55073, NM(158), SITE(75546))}; invoke(t114664, NM(57), SITE(75547), t114665, uint32_t(1)); }); }))); }))) {
{
bool first3_55079 = ((({ Value t114667 = get(o_55073, NM(2246), SITE(75548)); equal(t114667, ({ 0.0; undefined; })); }) && (ttc_55076 < 1.7)) && (less(get(o_55073, NM(139), SITE(75549)), Value(0.0), 0) ? (d_55074 > 0.0) : (d_55074 < 0.0)));
if ((first3_55079 || (((less(get(o_55073, NM(139), SITE(75550)), Value(0.0), 1) && (d_55074 < (-4.0))) && (d_55074 > ((-30.0) - (num(v_55056) * 0.5)))) && (({ const double t114670 = (num(({ const Value t114669 = get(o_55073, NM(2246), SITE(75551)); !t114669.none() ? t114669 : Value((0.4 + (2.0 * num(({ const Value t114668 = self; invoke(t114668, NM(1295), SITE(75552), nullptr, uint32_t(0)); }))))); })) - num(dt_55054)); set(o_55073, NM(2246), Value(t114670), SITE(75553)); t114670; }) < 0.0)))) {
{
(void)({ const double t114672 = (9.0 + (22.0 * num(({ const Value t114671 = self; invoke(t114671, NM(1295), SITE(75554), nullptr, uint32_t(0)); })))); set(o_55073, NM(2246), Value(t114672), SITE(75555)); t114672; });
(void)({ const Value t114673 = self; ({ const Value t114674[] = {o_55073, Value(true)}; invoke(t114673, NM(905), SITE(75556), t114674, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t114675 = off3_55058; truthy(t114675) ? t114675 : Value(less(t_55064, get(self, NM(2158), SITE(75557)), 0)); }))) {
continue;
}

if (truthy(({ const Value t114679 = ({ const Value t114677 = ({ const Value t114676 = tear_55069; !truthy(t114676) ? t114676 : Value(less(get(self, NM(2739), SITE(75558)), Value(0.0), 0)); }); !truthy(t114677) ? t114677 : Value(f8194(element(G.LEAD3_886, way3_55070), was_55077, ttc_55076)); }); !truthy(t114679) ? t114679 : Value((less(get(o_55073, NM(139), SITE(75559)), Value(0.0), 0) || less(({ const Value t114678 = self; invoke(t114678, NM(1295), SITE(75560), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t114680 = self; ({ const Value t114681[] = {o_55073, ({ const Value t114682 = self; ({ const Value t114683[] = {way3_55070}; invoke(t114682, NM(1347), SITE(75561), t114683, uint32_t(1)); }); }), TX(56)}; invoke(t114680, NM(2731), SITE(75562), t114681, uint32_t(3)); }); }))) {
{
(void)({ const double t114687 = ({ double t114686 = (4.0 + (9.0 * num(({ const Value t114684 = self; invoke(t114684, NM(1295), SITE(75563), nullptr, uint32_t(0)); })))); (t114686 * num(({ const Value t114685[] = {Value((90.0 / kmh_55065)), Value(0.5), Value(1.2)}; call(G.clamp4_224, undefined, t114685, uint32_t(3)); }))); }); set(self, NM(2739), Value(t114687), SITE(75564)); t114687; });
(void)({ const Value t114688 = null; set(self, NM(105), t114688, SITE(75565)); t114688; });
(void)({ const Value t114689 = add(t_55064, Value(2.5)); set(self, NM(2158), t114689, SITE(75566)); t114689; });
return undefined;
}
}
}
}
if (((((fast_55067 && less(get(self, NM(2734), SITE(75567)), Value(0.0), 0)) && f8194(element(G.LEAD3_886, way3_55070), was_55077, ttc_55076)) && less(get(o_55073, NM(139), SITE(75568)), Value(0.0), 0)) && !truthy(get(here3_55057, NM(124), SITE(75569))))) {
{
if (truthy(({ const Value t114690 = self; ({ const Value t114691[] = {o_55073, way3_55070, TX(5124)}; invoke(t114690, NM(2731), SITE(75570), t114691, uint32_t(3)); }); }))) {
{
(void)({ const Value t114694 = ({ const Value t114692 = self; ({ const Value t114693[] = {get(Q4_55062, NM(927), SITE(75571))}; invoke(t114692, NM(881), SITE(75572), t114693, uint32_t(1)); }); }); set(self, NM(2734), t114694, SITE(75573)); t114694; });
(void)({ const Value t114695 = null; set(self, NM(105), t114695, SITE(75574)); t114695; });
(void)({ const Value t114696 = add(t_55064, Value(20.0)); set(self, NM(2158), t114696, SITE(75575)); t114696; });
return undefined;
}
}
}
}
if (truthy(({ const Value t114701 = ({ const Value t114699 = ({ const Value t114698 = ({ const Value t114697 = known4_55068; !truthy(t114697) ? t114697 : Value(less(get(o_55073, NM(139), SITE(75576)), Value(0.0), 0)); }); !truthy(t114698) ? t114698 : Value(less(get(self, NM(2733), SITE(75577)), Value(0.0), 0)); }); !truthy(t114699) ? t114699 : Value(f8194(Value(0.7), was_55077, ttc_55076)); }); !truthy(t114701) ? t114701 : Value(less(({ const Value t114700 = self; invoke(t114700, NM(1295), SITE(75578), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t114702 = self; ({ const Value t114703[] = {o_55073, Value((less(({ const Value t114704 = self; invoke(t114704, NM(1295), SITE(75579), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_883 : G.TAP_880)), TX(6721)}; invoke(t114702, NM(2731), SITE(75580), t114703, uint32_t(3)); }); }))) {
{
if (less(({ const Value t114705 = self; invoke(t114705, NM(1295), SITE(75581), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t114706 = 0.8; set(o_55073, NM(219), Value(t114706), SITE(75582)); t114706; });
}
(void)({ const Value t114709 = ({ const Value t114707 = self; ({ const Value t114708[] = {get(Q4_55062, NM(1788), SITE(75583))}; invoke(t114707, NM(881), SITE(75584), t114708, uint32_t(1)); }); }); set(self, NM(2733), t114709, SITE(75585)); t114709; });
(void)({ const Value t114710 = add(t_55064, Value(20.0)); set(self, NM(2158), t114710, SITE(75586)); t114710; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// wait 22430
Value w8226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55166 = c[0]; 
return Value((3600.0 * num(({ Value t114910 = get(q2_55166, NM(1574), SITE(75825)); add(t114910, Value(({ double t114909 = ({ Value t114907 = get(q2_55166, NM(319), SITE(75826)); (num(t114907) - num(get(q2_55166, NM(1574), SITE(75827)))); }); (t114909 * (-std::log((1.0 - (0.985 * num(({ const Value t114908 = self; invoke(t114908, NM(1295), SITE(75828), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// rest 22759
Value w8265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_55364 = c[0]; Value t_55365 = c[1]; 
Value T5_55366 = get(self, NM(550), SITE(76402)); Value S37_55367 = get(self, NM(2764), SITE(76403)); Value M7_55368 = get(self, NM(641), SITE(76404)); Value here3_55370 = ({ const Value t115477[] = {get(T5_55366, NM(198), SITE(76405))}; construct(global(NM(472), SITE(76406)), t115477, uint32_t(1)); }); Value drop3_55371 = Value(function(w8267, "drop3", 1, {M7_55368, t_55365, self}, 2));
for (Walk t115478(({ const Value t115479 = M7_55368; invoke(t115479, NM(458), SITE(76407), nullptr, uint32_t(0)); })); t115478.next();) { Value o_55375 = t115478.now();
if (truthy(({ const Value t115486 = ({ const Value t115485 = ({ const bool t115482 = !truthy(({ const Value t115480 = here3_55370; ({ const Value t115481[] = {o_55375}; invoke(t115480, NM(57), SITE(76408), t115481, uint32_t(1)); }); })); t115482 ? Value(t115482) : get(o_55375, NM(541), SITE(76409)); }); truthy(t115485) ? t115485 : ({ const Value t115483 = S37_55367; ({ const Value t115484[] = {o_55375}; invoke(t115483, NM(57), SITE(76410), t115484, uint32_t(1)); }); }); }); truthy(t115486) ? t115486 : Value((f8266(o_55375, T5_55366) > 470.0)); }))) {
(void)({ const Value t115487[] = {o_55375}; call(drop3_55371, undefined, t115487, uint32_t(1)); });
}
}
Value wait_55372 = ({ const Value t115490 = ({ const Value t115488 = get(T5_55366, NM(198), SITE(76411)); ({ const Value t115489[] = {Value(function(w8268, "", 1, {S37_55367, M7_55368, T5_55366}, 2))}; invoke(t115488, NM(52), SITE(76412), t115489, uint32_t(1)); }); }); ({ const Value t115491[] = {Value(function(w8269, "", 2, {T5_55366}, 2))}; invoke(t115490, NM(67), SITE(76413), t115491, uint32_t(1)); }); });
(void)({ const Value t115494 = ({ const Value t115492 = get(self, NM(12), SITE(76414)); ({ const Value t115493[] = {Value(function(w8270, "", 1, {out10_55364, t_55365, self}, 2))}; invoke(t115492, NM(52), SITE(76415), t115493, uint32_t(1)); }); }); set(self, NM(12), t115494, SITE(76416)); t115494; });
for (Walk t115495(wait_55372); t115495.next();) { Value o_55380 = t115495.now();
{
if (!truthy(lengthOf(get(self, NM(488), SITE(76417)), SITE(76418)))) {
{
Value far7_55381 = null;
for (Walk t115496(({ const Value t115497 = M7_55368; invoke(t115497, NM(458), SITE(76419), nullptr, uint32_t(0)); })); t115496.next();) { Value q2_55382 = t115496.now();
if ((!truthy(far7_55381) || ({ double t115498 = f8266(q2_55382, T5_55366); (t115498 > f8266(far7_55381, T5_55366)); }))) {
(void)(far7_55381 = q2_55382);
}
}
if (truthy(({ const Value t115500 = far7_55381; !truthy(t115500) ? t115500 : Value(({ double t115499 = f8266(far7_55381, T5_55366); (t115499 > (f8266(o_55380, T5_55366) + 40.0)); })); }))) {
(void)({ const Value t115501[] = {far7_55381}; call(drop3_55371, undefined, t115501, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t115502 = M7_55368; ({ const Value t115503[] = {o_55380, ({ const Value t115504 = get(self, NM(488), SITE(76420)); invoke(t115504, NM(257), SITE(76421), nullptr, uint32_t(0)); })}; invoke(t115502, NM(194), SITE(76422), t115503, uint32_t(2)); }); });
}
}
for (Walk t115505(M7_55368); t115505.next();) { const Value t115506 = listOf(t115505.now()); Value o_55383 = element(t115506, 0.0); Value id_55384 = element(t115506, 1.0);
{
double full_55385 = ({ Value t115507 = get(o_55383, NM(621), SITE(76423)); (num(t115507) / Jmax(5.0, num(get(o_55383, NM(182), SITE(76424))))); }); Value pull2_55386 = ({ Value t115510 = ({ const Value t115508 = get(o_55383, NM(120), SITE(76425)); truthy(t115508) ? t115508 : Value(0.0); }); add(t115510, Value((full_55385 * Jpow(({ Value t115509 = get(o_55383, NM(182), SITE(76426)); (num(t115509) / num(get(o_55383, NM(13), SITE(76427)))); }), 3.0)))); });
(void)({ const Value t115511 = out10_55364; ({ const Value t115512[] = {made(SHAPE(1369), {id_55384, ({ const Value t115513[] = {o_55383}; call(G.rush_879, undefined, t115513, uint32_t(1)); }), Value(({ Value t115514 = get(o_55383, NM(77), SITE(76428)); (num(t115514) - num(get(T5_55366, NM(77), SITE(76429)))); })), ({ const Value t115515 = get(T5_55366, NM(1356), SITE(76430)); ({ const Value t115516[] = {o_55383}; invoke(t115515, NM(109), SITE(76431), t115516, uint32_t(1)); }); }), Value(({ Value t115517 = get(o_55383, NM(182), SITE(76432)); (num(t115517) * num(get(o_55383, NM(139), SITE(76433)))); })), ({ const Value t115518[] = {Value((num(pull2_55386) / full_55385)), Value(0.04), Value(1.0)}; call(G.clamp4_224, undefined, t115518, uint32_t(3)); })})}; invoke(t115511, NM(2), SITE(76434), t115512, uint32_t(1)); }); });
}
}
return undefined;
}
// function 22765
Value w8268(const Call& c) { (void)c;   const Value S37_55367 = c.fn->held_()[0]; const Value M7_55368 = c.fn->held_()[1]; const Value T5_55366 = c.fn->held_()[2];  Value o_55376 = c[0]; 
return Value(((((!truthy(get(o_55376, NM(541), SITE(76441))) && !truthy(({ const Value t115526 = S37_55367; ({ const Value t115527[] = {o_55376}; invoke(t115526, NM(57), SITE(76442), t115527, uint32_t(1)); }); }))) && !truthy(({ const Value t115528 = M7_55368; ({ const Value t115529[] = {o_55376}; invoke(t115528, NM(57), SITE(76443), t115529, uint32_t(1)); }); }))) && !equal(get(o_55376, NM(158), SITE(76444)), TX(2016))) && (f8266(o_55376, T5_55366) < 450.0)));
}
// halts 23168
Value w8306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55575 = c[0]; Value back5_55576 = c[1]; Value R4_55577 = c[2]; Value time_55578 = c[3]; 
Value T5_55579 = get(self, NM(550), SITE(77019)); Value w_55580 = get(T5_55579, NM(4), SITE(77020)); Value l_55581 = ({ const Value t116030 = ({ const Value t116028 = w_55580; ({ const Value t116029[] = {Value((num(s2_55575) - num(back5_55576))), add(s2_55575, R4_55577), TX(219)}; invoke(t116028, NM(74), SITE(77021), t116029, uint32_t(3)); }); }); set(self, NM(198), t116030, SITE(77022)); t116030; }); Value out10_55582 = Value(array());
for (Walk t116031(l_55581); t116031.next();) { Value i_55583 = t116031.now();
{
const Value t116032 = listOf(f23(i_55583, time_55578, get(w_55580, NM(78), SITE(77023)))); Value c2_55584 = element(t116032, 0.0); Value left_55585 = element(t116032, 1.0);
Value F6_55586 = ({ const Value t116033 = get(self, NM(488), SITE(77024)); ({ const Value t116034[] = {get(i_55583, NM(77), SITE(77025))}; invoke(t116033, NM(191), SITE(77026), t116034, uint32_t(1)); }); });
if (!truthy(F6_55586)) {
{
if (less(get(get(self, NM(488), SITE(77027)), NM(192), SITE(77028)), Value(30.0), 1)) {
(void)({ const Value t116035 = get(self, NM(488), SITE(77029)); invoke(t116035, NM(193), SITE(77030), nullptr, uint32_t(0)); });
}
(void)({ const Value t116036 = get(self, NM(488), SITE(77031)); ({ const Value t116037[] = {get(i_55583, NM(77), SITE(77032)), (F6_55586 = construct(global(NM(472), SITE(77033)), nullptr, uint32_t(0)))}; invoke(t116036, NM(194), SITE(77034), t116037, uint32_t(2)); }); });
}
}
if (equal(c2_55584, TX(43))) {
{
(void)({ const Value t116038 = F6_55586; invoke(t116038, NM(193), SITE(77035), nullptr, uint32_t(0)); });
(void)({ const bool t116039 = false; set(F6_55586, NM(1126), Value(t116039), SITE(77036)); t116039; });
continue;
}
}
if (!truthy(get(F6_55586, NM(1126), SITE(77037)))) {
{
(void)({ const bool t116040 = true; set(F6_55586, NM(1126), Value(t116040), SITE(77038)); t116040; });
for (Walk t116041(get(T5_55579, NM(198), SITE(77039))); t116041.next();) { Value o_55587 = t116041.now();
{
double x_55588 = ({ double t116044 = (({ double t116043 = ({ Value t116042 = get(i_55583, NM(77), SITE(77040)); (num(t116042) - num(get(o_55587, NM(77), SITE(77041)))); }); (t116043 * num(get(o_55587, NM(139), SITE(77042)))); }) - 7.5); (t116044 - (num(get(o_55587, NM(58), SITE(77043))) / 2.0)); });
if (((x_55588 > (-2.0)) && (((({ Value t116045 = get(o_55587, NM(182), SITE(77044)); (num(t116045) * num(get(o_55587, NM(182), SITE(77045)))); }) / 2.0) / Jmax(0.1, (x_55588 - 1.0))) > 2.6))) {
(void)({ const Value t116046 = F6_55586; ({ const Value t116047[] = {o_55587}; invoke(t116046, NM(247), SITE(77046), t116047, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t116048 = out10_55582; ({ const Value t116049[] = {made(SHAPE(1379), {get(i_55583, NM(77), SITE(77047)), Value(1.0), Value(true), Value(true), F6_55586, Value(true), left_55585})}; invoke(t116048, NM(2), SITE(77048), t116049, uint32_t(1)); }); });
}
}
return out10_55582;
}
// function 23603
Value w8345(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_55790 = c[0]; 
return Value(({ Value t116507 = get(e_55790, NM(581), SITE(77494)); equal(t116507, get(self, NM(550), SITE(77495))); }));
}
// lane 23770
Value w8368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55906 = c[0]; 
(void)({ const Value t116751 = null; set(self, NM(158), t116751, SITE(77695)); t116751; });
(void)({ const Value t116752 = x_55906; set(self, NM(198), t116752, SITE(77696)); t116752; });
return undefined;
}
// strip 23923
Value w8381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_55961 = c[0]; Value t1_55962 = c[1]; Value o_55963 = c[2]; 
Value a2_55964 = get(self, NM(1459), SITE(77851)); Value i_55965 = ({ const Value t116889[] = {Value(Jround((num(t0_55961) / G.STEP2_965))), Value(0.0), Value(G.SEE_966)}; call(G.clamp4_224, undefined, t116889, uint32_t(3)); }); Value j_55966 = ({ const Value t116890[] = {Value(std::ceil((num(t1_55962) / G.STEP2_965))), i_55965, Value(G.SEE_966)}; call(G.clamp4_224, undefined, t116890, uint32_t(3)); });
double lo_55967 = 99.0; double hi_55968 = (-99.0);
{ Value k_55974 = i_55965;
for (; less(k_55974, j_55966, 2); (k_55974 = Value((num(k_55974) + 1.0)))) {
{
(void)(lo_55967 = ({ double t116892 = lo_55967; Jmin(t116892, num(element(a2_55964, k_55974))); }));
(void)(hi_55968 = ({ double t116893 = hi_55968; Jmax(t116893, num(element(a2_55964, k_55974))); }));
}
} }
if (truthy(({ const Value t116900 = ({ const Value t116894 = o_55963; !truthy(t116894) ? t116894 : Value(less(get(o_55963, NM(139), SITE(77852)), Value(0.0), 1)); }); !truthy(t116900) ? t116900 : Value((less(t0_55961, Value(1.2), 0) || (std::fabs(({ Value t116899 = ({ const Value t116895 = self; ({ const Value t116896[] = {get(self, NM(537), SITE(77853))}; invoke(t116895, NM(8), SITE(77854), t116896, uint32_t(1)); }); }); (num(t116899) - num(({ const Value t116897 = self; ({ const Value t116898[] = {get(self, NM(2788), SITE(77855))}; invoke(t116897, NM(8), SITE(77856), t116898, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_55975 = ({ const Value t116901 = self; ({ const Value t116902[] = {get(self, NM(537), SITE(77857))}; invoke(t116901, NM(8), SITE(77858), t116902, uint32_t(1)); }); });
(void)(lo_55967 = ({ double t116903 = lo_55967; Jmin(Jmin(t116903, num(g_55975)), Jmax(num(element(a2_55964, 0.0)), num(g_55975))); }));
(void)(hi_55968 = ({ double t116904 = hi_55968; Jmax(Jmax(t116904, num(g_55975)), Jmin(num(element(a2_55964, 0.0)), num(g_55975))); }));
}
}
Value h4_55969 = ({ const Value t116905[] = {get(self, NM(550), SITE(77859))}; call(G.halfOf_957, undefined, t116905, uint32_t(1)); }); Value q2_55970 = get(get(self, NM(550), SITE(77860)), NM(485), SITE(77861)); Value z_55971 = ({ const Value t116906 = get(get(self, NM(550), SITE(77862)), NM(4), SITE(77863)); ({ const Value t116907[] = {(truthy(o_55963) ? get(o_55963, NM(77), SITE(77864)) : get(get(self, NM(550), SITE(77865)), NM(77), SITE(77866)))}; invoke(t116906, NM(141), SITE(77867), t116907, uint32_t(1)); }); }); double e_55972 = (truthy(({ const Value t116914 = ({ const Value t116912 = o_55963; !truthy(t116912) ? t116912 : Value(!equal(get(self, NM(158), SITE(77872)), null)); }); !truthy(t116914) ? t116914 : Value(({ double t116913 = lo_55967; (t116913 > (num(get(q2_55970, NM(140), SITE(77873))) - 0.5)); })); })) ? ({ Value t116911 = ({ double t116910 = ({ double t116909 = G.LANE_232; (t116909 * ({ Value t116908 = get(z_55971, NM(140), SITE(77868)); (num(t116908) - num(get(q2_55970, NM(140), SITE(77869)))); })); }); add(Value(t116910), get(z_55971, NM(1331), SITE(77870))); }); (num(t116911) - num(get(q2_55970, NM(1331), SITE(77871)))); }) : 0.0);
double off3_55973 = (({ Value t116915 = get(get(self, NM(550), SITE(77874)), NM(104), SITE(77875)); less(t116915, Value(Jmax((num(t1_55962) * num(get(get(self, NM(550), SITE(77876)), NM(182), SITE(77877)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1390), {Value((((({ double t116917 = G.OURS_233; (t116917 + ({ double t116916 = G.LANE_232; (t116916 * lo_55967); })); }) - num(h4_55969)) + e_55972) - off3_55973)), add(add(Value(({ double t116919 = G.OURS_233; (t116919 + ({ double t116918 = G.LANE_232; (t116918 * hi_55968); })); })), h4_55969), Value(e_55972)), t1_55962});
}
// smooth 27220
Value w8631(const Call& c) { (void)c;     Value l_57000 = c[0]; Value t120113 = c[1]; if (t120113.undef()) t120113 = Value(0.5); Value k_57001 = t120113; 
Value s2_57002 = glue({TX(1694), element(element(l_57000, 0.0), 0.0), TX(220), element(element(l_57000, 0.0), 1.0)});
Value n3_57003 = lengthOf(l_57000, SITE(81242));
{ double i_57006 = 0.0;
for (; less(Value(i_57006), n3_57003, 0); (i_57006 = (i_57006 + 1.0))) {
{
Value p_57007 = element(l_57000, Jmod((num(add(Value(i_57006), n3_57003)) - 1.0), num(n3_57003))); Value a2_57008 = element(l_57000, i_57006); Value b_57009 = element(l_57000, Jmod((i_57006 + 1.0), num(n3_57003))); Value q2_57010 = element(l_57000, Jmod((i_57006 + 2.0), num(n3_57003))); double t_57011 = (num(k_57001) / 3.0);
(void)(s2_57002 = ({ Value t120123 = s2_57002; add(t120123, glue({TX(988), Value(f8632(({ Value t120116 = element(a2_57008, 0.0); add(t120116, Value((({ Value t120115 = element(b_57009, 0.0); (num(t120115) - num(element(p_57007, 0.0))); }) * t_57011))); }))), TX(220), Value(f8632(({ Value t120118 = element(a2_57008, 1.0); add(t120118, Value((({ Value t120117 = element(b_57009, 1.0); (num(t120117) - num(element(p_57007, 1.0))); }) * t_57011))); }))), TX(220), Value(f8632(Value(({ Value t120120 = element(b_57009, 0.0); (num(t120120) - (({ Value t120119 = element(q2_57010, 0.0); (num(t120119) - num(element(a2_57008, 0.0))); }) * t_57011)); })))), TX(220), Value(f8632(Value(({ Value t120122 = element(b_57009, 1.0); (num(t120122) - (({ Value t120121 = element(q2_57010, 1.0); (num(t120121) - num(element(a2_57008, 1.0))); }) * t_57011)); })))), TX(220), Value(f8632(element(b_57009, 0.0))), TX(220), Value(f8632(element(b_57009, 1.0)))})); }));
}
} }
return add(s2_57002, TX(3739));
}
// tarmac 30559
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value d_57479 = c[0]; 
return ({ const Value t120983[] = {d_57479, Value(({ double t120986 = G.SIDE3_1161; (t120986 * (1.0 - (0.54 * num(({ const Value t120984[] = {({ const Value t120985[] = {d_57479}; call(G.abs4_1152, undefined, t120985, uint32_t(1)); }), add(get(G.STOP_774, NM(522), SITE(81773)), Value(6.0)), add(get(G.STOP_774, NM(522), SITE(81774)), Value(40.0))}; call(G.ease_227, undefined, t120984, uint32_t(3)); }))))); }))}; call(G.edge_1166, undefined, t120983, uint32_t(2)); });
}
// function 30840
Value w8774(const Call& c) { (void)c;     Value a2_57579 = c[0]; 
return get(a2_57579, NM(1005), SITE(81930));
}
// function 30843
Value w8776(const Call& c) { (void)c;     Value a2_57583 = c[0]; 
return Value((equal(get(a2_57583, NM(1005), SITE(81954)), Value(2.0)) && !truthy(get(a2_57583, NM(955), SITE(81955)))));
}
// function 30854
Value w8784(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_57594 = c.fn->held_()[0];  Value a2_57595 = c[0]; 
return ({ const Value t121224 = ({ const Value t121221 = ({ const Value t121218 = get(a2_57595, NM(447), SITE(81995)); !truthy(t121218) ? t121218 : Value(!truthy(get(a2_57595, NM(955), SITE(81996)))); }); !truthy(t121221) ? t121221 : Value(less(({ const Value t121219[] = {Value(({ Value t121220 = get(a2_57595, NM(7), SITE(81997)); (num(t121220) - num(get(q2_57594, NM(7), SITE(81998)))); }))}; call(G.abs5_1202, undefined, t121219, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t121224) ? t121224 : Value(less(({ const Value t121222[] = {Value(({ Value t121223 = get(a2_57595, NM(133), SITE(81999)); (num(t121223) - num(get(q2_57594, NM(133), SITE(82000)))); }))}; call(G.abs5_1202, undefined, t121222, uint32_t(1)); }), Value(0.5), 0)); });
}
// capOf 32608
Value w8911(const Call& c) { (void)c;     Value len2_58219 = c[0]; 
return (less(len2_58219, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_58219)) * 0.3)), Value(0.0)}));
}
// mix32 32730
Value w8916(const Call& c) { (void)c;     Value a2_58226 = c[0]; Value b_58227 = c[1]; Value u_58228 = c[2]; 
return ({ const Value t123454 = a2_58226; ({ const Value t123455[] = {Value(function(w8917, "", 2, {b_58227, u_58228}, 2))}; invoke(t123454, NM(16), SITE(83639), t123455, uint32_t(1)); }); });
}
// function 33122
Value w8940(const Call& c) { (void)c;     Value q2_58323 = c[0]; 
return Value(!truthy(get(q2_58323, NM(885), SITE(83952))));
}
// function 39584
Value w9178(const Call& c) { (void)c;     Value S37_59039 = c[0]; 
return Value(!truthy(get(get(S37_59039, NM(919), SITE(86727)), NM(119), SITE(86728))));
}
// function 39764
Value w9222(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_59183 = c.fn->held_()[0]; const Value P15_59175 = c.fn->held_()[1]; const Value b_59184 = c.fn->held_()[2];  const Value t127806 = c[0]; needObject(t127806); Value e_59185 = get(t127806, NM(107), SITE(87081)); 
double X_59186 = ({ Value t127807 = add(a2_59183, P15_59175); (num(t127807) - num(get(e_59185, NM(7), SITE(87082)))); }); double Y_59187 = ({ double t127808 = (30.0 - num(b_59184)); (t127808 - num(get(e_59185, NM(8), SITE(87083)))); });
return Value((({ Value t127811 = ({ const Value t127809[] = {Value(({ double t127810 = (X_59186 * num(get(e_59185, NM(154), SITE(87084)))); (t127810 + (Y_59187 * num(get(e_59185, NM(77), SITE(87085))))); }))}; call(G.abs7_1344, undefined, t127809, uint32_t(1)); }); less(t127811, add(get(e_59185, NM(120), SITE(87086)), Value(0.25)), 0); }) && ({ Value t127814 = ({ const Value t127812[] = {Value(({ double t127813 = (Y_59187 * num(get(e_59185, NM(154), SITE(87087)))); (t127813 - (X_59186 * num(get(e_59185, NM(77), SITE(87088))))); }))}; call(G.abs7_1344, undefined, t127812, uint32_t(1)); }); less(t127814, add(get(e_59185, NM(121), SITE(87089)), Value(0.25)), 0); })));
}
// stone 40000
Value w9265(const Call& c) { Globals& G = *now_; (void)c;     Value K_59329 = c[0]; Value a2_59330 = c[1]; Value x_59331 = c[2]; Value y_59332 = c[3]; Value m3_59333 = c[4]; Value t_59334 = c[5]; Value line8_59335 = c[6]; 
Value P15_59336 = ({ const Value t128124[] = {K_59329, a2_59330, x_59331, y_59332, m3_59333, line8_59335}; call(G.pen2_1366, undefined, t128124, uint32_t(6)); }); Value k_59337 = ({ const Value t128125 = get(a2_59330, NM(192), SITE(87318)); truthy(t128125) ? t128125 : Value(1.0); });
if (truthy(get(a2_59330, NM(219), SITE(87319)))) {
{
Value g_59338 = ({ const Value t128126 = get(K_59329, NM(154), SITE(87320)); ({ const Value t128127[] = {x_59331, Value((num(y_59332) - (0.08 * num(m3_59333)))), Value(0.0), x_59331, Value((num(y_59332) - (0.08 * num(m3_59333)))), Value((0.9 * num(m3_59333)))}; invoke(t128126, NM(42), SITE(87321), t128127, uint32_t(6)); }); });
(void)({ const Value t128128 = g_59338; ({ const Value t128129[] = {Value(0.0), TX(6861)}; invoke(t128128, NM(43), SITE(87322), t128129, uint32_t(2)); }); });
(void)({ const Value t128130 = g_59338; ({ const Value t128131[] = {Value(1.0), TX(6862)}; invoke(t128130, NM(43), SITE(87323), t128131, uint32_t(2)); }); });
(void)({ const Value t128132 = g_59338; set(get(K_59329, NM(154), SITE(87324)), NM(25), t128132, SITE(87325)); t128132; });
(void)({ const Value t128133 = get(K_59329, NM(154), SITE(87326)); ({ const Value t128134[] = {Value((num(x_59331) - (0.9 * num(m3_59333)))), Value((num(y_59332) - num(m3_59333))), Value((1.8 * num(m3_59333))), Value((1.8 * num(m3_59333)))}; invoke(t128133, NM(44), SITE(87327), t128134, uint32_t(4)); }); });
}
}
(void)({ const Value t128135 = P15_59336; ({ const Value t128136[] = {listed({listed({Value(((-0.17) * num(k_59337))), Value(0.0)}), listed({Value(((-0.19) * num(k_59337))), Value(0.1)}), listed({Value(((-0.09) * num(k_59337))), Value(0.19)}), listed({Value((0.1 * num(k_59337))), Value(0.18)}), listed({Value((0.18 * num(k_59337))), Value(0.09)}), listed({Value((0.15 * num(k_59337))), Value(0.0)})}), (truthy(get(a2_59330, NM(219), SITE(87329))) ? TX(6863) : ({ const Value t128137[] = {({ const Value t128138 = get(a2_59330, NM(165), SITE(87328)); truthy(t128138) ? t128138 : TX(6864); })}; call(t_59334, undefined, t128137, uint32_t(1)); }))}; invoke(t128135, NM(293), SITE(87330), t128136, uint32_t(2)); }); });
return undefined;
}
// cone 40153
Value w9295(const Call& c) { Globals& G = *now_; (void)c;     Value K_59581 = c[0]; Value a2_59582 = c[1]; Value x_59583 = c[2]; Value y_59584 = c[3]; Value m3_59585 = c[4]; Value t_59586 = c[5]; Value line8_59587 = c[6]; 
return ({ const Value t128407 = ({ const Value t128406[] = {K_59581, a2_59582, x_59583, y_59584, m3_59585, line8_59587}; call(G.pen2_1366, undefined, t128406, uint32_t(6)); }); ({ const Value t128408[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t128409[] = {TX(6896)}; call(t_59586, undefined, t128409, uint32_t(1)); })}; invoke(t128407, NM(293), SITE(87434), t128408, uint32_t(2)); }); });
}
// skateboard 40232
Value w9307(const Call& c) { Globals& G = *now_; (void)c;     Value K_59678 = c[0]; Value a2_59679 = c[1]; Value x_59680 = c[2]; Value y_59681 = c[3]; Value m3_59682 = c[4]; Value t_59683 = c[5]; 
Value P15_59684 = ({ const Value t128558[] = {K_59678, a2_59679, x_59680, y_59681, m3_59682}; call(G.pen2_1366, undefined, t128558, uint32_t(5)); });
(void)({ const Value t128559 = P15_59684; ({ const Value t128560[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t128561[] = {TX(472)}; call(t_59683, undefined, t128561, uint32_t(1)); }), Value(0.035)}; invoke(t128559, NM(48), SITE(87509), t128560, uint32_t(3)); }); });
(void)({ const Value t128562 = P15_59684; ({ const Value t128563[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t128564[] = {TX(84)}; call(t_59683, undefined, t128564, uint32_t(1)); }), Value(false)}; invoke(t128562, NM(246), SITE(87510), t128563, uint32_t(5)); }); });
(void)({ const Value t128565 = P15_59684; ({ const Value t128566[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t128567[] = {TX(84)}; call(t_59683, undefined, t128567, uint32_t(1)); }), Value(false)}; invoke(t128565, NM(246), SITE(87511), t128566, uint32_t(5)); }); });
return undefined;
}
// draw 41528
Value w9356(const Call& c) { Globals& G = *now_; (void)c;   const Value k_59999 = c.fn->held_()[0];  Value c2_60000 = c[0]; Value x_60001 = c[1]; Value y_60002 = c[2]; Value m3_60003 = c[3]; Value o_60004 = c[4]; 
return f1541(c2_60000, k_59999, x_60001, y_60002, m3_60003, ({ Obj* t129492 = object(2); copyInto(t129492, o_60004); t129492->put(NM(1022), ({ const Value t129493[] = {element(G.WILD2_1384, k_59999), get(o_60004, NM(299), SITE(88181)), made(SHAPE(1526), {get(o_60004, NM(48), SITE(88182)), ({ const Value t129495 = get(o_60004, NM(1049), SITE(88183)); !truthy(t129495) ? t129495 : ({ Obj* t129494 = object(2); copyInto(t129494, get(element(G.WILD2_1384, k_59999), NM(188), SITE(88184))); copyInto(t129494, get(o_60004, NM(1049), SITE(88185))); Value{t129494}; }); })})}; call(G.tint2_1388, undefined, t129493, uint32_t(3)); })); Value{t129492}; }));
}
// kindsOf 42000
Value w9384(const Call& c) { Globals& G = *now_; (void)c;     Value i_60142 = c[0]; 
return ({ const Value t129802 = G.kinds3_1405; const Value t129803 = i_60142; Value t129801 = element(t129802, t129803); if (t129801.none()) { t129801 = ({ const Value t129804 = global(NM(50), SITE(88523)); ({ const Value t129805[] = {({ const Value t129811 = ({ const Value t129809 = ({ const Value t129807 = ({ const Value t129806 = element(G.KIND9_1404, i_60142); truthy(t129806) ? t129806 : TX(2); }); ({ const Value t129808[] = {regex(TX(1442), "")}; invoke(t129807, NM(20), SITE(88524), t129808, uint32_t(1)); }); }); ({ const Value t129810[] = {global(NM(519), SITE(88525))}; invoke(t129809, NM(52), SITE(88526), t129810, uint32_t(1)); }); }); ({ const Value t129812[] = {Value(function(w9385, "", 1, {i_60142}, 2))}; invoke(t129811, NM(16), SITE(88527), t129812, uint32_t(1)); }); })}; invoke(t129804, NM(1111), SITE(88528), t129805, uint32_t(1)); }); }); put(t129802, t129803, t129801); } t129801; });
}
// draw 43364
Value w9418(const Call& c) { (void)c;     Value x_60321 = c[0]; Value w_60322 = c[1]; Value h4_60323 = c[2]; 
Value g_60324 = ({ const Value t130085 = x_60321; ({ const Value t130086[] = {Value(0.0), Value(0.0), Value(0.0), h4_60323}; invoke(t130085, NM(280), SITE(88659), t130086, uint32_t(4)); }); });
(void)({ const Value t130087 = listed({listed({TX(6966), Value(0.0)}), listed({TX(6967), Value(0.3)}), listed({TX(6968), Value(0.46)}), listed({TX(4570), Value(0.5)}), listed({TX(6969), Value(0.62)}), listed({TX(6970), Value(0.82)}), listed({TX(6971), Value(1.0)})}); ({ const Value t130088[] = {Value(function(w9419, "", 1, {g_60324}, 2))}; invoke(t130087, NM(21), SITE(88660), t130088, uint32_t(1)); }); });
(void)({ const Value t130089 = g_60324; set(x_60321, NM(25), t130089, SITE(88661)); t130089; });
(void)({ const Value t130090 = x_60321; ({ const Value t130091[] = {Value(0.0), Value(0.0), w_60322, h4_60323}; invoke(t130090, NM(44), SITE(88662), t130091, uint32_t(4)); }); });
return undefined;
}
// function 43524
Value w9438(const Call& c) { (void)c;     Value q2_60392 = c[0]; 
return ({ const Value t130232 = q2_60392; invoke(t130232, NM(1086), SITE(88724), nullptr, uint32_t(0)); });
}
// without 43551
Value w9440(const Call& c) { Globals& G = *now_; (void)c;     Value t_60413 = c[0]; Value S37_60414 = c[1]; 
return (truthy(S37_60414) ? ({ const Value t130293 = ({ const Value t130292[] = {t_60413}; call(G.split_1459, undefined, t130292, uint32_t(1)); }); ({ const Value t130294[] = {Value(function(w9441, "", 2, {S37_60414}, 2))}; invoke(t130293, NM(52), SITE(88750), t130294, uint32_t(1)); }); }) : t_60413);
}
// at15 46747
Value f9519(double f3_60633, double o_60634, double r_60635, Value t_60618, Value e_60613, double ux_60616, double uy_60617) { 
return f9517(listed({Value((num(add(element(e_60613, 0.0), Value((ux_60616 * f3_60633)))) - (uy_60617 * o_60634))), add(add(element(e_60613, 1.0), Value((uy_60617 * f3_60633))), Value((ux_60616 * o_60634))), Value(r_60635)}));
}
// mesh 48074
Value w9525(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1767;
}
// function 48237
Value w9608(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_60678 = c.fn->held_()[0];   
Value l_60679 = ({ const Value t130847 = get(self, NM(4), SITE(89074)); ({ const Value t130848[] = {Value(((num(k_60678) * 1000.0) - 260.0)), Value(((num(k_60678) * 1000.0) + 1260.0))}; invoke(t130847, NM(74), SITE(89075), t130848, uint32_t(2)); }); });
return made(SHAPE(1549), {f9609(Value(function(w9610, "", 1, {}, 2)), l_60679), f9609(Value(function(w9611, "", 1, {}, 2)), l_60679), f9609(Value(function(w9612, "", 1, {}, 2)), l_60679), f9609(Value(function(w9613, "", 1, {}, 2)), l_60679), f9609(Value(function(w9614, "", 1, {}, 2)), l_60679)});
}
// function 48711
Value w9711(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_61168 = c.fn->held_()[0]; const Value k_61169 = c.fn->held_()[1]; Box* n3_61170 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t131718 = c[0]; if (t131718.undef()) t131718 = Value(0.0); Value a2_61171 = t131718; Value t131719 = c[1]; if (t131719.undef()) t131719 = Value(1.0); Value b_61172 = t131719; 
return add(a2_61171, Value(({ double t131721 = (num(b_61172) - num(a2_61171)); (t131721 * num(({ const Value t131720[] = {seed2_61168, k_61169, (n3_61170->v = Value((num(n3_61170->v) + 1.0)))}; call(G.hash_228, undefined, t131720, uint32_t(3)); }))); })));
}
// now2 49374
Value w9762(const Call& c) { (void)c;      
return ({ const Value t132438 = global(NM(1058), SITE(89435)); invoke(t132438, NM(966), SITE(89436), nullptr, uint32_t(0)); });
}
// line 50666
Value w9819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t133144 = get(self, NM(2934), SITE(90190)); equal(t133144, Value(G.LIVE2_1625)); })) {
return (truthy(get(self, NM(818), SITE(90197))) ? glue({get(get(self, NM(956), SITE(90191)), NM(64), SITE(90192)), TX(7030), Value(Jround(num(get(get(self, NM(818), SITE(90193)), NM(129), SITE(90194))))), TX(7031), G.CREDIT_1635}) : glue({TX(7032), get(get(self, NM(956), SITE(90195)), NM(64), SITE(90196)), TX(7033), G.CREDIT_1635}));
}
Value n3_61954 = get(self, NM(966), SITE(90198)); Value T5_61955 = ({ const Value t133148 = ({ Value t133146; t133146 = ({ const Value t133147 = get(self, NM(1297), SITE(90199)); if (t133147.none()) goto L133145; get(t133147, NM(129), SITE(90200)); }); L133145: t133146; }); !t133148.none() ? t133148 : Value(10.0); });
if ((((equal(n3_61954, TX(7034)) || equal(n3_61954, TX(7025))) || equal(n3_61954, TX(7020))) && less(get(self, NM(526), SITE(90201)), Value(14.0), 1))) {
return TX(7035);
}
if ((equal(n3_61954, TX(7026)) && !truthy(get(self, NM(497), SITE(90202))))) {
return TX(7036);
}
return (({ Value t133149 = get(self, NM(2934), SITE(90204)); equal(t133149, Value(G.RANDOM_1626)); }) ? get(self, NM(64), SITE(90203)) : TX(2));
}
// function 53301
Value w10029(const Call& c) { (void)c;   const Value s2_63608 = c.fn->held_()[0]; const Value R4_63609 = c.fn->held_()[1];  Value p2_63611 = c[0]; 
return ({ const Value t137169 = p2_63611; ({ const Value t137170[] = {({ const Value t137171 = get(s2_63608, NM(246), SITE(93510)); !t137171.none() ? t137171 : Value(1.0); }), Value(function(w10030, "", 0, {p2_63611, R4_63609, s2_63608}, 2))}; invoke(t137169, NM(1012), SITE(93511), t137170, uint32_t(2)); }); });
}
// bench 53568
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value p_63685 = c[0]; Value t137440 = c[1]; if (t137440.undef()) t137440 = Value(object()); Value s2_63686 = t137440; 
(void)({ const Value t137441 = p_63685; ({ const Value t137442[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t137441, NM(330), SITE(93643), t137442, uint32_t(3)); }); });
for (Walk t137443(listed({Value(0.06), Value(1.46)})); t137443.next();) { Value a2_63687 = t137443.now();
(void)({ const Value t137444 = p_63685; ({ const Value t137445[] = {a2_63687, Value(0.0), Value(0.08), Value(0.8), G.OLD_1686}; invoke(t137444, NM(152), SITE(93644), t137445, uint32_t(5)); }); });
}
(void)({ const Value t137446 = p_63685; ({ const Value t137447[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7104)}; invoke(t137446, NM(152), SITE(93645), t137447, uint32_t(5)); }); });
(void)({ const Value t137448 = p_63685; ({ const Value t137449[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t137450 = p_63685; ({ const Value t137451[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7105)}), listed({Value(1.0), TX(4279)})}; invoke(t137450, NM(251), SITE(93646), t137451, uint32_t(6)); }); })}; invoke(t137448, NM(152), SITE(93647), t137449, uint32_t(5)); }); });
for (Walk t137452(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t137452.next();) { const Value t137453 = listOf(t137452.now()); Value a2_63688 = element(t137453, 0.0); Value b_63689 = element(t137453, 1.0);
(void)({ const Value t137454 = p_63685; ({ const Value t137455[] = {listed({listed({a2_63688, Value(0.868)}), listed({b_63689, Value(0.866)})}), TX(7106), Value(0.012)}; invoke(t137454, NM(198), SITE(93648), t137455, uint32_t(3)); }); });
}
(void)({ const Value t137456 = p_63685; ({ const Value t137457[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3878)}; invoke(t137456, NM(152), SITE(93649), t137457, uint32_t(5)); }); });
(void)({ const Value t137458 = p_63685; ({ const Value t137459[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1688}; invoke(t137458, NM(137), SITE(93650), t137459, uint32_t(4)); }); });
return undefined;
}
// bears 54595
Value w10164(const Call& c) { (void)c;     Value R4_64014 = c[0]; 
return (truthy(get(R4_64014, NM(1435), SITE(94135))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R4_64014, NM(497), SITE(94134))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R4_64014, NM(1449), SITE(94133))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R4_64014, NM(1434), SITE(94132))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// ease1 54724
Value w10165(const Call& c) { Globals& G = *now_; (void)c;     Value x_64015 = c[0]; Value a2_64016 = c[1]; Value b_64017 = c[2]; 
Value t_64018 = ({ const Value t138329[] = {Value(({ double t138330 = (num(x_64015) - num(a2_64016)); (t138330 / (num(b_64017) - num(a2_64016))); }))}; call(G.clamp4_224, undefined, t138329, uint32_t(1)); });
return Value(({ double t138331 = (num(t_64018) * num(t_64018)); (t138331 * (3.0 - (2.0 * num(t_64018)))); }));
}
// dustOf 54738
Value w10169(const Call& c) { Globals& G = *now_; (void)c;     Value w_64023 = c[0]; 
Value d_64024 = ({ const Value t138337 = G.all_1788; ({ const Value t138338[] = {w_64023}; invoke(t138337, NM(191), SITE(94136), t138338, uint32_t(1)); }); });
if (!truthy(d_64024)) {
(void)({ const Value t138339 = G.all_1788; ({ const Value t138340[] = {w_64023, (d_64024 = construct(G.Dust_1792, nullptr, uint32_t(0)))}; invoke(t138339, NM(194), SITE(94137), t138340, uint32_t(2)); }); });
}
return d_64024;
}
// lakeferry 61916
Value w10342(const Call& c) { Globals& G = *now_; (void)c;     Value K_65094 = c[0]; Value i_65095 = c[1]; Value T5_65096 = c[2]; 
for (Walk t140481(listed({Value(0.0), Value(1.0)})); t140481.next();) { Value e_65097 = t140481.now();
{
(void)({ const Value t140482 = get(K_65094, NM(154), SITE(95450)); invoke(t140482, NM(31), SITE(95451), nullptr, uint32_t(0)); });
Value A3_65098 = ({ const Value t140483[] = {K_65094, i_65095, ({ Obj* t140484 = object(2); copyInto(t140484, T5_65096); t140484->put(NM(152), Value(function(w10343, "r", 1, {T5_65096, e_65097}, 2))); Value{t140484}; }), Value((truthy(e_65097) ? 5.0 : 5.4)), Value(680.0), Value(({ double t140485 = Jmax(150.0, num(get(i_65095, NM(133), SITE(95452)))); (t140485 + (num(e_65097) * 34.0)); }))}; call(G.afloat2_1957, undefined, t140483, uint32_t(6)); });
if (truthy(A3_65098)) {
{
Value P15_65100 = ({ Value t140487 = get(A3_65098, NM(550), SITE(95453)); f128(K_65094, t140487, made(SHAPE(209), {Value(({ Value t140486 = get(A3_65098, NM(139), SITE(95454)); (num(t140486) * (truthy(e_65097) ? (-1.0) : 1.0)); }))})); }); Value w_65101 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_65097)) {
{
(void)({ const Value t140488 = P15_65100; ({ const Value t140489[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t140488, NM(260), SITE(95455), t140489, uint32_t(2)); }); });
(void)({ const Value t140490 = P15_65100; ({ const Value t140491[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t140490, NM(261), SITE(95456), t140491, uint32_t(3)); }); });
(void)({ const Value t140492 = P15_65100; ({ const Value t140493[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_65101}; invoke(t140492, NM(260), SITE(95457), t140493, uint32_t(2)); }); });
(void)({ const Value t140494 = P15_65100; ({ const Value t140495[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_65095, NM(131), SITE(95458)), Value(4.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t140494, NM(269), SITE(95459), t140495, uint32_t(10)); }); });
(void)({ const Value t140496 = get(K_65094, NM(154), SITE(95460)); invoke(t140496, NM(38), SITE(95461), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t140497[] = {K_65094, P15_65100, Value((-26.0)), Value(40.0)}; call(G.wake3_1958, undefined, t140497, uint32_t(4)); });
(void)({ const Value t140498 = P15_65100; ({ const Value t140499[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_65101}; invoke(t140498, NM(260), SITE(95462), t140499, uint32_t(2)); }); });
(void)({ const Value t140500 = P15_65100; ({ const Value t140501[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_65098, NM(250), SITE(95463))))))}; invoke(t140500, NM(261), SITE(95464), t140501, uint32_t(3)); }); });
(void)({ const Value t140502 = P15_65100; ({ const Value t140503[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_65101}; invoke(t140502, NM(107), SITE(95465), t140503, uint32_t(5)); }); });
(void)({ const Value t140504 = P15_65100; ({ const Value t140505[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_65095, NM(131), SITE(95466)), made(SHAPE(453), {Value(1.0)})}; invoke(t140504, NM(269), SITE(95467), t140505, uint32_t(10)); }); });
(void)({ const Value t140506 = P15_65100; ({ const Value t140507[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_65101}; invoke(t140506, NM(107), SITE(95468), t140507, uint32_t(5)); }); });
(void)({ const Value t140508 = P15_65100; ({ const Value t140509[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_65095, NM(131), SITE(95469)), Value(1.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t140508, NM(269), SITE(95470), t140509, uint32_t(10)); }); });
(void)({ const Value t140510 = P15_65100; ({ const Value t140511[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_65101}; invoke(t140510, NM(260), SITE(95471), t140511, uint32_t(2)); }); });
(void)({ const Value t140512 = P15_65100; ({ const Value t140513[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t140512, NM(107), SITE(95472), t140513, uint32_t(5)); }); });
(void)({ const Value t140514 = P15_65100; ({ const Value t140515[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_65100, NM(254), SITE(95473)), Value(0.9)}; invoke(t140514, NM(261), SITE(95474), t140515, uint32_t(3)); }); });
if ((less(get(get(K_65094, NM(186), SITE(95475)), NM(367), SITE(95476)), Value((-2.0)), 1) && less(get(get(K_65094, NM(145), SITE(95477)), NM(128), SITE(95478)), Value(0.2), 0))) {
{ double q2_65102 = 0.0;
for (; (q2_65102 < 8.0); (q2_65102 = (q2_65102 + 1.0))) {
(void)({ const Value t140517 = P15_65100; ({ const Value t140518[] = {Value(((-16.0) + (q2_65102 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t140519 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t140519, Jmod(q2_65102, 3.0)); }), Value(false)}; invoke(t140517, NM(107), SITE(95479), t140518, uint32_t(6)); }); });
} }
}
(void)({ const Value t140520[] = {K_65094, P15_65100, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_433, undefined, t140520, uint32_t(5)); });
}
}
(void)({ const Value t140521 = get(K_65094, NM(154), SITE(95480)); invoke(t140521, NM(38), SITE(95481), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62409
Value w10378(const Call& c) { (void)c;   const double N8_65403 = num(c.fn->held_()[0]); const Value i_65394 = c.fn->held_()[1]; const double z1_65401 = num(c.fn->held_()[2]); const Value K_65393 = c.fn->held_()[3]; const Value s0_65400 = c.fn->held_()[4]; const double dir_65396 = num(c.fn->held_()[5]);  Value __65412 = c[0]; Value e_65413 = c[1]; 
return f10377((num(e_65413) / N8_65403), i_65394, z1_65401, K_65393, s0_65400, dir_65396);
}
// engadin 63209
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value K_65917 = c[0]; Value x_65918 = c[1]; Value y_65919 = c[2]; Value m3_65920 = c[3]; Value o_65921 = c[4]; 
Value r_65922 = Value(function(w10484, "r", 1, {o_65921}, 2)); Value P15_65923 = f128(K_65917, made(SHAPE(38), {x_65918, y_65919, m3_65920, ({ const Value t142646[] = {K_65917}; call(G.near_492, undefined, t142646, uint32_t(1)); }), get(K_65917, NM(254), SITE(96803)), r_65922}), undefined); Value w_65924 = get(o_65921, NM(4), SITE(96804)); double H6_65925 = (8.6 + (2.4 * num(f10484(Value(1.0), o_65921)))); Value wall5_65926 = ({ Value t142647 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t142647, double(i32((num(f10484(Value(2.0), o_65921)) * 4.0)) | i32(0.0))); }); Value dark5_65927 = ({ const Value t142648 = wall5_65926; ({ const Value t142649[] = {Value(function(w10485, "", 1, {}, 2))}; invoke(t142648, NM(16), SITE(96805), t142649, uint32_t(1)); }); }); double rise_65928 = (num(w_65924) * 0.2);
(void)({ const Value t142650 = P15_65923; ({ const Value t142651[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_65925)}), listed({Value((num(w_65924) / 2.0)), Value((H6_65925 + rise_65928))}), listed({w_65924, Value(H6_65925)}), listed({w_65924, Value((-0.3))})}), wall5_65926}; invoke(t142650, NM(260), SITE(96806), t142651, uint32_t(2)); }); });
if (less(m3_65920, Value(3.0), 1)) {
{
Value l_65934 = Value(array());
for (Walk t142652(listed({Value(0.35), Value((num(w_65924) - 1.25))})); t142652.next();) { Value a3_65935 = t142652.now();
{ double e_65936 = 0.0;
for (; (e_65936 < ((H6_65925 / 0.9) - 1.0)); (e_65936 = (e_65936 + 1.0))) {
{
(void)({ const Value t142654 = l_65934; ({ const Value t142655[] = {listed({listed({a3_65935, Value((0.3 + (e_65936 * 0.9)))}), listed({add(a3_65935, Value(0.9)), Value((0.3 + (e_65936 * 0.9)))}), listed({add(a3_65935, Value(0.9)), Value((1.2 + (e_65936 * 0.9)))}), listed({a3_65935, Value((1.2 + (e_65936 * 0.9)))}), listed({a3_65935, Value((0.3 + (e_65936 * 0.9)))})}), listed({listed({a3_65935, Value((0.3 + (e_65936 * 0.9)))}), listed({add(a3_65935, Value(0.9)), Value((1.2 + (e_65936 * 0.9)))})})}; invoke(t142654, NM(2), SITE(96807), t142655, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t142656 = P15_65923; ({ const Value t142657[] = {l_65934, dark5_65927, Value(0.8)}; invoke(t142656, NM(261), SITE(96808), t142657, uint32_t(3)); }); });
(void)({ const Value t142658 = P15_65923; ({ const Value t142659[] = {listed({({ const Value t142660 = global(NM(169), SITE(96809)); ({ const Value t142661[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10486, "", 2, {w_65924, Value(H6_65925)}, 2))}; invoke(t142660, NM(125), SITE(96810), t142661, uint32_t(2)); }); })}), dark5_65927, Value(0.9)}; invoke(t142658, NM(261), SITE(96811), t142659, uint32_t(3)); }); });
(void)({ const Value t142662 = P15_65923; ({ const Value t142663[] = {Value((num(w_65924) / 2.0)), Value((H6_65925 + (rise_65928 * 0.3))), Value(0.75), null}; invoke(t142662, NM(246), SITE(96812), t142663, uint32_t(4)); }); });
(void)({ const Value t142664 = P15_65923; ({ const Value t142665[] = {({ const Value t142666 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t142667[] = {Value(function(w10487, "", 1, {w_65924, Value(H6_65925), Value(rise_65928)}, 2))}; invoke(t142666, NM(16), SITE(96813), t142667, uint32_t(1)); }); }), dark5_65927, Value(0.8)}; invoke(t142664, NM(261), SITE(96814), t142665, uint32_t(3)); }); });
}
}
double nx_65929 = Jmax(3.0, Jround((num(w_65924) / 3.2))); double d_65930 = ((num(w_65924) - 3.0) / nx_65929);
{ double f3_65940 = 0.0;
for (; (f3_65940 < 3.0); (f3_65940 = (f3_65940 + 1.0))) {
{ double e_65941 = 0.0;
for (; (e_65941 < nx_65929); (e_65941 = (e_65941 + 1.0))) {
{
if (truthy(({ const bool t142672 = !truthy(f3_65940); !t142672 ? Value(t142672) : ({ const bool t142671 = (e_65941 == 1.0); t142671 ? Value(t142671) : ({ const bool t142670 = (e_65941 == (nx_65929 - 1.0)); !t142670 ? Value(t142670) : get(o_65921, NM(377), SITE(96815)); }); }); }))) {
continue;
}
double a3_65942 = (1.5 + (d_65930 * (e_65941 + 0.5))); double b_65943 = (1.1 + (f3_65940 * 2.75));
(void)({ const Value t142673 = P15_65923; ({ const Value t142674[] = {listed({listed({Value((a3_65942 - 0.85)), Value((b_65943 - 0.3))}), listed({Value((a3_65942 - 0.85)), Value((b_65943 + 1.35))}), listed({Value((a3_65942 + 0.85)), Value((b_65943 + 1.35))}), listed({Value((a3_65942 + 0.85)), Value((b_65943 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_65920, Value(3.0), 1))}; invoke(t142673, NM(260), SITE(96816), t142674, uint32_t(3)); }); });
(void)({ const Value t142675 = P15_65923; ({ const Value t142676[] = {listed({listed({Value((a3_65942 - 0.85)), Value((b_65943 - 0.3))}), listed({Value((a3_65942 - 0.48)), Value(b_65943)}), listed({Value((a3_65942 - 0.48)), Value((b_65943 + 1.05))}), listed({Value((a3_65942 - 0.85)), Value((b_65943 + 1.35))})}), dark5_65927, Value(false)}; invoke(t142675, NM(260), SITE(96817), t142676, uint32_t(3)); }); });
(void)({ const Value t142677 = P15_65923; ({ const Value t142678[] = {Value((a3_65942 - 0.48)), Value(b_65943), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t142680 = ({ Value t142679 = get(o_65921, NM(131), SITE(96818)); add(t142679, Value((f3_65940 * 9.0))); }); add(t142680, Value(e_65941)); })}; invoke(t142677, NM(269), SITE(96819), t142678, uint32_t(9)); }); });
if (truthy(({ const Value t142684 = ({ const Value t142682 = ({ const double t142681 = f3_65940; !truthy(t142681) ? Value(t142681) : Value(less(get(K_65917, NM(347), SITE(96820)), Value(0.3), 0)); }); !truthy(t142682) ? t142682 : Value(less(get(get(K_65917, NM(186), SITE(96821)), NM(278), SITE(96822)), Value(0.1), 1)); }); !truthy(t142684) ? t142684 : Value(less(f10484(Value(({ double t142683 = (20.0 + e_65941); (t142683 + (f3_65940 * 9.0)); })), o_65921), Value(0.5), 0)); }))) {
(void)({ const Value t142685 = P15_65923; ({ const Value t142686[] = {Value((a3_65942 - 0.6)), Value((b_65943 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t142685, NM(107), SITE(96823), t142686, uint32_t(6)); }); });
}
}
} }
} }
double a2_65931 = (1.5 + (d_65930 * 1.5));
(void)({ const Value t142687 = P15_65923; ({ const Value t142688[] = {listed({listed({Value((a2_65931 - 1.3)), Value(0.0)}), listed({Value((a2_65931 - 1.3)), Value(2.1)}), listed({Value((a2_65931 - 0.8)), Value(2.9)}), listed({Value(a2_65931), Value(3.2)}), listed({Value((a2_65931 + 0.8)), Value(2.9)}), listed({Value((a2_65931 + 1.3)), Value(2.1)}), listed({Value((a2_65931 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t142687, NM(260), SITE(96824), t142688, uint32_t(2)); }); });
(void)({ const Value t142689 = P15_65923; ({ const Value t142690[] = {listed({listed({listed({Value(a2_65931), Value(0.0)}), listed({Value(a2_65931), Value(3.2)})})}), get(P15_65923, NM(254), SITE(96825)), Value(0.9)}; invoke(t142689, NM(261), SITE(96826), t142690, uint32_t(3)); }); });
(void)({ const Value t142691 = P15_65923; ({ const Value t142692[] = {listed({listed({Value((-1.0)), Value((H6_65925 - (1.0 * 0.4)))}), listed({Value((num(w_65924) / 2.0)), Value(((H6_65925 + rise_65928) + 0.1))}), listed({add(w_65924, Value(1.0)), Value((H6_65925 - 0.4))}), listed({add(w_65924, Value(1.0)), Value(H6_65925)}), listed({Value((num(w_65924) / 2.0)), Value(((H6_65925 + rise_65928) + 0.6))}), listed({Value((-1.0)), Value(H6_65925)})}), ({ const Value t142693 = P15_65923; ({ const Value t142694[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t142693, NM(264), SITE(96827), t142694, uint32_t(1)); }); })}; invoke(t142691, NM(260), SITE(96828), t142692, uint32_t(2)); }); });
if (less(f10484(Value(5.0), o_65921), Value(0.7), 0)) {
(void)({ const Value t142695 = P15_65923; ({ const Value t142696[] = {Value((num(w_65924) * 0.68)), Value((H6_65925 + (rise_65928 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t142695, NM(107), SITE(96829), t142696, uint32_t(5)); }); });
}
if (truthy(get(o_65921, NM(377), SITE(96830)))) {
(void)({ const Value t142697[] = {K_65917, P15_65923, ({ Value t142698 = get(get(G.DIALECT_711, NM(1535), SITE(96831)), NM(3034), SITE(96832)); element(t142698, Jmod((Jmod(num(get(o_65921, NM(396), SITE(96833))), 7.0) + 7.0), 7.0)); }), w_65924, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2019, undefined, t142697, uint32_t(6)); });
}
return undefined;
}
// cowfight 63868
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value K_66183 = c[0]; Value q2_66184 = c[1]; Value T5_66185 = c[2]; 
if (!truthy(({ const Value t143142[] = {K_66183}; call(G.out4_2043, undefined, t143142, uint32_t(1)); }))) {
return undefined;
}
Value P15_66186 = f128(K_66183, T5_66185, undefined); double u_66187 = (0.5 * std::sin((num(get(K_66183, NM(148), SITE(97132))) * 0.5)));
(void)({ const Value t143143 = K_66183; ({ const Value t143144[] = {TX(492), Value(((num(get(q2_66184, NM(77), SITE(97133))) - 1.2) + u_66187)), get(q2_66184, NM(133), SITE(97134)), made(SHAPE(425), {Value(1.0), Value((num(get(K_66183, NM(148), SITE(97135))) * 0.8)), TX(7459), get(K_66183, NM(148), SITE(97136))})}; invoke(t143143, NM(973), SITE(97137), t143144, uint32_t(4)); }); });
(void)({ const Value t143145 = K_66183; ({ const Value t143146[] = {TX(492), add(add(get(q2_66184, NM(77), SITE(97138)), Value(1.9)), Value(u_66187)), get(q2_66184, NM(133), SITE(97139)), made(SHAPE(425), {Value((-1.0)), Value((num(get(K_66183, NM(148), SITE(97140))) * 0.8)), TX(7460), get(K_66183, NM(148), SITE(97141))})}; invoke(t143145, NM(973), SITE(97142), t143146, uint32_t(4)); }); });
(void)({ const Value t143147 = P15_66186; ({ const Value t143148[] = {({ Arr* t143149 = array(3); t143149->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t143149->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t143149, ({ const Value t143150 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t143151[] = {Value(function(w10553, "", 1, {}, 2))}; invoke(t143150, NM(16), SITE(97143), t143151, uint32_t(1)); }); })); Value{t143149}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t143147, NM(261), SITE(97144), t143148, uint32_t(3)); }); });
{ double e_66189 = 0.0;
for (; (e_66189 < 10.0); (e_66189 = (e_66189 + 1.0))) {
(void)({ const Value t143153[] = {K_66183, q2_66184, Value(((e_66189 < 5.0) ? ((-10.4) + (e_66189 * 1.1)) : (1.0 + (e_66189 * 1.05)))), made(SHAPE(1641), {Value(((e_66189 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_66189, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7461)}), Value(e_66189)}; call(G.one3_2046, undefined, t143153, uint32_t(5)); });
} }
return undefined;
}
// badlands 66356
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value X_67381 = c[0]; Value z_67382 = c[1]; Value base10_67383 = c[2]; Value k_67384 = c[3]; Value sd_67385 = c[4]; 
double off3_67386 = Jmax(0.0, (num(z_67382) - 36.0)); double R4_67387 = (0.5 + (0.5 * num(({ const Value t146411[] = {sd_67385, add(Value(1430.0), k_67384), Value((num(X_67381) / ((num(z_67382) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t146411, uint32_t(3)); }))));
if (less(z_67382, Value(60.0), 0)) {
return base10_67383;
}
if (less(z_67382, Value(5000.0), 1)) {
return ({ const Value t146413 = ({ const Value t146412[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2138, undefined, t146412, uint32_t(3)); }); ({ const Value t146414[] = {X_67381, z_67382, base10_67383, k_67384, sd_67385}; call(t146413, undefined, t146414, uint32_t(5)); }); });
}
Value on13_67388 = ({ const Value t146415[] = {({ const Value t146416[] = {sd_67385, Value((1435.0 + (less(z_67382, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_67381) / (900.0 + (num(z_67382) * 0.4))))}; call(G.noise_229, undefined, t146416, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_227, undefined, t146415, uint32_t(3)); }); double w_67389 = (less(z_67382, Value(120.0), 0) ? 26.0 : ((num(z_67382) * 0.16) + 22.0)); double h4_67390 = (less(z_67382, Value(120.0), 0) ? 3.0 : (less(z_67382, Value(200.0), 0) ? 8.0 : (less(z_67382, Value(300.0), 0) ? 19.0 : (less(z_67382, Value(600.0), 0) ? 36.0 : (less(z_67382, Value(1200.0), 0) ? 62.0 : (less(z_67382, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t146419 = add(base10_67383, Value((off3_67386 * 0.004))); add(t146419, Value((({ double t146418 = ((h4_67390 * 0.1) + (h4_67390 * num(({ const Value t146417[] = {sd_67385, Value((1770.0 + (num(k_67384) * 3.0))), X_67381, Value(w_67389)}; call(G.cone3_2137, undefined, t146417, uint32_t(4)); })))); (t146418 * (0.12 + (0.88 * num(on13_67388)))); }) * (0.6 + (0.5 * R4_67387))))); });
}
// function 66991
Value w10828(const Call& c) { Globals& G = *now_; (void)c;   const Value p_67575 = c.fn->held_()[0]; const Value T5_67574 = c.fn->held_()[1]; const Value town2_67571 = c.fn->held_()[2];  Value K2_67576 = c[0]; Value P15_67577 = c[1]; 
if (truthy(({ const bool t146682 = (Jmod(num(({ Value t146679 = get(p_67575, NM(135), SITE(99280)); add(t146679, get(T5_67574, NM(251), SITE(99281))); })), 3.0) == 2.0); t146682 ? Value(t146682) : ({ const Value t146681 = town2_67571; !truthy(t146681) ? t146681 : ({ const Value t146680[] = {K2_67576, get(p_67575, NM(108), SITE(99282))}; call(G.atSign_2184, undefined, t146680, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t146683 = P15_67577; ({ const Value t146684[] = {Value(0.0), Value(0.0), Value(1.6), TX(92), get(p_67575, NM(135), SITE(99283))}; invoke(t146683, NM(276), SITE(99284), t146684, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t146685[] = {P15_67577, Value(0.0), Value((-0.1)), Value(({ double t146686 = (truthy(town2_67571) ? 10.0 : 8.0); (t146686 + (3.0 * num(get(p_67575, NM(197), SITE(99285))))); })), Value(double(i32(num(({ Value t146687 = get(p_67575, NM(135), SITE(99286)); add(t146687, get(T5_67574, NM(251), SITE(99287))); }))) & i32(15.0)))}; call(G.palm2_1960, undefined, t146685, uint32_t(5)); });
if (truthy(({ const Value t146689 = ({ const Value t146688 = town2_67571; !truthy(t146688) ? t146688 : Value(less(get(get(K2_67576, NM(186), SITE(99288)), NM(218), SITE(99289)), Value(0.02), 1)); }); !truthy(t146689) ? t146689 : Value(!truthy(get(get(K2_67576, NM(146), SITE(99290)), NM(1365), SITE(99291)))); }))) {
(void)({ const Value t146690[] = {K2_67576, P15_67577, Value(function(w10829, "", 2, {p_67575, T5_67574}, 2))}; call(G.alive_1867, undefined, t146690, uint32_t(3)); });
}
return undefined;
}
// dusk2 67215
Value w10846(const Call& c) { (void)c;     Value e_67625 = c[0]; 
return Value(less(get(e_67625, NM(218), SITE(99360)), Value(0.45), 1));
}
// species 67256
Value w10855(const Call& c) { (void)c;     Value r_67643 = c[0]; 
return (less(r_67643, Value(0.7), 0) ? listed({TX(1860), Value(0.3), Value(0.8)}) : listed({TX(1879), Value(0.3), Value(0.7)}));
}
// function 68235
Value w10908(const Call& c) { (void)c;     Value p_67826 = c[0]; 
return element(p_67826, 0.0);
}
// function 69456
Value w11020(const Call& c) { (void)c;     Value e_68577 = c[0]; 
return listed({listed({Value((1.0 + (num(e_68577) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_68577) * 0.8))), Value(2.4)})});
}
// ropeteam 69898
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value K_68892 = c[0]; Value q2_68893 = c[1]; Value T5_68894 = c[2]; 
Value P15_68895 = f128(K_68892, T5_68894, undefined);
(void)({ const Value t149985 = P15_68895; ({ const Value t149986[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t149985, NM(260), SITE(101329), t149986, uint32_t(2)); }); });
(void)({ const Value t149987 = P15_68895; ({ const Value t149988[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t149987, NM(265), SITE(101330), t149988, uint32_t(2)); }); });
(void)({ const Value t149989 = P15_68895; ({ const Value t149990[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t149989, NM(261), SITE(101331), t149990, uint32_t(3)); }); });
double b_68896 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t149991 = (num(get(K_68892, NM(148), SITE(101332))) * 0.1); add(Value(t149991), get(q2_68893, NM(135), SITE(101333))); })))))));
(void)({ const Value t149992 = P15_68895; ({ const Value t149993[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_68896 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t149992, NM(261), SITE(101334), t149993, uint32_t(3)); }); });
(void)({ const Value t149994[] = {K_68892, get(q2_68893, NM(133), SITE(101335)), ({ const Value t149995 = P15_68895; ({ const Value t149996[] = {Value((-1.6))}; invoke(t149995, NM(108), SITE(101336), t149996, uint32_t(1)); }); }), ({ const Value t149997 = P15_68895; ({ const Value t149998[] = {Value((b_68896 - 0.85))}; invoke(t149997, NM(256), SITE(101337), t149998, uint32_t(1)); }); }), Value(((num(get(q2_68893, NM(135), SITE(101338))) * 3.0) + 9.0)), made(SHAPE(1703), {Value(1.0), TX(7871), TX(7872), Value(4.0), TX(7873), made(SHAPE(1419), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_68892, NM(148), SITE(101339))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2258, undefined, t149994, uint32_t(6)); });
(void)({ const Value t149999[] = {K_68892, q2_68893, Value((-3.8)), made(SHAPE(1334), {TX(666), Value(1.0), Value(4.0), TX(2173)})}; call(G.one4_2257, undefined, t149999, uint32_t(4)); });
(void)({ const Value t150000[] = {K_68892, q2_68893, Value(5.8), made(SHAPE(4), {TX(921), Value((-1.0))}), Value(1.0)}; call(G.one4_2257, undefined, t150000, uint32_t(5)); });
return undefined;
}
// schoolkids 70260
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value K_69110 = c[0]; Value q2_69111 = c[1]; Value T5_69112 = c[2]; 
if (less(get(get(K_69110, NM(145), SITE(101635)), NM(128), SITE(101636)), Value(0.4), 1)) {
return undefined;
}
Value P15_69113 = f128(K_69110, T5_69112, undefined);
(void)({ const Value t150499 = P15_69113; ({ const Value t150500[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_69113, NM(254), SITE(101637)), Value(1.1)}; invoke(t150499, NM(261), SITE(101638), t150500, uint32_t(3)); }); });
(void)({ const Value t150501 = P15_69113; ({ const Value t150502[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t150501, NM(260), SITE(101639), t150502, uint32_t(2)); }); });
for (Walk t150503(listed({Value((-0.15)), Value(0.14)})); t150503.next();) { Value a2_69114 = t150503.now();
{
(void)({ const Value t150504 = P15_69113; ({ const Value t150505[] = {a2_69114, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t150504, NM(246), SITE(101640), t150505, uint32_t(5)); }); });
(void)({ const Value t150506 = P15_69113; ({ const Value t150507[] = {listed({listed({listed({a2_69114, Value(2.1)}), listed({a2_69114, Value(1.96)}), listed({Value((num(a2_69114) - 0.07)), Value(1.8)})}), listed({listed({a2_69114, Value(1.96)}), listed({add(a2_69114, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t150506, NM(261), SITE(101641), t150507, uint32_t(3)); }); });
}
}
{ double e_69115 = 0.0;
for (; (e_69115 < 5.0); (e_69115 = (e_69115 + 1.0))) {
(void)({ const Value t150509 = K_69110; ({ const Value t150510[] = {({ Value t150511 = add(get(q2_69111, NM(77), SITE(101642)), Value(1.2)); add(t150511, Value((e_69115 * 0.8))); }), get(q2_69111, NM(133), SITE(101643)), ({ const Value t150512[] = {K_69110, ({ Value t150513 = get(q2_69111, NM(135), SITE(101644)); add(t150513, Value(e_69115)); }), made(SHAPE(1727), {Value((truthy(Jmod(e_69115, 2.0)) ? 1.0 : (-1.0))), TX(76), ({ Value t150514 = listed({TX(7900), TX(1017), TX(1045)}); element(t150514, Jmod(e_69115, 3.0)); })})}; call(G.kids_431, undefined, t150512, uint32_t(3)); })}; invoke(t150509, NM(151), SITE(101645), t150510, uint32_t(3)); }); });
} }
(void)({ const Value t150515[] = {K_69110, q2_69111, Value((-1.4)), made(SHAPE(213), {Value(1.0), TX(664)})}; call(G.one4_2257, undefined, t150515, uint32_t(4)); });
return undefined;
}
// function 70951
Value w11203(const Call& c) { (void)c;   const Value n3_69556 = c.fn->held_()[0]; const Value a2_69552 = c.fn->held_()[1]; const Value d_69554 = c.fn->held_()[2]; const Value b_69553 = c.fn->held_()[3]; const Value e_69555 = c.fn->held_()[4]; const Value v_69559 = c.fn->held_()[5]; const Value r_69558 = c.fn->held_()[6]; const Value q2_69557 = c.fn->held_()[7];  Value K2_69560 = c[0]; Value P16_69561 = c[1]; 
return ({ const Value t151596 = P16_69561; ({ const Value t151597[] = {n3_69556, Value(function(w11204, "", 1, {n3_69556, a2_69552, d_69554, b_69553, e_69555, K2_69560, v_69559}, 2)), Value(Jmax(1.0, num(r_69558))), q2_69557}; invoke(t151596, NM(273), SITE(102329), t151597, uint32_t(4)); }); });
}
// function 73440
Value w11472(const Call& c) { (void)c;   const Value K_70896 = c.fn->held_()[0]; const Value i_70897 = c.fn->held_()[1]; const Value P15_70899 = c.fn->held_()[2]; const double top3_70902 = num(c.fn->held_()[3]); const double k_70900 = num(c.fn->held_()[4]);   
(void)({ const Value t154640 = K_70896; ({ const Value t154641[] = {TX(1205), add(get(i_70897, NM(77), SITE(104064)), Value(1.4)), get(i_70897, NM(133), SITE(104065)), made(SHAPE(1005), {Value(1.0), ({ const Value t154642 = P15_70899; ({ const Value t154643[] = {Value((top3_70902 + (4.1 * k_70900)))}; invoke(t154642, NM(256), SITE(104066), t154643, uint32_t(1)); }); })})}; invoke(t154640, NM(973), SITE(104067), t154641, uint32_t(4)); }); });
return undefined;
}
// shoes 74974
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71600 = c[0]; 
const Value t156873 = S37_71600; needObject(t156873); Value P15_71601 = get(t156873, NM(663), SITE(105561)); Value mat5_71602 = get(t156873, NM(255), SITE(105562)); Value r_71603 = get(t156873, NM(152), SITE(105563));
(void)({ const Value t156874 = P15_71601; ({ const Value t156875[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t156876[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_71602, undefined, t156876, uint32_t(1)); })}; invoke(t156874, NM(260), SITE(105564), t156875, uint32_t(2)); }); });
(void)({ const Value t156877 = S37_71600; ({ const Value t156878[] = {Value(function(w11620, "", 0, {P15_71601, mat5_71602, S37_71600}, 2))}; invoke(t156877, NM(1064), SITE(105565), t156878, uint32_t(1)); }); });
(void)({ const Value t156879[] = {S37_71600, Value((-0.7))}; call(G.seller_2405, undefined, t156879, uint32_t(2)); });
(void)({ const Value t156880[] = {S37_71600, listed({Value(1.2)})}; call(G.buyers_2406, undefined, t156880, uint32_t(2)); });
if (less(({ const Value t156881[] = {Value(9.0)}; call(r_71603, undefined, t156881, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t156882[] = {S37_71600, Value(1.6), ({ const Value t156883 = S37_71600; ({ const Value t156884[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t156883, NM(946), SITE(105566), t156884, uint32_t(2)); }); })}; call(G.sunshade_6604, undefined, t156882, uint32_t(3)); });
}
return undefined;
}
// banyan 75669
Value w11711(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157777[] = {Value(5.0), ({ const Value t157778[] = {G.banyan_2448}; call(G.mid3_2456, undefined, t157778, uint32_t(1)); })}; call(G.set7_2435, undefined, t157777, uint32_t(2)); });
}
// tiger 77480
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value K_72922 = c[0]; Value q2_72923 = c[1]; Value T5_72924 = c[2]; 
const Value t160481 = K_72922; needObject(t160481); Value c2_72925 = get(t160481, NM(154), SITE(107826)); Value css12_72926 = get(t160481, NM(248), SITE(107827)); Value L3_72927 = get(t160481, NM(186), SITE(107828)); double a2_72928 = ({ double t160484 = ((std::fabs(({ Value t160482 = get(K_72922, NM(77), SITE(107829)); (num(t160482) - num(get(q2_72923, NM(77), SITE(107830)))); })) < 46.0) ? 0.95 : 0.4); (t160484 * num(({ const Value t160483[] = {get(L3_72927, NM(218), SITE(107831)), Value(0.3), Value(0.9)}; call(G.ease_227, undefined, t160483, uint32_t(3)); }))); }); double y_72929 = ({ Value t160485 = get(T5_72924, NM(8), SITE(107832)); (num(t160485) - (0.75 * num(get(T5_72924, NM(250), SITE(107833))))); });
if ((less(get(L3_72927, NM(218), SITE(107834)), Value(0.3), 0) || (Jmod(num(get(K_72922, NM(148), SITE(107835))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t160486[] = {K_72922, get(T5_72924, NM(7), SITE(107836)), Value(y_72929), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_72928))}; call(G.glow3_2428, undefined, t160486, uint32_t(6)); });
(void)({ const Value t160488 = ({ const Value t160487[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_72928)}; call(css12_72926, undefined, t160487, uint32_t(2)); }); set(c2_72925, NM(25), t160488, SITE(107837)); t160488; });
for (Walk t160489(listed({Value((-1.0)), Value(1.0)})); t160489.next();) { Value d_72930 = t160489.now();
{
(void)({ const Value t160490 = c2_72925; invoke(t160490, NM(174), SITE(107838), nullptr, uint32_t(0)); });
(void)({ const Value t160491 = c2_72925; ({ const Value t160492[] = {({ Value t160494 = get(T5_72924, NM(7), SITE(107839)); add(t160494, Value(({ double t160493 = (num(d_72930) * 0.14); (t160493 * num(get(T5_72924, NM(250), SITE(107840)))); }))); }), Value(y_72929), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU40_2416)}; invoke(t160491, NM(175), SITE(107841), t160492, uint32_t(7)); }); });
(void)({ const Value t160495 = c2_72925; invoke(t160495, NM(176), SITE(107842), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t160497 = ({ const Value t160496[] = {K_72922, get(T5_72924, NM(7), SITE(107843)), get(T5_72924, NM(8), SITE(107844)), get(T5_72924, NM(250), SITE(107845)), get(T5_72924, NM(254), SITE(107846))}; call(G.pen5_2427, undefined, t160496, uint32_t(5)); }); ({ const Value t160498[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t160499[] = {get(K_72922, NM(48), SITE(107847)), Value(0.3)}; call(css12_72926, undefined, t160499, uint32_t(2)); })}; invoke(t160497, NM(501), SITE(107848), t160498, uint32_t(3)); }); });
return undefined;
}
// P0 78005
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value K_73098 = c[0]; Value T5_73099 = c[1]; Value t160997 = c[2]; if (t160997.undef()) t160997 = Value(1.0); Value dir_73100 = t160997; Value t160998 = c[3]; if (t160998.undef()) t160998 = Value(1.0); Value up6_73101 = t160998; 
(void)({ const double t160999 = 0.9; set(get(K_73098, NM(154), SITE(108197)), NM(177), Value(t160999), SITE(108198)); t160999; });
return ({ const Value t161000[] = {K_73098, get(T5_73099, NM(108), SITE(108199)), add(get(T5_73099, NM(8), SITE(108200)), up6_73101), get(T5_73099, NM(250), SITE(108201)), get(T5_73099, NM(48), SITE(108202)), dir_73100}; call(G.pen5_2427, undefined, t161000, uint32_t(6)); });
}
// function 78701
Value w11870(const Call& c) { (void)c;   const double b_73236 = num(c.fn->held_()[0]);  Value e_73237 = c[0]; 
return listed({listed({listed({Value((b_73236 + (num(e_73237) * 4.0))), Value(0.3)}), listed({Value((b_73236 + (num(e_73237) * 4.0))), Value(0.9)})}), listed({listed({Value(b_73236), Value((0.4 + (double(i32(num(e_73237)) & i32(1.0)) * 0.4)))}), listed({Value((b_73236 + 12.0)), Value((0.4 + (double(i32(num(e_73237)) & i32(1.0)) * 0.4)))})})});
}
// bay 79818
Value w11972(const Call& c) { (void)c;     Value high4_74047 = c[0]; Value far7_74048 = c[1]; 
return Value(function(w11973, "", 5, {far7_74048, high4_74047}, 2));
}
// ringlight 80346
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value K_74169 = c[0]; Value i_74170 = c[1]; Value T5_74171 = c[2]; 
Value P15_74172 = ({ const Value t163912[] = {K_74169, T5_74171}; call(G.P02_2540, undefined, t163912, uint32_t(2)); }); Value red_74173 = ({ const Value t163913 = T5_74171; ({ const Value t163914[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t163913, NM(255), SITE(109896), t163914, uint32_t(1)); }); }); Value w_74174 = ({ const Value t163915 = T5_74171; ({ const Value t163916[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t163915, NM(255), SITE(109897), t163916, uint32_t(1)); }); }); const Value t163917 = K_74169; needObject(t163917); Value L3_74175 = get(t163917, NM(186), SITE(109898)); Value c2_74176 = get(t163917, NM(154), SITE(109899));
{ double e_74179 = 0.0;
for (; (e_74179 < 5.0); (e_74179 = (e_74179 + 1.0))) {
{
double a2_74180 = (e_74179 * 4.0); double b_74181 = (a2_74180 + 4.0);
(void)({ const Value t163919 = P15_74172; ({ const Value t163920[] = {listed({listed({Value((-f11992(a2_74180))), Value(a2_74180)}), listed({Value((-f11992(b_74181))), Value(b_74181)}), listed({Value(f11992(b_74181)), Value(b_74181)}), listed({Value(f11992(a2_74180)), Value(a2_74180)})}), (truthy(double(i32(e_74179) & i32(1.0))) ? w_74174 : red_74173)}; invoke(t163919, NM(260), SITE(109900), t163920, uint32_t(2)); }); });
}
} }
(void)({ const Value t163921 = P15_74172; ({ const Value t163922[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t163923 = T5_74171; ({ const Value t163924[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t163923, NM(255), SITE(109901), t163924, uint32_t(1)); }); })}; invoke(t163921, NM(107), SITE(109902), t163922, uint32_t(5)); }); });
(void)({ const Value t163925 = P15_74172; ({ const Value t163926[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t163927 = K_74169; ({ const Value t163928[] = {({ const Value t163929 = K_74169; ({ const Value t163930[] = {({ const Value t163931 = L3_74175; ({ const Value t163932[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t163931, NM(282), SITE(109903), t163932, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_74175, NM(218), SITE(109904))}; invoke(t163929, NM(249), SITE(109905), t163930, uint32_t(3)); }); })}; invoke(t163927, NM(248), SITE(109906), t163928, uint32_t(1)); }); })}; invoke(t163925, NM(107), SITE(109907), t163926, uint32_t(5)); }); });
(void)({ const Value t163933 = P15_74172; ({ const Value t163934[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_74173}; invoke(t163933, NM(260), SITE(109908), t163934, uint32_t(2)); }); });
(void)({ const Value t163935 = P15_74172; ({ const Value t163936[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_74174}; invoke(t163935, NM(107), SITE(109909), t163936, uint32_t(5)); }); });
(void)({ const Value t163937 = P15_74172; ({ const Value t163938[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_74173}; invoke(t163937, NM(260), SITE(109910), t163938, uint32_t(2)); }); });
(void)({ const Value t163939 = P15_74172; ({ const Value t163940[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t163941[] = {K_74169, Value(0.3)}; call(G.pane3_2426, undefined, t163941, uint32_t(2)); })}; invoke(t163939, NM(107), SITE(109911), t163940, uint32_t(5)); }); });
(void)({ const Value t163942 = P15_74172; ({ const Value t163943[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t163944[] = {K_74169, Value(0.6)}; call(G.pane3_2426, undefined, t163944, uint32_t(2)); })}; invoke(t163942, NM(107), SITE(109912), t163943, uint32_t(5)); }); });
if (less(get(L3_74175, NM(218), SITE(109913)), Value(0.05), 1)) {
{
Value a2_74182 = ({ double t163945 = (num(get(K_74169, NM(148), SITE(109914))) * 0.8); add(Value(t163945), get(i_74170, NM(131), SITE(109915))); }); double k_74183 = std::cos(num(a2_74182)); Value x_74184 = ({ const Value t163946 = P15_74172; ({ const Value t163947[] = {Value(0.0)}; invoke(t163946, NM(108), SITE(109916), t163947, uint32_t(1)); }); }); Value y_74185 = ({ const Value t163948 = P15_74172; ({ const Value t163949[] = {Value(21.4)}; invoke(t163948, NM(256), SITE(109917), t163949, uint32_t(1)); }); });
(void)({ const Value t163950[] = {K_74169, x_74184, y_74185, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_74182))), 6.0))) * num(get(T5_74171, NM(250), SITE(109918))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_74175, NM(218), SITE(109919))}; call(G.glow3_2428, undefined, t163950, uint32_t(6)); });
Value g_74186 = ({ const Value t163951 = c2_74176; ({ const Value t163952[] = {x_74184, y_74185, add(x_74184, Value((k_74183 * 240.0))), y_74185}; invoke(t163951, NM(280), SITE(109920), t163952, uint32_t(4)); }); });
(void)({ const Value t163953 = g_74186; ({ const Value t163954[] = {Value(0.0), ({ const Value t163955 = K_74169; ({ const Value t163956[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_74175, NM(218), SITE(109921)))))}; invoke(t163955, NM(248), SITE(109922), t163956, uint32_t(2)); }); })}; invoke(t163953, NM(43), SITE(109923), t163954, uint32_t(2)); }); });
(void)({ const Value t163957 = g_74186; ({ const Value t163958[] = {Value(1.0), ({ const Value t163959 = K_74169; ({ const Value t163960[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t163959, NM(248), SITE(109924), t163960, uint32_t(2)); }); })}; invoke(t163957, NM(43), SITE(109925), t163958, uint32_t(2)); }); });
(void)({ const Value t163961 = g_74186; set(c2_74176, NM(25), t163961, SITE(109926)); t163961; });
(void)({ const Value t163962 = c2_74176; invoke(t163962, NM(174), SITE(109927), nullptr, uint32_t(0)); });
(void)({ const Value t163963 = c2_74176; ({ const Value t163964[] = {x_74184, Value((num(y_74185) - 1.0))}; invoke(t163963, NM(181), SITE(109928), t163964, uint32_t(2)); }); });
(void)({ const Value t163965 = c2_74176; ({ const Value t163966[] = {add(x_74184, Value((k_74183 * 240.0))), Value((num(y_74185) - 11.0))}; invoke(t163965, NM(180), SITE(109929), t163966, uint32_t(2)); }); });
(void)({ const Value t163967 = c2_74176; ({ const Value t163968[] = {add(x_74184, Value((k_74183 * 240.0))), add(y_74185, Value(9.0))}; invoke(t163967, NM(180), SITE(109930), t163968, uint32_t(2)); }); });
(void)({ const Value t163969 = c2_74176; ({ const Value t163970[] = {x_74184, add(y_74185, Value(1.0))}; invoke(t163969, NM(180), SITE(109931), t163970, uint32_t(2)); }); });
(void)({ const Value t163971 = c2_74176; invoke(t163971, NM(176), SITE(109932), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80856
Value w12042(const Call& c) { (void)c;     Value __74558 = c[0]; Value e_74559 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_74559) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_74559) * 3.44))), Value(14.6)})});
}
// function 82719
Value w12179(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75074 = c.fn->held_()[0]; const Value P15_75075 = c.fn->held_()[1]; const Value mat5_75076 = c.fn->held_()[2];   
{ double k_75078 = 0.0;
for (; (k_75078 < 3.0); (k_75078 = (k_75078 + 1.0))) {
{ double e_75079 = 0.0;
for (; (e_75079 < 7.0); (e_75079 = (e_75079 + 1.0))) {
{
double x_75080 = ((-1.5) + (e_75079 * 0.5)); double y_75081 = (0.52 + (k_75078 * 0.6)); Value q2_75082 = ({ Value t166409 = G.PLASTIC_2390; element(t166409, Jmod(double(i32(num(({ double t166408 = ({ double t166407 = (e_75079 * 3.0); (t166407 + (k_75078 * 2.0)); }); add(Value(t166408), get(S37_75074, NM(135), SITE(111355))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t166410 = P15_75075; ({ const Value t166411[] = {listed({listed({Value((x_75080 - 0.19)), Value(y_75081)}), listed({Value((x_75080 - 0.2)), Value((y_75081 + 0.16))}), listed({Value((x_75080 - 0.1)), Value((y_75081 + 0.3))}), listed({Value((x_75080 + 0.08)), Value((y_75081 + 0.31))}), listed({Value((x_75080 + 0.19)), Value((y_75081 + 0.18))}), listed({Value((x_75080 + 0.2)), Value((y_75081 + 0.06))})}), ({ const Value t166412[] = {q2_75082}; call(mat5_75076, undefined, t166412, uint32_t(1)); })}; invoke(t166410, NM(260), SITE(111356), t166411, uint32_t(2)); }); });
(void)({ const Value t166413 = P15_75075; ({ const Value t166414[] = {Value((x_75080 + 0.02)), Value((y_75081 + 0.1)), Value(0.17), Value(0.09), ({ const Value t166415 = get(S37_75074, NM(1016), SITE(111357)); ({ const Value t166416[] = {G.BLACK10_2389, Value(0.5)}; invoke(t166415, NM(248), SITE(111358), t166416, uint32_t(2)); }); }), Value(false)}; invoke(t166413, NM(107), SITE(111359), t166414, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// r 82852
Value f12196(double n3_75140, Value K_75128, Value i_75130) { Globals& G = *now_; 
return ({ const Value t166577[] = {get(get(K_75128, NM(144), SITE(111467)), NM(131), SITE(111468)), Value((3400.0 + n3_75140)), i_75130}; call(G.hash_228, undefined, t166577, uint32_t(3)); });
}
// function 83071
Value w12238(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75314 = c.fn->held_()[0]; const Value X_75310 = c.fn->held_()[1];  Value q2_75322 = c[0]; 
return ({ const Value t166958[] = {({ const Value t166959[] = {sd_75314, Value(610.0), Value((num(add(X_75310, q2_75322)) / 1700.0))}; call(G.noise_229, undefined, t166959, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_227, undefined, t166958, uint32_t(3)); });
}
// species 83775
Value w12269(const Call& c) { (void)c;     Value r_75365 = c[0]; 
return (less(r_75365, Value(0.4), 0) ? listed({TX(8319), Value(8.0), Value(12.0)}) : (less(r_75365, Value(0.6), 0) ? listed({TX(1092), Value(2.6), Value(4.6)}) : (less(r_75365, Value(0.8), 0) ? listed({TX(7597), Value(8.0), Value(14.0)}) : listed({TX(8310), Value(9.0), Value(15.0)}))));
}
// function 84402
Value w12319(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75548 = c.fn->held_()[0];  Value _2_75549 = c[0]; Value e_75550 = c[1]; 
double a2_75551 = ((((num(e_75550) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_75552 = ({ double t167293 = (1.0 + ((0.13 * (num(({ const Value t167292[] = {s2_75548, e_75550, Value(21.0)}; call(G.hash_228, undefined, t167292, uint32_t(3)); })) - 0.5)) * 2.0)); (t167293 - (truthy(double(i32(num(e_75550)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_75551) * 1.12) * k_75552)), Value((0.92 + ((std::sin(a2_75551) * 1.08) * k_75552)))});
}
// fruitstand 85802
Value w12441(const Call& c) { Globals& G = *now_; (void)c;     Value K_76540 = c[0]; Value q2_76541 = c[1]; Value T5_76542 = c[2]; 
Value P15_76543 = ({ const Value t170412[] = {K_76540, T5_76542}; call(G.small6_2672, undefined, t170412, uint32_t(2)); }); Value f3_76544 = get(T5_76542, NM(176), SITE(113752)); const Value t170413 = T5_76542; needObject(t170413); Value r_76545 = get(t170413, NM(152), SITE(113753));
(void)({ const Value t170414 = T5_76542; ({ const Value t170415[] = {get(T5_76542, NM(7), SITE(113754)), get(T5_76542, NM(8), SITE(113755)), Value(3.0)}; invoke(t170414, NM(330), SITE(113756), t170415, uint32_t(3)); }); });
(void)({ const Value t170416 = P15_76543; ({ const Value t170417[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t170418[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_76544, undefined, t170418, uint32_t(1)); }), Value(1.6)}; invoke(t170416, NM(261), SITE(113757), t170417, uint32_t(3)); }); });
(void)({ const Value t170419 = P15_76543; ({ const Value t170420[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t170421[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_76544, undefined, t170421, uint32_t(1)); })}; invoke(t170419, NM(260), SITE(113758), t170420, uint32_t(2)); }); });
{ double e_76546 = 0.0;
for (; (e_76546 < 6.0); (e_76546 = (e_76546 + 1.0))) {
if (truthy(double(i32(e_76546) & i32(1.0)))) {
(void)({ const Value t170423 = P15_76543; ({ const Value t170424[] = {listed({listed({Value(((-2.9) + (e_76546 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_76546 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_76546 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_76546 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t170425[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_76544, undefined, t170425, uint32_t(1)); }), Value(false)}; invoke(t170423, NM(260), SITE(113759), t170424, uint32_t(3)); }); });
}
} }
(void)({ const Value t170426 = K_76540; ({ const Value t170427[] = {add(get(q2_76541, NM(77), SITE(113760)), Value(0.4)), add(get(q2_76541, NM(133), SITE(113761)), Value(0.6)), ({ Obj* t170428 = object(3); copyInto(t170428, ({ const Value t170429 = K_76540; ({ const Value t170430[] = {get(q2_76541, NM(135), SITE(113762))}; invoke(t170429, NM(368), SITE(113763), t170430, uint32_t(1)); }); })); t170428->put(NM(98), Value(2.0)); t170428->put(NM(99), TX(8432)); Value{t170428}; })}; invoke(t170426, NM(151), SITE(113764), t170427, uint32_t(3)); }); });
(void)({ const Value t170431 = P15_76543; ({ const Value t170432[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t170433[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_76544, undefined, t170433, uint32_t(1)); })}; invoke(t170431, NM(107), SITE(113765), t170432, uint32_t(5)); }); });
{ double e_76547 = 0.0;
for (; (e_76547 < 11.0); (e_76547 = (e_76547 + 1.0))) {
(void)({ const Value t170435 = P15_76543; ({ const Value t170436[] = {Value(((-2.05) + (e_76547 * 0.41))), Value((1.08 + (double(i32(e_76547) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t170437[] = {({ Value t170438 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t170438, Jmod(double(i32((e_76547 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_76544, undefined, t170437, uint32_t(1)); }), Value(false)}; invoke(t170435, NM(246), SITE(113766), t170436, uint32_t(5)); }); });
} }
(void)({ const Value t170439 = P15_76543; ({ const Value t170440[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t170441[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_76544, undefined, t170441, uint32_t(1)); })}; invoke(t170439, NM(107), SITE(113767), t170440, uint32_t(5)); }); });
(void)({ const Value t170442 = P15_76543; ({ const Value t170443[] = {({ Value t170445 = listed({TX(8433), TX(8434), TX(8435), TX(8436)}); element(t170445, double(i32((num(({ const Value t170444[] = {Value(1.0)}; call(r_76545, undefined, t170444, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t170446 = K_76540; ({ const Value t170447[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t170446, NM(248), SITE(113768), t170447, uint32_t(1)); }); })}; invoke(t170442, NM(37), SITE(113769), t170443, uint32_t(5)); }); });
(void)({ const Value t170448[] = {K_76540, made(SHAPE(460), {TX(1338), Value((num(get(q2_76541, NM(77), SITE(113770))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t170449 = G.COATS4_2676; element(t170449, double(i32(num(get(q2_76541, NM(135), SITE(113771)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_76541, NM(133), SITE(113772))) - 0.4)), (less(get(q2_76541, NM(133), SITE(113775)), Value(52.0), 0) ? get(get(K_76540, NM(144), SITE(113773)), NM(40), SITE(113774)) : Value(function(w12442, "", 1, {K_76540, q2_76541}, 2)))}; call(G.park_2675, undefined, t170448, uint32_t(4)); });
return undefined;
}
// otters 88186
Value w12623(const Call& c) { Globals& G = *now_; (void)c;     Value K_77722 = c[0]; Value q2_77723 = c[1]; Value T5_77724 = c[2]; 
Value lev_77725 = ({ const Value t174048[] = {K_77722, get(q2_77723, NM(77), SITE(115749))}; call(G.levOf_2764, undefined, t174048, uint32_t(2)); }); Value P15_77726 = ({ const Value t174049[] = {K_77722, get(T5_77724, NM(7), SITE(115750)), ({ const Value t174050 = K_77722; ({ const Value t174051[] = {lev_77725, get(q2_77723, NM(133), SITE(115751))}; invoke(t174050, NM(312), SITE(115752), t174051, uint32_t(2)); }); }), get(T5_77724, NM(250), SITE(115753)), get(T5_77724, NM(254), SITE(115754))}; call(G.pen5_2427, undefined, t174049, uint32_t(5)); }); Value f3_77727 = get(T5_77724, NM(176), SITE(115755));
(void)({ const Value t174052 = P15_77726; ({ const Value t174053[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t174054[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_77727, undefined, t174054, uint32_t(1)); })}; invoke(t174052, NM(260), SITE(115756), t174053, uint32_t(2)); }); });
{ double e_77728 = 0.0;
for (; (e_77728 < 3.0); (e_77728 = (e_77728 + 1.0))) {
{
double w_77729 = ({ double t174056 = (num(get(K_77722, NM(148), SITE(115757))) * 0.8); (t174056 + (e_77728 * 2.0)); }); double a2_77730 = (((-1.5) + (e_77728 * 1.4)) + (0.3 * std::sin(w_77729))); double up6_77731 = (0.1 * Jmax(0.0, std::sin((w_77729 * 1.7)))); double b_77732 = (0.3 + (e_77728 * 0.03)); double d_77733 = (truthy(double(i32(e_77728) & i32(1.0))) ? (-1.0) : 1.0); Value c0_77735 = ({ const Value t174057[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_77727, undefined, t174057, uint32_t(1)); });
(void)({ const Value t174058 = P15_77726; ({ const Value t174059[] = {listed({listed({Value(f12624((-0.5), a2_77730, d_77733)), Value(b_77732)}), listed({Value(f12624((-0.44), a2_77730, d_77733)), Value(((b_77732 + 0.3) + up6_77731)), Value(f12624(0.1, a2_77730, d_77733)), Value(((b_77732 + 0.3) + up6_77731))}), listed({Value(f12624(0.4, a2_77730, d_77733)), Value(((b_77732 + 0.5) + up6_77731)), Value(f12624(0.56, a2_77730, d_77733)), Value(((b_77732 + 0.4) + up6_77731))}), listed({Value(f12624(0.7, a2_77730, d_77733)), Value((b_77732 + 0.3)), Value(f12624(0.5, a2_77730, d_77733)), Value((b_77732 + 0.2))}), listed({Value(f12624(0.3, a2_77730, d_77733)), Value(b_77732)})}), c0_77735}; invoke(t174058, NM(501), SITE(115758), t174059, uint32_t(2)); }); });
(void)({ const Value t174060 = P15_77726; ({ const Value t174061[] = {listed({listed({listed({Value(f12624((-0.46), a2_77730, d_77733)), Value((b_77732 + 0.08))}), listed({Value(f12624((-1.0), a2_77730, d_77733)), Value((b_77732 - 0.04))})})}), c0_77735, Value(Jmax(1.2, (0.1 * num(get(P15_77726, NM(250), SITE(115759))))))}; invoke(t174060, NM(261), SITE(115760), t174061, uint32_t(3)); }); });
(void)({ const Value t174062 = P15_77726; ({ const Value t174063[] = {listed({listed({Value(f12624(0.4, a2_77730, d_77733)), Value(((b_77732 + 0.3) + up6_77731))}), listed({Value(f12624(0.66, a2_77730, d_77733)), Value(((b_77732 + 0.36) + up6_77731))}), listed({Value(f12624(0.52, a2_77730, d_77733)), Value((b_77732 + 0.18))})}), ({ const Value t174064[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_77727, undefined, t174064, uint32_t(1)); }), Value(false)}; invoke(t174062, NM(501), SITE(115761), t174063, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 88334
Value w12639(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_77837 = c.fn->held_()[0]; const double dir_77839 = num(c.fn->held_()[1]); const Value u_77840 = c.fn->held_()[2]; const Value K_77836 = c.fn->held_()[3]; const Value T5_77838 = c.fn->held_()[4];   
{ double e_77842 = 0.0;
for (; (e_77842 < 5.0); (e_77842 = (e_77842 + 1.0))) {
{
Value X_77843 = ({ Value t174406 = get(q2_77837, NM(77), SITE(115960)); add(t174406, Value((dir_77839 * (num(u_77840) - (e_77842 * 1.5))))); }); const Value t174408 = listOf(({ const Value t174407[] = {K_77836, X_77843, get(q2_77837, NM(133), SITE(115961))}; call(G.foot4_2473, undefined, t174407, uint32_t(3)); })); Value x_77844 = element(t174408, 0.0); Value y_77845 = element(t174408, 1.0); Value m3_77846 = element(t174408, 2.0); Value P15_77847 = ({ const Value t174409[] = {K_77836, x_77844, y_77845, m3_77846, get(T5_77838, NM(254), SITE(115962)), Value(dir_77839)}; call(G.pen5_2427, undefined, t174409, uint32_t(6)); }); Value f3_77848 = get(T5_77838, NM(176), SITE(115963));
(void)({ const Value t174410 = K_77836; ({ const Value t174411[] = {X_77843, get(q2_77837, NM(133), SITE(115964)), ({ Obj* t174412 = object(5); copyInto(t174412, ({ const Value t174413 = K_77836; ({ const Value t174414[] = {({ Value t174415 = get(q2_77837, NM(135), SITE(115965)); add(t174415, Value(e_77842)); })}; invoke(t174413, NM(368), SITE(115966), t174414, uint32_t(1)); }); })); t174412->put(NM(86), TX(8484)); t174412->put(NM(92), TX(51)); t174412->put(NM(139), Value(dir_77839)); t174412->put(NM(136), Value((num(u_77840) * 4.0))); Value{t174412}; })}; invoke(t174410, NM(151), SITE(115967), t174411, uint32_t(3)); }); });
(void)({ const Value t174416 = P15_77847; ({ const Value t174417[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t174418[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_77848, undefined, t174418, uint32_t(1)); })}; invoke(t174416, NM(260), SITE(115968), t174417, uint32_t(2)); }); });
(void)({ const Value t174419 = P15_77847; ({ const Value t174420[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t174421[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_77848, undefined, t174421, uint32_t(1)); }), Value(false)}; invoke(t174419, NM(107), SITE(115969), t174420, uint32_t(6)); }); });
if (truthy(e_77842)) {
(void)({ const Value t174422 = P15_77847; ({ const Value t174423[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t174424[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_77848, undefined, t174424, uint32_t(1)); }), Value(1.4)}; invoke(t174422, NM(261), SITE(115970), t174423, uint32_t(3)); }); });
} else {
{
(void)({ const Value t174425 = P15_77847; ({ const Value t174426[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t174427[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_77848, undefined, t174427, uint32_t(1)); })}; invoke(t174425, NM(107), SITE(115971), t174426, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 89306
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value e_78126 = c[0]; 
return ({ const Value t175016 = ({ const Value t175015 = ({ const Value t175014[] = {e_78126}; call(G.night6_2811, undefined, t175014, uint32_t(1)); }); !truthy(t175015) ? t175015 : Value(less(get(e_78126, NM(348), SITE(116318)), Value(70.0), 1)); }); !truthy(t175016) ? t175016 : Value(less(get(e_78126, NM(348), SITE(116319)), Value(170.0), 0)); });
}
// r 90458
Value f12830(double q3_78510, Value sd_78502, Box* i_78505) { Globals& G = *now_; 
return ({ const Value t175630[] = {sd_78502, Value((6.0 + q3_78510)), i_78505->v}; call(G.hash_228, undefined, t175630, uint32_t(3)); });
}
// flight2 91042
Value w12899(const Call& c) { Globals& G = *now_; (void)c;     Value t_78891 = c[0]; Value T5_78892 = c[1]; 
double u_78893 = Jmod((Jmod((num(t_78891) / num(T5_78892)), 1.0) + 1.0), 1.0);
return made(SHAPE(1883), {Value(u_78893), Value(std::floor((num(t_78891) / num(T5_78892)))), Value((((((G.G9_2894 / 2.0) * num(T5_78892)) * num(T5_78892)) * u_78893) * (1.0 - u_78893)))});
}
// pipe 93651
Value w13035(const Call& c) { (void)c;     Value B13_79303 = c[0]; Value y_79304 = c[1]; Value q2_79305 = c[2]; Value w_79306 = c[3]; 
(void)({ const Value t177308 = B13_79303; ({ const Value t177309[] = {listed({listed({Value((-6.0)), y_79304}), listed({Value(6.0), y_79304})}), q2_79305, w_79306}; invoke(t177308, NM(48), SITE(117694), t177309, uint32_t(3)); }); });
(void)({ const Value t177310 = B13_79303; ({ const Value t177311[] = {listed({listed({Value((-6.0)), add(y_79304, Value((num(w_79306) * 0.24)))}), listed({Value(6.0), add(y_79304, Value((num(w_79306) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_79306) * 0.16)), Value(0.7)}; invoke(t177310, NM(48), SITE(117695), t177311, uint32_t(4)); }); });
{ double x_79307 = (-5.0);
for (; (x_79307 < 6.0); (void)(x_79307 = (x_79307 + 3.4))) {
(void)({ const Value t177313 = B13_79303; ({ const Value t177314[] = {Value(x_79307), Value((num(y_79304) - (num(w_79306) * 0.7))), Value(0.16), Value((num(w_79306) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t177313, NM(107), SITE(117696), t177314, uint32_t(6)); }); });
} }
return undefined;
}
// function 93749
Value w13043(const Call& c) { (void)c;     Value p_79355 = c[0]; 
return ({ const Value t177474 = p_79355; ({ const Value t177475[] = {Value(0.0), Value(4.0)}; invoke(t177474, NM(226), SITE(117758), t177475, uint32_t(2)); }); });
}
// function 93960
Value w13052(const Call& c) { (void)c;   const Value v_79404 = c.fn->held_()[0];  Value i_79405 = c[0]; 
return ({ const Value t177601[] = {({ const Value t177602 = v_79404; ({ const Value t177603[] = {i_79405, add(i_79405, Value(2.0))}; invoke(t177602, NM(226), SITE(117814), t177603, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(117813)), undefined, t177601, uint32_t(2)); });
}
// doors 95124
Value w13134(const Call& c) { (void)c;     Value K_79909 = c[0]; Value i_79910 = c[1]; 
Value L3_79911 = get(get(get(K_79909, NM(144), SITE(118658)), NM(78), SITE(118659)), NM(896), SITE(118660)); Value l_79912 = (truthy(({ const Value t179092 = ({ Value t179089; t179089 = ({ const Value t179090 = L3_79911; if (t179090.none()) goto L179088; get(t179090, NM(956), SITE(118662)); }); L179088: t179089; }); !truthy(t179092) ? t179092 : Value((std::fabs(({ Value t179091 = get(get(L3_79911, NM(956), SITE(118663)), NM(77), SITE(118664)); (num(t179091) - num(get(i_79910, NM(77), SITE(118665)))); })) < 1.0)); })) ? ({ const Value t179087 = L3_79911; invoke(t179087, NM(285), SITE(118661), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w13135, "", 1, {l_79912}, 2));
}
// pieces 95488
Value w13151(const Call& c) { (void)c;     Value K_79962 = c[0]; 
return ({ Arr* t179157 = array(2); spread(t179157, f3381(K_79962)); spread(t179157, f3325(K_79962)); Value{t179157}; });
}
// luggage 96112
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value K_80306 = c[0]; Value q2_80307 = c[1]; Value T5_80308 = c[2]; 
const Value t180101 = listOf(({ const Value t180097[] = {({ Value t180100 = get(K_80306, NM(148), SITE(119325)); add(t180100, Value((90.0 * num(({ const Value t180098 = q2_80307; ({ const Value t180099[] = {Value(1.0)}; invoke(t180098, NM(152), SITE(119326), t180099, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3095, undefined, t180097, uint32_t(3)); })); Value u_80309 = element(t180101, 0.0); Value dir_80310 = element(t180101, 1.0); Value X_80311 = add(get(q2_80307, NM(77), SITE(119327)), u_80309); Value x_80312 = ({ const Value t180102 = K_80306; ({ const Value t180103[] = {X_80311, get(q2_80307, NM(133), SITE(119328))}; invoke(t180102, NM(311), SITE(119329), t180103, uint32_t(2)); }); }); Value y_80313 = add(({ const Value t180104 = K_80306; ({ const Value t180105[] = {({ const Value t180106 = get(K_80306, NM(144), SITE(119330)); ({ const Value t180107[] = {X_80311}; invoke(t180106, NM(40), SITE(119331), t180107, uint32_t(1)); }); }), get(q2_80307, NM(133), SITE(119332))}; invoke(t180104, NM(312), SITE(119333), t180105, uint32_t(2)); }); }), Value(1.0)); Value P15_80314 = ({ const Value t180108[] = {K_80306, x_80312, y_80313, get(T5_80308, NM(250), SITE(119334)), get(T5_80308, NM(254), SITE(119335)), dir_80310}; call(G.pen5_2427, undefined, t180108, uint32_t(6)); }); Value f3_80315 = get(T5_80308, NM(176), SITE(119336));
(void)({ const double t180109 = 0.9; set(get(K_80306, NM(154), SITE(119337)), NM(177), Value(t180109), SITE(119338)); t180109; });
(void)({ const Value t180110 = T5_80308; ({ const Value t180111[] = {x_80312, y_80313, Value(1.6)}; invoke(t180110, NM(330), SITE(119339), t180111, uint32_t(3)); }); });
{ double e_80316 = 0.0;
for (; (e_80316 < 3.0); (e_80316 = (e_80316 + 1.0))) {
{
double a2_80317 = ((-e_80316) * 1.7);
(void)({ const Value t180113 = P15_80314; ({ const Value t180114[] = {Value((a2_80317 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t180115[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_80315, undefined, t180115, uint32_t(1)); })}; invoke(t180113, NM(107), SITE(119340), t180114, uint32_t(5)); }); });
(void)({ const Value t180116 = P15_80314; ({ const Value t180117[] = {Value((a2_80317 - 0.4)), Value(0.18), Value(0.16), ({ const Value t180118[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_80315, undefined, t180118, uint32_t(1)); }), Value(true)}; invoke(t180116, NM(246), SITE(119341), t180117, uint32_t(5)); }); });
(void)({ const Value t180119 = P15_80314; ({ const Value t180120[] = {Value((a2_80317 + 0.4)), Value(0.18), Value(0.16), ({ const Value t180121[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_80315, undefined, t180121, uint32_t(1)); }), Value(true)}; invoke(t180119, NM(246), SITE(119342), t180120, uint32_t(5)); }); });
(void)({ const Value t180122 = P15_80314; ({ const Value t180123[] = {Value((a2_80317 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t180124[] = {({ Value t180126 = G.HUE2_3101; element(t180126, double(i32(num(({ Value t180125 = get(q2_80307, NM(135), SITE(119343)); add(t180125, Value(e_80316)); }))) & i32(3.0))); })}; call(f3_80315, undefined, t180124, uint32_t(1)); })}; invoke(t180122, NM(107), SITE(119344), t180123, uint32_t(5)); }); });
(void)({ const Value t180127 = P15_80314; ({ const Value t180128[] = {Value((a2_80317 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t180129[] = {({ Value t180131 = G.HUE2_3101; element(t180131, double(i32(num(add(({ Value t180130 = get(q2_80307, NM(135), SITE(119345)); add(t180130, Value(e_80316)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_80315, undefined, t180129, uint32_t(1)); })}; invoke(t180127, NM(107), SITE(119346), t180128, uint32_t(5)); }); });
}
} }
(void)({ const Value t180132[] = {K_80306, add(X_80311, Value((num(dir_80310) * 1.7))), get(q2_80307, NM(133), SITE(119347)), made(SHAPE(1941), {dir_80310, Value((num(u_80309) * 4.6)), Value(((num(get(q2_80307, NM(135), SITE(119348))) * 7.0) + 3.0))})}; call(G.who_3102, undefined, t180132, uint32_t(4)); });
return undefined;
}
// maple 96561
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value d_80435 = c[0]; 
return ({ const Value t180311[] = {d_80435, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3149, undefined, t180311, uint32_t(5)); });
}
// rgb7 96578
Value w13251(const Call& c) { (void)c;     Value a2_80450 = c[0]; Value b_80451 = c[1]; Value t_80452 = c[2]; 
return ({ const Value t180321 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t180322[] = {Value(function(w13252, "", 1, {a2_80450, b_80451, t_80452}, 2))}; invoke(t180321, NM(16), SITE(119419), t180322, uint32_t(1)); }); });
}
// susuki 96871
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80743 = c[0]; 
Value m3_80744 = Value(array());
{ double i_80745 = 0.0;
for (; (i_80745 < 9.0); (i_80745 = (i_80745 + 1.0))) {
{
double a2_80746 = ({ double t180847 = ((-0.5) + (i_80745 / 8.0)); (t180847 + (0.1 * (num(({ const Value t180846[] = {s2_80743, Value(i_80745)}; call(G.hash_228, undefined, t180846, uint32_t(2)); })) - 0.5))); }); double L3_80747 = (0.7 + (0.3 * num(({ const Value t180848[] = {s2_80743, Value(i_80745), Value(2.0)}; call(G.hash_228, undefined, t180848, uint32_t(3)); })))); double x_80748 = ((std::sin(a2_80746) * L3_80747) * 0.8); double y_80749 = (std::cos(a2_80746) * L3_80747);
(void)({ const Value t180849 = m3_80744; ({ const Value t180850[] = {listed({listed({Value(((a2_80746 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_80748 * 0.5)), Value((y_80749 * 0.7))}), listed({Value(x_80748), Value(y_80749)}), listed({Value(((x_80748 * 0.5) + 0.02)), Value((y_80749 * 0.68))}), listed({Value(((a2_80746 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t180849, NM(2), SITE(119660), t180850, uint32_t(1)); }); });
if (truthy(double(i32(i_80745) & i32(1.0)))) {
(void)({ const Value t180851 = m3_80744; ({ const Value t180852[] = {({ const Value t180853[] = {add(s2_80743, Value(i_80745)), Value((x_80748 * 1.06)), Value((y_80749 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2441, undefined, t180853, uint32_t(7)); })}; invoke(t180851, NM(2), SITE(119661), t180852, uint32_t(1)); }); });
}
}
} }
return ({ const Value t180854[] = {m3_80744}; call(G.many3_2437, undefined, t180854, uint32_t(1)); });
}
// function 97442
Value w13324(const Call& c) { (void)c;   const Value f3_80897 = c.fn->held_()[0]; const Value a2_80900 = c.fn->held_()[1]; const Value w_80901 = c.fn->held_()[2]; const Value s2_80902 = c.fn->held_()[3]; const Value X_80903 = c.fn->held_()[4]; const Value o_80904 = c.fn->held_()[5];  Value K2_80905 = c[0]; Value P16_80906 = c[1]; 
(void)({ const double t181146 = 0.8; set(get(K2_80905, NM(154), SITE(119787)), NM(177), Value(t181146), SITE(119788)); t181146; });
(void)({ Arr* t181147 = array(7); t181147->push(K2_80905); t181147->push(P16_80906); t181147->push(a2_80900); t181147->push(w_80901); t181147->push(s2_80902); t181147->push(X_80903); spread(t181147, o_80904); const Value t181147r = call(f3_80897, undefined, t181147->a, uint32_t(t181147->n)); keep(t181147); t181147r; });
return undefined;
}
// function 98679
Value w13377(const Call& c) { (void)c;   const Value x_81144 = c.fn->held_()[0]; const Value w_81145 = c.fn->held_()[1]; const double W9_81154 = num(c.fn->held_()[2]); const Value b_81146 = c.fn->held_()[3]; const Value h4_81147 = c.fn->held_()[4];  Value __81160 = c[0]; Value e_81161 = c[1]; 
return listed({listed({Value(({ double t181488 = (num(x_81144) - (num(w_81145) / 2.0)); (t181488 + (num(e_81161) * W9_81154)); })), b_81146}), listed({Value(({ double t181489 = (num(x_81144) - (num(w_81145) / 2.0)); (t181489 + (num(e_81161) * W9_81154)); })), add(b_81146, h4_81147)})});
}
// y 100385
double f13467(Value x_81848) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_81848) / 13.0), 2.0))));
}
// P28 100727
Value w13489(const Call& c) { (void)c;     Value o_82022 = c[0]; 
for (Keys t183881(o_82022); t183881.next();) { Value k_82023 = t183881.now();
if ((((((((equal(k_82023, TX(613)) || equal(k_82023, TX(563))) || equal(k_82023, TX(1447))) || equal(k_82023, TX(358))) || equal(k_82023, TX(6768))) || equal(k_82023, TX(535))) && equal(Value(kindOf(element(o_82022, k_82023))), TX(104))) && !equal(Value(kindOf(globalOr(NM(386)))), TX(0)))) {
{
(void)({ const Value t183883 = o_82022; Value t183882 = get(t183883, NM(871), SITE(121188)); if (!truthy(t183882)) { t183882 = get(o_82022, NM(197), SITE(121190)); set(t183883, NM(871), t183882, SITE(121189)); } t183882; });
(void)({ const Value t183885 = ({ const Value t183884[] = {element(o_82022, k_82023)}; construct(global(NM(386), SITE(121191)), t183884, uint32_t(1)); }); put(o_82022, k_82023, t183885); t183885; });
}
}
}
return o_82022;
}
// bump 100825
Value w13508(const Call& c) { (void)c;     Value t_82106 = c[0]; Value m3_82107 = c[1]; Value w_82108 = c[2]; 
return Value(std::exp(({ double t184031 = (-Jpow((Jmod(((num(t_82106) - num(m3_82107)) + 36.0), 24.0) - 12.0), 2.0)); (t184031 / ((2.0 * num(w_82108)) * num(w_82108))); })));
}
// one9 101177
Value f13543(Value X_82345, Value d_82346, Value u_82347, Value K_82340, Value q2_82341, bool still12_82343, Value T5_82342) { Globals& G = *now_; 
(void)({ Value t184802 = get(q2_82341, NM(133), SITE(121711)); Value t184803 = get(q2_82341, NM(135), SITE(121712)); f3739(K_82340, X_82345, t184802, t184803, made(SHAPE(1962), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_82346, (still12_82343 ? ({ 0.0; undefined; }) : ({ const Value t184801[] = {u_82347}; call(G.step3_3308, undefined, t184801, uint32_t(1)); })), made(SHAPE(183), {Value(2.0), TX(8760), TX(990)})})); });
Value P15_82348 = ({ const Value t184804[] = {K_82340, ({ const Value t184805 = K_82340; ({ const Value t184806[] = {X_82345, get(q2_82341, NM(133), SITE(121713))}; invoke(t184805, NM(311), SITE(121714), t184806, uint32_t(2)); }); }), ({ const Value t184807 = K_82340; ({ const Value t184808[] = {({ const Value t184809 = get(K_82340, NM(144), SITE(121715)); ({ const Value t184810[] = {X_82345}; invoke(t184809, NM(40), SITE(121716), t184810, uint32_t(1)); }); }), get(q2_82341, NM(133), SITE(121717))}; invoke(t184807, NM(312), SITE(121718), t184808, uint32_t(2)); }); }), get(T5_82342, NM(250), SITE(121719)), get(T5_82342, NM(254), SITE(121720)), d_82346}; call(G.pen6_3148, undefined, t184804, uint32_t(6)); });
(void)({ const Value t184811 = P15_82348; ({ const Value t184812[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t184814 = ({ const Value t184813[] = {K_82340}; call(G.near6_2424, undefined, t184813, uint32_t(1)); }); ({ const Value t184815[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t184814, undefined, t184815, uint32_t(1)); }); })}; invoke(t184811, NM(260), SITE(121721), t184812, uint32_t(2)); }); });
if (still12_82343) {
(void)({ const Value t184816 = P15_82348; ({ const Value t184817[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t184819 = ({ const Value t184818[] = {K_82340}; call(G.near6_2424, undefined, t184818, uint32_t(1)); }); ({ const Value t184820[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t184819, undefined, t184820, uint32_t(1)); }); }), Value(false)}; invoke(t184816, NM(246), SITE(121722), t184817, uint32_t(5)); }); });
}
return undefined;
}
Value w13543(const Call& c) { (void)c; const Value K_82340 = c.fn->held_()[0]; const Value q2_82341 = c.fn->held_()[1]; const bool still12_82343 = truthy(c.fn->held_()[2]); const Value T5_82342 = c.fn->held_()[3]; return Value(f13543(c[0], c[1], c[2], K_82340, q2_82341, still12_82343, T5_82342)); }
// teapickers 101691
Value w13603(const Call& c) { Globals& G = *now_; (void)c;     Value K_82728 = c[0]; Value q2_82729 = c[1]; Value T5_82730 = c[2]; 
double n3_82731 = (3.0 + double(i32((num(({ const Value t185956 = T5_82730; ({ const Value t185957[] = {Value(1.0)}; invoke(t185956, NM(152), SITE(122372), t185957, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_82732 = ({ const Value t185958[] = {K_82728, T5_82730}; call(G.at8_3303, undefined, t185958, uint32_t(2)); }); Value f3_82733 = ({ const Value t185959[] = {K_82728}; call(G.near6_2424, undefined, t185959, uint32_t(1)); });
{ double j_82734 = 0.0;
for (; (j_82734 < n3_82731); (j_82734 = (j_82734 + 1.0))) {
{
double a2_82735 = ((j_82734 - (n3_82731 / 2.0)) * 1.8);
(void)({ const Value t185961 = K_82728; ({ const Value t185962[] = {add(get(q2_82729, NM(77), SITE(122373)), Value(a2_82735)), get(q2_82729, NM(133), SITE(122374)), ({ Obj* t185963 = object(8); copyInto(t185963, ({ const Value t185964 = K_82728; ({ const Value t185965[] = {({ Value t185966 = get(q2_82729, NM(135), SITE(122375)); add(t185966, Value(j_82734)); })}; invoke(t185964, NM(368), SITE(122376), t185965, uint32_t(1)); }); })); t185963->put(NM(86), TX(8752)); t185963->put(NM(92), TX(8752)); t185963->put(NM(98), Value(2.0)); t185963->put(NM(99), TX(7886)); t185963->put(NM(138), TX(666)); t185963->put(NM(148), Value(({ double t185967 = (num(get(K_82728, NM(148), SITE(122377))) * 0.5); (t185967 + j_82734); }))); t185963->put(NM(139), Value((truthy(double(i32(j_82734) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t185963}; })}; invoke(t185961, NM(151), SITE(122378), t185962, uint32_t(3)); }); });
(void)({ const Value t185968 = P15_82732; ({ const Value t185969[] = {listed({listed({listed({Value((a2_82735 - 0.16)), Value(1.3)}), listed({Value((a2_82735 + 0.16)), Value(1.0)})})}), ({ const Value t185970[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_82733, undefined, t185970, uint32_t(1)); }), Value(1.4)}; invoke(t185968, NM(261), SITE(122379), t185969, uint32_t(3)); }); });
(void)({ const Value t185971 = P15_82732; ({ const Value t185972[] = {listed({listed({Value((a2_82735 + (truthy(double(i32(j_82734) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_82735 + (truthy(double(i32(j_82734) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_82735 + (truthy(double(i32(j_82734) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_82735 + (truthy(double(i32(j_82734) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t185973[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_82733, undefined, t185973, uint32_t(1)); })}; invoke(t185971, NM(260), SITE(122380), t185972, uint32_t(2)); }); });
}
} }
return undefined;
}
// room 101944
Value w13624(const Call& c) { (void)c;      
return made(SHAPE(1828), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(684)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// f3 102241
Value w13653(const Call& c) { (void)c;      
return Value(true);
}
// species 102896
Value w13691(const Call& c) { (void)c;     Value r_83084 = c[0]; 
return (less(r_83084, Value(0.34), 0) ? listed({TX(2335), Value(5.0), Value(10.0)}) : (less(r_83084, Value(0.66), 0) ? listed({TX(8660), Value(7.0), Value(13.0)}) : (less(r_83084, Value(0.92), 0) ? listed({TX(2372), Value(11.0), Value(20.0)}) : listed({TX(2296), Value(5.0), Value(9.0)}))));
}
// function 103432
Value w13756(const Call& c) { (void)c;   const Value faces3_83368 = c.fn->held_()[0];  Value g_83377 = c[0]; Value i_83378 = c[1]; 
if (truthy(get(g_83377, NM(1845), SITE(123180)))) {
(void)({ const Value t187179 = get(g_83377, NM(1845), SITE(123181)); put(faces3_83368, i_83378, t187179); t187179; });
}
return undefined;
}
// function 103544
Value w13761(const Call& c) { (void)c;   const Value a2_83388 = c.fn->held_()[0]; const Value b_83389 = c.fn->held_()[1]; const Value out10_83390 = c.fn->held_()[2];  Value K_83391 = c[0]; 
for (Walk t187196(get(K_83391, NM(87), SITE(123193))); t187196.next();) { Value q2_83392 = t187196.now();
if ((less(get(q2_83392, NM(77), SITE(123194)), a2_83388, 3) && less(get(q2_83392, NM(77), SITE(123195)), b_83389, 0))) {
(void)({ const Value t187197 = out10_83390; ({ const Value t187198[] = {q2_83392}; invoke(t187197, NM(2), SITE(123196), t187198, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// tree 106922
Value w13974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84661 = c[0]; Value d_84662 = c[1]; Value h4_84663 = c[2]; Value t189101 = c[3]; if (t189101.undef()) t189101 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_84664 = t189101; 
(void)({ const Value t189102 = self; ({ const Value t189103[] = {X_84661, d_84662}; invoke(t189102, NM(53), SITE(124258), t189103, uint32_t(2)); }); });
(void)({ const Value t189104 = self; ({ const Value t189105[] = {Value((num(X_84661) - 0.22)), add(X_84661, Value(0.22)), Value((num(d_84662) - 0.2)), add(d_84662, Value(0.2)), Value(0.0), Value((num(h4_84663) * 0.5)), get(G.C2_3569, NM(224), SITE(124259))}; invoke(t189104, NM(107), SITE(124260), t189105, uint32_t(7)); }); });
{ double i_84665 = 0.0;
for (; (i_84665 < 6.0); (i_84665 = (i_84665 + 1.0))) {
{
Value a2_84666 = ({ double t189108 = (((i_84665 / 6.0) * M_PI) * 2.0); add(Value(t189108), ({ const Value t189107 = self; invoke(t189107, NM(152), SITE(124261), nullptr, uint32_t(0)); })); }); double q2_84667 = ((i_84665 == 5.0) ? 0.0 : (0.22 * num(h4_84663))); Value x_84668 = add(X_84661, Value((std::cos(num(a2_84666)) * q2_84667))); double r_84669 = (num(h4_84663) * (0.21 + (0.07 * num(({ const Value t189109 = self; invoke(t189109, NM(152), SITE(124262), nullptr, uint32_t(0)); })))));
(void)({ const Value t189110 = self; ({ const Value t189111[] = {x_84668, Value(({ double t189113 = (num(h4_84663) * (0.62 + (0.16 * num(({ const Value t189112 = self; invoke(t189112, NM(152), SITE(124263), nullptr, uint32_t(0)); }))))); (t189113 + ((i_84665 == 5.0) ? (num(h4_84663) * 0.1) : 0.0)); })), add(d_84662, Value(((std::sin(num(a2_84666)) * q2_84667) * 0.7))), Value(r_84669), ({ const Value t189114[] = {c2_84664, Value((0.78 + (0.3 * num(({ const Value t189115 = self; invoke(t189115, NM(152), SITE(124264), nullptr, uint32_t(0)); })))))}; call(G.dim8_3568, undefined, t189114, uint32_t(2)); })}; invoke(t189110, NM(738), SITE(124265), t189111, uint32_t(5)); }); });
}
} }
return undefined;
}
// build 107736
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value K_85209 = c[0]; Value X_85210 = c[1]; Value near13_85211 = c[2]; Value s2_85212 = c[3]; 
Value n3_85213 = get(K_85209, NM(140), SITE(124832));
(void)({ const Value t190366 = K_85209; ({ const Value t190367[] = {add(X_85210, Value(12.0)), Value(3.0)}; invoke(t190366, NM(53), SITE(124833), t190367, uint32_t(2)); }); });
if (less(near13_85211, Value(0.05), 1)) {
(void)({ const Value t190368[] = {K_85209, Value((num(X_85210) - 4.0)), add(X_85210, Value(30.0)), Value(3.0)}; call(G.reeds_3582, undefined, t190368, uint32_t(4)); });
}
(void)({ const Value t190369 = near13_85211; set(K_85209, NM(542), t190369, SITE(124834)); t190369; });
(void)({ const Value t190370 = K_85209; ({ const Value t190371[] = {Value((num(X_85210) - 3.0)), add(X_85210, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t190370, NM(1735), SITE(124835), t190371, uint32_t(4)); }); });
(void)({ const Value t190372 = K_85209; ({ const Value t190373[] = {Value((num(X_85210) - 3.0)), add(X_85210, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t190372, NM(1735), SITE(124836), t190373, uint32_t(5)); }); });
(void)({ const double t190374 = 1.0; set(K_85209, NM(542), Value(t190374), SITE(124837)); t190374; });
Value x_85214 = X_85210;
if (equal(n3_85213, Value((less(s2_85212, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t190375 = K_85209; ({ const Value t190376[] = {add(x_85214, Value(6.0)), Value(8.0)}; invoke(t190375, NM(53), SITE(124838), t190376, uint32_t(2)); }); });
for (Walk t190377(listed({Value(0.6), Value(6.0), Value(11.4)})); t190377.next();) { Value a2_85215 = t190377.now();
for (Walk t190378(listed({Value(8.0), Value(13.0)})); t190378.next();) { Value d_85216 = t190378.now();
(void)({ const Value t190379 = K_85209; ({ const Value t190380[] = {add(x_85214, a2_85215), d_85216, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3569, NM(224), SITE(124839))}; invoke(t190379, NM(478), SITE(124840), t190380, uint32_t(6)); }); });
}
}
(void)({ const Value t190381 = K_85209; ({ const Value t190382[] = {Value((num(x_85214) - 0.6)), add(x_85214, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t190381, NM(434), SITE(124841), t190382, uint32_t(7)); }); });
(void)({ const Value t190383 = K_85209; ({ const Value t190384[] = {Value((num(x_85214) - 0.6)), add(x_85214, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t190385[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3568, undefined, t190385, uint32_t(2)); })}; invoke(t190383, NM(434), SITE(124842), t190384, uint32_t(7)); }); });
{ double i_85217 = 0.0;
for (; (i_85217 < 12.0); (i_85217 = (i_85217 + 1.0))) {
(void)({ const Value t190387 = K_85209; ({ const Value t190388[] = {Value(({ double t190389 = (num(x_85214) - 0.6); (t190389 + (i_85217 * 1.1)); })), Value(({ double t190390 = (num(x_85214) - 0.1); (t190390 + (i_85217 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t190391[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3568, undefined, t190391, uint32_t(2)); })}; invoke(t190387, NM(356), SITE(124843), t190388, uint32_t(6)); }); });
} }
(void)({ const Value t190392 = K_85209; ({ const Value t190393[] = {add(x_85214, Value(1.0)), add(x_85214, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t190394[] = {get(G.C2_3569, NM(651), SITE(124844)), Value(0.9)}; call(G.dim8_3568, undefined, t190394, uint32_t(2)); })}; invoke(t190392, NM(107), SITE(124845), t190393, uint32_t(7)); }); });
{ double i_85218 = 0.0;
for (; (i_85218 < 5.0); (i_85218 = (i_85218 + 1.0))) {
(void)({ const Value t190396 = K_85209; ({ const Value t190397[] = {({ Value t190398 = add(x_85214, Value(1.6)); add(t190398, Value((i_85218 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t190396, NM(1682), SITE(124846), t190397, uint32_t(3)); }); });
} }
(void)({ const Value t190399 = get(K_85209, NM(273), SITE(124847)); ({ const Value t190400[] = {made(SHAPE(1987), {add(x_85214, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t190399, NM(2), SITE(124848), t190400, uint32_t(1)); }); });
(void)({ const Value t190401 = K_85209; ({ const Value t190402[] = {add(x_85214, Value(1.0)), add(x_85214, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3569, NM(272), SITE(124849)), Value(2.0)}; invoke(t190401, NM(356), SITE(124850), t190402, uint32_t(7)); }); });
(void)(x_85214 = add(x_85214, Value(14.0)));
}
}
if (equal(n3_85213, Value((less(s2_85212, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t190403 = K_85209; ({ const Value t190404[] = {add(X_85210, Value(10.0)), Value(13.0)}; invoke(t190403, NM(53), SITE(124851), t190404, uint32_t(2)); }); });
(void)f4082(K_85209, add(X_85210, Value(5.0)), 13.0);
(void)(x_85214 = add(x_85214, Value(14.0)));
}
}
if (equal(n3_85213, Value((less(s2_85212, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t190405 = K_85209; ({ const Value t190406[] = {add(X_85210, Value(4.0)), Value(9.0)}; invoke(t190405, NM(53), SITE(124852), t190406, uint32_t(2)); }); });
for (Walk t190407(listed({Value(0.0), Value(2.4)})); t190407.next();) { Value a2_85219 = t190407.now();
for (Walk t190408(listed({Value(9.0), Value(11.4)})); t190408.next();) { Value d_85220 = t190408.now();
(void)({ const Value t190409 = K_85209; ({ const Value t190410[] = {add(add(X_85210, Value(2.0)), a2_85219), d_85220, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3569, NM(2309), SITE(124853))}; invoke(t190409, NM(478), SITE(124854), t190410, uint32_t(6)); }); });
}
}
(void)({ const Value t190411 = K_85209; ({ const Value t190412[] = {add(X_85210, Value(1.7)), add(X_85210, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t190411, NM(107), SITE(124855), t190412, uint32_t(7)); }); });
(void)(x_85214 = add(x_85214, Value(7.0)));
}
}
while (({ Value t190413 = x_85214; less(t190413, add(X_85210, Value(23.0)), 0); })) {
{
Value q2_85221 = ({ const Value t190414 = K_85209; invoke(t190414, NM(152), SITE(124856), nullptr, uint32_t(0)); });
if (({ Value t190416 = ({ const Value t190415 = K_85209; invoke(t190415, NM(152), SITE(124857), nullptr, uint32_t(0)); }); less(t190416, Value((0.3 + (0.7 * num(near13_85211)))), 1); })) {
{
(void)(x_85214 = add(x_85214, Value(7.0)));
continue;
}
}
if (less(q2_85221, Value(0.4), 0)) {
{
(void)({ const Value t190417 = K_85209; ({ const Value t190418[] = {x_85214, Value(6.4)}; invoke(t190417, NM(53), SITE(124858), t190418, uint32_t(2)); }); });
(void)({ const Value t190419 = K_85209; ({ const Value t190420[] = {x_85214, Value(6.4), ({ const Value t190421 = K_85209; ({ const Value t190422[] = {G.CARS2_3572}; invoke(t190421, NM(946), SITE(124859), t190422, uint32_t(1)); }); }), Value(3.0)}; invoke(t190419, NM(1744), SITE(124860), t190420, uint32_t(4)); }); });
(void)({ const Value t190423 = K_85209; ({ const Value t190424[] = {add(x_85214, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t190423, NM(1682), SITE(124861), t190424, uint32_t(4)); }); });
(void)(x_85214 = add(x_85214, Value(6.4)));
}
} else {
if (less(q2_85221, Value(0.62), 0)) {
{
(void)({ const Value t190425 = K_85209; ({ const Value t190426[] = {x_85214, Value(6.0), Value(3.0), ({ const Value t190427 = K_85209; ({ const Value t190428[] = {listed({get(G.C2_3569, NM(1738), SITE(124862)), get(G.C2_3569, NM(71), SITE(124863)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t190427, NM(946), SITE(124864), t190428, uint32_t(1)); }); }), made(SHAPE(611), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t190425, NM(1737), SITE(124865), t190426, uint32_t(5)); }); });
(void)(x_85214 = add(x_85214, Value(4.0)));
}
} else {
if (less(q2_85221, Value(0.8), 0)) {
{
(void)({ const Value t190429 = K_85209; ({ const Value t190430[] = {x_85214, Value(8.0), ({ const Value t190431 = K_85209; ({ const Value t190432[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t190431, NM(946), SITE(124866), t190432, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t190429, NM(1740), SITE(124867), t190430, uint32_t(5)); }); });
{ double i_85222 = 0.0;
for (; (i_85222 < 4.0); (i_85222 = (i_85222 + 1.0))) {
(void)({ const Value t190434 = K_85209; ({ const Value t190435[] = {({ Value t190436 = add(x_85214, Value(0.5)); add(t190436, Value((i_85222 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t190434, NM(1682), SITE(124868), t190435, uint32_t(4)); }); });
} }
(void)(x_85214 = add(x_85214, Value(6.0)));
}
} else {
{
(void)({ const Value t190437 = K_85209; ({ const Value t190438[] = {x_85214, Value(6.0)}; invoke(t190437, NM(53), SITE(124869), t190438, uint32_t(2)); }); });
(void)({ const Value t190439 = K_85209; ({ const Value t190440[] = {add(x_85214, Value(1.4)), Value(6.0), ({ const Value t190441 = K_85209; ({ const Value t190442[] = {listed({get(G.C2_3569, NM(1126), SITE(124870)), get(G.C2_3569, NM(1738), SITE(124871)), get(G.C2_3569, NM(1563), SITE(124872))})}; invoke(t190441, NM(946), SITE(124873), t190442, uint32_t(1)); }); })}; invoke(t190439, NM(1739), SITE(124874), t190440, uint32_t(3)); }); });
(void)({ const Value t190443 = K_85209; ({ const Value t190444[] = {add(x_85214, Value(0.8)), add(x_85214, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t190443, NM(107), SITE(124875), t190444, uint32_t(7)); }); });
(void)({ const Value t190445 = K_85209; ({ const Value t190446[] = {add(x_85214, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t190445, NM(1682), SITE(124876), t190446, uint32_t(3)); }); });
(void)(x_85214 = add(x_85214, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_85213), 3.0) == 0.0) && less(X_85210, Value(420.0), 0))) {
(void)({ const Value t190447 = K_85209; ({ const Value t190448[] = {Value((num(X_85210) - 2.4)), Value(2.6)}; invoke(t190447, NM(3161), SITE(124877), t190448, uint32_t(2)); }); });
}
if ((Jmod(num(n3_85213), 3.0) == 1.0)) {
(void)({ const Value t190449 = K_85209; ({ const Value t190450[] = {Value((num(X_85210) - 2.5)), Value(3.2), Value(4.6), ({ const Value t190451 = K_85209; ({ const Value t190452[] = {listed({get(G.C2_3569, NM(1738), SITE(124878)), get(G.C2_3569, NM(71), SITE(124879)), get(G.C2_3569, NM(1126), SITE(124880))})}; invoke(t190451, NM(946), SITE(124881), t190452, uint32_t(1)); }); })}; invoke(t190449, NM(3162), SITE(124882), t190450, uint32_t(4)); }); });
}
return undefined;
}
// function 108020
Value w14065(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85253 = c.fn->held_()[0]; const Value PAINTS2_85263 = c.fn->held_()[1];  Value q2_85303 = c[0]; 
(void)({ const Value t190933 = K_85253; ({ const Value t190934[] = {add(q2_85303, Value(1.0)), Value(3.0)}; invoke(t190933, NM(53), SITE(125113), t190934, uint32_t(2)); }); });
(void)({ const Value t190935 = K_85253; ({ const Value t190936[] = {q2_85303, add(q2_85303, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t190937[] = {element(PAINTS2_85263, 1.0), Value(0.9)}; call(G.dim8_3568, undefined, t190937, uint32_t(2)); })}; invoke(t190935, NM(107), SITE(125114), t190936, uint32_t(7)); }); });
for (Walk t190938(listed({Value(0.2), Value(2.0)})); t190938.next();) { Value e_85304 = t190938.now();
(void)({ const Value t190939 = K_85253; ({ const Value t190940[] = {Value((num(add(q2_85303, e_85304)) - 0.12)), add(add(q2_85303, e_85304), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t190939, NM(107), SITE(125115), t190940, uint32_t(7)); }); });
}
(void)({ const Value t190941 = K_85253; ({ const Value t190942[] = {add(q2_85303, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t190941, NM(1682), SITE(125116), t190942, uint32_t(5)); }); });
(void)({ const Value t190943 = K_85253; ({ const Value t190944[] = {add(q2_85303, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t190943, NM(1682), SITE(125117), t190944, uint32_t(5)); }); });
return undefined;
}
// function 108038
Value w14067(const Call& c) { (void)c;   const Value K_85253 = c.fn->held_()[0];  Value a2_85307 = c[0]; 
return ({ const Value t190950 = K_85253; ({ const Value t190951[] = {a2_85307, Value(5.4), Value(2.8), Value(3.0)}; invoke(t190950, NM(3170), SITE(125121), t190951, uint32_t(4)); }); });
}
// d 109017
Value f14107(Value c2_85491, double f3_85492, Value k_85493) { 
return (equal(k_85493, Value(2.0)) ? c2_85491 : listed({Value((num(element(c2_85491, 0.0)) * f3_85492)), Value((num(element(c2_85491, 1.0)) * f3_85492)), Value((num(element(c2_85491, 2.0)) * f3_85492))}));
}
// roof 109719
Value w14177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_85804 = c[0]; Value f3_85805 = c[1]; Value lat2_85806 = c[2]; 
Value w_85807 = get(self, NM(4), SITE(125869)); Value s2_85808 = get(f3_85805, NM(77), SITE(125870)); double d_85809 = ({ double t191988 = (num(s2_85808) - num(get(h4_85804, NM(120), SITE(125871)))); Jmin(t191988, (num(get(h4_85804, NM(121), SITE(125872))) - num(s2_85808))); }); Value L3_85810 = Value(function(w14178, "L3", 1, {w_85807, h4_85804, s2_85808, f3_85805, self}, 2)); double a2_85811 = std::fabs(num(lat2_85806));
Value R4_85812 = ((a2_85811 > 60.0) ? ({ const Value t191989[] = {lat2_85806}; call(L3_85810, undefined, t191989, uint32_t(1)); }) : ({ const Value t191990[] = {({ const Value t191992 = ({ const Value t191991[] = {w_85807, h4_85804, Value((-1.0))}; call(G.place32_2974, undefined, t191991, uint32_t(3)); }); ({ const Value t191993[] = {s2_85808, Value(30.0)}; invoke(t191992, NM(264), SITE(125873), t191993, uint32_t(2)); }); }), ({ const Value t191994[] = {lat2_85806}; call(L3_85810, undefined, t191994, uint32_t(1)); }), ({ const Value t191995[] = {Value(a2_85811), Value(4.0), Value(60.0)}; call(G.ease_227, undefined, t191995, uint32_t(3)); })}; call(G.mix3_225, undefined, t191990, uint32_t(3)); }));
(void)(R4_85812 = Value(({ Value t191999 = R4_85812; Jmax(Jmax(num(t191999), ({ double t191998 = (11.5 * (1.0 - num(({ const Value t191996[] = {Value(a2_85811), Value(24.0), Value(80.0)}; call(G.ease_227, undefined, t191996, uint32_t(3)); })))); (t191998 + ((a2_85811 < 80.0) ? (1.6 * num(({ const Value t191997[] = {get(h4_85804, NM(131), SITE(125874)), Value(71.0), Value(((num(lat2_85806) / 9.0) + d_85809))}; call(G.noise_229, undefined, t191997, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R4_85812;
}
// field 109821
Value w14198(const Call& c) { (void)c; Value self = c.self;    Value f3_85923 = c[0]; Value u_85924 = c[1]; Value t192141 = c[2]; if (t192141.undef()) t192141 = Value(0.0); Value d_85925 = t192141; 
return Value(function(w14199, "ARC", 2, {}, 2));
}
// paint 110591
Value w14394(const Call& c) { Globals& G = *now_; (void)c;   Box* i_86900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_86901 = c[0]; 
return ({ const Value t193571[] = {i_86900->v, B13_86901}; call(G.bystander_3032, undefined, t193571, uint32_t(2)); });
}
// sheet4 111883
Value w14467(const Call& c) { Globals& G = *now_; (void)c;     Value w_87268 = c[0]; Value h4_87269 = c[1]; 
double W9_87270 = Jmax(64.0, (std::ceil((num(w_87268) / 64.0)) * 64.0)); double H6_87271 = Jmax(64.0, (std::ceil((num(h4_87269) / 64.0)) * 64.0)); double k_87272 = ((W9_87270 * 4096.0) + H6_87271);
Value c2_87273 = ({ const Value t194112 = G.scratch_3703; ({ const Value t194113[] = {Value(k_87272)}; invoke(t194112, NM(191), SITE(127347), t194113, uint32_t(1)); }); });
if (!truthy(c2_87273)) {
{
Value e_87274 = ({ const Value t194114 = global(NM(5), SITE(127348)); ({ const Value t194115[] = {TX(18)}; invoke(t194114, NM(39), SITE(127349), t194115, uint32_t(1)); }); });
(void)({ const double t194116 = W9_87270; set(e_87274, NM(27), Value(t194116), SITE(127350)); t194116; });
(void)({ const double t194117 = H6_87271; set(e_87274, NM(40), Value(t194117), SITE(127351)); t194117; });
(void)({ const Value t194118 = G.scratch_3703; ({ const Value t194119[] = {Value(k_87272), (c2_87273 = ({ const Value t194120 = e_87274; ({ const Value t194121[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t194120, NM(41), SITE(127352), t194121, uint32_t(2)); }); }))}; invoke(t194118, NM(194), SITE(127353), t194119, uint32_t(2)); }); });
}
}
return c2_87273;
}
// function 114786
Value w14661(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88061 = c.fn->held_()[0];  Value i_88062 = c[0]; 
return Value(({ double t196060 = std::fabs((num(s2_88061) - num(get(i_88062, NM(77), SITE(128916))))); less(Value(t196060), add(get(G.STOP_774, NM(125), SITE(128917)), Value(40.0)), 0); }));
}
// g 115251
Value f14752(Value q3_88459, double j2_88460, Value m3_88424) { Globals& G = *now_; 
double e_88461 = (M_PI * num(({ const Value t196718[] = {Value(((j2_88460 - 1.0) / (num(lengthOf(m3_88424, SITE(129499))) - 3.0)))}; call(G.clamp4_224, undefined, t196718, uint32_t(1)); })));
return listed({Value((num(element(q3_88459, 0.0)) - (0.6 * std::cos(e_88461)))), add(element(q3_88459, 1.0), Value((0.6 * std::sin(e_88461))))});
}
// function 115441
Value w14797(const Call& c) { (void)c;   const Value X_88667 = c.fn->held_()[0];  Value q3_88694 = c[0]; 
return Value((less(X_88667, add(get(q3_88694, NM(77), SITE(129826)), Value(60.0)), 1) && less(X_88667, Value((num(get(q3_88694, NM(75), SITE(129827))) - 60.0)), 0)));
}
// band6 116142
Value f14888(Value y02_89386, Value y12_89387, Value c3_89388, Value i_89333, Value L3_89345, Value o2_89377, Value o_89376, Value kw_89341, Value p_89375, Value out10_89334) { 
return (less(get(i_89333, NM(109), SITE(131404)), Value(0.0), 0) ? ({ const Value t198460 = L3_89345; ({ const Value t198461[] = {f14886(o2_89377, y02_89386, p_89375, out10_89334), f14886(o_89376, y02_89386, p_89375, out10_89334), f14886(o_89376, y12_89387, p_89375, out10_89334), f14886(o2_89377, y12_89387, p_89375, out10_89334), c3_89388, kw_89341}; invoke(t198460, NM(1650), SITE(131402), t198461, uint32_t(6)); }); }) : ({ const Value t198462 = L3_89345; ({ const Value t198463[] = {f14886(o_89376, y02_89386, p_89375, out10_89334), f14886(o2_89377, y02_89386, p_89375, out10_89334), f14886(o2_89377, y12_89387, p_89375, out10_89334), f14886(o_89376, y12_89387, p_89375, out10_89334), c3_89388, kw_89341}; invoke(t198462, NM(1650), SITE(131403), t198463, uint32_t(6)); }); }));
}
// function 116642
Value w14927(const Call& c) { (void)c;     Value p2_89600 = c[0]; Value q3_89601 = c[1]; 
return Value(({ Value t199242 = get(p2_89600, NM(140), SITE(132247)); (num(t199242) - num(get(q3_89601, NM(140), SITE(132248)))); }));
}
// cut3 116652
Value f14928(Value e_89610, Value yaw_89573) { Globals& G = *now_; 
return listed({({ const Value t199243[] = {Value((num(yaw_89573) - num(get(e_89610, NM(120), SITE(132249)))))}; call(G.wrap_3865, undefined, t199243, uint32_t(1)); }), Value(0.0), Value(({ Value t199244 = get(e_89610, NM(298), SITE(132250)); (num(t199244) / num(get(e_89610, NM(799), SITE(132251)))); })), Value(({ Value t199245 = get(e_89610, NM(298), SITE(132252)); (num(t199245) / num(get(e_89610, NM(3276), SITE(132253)))); }))});
}
// function 116774
Value w14954(const Call& c) { (void)c;     Value n3_89702 = c[0]; 
return Value(Jround((num(n3_89702) * 0.92)));
}
// cut3 118041
Value f14987(Value o_89826, Value q2_89821) { Globals& G = *now_; 
double l_89827 = ({ const double t199594 = ({ double t199593 = ({ Value t199591 = element(o_89826, 0.0); (num(t199591) - num(element(q2_89821, 0.0))); }); Jhypot(t199593, ({ Value t199592 = element(o_89826, 1.0); (num(t199592) - num(element(q2_89821, 1.0))); })); }); truthy(t199594) ? t199594 : 1.0; }); double k_89828 = (Jmin(num(({ const Value t199595 = element(q2_89821, 2.0); truthy(t199595) ? t199595 : Value(0.0); })), (l_89827 / 2.0)) / l_89827);
return glue({({ const Value t199596[] = {({ Value t199598 = element(q2_89821, 0.0); add(t199598, Value((({ Value t199597 = element(o_89826, 0.0); (num(t199597) - num(element(q2_89821, 0.0))); }) * k_89828))); })}; call(G.N4_3897, undefined, t199596, uint32_t(1)); }), TX(1), ({ const Value t199599[] = {({ Value t199601 = element(q2_89821, 1.0); add(t199601, Value((({ Value t199600 = element(o_89826, 1.0); (num(t199600) - num(element(q2_89821, 1.0))); }) * k_89828))); })}; call(G.N4_3897, undefined, t199599, uint32_t(1)); })});
}
// inside10 118081
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89878 = c[0]; Value d_89879 = c[1]; Value draw4_89880 = c[2]; 
Value p_89881 = ({ const Value t199696 = G.clips_3906; ({ const Value t199697[] = {d_89879}; invoke(t199696, NM(191), SITE(132485), t199697, uint32_t(1)); }); });
if (!truthy(p_89881)) {
(void)({ const Value t199698 = G.clips_3906; ({ const Value t199699[] = {d_89879, (p_89881 = ({ const Value t199700[] = {d_89879}; construct(global(NM(386), SITE(132486)), t199700, uint32_t(1)); }))}; invoke(t199698, NM(194), SITE(132487), t199699, uint32_t(2)); }); });
}
(void)({ const Value t199701 = get(P15_89878, NM(154), SITE(132488)); invoke(t199701, NM(31), SITE(132489), nullptr, uint32_t(0)); });
(void)({ const Value t199702 = get(P15_89878, NM(154), SITE(132490)); ({ const Value t199703[] = {p_89881}; invoke(t199702, NM(305), SITE(132491), t199703, uint32_t(1)); }); });
(void)call(draw4_89880, undefined, nullptr, uint32_t(0));
(void)({ const Value t199704 = get(P15_89878, NM(154), SITE(132492)); invoke(t199704, NM(38), SITE(132493), nullptr, uint32_t(0)); });
return undefined;
}
// nose 120219
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90241 = c[0]; 
(void)({ Value t201852 = ({ const Value t201851[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3899, undefined, t201851, uint32_t(4)); }); f4835(P15_90241, t201852, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t201853 = P15_90241; ({ const Value t201854[] = {TX(1905), ({ const Value t201855[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3899, undefined, t201855, uint32_t(4)); })}; invoke(t201853, NM(272), SITE(133104), t201854, uint32_t(2)); }); });
Value d_90242 = ({ const Value t201856[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t201856, uint32_t(7)); });
(void)({ const Value t201857[] = {P15_90241, d_90242, Value(62.0), Value(80.0)}; call(G.hole2_3925, undefined, t201857, uint32_t(4)); });
(void)({ const Value t201858[] = {P15_90241, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2594), Value(0.75), Value(1.4)}; call(G.slats_3924, undefined, t201858, uint32_t(9)); });
(void)({ const Value t201859 = P15_90241; ({ const Value t201860[] = {d_90242, Value(1.1), TX(1476), Value(0.8)}; invoke(t201859, NM(198), SITE(133105), t201860, uint32_t(4)); }); });
(void)({ const Value t201861[] = {P15_90241, ({ const Value t201862[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3902, undefined, t201862, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3925, undefined, t201861, uint32_t(4)); });
(void)({ const Value t201863 = P15_90241; ({ const Value t201864[] = {({ const Value t201865[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3900, undefined, t201865, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201863, NM(196), SITE(133106), t201864, uint32_t(2)); }); });
(void)({ const Value t201866 = P15_90241; ({ const Value t201867[] = {({ const Value t201868[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3900, undefined, t201868, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t201866, NM(196), SITE(133107), t201867, uint32_t(3)); }); });
(void)f4857(P15_90241);
(void)({ const Value t201869[] = {P15_90241, Value(44.0), TX(353), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7050, undefined, t201869, uint32_t(5)); });
return undefined;
}
// back 120408
Value w15173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90287 = c[0]; 
(void)({ const Value t202012 = P15_90287; ({ const Value t202013[] = {({ const Value t202014[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3900, undefined, t202014, uint32_t(4)); }), Value(1.0), TX(1477), Value(0.6)}; invoke(t202012, NM(198), SITE(133148), t202013, uint32_t(4)); }); });
{ double y_90288 = 158.0;
for (; (y_90288 < 372.0); (void)(y_90288 = (y_90288 + 34.0))) {
(void)({ const Value t202016 = P15_90287; ({ const Value t202017[] = {({ const Value t202018[] = {Value(9.0), Value(y_90288), Value(107.0), Value((y_90288 + 18.0)), Value(2.0)}; call(G.bx_3900, undefined, t202018, uint32_t(5)); }), TX(1477), Value(0.16)}; invoke(t202016, NM(121), SITE(133149), t202017, uint32_t(3)); }); });
(void)({ const Value t202019 = P15_90287; ({ const Value t202020[] = {glue({TX(9084), Value((y_90288 + 18.0)), TX(2589), Value((y_90288 + 18.0))}), Value(0.8), TX(1409), Value(0.5)}; invoke(t202019, NM(1847), SITE(133150), t202020, uint32_t(4)); }); });
} }
(void)f4858(P15_90287, 113.0, 143.0, 385.0, made(SHAPE(2106), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t202021(listed({Value(135.0), Value(383.0)})); t202021.next();) { Value y_90289 = t202021.now();
{
(void)({ const Value t202022 = P15_90287; ({ const Value t202023[] = {({ const Value t202024[] = {Value(110.0), y_90289, Value(122.0), add(y_90289, Value(12.0)), Value(1.0)}; call(G.bx_3900, undefined, t202024, uint32_t(5)); }), TX(1470)}; invoke(t202022, NM(121), SITE(133151), t202023, uint32_t(2)); }); });
(void)({ const Value t202025 = P15_90287; ({ const Value t202026[] = {({ const Value t202027[] = {Value(116.0), add(y_90289, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3901, undefined, t202027, uint32_t(4)); }), TX(1477)}; invoke(t202025, NM(121), SITE(133152), t202026, uint32_t(2)); }); });
}
}
(void)({ const Value t202028 = P15_90287; ({ const Value t202029[] = {({ const Value t202030[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3900, undefined, t202030, uint32_t(5)); }), TX(1628), Value(0.5)}; invoke(t202028, NM(196), SITE(133153), t202029, uint32_t(3)); }); });
(void)({ const Value t202031 = P15_90287; ({ const Value t202032[] = {({ const Value t202033[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3900, undefined, t202033, uint32_t(5)); }), TX(1628), Value(0.4)}; invoke(t202031, NM(196), SITE(133154), t202032, uint32_t(3)); }); });
(void)f4859(P15_90287, 132.0, undefined);
(void)({ const Value t202034[] = {P15_90287, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3977, undefined, t202034, uint32_t(4)); });
return undefined;
}
// back 120886
Value w15203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90365 = c[0]; 
Value d_90366 = ({ const Value t202415[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3900, undefined, t202415, uint32_t(5)); });
(void)({ const Value t202416 = P15_90365; ({ const Value t202417[] = {d_90366, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t202416, NM(196), SITE(133275), t202417, uint32_t(2)); }); });
{ double y_90367 = 90.0;
for (; (y_90367 < 218.0); (void)(y_90367 = (y_90367 + 11.0))) {
{
(void)({ const Value t202419 = P15_90365; ({ const Value t202420[] = {glue({TX(9112), Value(y_90367), TX(9113), Value(y_90367)}), Value(1.0), TX(1477), Value(0.3)}; invoke(t202419, NM(198), SITE(133276), t202420, uint32_t(4)); }); });
(void)({ const Value t202421 = P15_90365; ({ const Value t202422[] = {glue({TX(9112), Value((y_90367 - 1.4)), TX(9113), Value((y_90367 - 1.4))}), Value(0.7), TX(1628), Value(0.4)}; invoke(t202421, NM(198), SITE(133277), t202422, uint32_t(4)); }); });
}
} }
(void)({ const Value t202423 = P15_90365; ({ const Value t202424[] = {d_90366, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.5), TX(1477), Value(0.0)})})}; invoke(t202423, NM(251), SITE(133278), t202424, uint32_t(4)); }); });
(void)({ const Value t202425 = P15_90365; ({ const Value t202426[] = {d_90366, Value(1.4), TX(2555), Value(0.8)}; invoke(t202425, NM(198), SITE(133279), t202426, uint32_t(4)); }); });
(void)({ const Value t202427 = P15_90365; ({ const Value t202428[] = {({ const Value t202429[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3900, undefined, t202429, uint32_t(5)); }), TX(2555)}; invoke(t202427, NM(196), SITE(133280), t202428, uint32_t(2)); }); });
(void)f4872(P15_90365, 74.0, made(SHAPE(2114), {Value(94.0), Value(66.0), TX(353), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t202430[] = {P15_90365, Value(34.0), Value(45.0), TX(2577), Value(92.0), Value(88.0)}; call(G.bump2_7049, undefined, t202430, uint32_t(6)); });
(void)({ const Value t202431[] = {P15_90365, Value(88.0), Value(278.0)}; call(G.tops_3979, undefined, t202431, uint32_t(3)); });
(void)({ const Value t202432 = P15_90365; ({ const Value t202433[] = {TX(1475), ({ const Value t202434[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3900, undefined, t202434, uint32_t(5)); })}; invoke(t202432, NM(272), SITE(133281), t202433, uint32_t(2)); }); });
return undefined;
}
// back 122586
Value w15329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90712 = c[0]; 
(void)({ const Value t204437[] = {P15_90712, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_4022, undefined, t204437, uint32_t(5)); });
Value d_90713 = ({ const Value t204438[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3900, undefined, t204438, uint32_t(5)); });
(void)({ const Value t204439 = P15_90712; ({ const Value t204440[] = {d_90713, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t204439, NM(196), SITE(133942), t204440, uint32_t(2)); }); });
(void)({ const Value t204441 = P15_90712; ({ const Value t204442[] = {d_90713, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204441, NM(251), SITE(133943), t204442, uint32_t(4)); }); });
(void)({ const Value t204443 = P15_90712; ({ const Value t204444[] = {d_90713, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t204443, NM(198), SITE(133944), t204444, uint32_t(4)); }); });
(void)({ const Value t204445 = P15_90712; ({ const Value t204446[] = {({ const Value t204447[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3900, undefined, t204447, uint32_t(5)); }), Value(0.6), TX(1477), Value(0.5)}; invoke(t204445, NM(198), SITE(133945), t204446, uint32_t(4)); }); });
(void)({ const Value t204448[] = {P15_90712, ({ const Value t204449[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3901, undefined, t204449, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_3943, undefined, t204448, uint32_t(5)); });
(void)({ const Value t204450 = P15_90712; ({ const Value t204451[] = {({ const Value t204452[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3901, undefined, t204452, uint32_t(3)); }), Value(3.0), TX(2576), Value(1.0)}; invoke(t204450, NM(198), SITE(133946), t204451, uint32_t(4)); }); });
(void)({ const Value t204453 = P15_90712; ({ const Value t204454[] = {TX(9239), Value(2.0), TX(2576), Value(1.0)}; invoke(t204453, NM(198), SITE(133947), t204454, uint32_t(4)); }); });
(void)({ const Value t204455 = P15_90712; ({ const Value t204456[] = {({ const Value t204457[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3901, undefined, t204457, uint32_t(3)); }), TX(2576)}; invoke(t204455, NM(121), SITE(133948), t204456, uint32_t(2)); }); });
(void)({ const Value t204458 = P15_90712; ({ const Value t204459[] = {({ const Value t204460[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3901, undefined, t204460, uint32_t(3)); }), TX(2576)}; invoke(t204458, NM(121), SITE(133949), t204459, uint32_t(2)); }); });
(void)({ const Value t204461[] = {P15_90712, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3944, undefined, t204461, uint32_t(6)); });
(void)({ const Value t204462[] = {P15_90712, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9240), Value(false), Value(2.0)}; call(G.lam_7046, undefined, t204462, uint32_t(5)); });
(void)({ const Value t204463[] = {P15_90712, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_3963, undefined, t204463, uint32_t(6)); });
(void)({ const Value t204464 = P15_90712; ({ const Value t204465[] = {({ const Value t204466[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3900, undefined, t204466, uint32_t(5)); }), TX(2577), Value(0.7)}; invoke(t204464, NM(196), SITE(133950), t204465, uint32_t(3)); }); });
(void)({ const Value t204467 = P15_90712; ({ const Value t204468[] = {({ const Value t204469[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3900, undefined, t204469, uint32_t(5)); }), Value(0.7), TX(1477), Value(0.7)}; invoke(t204467, NM(198), SITE(133951), t204468, uint32_t(4)); }); });
return undefined;
}
// face 122787
Value w15347(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90744 = c[0]; 
(void)({ const Value t204671 = P15_90744; ({ const Value t204672[] = {({ const Value t204673[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3900, undefined, t204673, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204671, NM(196), SITE(134008), t204672, uint32_t(3)); }); });
return undefined;
}
// function 122868
Value w15352(const Call& c) { (void)c;   const Value P15_90763 = c.fn->held_()[0];   
return f4873(P15_90763, 138.0, 150.0, 80.0);
}
// rear 123116
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90832 = c[0]; 
Value B13_90833 = ({ const Value t204988[] = {G.S02_4036, TX(9266)}; call(G.hull4_4031, undefined, t204988, uint32_t(2)); });
(void)({ const Value t204989 = P15_90832; ({ const Value t204990[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t204989, NM(568), SITE(134105), t204990, uint32_t(3)); }); });
(void)({ const Value t204991 = P15_90832; ({ const Value t204992[] = {({ const Value t204993[] = {TX(9267)}; call(G.m_4030, undefined, t204993, uint32_t(1)); }), TX(1477)}; invoke(t204991, NM(196), SITE(134106), t204992, uint32_t(2)); }); });
(void)({ const Value t204994 = P15_90832; ({ const Value t204995[] = {B13_90833}; invoke(t204994, NM(196), SITE(134107), t204995, uint32_t(1)); }); });
(void)({ const Value t204996[] = {P15_90832, B13_90833, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_4034, undefined, t204996, uint32_t(6)); });
(void)({ const Value t204997 = P15_90832; ({ const Value t204998[] = {({ const Value t204999[] = {TX(9268)}; call(G.m_4030, undefined, t204999, uint32_t(1)); }), TX(1477)}; invoke(t204997, NM(196), SITE(134108), t204998, uint32_t(2)); }); });
(void)({ const Value t205000 = P15_90832; ({ const Value t205001[] = {({ const Value t205002[] = {TX(9269)}; call(G.m_4030, undefined, t205002, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t205000, NM(251), SITE(134109), t205001, uint32_t(4)); }); });
(void)({ const Value t205003 = P15_90832; ({ const Value t205004[] = {({ const Value t205005[] = {TX(9270)}; call(G.s_4029, undefined, t205005, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1409), Value(0.06)}), listed({Value(0.7), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t205003, NM(1848), SITE(134110), t205004, uint32_t(4)); }); });
(void)({ const Value t205006 = P15_90832; ({ const Value t205007[] = {({ const Value t205008[] = {TX(9271)}; call(G.s_4029, undefined, t205008, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t205006, NM(1847), SITE(134111), t205007, uint32_t(4)); }); });
(void)({ const Value t205009 = P15_90832; ({ const Value t205010[] = {({ const Value t205011[] = {TX(9272)}; call(G.s_4029, undefined, t205011, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.18)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t205009, NM(1848), SITE(134112), t205010, uint32_t(4)); }); });
(void)({ const Value t205012 = P15_90832; ({ const Value t205013[] = {({ const Value t205014[] = {TX(9273)}; call(G.m_4030, undefined, t205014, uint32_t(1)); }), TX(1499)}; invoke(t205012, NM(196), SITE(134113), t205013, uint32_t(2)); }); });
(void)({ const Value t205015 = P15_90832; ({ const Value t205016[] = {({ const Value t205017[] = {TX(9273)}; call(G.m_4030, undefined, t205017, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.45), TX(1470), Value(0.15)}), listed({Value(0.7), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t205015, NM(251), SITE(134114), t205016, uint32_t(4)); }); });
(void)({ const Value t205018 = P15_90832; ({ const Value t205019[] = {({ const Value t205020[] = {TX(9274)}; call(G.m_4030, undefined, t205020, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t205018, NM(251), SITE(134115), t205019, uint32_t(4)); }); });
(void)({ const Value t205021 = P15_90832; ({ const Value t205022[] = {({ const Value t205023[] = {TX(9275)}; call(G.s_4029, undefined, t205023, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.75)}; invoke(t205021, NM(198), SITE(134116), t205022, uint32_t(4)); }); });
Value H6_90834 = ({ const Value t205024[] = {TX(9276)}; call(G.m_4030, undefined, t205024, uint32_t(1)); });
(void)({ const Value t205025 = P15_90832; ({ const Value t205026[] = {H6_90834, TX(1470), Value(0.5)}; invoke(t205025, NM(196), SITE(134117), t205026, uint32_t(3)); }); });
(void)({ const Value t205027 = P15_90832; ({ const Value t205028[] = {H6_90834, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1816), Value(0.15)}), listed({Value(0.3), TX(1470), Value(0.0)}), listed({Value(0.75), TX(1816), Value(0.25)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t205027, NM(251), SITE(134118), t205028, uint32_t(4)); }); });
(void)({ const Value t205029[] = {P15_90832, B13_90833, Value(74.0), Value(81.0), TX(1409), Value(0.22)}; call(G.band4_4035, undefined, t205029, uint32_t(6)); });
(void)({ const Value t205030 = P15_90832; ({ const Value t205031[] = {({ const Value t205032[] = {TX(9277)}; call(G.s_4029, undefined, t205032, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.55)}; invoke(t205030, NM(1847), SITE(134119), t205031, uint32_t(4)); }); });
(void)({ const Value t205033 = P15_90832; ({ const Value t205034[] = {TX(9278), Value(0.5), TX(2550), Value(0.8)}; invoke(t205033, NM(198), SITE(134120), t205034, uint32_t(4)); }); });
(void)({ const Value t205035 = P15_90832; ({ const Value t205036[] = {TX(9279), Value(0.4), TX(2550), Value(0.7)}; invoke(t205035, NM(1847), SITE(134121), t205036, uint32_t(4)); }); });
(void)({ const Value t205037 = P15_90832; ({ const Value t205038[] = {({ const Value t205039[] = {TX(9280)}; call(G.s_4029, undefined, t205039, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t205037, NM(1847), SITE(134122), t205038, uint32_t(4)); }); });
for (Walk t205040(listed({TX(9281), TX(9282)})); t205040.next();) { Value L3_90836 = t205040.now();
{
(void)({ const Value t205041 = P15_90832; ({ const Value t205042[] = {({ const Value t205043[] = {L3_90836}; call(G.s_4029, undefined, t205043, uint32_t(1)); }), TX(2594)}; invoke(t205041, NM(121), SITE(134123), t205042, uint32_t(2)); }); });
(void)({ const Value t205044 = P15_90832; ({ const Value t205045[] = {({ const Value t205046[] = {L3_90836}; call(G.s_4029, undefined, t205046, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t205044, NM(1847), SITE(134124), t205045, uint32_t(4)); }); });
}
}
for (Walk t205047(listed({TX(9283), TX(9284)})); t205047.next();) { Value L3_90837 = t205047.now();
{
(void)({ const Value t205048 = P15_90832; ({ const Value t205049[] = {TX(46), ({ const Value t205050[] = {L3_90837}; call(G.s_4029, undefined, t205050, uint32_t(1)); })}; invoke(t205048, NM(272), SITE(134125), t205049, uint32_t(2)); }); });
(void)({ const Value t205051 = P15_90832; ({ const Value t205052[] = {({ const Value t205053[] = {L3_90837}; call(G.s_4029, undefined, t205053, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8926), Value(0.85)}), listed({Value(0.35), TX(8926), Value(0.2)}), listed({Value(0.8), TX(8926), Value(0.0)}), listed({Value(1.0), TX(8926), Value(0.6)})})}; invoke(t205051, NM(1848), SITE(134126), t205052, uint32_t(4)); }); });
}
}
for (Walk t205054(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t205054.next();) { const Value t205055 = listOf(t205054.now()); Value a2_90838 = element(t205055, 0.0); Value b_90839 = element(t205055, 1.0);
(void)({ const Value t205056 = P15_90832; ({ const Value t205057[] = {glue({TX(1694), a2_90838, TX(9285), add(a2_90838, Value(1.2)), TX(9286), add(a2_90838, Value(3.4)), TX(9287), Value((num(add(a2_90838, b_90839)) / 2.0)), TX(9288), Value((num(b_90839) - 3.4)), TX(9287), Value((num(b_90839) - 1.2)), TX(9286), b_90839, TX(9289)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t205056, NM(1847), SITE(134127), t205057, uint32_t(4)); }); });
}
(void)({ const Value t205058 = P15_90832; ({ const Value t205059[] = {TX(1475), ({ const Value t205060[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_4033, undefined, t205060, uint32_t(5)); }), TX(8926)}; invoke(t205058, NM(272), SITE(134128), t205059, uint32_t(3)); }); });
(void)({ const Value t205061 = P15_90832; ({ const Value t205062[] = {({ const Value t205063[] = {TX(9290)}; call(G.m_4030, undefined, t205063, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.7), TX(1470), Value(0.35)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t205061, NM(251), SITE(134129), t205062, uint32_t(4)); }); });
(void)({ const Value t205064 = P15_90832; ({ const Value t205065[] = {TX(9291), Value(0.4), TX(2550), Value(0.7)}; invoke(t205064, NM(198), SITE(134130), t205065, uint32_t(4)); }); });
(void)({ const Value t205066 = P15_90832; ({ const Value t205067[] = {TX(9292), Value(0.35), TX(2550), Value(0.4)}; invoke(t205066, NM(1847), SITE(134131), t205067, uint32_t(4)); }); });
(void)({ const Value t205068 = P15_90832; ({ const Value t205069[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t205068, NM(600), SITE(134132), t205069, uint32_t(4)); }); });
(void)({ const Value t205070 = P15_90832; ({ const Value t205071[] = {({ const Value t205072[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_4033, undefined, t205072, uint32_t(5)); }), TX(1477)}; invoke(t205070, NM(121), SITE(134133), t205071, uint32_t(2)); }); });
(void)({ const Value t205073 = P15_90832; ({ const Value t205074[] = {TX(2569), ({ const Value t205075[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_4033, undefined, t205075, uint32_t(5)); })}; invoke(t205073, NM(272), SITE(134134), t205074, uint32_t(2)); }); });
(void)({ const Value t205076 = P15_90832; ({ const Value t205077[] = {({ const Value t205078[] = {TX(9293)}; call(G.s_4029, undefined, t205078, uint32_t(1)); }), TX(8926)}; invoke(t205076, NM(121), SITE(134135), t205077, uint32_t(2)); }); });
(void)({ const Value t205079 = P15_90832; ({ const Value t205080[] = {({ const Value t205081[] = {TX(9293)}; call(G.s_4029, undefined, t205081, uint32_t(1)); }), Value(0.25), TX(2550), Value(0.6)}; invoke(t205079, NM(1847), SITE(134136), t205080, uint32_t(4)); }); });
(void)({ const Value t205082[] = {P15_90832, B13_90833, Value(50.0), Value(58.0), TX(1409), Value(0.22)}; call(G.band4_4035, undefined, t205082, uint32_t(6)); });
(void)({ const Value t205083 = P15_90832; ({ const Value t205084[] = {({ const Value t205085[] = {TX(9294)}; call(G.s_4029, undefined, t205085, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t205083, NM(198), SITE(134137), t205084, uint32_t(4)); }); });
Value D10_90835 = ({ const Value t205086[] = {TX(9295)}; call(G.m_4030, undefined, t205086, uint32_t(1)); });
(void)({ const Value t205087 = P15_90832; ({ const Value t205088[] = {D10_90835, TX(2555)}; invoke(t205087, NM(196), SITE(134138), t205088, uint32_t(2)); }); });
(void)({ const Value t205089 = P15_90832; ({ const Value t205090[] = {D10_90835, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t205089, NM(251), SITE(134139), t205090, uint32_t(4)); }); });
(void)({ const Value t205091 = P15_90832; ({ const Value t205092[] = {({ const Value t205093[] = {TX(9296)}; call(G.m_4030, undefined, t205093, uint32_t(1)); }), TX(1477)}; invoke(t205091, NM(196), SITE(134140), t205092, uint32_t(2)); }); });
{ double x_90840 = 1.5;
for (; (x_90840 < 77.0); (void)(x_90840 = (x_90840 + 2.6))) {
(void)({ const Value t205095 = P15_90832; ({ const Value t205096[] = {glue({TX(1694), Value(x_90840), TX(1), Value((43.8 - (x_90840 * 0.012))), TX(2547), Value(x_90840), TX(1), Value((46.6 - (x_90840 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t205095, NM(1847), SITE(134141), t205096, uint32_t(4)); }); });
} }
(void)({ const Value t205097 = P15_90832; ({ const Value t205098[] = {({ const Value t205099[] = {TX(9297)}; call(G.s_4029, undefined, t205099, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t205097, NM(198), SITE(134142), t205098, uint32_t(4)); }); });
for (Walk t205100(listed({Value(15.0), Value(44.0)})); t205100.next();) { Value x_90841 = t205100.now();
{
(void)({ const Value t205101 = P15_90832; ({ const Value t205102[] = {({ const Value t205103[] = {glue({Value((num(x_90841) - 1.1)), TX(9298), add(x_90841, Value(1.1)), TX(9298), add(x_90841, Value(0.4)), TX(9299), Value((num(x_90841) - 1.6)), TX(9300)})}; call(G.s_4029, undefined, t205103, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t205101, NM(121), SITE(134143), t205102, uint32_t(2)); }); });
(void)({ const Value t205104 = P15_90832; ({ const Value t205105[] = {glue({TX(1694), add(x_90841, Value(1.1)), TX(9223), add(x_90841, Value(0.4)), TX(9301)}), Value(0.5), TX(1477), Value(0.8)}; invoke(t205104, NM(1847), SITE(134144), t205105, uint32_t(4)); }); });
}
}
(void)({ const Value t205106 = P15_90832; ({ const Value t205107[] = {({ const Value t205108[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring4_4032, undefined, t205108, uint32_t(4)); }), TX(1477)}; invoke(t205106, NM(121), SITE(134145), t205107, uint32_t(2)); }); });
(void)({ const Value t205109 = P15_90832; ({ const Value t205110[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t205109, NM(772), SITE(134146), t205110, uint32_t(3)); }); });
(void)({ const Value t205111 = P15_90832; ({ const Value t205112[] = {({ const Value t205113[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring4_4032, undefined, t205113, uint32_t(3)); }), Value(0.9), TX(1476), Value(0.95)}; invoke(t205111, NM(1847), SITE(134147), t205112, uint32_t(4)); }); });
(void)({ const Value t205114 = P15_90832; ({ const Value t205115[] = {({ const Value t205116[] = {TX(9302)}; call(G.s_4029, undefined, t205116, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t205114, NM(1847), SITE(134148), t205115, uint32_t(4)); }); });
return undefined;
}
// k 123964
Value f15412(Value q2_91022, Value x_91020) { Globals& G = *now_; 
return ({ const Value t206846[] = {Value((num(x_91020) * (0.94 + ((num(q2_91022) - 21.0) * 0.0019))))}; call(G.n2_4027, undefined, t206846, uint32_t(1)); });
}
// tube7 124887
Value f15441(Value d_91260, double w_91261, Value P15_91254) { 
(void)({ const Value t208800 = P15_91254; ({ const Value t208801[] = {d_91260, Value((w_91261 + 0.6)), TX(1477), Value(0.35)}; invoke(t208800, NM(198), SITE(135431), t208801, uint32_t(4)); }); });
(void)({ const Value t208802 = P15_91254; ({ const Value t208803[] = {d_91260, Value(w_91261), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t208802, NM(198), SITE(135432), t208803, uint32_t(4)); }); });
(void)({ const Value t208804 = P15_91254; ({ const Value t208805[] = {d_91260, Value((w_91261 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t208804, NM(198), SITE(135433), t208805, uint32_t(4)); }); });
(void)({ const Value t208806 = P15_91254; ({ const Value t208807[] = {d_91260, Value((w_91261 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t208806, NM(198), SITE(135434), t208807, uint32_t(4)); }); });
return undefined;
}
// function 125250
Value w15453(const Call& c) { (void)c;     Value t_91351 = c[0]; 
Value c2_91352 = ({ const Value t209407 = t_91351; ({ const Value t209408[] = {TX(1450)}; invoke(t209407, NM(1089), SITE(135641), t209408, uint32_t(1)); }); }); const Value t209415 = listOf(({ const Value t209413 = ({ const Value t209411 = ({ const Value t209409 = t_91351; ({ const Value t209410[] = {TX(1450), TX(2)}; invoke(t209409, NM(1561), SITE(135642), t209410, uint32_t(2)); }); }); ({ const Value t209412[] = {TX(1)}; invoke(t209411, NM(20), SITE(135643), t209412, uint32_t(1)); }); }); ({ const Value t209414[] = {global(NM(1073), SITE(135644))}; invoke(t209413, NM(16), SITE(135645), t209414, uint32_t(1)); }); })); Value x_91353 = element(t209415, 0.0); Value y_91354 = element(t209415, 1.0);
return listed({x_91353, y_91354, c2_91352});
}
// dash 129715
Value w15668(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92480 = c[0]; 
(void)({ const Value t217775[] = {P15_92480, TX(11807), Value((-28.0)), Value((-15.8))}; call(G.lid3_4151, undefined, t217775, uint32_t(4)); });
(void)({ const Value t217776 = P15_92480; ({ const Value t217777[] = {TX(11808), Value(0.5), TX(1477), Value(0.8)}; invoke(t217776, NM(198), SITE(138647), t217777, uint32_t(4)); }); });
(void)({ const Value t217778 = P15_92480; ({ const Value t217779[] = {TX(11809), Value(0.5), TX(1477), Value(0.7)}; invoke(t217778, NM(198), SITE(138648), t217779, uint32_t(4)); }); });
Value c2_92481 = TX(11810);
(void)({ const Value t217780 = P15_92480; ({ const Value t217781[] = {c2_92481, TX(1477)}; invoke(t217780, NM(196), SITE(138649), t217781, uint32_t(2)); }); });
(void)({ const Value t217782 = P15_92480; ({ const Value t217783[] = {c2_92481, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t217782, NM(251), SITE(138650), t217783, uint32_t(4)); }); });
(void)({ const Value t217784 = P15_92480; ({ const Value t217785[] = {c2_92481, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t217784, NM(198), SITE(138651), t217785, uint32_t(4)); }); });
(void)({ const Value t217786 = P15_92480; ({ const Value t217787[] = {TX(11811), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t217786, NM(196), SITE(138652), t217787, uint32_t(2)); }); });
(void)({ const Value t217788 = P15_92480; ({ const Value t217789[] = {TX(11812), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t217788, NM(196), SITE(138653), t217789, uint32_t(2)); }); });
(void)({ const Value t217790 = P15_92480; ({ const Value t217791[] = {TX(11813), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t217790, NM(198), SITE(138654), t217791, uint32_t(4)); }); });
(void)({ const Value t217792 = P15_92480; ({ const Value t217793[] = {({ const Value t217794[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_4139, undefined, t217794, uint32_t(5)); }), TX(1477)}; invoke(t217792, NM(196), SITE(138655), t217793, uint32_t(2)); }); });
(void)({ const Value t217795 = P15_92480; ({ const Value t217796[] = {({ const Value t217797[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_4139, undefined, t217797, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t217795, NM(251), SITE(138656), t217796, uint32_t(4)); }); });
(void)({ const Value t217798 = P15_92480; ({ const Value t217799[] = {({ const Value t217800[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_4140, undefined, t217800, uint32_t(3)); }), TX(2594)}; invoke(t217798, NM(196), SITE(138657), t217799, uint32_t(2)); }); });
(void)({ const Value t217801 = P15_92480; ({ const Value t217802[] = {({ const Value t217803[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_4140, undefined, t217803, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t217801, NM(196), SITE(138658), t217802, uint32_t(2)); }); });
for (Walk t217804(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t217804.next();) { Value x_92482 = t217804.now();
(void)({ const Value t217805 = P15_92480; ({ const Value t217806[] = {({ const Value t217807[] = {Value((num(x_92482) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_4139, undefined, t217807, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t217805, NM(196), SITE(138659), t217806, uint32_t(2)); }); });
}
(void)({ const Value t217808[] = {P15_92480, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4148, undefined, t217808, uint32_t(6)); });
(void)({ const Value t217809[] = {P15_92480, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_4148, undefined, t217809, uint32_t(6)); });
(void)({ const Value t217810[] = {P15_92480, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_4148, undefined, t217810, uint32_t(6)); });
(void)({ const Value t217811 = P15_92480; ({ const Value t217812[] = {({ const Value t217813[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_4139, undefined, t217813, uint32_t(5)); }), TX(1477)}; invoke(t217811, NM(196), SITE(138660), t217812, uint32_t(2)); }); });
{ double i_92483 = 0.0;
for (; (i_92483 < 6.0); (i_92483 = (i_92483 + 1.0))) {
(void)({ const Value t217815 = P15_92480; ({ const Value t217816[] = {({ const Value t217817[] = {Value(((-56.0) + (i_92483 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_4139, undefined, t217817, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217815, NM(196), SITE(138661), t217816, uint32_t(2)); }); });
} }
(void)({ const Value t217818 = P15_92480; ({ const Value t217819[] = {({ const Value t217820[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_4139, undefined, t217820, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t217818, NM(196), SITE(138662), t217819, uint32_t(2)); }); });
(void)({ const Value t217821 = P15_92480; ({ const Value t217822[] = {({ const Value t217823[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_4140, undefined, t217823, uint32_t(3)); }), TX(2594)}; invoke(t217821, NM(196), SITE(138663), t217822, uint32_t(2)); }); });
(void)({ const Value t217824 = P15_92480; ({ const Value t217825[] = {({ const Value t217826[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_4139, undefined, t217826, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t217824, NM(196), SITE(138664), t217825, uint32_t(2)); }); });
(void)({ const Value t217827[] = {P15_92480, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_4148, undefined, t217827, uint32_t(6)); });
(void)({ const Value t217828 = P15_92480; ({ const Value t217829[] = {TX(11814), Value(0.5), TX(1477), Value(0.7)}; invoke(t217828, NM(198), SITE(138665), t217829, uint32_t(4)); }); });
(void)({ const Value t217830[] = {P15_92480, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_4152, undefined, t217830, uint32_t(5)); });
return undefined;
}
// strip5 132008
Value f15756(double y02_93084, double y12_93085) { 
Value d_93086 = glue({TX(1694), ({ const Value t221723 = f15755(y02_93084, 0.0); ({ const Value t221724[] = {Value(1.0)}; invoke(t221723, NM(189), SITE(140190), t221724, uint32_t(1)); }); }), TX(1), Value(y02_93084)});
{ double y_93087 = y02_93084;
for (; (y_93087 <= (y12_93085 + 0.01)); (void)(y_93087 = (y_93087 + ((y12_93085 - y02_93084) / 4.0)))) {
(void)(d_93086 = ({ Value t221730 = d_93086; add(t221730, glue({TX(2547), ({ const Value t221726 = f15755(y_93087, 1.0); ({ const Value t221727[] = {Value(1.0)}; invoke(t221726, NM(189), SITE(140191), t221727, uint32_t(1)); }); }), TX(1), ({ const Value t221728 = Value(y_93087); ({ const Value t221729[] = {Value(1.0)}; invoke(t221728, NM(189), SITE(140192), t221729, uint32_t(1)); }); })})); }));
} }
{ double y_93088 = y12_93085;
for (; (y_93088 >= (y02_93084 - 0.01)); (void)(y_93088 = (y_93088 - ((y12_93085 - y02_93084) / 4.0)))) {
(void)(d_93086 = ({ Value t221736 = d_93086; add(t221736, glue({TX(2547), ({ const Value t221732 = f15755(y_93088, 0.0); ({ const Value t221733[] = {Value(1.0)}; invoke(t221732, NM(189), SITE(140193), t221733, uint32_t(1)); }); }), TX(1), ({ const Value t221734 = Value(y_93088); ({ const Value t221735[] = {Value(1.0)}; invoke(t221734, NM(189), SITE(140194), t221735, uint32_t(1)); }); })})); }));
} }
return add(d_93086, TX(2548));
}
// front 132250
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93147 = c[0]; 
Value D10_93148 = ({ const Value t222126[] = {G.F42_4188}; call(G.sym_4105, undefined, t222126, uint32_t(1)); });
(void)({ const Value t222127 = P15_93147; ({ const Value t222128[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t222127, NM(568), SITE(140341), t222128, uint32_t(3)); }); });
(void)({ const Value t222129 = P15_93147; ({ const Value t222130[] = {TX(12660), TX(1499)}; invoke(t222129, NM(121), SITE(140342), t222130, uint32_t(2)); }); });
(void)({ const Value t222131 = P15_93147; ({ const Value t222132[] = {TX(12660), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t222131, NM(1848), SITE(140343), t222132, uint32_t(4)); }); });
(void)({ const Value t222133[] = {P15_93147, Value(126.0), Value(12.0), Value(20.0)}; call(G.under9_4111, undefined, t222133, uint32_t(4)); });
(void)({ const Value t222134 = P15_93147; ({ const Value t222135[] = {D10_93148}; invoke(t222134, NM(196), SITE(140344), t222135, uint32_t(1)); }); });
(void)({ const Value t222136[] = {P15_93147, D10_93148, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_4109, undefined, t222136, uint32_t(5)); });
Value W9_93149 = TX(12661);
(void)({ const Value t222137[] = {P15_93147, W9_93149, TX(12662), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_4112, undefined, t222137, uint32_t(6)); });
(void)({ const Value t222138 = P15_93147; ({ const Value t222139[] = {W9_93149, Value(0.5), TX(2555), Value(0.9)}; invoke(t222138, NM(198), SITE(140345), t222139, uint32_t(4)); }); });
Value R4_93150 = TX(12663);
(void)({ const Value t222140 = P15_93147; ({ const Value t222141[] = {R4_93150}; invoke(t222140, NM(196), SITE(140346), t222141, uint32_t(1)); }); });
(void)({ const Value t222142 = P15_93147; ({ const Value t222143[] = {R4_93150, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222142, NM(251), SITE(140347), t222143, uint32_t(4)); }); });
(void)({ const Value t222144 = P15_93147; ({ const Value t222145[] = {TX(12664), TX(1477)}; invoke(t222144, NM(196), SITE(140348), t222145, uint32_t(2)); }); });
(void)({ const Value t222146 = P15_93147; ({ const Value t222147[] = {R4_93150, Value(0.4), TX(2550), Value(0.6)}; invoke(t222146, NM(198), SITE(140349), t222147, uint32_t(4)); }); });
(void)({ const Value t222148 = P15_93147; ({ const Value t222149[] = {TX(12665), Value(1.5), TX(1477), Value(1.0)}; invoke(t222148, NM(198), SITE(140350), t222149, uint32_t(4)); }); });
(void)({ const Value t222150 = P15_93147; ({ const Value t222151[] = {TX(12666), Value(0.5), TX(2577), Value(0.7)}; invoke(t222150, NM(198), SITE(140351), t222151, uint32_t(4)); }); });
(void)({ const Value t222152 = P15_93147; ({ const Value t222153[] = {({ const Value t222154[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_4107, undefined, t222154, uint32_t(3)); }), TX(1477)}; invoke(t222152, NM(196), SITE(140352), t222153, uint32_t(2)); }); });
(void)({ const Value t222155 = P15_93147; ({ const Value t222156[] = {TX(12667), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t222155, NM(1848), SITE(140353), t222156, uint32_t(4)); }); });
(void)({ const Value t222157 = P15_93147; ({ const Value t222158[] = {TX(12668), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1470), Value(0.34)})})}; invoke(t222157, NM(1848), SITE(140354), t222158, uint32_t(4)); }); });
Value N8_93151 = TX(12669);
(void)({ const Value t222159 = P15_93147; ({ const Value t222160[] = {N8_93151, Value(0.55), TX(2550), Value(0.8)}; invoke(t222159, NM(198), SITE(140355), t222160, uint32_t(4)); }); });
(void)({ const Value t222161 = P15_93147; ({ const Value t222162[] = {add(N8_93151, TX(2548)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.06)})})}; invoke(t222161, NM(251), SITE(140356), t222162, uint32_t(4)); }); });
Value H6_93152 = TX(12670);
(void)({ const Value t222163 = P15_93147; ({ const Value t222164[] = {H6_93152, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1470), Value(0.06)}), listed({Value(0.7), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t222163, NM(251), SITE(140357), t222164, uint32_t(4)); }); });
(void)({ const Value t222165 = P15_93147; ({ const Value t222166[] = {TX(12671), TX(1477), Value(0.9)}; invoke(t222165, NM(196), SITE(140358), t222166, uint32_t(3)); }); });
(void)({ const Value t222167 = P15_93147; ({ const Value t222168[] = {H6_93152, Value(0.4), TX(2550), Value(0.65)}; invoke(t222167, NM(198), SITE(140359), t222168, uint32_t(4)); }); });
Value L3_93153 = TX(12672);
(void)({ const Value t222169 = P15_93147; ({ const Value t222170[] = {L3_93153, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t222169, NM(121), SITE(140360), t222170, uint32_t(2)); }); });
(void)({ const Value t222171 = P15_93147; ({ const Value t222172[] = {L3_93153, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t222171, NM(1848), SITE(140361), t222172, uint32_t(4)); }); });
for (Walk t222173(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(202)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(202)})})); t222173.next();) { const Value t222174 = listOf(t222173.now()); Value x_93156 = element(t222174, 0.0); Value y_93157 = element(t222174, 1.0); Value r_93158 = element(t222174, 2.0); Value k_93159 = element(t222174, 3.0);
{
(void)({ const Value t222175 = P15_93147; ({ const Value t222176[] = {({ const Value t222177[] = {x_93156, y_93157, add(r_93158, Value(0.7))}; call(G.ell_4107, undefined, t222177, uint32_t(3)); }), TX(1477)}; invoke(t222175, NM(121), SITE(140362), t222176, uint32_t(2)); }); });
(void)({ const Value t222178 = P15_93147; ({ const Value t222179[] = {({ const Value t222180[] = {x_93156, y_93157, r_93158}; call(G.ell_4107, undefined, t222180, uint32_t(3)); }), TX(1476)}; invoke(t222178, NM(121), SITE(140363), t222179, uint32_t(2)); }); });
(void)({ const Value t222181 = P15_93147; ({ const Value t222182[] = {k_93159, ({ const Value t222183[] = {x_93156, y_93157, Value((num(r_93158) - 1.0))}; call(G.ell_4107, undefined, t222183, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t222181, NM(272), SITE(140364), t222182, uint32_t(3)); }); });
{ double i_93160 = (-4.0);
for (; (i_93160 < 5.0); (void)(i_93160 = (i_93160 + 1.6))) {
(void)({ const Value t222185 = P15_93147; ({ const Value t222186[] = {glue({TX(1694), add(x_93156, Value(i_93160)), TX(1), Value((num(y_93157) - std::sqrt((33.0 - ({ double t222187 = i_93160; (t222187 * i_93160); }))))), TX(2547), add(x_93156, Value(i_93160)), TX(1), add(y_93157, Value(std::sqrt((33.0 - ({ double t222188 = i_93160; (t222188 * i_93160); })))))}), Value(0.16), TX(2577), Value(0.5)}; invoke(t222185, NM(1847), SITE(140365), t222186, uint32_t(4)); }); });
} }
(void)({ const Value t222189 = P15_93147; ({ const Value t222190[] = {({ const Value t222191[] = {x_93156, y_93157, Value(1.9)}; call(G.ell_4107, undefined, t222191, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t222189, NM(121), SITE(140366), t222190, uint32_t(3)); }); });
(void)({ const Value t222192 = P15_93147; ({ const Value t222193[] = {({ const Value t222194[] = {x_93156, y_93157, r_93158}; call(G.ell_4107, undefined, t222194, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t222192, NM(1847), SITE(140367), t222193, uint32_t(4)); }); });
}
}
(void)({ const Value t222195 = P15_93147; ({ const Value t222196[] = {L3_93153, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.6), TX(1628), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t222195, NM(1848), SITE(140368), t222196, uint32_t(4)); }); });
(void)({ const Value t222197 = P15_93147; ({ const Value t222198[] = {L3_93153, Value(0.5), TX(2550), Value(0.85)}; invoke(t222197, NM(1847), SITE(140369), t222198, uint32_t(4)); }); });
Value I2_93154 = TX(12673);
(void)({ const Value t222199 = P15_93147; ({ const Value t222200[] = {I2_93154, TX(1477)}; invoke(t222199, NM(121), SITE(140370), t222200, uint32_t(2)); }); });
(void)({ const Value t222201 = P15_93147; ({ const Value t222202[] = {TX(1905), TX(12674), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t222201, NM(272), SITE(140371), t222202, uint32_t(3)); }); });
(void)({ const Value t222203 = P15_93147; ({ const Value t222204[] = {TX(8928), TX(12675), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t222203, NM(272), SITE(140372), t222204, uint32_t(3)); }); });
(void)({ const Value t222205 = P15_93147; ({ const Value t222206[] = {I2_93154, Value(0.35), TX(2550), Value(0.7)}; invoke(t222205, NM(1847), SITE(140373), t222206, uint32_t(4)); }); });
(void)({ const Value t222207 = P15_93147; ({ const Value t222208[] = {({ const Value t222209[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4108, undefined, t222209, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t222207, NM(196), SITE(140374), t222208, uint32_t(2)); }); });
(void)({ const Value t222210 = P15_93147; ({ const Value t222211[] = {({ const Value t222212[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_4108, undefined, t222212, uint32_t(5)); }), Value(0.3), TX(2594), Value(0.7)}; invoke(t222210, NM(198), SITE(140375), t222211, uint32_t(4)); }); });
(void)({ const Value t222213 = P15_93147; ({ const Value t222214[] = {TX(12676), Value(0.4), TX(2550), Value(0.6)}; invoke(t222213, NM(1847), SITE(140376), t222214, uint32_t(4)); }); });
(void)({ const Value t222215 = P15_93147; ({ const Value t222216[] = {({ const Value t222217[] = {TX(12677)}; call(G.sym_4105, undefined, t222217, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222215, NM(251), SITE(140377), t222216, uint32_t(4)); }); });
Value O2_93155 = TX(12678);
(void)({ const Value t222218 = P15_93147; ({ const Value t222219[] = {O2_93155, TX(1477)}; invoke(t222218, NM(121), SITE(140378), t222219, uint32_t(2)); }); });
{ double y_93161 = 23.6;
for (; (y_93161 < 30.6); (void)(y_93161 = (y_93161 + 1.5))) {
(void)({ const Value t222221 = P15_93147; ({ const Value t222222[] = {glue({TX(12679), Value(y_93161), TX(12680), Value(y_93161)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t222221, NM(1847), SITE(140379), t222222, uint32_t(4)); }); });
} }
(void)({ const Value t222223 = P15_93147; ({ const Value t222224[] = {O2_93155, Value(0.5), TX(2550), Value(0.8)}; invoke(t222223, NM(1847), SITE(140380), t222224, uint32_t(4)); }); });
(void)({ const Value t222225 = P15_93147; ({ const Value t222226[] = {TX(12681), TX(1477)}; invoke(t222225, NM(121), SITE(140381), t222226, uint32_t(2)); }); });
(void)({ const Value t222227 = P15_93147; ({ const Value t222228[] = {TX(12682), TX(1477)}; invoke(t222227, NM(121), SITE(140382), t222228, uint32_t(2)); }); });
(void)({ const Value t222229 = P15_93147; ({ const Value t222230[] = {({ const Value t222231[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_4107, undefined, t222231, uint32_t(4)); }), TX(1477)}; invoke(t222229, NM(196), SITE(140383), t222230, uint32_t(2)); }); });
for (Walk t222232(listed({Value(13.0), Value(21.0)})); t222232.next();) { Value x_93162 = t222232.now();
(void)({ const Value t222233 = P15_93147; ({ const Value t222234[] = {({ const Value t222235[] = {x_93162, Value(28.6), Value(0.7)}; call(G.ell_4107, undefined, t222235, uint32_t(3)); }), TX(1477)}; invoke(t222233, NM(121), SITE(140384), t222234, uint32_t(2)); }); });
}
(void)({ const Value t222236 = P15_93147; ({ const Value t222237[] = {TX(12683), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.05)})})}; invoke(t222236, NM(1848), SITE(140385), t222237, uint32_t(4)); }); });
if (!truthy(get(get(P15_93147, NM(137), SITE(140386)), NM(1006), SITE(140387)))) {
{
Value T5_93163 = TX(12684);
(void)({ const Value t222238 = P15_93147; ({ const Value t222239[] = {TX(12685), TX(1499)}; invoke(t222238, NM(121), SITE(140388), t222239, uint32_t(2)); }); });
(void)({ const Value t222240 = P15_93147; ({ const Value t222241[] = {T5_93163, TX(1499)}; invoke(t222240, NM(121), SITE(140389), t222241, uint32_t(2)); }); });
(void)({ const Value t222242 = P15_93147; ({ const Value t222243[] = {T5_93163, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222242, NM(1848), SITE(140390), t222243, uint32_t(4)); }); });
(void)({ const Value t222244 = P15_93147; ({ const Value t222245[] = {T5_93163, Value(0.4), TX(2550), Value(0.6)}; invoke(t222244, NM(1847), SITE(140391), t222245, uint32_t(4)); }); });
}
}
return undefined;
}
// function 135304
Value w15976(const Call& c) { (void)c;   const double r_94322 = num(c.fn->held_()[0]);  Value t_94326 = c[0]; 
return Value((num(t_94326) * r_94322));
}
// tex 135463
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_94390 = c[0]; Value h4_94391 = c[1]; Value t227811 = c[2]; if (t227811.undef()) t227811 = Value(true); Value mips_94392 = t227811; 
Value t_94393 = made(SHAPE(2165), {(G.ids_4260 = Value((num(G.ids_4260) + 1.0))), w_94390, h4_94391, mips_94392});
(void)({ const Value t227812 = self; ({ const Value t227813[] = {TX(13493), get(t_94393, NM(49), SITE(142259)), w_94390, h4_94391, mips_94392}; invoke(t227812, NM(994), SITE(142260), t227813, uint32_t(5)); }); });
return t_94393;
}
// gone 135493
Value w15997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94412 = c[0]; 
if (truthy(t_94412)) {
(void)({ const Value t227842 = get(self, NM(3314), SITE(142281)); ({ const Value t227843[] = {listed({TX(3860), get(t_94412, NM(49), SITE(142282))})}; invoke(t227842, NM(2), SITE(142283), t227843, uint32_t(1)); }); });
}
return undefined;
}
// constructor 135695
Value w16020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_94475 = c[0]; Value world_94476 = c[1]; Value t228071 = c[2]; if (t228071.undef()) t228071 = Value(object()); const Value t228072 = t228071; needObject(t228072); Value t228073 = get(t228072, NM(3324), SITE(142581)); if (t228073.undef()) t228073 = Value(false); Value local2_94477 = t228073; 
(void)({ const Value t228074 = gl_94475; set(self, NM(327), t228074, SITE(142582)); t228074; });
(void)({ const Value t228075 = world_94476; set(self, NM(4), t228075, SITE(142583)); t228075; });
(void)({ const Value t228076 = construct(global(NM(412), SITE(142584)), nullptr, uint32_t(0)); set(self, NM(137), t228076, SITE(142585)); t228076; });
(void)({ const Value t228077 = Value(array()); set(self, NM(581), t228077, SITE(142586)); t228077; });
(void)({ const Value t228078 = Value(array()); set(self, NM(1668), t228078, SITE(142587)); t228078; });
(void)({ const Value t228079 = construct(global(NM(412), SITE(142588)), nullptr, uint32_t(0)); set(self, NM(1417), t228079, SITE(142589)); t228079; });
(void)({ const Value t228080 = construct(global(NM(412), SITE(142590)), nullptr, uint32_t(0)); set(self, NM(212), t228080, SITE(142591)); t228080; });
(void)({ const Value t228081 = construct(global(NM(412), SITE(142592)), nullptr, uint32_t(0)); set(self, NM(314), t228081, SITE(142593)); t228081; });
(void)({ const Value t228082 = construct(global(NM(412), SITE(142594)), nullptr, uint32_t(0)); set(self, NM(651), t228082, SITE(142595)); t228082; });
(void)({ const Value t228083 = construct(global(NM(412), SITE(142596)), nullptr, uint32_t(0)); set(self, NM(352), t228083, SITE(142597)); t228083; });
(void)({ const double t228084 = 0.0; set(self, NM(1868), Value(t228084), SITE(142598)); t228084; });
(void)({ const Value t228085 = null; set(self, NM(2682), t228085, SITE(142599)); t228085; });
(void)({ const Value t228086 = null; set(self, NM(336), t228086, SITE(142600)); t228086; });
(void)({ const Value t228087 = made(SHAPE(435), {Value(function(w16021, "get", 1, {self}, 2))}); set(self, NM(1344), t228087, SITE(142601)); t228087; });
(void)({ const double t228088 = 0.0; set(self, NM(3325), Value(t228088), SITE(142602)); t228088; });
Value set8_94478 = made(SHAPE(2176), {get(world_94476, NM(131), SITE(142603)), get(get(world_94476, NM(78), SITE(142604)), NM(49), SITE(142605)), get(world_94476, NM(366), SITE(142606)), get(world_94476, NM(411), SITE(142607)), get(world_94476, NM(117), SITE(142608))});
if (((!truthy(local2_94477) && !equal(Value(kindOf(globalOr(NM(3321)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1924)))), TX(0)))) {
{ try {
(void)({ const Value t228090[] = {G.tired_4268}; call(global(NM(1240), SITE(142609)), undefined, t228090, uint32_t(1)); });
(void)({ const Value t228092 = ({ const Value t228091 = G.spare2_4265; truthy(t228091) ? t228091 : call(G.born_4264, undefined, nullptr, uint32_t(0)); }); set(self, NM(158), t228092, SITE(142610)); t228092; });
(void)(G.spare2_4265 = null);
(void)({ const double t228093 = (G.calls_4267 = (G.calls_4267 + 1.0)); set(set8_94478, NM(140), Value(t228093), SITE(142611)); t228093; });
(void)({ const Value t228094[] = {get(self, NM(158), SITE(142612)), get(set8_94478, NM(140), SITE(142613)), get(self, NM(581), SITE(142614))}; call(G.hear_4269, undefined, t228094, uint32_t(3)); });
(void)({ Value t228096 = get(self, NM(158), SITE(142615)); ({ const Value t228095 = Value(function(w16022, "", 1, {self}, 2)); set(t228096, NM(3326), t228095, SITE(142616)); t228095; }); });
(void)({ const Value t228097 = get(self, NM(158), SITE(142617)); ({ const Value t228098[] = {made(SHAPE(1045), {set8_94478})}; invoke(t228097, NM(2632), SITE(142618), t228098, uint32_t(1)); }); });
(void)({ const Value t228100 = ({ const Value t228099 = G.spare22_4266; truthy(t228099) ? t228099 : call(G.born_4264, undefined, nullptr, uint32_t(0)); }); set(self, NM(665), t228100, SITE(142619)); t228100; });
(void)(G.spare22_4266 = null);
(void)({ const Value t228101[] = {get(self, NM(665), SITE(142620)), get(set8_94478, NM(140), SITE(142621)), get(self, NM(581), SITE(142622)), Value(true)}; call(G.hear_4269, undefined, t228101, uint32_t(4)); });
(void)({ Value t228103 = get(self, NM(665), SITE(142623)); ({ const Value t228102 = Value(function(w16023, "", 0, {self}, 2)); set(t228103, NM(3326), t228102, SITE(142624)); t228102; }); });
(void)({ const Value t228104 = get(self, NM(665), SITE(142625)); ({ const Value t228105[] = {made(SHAPE(1045), {({ Obj* t228106 = object(2); copyInto(t228106, set8_94478); t228106->put(NM(336), Value(true)); Value{t228106}; })})}; invoke(t228104, NM(2632), SITE(142626), t228105, uint32_t(1)); }); });
}
 catch (Thrown& t228089) { (void)t228089; 
(void)({ Value t228108; t228108 = ({ const Value t228109 = get(self, NM(665), SITE(142627)); if (t228109.none()) goto L228107; invoke(t228109, NM(3323), SITE(142628), nullptr, uint32_t(0)); }); L228107: t228108; });
(void)({ const Value t228110 = null; set(self, NM(665), t228110, SITE(142629)); t228110; });
if (truthy(({ const Value t228111 = get(self, NM(158), SITE(142630)); !truthy(t228111) ? t228111 : Value(!truthy(get(self, NM(581), SITE(142631)))); }))) {
(void)({ const Value t228112 = null; set(self, NM(158), t228112, SITE(142632)); t228112; });
}
} }
}
if (!truthy(get(self, NM(158), SITE(142633)))) {
(void)({ const Value t228113 = self; invoke(t228113, NM(465), SITE(142634), nullptr, uint32_t(0)); });
}
return self;
}
// function 136021
Value w16052(const Call& c) { (void)c;     Value q2_94571 = c[0]; 
return Value(less(element(q2_94571, 3.0), Value(0.0), 3));
}
// function 136179
Value w16073(const Call& c) { (void)c;   const Value x_94668 = c.fn->held_()[0]; const Value PX_94672 = c.fn->held_()[1]; const double r_94670 = num(c.fn->held_()[2]);  Value X__94674 = c[0]; Value z__94675 = c[1]; 
return add(x_94668, Value(((num(({ const Value t228715[] = {X__94674, z__94675}; call(PX_94672, undefined, t228715, uint32_t(2)); })) - num(x_94668)) * r_94670)));
}
// throws 136719
Value w16131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_95070 = c[0]; 
if ((!truthy(get(self, NM(3343), SITE(143755))) || !truthy(get(self, NM(147), SITE(143756))))) {
return undefined;
}
const Value t229522 = self; needObject(t229522); Value gl_95071 = get(t229522, NM(327), SITE(143757));
(void)({ const Value t229523 = gl_95071; ({ const Value t229524[] = {TX(351), ({ const Value t229525 = get(self, NM(3344), SITE(143758)); ({ const Value t229526[] = {Value(function(w16132, "", 2, {eye4_95070}, 2))}; invoke(t229525, NM(16), SITE(143759), t229526, uint32_t(1)); }); })}; invoke(t229523, NM(194), SITE(143760), t229524, uint32_t(2)); }); });
(void)({ const Value t229527 = gl_95071; ({ const Value t229528[] = {get(self, NM(147), SITE(143761))}; invoke(t229527, NM(946), SITE(143762), t229528, uint32_t(1)); }); });
(void)({ const Value t229529 = gl_95071; ({ const Value t229530[] = {TX(1408), get(self, NM(77), SITE(143763)), get(self, NM(3343), SITE(143764))}; invoke(t229529, NM(818), SITE(143765), t229530, uint32_t(3)); }); });
return undefined;
}
// ask 137704
Value w16180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95403 = c[0]; Value s2_95404 = c[1]; 
bool all6_95405 = true;
for (Walk t230502(({ const Value t230506 = ({ Value t230504; t230504 = ({ const Value t230505 = get(self, NM(550), SITE(144649)); if (t230505.none()) goto L230503; get(t230505, NM(198), SITE(144650)); }); L230503: t230504; }); truthy(t230506) ? t230506 : Value(array()); })); t230502.next();) { Value o_95406 = t230502.now();
{
double d_95407 = (num(get(o_95406, NM(77), SITE(144651))) - num(s2_95404));
if (((d_95407 < (-14.0)) || (d_95407 > 350.0))) {
continue;
}
const Value t230508 = listOf(({ const Value t230507[] = {o_95406, get(get(get(A3_95403, NM(4), SITE(144652)), NM(78), SITE(144653)), NM(49), SITE(144654))}; call(G.keyOf_4371, undefined, t230507, uint32_t(2)); })); Value key7_95408 = element(t230508, 0.0); Value spec2_95409 = element(t230508, 1.0);
if (!truthy(({ const Value t230509 = get(A3_95403, NM(1718), SITE(144655)); ({ const Value t230510[] = {key7_95408, spec2_95409}; invoke(t230509, NM(957), SITE(144656), t230510, uint32_t(2)); }); }))) {
(void)(all6_95405 = false);
}
}
}
return Value(all6_95405);
}
// beam 137809
Value w16196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95492 = c[0]; Value A3_95493 = c[1]; Value K_95494 = c[2]; Value L3_95495 = c[3]; 
return (truthy(({ const Value t230813 = ({ const Value t230812[] = {o_95492}; call(G.unlit_4365, undefined, t230812, uint32_t(1)); }); truthy(t230813) ? t230813 : Value((less(get(o_95492, NM(147), SITE(144959)), Value(2.0), 1) && !truthy(get(o_95492, NM(955), SITE(144960))))); })) ? Value(0.0) : ({ const Value t230810[] = {L3_95495, ({ const Value t230811[] = {get(get(A3_95493, NM(4), SITE(144955)), NM(131), SITE(144956)), Value(991.0), Value(double(i32(num(get(o_95492, NM(49), SITE(144957)))) | i32(0.0)))}; call(G.hash_228, undefined, t230811, uint32_t(3)); }), get(K_95494, NM(1395), SITE(144958))}; call(G.driver2_1853, undefined, t230810, uint32_t(3)); }));
}
// canAhead 138471
Value w16245(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4415, null)) {
{
(void)({ const Value t231399 = G.GL2_4327; invoke(t231399, NM(526), SITE(145423), nullptr, uint32_t(0)); });
(void)(G.can4_4415 = Value(!!truthy(get(G.GL2_4327, NM(592), SITE(145424)))));
}
}
return G.can4_4415;
}
// far7 138522
Value f16252(Value c2_95812, double k_95813, Value K_95794, Value L3_95795) { 
return ({ const Value t231489 = K_95794; ({ const Value t231490[] = {c2_95812, get(L3_95795, NM(289), SITE(145511)), Value(k_95813)}; invoke(t231489, NM(249), SITE(145512), t231490, uint32_t(3)); }); });
}
// function 138534
Value w16257(const Call& c) { (void)c;   const Value L3_95824 = c.fn->held_()[0];  Value v_95830 = c[0]; Value i_95831 = c[1]; 
return Value(({ double t231522 = (0.6 * num(v_95830)); (t231522 + (0.4 * num(element(get(L3_95824, NM(329), SITE(145539)), i_95831)))); }));
}
// top 139460
Value w16350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_96409 = c[0]; 
const Value t233282 = listOf(get(self, NM(48), SITE(147089))); Value a2_96410 = element(t233282, 0.0); Value b_96411 = element(t233282, 1.0); Value c2_96412 = element(t233282, 2.0);
if ((({ Value t233283 = element(b_96411, 0.0); (num(t233283) - num(element(a2_96410, 0.0))); }) < 1.0)) {
return ({ const Value t233284[] = {element(b_96411, 1.0), element(c2_96412, 1.0), Value(({ double t233286 = (num(u_96409) - num(element(b_96411, 0.0))); (t233286 / ({ Value t233285 = element(c2_96412, 0.0); (num(t233285) - num(element(b_96411, 0.0))); })); }))}; call(G.mix11_4424, undefined, t233284, uint32_t(3)); });
}
return (less(u_96409, element(b_96411, 0.0), 0) ? ({ const Value t233287[] = {element(a2_96410, 1.0), element(b_96411, 1.0), Value(({ double t233289 = (num(u_96409) - num(element(a2_96410, 0.0))); (t233289 / ({ Value t233288 = element(b_96411, 0.0); (num(t233288) - num(element(a2_96410, 0.0))); })); }))}; call(G.mix11_4424, undefined, t233287, uint32_t(3)); }) : ({ const Value t233290[] = {element(b_96411, 1.0), element(c2_96412, 1.0), Value(({ double t233292 = (num(u_96409) - num(element(b_96411, 0.0))); (t233292 / ({ Value t233291 = element(c2_96412, 0.0); (num(t233291) - num(element(b_96411, 0.0))); })); }))}; call(G.mix11_4424, undefined, t233290, uint32_t(3)); }));
}
// p 139470
Value w16352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96418 = c[0]; Value t233299 = c[1]; if (t233299.undef()) t233299 = Value(true); Value shut3_96419 = t233299; 
return ({ const Value t233300[] = {({ const Value t233302 = (equal(Value(kindOf(t_96418)), TX(104)) ? ({ const Value t233301[] = {t_96418}; call(G.list3_4425, undefined, t233301, uint32_t(1)); }) : t_96418); ({ const Value t233303[] = {Value(function(w16353, "", 1, {self}, 2))}; invoke(t233302, NM(16), SITE(147094), t233303, uint32_t(1)); }); }), shut3_96419}; call(G.curve4_4426, undefined, t233300, uint32_t(2)); });
}
// function 139561
Value w16384(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_96560 = c[0]; 
return listed({Value(({ Value t233556 = element(p_96560, 0.0); (num(t233556) * num(get(self, NM(77), SITE(147220)))); })), element(p_96560, 1.0)});
}
// far5 140434
Value w16444(const Call& c) { (void)c;     Value v_96795 = c[0]; Value t234695 = c[1]; if (t234695.undef()) t234695 = Value(0.0); Value x_96796 = t234695; 
return made(SHAPE(2227), {listed({add(Value(71.0), x_96796), v_96795}), listed({add(Value(98.0), x_96796), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_96796), Value((num(v_96795) - 0.8))}), Value((num(v_96795) - 1.6)), Value(128.0)});
}
// constructor 142930
Value w16641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t237063 = 2.0; set(self, NM(438), Value(t237063), SITE(149375)); t237063; });
(void)({ const Value t237064 = Value(object()); set(self, NM(1297), t237064, SITE(149376)); t237064; });
(void)({ const Value t237065 = Value(array()); set(self, NM(155), t237065, SITE(149377)); t237065; });
(void)({ const Value t237066 = made(SHAPE(2244), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1366), t237066, SITE(149378)); t237066; });
(void)({ const Value t237067 = Value(object()); set(self, NM(2354), t237067, SITE(149379)); t237067; });
(void)({ const Value t237069 = ({ const Value t237068[] = {Value(6.0)}; construct(global(NM(528), SITE(149380)), t237068, uint32_t(1)); }); set(self, NM(3209), t237069, SITE(149381)); t237069; });
(void)({ const Value t237070 = listed({Value(0.0), Value(0.0)}); set(self, NM(625), t237070, SITE(149382)); t237070; });
(void)({ const Value t237071 = construct(G.Rubber_4337, nullptr, uint32_t(0)); set(self, NM(1866), t237071, SITE(149383)); t237071; });
(void)({ const double t237074 = ({ const double t237073 = ({ const double t237072 = 0.0; set(self, NM(380), Value(t237072), SITE(149384)); t237072; }); set(self, NM(109), Value(t237073), SITE(149385)); t237073; }); set(self, NM(360), Value(t237074), SITE(149386)); t237074; });
(void)({ const Value t237075 = null; set(self, NM(1413), t237075, SITE(149387)); t237075; });
(void)({ const Value t237076 = construct(G.Heat_4499, nullptr, uint32_t(0)); set(self, NM(2367), t237076, SITE(149388)); t237076; });
(void)({ const Value t237077 = made(SHAPE(2245), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2455), t237077, SITE(149389)); t237077; });
(void)({ const Value t237078 = null; set(self, NM(3211), t237078, SITE(149390)); t237078; });
(void)({ const double t237079 = 0.0; set(self, NM(561), Value(t237079), SITE(149391)); t237079; });
(void)({ const double t237080 = 0.0; set(self, NM(182), Value(t237080), SITE(149392)); t237080; });
(void)({ const double t237081 = 0.0; set(self, NM(148), Value(t237081), SITE(149393)); t237081; });
(void)({ const double t237082 = (-0.5); set(self, NM(288), Value(t237082), SITE(149394)); t237082; });
(void)({ const Value t237083 = Value(object()); set(self, NM(966), t237083, SITE(149395)); t237083; });
(void)({ const Value t237084 = null; set(self, NM(3476), t237084, SITE(149396)); t237084; });
(void)({ const double t237085 = 0.0; set(self, NM(3477), Value(t237085), SITE(149397)); t237085; });
(void)({ const Value t237086 = self; invoke(t237086, NM(2471), SITE(149398), nullptr, uint32_t(0)); });
return self;
}
// fetchCap 143373
Value w16682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_97795 = c[0]; 
Value i_97796 = (truthy(get(self, NM(2037), SITE(150055))) ? get(get(self, NM(2037), SITE(150053)), NM(103), SITE(150054)) : Value((-1.0))); Value x_97797 = (less(i_97796, Value(0.0), 3) ? element(get(self, NM(826), SITE(150056)), i_97796) : Value(NAN)); Value more7_97798 = ((std::fabs((num(x_97797) - num(get(s2_97795, NM(7), SITE(150058))))) < 14.0) ? listed({({ const Value t237930[] = {add(x_97797, Value((less(x_97797, get(s2_97795, NM(7), SITE(150057)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4558, undefined, t237930, uint32_t(1)); }), ({ const Value t237931[] = {TX(1338), Value(1.2)}; call(G.act_4562, undefined, t237931, uint32_t(2)); }), ({ const Value t237932[] = {Value(function(w16683, "", 1, {i_97796, self}, 2))}; call(G.call2_4563, undefined, t237932, uint32_t(1)); }), ({ const Value t237933[] = {Value(90.0), Value(0.4)}; call(G.turn4_4561, undefined, t237933, uint32_t(2)); }), ({ const Value t237934[] = {TX(200), Value(1.2)}; call(G.act_4562, undefined, t237934, uint32_t(2)); }), ({ const Value t237935[] = {Value(180.0), Value(0.4)}; call(G.turn4_4561, undefined, t237935, uint32_t(2)); })}) : listed({({ const Value t237936[] = {Value(90.0), Value(0.4)}; call(G.turn4_4561, undefined, t237936, uint32_t(2)); }), ({ const Value t237937[] = {TX(837), Value(1.4)}; call(G.act_4562, undefined, t237937, uint32_t(2)); }), ({ const Value t237938[] = {Value(180.0), Value(0.4)}; call(G.turn4_4561, undefined, t237938, uint32_t(2)); })}));
(void)({ const Value t237939 = get(s2_97795, NM(581), SITE(150059)); ({ Arr* t237940 = array(3); t237940->push(add(get(s2_97795, NM(158), SITE(150060)), Value(1.0))); t237940->push(Value(0.0)); spread(t237940, more7_97798); const Value t237940r = invoke(t237939, NM(333), SITE(150061), t237940->a, uint32_t(t237940->n)); keep(t237940); t237940r; }); });
return undefined;
}
// one 144472
Value w16744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98366 = c[0]; Value v_98367 = c[1]; Value a2_98368 = c[2]; 
Value T5_98369 = get(self, NM(299), SITE(151635)); Value B13_98370 = get(a2_98368, NM(113), SITE(151636));
(void)({ const Value t239643 = (truthy(({ const Value t239642 = T5_98369; truthy(t239642) ? t239642 : get(self, NM(2596), SITE(151642)); })) ? ({ Obj* t239636 = object(3); copyInto(t239636, B13_98370); t239636->put(NM(48), ({ const Value t239637 = get(self, NM(2596), SITE(151637)); truthy(t239637) ? t239637 : get(B13_98370, NM(48), SITE(151638)); })); copyInto(t239636, (truthy(T5_98369) ? ({ const Value t239638 = global(NM(50), SITE(151639)); ({ const Value t239639[] = {({ const Value t239640 = listed({TX(696), TX(2537), TX(793), TX(13871), TX(13872), TX(4799)}); ({ const Value t239641[] = {Value(function(w16745, "", 1, {T5_98369, B13_98370}, 2))}; invoke(t239640, NM(16), SITE(151640), t239641, uint32_t(1)); }); })}; invoke(t239638, NM(1111), SITE(151641), t239639, uint32_t(1)); }); }) : Value(0.0))); Value{t239636}; }) : B13_98370); set(a2_98368, NM(116), t239643, SITE(151643)); t239643; });
Value X_98371 = ({ const Value t239644 = v_98367; ({ const Value t239645[] = {get(a2_98368, NM(7), SITE(151644))}; invoke(t239644, NM(108), SITE(151645), t239645, uint32_t(1)); }); }); Value k_98372 = get(v_98367, NM(158), SITE(151646)); double late3_98373 = ({ Value t239647 = get(a2_98368, NM(1164), SITE(151647)); (num(t239647) - num(({ const Value t239646 = get(a2_98368, NM(881), SITE(151648)); truthy(t239646) ? t239646 : Value(0.0); }))); });
if (((less(X_98371, Value((-40.0)), 0) || less(X_98371, add(get(v_98367, NM(4), SITE(151649)), Value(40.0)), 1)) || (late3_98373 < 0.0))) {
return undefined;
}
if (truthy(get(a2_98368, NM(3470), SITE(151650)))) {
(void)({ const Value t239649 = ({ const Value t239648[] = {Value((late3_98373 / num(get(a2_98368, NM(3470), SITE(151651)))))}; call(G.clamp19_4505, undefined, t239648, uint32_t(1)); }); set(a2_98368, NM(639), t239649, SITE(151652)); t239649; });
}
if (truthy(({ const Value t239652 = ({ const Value t239651 = get(a2_98368, NM(1009), SITE(151653)); !truthy(t239651) ? t239651 : Value(({ Value t239650 = get(a2_98368, NM(1164), SITE(151654)); less(t239650, get(a2_98368, NM(1009), SITE(151655)), 0); })); }); !truthy(t239652) ? t239652 : Value(!truthy(get(a2_98368, NM(2518), SITE(151656)))); }))) {
return undefined;
}
(void)({ const Value t239653 = x_98366; invoke(t239653, NM(31), SITE(151657), nullptr, uint32_t(0)); });
if (truthy(({ const Value t239655 = get(a2_98368, NM(1009), SITE(151658)); !truthy(t239655) ? t239655 : Value(({ Value t239654 = get(a2_98368, NM(1164), SITE(151659)); less(t239654, get(a2_98368, NM(1009), SITE(151660)), 0); })); }))) {
{
Value d_98375 = get(self, NM(886), SITE(151661)); Value ox_98376 = ({ const Value t239656 = v_98367; ({ const Value t239657[] = {get(self, NM(237), SITE(151662))}; invoke(t239656, NM(108), SITE(151663), t239657, uint32_t(1)); }); });
(void)({ const Value t239658 = x_98366; invoke(t239658, NM(174), SITE(151664), nullptr, uint32_t(0)); });
if (truthy(({ const Value t239659 = get(self, NM(877), SITE(151665)); !truthy(t239659) ? t239659 : get(a2_98368, NM(2518), SITE(151666)); }))) {
{
(void)({ const Value t239660 = self; ({ const Value t239661[] = {x_98366, ox_98376, get(v_98367, NM(8), SITE(151667)), k_98372}; invoke(t239660, NM(1110), SITE(151668), t239661, uint32_t(4)); }); });
if (({ Value t239662 = get(a2_98368, NM(1164), SITE(151669)); less(t239662, Value((num(get(a2_98368, NM(1009), SITE(151670))) * 0.7)), 1); })) {
(void)({ const Value t239663 = x_98366; ({ const Value t239664[] = {add(ox_98376, Value((num(element(d_98375, 0.0)) * num(k_98372)))), Value(({ Value t239665 = get(v_98367, NM(8), SITE(151671)); (num(t239665) - (num(add(element(d_98375, 2.0), Value(0.02))) * num(k_98372))); })), Value((({ Value t239666 = element(d_98375, 1.0); (num(t239666) - num(element(d_98375, 0.0))); }) * num(k_98372))), Value((num(element(d_98375, 2.0)) * num(k_98372)))}; invoke(t239663, NM(229), SITE(151672), t239664, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t239667 = x_98366; ({ const Value t239668[] = {add(ox_98376, Value((num(element(d_98375, 0.0)) * num(k_98372)))), Value(({ Value t239669 = get(v_98367, NM(8), SITE(151673)); (num(t239669) - (num(element(d_98375, 3.0)) * num(k_98372))); })), Value((({ Value t239670 = element(d_98375, 1.0); (num(t239670) - num(element(d_98375, 0.0))); }) * num(k_98372))), Value((({ Value t239672 = element(d_98375, 3.0); (num(t239672) - num((({ Value t239671 = get(a2_98368, NM(1164), SITE(151674)); less(t239671, Value((num(get(a2_98368, NM(1009), SITE(151675))) * 0.75)), 1); }) ? Value(0.0) : element(d_98375, 2.0)))); }) * num(k_98372)))}; invoke(t239667, NM(229), SITE(151676), t239668, uint32_t(4)); }); });
}
(void)({ const Value t239673 = x_98366; invoke(t239673, NM(305), SITE(151677), nullptr, uint32_t(0)); });
}
}
(void)f4990(x_98366, X_98371, get(v_98367, NM(8), SITE(151678)), k_98372, a2_98368);
(void)({ const Value t239674 = x_98366; invoke(t239674, NM(38), SITE(151679), nullptr, uint32_t(0)); });
return undefined;
}
// read4 146502
Value w16908(const Call& c) { (void)c;     Value k_99386 = c[0]; Value d_99387 = c[1]; 
{ try {
return ({ const Value t242604 = ({ const Value t242600 = global(NM(2645), SITE(154455)); ({ const Value t242601[] = {({ const Value t242602 = global(NM(3599), SITE(154456)); ({ const Value t242603[] = {k_99386}; invoke(t242602, NM(3600), SITE(154457), t242603, uint32_t(1)); }); })}; invoke(t242600, NM(3601), SITE(154458), t242601, uint32_t(1)); }); }); !t242604.none() ? t242604 : d_99387; });
}
 catch (Thrown& t242599) { (void)t242599; 
return d_99387;
} }
}
// function 146822
Value w16960(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_99484 = c.fn->held_()[0]; const Value i_99482 = c.fn->held_()[1];  Value c3_99497 = c[0]; 
Value b2_99498 = ({ const Value t243018[] = {get(c3_99497, NM(135), SITE(154861))}; call(best2_99484, undefined, t243018, uint32_t(1)); });
return glue({TX(14025), get(c3_99497, NM(135), SITE(154862)), TX(4881), (equal(get(c3_99497, NM(135), SITE(154863)), i_99482) ? TX(2461) : TX(2)), TX(14026), ({ const Value t243019[] = {({ const Value t243020[] = {c3_99497}; call(G.called_4645, undefined, t243020, uint32_t(1)); })}; call(G.h_4646, undefined, t243019, uint32_t(1)); }), TX(14027), ({ ({ const Value t243021 = G.U_21; ({ const Value t243022[] = {null, c3_99497}; invoke(t243021, NM(194), SITE(154864), t243022, uint32_t(2)); }); }); (({ const Value t243023 = G.U_21; ({ const Value t243024[] = {TX(2715), get(c3_99497, NM(1895), SITE(154865))}; invoke(t243023, NM(77), SITE(154866), t243024, uint32_t(2)); }); })); }), TX(14028), (less(get(get(c3_99497, NM(1196), SITE(154872)), NM(539), SITE(154873)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_99497, NM(1196), SITE(154867)), NM(539), SITE(154868))) * 1000.0))), TX(14029)) : add(({ const Value t243025 = get(get(c3_99497, NM(1196), SITE(154869)), NM(539), SITE(154870)); ({ const Value t243026[] = {Value(1.0)}; invoke(t243025, NM(189), SITE(154871), t243026, uint32_t(1)); }); }), TX(2547))), TX(14030), (truthy(b2_99498) ? add(TX(14031), ({ const Value t243027 = get(b2_99498, NM(2107), SITE(154874)); ({ const Value t243028[] = {Value(2.0)}; invoke(t243027, NM(189), SITE(154875), t243028, uint32_t(1)); }); })) : add(TX(14032), ({ const Value t243030 = get(({ Value t243029 = get(c3_99497, NM(1360), SITE(154876)); element(t243029, get(get(get(self, NM(3587), SITE(154877)), NM(3611), SITE(154878)), NM(1360), SITE(154879))); }), NM(1914), SITE(154880)); ({ const Value t243031[] = {Value(2.0)}; invoke(t243030, NM(189), SITE(154881), t243031, uint32_t(1)); }); }))), TX(14033)});
}
// function 146976
Value w16982(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t243210 = self; ({ const Value t243211[] = {get(self, NM(135), SITE(155084)), get(self, NM(147), SITE(155085))}; invoke(t243210, NM(1979), SITE(155086), t243211, uint32_t(2)); }); });
}
// function 147933
Value w17064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_99810 = c[0]; 
return Value(((num(get(self, NM(147), SITE(156165))) - num(t_99810)) < 60.0));
}
// function 148320
Value w17144(const Call& c) { (void)c;     Value e_99987 = c[0]; 
return Value((({ double t245118 = ({ double t245115 = ({ bool t245114 = (less(get(e_99987, NM(197), SITE(156786)), Value(1400.0), 1) && less(get(e_99987, NM(197), SITE(156787)), Value(2350.0), 0)); (double(t245114) * num(({ const Value t245112 = e_99987; ({ const Value t245113[] = {TX(14122)}; invoke(t245112, NM(53), SITE(156788), t245113, uint32_t(1)); }); }))); }); (t245115 * num(get(e_99987, NM(3724), SITE(156789)))); }); (t245118 * num(({ const Value t245116 = e_99987; ({ const Value t245117[] = {Value(85.0), Value(150.0)}; invoke(t245116, NM(411), SITE(156790), t245117, uint32_t(2)); }); }))); }) * 1.6));
}
// function 148381
Value w17200(const Call& c) { Globals& G = *now_; (void)c;     Value e_100043 = c[0]; 
return Value(({ double t245495 = ({ double t245493 = ({ double t245492 = ({ Value t245489 = ({ const Value t245487[] = {e_100043, TX(56), TX(8066), TX(14139), TX(1950), TX(14134)}; call(G.at13_4690, undefined, t245487, uint32_t(6)); }); (num(t245489) * num(({ Value t245488 = get(e_100043, NM(341), SITE(156967)); add(t245488, Value((0.6 * num(get(e_100043, NM(3725), SITE(156968)))))); }))); }); (t245492 * num(({ const Value t245490 = e_100043; ({ const Value t245491[] = {Value(235.0), Value(110.0)}; invoke(t245490, NM(411), SITE(156969), t245491, uint32_t(2)); }); }))); }); (t245493 * (truthy(get(e_100043, NM(1351), SITE(156970))) ? 1.5 : 0.5)); }); (t245495 * num(({ const Value t245494[] = {get(e_100043, NM(129), SITE(156971)), Value(12.0), Value(17.0)}; call(G.up3_4688, undefined, t245494, uint32_t(3)); }))); }));
}
// function 148423
Value w17238(const Call& c) { Globals& G = *now_; (void)c;     Value e_100081 = c[0]; 
return Value((({ Value t245760 = (equal(get(e_100081, NM(78), SITE(157099)), TX(35)) ? Value(({ Value t245751 = ({ const Value t245747 = e_100081; ({ const Value t245748[] = {TX(228), TX(1849)}; invoke(t245747, NM(53), SITE(157093), t245748, uint32_t(2)); }); }); (num(t245751) * num(({ const Value t245749 = e_100081; ({ const Value t245750[] = {Value(140.0), Value(225.0)}; invoke(t245749, NM(411), SITE(157094), t245750, uint32_t(2)); }); }))); })) : (equal(get(e_100081, NM(78), SITE(157098)), TX(136)) ? Value(({ Value t245756 = ({ const Value t245752 = e_100081; ({ const Value t245753[] = {TX(3378)}; invoke(t245752, NM(53), SITE(157095), t245753, uint32_t(1)); }); }); (num(t245756) * num(({ const Value t245754 = e_100081; ({ const Value t245755[] = {Value(170.0), Value(280.0)}; invoke(t245754, NM(411), SITE(157096), t245755, uint32_t(2)); }); }))); })) : (equal(get(e_100081, NM(78), SITE(157097)), TX(57)) ? ({ const Value t245757[] = {e_100081, TX(14134), TX(14135), TX(14139)}; call(G.at13_4690, undefined, t245757, uint32_t(4)); }) : ({ const Value t245758[] = {e_100081, TX(855), TX(1956), TX(7793), TX(6783)}; call(G.at13_4690, undefined, t245758, uint32_t(5)); })))); (num(t245760) * num(({ const Value t245759[] = {e_100081, Value(1.8), Value(4.0)}; call(G.airy_4695, undefined, t245759, uint32_t(3)); }))); }) * 0.7));
}
// function 148514
Value w17317(const Call& c) { Globals& G = *now_; (void)c;     Value e_100163 = c[0]; 
return Value(({ Value t246280 = get(e_100163, NM(873), SITE(157340)); (num(t246280) * num(({ const Value t246278 = ({ const Value t246277[] = {Value(8.6), Value(16.4)}; call(G.run6_4707, undefined, t246277, uint32_t(2)); }); ({ const Value t246279[] = {e_100163}; call(t246278, undefined, t246279, uint32_t(1)); }); }))); }));
}
// function 148527
Value w17329(const Call& c) { (void)c;     Value e_100175 = c[0]; 
return Value(1.0);
}
// function 148643
Value w17394(const Call& c) { (void)c;     Value e_100245 = c[0]; 
return Value(({ Value t246748 = ({ const Value t246744 = e_100245; ({ const Value t246745[] = {TX(92), TX(1950), TX(8066), TX(1902), TX(1849)}; invoke(t246744, NM(53), SITE(157571), t246745, uint32_t(5)); }); }); (num(t246748) * ({ double t246747 = ({ double t246746 = (num(get(e_100245, NM(3724), SITE(157572))) * 1.6); (t246746 + (num(get(e_100245, NM(3725), SITE(157573))) * 1.3)); }); (t246747 + (0.2 * num(get(e_100245, NM(278), SITE(157574))))); })); }));
}
// function 148670
Value w17420(const Call& c) { (void)c;     Value e_100271 = c[0]; 
return Value(({ double t246893 = ({ double t246890 = (truthy(get(e_100271, NM(1351), SITE(157658))) ? 1.6 : 0.15); (t246890 * num(({ Value t246889 = ({ Value t246888 = get(e_100271, NM(341), SITE(157659)); add(t246888, get(e_100271, NM(3725), SITE(157660))); }); add(t246889, Value((0.3 * num(get(e_100271, NM(278), SITE(157661)))))); }))); }); (t246893 * num(({ const Value t246891 = e_100271; ({ const Value t246892[] = {TX(3378), TX(204), TX(56), TX(61)}; invoke(t246891, NM(53), SITE(157662), t246892, uint32_t(4)); }); }))); }));
}
// function 148710
Value w17460(const Call& c) { Globals& G = *now_; (void)c;     Value e_100311 = c[0]; 
return Value(({ double t247194 = ({ double t247192 = ({ double t247191 = ({ Value t247188 = ({ const Value t247185 = e_100311; ({ const Value t247186[] = {Value(140.0), Value(215.0)}; invoke(t247185, NM(411), SITE(157821), t247186, uint32_t(2)); }); }); (num(t247188) * num(({ Value t247187 = get(e_100311, NM(3725), SITE(157822)); add(t247187, get(e_100311, NM(341), SITE(157823))); }))); }); (t247191 * num(({ const Value t247189 = e_100311; ({ const Value t247190[] = {TX(1849)}; invoke(t247189, NM(53), SITE(157824), t247190, uint32_t(1)); }); }))); }); (t247192 * double(less(get(e_100311, NM(197), SITE(157825)), Value(1400.0), 0))); }); (t247194 * num(({ const Value t247193[] = {get(e_100311, NM(129), SITE(157826)), Value(10.0), Value(15.0)}; call(G.up4_4710, undefined, t247193, uint32_t(3)); }))); }));
}
// hum 149876
Value w17617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100858 = c[0]; Value t249321 = c[1]; if (t249321.undef()) t249321 = Value((-44.0)); Value dB_100859 = t249321; Value t249322 = c[2]; if (t249322.undef()) t249322 = Value(3600.0); Value top3_100860 = t249322; 
if ((!truthy(get(self, NM(144), SITE(159772))) || !truthy(get(self, NM(2377), SITE(159773))))) {
return null;
}
if (!truthy(get(self, NM(1934), SITE(159774)))) {
{
if (!truthy(get(self, NM(2019), SITE(159775)))) {
(void)({ const Value t249323 = self; ({ const Value t249324[] = {({ const Value t249325 = get(self, NM(78), SITE(159776)); !t249325.none() ? t249325 : TX(35); })}; invoke(t249323, NM(597), SITE(159777), t249324, uint32_t(1)); }); });
}
return null;
}
}
Value l_100861 = ({ const Value t249326 = self; ({ const Value t249327[] = {k_100858}; invoke(t249326, NM(932), SITE(159778), t249327, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_100861, SITE(159779))) || !truthy(({ const Value t249328 = self; invoke(t249328, NM(818), SITE(159780), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_100862 = get(self, NM(2047), SITE(159781)); Value b_100863 = Value(object());
(void)({ const Value t249331 = ({ const Value t249329 = self; ({ const Value t249330[] = {element(l_100861, 0.0)}; invoke(t249329, NM(3708), SITE(159782), t249330, uint32_t(1)); }); }); ({ const Value t249332[] = {Value(function(w17618, "", 1, {b_100863, c2_100862, l_100861, top3_100860, dB_100859, self}, 2))}; invoke(t249331, NM(1245), SITE(159783), t249332, uint32_t(1)); }); });
return Value(function(w17620, "", 0, {b_100863, self}, 2));
}
// function 150638
Value w17694(const Call& c) { (void)c;   const Value c2_101180 = c.fn->held_()[0]; const Value b_101183 = c.fn->held_()[1];  Value ok2_101191 = c[0]; Value no_101192 = c[1]; 
Value p_101193 = ({ const Value t250448 = c2_101180; ({ const Value t250449[] = {b_101183, ok2_101191, no_101192}; invoke(t250448, NM(3707), SITE(160893), t250449, uint32_t(3)); }); });
(void)({ Value t250451; t250451 = ({ const Value t250452 = p_101193; if (t250452.none()) goto L250450; const Value t250453 = get(t250452, NM(1245), SITE(160894)); if (t250453.none()) goto L250450; ({ const Value t250454[] = {ok2_101191, no_101192}; call(t250453, t250452, t250454, uint32_t(2)); }); }); L250450: t250451; });
return undefined;
}
// function 150770
Value w17706(const Call& c) { (void)c;     Value r_101242 = c[0]; 
return (truthy(get(r_101242, NM(1241), SITE(161014))) ? ({ const Value t250587 = r_101242; invoke(t250587, NM(1242), SITE(161013), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 150965
Value w17755(const Call& c) { (void)c;     Value c2_101387 = c[0]; 
return get(c2_101387, NM(1071), SITE(161307));
}
// function 151450
Value w17838(const Call& c) { (void)c;     Value v_101623 = c[0]; 
return Value(!equal(v_101623, ({ 0.0; undefined; })));
}
// function 152057
Value w17872(const Call& c) { (void)c;   const Value x_101856 = c.fn->held_()[0]; const double a2_101869 = num(c.fn->held_()[1]); const Value k_101858 = c.fn->held_()[2]; const double y_101870 = num(c.fn->held_()[3]); const double b_101871 = num(c.fn->held_()[4]); const double shake_101865 = num(c.fn->held_()[5]);   
(void)({ const Value t252509 = x_101856; invoke(t252509, NM(174), SITE(162579), nullptr, uint32_t(0)); });
(void)({ const Value t252510 = x_101856; ({ const Value t252511[] = {Value((a2_101869 - (0.17 * num(k_101858)))), Value(y_101870)}; invoke(t252510, NM(181), SITE(162580), t252511, uint32_t(2)); }); });
(void)({ const Value t252512 = x_101856; ({ const Value t252513[] = {Value((b_101871 + (0.1 * num(k_101858)))), Value(((y_101870 + (0.1 * num(k_101858))) + shake_101865)), Value(b_101871), Value((y_101870 - (0.1 * num(k_101858)))), Value(b_101871), Value((y_101870 - (0.75 * num(k_101858))))}; invoke(t252512, NM(228), SITE(162581), t252513, uint32_t(6)); }); });
(void)({ const Value t252514 = x_101856; ({ const Value t252515[] = {Value((b_101871 + (shake_101865 * 0.4))), Value((-9.0))}; invoke(t252514, NM(180), SITE(162582), t252515, uint32_t(2)); }); });
return undefined;
}
// arrow 154423
Value w18112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103089 = c[0]; Value w_103090 = c[1]; Value y_103091 = c[2]; 
if (!equal(({ const Value t256050 = ({ Value t256047; t256047 = ({ const Value t256049 = get(({ const Value t256048 = get(self, NM(3587), SITE(166027)); invoke(t256048, NM(3871), SITE(166028), nullptr, uint32_t(0)); }), NM(2375), SITE(166029)); if (t256049.none()) goto L256046; get(t256049, NM(104), SITE(166030)); }); L256046: t256047; }); !t256050.none() ? t256050 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D10_103092 = get(self, NM(914), SITE(166031)); Value f3_103093 = get(self, NM(457), SITE(166032)); Value on13_103094 = ({ const Value t256052 = ({ const Value t256051 = get(D10_103092, NM(380), SITE(166033)); !truthy(t256051) ? t256051 : Value(!truthy(get(D10_103092, NM(447), SITE(166034)))); }); !truthy(t256052) ? t256052 : get(f3_103093, NM(540), SITE(166035)); });
(void)({ const Value t256057 = ({ Value t256056 = ({ const Value t256053 = get(self, NM(3885), SITE(166036)); truthy(t256053) ? t256053 : Value(0.0); }); add(t256056, Value((({ double t256055 = (truthy(on13_103094) ? 1.0 : 0.0); (t256055 - num(({ const Value t256054 = get(self, NM(3885), SITE(166037)); truthy(t256054) ? t256054 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3885), t256057, SITE(166038)); t256057; });
if (less(get(self, NM(3885), SITE(166039)), Value(0.03), 0)) {
return undefined;
}
bool lit7_103095 = (Jmod((num(get(self, NM(148), SITE(166040))) * 1.45), 1.0) < 0.55); double X_103096 = Jround((num(w_103090) / 2.0)); double Y_103097 = Jround(num(y_103091));
(void)({ const Value t256058 = x_103089; invoke(t256058, NM(31), SITE(166041), nullptr, uint32_t(0)); });
(void)({ const double t256059 = (num(get(self, NM(3885), SITE(166042))) * 0.6); set(x_103089, NM(45), Value(t256059), SITE(166043)); t256059; });
(void)({ const Value t256060 = TX(14358); set(x_103089, NM(25), t256060, SITE(166044)); t256060; });
(void)({ const Value t256061 = x_103089; invoke(t256061, NM(174), SITE(166045), nullptr, uint32_t(0)); });
(void)({ const Value t256062 = x_103089; ({ const Value t256063[] = {Value((X_103096 + 4.0)), Value(Y_103097), Value(14.0), Value(0.0), Value(7.0)}; invoke(t256062, NM(190), SITE(166046), t256063, uint32_t(5)); }); });
(void)({ const Value t256064 = x_103089; invoke(t256064, NM(176), SITE(166047), nullptr, uint32_t(0)); });
(void)({ const double t256065 = (num(get(self, NM(3885), SITE(166048))) * (lit7_103095 ? 1.0 : 0.25)); set(x_103089, NM(45), Value(t256065), SITE(166049)); t256065; });
(void)({ const Value t256066 = TX(14359); set(x_103089, NM(25), t256066, SITE(166050)); t256066; });
(void)({ const Value t256067 = x_103089; invoke(t256067, NM(174), SITE(166051), nullptr, uint32_t(0)); });
(void)({ const Value t256068 = x_103089; ({ const Value t256069[] = {Value((X_103096 + 13.0)), Value(Y_103097)}; invoke(t256068, NM(181), SITE(166052), t256069, uint32_t(2)); }); });
(void)({ const Value t256070 = x_103089; ({ const Value t256071[] = {Value((X_103096 + 4.0)), Value((Y_103097 - 7.0))}; invoke(t256070, NM(180), SITE(166053), t256071, uint32_t(2)); }); });
(void)({ const Value t256072 = x_103089; ({ const Value t256073[] = {Value((X_103096 + 4.0)), Value((Y_103097 - 3.0))}; invoke(t256072, NM(180), SITE(166054), t256073, uint32_t(2)); }); });
(void)({ const Value t256074 = x_103089; ({ const Value t256075[] = {Value((X_103096 - 5.0)), Value((Y_103097 - 3.0))}; invoke(t256074, NM(180), SITE(166055), t256075, uint32_t(2)); }); });
(void)({ const Value t256076 = x_103089; ({ const Value t256077[] = {Value((X_103096 - 5.0)), Value((Y_103097 + 3.0))}; invoke(t256076, NM(180), SITE(166056), t256077, uint32_t(2)); }); });
(void)({ const Value t256078 = x_103089; ({ const Value t256079[] = {Value((X_103096 + 4.0)), Value((Y_103097 + 3.0))}; invoke(t256078, NM(180), SITE(166057), t256079, uint32_t(2)); }); });
(void)({ const Value t256080 = x_103089; ({ const Value t256081[] = {Value((X_103096 + 4.0)), Value((Y_103097 + 7.0))}; invoke(t256080, NM(180), SITE(166058), t256081, uint32_t(2)); }); });
(void)({ const Value t256082 = x_103089; invoke(t256082, NM(179), SITE(166059), nullptr, uint32_t(0)); });
(void)({ const Value t256083 = x_103089; invoke(t256083, NM(176), SITE(166060), nullptr, uint32_t(0)); });
(void)({ const Value t256084 = x_103089; invoke(t256084, NM(38), SITE(166061), nullptr, uint32_t(0)); });
return undefined;
}
// code 155869
Value w18271(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_103803 = c.fn->held_()[0]; const Value p_103801 = c.fn->held_()[1];  Value c2_103810 = c[0]; 
return ({ const Value t258044 = ({ const Value t258043[] = {c2_103810}; call(G.codes_4864, undefined, t258043, uint32_t(1)); }); ({ const Value t258045[] = {Value(function(w18272, "", 1, {side7_103803, p_103801, self}, 2))}; invoke(t258044, NM(55), SITE(168062), t258045, uint32_t(1)); }); });
}
// send 156113
Value w18297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103888 = c[0]; Value w_103889 = c[1]; 
(void)({ const Value t258260 = s2_103888; set(self, NM(77), t258260, SITE(168254)); t258260; });
(void)({ const Value t258261 = w_103889; set(self, NM(4), t258261, SITE(168255)); t258261; });
const Value t258262 = listOf(get(self, NM(2139), SITE(168256))); Value a2_103890 = element(t258262, 0.0); Value b_103891 = element(t258262, 1.0); bool quiet4_103892 = (less(s2_103888, Value(0.03), 0) && less(w_103889, Value(0.03), 0)); Value n3_103893 = ({ const Value t258263 = global(NM(1058), SITE(168257)); invoke(t258263, NM(966), SITE(168258), nullptr, uint32_t(0)); });
if (((quiet4_103892 && !truthy(a2_103890)) && !truthy(b_103891))) {
return undefined;
}
bool moved2_103894 = ((std::fabs((num(s2_103888) - num(a2_103890))) > 0.04) || (std::fabs((num(w_103889) - num(b_103891))) > 0.04));
if ((quiet4_103892 ? false : ((num(n3_103893) - num(get(self, NM(158), SITE(168259)))) < (moved2_103894 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t258264 = n3_103893; set(self, NM(158), t258264, SITE(168260)); t258264; });
(void)({ const Value t258265 = (quiet4_103892 ? listed({Value(0.0), Value(0.0)}) : listed({s2_103888, w_103889})); set(self, NM(2139), t258265, SITE(168261)); t258265; });
if (truthy(get(self, NM(3587), SITE(168262)))) {
{
{ try {
(void)({ const Value t258267 = get(self, NM(3587), SITE(168263)); ({ const Value t258268[] = {listed({(quiet4_103892 ? Value(0.0) : s2_103888), (quiet4_103892 ? Value(0.0) : w_103889)})}; invoke(t258267, NM(2632), SITE(168264), t258268, uint32_t(1)); }); });
}
 catch (Thrown& t258266) { (void)t258266; 
} }
return undefined;
}
}
Value m3_103895 = ({ Value t258270; t258270 = ({ const Value t258272 = ({ const Value t258271 = get(self, NM(768), SITE(168265)); invoke(t258271, NM(370), SITE(168266), nullptr, uint32_t(0)); }); if (t258272.none()) goto L258269; get(t258272, NM(3931), SITE(168267)); }); L258269: t258270; });
{ try {
if (quiet4_103892) {
(void)({ Value t258275; t258275 = ({ const Value t258278 = ({ const Value t258276 = m3_103895; if (t258276.none()) goto L258274; const Value t258277 = get(t258276, NM(2471), SITE(168268)); if (t258277.none()) goto L258274; call(t258277, t258276, nullptr, uint32_t(0)); }); if (t258278.none()) goto L258274; const Value t258279 = get(t258278, NM(2643), SITE(168269)); if (t258279.none()) goto L258274; ({ const Value t258280[] = {Value(function(w18298, "", 0, {}, 2))}; call(t258279, t258278, t258280, uint32_t(1)); }); }); L258274: t258275; });
} else {
(void)({ Value t258282; t258282 = ({ const Value t258286 = ({ const Value t258283 = m3_103895; if (t258283.none()) goto L258281; const Value t258284 = get(t258283, NM(3932), SITE(168270)); if (t258284.none()) goto L258281; ({ const Value t258285[] = {TX(14549), made(SHAPE(2498), {Value(190.0), s2_103888, w_103889})}; call(t258284, t258283, t258285, uint32_t(2)); }); }); if (t258286.none()) goto L258281; const Value t258287 = get(t258286, NM(2643), SITE(168271)); if (t258287.none()) goto L258281; ({ const Value t258288[] = {Value(function(w18299, "", 0, {}, 2))}; call(t258287, t258286, t258288, uint32_t(1)); }); }); L258281: t258282; });
}
}
 catch (Thrown& t258273) { (void)t258273; 
} }
return undefined;
}
// then 156909
Value w18360(const Call& c) { (void)c;     Value x_103953 = c[0]; Value k_103954 = c[1]; 
return (equal(k_103954, TX(142)) ? listed({listed({TX(1446), TX(3989)}), listed({TX(1446), TX(1464)}), listed({TX(2), TX(14734)}), listed({TX(3210), TX(14735), TX(14736)}), listed({TX(2), TX(14737)}), listed({TX(3210), TX(14738), TX(6452)})}) : listed({listed({TX(1446), TX(14739)}), listed({TX(3210), TX(14740), TX(6452)}), listed({TX(2), TX(14741)}), listed({TX(3210), TX(14742), TX(6452)})}));
}
// tease 156949
Value w18373(const Call& c) { (void)c;      
return TX(14779);
}
// tease 157023
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value x_103985 = c[0]; 
return glue({TX(14877), (truthy(({ const Value t258337[] = {x_103985}; call(G.signed_4893, undefined, t258337, uint32_t(1)); })) ? TX(14878) : TX(2))});
}
// log 157107
Value w18420(const Call& c) { (void)c;     Value x_104011 = c[0]; Value k_104012 = c[1]; 
return glue({TX(15010), (equal(k_104012, TX(2498)) ? TX(15011) : TX(15012))});
}
// log 157350
Value w18492(const Call& c) { (void)c;      
return TX(15272);
}
// lines 157464
Value w18520(const Call& c) { Globals& G = *now_; (void)c;     Value x_104113 = c[0]; 
Value e_104114 = get(get(get(x_104113, NM(77), SITE(168528)), NM(2039), SITE(168529)), NM(75), SITE(168530));
return ({ Arr* t258445 = array(10); t258445->push(listed({TX(1446), TX(15378)})); t258445->push(listed({TX(2), TX(15379)})); t258445->push(listed({TX(2497), TX(15380), TX(14585)})); t258445->push(listed({TX(2), TX(15381)})); t258445->push(listed({TX(1446), TX(15382)})); spread(t258445, (equal(e_104114, TX(3008)) ? listed({listed({TX(2), TX(15383)}), listed({TX(2), TX(15384)}), listed({TX(2498), TX(15385), TX(15386)})}) : (equal(e_104114, TX(2441)) ? listed({listed({TX(2), TX(15387)}), listed({TX(2498), TX(15388), TX(14553)})}) : (equal(e_104114, TX(3009)) ? listed({listed({TX(2), TX(15389)}), listed({TX(2), TX(15390)}), listed({TX(2498), TX(15391), TX(15392)})}) : listed({listed({TX(2), TX(15393)}), listed({TX(2), TX(15394)}), listed({TX(2498), TX(15395), TX(6452)}), listed({TX(14560), TX(15396), TX(13853)})}))))); spread(t258445, (equal(get(get(x_104113, NM(196), SITE(168531)), NM(2037), SITE(168532)), TX(3004)) ? listed({listed({TX(2), TX(15397)})}) : (truthy(({ const Value t258446[] = {x_104113}; call(G.told2_4892, undefined, t258446, uint32_t(1)); })) ? listed({listed({TX(3005), TX(15398), TX(15399)})}) : Value(array())))); spread(t258445, (equal(get(get(x_104113, NM(232), SITE(168535)), NM(110), SITE(168536)), TX(38)) ? listed({listed({TX(14583), TX(15400), TX(15401)})}) : (equal(get(get(x_104113, NM(232), SITE(168533)), NM(110), SITE(168534)), TX(8599)) ? listed({listed({TX(14583), TX(15402), TX(15401)})}) : Value(array())))); t258445->push(listed({TX(1446), TX(15403)})); t258445->push(listed({TX(2498), TX(15404), TX(1409)})); Value{t258445}; });
}
// carName 157970
Value w18609(const Call& c) { Globals& G = *now_; (void)c;     Value i_104226 = c[0]; 
return ({ const Value t258539 = ({ Value t258537; t258537 = ({ const Value t258538 = element(G.T4_4933, i_104226); if (t258538.none()) goto L258536; get(t258538, NM(64), SITE(168678)); }); L258536: t258537; }); truthy(t258539) ? t258539 : add(TX(15534), i_104226); });
}
// function 158253
Value w18683(const Call& c) { (void)c;   const Value ground5_104362 = c.fn->held_()[0];  Value q2_104368 = c[0]; 
return Value(equal(({ const Value t258802 = get(q2_104368, NM(251), SITE(168846)); truthy(t258802) ? t258802 : TX(2); }), ground5_104362));
}
// shiftPay 158260
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104372 = c[0]; 
return Value(({ double t258805 = G.SHIFT_4976; (t258805 + (5.0 * Jround((num(get(s2_104372, NM(64), SITE(168854))) * 0.3)))); }));
}
// tellsOf 158381
Value w18720(const Call& c) { (void)c;     Value car3_104429 = c[0]; 
return ({ const Value t258911 = ({ const Value t258909 = get(car3_104429, NM(1968), SITE(168915)); ({ const Value t258910[] = {Value(function(w18721, "", 1, {car3_104429}, 2))}; invoke(t258909, NM(52), SITE(168916), t258910, uint32_t(1)); }); }); ({ const Value t258912[] = {Value(function(w18722, "", 1, {car3_104429}, 2))}; invoke(t258911, NM(16), SITE(168917), t258912, uint32_t(1)); }); });
}
// show 158734
Value w18762(const Call& c) { (void)c;     Value s2_104494 = c[0]; Value t259045 = c[1]; if (t259045.undef()) t259045 = Value(4.0); Value n3_104495 = t259045; 
return made(SHAPE(2526), {TX(3216), n3_104495, glue({TX(15571), n3_104495, TX(15572)}), Value(true)});
}
// order 159042
Value w18882(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104631 = c[0]; Value i_104632 = c[1]; Value v_104633 = c[2]; 
(void)({ const Value t259367[] = {s2_104631}; call(G.free2_5105, undefined, t259367, uint32_t(1)); });
(void)(i_104632 = Value(num(i_104632)));
(void)({ const Value t259368[] = {({ const Value t259373 = ({ const Value t259369[] = {i_104632}; call(G.forNew_5010, undefined, t259369, uint32_t(1)); }); !truthy(t259373) ? t259373 : Value(({ Value t259372 = get(({ Value t259370 = G.CARS4_4928; element(t259370, i_104632); }), NM(2003), SITE(169287)); less(t259372, ({ const Value t259371[] = {s2_104631}; call(G.tier_5087, undefined, t259371, uint32_t(1)); }), 2); })); }), TX(15653)}; call(G.need2_5104, undefined, t259368, uint32_t(2)); });
(void)({ const Value t259374[] = {Value(less(lengthOf(get(s2_104631, NM(1417), SITE(169288)), SITE(169289)), Value(4.0), 0)), TX(15635)}; call(G.need2_5104, undefined, t259374, uint32_t(2)); });
(void)({ const Value t259375[] = {element(({ Value t259376 = G.PAINTS_1439; element(t259376, i_104632); }), v_104633), TX(15654)}; call(G.need2_5104, undefined, t259375, uint32_t(2)); });
Value p_104634 = ({ const Value t259377[] = {s2_104631, i_104632}; call(G.newPrice_5009, undefined, t259377, uint32_t(2)); });
(void)({ const Value t259378[] = {s2_104631, p_104634}; call(G.cash_5107, undefined, t259378, uint32_t(2)); });
(void)f5261(s2_104631, Value((-num(p_104634))), TX(3291));
Value car3_104635 = f5263(s2_104631, i_104632, Value(0.0));
(void)({ const Value t259379 = global(NM(50), SITE(169290)); ({ const Value t259380[] = {car3_104635, made(SHAPE(2531), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_104634, Value(num(v_104633)), add(({ const Value t259381[] = {s2_104631}; call(G.stamp2_5031, undefined, t259381, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(790), {get(({ Value t259382 = G.CARS4_4928; element(t259382, i_104632); }), NM(119), SITE(169291)), Value(98.0)}), glue({TX(15655), ({ const Value t259383[] = {i_104632}; call(G.carName_4934, undefined, t259383, uint32_t(1)); }), TX(2726), ({ const Value t259385 = get(element(({ Value t259384 = G.PAINTS_1439; element(t259384, i_104632); }), v_104633), NM(140), SITE(169292)); invoke(t259385, NM(2035), SITE(169293), nullptr, uint32_t(0)); }), TX(15656), ({ const Value t259386[] = {i_104632, TX(3252), TX(3253)}; call(G.by2_4945, undefined, t259386, uint32_t(3)); }), TX(15657)})})}; invoke(t259379, NM(443), SITE(169294), t259380, uint32_t(2)); }); });
(void)({ const Value t259387 = get(s2_104631, NM(1417), SITE(169295)); ({ const Value t259388[] = {car3_104635}; invoke(t259387, NM(2), SITE(169296), t259388, uint32_t(1)); }); });
(void)({ Value t259391 = get(s2_104631, NM(1982), SITE(169299)); ({ const Value t259390 = add(({ const Value t259389 = get(get(s2_104631, NM(1982), SITE(169297)), NM(2175), SITE(169298)); truthy(t259389) ? t259389 : Value(0.0); }), Value(1.0)); set(t259391, NM(2175), t259390, SITE(169300)); t259390; }); });
(void)({ const Value t259392[] = {s2_104631, glue({TX(15658), ({ const Value t259393[] = {i_104632}; call(G.carName_4934, undefined, t259393, uint32_t(1)); }), TX(3517), ({ const Value t259395 = get(element(({ Value t259394 = G.PAINTS_1439; element(t259394, i_104632); }), v_104633), NM(140), SITE(169301)); invoke(t259395, NM(2035), SITE(169302), nullptr, uint32_t(0)); }), TX(2807), ({ const Value t259396[] = {p_104634}; call(G.money_4917, undefined, t259396, uint32_t(1)); }), TX(15659)})}; call(G.note_4994, undefined, t259392, uint32_t(2)); });
return undefined;
}
// weekText 159752
Value w18964(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104876 = c[0]; 
return ({ const Value t260402 = ({ const Value t260401[] = {s2_104876}; call(G.weekSum_5116, undefined, t260401, uint32_t(1)); }); ({ const Value t260403[] = {Value(function(w18965, "", 1, {s2_104876}, 2))}; invoke(t260402, NM(16), SITE(170070), t260403, uint32_t(1)); }); });
}
// renamed 160745
Value w19007(const Call& c) { Globals& G = *now_; (void)c;     Value v_104967 = c[0]; 
return (equal(Value(kindOf(v_104967)), TX(104)) ? ({ const Value t260579 = G.WAS_5158; ({ const Value t260580[] = {Value(function(w19008, "", 2, {}, 2)), v_104967}; invoke(t260579, NM(459), SITE(170217), t260580, uint32_t(2)); }); }) : (truthy(({ const Value t260590 = global(NM(169), SITE(170224)); ({ const Value t260591[] = {v_104967}; invoke(t260590, NM(1492), SITE(170225), t260591, uint32_t(1)); }); })) ? ({ const Value t260581 = v_104967; ({ const Value t260582[] = {G.renamed_5159}; invoke(t260581, NM(16), SITE(170218), t260582, uint32_t(1)); }); }) : (truthy(({ const Value t260589 = v_104967; !truthy(t260589) ? t260589 : Value(equal(Value(kindOf(v_104967)), TX(102))); })) ? ({ const Value t260583 = global(NM(50), SITE(170219)); ({ const Value t260584[] = {({ const Value t260587 = ({ const Value t260585 = global(NM(50), SITE(170220)); ({ const Value t260586[] = {v_104967}; invoke(t260585, NM(51), SITE(170221), t260586, uint32_t(1)); }); }); ({ const Value t260588[] = {Value(function(w19009, "", 1, {}, 2))}; invoke(t260587, NM(16), SITE(170222), t260588, uint32_t(1)); }); })}; invoke(t260583, NM(1111), SITE(170223), t260584, uint32_t(1)); }); }) : v_104967)));
}
// function 161001
Value w19109(const Call& c) { (void)c;     Value x_105179 = c[0]; 
return get(get(x_105179, NM(581), SITE(171323)), NM(543), SITE(171324));
}
// function 161012
Value w19117(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105156 = c.fn->held_()[0];  Value p_105194 = c[0]; 
return ({ const Value t261696 = element(G.PARTS2_5109, p_105194); ({ const Value t261697[] = {get(c2_105156, NM(135), SITE(171368))}; invoke(t261696, NM(2801), SITE(171369), t261697, uint32_t(1)); }); });
}
// function 161294
Value w19218(const Call& c) { (void)c;   const Value k_105397 = c.fn->held_()[0];  Value x2_105399 = c[0]; 
return ({ const bool t262389 = !truthy(get(x2_105399, NM(2388), SITE(172148))); !t262389 ? Value(t262389) : ({ const Value t262387 = get(x2_105399, NM(4), SITE(172149)); ({ const Value t262388[] = {k_105397}; invoke(t262387, NM(292), SITE(172150), t262388, uint32_t(1)); }); }); });
}
// function 161659
Value w19256(const Call& c) { Globals& G = *now_; (void)c;   const Value b_105485 = c.fn->held_()[0]; const Value u_105486 = c.fn->held_()[1];  Value q2_105487 = c[0]; Value i_105488 = c[1]; 
return Value(double(i32(num(({ const Value t262623[] = {q2_105487, element(b_105485, i_105488), u_105486}; call(G.mix6_1676, undefined, t262623, uint32_t(3)); }))) | i32(0.0)));
}
// put 162406
Value w19330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105702 = c[0]; Value car3_105703 = c[1]; Value w_105704 = c[2]; Value h4_105705 = c[3]; 
if ((!equal(get(self, NM(135), SITE(173019)), i_105702) || !equal(get(self, NM(957), SITE(173020)), car3_105703))) {
(void)({ const Value t263179 = self; ({ const Value t263180[] = {i_105702, car3_105703}; invoke(t263179, NM(2363), SITE(173021), t263180, uint32_t(2)); }); });
}
(void)({ const Value t263181 = self; ({ const Value t263182[] = {w_105704, h4_105705}; invoke(t263181, NM(463), SITE(173022), t263182, uint32_t(2)); }); });
return self;
}
// function 162496
Value w19332(const Call& c) { (void)c;   const Value c2_105706 = c.fn->held_()[0];  Value p_105707 = c[0]; 
return ({ Value t263185 = get(get(get(get(c2_105706, NM(663), SITE(173024)), NM(53), SITE(173025)), NM(2237), SITE(173026)), NM(4), SITE(173027)); Value t263186 = get(get(get(get(c2_105706, NM(663), SITE(173028)), NM(53), SITE(173029)), NM(2237), SITE(173030)), NM(197), SITE(173031)); Value t263187 = get(c2_105706, NM(77), SITE(173032)); f5510(p_105707, t263185, t263186, t263187, get(c2_105706, NM(147), SITE(173033)), TX(2452)); });
}
// function 162511
Value w19335(const Call& c) { (void)c;     Value c2_105716 = c[0]; 
return ({ const Value t263203 = get(c2_105716, NM(1518), SITE(173061)); ({ const Value t263204[] = {get(c2_105716, NM(7), SITE(173062))}; invoke(t263203, NM(2054), SITE(173063), t263204, uint32_t(1)); }); });
}
// burrow 163311
Value w19450(const Call& c) { (void)c;     Value p_105928 = c[0]; Value V4_105929 = c[1]; Value P15_105930 = c[2]; Value s2_105931 = c[3]; 
return ({ const Value t263709 = p_105928; ({ const Value t263710[] = {({ const Value t263711 = V4_105929; ({ const Value t263712[] = {get(P15_105930, NM(2254), SITE(173430))}; invoke(t263711, NM(108), SITE(173431), t263712, uint32_t(1)); }); }), ({ Value t263713 = get(V4_105929, NM(8), SITE(173432)); add(t263713, Value((0.47 * num(get(V4_105929, NM(158), SITE(173433)))))); }), Value(function(w19451, "", 1, {}, 2))}; invoke(t263709, NM(53), SITE(173434), t263710, uint32_t(3)); }); });
}
// function 163710
Value w19519(const Call& c) { (void)c;   const Value i_106127 = c.fn->held_()[0]; const Value s2_106133 = c.fn->held_()[1];  Value p2_106140 = c[0]; 
return f1820(p2_106140, i_106127, ({ Obj* t264195 = object(2); t264195->put(NM(330), Value(0.0)); copyInto(t264195, s2_106133); Value{t264195}; }));
}
// fits 163930
Value w19591(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5361;
}
// function 165134
Value w19726(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106530 = c.fn->held_()[0];  Value p_106531 = c[0]; 
(void)({ const Value t265348[] = {p_106531, made(SHAPE(915), {TX(16710)})}; call(G.radio_1723, undefined, t265348, uint32_t(2)); });
if (truthy(get(get(c2_106530, NM(77), SITE(174657)), NM(2380), SITE(174658)))) {
{ double n3_106532 = 0.0;
for (; (n3_106532 < 3.0); (n3_106532 = (n3_106532 + 1.0))) {
{
const Value t265351 = listOf(({ Value t265350 = get(c2_106530, NM(147), SITE(174659)); f61(t265350, Value(0.4), Value(n3_106532), Value(9.0)); })); Value f3_106533 = element(t265351, 0.0); Value r_106534 = element(t265351, 1.0);
(void)({ const Value t265352 = p_106531; ({ const Value t265353[] = {(less(({ const Value t265354[] = {Value(1.0)}; call(r_106534, undefined, t265354, uint32_t(1)); }), Value(0.5), 0) ? TX(16711) : TX(16712)), Value(({ double t265357 = (0.08 + (num(({ const Value t265355[] = {Value(2.0)}; call(r_106534, undefined, t265355, uint32_t(1)); })) * 0.16)); (t265357 + (0.05 * std::sin(({ double t265356 = (num(get(c2_106530, NM(147), SITE(174660))) * 2.0); (t265356 + n3_106532); })))); })), Value((0.24 + (num(f3_106533) * 0.4))), Value(0.11), glue({TX(16713), Value((0.8 * std::sin((num(f3_106533) * M_PI)))), TX(21)})}; invoke(t265352, NM(147), SITE(174661), t265353, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 165337
Value w19756(const Call& c) { (void)c;     Value p2_106611 = c[0]; 
for (Walk t265572(listed({Value((-0.12)), Value(0.12)})); t265572.next();) { Value a2_106612 = t265572.now();
(void)({ const Value t265573 = p2_106611; ({ const Value t265574[] = {listed({listed({Value((-1.05)), a2_106612}), listed({Value(1.05), a2_106612})}), TX(4348), Value(0.03)}; invoke(t265573, NM(270), SITE(174846), t265574, uint32_t(3)); }); });
}
{ double n3_106613 = 0.0;
for (; (n3_106613 < 8.0); (n3_106613 = (n3_106613 + 1.0))) {
(void)({ const Value t265576 = p2_106611; ({ const Value t265577[] = {Value(((-0.9) + (n3_106613 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1748)}; invoke(t265576, NM(152), SITE(174847), t265577, uint32_t(5)); }); });
} }
return undefined;
}
// plan 165848
Value w19848(const Call& c) { (void)c;     Value i_106843 = c[0]; Value wide4_106844 = c[1]; Value G17_106845 = c[2]; 
return made(SHAPE(1613), {Value(array()), Value(object()), get(G17_106845, NM(154), SITE(175295)), Value((num(get(G17_106845, NM(154), SITE(175296))) - 2.2)), add(get(G17_106845, NM(154), SITE(175297)), Value(2.2)), Value((num(get(G17_106845, NM(154), SITE(175298))) - 2.6)), Value((num(get(G17_106845, NM(154), SITE(175299))) - 1.35))});
}
// fumes2 166281
Value w19920(const Call& c) { (void)c;     Value x_107035 = c[0]; Value V4_107036 = c[1]; Value G17_107037 = c[2]; Value t_107038 = c[3]; Value a2_107039 = c[4]; Value t266729 = c[5]; if (t266729.undef()) t266729 = Value(0.0); Value dx_107040 = t266729; 
{ double q2_107041 = 0.0;
for (; (q2_107041 < 9.0); (q2_107041 = (q2_107041 + 1.0))) {
{
Value f3_107042 = f60(t_107038, 0.42, q2_107041, Value(9.0), undefined);
(void)({ Value t266739 = ({ const Value t266731 = V4_107036; ({ const Value t266732[] = {Value(({ Value t266734 = ({ Value t266733 = add(Value((num(get(G17_107037, NM(561), SITE(175532))) - 0.1)), dx_107040); add(t266733, Value((0.14 * std::sin((q2_107041 * 5.0))))); }); (num(t266734) - (num(f3_107042) * 0.3)); }))}; invoke(t266731, NM(108), SITE(175533), t266732, uint32_t(1)); }); }); double t266740 = ({ Value t266737 = get(V4_107036, NM(8), SITE(175534)); (num(t266737) - ({ double t266736 = ({ double t266735 = (0.5 + (Jmod(q2_107041, 4.0) * 0.24)); (t266735 + (num(f3_107042) * 0.9)); }); (t266736 * num(get(V4_107036, NM(158), SITE(175535)))); })); }); double t266741 = ({ double t266738 = (0.07 + (num(f3_107042) * 0.3)); (t266738 * num(get(V4_107036, NM(158), SITE(175536)))); }); Value t266742 = (truthy(double(i32(q2_107041) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t266743 = (num(a2_107039) * (1.0 - num(f3_107042))); f68(x_107035, t266739, Value(t266740), t266741, t266742, Value(t266743), Value(q2_107041)); });
}
} }
return undefined;
}
// z 166600
Value f19933(double a2_107078, Value c2_107071) { 
return glue({TX(89), c2_107071, TX(1), Value(a2_107078), TX(21)});
}
// function 167564
Value w19996(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107234 = c.fn->held_()[0]; const bool sit2_107238 = truthy(c.fn->held_()[1]); const Value u_107236 = c.fn->held_()[2];  Value p2_107240 = c[0]; 
(void)({ const Value t267048 = p2_107240; ({ const Value t267049[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t267048, NM(330), SITE(175766), t267049, uint32_t(3)); }); });
(void)({ const Value t267050[] = {p2_107240, made(SHAPE(2685), {t_107234, (sit2_107238 ? TX(921) : TX(66)), Value(((less(u_107236, Value(0.0), 1) && less(u_107236, Value(1.0), 0)) ? (num(t_107234) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_107234), 3.0) < 1.5))})}; call(G.dog_1732, undefined, t267050, uint32_t(2)); });
return undefined;
}
// function 167844
Value w20083(const Call& c) { (void)c;     Value c2_107482 = c[0]; 
return Value(!looseEqual(get(c2_107482, NM(2229), SITE(176270)), null));
}
// function 168268
Value w20128(const Call& c) { (void)c;   const Value I2_107585 = c.fn->held_()[0];  Value q2_107587 = c[0]; 
return element(I2_107585, q2_107587);
}
// ctx 168288
Value w20132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107591 = get(self, NM(146), SITE(176584));
return (truthy(({ Value t268015; t268015 = ({ const Value t268016 = s2_107591; if (t268016.none()) goto L268014; const Value t268017 = get(t268016, NM(818), SITE(176587)); if (t268017.none()) goto L268014; call(t268017, t268016, nullptr, uint32_t(0)); }); L268014: t268015; })) ? get(get(s2_107591, NM(197), SITE(176585)), NM(2047), SITE(176586)) : null);
}
// smoke 169153
Value w20264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108006 = c[0]; Value V4_108007 = c[1]; Value q2_108008 = c[2]; 
Value k_108009 = get(V4_108007, NM(158), SITE(178161)); Value G17_108010 = get(self, NM(441), SITE(178162)); Value all6_108011 = ({ const Value t269583[] = {get(get(self, NM(581), SITE(178163)), NM(135), SITE(178164))}; call(G.pipesOf2_1775, undefined, t269583, uint32_t(1)); }); Value up6_108012 = ({ const Value t269584[] = {get(get(self, NM(581), SITE(178165)), NM(135), SITE(178166))}; call(G.stubs_1776, undefined, t269584, uint32_t(1)); });
{ double n3_108013 = 0.0;
for (; ({ double t269586 = n3_108013; (t269586 < (truthy(up6_108012) ? 18.0 : 9.0)); }); (n3_108013 = (n3_108013 + 1.0))) {
{
Value E2_108014 = (truthy(up6_108012) ? element(all6_108011, ({ double t269587 = n3_108013; Jmod(t269587, num(lengthOf(all6_108011, SITE(178167)))); })) : ({ Value t269589; t269589 = ({ const Value t269590 = all6_108011; if (t269590.none()) goto L269588; element(t269590, 0.0); }); L269588: t269589; })); Value ex_108015 = (truthy(E2_108014) ? get(E2_108014, NM(7), SITE(178168)) : get(G17_108010, NM(563), SITE(178169))); Value ey_108016 = (truthy(E2_108014) ? get(E2_108014, NM(8), SITE(178170)) : Value(0.3));
double f3_108017 = ({ double t269591 = (num(get(q2_108008, NM(147), SITE(178171))) * 0.55); (t269591 - ((truthy(up6_108012) ? double(i32(n3_108013) >> (u32(1.0) & 31)) : n3_108013) * 0.09)); });
if (((f3_108017 < 0.0) || (f3_108017 > 1.4))) {
continue;
}
(void)({ double t269596 = ({ Value t269594 = ({ const Value t269592 = V4_108007; ({ const Value t269593[] = {ex_108015}; invoke(t269592, NM(108), SITE(178172), t269593, uint32_t(1)); }); }); (num(t269594) - ((0.15 + (f3_108017 * 1.1)) * num(k_108009))); }); double t269597 = ({ Value t269595 = get(V4_108007, NM(8), SITE(178173)); (num(t269595) - (num(add(ey_108016, Value((f3_108017 * 0.55)))) * num(k_108009))); }); double t269598 = ((0.1 + (f3_108017 * 0.42)) * num(k_108009)); Value t269599 = listed({Value(190.0), Value(192.0), Value(190.0)}); f68(x_108006, Value(t269596), Value(t269597), t269598, t269599, Value((0.5 * (1.0 - (f3_108017 / 1.4)))), Value(n3_108013)); });
}
} }
return undefined;
}
// hen 170163
Value w20444(const Call& c) { Globals& G = *now_; (void)c;     Value p_108429 = c[0]; Value a2_108430 = c[1]; Value b_108431 = c[2]; Value o_108432 = c[3]; 
return ({ const Value t270696[] = {p_108429, a2_108430, b_108431, Value(function(w20445, "", 2, {o_108432}, 2))}; call(G.px2_5608, undefined, t270696, uint32_t(4)); });
}
// cam 170232
Value w20460(const Call& c) { (void)c;      
return made(SHAPE(224), {Value(0.0), Value(1.0)});
}
// layout 171171
Value w20577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_108968 = c[0]; Value h4_108969 = c[1]; 
(void)({ const Value t272156 = w_108968; set(self, NM(4), t272156, SITE(180056)); t272156; });
(void)({ const Value t272157 = h4_108969; set(self, NM(197), t272157, SITE(180057)); t272157; });
(void)({ const Value t272158 = global(NM(1141), SITE(180058)); set(self, NM(2638), t272158, SITE(180059)); t272158; });
double d_108970 = ({ const double t272160 = Jmin(2.0, num(({ const Value t272159 = global(NM(1141), SITE(180060)); truthy(t272159) ? t272159 : Value(1.0); }))); set(self, NM(3853), Value(t272160), SITE(180061)); t272160; });
(void)({ Value t272162 = get(self, NM(154), SITE(180062)); ({ const double t272161 = Jround((num(w_108968) * d_108970)); set(t272162, NM(27), Value(t272161), SITE(180063)); t272161; }); });
(void)({ Value t272164 = get(self, NM(154), SITE(180064)); ({ const double t272163 = Jround((num(h4_108969) * d_108970)); set(t272164, NM(40), Value(t272163), SITE(180065)); t272163; }); });
bool low9_108971 = ({ const bool t272165 = less(w_108968, Value((num(h4_108969) * 1.15)), 1); set(self, NM(468), Value(t272165), SITE(180066)); t272165; }); bool big3_108972 = ({ const bool t272166 = (less(w_108968, Value(1000.0), 1) && less(h4_108969, Value(620.0), 1)); set(self, NM(30), Value(t272166), SITE(180067)); t272166; }); Value A3_108973 = ({ const Value t272167 = get(self, NM(107), SITE(180068)); invoke(t272167, NM(11), SITE(180069), nullptr, uint32_t(0)); }); Value B13_108974 = ({ const Value t272168 = get(get(self, NM(107), SITE(180070)), NM(3575), SITE(180071)); invoke(t272168, NM(11), SITE(180072), nullptr, uint32_t(0)); }); double l_108975 = Jmax(0.0, ({ Value t272169 = get(B13_108974, NM(12), SITE(180073)); (num(t272169) - num(get(A3_108973, NM(12), SITE(180074)))); })); double W9_108976 = ({ double t272170 = (num(w_108968) - l_108975); Jmin(t272170, num(get(B13_108974, NM(27), SITE(180075)))); }); double b_108977 = Jmax(0.0, ({ Value t272171 = get(A3_108973, NM(1925), SITE(180076)); (num(t272171) - num(get(B13_108974, NM(1925), SITE(180077)))); })); double col_108978 = (W9_108976 / 3.0); Value L3_108979 = ({ const Value t272172 = Value(object()); set(self, NM(186), t272172, SITE(180078)); t272172; });
double foot8_108980 = (b_108977 + (low9_108971 ? (big3_108972 ? 56.0 : 30.0) : 88.0)); double lab2_108981 = (low9_108971 ? 40.0 : 48.0);
(void)({ const double t272173 = (low9_108971 ? Jmin(((col_108978 * 0.5) / 0.16), (num(h4_108969) * 1.2)) : Jmin(((col_108978 * 0.75) / 0.16), (num(h4_108969) * 0.95))); set(L3_108979, NM(158), Value(t272173), SITE(180079)); t272173; });
double thing2_108982 = ({ double t272174 = (0.2 * G.F5_5658); (t272174 * num(get(L3_108979, NM(158), SITE(180080)))); });
(void)({ const double t272175 = ((((num(h4_108969) - foot8_108980) - lab2_108981) - (low9_108971 ? 8.0 : 4.0)) - (thing2_108982 / 2.0)); set(L3_108979, NM(1087), Value(t272175), SITE(180081)); t272175; });
(void)({ const double t272176 = (num(get(L3_108979, NM(1087), SITE(180082))) - (thing2_108982 / 2.0)); set(L3_108979, NM(13), Value(t272176), SITE(180083)); t272176; });
(void)({ const double t272177 = (low9_108971 ? (0.075 * num(get(L3_108979, NM(158), SITE(180084)))) : (0.118 * num(get(L3_108979, NM(158), SITE(180085))))); set(L3_108979, NM(929), Value(t272177), SITE(180086)); t272177; });
(void)({ const double t272179 = Jround((({ Value t272178 = get(L3_108979, NM(13), SITE(180087)); (num(t272178) - num(get(L3_108979, NM(929), SITE(180088)))); }) - (low9_108971 ? 6.0 : 12.0))); set(L3_108979, NM(550), Value(t272179), SITE(180089)); t272179; });
if (!low9_108971) {
(void)({ const double t272181 = ({ Value t272180 = get(L3_108979, NM(550), SITE(180090)); Jmin(num(t272180), Jround((num(h4_108969) * 0.63))); }); set(L3_108979, NM(550), Value(t272181), SITE(180091)); t272181; });
}
(void)({ const Value t272184 = ({ const Value t272182 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t272183[] = {Value(function(w20578, "", 1, {Value(l_108975), Value(col_108978), Value(low9_108971)}, 2))}; invoke(t272182, NM(16), SITE(180092), t272183, uint32_t(1)); }); }); set(L3_108979, NM(1088), t272184, SITE(180093)); t272184; });
if (low9_108971) {
{
double x_108984 = Jmax(226.0, (W9_108976 * 0.235));
(void)({ const double t272185 = (l_108975 + (W9_108976 * 0.955)); set(L3_108979, NM(2225), Value(t272185), SITE(180094)); t272185; });
(void)({ const Value t272186 = made(SHAPE(1972), {Value((l_108975 + x_108984)), Value((big3_108972 ? 34.0 : 14.0)), Value(((W9_108976 - x_108984) - (big3_108972 ? 44.0 : 20.0))), Value((num(get(L3_108979, NM(550), SITE(180095))) - (big3_108972 ? 90.0 : 34.0)))}); set(L3_108979, NM(2727), t272186, SITE(180096)); t272186; });
double cw_108985 = Jmin(Jmin((big3_108972 ? 190.0 : 118.0), ((num(get(L3_108979, NM(550), SITE(180097))) - 78.0) / 1.42)), (x_108984 - 40.0));
(void)({ const Value t272187 = made(SHAPE(2766), {Value((l_108975 + (big3_108972 ? 24.0 : 18.0))), Value(58.0), Value(cw_108985)}); set(L3_108979, NM(1149), t272187, SITE(180098)); t272187; });
(void)({ const Value t272188 = made(SHAPE(2767), {Value((l_108975 + Jmin((x_108984 - (big3_108972 ? 60.0 : 40.0)), (((18.0 + cw_108985) + (((x_108984 - 18.0) - cw_108985) / 2.0)) - 4.0)))), Value((58.0 + (cw_108985 * 0.32))), Value(Jmin(26.0, (((x_108984 - cw_108985) - 40.0) / 2.3)))}); set(L3_108979, NM(2054), t272188, SITE(180099)); t272188; });
(void)({ const Value t272189 = made(SHAPE(2767), {Value((num(w_108968) * 0.5)), Value((big3_108972 ? 86.0 : 44.0)), Value((big3_108972 ? 74.0 : 50.0))}); set(L3_108979, NM(272), t272189, SITE(180100)); t272189; });
}
} else {
{
double pw_108986 = (num(w_108968) * 0.63); double ph_108987 = ({ double t272191 = (num(get(L3_108979, NM(550), SITE(180101))) * 0.56); Jmax(t272191, (({ Value t272190 = get(L3_108979, NM(550), SITE(180102)); (num(t272190) - Jmax(116.0, (num(get(L3_108979, NM(550), SITE(180103))) * 0.3))); }) - 30.0)); }); double y_108988 = ((num(get(L3_108979, NM(550), SITE(180104))) - 32.0) - ph_108987);
(void)({ const Value t272192 = made(SHAPE(1972), {Value(16.0), Value(y_108988), Value(pw_108986), Value(ph_108987)}); set(L3_108979, NM(2727), t272192, SITE(180105)); t272192; });
double cw_108989 = (((num(w_108968) - pw_108986) - 16.0) - 30.0);
(void)({ const Value t272193 = made(SHAPE(2766), {Value(((num(w_108968) - cw_108989) - 10.0)), Value((y_108988 + Jmax(0.0, ((ph_108987 * 0.5) - (cw_108989 * 0.5))))), Value(cw_108989)}); set(L3_108979, NM(1149), t272193, SITE(180106)); t272193; });
(void)({ const Value t272194 = made(SHAPE(2767), {Value(((num(w_108968) - 10.0) - (cw_108989 / 2.0))), Value(((y_108988 + Jmax(0.0, ((ph_108987 * 0.5) - (cw_108989 * 0.5)))) - (cw_108989 * 0.62))), Value((cw_108989 * 0.36))}); set(L3_108979, NM(2054), t272194, SITE(180107)); t272194; });
(void)({ const Value t272195 = made(SHAPE(2767), {Value((num(w_108968) * 0.57)), Value(Jmin((y_108988 - 14.0), (y_108988 * 0.8))), Value(Jmin(56.0, (num(w_108968) * 0.12)))}); set(L3_108979, NM(272), t272195, SITE(180108)); t272195; });
}
}
(void)({ const double t272196 = (low9_108971 ? (num(get(get(L3_108979, NM(2727), SITE(180109)), NM(197), SITE(180110))) / 1.05) : (num(get(get(L3_108979, NM(2727), SITE(180111)), NM(4), SITE(180112))) / 1.12)); set(L3_108979, NM(435), Value(t272196), SITE(180113)); t272196; });
(void)({ const double t272197 = (low9_108971 ? 1.0 : ((num(w_108968) / num(get(get(L3_108979, NM(2727), SITE(180114)), NM(4), SITE(180115)))) * 1.03)); set(L3_108979, NM(2), Value(t272197), SITE(180116)); t272197; });
(void)({ const double t272199 = (low9_108971 ? (num(get(get(L3_108979, NM(2727), SITE(180117)), NM(197), SITE(180118))) / 4.85) : ({ double t272198 = (num(w_108968) / 7.4); Jmin(t272198, ((num(get(L3_108979, NM(550), SITE(180119))) - 16.0) / 6.9)); })); set(L3_108979, NM(4080), Value(t272199), SITE(180120)); t272199; });
(void)({ const double t272201 = ({ Value t272200 = (low9_108971 ? get(get(L3_108979, NM(2727), SITE(180121)), NM(4), SITE(180122)) : w_108968); (num(t272200) / num(get(L3_108979, NM(4080), SITE(180123)))); }); set(L3_108979, NM(182), Value(t272201), SITE(180124)); t272201; });
(void)({ const double t272202 = (low9_108971 ? 0.85 : 1.35); set(L3_108979, NM(1706), Value(t272202), SITE(180125)); t272202; });
(void)({ const double t272203 = (low9_108971 ? 1.0 : 0.74); set(L3_108979, NM(352), Value(t272203), SITE(180126)); t272203; });
(void)({ const double t272204 = (low9_108971 ? 0.5 : 0.8); set(L3_108979, NM(669), Value(t272204), SITE(180127)); t272204; });
(void)({ const double t272209 = ({ Value t272208 = ({ Value t272205 = get(get(L3_108979, NM(2727), SITE(180128)), NM(8), SITE(180129)); add(t272205, get(get(L3_108979, NM(2727), SITE(180130)), NM(197), SITE(180131))); }); (num(t272208) - ({ double t272207 = ({ Value t272206 = add(get(L3_108979, NM(1706), SITE(180132)), Value(1.6)); (num(t272206) * num(get(L3_108979, NM(4080), SITE(180133)))); }); (t272207 * num(get(L3_108979, NM(352), SITE(180134)))); })); }); set(L3_108979, NM(2515), Value(t272209), SITE(180135)); t272209; });
(void)({ const Value t272210 = Value(object()); set(self, NM(4074), t272210, SITE(180136)); t272210; });
(void)({ const Value t272211 = get(get(self, NM(107), SITE(180137)), NM(18), SITE(180138)); ({ const Value t272212[] = {TX(202), Value(low9_108971)}; invoke(t272211, NM(19), SITE(180139), t272212, uint32_t(2)); }); });
(void)({ const Value t272213 = get(get(self, NM(107), SITE(180140)), NM(18), SITE(180141)); ({ const Value t272214[] = {TX(3300), Value(big3_108972)}; invoke(t272213, NM(19), SITE(180142), t272214, uint32_t(2)); }); });
(void)({ Value t272216 = get(get(self, NM(2143), SITE(180143)), NM(22), SITE(180144)); ({ const Value t272215 = add(Value((foot8_108980 - b_108977)), TX(8)); set(t272216, NM(40), t272215, SITE(180145)); t272215; }); });
(void)({ const Value t272217 = listed({TX(3059), TX(3057), TX(3058)}); ({ const Value t272218[] = {Value(function(w20579, "", 2, {L3_108979, Value(low9_108971), Value(l_108975), Value(col_108978), h4_108969, Value(foot8_108980), self}, 2))}; invoke(t272217, NM(21), SITE(180146), t272218, uint32_t(1)); }); });
return undefined;
}
// function 171543
Value w20603(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_109194 = c.fn->held_()[0];  Value p2_109198 = c[0]; 
(void)({ const Value t272754 = p2_109198; ({ const Value t272755[] = {Value(0.0), Value(0.0), Value(1.0), TX(17288)}; invoke(t272754, NM(137), SITE(180684), t272755, uint32_t(4)); }); });
(void)({ const Value t272756 = p2_109198; ({ const Value t272757[] = {Value(0.0), Value(0.0), Value(0.86), TX(4082), G.INK18_5653, Value(0.02)}; invoke(t272756, NM(137), SITE(180685), t272757, uint32_t(6)); }); });
{ double n3_109203 = 0.0;
for (; (n3_109203 < 12.0); (n3_109203 = (n3_109203 + 1.0))) {
{
double a2_109204 = (({ double t272759 = n3_109203; (t272759 * num(G.TAU83_5652)); }) / 12.0); double l_109205 = (truthy(Jmod(n3_109203, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t272760 = p2_109198; ({ const Value t272761[] = {listed({listed({Value((std::sin(a2_109204) * 0.8)), Value((std::cos(a2_109204) * 0.8))}), listed({Value((std::sin(a2_109204) * (0.8 - l_109205))), Value((std::cos(a2_109204) * (0.8 - l_109205)))})}), TX(17289), Value((truthy(Jmod(n3_109203, 3.0)) ? 0.04 : 0.07))}; invoke(t272760, NM(198), SITE(180686), t272761, uint32_t(3)); }); });
}
} }
double sec7_109199 = std::floor(num(T5_109194)); double f3_109200 = (num(T5_109194) - sec7_109199); double m3_109201 = (47.0 + (sec7_109199 / 60.0));
(void)f20604(((9.0 + (m3_109201 / 60.0)) / 12.0), 0.46, 0.1, TX(17290), MISSING, p2_109198);
(void)f20604((m3_109201 / 60.0), 0.7, 0.07, TX(17290), MISSING, p2_109198);
(void)f20604(((sec7_109199 + ((f3_109200 < 0.12) ? ((f3_109200 / 0.12) + (0.25 * std::sin(((f3_109200 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4182), 0.16, p2_109198);
(void)({ const Value t272762 = p2_109198; ({ const Value t272763[] = {Value(0.0), Value(0.0), Value(0.055), TX(17290), Value(0.0)}; invoke(t272762, NM(137), SITE(180687), t272763, uint32_t(5)); }); });
return undefined;
}
// function 171921
Value w20670(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t273249 = null; set(self, NM(113), t273249, SITE(180972)); t273249; });
(void)({ const bool t273250 = true; set(self, NM(1299), Value(t273250), SITE(180973)); t273250; });
return undefined;
}
// function 172138
Value w20698(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_109541 = c.fn->held_()[0];  Value p3_109543 = c[0]; 
(void)({ const Value t273557 = p3_109543; ({ const Value t273558[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t273559 = p3_109543; ({ const Value t273560[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17390)}), listed({Value(0.36), TX(17391)}), listed({Value(0.37), TX(17392)}), listed({Value(1.0), TX(17393)})}; invoke(t273559, NM(251), SITE(181234), t273560, uint32_t(8)); }); }), Value(0.0)}; invoke(t273557, NM(152), SITE(181235), t273558, uint32_t(6)); }); });
(void)({ const Value t273561 = p3_109543; ({ const Value t273562[] = {Value(0.045), Value(0.062), Value(0.02), TX(17394), Value(0.0)}; invoke(t273561, NM(137), SITE(181236), t273562, uint32_t(5)); }); });
(void)({ const Value t273563 = p3_109543; ({ const Value t273564[] = {Value(0.062), Value(0.058), Value(0.017), TX(17395), Value(0.0)}; invoke(t273563, NM(137), SITE(181237), t273564, uint32_t(5)); }); });
(void)({ const Value t273565 = p3_109543; ({ const Value t273566[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17396), Value(0.0)}; invoke(t273565, NM(137), SITE(181238), t273566, uint32_t(5)); }); });
(void)({ const Value t273567 = p3_109543; ({ const Value t273568[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17397), Value(0.0)}; invoke(t273567, NM(152), SITE(181239), t273568, uint32_t(6)); }); });
if (truthy(q2_109541)) {
{
double s2_109544 = 0.031; double big3_109545 = 60.0; Value c2_109546 = ({ const Value t273569 = global(NM(5), SITE(181240)); ({ const Value t273570[] = {TX(18)}; invoke(t273569, NM(39), SITE(181241), t273570, uint32_t(1)); }); });
(void)({ const double t273571 = (5.4 * big3_109545); set(c2_109546, NM(27), Value(t273571), SITE(181242)); t273571; });
(void)({ const double t273572 = (2.6 * big3_109545); set(c2_109546, NM(40), Value(t273572), SITE(181243)); t273572; });
Value o_109547 = ({ const Value t273573[] = {({ const Value t273574 = c2_109546; ({ const Value t273575[] = {TX(19)}; invoke(t273574, NM(41), SITE(181244), t273575, uint32_t(1)); }); }), Value(big3_109545)}; construct(G.Pen6_5677, t273573, uint32_t(2)); });
{ try {
(void)({ const Value t273577 = o_109547; ({ const Value t273578[] = {Value((num(get(c2_109546, NM(27), SITE(181245))) * 0.1)), Value((num(get(c2_109546, NM(40), SITE(181246))) * 0.86)), Value(function(w20699, "", 1, {q2_109541}, 2))}; invoke(t273577, NM(53), SITE(181247), t273578, uint32_t(3)); }); });
(void)({ const Value t273579 = get(p3_109543, NM(7), SITE(181248)); ({ const Value t273580[] = {get(get(p3_109543, NM(7), SITE(181249)), NM(1523), SITE(181250)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t273579, NM(46), SITE(181251), t273580, uint32_t(5)); }); });
}
 catch (Thrown& t273576) { (void)t273576; 
} }
(void)({ const Value t273581 = get(p3_109543, NM(7), SITE(181252)); invoke(t273581, NM(31), SITE(181253), nullptr, uint32_t(0)); });
(void)({ const Value t273582 = get(p3_109543, NM(7), SITE(181254)); ({ const Value t273583[] = {Value(1.0), Value((-1.0))}; invoke(t273582, NM(170), SITE(181255), t273583, uint32_t(2)); }); });
(void)({ const Value t273584 = get(p3_109543, NM(7), SITE(181256)); ({ const Value t273585[] = {c2_109546, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_109544)))), Value((5.4 * s2_109544)), Value((2.6 * s2_109544))}; invoke(t273584, NM(46), SITE(181257), t273585, uint32_t(5)); }); });
(void)({ const Value t273586 = get(p3_109543, NM(7), SITE(181258)); invoke(t273586, NM(38), SITE(181259), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 172506
Value w20749(const Call& c) { (void)c;     Value q2_109769 = c[0]; 
return Value((less(element(q2_109769, 0.0), Value(0.0), 1) && less(element(q2_109769, 0.0), Value(2.2), 0)));
}
// function 173861
Value w20957(const Call& c) { (void)c;   const Value draw4_110422 = c.fn->held_()[0];  Value p3_110445 = c[0]; 
return ({ const Value t275902[] = {p3_110445}; call(draw4_110422, undefined, t275902, uint32_t(1)); });
}
// live 174636
Value w21059(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_110799 = c.fn->held_()[0];  Value p_110812 = c[0]; Value t_110813 = c[1]; Value q2_110814 = c[2]; 
if (truthy(kind3_110799)) {
{
double a2_110815 = 3.7;
(void)({ const Value t276682 = p_110812; ({ const Value t276683[] = {Value(a2_110815), Value(2.3), Value(0.5), Value(0.06)}; invoke(t276682, NM(330), SITE(182793), t276683, uint32_t(4)); }); });
(void)({ const Value t276684[] = {p_110812, made(SHAPE(1081), {Value(59.0), Value(0.0)}), Value(a2_110815), Value(1.0)}; call(G.auto_5740, undefined, t276684, uint32_t(4)); });
(void)({ const Value t276685[] = {p_110812, Value(a2_110815), t_110813}; call(G.chalk_5817, undefined, t276685, uint32_t(3)); });
}
} else {
{
Value c2_110816 = ({ const Value t276686[] = {q2_110814, made(SHAPE(1100), {Value(59.0)}), get(p_110812, NM(158), SITE(182794))}; call(G.sheeted_5761, undefined, t276686, uint32_t(3)); });
(void)({ const Value t276687 = p_110812; ({ const Value t276688[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t276687, NM(330), SITE(182795), t276688, uint32_t(4)); }); });
(void)({ const Value t276689 = get(p_110812, NM(7), SITE(182796)); invoke(t276689, NM(31), SITE(182797), nullptr, uint32_t(0)); });
(void)({ const Value t276690 = get(p_110812, NM(7), SITE(182798)); ({ const Value t276691[] = {Value(3.7), Value(0.0)}; invoke(t276690, NM(195), SITE(182799), t276691, uint32_t(2)); }); });
(void)({ const Value t276692 = get(p_110812, NM(7), SITE(182800)); ({ const Value t276693[] = {Value((1.0 / num(get(p_110812, NM(158), SITE(182801))))), Value(((-1.0) / num(get(p_110812, NM(158), SITE(182802)))))}; invoke(t276692, NM(170), SITE(182803), t276693, uint32_t(2)); }); });
(void)({ const Value t276694 = get(p_110812, NM(7), SITE(182804)); ({ const Value t276695[] = {c2_110816, Value(((-num(get(c2_110816, NM(27), SITE(182805)))) / 2.0)), Value(({ double t276696 = (-num(get(c2_110816, NM(40), SITE(182806)))); (t276696 + (0.06 * num(get(p_110812, NM(158), SITE(182807))))); }))}; invoke(t276694, NM(46), SITE(182808), t276695, uint32_t(3)); }); });
(void)({ const Value t276697 = get(p_110812, NM(7), SITE(182809)); invoke(t276697, NM(38), SITE(182810), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t276698 = q2_110814; ({ const Value t276699[] = {p_110812, t_110813, TX(3210), Value(5.95), made(SHAPE(1331), {Value((-1.0)), TX(64)})}; invoke(t276698, NM(2032), SITE(182811), t276699, uint32_t(5)); }); });
return undefined;
}
// function 174801
Value w21087(const Call& c) { (void)c;     Value p_110879 = c[0]; Value w_110880 = c[1]; Value h4_110881 = c[2]; Value q2_110882 = c[3]; 
(void)({ const Value t276880 = p_110879; ({ const Value t276881[] = {Value((-0.1)), Value((-0.2)), add(w_110880, Value(0.2)), add(h4_110881, Value(0.3)), ({ const Value t276882 = p_110879; ({ const Value t276883[] = {Value(0.0), Value(0.0), w_110880, h4_110881, listed({Value(0.0), TX(17849)}), listed({Value(0.5), TX(17786)}), listed({Value(1.0), TX(17850)})}; invoke(t276882, NM(251), SITE(182905), t276883, uint32_t(7)); }); }), Value(0.0)}; invoke(t276880, NM(152), SITE(182906), t276881, uint32_t(6)); }); });
(void)({ const Value t276884 = p_110879; ({ const Value t276885[] = {Value((-0.1)), Value((num(h4_110881) * 0.86)), add(w_110880, Value(0.2)), Value(0.006), TX(3811), Value(0.0)}; invoke(t276884, NM(152), SITE(182907), t276885, uint32_t(6)); }); });
Value post2_110883 = ({ const Value t276886 = q2_110882; ({ const Value t276887[] = {TX(680), TX(1387)}; invoke(t276886, NM(4090), SITE(182908), t276887, uint32_t(2)); }); }); Value f3_110884 = ({ const Value t276891 = ({ Value t276889; t276889 = ({ const Value t276890 = get(q2_110882, NM(317), SITE(182909)); if (t276890.none()) goto L276888; get(t276890, NM(196), SITE(182910)); }); L276888: t276889; }); truthy(t276891) ? t276891 : Value(object()); }); Value d_110885 = ({ const Value t276895 = ({ Value t276893; t276893 = ({ const Value t276894 = get(q2_110882, NM(317), SITE(182911)); if (t276894.none()) goto L276892; get(t276894, NM(232), SITE(182912)); }); L276892: t276893; }); truthy(t276895) ? t276895 : Value(object()); });
(void)({ const Value t276896 = p_110879; ({ const Value t276897[] = {Value(0.1), Value(0.03), Value(function(w21088, "", 1, {post2_110883, q2_110882, d_110885}, 2)), Value((-0.03))}; invoke(t276896, NM(447), SITE(182913), t276897, uint32_t(4)); }); });
if (truthy(post2_110883)) {
{
(void)({ const Value t276898 = p_110879; ({ const Value t276899[] = {Value(0.42), Value(0.2), Value(function(w21089, "", 1, {}, 2)), Value(0.03)}; invoke(t276898, NM(447), SITE(182914), t276899, uint32_t(4)); }); });
(void)({ const Value t276900 = p_110879; ({ const Value t276901[] = {Value(0.4), Value(0.03), Value(function(w21090, "", 1, {}, 2)), Value((-0.02))}; invoke(t276900, NM(447), SITE(182915), t276901, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t276902 = p_110879; ({ const Value t276903[] = {Value(0.44), Value(0.06), Value(function(w21091, "", 1, {q2_110882}, 2)), Value(0.04)}; invoke(t276902, NM(447), SITE(182916), t276903, uint32_t(4)); }); });
(void)({ const Value t276904 = p_110879; ({ const Value t276905[] = {Value(0.5), Value(0.33), Value(function(w21093, "", 1, {}, 2)), Value((-0.05))}; invoke(t276904, NM(447), SITE(182917), t276905, uint32_t(4)); }); });
}
}
return undefined;
}
// over 175174
Value w21153(const Call& c) { (void)c;     Value p_111028 = c[0]; 
(void)({ const Value t277435 = p_111028; ({ const Value t277436[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t277435, NM(329), SITE(183129), t277436, uint32_t(5)); }); });
(void)({ const Value t277437 = p_111028; ({ const Value t277438[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t277437, NM(329), SITE(183130), t277438, uint32_t(5)); }); });
return undefined;
}
// live 175191
Value w21156(const Call& c) { Globals& G = *now_; (void)c;     Value p_111033 = c[0]; Value t_111034 = c[1]; Value q2_111035 = c[2]; 
Value s2_111036 = ({ const Value t277450 = q2_111035; ({ const Value t277451[] = {TX(1279)}; invoke(t277450, NM(2351), SITE(183135), t277451, uint32_t(1)); }); }); double a2_111037 = (less(s2_111036, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t277452[] = {(truthy(({ const Value t277453 = get(q2_111035, NM(541), SITE(183136)); truthy(t277453) ? t277453 : get(q2_111035, NM(1717), SITE(183137)); })) ? Value(9.0) : t_111034), Value(0.2), Value(1.8)}; call(G.st3_5683, undefined, t277452, uint32_t(3)); }))))) : (truthy(get(q2_111035, NM(541), SITE(183138))) ? 5.4 : (3.1 + ((2.6 * num(s2_111036)) * num(s2_111036)))));
if (less(s2_111036, Value(0.0), 3)) {
(void)({ const Value t277454 = p_111033; ({ const Value t277455[] = {Value(4.42), Value(0.99), Value(0.05), TX(17960), Value(0.0)}; invoke(t277454, NM(137), SITE(183139), t277455, uint32_t(5)); }); });
}
if ((a2_111037 < 9.0)) {
{
(void)({ const Value t277456[] = {p_111033, made(SHAPE(1081), {Value(14.0), Value(1.0)}), Value(a2_111037), Value(1.0), made(SHAPE(2855), {Value(1.0), Value((a2_111037 * 3.0)), Value(false)})}; call(G.auto_5740, undefined, t277456, uint32_t(5)); });
(void)({ const Value t277457 = q2_111035; ({ const Value t277458[] = {p_111033, t_111034, TX(3005), Value((a2_111037 - 0.2)), made(SHAPE(2856), {Value(1.0), Value(1.0), (less(s2_111036, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(921), Value(0.0), made(SHAPE(1446), {Value(0.47), Value((less(s2_111036, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t277457, NM(2032), SITE(183140), t277458, uint32_t(6)); }); });
(void)({ const Value t277459 = p_111033; ({ const Value t277460[] = {Value((a2_111037 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t277459, NM(329), SITE(183141), t277460, uint32_t(6)); }); });
}
}
return undefined;
}
// function 175544
Value w21214(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111181 = c[0]; 
(void)({ const Value t277941 = p2_111181; ({ const Value t277942[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4111), G.INK22_5781, Value(0.04)}; invoke(t277941, NM(152), SITE(183344), t277942, uint32_t(7)); }); });
(void)({ const Value t277943 = p2_111181; ({ const Value t277944[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18035)}; invoke(t277943, NM(231), SITE(183345), t277944, uint32_t(5)); }); });
return undefined;
}
// tapehands 175760
Value w21252(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111305 = c[0]; 
return ({ const Value t278166[] = {Value(0.86), Value(0.0), Value(function(w21253, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(3980), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18004), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w21254, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278166, uint32_t(4)); });
}
// function 176590
Value w21424(const Call& c) { Globals& G = *now_; (void)c;   const Value o_111826 = c.fn->held_()[0];  Value c2_111838 = c[0]; Value k_111839 = c[1]; 
const Value t279487 = listOf((truthy(lengthOf(get(o_111826, NM(1076), SITE(184141)), SITE(184142))) ? get(o_111826, NM(1076), SITE(184140)) : listed({Value(0.03), Value(1.6)}))); Value hx7_111840 = element(t279487, 0.0); Value hy2_111841 = element(t279487, 1.0); double X_111842 = ({ double t279489 = (num(hx7_111840) * num(k_111839)); (t279489 * num(({ const Value t279488 = get(o_111826, NM(139), SITE(184143)); truthy(t279488) ? t279488 : Value(1.0); }))); }); double Y_111843 = ((-num(hy2_111841)) * num(k_111839));
(void)({ const Value t279490 = TX(380); set(c2_111838, NM(25), t279490, SITE(184144)); t279490; });
(void)({ const Value t279491 = G.INK22_5781; set(c2_111838, NM(173), t279491, SITE(184145)); t279491; });
(void)({ const double t279492 = Jmax(1.0, (0.012 * num(k_111839))); set(c2_111838, NM(177), Value(t279492), SITE(184146)); t279492; });
(void)({ const Value t279493 = c2_111838; invoke(t279493, NM(174), SITE(184147), nullptr, uint32_t(0)); });
(void)({ const Value t279494 = c2_111838; ({ const Value t279495[] = {Value(X_111842), Value(Y_111843), Value((0.155 * num(k_111839))), Value(0.0), G.TAU87_5780}; invoke(t279494, NM(190), SITE(184148), t279495, uint32_t(5)); }); });
(void)({ const Value t279496 = c2_111838; invoke(t279496, NM(176), SITE(184149), nullptr, uint32_t(0)); });
(void)({ const Value t279497 = c2_111838; invoke(t279497, NM(178), SITE(184150), nullptr, uint32_t(0)); });
(void)({ const Value t279498 = TX(257); set(c2_111838, NM(25), t279498, SITE(184151)); t279498; });
(void)({ const Value t279499 = c2_111838; invoke(t279499, NM(174), SITE(184152), nullptr, uint32_t(0)); });
(void)({ const Value t279500 = c2_111838; ({ const Value t279501[] = {Value((X_111842 + ((equal(get(o_111826, NM(139), SITE(184153)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_111839)))), Value((Y_111843 - (0.05 * num(k_111839)))), Value((0.14 * num(k_111839))), Value((0.085 * num(k_111839))), Value((0.02 * num(k_111839)))}; invoke(t279500, NM(1532), SITE(184154), t279501, uint32_t(5)); }); });
(void)({ const Value t279502 = c2_111838; invoke(t279502, NM(176), SITE(184155), nullptr, uint32_t(0)); });
return undefined;
}
// put 176730
Value w21438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_111893 = c[0]; Value S37_111894 = c[1]; 
Value x_111895 = ({ const Value t279691 = get(self, NM(3587), SITE(184336)); invoke(t279691, NM(2047), SITE(184337), nullptr, uint32_t(0)); });
(void)({ const Value t279692 = art2_111893; ({ const Value t279693[] = {made(SHAPE(2919), {({ const Value t279694 = listed({get(S37_111894, NM(49), SITE(184338)), get(S37_111894, NM(194), SITE(184339)), get(get(x_111895, NM(77), SITE(184340)), NM(131), SITE(184341)), get(x_111895, NM(140), SITE(184342)), get(get(get(x_111895, NM(77), SITE(184343)), NM(2039), SITE(184344)), NM(75), SITE(184345))}); invoke(t279694, NM(17), SITE(184346), nullptr, uint32_t(0)); }), get(S37_111894, NM(194), SITE(184347)), get(S37_111894, NM(49), SITE(184348)), get(x_111895, NM(140), SITE(184349)), ({ const Value t279695 = self; ({ const Value t279696[] = {S37_111894}; invoke(t279695, NM(936), SITE(184350), t279696, uint32_t(1)); }); }), x_111895, ({ const Value t279697 = get(self, NM(3587), SITE(184351)); invoke(t279697, NM(872), SITE(184352), nullptr, uint32_t(0)); }), get(S37_111894, NM(1994), SITE(184353))})}; invoke(t279692, NM(466), SITE(184354), t279693, uint32_t(1)); }); });
return undefined;
}
// answer 176833
Value w21453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_111920 = c[0]; 
Value c2_111921 = ({ Value t279851; t279851 = ({ const Value t279853 = ({ const Value t279852 = get(self, NM(535), SITE(184544)); if (t279852.none()) goto L279850; get(t279852, NM(2008), SITE(184545)); }); ({ const Value t279854[] = {Value(function(w21454, "", 1, {k_111920}, 2))}; invoke(t279853, NM(370), SITE(184546), t279854, uint32_t(1)); }); }); L279850: t279851; });
if (truthy(({ const Value t279856 = ({ const bool t279855 = !truthy(c2_111921); t279855 ? Value(t279855) : get(c2_111921, NM(879), SITE(184547)); }); truthy(t279856) ? t279856 : get(self, NM(2388), SITE(184548)); }))) {
return undefined;
}
(void)({ const Value t279857 = self; ({ const Value t279858[] = {k_111920, c2_111921}; invoke(t279857, NM(1867), SITE(184549), t279858, uint32_t(2)); }); });
(void)({ const Value t279859 = get(self, NM(1419), SITE(184550)); ({ const Value t279860[] = {k_111920}; invoke(t279859, NM(4037), SITE(184551), t279860, uint32_t(1)); }); });
(void)({ const Value t279861 = self; ({ const Value t279862[] = {listed({TX(2), (truthy(({ const Value t279863 = regex(TX(18289), ""); ({ const Value t279864[] = {get(c2_111921, NM(2009), SITE(184554))}; invoke(t279863, NM(225), SITE(184555), t279864, uint32_t(1)); }); })) ? get(c2_111921, NM(2009), SITE(184552)) : add(get(c2_111921, NM(2009), SITE(184553)), TX(2846))), TX(2), TX(15676)})}; invoke(t279861, NM(48), SITE(184556), t279862, uint32_t(1)); }); });
(void)({ const Value t279865 = self; invoke(t279865, NM(458), SITE(184557), nullptr, uint32_t(0)); });
return undefined;
}
// function 177526
Value w21616(const Call& c) { (void)c;     Value q2_112250 = c[0]; 
return element(q2_112250, 0.0);
}
// function 177534
Value w21622(const Call& c) { Globals& G = *now_; (void)c;     const Value t281215 = listOf(c[0]); Value n3_112259 = element(t281215, 0.0); Value y_112260 = element(t281215, 1.0); 
return glue({TX(18520), (truthy(y_112260) ? TX(2461) : TX(2)), TX(4839), ({ const Value t281216[] = {n3_112259}; call(G.h3_5857, undefined, t281216, uint32_t(1)); }), TX(4842)});
}
// function 177694
Value w21682(const Call& c) { (void)c;     Value r_112374 = c[0]; 
return ({ const Value t281628 = r_112374; invoke(t281628, NM(1242), SITE(186390), nullptr, uint32_t(0)); });
}
// crowd3 178326
Value w21734(const Call& c) { Globals& G = *now_; (void)c;     Value k_112448 = c[0]; Value v_112449 = c[1]; 
return ({ const Value t282037 = ({ const Value t282033 = ({ const bool t282032 = equal(get(G.S36_5897, NM(1047), SITE(186753)), TX(38)); !t282032 ? Value(t282032) : get(get(G.S36_5897, NM(2335), SITE(186754)), NM(1735), SITE(186755)); }); !truthy(t282033) ? t282033 : Value(!truthy(get(G.stand7_5880, NM(1934), SITE(186756)))); }); !truthy(t282037) ? t282037 : ({ const Value t282034 = G.host3_5878; ({ const Value t282035[] = {TX(2777), made(SHAPE(1090), {k_112448, Value((num(v_112449) * num(({ Value t282036 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t282036, get(get(G.S36_5897, NM(2335), SITE(186757)), NM(1735), SITE(186758))); }))))})}; invoke(t282034, NM(2366), SITE(186759), t282035, uint32_t(2)); }); }); });
}
// function 178856
Value w21787(const Call& c) { Globals& G = *now_; (void)c;     Value j_112524 = c[0]; 
(void)(G.hornBook_6012 = j_112524);
(void)({ Value t282399 = G.tour_6143; ({ const Value t282398 = get(j_112524, NM(403), SITE(187158)); set(t282399, NM(403), t282398, SITE(187159)); t282398; }); });
return undefined;
}
// function 179147
Value w21858(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112566 = c.fn->held_()[0]; const Value s2_112564 = c.fn->held_()[1];   
return ({ const bool t282678 = equal(get(e_112566, NM(2365), SITE(187393)), s2_112564); !t282678 ? Value(t282678) : ({ const Value t282677[] = {e_112566}; call(G.atLine_6066, undefined, t282677, uint32_t(1)); }); });
}
// function 179497
Value w21941(const Call& c) { Globals& G = *now_; (void)c;     const Value t283180 = listOf(c[0]); Value w2_112683 = element(t283180, 0.0); Value x_112684 = element(t283180, 1.0); Value d_112685 = element(t283180, 2.0); 
return listed({w2_112683, element(({ const Value t283181[] = {glue({TX(1486), x_112684, d_112685})}; call(G.doing_6115, undefined, t283181, uint32_t(1)); }), 0.0)});
}
// named 180022
Value w22022(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t283632 = ({ const Value t283630[] = {TX(4782)}; call(G.__5870, undefined, t283630, uint32_t(1)); }); ({ const Value t283631 = ({ const Value t283628[] = {({ Value t283629 = G.cars5_5875; element(t283629, get(G.S36_5897, NM(135), SITE(188304))); })}; call(G.called_4645, undefined, t283628, uint32_t(1)); }); set(t283632, NM(2365), t283631, SITE(188305)); t283631; }); });
return undefined;
}
// function 180210
Value w22098(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5897, NM(1047), SITE(188464)), TX(2243)) && !truthy(({ const Value t283836 = get(G.body2_5871, NM(18), SITE(188465)); ({ const Value t283837[] = {TX(4970)}; invoke(t283836, NM(2393), SITE(188466), t283837, uint32_t(1)); }); })))) {
return call(G.togDemo_6083, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t283838[] = {G.againT_6163}; call(global(NM(1240), SITE(188467)), undefined, t283838, uint32_t(1)); });
if (((equal(get(G.S36_5897, NM(1047), SITE(188468)), TX(38)) && less(call(G.phase_6058, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6058, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_6163 = ({ const Value t283839[] = {G.again2_6166, Value(600.0)}; call(global(NM(1060), SITE(188469)), undefined, t283839, uint32_t(2)); }));
} else {
(void)call(G.again2_6166, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// stuckIn 180445
Value w22124(const Call& c) { Globals& G = *now_; (void)c;     Value g_112843 = c[0]; 
return (truthy(({ const bool t283938 = ((!truthy(g_112843) || !truthy(get(G.S36_5897, NM(1767), SITE(188580)))) || !truthy(get(get(G.S36_5897, NM(2375), SITE(188581)), NM(4128), SITE(188582)))); t283938 ? Value(t283938) : get(get(G.S36_5897, NM(957), SITE(188583)), NM(954), SITE(188584)); })) ? TX(2) : (truthy(({ const bool t283937 = equal(call(G.boxNow_5970, undefined, nullptr, uint32_t(0)), Value(0.0)); t283937 ? Value(t283937) : ({ const Value t283936 = ({ const bool t283935 = equal(call(G.boxNow_5970, undefined, nullptr, uint32_t(0)), Value(1.0)); !t283935 ? Value(t283935) : get(get(G.S36_5897, NM(2375), SITE(188576)), NM(1737), SITE(188577)); }); !truthy(t283936) ? t283936 : Value(!equal(get(get(G.S36_5897, NM(957), SITE(188578)), NM(4149), SITE(188579)), TX(14319))); }); })) ? TX(2) : ((equal(call(G.boxNow_5970, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_5897, NM(957), SITE(188574)), NM(4149), SITE(188575)), TX(14319))) ? TX(19142) : (less(get(G.S36_5897, NM(1975), SITE(188573)), Value(0.6), 0) ? TX(19143) : TX(2)))));
}
// function 181041
Value w22136(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t284033 = get(G.S36_5897, NM(957), SITE(188706)); !truthy(t284033) ? t284033 : Value(!truthy(get(global(NM(5), SITE(188707)), NM(979), SITE(188708)))); }))) {
(void)({ const Value t284034 = G.pad2_6168; ({ const Value t284035[] = {Value(0.008)}; invoke(t284034, NM(4150), SITE(188709), t284035, uint32_t(1)); }); });
}
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w119, "mould.js:25 ellipse"},
{(const void*)f189, "waterface.js:40 body3"},
{(const void*)f211, "germanyview.js:120 x"},
{(const void*)w264, "window.js:7 goods"},
{(const void*)w322, "road.js:73 function"},
{(const void*)f391, "road.js:36 even"},
{(const void*)w440, "road.js:196 function"},
{(const void*)w517, "roaddrivers.js:69 function"},
{(const void*)w528, "roadsolid.js:22 function"},
{(const void*)w586, "figure.js:205 pouch"},
{(const void*)w590, "figure.js:206 bottle"},
{(const void*)f748, "wildkin.js:96 legs"},
{(const void*)f776, "roadyard.js:17 gravel"},
{(const void*)w1091, "stationlocal.js:139 function"},
{(const void*)w1162, "stationwild.js:19 function"},
{(const void*)g1226, "stationwild.js:53 function"}, {(const void*)w1226, "stationwild.js:53 function"},
{(const void*)g1349, "stationrest.js:70 function"}, {(const void*)w1349, "stationrest.js:70 function"},
{(const void*)w1390, "stationmoonrest.js:32 function"},
{(const void*)g1455, "stationmoon.js:19 function"}, {(const void*)w1455, "stationmoon.js:19 function"},
{(const void*)f1541, "africabeasts.js:83 wild2"},
{(const void*)f1562, "roadherd.js:73 board2"},
{(const void*)f1777, "clouds.js:179 heaven"},
{(const void*)w1800, "weather.js:220 function"},
{(const void*)f1822, "shopwrecks.js:14 star"}, {(const void*)w1822, "shopwrecks.js:14 star"},
{(const void*)w1826, "shopwrecks.js:30 function"},
{(const void*)w1835, "shopwrecks.js:42 function"},
{(const void*)f1837, "shopwrecks.js:46 blown"}, {(const void*)w1837, "shopwrecks.js:46 blown"},
{(const void*)w1868, "roadcut.js:44 function"},
{(const void*)w2141, "roadview.js:492 function"},
{(const void*)f2196, "roadview.js:579 pt"},
{(const void*)f2257, "roadview.js:702 run9"},
{(const void*)f2295, "roadview.js:782 self2"}, {(const void*)w2295, "roadview.js:782 self2"},
{(const void*)w2390, "roadview.js:314 function"},
{(const void*)f2418, "roadview.js:712 inTown2"},
{(const void*)f2477, "alpsland.js:45 X"}, {(const void*)w2477, "alpsland.js:45 X"},
{(const void*)f2751, "africaview.js:120 y"},
{(const void*)f2874, "asiaview.js:387 under14"},
{(const void*)f3067, "floridaplaces.js:83 either3"},
{(const void*)f3090, "floridaplaces.js:140 seacow"},
{(const void*)f3101, "moonlock.js:15 locksFor"},
{(const void*)f3145, "mooncity.js:26 r"},
{(const void*)f3146, "mooncity.js:28 put"},
{(const void*)f3189, "mooncity.js:95 cells3"}, {(const void*)w3189, "mooncity.js:95 cells3"},
{(const void*)w3308, "mooncity.js:212 function"},
{(const void*)w3329, "mooncity.js:247 PX"},
{(const void*)w3352, "moonsky.js:37 night7"},
{(const void*)w3406, "moonlockview.js:127 function"},
{(const void*)f3446, "dreamview.js:56 trail2"}, {(const void*)w3446, "dreamview.js:56 trail2"},
{(const void*)f3479, "dreamview.js:190 rubble"},
{(const void*)f3598, "japantokyo.js:174 hh"},
{(const void*)w3722, "japanplaces.js:11 function"},
{(const void*)f3875, "earth.js:31 prime"},
{(const void*)w3922, "earth.js:75 function"},
{(const void*)w3982, "roofs.js:125 wall2"},
{(const void*)w3996, "gallery.js:17 function"},
{(const void*)w4251, "form3.js:151 function"},
{(const void*)w4254, "form3.js:151 function"},
{(const void*)w4445, "meet.js:42 function"},
{(const void*)w4447, "meet.js:43 function"},
{(const void*)f4457, "meet.js:17 at15"},
{(const void*)f4483, "meet.js:103 paint4"},
{(const void*)f4493, "meet.js:120 at15"},
{(const void*)f4604, "skin.js:20 bare6"},
{(const void*)w4626, "skin.js:39 function"},
{(const void*)w4627, "skin.js:39 function"},
{(const void*)f4629, "solid.js:7 sideOf"},
{(const void*)f4873, "traffic.js:438 stripes2"},
{(const void*)f4875, "traffic.js:442 ustail"},
{(const void*)f4936, "pools.js:6 pools3"},
{(const void*)f4989, "scene.js:210 leg2"},
{(const void*)w5043, "ground.js:29 function"},
{(const void*)f5058, "rival.js:27 voice"},
{(const void*)f5136, "builder.js:14 put7"},
{(const void*)w5204, "builder.js:135 function"},
{(const void*)w5225, "story.js:573 function"},
{(const void*)f5268, "career.js:256 you"},
{(const void*)f5284, "career.js:349 roadJob"},
{(const void*)f5357, "career.js:658 u"},
{(const void*)w5378, "career.js:717 function"},
{(const void*)w5395, "career.js:747 function"},
{(const void*)w5570, "shoprudy.js:49 function"},
{(const void*)f5599, "shopmarta.js:26 onStand"},
{(const void*)w5743, "shopdrive.js:42 function"},
{(const void*)w5787, "shophome.js:57 function"},
{(const void*)w5979, "shopshed.js:272 function"},
{(const void*)w5990, "shopshed.js:280 function"},
{(const void*)w6160, "shopdeal.js:9 function"},
{(const void*)f6235, "shopbig.js:50 party"},
{(const void*)f6262, "lastweek.js:14 planOf2"},
{(const void*)w6287, "storyart.js:154 live"},
{(const void*)f6344, "main.js:453 buttons"},
{(const void*)w6449, "draw.js:96 label"},
{(const void*)w6466, "draw.js:129 draw"},
{(const void*)w6520, "draw.js:239 function"},
{(const void*)w6581, "dials2.js:72 live"},
{(const void*)w6593, "dials2.js:110 live"},
{(const void*)w6616, "dials2.js:182 live"},
{(const void*)w6672, "dials2.js:327 live"},
{(const void*)w6723, "dials2.js:437 function"},
{(const void*)w6741, "dials.js:26 oil"},
{(const void*)w6872, "dials.js:276 pos"},
{(const void*)w6967, "dials.js:427 T"},
{(const void*)w6985, "dials.js:446 live"},
{(const void*)w7056, "clocks.js:20 v"},
{(const void*)w7097, "clocks.js:201 function"},
{(const void*)w7170, "clocks.js:321 function"},
{(const void*)w7187, "report.js:16 function"},
{(const void*)w7277, "motion.js:37 constructor"},
{(const void*)w7292, "motion.js:101 line"},
{(const void*)w7330, "peoples.js:20 moneyAt"},
{(const void*)w7491, "germanyview.js:86 VINES"},
{(const void*)f7508, "germanyview.js:93 at15"},
{(const void*)w7523, "germanchurches.js:9 apse"},
{(const void*)w7541, "germanchurches.js:54 paintChurch"},
{(const void*)w7554, "germanydom.js:11 spikes"},
{(const void*)f7571, "germanydom.js:44 q2"}, {(const void*)w7571, "germanydom.js:44 q2"},
{(const void*)w7585, "germanydom.js:61 domview"},
{(const void*)w7641, "pumproofs.js:39 function"},
{(const void*)w7661, "pumproofs.js:70 rect"},
{(const void*)w7829, "germanysights.js:7 chimney"},
{(const void*)w7939, "germanyland.js:45 stacks"},
{(const void*)w8014, "germanyregions.js:38 species"},
{(const void*)w8080, "germanylittles.js:103 flowerfield"},
{(const void*)w8193, "roadhorn.js:28 step"},
{(const void*)w8226, "roadfast.js:13 wait"},
{(const void*)w8265, "roadfast.js:80 rest"},
{(const void*)w8268, "roadfast.js:82 function"},
{(const void*)w8306, "roadclose.js:92 halts"},
{(const void*)w8345, "roadroom.js:39 function"},
{(const void*)w8368, "roadhand.js:13 lane"},
{(const void*)w8381, "roadhand.js:40 strip"},
{(const void*)w8631, "fauna.js:13 smooth"},
{(const void*)w8739, "roadyard.js:14 tarmac"},
{(const void*)w8774, "stationroom.js:23 function"},
{(const void*)w8776, "stationroom.js:24 function"},
{(const void*)w8784, "stationroom.js:26 function"},
{(const void*)w8911, "roadstop.js:191 capOf"},
{(const void*)w8916, "restplace.js:33 mix32"},
{(const void*)w8940, "stationlocal.js:27 function"},
{(const void*)w9178, "stationlife.js:151 function"},
{(const void*)w9222, "stationlife.js:201 function"},
{(const void*)w9265, "stationlife.js:252 stone"},
{(const void*)w9295, "stationlife.js:263 cone"},
{(const void*)w9307, "stationlife.js:264 skateboard"},
{(const void*)w9356, "africabeasts.js:123 draw"},
{(const void*)w9384, "carlines.js:66 kindsOf"},
{(const void*)w9418, "paint.js:81 draw"},
{(const void*)w9438, "carvents.js:37 function"},
{(const void*)w9440, "carvents.js:42 without"},
{(const void*)f9519, "carart.js:1344 at15"},
{(const void*)w9525, "shopwrecks.js:1 mesh"},
{(const void*)w9608, "roadage.js:53 function"},
{(const void*)w9711, "cloudpaint.js:24 function"},
{(const void*)w9762, "leaf.js:5 now2"},
{(const void*)w9819, "weather.js:98 line"},
{(const void*)w10029, "shopthings.js:54 function"},
{(const void*)w10051, "shopthings.js:100 bench"},
{(const void*)w10164, "groundwork.js:6 bears"},
{(const void*)w10165, "groundwork.js:28 ease1"},
{(const void*)w10169, "roaddust.js:7 dustOf"},
{(const void*)w10342, "alpssights.js:35 lakeferry"},
{(const void*)w10378, "alpssights.js:91 function"},
{(const void*)w10483, "alpsland.js:65 engadin"},
{(const void*)w10552, "alpslittles.js:49 cowfight"},
{(const void*)w10784, "nevadaland.js:17 badlands"},
{(const void*)w10828, "nevadaland.js:143 function"},
{(const void*)w10846, "nevadaregions.js:6 dusk2"},
{(const void*)w10855, "nevadaregions.js:12 species"},
{(const void*)w10908, "nevadasights.js:17 function"},
{(const void*)w11020, "nevadasights.js:146 function"},
{(const void*)w11079, "nevadalittles.js:50 ropeteam"},
{(const void*)w11119, "nevadalittles.js:101 schoolkids"},
{(const void*)w11203, "nevadacity.js:11 function"},
{(const void*)w11472, "africaview.js:18 function"},
{(const void*)w11619, "africamarket.js:28 shoes"},
{(const void*)w11711, "asiaview.js:61 banyan"},
{(const void*)w11819, "asiaview.js:363 tiger"},
{(const void*)w11846, "asiaplaces.js:7 P0"},
{(const void*)w11870, "asiaplaces.js:151 function"},
{(const void*)w11972, "africaplaces.js:22 bay"},
{(const void*)w11991, "africaplaces.js:128 ringlight"},
{(const void*)w12042, "africaplaces.js:182 function"},
{(const void*)w12179, "asiabazaar.js:28 function"},
{(const void*)f12196, "asiabazaar.js:52 r"},
{(const void*)w12238, "asia.js:18 function"},
{(const void*)w12269, "asia.js:109 species"},
{(const void*)w12319, "floridaview.js:114 function"},
{(const void*)w12441, "floridaview.js:279 fruitstand"},
{(const void*)w12623, "floridaplaces.js:262 otters"},
{(const void*)w12639, "floridaplaces.js:280 function"},
{(const void*)w12726, "florida.js:76 function"},
{(const void*)f12830, "moonstamp.js:64 r"},
{(const void*)w12899, "moontown.js:72 flight2"},
{(const void*)w13035, "moonlockview.js:17 pipe"},
{(const void*)w13043, "moonlockview.js:25 function"},
{(const void*)w13052, "moonlockview.js:60 function"},
{(const void*)w13134, "moonrest.js:11 doors"},
{(const void*)w13151, "dreamview.js:54 pieces"},
{(const void*)w13201, "dreamview.js:160 luggage"},
{(const void*)w13239, "japankit.js:16 maple"},
{(const void*)w13251, "japankit.js:20 rgb7"},
{(const void*)w13293, "japankit.js:99 susuki"},
{(const void*)w13324, "japantokyo.js:18 function"},
{(const void*)w13377, "japantowns.js:12 function"},
{(const void*)f13467, "japanplaces.js:81 y"},
{(const void*)w13489, "japanlittles.js:4 P28"},
{(const void*)w13508, "japanlittles.js:40 bump"},
{(const void*)f13543, "japanlittles.js:79 one9"}, {(const void*)w13543, "japanlittles.js:79 one9"},
{(const void*)w13603, "japanlittles.js:138 teapickers"},
{(const void*)w13624, "japancars.js:35 room"},
{(const void*)w13653, "japan.js:5 f3"},
{(const void*)w13691, "japan.js:94 species"},
{(const void*)w13756, "stamps.js:57 function"},
{(const void*)w13761, "stamps.js:76 function"},
{(const void*)w13974, "sites.js:79 tree"},
{(const void*)w14050, "sites.js:194 build"},
{(const void*)w14065, "sites.js:228 function"},
{(const void*)w14067, "sites.js:229 function"},
{(const void*)f14107, "stop.js:14 d"},
{(const void*)w14177, "moon.js:38 roof"},
{(const void*)w14198, "moon.js:65 field"},
{(const void*)w14394, "moon.js:201 paint"},
{(const void*)w14467, "houses.js:3 sheet4"},
{(const void*)w14661, "scene.js:145 function"},
{(const void*)f14752, "scene.js:222 g"},
{(const void*)w14797, "scene.js:256 function"},
{(const void*)f14888, "scene.js:389 band6"},
{(const void*)w14927, "sky.js:69 function"},
{(const void*)f14928, "sky.js:70 cut3"},
{(const void*)w14954, "pen.js:35 function"},
{(const void*)f14987, "traffic.js:8 cut3"},
{(const void*)w14998, "traffic.js:16 inside10"},
{(const void*)w15156, "traffic.js:325 nose"},
{(const void*)w15173, "traffic.js:363 back"},
{(const void*)w15203, "traffic.js:425 back"},
{(const void*)w15329, "traffic.js:638 back"},
{(const void*)w15347, "traffic.js:657 face"},
{(const void*)w15352, "traffic.js:663 function"},
{(const void*)w15388, "eight.js:34 rear"},
{(const void*)f15412, "eight.js:343 k"},
{(const void*)f15441, "eight.js:631 tube7"},
{(const void*)w15453, "young.js:6 function"},
{(const void*)w15668, "icons.js:228 dash"},
{(const void*)f15756, "cars3.js:292 strip5"},
{(const void*)w15762, "cars3.js:357 front"},
{(const void*)w15976, "out.js:54 function"},
{(const void*)w15993, "maker.js:7 tex"},
{(const void*)w15997, "maker.js:10 gone"},
{(const void*)w16020, "mirror.js:10 constructor"},
{(const void*)w16052, "rules.js:49 function"},
{(const void*)w16073, "herd.js:36 function"},
{(const void*)w16131, "folk.js:26 throws"},
{(const void*)w16180, "others.js:34 ask"},
{(const void*)w16196, "others.js:55 beam"},
{(const void*)w16245, "view.js:5 canAhead"},
{(const void*)f16252, "view.js:12 far7"},
{(const void*)w16257, "view.js:18 function"},
{(const void*)w16350, "room.js:22 top"},
{(const void*)w16352, "room.js:25 p"},
{(const void*)w16384, "room.js:52 function"},
{(const void*)w16444, "icons.js:4 far5"},
{(const void*)w16641, "scene.js:270 constructor"},
{(const void*)w16682, "scene.js:407 fetchCap"},
{(const void*)w16744, "scene.js:639 one"},
{(const void*)w16908, "profile.js:2 read4"},
{(const void*)w16960, "garage.js:46 function"},
{(const void*)w16982, "garage.js:79 function"},
{(const void*)w17064, "crowd.js:240 function"},
{(const void*)w17144, "surroundlife.js:41 function"},
{(const void*)w17200, "surroundlife.js:100 function"},
{(const void*)w17238, "surroundlife.js:141 function"},
{(const void*)w17317, "surroundlife.js:210 function"},
{(const void*)w17329, "surroundlife.js:211 function"},
{(const void*)w17394, "surround.js:94 function"},
{(const void*)w17420, "surround.js:121 function"},
{(const void*)w17460, "surround.js:161 function"},
{(const void*)w17617, "station.js:140 hum"},
{(const void*)w17694, "radio.js:49 function"},
{(const void*)w17706, "announcer.js:27 function"},
{(const void*)w17755, "announcer.js:79 function"},
{(const void*)w17838, "stage.js:75 function"},
{(const void*)w17872, "stage.js:148 function"},
{(const void*)w18112, "tour.js:129 arrow"},
{(const void*)w18271, "pad.js:43 code"},
{(const void*)w18297, "rumble.js:38 send"},
{(const void*)w18360, "story.js:120 then"},
{(const void*)w18373, "story.js:140 tease"},
{(const void*)w18394, "story.js:184 tease"},
{(const void*)w18420, "story.js:236 log"},
{(const void*)w18492, "story.js:349 log"},
{(const void*)w18520, "story.js:392 lines"},
{(const void*)w18609, "career.js:77 carName"},
{(const void*)w18683, "career.js:245 function"},
{(const void*)w18686, "career.js:248 shiftPay"},
{(const void*)w18720, "career.js:319 tellsOf"},
{(const void*)w18762, "career.js:459 show"},
{(const void*)w18882, "career.js:560 order"},
{(const void*)w18964, "career.js:647 weekText"},
{(const void*)w19007, "career.js:895 renamed"},
{(const void*)w19109, "career.js:1016 function"},
{(const void*)w19117, "career.js:1020 function"},
{(const void*)w19218, "careerrun.js:62 function"},
{(const void*)w19256, "shopyard.js:4 function"},
{(const void*)w19330, "shopmarta.js:6 put"},
{(const void*)w19332, "shopmarta.js:32 function"},
{(const void*)w19335, "shopmarta.js:34 function"},
{(const void*)w19450, "shopollie.js:79 burrow"},
{(const void*)w19519, "shopollie.js:148 function"},
{(const void*)w19591, "shophome.js:1 fits"},
{(const void*)w19726, "shophome.js:95 function"},
{(const void*)w19756, "shophome.js:131 function"},
{(const void*)w19848, "shopshed.js:80 plan"},
{(const void*)w19920, "shopshed.js:211 fumes2"},
{(const void*)f19933, "shoppaint.js:22 z"},
{(const void*)w19996, "shoplife.js:25 function"},
{(const void*)w20083, "shoplife.js:56 function"},
{(const void*)w20128, "shopsound.js:18 function"},
{(const void*)w20132, "shopsound.js:21 ctx"},
{(const void*)w20264, "shop.js:108 smoke"},
{(const void*)w20444, "firstplaces.js:12 hen"},
{(const void*)w20460, "firstplaces.js:29 cam"},
{(const void*)w20577, "firstevening.js:79 layout"},
{(const void*)w20603, "firstevening.js:145 function"},
{(const void*)w20670, "tin.js:40 function"},
{(const void*)w20698, "tin.js:86 function"},
{(const void*)w20749, "lastweek.js:66 function"},
{(const void*)w20957, "weekcard.js:182 function"},
{(const void*)w21059, "storyart.js:69 live"},
{(const void*)w21087, "storyart.js:91 function"},
{(const void*)w21153, "storyart.js:121 over"},
{(const void*)w21156, "storyart.js:123 live"},
{(const void*)w21214, "storyart.js:148 function"},
{(const void*)w21252, "storyart.js:179 tapehands"},
{(const void*)w21424, "storyart.js:259 function"},
{(const void*)w21438, "storyview.js:33 put"},
{(const void*)w21453, "storyview.js:62 answer"},
{(const void*)w21616, "careerview.js:237 function"},
{(const void*)w21622, "careerview.js:241 function"},
{(const void*)w21682, "main.js:20 function"},
{(const void*)w21734, "main.js:161 crowd3"},
{(const void*)w21787, "main.js:269 function"},
{(const void*)w21858, "main.js:305 function"},
{(const void*)w21941, "main.js:393 function"},
{(const void*)w22022, "main.js:475 named"},
{(const void*)w22098, "main.js:503 function"},
{(const void*)w22124, "main.js:546 stuckIn"},
{(const void*)w22136, "main.js:667 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
